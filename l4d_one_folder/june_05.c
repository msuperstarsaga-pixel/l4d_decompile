        puVar5 = puVar5 + 4;
      } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 1));
    }
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(short *)(param_1 + 1) = (short)uVar7;
    if (*param_1 != 0) {
      FUN_100012f0(*param_1 + -4);
    }
    *param_1 = (int)puVar1;
  }
  return;
}



void __thiscall
FUN_100450e0(int param_1,int param_2,float *param_3,float *param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  
  if ((ABS(*param_3 - *param_4) < 0.001) ||
     (fVar1 = *param_4, (!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1))) {
    iVar11 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar8 = (float *)(param_2 + 8);
      do {
        iVar11 = iVar11 + 1;
        pfVar8[-2] = param_4[1];
        pfVar8[-1] = param_4[2];
        *pfVar8 = param_4[3];
        pfVar8 = pfVar8 + 3;
        param_4 = param_4 + 3;
      } while (iVar11 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    if (param_5 - *param_4 < param_6) {
      param_6 = param_5 - *param_4;
    }
    iVar11 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      fVar1 = (1.0 / (*param_4 - *param_3)) * param_6 + 1.0;
      pfVar8 = param_3 + 3;
      pfVar10 = (float *)(param_2 + 4);
      do {
        iVar11 = iVar11 + 1;
        pfVar9 = pfVar8 + 3;
        fVar2 = *(float *)((int)param_4 + (-0x10 - (int)param_3) + (int)pfVar9);
        fVar3 = pfVar8[-1];
        fVar4 = *(float *)((int)param_4 + (-0xc - (int)param_3) + (int)pfVar9);
        fVar5 = *pfVar8;
        fVar6 = pfVar8[-1];
        fVar7 = *pfVar8;
        pfVar10[-1] = (*(float *)(((int)param_4 - param_2) + (int)pfVar10) - pfVar8[-2]) * fVar1 +
                      pfVar8[-2];
        *pfVar10 = fVar6 + fVar1 * (fVar2 - fVar3);
        pfVar10[1] = fVar7 + fVar1 * (fVar4 - fVar5);
        pfVar8 = pfVar9;
        pfVar10 = pfVar10 + 3;
      } while (iVar11 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  return;
}



undefined1 __fastcall FUN_10045200(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1c);
}



void __thiscall FUN_10045210(int param_1,float *param_2,int *param_3,int *param_4,float param_5)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  float local_60;
  float local_5c;
  float local_58;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  piVar11 = param_3;
  fVar6 = *(float *)*param_4 - *(float *)*param_3;
  if ((0.0001 < ABS(param_5 - fVar6)) && (0.0001 < fVar6)) {
    param_3 = (int *)0x0;
    *param_2 = *(float *)*param_4 - param_5;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar7 = -(int)param_2;
      pfVar10 = param_2;
      do {
        pfVar13 = pfVar10 + 3;
        iVar3 = *param_4;
        if (*(char *)((int)param_3 + *(int *)(param_1 + 0x20)) == '\0') {
          pfVar1 = (float *)((int)pfVar13 + iVar3 + iVar7 + -8);
          pfVar2 = (float *)((int)pfVar13 + *piVar11 + iVar7 + -8);
          if (((*(float *)((int)pfVar13 + *piVar11 + iVar7 + -8) == *pfVar1) &&
              (pfVar2[1] == pfVar1[1])) && (pfVar2[2] == pfVar1[2])) {
            local_60 = *pfVar2;
            local_5c = pfVar2[1];
            local_58 = pfVar2[2];
          }
          else {
            FUN_102bcd10(pfVar2,local_20);
            FUN_102bcd10(pfVar1,local_30);
            FUN_102bebf0(local_20,local_30,1.0 - param_5 / fVar6,local_10);
            FUN_102bec60(local_10,&local_3c);
            local_58 = local_34;
            local_60 = local_3c;
            local_5c = local_38;
          }
          pfVar10[1] = local_60;
          pfVar10[2] = local_5c;
        }
        else {
          fVar8 = 1.0 - param_5 / fVar6;
          fVar4 = *(float *)((int)pfVar13 + iVar3 + 4 + iVar7 + -8);
          fVar9 = 1.0 - fVar8;
          iVar12 = *piVar11 + 4;
          fVar5 = *(float *)((int)pfVar13 + iVar12 + iVar7 + -8);
          local_58 = *(float *)((int)pfVar13 + iVar3 + 4 + iVar7 + -4) * fVar8 +
                     *(float *)((int)pfVar13 + iVar12 + iVar7 + -4) * fVar9;
          pfVar10[1] = *(float *)((int)pfVar13 + iVar3 + iVar7 + -8) * fVar8 +
                       *(float *)((int)pfVar13 + iVar12 + iVar7 + -0xc) * fVar9;
          pfVar10[2] = fVar4 * fVar8 + fVar5 * fVar9;
        }
        *pfVar13 = local_58;
        param_3 = (int *)((int)param_3 + 1);
        pfVar10 = pfVar13;
      } while ((int)param_3 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *piVar11 = (int)param_2;
    return;
  }
  return;
}



void FUN_10045430(float *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5
                 )

{
  float fVar1;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  if (((*param_4 == *param_5) && (param_4[1] == param_5[1])) && (param_4[2] == param_5[2])) {
    *param_1 = *param_4;
    fVar1 = param_4[2];
    param_1[1] = param_4[1];
    param_1[2] = fVar1;
    return;
  }
  FUN_102bcd10(param_4,local_20);
  FUN_102bcd10(param_5,local_30);
  FUN_102bebf0(local_20,local_30,param_2,local_10);
  FUN_102bec60(local_10,&local_3c);
  *param_1 = local_3c;
  param_1[1] = local_38;
  param_1[2] = local_34;
  return;
}



void FUN_100454e0(float *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  if (((*param_2 == *param_3) && (param_2[1] == param_3[1])) && (param_2[2] == param_3[2])) {
    *param_1 = *param_2;
    fVar1 = param_2[2];
    param_1[1] = param_2[1];
    param_1[2] = fVar1;
    return;
  }
  FUN_102bcd10(param_2,local_20);
  FUN_102bcd10(param_3,local_30);
  FUN_102bebf0(local_20,local_30,param_4 * param_5 + 1.0,local_10);
  FUN_102bec60(local_10,&local_3c);
  *param_1 = local_3c;
  param_1[1] = local_38;
  param_1[2] = local_34;
  return;
}



void __thiscall FUN_100455a0(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(ushort *)(param_1 + 0x10) != 0) {
    while( true ) {
      iVar1 = (uint)*(ushort *)(param_1 + 0xe) + iVar2;
      if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar1) {
        iVar1 = iVar1 - (uint)*(ushort *)(param_1 + 0xc);
      }
      if (*(float *)(iVar1 * 0x10 + *(int *)(param_1 + 8)) < param_2) break;
      iVar2 = iVar2 + 1;
      if ((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar2) {
        return;
      }
    }
    if (iVar2 + 3 < (int)(uint)*(ushort *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = (short)(iVar2 + 3);
    }
  }
  return;
}



void __thiscall
FUN_10045600(int param_1,undefined4 *param_2,float *param_3,float *param_4,float param_5,
            float param_6)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined1 local_c [12];
  
  if ((ABS(*param_3 - *param_4) < 0.001) ||
     (fVar1 = *param_4, (!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1))) {
    iVar6 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar4 = (float *)(param_2 + 2);
      do {
        iVar6 = iVar6 + 1;
        pfVar4[-2] = param_4[1];
        pfVar4[-1] = param_4[2];
        *pfVar4 = param_4[3];
        pfVar4 = pfVar4 + 3;
        param_4 = param_4 + 3;
      } while (iVar6 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  else {
    if (param_5 - *param_4 < param_6) {
      param_6 = param_5 - *param_4;
    }
    iVar6 = 0;
    fVar1 = *param_4;
    fVar2 = *param_3;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar5 = (int)param_2 - (int)param_3;
      pfVar4 = param_3 + 1;
      do {
        puVar3 = (undefined4 *)
                 FUN_100454e0(local_c,pfVar4,((int)param_4 - (int)param_3) + (int)pfVar4,
                              1.0 / (fVar1 - fVar2),param_6);
        *param_2 = *puVar3;
        iVar6 = iVar6 + 1;
        *(undefined4 *)(iVar5 + (int)pfVar4) = puVar3[1];
        pfVar4 = pfVar4 + 3;
        param_2[2] = puVar3[2];
        param_2 = param_2 + 3;
      } while (iVar6 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  return;
}



void __thiscall FUN_10045730(int param_1,float *param_2,float param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float local_60;
  float local_5c;
  float local_58;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  pfVar5 = param_4;
  iVar6 = 0;
  if (param_4 == param_5) {
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar5 = param_2 + 2;
      do {
        iVar6 = iVar6 + 1;
        pfVar5[-2] = param_5[1];
        pfVar5[-1] = param_5[2];
        *pfVar5 = param_5[3];
        pfVar5 = pfVar5 + 3;
        param_5 = param_5 + 3;
      } while (iVar6 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    param_4 = (float *)0x0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar7 = (int)param_5 - (int)pfVar5;
      iVar6 = (int)param_2 - (int)pfVar5;
      pfVar5 = pfVar5 + 1;
      do {
        if (*(char *)((int)param_4 + *(int *)(param_1 + 0x20)) == '\0') {
          pfVar1 = (float *)(iVar7 + (int)pfVar5);
          if (((*pfVar5 == *pfVar1) && (pfVar5[1] == *(float *)(iVar7 + 4 + (int)pfVar5))) &&
             (pfVar5[2] == pfVar1[2])) {
            local_60 = *pfVar5;
            local_5c = pfVar5[1];
            local_58 = pfVar5[2];
          }
          else {
            FUN_102bcd10(pfVar5,local_20);
            FUN_102bcd10(pfVar1,local_30);
            FUN_102bebf0(local_20,local_30,param_3,local_10);
            FUN_102bec60(local_10,&local_3c);
            local_60 = local_3c;
            local_58 = local_34;
            local_5c = local_38;
          }
          *param_2 = local_60;
          *(float *)(iVar6 + (int)pfVar5) = local_5c;
        }
        else {
          fVar4 = 1.0 - param_3;
          fVar2 = *(float *)(iVar7 + 4 + (int)pfVar5);
          fVar3 = pfVar5[1];
          local_58 = *(float *)(iVar7 + 8 + (int)pfVar5) * param_3 + pfVar5[2] * fVar4;
          *param_2 = *(float *)(iVar7 + (int)pfVar5) * param_3 + *pfVar5 * fVar4;
          *(float *)(iVar6 + (int)pfVar5) = fVar2 * param_3 + fVar3 * fVar4;
        }
        param_2[2] = local_58;
        param_4 = (float *)((int)param_4 + 1);
        pfVar5 = pfVar5 + 3;
        param_2 = param_2 + 3;
      } while ((int)param_4 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  return;
}



bool __thiscall
FUN_10045920(int param_1,char *param_2,float param_3,float param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  
  param_2[0x10] = '\0';
  param_2[0x11] = '\0';
  param_2[0x12] = '\0';
  param_2[0x13] = '\0';
  iVar8 = 0;
  *param_2 = '\0';
  param_2[0xc] = -1;
  param_2[0xd] = -1;
  param_2[0xe] = -1;
  param_2[0xf] = -1;
  param_2[8] = -1;
  param_2[9] = -1;
  param_2[10] = -1;
  param_2[0xb] = -1;
  param_2[4] = -1;
  param_2[5] = -1;
  param_2[6] = -1;
  param_2[7] = -1;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      *(int *)(param_2 + 8) = iVar8;
      iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar8;
      if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
        iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
      }
      fVar1 = *(float *)(iVar3 * 0x10 + *(int *)(param_1 + 8));
      if (fVar1 == 0.0) break;
      if (fVar1 <= param_3 - param_4) {
        iVar3 = *(int *)(param_2 + 0xc);
        if (iVar3 == -1) {
          *(int *)(param_2 + 0xc) = iVar8;
          if (param_5 == (undefined4 *)0x0) {
            return true;
          }
          *param_5 = 1;
          return true;
        }
        iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        fVar2 = *(float *)(iVar4 * 0x10 + *(int *)(param_1 + 8)) - fVar1;
        if (fVar2 <= 0.0001) {
          return true;
        }
        fVar2 = ((param_3 - param_4) - fVar1) / fVar2;
        *(float *)(param_2 + 0x10) = fVar2;
        if (2.0 <= fVar2) {
          fVar2 = 2.0;
        }
        *(float *)(param_2 + 0x10) = fVar2;
        iVar4 = iVar8 + 1;
        if ((((*(byte *)(param_1 + 0x1c) & 0x10) == 0) && (-1 < iVar4)) &&
           (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x10))) {
          *(int *)(param_2 + 4) = iVar4;
          iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar4;
          if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
            iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
          }
          if (0.0001 < fVar1 - *(float *)(iVar4 * 0x10 + *(int *)(param_1 + 8))) {
            *param_2 = '\x01';
          }
        }
        if (param_5 == (undefined4 *)0x0) {
          return true;
        }
        if (iVar3 != (*(short *)(param_1 + 0x10) != 0) - 1) {
          return true;
        }
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar8;
        uVar6 = (uint)*(byte *)(param_1 + 0x1d) * 0xc;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar9 = (byte *)(iVar8 * 0x10 + 4 + *(int *)(param_1 + 8));
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar7 = (byte *)(iVar8 * 0x10 + 4 + *(int *)(param_1 + 8));
        uVar5 = uVar6;
        goto joined_r0x10045ab9;
      }
      *(int *)(param_2 + 0xc) = iVar8;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  if (*(int *)(param_2 + 0xc) == -1) {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 8);
    return *(int *)(param_2 + 8) != -1;
  }
  *(int *)(param_2 + 8) = *(int *)(param_2 + 0xc);
  return true;
joined_r0x10045ab9:
  if (uVar5 < 4) goto LAB_10045ad4;
  if (*(int *)pbVar7 != *(int *)pbVar9) goto LAB_10045ad8;
  uVar5 = uVar5 - 4;
  pbVar9 = pbVar9 + 4;
  pbVar7 = pbVar7 + 4;
  goto joined_r0x10045ab9;
LAB_10045ad4:
  if (uVar5 == 0) {
LAB_10045b3b:
    iVar4 = 0;
  }
  else {
LAB_10045ad8:
    iVar8 = (uint)*pbVar7 - (uint)*pbVar9;
    if (iVar8 == 0) {
      if (uVar5 == 1) {
LAB_10045b38:
        iVar3 = *(int *)(param_2 + 0xc);
        goto LAB_10045b3b;
      }
      iVar8 = (uint)pbVar7[1] - (uint)pbVar9[1];
      if (iVar8 == 0) {
        if (uVar5 == 2) goto LAB_10045b38;
        iVar8 = (uint)pbVar7[2] - (uint)pbVar9[2];
        if (iVar8 == 0) {
          if ((uVar5 == 3) || (iVar8 = (uint)pbVar7[3] - (uint)pbVar9[3], iVar8 == 0))
          goto LAB_10045b38;
        }
      }
    }
    iVar3 = *(int *)(param_2 + 0xc);
    iVar4 = 1;
    if (iVar8 < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 != 0) {
    return true;
  }
  if (*param_2 == '\0') goto LAB_10045c0f;
  iVar8 = (uint)*(ushort *)(param_1 + 0xe) + *(int *)(param_2 + 4);
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
    iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar9 = (byte *)(iVar8 * 0x10 + 4 + *(int *)(param_1 + 8));
  iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
    iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar7 = (byte *)(iVar3 * 0x10 + 4 + *(int *)(param_1 + 8));
  for (; 3 < uVar6; uVar6 = uVar6 - 4) {
    if (*(int *)pbVar7 != *(int *)pbVar9) goto LAB_10045ba8;
    pbVar9 = pbVar9 + 4;
    pbVar7 = pbVar7 + 4;
  }
  if (uVar6 == 0) {
LAB_10045c05:
    iVar3 = 0;
  }
  else {
LAB_10045ba8:
    iVar8 = (uint)*pbVar7 - (uint)*pbVar9;
    if (iVar8 == 0) {
      if (uVar6 == 1) goto LAB_10045c05;
      iVar8 = (uint)pbVar7[1] - (uint)pbVar9[1];
      if (iVar8 == 0) {
        if (uVar6 == 2) goto LAB_10045c05;
        iVar8 = (uint)pbVar7[2] - (uint)pbVar9[2];
        if (iVar8 == 0) {
          if ((uVar6 == 3) || (iVar8 = (uint)pbVar7[3] - (uint)pbVar9[3], iVar8 == 0))
          goto LAB_10045c05;
        }
      }
    }
    iVar3 = 1;
    if (iVar8 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    return true;
  }
LAB_10045c0f:
  *param_5 = 1;
  return true;
}



void __thiscall
FUN_10045c60(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,float *param_5,
            float *param_6)

{
  float *pfVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [12];
  undefined1 local_10 [16];
  
  FUN_102cbc40();
  pfVar3 = param_5;
  FUN_10045210(local_10,&param_4,&param_5,*param_6 - *param_5);
  param_5 = (float *)0x0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    iVar4 = (int)param_6 - (int)pfVar3;
    iVar5 = param_4 - (int)pfVar3;
    param_4 = (int)param_2 - (int)pfVar3;
    pfVar1 = pfVar3 + 1;
    pfVar8 = pfVar1;
    do {
      if (*(char *)((int)param_5 + *(int *)(param_1 + 0x20)) == '\0') {
        puVar7 = (undefined4 *)
                 FUN_10045430(local_1c,param_3,iVar5 + (int)pfVar8,pfVar8,iVar4 + (int)pfVar8);
        *param_2 = *puVar7;
        *(undefined4 *)(param_4 + (int)pfVar8) = puVar7[1];
        uVar2 = puVar7[2];
      }
      else {
        iVar6 = (-4 - (int)pfVar3) + (int)pfVar8;
        local_40 = *(undefined4 *)(iVar6 + 4 + (int)param_6);
        local_3c = *(undefined4 *)(iVar6 + 8 + (int)param_6);
        local_38 = *(undefined4 *)(iVar6 + 0xc + (int)param_6);
        local_34 = *(undefined4 *)(iVar6 + (int)pfVar1);
        local_30 = *(undefined4 *)(iVar6 + 4 + (int)pfVar1);
        local_2c = *(undefined4 *)(iVar6 + 8 + (int)pfVar1);
        FUN_10045430(&local_28,param_3,&local_28,&local_34,&local_40);
        *param_2 = local_28;
        *(undefined4 *)(param_4 + (int)pfVar8) = local_24;
        uVar2 = local_20;
      }
      param_2[2] = uVar2;
      param_5 = (float *)((int)param_5 + 1);
      pfVar8 = pfVar8 + 3;
      param_2 = param_2 + 3;
    } while ((int)param_5 < (int)(uint)*(byte *)(param_1 + 0x1d));
  }
  FUN_102cbc60();
  return;
}



undefined4 * __thiscall FUN_10045de0(undefined4 *param_1,byte param_2)

{
  *param_1 = CInterpolatedVarArrayBase<Vector,0>::vftable;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  FUN_100012f0(param_1[8]);
  FUN_100012f0(param_1[5]);
  if (param_1[2] != 0) {
    FUN_100012f0(param_1[2] + -4);
  }
  param_1[2] = 0;
  *param_1 = IInterpolatedVar::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_10045e40(undefined1 param_1)

{
  FUN_101dafa0(&param_1);
  return;
}



void FUN_10045e50(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  if ((param_1 != (int *)0x0) && (iVar5 = param_1[3], 0 < iVar5)) {
    iVar4 = 0;
    do {
      iVar1 = *param_1;
      piVar2 = *(int **)(iVar1 + 8 + iVar4);
      (**(code **)(*piVar2 + 4))(*(undefined4 *)(iVar1 + iVar4 + 4),*(undefined2 *)(iVar1 + iVar4));
      iVar1 = *piVar2;
      uVar3 = (**(code **)(iVar1 + 0x1c))();
      fVar6 = (float10)FUN_10044ab0(uVar3);
      (**(code **)(iVar1 + 8))((float)fVar6);
      iVar4 = iVar4 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



void FUN_10045ec0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  if ((param_1 != (int *)0x0) && (iVar4 = param_1[3], 0 < iVar4)) {
    iVar3 = 0;
    do {
      iVar1 = **(int **)(*param_1 + 8 + iVar3);
      uVar2 = (**(code **)(iVar1 + 0x1c))();
      fVar5 = (float10)FUN_10044ab0(uVar2);
      (**(code **)(iVar1 + 8))((float)fVar5);
      iVar3 = iVar3 + 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}



void __fastcall FUN_10045f20(int param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_10045ec0(param_1 + 0x14);
  uVar1 = *(uint *)(param_1 + 0x170);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  while (iVar2 != 0) {
    FUN_10045f20();
    uVar1 = *(uint *)(iVar2 + 0x174);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
  }
  return;
}



undefined4 __thiscall FUN_10045fa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0x50) = param_2;
  uVar2 = param_2;
  uVar3 = param_3;
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_2,param_3);
  FUN_100c89e0(&param_2,uVar1,uVar2,uVar3);
  FUN_100b7b10();
  FUN_10045e50(param_1 + 0x14);
  uVar2 = *(undefined4 *)(PTR_DAT_104aa844 + 0x18);
  *(undefined4 *)(param_1 + 0x49c) = uVar2;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}



void __thiscall FUN_10046000(int param_1,int param_2,float *param_3,int param_4)

{
  FUN_100444a0();
  param_1 = param_1 + 700;
  if (param_2 != 0) {
    FUN_102bb740(param_1,0,param_2);
  }
  if (param_3 != (float *)0x0) {
    FUN_102bb740(param_1,1,param_3);
    *param_3 = *param_3 * -1.0;
    param_3[1] = param_3[1] * -1.0;
    param_3[2] = param_3[2] * -1.0;
  }
  if (param_4 != 0) {
    FUN_102bb740(param_1,2,param_4);
  }
  return;
}



void __fastcall FUN_10046070(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 + 0x1e != (int *)0x0) {
    param_1[0x1e] = 0;
  }
  iVar4 = 0;
  iVar2 = (**(code **)(*DAT_104f319c + 0x208))();
  if (iVar2 != -1) {
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseentity.cpp",0x544,iVar2
                  );
      cVar1 = (**(code **)(param_1[1] + 0xc))();
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(param_1[2] + 0x20))();
        if (cVar1 == '\0') {
          cVar1 = FUN_10248c10();
          if ((cVar1 == '\0') || ((char)param_1[0x2b] != '\0')) {
            param_1[(iVar2 >> 5) + 0x1e] = param_1[(iVar2 >> 5) + 0x1e] | 1 << ((byte)iVar2 & 0x1f);
            iVar4 = iVar4 + 1;
          }
        }
      }
      FUN_100992b0();
      iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2);
    } while (iVar2 != -1);
    if (0 < iVar4) {
      uVar3 = (**(code **)(*param_1 + 0x168))();
      FUN_100424e0(uVar3);
      return;
    }
  }
  if (*(short *)((int)param_1 + 0x76) != -1) {
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 4))(*(short *)((int)param_1 + 0x76));
    *(undefined2 *)((int)param_1 + 0x76) = 0xffff;
  }
  if (*(short *)((int)param_1 + 0x14e) != -1) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x44))(*(short *)((int)param_1 + 0x14e));
    *(undefined2 *)((int)param_1 + 0x14e) = 0xffff;
  }
  return;
}



int __fastcall FUN_100461a0(int param_1)

{
  FUN_100444a0();
  return param_1 + 0x21c;
}



int __fastcall FUN_100461b0(int param_1)

{
  FUN_100444a0();
  return param_1 + 0x228;
}



void __thiscall FUN_100461c0(int *param_1,int param_2)

{
  code *pcVar1;
  
  if (param_2 != param_1[0x17]) {
    if ((short)param_1[0x53] != -1) {
      (**(code **)(*DAT_104f31a0 + 0x10))((short)param_1[0x53]);
      *(undefined2 *)(param_1 + 0x53) = 0xffff;
    }
    pcVar1 = *(code **)(*param_1 + 0x180);
    param_1[0x17] = param_2;
    (*pcVar1)();
    FUN_10046070();
  }
  return;
}



undefined4 __thiscall
FUN_10046210(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  FUN_100446a0();
  *param_3 = *(undefined4 *)(param_1 + 0x114);
  param_3[1] = *(undefined4 *)(param_1 + 0x118);
  param_3[2] = *(undefined4 *)(param_1 + 0x11c);
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  return 1;
}



void FUN_10046250(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_104e26a8;
  iVar2 = 0;
  if (0 < DAT_104e26a8) {
    do {
      if ((*(byte *)(*(int *)(DAT_104e269c + iVar2 * 4) + 0x70) & 1) != 0) {
        FUN_100444a0();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}



void __fastcall FUN_10046280(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x498) != -1) {
    iVar1 = DAT_104e26a8 + -1;
    if (iVar1 == *(int *)(param_1 + 0x498)) {
      if (0 < DAT_104e26a8) {
        *(undefined4 *)(DAT_104e269c + iVar1 * 4) =
             *(undefined4 *)(DAT_104e269c + -4 + DAT_104e26a8 * 4);
        DAT_104e26a8 = DAT_104e26a8 + -1;
        *(undefined4 *)(param_1 + 0x498) = 0xffffffff;
        return;
      }
    }
    else {
      iVar2 = *(int *)(DAT_104e269c + iVar1 * 4);
      if (0 < DAT_104e26a8) {
        *(undefined4 *)(DAT_104e269c + iVar1 * 4) =
             *(undefined4 *)(DAT_104e269c + -4 + DAT_104e26a8 * 4);
        DAT_104e26a8 = DAT_104e26a8 + -1;
      }
      *(undefined4 *)(iVar2 + 0x498) = *(undefined4 *)(param_1 + 0x498);
      *(int *)(DAT_104e269c + *(int *)(param_1 + 0x498) * 4) = iVar2;
    }
    *(undefined4 *)(param_1 + 0x498) = 0xffffffff;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall
FUN_10046300(int *param_1,float *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar7;
  
  *param_5 = 1;
  if ((((((*(byte *)(param_1 + 0x1c) & 1) != 0) && ((char)param_1[0x58] == '\0')) &&
       (uVar2 = param_1[0x5b], uVar2 != 0xffffffff)) &&
      ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc &&
       (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) != 0)))) || (DAT_104a5d80 == '\0'))
  {
    if ((char)param_1[0x15] != '\x17') {
      FUN_10040ce0(param_1 + 0xbb);
      FUN_10040da0(param_1 + 0xbe);
    }
    return 0;
  }
  if (*(char *)((int)param_1 + 0x167) == '\0') {
    cVar3 = (**(code **)(*param_1 + 0x1c4))();
    if (cVar3 == '\0') goto LAB_100463df;
  }
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseentity.cpp",0xadd,
               param_1[0x5a]);
  iVar4 = FUN_100579a0();
  if ((iVar4 != 0) && (*(float *)(PTR_DAT_104aa844 + 0xc) == *param_2)) {
    fVar7 = (float10)FUN_10057b70();
    *param_2 = (float)fVar7;
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0x1c);
    pfVar5 = (float *)(PTR_DAT_104aa844 + 0x1c);
    *param_2 = (float)(fVar7 - (float10)fVar1);
    *param_2 = (float)((float10)*(float *)(PTR_DAT_104aa844 + 0x20) * (float10)*pfVar5 +
                      (fVar7 - (float10)fVar1));
  }
  FUN_100992b0();
LAB_100463df:
  *param_3 = param_1[0x93];
  param_3[1] = param_1[0x94];
  param_3[2] = param_1[0x95];
  *param_4 = param_1[0xa1];
  param_4[1] = param_1[0xa2];
  param_4[2] = param_1[0xa3];
  uVar6 = FUN_10043580(param_1 + 5,*param_2);
  *param_5 = uVar6;
  iVar4 = 0;
  if ((_DAT_104e24dc & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar4 + 3) * 0x10 + DAT_104e24e4) != 0) ||
     ((*(byte *)((int)param_1 + 0x56) & 4) != 0)) {
    *param_5 = 0;
  }
  return 1;
}



void FUN_100464b0(void)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  
  uVar1 = DAT_104a5e40;
  while (uVar3 = (uint)uVar1, uVar3 != 0xffff) {
    piVar2 = *(int **)(DAT_104a5e34 + uVar3 * 8);
    uVar1 = *(ushort *)(DAT_104a5e34 + 6 + uVar3 * 8);
    uVar4 = (**(code **)(*piVar2 + 400))(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    *(undefined1 *)(piVar2 + 0x1f) = uVar4;
  }
  return;
}



void FUN_10046500(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseEntity::AddVisibleEntities",0,
             "World Rendering",false,4);
  iVar2 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      piVar3 = (int *)(*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar4);
      if ((((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x1c4))(), cVar1 != '\0')) &&
          (cVar1 = FUN_10135ee0(), cVar1 == '\0')) && ((char)piVar3[0x4b] == '\0')) {
        FUN_10046070();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
                    // WARNING: Could not recover jumptable at 0x10046585. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_10046590(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int local_30;
  undefined4 local_28 [10];
  
  local_28[0] = *(undefined4 *)(param_1 + 0x150);
  puVar1 = (uint *)(param_1 + 0x150);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = 0;
  }
  iVar9 = 0;
  local_30 = 0;
  iVar5 = (**(code **)(*DAT_104f319c + 0x208))();
  if (iVar5 != -1) {
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseentity.cpp",0xee8,iVar5
                  );
      iVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x80))();
      if ((iVar6 != 0) &&
         (puVar2 = (uint *)(param_1 + 0x150 + (iVar5 >> 5) * 4),
         *puVar2 = *puVar2 | 1 << ((byte)iVar5 & 0x1f), iVar9 = local_30, local_30 < iVar6)) {
        iVar9 = iVar6;
        local_30 = iVar6;
      }
      FUN_100992b0();
      iVar5 = (**(code **)(*DAT_104f319c + 0x20c))(iVar5);
    } while (iVar5 != -1);
  }
  *puVar1 = *puVar1 & 3;
  iVar5 = 0;
  do {
    if (puVar1[iVar5] != 0) {
      cVar3 = FUN_10042dc0(local_28,0xffffffff);
      if (cVar3 != '\0') goto LAB_100466a3;
      break;
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  if (*(short *)(param_1 + 0x14e) != -1) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x44))(*(short *)(param_1 + 0x14e));
    *(undefined2 *)(param_1 + 0x14e) = 0xffff;
  }
LAB_100466a3:
  *puVar1 = *puVar1 & 3;
  iVar5 = 0;
  do {
    if (puVar1[iVar5] != 0) {
      if (*(short *)(param_1 + 0x14e) == -1) {
        uVar7 = 2;
        if (iVar9 != 1) {
          uVar7 = 6;
        }
        if (((iVar9 == 3) || (uVar8 = uVar7, iVar9 == 5)) && (uVar8 = uVar7 | 8, iVar9 == 5)) {
          uVar8 = uVar7 | 0x28;
        }
        uVar4 = (**(code **)(*(int *)PTR_DAT_104ab088 + 0x40))
                          (*(undefined4 *)(param_1 + 0xa8),uVar8,puVar1);
        *(undefined2 *)(param_1 + 0x14e) = uVar4;
      }
      return;
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  return;
}



void __thiscall FUN_10046720(int *param_1,undefined4 param_2)

{
  *(char *)((int)param_1 + 0x166) = (char)param_2;
  FUN_10046070();
  FUN_101172b0(param_2);
  (**(code **)(*param_1 + 0xbc))(param_2);
  return;
}



void __thiscall FUN_10046760(int param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if (((*(float *)(param_1 + 0x114) != *param_2) || (*(float *)(param_1 + 0x118) != param_2[1])) ||
     (*(float *)(param_1 + 0x11c) != param_2[2])) {
    FUN_100167c0(4);
    *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) & 0xffffefff;
    *(float *)(param_1 + 0x114) = *param_2;
    *(float *)(param_1 + 0x118) = param_2[1];
    *(float *)(param_1 + 0x11c) = param_2[2];
    uVar1 = *(uint *)(param_1 + 0x16c);
    if (((uVar1 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
       (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar2 == 0)) {
      *(float *)(param_1 + 0x108) = *param_2;
      *(float *)(param_1 + 0x10c) = param_2[1];
      *(float *)(param_1 + 0x110) = param_2[2];
      return;
    }
    FUN_100446a0();
    local_c = *param_2 - *(float *)(iVar2 + 0x114);
    local_8 = param_2[1] - *(float *)(iVar2 + 0x118);
    local_4 = param_2[2] - *(float *)(iVar2 + 0x11c);
    FUN_100444a0();
    FUN_102bb6c0(&local_c,iVar2 + 700,param_1 + 0x108);
  }
  return;
}



void __fastcall FUN_10046880(int *param_1)

{
  int local_4;
  
  local_4 = param_1[0x2a];
  FUN_101dafa0(&local_4);
  FUN_10041130();
  (**(code **)(*param_1 + 0x1d0))(0);
  return;
}



void __thiscall FUN_100468c0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x167) = param_2;
  FUN_10045ec0();
  return;
}



undefined4 FUN_100469f0(void)

{
  char cVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  float unaff_ESI;
  float local_88;
  float fStack_84;
  float fStack_80;
  float local_78;
  float local_74;
  float local_70;
  undefined1 local_6c [8];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [40];
  float fStack_30;
  undefined4 uStack_10;
  
  piVar2 = (int *)FUN_100579a0();
  if (piVar2 != (int *)0x0) {
    FUN_1001a030(&local_78,0,0);
    local_88 = local_70 * 16384.0;
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x230))(local_6c);
    local_88 = *pfVar3 + unaff_ESI;
    fStack_84 = pfVar3[1] + local_78 * 16384.0;
    fStack_80 = pfVar3[2] + local_74 * 16384.0;
    uVar4 = (**(code **)(*piVar2 + 0x230))(auStack_64,&local_88,0x200400b,piVar2,0,auStack_58);
    FUN_100114f0(uVar4);
    if (fStack_30 != 1.0) {
      cVar1 = FUN_100dd670();
      if (cVar1 != '\0') {
        return uStack_10;
      }
    }
  }
  return 0;
}



void __thiscall FUN_10046b20(int *param_1,byte param_2)

{
  byte bVar1;
  char *_Str;
  long lVar2;
  int iVar3;
  
  if (1 < *param_1) {
    _Str = "";
    if (1 < *param_1) {
      _Str = (char *)param_1[0x103];
    }
    lVar2 = _atol(_Str);
    if (lVar2 != -1) {
      iVar3 = FUN_100a23f0(lVar2);
      goto LAB_10046b5d;
    }
  }
  iVar3 = FUN_100469f0();
LAB_10046b5d:
  if (iVar3 != 0) {
    bVar1 = *(byte *)(iVar3 + 0x481);
    if ((param_2 & bVar1) != 0) {
      *(byte *)(iVar3 + 0x481) = ~param_2 & bVar1;
      return;
    }
    *(byte *)(iVar3 + 0x481) = bVar1 | param_2;
  }
  return;
}



void __fastcall FUN_10046bc0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_100167c0(7);
  iVar1 = (**(code **)(*param_1 + 0x174))();
  uVar2 = 0x80;
  if (iVar1 == 1) {
    uVar2 = 0x84;
  }
  else if (iVar1 == 2) {
    uVar2 = 0x88;
  }
  (**(code **)(*DAT_104f31c4 + 0x18))(0x8c,uVar2,*(undefined2 *)((int)param_1 + 0x1ae));
  FUN_100b8a90();
  FUN_10046070();
  return;
}



void __thiscall FUN_10046c30(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xac) = param_2;
  FUN_10046070();
  return;
}



void __thiscall FUN_10046c50(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *_Dst;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar1 = *(int *)(param_1 + 0x14);
    piVar2 = (int *)(iVar1 + 4);
    while (*piVar2 != param_2) {
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 3;
      if (*(int *)(param_1 + 0x20) <= iVar4) {
        return;
      }
    }
    if ((*(byte *)(iVar1 + iVar4 * 0xc) & 8) == 0) {
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    }
    iVar3 = (*(int *)(param_1 + 0x20) - iVar4) + -1;
    if (0 < iVar3) {
      _Dst = (void *)(iVar1 + iVar4 * 0xc);
      _memmove(_Dst,(void *)((int)_Dst + 0xc),iVar3 * 0xc);
    }
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10046cc0(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  fVar2 = (float10)FUN_10098070(param_1);
  fVar3 = (float)fVar2;
  if ((_DAT_104e30bc & 1) == 0) {
    _DAT_104e30bc = _DAT_104e30bc | 1;
    _DAT_104e30b8 = (float)fVar2;
  }
  iVar1 = 0;
  if ((_DAT_104e2464 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    fVar2 = (float10)fVar3;
  }
  fVar3 = *(float *)(iVar1 * 0x10 + 0x2c + DAT_104e246c);
  if ((_DAT_104e30bc & 2) == 0) {
    _DAT_104e30bc = _DAT_104e30bc | 2;
    _DAT_104e30b4 = fVar3;
  }
  if ((fVar2 != (float10)_DAT_104e30b8) || (fVar3 != _DAT_104e30b4)) {
    _DAT_104e30b8 = (float)fVar2;
    _DAT_104e30b4 = fVar3;
    FUN_100a26e0();
    iVar1 = FUN_100a2a20();
    if (iVar1 != 0) {
      do {
        FUN_10045ec0(iVar1 + 0x14);
        iVar1 = FUN_100a2a20();
      } while (iVar1 != 0);
      return;
    }
  }
  return;
}



void __thiscall FUN_10046d90(int param_1,float param_2,void *param_3,char param_4)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  
  if (param_4 == '\0') {
    piVar1 = (int *)(param_1 + 8);
    FUN_10045010(*(ushort *)(param_1 + 0x10) + 1);
    uVar4 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar8 = (*(ushort *)(param_1 + 0xe) - 1) + uVar4;
    if ((int)uVar4 <= iVar8) {
      iVar8 = iVar8 - uVar4;
    }
    *(short *)(param_1 + 0xe) = (short)iVar8;
    iVar8 = 1;
    iVar6 = 0;
    if (1 < *(ushort *)(param_1 + 0x10)) {
      do {
        iVar10 = iVar8;
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar10;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        if (*(float *)(iVar8 * 0x10 + *piVar1) <= param_2) break;
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar10;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar6 = (uint)*(ushort *)(param_1 + 0xe) + iVar6;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar6) {
          iVar6 = iVar6 - (uint)*(ushort *)(param_1 + 0xc);
        }
        puVar9 = (undefined4 *)(iVar8 * 0x10 + *piVar1);
        puVar5 = (undefined4 *)(iVar6 * 0x10 + *piVar1);
        *puVar5 = *puVar9;
        puVar5[1] = puVar9[1];
        puVar5[2] = puVar9[2];
        puVar5[3] = puVar9[3];
        iVar8 = iVar10 + 1;
        iVar6 = iVar10;
      } while (iVar10 + 1 < (int)(uint)*(ushort *)(param_1 + 0x10));
    }
  }
  else {
    sVar3 = *(short *)(param_1 + 0x10);
    while (sVar3 != 0) {
      uVar4 = (uint)*(ushort *)(param_1 + 0xe);
      if (*(ushort *)(param_1 + 0xc) <= uVar4) {
        uVar4 = uVar4 - *(ushort *)(param_1 + 0xc);
      }
      if (*(float *)(uVar4 * 0x10 + *(int *)(param_1 + 8)) + 0.0001 <= param_2) break;
      if (*(short *)(param_1 + 0x10) != 0) {
        uVar4 = *(ushort *)(param_1 + 0xe) + 1;
        if (*(ushort *)(param_1 + 0xc) <= uVar4) {
          uVar4 = uVar4 - *(ushort *)(param_1 + 0xc);
        }
        *(short *)(param_1 + 0xe) = (short)uVar4;
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
      }
      sVar3 = *(short *)(param_1 + 0x10);
    }
    FUN_10045010(*(ushort *)(param_1 + 0x10) + 1);
    uVar4 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar8 = (*(ushort *)(param_1 + 0xe) - 1) + uVar4;
    if ((int)uVar4 <= iVar8) {
      iVar8 = iVar8 - uVar4;
    }
    *(short *)(param_1 + 0xe) = (short)iVar8;
    iVar6 = 0;
  }
  iVar6 = (uint)*(ushort *)(param_1 + 0xe) + iVar6;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar6) {
    iVar6 = iVar6 - (uint)*(ushort *)(param_1 + 0xc);
  }
  bVar2 = *(byte *)(param_1 + 0x1d);
  pfVar7 = (float *)(iVar6 * 0x10 + *(int *)(param_1 + 8));
  *pfVar7 = param_2;
  _memcpy(pfVar7 + 1,param_3,(uint)bVar2 * 0xc);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_10046f30(int param_1,float param_2,float param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_10045920(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  piVar1 = (int *)(param_1 + 8);
  if (local_14[0] == '\0') {
    if (local_8 == local_c) {
      iVar8 = local_8 + 1;
      if ((((DAT_10515d3c != '\0') && (-1 < iVar8)) &&
          (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x10))) &&
         (((pfVar4 = (float *)FUN_10042da0(iVar8), *pfVar4 != 0.0 && (1e-06 < param_3)) &&
          (_DAT_10515d40 <= *(float *)(param_1 + 0x18))))) {
        iVar5 = 0;
        if ((_DAT_10515d5c & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uVar10 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10515d64);
        fVar11 = param_2 - param_3;
        uVar6 = FUN_10042da0(local_8);
        uVar7 = FUN_10042da0(iVar8);
        FUN_10045600(*(undefined4 *)(param_1 + 4),uVar7,uVar6,fVar11,uVar10);
        goto LAB_10047106;
      }
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = (uint)*(ushort *)(param_1 + 0xe) + local_c;
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar5 = local_8 * 0x10 + *piVar1;
      iVar8 = local_c * 0x10 + *piVar1;
      uVar10 = *(undefined4 *)(param_1 + 4);
    }
    else {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = (uint)*(ushort *)(param_1 + 0xe) + local_c;
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar5 = local_8 * 0x10 + *piVar1;
      iVar8 = local_c * 0x10 + *piVar1;
      uVar10 = *(undefined4 *)(param_1 + 4);
    }
    FUN_10045730(uVar10,local_4,iVar8,iVar5);
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    uVar9 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = local_8 + uVar3;
    if ((int)uVar9 <= local_8) {
      local_8 = local_8 - uVar9;
    }
    local_c = local_c + uVar3;
    if ((int)uVar9 <= local_c) {
      local_c = local_c - uVar9;
    }
    local_10 = uVar3 + local_10;
    if ((int)uVar9 <= local_10) {
      local_10 = local_10 - uVar9;
    }
    iVar8 = *piVar1;
    FUN_10045c60(*(undefined4 *)(param_1 + 4),local_4,local_10 * 0x10 + iVar8,local_c * 0x10 + iVar8
                 ,local_8 * 0x10 + iVar8,0);
  }
LAB_10047106:
  FUN_100455a0((param_2 - param_3) - 0.05);
  return local_18;
}



void __thiscall
FUN_10047130(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,float *param_5,
            float *param_6)

{
  float *pfVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [12];
  undefined1 local_10 [16];
  
  FUN_102cbc40();
  pfVar3 = param_5;
  FUN_10042fe0(local_10,&param_4,&param_5,*param_6 - *param_5);
  param_5 = (float *)0x0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    iVar4 = (int)param_6 - (int)pfVar3;
    iVar5 = param_4 - (int)pfVar3;
    iVar6 = (int)param_2 - (int)pfVar3;
    pfVar1 = pfVar3 + 1;
    pfVar9 = pfVar1;
    do {
      if (*(char *)((int)param_5 + *(int *)(param_1 + 0x20)) == '\0') {
        puVar8 = (undefined4 *)
                 FUN_10041700(local_1c,param_3,iVar5 + (int)pfVar9,pfVar9,iVar4 + (int)pfVar9);
        *param_2 = *puVar8;
        *(undefined4 *)(iVar6 + (int)pfVar9) = puVar8[1];
        uVar2 = puVar8[2];
      }
      else {
        iVar7 = (-4 - (int)pfVar3) + (int)pfVar9;
        local_4c = *(undefined4 *)(iVar7 + 4 + (int)param_6);
        local_48 = *(undefined4 *)(iVar7 + 8 + (int)param_6);
        local_44 = *(undefined4 *)(iVar7 + 0xc + (int)param_6);
        local_40 = *(undefined4 *)(iVar7 + (int)pfVar1);
        local_3c = *(undefined4 *)(iVar7 + 4 + (int)pfVar1);
        local_38 = *(undefined4 *)(iVar7 + 8 + (int)pfVar1);
        local_34 = *(undefined4 *)(iVar7 + 4 + param_4);
        local_30 = *(undefined4 *)(iVar7 + 8 + param_4);
        local_2c = *(undefined4 *)(iVar7 + 0xc + param_4);
        FUN_10041700(&local_28,param_3,&local_34,&local_40,&local_4c);
        *param_2 = local_28;
        *(undefined4 *)(iVar6 + (int)pfVar9) = local_24;
        uVar2 = local_20;
      }
      param_2[2] = uVar2;
      param_5 = (float *)((int)param_5 + 1);
      pfVar9 = pfVar9 + 3;
      param_2 = param_2 + 3;
    } while ((int)param_5 < (int)(uint)*(byte *)(param_1 + 0x1d));
  }
  FUN_102cbc60();
  return;
}



void __thiscall
FUN_100472e0(int param_1,int param_2,float param_3,float *param_4,float *param_5,float *param_6)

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
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  undefined1 local_10 [16];
  
  pfVar10 = param_6;
  pfVar9 = param_5;
  FUN_10042fe0(local_10,&param_4,&param_5,*param_6 - *param_5);
  param_5 = (float *)0x0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    pfVar11 = param_4 + 3;
    pfVar13 = pfVar9 + 2;
    pfVar15 = (float *)(param_2 + 4);
    while( true ) {
      pfVar12 = pfVar11 + 3;
      pfVar14 = pfVar13 + 3;
      fVar6 = 1.0 / (*pfVar9 - *param_4);
      fVar7 = fVar6 * (pfVar13[-1] - pfVar11[-2]);
      fVar5 = fVar6 * (*pfVar13 - pfVar11[-1]);
      fVar6 = fVar6 * (*(float *)((int)pfVar9 + (-0xc - (int)param_4) + (int)pfVar12) - *pfVar11);
      fVar1 = *(float *)((int)pfVar10 + (-0xc - (int)pfVar9) + (int)pfVar14);
      fVar2 = *pfVar13;
      fVar3 = *(float *)((int)pfVar10 + (-0xc - (int)param_4) + (int)pfVar12);
      fVar4 = *(float *)((int)pfVar9 + (-0xc - (int)param_4) + (int)pfVar12);
      fVar8 = 1.0 / (*param_6 - *pfVar9);
      pfVar15[-1] = (fVar8 * (*(float *)((int)pfVar10 + (-0xc - param_2) + (int)(pfVar15 + 3)) -
                             pfVar13[-1]) - fVar7) * param_3 + fVar7;
      *pfVar15 = ((fVar1 - fVar2) * fVar8 - fVar5) * param_3 + fVar5;
      *(float *)((param_2 - (int)pfVar9) + -0xc + (int)pfVar14) =
           fVar6 + ((fVar3 - fVar4) * fVar8 - fVar6) * param_3;
      param_5 = (float *)((int)param_5 + 1);
      if ((int)(uint)*(byte *)(param_1 + 0x1d) <= (int)param_5) break;
      pfVar11 = pfVar12;
      pfVar13 = pfVar14;
      pfVar15 = pfVar15 + 3;
    }
  }
  return;
}



void __thiscall FUN_10047430(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = 0;
  iVar2 = ___RTDynamicCast(param_2,0,&IInterpolatedVar::RTTI_Type_Descriptor,
                           &CInterpolatedVarArrayBase<Vector,0>::RTTI_Type_Descriptor,0);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1d) == *(char *)(param_1 + 0x1d))) {
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar10 = 0;
      iVar4 = 0;
      do {
        iVar7 = *(int *)(param_1 + 0x14);
        iVar3 = *(int *)(iVar2 + 0x14) + iVar10;
        *(undefined4 *)(iVar7 + iVar10) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar10);
        iVar7 = iVar7 + iVar10;
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar3 + 4);
        iVar8 = iVar4 + 1;
        iVar10 = iVar10 + 0xc;
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar3 + 8);
        *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x20)) =
             *(undefined1 *)(iVar4 + *(int *)(iVar2 + 0x20));
        iVar4 = iVar8;
      } while (iVar8 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0;
    if (*(short *)(iVar2 + 0x10) != 0) {
      do {
        FUN_10045010(*(ushort *)(param_1 + 0x10) + 1);
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
        iVar4 = (*(ushort *)(param_1 + 0xe) - 1) + (uint)*(ushort *)(param_1 + 0x10);
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar4;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        puVar5 = (undefined4 *)(iVar4 * 0x10 + *(int *)(param_1 + 8));
        iVar4 = (uint)*(ushort *)(iVar2 + 0xe) + iVar9;
        if ((int)(uint)*(ushort *)(iVar2 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(iVar2 + 0xc);
        }
        bVar1 = *(byte *)(param_1 + 0x1d);
        puVar6 = (undefined4 *)(iVar4 * 0x10 + *(int *)(iVar2 + 8));
        *puVar5 = *puVar6;
        _memcpy(puVar5 + 1,puVar6 + 1,(uint)bVar1 * 0xc);
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(iVar2 + 0x10));
    }
  }
  return;
}



void __fastcall FUN_10047560(int param_1)

{
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_10046d90(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(int *)(param_1 + 4),0);
    FUN_10046d90(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(undefined4 *)(param_1 + 4),0);
    FUN_10046d90(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(undefined4 *)(param_1 + 4),0);
    _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) * 0xc
           );
  }
  return;
}



void __thiscall FUN_100475e0(int param_1,undefined4 param_2)

{
  FUN_10046f30(param_2,*(undefined4 *)(param_1 + 0x24));
  return;
}



void __thiscall FUN_10047600(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = 0;
  iVar2 = ___RTDynamicCast(param_2,0,&IInterpolatedVar::RTTI_Type_Descriptor,
                           &CInterpolatedVarArrayBase<QAngle,0>::RTTI_Type_Descriptor,0);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1d) == *(char *)(param_1 + 0x1d))) {
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar10 = 0;
      iVar4 = 0;
      do {
        iVar7 = *(int *)(param_1 + 0x14);
        iVar3 = *(int *)(iVar2 + 0x14) + iVar10;
        *(undefined4 *)(iVar7 + iVar10) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar10);
        iVar7 = iVar7 + iVar10;
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar3 + 4);
        iVar8 = iVar4 + 1;
        iVar10 = iVar10 + 0xc;
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar3 + 8);
        *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x20)) =
             *(undefined1 *)(iVar4 + *(int *)(iVar2 + 0x20));
        iVar4 = iVar8;
      } while (iVar8 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0;
    if (*(short *)(iVar2 + 0x10) != 0) {
      do {
        FUN_10045010(*(ushort *)(param_1 + 0x10) + 1);
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
        iVar4 = (*(ushort *)(param_1 + 0xe) - 1) + (uint)*(ushort *)(param_1 + 0x10);
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar4;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        puVar5 = (undefined4 *)(iVar4 * 0x10 + *(int *)(param_1 + 8));
        iVar4 = (uint)*(ushort *)(iVar2 + 0xe) + iVar9;
        if ((int)(uint)*(ushort *)(iVar2 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(iVar2 + 0xc);
        }
        bVar1 = *(byte *)(param_1 + 0x1d);
        puVar6 = (undefined4 *)(iVar4 * 0x10 + *(int *)(iVar2 + 8));
        *puVar5 = *puVar6;
        _memcpy(puVar5 + 1,puVar6 + 1,(uint)bVar1 * 0xc);
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(iVar2 + 0x10));
    }
  }
  return;
}



undefined4 * __thiscall FUN_10047730(undefined4 *param_1,byte param_2)

{
  FUN_101499e0();
  *param_1 = IRecordingList::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10047760(int param_1)

{
  int local_4;
  
  *(undefined1 *)(param_1 + 0x166) = 1;
  *(undefined4 *)(param_1 + 0x49c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x14c) = 0xffff;
  *(undefined2 *)(param_1 + 0x14e) = 0xffff;
  *(undefined2 *)(param_1 + 0x76) = 0xffff;
  *(undefined4 *)(param_1 + 0x158) = 0xffff;
  *(undefined4 *)(param_1 + 0x498) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  local_4 = param_1;
  FUN_100b8e30(param_1);
  FUN_10040ce0(&DAT_1056cff0);
  FUN_10040da0(&DAT_1056cffc);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  FUN_10015050();
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined2 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  FUN_100b92d0(0);
  FUN_100b93b0(0);
  *(undefined1 *)(param_1 + 0x160) = 0;
  *(undefined1 *)(param_1 + 0x161) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  FUN_10046070();
  local_4 = -1;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x75) = 0;
  FUN_10016070(&local_4);
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  FUN_10124e90(0);
  *(undefined4 *)(param_1 + 0x20c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(PTR_DAT_104aa844 + 0x18);
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  FUN_100012f0(*(undefined4 *)(param_1 + 0x9c));
  *(undefined4 *)(param_1 + 0x9c) = 0;
  FUN_10046070();
  return;
}



void __fastcall FUN_10047910(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *local_4;
  
  local_4 = param_1;
  FUN_10125c20(param_1);
  FUN_101267e0(param_1);
  FUN_101253c0();
  if (*(char *)((int)param_1 + 0x167) == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x1c4))();
    if (cVar1 == '\0') goto LAB_1004795c;
  }
  local_4 = (int *)param_1[0x2a];
  FUN_101dafa0(&local_4);
LAB_1004795c:
  if ((char)param_1[0x11f] != '\0') {
    iVar2 = FUN_100579a0();
    if (iVar2 != 0) {
      piVar3 = param_1;
      FUN_100579a0(param_1);
      FUN_1001aad0(piVar3);
    }
  }
  if (param_1[0x2a] != -1) {
    iVar2 = (**(code **)(param_1[3] + 8))();
    if (iVar2 != 0xffff) {
      FUN_100a1e60(param_1[0x2a]);
    }
    FUN_100c8ac0(param_1[0x2a]);
    param_1[0x2a] = -1;
  }
  FUN_100b7b40();
  if (param_1[0x14] != -1) {
    (**(code **)(*(int *)PTR_PTR_104b6b30 + 0x18))(param_1);
  }
  if ((short)param_1[0x53] != -1) {
    (**(code **)(*DAT_104f31a0 + 0x10))((short)param_1[0x53]);
    *(undefined2 *)(param_1 + 0x53) = 0xffff;
  }
  if (*(short *)((int)param_1 + 0x76) != -1) {
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 4))(*(short *)((int)param_1 + 0x76));
    *(undefined2 *)((int)param_1 + 0x76) = 0xffff;
  }
  if (*(short *)((int)param_1 + 0x14e) != -1) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x44))(*(short *)((int)param_1 + 0x14e));
    *(undefined2 *)((int)param_1 + 0x14e) = 0xffff;
  }
  FUN_10046280();
  return;
}



void __thiscall FUN_10047a90(int *param_1,short param_2)

{
  code *pcVar1;
  int iVar2;
  
  *(short *)(param_1 + 0x22) = param_2;
  iVar2 = (**(code **)(*DAT_104f31b8 + 4))((int)param_2);
  if (iVar2 != param_1[0x17]) {
    if ((short)param_1[0x53] != -1) {
      (**(code **)(*DAT_104f31a0 + 0x10))((short)param_1[0x53]);
      *(undefined2 *)(param_1 + 0x53) = 0xffff;
    }
    pcVar1 = *(code **)(*param_1 + 0x180);
    param_1[0x17] = iVar2;
    (*pcVar1)();
    FUN_10046070();
  }
  return;
}



void FUN_10047b00(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x170);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    if (iVar2 == param_2) {
      *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(param_2 + 0x174);
    }
  }
  uVar1 = *(uint *)(param_2 + 0x178);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    uVar1 = *(uint *)(param_2 + 0x178);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    *(undefined4 *)(iVar2 + 0x174) = *(undefined4 *)(param_2 + 0x174);
  }
  uVar1 = *(uint *)(param_2 + 0x174);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    uVar1 = *(uint *)(param_2 + 0x174);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    *(undefined4 *)(iVar2 + 0x178) = *(undefined4 *)(param_2 + 0x178);
  }
  *(undefined4 *)(param_2 + 0x174) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x178) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x16c) = 0xffffffff;
  FUN_10046280();
  FUN_10045f20();
  return;
}



void __fastcall FUN_10047c50(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x16c) != -1) {
    uVar1 = *(uint *)(param_1 + 0x16c);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    FUN_10047b00(uVar3,param_1);
  }
  uVar1 = *(uint *)(param_1 + 0x170);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  if (iVar2 != 0) {
    do {
      uVar1 = *(uint *)(iVar2 + 0x16c);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      if (iVar4 != param_1) {
        Warning("C_BaseEntity::UnlinkFromHierarchy(): Entity has a child with the wrong parent!\n");
        FUN_10047b00(param_1,iVar2);
      }
      FUN_10047c50();
      iVar2 = FUN_10016040();
    } while (iVar2 != 0);
  }
  return;
}



void __thiscall thunk_FUN_10047a90(int *param_1,short param_2)

{
  code *pcVar1;
  int iVar2;
  
  *(short *)(param_1 + 0x22) = param_2;
  iVar2 = (**(code **)(*DAT_104f31b8 + 4))((int)param_2);
  if (iVar2 != param_1[0x17]) {
    if ((short)param_1[0x53] != -1) {
      (**(code **)(*DAT_104f31a0 + 0x10))((short)param_1[0x53]);
      *(undefined2 *)(param_1 + 0x53) = 0xffff;
    }
    pcVar1 = *(code **)(*param_1 + 0x180);
    param_1[0x17] = iVar2;
    (*pcVar1)();
    FUN_10046070();
  }
  return;
}



uint FUN_10047d40(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    uVar2 = FUN_10047a90(0xffffffff);
    return uVar2 & 0xffffff00;
  }
  iVar1 = (**(code **)(*DAT_104f31b8 + 8))(param_1);
  FUN_10047a90(iVar1);
  return (uint)(iVar1 != -1);
}



void __fastcall FUN_10047d80(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  undefined *puVar8;
  int *piVar9;
  char cVar10;
  float *pfVar11;
  int iVar12;
  undefined4 uVar13;
  undefined *puVar14;
  uint uVar15;
  float10 fVar16;
  float10 fVar17;
  float fStack_18;
  
  piVar9 = DAT_105831c8;
  if (*(int *)(param_1 + 0xa0) == *(int *)(PTR_DAT_104aa844 + 4)) {
    return;
  }
  (**(code **)(*DAT_105831c8 + 100))();
  fVar16 = (float10)*(int *)(param_1 + 0x4c) * (float10)363.0;
  switch(*(undefined1 *)(param_1 + 0x50)) {
  case 1:
    fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) + (float10)*(float *)(PTR_DAT_104aa844 + 0xc) +
         fVar16);
    uVar15 = FUN_10323720();
    break;
  case 2:
    fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)8.0 + fVar16);
    uVar15 = FUN_10323720();
    break;
  case 3:
    fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) + (float10)*(float *)(PTR_DAT_104aa844 + 0xc) +
         fVar16);
    uVar15 = FUN_10323720();
    break;
  case 4:
    fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)8.0 + fVar16);
    uVar15 = FUN_10323720();
    break;
  case 5:
    if (*(char *)(param_1 + 0x57) == '\0') {
LAB_10047ed2:
      cVar10 = '\0';
    }
    else {
      cVar10 = *(char *)(param_1 + 0x57) + -1;
    }
    goto LAB_10047eba;
  case 6:
    if (*(byte *)(param_1 + 0x57) < 4) goto LAB_10047ed2;
    cVar10 = *(byte *)(param_1 + 0x57) - 4;
    goto LAB_10047eba;
  case 7:
    if (*(char *)(param_1 + 0x57) == -1) {
LAB_10047ef8:
      cVar10 = -1;
    }
    else {
      cVar10 = *(char *)(param_1 + 0x57) + '\x01';
    }
    goto LAB_10047eba;
  case 8:
    if (0xfb < *(byte *)(param_1 + 0x57)) goto LAB_10047ef8;
    cVar10 = *(byte *)(param_1 + 0x57) + 4;
LAB_10047eba:
    FUN_100170c0(cVar10);
LAB_10047ebf:
    uVar15 = (uint)*(byte *)(param_1 + 0x57);
    break;
  case 9:
    fVar17 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)4.0;
    goto LAB_10047f1f;
  case 10:
    fVar17 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)16.0;
    goto LAB_10047f1f;
  case 0xb:
    fVar17 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)36.0;
LAB_10047f1f:
    fsin(fVar17 + fVar16);
LAB_10047f23:
    iVar12 = FUN_10323720();
    if (-1 < iVar12) goto LAB_10047ebf;
LAB_10047f32:
    uVar15 = 0;
    goto LAB_10047f34;
  case 0xc:
    fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)17.0 + fVar16);
    fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) + (float10)*(float *)(PTR_DAT_104aa844 + 0xc));
    goto LAB_10047f23;
  case 0xd:
    fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)23.0 + fVar16);
    fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)16.0);
    goto LAB_10047f23;
  default:
    if (*(char *)(param_1 + 0x70) != '\0') goto LAB_10047ebf;
    uVar15 = 0xff;
    goto LAB_10047f34;
  case 0xf:
  case 0x10:
    pfVar11 = (float *)(**(code **)(*(int *)(param_1 + -4) + 0x28))();
    fVar1 = *pfVar11;
    fVar2 = pfVar11[1];
    fVar3 = pfVar11[2];
    pfVar11 = (float *)FUN_10173660();
    fVar4 = *pfVar11;
    fVar5 = pfVar11[1];
    fVar6 = pfVar11[2];
    pfVar11 = (float *)FUN_10173680();
    fStack_18 = *pfVar11 * (fVar1 - fVar4) +
                pfVar11[1] * (fVar2 - fVar5) + pfVar11[2] * (fVar3 - fVar6);
    if (*(char *)(param_1 + 0x50) == '\x0f') {
      fStack_18 = 1.0;
LAB_1004808e:
      FUN_100170c0(0xb4);
      if (NAN(fStack_18) || fStack_18 < 100.0 == (fStack_18 == 100.0)) {
        uVar15 = FUN_10323720();
      }
      else {
        uVar15 = (uint)*(byte *)(param_1 + 0x57);
      }
      iVar12 = (**(code **)(*DAT_104f31d8 + 8))(0xffffffe0,0x1f);
      uVar15 = uVar15 + iVar12;
      break;
    }
    if (0.0 < fStack_18) goto LAB_1004808e;
    goto LAB_10047f32;
  case 0x18:
    fsin((float10)*(float *)(PTR_DAT_104aa844 + 0xc) * (float10)12.0 + fVar16);
    uVar15 = FUN_10323720();
  }
  if ((int)uVar15 < 0x100) {
LAB_10047f34:
    puVar14 = (undefined *)(((int)uVar15 < 0) - 1 & uVar15);
  }
  else {
    puVar14 = (undefined *)0xff;
  }
  cVar10 = (**(code **)(*(int *)(param_1 + -4) + 0x254))();
  if (cVar10 != -1) {
    uVar15 = FUN_10323720();
    if ((int)uVar15 < 0x100) {
      puVar14 = (undefined *)(((int)uVar15 < 0) - 1 & uVar15);
    }
    else {
      puVar14 = (undefined *)0xff;
    }
  }
  *(char *)(param_1 + 0x51) = (char)puVar14;
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(PTR_DAT_104aa844 + 4);
  puVar8 = PTR_DAT_104aadd8;
  sVar7 = *(short *)(param_1 + 0x72);
  if (sVar7 != -1) {
    iVar12 = *(int *)PTR_DAT_104aadd8;
    uVar13 = (**(code **)(*(int *)(param_1 + -4) + 0x168))();
    (**(code **)(iVar12 + 0x34))(sVar7,uVar13);
    puVar14 = puVar8;
  }
  if (*(short *)(param_1 + 0x14a) != -1) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x88))
              (*(short *)(param_1 + 0x14a),
               CONCAT31((int3)((uint)puVar14 >> 8),-1 - *(char *)(param_1 + 0x51)));
  }
                    // WARNING: Could not recover jumptable at 0x10048191. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar9 + 0x68))();
  return;
}



void __fastcall FUN_10048200(int *param_1)

{
  (**(code **)(*param_1 + 0xe8))();
  FUN_10047c50();
  FUN_10126950(0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10048220(void)

{
  char *pcVar1;
  
  if ((_DAT_104e30dc & 1) == 0) {
    _DAT_104e30dc = _DAT_104e30dc | 1;
    _DAT_104e30c0 = "C_BaseEntity";
    _DAT_104e30c8 = 0;
    _DAT_104e30cc = 0;
    _DAT_104e30d0 = 0;
    _DAT_104e30d4 = 0;
    _DAT_104e30d8 = 0;
    pcVar1 = "C_BaseEntity";
    do {
      _DAT_104e30c4 = pcVar1;
      pcVar1 = _DAT_104e30c4 + 1;
    } while (*_DAT_104e30c4 != '\0');
    _DAT_104e30c4 = _DAT_104e30c4 + -0x10387fcc;
    _atexit((_func_4879 *)&LAB_10363e10);
  }
  _DAT_104a5e28 = 0;
  _DAT_104a5e20 = 5;
  _DAT_104a5e1c = &DAT_104a66f4;
  return &DAT_104a5e1c;
}



undefined1 __thiscall FUN_100482a0(int *param_1,undefined4 param_2,float param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  
  uVar6 = 1;
  if ((short)param_1[4] == 0) goto LAB_1004835f;
  uVar3 = (uint)*(ushort *)((int)param_1 + 0xe);
  uVar1 = (uint)*(byte *)((int)param_1 + 0x1d) * 0xc;
  if (*(ushort *)(param_1 + 3) <= uVar3) {
    uVar3 = uVar3 - *(ushort *)(param_1 + 3);
  }
  pbVar4 = (byte *)(uVar3 * 0x10 + 4 + param_1[2]);
  pbVar5 = (byte *)param_1[1];
  for (; 3 < uVar1; uVar1 = uVar1 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_100482f8;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar1 == 0) {
LAB_10048355:
    iVar2 = 0;
  }
  else {
LAB_100482f8:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar7 == 0) {
      if (uVar1 == 1) goto LAB_10048355;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar7 == 0) {
        if (uVar1 == 2) goto LAB_10048355;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar7 == 0) {
          if ((uVar1 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar7 == 0))
          goto LAB_10048355;
        }
      }
    }
    iVar2 = 1;
    if (iVar7 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 == 0) {
    uVar6 = 0;
  }
LAB_1004835f:
  FUN_10046d90(param_2,param_1[1],1);
  if (param_4 != '\0') {
    (**(code **)(*param_1 + 0xc))();
  }
  FUN_100455a0((*(float *)(PTR_DAT_104aa844 + 0xc) - param_3) - 0.05);
  return uVar6;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_100483b0(int param_1,float param_2,float param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_10045920(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  piVar1 = (int *)(param_1 + 8);
  if (local_14[0] == '\0') {
    if (local_8 == local_c) {
      iVar8 = local_8 + 1;
      if ((((DAT_10515d3c != '\0') && (-1 < iVar8)) &&
          (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x10))) &&
         (((pfVar4 = (float *)FUN_10042da0(iVar8), *pfVar4 != 0.0 && (1e-06 < param_3)) &&
          (_DAT_10515d40 <= *(float *)(param_1 + 0x18))))) {
        iVar5 = 0;
        if ((_DAT_10515d5c & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uVar10 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10515d64);
        fVar11 = param_2 - param_3;
        uVar6 = FUN_10042da0(local_8);
        uVar7 = FUN_10042da0(iVar8);
        FUN_100450e0(*(undefined4 *)(param_1 + 4),uVar7,uVar6,fVar11,uVar10);
        goto LAB_10048586;
      }
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = (uint)*(ushort *)(param_1 + 0xe) + local_c;
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar5 = local_8 * 0x10 + *piVar1;
      iVar8 = local_c * 0x10 + *piVar1;
      uVar10 = *(undefined4 *)(param_1 + 4);
    }
    else {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = (uint)*(ushort *)(param_1 + 0xe) + local_c;
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar5 = local_8 * 0x10 + *piVar1;
      iVar8 = local_c * 0x10 + *piVar1;
      uVar10 = *(undefined4 *)(param_1 + 4);
    }
    FUN_10042ea0(uVar10,local_4,iVar8,iVar5);
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    uVar9 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = local_8 + uVar3;
    if ((int)uVar9 <= local_8) {
      local_8 = local_8 - uVar9;
    }
    local_c = local_c + uVar3;
    if ((int)uVar9 <= local_c) {
      local_c = local_c - uVar9;
    }
    local_10 = uVar3 + local_10;
    if ((int)uVar9 <= local_10) {
      local_10 = local_10 - uVar9;
    }
    iVar8 = *piVar1;
    FUN_10047130(*(undefined4 *)(param_1 + 4),local_4,local_10 * 0x10 + iVar8,local_c * 0x10 + iVar8
                 ,local_8 * 0x10 + iVar8,0);
  }
LAB_10048586:
  FUN_100455a0((param_2 - param_3) - 0.05);
  return local_18;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100485b0(int param_1,int param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  cVar3 = FUN_10045920(local_14,param_3,*(undefined4 *)(param_1 + 0x24),0);
  if (cVar3 != '\0') {
    piVar1 = (int *)(param_1 + 8);
    if (local_14[0] != '\0') {
      uVar4 = (uint)*(ushort *)(param_1 + 0xe);
      uVar8 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = uVar4 + local_8;
      if ((int)uVar8 <= local_8) {
        local_8 = local_8 - uVar8;
      }
      local_c = local_c + uVar4;
      if ((int)uVar8 <= local_c) {
        local_c = local_c - uVar8;
      }
      local_10 = uVar4 + local_10;
      if ((int)uVar8 <= local_10) {
        local_10 = local_10 - uVar8;
      }
      iVar6 = *piVar1;
      FUN_100472e0(param_2,local_4,local_10 * 0x10 + iVar6,local_c * 0x10 + iVar6,
                   local_8 * 0x10 + iVar6);
      return;
    }
    if ((((local_8 != local_c) || (DAT_10515d3c == '\0')) || (iVar6 = local_8 + 1, iVar6 < 0)) ||
       ((((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar6 ||
         (pfVar5 = (float *)FUN_10042da0(iVar6), *pfVar5 == 0.0)) ||
        ((*(float *)(param_1 + 0x24) <= 1e-06 ||
         (param_3 - *(float *)(param_1 + 0x24) < _DAT_10515d40)))))) {
      uVar4 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
      if ((int)uVar4 <= local_8) {
        local_8 = local_8 - uVar4;
      }
      local_c = (uint)*(ushort *)(param_1 + 0xe) + local_c;
      if ((int)uVar4 <= local_c) {
        local_c = local_c - uVar4;
      }
      FUN_10041600(param_2,local_c * 0x10 + *piVar1,local_8 * 0x10 + *piVar1);
      return;
    }
    uVar4 = (uint)*(ushort *)(param_1 + 0xc);
    iVar7 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
    if ((int)uVar4 <= iVar7) {
      iVar7 = iVar7 - uVar4;
    }
    iVar6 = (uint)*(ushort *)(param_1 + 0xe) + iVar6;
    if ((int)uVar4 <= iVar6) {
      iVar6 = iVar6 - uVar4;
    }
    FUN_10041600(param_2,iVar6 * 0x10 + *piVar1,iVar7 * 0x10 + *piVar1);
    local_8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
    if ((int)(uint)*(ushort *)(param_1 + 0xc) <= local_8) {
      local_8 = local_8 - (uint)*(ushort *)(param_1 + 0xc);
    }
    param_3 = (param_3 - *(float *)(param_1 + 0x24)) - *(float *)(local_8 * 0x10 + *piVar1);
    iVar6 = 0;
    if ((_DAT_10515d5c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10515d64);
    if (param_3 <= fVar2 + fVar2) {
      if (param_3 < 0.0) {
        param_3 = 0.0;
      }
    }
    else {
      iVar6 = 0;
      if ((_DAT_10515d5c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      param_3 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10515d64);
      param_3 = param_3 + param_3;
    }
    iVar6 = 0;
    if ((_DAT_10515d5c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar6 * 0x10 + 0x2c + DAT_10515d64) < param_3) {
      iVar6 = 0;
      if ((_DAT_10515d5c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar2 = *(float *)(iVar6 * 0x10 + 0x2c + DAT_10515d64);
      iVar6 = 0;
      if ((_DAT_10515d5c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar7 = 0;
      fVar2 = 1.0 - (param_3 - fVar2) / *(float *)(iVar6 * 0x10 + 0x2c + DAT_10515d64);
      if (*(char *)(param_1 + 0x1d) != '\0') {
        pfVar5 = (float *)(param_2 + 8);
        do {
          iVar7 = iVar7 + 1;
          pfVar5[-2] = fVar2 * pfVar5[-2];
          pfVar5[-1] = pfVar5[-1] * fVar2;
          *pfVar5 = *pfVar5 * fVar2;
          pfVar5 = pfVar5 + 3;
        } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x1d));
      }
    }
  }
  return;
}



undefined4 * __thiscall FUN_100488a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CInterpolatedVarArrayBase<QAngle,0>::vftable;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  FUN_100012f0(param_1[8]);
  FUN_100012f0(param_1[5]);
  if (param_1[2] != 0) {
    FUN_100012f0(param_1[2] + -4);
  }
  param_1[2] = 0;
  *param_1 = IInterpolatedVar::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10048900(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100482a0(param_2,*(undefined4 *)(param_1 + 0x24),param_3);
  return;
}



void __thiscall FUN_10048920(int param_1,undefined4 param_2)

{
  FUN_100483b0(param_2,*(undefined4 *)(param_1 + 0x24));
  return;
}



void __thiscall FUN_10048940(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int local_c;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 4);
  iVar5 = 0;
  if (0 < iVar2) {
    piVar9 = (int *)*piVar1;
    do {
      if (*piVar9 == param_2) {
        if (iVar5 != -1) {
          return;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar5 < iVar2);
  }
  FUN_100608e0(iVar2,&param_2);
  iVar2 = *(int *)(param_1 + 0x10);
  if ((1 < iVar2) && (0 < iVar2)) {
    param_2 = 0;
    local_c = 1;
    iVar5 = local_c;
    local_8 = iVar2;
    do {
      for (; iVar5 < iVar2; iVar5 = iVar5 + 1) {
        uVar3 = *(undefined4 *)(param_2 + *piVar1);
        uVar4 = *(undefined4 *)(*piVar1 + iVar5 * 4);
        iVar6 = FUN_100a24b0(uVar3);
        iVar7 = FUN_100a24b0(uVar4);
        if ((iVar6 != 0) && (iVar7 != 0)) {
          iVar8 = (**(code **)(*(int *)(iVar6 + 8) + 0x24))();
          if (iVar8 != -1) {
            iVar8 = (**(code **)(*(int *)(iVar7 + 8) + 0x24))();
            if (iVar8 != -1) {
              iVar6 = (**(code **)(*(int *)(iVar6 + 8) + 0x24))();
              iVar8 = (**(code **)(*(int *)(iVar7 + 8) + 0x24))();
              if (iVar6 < iVar8) goto LAB_10048a6a;
            }
          }
          iVar6 = (**(code **)(*(int *)(iVar7 + 8) + 0x24))();
          if (iVar6 != -1) {
            *(undefined4 *)(param_2 + *piVar1) = uVar4;
            *(undefined4 *)(*piVar1 + iVar5 * 4) = uVar3;
          }
        }
LAB_10048a6a:
      }
      param_2 = param_2 + 4;
      iVar5 = local_c + 1;
      local_8 = local_8 + -1;
      local_c = iVar5;
    } while (local_8 != 0);
  }
  return;
}



undefined4 __thiscall FUN_10048ab0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  
  FUN_10047a90(param_2);
  uVar2 = (**(code **)param_1[1])();
  FUN_100c8a00(&param_2,uVar2);
  FUN_100424e0(param_3);
  FUN_100b7b10();
  pcVar1 = *(code **)(*param_1 + 0x78);
  param_1[0x14] = -1;
  (*pcVar1)();
  return 1;
}



void __fastcall FUN_10048b10(int param_1)

{
  int *piVar1;
  
  FUN_1003a8f0(1,1);
  piVar1 = (int *)(param_1 + -8);
  FUN_10047c50();
  FUN_10037430();
  if (*(int *)(param_1 + 0x46c) != 0) {
    FUN_10041130();
  }
  (**(code **)(*piVar1 + 0x1c8))();
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)(1);
  }
  return;
}



void __thiscall FUN_10048b70(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x24))();
  if (-1 < iVar2) {
    if (param_2 == 0) {
      (**(code **)(param_1[-2] + 0xb8))(0);
      FUN_10042140();
      cVar1 = FUN_10135ea0();
      if (cVar1 != '\0') {
        FUN_10135ec0(1);
        iVar2 = FUN_10040440(param_1 + 0x24);
        if (iVar2 != 0) {
          FUN_10135ec0(1);
          cVar1 = (**(code **)(param_1[-2] + 0x25c))(0,iVar2);
          if (cVar1 != '\0') {
            (**(code **)(*(int *)(iVar2 + 8) + 4))();
          }
        }
      }
    }
    else if (param_2 == 1) {
      FUN_10047c50();
      (**(code **)(param_1[-2] + 0xb8))(1);
      (**(code **)(*DAT_104f31c4 + 0x14))(0x8c,*(undefined2 *)((int)param_1 + 0x1a6));
      return;
    }
  }
  return;
}



void __fastcall FUN_10048c40(int param_1)

{
  FUN_10047a90((int)*(short *)(param_1 + 0x88));
  return;
}



void __fastcall FUN_10048c50(int *param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_1 + 0x1d0))(1);
  iVar1 = FUN_10057a00(unaff_retaddr);
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseentity.cpp",0x1165,iVar1);
  param_1[0x5a] = iVar1;
  FUN_100448a0();
  FUN_10048940(param_1[0x2a]);
  FUN_10042670(0);
  iVar1 = 0;
  do {
    FUN_100413b0("InitPredictable",iVar1,0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x5a);
  FUN_100992b0();
  return;
}



// WARNING: Removing unreachable block (ram,0x10048dfd)

void __thiscall FUN_10048ce0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_20;
  int local_8;
  
  iVar1 = (int)param_2;
  if ((undefined4 *)(param_1 + 0x30c) != (undefined4 *)0x0) {
    local_8 = 0;
    iVar2 = 0;
    if (0 < (int)param_2) {
      local_20 = (int)param_2;
      param_2 = (undefined4 *)(param_1 + 0x30c);
      while( true ) {
        if (0 < local_8 + 1) {
          FUN_10227a50(local_8 + 1);
        }
        iVar2 = ((local_8 + 1) - local_8) + -1;
        if (0 < iVar2) {
          _memmove((void *)(local_8 * 4 + 4),(void *)(local_8 * 4),iVar2 * 4);
        }
        if ((undefined4 *)(local_8 * 4) != (undefined4 *)0x0) {
          *(undefined4 *)(local_8 * 4) = *param_2;
        }
        param_2 = param_2 + 1;
        local_20 = local_20 + -1;
        if (local_20 == 0) break;
        local_8 = local_8 + 1;
      }
      iVar2 = iVar1;
    }
    if (iVar2 < param_3) {
      puVar3 = (undefined4 *)(param_1 + 0x30c + iVar2 * 4);
      puVar4 = (undefined4 *)(param_1 + 0x30c + (iVar2 - iVar1) * 4);
      iVar2 = param_3 - iVar2;
      do {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar2 = 0;
    if (0 < iVar1) {
      puVar3 = (undefined4 *)(param_1 + 0x30c + (param_3 - iVar1) * 4);
      do {
        *puVar3 = *(undefined4 *)(iVar2 * 4);
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < iVar1);
    }
  }
  return;
}



void __fastcall FUN_10048e20(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  local_4 = param_1;
  FUN_100167c0(7);
  uVar1 = *(uint *)(param_1 + 0x16c);
  if ((((uVar1 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
      (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) &&
     (*(int *)(param_1 + 0x498) == -1)) {
    local_4 = param_1;
    uVar3 = FUN_100608e0(DAT_104e26a8,&local_4);
    *(undefined4 *)(param_1 + 0x498) = uVar3;
  }
  iVar4 = (**(code **)(*DAT_104f31b8 + 4))((int)*(short *)(param_1 + 0x88));
  iVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
  piVar2 = DAT_105831c8;
  if (iVar5 == iVar4) {
    return;
  }
  (**(code **)(*DAT_105831c8 + 100))();
  FUN_10047a90((int)*(short *)(param_1 + 0x88));
                    // WARNING: Could not recover jumptable at 0x10048ed5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x68))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10048ee0(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  cVar1 = FUN_10058260(param_1);
  if (cVar1 == '\0') {
    local_4 = _DAT_10515d40;
    local_8 = DAT_10515d3c;
    local_c = DAT_10515d38;
    DAT_10515d38 = &local_c;
    DAT_10515d3c = 1;
    FUN_100485b0(param_2,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    _DAT_10515d40 = local_4;
    DAT_10515d3c = local_8;
    DAT_10515d38 = (undefined4 *)local_c;
    return;
  }
  FUN_100446a0();
  *param_2 = *(undefined4 *)(param_1 + 0x114);
  param_2[1] = *(undefined4 *)(param_1 + 0x118);
  param_2[2] = *(undefined4 *)(param_1 + 0x11c);
  return;
}



void __thiscall FUN_10048f90(int param_1,undefined4 param_2,int *param_3,uint param_4,char param_5)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  undefined2 local_c;
  undefined2 local_a;
  undefined4 local_8;
  int *local_4;
  
  if (0 < *(int *)(param_1 + 0x20)) {
    piVar1 = (int *)(*(int *)(param_1 + 0x14) + 8);
    iVar4 = 0;
    do {
      if ((int *)*piVar1 == param_3) {
        uVar2 = (**(code **)(*param_3 + 0x1c))();
        if (((uVar2 ^ param_4) & 8) == 0) goto LAB_1004902a;
        FUN_10046c50(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4 + iVar4 * 0xc),1);
        break;
      }
      iVar4 = iVar4 + 1;
      piVar1 = piVar1 + 3;
    } while (iVar4 < *(int *)(param_1 + 0x20));
  }
  local_8 = param_2;
  local_4 = param_3;
  local_c = (undefined2)param_4;
  local_a = 1;
  if ((param_4 & 8) == 0) {
    FUN_10088e50(0,&local_c);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  else {
    FUN_10088e50(*(undefined4 *)(param_1 + 0x20),&local_c);
  }
LAB_1004902a:
  if (param_5 != '\0') {
    (**(code **)(*param_3 + 4))(param_2,param_4);
    iVar4 = *param_3;
    uVar3 = (**(code **)(iVar4 + 0x1c))();
    fVar5 = (float10)FUN_10044ab0(uVar3);
    (**(code **)(iVar4 + 8))((float)fVar5);
  }
  return;
}



undefined4 * __fastcall FUN_10049070(undefined4 *param_1)

{
  int iVar1;
  
  param_1[1] = IClientRenderable::vftable;
  param_1[2] = IClientNetworkable::vftable;
  param_1[3] = IClientThinkable::vftable;
  *param_1 = C_BaseEntity::vftable;
  param_1[1] = C_BaseEntity::vftable;
  param_1[2] = C_BaseEntity::vftable;
  param_1[3] = C_BaseEntity::vftable;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  if (param_1 + 0x1e != (undefined4 *)0x0) {
    param_1[0x1e] = 0;
  }
  FUN_10135e60();
  param_1[0x2a] = 0xffffffff;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  if (param_1 + 0x54 != (undefined4 *)0x0) {
    param_1[0x54] = 0;
  }
  param_1[0x5b] = 0xffffffff;
  param_1[0x5c] = 0xffffffff;
  param_1[0x5d] = 0xffffffff;
  param_1[0x5e] = 0xffffffff;
  param_1[0x5f] = 0xffffffff;
  param_1[0x60] = 0xffffffff;
  FUN_100b92b0();
  param_1[0x62] = C_BaseEntity::NetworkVar_m_Collision::vftable;
  FUN_101181a0();
  param_1[0x79] = C_BaseEntity::NetworkVar_m_Particles::vftable;
  param_1[0x83] = 0xffffffff;
  param_1[0x84] = 0xffffffff;
  param_1[0x96] = CInterpolatedVarArrayBase<Vector,0>::vftable;
  param_1[0x98] = 0;
  *(undefined2 *)(param_1 + 0x99) = 0;
  *(undefined2 *)((int)param_1 + 0x266) = 0;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined2 *)((int)param_1 + 0x26a) = 0x10;
  FUN_10045010(4);
  param_1[0x9f] = 0;
  param_1[0x9c] = 0;
  param_1[0xa0] = "C_BaseEntity::m_iv_vecOrigin";
  param_1[0x97] = 0;
  *(undefined1 *)(param_1 + 0x9d) = 1;
  *(undefined1 *)((int)param_1 + 0x275) = 0;
  param_1[0x9b] = 0;
  param_1[0x9e] = 0;
  param_1[0x96] = CInterpolatedVar<Vector>::vftable;
  FUN_10041840(1);
  param_1[0xa4] = CInterpolatedVarArrayBase<QAngle,0>::vftable;
  param_1[0xa6] = 0;
  *(undefined2 *)(param_1 + 0xa7) = 0;
  *(undefined2 *)((int)param_1 + 0x29e) = 0;
  *(undefined2 *)(param_1 + 0xa8) = 0;
  *(undefined2 *)((int)param_1 + 0x2a2) = 0x10;
  FUN_10045010(4);
  param_1[0xad] = 0;
  param_1[0xaa] = 0;
  param_1[0xae] = "C_BaseEntity::m_iv_angRotation";
  param_1[0xa5] = 0;
  *(undefined1 *)(param_1 + 0xab) = 1;
  *(undefined1 *)((int)param_1 + 0x2ad) = 0;
  param_1[0xa9] = 0;
  param_1[0xac] = 0;
  param_1[0xa4] = CInterpolatedVar<QAngle>::vftable;
  FUN_10041840(1);
  param_1[0x122] = 0xffffffff;
  param_1[0x123] = 0xffffffff;
  param_1[0x124] = 0xffffffff;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  param_1[0x130] = 0;
  param_1[0x131] = 0;
  FUN_10048f90(param_1 + 0x93,param_1 + 0x96,2,0);
  FUN_10048f90(param_1 + 0xa1,param_1 + 0xa4,2,0);
  param_1[0x5a] = 0;
  param_1[0x121] = 0xffffffff;
  *(undefined2 *)((int)param_1 + 0x56) = 0;
  *(undefined1 *)((int)param_1 + 0x162) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 0xff;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0x167) = 0;
  if (*(char *)((int)param_1 + 0x47d) == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if (*(char *)((int)param_1 + 0x47d) == '\0') {
      iVar1 = -1;
    }
  }
  if (iVar1 != 0) {
    *(undefined1 *)((int)param_1 + 0x47d) = 0;
  }
  if (*(char *)((int)param_1 + 0x47e) == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    if (*(char *)((int)param_1 + 0x47e) == '\0') {
      iVar1 = -1;
    }
  }
  if (iVar1 != 0) {
    *(undefined1 *)((int)param_1 + 0x47e) = 0;
  }
  param_1[0x55] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1f) = 1;
  *(undefined1 *)((int)param_1 + 0x481) = 0;
  param_1[0x27] = 0;
  *(undefined2 *)((int)param_1 + 0x4b2) = 0xffff;
  *(undefined2 *)(param_1 + 0x12d) = 0xffff;
  FUN_10047760();
  *(undefined1 *)(param_1 + 0x2b) = 1;
  *(undefined1 *)((int)param_1 + 0xad) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2e) = 1;
  FUN_101170c0(param_1);
  return param_1;
}



undefined4 __thiscall FUN_10049340(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(*DAT_104f31b8 + 8))(param_2);
    if (iVar1 == -1) {
      return 0xffffff00;
    }
  }
  FUN_10045e50(param_1 + 0x14);
  uVar2 = FUN_10048ab0(iVar1,param_3);
  return uVar2;
}



void FUN_10049390(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = param_2;
  param_2[0x5e] = -1;
  uVar1 = param_1[0x5c];
  param_2[0x5d] = uVar1;
  if (uVar1 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar1 = param_2[0x5d];
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
      *(undefined4 *)(iVar5 + 0x178) = *puVar3;
    }
  }
  piVar4 = (int *)(**(code **)(*piVar2 + 8))();
  param_1[0x5c] = *piVar4;
  piVar4 = (int *)(**(code **)(*param_1 + 8))();
  piVar2[0x5b] = *piVar4;
  if (piVar2[0x126] == -1) {
    param_2 = piVar2;
    iVar5 = FUN_100608e0(DAT_104e26a8,&param_2);
    piVar2[0x126] = iVar5;
  }
  FUN_10045f20();
  return;
}



void __thiscall FUN_10049480(int param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_2 == (int *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    puVar2 = (uint *)(**(code **)(*param_2 + 8))();
    uVar4 = *puVar2;
  }
  uVar1 = *(uint *)(param_1 + 0x16c);
  if (uVar4 != uVar1) {
    if (uVar1 != 0xffffffff) {
      if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) {
        uVar3 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      else {
        uVar3 = 0;
      }
      FUN_10047b00(uVar3,param_1);
    }
    if (param_2 != (int *)0x0) {
      FUN_10049390(param_2,param_1);
    }
    FUN_100167c0(7);
  }
  return;
}



void __thiscall FUN_10049500(int *param_1,int *param_2,undefined1 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (param_2 == (int *)0x0) {
    iVar3 = -1;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_2 + 8))();
    iVar3 = *piVar2;
  }
  if (iVar3 != param_1[0x5b]) {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    uStack_24 = *puVar4;
    uStack_20 = puVar4[1];
    uStack_1c = puVar4[2];
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x2c))();
    uStack_18 = *puVar4;
    uStack_14 = puVar4[1];
    uStack_10 = puVar4[2];
    FUN_100446a0();
    iStack_c = param_1[0x45];
    iStack_8 = param_1[0x46];
    iStack_4 = param_1[0x47];
    if (param_1[0x5b] != -1) {
      uVar1 = param_1[0x5b];
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      FUN_10047b00(uVar5,param_1);
    }
    if (param_2 != (int *)0x0) {
      FUN_10049390(param_2,param_1);
    }
    *(undefined1 *)((int)param_1 + 0x162) = param_3;
    param_1[0x87] = 0x7f7fffff;
    param_1[0x88] = 0x7f7fffff;
    param_1[0x89] = 0x7f7fffff;
    param_1[0x8a] = 0x7f7fffff;
    param_1[0x8b] = 0x7f7fffff;
    param_1[0x8c] = 0x7f7fffff;
    param_1[0x45] = 0x7f7fffff;
    param_1[0x46] = 0x7f7fffff;
    param_1[0x47] = 0x7f7fffff;
    FUN_100440f0(&uStack_24);
    FUN_100441f0(&uStack_18);
    FUN_10046760(&iStack_c);
  }
  return;
}



void __fastcall FUN_10049650(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  iVar2 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))();
  if ((iVar2 != 0) && (cVar1 = FUN_100579c0(), cVar1 != '\0')) {
    if ((char)param_1[0x31] == '\0') {
      iVar2 = (**(code **)(*DAT_104f319c + 0x208))();
      if (iVar2 != -1) {
        do {
          iVar3 = (**(code **)(*DAT_104f319c + 0x200))(iVar2);
          cVar1 = FUN_10135ea0();
          if ((cVar1 != '\0') && (iVar4 = FUN_10135eb0(), iVar3 + -1 == iVar4)) {
            *(undefined1 *)(param_1 + 0x31) = 1;
          }
          iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2);
        } while (iVar2 != -1);
      }
    }
    else {
      cVar1 = (**(code **)(*param_1 + 0x1c4))();
      if (((cVar1 == '\0') && (cVar1 = (**(code **)(*param_1 + 0x1e4))(), cVar1 != '\0')) &&
         (param_1[0x11d] == 0)) {
        iVar2 = FUN_101bbdb0(param_1);
        if (iVar2 == 0) {
          uVar5 = FUN_100182b0();
          iVar2 = FUN_101bbdb0(uVar5);
          if (iVar2 == 0) {
            piVar6 = (int *)___RTDynamicCast(param_1,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                             &C_BaseViewModel::RTTI_Type_Descriptor,0);
            if (piVar6 == (int *)0x0) {
              return;
            }
            uVar5 = (**(code **)(*piVar6 + 800))();
            iVar2 = FUN_101bbdb0(uVar5);
            if (iVar2 == 0) {
              return;
            }
          }
        }
        FUN_10048c50(iVar2);
      }
    }
  }
  return;
}



void __fastcall FUN_100497a0(int param_1)

{
  FUN_10049500(0,0);
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & 0xfffffffe;
  FUN_100b93b0(*(ushort *)(param_1 + 0x1ac) & 0xfffb);
  *(undefined1 *)(param_1 + 0x160) = 0;
  *(undefined1 *)(param_1 + 0x161) = 0;
  return;
}



void FUN_100497e0(int param_1)

{
  FUN_10049650("OnDataChanged");
  FUN_10046590();
  if (param_1 == 0) {
    FUN_10046070();
  }
  return;
}



undefined4 __thiscall FUN_10049810(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_3 + 0x9c);
  if (iVar1 != 0) {
    if (param_1 == (int *)0x0) {
      *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
      *(undefined4 *)(iVar1 + 0x10) = *puVar2;
    }
  }
  *(undefined1 *)(param_1 + 0x31) = 1;
  FUN_10049650("OnPredictedEntityRemove");
  *(undefined1 *)(param_3 + 300) = 1;
  uVar3 = (**(code **)(*(int *)PTR_DAT_104ba614 + 0x40))();
  *(undefined4 *)(param_3 + 0x130) = uVar3;
  FUN_100167c0(7);
  return 1;
}



undefined4 __thiscall FUN_10049880(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_40 [64];
  
  if (param_3 == -1) {
    iVar4 = param_1[0x11d];
  }
  else if (param_1[0x11d] == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1[param_3 % 0x5a + 0xc3];
  }
  if (param_3 == -1) {
    FUN_102c5470(local_40,0x40,"%s RestoreData(original)",param_2);
  }
  else {
    FUN_102c5470(local_40,0x40,"%s RestoreData(slot %02i)",param_2,param_3);
  }
  uVar1 = (**(code **)(*param_1 + 0xc0))();
  FUN_101387f0(param_4,param_1,0,iVar4,1,0,0,1,0,0);
  uVar2 = (**(code **)(*param_1 + 0x40))();
  uVar3 = (**(code **)(param_1[2] + 0x24))(uVar2);
  uVar2 = FUN_1013a160(local_40,uVar3,uVar2);
  param_1[0x57] = param_1[0x57] & 0xffffffdfU | uVar1 & 0x20;
  FUN_10048e20();
  return uVar2;
}



void __fastcall FUN_10049990(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x4b2);
  if (uVar1 != 0xffff) {
    FUN_100e9170((uint)uVar1);
    *(ushort *)(DAT_104a5e34 + 6 + (uint)uVar1 * 8) = DAT_104a5e44;
    DAT_104a5e44 = uVar1;
    *(undefined2 *)(param_1 + 0x4b2) = 0xffff;
  }
  return;
}



ushort __thiscall FUN_100499e0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar3 = FUN_101feaf0(0);
  FUN_100e9170((uint)uVar3);
  iVar2 = (uint)uVar3 * 8;
  iVar4 = *param_1 + iVar2;
  *(undefined2 *)(iVar4 + 6) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar4 + 4) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar3;
  if (uVar1 == 0xffff) {
    *(ushort *)(param_1 + 3) = uVar3;
  }
  else {
    *(ushort *)(*param_1 + 6 + (uint)uVar1 * 8) = uVar3;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  puVar5 = (undefined4 *)(*param_1 + iVar2);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = *param_2;
  }
  return uVar3;
}



void __fastcall FUN_10049ab0(undefined4 *param_1)

{
  ushort uVar1;
  
  *param_1 = C_BaseEntity::vftable;
  param_1[1] = C_BaseEntity::vftable;
  param_1[2] = C_BaseEntity::vftable;
  param_1[3] = C_BaseEntity::vftable;
  FUN_10047910();
  FUN_1009de80(param_1[0x121]);
  FUN_100012f0(param_1[0x27]);
  uVar1 = *(ushort *)((int)param_1 + 0x4b2);
  if (uVar1 != 0xffff) {
    FUN_100e9170((uint)uVar1);
    *(ushort *)(DAT_104a5e34 + 6 + (uint)uVar1 * 8) = DAT_104a5e44;
    DAT_104a5e44 = uVar1;
    *(undefined2 *)((int)param_1 + 0x4b2) = 0xffff;
  }
  uVar1 = *(ushort *)(param_1 + 0x12d);
  if (uVar1 != 0xffff) {
    FUN_100e9170((uint)uVar1);
    *(ushort *)(DAT_104a5e50 + 6 + (uint)uVar1 * 8) = DAT_104a5e60;
    DAT_104a5e60 = uVar1;
    *(undefined2 *)(param_1 + 0x12d) = 0xffff;
  }
  param_1[0xa4] = CInterpolatedVarArrayBase<QAngle,0>::vftable;
  *(undefined2 *)(param_1 + 0xa8) = 0;
  *(undefined2 *)((int)param_1 + 0x29e) = 0;
  FUN_100012f0(param_1[0xac]);
  FUN_100012f0(param_1[0xa9]);
  if (param_1[0xa6] != 0) {
    FUN_100012f0(param_1[0xa6] + -4);
  }
  param_1[0xa6] = 0;
  param_1[0xa4] = IInterpolatedVar::vftable;
  param_1[0x96] = CInterpolatedVarArrayBase<Vector,0>::vftable;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined2 *)((int)param_1 + 0x266) = 0;
  FUN_100012f0(param_1[0x9e]);
  FUN_100012f0(param_1[0x9b]);
  if (param_1[0x98] != 0) {
    FUN_100012f0(param_1[0x98] + -4);
  }
  param_1[0x98] = 0;
  param_1[0x96] = IInterpolatedVar::vftable;
  FUN_101181c0();
  FUN_100b7b70();
  FUN_101499e0();
  FUN_101499e0();
  *param_1 = IHandleEntity::vftable;
  return;
}



void __fastcall FUN_10049c60(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x17c);
  if (uVar1 != *(uint *)(param_1 + 0x16c)) {
    if (uVar1 != 0xffffffff) {
      if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc) {
        FUN_10049480(*(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4));
        return;
      }
    }
    FUN_10049480(0);
  }
  return;
}



undefined4 FUN_10049cb0(undefined1 param_1)

{
  int iVar1;
  int local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar1 = FUN_10046300(&param_1,local_c,local_18,&local_1c);
  if (local_1c != 0) {
    FUN_10049990();
  }
  if (iVar1 != 0) {
    FUN_10042190(local_c,local_18,0);
  }
  return 1;
}



void FUN_10049d10(void)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  char cVar5;
  
  uVar1 = DAT_104a5e5c;
  while (uVar4 = (uint)uVar1, uVar4 != 0xffff) {
    piVar3 = *(int **)(DAT_104a5e50 + uVar4 * 8);
    uVar1 = *(ushort *)(DAT_104a5e50 + 6 + uVar4 * 8);
    cVar5 = FUN_10043b70();
    if ((cVar5 == '\0') && (((uint)piVar3[0x1c] >> 3 & 1) == 0)) {
      uVar2 = *(ushort *)(piVar3 + 0x12d);
      if (uVar2 != 0xffff) {
        FUN_100e9170((uint)uVar2);
        *(ushort *)(DAT_104a5e50 + 6 + (uint)uVar2 * 8) = DAT_104a5e60;
        DAT_104a5e60 = uVar2;
        *(undefined2 *)(piVar3 + 0x12d) = 0xffff;
      }
    }
    else {
      piVar3[0x60] = piVar3[0x5f];
      *(undefined1 *)((int)piVar3 + 0x163) = *(undefined1 *)((int)piVar3 + 0x162);
      if (((float)piVar3[0x93] != (float)piVar3[0xbb]) ||
         (((float)piVar3[0x94] != (float)piVar3[0xbc] ||
          ((float)piVar3[0x95] != (float)piVar3[0xbd])))) {
        FUN_100167c0(1);
        piVar3[0x93] = piVar3[0xbb];
        piVar3[0x94] = piVar3[0xbc];
        piVar3[0x95] = piVar3[0xbd];
      }
      if ((((float)piVar3[0xa1] != (float)piVar3[0xbe]) ||
          ((float)piVar3[0xa2] != (float)piVar3[0xbf])) ||
         ((float)piVar3[0xa3] != (float)piVar3[0xc0])) {
        FUN_100167c0(2);
        piVar3[0xa1] = piVar3[0xbe];
        piVar3[0xa2] = piVar3[0xbf];
        piVar3[0xa3] = piVar3[0xc0];
      }
      (**(code **)(*piVar3 + 0x18c))();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10049eb0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  char **ppcStack_c;
  undefined1 uStack_8;
  undefined4 uStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseEntity::InterpolateServerEntities",0,
             "Interpolation",false,4);
  iVar2 = 0;
  if ((_DAT_104e26c4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  DAT_104a5d80 = *(int *)((iVar2 + 3) * 0x10 + DAT_104e26cc) != 0;
  cVar1 = (**(code **)(*DAT_104f319c + 0x134))();
  if (cVar1 != '\0') {
    DAT_104a5d80 = 0;
  }
  piVar3 = (int *)(**(code **)(*DAT_104f319c + 0x11c))();
  if ((piVar3 != (int *)0x0) &&
     (fVar4 = (float10)(**(code **)(*piVar3 + 0x54))(), (float10)0.5 < fVar4)) {
    DAT_104a5d80 = 0;
  }
  cVar1 = FUN_10016c80();
  if ((cVar1 == DAT_104a5d78) && (cVar1 = FUN_10099350(), cVar1 == DAT_104a5d79)) {
    iVar2 = 0;
    if ((_DAT_104e2374 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_104e237c) == DAT_104e2350) goto LAB_1004a008;
  }
  DAT_104a5d78 = FUN_10016c80();
  DAT_104a5d79 = FUN_10099350();
  iVar2 = 0;
  if ((_DAT_104e2374 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  DAT_104e2350 = *(int *)((iVar2 + 3) * 0x10 + DAT_104e237c);
  FUN_100a26e0();
  iVar2 = FUN_100a2a20();
  while (iVar2 != 0) {
    FUN_10045ec0(iVar2 + 0x14);
    iVar2 = FUN_100a2a20();
  }
LAB_1004a008:
  uStack_4 = _DAT_10515d40;
  ppcStack_c = DAT_10515d38;
  uStack_8 = DAT_10515d3c;
  DAT_10515d3c = 0;
  DAT_10515d38 = (char **)&ppcStack_c;
  fVar4 = (float10)(**(code **)(*DAT_104f319c + 0x3c))();
  _DAT_10515d40 = (float)fVar4;
  iVar2 = 0;
  if ((_DAT_104e23ec & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar2 + 3) * 0x10 + DAT_104e23f4) != 0) &&
     (cVar1 = (**(code **)(*DAT_104f319c + 0x14c))(), cVar1 == '\0')) {
    DAT_10515d3c = 1;
  }
  FUN_10049d10();
  FUN_100464b0();
  _DAT_10515d40 = (float)uStack_4;
  DAT_10515d3c = uStack_8;
  DAT_10515d38 = ppcStack_c;
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_1004a0d0(int param_1)

{
  undefined2 uVar1;
  int local_4;
  
  if (*(short *)(param_1 + 0x4b2) == -1) {
    local_4 = param_1;
    uVar1 = FUN_100499e0(&local_4);
    *(undefined2 *)(param_1 + 0x4b2) = uVar1;
  }
  return;
}



undefined4 __thiscall FUN_1004a1b0(undefined4 param_1,byte param_2)

{
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_1004a1e0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int *unaff_ESI;
  int *piVar12;
  float10 fVar13;
  int *apiStack_8 [2];
  
  (**(code **)(*DAT_105831c8 + 100))();
  if ((*(char *)(param_1 + 0x4c) == '\x17') && (param_2 == 0)) {
    FUN_10040ce0(param_1 + 0x2e4);
  }
  else {
    if (*(char *)(param_1 + 0x4c) == '\x17') goto LAB_1004a247;
    FUN_10040ce0(param_1 + 0x2e4);
  }
  FUN_10040da0(param_1 + 0x2f0);
LAB_1004a247:
  piVar12 = (int *)(param_1 + -8);
  if (*(int *)(param_1 + 0x48) == 0) {
    *(undefined2 *)(param_1 + 0x80) = 1;
    FUN_100b92d0(1);
    FUN_100440f0(&DAT_1056cff0);
    FUN_100441f0(&DAT_1056cffc);
  }
  fVar1 = *(float *)(param_1 + 0x5c);
  fVar2 = *(float *)(param_1 + 0x58);
  if (((*(float *)(param_1 + 0x22c) == *(float *)(param_1 + 0x244)) &&
      (*(float *)(param_1 + 0x230) == *(float *)(param_1 + 0x248))) &&
     (*(float *)(param_1 + 0x234) == *(float *)(param_1 + 0x24c))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (((*(float *)(param_1 + 0x238) == *(float *)(param_1 + 0x27c)) &&
      (*(float *)(param_1 + 0x23c) == *(float *)(param_1 + 0x280))) &&
     (*(float *)(param_1 + 0x240) == *(float *)(param_1 + 0x284))) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if (((bVar4) || (bVar5)) || (*(float *)(param_1 + 100) != *(float *)(param_1 + 0x60))) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (*(char *)(param_1 + 0x15f) == '\0') {
    cVar6 = (**(code **)(*piVar12 + 0x1c4))();
    if (cVar6 == '\0') {
      if (fVar1 != fVar2) {
        (**(code **)(*piVar12 + 0x17c))(1);
      }
      if (bVar4) {
        (**(code **)(*piVar12 + 0x17c))(2);
      }
    }
  }
  else {
    FUN_10043a00();
  }
  uVar3 = *(uint *)(param_1 + 0x174);
  if ((uVar3 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
  }
  FUN_10049480(uVar10);
  fVar13 = (float10)(**(code **)(*DAT_104f319c + 0x3c))();
  *(float *)(param_1 + 0x130) = (float)fVar13;
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baseentity.cpp",0x9de,0);
  (**(code **)(*piVar12 + 0xb4))();
  FUN_100992b0();
  if (param_2 == 0) {
    fVar13 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0,0x3f800000);
    *(float *)(param_1 + 0x14c) = (float)fVar13;
    (**(code **)(*piVar12 + 0x18c))();
    *(undefined4 *)(param_1 + 0x494) = *(undefined4 *)(PTR_DAT_104aa844 + 0x18);
  }
  FUN_10049650("PostDataUpdate");
  if (*(char *)(param_1 + 0x474) != '\0') {
    uVar3 = *(uint *)(param_1 + 0x484);
    if ((uVar3 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
    }
    cVar6 = FUN_10058260(uVar10);
    if (cVar6 != '\0') {
      uVar3 = *(uint *)(param_1 + 0x484);
      if ((((uVar3 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) ||
          (piVar11 = *(int **)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4), piVar11 == (int *)0x0
          )) || (cVar6 = (**(code **)(*piVar11 + 0x214))(), cVar6 == '\0')) {
        piVar11 = (int *)0x0;
      }
      FUN_10016110(piVar11);
    }
  }
  iVar8 = (**(code **)(*piVar12 + 0x174))();
  uVar10 = 0x80;
  if (iVar8 == 1) {
    uVar10 = 0x84;
  }
  else if (iVar8 == 2) {
    uVar10 = 0x88;
  }
  (**(code **)(*DAT_104f31c4 + 0x18))(0x8c,uVar10,*(undefined2 *)(param_1 + 0x1a6));
  cVar6 = (**(code **)(*piVar12 + 0x1c4))();
  if (((cVar6 == '\0') &&
      ((cVar6 = FUN_10043b70(), cVar6 != '\0' || ((*(uint *)(param_1 + 0x68) >> 3 & 1) != 0)))) &&
     (*(short *)(param_1 + 0x4ac) == -1)) {
    apiStack_8[0] = piVar12;
    uVar7 = FUN_100499e0(apiStack_8);
    *(undefined2 *)(param_1 + 0x4ac) = uVar7;
  }
  uVar3 = *(uint *)(param_1 + 0x174);
  if ((uVar3 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
  }
  uVar3 = *(uint *)(param_1 + 0x178);
  if ((uVar3 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) {
    iVar9 = 0;
  }
  else {
    iVar9 = *(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
  }
  if (iVar9 != iVar8) {
    FUN_10046070();
  }
  (**(code **)(*unaff_ESI + 0x68))();
  return;
}



void __thiscall FUN_1004a5e0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  int local_c;
  uint local_8;
  
  uVar5 = (uint)param_2;
  fVar7 = (float10)FUN_10042a40(param_2);
  local_8 = CONCAT31(local_8._1_3_,~(byte)(uVar5 >> 5)) & 0xffffff01;
  local_c = param_1[8];
  if (0 < local_c) {
    iVar6 = 0;
    do {
      iVar1 = param_1[5];
      piVar2 = *(int **)(iVar1 + 8 + iVar6);
      uVar5 = (**(code **)(*piVar2 + 0x1c))();
      if (((((uint)param_2 & uVar5) != 0) && ((uVar5 & 4) == 0)) &&
         (cVar3 = (**(code **)(*piVar2 + 0x10))((float)fVar7,local_8), cVar3 != '\0')) {
        *(undefined2 *)(iVar1 + iVar6 + 2) = 1;
      }
      iVar6 = iVar6 + 0xc;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  cVar3 = (**(code **)(*param_1 + 0x250))();
  if ((cVar3 != '\0') && (*(short *)((int)param_1 + 0x4b2) == -1)) {
    param_2 = param_1;
    uVar4 = FUN_100499e0(&param_2);
    *(undefined2 *)((int)param_1 + 0x4b2) = uVar4;
  }
  return;
}



void FUN_1004a6a0(int param_1,char *param_2)

{
  char cVar1;
  
  param_1 = param_1 - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[param_1] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  return;
}



undefined ** FUN_1004a6c0(void)

{
  return &PTR_LAB_104a68b4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1004a6d0(void)

{
  undefined4 *puVar1;
  int iVar2;
  code **ppcVar3;
  code *apcStack_84 [5];
  char *pcStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined1 *puStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_104e4ba4 & 1) == 0) {
    _DAT_104e4ba4 = _DAT_104e4ba4 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_104e4a78;
    puStack_60 = (undefined1 *)0x1004a700;
    FUN_100c78d0();
    puStack_60 = &LAB_100c7870;
    puStack_64 = PTR_DAT_104a5b30;
    uStack_68 = 0;
    uStack_6c = 0;
    pcStack_70 = "baseclass";
    apcStack_84[4] = (code *)&DAT_104e4ab4;
    apcStack_84[3] = (code *)0x1004a71e;
    FUN_100c7730();
    apcStack_84[3] = FUN_100c77d0;
    apcStack_84[2] = (code *)0x0;
    apcStack_84[1] = (code *)0x4;
    apcStack_84[0] = (code *)0x878;
    puVar1 = (undefined4 *)FUN_100c7640(local_3c,"m_flexWeight[0]");
    pcStack_48 = (code *)&LAB_100c7870;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100c7950(&DAT_104e4af0,"m_flexWeight",0x878,4,0x60);
    FUN_100c78d0(&DAT_104e4b2c,"m_blinktoggle",0xa24,4,0,0);
    pcStack_48 = FUN_100c77e0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0xc;
    uStack_54 = 0x840;
    pcStack_58 = "m_viewtarget";
    puStack_5c = &DAT_104e4b68;
    puStack_60 = (undefined1 *)0x1004a7a3;
    FUN_100c7690();
  }
  pcStack_48 = (code *)0x103892e0;
  uStack_4c = 4;
  puStack_50 = &DAT_104e4ab4;
  uStack_54 = 0x1004a7bc;
  FUN_100c7610();
  return 1;
}



undefined * FUN_1004a7d0(void)

{
  return &DAT_104a6854;
}



void __fastcall FUN_1004a7e0(int *param_1)

{
  FUN_10245e20();
                    // WARNING: Could not recover jumptable at 0x1004a7f3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x30c))();
  return;
}



void __thiscall FUN_1004a800(int param_1,undefined4 param_2)

{
  _memset((void *)(param_1 + 0xa90),0,0xfc);
  FUN_102c5470(param_1 + 0xae4,0x40,&DAT_10381128,param_2);
  *(undefined1 *)(param_1 + 0xb24) = 1;
  FUN_102c5470((void *)(param_1 + 0xa90),0x40,"%s_weak",param_2);
  FUN_102c5470(param_1 + 0xb38,0x40,"%s_strong",param_2);
  return;
}



void FUN_1004a870(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003bb20(param_1,param_2,param_3,param_4,param_5);
  return;
}



void FUN_1004a8a0(int param_1,float param_2)

{
  float fVar1;
  
  if (0.6 < param_2) {
    if (*(char *)(param_1 + 0xf4) == '\0') {
      *(undefined4 *)(param_1 + 0xa4) = 0x3f99999a;
      return;
    }
    fVar1 = (1.0 - param_2) * 2.5000002;
    *(float *)(param_1 + 0xa4) = fVar1 * 1.2;
    *(float *)(param_1 + 0xf8) = 1.0 - fVar1;
    return;
  }
  if (0.4 <= param_2) {
    *(float *)(param_1 + 0xa4) = param_2 + param_2;
    return;
  }
  if (*(char *)(param_1 + 0x4c) == '\0') {
    *(undefined4 *)(param_1 + 0xa4) = 0x3f4ccccd;
    return;
  }
  fVar1 = (0.4 - param_2) * 2.5;
  *(float *)(param_1 + 0xa4) = (1.0 - fVar1) * 0.8;
  *(float *)(param_1 + 0x50) = fVar1;
  return;
}



int FUN_1004a950(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < DAT_104e36e0) {
    do {
      iVar1 = __stricmp((char *)(&DAT_104e30e0)[iVar3],param_1);
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_104e36e0);
  }
  if (DAT_104e36e0 < 0x180) {
    uVar2 = FUN_10003590(param_1);
    (&DAT_104e30e0)[DAT_104e36e0] = uVar2;
    DAT_104e36e0 = DAT_104e36e0 + 1;
  }
  return iVar3;
}



undefined1 * FUN_1004a9b0(int param_1)

{
  if ((param_1 < 0) || (DAT_104e36e0 <= param_1)) {
    return &DAT_10372001;
  }
  return (undefined1 *)(&DAT_104e30e0)[param_1];
}



undefined1 FUN_1004a9d0(void)

{
  return 1;
}



undefined4 FUN_1004a9e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_102aa950();
  iVar2 = FUN_10034910(uVar1);
  *(int *)(param_1 + 0x1c) = iVar2;
  if (iVar2 < 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 8) = param_4;
  return 1;
}



undefined4 FUN_1004aa20(int param_1,int param_2,int param_3)

{
  if (((param_1 == 0) || (param_3 == 0)) || (param_2 == 0)) {
    return 0;
  }
  FUN_10034430(*(undefined4 *)(param_1 + 0x1c));
  return 1;
}



unkbyte10 FUN_1004aa50(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  unkbyte10 Var2;
  float10 fVar3;
  
  fVar1 = (float10)log2((float10)param_1);
  fVar3 = (float10)1.4426950408889634 *
          (((float10)0.6931471805599453 * fVar1) / (float10)param_2) * (float10)param_3;
  fVar1 = ROUND(fVar3);
  fVar3 = (float10)f2xm1(fVar3 - fVar1);
  Var2 = fscale((float10)1 + fVar3,fVar1);
  return Var2;
}



undefined4 * __thiscall FUN_1004aa80(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    *param_1 = 0xffffffff;
    return param_1;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *param_1 = *puVar1;
  return param_1;
}



float10 __fastcall FUN_1004aab0(int *param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param_1 + 400);
  if ((iVar2 == 0) || (pfVar1 = (float *)(iVar2 + 0xc + *param_1), *pfVar1 == 0.0)) {
    return (float10)0.866;
  }
  return (float10)*pfVar1;
}



void FUN_1004aae0(void)

{
  FUN_1004a800("phonemes");
  return;
}



int __fastcall FUN_1004aaf0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_100339b0();
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x7c8) == 0) {
      iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
      if (iVar2 != 0) {
        FUN_10030c10();
      }
    }
    piVar1 = *(int **)(param_1 + 0x7c8);
    if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (*(int *)(*piVar1 + 0x10c) == 0)) {
      return param_1 + 0x4c8;
    }
  }
  return 0;
}



int * __fastcall FUN_1004ab50(int param_1)

{
  longlong lVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = (int *)FUN_1003d080();
  *(undefined4 *)(param_1 + 0xa74) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa78) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa7c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xa80) = 0;
  *(undefined4 *)(param_1 + 0xa84) = 0;
  *(undefined4 *)(param_1 + 0xa88) = 0;
  FUN_100012f0(*(undefined4 *)(param_1 + 0xa8c));
  *(undefined4 *)(param_1 + 0xa8c) = 0;
  if (piVar2 != (int *)0x0) {
    iVar5 = *piVar2;
    if (*(uint *)(iVar5 + 0x104) != 0) {
      lVar1 = (ulonglong)*(uint *)(iVar5 + 0x104) * 4;
      uVar3 = FUN_10001310(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      *(undefined4 *)(param_1 + 0xa8c) = uVar3;
      iVar5 = *piVar2;
      iVar4 = 0;
      if (0 < *(int *)(iVar5 + 0x104)) {
        do {
          *(undefined4 *)(*(int *)(param_1 + 0xa8c) + iVar4 * 4) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar5 + 0x104));
      }
    }
    FUN_10030250(*(undefined4 *)(iVar5 + 0x10c));
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x90))("mouth");
    *(undefined4 *)(param_1 + 0xa84) = uVar3;
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x90))(&DAT_103862ec);
    *(undefined4 *)(param_1 + 0xa88) = uVar3;
  }
  return piVar2;
}



char __thiscall FUN_1004ac40(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 local_c [12];
  
  cVar2 = FUN_1003b210(param_2);
  if (((cVar2 != '\0') && (*(int *)(param_2 + 0xc) == 2)) && (0 < *(int *)(param_1 + 0xa84))) {
    FUN_1003a8f0(1,0);
    cVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x98))
                      (*(undefined4 *)(param_1 + 0xa84),&local_18,local_c);
    if (cVar3 != '\0') {
      puVar1 = *(undefined4 **)(param_2 + 0x5c);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = unaff_EDI;
        puVar1[1] = unaff_ESI;
        puVar1[2] = unaff_EBX;
      }
      puVar1 = *(undefined4 **)(param_2 + 0x60);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_18;
        puVar1[1] = uStack_14;
        puVar1[2] = uStack_10;
      }
    }
    FUN_10037430();
  }
  return cVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1004acf0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_104e47ec & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_104e47f4) == 0) || (param_1 == 0)) {
    return;
  }
  FUN_10155260();
  return;
}



void __fastcall FUN_1004ad40(int *param_1)

{
  int iVar1;
  
  if (-1 < param_1[0x2a1]) {
    if ((param_1[0x1f1] == 0) && (iVar1 = (**(code **)(*param_1 + 0x28))(), iVar1 != 0)) {
      FUN_10030c10();
    }
    if (((int *)param_1[0x1f1] != (int *)0x0) && (*(int *)param_1[0x1f1] != 0)) {
                    // WARNING: Could not recover jumptable at 0x1004ad86. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(param_1[-1] + 0x304))();
      return;
    }
  }
  return;
}



undefined4
FUN_1004ad90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  uVar1 = FUN_102aa8e0();
  switch(uVar1) {
  case 2:
    break;
  default:
    return 0;
  case 5:
    if (*(char *)(param_1 + 0x44) == '\0') {
      return 0;
    }
    break;
  case 7:
    if (*(char *)(param_1 + 0x44) == '\0') {
      return 0;
    }
    uVar1 = FUN_1004a9e0(param_1,param_2,param_3,param_4,param_5);
    return uVar1;
  case 10:
    if (*(char *)(param_1 + 0x44) != '\0') {
      *(undefined4 *)(param_1 + 0x24) = 0;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  }
  return 1;
}



void __thiscall FUN_1004ae30(int param_1,int param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (-1 < param_2) {
    iVar3 = FUN_100351d0();
    if (param_2 < iVar3) {
      if (*(int *)(param_1 + 0x7c8) == 0) {
        iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
        if (iVar3 != 0) {
          FUN_10030c10();
        }
      }
      piVar1 = *(int **)(param_1 + 0x7c8);
      if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
        iVar2 = *piVar1;
        iVar3 = *(int *)(iVar2 + 0x110) + param_2 * 0x14;
        iVar4 = iVar3 + iVar2;
        if (*(float *)(iVar3 + 0xc + iVar2) != *(float *)(iVar4 + 0x10)) {
          param_3 = (param_3 - *(float *)(iVar4 + 0xc)) /
                    (*(float *)(iVar4 + 0x10) - *(float *)(iVar4 + 0xc));
          if (param_3 <= 1.0) {
            if (param_3 < 0.0) {
              param_3 = 0.0;
            }
          }
          else {
            param_3 = 1.0;
          }
        }
        if (((uint)param_3 & 0x7f800000) == 0x7f800000) {
          param_3 = 0.5;
        }
        *(float *)(param_1 + 0x878 + param_2 * 4) = param_3;
      }
    }
  }
  return;
}



float10 __thiscall FUN_1004aef0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (-1 < param_2) {
    iVar3 = FUN_100351d0();
    if (param_2 < iVar3) {
      if (*(int *)(param_1 + 0x7c8) == 0) {
        iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
        if (iVar3 != 0) {
          FUN_10030c10();
        }
      }
      piVar1 = *(int **)(param_1 + 0x7c8);
      if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
        iVar2 = *piVar1;
        iVar3 = *(int *)(iVar2 + 0x110) + param_2 * 0x14;
        iVar4 = iVar3 + iVar2;
        if (*(float *)(iVar3 + 0xc + iVar2) == *(float *)(iVar4 + 0x10)) {
          return (float10)*(float *)(param_1 + 0x878 + param_2 * 4);
        }
        return ((float10)*(float *)(iVar4 + 0x10) - (float10)*(float *)(iVar4 + 0xc)) *
               (float10)*(float *)(param_1 + 0x878 + param_2 * 4) + (float10)*(float *)(iVar4 + 0xc)
        ;
      }
    }
  }
  return (float10)0;
}



int FUN_1004af80(char *param_1)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  char *_Str2;
  
  iVar2 = 0;
  iVar1 = FUN_100351d0();
  if (0 < iVar1) {
    do {
      _Str2 = param_1;
      _Str1 = (char *)FUN_10035210(iVar2);
      iVar1 = __stricmp(_Str1,_Str2);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar1 = FUN_100351d0();
    } while (iVar2 < iVar1);
  }
  return -1;
}



float10 __thiscall FUN_1004afd0(int param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0x44) == '\0') {
    fVar1 = *(float *)(param_1 + 0x24) - 0.01;
    if (1.0 < fVar1) {
LAB_1004b078:
      *(float *)(param_1 + 0x24) = fVar1;
      return (float10)*(float *)(param_1 + 0x24);
    }
  }
  else {
    cVar2 = (**(code **)(*param_2 + 0x318))(*(undefined4 *)(param_1 + 4));
    if (cVar2 == '\0') {
      fVar1 = *(float *)(param_1 + 0x24) - 0.01;
      if (fVar1 <= 0.0) {
        fVar1 = 0.0;
      }
      *(float *)(param_1 + 0x24) = fVar1;
      if (fVar1 == 0.0) {
        piVar3 = (int *)FUN_101b1450();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x274))();
          FUN_100406e0(1);
        }
        return (float10)*(float *)(param_1 + 0x24);
      }
      goto LAB_1004b00c;
    }
    fVar1 = *(float *)(param_1 + 0x24) + 0.01;
    if (fVar1 < 1.0) goto LAB_1004b078;
  }
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
LAB_1004b00c:
  return (float10)*(float *)(param_1 + 0x24);
}



void __thiscall FUN_1004b090(byte *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  
  if ((0 < param_4) && (param_2 != (undefined4 *)0x0)) {
    if (param_3 == (undefined4 *)0x0) {
      param_3 = param_2;
    }
    if ((*param_1 & 1) == 0) {
      if (param_3 != (undefined4 *)0x0) {
        _memcpy(param_2,param_3,param_4 * 4);
      }
    }
    else if (0 < param_4) {
      puVar1 = (undefined1 *)((int)param_3 + 2);
      iVar2 = param_4;
      do {
        param_4 = CONCAT13(puVar1[-2],CONCAT12(puVar1[-1],CONCAT11(*puVar1,puVar1[1])));
        *param_2 = param_4;
        param_2 = param_2 + 1;
        puVar1 = puVar1 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
  }
  return;
}



undefined2 * __thiscall FUN_1004b120(int param_1,ushort param_2)

{
  if ((DAT_104e4be4 & 1) == 0) {
    DAT_104e4be4 = DAT_104e4be4 | 1;
    DAT_104e4bdc = 0xffff;
    DAT_104e4bde = 0xffff;
    DAT_104e4be0 = 0xffff;
    DAT_104e4be2 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_104e4bdc;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
}



void __thiscall FUN_1004b180(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
  *(undefined1 *)((int)param_1 + 0x2d) = *(undefined1 *)((int)param_2 + 0x2d);
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(param_2 + 0x11);
  return;
}



void __thiscall FUN_1004b200(int *param_1,int param_2)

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
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x48);
    *param_1 = iVar2;
  }
  return;
}



void __fastcall FUN_1004b2a0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[10] = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xe] = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1004b2f0(int *param_1,undefined4 *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  float unaff_EBX;
  int *piVar8;
  float unaff_ESI;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uStack_60;
  float fStack_5c;
  float fStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [40];
  float *pfStack_8;
  undefined4 *puStack_4;
  
  if (param_3 == (int *)0x0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    return;
  }
  cVar5 = (**(code **)(*param_1 + 0x214))();
  if (cVar5 != '\0') {
    iVar6 = 0;
    if ((_DAT_104e4954 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar6 + 3) * 0x10 + DAT_104e495c) == 0) {
      iVar6 = *DAT_104f31a0;
      uVar7 = (**(code **)(param_1[1] + 0x30))(param_1 + 0x210);
      uVar7 = FUN_10002540(uVar7);
      (**(code **)(iVar6 + 8))(uVar7);
      fVar1 = (float)param_1[0x211];
      *pfStack_8 = (float)param_1[0x210];
      fVar2 = (float)param_1[0x212];
      pfStack_8[1] = fVar1;
      pfStack_8[2] = fVar2;
      return;
    }
  }
  iStack_54 = param_1[0x210];
  iStack_50 = param_1[0x211];
  iStack_4c = param_1[0x212];
  if ((char)param_1[0x2a0] == '\0') {
    *(undefined1 *)(param_1 + 0x2a0) = 1;
    iVar6 = FUN_1004af80("eyes_updown");
    param_1[0x29e] = iVar6;
    iVar6 = FUN_1004af80("eyes_rightleft");
    param_1[0x29f] = iVar6;
    iVar6 = param_1[0x29e];
    if (iVar6 != -1) {
      iVar3 = *param_3;
      iVar4 = *(int *)(iVar3 + 0x110);
      uVar7 = FUN_1004a950("eyes_updown");
      *(undefined4 *)(iVar4 + iVar6 * 0x14 + iVar3 + 8) = uVar7;
    }
    iVar6 = param_1[0x29f];
    if (iVar6 != -1) {
      iVar3 = *param_3;
      iVar4 = *(int *)(iVar3 + 0x110);
      uVar7 = FUN_1004a950("eyes_rightleft");
      *(undefined4 *)(iVar4 + iVar6 * 0x14 + iVar3 + 8) = uVar7;
    }
  }
  if (0 < param_1[0x2a2]) {
    cVar5 = (**(code **)(param_1[1] + 0x94))(param_1[0x2a2],auStack_30);
    if (cVar5 == '\0') {
      *puStack_4 = 0;
      puStack_4[1] = 0;
      puStack_4[2] = 0;
      return;
    }
    FUN_102bb600(&fStack_5c,auStack_38,auStack_38 + -0x30);
    if (unaff_ESI < 6.0) {
      unaff_ESI = 6.0;
    }
    (*(code *)PTR_FUN_104d4d9c)
              (unaff_EBX * unaff_EBX + uStack_60 * uStack_60 + unaff_ESI * unaff_ESI);
    (*(code *)PTR_FUN_104d4da8)();
    iStack_50 = 0;
    iStack_4c = 0;
    uStack_48 = 0;
    if (param_1[0x29e] != -1) {
      iStack_50 = *(int *)(&DAT_104e36e8 +
                          *(int *)(*(int *)(*param_3 + 0x110) + param_1[0x29e] * 0x14 + 8 + *param_3
                                  ) * 4);
    }
    if (param_1[0x29f] != -1) {
      iStack_4c = *(int *)(&DAT_104e36e8 +
                          *(int *)(*(int *)(*param_3 + 0x110) + param_1[0x29f] * 0x14 + 8 + *param_3
                                  ) * 4);
    }
    FUN_102bbcf0(&iStack_50,&fStack_44);
    fVar1 = unaff_ESI * unaff_ESI;
    fStack_44 = fVar1 * 0.0;
    fStack_40 = fStack_40 * fVar1;
    fStack_3c = fStack_3c * fVar1;
    uStack_60 = fStack_3c + uStack_60;
    (*(code *)PTR_FUN_104d4da8)();
    fVar9 = (float10)FUN_1004aab0();
    fVar10 = (float10)uStack_60;
    if (fVar9 <= fVar10) {
      fVar11 = (float10)fStack_58;
      fVar12 = (float10)fStack_5c;
    }
    else {
      fVar11 = (float10)fStack_58;
      fVar12 = (float10)fStack_5c;
      fVar10 = fVar12 * fVar12 + fVar11 * fVar11;
      if (fVar10 <= (float10)0.0) {
        fVar10 = (float10)1;
      }
      else {
        fVar10 = SQRT(((float10)1 - fVar9 * fVar9) / fVar10);
        fVar12 = fVar12 * fVar10;
        fVar11 = fVar10 * fVar11;
        fVar10 = fVar9;
      }
    }
    fVar9 = (float10)(float)param_3;
    uStack_60 = (float)(fVar9 * fVar10);
    fStack_5c = (float)(fVar12 * fVar9);
    fStack_58 = (float)(fVar9 * fVar11);
    FUN_102bb5a0(&uStack_60,auStack_30,&iStack_54);
  }
  if ((param_1[0x1f2] == 0) && (iVar6 = (**(code **)(param_1[1] + 0x28))(), iVar6 != 0)) {
    FUN_10030c10();
  }
  piVar8 = (int *)param_1[0x1f2];
  if ((piVar8 == (int *)0x0) || (*piVar8 == 0)) {
    piVar8 = (int *)0x0;
  }
  iVar6 = *DAT_104f31a0;
  uVar7 = (**(code **)(param_1[1] + 0x30))(&iStack_54);
  (**(code **)(iVar6 + 8))(piVar8,uVar7);
  *pfStack_8 = uStack_60;
  pfStack_8[1] = fStack_5c;
  pfStack_8[2] = fStack_58;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_1004b6d0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xa88) != 0) {
    iVar1 = 0;
    if ((_DAT_104e48dc & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_104e48e4) != 0) {
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_1004b710(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  if ((param_1[0x1f2] == 0) && (iVar3 = (**(code **)(param_1[1] + 0x28))(), iVar3 != 0)) {
    FUN_10030c10();
  }
  if (((int *)param_1[0x1f2] != (int *)0x0) && (*(int *)param_1[0x1f2] != 0)) {
    if ((char)param_2 != '\0') {
      iVar4 = 0;
      iVar3 = FUN_100351d0();
      if (0 < iVar3) {
        do {
          fVar5 = (float10)FUN_1004aef0(iVar4);
          FUN_1004ae30(iVar4,(float)(fVar5 * (float10)0.95));
          iVar4 = iVar4 + 1;
          iVar3 = FUN_100351d0();
        } while (iVar4 < iVar3);
      }
    }
    iVar3 = 0;
    if (0 < param_1[0x28d]) {
      iVar4 = 0;
      do {
        iVar1 = param_1[0x28a];
        cVar2 = (**(code **)(*param_1 + 0x328))
                          (param_2,iVar1 + iVar4,*(undefined4 *)(iVar1 + 4 + iVar4),
                           *(undefined4 *)(iVar1 + iVar4));
        if (cVar2 != '\0') {
          *(undefined1 *)(iVar1 + iVar4 + 0x10) = 1;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x48;
      } while (iVar3 < param_1[0x28d]);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1004b7e0(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  int local_214;
  undefined1 local_200 [512];
  
  if (((param_2 != (int *)0x0) && (*param_2 != 0)) && (param_2[1] != 0)) {
    cVar1 = FUN_102aae00();
    if (cVar1 == '\0') {
      iVar4 = 0;
      iVar2 = FUN_102ab420();
      if (0 < iVar2) {
        do {
          iVar2 = FUN_102abb00(iVar4);
          if (iVar2 != 0) {
            cVar1 = FUN_102aa8b0();
            if (cVar1 == '\0') {
              uVar3 = FUN_102aa790();
              iVar2 = FUN_1004af80(uVar3);
              if (iVar2 < 1) {
                uVar3 = 0;
              }
              else {
                uVar3 = FUN_102aa790();
                uVar3 = FUN_1004af80(uVar3);
              }
              uVar11 = 0;
            }
            else {
              FUN_102c53f0(local_200,"right_",0x200);
              uVar3 = FUN_102aa790(0x200,0xffffffff);
              FUN_102c50c0(local_200,uVar3);
              iVar2 = FUN_1004af80(local_200);
              if (iVar2 < 1) {
                uVar3 = 0;
              }
              else {
                uVar3 = FUN_1004af80(local_200);
              }
              FUN_102aa870(uVar3,0,0);
              FUN_102c53f0(local_200,"left_",0x200);
              uVar3 = FUN_102aa790(0x200,0xffffffff);
              FUN_102c50c0(local_200,uVar3);
              iVar2 = FUN_1004af80(local_200);
              if (iVar2 < 1) {
                uVar3 = 0;
                uVar11 = 1;
              }
              else {
                uVar3 = FUN_1004af80(local_200);
                uVar11 = 1;
              }
            }
            FUN_102aa870(uVar3,0,uVar11);
          }
          iVar4 = iVar4 + 1;
          iVar2 = FUN_102ab420();
        } while (iVar4 < iVar2);
      }
      FUN_102fe390(1);
    }
    iVar2 = 0;
    if ((_DAT_1051ade4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051adec) != 0) {
      fVar5 = (float10)FUN_102af200();
      fVar6 = (float10)FUN_102ac8f0((float)fVar5);
      fVar7 = (float10)FUN_1004afd0(param_1);
      local_214 = 0;
      iVar2 = FUN_102ab420();
      if (0 < iVar2) {
        do {
          iVar2 = FUN_102abb00(local_214);
          if ((iVar2 != 0) && (cVar1 = FUN_102aa7a0(), cVar1 != '\0')) {
            cVar1 = FUN_102aa8b0();
            if (cVar1 == '\0') {
              iVar2 = FUN_102ab1e0(0);
              fVar8 = (float10)FUN_102ac140((float)fVar5,0);
              if (-1 < iVar2) {
                fVar9 = (float10)FUN_1004aef0(iVar2);
                fVar10 = (float10)(float)(fVar7 * (float10)(float)fVar6);
                FUN_1004ae30(iVar2,(float)(fVar9 * ((float10)1 - fVar10) +
                                          (float10)(float)fVar8 * fVar10));
              }
            }
            else {
              iVar2 = 0;
              do {
                iVar4 = FUN_102ab1e0(iVar2);
                fVar8 = (float10)FUN_102ac140((float)fVar5,iVar2);
                if (-1 < iVar4) {
                  fVar9 = (float10)FUN_1004aef0(iVar4);
                  fVar10 = (float10)(float)(fVar7 * (float10)(float)fVar6);
                  FUN_1004ae30(iVar4,(float)(fVar9 * ((float10)1 - fVar10) +
                                            (float10)(float)fVar8 * fVar10));
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < 2);
            }
          }
          local_214 = local_214 + 1;
          iVar2 = FUN_102ab420();
        } while (local_214 < iVar2);
      }
      *(undefined1 *)(param_2 + 4) = 1;
    }
  }
  return;
}



ushort * __thiscall
FUN_1004baf0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_104e4be4 & 1) == 0) {
        DAT_104e4be4 = DAT_104e4be4 | 1;
        DAT_104e4bdc = 0xffff;
        DAT_104e4bde = 0xffff;
        DAT_104e4be0 = 0xffff;
        DAT_104e4be2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_104e4bdc;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_104e4be4 & 1) == 0) {
        DAT_104e4be4 = DAT_104e4be4 | 1;
        DAT_104e4bdc = 0xffff;
        DAT_104e4bde = 0xffff;
        DAT_104e4be0 = 0xffff;
        DAT_104e4be2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_104e4bdc;
        uVar1 = DAT_104e4bdc;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



void __fastcall FUN_1004bc00(int param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort uVar5;
  ushort local_2;
  
  uVar5 = *(ushort *)(param_1 + 0x14);
  if (uVar5 == 0xffff) {
    iVar3 = *(int *)(param_1 + 8);
    puVar1 = (ushort *)(param_1 + 0x16);
    if ((int)(uint)*(ushort *)(param_1 + 0x16) < iVar3) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar3) {
        uVar5 = *puVar1 + 1;
      }
      else {
        uVar5 = 0xffff;
      }
    }
    else {
      uVar5 = (0 < iVar3) - 1;
    }
    if (iVar3 <= (int)(uint)uVar5) {
      FUN_100eaef0(1);
      iVar3 = *(int *)(param_1 + 8);
      if ((int)(uint)*puVar1 < iVar3) {
        puVar4 = (ushort *)FUN_102b39f0(&local_2,puVar1);
      }
      else {
        puVar4 = &local_2;
      }
      uVar5 = *puVar4;
      if (iVar3 <= (int)(uint)uVar5) {
        Error("CUtlRBTree overflow!\n");
      }
    }
    *puVar1 = uVar5;
  }
  else {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)uVar5 * 0x14);
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar5 * 0x14);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}



void __thiscall FUN_1004bd00(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_1004b120(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_1004b120(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x14;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_1004b120(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_1004b120(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0x14) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_1004b120(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x14) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_1004b120(param_2);
    psVar4 = (short *)FUN_1004b120(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_1004b120(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0x14) = uVar1;
    }
    else {
      iVar6 = FUN_1004b120(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0x14) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1004be00(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_1004b120(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_1004b120(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x14;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_1004b120(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_1004b120(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0x14) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_1004b120(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x14) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_1004b120(param_2);
    iVar4 = FUN_1004b120(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_1004b120(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0x14) = uVar1;
    }
    else {
      iVar4 = FUN_1004b120(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0x14) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0x14) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1004bf00(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0) {
    param_1[0x28d] = 0;
    return;
  }
  iVar3 = param_1[0x28d] + -1;
  if (-1 < iVar3) {
    iVar2 = iVar3 * 0x48;
    do {
      puVar4 = (undefined4 *)(param_1[0x28a] + iVar2);
      if (puVar4[1] == param_2) {
        (**(code **)(*param_1 + 0x330))(puVar4,0,param_3);
        *puVar4 = 0;
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 4) = 0;
        iVar1 = (param_1[0x28d] - iVar3) + -1;
        if (0 < iVar1) {
          _memmove((void *)(param_1[0x28a] + iVar2),(void *)(param_1[0x28a] + iVar2 + 0x48),
                   iVar1 * 0x48);
        }
        param_1[0x28d] = param_1[0x28d] + -1;
      }
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -0x48;
    } while (-1 < iVar3);
  }
  return;
}



void __thiscall FUN_1004bfb0(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  void *_Dst;
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  if (param_1[0x28d] < 1) {
    return;
  }
  iVar2 = 0;
  while (((piVar4 = (int *)(param_1[0x28a] + iVar2), piVar4[1] != param_2 || (*piVar4 != param_3))
         || (cVar1 = (**(code **)(*param_1 + 0x330))(piVar4,param_4,0), cVar1 == '\0'))) {
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x48;
    if (param_1[0x28d] <= iVar3) {
      return;
    }
  }
  *piVar4 = 0;
  piVar4[1] = 0;
  *(undefined1 *)(piVar4 + 4) = 0;
  iVar2 = (param_1[0x28d] - iVar3) + -1;
  if (0 < iVar2) {
    _Dst = (void *)(param_1[0x28a] + iVar3 * 0x48);
    _memmove(_Dst,(void *)((int)_Dst + 0x48),iVar2 * 0x48);
  }
  param_1[0x28d] = param_1[0x28d] + -1;
  return;
}



undefined4 FUN_1004c070(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_102aaa90();
  if (cVar1 != '\0') {
    FUN_1004b7e0(param_1);
  }
  return 1;
}



ushort __thiscall FUN_1004c0a0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_104e4be4 & 1) == 0) {
        DAT_104e4be4 = DAT_104e4be4 | 1;
        DAT_104e4bdc = 0xffff;
        DAT_104e4bde = 0xffff;
        DAT_104e4be0 = 0xffff;
        DAT_104e4be2 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_104e4bdc;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_104e4be4 & 1) == 0) {
        DAT_104e4be4 = DAT_104e4be4 | 1;
        DAT_104e4bdc = 0xffff;
        DAT_104e4bde = 0xffff;
        DAT_104e4be0 = 0xffff;
        DAT_104e4be2 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_104e4bdc;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_1004c1b0(int param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint local_8;
  
  uVar4 = *(ushort *)(param_1 + 0x16);
  if (uVar4 != 0xffff) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = (0 < iVar2) - 1;
    uVar5 = local_8 & 0xffff;
    if ((short)local_8 != -1) {
      do {
        local_8 = local_8 & 0xffff;
        uVar7 = uVar5 & 0xffff;
        uVar6 = (ushort)uVar5;
        if ((((int)uVar7 < iVar2) && (uVar6 <= uVar4)) &&
           (puVar3 = (ushort *)FUN_1004b120(local_8), *puVar3 != uVar6)) {
          iVar1 = uVar7 * 0x14;
          iVar2 = *(int *)(param_1 + 4) + 8 + iVar1;
          FUN_100012f0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1));
          *(undefined4 *)(iVar2 + 4) = 0;
          *(undefined4 *)(iVar2 + 8) = 0;
          *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar1) = *(undefined2 *)(param_1 + 0x14);
          *(ushort *)(iVar1 + *(int *)(param_1 + 4)) = uVar6;
          *(ushort *)(param_1 + 0x14) = uVar6;
        }
        uVar4 = *(ushort *)(param_1 + 0x16);
        if (uVar6 == uVar4) break;
        iVar2 = *(int *)(param_1 + 8);
        uVar5 = uVar7 + 1;
        if (iVar2 <= (int)(local_8 + 1 & 0xffff)) {
          uVar5 = 0xffff;
        }
        local_8 = uVar5;
      } while ((short)uVar5 != -1);
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



int __thiscall FUN_1004c2a0(int *param_1,int param_2,undefined4 param_3)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1004b200((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x48);
    _memmove((void *)((int)_Src + 0x48),_Src,iVar1 * 0x48);
  }
  if (*param_1 + param_2 * 0x48 != 0) {
    FUN_1004b180(param_3);
  }
  return param_2;
}



void __thiscall FUN_1004c320(int param_1,ushort param_2)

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
      if ((DAT_104e4be4 & 1) == 0) {
        DAT_104e4be4 = DAT_104e4be4 | 1;
        DAT_104e4bdc = 0xffff;
        DAT_104e4bde = 0xffff;
        DAT_104e4be0 = 0xffff;
        DAT_104e4be2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_104e4bdc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
      }
      if ((DAT_104e4be4 & 1) == 0) {
        DAT_104e4be4 = DAT_104e4be4 | 1;
        DAT_104e4bdc = 0xffff;
        DAT_104e4bde = 0xffff;
        DAT_104e4be0 = 0xffff;
        DAT_104e4be2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_104e4bdc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_104e4be4 & 1) == 0) {
        DAT_104e4be4 = DAT_104e4be4 | 1;
        DAT_104e4bdc = 0xffff;
        DAT_104e4bde = 0xffff;
        DAT_104e4be0 = 0xffff;
        DAT_104e4be2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_104e4bdc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_104e4be4 & 1) == 0) {
        DAT_104e4be4 = DAT_104e4be4 | 1;
        DAT_104e4bdc = 0xffff;
        DAT_104e4bde = 0xffff;
        DAT_104e4be0 = 0xffff;
        DAT_104e4be2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_104e4bdc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_104e4be4 & 1) == 0) {
        DAT_104e4be4 = DAT_104e4be4 | 1;
        DAT_104e4bdc = 0xffff;
        DAT_104e4bde = 0xffff;
        DAT_104e4be0 = 0xffff;
        DAT_104e4be2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_104e4bdc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      if ((DAT_104e4be4 & 1) == 0) {
        DAT_104e4be4 = DAT_104e4be4 | 1;
        DAT_104e4bdc = 0xffff;
        DAT_104e4bde = 0xffff;
        DAT_104e4be0 = 0xffff;
        DAT_104e4be2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_104e4bdc;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_104e4be4 & 1) == 0) {
          DAT_104e4be4 = DAT_104e4be4 | 1;
          DAT_104e4bdc = 0xffff;
          DAT_104e4bde = 0xffff;
          DAT_104e4be0 = 0xffff;
          DAT_104e4be2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_104e4bdc;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        uVar3 = puVar4[1];
        if ((DAT_104e4be4 & 1) == 0) {
          DAT_104e4be4 = DAT_104e4be4 | 1;
          DAT_104e4bdc = 0xffff;
          DAT_104e4bde = 0xffff;
          DAT_104e4be0 = 0xffff;
          DAT_104e4be2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_104e4bdc;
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
          if ((DAT_104e4be4 & 1) == 0) {
            DAT_104e4be4 = DAT_104e4be4 | 1;
            DAT_104e4bdc = 0xffff;
            DAT_104e4bde = 0xffff;
            DAT_104e4be0 = 0xffff;
            DAT_104e4be2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_104e4bdc;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
          }
          if ((DAT_104e4be4 & 1) == 0) {
            DAT_104e4be4 = DAT_104e4be4 | 1;
            DAT_104e4bdc = 0xffff;
            DAT_104e4bde = 0xffff;
            DAT_104e4be0 = 0xffff;
            DAT_104e4be2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_104e4bdc;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
          }
          if (puVar4[1] == param_2) {
            FUN_1004bd00(uVar8);
            iVar5 = FUN_1004b120(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_1004b120(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_1004be00(uVar7);
        }
      }
      else {
        if ((DAT_104e4be4 & 1) == 0) {
          DAT_104e4be4 = DAT_104e4be4 | 1;
          DAT_104e4bdc = 0xffff;
          DAT_104e4bde = 0xffff;
          DAT_104e4be0 = 0xffff;
          DAT_104e4be2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_104e4bdc;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        uVar3 = *puVar6;
        if ((DAT_104e4be4 & 1) == 0) {
          DAT_104e4be4 = DAT_104e4be4 | 1;
          DAT_104e4bdc = 0xffff;
          DAT_104e4bde = 0xffff;
          DAT_104e4be0 = 0xffff;
          DAT_104e4be2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_104e4bdc;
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
          if ((DAT_104e4be4 & 1) == 0) {
            DAT_104e4be4 = DAT_104e4be4 | 1;
            DAT_104e4bdc = 0xffff;
            DAT_104e4bde = 0xffff;
            DAT_104e4be0 = 0xffff;
            DAT_104e4be2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_104e4bdc;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
          }
          if ((DAT_104e4be4 & 1) == 0) {
            DAT_104e4be4 = DAT_104e4be4 | 1;
            DAT_104e4bdc = 0xffff;
            DAT_104e4bde = 0xffff;
            DAT_104e4be0 = 0xffff;
            DAT_104e4be2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_104e4bdc;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
          }
          if (*puVar6 == param_2) {
            FUN_1004be00(uVar8);
            iVar5 = FUN_1004b120(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_1004b120(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_1004bd00(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0x14) = 1;
  return;
}



void __fastcall FUN_1004c890(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  while (0 < iVar1) {
    iVar1 = **(int **)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 0x18) + -1;
    if (0 < iVar2) {
      _memmove(*(void **)(param_1 + 0xc),(void *)((int)*(void **)(param_1 + 0xc) + 4),iVar2 * 4);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    FUN_100012f0(*(undefined4 *)(iVar1 + 0x80));
    FUN_100012f0(iVar1);
    iVar1 = *(int *)(param_1 + 0x18);
  }
  return;
}



void __fastcall thunk_FUN_1004c890(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  while (0 < iVar1) {
    iVar1 = **(int **)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 0x18) + -1;
    if (0 < iVar2) {
      _memmove(*(void **)(param_1 + 0xc),(void *)((int)*(void **)(param_1 + 0xc) + 4),iVar2 * 4);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    FUN_100012f0(*(undefined4 *)(iVar1 + 0x80));
    FUN_100012f0(iVar1);
    iVar1 = *(int *)(param_1 + 0x18);
  }
  return;
}



void FUN_1004c900(undefined1 param_1)

{
  FUN_101dafa0(&param_1);
  return;
}



void __fastcall FUN_1004c920(int param_1)

{
  FUN_1004c1b0();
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



void __thiscall FUN_1004c980(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_1004c320(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0x14) = uVar2;
    FUN_1004c320(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0x14) = uVar2;
  FUN_1004c320(param_2);
  return;
}



void __fastcall FUN_1004c9f0(undefined4 *param_1)

{
  *param_1 = C_BaseFlex::vftable;
  param_1[1] = C_BaseFlex::vftable;
  param_1[2] = C_BaseFlex::vftable;
  param_1[3] = C_BaseFlex::vftable;
  param_1[0x132] = C_BaseFlex::vftable;
  FUN_100012f0(param_1[0x2a3]);
  param_1[0x28d] = 0;
  FUN_1004c1b0();
  FUN_1004c920();
  FUN_101499e0();
  FUN_101499e0();
  param_1[0x27e] = CInterpolatedVarArrayBase<float,1>::vftable;
  FUN_1013e4f0();
  FUN_100012f0(param_1[0x286]);
  FUN_100012f0(param_1[0x283]);
  FUN_10035270();
  param_1[0x27e] = IInterpolatedVar::vftable;
  param_1[0x213] = CInterpolatedVarArrayBase<Vector,0>::vftable;
  *(undefined2 *)(param_1 + 0x217) = 0;
  *(undefined2 *)((int)param_1 + 0x85a) = 0;
  FUN_100012f0(param_1[0x21b]);
  FUN_100012f0(param_1[0x218]);
  if (param_1[0x215] != 0) {
    FUN_100012f0(param_1[0x215] + -4);
  }
  param_1[0x215] = 0;
  param_1[0x213] = IInterpolatedVar::vftable;
  FUN_1001c9e0();
  FUN_101499e0();
  FUN_1003bf00();
  return;
}



undefined4 __thiscall FUN_1004cb10(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_100fc590();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1004cb40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0xa48);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_1 + 0xa3c);
    while (*piVar3 != param_2) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (iVar1 <= iVar2) {
        FUN_100608e0(iVar1,&param_2);
        return;
      }
    }
    if (iVar2 != -1) {
      return;
    }
  }
  FUN_100608e0(iVar1,&param_2);
  return;
}



void __thiscall
FUN_1004cba0(int *param_1,int param_2,int param_3,int *param_4,undefined1 param_5,int *param_6)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_48;
  int local_44;
  undefined4 uStack_3c;
  undefined1 local_38;
  undefined4 local_20;
  undefined1 local_4;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    Msg();
    return;
  }
  iVar2 = FUN_102aab10();
  if (iVar2 == 0) {
    Msg();
    return;
  }
  FUN_1004b2a0();
  _memset(&local_48,0,0x48);
  local_48 = param_3;
  local_44 = param_2;
  if (param_4 == (int *)0x0) {
    local_20 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*param_4 + 8))();
    local_20 = *puVar3;
  }
  local_38 = 0;
  local_4 = param_5;
  if (param_6 == (int *)0x0) {
    uStack_3c = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*param_6 + 8))();
    uStack_3c = *puVar3;
  }
  cVar1 = (**(code **)(*param_1 + 800))(&local_48,param_2,param_3,iVar2);
  if (cVar1 == '\0') {
    FUN_102aee40(param_2,"C_BaseFlex::AddSceneEvent:  event failed\n");
    return;
  }
  FUN_1004c2a0(param_1[0x28d],(int)register0x00000010 + -0x5c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1004ccd0(void)

{
  char *pcVar1;
  
  if ((_DAT_104e4c04 & 1) == 0) {
    _DAT_104e4c04 = _DAT_104e4c04 | 1;
    _DAT_104e4be8 = "flexsettinghdr_t";
    _DAT_104e4bf0 = 0;
    _DAT_104e4bf4 = 0;
    _DAT_104e4bf8 = 0;
    _DAT_104e4bfc = 0;
    _DAT_104e4c00 = 0;
    pcVar1 = "flexsettinghdr_t";
    do {
      _DAT_104e4bec = pcVar1;
      pcVar1 = _DAT_104e4bec + 1;
    } while (*_DAT_104e4bec != '\0');
    _DAT_104e4bec = _DAT_104e4bec + -0x103892c0;
    _atexit((_func_4879 *)&LAB_10363fa0);
  }
  _DAT_104a6878 = 0;
  _DAT_104a6870 = 0xc;
  _DAT_104a686c = &DAT_104a695c;
  return &DAT_104a686c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1004cd50(void)

{
  char *pcVar1;
  
  if ((_DAT_104e4c24 & 1) == 0) {
    _DAT_104e4c24 = _DAT_104e4c24 | 1;
    _DAT_104e4c08 = "flexsetting_t";
    _DAT_104e4c10 = 0;
    _DAT_104e4c14 = 0;
    _DAT_104e4c18 = 0;
    _DAT_104e4c1c = 0;
    _DAT_104e4c20 = 0;
    pcVar1 = "flexsetting_t";
    do {
      _DAT_104e4c0c = pcVar1;
      pcVar1 = _DAT_104e4c0c + 1;
    } while (*_DAT_104e4c0c != '\0');
    _DAT_104e4c0c = _DAT_104e4c0c + -0x103892b0;
    _atexit((_func_4879 *)&LAB_10363fb0);
  }
  _DAT_104a6890 = 0;
  _DAT_104a6888 = 6;
  _DAT_104a6884 = &DAT_104a6c04;
  return &DAT_104a6884;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1004cdd0(void)

{
  char *pcVar1;
  
  if ((_DAT_104e4c44 & 1) == 0) {
    _DAT_104e4c44 = _DAT_104e4c44 | 1;
    _DAT_104e4c28 = "flexweight_t";
    _DAT_104e4c30 = 0;
    _DAT_104e4c34 = 0;
    _DAT_104e4c38 = 0;
    _DAT_104e4c3c = 0;
    _DAT_104e4c40 = 0;
    pcVar1 = "flexweight_t";
    do {
      _DAT_104e4c2c = pcVar1;
      pcVar1 = _DAT_104e4c2c + 1;
    } while (*_DAT_104e4c2c != '\0');
    _DAT_104e4c2c = _DAT_104e4c2c + -0x103892a0;
    _atexit((_func_4879 *)&LAB_10363fc0);
  }
  _DAT_104a68a8 = 0;
  _DAT_104a68a0 = 3;
  _DAT_104a689c = &DAT_104a6d74;
  return &DAT_104a689c;
}



undefined4 * __fastcall FUN_1004ce50(undefined4 *param_1)

{
  FUN_1003d5e0();
  *param_1 = C_BaseFlex::vftable;
  param_1[1] = C_BaseFlex::vftable;
  param_1[2] = C_BaseFlex::vftable;
  param_1[3] = C_BaseFlex::vftable;
  param_1[0x132] = C_BaseFlex::vftable;
  param_1[0x213] = CInterpolatedVarArrayBase<Vector,0>::vftable;
  param_1[0x215] = 0;
  *(undefined2 *)(param_1 + 0x216) = 0;
  *(undefined2 *)((int)param_1 + 0x85a) = 0;
  *(undefined2 *)(param_1 + 0x217) = 0;
  *(undefined2 *)((int)param_1 + 0x85e) = 0x10;
  FUN_10045010(4);
  param_1[0x21c] = 0;
  param_1[0x219] = 0;
  param_1[0x21d] = "C_BaseFlex::m_iv_viewtarget";
  param_1[0x214] = 0;
  *(undefined1 *)(param_1 + 0x21a) = 1;
  *(undefined1 *)((int)param_1 + 0x869) = 0;
  param_1[0x218] = 0;
  param_1[0x21b] = 0;
  param_1[0x213] = CInterpolatedVar<Vector>::vftable;
  FUN_10041840(1);
  param_1[0x27e] = CInterpolatedVarArrayBase<float,1>::vftable;
  param_1[0x280] = 0;
  *(undefined2 *)(param_1 + 0x281) = 0;
  *(undefined2 *)((int)param_1 + 0xa06) = 0;
  *(undefined2 *)(param_1 + 0x282) = 0;
  *(undefined2 *)((int)param_1 + 0xa0a) = 0x10;
  FUN_10031ef0(4);
  param_1[0x287] = 0;
  param_1[0x284] = 0;
  param_1[0x288] = "C_BaseFlex:m_iv_flexWeight";
  param_1[0x27f] = 0;
  *(undefined1 *)(param_1 + 0x285) = 1;
  *(undefined1 *)((int)param_1 + 0xa15) = 0;
  param_1[0x283] = 0;
  param_1[0x286] = 0;
  param_1[0x27e] = CInterpolatedVarArray<float,96>::vftable;
  FUN_10030250(0x60);
  param_1[0x28a] = 0;
  param_1[0x28b] = 0;
  param_1[0x28c] = 0;
  param_1[0x28d] = 0;
  param_1[0x28e] = 0;
  param_1[0x28f] = 0;
  param_1[0x290] = 0;
  param_1[0x291] = 0;
  param_1[0x292] = 0;
  param_1[0x293] = 0;
  param_1[0x294] = &LAB_101288e0;
  param_1[0x295] = 0;
  param_1[0x296] = 0;
  param_1[0x297] = 0;
  *(undefined2 *)(param_1 + 0x298) = 0xffff;
  *(undefined2 *)(param_1 + 0x299) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xa62) = 0;
  *(undefined2 *)((int)param_1 + 0xa66) = 0xffff;
  param_1[0x29a] = param_1[0x295];
  FUN_10048f90(param_1 + 0x210,param_1 + 0x213,0x11,0);
  FUN_1004a800("phonemes");
  param_1[0x2a3] = 0;
  return param_1;
}



void __thiscall FUN_1004d030(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  void *_Dst;
  int iVar7;
  undefined4 local_10;
  int local_c;
  uint local_8;
  void *local_4;
  
  iVar3 = param_2;
  iVar7 = 0;
  local_c = param_2;
  local_8 = 0;
  local_4 = (void *)0x0;
  sVar4 = FUN_1004c0a0(&local_c);
  if (sVar4 != -1) {
    FUN_100012f0(local_4);
    return;
  }
  local_8 = *(uint *)(iVar3 + 0x60);
  local_4 = (void *)FUN_10001310(-(uint)((int)((ulonglong)local_8 * 4 >> 0x20) != 0) |
                                 (uint)((ulonglong)local_8 * 4));
  _memset(local_4,0,local_8 * 4);
  if (0 < *(int *)(iVar3 + 0x60)) {
    do {
      iVar1 = iVar7 * 4;
      uVar5 = FUN_1004a950(*(int *)(*(int *)(iVar3 + 100) + iVar1 + iVar3) + iVar3);
      iVar7 = iVar7 + 1;
      *(undefined4 *)(iVar1 + (int)local_4) = uVar5;
    } while (iVar7 < *(int *)(iVar3 + 0x60));
  }
  FUN_1004baf0(&local_c,&local_10,&param_2);
  uVar6 = FUN_1004bc00();
  FUN_1004c980(uVar6 & 0xffff,local_10,param_2);
  *(short *)(param_1 + 0xa62) = *(short *)(param_1 + 0xa62) + 1;
  piVar2 = (int *)(*(int *)(param_1 + 0xa54) + 8 + (uVar6 & 0xffff) * 0x14);
  if (piVar2 != (int *)0x0) {
    *piVar2 = local_c;
    FUN_100012f0(piVar2[2]);
    _Dst = (void *)FUN_10001310(-(uint)((int)((ulonglong)local_8 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)local_8 * 4));
    piVar2[2] = (int)_Dst;
    _memcpy(_Dst,local_4,local_8 * 4);
    piVar2[1] = local_8;
  }
  FUN_100012f0(local_4);
  return;
}



undefined4 __thiscall FUN_1004d190(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  local_c = param_2;
  uVar1 = FUN_1004c0a0(&local_c);
  uVar1 = uVar1 & 0xffff;
  if (uVar1 == 0xffff) {
    uVar2 = FUN_10040ff0();
    uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))(uVar2);
    Warning("Unable to find mapping for flexcontroller %i, settings %p on %i/%s\n",param_3,param_2,
            uVar2);
    FUN_1004d030(param_2);
    uVar1 = FUN_1004c0a0(&local_c);
    uVar1 = uVar1 & 0xffff;
    if (uVar1 == 0xffff) {
      Error("CBaseFlex::FlexControllerLocalToGlobal failed!\n");
    }
  }
  uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa54) + 0x10 + uVar1 * 0x14) + param_3 * 4);
  FUN_100012f0(local_4);
  return uVar2;
}



void FUN_1004d250(char *param_1,float param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  
  piVar4 = (int *)0x0;
  iVar5 = 0;
  if (0 < *(int *)(param_3 + 0x4c)) {
    iVar3 = 0;
    do {
      piVar4 = (int *)(*(int *)(param_3 + 0x50) + iVar3 + param_3);
      if ((piVar4 != (int *)0x0) &&
         (iVar2 = __stricmp((char *)(*piVar4 + (int)piVar4),param_1), iVar2 == 0)) break;
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0x18;
    } while (iVar5 < *(int *)(param_3 + 0x4c));
  }
  if (iVar5 < *(int *)(param_3 + 0x4c)) {
    iVar5 = piVar4[2];
    if (((undefined4 *)(piVar4[5] + (int)piVar4) != (undefined4 *)0x0) &&
       (puVar6 = (undefined4 *)(piVar4[5] + (int)piVar4), 0 < iVar5)) {
      do {
        iVar3 = FUN_1004d190(param_3,*puVar6);
        fVar1 = (float)puVar6[2] * param_2;
        if (fVar1 <= 1.0) {
          if (fVar1 < 0.0) {
            fVar1 = 0.0;
          }
        }
        else {
          fVar1 = 1.0;
        }
        iVar5 = iVar5 + -1;
        *(float *)(&DAT_104e36e8 + iVar3 * 4) =
             (1.0 - fVar1) * *(float *)(&DAT_104e36e8 + iVar3 * 4) + (float)puVar6[1] * fVar1;
        puVar6 = puVar6 + 3;
      } while (iVar5 != 0);
    }
  }
  return;
}



undefined4 __thiscall FUN_1004d310(int param_1,int param_2,char *param_3,char param_4)

{
  char cVar1;
  char *_Str1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int aiStack_128 [2];
  undefined4 local_10c [2];
  char local_104 [232];
  int iStack_1c;
  
  iVar4 = -(int)param_3;
  do {
    cVar1 = *param_3;
    param_3[(int)(local_104 + iVar4)] = cVar1;
    param_3 = param_3 + 1;
  } while (cVar1 != '\0');
  aiStack_128[1] = 0x1004d33d;
  FUN_102c5240();
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      _Str1 = *(char **)(*(int *)(param_1 + 0xc) + iVar4 * 4);
      if (_Str1 != (char *)0x0) {
        aiStack_128[1] = 0x1004d35c;
        iVar2 = __stricmp(_Str1,local_104);
        if (iVar2 == 0) {
          if (param_2 != 0) {
            FUN_1004d030();
          }
          return *(undefined4 *)(_Str1 + 0x80);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x18));
  }
  if (param_4 != '\0') {
    aiStack_128[1] = 0;
    aiStack_128[0] = 0;
    local_10c[0] = 0;
    iVar4 = *DAT_104f31c8;
    uVar3 = FUN_1009e470("expressions/%s.vfe",local_104,&DAT_10389ac0,local_10c);
    iVar4 = (**(code **)(iVar4 + 0x114))(uVar3);
    if (iVar4 != 0) {
      iVar4 = FUN_10001310(0x84);
      aiStack_128[0] = iVar4;
      FUN_102c53f0(iVar4,aiStack_128 + 1,0x80);
      *(undefined4 *)(iVar4 + 0x80) = 0;
      FUN_100608e0(*(undefined4 *)(param_1 + 0x18),aiStack_128);
      if (iStack_1c != 0) {
        FUN_1004d030(*(undefined4 *)(iVar4 + 0x80));
      }
      return *(undefined4 *)(iVar4 + 0x80);
    }
  }
  return 0;
}



int __thiscall FUN_1004d460(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint3 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  piVar4 = (int *)(param_2 + 0x44);
  do {
    piVar4[3] = 0;
    *(undefined1 *)(piVar4 + 2) = 0;
    if (*(char *)((int)piVar4 + -3) == '\0') {
      *(undefined1 *)((int)piVar4 + -3) = 1;
      iVar1 = FUN_1004d310(param_1,piVar4 + -0x11,0);
      *piVar4 = iVar1;
    }
    iVar1 = *piVar4;
    piVar4[1] = 0;
    if (iVar1 != 0) {
      if (((param_3 < 0) || (*(int *)(iVar1 + 0x58) <= param_3)) ||
         (iVar3 = *(int *)(*(int *)(iVar1 + 0x5c) + param_3 * 4 + iVar1), iVar3 == -1)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar1 + 0x50) + iVar3 * 0x18 + iVar1;
      }
      piVar4[1] = iVar3;
    }
    uVar2 = (uint3)((uint)iVar1 >> 8);
    if (((char)piVar4[-1] != '\0') && ((iVar1 == 0 || (piVar4[1] == 0)))) {
      return CONCAT31(uVar2,1);
    }
    if (piVar4[1] != 0) {
      *(undefined1 *)(piVar4 + 2) = 1;
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 0x15;
  } while (iVar5 < 3);
  return (uint)uVar2 << 8;
}



undefined4 __thiscall FUN_1004d510(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  cVar1 = FUN_102aaa90();
  if (cVar1 != '\0') {
    iVar2 = FUN_102aa950();
    iVar3 = FUN_102aa9d0();
    if ((iVar2 != 0) && (iVar3 != 0)) {
      iVar2 = FUN_1004d310(param_1,iVar2,1);
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_102af200();
        fVar4 = (float10)FUN_102ac8f0((float)fVar4);
        FUN_1004d250(iVar3,(float)fVar4,iVar2,*(char *)(param_2 + 0x10) == '\0');
      }
    }
  }
  return 1;
}



undefined4 __thiscall
FUN_1004d590(int *param_1,char param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102aa8e0();
  switch(uVar1) {
  case 2:
    if (param_2 == '\0') {
      uVar1 = FUN_1004d510(param_3,param_4,param_5);
      return uVar1;
    }
    break;
  default:
    return 0;
  case 5:
    if (*(char *)(param_3 + 0x44) == '\0') {
      return 0;
    }
    break;
  case 7:
    if (*(char *)(param_3 + 0x44) == '\0') {
      return 0;
    }
    if (param_2 == '\0') {
      uVar1 = (**(code **)(*param_1 + 0x32c))(param_3,param_4,param_5);
      return uVar1;
    }
    break;
  case 10:
    if (param_2 != '\0') {
      uVar1 = FUN_1004c070(param_3,param_4,param_5);
      return uVar1;
    }
  }
  return 1;
}



undefined1 FUN_1004d650(void)

{
  FUN_1004d310(0,"phonemes",1);
  FUN_1004d310(0,"phonemes_weak",1);
  FUN_1004d310(0,"phonemes_strong",1);
  return 1;
}



void FUN_1004d690(int param_1,undefined4 param_2,int param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  
  cVar3 = FUN_1004d460(param_1,param_3);
  if (cVar3 == '\0') {
    FUN_1004a8a0(param_1,param_2);
    pfVar6 = (float *)(param_1 + 0x50);
    param_1 = 3;
    do {
      if (((((*(char *)(pfVar6 + -1) != '\0') && (*pfVar6 != 0.0)) &&
           (fVar2 = pfVar6[-3], -1 < param_3)) &&
          ((param_3 < *(int *)((int)fVar2 + 0x58) &&
           (iVar4 = *(int *)(*(int *)((int)fVar2 + 0x5c) + param_3 * 4 + (int)fVar2), iVar4 != -1)))
          ) && (iVar4 = *(int *)((int)fVar2 + 0x50) + iVar4 * 0x18 + (int)fVar2, iVar4 != 0)) {
        puVar7 = (undefined4 *)(*(int *)(iVar4 + 0x14) + iVar4);
        iVar4 = *(int *)(iVar4 + 8);
        if ((puVar7 != (undefined4 *)0x0) && (0 < iVar4)) {
          do {
            iVar5 = FUN_1004d190(fVar2,*puVar7);
            pfVar1 = (float *)(puVar7 + 1);
            puVar7 = puVar7 + 3;
            iVar4 = iVar4 + -1;
            *(float *)(&DAT_104e36e8 + iVar5 * 4) =
                 *pfVar1 * *pfVar6 * param_4 + *(float *)(&DAT_104e36e8 + iVar5 * 4);
          } while (iVar4 != 0);
        }
      }
      pfVar6 = pfVar6 + 0x15;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_1004d760(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5,
            float param_6,undefined4 param_7)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  
  if ((*(int *)(param_1 + 0x7c8) == 0) &&
     (iVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x28))(), iVar6 != 0)) {
    FUN_10030c10();
  }
  piVar1 = *(int **)(param_1 + 0x7c8);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    iVar6 = FUN_102d3060();
    iVar9 = 0;
    if (0 < iVar6) {
      do {
        pfVar7 = (float *)FUN_1014afb0(iVar9);
        if ((*pfVar7 < param_5) && (param_5 < pfVar7[1])) {
          if ((*(uint *)(*piVar1 + 0x98) & 0x1000) == 0) {
            uVar2 = *(uint *)(param_1 + 0x524);
            if ((uVar2 & 0x400) == 0) {
              if ((uVar2 & 0x800) == 0) {
                if ((uVar2 & 0x1000) == 0) {
                  if ((uVar2 & 0x2000) == 0) goto LAB_1004d936;
                  iVar8 = 0;
                  if ((_DAT_104e4a04 & 0x200) != 0) {
                    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
                  }
                  iVar8 = *(int *)((iVar8 + 3) * 0x10 + DAT_104e4a0c);
                  bVar12 = SBORROW4(iVar8,3);
                  bVar11 = iVar8 + -3 < 0;
                  bVar10 = iVar8 == 3;
                }
                else {
                  iVar8 = 0;
                  if ((_DAT_104e4a04 & 0x200) != 0) {
                    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
                  }
                  iVar8 = *(int *)((iVar8 + 3) * 0x10 + DAT_104e4a0c);
                  bVar12 = SBORROW4(iVar8,2);
                  bVar11 = iVar8 + -2 < 0;
                  bVar10 = iVar8 == 2;
                }
              }
              else {
                iVar8 = 0;
                if ((_DAT_104e4a04 & 0x200) != 0) {
                  iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
                }
                iVar8 = *(int *)((iVar8 + 3) * 0x10 + DAT_104e4a0c);
                bVar12 = SBORROW4(iVar8,1);
                bVar11 = iVar8 + -1 < 0;
                bVar10 = iVar8 == 1;
              }
            }
            else {
              iVar8 = 0;
              if ((_DAT_104e4a04 & 0x200) != 0) {
                iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              iVar8 = *(int *)((iVar8 + 3) * 0x10 + DAT_104e4a0c);
              bVar12 = false;
              bVar11 = iVar8 < 0;
              bVar10 = iVar8 == 0;
            }
            if (bVar10 || bVar12 != bVar11) goto LAB_1004d936;
          }
          if (iVar9 < iVar6 + -1) {
            iVar8 = FUN_1014afb0(iVar9 + 1);
            if (iVar8 != 0) {
              fVar3 = *(float *)(iVar8 + 4) - param_5;
              fVar5 = pfVar7[1] - *pfVar7;
              if (fVar5 <= fVar3) {
                fVar4 = fVar5;
              }
              else {
                fVar4 = fVar3;
              }
              if (param_6 <= fVar4) {
                if (fVar5 <= fVar3) {
                  param_6 = fVar5;
                }
                else {
                  param_6 = fVar3;
                }
              }
            }
          }
        }
LAB_1004d936:
        fVar3 = (*pfVar7 - param_5) * (1.0 / param_6);
        fVar5 = (pfVar7[1] - param_5) * (1.0 / param_6);
        if ((fVar3 < 1.0) && (0.0 < fVar5)) {
          if (1.0 < fVar5) {
            fVar5 = 1.0;
          }
          if (fVar3 < 0.0) {
            fVar3 = 0.0;
          }
          FUN_1004d690(param_2,param_3,*(undefined2 *)(pfVar7 + 2),fVar5 - fVar3,param_7);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar6);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1004d9e0(int param_1,undefined4 param_2)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  int local_c;
  
  if ((0 < *(short *)(param_1 + 0x59c)) && (iVar6 = 0, 0 < *(short *)(param_1 + 0x59c))) {
    local_c = 0;
    do {
      if ((((-1 < iVar6) && (iVar6 < *(short *)(param_1 + 0x59c))) &&
          (pfVar1 = (float *)(local_c + 0x56c + param_1), pfVar1 != (float *)0x0)) &&
         ((*(char *)(pfVar1 + 2) == '\0' &&
          (iVar4 = (**(code **)(*DAT_104f319c + 0x40))(pfVar1[1]), iVar4 != 0)))) {
        fVar7 = (float10)(**(code **)(*DAT_104f319c + 0x44))(pfVar1[1]);
        fVar2 = *pfVar1;
        fVar8 = (float10)fVar2;
        fVar9 = fVar7 + (float10)2.0;
        if ((NAN(fVar9) || NAN(fVar8)) || fVar9 < fVar8 == (fVar9 == fVar8)) {
          iVar5 = 0;
          if ((_DAT_104e46fc & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar2 = fVar2 - *(float *)(iVar5 * 0x10 + 0x2c + DAT_104e4704);
          iVar5 = 0;
          if ((_DAT_104e4774 & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          uVar3 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_104e477c);
          fVar7 = (float10)FUN_1014b170(fVar2,(float)fVar7);
          FUN_1004d760(param_2,(float)fVar7,iVar4,fVar2,uVar3,0);
        }
      }
      iVar6 = iVar6 + 1;
      local_c = local_c + 0xc;
    } while (iVar6 < *(short *)(param_1 + 0x59c));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1004db50(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float fStack_14;
  float fStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  cVar2 = FUN_10248c10();
  if (cVar2 != '\0') {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"C_BaseFlex::GetToolRecordingState",0,
               "Tools",false,4);
    FUN_10035020(param_2);
    if ((param_1[0x1f2] == 0) && (iVar3 = (**(code **)(param_1[1] + 0x28))(), iVar3 != 0)) {
      FUN_10030c10();
    }
    piVar1 = (int *)param_1[0x1f2];
    if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) &&
       (_memset(&DAT_104e36e8,0,0x1000), *(int *)(*piVar1 + 0x10c) != 0)) {
      (**(code **)(*param_1 + 0x324))(1);
      iVar3 = *piVar1;
      if ((*(int *)(*(int *)(iVar3 + 0x110) + 8 + iVar3) == -1) &&
         (iVar9 = 0, 0 < *(int *)(iVar3 + 0x10c))) {
        iVar8 = 0;
        do {
          iVar3 = *(int *)(iVar3 + 0x110) + iVar8 + iVar3;
          uVar4 = FUN_1004a950(*(int *)(iVar3 + 4) + iVar3);
          *(undefined4 *)(*(int *)(*piVar1 + 0x110) + iVar8 + 8 + *piVar1) = uVar4;
          iVar3 = *piVar1;
          iVar9 = iVar9 + 1;
          iVar8 = iVar8 + 0x14;
        } while (iVar9 < *(int *)(iVar3 + 0x10c));
      }
      iVar3 = *piVar1;
      iVar9 = 0;
      if (0 < *(int *)(iVar3 + 0x10c)) {
        piVar7 = param_1 + 0x21e;
        iVar8 = 0;
        do {
          iVar3 = *(int *)(iVar3 + 0x110) + iVar8 + iVar3;
          *(int *)(&DAT_104e36e8 + *(int *)(iVar3 + 8) * 4) = *piVar7;
          iVar9 = iVar9 + 1;
          piVar7 = piVar7 + 1;
          iVar8 = iVar8 + 0x14;
          *(float *)(&DAT_104e36e8 + *(int *)(iVar3 + 8) * 4) =
               (*(float *)(iVar3 + 0x10) - *(float *)(iVar3 + 0xc)) *
               *(float *)(&DAT_104e36e8 + *(int *)(iVar3 + 8) * 4) + *(float *)(iVar3 + 0xc);
          iVar3 = *piVar1;
        } while (iVar9 < *(int *)(iVar3 + 0x10c));
      }
      (**(code **)(*param_1 + 0x324))(0);
      if (param_1[0x289] != param_1[0x29c]) {
        param_1[0x29c] = param_1[0x289];
        iVar3 = 0;
        if ((_DAT_104e4864 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        param_1[0x29b] =
             (int)(*(float *)(iVar3 * 0x10 + 0x2c + DAT_104e486c) +
                  *(float *)(PTR_DAT_104aa844 + 0xc));
      }
      if (param_1[0x29d] == -1) {
        iVar3 = FUN_1004a950("blink");
        param_1[0x29d] = iVar3;
      }
      *(undefined4 *)(&DAT_104e36e8 + param_1[0x29d] * 4) = 0;
      iVar3 = 0;
      if ((_DAT_104e4864 & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar10 = ((float10)(float)param_1[0x29b] - (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) *
               ((float10)1 / (float10)*(float *)(iVar3 * 0x10 + 0x2c + DAT_104e486c)) *
               (float10)1.5707963267948966;
      if (((float10)0 < fVar10) && (fVar10 = (float10)fcos(fVar10), (float10)0 < fVar10)) {
        *(float *)(&DAT_104e36e8 + param_1[0x29d] * 4) = (float)(SQRT(fVar10) * (float10)2.0);
        iVar3 = param_1[0x29d];
        if ((float10)1 < (float10)*(float *)(&DAT_104e36e8 + iVar3 * 4)) {
          *(float *)(&DAT_104e36e8 + iVar3 * 4) =
               (float)((float10)2.0 - (float10)*(float *)(&DAT_104e36e8 + iVar3 * 4));
        }
      }
      FUN_1004d9e0(param_1 + 0x2a4);
      (**(code **)(*param_1 + 0x314))(&fStack_14,piVar1);
      iStack_8 = param_1[0x211];
      iStack_c = param_1[0x210];
      iStack_4 = param_1[0x212];
      if ((param_1[0x29e] != -1) && (param_1[0x29f] != -1)) {
        iVar9 = *piVar1;
        iVar3 = *(int *)(iVar9 + 0x110) + param_1[0x29e] * 0x14;
        iVar8 = *(int *)(iVar3 + 8 + iVar9);
        iVar3 = iVar3 + iVar9;
        iVar9 = *(int *)(iVar9 + 0x110) + param_1[0x29f] * 0x14 + iVar9;
        if ((iVar8 != -1) && (*(int *)(iVar9 + 8) != -1)) {
          fStack_14 = *(float *)(&DAT_104e36e8 + iVar8 * 4);
          fVar10 = (float10)fStack_14;
          fStack_10 = *(float *)(&DAT_104e36e8 + *(int *)(iVar9 + 8) * 4);
          if (*(float *)(iVar3 + 0x10) != *(float *)(iVar3 + 0xc)) {
            fVar10 = (float10)FUN_1002f740(fStack_14,*(undefined4 *)(iVar3 + 0xc),
                                           *(undefined4 *)(iVar3 + 0x10),0,0x3f800000);
            fStack_14 = (float)fVar10;
          }
          fVar11 = (float10)fStack_10;
          if (*(float *)(iVar9 + 0x10) != *(float *)(iVar9 + 0xc)) {
            fVar11 = (float10)FUN_1002f740(fStack_10,*(undefined4 *)(iVar9 + 0xc),
                                           *(undefined4 *)(iVar9 + 0x10),0,0x3f800000);
            fVar10 = (float10)fStack_14;
          }
          *(float *)(&DAT_104e36e8 + iVar8 * 4) = (float)fVar10;
          *(float *)(&DAT_104e36e8 + *(int *)(iVar9 + 8) * 4) = (float)fVar11;
        }
      }
      iVar3 = *piVar1;
      iVar9 = 0;
      if (0 < *(int *)(iVar3 + 0x10c)) {
        iVar8 = 0;
        do {
          iVar5 = *(int *)(iVar3 + 0x110) + iVar8;
          iVar6 = iVar5 + iVar3;
          if (*(float *)(iVar5 + 0xc + iVar3) != *(float *)(iVar6 + 0x10)) {
            *(float *)(&DAT_104e36e8 + *(int *)(iVar6 + 8) * 4) =
                 (*(float *)(&DAT_104e36e8 + *(int *)(iVar6 + 8) * 4) - *(float *)(iVar6 + 0xc)) /
                 (*(float *)(iVar6 + 0x10) - *(float *)(iVar6 + 0xc));
          }
          iVar3 = *piVar1;
          iVar9 = iVar9 + 1;
          iVar8 = iVar8 + 0x14;
        } while (iVar9 < *(int *)(iVar3 + 0x10c));
      }
      if ((_DAT_104e4c5c & 1) == 0) {
        _DAT_104e4c5c = _DAT_104e4c5c | 1;
      }
      _DAT_104e4c50 = iStack_c;
      _DAT_104e4c54 = iStack_8;
      _DAT_104e4c48 = 0x60;
      _DAT_104e4c4c = &DAT_104e36e8;
      _DAT_104e4c58 = iStack_4;
      FUN_102c8030("baseflex",&DAT_104e4c48);
    }
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_1004dfc0(int *param_1,undefined4 param_2,int param_3,void *param_4,void *param_5)

{
  undefined4 *puVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int unaff_EBP;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 unaff_retaddr;
  undefined4 uStack_c;
  
  if ((param_1[0x1f1] == 0) && (iVar4 = (**(code **)(*param_1 + 0x28))(), iVar4 != 0)) {
    FUN_10030c10();
  }
  piVar3 = (int *)param_1[0x1f1];
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (*piVar3 == 0) {
    return;
  }
  _memset(&DAT_104e36e8,0,0x1000);
  if (*(int *)(*piVar3 + 0x10c) == 0) {
    _memset(param_4,0,param_3 * 4);
    if (param_5 == (void *)0x0) {
      return;
    }
    _memset(param_5,0,param_3 * 4);
    return;
  }
  (**(code **)(param_1[-1] + 0x324))();
  iVar4 = *piVar3;
  if ((*(int *)(*(int *)(iVar4 + 0x110) + 8 + iVar4) == -1) &&
     (iVar7 = 0, 0 < *(int *)(iVar4 + 0x10c))) {
    iVar8 = 0;
    do {
      iVar4 = *(int *)(iVar4 + 0x110) + iVar8 + iVar4;
      uVar5 = FUN_1004a950(*(int *)(iVar4 + 4) + iVar4);
      *(undefined4 *)(*(int *)(*piVar3 + 0x110) + iVar8 + 8 + *piVar3) = uVar5;
      iVar4 = *piVar3;
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x14;
    } while (iVar7 < *(int *)(iVar4 + 0x10c));
  }
  iVar4 = *piVar3;
  iVar7 = 0;
  if (0 < *(int *)(iVar4 + 0x10c)) {
    iVar8 = 0;
    piVar6 = param_1 + 0x21d;
    do {
      iVar4 = *(int *)(iVar4 + 0x110) + iVar8 + iVar4;
      *(int *)(&DAT_104e36e8 + *(int *)(iVar4 + 8) * 4) = *piVar6;
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 1;
      iVar8 = iVar8 + 0x14;
      *(float *)(&DAT_104e36e8 + *(int *)(iVar4 + 8) * 4) =
           (*(float *)(iVar4 + 0x10) - *(float *)(iVar4 + 0xc)) *
           *(float *)(&DAT_104e36e8 + *(int *)(iVar4 + 8) * 4) + *(float *)(iVar4 + 0xc);
      iVar4 = *piVar3;
    } while (iVar7 < *(int *)(iVar4 + 0x10c));
  }
  piVar6 = param_1 + -1;
  (**(code **)(param_1[-1] + 0x324))(0);
  if (param_1[0x288] != param_1[0x29b]) {
    param_1[0x29b] = param_1[0x288];
    iVar4 = 0;
    if ((_DAT_104e4864 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    param_1[0x29a] =
         (int)(*(float *)(iVar4 * 0x10 + 0x2c + DAT_104e486c) + *(float *)(PTR_DAT_104aa844 + 0xc));
  }
  if (param_1[0x29c] == -1) {
    iVar4 = FUN_1004a950("blink");
    param_1[0x29c] = iVar4;
  }
  iVar4 = 0;
  if ((_DAT_104e4864 & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar9 = (float10)*(float *)(iVar4 * 0x10 + 0x2c + DAT_104e486c);
  fVar11 = (float10)0;
  fVar10 = (float10)1;
  if (fVar9 <= fVar11) {
    fVar9 = fVar11;
  }
  else {
    fVar9 = fVar10 / fVar9;
  }
  fVar9 = ((float10)(float)param_1[0x29a] - (float10)*(float *)(PTR_DAT_104aa844 + 0xc)) * fVar9 *
          (float10)1.5707963267948966;
  if (((fVar11 < fVar9) && (fVar9 = (float10)fcos(fVar9), fVar11 < fVar9)) && (fVar9 < fVar10)) {
    fVar9 = SQRT(fVar9) * (float10)2.0;
    if ((fVar9 <= fVar10) || (fVar9 = (float10)2.0 - fVar9, fVar9 <= fVar10)) {
      if (fVar9 < fVar11) {
        fVar9 = fVar11;
      }
    }
    else {
      fVar9 = fVar10;
    }
    iVar4 = param_1[0x29c];
    fVar9 = fVar9 + (float10)*(float *)(&DAT_104e36e8 + iVar4 * 4);
    if (fVar9 <= fVar10) {
      if (fVar9 < fVar11) {
        fVar9 = (float10)0;
      }
      *(float *)(&DAT_104e36e8 + iVar4 * 4) = (float)fVar9;
    }
    else {
      *(undefined4 *)(&DAT_104e36e8 + iVar4 * 4) = 0x3f800000;
    }
  }
  fVar10 = (float10)(**(code **)(*piVar6 + 0x31c))
                              (*(undefined4 *)(&DAT_104e36e8 + param_1[0x29c] * 4));
  *(float *)(&DAT_104e36e8 + param_1[0x29c] * 4) = (float)fVar10;
  FUN_1004d9e0(param_1 + 0x2a3);
  (**(code **)(*piVar6 + 0x310))(piVar3,unaff_retaddr);
  (**(code **)(*piVar6 + 0x314))((int)register0x00000010 + -0x20,piVar3);
  if (uStack_c != 0) {
    fVar10 = (float10)1;
    if (*(float *)(PTR_DAT_104aa844 + 0x10) != 0.0) {
      fVar10 = (float10)log2((float10)0.800000011920929);
      fVar11 = (float10)1.4426950408889634 *
               (float10)0.6931471805599453 * fVar10 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10) *
               (float10)30.30303;
      fVar10 = ROUND(fVar11);
      fVar11 = (float10)f2xm1(fVar11 - fVar10);
      fVar10 = (float10)fscale((float10)1 + fVar11,fVar10);
    }
    iVar4 = *piVar3;
    iVar7 = 0;
    if (0 < *(int *)(iVar4 + 0x104)) {
      do {
        puVar1 = (undefined4 *)(uStack_c + iVar7 * 4);
        pfVar2 = (float *)(param_1[0x2a2] + iVar7 * 4);
        iVar7 = iVar7 + 1;
        *pfVar2 = (float)((float10)*pfVar2 * fVar10 +
                         (float10)*(float *)((unaff_EBP - uStack_c) + (int)puVar1) *
                         ((float10)1 - fVar10));
        *puVar1 = *(undefined4 *)(param_1[0x2a2] + -4 + iVar7 * 4);
      } while (iVar7 < *(int *)(iVar4 + 0x104));
    }
  }
  return;
}



void __fastcall FUN_1004e380(int param_1)

{
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  return;
}



void __fastcall FUN_1004e390(int param_1)

{
  *(undefined4 *)(param_1 + 0x14c) = 0;
  return;
}



undefined1 __fastcall FUN_1004e3a0(int param_1)

{
  return *(undefined1 *)(param_1 + 0xa4);
}



undefined1 __fastcall FUN_1004e3b0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x140);
}



undefined4 __fastcall FUN_1004e3c0(int param_1)

{
  if (0.0 < *(float *)(param_1 + 0x14c)) {
    return 1;
  }
  return 0;
}



uint __fastcall FUN_1004e3e0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x130);
  if ((((int)uVar1 < 1) || (*(int *)(param_1 + 0x134) < (int)uVar1)) &&
     ((uVar1 = *(uint *)(param_1 + 0x138), (int)uVar1 < 1 ||
      (*(int *)(param_1 + 0x13c) < (int)uVar1)))) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



undefined4 __fastcall FUN_1004e410(int param_1)

{
  return *(undefined4 *)(param_1 + 300);
}



void __thiscall FUN_1004e420(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xa0) = param_2;
  return;
}



undefined1 __fastcall FUN_1004e430(int param_1)

{
  return *(undefined1 *)(param_1 + 0xa0);
}



void __fastcall FUN_1004e440(int param_1)

{
  *(undefined1 *)(param_1 + 0xa1) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  return;
}



void __fastcall FUN_1004e460(int param_1)

{
  *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + 1;
  return;
}



void __fastcall FUN_1004e470(int param_1)

{
  *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
  return;
}



void __fastcall FUN_1004e480(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xa1) == '\0') {
    iVar1 = param_1 + 0xc;
    FUN_10076320(iVar1);
    FUN_100769a0(iVar1);
    *(undefined1 *)(param_1 + 0xa1) = 1;
  }
  return;
}



undefined1 __fastcall FUN_1004e4b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1020c660(*(undefined4 *)(param_1 + 0x35c));
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined1 *)(iVar1 + 0x23);
}



void __thiscall FUN_1004e4d0(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar2 = (byte *)(param_1 + 0x5c);
  pbVar4 = param_2;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_1004e500:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_1004e505;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_1004e500;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_1004e505:
  if (iVar3 != 0) {
    iVar3 = (param_1 + 0x5c) - (int)param_2;
    do {
      bVar1 = *param_2;
      param_2[iVar3] = bVar1;
      param_2 = param_2 + 1;
    } while (bVar1 != 0);
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  return;
}



void __thiscall FUN_1004e530(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar2 = (byte *)(param_1 + 0x15c);
  pbVar4 = param_2;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_1004e561:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_1004e566;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_1004e561;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_1004e566:
  if (iVar3 != 0) {
    iVar3 = (param_1 + 0x15c) - (int)param_2;
    do {
      bVar1 = *param_2;
      param_2[iVar3] = bVar1;
      param_2 = param_2 + 1;
    } while (bVar1 != 0);
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  }
  return;
}



void __thiscall FUN_1004e590(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  pcVar3 = (char *)(param_2 + 2);
  iVar2 = 8 - (int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)param_1 + iVar2] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  param_1[0x22] = param_2[0x22];
  return;
}



uint __fastcall FUN_1004e5d0(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  if ((DAT_104eb5a4 & 0x1000) == 0) {
    iVar1 = 0;
    if ((DAT_104eb5a4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    pcVar2 = *(char **)(iVar1 * 0x10 + 0x24 + DAT_104eb5ac);
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
      return (uint)pcVar2 & 0xffffff00;
    }
    if ((DAT_104eb5a4 & 0x1000) == 0) {
      iVar1 = 0;
      if ((DAT_104eb5a4 & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      pcVar2 = *(char **)(iVar1 * 0x10 + 0x24 + DAT_104eb5ac);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = "";
      }
      goto LAB_1004e654;
    }
  }
  pcVar2 = "FCVAR_NEVER_AS_STRING";
LAB_1004e654:
  iVar1 = FUN_102c4f60(param_1 + 0xc,pcVar2);
  return (uint)(iVar1 != 0);
}



ushort __fastcall FUN_1004e670(int param_1)

{
  float fVar1;
  ushort uVar2;
  
  fVar1 = *(float *)(param_1 + 0x14c);
  uVar2 = (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
  if (fVar1 != 0.0) {
    fVar1 = *(float *)(param_1 + 0x144);
    uVar2 = (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
    if (fVar1 != 0.0) {
      if (*(float *)(param_1 + 0x148) + *(float *)(param_1 + 0x144) <
          *(float *)(PTR_DAT_104aa844 + 0xc)) {
        FUN_1004a6a0(param_1 + 0xa5,"Timed out.");
      }
      if (*(float *)(PTR_DAT_104aa844 + 0xc) <=
          *(float *)(param_1 + 0x148) + *(float *)(param_1 + 0x144)) {
        return 0;
      }
      return 1;
    }
  }
  return uVar2;
}



void __fastcall FUN_1004e6f0(int param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = "None given.";
  *(undefined1 *)(param_1 + 0xa1) = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  do {
    cVar1 = *pcVar2;
    pcVar2[param_1 + -0x10389cb7] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  *(undefined4 *)(param_1 + 0x128) = 1000;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined1 *)(param_1 + 0x140) = 0;
  pcVar2 = "Instructor.LessonStart";
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(undefined4 *)(param_1 + 0x14c) = 0;
  do {
    cVar1 = *pcVar2;
    pcVar2[param_1 + -0x10389bf4] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return;
}



void __thiscall FUN_1004e790(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (param_1 + 0xa5) - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[iVar2] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  *(undefined1 *)(param_1 + 0xa4) = 0;
  return;
}



void __fastcall FUN_1004e7c0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  
  uVar7 = *(uint *)(param_1 + 0x2d4);
  if (((uVar7 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4) + 4) == uVar7 >> 0xc)) &&
     (piVar8 = *(int **)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4), piVar8 != (int *)0x0)) {
    *(undefined1 *)(param_1 + 0x358) = 1;
    iVar9 = FUN_1020d650();
    *(int *)(param_1 + 0x35c) = iVar9;
    if (iVar9 == -1) {
      FUN_1004e790("Could not get a handle for new locator target. Too many targets in use!");
      return;
    }
    pfVar10 = (float *)FUN_1020c660(iVar9);
    pfVar11 = (float *)(**(code **)(*piVar8 + 0x28))();
    fVar1 = *pfVar11;
    fVar2 = *(float *)(param_1 + 0x56c);
    fVar3 = *(float *)(param_1 + 0x570);
    fVar4 = pfVar11[1];
    fVar5 = *(float *)(param_1 + 0x574);
    fVar6 = pfVar11[2];
    pfVar10[0x9a] = (float)(param_1 + 0x254);
    *pfVar10 = fVar1 + fVar2;
    pfVar10[0x99] = (float)(param_1 + 0x1d4);
    pfVar10[1] = fVar3 + fVar4;
    pfVar10[2] = fVar5 + fVar6;
    FUN_1004e4d0(param_1 + 0x364);
    FUN_1004e530(param_1 + 0x468);
    *(undefined1 *)((int)pfVar10 + 0x23) = *(undefined1 *)(param_1 + 0x360);
    iVar9 = FUN_100579a0();
    if ((iVar9 != 0) && (iVar12 = FUN_101b1450(), iVar9 == iVar12)) {
      pfVar10[0x98] = (float)((uint)pfVar10[0x98] | 0x20);
      FUN_1020d090(*(undefined4 *)(param_1 + 0x35c));
      return;
    }
    pfVar10[0x98] = (float)((uint)pfVar10[0x98] | 2);
    FUN_1020d090(*(undefined4 *)(param_1 + 0x35c));
  }
  return;
}



void __fastcall FUN_1004e8f0(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x35c)) {
    FUN_1020c610(*(int *)(param_1 + 0x35c));
    *(undefined4 *)(param_1 + 0x35c) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x57c) = 0;
  return;
}



void __fastcall FUN_1004e920(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  undefined *puVar10;
  float *pfVar11;
  undefined *puVar12;
  undefined *puVar13;
  
  uVar7 = *(uint *)(param_1 + 0x2d4);
  if (((uVar7 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4) + 4) != uVar7 >> 0xc)) ||
     (piVar8 = *(int **)(PTR_DAT_104aad70 + (uVar7 & 0xfff) * 0x10 + 4), piVar8 == (int *)0x0)) {
    if (*(char *)(param_1 + 0x358) != '\0') {
      FUN_1004e790("Lost our icon target handle returned NULL.");
      return;
    }
  }
  else {
    pfVar9 = (float *)FUN_1020c660(*(undefined4 *)(param_1 + 0x35c));
    if (pfVar9 == (float *)0x0) {
      if (((*(int *)(param_1 + 0x130) < 1) ||
          (*(int *)(param_1 + 0x134) < *(int *)(param_1 + 0x130))) &&
         ((*(int *)(param_1 + 0x138) < 1 || (*(int *)(param_1 + 0x13c) < *(int *)(param_1 + 0x138)))
         )) {
        puVar13 = &DAT_10389e58;
      }
      else {
        puVar13 = &DAT_10389e5c;
      }
      puVar12 = &DAT_10389e5c;
      if (*(float *)(param_1 + 0x14c) <= 0.0) {
        puVar12 = &DAT_10389e58;
      }
      puVar10 = &DAT_10389e5c;
      if (*(char *)(param_1 + 0xa0) == '\0') {
        puVar10 = &DAT_10389e58;
      }
      Warning("Problem in lesson %s: Locator_GetTargetFromHandle returned null for handle %d.\n IsInstanceActive: %s. IsInstructing: %s. IsLearned: %s\n"
              ,param_1 + 0xc,*(undefined4 *)(param_1 + 0x35c),puVar10,puVar12,puVar13);
      FUN_1004e790("Lost locator target handle.");
    }
    else {
      pfVar11 = (float *)(**(code **)(*piVar8 + 0x10c))();
      fVar1 = *(float *)(param_1 + 0x56c);
      fVar2 = *pfVar11;
      fVar3 = *(float *)(param_1 + 0x570);
      fVar4 = pfVar11[1];
      fVar5 = *(float *)(param_1 + 0x574);
      fVar6 = pfVar11[2];
      pfVar9[0x9a] = (float)(param_1 + 0x254);
      *pfVar9 = fVar1 + fVar2;
      pfVar9[0x99] = (float)(param_1 + 0x1d4);
      pfVar9[1] = fVar3 + fVar4;
      pfVar9[2] = fVar5 + fVar6;
      FUN_1004e4d0(param_1 + 0x364);
      FUN_1004e530(param_1 + 0x468);
      *(undefined1 *)((int)pfVar9 + 0x23) = *(undefined1 *)(param_1 + 0x360);
      pfVar9[5] = *(float *)(PTR_DAT_104aa844 + 4);
      if (*(float *)(param_1 + 0x57c) == 0.0) {
        if (*(char *)((int)pfVar9 + 0x21) != '\0') {
          *(undefined4 *)(param_1 + 0x57c) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
          if (*(char *)(param_1 + 0x362) != '\0') {
            pfVar9[0x98] = (float)((uint)pfVar9[0x98] | 0x40);
          }
          if (*(char *)(param_1 + 0x363) != '\0') {
            pfVar9[0x98] = (float)((uint)pfVar9[0x98] | 0x80);
            return;
          }
        }
      }
      else {
        if (*(char *)((int)pfVar9 + 0x21) == '\0') {
          *(undefined4 *)(param_1 + 0x57c) = 0;
          return;
        }
        if ((2.0 <= *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x14c)) &&
           (1.0 <= *(float *)(PTR_DAT_104aa844 + 0xc) - *(float *)(param_1 + 0x57c))) {
          FUN_1004e480();
          return;
        }
      }
    }
  }
  return;
}



undefined4 __fastcall FUN_1004eb40(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  
  if (0.0 < *(float *)(param_1 + 0x578)) {
    piVar2 = (int *)FUN_100579a0();
    uVar1 = *(uint *)(param_1 + 0x2d4);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    if ((piVar2 != (int *)0x0) && (piVar5 != (int *)0x0)) {
      uVar3 = (**(code **)(*piVar5 + 0x28))();
      (**(code **)(*piVar2 + 0x28))(uVar3);
      fVar6 = (float10)FUN_10040a60(uVar3);
      if ((float10)*(float *)(param_1 + 0x578) < fVar6) {
        return 0;
      }
    }
  }
  if ((((*(char *)(param_1 + 0x361) == '\0') && (-1 < *(int *)(param_1 + 0x35c))) &&
      (iVar4 = FUN_1020c660(*(int *)(param_1 + 0x35c)), iVar4 != 0)) &&
     (*(char *)(iVar4 + 0x22) != '\0')) {
    return 0;
  }
  return 1;
}



undefined4 FUN_1004ebf0(char *param_1)

{
  int iVar1;
  
  iVar1 = __stricmp(param_1,"LOCAL_PLAYER");
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = __stricmp(param_1,"DISTANCE");
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = __stricmp(param_1,"UPDATE_INTERVAL");
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = __stricmp(param_1,"ENTITY1");
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = __stricmp(param_1,"ENTITY2");
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = __stricmp(param_1,"STRING1");
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = __stricmp(param_1,"STRING2");
  if (iVar1 == 0) {
    return 6;
  }
  iVar1 = __stricmp(param_1,"REFERENCE1");
  if (iVar1 == 0) {
    return 7;
  }
  iVar1 = __stricmp(param_1,"REFERENCE2");
  if (iVar1 == 0) {
    return 8;
  }
  iVar1 = __stricmp(param_1,"INTEGER1");
  if (iVar1 == 0) {
    return 9;
  }
  iVar1 = __stricmp(param_1,"INTEGER2");
  if (iVar1 == 0) {
    return 10;
  }
  iVar1 = __stricmp(param_1,"FLOAT1");
  if (iVar1 == 0) {
    return 0xb;
  }
  iVar1 = __stricmp(param_1,"FLOAT2");
  if (iVar1 == 0) {
    return 0xc;
  }
  iVar1 = __stricmp(param_1,"ICON_TARGET");
  if (iVar1 == 0) {
    return 0xd;
  }
  iVar1 = __stricmp(param_1,"VISIBLE");
  if (iVar1 == 0) {
    return 0xe;
  }
  iVar1 = __stricmp(param_1,"SHOW_WHEN_OCCLUDED");
  if (iVar1 == 0) {
    return 0xf;
  }
  iVar1 = __stricmp(param_1,"OFFSCREEN_ONCE");
  if (iVar1 == 0) {
    return 0x10;
  }
  iVar1 = __stricmp(param_1,"FORCE_CAPTION");
  if (iVar1 == 0) {
    return 0x11;
  }
  iVar1 = __stricmp(param_1,"ONSCREEN_ICON");
  if (iVar1 == 0) {
    return 0x12;
  }
  iVar1 = __stricmp(param_1,"OFFSCREEN_ICON");
  if (iVar1 == 0) {
    return 0x13;
  }
  iVar1 = __stricmp(param_1,"ICON_OFFSET");
  if (iVar1 == 0) {
    return 0x14;
  }
  iVar1 = __stricmp(param_1,"RANGE");
  if (iVar1 == 0) {
    return 0x15;
  }
  iVar1 = __stricmp(param_1,"CAPTION");
  if (iVar1 == 0) {
    return 0x16;
  }
  iVar1 = __stricmp(param_1,"BINDING");
  if (iVar1 == 0) {
    return 0x17;
  }
  iVar1 = __stricmp(param_1,"PRIORITY");
  if (iVar1 == 0) {
    return 0x18;
  }
  iVar1 = __stricmp(param_1,"CAN_OPEN_WHEN_DEAD");
  if (iVar1 == 0) {
    return 0x19;
  }
  iVar1 = __stricmp(param_1,"TIMEOUT");
  if (iVar1 == 0) {
    return 0x1a;
  }
  iVar1 = __stricmp(param_1,"START_SOUND");
  if (iVar1 == 0) {
    return 0x1b;
  }
  DevWarning("Invalid scripted lesson variable: %s\n",param_1);
  return 0x1c;
}



undefined4 FUN_1004eed0(char *param_1)

{
  int iVar1;
  
  iVar1 = __stricmp(param_1,"float");
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = __stricmp(param_1,"string");
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = __stricmp(param_1,"int");
  if (iVar1 != 0) {
    iVar1 = __stricmp(param_1,"integer");
    if (iVar1 != 0) {
      iVar1 = __stricmp(param_1,"short");
      if (iVar1 != 0) {
        iVar1 = __stricmp(param_1,"long");
        if (iVar1 != 0) {
          iVar1 = __stricmp(param_1,"bool");
          if (iVar1 == 0) {
            return 6;
          }
          iVar1 = __stricmp(param_1,"player");
          if (iVar1 == 0) {
            return 0xb;
          }
          iVar1 = __stricmp(param_1,"entity");
          if (iVar1 == 0) {
            return 0xd;
          }
          iVar1 = __stricmp(param_1,"void");
          if (iVar1 != 0) {
            iVar1 = __stricmp(param_1,"reference");
            if (iVar1 == 0) {
              return 0x15;
            }
            DevWarning("Invalid scripted lesson variable/param type: %s\n",param_1);
          }
          return 0;
        }
      }
    }
  }
  return 5;
}



undefined4 FUN_1004efe0(char *param_1)

{
  int iVar1;
  
  iVar1 = __stricmp(param_1,"set");
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = __stricmp(param_1,"add");
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = __stricmp(param_1,"subtract");
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = __stricmp(param_1,"is");
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = __stricmp(param_1,"not");
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = __stricmp(param_1,"less than");
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = __stricmp(param_1,"greater than");
  if (iVar1 == 0) {
    return 6;
  }
  iVar1 = __stricmp(param_1,"has flag");
  if (iVar1 == 0) {
    return 7;
  }
  iVar1 = __stricmp(param_1,"no flag");
  if (iVar1 == 0) {
    return 8;
  }
  iVar1 = __stricmp(param_1,"get distance");
  if (iVar1 == 0) {
    return 9;
  }
  iVar1 = __stricmp(param_1,"classname is");
  if (iVar1 == 0) {
    return 10;
  }
  iVar1 = __stricmp(param_1,"classname not");
  if (iVar1 == 0) {
    return 0xb;
  }
  iVar1 = __stricmp(param_1,"team is");
  if (iVar1 == 0) {
    return 0xc;
  }
  iVar1 = __stricmp(param_1,"team not");
  if (iVar1 == 0) {
    return 0xd;
  }
  iVar1 = __stricmp(param_1,"health less than");
  if (iVar1 == 0) {
    return 0xe;
  }
  iVar1 = __stricmp(param_1,"health greater than");
  if (iVar1 == 0) {
    return 0xf;
  }
  iVar1 = __stricmp(param_1,"weapon is");
  if (iVar1 == 0) {
    return 0x10;
  }
  iVar1 = __stricmp(param_1,"weapon not");
  if (iVar1 == 0) {
    return 0x11;
  }
  iVar1 = __stricmp(param_1,"weapon has");
  if (iVar1 == 0) {
    return 0x12;
  }
  iVar1 = __stricmp(param_1,"weapon none");
  if (iVar1 == 0) {
    return 0x13;
  }
  iVar1 = __stricmp(param_1,"use target is");
  if (iVar1 == 0) {
    return 0x14;
  }
  iVar1 = __stricmp(param_1,"use target not");
  if (iVar1 == 0) {
    return 0x15;
  }
  DevWarning("Invalid scripted lesson action: %s\n",param_1);
  return 0x16;
}



void __thiscall FUN_1004f220(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x8c);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x8c);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_1004f2d0(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] << 7);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] << 7);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_1004f380(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x94);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x94);
    *param_1 = iVar2;
  }
  return;
}



undefined4 __fastcall FUN_1004f430(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    piVar3 = *(int **)(param_1 + 0x8c);
    do {
      iVar1 = *piVar3;
      if (((*(int *)(iVar1 + 0x130) < 1) || (*(int *)(iVar1 + 0x134) < *(int *)(iVar1 + 0x130))) &&
         ((*(int *)(iVar1 + 0x138) < 1 || (*(int *)(iVar1 + 0x13c) < *(int *)(iVar1 + 0x138))))) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x98));
  }
  return 1;
}



void __fastcall FUN_1004f480(int param_1)

{
  *(undefined4 *)(param_1 + 0x2d4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x35c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2d8) = 0;
  *(undefined1 *)(param_1 + 0x358) = 0;
  *(undefined1 *)(param_1 + 0x362) = 0;
  *(undefined1 *)(param_1 + 0x363) = 0;
  *(undefined1 *)(param_1 + 0x364) = 0;
  *(undefined1 *)(param_1 + 0x468) = 0;
  *(undefined1 *)(param_1 + 0x360) = 1;
  *(undefined1 *)(param_1 + 0x361) = 1;
  *(undefined4 *)(param_1 + 0x56c) = DAT_1056cff0;
  *(undefined4 *)(param_1 + 0x570) = DAT_1056cff4;
  *(undefined4 *)(param_1 + 0x574) = DAT_1056cff8;
  *(undefined4 *)(param_1 + 0x578) = 0;
  *(undefined4 *)(param_1 + 0x57c) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool FUN_1004f500(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 float param_5)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  Color CStack_c0;
  undefined1 uStack_bf;
  undefined1 uStack_be;
  undefined1 uStack_bd;
  Color CStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  undefined1 uStack_b9;
  Color CStack_b8;
  undefined1 uStack_b7;
  undefined1 uStack_b6;
  undefined1 uStack_b5;
  Color CStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  undefined1 uStack_b1;
  Color CStack_b0;
  undefined1 uStack_af;
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  Color CStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  Color CStack_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  Color CStack_a4;
  undefined1 uStack_a3;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  Color CStack_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  Color CStack_9c;
  undefined1 uStack_9b;
  undefined1 uStack_9a;
  undefined1 uStack_99;
  Color CStack_98;
  undefined1 uStack_97;
  undefined1 uStack_96;
  undefined1 uStack_95;
  Color CStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  Color CStack_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  Color CStack_8c;
  undefined1 uStack_8b;
  undefined1 uStack_8a;
  undefined1 uStack_89;
  Color CStack_88;
  undefined1 uStack_87;
  undefined1 uStack_86;
  undefined1 uStack_85;
  Color CStack_84;
  undefined1 uStack_83;
  undefined1 uStack_82;
  undefined1 uStack_81;
  Color CStack_80;
  undefined1 uStack_7f;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  Color CStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  Color CStack_78;
  undefined1 uStack_77;
  undefined1 uStack_76;
  undefined1 uStack_75;
  Color CStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  Color CStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  Color CStack_6c;
  undefined1 uStack_6b;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  Color CStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  Color CStack_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  undefined1 uStack_61;
  Color CStack_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  Color CStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  Color CStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  undefined1 uStack_55;
  Color CStack_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  Color CStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  Color CStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  Color CStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined1 uStack_45;
  Color CStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  
  switch(param_1) {
  case 0:
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar1 = FUN_1004e5d0(), cVar1 != '\0')
       ) {
      CStack_80 = (Color)0x40;
      uStack_7f = 0x80;
      uStack_7e = 0xff;
      uStack_7d = 0xff;
      ConColorMsg(&CStack_80,"\t[%s] = [%s] ",param_2,param_4);
      CStack_44 = (Color)0xff;
      uStack_43 = 0xff;
      uStack_42 = 0xff;
      uStack_41 = 0xff;
      ConColorMsg(&CStack_44,"%f\n",(double)param_5);
    }
    *param_3 = param_5;
    return true;
  case 1:
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar1 = FUN_1004e5d0(), cVar1 != '\0')
       ) {
      CStack_b8 = (Color)0x40;
      uStack_b7 = 0x80;
      uStack_b6 = 0xff;
      uStack_b5 = 0xff;
      ConColorMsg(&CStack_b8,"\t[%s] += [%s] ",param_2,param_4);
      CStack_60 = (Color)0xff;
      uStack_5f = 0xff;
      uStack_5e = 0xff;
      uStack_5d = 0xff;
      ConColorMsg(&CStack_60,"%f\n",(double)param_5);
    }
    *param_3 = *param_3 + param_5;
    return true;
  case 2:
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar1 = FUN_1004e5d0(), cVar1 != '\0')
       ) {
      CStack_b0 = (Color)0x40;
      uStack_af = 0x80;
      uStack_ae = 0xff;
      uStack_ad = 0xff;
      ConColorMsg(&CStack_b0,"\t[%s] -= [%s] ",param_2,param_4);
      CStack_78 = (Color)0xff;
      uStack_77 = 0xff;
      uStack_76 = 0xff;
      uStack_75 = 0xff;
      ConColorMsg(&CStack_78,"%f\n",(double)param_5);
    }
    *param_3 = *param_3 - param_5;
    return true;
  case 3:
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar1 = FUN_1004e5d0(), cVar1 != '\0')
       ) {
      CStack_a8 = (Color)0x40;
      uStack_a7 = 0x80;
      uStack_a6 = 0xff;
      uStack_a5 = 0xff;
      ConColorMsg(&CStack_a8,"\t[%s] ");
      CStack_50 = (Color)0xff;
      uStack_4f = 0xff;
      uStack_4e = 0xff;
      uStack_4d = 0xff;
      ConColorMsg(&CStack_50,"%f ",(double)*param_3);
      CStack_a0 = (Color)0x40;
      uStack_9f = 0x80;
      uStack_9e = 0xff;
      uStack_9d = 0xff;
      ConColorMsg(&CStack_a0,"== [%s] ",param_4);
      CStack_70 = (Color)0xff;
      uStack_6f = 0xff;
      uStack_6e = 0xff;
      uStack_6d = 0xff;
      ConColorMsg(&CStack_70,"%f\n",(double)param_5);
    }
    if (param_5 == *param_3) {
      return true;
    }
    break;
  case 4:
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar1 = FUN_1004e5d0(), cVar1 != '\0')
       ) {
      CStack_98 = (Color)0x40;
      uStack_97 = 0x80;
      uStack_96 = 0xff;
      uStack_95 = 0xff;
      ConColorMsg(&CStack_98,"\t[%s] ");
      CStack_58 = (Color)0xff;
      uStack_57 = 0xff;
      uStack_56 = 0xff;
      uStack_55 = 0xff;
      ConColorMsg(&CStack_58,"%f ",(double)*param_3);
      CStack_90 = (Color)0x40;
      uStack_8f = 0x80;
      uStack_8e = 0xff;
      uStack_8d = 0xff;
      ConColorMsg(&CStack_90,"!= [%s] ",param_4);
      CStack_68 = (Color)0xff;
      uStack_67 = 0xff;
      uStack_66 = 0xff;
      uStack_65 = 0xff;
      ConColorMsg(&CStack_68,"%f\n",(double)param_5);
    }
    if (param_5 != *param_3) {
      return true;
    }
    break;
  case 5:
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar1 = FUN_1004e5d0(), cVar1 != '\0')
       ) {
      CStack_88 = (Color)0x40;
      uStack_87 = 0x80;
      uStack_86 = 0xff;
      uStack_85 = 0xff;
      ConColorMsg(&CStack_88,"\t[%s] ");
      CStack_48 = (Color)0xff;
      uStack_47 = 0xff;
      uStack_46 = 0xff;
      uStack_45 = 0xff;
      ConColorMsg(&CStack_48,"%f ",(double)*param_3);
      CStack_c0 = (Color)0x40;
      uStack_bf = 0x80;
      uStack_be = 0xff;
      uStack_bd = 0xff;
      ConColorMsg(&CStack_c0,"< [%s] ",param_4);
      CStack_bc = (Color)0xff;
      uStack_bb = 0xff;
      uStack_ba = 0xff;
      uStack_b9 = 0xff;
      ConColorMsg(&CStack_bc,"%f\n",(double)param_5);
    }
    if (*param_3 < param_5) {
      return true;
    }
    break;
  case 6:
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar1 = FUN_1004e5d0(), cVar1 != '\0')
       ) {
      CStack_b4 = (Color)0x40;
      uStack_b3 = 0x80;
      uStack_b2 = 0xff;
      uStack_b1 = 0xff;
      ConColorMsg(&CStack_b4,"\t[%s] ");
      CStack_ac = (Color)0xff;
      uStack_ab = 0xff;
      uStack_aa = 0xff;
      uStack_a9 = 0xff;
      ConColorMsg(&CStack_ac,"%f ",(double)*param_3);
      CStack_a4 = (Color)0x40;
      uStack_a3 = 0x80;
      uStack_a2 = 0xff;
      uStack_a1 = 0xff;
      ConColorMsg(&CStack_a4,"> [%s] ",param_4);
      CStack_9c = (Color)0xff;
      uStack_9b = 0xff;
      uStack_9a = 0xff;
      uStack_99 = 0xff;
      ConColorMsg(&CStack_9c,"%f\n",(double)param_5);
    }
    if (param_5 < *param_3) {
      return true;
    }
    break;
  case 7:
    uVar2 = FUN_10323720();
    uVar3 = FUN_10323720();
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar1 = FUN_1004e5d0(), cVar1 != '\0')
       ) {
      CStack_94 = (Color)0x40;
      uStack_93 = 0x80;
      uStack_92 = 0xff;
      uStack_91 = 0xff;
      ConColorMsg(&CStack_94,"\t([%s] ");
      CStack_8c = (Color)0xff;
      uStack_8b = 0xff;
      uStack_8a = 0xff;
      uStack_89 = 0xff;
      ConColorMsg(&CStack_8c,"%X ",uVar2);
      CStack_84 = (Color)0x40;
      uStack_83 = 0x80;
      uStack_82 = 0xff;
      uStack_81 = 0xff;
      ConColorMsg(&CStack_84,"& [%s] ",param_4);
      CStack_7c = (Color)0xff;
      uStack_7b = 0xff;
      uStack_7a = 0xff;
      uStack_79 = 0xff;
      ConColorMsg(&CStack_7c,"%X",uVar3);
      CStack_74 = (Color)0x40;
      uStack_73 = 0x80;
      uStack_72 = 0xff;
      uStack_71 = 0xff;
      ConColorMsg(&CStack_74,") != 0\n");
    }
    return (uVar3 & uVar2) != 0;
  case 8:
    uVar2 = FUN_10323720();
    uVar3 = FUN_10323720();
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar1 = FUN_1004e5d0(), cVar1 != '\0')
       ) {
      CStack_6c = (Color)0x40;
      uStack_6b = 0x80;
      uStack_6a = 0xff;
      uStack_69 = 0xff;
      ConColorMsg(&CStack_6c,"\t([%s] ");
      CStack_64 = (Color)0xff;
      uStack_63 = 0xff;
      uStack_62 = 0xff;
      uStack_61 = 0xff;
      ConColorMsg(&CStack_64,"%X ",uVar2);
      CStack_5c = (Color)0x40;
      uStack_5b = 0x80;
      uStack_5a = 0xff;
      uStack_59 = 0xff;
      ConColorMsg(&CStack_5c,"& [%s] ",param_4);
      CStack_54 = (Color)0xff;
      uStack_53 = 0xff;
      uStack_52 = 0xff;
      uStack_51 = 0xff;
      ConColorMsg(&CStack_54,"%X",uVar3);
      CStack_4c = (Color)0x40;
      uStack_4b = 0x80;
      uStack_4a = 0xff;
      uStack_49 = 0xff;
      ConColorMsg(&CStack_4c,") == 0\n");
    }
    return (uVar3 & uVar2) == 0;
  default:
    DevWarning("Invalid lesson action type used with \"%s\" variable type.");
    return false;
  }
  return false;
}



undefined1
FUN_1004fe90(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  
  piVar1 = param_3;
  param_3 = (int *)(float)*param_3;
  uVar2 = FUN_1004f500(param_1,param_2,&param_3,param_4,param_5);
  iVar3 = FUN_10323720();
  *piVar1 = iVar3;
  return uVar2;
}



undefined1
FUN_1004fee0(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5)

{
  char *pcVar1;
  undefined1 uVar2;
  
  pcVar1 = param_3;
  if (*param_3 == '\0') {
    param_3 = (char *)0x0;
  }
  else {
    param_3 = (char *)0x3f800000;
  }
  uVar2 = FUN_1004f500(param_1,param_2,&param_3,param_4,param_5);
  if ((float)param_3 == 0.0) {
    *pcVar1 = '\0';
    return uVar2;
  }
  *pcVar1 = '\x01';
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool __thiscall
FUN_1004ff40(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
            undefined4 param_6,int *param_7,char *param_8)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  Color CStack_1cc;
  undefined1 uStack_1cb;
  undefined1 uStack_1ca;
  undefined1 uStack_1c9;
  Color CStack_1c8;
  undefined1 uStack_1c7;
  undefined1 uStack_1c6;
  undefined1 uStack_1c5;
  Color CStack_1c4;
  undefined1 uStack_1c3;
  undefined1 uStack_1c2;
  undefined1 uStack_1c1;
  Color CStack_1c0;
  undefined1 uStack_1bf;
  undefined1 uStack_1be;
  undefined1 uStack_1bd;
  Color CStack_1bc;
  undefined1 uStack_1bb;
  undefined1 uStack_1ba;
  undefined1 uStack_1b9;
  Color CStack_1b8;
  undefined1 uStack_1b7;
  undefined1 uStack_1b6;
  undefined1 uStack_1b5;
  Color CStack_1b4;
  undefined1 uStack_1b3;
  undefined1 uStack_1b2;
  undefined1 uStack_1b1;
  Color CStack_1b0;
  undefined1 uStack_1af;
  undefined1 uStack_1ae;
  undefined1 uStack_1ad;
  Color CStack_1ac;
  undefined1 uStack_1ab;
  undefined1 uStack_1aa;
  undefined1 uStack_1a9;
  Color CStack_1a8;
  undefined1 uStack_1a7;
  undefined1 uStack_1a6;
  undefined1 uStack_1a5;
  Color CStack_1a4;
  undefined1 uStack_1a3;
  undefined1 uStack_1a2;
  undefined1 uStack_1a1;
  Color CStack_1a0;
  undefined1 uStack_19f;
  undefined1 uStack_19e;
  undefined1 uStack_19d;
  Color CStack_19c;
  undefined1 uStack_19b;
  undefined1 uStack_19a;
  undefined1 uStack_199;
  Color CStack_198;
  undefined1 uStack_197;
  undefined1 uStack_196;
  undefined1 uStack_195;
  Color CStack_194;
  undefined1 uStack_193;
  undefined1 uStack_192;
  undefined1 uStack_191;
  Color CStack_190;
  undefined1 uStack_18f;
  undefined1 uStack_18e;
  undefined1 uStack_18d;
  Color CStack_18c;
  undefined1 uStack_18b;
  undefined1 uStack_18a;
  undefined1 uStack_189;
  Color CStack_188;
  undefined1 uStack_187;
  undefined1 uStack_186;
  undefined1 uStack_185;
  Color CStack_184;
  undefined1 uStack_183;
  undefined1 uStack_182;
  undefined1 uStack_181;
  Color CStack_180;
  undefined1 uStack_17f;
  undefined1 uStack_17e;
  undefined1 uStack_17d;
  Color CStack_17c;
  undefined1 uStack_17b;
  undefined1 uStack_17a;
  undefined1 uStack_179;
  Color CStack_178;
  undefined1 uStack_177;
  undefined1 uStack_176;
  undefined1 uStack_175;
  Color CStack_174;
  undefined1 uStack_173;
  undefined1 uStack_172;
  undefined1 uStack_171;
  Color CStack_170;
  undefined1 uStack_16f;
  undefined1 uStack_16e;
  undefined1 uStack_16d;
  Color CStack_16c;
  undefined1 uStack_16b;
  undefined1 uStack_16a;
  undefined1 uStack_169;
  Color CStack_168;
  undefined1 uStack_167;
  undefined1 uStack_166;
  undefined1 uStack_165;
  Color CStack_164;
  undefined1 uStack_163;
  undefined1 uStack_162;
  undefined1 uStack_161;
  Color CStack_160;
  undefined1 uStack_15f;
  undefined1 uStack_15e;
  undefined1 uStack_15d;
  Color CStack_15c;
  undefined1 uStack_15b;
  undefined1 uStack_15a;
  undefined1 uStack_159;
  Color CStack_158;
  undefined1 uStack_157;
  undefined1 uStack_156;
  undefined1 uStack_155;
  Color CStack_154;
  undefined1 uStack_153;
  undefined1 uStack_152;
  undefined1 uStack_151;
  Color CStack_150;
  undefined1 uStack_14f;
  undefined1 uStack_14e;
  undefined1 uStack_14d;
  Color CStack_14c;
  undefined1 uStack_14b;
  undefined1 uStack_14a;
  undefined1 uStack_149;
  Color CStack_148;
  undefined1 uStack_147;
  undefined1 uStack_146;
  undefined1 uStack_145;
  Color CStack_144;
  undefined1 uStack_143;
  undefined1 uStack_142;
  undefined1 uStack_141;
  Color CStack_140;
  undefined1 uStack_13f;
  undefined1 uStack_13e;
  undefined1 uStack_13d;
  Color CStack_13c;
  undefined1 uStack_13b;
  undefined1 uStack_13a;
  undefined1 uStack_139;
  Color CStack_138;
  undefined1 uStack_137;
  undefined1 uStack_136;
  undefined1 uStack_135;
  Color CStack_134;
  undefined1 uStack_133;
  undefined1 uStack_132;
  undefined1 uStack_131;
  Color CStack_130;
  undefined1 uStack_12f;
  undefined1 uStack_12e;
  undefined1 uStack_12d;
  Color CStack_12c;
  undefined1 uStack_12b;
  undefined1 uStack_12a;
  undefined1 uStack_129;
  Color CStack_128;
  undefined1 uStack_127;
  undefined1 uStack_126;
  undefined1 uStack_125;
  Color CStack_124;
  undefined1 uStack_123;
  undefined1 uStack_122;
  undefined1 uStack_121;
  Color CStack_120;
  undefined1 uStack_11f;
  undefined1 uStack_11e;
  undefined1 uStack_11d;
  Color CStack_11c;
  undefined1 uStack_11b;
  undefined1 uStack_11a;
  undefined1 uStack_119;
  Color CStack_118;
  undefined1 uStack_117;
  undefined1 uStack_116;
  undefined1 uStack_115;
  Color CStack_114;
  undefined1 uStack_113;
  undefined1 uStack_112;
  undefined1 uStack_111;
  Color CStack_110;
  undefined1 uStack_10f;
  undefined1 uStack_10e;
  undefined1 uStack_10d;
  Color CStack_10c;
  undefined1 uStack_10b;
  undefined1 uStack_10a;
  undefined1 uStack_109;
  Color CStack_108;
  undefined1 uStack_107;
  undefined1 uStack_106;
  undefined1 uStack_105;
  Color CStack_104;
  undefined1 uStack_103;
  undefined1 uStack_102;
  undefined1 uStack_101;
  Color CStack_100;
  undefined1 uStack_ff;
  undefined1 uStack_fe;
  undefined1 uStack_fd;
  Color CStack_fc;
  undefined1 uStack_fb;
  undefined1 uStack_fa;
  undefined1 uStack_f9;
  Color CStack_f8;
  undefined1 uStack_f7;
  undefined1 uStack_f6;
  undefined1 uStack_f5;
  Color CStack_f4;
  undefined1 uStack_f3;
  undefined1 uStack_f2;
  undefined1 uStack_f1;
  Color CStack_f0;
  undefined1 uStack_ef;
  undefined1 uStack_ee;
  undefined1 uStack_ed;
  Color CStack_ec;
  undefined1 uStack_eb;
  undefined1 uStack_ea;
  undefined1 uStack_e9;
  Color CStack_e8;
  undefined1 uStack_e7;
  undefined1 uStack_e6;
  undefined1 uStack_e5;
  Color CStack_e4;
  undefined1 uStack_e3;
  undefined1 uStack_e2;
  undefined1 uStack_e1;
  Color CStack_e0;
  undefined1 uStack_df;
  undefined1 uStack_de;
  undefined1 uStack_dd;
  Color CStack_dc;
  undefined1 uStack_db;
  undefined1 uStack_da;
  undefined1 uStack_d9;
  Color CStack_d8;
  undefined1 uStack_d7;
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  Color CStack_d4;
  undefined1 uStack_d3;
  undefined1 uStack_d2;
  undefined1 uStack_d1;
  Color CStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 uStack_cd;
  Color CStack_cc;
  undefined1 uStack_cb;
  undefined1 uStack_ca;
  undefined1 uStack_c9;
  Color CStack_c8;
  undefined1 uStack_c7;
  undefined1 uStack_c6;
  undefined1 uStack_c5;
  Color CStack_c4;
  undefined1 uStack_c3;
  undefined1 uStack_c2;
  undefined1 uStack_c1;
  Color CStack_c0;
  undefined1 uStack_bf;
  undefined1 uStack_be;
  undefined1 uStack_bd;
  Color CStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  undefined1 uStack_b9;
  Color CStack_b8;
  undefined1 uStack_b7;
  undefined1 uStack_b6;
  undefined1 uStack_b5;
  Color CStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  undefined1 uStack_b1;
  Color CStack_b0;
  undefined1 uStack_af;
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  Color CStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  Color CStack_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  Color CStack_a4;
  undefined1 uStack_a3;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  Color CStack_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  Color CStack_9c;
  undefined1 uStack_9b;
  undefined1 uStack_9a;
  undefined1 uStack_99;
  Color CStack_98;
  undefined1 uStack_97;
  undefined1 uStack_96;
  undefined1 uStack_95;
  Color CStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  Color CStack_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  Color CStack_8c;
  undefined1 uStack_8b;
  undefined1 uStack_8a;
  undefined1 uStack_89;
  Color CStack_88;
  undefined1 uStack_87;
  undefined1 uStack_86;
  undefined1 uStack_85;
  Color CStack_84;
  undefined1 uStack_83;
  undefined1 uStack_82;
  undefined1 uStack_81;
  Color CStack_80;
  undefined1 uStack_7f;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  Color CStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  Color CStack_78;
  undefined1 uStack_77;
  undefined1 uStack_76;
  undefined1 uStack_75;
  Color CStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  Color CStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  Color CStack_6c;
  undefined1 uStack_6b;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  Color CStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  Color CStack_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  undefined1 uStack_61;
  Color CStack_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  Color CStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  Color CStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  undefined1 uStack_55;
  Color CStack_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  Color CStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  Color CStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  Color CStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined1 uStack_45;
  Color CStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  Color CStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  Color CStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  Color CStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  Color CStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  Color CStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  Color CStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  Color CStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  Color CStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  Color CStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  Color CStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  Color CStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  Color CStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  Color CStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  Color CStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  Color CStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  int local_4;
  
  uVar1 = *param_4;
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  local_4 = param_1;
  switch(param_2) {
  case 0:
    iVar6 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_1c8 = (Color)0x40;
      uStack_1c7 = 0x80;
      uStack_1c6 = 0xff;
      uStack_1c5 = 0xff;
      ConColorMsg(&CStack_1c8,"\t[%s] = [%s]\n",param_3,param_5);
    }
    FUN_1004aa80();
    return true;
  default:
    DevWarning("Invalid lesson action type used with \"%s\" variable type.");
    break;
  case 3:
    iVar6 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_20 = (Color)0x40;
      uStack_1f = 0x80;
      uStack_1e = 0xff;
      uStack_1d = 0xff;
      ConColorMsg(&CStack_20,"\t[%s] == [%s]\n",param_3,param_5);
    }
    return piVar7 == param_7;
  case 4:
    iVar6 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_1c0 = (Color)0x40;
      uStack_1bf = 0x80;
      uStack_1be = 0xff;
      uStack_1bd = 0xff;
      ConColorMsg(&CStack_1c0,"\t[%s] != [%s]\n",param_3,param_5);
    }
    return piVar7 != param_7;
  case 9:
    if ((piVar7 != (int *)0x0) && (param_7 != (int *)0x0)) {
      (**(code **)(*param_7 + 0x28))();
      (**(code **)(*piVar7 + 0x28))();
      fVar8 = (float10)FUN_10040a60();
      *(float *)(param_1 + 0x584) = (float)fVar8;
      iVar6 = 0;
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_e0 = (Color)0x40;
        uStack_df = 0x80;
        uStack_de = 0xff;
        uStack_dd = 0xff;
        ConColorMsg(&CStack_e0,"\t[distance] = [%s]->DistTo( [%s] ) ",param_3,param_5);
        CStack_1b8 = (Color)0xff;
        uStack_1b7 = 0xff;
        uStack_1b6 = 0xff;
        uStack_1b5 = 0xff;
        ConColorMsg(&CStack_1b8,"%f\n",(double)*(float *)(local_4 + 0x584));
      }
      return true;
    }
    iVar6 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_70 = (Color)0x40;
      uStack_6f = 0x80;
      uStack_6e = 0xff;
      uStack_6d = 0xff;
      ConColorMsg(&CStack_70,"\t[m_fDistanceToLocalPlayer] = [%s]->DistTo( [%s] )",param_3,param_5);
      CStack_1b0 = (Color)0xff;
      uStack_1af = 0xff;
      uStack_1ae = 0xff;
      uStack_1ad = 0xff;
      ConColorMsg(&CStack_1b0,"...\n");
      CStack_d8 = (Color)0xff;
      uStack_d7 = 0;
      uStack_d6 = 0;
      uStack_d5 = 0xff;
      ConColorMsg(&CStack_d8,"\tVar handle or Param handle returned NULL!\n");
      return false;
    }
    break;
  case 10:
    iVar6 = 0;
    if (piVar7 != (int *)0x0) {
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_190 = (Color)0x40;
        uStack_18f = 0x80;
        uStack_18e = 0xff;
        uStack_18d = 0xff;
        ConColorMsg(&CStack_190,"\tFClassnameIs( [%s] ");
        CStack_c8 = (Color)0xff;
        uStack_c7 = 0xff;
        uStack_c6 = 0xff;
        uStack_c5 = 0xff;
        FUN_10040ff0();
        ConColorMsg(&CStack_c8,"%s");
        CStack_188 = (Color)0x40;
        uStack_187 = 0x80;
        uStack_186 = 0xff;
        uStack_185 = 0xff;
        ConColorMsg(&CStack_188,", [%s] ",param_5);
        CStack_10 = (Color)0xff;
        uStack_f = 0xff;
        uStack_e = 0xff;
        uStack_d = 0xff;
        ConColorMsg(&CStack_10,"\"%s\" ",param_8);
        CStack_180 = (Color)0x40;
        uStack_17f = 0x80;
        uStack_17e = 0xff;
        uStack_17d = 0xff;
        ConColorMsg(&CStack_180,")\n");
      }
      uVar2 = FUN_10010c50(piVar7,param_8);
      return (bool)uVar2;
    }
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_1a8 = (Color)0x40;
      uStack_1a7 = 0x80;
      uStack_1a6 = 0xff;
      uStack_1a5 = 0xff;
      ConColorMsg(&CStack_1a8,"\tFClassnameIs( [%s] ");
      CStack_38 = (Color)0xff;
      uStack_37 = 0xff;
      uStack_36 = 0xff;
      uStack_35 = 0xff;
      ConColorMsg(&CStack_38,"...");
      CStack_1a0 = (Color)0x40;
      uStack_19f = 0x80;
      uStack_19e = 0xff;
      uStack_19d = 0xff;
      ConColorMsg(&CStack_1a0,", [%s] ",param_5);
      CStack_d0 = (Color)0xff;
      uStack_cf = 0xff;
      uStack_ce = 0xff;
      uStack_cd = 0xff;
      ConColorMsg(&CStack_d0,"\"%s\" ",param_8);
      CStack_198 = (Color)0x40;
      uStack_197 = 0x80;
      uStack_196 = 0xff;
      uStack_195 = 0xff;
      ConColorMsg(&CStack_198,")\n");
      CStack_68 = (Color)0xff;
      uStack_67 = 0;
      uStack_66 = 0;
      uStack_65 = 0xff;
      ConColorMsg(&CStack_68,"\tVar handle returned NULL!\n");
      return false;
    }
    break;
  case 0xb:
    iVar6 = 0;
    if (piVar7 != (int *)0x0) {
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_30 = (Color)0x40;
        uStack_2f = 0x80;
        uStack_2e = 0xff;
        uStack_2d = 0xff;
        ConColorMsg(&CStack_30,"\t!FClassnameIs( [%s] ");
        CStack_160 = (Color)0xff;
        uStack_15f = 0xff;
        uStack_15e = 0xff;
        uStack_15d = 0xff;
        FUN_10040ff0();
        ConColorMsg(&CStack_160,"%s");
        CStack_b0 = (Color)0x40;
        uStack_af = 0x80;
        uStack_ae = 0xff;
        uStack_ad = 0xff;
        ConColorMsg(&CStack_b0,", [%s] ",param_5);
        CStack_158 = (Color)0xff;
        uStack_157 = 0xff;
        uStack_156 = 0xff;
        uStack_155 = 0xff;
        ConColorMsg(&CStack_158,"\"%s\" ",param_8);
        CStack_58 = (Color)0x40;
        uStack_57 = 0x80;
        uStack_56 = 0xff;
        uStack_55 = 0xff;
        ConColorMsg(&CStack_58,")\n");
      }
      cVar3 = FUN_10010c50(piVar7,param_8);
      return cVar3 == '\0';
    }
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_c0 = (Color)0x40;
      uStack_bf = 0x80;
      uStack_be = 0xff;
      uStack_bd = 0xff;
      ConColorMsg(&CStack_c0,"\t!FClassnameIs( [%s] ");
      CStack_178 = (Color)0xff;
      uStack_177 = 0xff;
      uStack_176 = 0xff;
      uStack_175 = 0xff;
      ConColorMsg(&CStack_178,"...");
      CStack_60 = (Color)0x40;
      uStack_5f = 0x80;
      uStack_5e = 0xff;
      uStack_5d = 0xff;
      ConColorMsg(&CStack_60,", [%s] ",param_5);
      CStack_170 = (Color)0xff;
      uStack_16f = 0xff;
      uStack_16e = 0xff;
      uStack_16d = 0xff;
      ConColorMsg(&CStack_170,"\"%s\" ",param_8);
      CStack_b8 = (Color)0x40;
      uStack_b7 = 0x80;
      uStack_b6 = 0xff;
      uStack_b5 = 0xff;
      ConColorMsg(&CStack_b8,")\n");
      CStack_168 = (Color)0xff;
      uStack_167 = 0;
      uStack_166 = 0;
      uStack_165 = 0xff;
      ConColorMsg(&CStack_168,"\tVar handle returned NULL!\n");
      return false;
    }
    break;
  case 0xc:
    iVar6 = FUN_10323720();
    iVar5 = 0;
    if (piVar7 != (int *)0x0) {
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_a0 = (Color)0x40;
        uStack_9f = 0x80;
        uStack_9e = 0xff;
        uStack_9d = 0xff;
        ConColorMsg(&CStack_a0,"\t[%s]->GetTeamNumber() ");
        CStack_138 = (Color)0xff;
        uStack_137 = 0xff;
        uStack_136 = 0xff;
        uStack_135 = 0xff;
        (**(code **)(*piVar7 + 0x128))();
        ConColorMsg(&CStack_138,"%i ");
        CStack_50 = (Color)0x40;
        uStack_4f = 0x80;
        uStack_4e = 0xff;
        uStack_4d = 0xff;
        ConColorMsg(&CStack_50,"== [%s] ",param_5);
        CStack_130 = (Color)0xff;
        uStack_12f = 0xff;
        uStack_12e = 0xff;
        uStack_12d = 0xff;
        ConColorMsg(&CStack_130,"%i\n",iVar6);
      }
      iVar5 = (**(code **)(*piVar7 + 0x128))();
      return iVar5 == iVar6;
    }
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_150 = (Color)0x40;
      uStack_14f = 0x80;
      uStack_14e = 0xff;
      uStack_14d = 0xff;
      ConColorMsg(&CStack_150,"\t[%s]->GetTeamNumber() ");
      CStack_a8 = (Color)0xff;
      uStack_a7 = 0xff;
      uStack_a6 = 0xff;
      uStack_a5 = 0xff;
      ConColorMsg(&CStack_a8,"... ");
      CStack_148 = (Color)0x40;
      uStack_147 = 0x80;
      uStack_146 = 0xff;
      uStack_145 = 0xff;
      ConColorMsg(&CStack_148,"== [%s] ",param_5);
      CStack_18 = (Color)0xff;
      uStack_17 = 0xff;
      uStack_16 = 0xff;
      uStack_15 = 0xff;
      ConColorMsg(&CStack_18,"%i\n",iVar6);
      CStack_140 = (Color)0xff;
      uStack_13f = 0;
      uStack_13e = 0;
      uStack_13d = 0xff;
      ConColorMsg(&CStack_140,"\tVar handle returned NULL!\n");
      return false;
    }
    break;
  case 0xd:
    iVar6 = FUN_10323720();
    iVar5 = 0;
    if (piVar7 != (int *)0x0) {
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_118 = (Color)0x40;
        uStack_117 = 0x80;
        uStack_116 = 0xff;
        uStack_115 = 0xff;
        ConColorMsg(&CStack_118,"\t[%s]->GetTeamNumber() ");
        CStack_48 = (Color)0xff;
        uStack_47 = 0xff;
        uStack_46 = 0xff;
        uStack_45 = 0xff;
        (**(code **)(*piVar7 + 0x128))();
        ConColorMsg(&CStack_48,"%i ");
        CStack_110 = (Color)0x40;
        uStack_10f = 0x80;
        uStack_10e = 0xff;
        uStack_10d = 0xff;
        ConColorMsg(&CStack_110,"!= [%s] ",param_5);
        CStack_88 = (Color)0xff;
        uStack_87 = 0xff;
        uStack_86 = 0xff;
        uStack_85 = 0xff;
        ConColorMsg(&CStack_88,"%i\n",iVar6);
      }
      iVar5 = (**(code **)(*piVar7 + 0x128))();
      return iVar5 != iVar6;
    }
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_98 = (Color)0x40;
      uStack_97 = 0x80;
      uStack_96 = 0xff;
      uStack_95 = 0xff;
      ConColorMsg(&CStack_98,"\t[%s]->GetTeamNumber() ");
      CStack_128 = (Color)0xff;
      uStack_127 = 0xff;
      uStack_126 = 0xff;
      uStack_125 = 0xff;
      ConColorMsg(&CStack_128,"... ");
      CStack_28 = (Color)0x40;
      uStack_27 = 0x80;
      uStack_26 = 0xff;
      uStack_25 = 0xff;
      ConColorMsg(&CStack_28,"!= [%s] ",param_5);
      CStack_120 = (Color)0xff;
      uStack_11f = 0xff;
      uStack_11e = 0xff;
      uStack_11d = 0xff;
      ConColorMsg(&CStack_120,"%i\n",iVar6);
      CStack_90 = (Color)0xff;
      uStack_8f = 0;
      uStack_8e = 0;
      uStack_8d = 0xff;
      ConColorMsg(&CStack_90,"\tVar handle returned NULL!\n");
      return false;
    }
    break;
  case 0xe:
    iVar6 = FUN_10323720();
    iVar5 = 0;
    if (piVar7 != (int *)0x0) {
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_40 = (Color)0x40;
        uStack_3f = 0x80;
        uStack_3e = 0xff;
        uStack_3d = 0xff;
        ConColorMsg(&CStack_40,"\t[%s]->GetActualHealth() ");
        CStack_f0 = (Color)0xff;
        uStack_ef = 0xff;
        uStack_ee = 0xff;
        uStack_ed = 0xff;
        (**(code **)(*piVar7 + 0x1b8))();
        ConColorMsg(&CStack_f0,"%i ");
        CStack_78 = (Color)0x40;
        uStack_77 = 0x80;
        uStack_76 = 0xff;
        uStack_75 = 0xff;
        ConColorMsg(&CStack_78,"< [%s] ",param_5);
        CStack_e8 = (Color)0xff;
        uStack_e7 = 0xff;
        uStack_e6 = 0xff;
        uStack_e5 = 0xff;
        ConColorMsg(&CStack_e8,"%i\n",iVar6);
      }
      iVar5 = (**(code **)(*piVar7 + 0x1b8))();
      return iVar5 < iVar6;
    }
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_108 = (Color)0x40;
      uStack_107 = 0x80;
      uStack_106 = 0xff;
      uStack_105 = 0xff;
      ConColorMsg(&CStack_108,"\t[%s]->GetActualHealth() ");
      CStack_8 = (Color)0xff;
      uStack_7 = 0xff;
      uStack_6 = 0xff;
      uStack_5 = 0xff;
      ConColorMsg(&CStack_8,"... ");
      CStack_100 = (Color)0x40;
      uStack_ff = 0x80;
      uStack_fe = 0xff;
      uStack_fd = 0xff;
      ConColorMsg(&CStack_100,"< [%s] ",param_5);
      CStack_80 = (Color)0xff;
      uStack_7f = 0xff;
      uStack_7e = 0xff;
      uStack_7d = 0xff;
      ConColorMsg(&CStack_80,"%i\n",iVar6);
      CStack_f8 = (Color)0xff;
      uStack_f7 = 0;
      uStack_f6 = 0;
      uStack_f5 = 0xff;
      ConColorMsg(&CStack_f8,"\tVar handle returned NULL!\n");
      return false;
    }
    break;
  case 0xf:
    iVar6 = FUN_10323720();
    iVar5 = 0;
    if (piVar7 != (int *)0x0) {
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_1a4 = (Color)0x40;
        uStack_1a3 = 0x80;
        uStack_1a2 = 0xff;
        uStack_1a1 = 0xff;
        ConColorMsg(&CStack_1a4,"\t[%s]->GetActualHealth() ");
        CStack_19c = (Color)0xff;
        uStack_19b = 0xff;
        uStack_19a = 0xff;
        uStack_199 = 0xff;
        (**(code **)(*piVar7 + 0x1b8))();
        ConColorMsg(&CStack_19c,"%i ");
        CStack_194 = (Color)0x40;
        uStack_193 = 0x80;
        uStack_192 = 0xff;
        uStack_191 = 0xff;
        ConColorMsg(&CStack_194,">= [%s] ",param_5);
        CStack_18c = (Color)0xff;
        uStack_18b = 0xff;
        uStack_18a = 0xff;
        uStack_189 = 0xff;
        ConColorMsg(&CStack_18c,"%i\n",iVar6);
      }
      iVar5 = (**(code **)(*piVar7 + 0x1b8))();
      return iVar6 <= iVar5;
    }
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_1cc = (Color)0x40;
      uStack_1cb = 0x80;
      uStack_1ca = 0xff;
      uStack_1c9 = 0xff;
      ConColorMsg(&CStack_1cc,"\t[%s]->GetActualHealth() ");
      CStack_1c4 = (Color)0xff;
      uStack_1c3 = 0xff;
      uStack_1c2 = 0xff;
      uStack_1c1 = 0xff;
      ConColorMsg(&CStack_1c4,"... ");
      CStack_1bc = (Color)0x40;
      uStack_1bb = 0x80;
      uStack_1ba = 0xff;
      uStack_1b9 = 0xff;
      ConColorMsg(&CStack_1bc,">= [%s] ",param_5);
      CStack_1b4 = (Color)0xff;
      uStack_1b3 = 0xff;
      uStack_1b2 = 0xff;
      uStack_1b1 = 0xff;
      ConColorMsg(&CStack_1b4,"%i\n",iVar6);
      CStack_1ac = (Color)0xff;
      uStack_1ab = 0;
      uStack_1aa = 0;
      uStack_1a9 = 0xff;
      ConColorMsg(&CStack_1ac,"\tVar handle returned NULL!\n");
      return false;
    }
    break;
  case 0x10:
    piVar7 = (int *)___RTDynamicCast(piVar7,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                     &C_BaseCombatCharacter::RTTI_Type_Descriptor);
    if (piVar7 == (int *)0x0) {
      iVar6 = 0;
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_184 = (Color)0x40;
        uStack_183 = 0x80;
        uStack_182 = 0xff;
        uStack_181 = 0xff;
        ConColorMsg(&CStack_184,"\t[%s]->GetActiveWeapon()->GetName() ");
        CStack_17c = (Color)0xff;
        uStack_17b = 0xff;
        uStack_17a = 0xff;
        uStack_179 = 0xff;
        ConColorMsg(&CStack_17c,"...");
        CStack_174 = (Color)0x40;
        uStack_173 = 0x80;
        uStack_172 = 0xff;
        uStack_171 = 0xff;
        ConColorMsg(&CStack_174,"== [%s] ",param_5);
        CStack_16c = (Color)0xff;
        uStack_16b = 0xff;
        uStack_16a = 0xff;
        uStack_169 = 0xff;
        ConColorMsg(&CStack_16c,"\"%s\"\n",param_8);
        CStack_164 = (Color)0xff;
        uStack_163 = 0;
        uStack_162 = 0;
        uStack_161 = 0xff;
        ConColorMsg(&CStack_164,"\tVar handle as BaseCombatCharacter returned NULL!\n");
        return false;
      }
    }
    else {
      piVar7 = (int *)(**(code **)(*piVar7 + 900))();
      iVar6 = 0;
      if (piVar7 != (int *)0x0) {
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
           (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
          CStack_134 = (Color)0x40;
          uStack_133 = 0x80;
          uStack_132 = 0xff;
          uStack_131 = 0xff;
          ConColorMsg(&CStack_134,"\t[%s]->GetActiveWeapon()->GetName() ");
          CStack_12c = (Color)0xff;
          uStack_12b = 0xff;
          uStack_12a = 0xff;
          uStack_129 = 0xff;
          (**(code **)(*piVar7 + 0x498))();
          ConColorMsg(&CStack_12c,"\"%s\"");
          CStack_124 = (Color)0x40;
          uStack_123 = 0x80;
          uStack_122 = 0xff;
          uStack_121 = 0xff;
          ConColorMsg(&CStack_124,"== [%s] ",param_5);
          CStack_11c = (Color)0xff;
          uStack_11b = 0xff;
          uStack_11a = 0xff;
          uStack_119 = 0xff;
          ConColorMsg(&CStack_11c,"\"%s\"\n",param_8);
        }
        pcVar4 = (char *)(**(code **)(*piVar7 + 0x498))();
        iVar6 = __stricmp(pcVar4,param_8);
        return iVar6 == 0;
      }
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_15c = (Color)0x40;
        uStack_15b = 0x80;
        uStack_15a = 0xff;
        uStack_159 = 0xff;
        ConColorMsg(&CStack_15c,"\t[%s]->GetActiveWeapon()->GetName() ");
        CStack_154 = (Color)0xff;
        uStack_153 = 0xff;
        uStack_152 = 0xff;
        uStack_151 = 0xff;
        ConColorMsg(&CStack_154,"...");
        CStack_14c = (Color)0x40;
        uStack_14b = 0x80;
        uStack_14a = 0xff;
        uStack_149 = 0xff;
        ConColorMsg(&CStack_14c,"== [%s] ",param_5);
        CStack_144 = (Color)0xff;
        uStack_143 = 0xff;
        uStack_142 = 0xff;
        uStack_141 = 0xff;
        ConColorMsg(&CStack_144,"\"%s\"\n",param_8);
        CStack_13c = (Color)0xff;
        uStack_13b = 0;
        uStack_13a = 0;
        uStack_139 = 0xff;
        ConColorMsg(&CStack_13c,"\tVar GetActiveWeapon returned NULL!\n");
        return false;
      }
    }
    break;
  case 0x11:
    piVar7 = (int *)___RTDynamicCast(piVar7,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                     &C_BaseCombatCharacter::RTTI_Type_Descriptor);
    if (piVar7 == (int *)0x0) {
      iVar6 = 0;
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_114 = (Color)0x40;
        uStack_113 = 0x80;
        uStack_112 = 0xff;
        uStack_111 = 0xff;
        ConColorMsg(&CStack_114,"\t[%s]->GetActiveWeapon()->GetName() ");
        CStack_10c = (Color)0xff;
        uStack_10b = 0xff;
        uStack_10a = 0xff;
        uStack_109 = 0xff;
        ConColorMsg(&CStack_10c,"...");
        CStack_104 = (Color)0x40;
        uStack_103 = 0x80;
        uStack_102 = 0xff;
        uStack_101 = 0xff;
        ConColorMsg(&CStack_104,"== [%s] ",param_5);
        CStack_fc = (Color)0xff;
        uStack_fb = 0xff;
        uStack_fa = 0xff;
        uStack_f9 = 0xff;
        ConColorMsg(&CStack_fc,"\"%s\"\n",param_8);
        CStack_f4 = (Color)0xff;
        uStack_f3 = 0;
        uStack_f2 = 0;
        uStack_f1 = 0xff;
        ConColorMsg(&CStack_f4,"\tVar handle as BaseCombatCharacter returned NULL!\n");
        return false;
      }
    }
    else {
      piVar7 = (int *)(**(code **)(*piVar7 + 900))();
      iVar6 = 0;
      if (piVar7 != (int *)0x0) {
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
           (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
          CStack_c4 = (Color)0x40;
          uStack_c3 = 0x80;
          uStack_c2 = 0xff;
          uStack_c1 = 0xff;
          ConColorMsg(&CStack_c4,"\t[%s]->GetActiveWeapon()->GetName() ");
          CStack_bc = (Color)0xff;
          uStack_bb = 0xff;
          uStack_ba = 0xff;
          uStack_b9 = 0xff;
          (**(code **)(*piVar7 + 0x498))();
          ConColorMsg(&CStack_bc,"\"%s\"");
          CStack_b4 = (Color)0x40;
          uStack_b3 = 0x80;
          uStack_b2 = 0xff;
          uStack_b1 = 0xff;
          ConColorMsg(&CStack_b4,"!= [%s] ",param_5);
          CStack_ac = (Color)0xff;
          uStack_ab = 0xff;
          uStack_aa = 0xff;
          uStack_a9 = 0xff;
          ConColorMsg(&CStack_ac,"\"%s\"\n",param_8);
        }
        pcVar4 = (char *)(**(code **)(*piVar7 + 0x498))();
        iVar6 = __stricmp(pcVar4,param_8);
        return iVar6 != 0;
      }
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_ec = (Color)0x40;
        uStack_eb = 0x80;
        uStack_ea = 0xff;
        uStack_e9 = 0xff;
        ConColorMsg(&CStack_ec,"\t[%s]->GetActiveWeapon()->GetName() ");
        CStack_e4 = (Color)0xff;
        uStack_e3 = 0xff;
        uStack_e2 = 0xff;
        uStack_e1 = 0xff;
        ConColorMsg(&CStack_e4,"...");
        CStack_dc = (Color)0x40;
        uStack_db = 0x80;
        uStack_da = 0xff;
        uStack_d9 = 0xff;
        ConColorMsg(&CStack_dc,"== [%s] ",param_5);
        CStack_d4 = (Color)0xff;
        uStack_d3 = 0xff;
        uStack_d2 = 0xff;
        uStack_d1 = 0xff;
        ConColorMsg(&CStack_d4,"\"%s\"\n",param_8);
        CStack_cc = (Color)0xff;
        uStack_cb = 0;
        uStack_ca = 0;
        uStack_c9 = 0xff;
        ConColorMsg(&CStack_cc,"\tVar GetActiveWeapon returned NULL!\n");
        return false;
      }
    }
    break;
  case 0x12:
    iVar6 = ___RTDynamicCast(piVar7,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_BaseCombatCharacter::RTTI_Type_Descriptor,0);
    iVar5 = 0;
    if (iVar6 != 0) {
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_84 = (Color)0x40;
        uStack_83 = 0x80;
        uStack_82 = 0xff;
        uStack_81 = 0xff;
        ConColorMsg(&CStack_84,"\t[%s]->Weapon_OwnsThisType([%s] ",param_3,param_5);
        CStack_7c = (Color)0xff;
        uStack_7b = 0xff;
        uStack_7a = 0xff;
        uStack_79 = 0xff;
        ConColorMsg(&CStack_7c,"\"%s\"",param_8);
        CStack_74 = (Color)0x40;
        uStack_73 = 0x80;
        uStack_72 = 0xff;
        uStack_71 = 0xff;
        ConColorMsg(&CStack_74,")\n");
      }
      iVar6 = FUN_10011300(param_8,0);
      return iVar6 != 0;
    }
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_a4 = (Color)0x40;
      uStack_a3 = 0x80;
      uStack_a2 = 0xff;
      uStack_a1 = 0xff;
      ConColorMsg(&CStack_a4,"\t[%s]->Weapon_OwnsThisType([%s] ",param_3,param_5);
      CStack_9c = (Color)0xff;
      uStack_9b = 0xff;
      uStack_9a = 0xff;
      uStack_99 = 0xff;
      ConColorMsg(&CStack_9c,"\"%s\"",param_8);
      CStack_94 = (Color)0x40;
      uStack_93 = 0x80;
      uStack_92 = 0xff;
      uStack_91 = 0xff;
      ConColorMsg(&CStack_94,")\n");
      CStack_8c = (Color)0xff;
      uStack_8b = 0;
      uStack_8a = 0;
      uStack_89 = 0xff;
      ConColorMsg(&CStack_8c,"\tVar handle as BaseCombatCharacter returned NULL!\n");
      return false;
    }
    break;
  case 0x13:
    iVar6 = ___RTDynamicCast(piVar7,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_BaseCombatCharacter::RTTI_Type_Descriptor,0);
    iVar5 = 0;
    if (iVar6 != 0) {
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_4c = (Color)0x40;
        uStack_4b = 0x80;
        uStack_4a = 0xff;
        uStack_49 = 0xff;
        ConColorMsg(&CStack_4c,"\t!([%s]->Weapon_OwnsThisType([%s] ",param_3,param_5);
        CStack_44 = (Color)0xff;
        uStack_43 = 0xff;
        uStack_42 = 0xff;
        uStack_41 = 0xff;
        ConColorMsg(&CStack_44,"\"%s\"",param_8);
        CStack_3c = (Color)0x40;
        uStack_3b = 0x80;
        uStack_3a = 0xff;
        uStack_39 = 0xff;
        ConColorMsg(&CStack_3c,"))\n");
      }
      iVar6 = FUN_10011300(param_8,0);
      return iVar6 == 0;
    }
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_6c = (Color)0x40;
      uStack_6b = 0x80;
      uStack_6a = 0xff;
      uStack_69 = 0xff;
      ConColorMsg(&CStack_6c,"\t[%s]->Weapon_OwnsThisType([%s] ",param_3,param_5);
      CStack_64 = (Color)0xff;
      uStack_63 = 0xff;
      uStack_62 = 0xff;
      uStack_61 = 0xff;
      ConColorMsg(&CStack_64,"\"%s\"",param_8);
      CStack_5c = (Color)0x40;
      uStack_5b = 0x80;
      uStack_5a = 0xff;
      uStack_59 = 0xff;
      ConColorMsg(&CStack_5c,")\n");
      CStack_54 = (Color)0xff;
      uStack_53 = 0;
      uStack_52 = 0;
      uStack_51 = 0xff;
      ConColorMsg(&CStack_54,"\tVar handle as BaseCombatCharacter returned NULL!\n");
      return false;
    }
    break;
  case 0x14:
    piVar7 = (int *)___RTDynamicCast(piVar7,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                     &C_BasePlayer::RTTI_Type_Descriptor,0);
    iVar6 = 0;
    if (piVar7 != (int *)0x0) {
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_24 = (Color)0x40;
        uStack_23 = 0x80;
        uStack_22 = 0xff;
        uStack_21 = 0xff;
        ConColorMsg(&CStack_24,"\tC_BaseEntity::Instance([%s]->GetUseTarget()) == [%s]\n",param_3,
                    param_5);
      }
      (**(code **)(*piVar7 + 0x3c0))();
      piVar7 = (int *)FUN_10042840();
      return piVar7 == param_7;
    }
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_34 = (Color)0x40;
      uStack_33 = 0x80;
      uStack_32 = 0xff;
      uStack_31 = 0xff;
      ConColorMsg(&CStack_34,"\tC_BaseEntity::Instance([%s]->GetUseTarget()) == [%s]\n",param_3,
                  param_5);
      CStack_2c = (Color)0xff;
      uStack_2b = 0;
      uStack_2a = 0;
      uStack_29 = 0xff;
      ConColorMsg(&CStack_2c,"\tVar handle as Player returned NULL!\n");
      return false;
    }
    break;
  case 0x15:
    piVar7 = (int *)___RTDynamicCast(piVar7,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                     &C_BasePlayer::RTTI_Type_Descriptor,0);
    iVar6 = 0;
    if (piVar7 != (int *)0x0) {
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar3 = FUN_1004e5d0(), cVar3 != '\0')) {
        CStack_c = (Color)0x40;
        uStack_b = 0x80;
        uStack_a = 0xff;
        uStack_9 = 0xff;
        ConColorMsg(&CStack_c,"\tC_BaseEntity::Instance([%s]->GetUseTarget()) != [%s]\n",param_3,
                    param_5);
      }
      (**(code **)(*piVar7 + 0x3c0))();
      piVar7 = (int *)FUN_10042840();
      return piVar7 != param_7;
    }
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_1c = (Color)0x40;
      uStack_1b = 0x80;
      uStack_1a = 0xff;
      uStack_19 = 0xff;
      ConColorMsg(&CStack_1c,"\tC_BaseEntity::Instance([%s]->GetUseTarget()) != [%s]\n",param_3,
                  param_5);
      CStack_14 = (Color)0xff;
      uStack_13 = 0;
      uStack_12 = 0;
      uStack_11 = 0xff;
      ConColorMsg(&CStack_14,"\tVar handle as Player returned NULL!\n");
      return false;
    }
  }
  return false;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool FUN_100522b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  Color CStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  undefined1 uStack_55;
  Color CStack_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  Color CStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  Color CStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  Color CStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined1 uStack_45;
  Color CStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  Color CStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  Color CStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  Color CStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  Color CStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  Color CStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  Color CStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  Color CStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  Color CStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  Color CStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  Color CStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  Color CStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  Color CStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  Color CStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  Color CStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  Color CStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  Color CStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  switch(param_1) {
  case 0:
    break;
  default:
    DevWarning("Invalid lesson action type used with \"%s\" variable type.",param_2);
    return false;
  case 3:
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar2 = param_5;
    uVar1 = param_3;
    if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_50 = (Color)0x40;
      uStack_4f = 0x80;
      uStack_4e = 0xff;
      uStack_4d = 0xff;
      ConColorMsg(&CStack_50,"\tQ_strcmp([%s] ",param_2);
      CStack_4c = (Color)0xff;
      uStack_4b = 0xff;
      uStack_4a = 0xff;
      uStack_49 = 0xff;
      ConColorMsg(&CStack_4c,"\"%s\"",uVar1);
      CStack_48 = (Color)0x40;
      uStack_47 = 0x80;
      uStack_46 = 0xff;
      uStack_45 = 0xff;
      ConColorMsg(&CStack_48,", [%s] ",param_4);
      CStack_44 = (Color)0xff;
      uStack_43 = 0xff;
      uStack_42 = 0xff;
      uStack_41 = 0xff;
      ConColorMsg(&CStack_44,"\"%s\"",uVar2);
      CStack_40 = (Color)0x40;
      uStack_3f = 0x80;
      uStack_3e = 0xff;
      uStack_3d = 0xff;
      ConColorMsg(&CStack_40,") == 0\n");
    }
    iVar4 = FUN_10001400(uVar1,uVar2);
    return iVar4 == 0;
  case 4:
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar2 = param_5;
    uVar1 = param_3;
    if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_3c = (Color)0x40;
      uStack_3b = 0x80;
      uStack_3a = 0xff;
      uStack_39 = 0xff;
      ConColorMsg(&CStack_3c,"\tQ_strcmp([%s] ",param_2);
      CStack_38 = (Color)0x40;
      uStack_37 = 0x80;
      uStack_36 = 0xff;
      uStack_35 = 0xff;
      ConColorMsg(&CStack_38,"\"%s\"",uVar1);
      CStack_34 = (Color)0x40;
      uStack_33 = 0x80;
      uStack_32 = 0xff;
      uStack_31 = 0xff;
      ConColorMsg(&CStack_34,", [%s] ",param_4);
      CStack_30 = (Color)0x40;
      uStack_2f = 0x80;
      uStack_2e = 0xff;
      uStack_2d = 0xff;
      ConColorMsg(&CStack_30,"\"%s\"",uVar2);
      CStack_2c = (Color)0x40;
      uStack_2b = 0x80;
      uStack_2a = 0xff;
      uStack_29 = 0xff;
      ConColorMsg(&CStack_2c,") != 0\n");
    }
    iVar4 = FUN_10001400(uVar1,uVar2);
    return iVar4 != 0;
  case 5:
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar2 = param_5;
    uVar1 = param_3;
    if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_28 = (Color)0x40;
      uStack_27 = 0x80;
      uStack_26 = 0xff;
      uStack_25 = 0xff;
      ConColorMsg(&CStack_28,"\tQ_strcmp([%s] ",param_2);
      CStack_24 = (Color)0x40;
      uStack_23 = 0x80;
      uStack_22 = 0xff;
      uStack_21 = 0xff;
      ConColorMsg(&CStack_24,"\"%s\"",uVar1);
      CStack_20 = (Color)0x40;
      uStack_1f = 0x80;
      uStack_1e = 0xff;
      uStack_1d = 0xff;
      ConColorMsg(&CStack_20,", [%s] ",param_4);
      CStack_1c = (Color)0x40;
      uStack_1b = 0x80;
      uStack_1a = 0xff;
      uStack_19 = 0xff;
      ConColorMsg(&CStack_1c,"\"%s\"",uVar2);
      CStack_18 = (Color)0x40;
      uStack_17 = 0x80;
      uStack_16 = 0xff;
      uStack_15 = 0xff;
      ConColorMsg(&CStack_18,") < 0\n");
    }
    iVar4 = FUN_10001400(uVar1,uVar2);
    return iVar4 < 0;
  case 6:
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar2 = param_5;
    uVar1 = param_3;
    if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0')
       ) {
      CStack_14 = (Color)0x40;
      uStack_13 = 0x80;
      uStack_12 = 0xff;
      uStack_11 = 0xff;
      ConColorMsg(&CStack_14,"\tQ_strcmp([%s] ",param_2);
      CStack_10 = (Color)0x40;
      uStack_f = 0x80;
      uStack_e = 0xff;
      uStack_d = 0xff;
      ConColorMsg(&CStack_10,"\"%s\"",uVar1);
      CStack_c = (Color)0x40;
      uStack_b = 0x80;
      uStack_a = 0xff;
      uStack_9 = 0xff;
      ConColorMsg(&CStack_c,", [%s] ",param_4);
      CStack_8 = (Color)0x40;
      uStack_7 = 0x80;
      uStack_6 = 0xff;
      uStack_5 = 0xff;
      ConColorMsg(&CStack_8,"\"%s\"",uVar2);
      CStack_4 = (Color)0x40;
      uStack_3 = 0x80;
      uStack_2 = 0xff;
      uStack_1 = 0xff;
      ConColorMsg(&CStack_4,") > 0\n");
    }
    iVar4 = FUN_10001400(uVar1,uVar2);
    return 0 < iVar4;
  }
  iVar4 = 0;
  if ((_DAT_104eb52c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar1 = param_5;
  if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar3 = FUN_1004e5d0(), cVar3 != '\0'))
  {
    param_1 = 0xffff8040;
    ConColorMsg((Color *)&param_1,"\tQ_strcpy([%s], [%s] ",param_2,param_4);
    CStack_58 = (Color)0xff;
    uStack_57 = 0xff;
    uStack_56 = 0xff;
    uStack_55 = 0xff;
    ConColorMsg(&CStack_58,"\"%s\"",uVar1);
    CStack_54 = (Color)0x40;
    uStack_53 = 0x80;
    uStack_52 = 0xff;
    uStack_51 = 0xff;
    ConColorMsg(&CStack_54,")\n");
  }
  FUN_1004a6a0(param_3,uVar1);
  return true;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_10052850(int param_1,undefined4 param_2,int param_3,undefined4 param_4,float param_5)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  uint extraout_EAX;
  uint extraout_EAX_00;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  Color CStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  Color CStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  Color CStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  Color CStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  Color CStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  uVar1 = param_3;
  uVar6 = param_3;
  FUN_10076320(param_3);
  iVar3 = FUN_10076960(uVar6);
  if (iVar3 == 0) {
    DevWarning("Invalid lesson specified: \"%s\".",uVar1);
    return extraout_EAX & 0xffffff00;
  }
  param_3 = CONCAT31(param_3._1_3_,1);
  if (param_5 == 0.0) {
    param_3 = (uint)param_3._1_3_ << 8;
  }
  if (param_1 == 3) {
    iVar4 = 0;
    if ((_DAT_104eb52c & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) {
      cVar2 = FUN_1004e5d0();
      if (cVar2 != '\0') {
        CStack_10 = (Color)0x40;
        uStack_f = 0x80;
        uStack_e = 0xff;
        uStack_d = 0xff;
        ConColorMsg(&CStack_10,"\t[\"%s\"]->IsInstanceActive() ",uVar1);
        pcVar5 = "true";
        if (*(char *)(iVar3 + 0xa0) == '\0') {
          pcVar5 = "false";
        }
        CStack_c = (Color)0xff;
        uStack_b = 0xff;
        uStack_a = 0xff;
        uStack_9 = 0xff;
        ConColorMsg(&CStack_c,"\"%s\"",pcVar5);
        CStack_8 = (Color)0x40;
        uStack_7 = 0x80;
        uStack_6 = 0xff;
        uStack_5 = 0xff;
        ConColorMsg(&CStack_8," == [%s]",param_4);
        pcVar5 = "true";
        if ((char)param_3 == '\0') {
          pcVar5 = "false";
        }
        CStack_4 = (Color)0xff;
        uStack_3 = 0xff;
        uStack_2 = 0xff;
        uStack_1 = 0xff;
        ConColorMsg(&CStack_4,"\"%s\"\n",pcVar5);
      }
    }
    return (uint)(*(char *)(iVar3 + 0xa0) == (char)param_3);
  }
  if (param_1 != 4) {
    DevWarning("Invalid lesson action type used with \"%s\" variable type.",param_2);
    return extraout_EAX_00 & 0xffffff00;
  }
  iVar4 = 0;
  if ((_DAT_104eb52c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) {
    cVar2 = FUN_1004e5d0();
    if (cVar2 != '\0') {
      param_5 = -NAN;
      ConColorMsg((Color *)&param_5,"\t[\"%s\"]->IsInstanceActive() ",uVar1);
      pcVar5 = "true";
      if (*(char *)(iVar3 + 0xa0) == '\0') {
        pcVar5 = "false";
      }
      param_1 = 0xffffffff;
      ConColorMsg((Color *)&param_1,"\"%s\"",pcVar5);
      param_2 = 0xffff8040;
      ConColorMsg((Color *)&param_2," != [%s]",param_4);
      pcVar5 = "true";
      if ((char)param_3 == '\0') {
        pcVar5 = "false";
      }
      CStack_14 = (Color)0xff;
      uStack_13 = 0xff;
      uStack_12 = 0xff;
      uStack_11 = 0xff;
      ConColorMsg(&CStack_14,"\"%s\"\n",pcVar5);
    }
  }
  return (uint)(*(char *)(iVar3 + 0xa0) != (char)param_3);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 __thiscall FUN_10052af0(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 uVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  float10 fVar8;
  double dVar9;
  char *pcVar10;
  float local_14c;
  int local_148;
  Color CStack_128;
  undefined1 uStack_127;
  undefined1 uStack_126;
  undefined1 uStack_125;
  Color CStack_124;
  undefined1 uStack_123;
  undefined1 uStack_122;
  undefined1 uStack_121;
  Color CStack_120;
  undefined1 uStack_11f;
  undefined1 uStack_11e;
  undefined1 uStack_11d;
  Color CStack_11c;
  undefined1 uStack_11b;
  undefined1 uStack_11a;
  undefined1 uStack_119;
  Color CStack_118;
  undefined1 uStack_117;
  undefined1 uStack_116;
  undefined1 uStack_115;
  Color CStack_114;
  undefined1 uStack_113;
  undefined1 uStack_112;
  undefined1 uStack_111;
  Color CStack_110;
  undefined1 uStack_10f;
  undefined1 uStack_10e;
  undefined1 uStack_10d;
  Color CStack_10c;
  undefined1 uStack_10b;
  undefined1 uStack_10a;
  undefined1 uStack_109;
  Color CStack_108;
  undefined1 uStack_107;
  undefined1 uStack_106;
  undefined1 uStack_105;
  Color CStack_104;
  undefined1 uStack_103;
  undefined1 uStack_102;
  undefined1 uStack_101;
  undefined1 auStack_100 [256];
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baselesson.cpp",0x49e,
               *(undefined4 *)(param_1 + 0x1d0));
  local_14c = 0.0;
  local_148 = 0;
  switch(param_3[0x22]) {
  case 1:
    if (param_2 != (int *)0x0) {
      cVar2 = (**(code **)(*param_2 + 0x10))(param_3 + 2);
      if (cVar2 == '\0') {
        fVar8 = (float10)(**(code **)(*param_2 + 0x1c))(param_3 + 2,0);
        goto LAB_1005480f;
      }
    }
    pcVar10 = (char *)(param_3 + 2);
    iVar6 = __stricmp("LOCAL_PLAYER",pcVar10);
    if (iVar6 != 0) {
      iVar6 = __stricmp("DISTANCE",pcVar10);
      if (iVar6 == 0) {
        fVar8 = (float10)*(float *)(param_1 + 0x584);
      }
      else {
        iVar6 = __stricmp("UPDATE_INTERVAL",pcVar10);
        if (iVar6 != 0) {
          iVar6 = __stricmp("ENTITY1",pcVar10);
          if (iVar6 == 0) {
            DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          }
          else {
            iVar6 = __stricmp("ENTITY2",pcVar10);
            if (iVar6 == 0) {
              DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n"
                        );
            }
            else {
              iVar6 = __stricmp("STRING1",pcVar10);
              if (iVar6 == 0) {
                DevWarning(
                          "Can\'t use this varable type with this parameter type in lesson script.\n"
                          );
              }
              else {
                iVar6 = __stricmp("STRING2",pcVar10);
                if (iVar6 == 0) {
                  DevWarning(
                            "Can\'t use this varable type with this parameter type in lesson script.\n"
                            );
                }
                else {
                  iVar6 = __stricmp("REFERENCE1",pcVar10);
                  if (iVar6 == 0) {
                    DevWarning(
                              "Can\'t use this varable type with this parameter type in lesson script.\n"
                              );
                  }
                  else {
                    iVar6 = __stricmp("REFERENCE2",pcVar10);
                    if (iVar6 != 0) {
                      iVar6 = __stricmp("INTEGER1",pcVar10);
                      if (iVar6 == 0) {
LAB_10054809:
                        fVar8 = (float10)*(int *)(param_1 + 0x794);
                      }
                      else {
                        iVar6 = __stricmp("INTEGER2",pcVar10);
                        if (iVar6 == 0) {
                          fVar8 = (float10)*(int *)(param_1 + 0x798);
                        }
                        else {
                          iVar6 = __stricmp("FLOAT1",pcVar10);
                          if (iVar6 == 0) {
                            fVar8 = (float10)*(float *)(param_1 + 0x79c);
                          }
                          else {
                            iVar6 = __stricmp("FLOAT2",pcVar10);
                            if (iVar6 == 0) {
                              fVar8 = (float10)*(float *)(param_1 + 0x7a0);
                            }
                            else {
                              iVar6 = __stricmp("ICON_TARGET",pcVar10);
                              if (iVar6 == 0) {
                                DevWarning(
                                          "Can\'t use this varable type with this parameter type in lesson script.\n"
                                          );
                                break;
                              }
                              iVar6 = __stricmp("VISIBLE",pcVar10);
                              if (iVar6 == 0) {
                                fVar8 = (float10)*(byte *)(param_1 + 0x360);
                              }
                              else {
                                iVar6 = __stricmp("SHOW_WHEN_OCCLUDED",pcVar10);
                                if (iVar6 == 0) {
                                  fVar8 = (float10)*(byte *)(param_1 + 0x361);
                                }
                                else {
                                  iVar6 = __stricmp("OFFSCREEN_ONCE",pcVar10);
                                  if (iVar6 == 0) {
                                    fVar8 = (float10)*(byte *)(param_1 + 0x362);
                                  }
                                  else {
                                    iVar6 = __stricmp("FORCE_CAPTION",pcVar10);
                                    if (iVar6 != 0) {
                                      iVar6 = __stricmp("ONSCREEN_ICON",pcVar10);
                                      if (iVar6 == 0) {
                                        DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                      }
                                      else {
                                        iVar6 = __stricmp("OFFSCREEN_ICON",pcVar10);
                                        if (iVar6 != 0) {
                                          iVar6 = __stricmp("ICON_OFFSET",pcVar10);
                                          if (iVar6 == 0) {
                                            fVar8 = (float10)*(float *)(param_1 + 0x574);
                                          }
                                          else {
                                            iVar6 = __stricmp("RANGE",pcVar10);
                                            if (iVar6 != 0) {
                                              iVar6 = __stricmp("CAPTION",pcVar10);
                                              if (iVar6 == 0) {
                                                DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                              }
                                              else {
                                                iVar6 = __stricmp("BINDING",pcVar10);
                                                if (iVar6 != 0) {
                                                  iVar6 = __stricmp("PRIORITY",pcVar10);
                                                  if (iVar6 == 0) {
                                                    fVar8 = (float10)*(int *)(param_1 + 0x128);
                                                  }
                                                  else {
                                                    iVar6 = __stricmp("CAN_OPEN_WHEN_DEAD",pcVar10);
                                                    if (iVar6 == 0) {
                                                      fVar8 = (float10)*(byte *)(param_1 + 0x140);
                                                    }
                                                    else {
                                                      iVar6 = __stricmp("TIMEOUT",pcVar10);
                                                      if (iVar6 != 0) {
                                                        iVar6 = __stricmp("START_SOUND",pcVar10);
                                                        if (iVar6 == 0) {
                                                          DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                                  }
                                                  else {
                                                    cVar2 = *pcVar10;
                                                    if (((cVar2 < '0') || ('9' < cVar2)) &&
                                                       ((cVar2 != '-' && (cVar2 != '.')))) {
                                                      pcVar10 = 
                                                  "Invalid event field name and not a float \"%s\".\n"
                                                  ;
                                                  goto LAB_10052f51;
                                                  }
                                                  dVar9 = _atof(pcVar10);
                                                  local_14c = (float)dVar9;
                                                  }
                                                  break;
                                                  }
                                                  fVar8 = (float10)*(float *)(param_1 + 0x144);
                                                  }
                                                  }
                                                  goto LAB_1005480f;
                                                }
                                                DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                              }
                                              break;
                                            }
                                            fVar8 = (float10)*(float *)(param_1 + 0x578);
                                          }
                                          goto LAB_1005480f;
                                        }
                                        DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                      }
                                      break;
                                    }
                                    fVar8 = (float10)*(byte *)(param_1 + 0x363);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LAB_1005480f;
                    }
                    DevWarning(
                              "Can\'t use this varable type with this parameter type in lesson script.\n"
                              );
                  }
                }
              }
            }
          }
          break;
        }
        fVar8 = (float10)*(float *)(param_1 + 0x588);
      }
      goto LAB_1005480f;
    }
    DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
    break;
  case 2:
    if (param_2 != (int *)0x0) {
      cVar2 = (**(code **)(*param_2 + 0x10))(param_3 + 2);
      if (cVar2 == '\0') {
        uVar5 = (**(code **)(*param_2 + 0x20))(param_3 + 2,&DAT_10372001);
        FUN_1004a6a0(auStack_100,uVar5);
        break;
      }
    }
    pcVar10 = (char *)(param_3 + 2);
    iVar6 = __stricmp("LOCAL_PLAYER",pcVar10);
    if (iVar6 == 0) {
      DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
    }
    else {
      iVar6 = __stricmp("DISTANCE",pcVar10);
      if (iVar6 == 0) {
        DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
      }
      else {
        iVar6 = __stricmp("UPDATE_INTERVAL",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
        }
        else {
          iVar6 = __stricmp("ENTITY1",pcVar10);
          if (iVar6 == 0) {
            DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          }
          else {
            iVar6 = __stricmp("ENTITY2",pcVar10);
            if (iVar6 == 0) {
              DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n"
                        );
            }
            else {
              iVar6 = __stricmp("STRING1",pcVar10);
              if (iVar6 == 0) {
                FUN_1004a6a0(auStack_100,param_1 + 0x594);
              }
              else {
                iVar6 = __stricmp("STRING2",pcVar10);
                if (iVar6 == 0) {
                  FUN_1004a6a0(auStack_100,param_1 + 0x614);
                }
                else {
                  iVar6 = __stricmp("REFERENCE1",pcVar10);
                  if (iVar6 == 0) {
                    DevWarning(
                              "Can\'t use this varable type with this parameter type in lesson script.\n"
                              );
                  }
                  else {
                    iVar6 = __stricmp("REFERENCE2",pcVar10);
                    if (iVar6 == 0) {
                      DevWarning(
                                "Can\'t use this varable type with this parameter type in lesson script.\n"
                                );
                    }
                    else {
                      iVar6 = __stricmp("INTEGER1",pcVar10);
                      if (iVar6 == 0) {
                        DevWarning(
                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                  );
                      }
                      else {
                        iVar6 = __stricmp("INTEGER2",pcVar10);
                        if (iVar6 == 0) {
                          DevWarning(
                                    "Can\'t use this varable type with this parameter type in lesson script.\n"
                                    );
                        }
                        else {
                          iVar6 = __stricmp("FLOAT1",pcVar10);
                          if (iVar6 == 0) {
                            DevWarning(
                                      "Can\'t use this varable type with this parameter type in lesson script.\n"
                                      );
                          }
                          else {
                            iVar6 = __stricmp("FLOAT2",pcVar10);
                            if (iVar6 == 0) {
                              DevWarning(
                                        "Can\'t use this varable type with this parameter type in lesson script.\n"
                                        );
                            }
                            else {
                              iVar6 = __stricmp("ICON_TARGET",pcVar10);
                              if (iVar6 == 0) {
                                DevWarning(
                                          "Can\'t use this varable type with this parameter type in lesson script.\n"
                                          );
                              }
                              else {
                                iVar6 = __stricmp("VISIBLE",pcVar10);
                                if (iVar6 == 0) {
                                  DevWarning(
                                            "Can\'t use this varable type with this parameter type in lesson script.\n"
                                            );
                                }
                                else {
                                  iVar6 = __stricmp("SHOW_WHEN_OCCLUDED",pcVar10);
                                  if (iVar6 == 0) {
                                    DevWarning(
                                              "Can\'t use this varable type with this parameter type in lesson script.\n"
                                              );
                                  }
                                  else {
                                    iVar6 = __stricmp("OFFSCREEN_ONCE",pcVar10);
                                    if (iVar6 == 0) {
                                      DevWarning(
                                                "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                );
                                    }
                                    else {
                                      iVar6 = __stricmp("FORCE_CAPTION",pcVar10);
                                      if (iVar6 == 0) {
                                        DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                      }
                                      else {
                                        iVar6 = __stricmp("ONSCREEN_ICON",pcVar10);
                                        if (iVar6 == 0) {
                                          FUN_1004a6a0(auStack_100,param_1 + 0x364);
                                        }
                                        else {
                                          iVar6 = __stricmp("OFFSCREEN_ICON",pcVar10);
                                          if (iVar6 == 0) {
                                            FUN_1004a6a0(auStack_100,param_1 + 0x468);
                                          }
                                          else {
                                            iVar6 = __stricmp("ICON_OFFSET",pcVar10);
                                            if (iVar6 == 0) {
                                              DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                            }
                                            else {
                                              iVar6 = __stricmp("RANGE",pcVar10);
                                              if (iVar6 == 0) {
                                                DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                              }
                                              else {
                                                iVar6 = __stricmp("CAPTION",pcVar10);
                                                if (iVar6 == 0) {
                                                  FUN_1004a6a0(auStack_100,param_1 + 0x1d4);
                                                }
                                                else {
                                                  iVar6 = __stricmp("BINDING",pcVar10);
                                                  if (iVar6 == 0) {
                                                    FUN_1004a6a0(auStack_100,param_1 + 0x254);
                                                  }
                                                  else {
                                                    iVar6 = __stricmp("PRIORITY",pcVar10);
                                                    if (iVar6 == 0) {
                                                      DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                                  }
                                                  else {
                                                    iVar6 = __stricmp("CAN_OPEN_WHEN_DEAD",pcVar10);
                                                    if (iVar6 == 0) {
                                                      DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                                  }
                                                  else {
                                                    iVar6 = __stricmp("TIMEOUT",pcVar10);
                                                    if (iVar6 == 0) {
                                                      DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                                  }
                                                  else {
                                                    iVar6 = __stricmp("START_SOUND",pcVar10);
                                                    if (iVar6 == 0) {
                                                      FUN_1004a6a0(auStack_100,param_1 + 0x150);
                                                    }
                                                    else {
                                                      FUN_1004a6a0(auStack_100,pcVar10);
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
              }
            }
          }
        }
      }
    }
    break;
  case 5:
    if (param_2 != (int *)0x0) {
      cVar2 = (**(code **)(*param_2 + 0x10))(param_3 + 2);
      if (cVar2 == '\0') {
        iVar6 = (**(code **)(*param_2 + 0x18))(param_3 + 2,0);
        fVar8 = (float10)iVar6;
        goto LAB_1005480f;
      }
    }
    pcVar10 = (char *)(param_3 + 2);
    iVar6 = __stricmp("LOCAL_PLAYER",pcVar10);
    if (iVar6 != 0) {
      iVar6 = __stricmp("DISTANCE",pcVar10);
      if (iVar6 == 0) {
        iVar6 = FUN_10323720();
        fVar8 = (float10)iVar6;
      }
      else {
        iVar6 = __stricmp("UPDATE_INTERVAL",pcVar10);
        if (iVar6 != 0) {
          iVar6 = __stricmp("ENTITY1",pcVar10);
          if (iVar6 == 0) {
            DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          }
          else {
            iVar6 = __stricmp("ENTITY2",pcVar10);
            if (iVar6 == 0) {
              DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n"
                        );
            }
            else {
              iVar6 = __stricmp("STRING1",pcVar10);
              if (iVar6 == 0) {
                DevWarning(
                          "Can\'t use this varable type with this parameter type in lesson script.\n"
                          );
              }
              else {
                iVar6 = __stricmp("STRING2",pcVar10);
                if (iVar6 == 0) {
                  DevWarning(
                            "Can\'t use this varable type with this parameter type in lesson script.\n"
                            );
                }
                else {
                  iVar6 = __stricmp("REFERENCE1",pcVar10);
                  if (iVar6 == 0) {
                    DevWarning(
                              "Can\'t use this varable type with this parameter type in lesson script.\n"
                              );
                  }
                  else {
                    iVar6 = __stricmp("REFERENCE2",pcVar10);
                    if (iVar6 != 0) {
                      iVar6 = __stricmp("INTEGER1",pcVar10);
                      if (iVar6 == 0) goto LAB_10054809;
                      iVar6 = __stricmp("INTEGER2",pcVar10);
                      if (iVar6 == 0) {
                        fVar8 = (float10)*(int *)(param_1 + 0x798);
                      }
                      else {
                        iVar6 = __stricmp("FLOAT1",pcVar10);
                        if (iVar6 == 0) {
                          iVar6 = FUN_10323720();
                          fVar8 = (float10)iVar6;
                        }
                        else {
                          iVar6 = __stricmp("FLOAT2",pcVar10);
                          if (iVar6 == 0) {
                            iVar6 = FUN_10323720();
                            fVar8 = (float10)iVar6;
                          }
                          else {
                            iVar6 = __stricmp("ICON_TARGET",pcVar10);
                            if (iVar6 == 0) {
                              DevWarning(
                                        "Can\'t use this varable type with this parameter type in lesson script.\n"
                                        );
                              break;
                            }
                            iVar6 = __stricmp("VISIBLE",pcVar10);
                            if (iVar6 == 0) {
                              fVar8 = (float10)*(byte *)(param_1 + 0x360);
                            }
                            else {
                              iVar6 = __stricmp("SHOW_WHEN_OCCLUDED",pcVar10);
                              if (iVar6 == 0) {
                                fVar8 = (float10)*(byte *)(param_1 + 0x361);
                              }
                              else {
                                iVar6 = __stricmp("OFFSCREEN_ONCE",pcVar10);
                                if (iVar6 == 0) {
                                  fVar8 = (float10)*(byte *)(param_1 + 0x362);
                                }
                                else {
                                  iVar6 = __stricmp("FORCE_CAPTION",pcVar10);
                                  if (iVar6 != 0) {
                                    iVar6 = __stricmp("ONSCREEN_ICON",pcVar10);
                                    if (iVar6 == 0) {
                                      DevWarning(
                                                "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                );
                                    }
                                    else {
                                      iVar6 = __stricmp("OFFSCREEN_ICON",pcVar10);
                                      if (iVar6 != 0) {
                                        iVar6 = __stricmp("ICON_OFFSET",pcVar10);
                                        if (iVar6 == 0) {
                                          iVar6 = FUN_10323720();
                                          fVar8 = (float10)iVar6;
                                        }
                                        else {
                                          iVar6 = __stricmp("RANGE",pcVar10);
                                          if (iVar6 != 0) {
                                            iVar6 = __stricmp("CAPTION",pcVar10);
                                            if (iVar6 == 0) {
                                              DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                            }
                                            else {
                                              iVar6 = __stricmp("BINDING",pcVar10);
                                              if (iVar6 != 0) {
                                                iVar6 = __stricmp("PRIORITY",pcVar10);
                                                if (iVar6 == 0) {
                                                  fVar8 = (float10)*(int *)(param_1 + 0x128);
                                                }
                                                else {
                                                  iVar6 = __stricmp("CAN_OPEN_WHEN_DEAD",pcVar10);
                                                  if (iVar6 == 0) {
                                                    fVar8 = (float10)*(byte *)(param_1 + 0x140);
                                                  }
                                                  else {
                                                    iVar6 = __stricmp("TIMEOUT",pcVar10);
                                                    if (iVar6 == 0) {
                                                      iVar6 = FUN_10323720();
                                                      fVar8 = (float10)iVar6;
                                                    }
                                                    else {
                                                      iVar6 = __stricmp("START_SOUND",pcVar10);
                                                      if (iVar6 == 0) {
                                                        DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                                  break;
                                                  }
                                                  cVar2 = *pcVar10;
                                                  if (((cVar2 < '0') || ('9' < cVar2)) &&
                                                     (cVar2 != '-')) {
                                                    pcVar10 = 
                                                  "Invalid event field name and not an integer \"%s\".\n"
                                                  ;
                                                  goto LAB_10052f51;
                                                  }
                                                  lVar4 = _atol(pcVar10);
                                                  fVar8 = (float10)lVar4;
                                                  }
                                                  }
                                                }
                                                goto LAB_1005480f;
                                              }
                                              DevWarning(
                                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                  );
                                            }
                                            break;
                                          }
                                          iVar6 = FUN_10323720();
                                          fVar8 = (float10)iVar6;
                                        }
                                        goto LAB_1005480f;
                                      }
                                      DevWarning(
                                                "Can\'t use this varable type with this parameter type in lesson script.\n"
                                                );
                                    }
                                    break;
                                  }
                                  fVar8 = (float10)*(byte *)(param_1 + 0x363);
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LAB_1005480f;
                    }
                    DevWarning(
                              "Can\'t use this varable type with this parameter type in lesson script.\n"
                              );
                  }
                }
              }
            }
          }
          break;
        }
        iVar6 = FUN_10323720();
        fVar8 = (float10)iVar6;
      }
      goto LAB_1005480f;
    }
    DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
    break;
  case 6:
    if (param_2 != (int *)0x0) {
      cVar2 = (**(code **)(*param_2 + 0x10))(param_3 + 2);
      if (cVar2 != '\0') goto LAB_100538c1;
      cVar2 = (**(code **)(*param_2 + 0x14))(param_3 + 2,0);
      if (cVar2 != '\0') {
        fVar8 = (float10)1;
        goto LAB_1005480f;
      }
      goto LAB_10053c63;
    }
LAB_100538c1:
    pcVar10 = (char *)(param_3 + 2);
    iVar6 = __stricmp("LOCAL_PLAYER",pcVar10);
    if (iVar6 == 0) {
      DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
      break;
    }
    iVar6 = __stricmp("DISTANCE",pcVar10);
    if (iVar6 == 0) {
      bVar7 = (byte)((ushort)((ushort)NAN(*(float *)(param_1 + 0x584)) << 10) >> 8) |
              (byte)((ushort)((ushort)(*(float *)(param_1 + 0x584) == 0.0) << 0xe) >> 8);
LAB_10053903:
      fVar8 = (float10)0;
      if ((POPCOUNT(bVar7) & 1U) == 0) {
LAB_10053910:
        fVar8 = (float10)1;
      }
    }
    else {
      iVar6 = __stricmp("UPDATE_INTERVAL",pcVar10);
      if (iVar6 == 0) {
        bVar7 = (byte)((ushort)((ushort)NAN(*(float *)(param_1 + 0x588)) << 10) >> 8) |
                (byte)((ushort)((ushort)(*(float *)(param_1 + 0x588) == 0.0) << 0xe) >> 8);
        goto LAB_10053903;
      }
      iVar6 = __stricmp("ENTITY1",pcVar10);
      if (iVar6 == 0) {
        DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
        break;
      }
      iVar6 = __stricmp("ENTITY2",pcVar10);
      if (iVar6 == 0) {
        DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
        break;
      }
      iVar6 = __stricmp("STRING1",pcVar10);
      if (iVar6 == 0) {
        DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
        break;
      }
      iVar6 = __stricmp("STRING2",pcVar10);
      if (iVar6 == 0) {
        DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
        break;
      }
      iVar6 = __stricmp("REFERENCE1",pcVar10);
      if (iVar6 == 0) {
        DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
        break;
      }
      iVar6 = __stricmp("REFERENCE2",pcVar10);
      if (iVar6 == 0) {
        DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
        break;
      }
      iVar6 = __stricmp("INTEGER1",pcVar10);
      if (iVar6 != 0) {
        iVar6 = __stricmp("INTEGER2",pcVar10);
        if (iVar6 == 0) {
          if (*(int *)(param_1 + 0x798) == 0) goto LAB_10053c63;
          fVar8 = (float10)1;
          goto LAB_1005480f;
        }
        iVar6 = __stricmp("FLOAT1",pcVar10);
        if (iVar6 == 0) {
          bVar7 = (byte)((ushort)((ushort)NAN(*(float *)(param_1 + 0x79c)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(*(float *)(param_1 + 0x79c) == 0.0) << 0xe) >> 8);
          goto LAB_10053903;
        }
        iVar6 = __stricmp("FLOAT2",pcVar10);
        if (iVar6 == 0) {
          bVar7 = (byte)((ushort)((ushort)NAN(*(float *)(param_1 + 0x7a0)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(*(float *)(param_1 + 0x7a0) == 0.0) << 0xe) >> 8);
          goto LAB_10053903;
        }
        iVar6 = __stricmp("ICON_TARGET",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("VISIBLE",pcVar10);
        if (iVar6 == 0) {
          if (*(char *)(param_1 + 0x360) == '\0') goto LAB_10053c63;
          fVar8 = (float10)1;
          goto LAB_1005480f;
        }
        iVar6 = __stricmp("SHOW_WHEN_OCCLUDED",pcVar10);
        if (iVar6 == 0) {
          if (*(char *)(param_1 + 0x361) == '\0') goto LAB_10053c63;
          fVar8 = (float10)1;
          goto LAB_1005480f;
        }
        iVar6 = __stricmp("OFFSCREEN_ONCE",pcVar10);
        if (iVar6 == 0) {
          if (*(char *)(param_1 + 0x362) == '\0') goto LAB_10053c63;
          fVar8 = (float10)1;
          goto LAB_1005480f;
        }
        iVar6 = __stricmp("FORCE_CAPTION",pcVar10);
        if (iVar6 == 0) {
          if (*(char *)(param_1 + 0x363) == '\0') goto LAB_10053c63;
          fVar8 = (float10)1;
          goto LAB_1005480f;
        }
        iVar6 = __stricmp("ONSCREEN_ICON",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("OFFSCREEN_ICON",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("ICON_OFFSET",pcVar10);
        if (iVar6 == 0) {
          bVar7 = (byte)((ushort)((ushort)NAN(*(float *)(param_1 + 0x574)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(*(float *)(param_1 + 0x574) == 0.0) << 0xe) >> 8);
          goto LAB_10053903;
        }
        iVar6 = __stricmp("RANGE",pcVar10);
        if (iVar6 == 0) {
          bVar7 = (byte)((ushort)((ushort)NAN(*(float *)(param_1 + 0x578)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(*(float *)(param_1 + 0x578) == 0.0) << 0xe) >> 8);
          goto LAB_10053903;
        }
        iVar6 = __stricmp("CAPTION",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("BINDING",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("PRIORITY",pcVar10);
        if (iVar6 == 0) {
          if (*(int *)(param_1 + 0x128) != 0) {
            fVar8 = (float10)1;
            goto LAB_1005480f;
          }
LAB_10053c63:
          fVar8 = (float10)0;
          goto LAB_1005480f;
        }
        iVar6 = __stricmp("CAN_OPEN_WHEN_DEAD",pcVar10);
        if (iVar6 != 0) {
          iVar6 = __stricmp("TIMEOUT",pcVar10);
          if (iVar6 == 0) {
            bVar7 = (byte)((ushort)((ushort)NAN(*(float *)(param_1 + 0x144)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(*(float *)(param_1 + 0x144) == 0.0) << 0xe) >> 8);
            goto LAB_10053903;
          }
          iVar6 = __stricmp("START_SOUND",pcVar10);
          if (iVar6 != 0) {
            if ((*pcVar10 != '0') && (*pcVar10 != '1')) {
              pcVar10 = "Invalid event field name and not an boolean \"%s\".\n";
              goto LAB_10052f51;
            }
            dVar9 = _atof(pcVar10);
            local_14c = (float)(uint)(dVar9 != 0.0);
            fVar8 = (float10)(int)local_14c;
            goto LAB_1005480f;
          }
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        if (*(char *)(param_1 + 0x140) == '\0') goto LAB_10053c63;
        goto LAB_10053910;
      }
      if (*(int *)(param_1 + 0x794) == 0) goto LAB_10053c63;
      fVar8 = (float10)1;
    }
LAB_1005480f:
    local_14c = (float)fVar8;
    break;
  case 0xb:
    if (param_2 != (int *)0x0) {
      puVar1 = param_3 + 2;
      cVar2 = (**(code **)(*param_2 + 0x10))(puVar1);
      if (cVar2 == '\0') {
        uVar5 = (**(code **)(*param_2 + 0x18))(puVar1,0);
        local_148 = FUN_1009ec00(uVar5);
        if (local_148 == 0) {
          iVar6 = 0;
          if ((_DAT_104eb52c & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
             (cVar2 = FUN_1004e5d0(), cVar2 != '\0')) {
            CStack_10c = (Color)0x40;
            uStack_10b = 0x80;
            uStack_10a = 0xff;
            uStack_109 = 0xff;
            ConColorMsg(&CStack_10c,"\tPlayer param \"%s\" returned NULL.\n",puVar1);
          }
          goto LAB_10052f5a;
        }
        break;
      }
    }
    pcVar10 = (char *)(param_3 + 2);
    iVar6 = __stricmp("LOCAL_PLAYER",pcVar10);
    if (iVar6 == 0) {
      local_148 = FUN_101b1450();
      if (local_148 == 0) {
        iVar6 = 0;
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
           (cVar2 = FUN_1004e5d0(), cVar2 != '\0')) {
          CStack_108 = (Color)0x40;
          uStack_107 = 0x80;
          uStack_106 = 0xff;
          uStack_105 = 0xff;
          ConColorMsg(&CStack_108,"\tPlayer param \"%s\" returned NULL.\n",pcVar10);
        }
        goto LAB_10052f5a;
      }
    }
    else {
      iVar6 = __stricmp("DISTANCE",pcVar10);
      if (iVar6 != 0) {
        iVar6 = __stricmp("UPDATE_INTERVAL",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("ENTITY1",pcVar10);
        if (iVar6 == 0) {
          local_148 = FUN_101b1450();
          if (local_148 == 0) {
            iVar6 = 0;
            if ((_DAT_104eb52c & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
               (cVar2 = FUN_1004e5d0(), cVar2 != '\0')) {
              CStack_104 = (Color)0x40;
              uStack_103 = 0x80;
              uStack_102 = 0xff;
              uStack_101 = 0xff;
              ConColorMsg(&CStack_104,"\tPlayer param \"%s\" returned NULL.\n",pcVar10);
            }
            goto LAB_10052f5a;
          }
          break;
        }
        iVar6 = __stricmp("ENTITY2",pcVar10);
        if (iVar6 == 0) {
          local_148 = FUN_101b1450();
          if (local_148 == 0) {
            iVar6 = 0;
            if ((_DAT_104eb52c & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
               (cVar2 = FUN_1004e5d0(), cVar2 != '\0')) {
              CStack_11c = (Color)0x40;
              uStack_11b = 0x80;
              uStack_11a = 0xff;
              uStack_119 = 0xff;
              ConColorMsg(&CStack_11c,"\tPlayer param \"%s\" returned NULL.\n",pcVar10);
            }
            goto LAB_10052f5a;
          }
          break;
        }
        iVar6 = __stricmp("STRING1",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("STRING2",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("REFERENCE1",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("REFERENCE2",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("INTEGER1",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("INTEGER2",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("FLOAT1",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("FLOAT2",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("ICON_TARGET",pcVar10);
        if (iVar6 == 0) {
          local_148 = FUN_101b1450();
          if (local_148 == 0) {
            iVar6 = 0;
            if ((_DAT_104eb52c & 0x200) != 0) {
              iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
            }
            if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
               (cVar2 = FUN_1004e5d0(), cVar2 != '\0')) {
              CStack_128 = (Color)0x40;
              uStack_127 = 0x80;
              uStack_126 = 0xff;
              uStack_125 = 0xff;
              ConColorMsg(&CStack_128,"\tPlayer param \"%s\" returned NULL.\n",pcVar10);
            }
            goto LAB_10052f5a;
          }
          break;
        }
LAB_10054177:
        pcVar10 = (char *)(param_3 + 2);
        iVar6 = __stricmp("VISIBLE",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("SHOW_WHEN_OCCLUDED",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("OFFSCREEN_ONCE",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("FORCE_CAPTION",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("ONSCREEN_ICON",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("OFFSCREEN_ICON",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("ICON_OFFSET",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("RANGE",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("CAPTION",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("BINDING",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("PRIORITY",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("CAN_OPEN_WHEN_DEAD",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("TIMEOUT",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        iVar6 = __stricmp("START_SOUND",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
          break;
        }
        pcVar10 = "Invalid event field name \"%s\".\n";
LAB_10052f51:
        DevWarning(pcVar10,param_3 + 2);
LAB_10052f5a:
        FUN_100992b0();
        return 0;
      }
      DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
    }
    break;
  case 0xd:
    if (param_2 != (int *)0x0) {
      puVar1 = param_3 + 2;
      cVar2 = (**(code **)(*param_2 + 0x10))(puVar1);
      if (cVar2 == '\0') {
        uVar5 = (**(code **)(*param_2 + 0x18))(puVar1,0);
        local_148 = FUN_10042840(uVar5);
        if (local_148 == 0) {
          iVar6 = 0;
          if ((_DAT_104eb52c & 0x200) != 0) {
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
             (cVar2 = FUN_1004e5d0(), cVar2 != '\0')) {
            CStack_114 = (Color)0x40;
            uStack_113 = 0x80;
            uStack_112 = 0xff;
            uStack_111 = 0xff;
            ConColorMsg(&CStack_114,"\tEntity param \"%s\" returned NULL.\n",puVar1);
          }
          goto LAB_10052f5a;
        }
        break;
      }
    }
    pcVar10 = (char *)(param_3 + 2);
    iVar6 = __stricmp("LOCAL_PLAYER",pcVar10);
    if (iVar6 == 0) {
      local_148 = FUN_101b1450();
      if (local_148 == 0) {
        iVar6 = 0;
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
           (cVar2 = FUN_1004e5d0(), cVar2 != '\0')) {
          CStack_124 = (Color)0x40;
          uStack_123 = 0x80;
          uStack_122 = 0xff;
          uStack_121 = 0xff;
          ConColorMsg(&CStack_124,"\tPlayer param \"%s\" returned NULL.\n",pcVar10);
        }
        goto LAB_10052f5a;
      }
    }
    else {
      iVar6 = __stricmp("DISTANCE",pcVar10);
      if (iVar6 == 0) {
        DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
      }
      else {
        iVar6 = __stricmp("UPDATE_INTERVAL",pcVar10);
        if (iVar6 == 0) {
          DevWarning("Can\'t use this varable type with this parameter type in lesson script.\n");
        }
        else {
          iVar6 = __stricmp("ENTITY1",pcVar10);
          if (iVar6 == 0) {
            local_148 = FUN_101b1450();
            if (local_148 == 0) {
              iVar6 = 0;
              if ((_DAT_104eb52c & 0x200) != 0) {
                iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
                 (cVar2 = FUN_1004e5d0(), cVar2 != '\0')) {
                CStack_120 = (Color)0x40;
                uStack_11f = 0x80;
                uStack_11e = 0xff;
                uStack_11d = 0xff;
                ConColorMsg(&CStack_120,"\tPlayer param \"%s\" returned NULL.\n",pcVar10);
              }
              goto LAB_10052f5a;
            }
          }
          else {
            iVar6 = __stricmp("ENTITY2",pcVar10);
            if (iVar6 == 0) {
              local_148 = FUN_101b1450();
              if (local_148 == 0) {
                iVar6 = 0;
                if ((_DAT_104eb52c & 0x200) != 0) {
                  iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
                }
                if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
                   (cVar2 = FUN_1004e5d0(), cVar2 != '\0')) {
                  CStack_118 = (Color)0x40;
                  uStack_117 = 0x80;
                  uStack_116 = 0xff;
                  uStack_115 = 0xff;
                  ConColorMsg(&CStack_118,"\tPlayer param \"%s\" returned NULL.\n",pcVar10);
                }
                goto LAB_10052f5a;
              }
            }
            else {
              iVar6 = __stricmp("STRING1",pcVar10);
              if (iVar6 == 0) {
                DevWarning(
                          "Can\'t use this varable type with this parameter type in lesson script.\n"
                          );
              }
              else {
                iVar6 = __stricmp("STRING2",pcVar10);
                if (iVar6 == 0) {
                  DevWarning(
                            "Can\'t use this varable type with this parameter type in lesson script.\n"
                            );
                }
                else {
                  iVar6 = __stricmp("REFERENCE1",pcVar10);
                  if (iVar6 == 0) {
                    DevWarning(
                              "Can\'t use this varable type with this parameter type in lesson script.\n"
                              );
                  }
                  else {
                    iVar6 = __stricmp("REFERENCE2",pcVar10);
                    if (iVar6 == 0) {
                      DevWarning(
                                "Can\'t use this varable type with this parameter type in lesson script.\n"
                                );
                    }
                    else {
                      iVar6 = __stricmp("INTEGER1",pcVar10);
                      if (iVar6 == 0) {
                        DevWarning(
                                  "Can\'t use this varable type with this parameter type in lesson script.\n"
                                  );
                      }
                      else {
                        iVar6 = __stricmp("INTEGER2",pcVar10);
                        if (iVar6 == 0) {
                          DevWarning(
                                    "Can\'t use this varable type with this parameter type in lesson script.\n"
                                    );
                        }
                        else {
                          iVar6 = __stricmp("FLOAT1",pcVar10);
                          if (iVar6 == 0) {
                            DevWarning(
                                      "Can\'t use this varable type with this parameter type in lesson script.\n"
                                      );
                          }
                          else {
                            iVar6 = __stricmp("FLOAT2",pcVar10);
                            if (iVar6 == 0) {
                              DevWarning(
                                        "Can\'t use this varable type with this parameter type in lesson script.\n"
                                        );
                            }
                            else {
                              iVar6 = __stricmp("ICON_TARGET",pcVar10);
                              if (iVar6 != 0) goto LAB_10054177;
                              local_148 = FUN_101b1450();
                              if (local_148 == 0) {
                                iVar6 = 0;
                                if ((_DAT_104eb52c & 0x200) != 0) {
                                  iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
                                }
                                if ((0 < *(int *)((iVar6 + 3) * 0x10 + DAT_104eb534)) &&
                                   (cVar2 = FUN_1004e5d0(), cVar2 != '\0')) {
                                  CStack_110 = (Color)0x40;
                                  uStack_10f = 0x80;
                                  uStack_10e = 0xff;
                                  uStack_10d = 0xff;
                                  ConColorMsg(&CStack_110,"\tPlayer param \"%s\" returned NULL.\n",
                                              pcVar10);
                                }
                                goto LAB_10052f5a;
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
        }
      }
    }
  }
  switch(*param_3) {
  case 0:
    uVar5 = param_3[1];
    param_1 = param_1 + 0x580;
    pcVar10 = "m_hLocalPlayer";
    goto LAB_1005484b;
  case 1:
    param_1 = param_1 + 0x584;
    pcVar10 = "m_fDistance";
    goto LAB_10054884;
  case 2:
    param_1 = param_1 + 0x588;
    pcVar10 = "m_fUpdateInterval";
LAB_10054884:
    uVar3 = FUN_1004f500(param_3[1],pcVar10,param_1,param_3 + 2,local_14c);
    FUN_100992b0();
    return uVar3;
  case 3:
    uVar5 = param_3[1];
    param_1 = param_1 + 0x58c;
    pcVar10 = "m_hEntity1";
    goto LAB_1005484b;
  case 4:
    uVar5 = param_3[1];
    param_1 = param_1 + 0x590;
    pcVar10 = "m_hEntity2";
    goto LAB_1005484b;
  case 5:
    uVar3 = FUN_100522b0(param_3[1],"m_szString1",param_1 + 0x594,param_3 + 2,auStack_100);
    break;
  case 6:
    uVar3 = FUN_100522b0(param_3[1],"m_szString2",param_1 + 0x614,param_3 + 2,auStack_100);
    break;
  case 7:
    uVar3 = FUN_10052850(param_3[1],"m_szReference1",param_1 + 0x694,param_3 + 2,local_14c);
    break;
  case 8:
    uVar3 = FUN_10052850(param_3[1],"m_szReference2",param_1 + 0x714,param_3 + 2,local_14c);
    break;
  case 9:
    uVar3 = FUN_1004fe90(param_3[1],"m_iInteger1",param_1 + 0x794,param_3 + 2,local_14c);
    break;
  case 10:
    uVar3 = FUN_1004fe90(param_3[1],"m_iInteger2",param_1 + 0x798,param_3 + 2,local_14c);
    break;
  case 0xb:
    uVar3 = FUN_1004f500(param_3[1],"m_fFloat1",param_1 + 0x79c,param_3 + 2,local_14c);
    break;
  case 0xc:
    uVar3 = FUN_1004f500(param_3[1],"m_fFloat2",param_1 + 0x7a0,param_3 + 2,local_14c);
    break;
  case 0xd:
    uVar5 = param_3[1];
    param_1 = param_1 + 0x2d4;
    pcVar10 = "m_hIconTarget";
LAB_1005484b:
    uVar3 = FUN_1004ff40(uVar5,pcVar10,param_1,param_3 + 2,local_14c,local_148,auStack_100);
    break;
  case 0xe:
    uVar3 = FUN_1004fee0(param_3[1],"m_bVisible",param_1 + 0x360,param_3 + 2,local_14c);
    break;
  case 0xf:
    uVar3 = FUN_1004fee0(param_3[1],"m_bShowWhenOccluded",param_1 + 0x361,param_3 + 2,local_14c);
    break;
  case 0x10:
    uVar3 = FUN_1004fee0(param_3[1],"m_bShowOffscreenOnce",param_1 + 0x362,param_3 + 2,local_14c);
    break;
  case 0x11:
    uVar3 = FUN_1004fee0(param_3[1],"m_bForceCaption",param_1 + 0x363,param_3 + 2,local_14c);
    break;
  case 0x12:
    uVar3 = FUN_100522b0(param_3[1],"m_szOnscreenIcon",param_1 + 0x364,param_3 + 2,auStack_100);
    break;
  case 0x13:
    uVar3 = FUN_100522b0(param_3[1],"m_szOffscreenIcon",param_1 + 0x468,param_3 + 2,auStack_100);
    break;
  case 0x14:
    uVar3 = FUN_1004f500(param_3[1],"m_vecIconOffset.z",param_1 + 0x574,param_3 + 2,local_14c);
    break;
  case 0x15:
    uVar3 = FUN_1004f500(param_3[1],"m_fRange",param_1 + 0x578,param_3 + 2,local_14c);
    break;
  case 0x16:
    uVar3 = FUN_100522b0(param_3[1],"m_szDisplayText",param_1 + 0x1d4,param_3 + 2,auStack_100);
    break;
  case 0x17:
    uVar3 = FUN_100522b0(param_3[1],"m_szBinding",param_1 + 0x254,param_3 + 2,auStack_100);
    break;
  case 0x18:
    uVar3 = FUN_1004fe90(param_3[1],"m_iPriority",param_1 + 0x128,param_3 + 2,local_14c);
    break;
  case 0x19:
    uVar3 = FUN_1004fee0(param_3[1],"m_bCanOpenWhenDead",param_1 + 0x140,param_3 + 2,local_14c);
    break;
  case 0x1a:
    uVar3 = FUN_1004f500(param_3[1],"m_fTimeout",param_1 + 0x144,param_3 + 2,local_14c);
    break;
  case 0x1b:
    uVar3 = FUN_100522b0(param_3[1],"m_szStartSound",param_1 + 0x150,param_3 + 2,auStack_100);
    break;
  default:
    FUN_100992b0();
    return 1;
  }
  FUN_100992b0();
  return uVar3;
}



int __thiscall FUN_10054d60(int *param_1,int param_2)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1004f2d0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x80);
    _memmove((void *)((int)_Src + 0x80),_Src,iVar1 * 0x80);
  }
  return param_2;
}



undefined4 * __thiscall
FUN_10054dc0(undefined4 *param_1,char *param_2,undefined1 param_3,undefined1 param_4,
            undefined4 param_5)

{
  char cVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = 0x2a;
  *param_1 = CBaseLesson::vftable;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x74] = param_5;
  iVar2 = 0xc - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)param_1 + iVar2] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  *(undefined1 *)((int)param_1 + 0xa3) = param_3;
  *(undefined1 *)(param_1 + 0x29) = param_4;
  FUN_1004e6f0();
  return param_1;
}



undefined4 * __thiscall FUN_10054e40(undefined4 *param_1,byte param_2)

{
  FUN_101499e0();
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



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool __thiscall FUN_10054e90(int param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  bVar1 = true;
  piVar3 = (int *)FUN_100579a0();
  if (piVar3 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x580) = 0xffffffff;
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))();
    *(undefined4 *)(param_1 + 0x580) = *puVar4;
  }
  piVar3 = param_3;
  iVar6 = 0;
  if (0 < param_3[3]) {
    iVar7 = 0;
    do {
      if (!bVar1) {
        return bVar1;
      }
      cVar2 = FUN_10052af0(param_2,*piVar3 + iVar7);
      if (cVar2 == '\0') {
        iVar5 = 0;
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) &&
           (cVar2 = FUN_1004e5d0(), cVar2 != '\0')) {
          param_3 = (int *)0xff0000ff;
          ConColorMsg((Color *)&param_3,"\tPrevious element returned false.\n");
        }
        bVar1 = false;
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x8c;
    } while (iVar6 < piVar3[3]);
  }
  return bVar1;
}



int __thiscall FUN_10054f80(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1004f220((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x8c);
    _memmove((void *)((int)_Src + 0x8c),_Src,iVar1 * 0x8c);
  }
  if (param_2 * 0x8c + *param_1 != 0) {
    FUN_1004e590(param_3);
  }
  return param_2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10055000(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  if ((_DAT_104eb52c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar1 = param_2;
  if (0 < *(int *)((iVar3 + 3) * 0x10 + DAT_104eb534)) {
    cVar2 = FUN_1004e5d0();
    if (cVar2 != '\0') {
      param_2 = 0xff4080ff;
      ConColorMsg((Color *)&param_2,"\t%s: ",param_1 + 0xc);
      param_2 = 0xffff8040;
      ConColorMsg((Color *)&param_2,"Adding prereq ");
      param_2 = 0xff00ff00;
      ConColorMsg((Color *)&param_2,"\"%s\"",uVar1);
      param_2 = 0xffff8040;
      ConColorMsg((Color *)&param_2,".\n");
    }
  }
  uVar4 = uVar1;
  FUN_10076320(uVar1);
  param_2 = FUN_10076960(uVar4);
  if (param_2 == 0) {
    DevWarning("Prerequisite %s added by lesson %s doesn\'t exist!\n",uVar1,param_1 + 0xc);
    return;
  }
  FUN_100608e0(*(undefined4 *)(param_1 + 0x98),&param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10055120(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  iVar2 = 0;
  iStack_4 = param_1;
  if ((_DAT_104eb52c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (0 < *(int *)((iVar2 + 3) * 0x10 + DAT_104eb534)) {
    cVar1 = FUN_1004e5d0();
    if (cVar1 != '\0') {
      iStack_4 = 0xff4080ff;
      ConColorMsg((Color *)&iStack_4,"GAME INSTRUCTOR: ");
      iStack_4 = 0xffff8040;
      ConColorMsg((Color *)&iStack_4,"Initializing prereqs for scripted lesson ");
      iStack_4 = 0xff00ff00;
      ConColorMsg((Color *)&iStack_4,"\"%s\"",param_1 + 0xc);
      iStack_4 = -0x7fc0;
      ConColorMsg((Color *)&iStack_4,"...\n");
    }
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x7b0)) {
    iVar3 = 0;
    do {
      FUN_10055000(*(int *)(param_1 + 0x7a4) + iVar3);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x80;
    } while (iVar2 < *(int *)(param_1 + 0x7b0));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10055230(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  Color CStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  Color CStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  Color CStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  Color CStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = param_1 + 0xc;
  local_c = param_1;
  FUN_10076320(iVar5);
  local_4 = FUN_10076960(iVar5);
  fVar1 = *(float *)(param_1 + 0x808);
  fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
  if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
    local_8 = 0;
    if (0 < *(int *)(local_4 + 0x800)) {
      local_10 = 0;
      do {
        iVar6 = *(int *)(local_4 + 0x7f4) + local_10;
        iVar5 = 0;
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((1 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) &&
           (cVar4 = FUN_1004e5d0(), cVar4 != '\0')) {
          CStack_20 = (Color)0xff;
          uStack_1f = 0x80;
          uStack_1e = 0x40;
          uStack_1d = 0xff;
          ConColorMsg(&CStack_20,"GAME INSTRUCTOR: ");
          CStack_1c = (Color)0x40;
          uStack_1b = 0x80;
          uStack_1a = 0xff;
          uStack_19 = 0xff;
          ConColorMsg(&CStack_1c,"Update event ");
          CStack_18 = (Color)0xff;
          uStack_17 = 0;
          uStack_16 = 0xff;
          uStack_15 = 0xff;
          ConColorMsg(&CStack_18,"\"%s\"",iVar6);
          CStack_14 = (Color)0x40;
          uStack_13 = 0x80;
          uStack_12 = 0xff;
          uStack_11 = 0xff;
          ConColorMsg(&CStack_14,"received for lesson \"%s\"...\n",param_1 + 0xc);
        }
        iVar5 = 0;
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        uVar3 = *(undefined4 *)((iVar5 + 3) * 0x10 + DAT_104eb534);
        iVar5 = 0;
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar5 + 3) * 0x10 + DAT_104eb534) == 1) {
          FUN_102c6690(0);
        }
        FUN_10054e90(0,iVar6 + 0x80);
        FUN_102c6690(uVar3);
        local_10 = local_10 + 0x94;
        local_8 = local_8 + 1;
        param_1 = local_c;
      } while (local_8 < *(int *)(local_4 + 0x800));
    }
    *(float *)(param_1 + 0x808) = *(float *)(param_1 + 0x588) + *(float *)(PTR_DAT_104aa844 + 0xc);
  }
  FUN_1004e920();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10055420(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  Color CStack_198;
  undefined1 uStack_197;
  undefined1 uStack_196;
  undefined1 uStack_195;
  undefined4 local_194;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  char acStack_184 [128];
  int iStack_104;
  char local_100 [256];
  
  iVar2 = FUN_10001b40();
  while (iVar2 != 0) {
    pcVar3 = (char *)FUN_102c6cb0();
    pcVar6 = local_100;
    do {
      cVar1 = *pcVar3;
      *pcVar6 = cVar1;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = _strtok(local_100," ");
    local_194 = FUN_1004ebf0(pcVar6);
    pcVar6 = _strtok((char *)0x0,"");
    uVar7 = 0x16;
    if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
      uVar5 = FUN_102c6cb0();
      DevWarning("No action specified for variable: \"%s\"\n",uVar5);
    }
    else {
      uVar7 = FUN_1004efe0(pcVar6);
    }
    pcVar3 = (char *)FUN_102c87e0(0,&DAT_10372001);
    pcVar6 = local_100;
    do {
      cVar1 = *pcVar3;
      *pcVar6 = cVar1;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar6 = _strtok(local_100," ");
    iVar2 = FUN_1004eed0(pcVar6);
    pcVar6 = "";
    if ((iVar2 == 0) || (pcVar6 = _strtok((char *)0x0,""), pcVar6 != (char *)0x0)) {
      iVar4 = 0;
      if ((_DAT_104eb52c & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) &&
         (cVar1 = FUN_1004e5d0(), cVar1 != '\0')) {
        CStack_198 = (Color)0x40;
        uStack_197 = 0x80;
        uStack_196 = 0xff;
        uStack_195 = 0xff;
        uVar5 = FUN_102c87e0(0,&DAT_10372001);
        uVar5 = FUN_102c6cb0(uVar5);
        ConColorMsg(&CStack_198,"\t\tElement \"%s %s\" added.\n",uVar5);
      }
      uStack_18c = local_194;
      iVar4 = -(int)pcVar6;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)(acStack_184 + iVar4)] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      uStack_188 = uVar7;
      iStack_104 = iVar2;
      FUN_10054f80(*(undefined4 *)(param_1 + 0xc),&uStack_18c);
    }
    else {
      uVar7 = FUN_102c6cb0();
      DevWarning("No parameter specified for action: \"%s\"\n",uVar7);
    }
    iVar2 = FUN_10275ad0();
  }
  return;
}



int __thiscall FUN_10055610(int *param_1,int param_2)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1004f380((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x94);
    _memmove((void *)((int)_Src + 0x94),_Src,iVar1 * 0x94);
  }
  iVar1 = param_2 * 0x94 + *param_1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x80) = 0;
    *(undefined4 *)(iVar1 + 0x84) = 0;
    *(undefined4 *)(iVar1 + 0x88) = 0;
    *(undefined4 *)(iVar1 + 0x8c) = 0;
    *(undefined4 *)(iVar1 + 0x90) = 0;
  }
  return param_2;
}



void __fastcall FUN_100556a0(int *param_1)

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
  iVar4 = iVar3 * 0x94;
  do {
    iVar2 = *(int *)(*param_1 + 0x88 + iVar4);
    piVar1 = (int *)(*param_1 + 0x80 + iVar4);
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
    iVar4 = iVar4 + -0x94;
  } while (-1 < iVar3);
  param_1[3] = 0;
  return;
}



int __fastcall FUN_10055740(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10055610(*(undefined4 *)(param_1 + 0x800));
  return iVar1 * 0x94 + *(int *)(param_1 + 0x7f4);
}



void __fastcall FUN_10055760(int *param_1)

{
  int iVar1;
  
  FUN_100556a0();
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



void __fastcall FUN_100557c0(undefined4 *param_1)

{
  *param_1 = CScriptedIconLesson::vftable;
  if ((undefined4 *)param_1[0x203] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x203])(1);
    param_1[0x203] = 0;
  }
  FUN_10055760();
  FUN_10055760();
  FUN_10055760();
  FUN_10055760();
  FUN_101499e0();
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



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10055860(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  Color CStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  Color CStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  Color CStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  Color CStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  Color CStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  Color CStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  Color CStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  Color CStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  int local_10;
  Color CStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  Color CStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  Color CStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  if (param_2 != 0) {
    local_10 = param_1;
    iVar2 = FUN_10001b40();
    while (iVar2 != 0) {
      pcVar3 = (char *)FUN_102c6cb0();
      iVar2 = __stricmp("instance_type",pcVar3);
      if (iVar2 == 0) {
        uVar4 = FUN_102c7ae0(0,0);
        *(undefined4 *)(param_1 + 300) = uVar4;
      }
      else {
        pcVar3 = (char *)FUN_102c6cb0();
        iVar2 = __stricmp("display_limit",pcVar3);
        if (iVar2 == 0) {
          uVar4 = FUN_102c7ae0(0,0);
          *(undefined4 *)(param_1 + 0x130) = uVar4;
        }
        else {
          pcVar3 = (char *)FUN_102c6cb0();
          iVar2 = __stricmp("success_limit",pcVar3);
          if (iVar2 == 0) {
            uVar4 = FUN_102c7ae0(0,0);
            *(undefined4 *)(param_1 + 0x138) = uVar4;
          }
          else {
            pcVar3 = (char *)FUN_102c6cb0();
            iVar2 = __stricmp("prereq",pcVar3);
            if (iVar2 == 0) {
              iVar2 = FUN_10054d60(*(undefined4 *)(param_1 + 0x7b0));
              iVar2 = iVar2 * 0x80 + *(int *)(param_1 + 0x7a4);
              uVar4 = FUN_102c87e0(0,&DAT_10372001);
              goto LAB_100563d7;
            }
            pcVar3 = (char *)FUN_102c6cb0();
            iVar2 = __stricmp("open",pcVar3);
            if (iVar2 == 0) {
              iVar2 = FUN_102c6f20();
              while (iVar2 != 0) {
                iVar5 = FUN_10055610(*(undefined4 *)(param_1 + 0x7c4));
                pcVar6 = (char *)(iVar5 * 0x94 + *(int *)(param_1 + 0x7b8));
                pcVar7 = (char *)FUN_102c6cb0();
                pcVar3 = pcVar6;
                do {
                  cVar1 = *pcVar7;
                  *pcVar3 = cVar1;
                  pcVar7 = pcVar7 + 1;
                  pcVar3 = pcVar3 + 1;
                } while (cVar1 != '\0');
                iVar5 = 0;
                if ((_DAT_104eb52c & 0x200) != 0) {
                  iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
                }
                if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) &&
                   (cVar1 = FUN_1004e5d0(), cVar1 != '\0')) {
                  param_2 = -0x7fc0;
                  ConColorMsg((Color *)&param_2,"\tAdding open event ");
                  CStack_30 = (Color)0x0;
                  uStack_2f = 0xff;
                  uStack_2e = 0;
                  uStack_2d = 0xff;
                  ConColorMsg(&CStack_30,"\"%s\" ",pcVar6);
                  CStack_2c = (Color)0x40;
                  uStack_2b = 0x80;
                  uStack_2a = 0xff;
                  uStack_29 = 0xff;
                  ConColorMsg(&CStack_2c,"...\n");
                }
                FUN_10055420(pcVar6 + 0x80,iVar2);
                iVar2 = FUN_102c6f40();
              }
            }
            else {
              pcVar3 = (char *)FUN_102c6cb0();
              iVar2 = __stricmp("close",pcVar3);
              if (iVar2 == 0) {
                iVar2 = FUN_102c6f20();
                while (iVar2 != 0) {
                  iVar5 = FUN_10055610(*(undefined4 *)(param_1 + 0x7d8));
                  pcVar6 = (char *)(iVar5 * 0x94 + *(int *)(param_1 + 0x7cc));
                  pcVar7 = (char *)FUN_102c6cb0();
                  pcVar3 = pcVar6;
                  do {
                    cVar1 = *pcVar7;
                    *pcVar3 = cVar1;
                    pcVar7 = pcVar7 + 1;
                    pcVar3 = pcVar3 + 1;
                  } while (cVar1 != '\0');
                  iVar5 = 0;
                  if ((_DAT_104eb52c & 0x200) != 0) {
                    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
                  }
                  if ((0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) &&
                     (cVar1 = FUN_1004e5d0(), cVar1 != '\0')) {
                    CStack_28 = (Color)0x40;
                    uStack_27 = 0x80;
                    uStack_26 = 0xff;
                    uStack_25 = 0xff;
                    ConColorMsg(&CStack_28,"\tAdding close event ");
                    CStack_24 = (Color)0xff;
                    uStack_23 = 0;
                    uStack_22 = 0;
                    uStack_21 = 0xff;
                    ConColorMsg(&CStack_24,"\"%s\" ",pcVar6);
                    CStack_20 = (Color)0x40;
                    uStack_1f = 0x80;
                    uStack_1e = 0xff;
                    uStack_1d = 0xff;
                    ConColorMsg(&CStack_20,"...\n");
                  }
                  FUN_10055420(pcVar6 + 0x80,iVar2);
                  iVar2 = FUN_102c6f40();
                }
              }
              else {
                pcVar3 = (char *)FUN_102c6cb0();
                iVar2 = __stricmp("success",pcVar3);
                if (iVar2 == 0) {
                  iVar5 = FUN_102c6f20();
                  iVar2 = local_10;
                  if (iVar5 != 0) {
                    piVar10 = (int *)(local_10 + 0x7e0);
                    do {
                      iVar8 = FUN_10055610(*(undefined4 *)(iVar2 + 0x7ec));
                      iVar8 = iVar8 * 0x94 + *piVar10;
                      uVar4 = FUN_102c6cb0();
                      FUN_1004a6a0(iVar8,uVar4);
                      iVar9 = 0;
                      if ((_DAT_104eb52c & 0x200) != 0) {
                        iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
                      }
                      if ((0 < *(int *)((iVar9 + 3) * 0x10 + DAT_104eb534)) &&
                         (cVar1 = FUN_1004e5d0(), cVar1 != '\0')) {
                        CStack_1c = (Color)0x40;
                        uStack_1b = 0x80;
                        uStack_1a = 0xff;
                        uStack_19 = 0xff;
                        ConColorMsg(&CStack_1c,"\tAdding success event ");
                        CStack_18 = (Color)0xff;
                        uStack_17 = 0xff;
                        uStack_16 = 0;
                        uStack_15 = 0xff;
                        ConColorMsg(&CStack_18,"\"%s\" ",iVar8);
                        CStack_14 = (Color)0x40;
                        uStack_13 = 0x80;
                        uStack_12 = 0xff;
                        uStack_11 = 0xff;
                        ConColorMsg(&CStack_14,"...\n");
                      }
                      FUN_10055420(iVar8 + 0x80,iVar5);
                      iVar5 = FUN_102c6f40();
                    } while (iVar5 != 0);
                    param_1 = local_10;
                  }
                }
                else {
                  pcVar3 = (char *)FUN_102c6cb0();
                  iVar2 = __stricmp("update",pcVar3);
                  if (iVar2 == 0) {
                    iVar2 = FUN_102c6f20();
                    while (iVar2 != 0) {
                      iVar5 = FUN_10055740();
                      uVar4 = FUN_102c6cb0();
                      FUN_1004a6a0(iVar5,uVar4);
                      iVar8 = 0;
                      if ((_DAT_104eb52c & 0x200) != 0) {
                        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
                      }
                      if ((0 < *(int *)((iVar8 + 3) * 0x10 + DAT_104eb534)) &&
                         (cVar1 = FUN_1004e5d0(), cVar1 != '\0')) {
                        CStack_c = (Color)0x40;
                        uStack_b = 0x80;
                        uStack_a = 0xff;
                        uStack_9 = 0xff;
                        ConColorMsg(&CStack_c,"\tAdding update event ");
                        CStack_8 = (Color)0xff;
                        uStack_7 = 0;
                        uStack_6 = 0xff;
                        uStack_5 = 0xff;
                        ConColorMsg(&CStack_8,"\"%s\" ",iVar5);
                        CStack_4 = (Color)0x40;
                        uStack_3 = 0x80;
                        uStack_2 = 0xff;
                        uStack_1 = 0xff;
                        ConColorMsg(&CStack_4,"...\n");
                      }
                      FUN_10055420(iVar5 + 0x80,iVar2);
                      iVar2 = FUN_102c6f40();
                    }
                  }
                  else {
                    pcVar3 = (char *)FUN_102c6cb0();
                    iVar2 = __stricmp("LOCAL_PLAYER",pcVar3);
                    if (iVar2 == 0) {
                      DevWarning("Can\'t initialize an EHANDLE from the instructor lesson script.");
                    }
                    else {
                      pcVar3 = (char *)FUN_102c6cb0();
                      iVar2 = __stricmp("DISTANCE",pcVar3);
                      if (iVar2 == 0) {
                        fVar11 = (float10)FUN_102c7c20(0,0);
                        *(float *)(param_1 + 0x584) = (float)fVar11;
                      }
                      else {
                        pcVar3 = (char *)FUN_102c6cb0();
                        iVar2 = __stricmp("UPDATE_INTERVAL",pcVar3);
                        if (iVar2 == 0) {
                          fVar11 = (float10)FUN_102c7c20(0,0);
                          *(float *)(param_1 + 0x588) = (float)fVar11;
                        }
                        else {
                          pcVar3 = (char *)FUN_102c6cb0();
                          iVar2 = __stricmp("ENTITY1",pcVar3);
                          if (iVar2 == 0) {
                            DevWarning(
                                      "Can\'t initialize an EHANDLE from the instructor lesson script."
                                      );
                          }
                          else {
                            pcVar3 = (char *)FUN_102c6cb0();
                            iVar2 = __stricmp("ENTITY2",pcVar3);
                            if (iVar2 == 0) {
                              DevWarning(
                                        "Can\'t initialize an EHANDLE from the instructor lesson script."
                                        );
                            }
                            else {
                              pcVar3 = (char *)FUN_102c6cb0();
                              iVar2 = __stricmp("STRING1",pcVar3);
                              if (iVar2 == 0) {
                                uVar4 = FUN_102c87e0(0,&DAT_10372001);
                                iVar2 = param_1 + 0x594;
                              }
                              else {
                                pcVar3 = (char *)FUN_102c6cb0();
                                iVar2 = __stricmp("STRING2",pcVar3);
                                if (iVar2 == 0) {
                                  uVar4 = FUN_102c87e0(0,&DAT_10372001);
                                  iVar2 = param_1 + 0x614;
                                }
                                else {
                                  pcVar3 = (char *)FUN_102c6cb0();
                                  iVar2 = __stricmp("REFERENCE1",pcVar3);
                                  if (iVar2 == 0) {
                                    uVar4 = FUN_102c87e0(0,&DAT_10372001);
                                    iVar2 = param_1 + 0x694;
                                  }
                                  else {
                                    pcVar3 = (char *)FUN_102c6cb0();
                                    iVar2 = __stricmp("REFERENCE2",pcVar3);
                                    if (iVar2 != 0) {
                                      pcVar3 = (char *)FUN_102c6cb0();
                                      iVar2 = __stricmp("INTEGER1",pcVar3);
                                      if (iVar2 == 0) {
                                        FUN_102c7c20(0,0);
                                        uVar4 = FUN_10323720();
                                        *(undefined4 *)(param_1 + 0x794) = uVar4;
                                      }
                                      else {
                                        pcVar3 = (char *)FUN_102c6cb0();
                                        iVar2 = __stricmp("INTEGER2",pcVar3);
                                        if (iVar2 == 0) {
                                          FUN_102c7c20(0,0);
                                          uVar4 = FUN_10323720();
                                          *(undefined4 *)(param_1 + 0x798) = uVar4;
                                        }
                                        else {
                                          pcVar3 = (char *)FUN_102c6cb0();
                                          iVar2 = __stricmp("FLOAT1",pcVar3);
                                          if (iVar2 == 0) {
                                            fVar11 = (float10)FUN_102c7c20(0,0);
                                            *(float *)(param_1 + 0x79c) = (float)fVar11;
                                          }
                                          else {
                                            pcVar3 = (char *)FUN_102c6cb0();
                                            iVar2 = __stricmp("FLOAT2",pcVar3);
                                            if (iVar2 == 0) {
                                              fVar11 = (float10)FUN_102c7c20(0,0);
                                              *(float *)(param_1 + 0x7a0) = (float)fVar11;
                                            }
                                            else {
                                              pcVar3 = (char *)FUN_102c6cb0();
                                              iVar2 = __stricmp("ICON_TARGET",pcVar3);
                                              if (iVar2 == 0) {
                                                DevWarning(
                                                  "Can\'t initialize an EHANDLE from the instructor lesson script."
                                                  );
                                              }
                                              else {
                                                pcVar3 = (char *)FUN_102c6cb0();
                                                iVar2 = __stricmp("VISIBLE",pcVar3);
                                                if (iVar2 == 0) {
                                                  fVar11 = (float10)FUN_102c7c20(0,0);
                                                  if (fVar11 == (float10)0.0) {
                                                    *(undefined1 *)(param_1 + 0x360) = 0;
                                                  }
                                                  else {
                                                    *(undefined1 *)(param_1 + 0x360) = 1;
                                                  }
                                                }
                                                else {
                                                  pcVar3 = (char *)FUN_102c6cb0();
                                                  iVar2 = __stricmp("SHOW_WHEN_OCCLUDED",pcVar3);
                                                  if (iVar2 == 0) {
                                                    fVar11 = (float10)FUN_102c7c20(0,0);
                                                    if (fVar11 == (float10)0.0) {
                                                      *(undefined1 *)(param_1 + 0x361) = 0;
                                                    }
                                                    else {
                                                      *(undefined1 *)(param_1 + 0x361) = 1;
                                                    }
                                                  }
                                                  else {
                                                    pcVar3 = (char *)FUN_102c6cb0();
                                                    iVar2 = __stricmp("OFFSCREEN_ONCE",pcVar3);
                                                    if (iVar2 == 0) {
                                                      fVar11 = (float10)FUN_102c7c20(0,0);
                                                      if (fVar11 == (float10)0.0) {
                                                        *(undefined1 *)(param_1 + 0x362) = 0;
                                                      }
                                                      else {
                                                        *(undefined1 *)(param_1 + 0x362) = 1;
                                                      }
                                                    }
                                                    else {
                                                      pcVar3 = (char *)FUN_102c6cb0();
                                                      iVar2 = __stricmp("FORCE_CAPTION",pcVar3);
                                                      if (iVar2 != 0) {
                                                        pcVar3 = (char *)FUN_102c6cb0();
                                                        iVar2 = __stricmp("ONSCREEN_ICON",pcVar3);
                                                        if (iVar2 == 0) {
                                                          uVar4 = FUN_102c87e0(0,&DAT_10372001);
                                                          iVar2 = param_1 + 0x364;
                                                        }
                                                        else {
                                                          pcVar3 = (char *)FUN_102c6cb0();
                                                          iVar2 = __stricmp("OFFSCREEN_ICON",pcVar3)
                                                          ;
                                                          if (iVar2 != 0) {
                                                            pcVar3 = (char *)FUN_102c6cb0();
                                                            iVar2 = __stricmp("ICON_OFFSET",pcVar3);
                                                            if (iVar2 == 0) {
                                                              fVar11 = (float10)FUN_102c7c20(0,0);
                                                              *(float *)(param_1 + 0x574) =
                                                                   (float)fVar11;
                                                            }
                                                            else {
                                                              pcVar3 = (char *)FUN_102c6cb0();
                                                              iVar2 = __stricmp("RANGE",pcVar3);
                                                              if (iVar2 != 0) {
                                                                pcVar3 = (char *)FUN_102c6cb0();
                                                                iVar2 = __stricmp("CAPTION",pcVar3);
                                                                if (iVar2 == 0) {
                                                                  uVar4 = FUN_102c87e0(0,&
                                                  DAT_10372001);
                                                  iVar2 = param_1 + 0x1d4;
                                                  }
                                                  else {
                                                    pcVar3 = (char *)FUN_102c6cb0();
                                                    iVar2 = __stricmp("BINDING",pcVar3);
                                                    if (iVar2 != 0) {
                                                      pcVar3 = (char *)FUN_102c6cb0();
                                                      iVar2 = __stricmp("PRIORITY",pcVar3);
                                                      if (iVar2 == 0) {
                                                        FUN_102c7c20(0,0);
                                                        uVar4 = FUN_10323720();
                                                        *(undefined4 *)(param_1 + 0x128) = uVar4;
                                                      }
                                                      else {
                                                        pcVar3 = (char *)FUN_102c6cb0();
                                                        iVar2 = __stricmp("CAN_OPEN_WHEN_DEAD",
                                                                          pcVar3);
                                                        if (iVar2 == 0) {
                                                          fVar11 = (float10)FUN_102c7c20(0,0);
                                                          if (fVar11 == (float10)0.0) {
                                                            *(undefined1 *)(param_1 + 0x140) = 0;
                                                          }
                                                          else {
                                                            *(undefined1 *)(param_1 + 0x140) = 1;
                                                          }
                                                        }
                                                        else {
                                                          pcVar3 = (char *)FUN_102c6cb0();
                                                          iVar2 = __stricmp("TIMEOUT",pcVar3);
                                                          if (iVar2 == 0) {
                                                            fVar11 = (float10)FUN_102c7c20(0,0);
                                                            *(float *)(param_1 + 0x144) =
                                                                 (float)fVar11;
                                                          }
                                                          else {
                                                            pcVar3 = (char *)FUN_102c6cb0();
                                                            iVar2 = __stricmp("START_SOUND",pcVar3);
                                                            if (iVar2 == 0) {
                                                              uVar4 = FUN_102c87e0(0,&DAT_10372001);
                                                              iVar2 = param_1 + 0x150;
                                                              goto LAB_100563d7;
                                                            }
                                                          }
                                                        }
                                                      }
                                                      goto LAB_100563df;
                                                    }
                                                    uVar4 = FUN_102c87e0(0,&DAT_10372001);
                                                    iVar2 = param_1 + 0x254;
                                                  }
                                                  goto LAB_100563d7;
                                                  }
                                                  fVar11 = (float10)FUN_102c7c20(0,0);
                                                  *(float *)(param_1 + 0x578) = (float)fVar11;
                                                  }
                                                  goto LAB_100563df;
                                                  }
                                                  uVar4 = FUN_102c87e0(0,&DAT_10372001);
                                                  iVar2 = param_1 + 0x468;
                                                  }
                                                  goto LAB_100563d7;
                                                  }
                                                  fVar11 = (float10)FUN_102c7c20(0,0);
                                                  if (fVar11 == (float10)0.0) {
                                                    *(undefined1 *)(param_1 + 0x363) = 0;
                                                  }
                                                  else {
                                                    *(undefined1 *)(param_1 + 0x363) = 1;
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      goto LAB_100563df;
                                    }
                                    uVar4 = FUN_102c87e0(0,&DAT_10372001);
                                    iVar2 = param_1 + 0x714;
                                  }
                                }
                              }
LAB_100563d7:
                              FUN_1004a6a0(iVar2,uVar4);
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
      }
LAB_100563df:
      iVar2 = FUN_10275ad0();
    }
  }
  return;
}



undefined4 __thiscall FUN_10056400(undefined4 param_1,byte param_2)

{
  FUN_100557c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10056420(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iStack_18;
  Color CStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  Color CStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  *(undefined4 *)(param_1 + 0x580) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x584) = 0;
  *(undefined4 *)(param_1 + 0x588) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x58c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x590) = 0xffffffff;
  pcVar2 = (char *)(param_1 + 0x594);
  iVar4 = (int)&DAT_10372001 - (int)pcVar2;
  do {
    cVar1 = pcVar2[iVar4];
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = "";
  do {
    cVar1 = *pcVar2;
    pcVar2[param_1 + -0x103719ed] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = "";
  do {
    cVar1 = *pcVar2;
    pcVar2[param_1 + -0x1037196d] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = "";
  do {
    cVar1 = *pcVar2;
    pcVar2[param_1 + -0x103718ed] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  *(undefined4 *)(param_1 + 0x79c) = 0;
  *(undefined4 *)(param_1 + 0x7a0) = 0;
  *(undefined4 *)(param_1 + 0x794) = 0;
  *(undefined4 *)(param_1 + 0x808) = 0;
  *(undefined4 *)(param_1 + 0x798) = 0;
  *(undefined4 *)(param_1 + 0x80c) = 0;
  iVar4 = 0;
  if ((_DAT_104eb52c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) && (cVar1 = FUN_1004e5d0(), cVar1 != '\0'))
  {
    iStack_18 = 0xff4080ff;
    ConColorMsg((Color *)&iStack_18,"GAME INSTRUCTOR: ");
    iStack_18 = 0xffff8040;
    ConColorMsg((Color *)&iStack_18,"Initializing scripted lesson ");
    iStack_18 = 0xffffffff;
    ConColorMsg((Color *)&iStack_18,"\"%s\"",param_1 + 0xc);
    iStack_18 = 0xffff8040;
    ConColorMsg((Color *)&iStack_18,"...\n");
  }
  if (*(char *)(param_1 + 0xa3) == '\0') {
    if (*(char *)(param_1 + 0xa4) == '\0') {
      FUN_10076320();
      uVar3 = FUN_102d0a10();
      FUN_10055860(uVar3);
      if (999 < *(int *)(param_1 + 0x128)) {
        DevWarning("Priority level not set for lesson: %s\n",param_1 + 0xc);
      }
      iVar4 = FUN_10001310(0x810);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_10056b10(param_1 + 0xc,1,0,*(undefined4 *)(param_1 + 0x1d0));
      }
      *(int *)(param_1 + 0x80c) = iVar4;
      *(undefined4 *)(iVar4 + 0x580) = *(undefined4 *)(param_1 + 0x580);
      *(undefined4 *)(iVar4 + 0x584) = *(undefined4 *)(param_1 + 0x584);
      pcVar2 = (char *)(param_1 + 0x594);
      *(undefined4 *)(iVar4 + 0x588) = *(undefined4 *)(param_1 + 0x588);
      *(undefined4 *)(iVar4 + 0x58c) = *(undefined4 *)(param_1 + 0x58c);
      *(undefined4 *)(iVar4 + 0x590) = *(undefined4 *)(param_1 + 0x590);
      iVar5 = (iVar4 + 0x594) - (int)pcVar2;
      do {
        cVar1 = *pcVar2;
        pcVar2[iVar5] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = (char *)(iVar4 + 0x614);
      iVar5 = (param_1 + 0x614) - (int)pcVar2;
      do {
        cVar1 = pcVar2[iVar5];
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = (char *)(param_1 + 0x694);
      iVar5 = (iVar4 + 0x694) - (int)pcVar2;
      do {
        cVar1 = *pcVar2;
        pcVar2[iVar5] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = (char *)(iVar4 + 0x714);
      iVar5 = (param_1 + 0x714) - (int)pcVar2;
      do {
        cVar1 = pcVar2[iVar5];
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)(iVar4 + 0x794) = *(undefined4 *)(param_1 + 0x794);
      *(undefined4 *)(iVar4 + 0x798) = *(undefined4 *)(param_1 + 0x798);
      *(undefined4 *)(iVar4 + 0x79c) = *(undefined4 *)(param_1 + 0x79c);
      pcVar2 = (char *)(iVar4 + 0x364);
      *(undefined4 *)(iVar4 + 0x7a0) = *(undefined4 *)(param_1 + 0x7a0);
      *(undefined4 *)(iVar4 + 0x2d4) = *(undefined4 *)(param_1 + 0x2d4);
      *(undefined1 *)(iVar4 + 0x360) = *(undefined1 *)(param_1 + 0x360);
      *(undefined1 *)(iVar4 + 0x361) = *(undefined1 *)(param_1 + 0x361);
      *(undefined1 *)(iVar4 + 0x362) = *(undefined1 *)(param_1 + 0x362);
      *(undefined1 *)(iVar4 + 0x363) = *(undefined1 *)(param_1 + 0x363);
      iVar5 = (param_1 + 0x364) - (int)pcVar2;
      do {
        cVar1 = pcVar2[iVar5];
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = (char *)(param_1 + 0x468);
      iVar5 = (iVar4 + 0x468) - (int)pcVar2;
      do {
        cVar1 = *pcVar2;
        pcVar2[iVar5] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)(iVar4 + 0x574) = *(undefined4 *)(param_1 + 0x574);
      pcVar2 = (char *)(iVar4 + 0x1d4);
      iVar5 = (param_1 + 0x1d4) - (int)pcVar2;
      *(undefined4 *)(iVar4 + 0x578) = *(undefined4 *)(param_1 + 0x578);
      do {
        cVar1 = pcVar2[iVar5];
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = (char *)(param_1 + 0x254);
      iVar5 = (iVar4 + 0x254) - (int)pcVar2;
      do {
        cVar1 = *pcVar2;
        pcVar2[iVar5] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)(iVar4 + 0x128) = *(undefined4 *)(param_1 + 0x128);
      *(undefined1 *)(iVar4 + 0x140) = *(undefined1 *)(param_1 + 0x140);
      *(undefined4 *)(iVar4 + 0x144) = *(undefined4 *)(param_1 + 0x144);
      pcVar2 = (char *)(iVar4 + 0x150);
      iVar4 = (param_1 + 0x150) - (int)pcVar2;
      do {
        cVar1 = pcVar2[iVar4];
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      iStack_8 = 0;
      if (0 < *(int *)(param_1 + 0x7c4)) {
        iStack_c = 0;
        do {
          iVar5 = *(int *)(param_1 + 0x7b8) + iStack_c;
          *(undefined1 *)(param_1 + 8) = 1;
          (**(code **)(*DAT_104f31e8 + 0xc))(param_1,iVar5,0);
          iVar4 = 0;
          if ((_DAT_104eb52c & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) &&
             (cVar1 = FUN_1004e5d0(), cVar1 != '\0')) {
            iStack_18 = 0xffff8040;
            ConColorMsg((Color *)&iStack_18,"\tListen for open event ");
            CStack_14 = (Color)0x0;
            uStack_13 = 0xff;
            uStack_12 = 0;
            uStack_11 = 0xff;
            ConColorMsg(&CStack_14,"\"%s\"",iVar5);
            CStack_10 = (Color)0x40;
            uStack_f = 0x80;
            uStack_e = 0xff;
            uStack_d = 0xff;
            ConColorMsg(&CStack_10,".\n");
          }
          iStack_c = iStack_c + 0x94;
          iStack_8 = iStack_8 + 1;
        } while (iStack_8 < *(int *)(param_1 + 0x7c4));
        return;
      }
    }
    else {
      iVar4 = param_1 + 0xc;
      FUN_10076320(iVar4);
      iStack_18 = FUN_10076960(iVar4);
      iStack_4 = 0;
      if (0 < *(int *)(iStack_18 + 0x7d8)) {
        iStack_8 = 0;
        do {
          iVar5 = *(int *)(iStack_18 + 0x7cc) + iStack_8;
          *(undefined1 *)(param_1 + 8) = 1;
          (**(code **)(*DAT_104f31e8 + 0xc))(param_1,iVar5,0);
          iVar4 = 0;
          if ((_DAT_104eb52c & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) &&
             (cVar1 = FUN_1004e5d0(), cVar1 != '\0')) {
            CStack_10 = (Color)0x40;
            uStack_f = 0x80;
            uStack_e = 0xff;
            uStack_d = 0xff;
            ConColorMsg(&CStack_10,"\tListen for close event ");
            CStack_14 = (Color)0xff;
            uStack_13 = 0;
            uStack_12 = 0;
            uStack_11 = 0xff;
            ConColorMsg(&CStack_14,"\"%s\"",iVar5);
            iStack_c = 0xffff8040;
            ConColorMsg((Color *)&iStack_c,".\n");
          }
          iStack_8 = iStack_8 + 0x94;
          iStack_4 = iStack_4 + 1;
        } while (iStack_4 < *(int *)(iStack_18 + 0x7d8));
      }
      iStack_4 = 0;
      if (0 < *(int *)(iStack_18 + 0x7ec)) {
        iStack_8 = 0;
        do {
          iVar5 = *(int *)(iStack_18 + 0x7e0) + iStack_8;
          *(undefined1 *)(param_1 + 8) = 1;
          (**(code **)(*DAT_104f31e8 + 0xc))(param_1,iVar5,0);
          iVar4 = 0;
          if ((_DAT_104eb52c & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if ((0 < *(int *)((iVar4 + 3) * 0x10 + DAT_104eb534)) &&
             (cVar1 = FUN_1004e5d0(), cVar1 != '\0')) {
            iStack_c = 0xffff8040;
            ConColorMsg((Color *)&iStack_c,"\tListen for success event ");
            CStack_10 = (Color)0xff;
            uStack_f = 0xff;
            uStack_e = 0;
            uStack_d = 0xff;
            ConColorMsg(&CStack_10,"\"%s\"",iVar5);
            CStack_14 = (Color)0x40;
            uStack_13 = 0x80;
            uStack_12 = 0xff;
            uStack_11 = 0xff;
            ConColorMsg(&CStack_14,".\n");
          }
          iStack_8 = iStack_8 + 0x94;
          iStack_4 = iStack_4 + 1;
        } while (iStack_4 < *(int *)(iStack_18 + 0x7ec));
      }
    }
  }
  return;
}



undefined4 * __thiscall
FUN_10056b10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  FUN_10054dc0(param_2,param_3,param_4,param_5);
  *(undefined1 *)(param_1 + 0x75) = 0;
  *(undefined1 *)(param_1 + 0x95) = 0;
  *param_1 = CIconLesson::vftable;
  param_1[0xb5] = 0xffffffff;
  FUN_1004f480();
  *param_1 = CScriptedIconLesson::vftable;
  param_1[0x160] = 0xffffffff;
  param_1[0x163] = 0xffffffff;
  param_1[0x164] = 0xffffffff;
  param_1[0x1e9] = 0;
  param_1[0x1ea] = 0;
  param_1[0x1eb] = 0;
  param_1[0x1ec] = 0;
  param_1[0x1ed] = 0;
  param_1[0x1ee] = 0;
  param_1[0x1ef] = 0;
  param_1[0x1f0] = 0;
  param_1[0x1f1] = 0;
  param_1[0x1f2] = 0;
  param_1[499] = 0;
  param_1[500] = 0;
  param_1[0x1f5] = 0;
  param_1[0x1f6] = 0;
  param_1[0x1f7] = 0;
  param_1[0x1f8] = 0;
  param_1[0x1f9] = 0;
  param_1[0x1fa] = 0;
  param_1[0x1fb] = 0;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  param_1[0x1ff] = 0;
  param_1[0x200] = 0;
  param_1[0x201] = 0;
  FUN_10056420();
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10056c10(int param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  bool bVar11;
  int local_40;
  Color CStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  Color CStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  Color CStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  Color CStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  Color CStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  int iStack_28;
  byte *pbStack_24;
  int iStack_20;
  
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\c_baselesson.cpp",0x31a,
               *(undefined4 *)(param_1 + 0x1d0));
  iVar3 = FUN_100579a0();
  if (iVar3 == 0) {
    FUN_100992b0();
    return;
  }
  if (*(char *)(param_1 + 0xa4) == '\0') {
    local_40 = param_1;
  }
  else {
    iVar3 = param_1 + 0xc;
    FUN_10076320(iVar3);
    local_40 = FUN_10076960(iVar3);
  }
  pbStack_24 = (byte *)(**(code **)(*param_2 + 4))();
  iStack_20 = 0;
  if (0 < *(int *)(local_40 + 0x7c4)) {
    iStack_28 = 0;
    do {
      pbVar10 = (byte *)(*(int *)(local_40 + 0x7b8) + iStack_28);
      pbVar4 = pbStack_24;
      pbVar6 = pbVar10;
      do {
        bVar1 = *pbVar4;
        bVar11 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_10056ce0:
          iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_10056ce5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar11 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_10056ce0;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_10056ce5:
      if (iVar3 == 0) {
        iVar3 = 0;
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (0 < *(int *)((iVar3 + 3) * 0x10 + DAT_104eb534)) {
          cVar2 = FUN_1004e5d0();
          if (cVar2 != '\0') {
            CStack_3c = (Color)0xff;
            uStack_3b = 0x80;
            uStack_3a = 0x40;
            uStack_39 = 0xff;
            ConColorMsg(&CStack_3c,"GAME INSTRUCTOR: ");
            CStack_38 = (Color)0x40;
            uStack_37 = 0x80;
            uStack_36 = 0xff;
            uStack_35 = 0xff;
            ConColorMsg(&CStack_38,"Open event ");
            CStack_34 = (Color)0x0;
            uStack_33 = 0xff;
            uStack_32 = 0;
            uStack_31 = 0xff;
            ConColorMsg(&CStack_34,"\"%s\"",pbVar10);
            CStack_30 = (Color)0x40;
            uStack_2f = 0x80;
            uStack_2e = 0xff;
            uStack_2d = 0xff;
            ConColorMsg(&CStack_30,"received for lesson \"%s\"...\n",param_1 + 0xc);
          }
        }
        iVar3 = *(int *)(param_1 + 0x80c);
        if (iVar3 != 0) {
          *(undefined4 *)(param_1 + 0x580) = *(undefined4 *)(iVar3 + 0x580);
          *(undefined4 *)(param_1 + 0x584) = *(undefined4 *)(iVar3 + 0x584);
          *(undefined4 *)(param_1 + 0x588) = *(undefined4 *)(iVar3 + 0x588);
          *(undefined4 *)(param_1 + 0x58c) = *(undefined4 *)(iVar3 + 0x58c);
          *(undefined4 *)(param_1 + 0x590) = *(undefined4 *)(iVar3 + 0x590);
          pcVar7 = (char *)(iVar3 + 0x594);
          pcVar8 = (char *)(param_1 + 0x594);
          do {
            cVar2 = *pcVar7;
            *pcVar8 = cVar2;
            pcVar7 = pcVar7 + 1;
            pcVar8 = pcVar8 + 1;
          } while (cVar2 != '\0');
          pcVar8 = (char *)(*(int *)(param_1 + 0x80c) + 0x614);
          pcVar7 = (char *)(param_1 + 0x614);
          do {
            cVar2 = *pcVar8;
            *pcVar7 = cVar2;
            pcVar8 = pcVar8 + 1;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          pcVar8 = (char *)(*(int *)(param_1 + 0x80c) + 0x694);
          pcVar7 = (char *)(param_1 + 0x694);
          do {
            cVar2 = *pcVar8;
            *pcVar7 = cVar2;
            pcVar8 = pcVar8 + 1;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          pcVar8 = (char *)(*(int *)(param_1 + 0x80c) + 0x714);
          pcVar7 = (char *)(param_1 + 0x714);
          do {
            cVar2 = *pcVar8;
            *pcVar7 = cVar2;
            pcVar8 = pcVar8 + 1;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          iVar3 = *(int *)(param_1 + 0x80c);
          *(undefined4 *)(param_1 + 0x794) = *(undefined4 *)(iVar3 + 0x794);
          *(undefined4 *)(param_1 + 0x798) = *(undefined4 *)(iVar3 + 0x798);
          *(undefined4 *)(param_1 + 0x79c) = *(undefined4 *)(iVar3 + 0x79c);
          *(undefined4 *)(param_1 + 0x7a0) = *(undefined4 *)(iVar3 + 0x7a0);
          *(undefined4 *)(param_1 + 0x2d4) = *(undefined4 *)(iVar3 + 0x2d4);
          *(undefined1 *)(param_1 + 0x360) = *(undefined1 *)(iVar3 + 0x360);
          *(undefined1 *)(param_1 + 0x361) = *(undefined1 *)(iVar3 + 0x361);
          *(undefined1 *)(param_1 + 0x362) = *(undefined1 *)(iVar3 + 0x362);
          *(undefined1 *)(param_1 + 0x363) = *(undefined1 *)(iVar3 + 0x363);
          pcVar7 = (char *)(iVar3 + 0x364);
          pcVar8 = (char *)(param_1 + 0x364);
          do {
            cVar2 = *pcVar7;
            *pcVar8 = cVar2;
            pcVar7 = pcVar7 + 1;
            pcVar8 = pcVar8 + 1;
          } while (cVar2 != '\0');
          pcVar8 = (char *)(*(int *)(param_1 + 0x80c) + 0x468);
          pcVar7 = (char *)(param_1 + 0x468);
          do {
            cVar2 = *pcVar8;
            *pcVar7 = cVar2;
            pcVar8 = pcVar8 + 1;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          iVar3 = *(int *)(param_1 + 0x80c);
          pcVar7 = (char *)(iVar3 + 0x1d4);
          *(undefined4 *)(param_1 + 0x574) = *(undefined4 *)(iVar3 + 0x574);
          pcVar8 = (char *)(param_1 + 0x1d4);
          *(undefined4 *)(param_1 + 0x578) = *(undefined4 *)(iVar3 + 0x578);
          do {
            cVar2 = *pcVar7;
            *pcVar8 = cVar2;
            pcVar7 = pcVar7 + 1;
            pcVar8 = pcVar8 + 1;
          } while (cVar2 != '\0');
          pcVar8 = (char *)(*(int *)(param_1 + 0x80c) + 0x254);
          pcVar7 = (char *)(param_1 + 0x254);
          do {
            cVar2 = *pcVar8;
            *pcVar7 = cVar2;
            pcVar8 = pcVar8 + 1;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          iVar3 = *(int *)(param_1 + 0x80c);
          *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(iVar3 + 0x128);
          *(undefined1 *)(param_1 + 0x140) = *(undefined1 *)(iVar3 + 0x140);
          *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(iVar3 + 0x144);
          pcVar7 = (char *)(iVar3 + 0x150);
          pcVar8 = (char *)(param_1 + 0x150);
          do {
            cVar2 = *pcVar7;
            *pcVar8 = cVar2;
            pcVar7 = pcVar7 + 1;
            pcVar8 = pcVar8 + 1;
          } while (cVar2 != '\0');
        }
        cVar2 = FUN_10054e90(param_2,pbVar10 + 0x80);
        if (cVar2 != '\0') {
          iVar3 = 0;
          if ((_DAT_104eb52c & 0x200) != 0) {
            iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (0 < *(int *)((iVar3 + 3) * 0x10 + DAT_104eb534)) {
            cVar2 = FUN_1004e5d0();
            if (cVar2 != '\0') {
              CStack_2c = (Color)0x0;
              uStack_2b = 0xff;
              uStack_2a = 0;
              uStack_29 = 0xff;
              ConColorMsg(&CStack_2c,"\tAll elements returned true. Opening!\n");
            }
          }
          iVar3 = FUN_10001310(0x810);
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_10056b10(param_1 + 0xc,0,1,*(undefined4 *)(param_1 + 0x1d0));
          }
          *(undefined4 *)(iVar3 + 0x580) = *(undefined4 *)(param_1 + 0x580);
          *(undefined4 *)(iVar3 + 0x584) = *(undefined4 *)(param_1 + 0x584);
          *(undefined4 *)(iVar3 + 0x588) = *(undefined4 *)(param_1 + 0x588);
          *(undefined4 *)(iVar3 + 0x58c) = *(undefined4 *)(param_1 + 0x58c);
          *(undefined4 *)(iVar3 + 0x590) = *(undefined4 *)(param_1 + 0x590);
          pcVar7 = (char *)(param_1 + 0x594);
          iVar9 = iVar3 - (int)pcVar7;
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar9 + 0x594] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          pcVar7 = (char *)(iVar3 + 0x614);
          iVar9 = param_1 - (int)pcVar7;
          do {
            cVar2 = pcVar7[iVar9 + 0x614];
            *pcVar7 = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          pcVar7 = (char *)(param_1 + 0x694);
          iVar9 = iVar3 - (int)pcVar7;
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar9 + 0x694] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          pcVar7 = (char *)(param_1 + 0x714);
          iVar9 = iVar3 - (int)pcVar7;
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar9 + 0x714] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          *(undefined4 *)(iVar3 + 0x794) = *(undefined4 *)(param_1 + 0x794);
          *(undefined4 *)(iVar3 + 0x798) = *(undefined4 *)(param_1 + 0x798);
          *(undefined4 *)(iVar3 + 0x79c) = *(undefined4 *)(param_1 + 0x79c);
          *(undefined4 *)(iVar3 + 0x7a0) = *(undefined4 *)(param_1 + 0x7a0);
          *(undefined4 *)(iVar3 + 0x2d4) = *(undefined4 *)(param_1 + 0x2d4);
          *(undefined1 *)(iVar3 + 0x360) = *(undefined1 *)(param_1 + 0x360);
          *(undefined1 *)(iVar3 + 0x361) = *(undefined1 *)(param_1 + 0x361);
          *(undefined1 *)(iVar3 + 0x362) = *(undefined1 *)(param_1 + 0x362);
          *(undefined1 *)(iVar3 + 0x363) = *(undefined1 *)(param_1 + 0x363);
          pcVar7 = (char *)(param_1 + 0x364);
          iVar9 = iVar3 - (int)pcVar7;
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar9 + 0x364] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          pcVar7 = (char *)(param_1 + 0x468);
          iVar9 = iVar3 - (int)pcVar7;
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar9 + 0x468] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          pcVar7 = (char *)(param_1 + 0x1d4);
          *(undefined4 *)(iVar3 + 0x574) = *(undefined4 *)(param_1 + 0x574);
          iVar9 = iVar3 - (int)pcVar7;
          *(undefined4 *)(iVar3 + 0x578) = *(undefined4 *)(param_1 + 0x578);
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar9 + 0x1d4] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          pcVar7 = (char *)(param_1 + 0x254);
          iVar9 = iVar3 - (int)pcVar7;
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar9 + 0x254] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          *(undefined4 *)(iVar3 + 0x128) = *(undefined4 *)(param_1 + 0x128);
          *(undefined1 *)(iVar3 + 0x140) = *(undefined1 *)(param_1 + 0x140);
          pcVar7 = (char *)(param_1 + 0x150);
          *(undefined4 *)(iVar3 + 0x144) = *(undefined4 *)(param_1 + 0x144);
          iVar9 = iVar3 - (int)pcVar7;
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar9 + 0x150] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          FUN_10076320(iVar3);
          FUN_10077170(iVar3);
        }
      }
      iStack_28 = iStack_28 + 0x94;
      iStack_20 = iStack_20 + 1;
    } while (iStack_20 < *(int *)(local_40 + 0x7c4));
  }
  iVar3 = 0;
  if (0 < *(int *)(local_40 + 0x7d8)) {
    iVar9 = 0;
    do {
      if (*(char *)(param_1 + 0xa4) == '\0') break;
      pbVar10 = (byte *)(*(int *)(local_40 + 0x7cc) + iVar9);
      pbVar4 = pbStack_24;
      pbVar6 = pbVar10;
      do {
        bVar1 = *pbVar4;
        bVar11 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_100572f0:
          iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_100572f5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar11 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_100572f0;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_100572f5:
      if (iVar5 == 0) {
        iVar5 = 0;
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) {
          cVar2 = FUN_1004e5d0();
          if (cVar2 != '\0') {
            CStack_2c = (Color)0xff;
            uStack_2b = 0x80;
            uStack_2a = 0x40;
            uStack_29 = 0xff;
            ConColorMsg(&CStack_2c,"GAME INSTRUCTOR: ");
            CStack_30 = (Color)0x40;
            uStack_2f = 0x80;
            uStack_2e = 0xff;
            uStack_2d = 0xff;
            ConColorMsg(&CStack_30,"Close event ");
            CStack_34 = (Color)0xff;
            uStack_33 = 0;
            uStack_32 = 0;
            uStack_31 = 0xff;
            ConColorMsg(&CStack_34,"\"%s\"",pbVar10);
            CStack_38 = (Color)0x40;
            uStack_37 = 0x80;
            uStack_36 = 0xff;
            uStack_35 = 0xff;
            ConColorMsg(&CStack_38,"received for lesson \"%s\"...\n",param_1 + 0xc);
          }
        }
        cVar2 = FUN_10054e90(param_2,pbVar10 + 0x80);
        if (cVar2 != '\0') {
          iVar5 = 0;
          if ((_DAT_104eb52c & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (0 < *(int *)((iVar5 + 3) * 0x10 + DAT_104eb534)) {
            cVar2 = FUN_1004e5d0();
            if (cVar2 != '\0') {
              CStack_3c = (Color)0xff;
              uStack_3b = 0;
              uStack_3a = 0;
              uStack_39 = 0xff;
              ConColorMsg(&CStack_3c,"\tAll elements returned true. Closing!\n");
            }
          }
          pcVar7 = "Close event elements completed.";
          do {
            cVar2 = *pcVar7;
            pcVar7[param_1 + -0x1038ac37] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
          *(undefined1 *)(param_1 + 0xa4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
      iVar9 = iVar9 + 0x94;
    } while (iVar3 < *(int *)(local_40 + 0x7d8));
  }
  iStack_20 = 0;
  if (0 < *(int *)(local_40 + 0x7ec)) {
    iVar3 = 0;
    do {
      pbVar10 = (byte *)(*(int *)(local_40 + 0x7e0) + iVar3);
      pbVar4 = pbStack_24;
      pbVar6 = pbVar10;
      do {
        bVar1 = *pbVar4;
        bVar11 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_100574e2:
          iVar9 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_100574e7;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar11 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_100574e2;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar9 = 0;
LAB_100574e7:
      if (iVar9 == 0) {
        iVar9 = 0;
        if ((_DAT_104eb52c & 0x200) != 0) {
          iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (0 < *(int *)((iVar9 + 3) * 0x10 + DAT_104eb534)) {
          cVar2 = FUN_1004e5d0();
          if (cVar2 != '\0') {
            CStack_2c = (Color)0xff;
            uStack_2b = 0x80;
            uStack_2a = 0x40;
            uStack_29 = 0xff;
            ConColorMsg(&CStack_2c,"GAME INSTRUCTOR: ");
            CStack_30 = (Color)0x40;
            uStack_2f = 0x80;
            uStack_2e = 0xff;
            uStack_2d = 0xff;
            ConColorMsg(&CStack_30,"Success event ");
            CStack_34 = (Color)0xff;
            uStack_33 = 0xff;
            uStack_32 = 0;
            uStack_31 = 0xff;
            ConColorMsg(&CStack_34,"\"%s\"",pbVar10);
            CStack_38 = (Color)0x40;
            uStack_37 = 0x80;
            uStack_36 = 0xff;
            uStack_35 = 0xff;
            ConColorMsg(&CStack_38,"received for lesson \"%s\"...\n",param_1 + 0xc);
          }
        }
        cVar2 = FUN_10054e90(param_2,pbVar10 + 0x80);
        if (cVar2 != '\0') {
          iVar9 = 0;
          if ((_DAT_104eb52c & 0x200) != 0) {
            iVar9 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (0 < *(int *)((iVar9 + 3) * 0x10 + DAT_104eb534)) {
            cVar2 = FUN_1004e5d0();
            if (cVar2 != '\0') {
              CStack_3c = (Color)0xff;
              uStack_3b = 0xff;
              uStack_3a = 0;
              uStack_39 = 0xff;
              ConColorMsg(&CStack_3c,"\tAll elements returned true. Succeeding!\n");
            }
          }
          if (*(char *)(param_1 + 0xa2) == '\0') {
            iVar9 = param_1 + 0xc;
            FUN_10076320(iVar9);
            FUN_10076ab0(iVar9);
            *(undefined1 *)(param_1 + 0xa2) = 1;
          }
        }
      }
      iStack_20 = iStack_20 + 1;
      iVar3 = iVar3 + 0x94;
    } while (iStack_20 < *(int *)(local_40 + 0x7ec));
  }
  FUN_100992b0();
  return;
}



void __thiscall FUN_10057680(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_1[3] = param_4;
  param_1[1] = param_3;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 5) = 1;
  if ((char)param_1[7] != '\0') {
    return;
  }
  if (*param_1 != 0) goto LAB_100576f4;
  iVar1 = FUN_10001310(0x60);
  if (param_3 == 0) {
    if (iVar1 == 0) goto LAB_100576ea;
    iVar1 = FUN_100ca350(param_1[2],0,0);
  }
  else if (iVar1 == 0) {
LAB_100576ea:
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_100ca350(param_1[2],param_3,param_4);
  }
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return;
  }
LAB_100576f4:
  FUN_100ca410();
  return;
}



void __thiscall FUN_10057700(float *param_1,float param_2,float param_3)

{
  int iVar1;
  
  param_3 = param_3 - param_2;
  iVar1 = FUN_10144ec0();
  *param_1 = (float)iVar1 * 3.051851e-05 * param_3 + param_2;
  iVar1 = FUN_10144ec0();
  param_1[1] = (float)iVar1 * 3.051851e-05 * param_3 + param_2;
  iVar1 = FUN_10144ec0();
  param_1[2] = (float)iVar1 * 3.051851e-05 * param_3 + param_2;
  return;
}



undefined4 FUN_10057770(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10057700(param_2,param_3);
  return param_1;
}

