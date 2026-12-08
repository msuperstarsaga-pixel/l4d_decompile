  (**(code **)(iVar2 + 0x40))(iVar1 + 0x9c,&iStack_70,uVar5);
  fVar6 = (float10)(**(code **)(*param_1 + 0x3c))();
  if (fVar6 <= (float10)*(float *)(param_3 + 0x20)) {
    if ((*(char *)(param_3 + 0x37) == '\0') && (*(char *)(param_3 + 0x36) == '\0')) {
      iVar1 = param_1[2];
      *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(param_3 + 0x10);
      *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(param_3 + 0x14);
    }
    iVar1 = param_1[2];
    fVar4 = *(float *)(iVar1 + 0xa0) - fStack_68;
    fVar3 = *(float *)(iVar1 + 0x9c) - (float)ppfStack_6c;
    if ((fStack_60 - (float)ppfStack_6c) * (fStack_60 - (float)ppfStack_6c) +
        (fStack_5c - fStack_68) * (fStack_5c - fStack_68) <= fVar4 * fVar4 + fVar3 * fVar3) {
      *(int *)(iVar1 + 0x48) = iStack_70;
    }
    else {
      *(float *)(iVar1 + 0x9c) = fStack_60;
      *(float *)(iVar1 + 0xa0) = fStack_5c;
      *(int *)(iVar1 + 0xa4) = iStack_58;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(int *)(iVar1 + 0x48) = iStack_70;
    }
    fStack_64 = *(float *)(param_1[2] + 0xa4) - fStack_64;
    if (0.0 < fStack_64) {
      *(float *)(param_1[2] + 100) = fStack_64 + *(float *)(param_1[2] + 100);
      return;
    }
  }
  else {
    iVar1 = param_1[2];
    *(float *)(iVar1 + 0x9c) = fStack_60;
    *(float *)(iVar1 + 0xa0) = fStack_5c;
    *(int *)(iVar1 + 0xa4) = iStack_58;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(int *)(iVar1 + 0x48) = iStack_70;
    fStack_64 = *(float *)(iVar1 + 0xa4) - fStack_64;
    if (0.0 < fStack_64) {
      *(float *)(param_1[2] + 100) = fStack_64 + *(float *)(param_1[2] + 100);
      return;
    }
  }
  return;
}



void __fastcall FUN_100e4130(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  
  if (*(float *)(*(int *)(param_1 + 4) + 0x110c) == 0.0) {
    iVar3 = *(int *)(param_1 + 8);
    fVar6 = SQRT(*(float *)(iVar3 + 0x40) * *(float *)(iVar3 + 0x40) +
                 *(float *)(iVar3 + 0x44) * *(float *)(iVar3 + 0x44) +
                 *(float *)(iVar3 + 0x48) * *(float *)(iVar3 + 0x48));
    if (0.1 <= fVar6) {
      iVar3 = FUN_10136bf0();
      if (iVar3 == 0) {
        fVar4 = (float10)0.0;
      }
      else {
        fVar1 = (float)(*(int **)(param_1 + 4))[0x446];
        fVar2 = *(float *)(DAT_105905d4 + 0x2c);
        fVar4 = (float10)(**(code **)(**(int **)(param_1 + 4) + 600))();
        fVar4 = fVar4 * (float10)(fVar1 * fVar2);
        if ((float10)*(float *)(DAT_1059019c + 0x2c) <= (float10)fVar6) {
          fVar4 = (float10)fVar6 * (float10)*(float *)(PTR_DAT_10503500 + 0x10) * fVar4;
        }
        else {
          fVar4 = (float10)*(float *)(DAT_1059019c + 0x2c) *
                  (float10)*(float *)(PTR_DAT_10503500 + 0x10) * fVar4;
        }
      }
      fVar5 = (float10)fVar6;
      fVar4 = fVar5 - fVar4;
      if (fVar4 < (float10)0) {
        fVar4 = (float10)0;
      }
      if (fVar5 != fVar4) {
        fVar4 = fVar4 / fVar5;
        iVar3 = *(int *)(param_1 + 8);
        *(float *)(iVar3 + 0x40) = (float)((float10)*(float *)(iVar3 + 0x40) * fVar4);
        *(float *)(iVar3 + 0x44) = (float)((float10)*(float *)(iVar3 + 0x44) * fVar4);
        *(float *)(iVar3 + 0x48) = (float)((float10)*(float *)(iVar3 + 0x48) * fVar4);
      }
      iVar3 = *(int *)(param_1 + 8);
      fVar4 = (float10)1 - fVar4;
      *(float *)(iVar3 + 0x68) =
           (float)((float10)*(float *)(iVar3 + 0x68) - (float10)*(float *)(iVar3 + 0x40) * fVar4);
      *(float *)(iVar3 + 0x6c) =
           (float)((float10)*(float *)(iVar3 + 0x6c) - (float10)*(float *)(iVar3 + 0x44) * fVar4);
      *(float *)(iVar3 + 0x70) =
           (float)((float10)*(float *)(iVar3 + 0x70) - (float10)*(float *)(iVar3 + 0x48) * fVar4);
      return;
    }
  }
  return;
}



void __fastcall FUN_100e4370(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  FUN_1034ac50(param_1[2] + 0xc,&local_24,&local_30,local_c);
  fVar1 = *(float *)(param_1[2] + 0x2c);
  fVar2 = *(float *)(param_1[2] + 0x30);
  local_1c = 0;
  local_28 = 0;
  FUN_1034a2e0(&local_24);
  FUN_1034a2e0(&local_30);
  local_18 = local_30 * fVar2 + local_24 * fVar1;
  local_14 = local_2c * fVar2 + local_20 * fVar1;
  local_10 = 0;
  fVar6 = (float10)FUN_1034a2e0(&local_18);
  if (((float10)0 != fVar6) && ((float10)*(float *)(param_1[2] + 0x38) < fVar6)) {
    fVar6 = (float10)*(float *)(param_1[2] + 0x38);
  }
  (**(code **)(*param_1 + 0x60))(&local_18,(float)fVar6,*(undefined4 *)(DAT_10590424 + 0x2c));
  iVar3 = param_1[2];
  iVar4 = param_1[1];
  iVar5 = *param_1;
  *(float *)(iVar3 + 0x40) = *(float *)(iVar3 + 0x40) + *(float *)(iVar4 + 0xe4);
  *(float *)(iVar3 + 0x44) = *(float *)(iVar3 + 0x44) + *(float *)(iVar4 + 0xe8);
  *(float *)(iVar3 + 0x48) = *(float *)(iVar3 + 0x48) + *(float *)(iVar4 + 0xec);
  (**(code **)(iVar5 + 0x9c))();
  iVar3 = param_1[2];
  iVar4 = param_1[1];
  *(float *)(iVar3 + 0x40) = *(float *)(iVar3 + 0x40) - *(float *)(iVar4 + 0xe4);
  *(float *)(iVar3 + 0x44) = *(float *)(iVar3 + 0x44) - *(float *)(iVar4 + 0xe8);
  *(float *)(iVar3 + 0x48) = *(float *)(iVar3 + 0x48) - *(float *)(iVar4 + 0xec);
  return;
}



void __thiscall FUN_100e44e0(int *param_1,float *param_2,float param_3,float param_4)

{
  int iVar1;
  float fVar2;
  char cVar3;
  
  cVar3 = (**(code **)(*param_1 + 0x68))();
  if (cVar3 != '\0') {
    iVar1 = param_1[2];
    fVar2 = param_3 - (*param_2 * *(float *)(iVar1 + 0x40) +
                      *(float *)(iVar1 + 0x44) * param_2[1] + *(float *)(iVar1 + 0x48) * param_2[2])
    ;
    if (0.0 < fVar2) {
      param_4 = *(float *)(param_1[1] + 0x1118) * *(float *)(PTR_DAT_10503500 + 0x10) * param_3 *
                param_4;
      if (fVar2 < param_4) {
        param_4 = fVar2;
      }
      *(float *)(iVar1 + 0x40) = *param_2 * param_4 + *(float *)(iVar1 + 0x40);
      *(float *)(iVar1 + 0x44) = param_4 * param_2[1] + *(float *)(iVar1 + 0x44);
      *(float *)(iVar1 + 0x48) = param_4 * param_2[2] + *(float *)(iVar1 + 0x48);
      return;
    }
  }
  return;
}



void __thiscall FUN_100e4570(int *param_1,float param_2,float param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_1c [24];
  
  fVar12 = *(float *)(DAT_10590394 + 0x2c) * param_2;
  FUN_1034ac50(param_1[2] + 0xc,&local_34,&local_40,local_1c);
  iVar1 = param_1[2];
  if ((*(uint *)(iVar1 + 0x24) & 0x20000) != 0) {
    param_2 = param_2 * 0.5;
  }
  fVar2 = *(float *)(iVar1 + 0x2c) * param_2;
  fVar3 = param_2 * *(float *)(iVar1 + 0x30);
  FUN_1034a2e0(&local_34);
  FUN_1034a2e0(&local_40);
  fVar4 = local_40 * fVar3 + local_34 * fVar2;
  fVar5 = local_30 * fVar2 + local_3c * fVar3;
  fVar2 = *(float *)(param_1[2] + 0x34) * param_2 + local_38 * fVar3 + local_2c * fVar2;
  local_28 = fVar4;
  local_24 = fVar5;
  local_20 = fVar2;
  fVar7 = (float10)FUN_1034a2e0(&local_28);
  fVar8 = (float10)fVar12;
  if (fVar7 <= fVar8) {
    fVar11 = (float10)fVar2;
    fVar10 = (float10)fVar5;
    fVar9 = (float10)fVar4;
  }
  else {
    fVar7 = fVar8 / fVar7;
    fVar9 = (float10)fVar4 * fVar7;
    fVar10 = (float10)fVar5 * fVar7;
    fVar11 = (float10)fVar2 * fVar7;
    fVar7 = fVar8;
  }
  if (param_3 <= 0.0) {
    iVar1 = param_1[2];
    pfVar6 = (float *)(iVar1 + 0x40);
    *pfVar6 = (float)fVar9;
    *(float *)(iVar1 + 0x44) = (float)fVar10;
    *(float *)(iVar1 + 0x48) = (float)fVar11;
  }
  else {
    (**(code **)(*param_1 + 0x6c))(&local_28,(float)fVar7,param_3);
    iVar1 = param_1[2];
    pfVar6 = (float *)(iVar1 + 0x40);
    fVar12 = SQRT(*pfVar6 * *pfVar6 + *(float *)(iVar1 + 0x44) * *(float *)(iVar1 + 0x44) +
                  *(float *)(iVar1 + 0x48) * *(float *)(iVar1 + 0x48));
    if (fVar12 < 1.0) goto LAB_100e4708;
    fVar2 = fStack_6c * 0.25;
    if (fStack_6c * 0.25 <= fVar12) {
      fVar2 = fVar12;
    }
    fVar2 = fVar12 - *(float *)(param_1[1] + 0x1118) * *(float *)(DAT_10590274 + 0x2c) *
                     *(float *)(PTR_DAT_10503500 + 0x10) * fVar2;
    if (fVar2 < 0.0) {
      if ((fStack_68 == 0.0) && (fStack_64 == 0.0)) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = fVar12;
      }
    }
    iVar1 = param_1[2];
    fVar2 = fVar2 / fVar12;
    *(float *)(iVar1 + 0x40) = *(float *)(iVar1 + 0x40) * fVar2;
    *(float *)(iVar1 + 0x44) = *(float *)(iVar1 + 0x44) * fVar2;
    *(float *)(iVar1 + 0x48) = *(float *)(iVar1 + 0x48) * fVar2;
  }
  iVar1 = param_1[2];
  fVar12 = *(float *)(PTR_DAT_10503500 + 0x10);
  *(float *)(iVar1 + 0x9c) = *(float *)(iVar1 + 0x40) * fVar12 + *(float *)(iVar1 + 0x9c);
  *(float *)(iVar1 + 0xa0) = *(float *)(iVar1 + 0x44) * fVar12 + *(float *)(iVar1 + 0xa0);
  *(float *)(iVar1 + 0xa4) = *(float *)(iVar1 + 0x48) * fVar12 + *(float *)(iVar1 + 0xa4);
  if (0.0 <= param_3) {
    return;
  }
LAB_100e4708:
  *pfVar6 = 0.0;
  pfVar6[1] = 0.0;
  pfVar6[2] = 0.0;
  return;
}



void __fastcall FUN_100e4810(int param_1)

{
  (**(code **)(*DAT_10590130 + 0x18))(*(int *)(param_1 + 8) + 0x9c,"Player.Swim");
  return;
}



void __fastcall FUN_100e4830(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  (**(code **)(*param_1 + 0xc0))();
  if ((*(byte *)(param_1[2] + 0x24) & 2) == 0) {
    puVar1 = (uint *)(param_1[2] + 0x28);
    *puVar1 = *puVar1 & 0xfffffffd;
  }
  else {
    (**(code **)(*param_1 + 0x84))();
  }
  (**(code **)(*param_1 + 0x88))();
  iVar2 = param_1[2];
  iVar3 = param_1[1];
  iVar4 = *param_1;
  *(float *)(iVar2 + 0x40) = *(float *)(iVar2 + 0x40) + *(float *)(iVar3 + 0xe4);
  *(float *)(iVar2 + 0x44) = *(float *)(iVar2 + 0x44) + *(float *)(iVar3 + 0xe8);
  *(float *)(iVar2 + 0x48) = *(float *)(iVar2 + 0x48) + *(float *)(iVar3 + 0xec);
  (**(code **)(iVar4 + 0x98))(0,0);
  iVar2 = param_1[2];
  iVar3 = param_1[1];
  *(float *)(iVar2 + 0x40) = *(float *)(iVar2 + 0x40) - *(float *)(iVar3 + 0xe4);
  *(float *)(iVar2 + 0x44) = *(float *)(iVar2 + 0x44) - *(float *)(iVar3 + 0xe8);
  *(float *)(iVar2 + 0x48) = *(float *)(iVar2 + 0x48) - *(float *)(iVar3 + 0xec);
  return;
}



undefined4 FUN_100e48d0(int param_1)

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



void __fastcall FUN_100e4920(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  uint local_c [3];
  
  iVar3 = *(int *)(param_1 + 8);
  local_c[0] = *(uint *)(iVar3 + 0x9c);
  local_c[1] = *(undefined4 *)(iVar3 + 0xa0);
  local_c[2] = *(undefined4 *)(iVar3 + 0xa4);
  iVar4 = 0;
  do {
    if ((*(uint *)(iVar3 + 0x40 + iVar4 * 4) & 0x7f800000) == 0x7f800000) {
      if (iVar4 == 0) {
        puVar5 = &DAT_103f20dc;
      }
      else if (iVar4 == 1) {
        puVar5 = &DAT_103f20e0;
      }
      else {
        puVar5 = &DAT_103f20e4;
      }
      FUN_102db010(&DAT_1056a8e8,puVar5,0x20);
      DevMsg(1,"PM  Got a NaN velocity %s\n",&DAT_1056a8e8);
      iVar3 = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar3 + 0x40 + iVar4 * 4) = 0;
    }
    if ((local_c[iVar4] & 0x7f800000) == 0x7f800000) {
      if (iVar4 == 0) {
        puVar5 = &DAT_103f20dc;
      }
      else if (iVar4 == 1) {
        puVar5 = &DAT_103f20e0;
      }
      else {
        puVar5 = &DAT_103f20e4;
      }
      FUN_102db010(&DAT_1056a8e8,puVar5,0x20);
      DevMsg(1,"PM  Got a NaN origin on %s\n",&DAT_1056a8e8);
      iVar3 = *(int *)(param_1 + 8);
      local_c[iVar4] = 0;
      *(uint *)(iVar3 + 0x9c) = local_c[0];
      *(uint *)(iVar3 + 0xa0) = local_c[1];
      *(uint *)(iVar3 + 0xa4) = local_c[2];
    }
    if (*(float *)(iVar3 + 0x40 + iVar4 * 4) <= *(float *)(DAT_10590664 + 0x2c)) {
      if (*(float *)(iVar3 + 0x40 + iVar4 * 4) < -*(float *)(DAT_10590664 + 0x2c)) {
        uVar2 = FUN_100e3440(iVar4);
        DevMsg(1,"PM  Got a velocity too low on %s\n",uVar2);
        fVar1 = -*(float *)(DAT_10590664 + 0x2c);
        goto LAB_100e4aa8;
      }
    }
    else {
      if (iVar4 == 0) {
        puVar5 = &DAT_103f20dc;
      }
      else if (iVar4 == 1) {
        puVar5 = &DAT_103f20e0;
      }
      else {
        puVar5 = &DAT_103f20e4;
      }
      FUN_102db010(&DAT_1056a8e8,puVar5,0x20);
      DevMsg(1,"PM  Got a velocity too high on %s\n",&DAT_1056a8e8);
      fVar1 = *(float *)(DAT_10590664 + 0x2c);
LAB_100e4aa8:
      iVar3 = *(int *)(param_1 + 8);
      *(float *)(iVar3 + 0x40 + iVar4 * 4) = fVar1;
    }
    iVar4 = iVar4 + 1;
    if (2 < iVar4) {
      return;
    }
  } while( true );
}



void __fastcall FUN_100e4ad0(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(float *)(iVar2 + 0x110c) != 0.0) {
    return;
  }
  if (*(float *)(iVar2 + 0xa8) == 0.0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = *(float *)(iVar2 + 0xa8);
  }
  iVar3 = *(int *)(param_1 + 8);
  pfVar4 = (float *)(PTR_DAT_10503500 + 0x10);
  *(float *)(iVar3 + 0x48) =
       *(float *)(iVar3 + 0x48) -
       *(float *)(DAT_10590154 + 0x2c) * *(float *)(PTR_DAT_10503500 + 0x10) * fVar1;
  *(float *)(iVar3 + 0x48) = *(float *)(iVar2 + 0xec) * *pfVar4 + *(float *)(iVar3 + 0x48);
  *(undefined4 *)(iVar2 + 0xe4) = *(undefined4 *)(iVar2 + 0xe4);
  *(undefined4 *)(iVar2 + 0xe8) = *(undefined4 *)(iVar2 + 0xe8);
  *(undefined4 *)(iVar2 + 0xec) = 0;
  FUN_100e4920();
  return;
}



void __thiscall FUN_100e4b80(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_a [10];
  
  iVar1 = param_1[2];
  iVar2 = *param_1;
  uVar3 = (**(code **)(iVar2 + 0x44))(0,0,8,param_3);
  (**(code **)(iVar2 + 0x40))(iVar1 + 0x9c,auStack_a + -10,uVar3);
  iVar1 = param_1[2];
  *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(param_3 + 0x14);
  if ((*(float *)(param_3 + 0x2c) < 1.0) && (*(char *)(param_3 + 0x36) == '\0')) {
    (**(code **)(*DAT_10590130 + 8))(param_3,iVar1 + 0x40);
  }
  return;
}



byte FUN_100e4c30(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  
  bVar4 = 0.0 < param_2[2];
  if (param_2[2] == 0.0) {
    bVar4 = bVar4 | 2;
  }
  param_4 = (*param_1 * *param_2 + param_1[1] * param_2[1] + param_1[2] * param_2[2]) * param_4;
  *param_3 = *param_1 - *param_2 * param_4;
  param_3[1] = param_1[1] - param_2[1] * param_4;
  param_3[2] = param_1[2] - param_4 * param_2[2];
  fVar3 = param_2[2] * param_3[2] + *param_2 * *param_3 + param_2[1] * param_3[1];
  if (fVar3 < 0.0) {
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *param_3 = *param_3 - *param_2 * fVar3;
    param_3[1] = param_3[1] - fVar1 * fVar3;
    param_3[2] = param_3[2] - fVar3 * fVar2;
    return bVar4;
  }
  return bVar4;
}



undefined4 __thiscall FUN_100e4cf0(int param_1,float *param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *unaff_retaddr;
  
  if (DAT_10507d80 == '\0') {
                    // WARNING: Could not recover jumptable at 0x100e4dc5. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar8 = (**(code **)(*DAT_1054ca50 + 4))();
    return uVar8;
  }
  iVar7 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 8) + 0x24))();
  iVar3 = param_3 + (iVar7 + 4) * 3;
  if ((*(int *)(param_1 + iVar3 * 4) == -9999) ||
     (iVar2 = iVar7 + 0x24 + param_3 + (iVar7 + -1) * 2,
     fVar4 = *param_2 - *(float *)(param_1 + iVar2 * 0xc), iVar2 = param_1 + iVar2 * 0xc,
     fVar5 = param_2[1] - *(float *)(iVar2 + 4), fVar6 = param_2[2] - *(float *)(iVar2 + 8),
     puVar9 = (undefined4 *)(param_1 + iVar3 * 4),
     1.0 < fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar8 = (**(code **)(*DAT_1054ca50 + 4))(param_2,0x4030);
    *unaff_retaddr = uVar8;
    pfVar1 = (float *)(param_1 + (iVar7 + 0x24 + param_3 + (iVar7 + -1) * 2) * 0xc);
    *pfVar1 = *param_2;
    pfVar1[1] = param_2[1];
    pfVar1[2] = param_2[2];
    puVar9 = unaff_retaddr;
  }
  return *puVar9;
}



bool __fastcall FUN_100e4dd0(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 local_c [12];
  
  uStack_18 = local_c;
  uStack_1c = 1;
  (**(code **)(*param_1 + 0xc4))();
  *(undefined1 *)(param_1[1] + 0x11e) = 0;
  FUN_10019710(0);
  uVar6 = FUN_100e4cf0(local_c + -8,0);
  if ((uVar6 & 0x4030) != 0) {
    FUN_10019710(uVar6);
    *(undefined1 *)(param_1[1] + 0x11e) = 1;
    (**(code **)(*param_1 + 0xc4))(2,local_c + -8);
    uVar6 = FUN_100e4cf0(&uStack_1c,1);
    if ((uVar6 & 0x4030) != 0) {
      *(undefined1 *)(param_1[1] + 0x11e) = 2;
      (**(code **)(*param_1 + 0xc4))(3,&uStack_1c);
      uVar6 = FUN_100e4cf0(&uStack_1c,2);
      if ((uVar6 & 0x4030) != 0) {
        *(undefined1 *)(param_1[1] + 0x11e) = 3;
      }
    }
    if ((uVar6 & 0xfc0000) != 0) {
      fVar5 = 0.0;
      fVar3 = 1.0;
      fVar2 = fVar5;
      if ((uVar6 & 0x40000) != 0) {
        fVar2 = fVar3;
      }
      fVar4 = fVar5;
      if ((uVar6 & 0x80000) != 0) {
        fVar4 = fVar3;
      }
      if ((uVar6 & 0x100000) != 0) {
        fVar2 = fVar2 - 1.0;
      }
      if ((uVar6 & 0x200000) != 0) {
        fVar4 = fVar4 - 1.0;
      }
      if ((uVar6 & 0x400000) != 0) {
        fVar5 = fVar3;
      }
      if ((uVar6 & 0x800000) != 0) {
        fVar5 = fVar5 - 1.0;
      }
      iVar1 = param_1[1];
      fVar3 = (float)*(byte *)(iVar1 + 0x11e) * 50.0;
      *(float *)(iVar1 + 0xe4) = fVar3 * fVar2 + *(float *)(iVar1 + 0xe4);
      *(float *)(iVar1 + 0xe8) = fVar4 * fVar3 + *(float *)(iVar1 + 0xe8);
      *(float *)(iVar1 + 0xec) = fVar3 * fVar5 + *(float *)(iVar1 + 0xec);
    }
  }
  if ((param_1[3] == 0) && (*(char *)(param_1[1] + 0x11e) != '\0')) {
    param_1[4] = *(int *)(PTR_DAT_10503500 + 0xc);
  }
  return 1 < *(byte *)(param_1[1] + 0x11e);
}



void __thiscall FUN_100e4f70(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float local_c;
  float local_8;
  
  if (param_2 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_2 + 0x4c);
  }
  iVar4 = FUN_10136bf0();
  iVar1 = param_1[1];
  local_c = *(float *)(iVar1 + 0xe4);
  local_8 = *(float *)(iVar1 + 0xe8);
  uVar2 = *(undefined4 *)(iVar1 + 0xec);
  if (iVar4 == 0) {
    if (iVar5 != 0) {
      FUN_1004a5f0();
      local_c = local_c - *(float *)(iVar5 + 0x60);
      local_8 = local_8 - *(float *)(iVar5 + 100);
      FUN_1004a5f0();
      uVar2 = *(undefined4 *)(iVar5 + 0x68);
    }
  }
  else if (iVar5 == 0) {
    FUN_1004a5f0();
    local_c = *(float *)(iVar4 + 0x60) + local_c;
    local_8 = *(float *)(iVar4 + 100) + local_8;
    FUN_1004a5f0();
    uVar2 = *(undefined4 *)(iVar4 + 0x68);
  }
  iVar1 = param_1[1];
  *(float *)(iVar1 + 0xe4) = local_c;
  *(float *)(iVar1 + 0xe8) = local_8;
  *(undefined4 *)(iVar1 + 0xec) = uVar2;
  FUN_10137b10(iVar5);
  if (iVar5 == 0) {
    param_1[0x1db] = 0;
    param_1[0x1dc] = 0;
    param_1[0x1dd] = 0x3f800000;
    return;
  }
  (**(code **)(*param_1 + 0xf0))(param_2);
  *(undefined4 *)(param_1[1] + 0x110c) = 0;
  cVar3 = FUN_100ebe10();
  if (cVar3 == '\0') {
    (**(code **)(*DAT_10590130 + 8))(param_2,param_1[2] + 0x40);
  }
  (**(code **)(*DAT_10590130 + 0xc))(param_2 + 0x18);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100e50b0(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  
  iVar5 = FUN_10136bf0();
  if (((iVar5 != 0) && (0 < *(int *)(param_1[1] + 0xc4))) &&
     (fVar1 = *(float *)(param_1[1] + 0xf64), !NAN(fVar1) && 350.0 < fVar1 != (fVar1 == 350.0))) {
    cVar4 = '\x01';
    FUN_10136bf0();
    cVar3 = FUN_10063370();
    if (cVar3 != '\0') {
      *(float *)(param_1[1] + 0xf64) = *(float *)(param_1[1] + 0xf64) - 200.0;
    }
    iVar5 = FUN_10136bf0();
    FUN_1004a5f0();
    if (*(float *)(iVar5 + 0x68) < 0.0) {
      iVar5 = FUN_10136bf0();
      FUN_1004a5f0();
      *(float *)(param_1[1] + 0xf64) = *(float *)(iVar5 + 0x68) + *(float *)(param_1[1] + 0xf64);
      uVar2 = 0x3dcccccd;
      if (0.1 <= *(float *)(param_1[1] + 0xf64)) {
        uVar2 = *(undefined4 *)(param_1[1] + 0xf64);
      }
      *(undefined4 *)(param_1[1] + 0xf64) = uVar2;
    }
    uVar2 = 0;
    if (*(float *)(param_1[1] + 0xf64) <= _DAT_105172f8) {
      if (_DAT_105172f8 * 0.5 < *(float *)(param_1[1] + 0xf64)) {
        uVar2 = 0x3f59999a;
      }
    }
    else {
      cVar4 = (**(code **)(*DAT_10590130 + 0x24))();
      uVar2 = 0x3f800000;
    }
    (**(code **)(*param_1 + 0xd8))(uVar2);
    if (cVar4 != '\0') {
      (**(code **)(*DAT_10590130 + 0x28))(1);
    }
  }
  iVar5 = FUN_10136bf0();
  if (iVar5 != 0) {
    *(undefined4 *)(param_1[1] + 0xf64) = 0;
  }
  return;
}



void __fastcall FUN_100e5220(int *param_1)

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
  int iVar10;
  int iVar11;
  float *pfVar12;
  float unaff_EBX;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar10 = param_1[2];
  local_c = *(float *)(iVar10 + 0x9c);
  local_8 = *(undefined4 *)(iVar10 + 0xa0);
  local_4 = *(undefined4 *)(iVar10 + 0xa4);
  iVar10 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  iVar11 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  fVar1 = *(float *)(iVar11 + 0x18);
  fVar2 = *(float *)(iVar10 + 0xc);
  fVar3 = *(float *)(iVar11 + 0x1c);
  fVar4 = *(float *)(iVar10 + 0x10);
  fStack_1c = *(float *)(iVar11 + 0x20) - *(float *)(iVar10 + 0x14);
  iVar10 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  iVar11 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  fVar5 = *(float *)(iVar11 + 0x30);
  fVar6 = *(float *)(iVar10 + 0x24);
  fVar7 = *(float *)(iVar11 + 0x34);
  fVar8 = *(float *)(iVar10 + 0x28);
  fVar9 = fStack_1c - (*(float *)(iVar11 + 0x38) - *(float *)(iVar10 + 0x2c));
  FUN_10019300(2);
  *(undefined1 *)(param_1[1] + 0xf84) = 0;
  *(undefined1 *)(param_1[1] + 0xf85) = 0;
  *(undefined1 *)(param_1[1] + 0xf86) = 0;
  *(undefined4 *)(param_1[1] + 0xf58) = 0;
  *(undefined4 *)(param_1[1] + 0xf5c) = 0;
  *(undefined4 *)(param_1[1] + 0xf60) = 0;
  pfVar12 = (float *)(**(code **)(*param_1 + 0x20))(0);
  fStack_1c = *pfVar12;
  fStack_18 = pfVar12[1];
  fStack_14 = pfVar12[2] - (unaff_EBX - ((fVar3 - fVar4) - (fVar7 - fVar8)));
  (**(code **)(*(int *)param_1[1] + 0x260))(&fStack_1c);
  iVar10 = param_1[2];
  *(float *)(iVar10 + 0x9c) = fStack_14 - unaff_EBX;
  *(float *)(iVar10 + 0xa0) = fStack_10 - fVar9;
  *(float *)(iVar10 + 0xa4) = local_c - ((fVar1 - fVar2) - (fVar5 - fVar6));
  (**(code **)(*param_1 + 200))(0);
  return;
}



void __fastcall FUN_100e53b0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_38;
  float fStack_c;
  
  if (*(char *)(param_1[1] + 0x11f) == '\0') {
    fStack_44 = 1.4013e-45;
    uStack_48 = 0x100e53cf;
    (**(code **)(*param_1 + 0x18))();
    uStack_48 = 0;
    uStack_4c = 0x100e53ee;
    pfVar4 = (float *)(**(code **)(*param_1 + 0x18))();
    fVar1 = *pfVar4;
    uStack_4c = 1;
    iVar5 = (**(code **)(*param_1 + 0x20))();
    fVar2 = *(float *)(iVar5 + 4);
    iVar5 = (**(code **)(*param_1 + 0x20))(0);
    fVar3 = *(float *)(iVar5 + 8);
    puVar6 = (undefined4 *)(**(code **)(*(int *)param_1[1] + 0x25c))();
    uStack_4c = *puVar6;
    uStack_48 = puVar6[1];
    fStack_44 = (1.0 - fStack_c) * fVar3 + (fVar2 - (fStack_38 - fVar1)) * fStack_c;
    (**(code **)(*(int *)param_1[1] + 0x260))(&uStack_4c);
  }
  return;
}



void __fastcall FUN_100e54a0(int param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x658) == '\0') && ((*(byte *)(*(int *)(param_1 + 4) + 200) & 2) != 0)) {
    iVar1 = FUN_10136bf0();
    if (iVar1 != 0) {
      *(float *)(*(int *)(param_1 + 8) + 0x2c) =
           *(float *)(*(int *)(param_1 + 8) + 0x2c) * 0.33333334;
      *(float *)(*(int *)(param_1 + 8) + 0x30) =
           *(float *)(*(int *)(param_1 + 8) + 0x30) * 0.33333334;
      *(float *)(*(int *)(param_1 + 8) + 0x34) =
           *(float *)(*(int *)(param_1 + 8) + 0x34) * 0.33333334;
      *(undefined1 *)(param_1 + 0x658) = 1;
    }
  }
  return;
}



void __thiscall FUN_100e5500(int *param_1,int param_2,float *param_3)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  bVar1 = *(byte *)(param_1[1] + 0x11d);
  if (bVar1 < 2) {
    if (bVar1 == 1) {
      fVar3 = 2.0 - *(float *)(param_1[1] + 0x1118);
    }
    else {
      fVar3 = 1.0;
    }
    FUN_100e4c30(param_1[2] + 0x40,param_2 + 0x18,param_1[2] + 0x40,fVar3);
  }
  fVar5 = (float10)(**(code **)(*param_1 + 0x3c))();
  if (fVar5 < (float10)*(float *)(param_2 + 0x20)) {
    iVar4 = param_1[2];
    if (*(float *)(iVar4 + 0x48) <
        *(float *)(DAT_10590154 + 0x2c) * *(float *)(PTR_DAT_10503500 + 0x10)) {
      (**(code **)(*param_1 + 0xfc))(param_2);
      iVar4 = param_1[2];
      *(undefined4 *)(iVar4 + 0x48) = 0;
    }
    iVar2 = param_1[2];
    if ((*(float *)(iVar2 + 0x40) * *(float *)(iVar2 + 0x40) +
         *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x44) +
         *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x48) < 900.0) ||
       (*(char *)(param_1[1] + 0x11d) != '\x01')) {
      (**(code **)(*param_1 + 0xfc))(param_2);
      iVar4 = param_1[2];
      *(undefined4 *)(iVar4 + 0x40) = 0;
      *(undefined4 *)(iVar4 + 0x44) = 0;
      *(undefined4 *)(iVar4 + 0x48) = 0;
    }
    else {
      fVar3 = (1.0 - *(float *)(param_2 + 0x2c)) * *(float *)(PTR_DAT_10503500 + 0x10) * 0.9;
      *param_3 = *(float *)(iVar4 + 0x40) * fVar3;
      param_3[1] = *(float *)(iVar4 + 0x44) * fVar3;
      param_3[2] = fVar3 * *(float *)(iVar4 + 0x48);
      FUN_100e4b80(param_3,param_2);
    }
    iVar4 = param_1[2];
    *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(iVar4 + 0x40);
    *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar4 + 0x44);
    *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar4 + 0x48);
  }
  return;
}



void FUN_100e5630(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  (**(code **)(*DAT_1054ca50 + 0x14))(param_1,param_2,param_3,param_4);
  if (*(int *)(DAT_1059491c + 0x30) != 0) {
    FUN_1016ff00(param_4,param_4 + 0xc,0xff,0,0,1,0xbf800000);
  }
  return;
}



undefined4 __fastcall FUN_100e5690(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1578);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



void __thiscall
FUN_100e56d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined1 auStack_64 [96];
  
  pcVar1 = *(code **)(*param_1 + 0x38);
  param_1[0x1da] = param_1[0x1da] + 1;
  uStack_74 = 0x100e56ea;
  uStack_74 = (*pcVar1)();
  puStack_78 = (undefined1 *)0x100e56f4;
  puStack_78 = (undefined1 *)(**(code **)(*param_1 + 0x34))();
  uStack_7c = param_3;
  FUN_10012940(param_2);
  uStack_74 = param_5;
  puStack_78 = (undefined1 *)0x100e5716;
  uVar3 = (**(code **)(*param_1 + 0x104))();
  if ((int *)param_1[0x1d9] != (int *)0x0) {
    puStack_78 = auStack_64;
    uStack_7c = 0x100e5730;
    cVar2 = (**(code **)(*(int *)param_1[0x1d9] + 0xc))();
    if (cVar2 != '\0') {
      puStack_78 = (undefined1 *)param_6;
      uStack_7c = uVar3;
      (**(code **)(*DAT_1054ca50 + 0x20))(auStack_64,param_1[0x1d9],param_4);
      goto LAB_100e577b;
    }
  }
  puStack_78 = (undefined1 *)param_6;
  uStack_7c = uVar3;
  (**(code **)(*DAT_1054ca50 + 0x14))(auStack_64,param_4);
LAB_100e577b:
  (**(code **)(*param_1 + 0x108))(&uStack_7c);
  return;
}



void __thiscall
FUN_100e5860(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  pcVar1 = *(code **)(*param_1 + 0x38);
  param_1[0x1da] = param_1[0x1da] + 1;
  uStack_74 = 0x100e587c;
  uStack_74 = (*pcVar1)();
  uStack_78 = 0x100e5886;
  uStack_78 = (**(code **)(*param_1 + 0x34))();
  iStack_7c = param_3;
  iStack_80 = param_3;
  FUN_10012940();
  uStack_74 = param_4;
  uStack_78 = 0x100e58a5;
  uVar2 = (**(code **)(*param_1 + 0x104))();
  uStack_78 = 0;
  iStack_7c = 0;
  iStack_80 = 0x100e58b8;
  uVar3 = (**(code **)(*param_1 + 0x44))();
  iStack_80 = param_5;
  (**(code **)(*DAT_1054ca50 + 0x14))((int)register0x00000010 + -0x6c,uVar3,uVar2);
  if (*(int *)(DAT_1059491c + 0x30) != 0) {
    FUN_1016ff00(param_5,param_5 + 0xc,0xff,0,0,1,0xbf800000);
  }
  (**(code **)(*param_1 + 0x108))(&iStack_80);
  uVar4 = (**(code **)(*param_1 + 0x44))(0,0);
  if (((*(uint *)(param_5 + 0x30) & uVar4) == 0) || (*(int *)(param_5 + 0x4c) == 0)) {
    *param_2 = 0xffffffff;
    return;
  }
  puVar5 = (undefined4 *)(**(code **)(**(int **)(param_5 + 0x4c) + 8))();
  *param_2 = *puVar5;
  return;
}



float10 __fastcall FUN_100e5960(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float10 fVar6;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar4 = *(int *)(param_1 + 8);
  if ((((iVar4 != 0) && (*(float *)(iVar4 + 0x8c) != 0.0)) &&
      (fVar5 = *(float *)(iVar4 + 0x9c) - *(float *)(iVar4 + 0x80),
      fVar1 = *(float *)(iVar4 + 0xa0) - *(float *)(iVar4 + 0x84),
      fVar2 = *(float *)(iVar4 + 0xa4) - *(float *)(iVar4 + 0x88),
      fVar5 = fVar2 * fVar2 + fVar1 * fVar1 + fVar5 * fVar5,
      fVar1 = *(float *)(iVar4 + 0x8c) - *(float *)(iVar4 + 0x90), fVar1 * fVar1 < fVar5)) &&
     ((fVar1 = *(float *)(iVar4 + 0x8c) * *(float *)(iVar4 + 0x8c),
      (NAN(fVar1) || NAN(fVar5)) || fVar1 < fVar5 == (fVar1 == fVar5) ||
      (*(char *)(iVar4 + 0x98) != '\0')))) {
    FUN_1034ac50(iVar4 + 0xc,&local_24,&local_18,&local_c);
    iVar4 = *(int *)(param_1 + 8);
    fVar1 = *(float *)(iVar4 + 0x2c);
    fVar2 = *(float *)(iVar4 + 0x30);
    fVar3 = *(float *)(iVar4 + 0x34);
    local_3c = local_c * fVar3 + local_18 * fVar2 + local_24 * fVar1;
    local_38 = local_8 * fVar3 + local_14 * fVar2 + local_20 * fVar1;
    local_34 = local_4 * fVar3 + local_10 * fVar2 + local_1c * fVar1;
    if (local_3c * local_3c + local_34 * local_34 + local_38 * local_38 != 0.0) {
      iVar4 = *(int *)(param_1 + 8);
      local_30 = *(float *)(iVar4 + 0x9c) - *(float *)(iVar4 + 0x80);
      local_2c = *(float *)(iVar4 + 0xa0) - *(float *)(iVar4 + 0x84);
      local_28 = *(float *)(iVar4 + 0xa4) - *(float *)(iVar4 + 0x88);
      FUN_1034a2e0(&local_30);
      FUN_1034a2e0(&local_3c);
      if ((float10)0 <=
          (float10)local_30 * (float10)local_3c +
          (float10)local_2c * (float10)local_38 + (float10)local_28 * (float10)local_34) {
        iVar4 = *(int *)(param_1 + 8);
        fVar6 = ((SQRT((float10)fVar5) -
                 ((float10)*(float *)(iVar4 + 0x8c) - (float10)*(float *)(iVar4 + 0x90))) /
                (float10)*(float *)(iVar4 + 0x90)) *
                ((float10)*(float *)(iVar4 + 0x94) - (float10)1) + (float10)1;
        if ((fVar6 < (float10)0.15) && (*(char *)(*(int *)(param_1 + 8) + 0x98) != '\0')) {
          return (float10)0;
        }
        return fVar6;
      }
    }
  }
  return (float10)1;
}



void __fastcall FUN_100e5e30(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(float *)(iVar2 + 0xa8) == 0.0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = *(float *)(iVar2 + 0xa8);
  }
  iVar3 = *(int *)(param_1 + 8);
  pfVar4 = (float *)(PTR_DAT_10503500 + 0x10);
  *(float *)(iVar3 + 0x48) =
       *(float *)(iVar3 + 0x48) - *pfVar4 * *(float *)(DAT_10590154 + 0x2c) * fVar1 * 0.5;
  *(float *)(iVar3 + 0x48) = *(float *)(iVar2 + 0xec) * *pfVar4 + *(float *)(iVar3 + 0x48);
  *(undefined4 *)(iVar2 + 0xe4) = *(undefined4 *)(iVar2 + 0xe4);
  *(undefined4 *)(iVar2 + 0xe8) = *(undefined4 *)(iVar2 + 0xe8);
  *(undefined4 *)(iVar2 + 0xec) = 0;
  FUN_100e4920();
  return;
}



void __fastcall FUN_100e61f0(int *param_1)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float *pfStack_d0;
  undefined4 uStack_cc;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 local_60 [16];
  float fStack_50;
  char cStack_46;
  char cStack_45;
  
  uStack_cc = &local_6c;
  pfStack_d0 = &local_90;
  FUN_1034ac50(param_1[2] + 0xc);
  iVar4 = param_1[2];
  local_bc = *(float *)(iVar4 + 0x30) * local_6c + *(float *)(iVar4 + 0x2c) * local_90;
  local_b8 = *(float *)(iVar4 + 0x30) * local_68 + *(float *)(iVar4 + 0x2c) * local_8c;
  local_b4 = *(float *)(iVar4 + 0x30) * local_64 + *(float *)(iVar4 + 0x2c) * local_88;
  if ((*(byte *)(iVar4 + 0x24) & 2) == 0) {
    if ((((*(float *)(iVar4 + 0x2c) == 0.0) && (*(float *)(iVar4 + 0x30) == 0.0)) &&
        (*(float *)(iVar4 + 0x34) == 0.0)) ||
       (cVar3 = (**(code **)(*param_1 + 0x5c))(), cVar3 == '\0')) {
      iVar4 = FUN_10136bf0();
      if (iVar4 == 0) {
        local_b4 = -60.0;
      }
    }
    else {
      local_88 = *(float *)(param_1[2] + 0x2c) * local_88;
      local_88 = local_88 + local_88;
      if (local_88 <= *(float *)(param_1[2] + 0x3c)) {
        if (local_88 < 0.0) {
          local_88 = 0.0;
        }
      }
      else {
        local_88 = *(float *)(param_1[2] + 0x3c);
      }
      local_b4 = *(float *)(param_1[2] + 0x34) + local_b4 + local_88;
    }
  }
  else {
    local_b4 = local_b4 + *(float *)(iVar4 + 0x3c);
  }
  local_7c = local_b4;
  uStack_cc = (float *)0x100e6316;
  local_84 = local_bc;
  local_80 = local_b8;
  fVar7 = (float10)FUN_1034a2e0();
  iVar4 = param_1[2];
  if ((float10)*(float *)(iVar4 + 0x38) < fVar7) {
    fVar7 = (float10)*(float *)(iVar4 + 0x38) / fVar7;
    local_bc = (float)((float10)local_bc * fVar7);
    local_b8 = (float)((float10)local_b8 * fVar7);
    local_b4 = (float)(fVar7 * (float10)local_b4);
    fVar7 = (float10)*(float *)(iVar4 + 0x38);
  }
  local_b0 = (float)(fVar7 * (float10)0.8);
  local_78 = *(undefined4 *)(iVar4 + 0x40);
  local_74 = *(undefined4 *)(iVar4 + 0x44);
  local_70 = *(undefined4 *)(iVar4 + 0x48);
  uStack_cc = (float *)0x100e6373;
  fVar8 = (float10)FUN_1034a2e0();
  fVar7 = (float10)0;
  if (fVar7 == fVar8) {
    fVar9 = fVar7;
  }
  else {
    fVar9 = fVar8 - (float10)*(float *)(param_1[1] + 0x1118) *
                    (float10)*(float *)(DAT_105905d4 + 0x2c) *
                    (float10)*(float *)(PTR_DAT_10503500 + 0x10) * fVar8;
    if (fVar9 < (float10)0.1) {
      fVar9 = fVar7;
    }
    iVar4 = param_1[2];
    fVar8 = fVar9 / fVar8;
    *(float *)(iVar4 + 0x40) = (float)((float10)*(float *)(iVar4 + 0x40) * fVar8);
    *(float *)(iVar4 + 0x44) = (float)((float10)*(float *)(iVar4 + 0x44) * fVar8);
    *(float *)(iVar4 + 0x48) = (float)((float10)*(float *)(iVar4 + 0x48) * fVar8);
  }
  if (((float10)0.1 <= (float10)local_b0) &&
     (fVar9 = (float10)local_b0 - fVar9, local_a0 = (float)fVar9, fVar7 < fVar9)) {
    uStack_cc = (float *)0x100e640f;
    FUN_1034a2e0();
    fVar1 = *(float *)(param_1[1] + 0x1118) * *(float *)(DAT_105903dc + 0x2c) *
            *(float *)(PTR_DAT_10503500 + 0x10) * local_b0;
    if (local_a0 < fVar1) {
      fVar1 = local_a0;
    }
    iVar4 = param_1[2];
    *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x40) + local_bc * fVar1;
    *(float *)(iVar4 + 0x68) = local_bc * fVar1 + *(float *)(iVar4 + 0x68);
    *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) + local_b8 * fVar1;
    *(float *)(iVar4 + 0x6c) = local_b8 * fVar1 + *(float *)(iVar4 + 0x6c);
    *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x48) + fVar1 * local_b4;
    *(float *)(iVar4 + 0x70) = fVar1 * local_b4 + *(float *)(iVar4 + 0x70);
  }
  iVar4 = param_1[2];
  iVar6 = param_1[1];
  *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x40) + *(float *)(iVar6 + 0xe4);
  iVar2 = *param_1;
  uStack_cc = (float *)local_60;
  pfStack_d0 = (float *)0x8;
  *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) + *(float *)(iVar6 + 0xe8);
  *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x48) + *(float *)(iVar6 + 0xec);
  fVar1 = *(float *)(PTR_DAT_10503500 + 0x10);
  local_ac = *(float *)(iVar4 + 0x40) * fVar1 + *(float *)(iVar4 + 0x9c);
  local_a8 = *(float *)(iVar4 + 0x44) * fVar1 + *(float *)(iVar4 + 0xa0);
  local_a4 = fVar1 * *(float *)(iVar4 + 0x48) + *(float *)(iVar4 + 0xa4);
  uVar5 = (**(code **)(iVar2 + 0x44))(0,0);
  (**(code **)(iVar2 + 0x40))((float *)(iVar4 + 0x9c),&local_b4,uVar5);
  if (fStack_50 == 1.0) {
    local_b0 = unaff_ESI;
    if (*(char *)(param_1[1] + 0xf8a) != '\0') {
      local_b0 = unaff_ESI + *(float *)(param_1[1] + 0xf68) + 1.0;
    }
    iVar4 = *param_1;
    local_b4 = unaff_EDI;
    uVar5 = (**(code **)(iVar4 + 0x44))(0,0,8,&local_7c);
    (**(code **)(iVar4 + 0x40))(local_60 + -0x60,&pfStack_d0,uVar5);
    if ((cStack_45 == '\0') && (cStack_46 == '\0')) {
      iVar4 = param_1[2];
      *(float *)(iVar4 + 100) = (local_68 - *(float *)(iVar4 + 0xa4)) + *(float *)(iVar4 + 100);
      iVar4 = param_1[2];
      *(undefined4 *)(iVar4 + 0x9c) = local_70;
      *(float *)(iVar4 + 0xa0) = local_6c;
      *(float *)(iVar4 + 0xa4) = local_68;
      goto LAB_100e6600;
    }
    iVar4 = *param_1;
LAB_100e65c9:
    (**(code **)(iVar4 + 0x98))(0,0);
  }
  else {
    iVar6 = FUN_10136bf0();
    iVar4 = *param_1;
    if (iVar6 == 0) goto LAB_100e65c9;
    (**(code **)(iVar4 + 0x100))(local_60 + -0x68,&local_7c);
  }
  iVar4 = param_1[2];
LAB_100e6600:
  iVar6 = param_1[1];
  *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x40) - *(float *)(iVar6 + 0xe4);
  *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) - *(float *)(iVar6 + 0xe8);
  *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x48) - *(float *)(iVar6 + 0xec);
  return;
}



void __fastcall FUN_100e6630(int param_1)

{
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(float *)(iVar2 + 0x110c) != 0.0) {
    return;
  }
  if (*(float *)(iVar2 + 0xa8) == 0.0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = *(float *)(iVar2 + 0xa8);
  }
  *(float *)(*(int *)(param_1 + 8) + 0x48) =
       *(float *)(*(int *)(param_1 + 8) + 0x48) -
       *(float *)(DAT_10590154 + 0x2c) * *(float *)(PTR_DAT_10503500 + 0x10) * fVar1 * 0.5;
  FUN_100e4920();
  return;
}



void __fastcall FUN_100e6690(int *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  undefined4 uVar9;
  float unaff_EDI;
  float10 fVar10;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_6a [21];
  char cStack_55;
  undefined1 local_54 [84];
  
  iVar2 = *param_1;
  iVar3 = param_1[2];
  fVar4 = *(float *)(iVar3 + 0x9c);
  fVar5 = *(float *)(iVar3 + 0xa4);
  fVar6 = *(float *)(iVar3 + 0x9c);
  uVar9 = *(undefined4 *)(iVar3 + 0xa0);
  fVar7 = *(float *)(iVar3 + 0xa4);
  fVar1 = *(float *)(param_1[1] + 0xf68);
  uStack_7c = local_54;
  uStack_80 = 8;
  fStack_84 = 0.0;
  fStack_88 = 0.0;
  uStack_8c = 0x100e6700;
  uStack_8c = (**(code **)(iVar2 + 0x44))();
  puStack_90 = auStack_6a + -10;
  (**(code **)(iVar2 + 0x40))((float *)(iVar3 + 0x9c));
  iVar2 = *param_1;
  fStack_88 = fVar5 + 2.0;
  fStack_84 = fVar6;
  uStack_80 = uVar9;
  uVar9 = (**(code **)(iVar2 + 0x44))(0,0,8,auStack_6a + -6);
  (**(code **)(iVar2 + 0x40))(&puStack_90,&fStack_84,uVar9);
  if (((0.0 < fVar6) && (fVar6 < 1.0)) &&
     (cStack_55 = (char)((uint)(fVar7 - fVar1) >> 0x18), cStack_55 == '\0')) {
    fVar10 = (float10)(**(code **)(*param_1 + 0x3c))();
    fVar8 = (float10)fVar4;
    if (((!NAN(fVar10) && !NAN(fVar8)) && fVar10 < fVar8 != (fVar10 == fVar8)) &&
       (0.015625 < ABS(*(float *)(param_1[2] + 0xa4) - unaff_EDI))) {
      FUN_100e3710(&uStack_80);
      return;
    }
  }
  return;
}



void __fastcall FUN_100e67c0(int *param_1)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float *pfVar9;
  float fStack_d0;
  float local_cc;
  undefined4 local_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 auStack_90 [3];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_74 [16];
  float fStack_64;
  
  FUN_1034ac50(param_1[2] + 0xc,&local_c0,&local_b4,local_74);
  piVar2 = (int *)FUN_10136bf0();
  if (piVar2 == (int *)0x0) {
    local_c4 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))();
    local_c4 = *puVar3;
  }
  fVar1 = *(float *)(param_1[2] + 0x2c);
  fVar8 = *(float *)(param_1[2] + 0x30);
  if (DAT_10507d80 == '\0') {
    local_b8 = 0.0;
    fStack_ac = 0.0;
    FUN_1034a2e0(&local_c0);
    FUN_1034a2e0(&local_b4);
  }
  else {
    if (local_b8 != 0.0) {
      local_b8 = 0.0;
      FUN_1034a2e0(&local_c0);
    }
    if (fStack_ac != 0.0) {
      fStack_ac = 0.0;
      FUN_1034a2e0(&local_b4);
    }
  }
  fStack_a8 = local_b4 * fVar8 + local_c0 * fVar1;
  fStack_a4 = fStack_b0 * fVar8 + fStack_bc * fVar1;
  uStack_a0 = 0;
  fVar7 = (float10)FUN_1034a2e0(&fStack_a8);
  local_cc = (float)fVar7;
  if (((float10)0 != fVar7) && ((float10)*(float *)(param_1[2] + 0x38) < fVar7)) {
    local_cc = *(float *)(param_1[2] + 0x38);
    fVar7 = (float10)local_cc;
  }
  iVar5 = *param_1;
  *(float *)(param_1[2] + 0x48) = (float)(float10)0;
  pfVar9 = &fStack_a8;
  (**(code **)(iVar5 + 0x6c))(pfVar9,(float)fVar7,*(undefined4 *)(DAT_105903dc + 0x2c));
  iVar5 = param_1[2];
  *(undefined4 *)(iVar5 + 0x48) = 0;
  iVar6 = param_1[1];
  *(float *)(iVar5 + 0x40) = *(float *)(iVar6 + 0xe4) + *(float *)(iVar5 + 0x40);
  *(float *)(iVar5 + 0x44) = *(float *)(iVar5 + 0x44) + *(float *)(iVar6 + 0xe8);
  *(float *)(iVar5 + 0x48) = *(float *)(iVar5 + 0x48) + *(float *)(iVar6 + 0xec);
  fStack_9c = SQRT(*(float *)(iVar5 + 0x40) * *(float *)(iVar5 + 0x40) +
                   *(float *)(iVar5 + 0x44) * *(float *)(iVar5 + 0x44) +
                   *(float *)(iVar5 + 0x48) * *(float *)(iVar5 + 0x48));
  uStack_98 = 0;
  uStack_94 = 0;
  auStack_90[0] = 0;
  if (fStack_9c < 1.0) {
    iVar5 = param_1[2];
    *(undefined4 *)(iVar5 + 0x40) = 0;
    *(undefined4 *)(iVar5 + 0x44) = 0;
    *(undefined4 *)(iVar5 + 0x48) = 0;
LAB_100e699b:
    *(float *)(iVar5 + 0x40) = *(float *)(iVar5 + 0x40) - *(float *)(iVar6 + 0xe4);
    *(float *)(iVar5 + 0x44) = *(float *)(iVar5 + 0x44) - *(float *)(iVar6 + 0xe8);
    *(float *)(iVar5 + 0x48) = *(float *)(iVar5 + 0x48) - *(float *)(iVar6 + 0xec);
    return;
  }
  iVar5 = param_1[2];
  iVar6 = *param_1;
  fStack_a8 = *(float *)(iVar5 + 0x40) * *(float *)(PTR_DAT_10503500 + 0x10) +
              *(float *)(iVar5 + 0x9c);
  fStack_a4 = *(float *)(iVar5 + 0x44) * *(float *)(PTR_DAT_10503500 + 0x10) +
              *(float *)(iVar5 + 0xa0);
  uStack_a0 = *(undefined4 *)(iVar5 + 0xa4);
  fVar8 = 1.12104e-44;
  uVar4 = (**(code **)(iVar6 + 0x44))(0,0,8,local_74);
  (**(code **)(iVar6 + 0x40))((float *)(iVar5 + 0x9c),&fStack_b0,uVar4);
  iVar5 = param_1[2];
  *(float *)(iVar5 + 0x68) = *(float *)(iVar5 + 0x68) + fStack_d0 * fVar8;
  *(float *)(iVar5 + 0x6c) = local_cc * fVar8 + *(float *)(iVar5 + 0x6c);
  *(float *)(iVar5 + 0x70) = fVar1 * fVar8 + *(float *)(iVar5 + 0x70);
  if (fStack_64 == 1.0) {
    iVar5 = param_1[2];
    *(undefined4 *)(iVar5 + 0x9c) = uStack_84;
    *(undefined4 *)(iVar5 + 0xa0) = uStack_80;
    *(undefined4 *)(iVar5 + 0xa4) = uStack_7c;
  }
  else {
    if (((((pfVar9 == (float *)0xffffffff) ||
          (piVar2 = (int *)(PTR_DAT_10503b80 + ((uint)pfVar9 & 0xfff) * 0x10 + 4),
          piVar2 == (int *)0x0)) || (piVar2[1] != (uint)pfVar9 >> 0xc)) || (*piVar2 == 0)) &&
       (iVar5 = param_1[1], *(char *)(iVar5 + 0x11e) == '\0')) {
      iVar6 = param_1[2];
      *(float *)(iVar6 + 0x40) = *(float *)(iVar6 + 0x40) - *(float *)(iVar5 + 0xe4);
      *(float *)(iVar6 + 0x44) = *(float *)(iVar6 + 0x44) - *(float *)(iVar5 + 0xe8);
      *(float *)(iVar6 + 0x48) = *(float *)(iVar6 + 0x48) - *(float *)(iVar5 + 0xec);
      return;
    }
    iVar6 = param_1[1];
    if (*(float *)(iVar6 + 0x110c) != 0.0) {
      iVar5 = param_1[2];
      goto LAB_100e699b;
    }
    (**(code **)(*param_1 + 0x100))(&local_c4,auStack_90);
    iVar5 = param_1[2];
  }
  iVar6 = param_1[1];
  *(float *)(iVar5 + 0x40) = *(float *)(iVar5 + 0x40) - *(float *)(iVar6 + 0xe4);
  *(float *)(iVar5 + 0x44) = *(float *)(iVar5 + 0x44) - *(float *)(iVar6 + 0xe8);
  *(float *)(iVar5 + 0x48) = *(float *)(iVar5 + 0x48) - *(float *)(iVar6 + 0xec);
  FUN_100e6690();
  return;
}



void __fastcall FUN_100e6d70(int *param_1)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float afStack_2c [10];
  
  iVar4 = (**(code **)(*(int *)param_1[1] + 0x3e4))();
  if ((iVar4 == 4) || (iVar4 == 5)) {
    piVar5 = (int *)(**(code **)(*(int *)param_1[1] + 1000))();
    if (piVar5 != (int *)0x0) {
      puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x2c))();
      iVar4 = param_1[2];
      *(undefined4 *)(iVar4 + 0x9c) = *puVar6;
      *(undefined4 *)(iVar4 + 0xa0) = puVar6[1];
      pcVar2 = *(code **)(*piVar5 + 0x30);
      *(undefined4 *)(iVar4 + 0xa4) = puVar6[2];
      puVar6 = (undefined4 *)(*pcVar2)();
      iVar4 = param_1[2];
      *(undefined4 *)(iVar4 + 0xc) = *puVar6;
      *(undefined4 *)(iVar4 + 0x10) = puVar6[1];
      *(undefined4 *)(iVar4 + 0x14) = puVar6[2];
      FUN_1004a5f0();
      iVar4 = param_1[2];
      *(int *)(iVar4 + 0x40) = piVar5[0x18];
      *(int *)(iVar4 + 0x44) = piVar5[0x19];
      *(int *)(iVar4 + 0x48) = piVar5[0x1a];
      return;
    }
  }
  else if (iVar4 != 6) {
    return;
  }
  if (*(int *)(DAT_1059034c + 0x30) != 0) {
    FUN_100e4570(*(undefined4 *)(DAT_10590304 + 0x2c),*(undefined4 *)(DAT_105902bc + 0x2c));
    return;
  }
  FUN_1034ac50(param_1[2] + 0xc,&fStack_44,&fStack_50,afStack_2c);
  iVar4 = param_1[2];
  fVar1 = *(float *)(DAT_10590304 + 0x2c);
  if ((*(uint *)(iVar4 + 0x24) & 0x20000) != 0) {
    fVar1 = fVar1 * 0.5;
  }
  fVar3 = *(float *)(iVar4 + 0x2c) * fVar1;
  fVar1 = fVar1 * *(float *)(iVar4 + 0x30);
  FUN_1034a2e0(&fStack_44);
  FUN_1034a2e0(&fStack_50);
  fStack_38 = fStack_50 * fVar1 + fStack_44 * fVar3;
  fStack_34 = fStack_40 * fVar3 + fStack_4c * fVar1;
  fStack_30 = *(float *)(param_1[2] + 0x34) + fStack_48 * fVar1 + fStack_3c * fVar3;
  fVar7 = (float10)FUN_1034a2e0(&fStack_38);
  if ((float10)*(float *)(DAT_10590664 + 0x2c) < fVar7) {
    fVar7 = (float10)*(float *)(DAT_10590664 + 0x2c);
  }
  (**(code **)(*param_1 + 0x6c))(&fStack_38,(float)fVar7,*(undefined4 *)(DAT_105902bc + 0x2c));
  iVar4 = param_1[2];
  afStack_2c[0] =
       SQRT(*(float *)(iVar4 + 0x40) * *(float *)(iVar4 + 0x40) +
            *(float *)(iVar4 + 0x44) * *(float *)(iVar4 + 0x44) +
            *(float *)(iVar4 + 0x48) * *(float *)(iVar4 + 0x48));
  afStack_2c[1] = 0.0;
  afStack_2c[2] = 0.0;
  afStack_2c[3] = 0.0;
  if (afStack_2c[0] < 1.0) {
    *(undefined4 *)(iVar4 + 0x40) = 0;
    *(undefined4 *)(iVar4 + 0x44) = 0;
    *(undefined4 *)(iVar4 + 0x48) = 0;
    return;
  }
  fVar1 = afStack_2c[0] -
          *(float *)(DAT_105905d4 + 0x2c) * *(float *)(PTR_DAT_10503500 + 0x10) * afStack_2c[0];
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  fVar1 = fVar1 / afStack_2c[0];
  iVar4 = param_1[2];
  *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x40) * fVar1;
  *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x44) * fVar1;
  *(float *)(iVar4 + 0x48) = fVar1 * *(float *)(iVar4 + 0x48);
  FUN_100e4920();
  (**(code **)(*param_1 + 0x98))(0,0);
  return;
}



undefined4 __fastcall FUN_100e7220(int *param_1)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puStack_88;
  float fVar10;
  float fVar11;
  float local_78;
  float local_74;
  float fStack_70;
  float fStack_6c;
  undefined4 auStack_68 [5];
  undefined1 local_54 [84];
  
  *(undefined4 *)(param_1[1] + 0x1578) = 0xffffffff;
  pcVar1 = *(code **)(*param_1 + 0xf4);
  puStack_88 = local_54;
  uVar9 = 8;
  *(undefined1 *)((int)param_1 + 0x65a) = 1;
  pfVar4 = (float *)(*pcVar1)(&local_74,param_1[2] + 0x9c,8);
  puStack_88 = (undefined1 *)*pfVar4;
  *(undefined1 *)((int)param_1 + 0x65a) = 0;
  if (puStack_88 == (undefined1 *)0xffffffff) {
    *(undefined4 *)(param_1[1] + 0xf08) = 0;
    return 0;
  }
  (**(code **)(*DAT_1054ca0c + 0x38))();
  piVar5 = (int *)FUN_100489b0(puStack_88);
  if (piVar5 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar5 + 0x228))();
    iVar8 = param_1[1];
    if (piVar5 == (int *)0x0) {
      *(undefined4 *)(iVar8 + 0x1578) = 0xffffffff;
    }
    else {
      puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))();
      *(undefined4 *)(iVar8 + 0x1578) = *puVar6;
    }
  }
  if (1 < *(int *)(DAT_10594964 + 0x30)) {
    uVar7 = (**(code **)*DAT_10590130)(puStack_88);
    (**(code **)(*DAT_1054ca0c + 0x78))
              (DAT_1054ca0c,0,"%s stuck on object %i/%s\n","client",uVar9 & 0xfff,uVar7);
  }
  iVar8 = param_1[2];
  fStack_70 = *(float *)(iVar8 + 0x9c);
  fStack_6c = *(float *)(iVar8 + 0xa0);
  auStack_68[0] = *(undefined4 *)(iVar8 + 0xa4);
  cVar3 = (**(code **)(*DAT_10590130 + 0x30))(&puStack_88);
  if (cVar3 != '\0') {
    iVar8 = 0;
    *(undefined4 *)(param_1[1] + 0xf08) = 0;
    do {
      iVar2 = *(int *)(param_1[1] + 0xf08);
      *(int *)(param_1[1] + 0xf08) = iVar2 + 1;
      iVar2 = (iVar2 % 0x36) * 0xc;
      fVar10 = *(float *)(&DAT_10507d88 + iVar2) + local_74;
      fVar11 = *(float *)(&DAT_10507d8c + iVar2) + fStack_70;
      local_78 = *(float *)(&DAT_10507d90 + iVar2) + fStack_6c;
      piVar5 = (int *)(**(code **)(*param_1 + 0xf4))(auStack_68 + -7,auStack_68 + -6,8,auStack_68);
      if (*piVar5 == -1) goto LAB_100e74f6;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x36);
  }
  iVar8 = (**(code **)(*(int *)(param_1[1] + 8) + 0x24))();
  fVar10 = (float)param_1[iVar8 * 2 + 0x198];
  fVar11 = (float)puStack_88 - 0.05;
  if ((NAN(fVar11) || NAN(fVar10)) || fVar11 < fVar10 == (fVar11 == fVar10)) {
    iVar8 = (**(code **)(*(int *)(param_1[1] + 8) + 0x24))();
    param_1[iVar8 * 2 + 0x198] = (int)puStack_88;
    (**(code **)(*DAT_10590130 + 8))(auStack_68,param_1[2] + 0x40);
    *(undefined1 *)((int)param_1 + 0x65a) = 1;
    iVar8 = 0;
    do {
      iVar2 = *(int *)(param_1[1] + 0xf08);
      *(int *)(param_1[1] + 0xf08) = iVar2 + 1;
      iVar2 = (iVar2 % 0x36) * 0xc;
      fVar10 = *(float *)(&DAT_10507d88 + iVar2) + local_74;
      fVar11 = *(float *)(&DAT_10507d8c + iVar2) + fStack_70;
      local_78 = *(float *)(&DAT_10507d90 + iVar2) + fStack_6c;
      piVar5 = (int *)(**(code **)(*param_1 + 0xf4))(auStack_68 + -7,auStack_68 + -6,8,auStack_68);
      if (*piVar5 == -1) {
        *(undefined1 *)((int)param_1 + 0x65a) = 0;
LAB_100e74f6:
        *(undefined4 *)(param_1[1] + 0xf08) = 0;
        iVar8 = param_1[2];
        *(float *)(iVar8 + 0x9c) = fVar10;
        *(float *)(iVar8 + 0xa0) = fVar11;
        *(float *)(iVar8 + 0xa4) = local_78;
        return 0;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x1b);
    *(undefined1 *)((int)param_1 + 0x65a) = 0;
  }
  return 1;
}



ushort FUN_100e7530(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5
                   ,undefined4 param_6,undefined4 param_7,int param_8,float param_9,char param_10,
                   int *param_11)

{
  float fVar1;
  char cVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  ushort uVar3;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 local_60 [92];
  
  local_84 = *(float *)(param_8 + 0xc);
  local_88 = *(float *)(param_8 + 0x2c);
  local_80 = *(float *)(param_8 + 0x10);
  local_7c = *(float *)(param_8 + 0x14);
  local_6c = *param_4;
  local_68 = param_4[1];
  local_64 = param_4[2];
  if (param_5[1] <= 0.0) {
    local_74 = param_5[1];
  }
  else {
    local_74 = 0.0;
  }
  local_78 = 0.0;
  if (*param_5 <= 0.0) {
    local_78 = *param_5;
  }
  local_70 = param_5[2];
  FUN_10012940(param_2,param_3,&local_6c,&local_78);
  *param_11 = *param_11 + 1;
  if (param_1 == (int *)0x0) {
LAB_100e7609:
    (**(code **)(*DAT_1054ca50 + 0x14))(local_60,param_6,param_7,param_8);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0xc))(local_60);
    if (cVar2 == '\0') goto LAB_100e7609;
    (**(code **)(*DAT_1054ca50 + 0x20))(local_60,param_1,param_6,param_7,param_8);
  }
  if (*(int *)(param_8 + 0x4c) != 0) {
    fVar1 = *(float *)(param_8 + 0x20);
    uVar3 = (ushort)(param_9 < fVar1) << 8 | (ushort)(NAN(param_9) || NAN(fVar1)) << 10 |
            (ushort)(param_9 == fVar1) << 0xe;
    if ((!NAN(param_9) && !NAN(fVar1)) && param_9 < fVar1 != (param_9 == fVar1)) goto LAB_100e786e;
  }
  if (0.0 <= param_4[1]) {
    local_7c = param_4[1];
  }
  else {
    local_7c = 0.0;
  }
  local_80 = 0.0;
  if (0.0 <= *param_4) {
    local_80 = *param_4;
  }
  local_78 = param_4[2];
  fStack_8c = *param_5;
  local_88 = param_5[1];
  local_84 = param_5[2];
  FUN_10012940(param_2,param_3,&local_80,&fStack_8c);
  *param_11 = *param_11 + 1;
  if (param_1 == (int *)0x0) {
LAB_100e76e0:
    (**(code **)(*DAT_1054ca50 + 0x14))(&local_74,param_6,param_7,param_8);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0xc))(&local_74);
    if (cVar2 == '\0') goto LAB_100e76e0;
    (**(code **)(*DAT_1054ca50 + 0x20))(&local_74,param_1,param_6,param_7,param_8);
  }
  if (*(int *)(param_8 + 0x4c) != 0) {
    fVar1 = *(float *)(param_8 + 0x20);
    uVar3 = (ushort)(param_9 < fVar1) << 8 | (ushort)(NAN(param_9) || NAN(fVar1)) << 10 |
            (ushort)(param_9 == fVar1) << 0xe;
    if ((!NAN(param_9) && !NAN(fVar1)) && param_9 < fVar1 != (param_9 == fVar1)) goto LAB_100e786e;
  }
  if (0.0 <= param_4[1]) {
    local_7c = param_4[1];
  }
  else {
    local_7c = 0.0;
  }
  local_80 = *param_4;
  local_78 = param_4[2];
  fStack_8c = 0.0;
  if (*param_5 <= 0.0) {
    fStack_8c = *param_5;
  }
  local_88 = param_5[1];
  local_84 = param_5[2];
  FUN_10012940(param_2,param_3,&local_80,&fStack_8c);
  *param_11 = *param_11 + 1;
  if (param_1 == (int *)0x0) {
LAB_100e77b1:
    (**(code **)(*DAT_1054ca50 + 0x14))(&local_74,param_6,param_7,param_8);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0xc))(&local_74);
    if (cVar2 == '\0') goto LAB_100e77b1;
    (**(code **)(*DAT_1054ca50 + 0x20))(&local_74,param_1,param_6,param_7,param_8);
  }
  if (*(int *)(param_8 + 0x4c) != 0) {
    fVar1 = *(float *)(param_8 + 0x20);
    uVar3 = (ushort)(param_9 < fVar1) << 8 | (ushort)(NAN(param_9) || NAN(fVar1)) << 10 |
            (ushort)(param_9 == fVar1) << 0xe;
    if ((!NAN(param_9) && !NAN(fVar1)) && param_9 < fVar1 != (param_9 == fVar1)) goto LAB_100e786e;
  }
  if (0.0 <= *param_4) {
    local_80 = *param_4;
  }
  else {
    local_80 = 0.0;
  }
  local_7c = param_4[1];
  local_78 = param_4[2];
  local_88 = 0.0;
  if (param_5[1] <= 0.0) {
    local_88 = param_5[1];
  }
  fStack_8c = *param_5;
  local_84 = param_5[2];
  FUN_10012940(param_2,param_3,&local_80,&fStack_8c);
  uVar3 = FUN_100e3630(param_6,param_7,param_8);
  if (*(int *)(param_8 + 0x4c) != 0) {
    fVar1 = *(float *)(param_8 + 0x20);
    uVar3 = (ushort)(param_9 < fVar1) << 8 | (ushort)(NAN(param_9) || NAN(fVar1)) << 10 |
            (ushort)(param_9 == fVar1) << 0xe;
  }
LAB_100e786e:
  if (param_10 != '\0') {
    *(undefined4 *)(param_8 + 0x2c) = unaff_ESI;
    *(undefined4 *)(param_8 + 0xc) = unaff_EBX;
    *(undefined4 *)(param_8 + 0x10) = uStack_94;
    *(undefined4 *)(param_8 + 0x14) = uStack_90;
  }
  return uVar3;
}



void __thiscall FUN_100e78a0(int *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *pfStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_74;
  char cStack_73;
  undefined1 uStack_72;
  char cStack_71;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_50;
  float fStack_48;
  char cStack_3d;
  int iStack_24;
  
  *(undefined4 *)(param_1[1] + 0x1118) = 0x3f800000;
  (**(code **)(*param_1 + 0xc0))();
  iVar3 = (**(code **)(*(int *)param_1[1] + 0x3e4))();
  if ((iVar3 != 0) && (cVar2 = (**(code **)(*(int *)param_1[1] + 0x380))(), cVar2 == '\0')) {
    return;
  }
  if (*(char *)(param_1[1] + 0x11c) == '\b') {
    (**(code **)(*param_1 + 0xfc))();
    return;
  }
  iVar3 = param_1[2];
  fStack_6c = *(float *)(iVar3 + 0x9c) - (float)param_1[0x1db] * 2.0;
  fStack_68 = *(float *)(iVar3 + 0xa0) - (float)param_1[0x1dc] * 2.0;
  fStack_64 = *(float *)(iVar3 + 0xa4) - (float)param_1[0x1dd] * 2.0;
  uStack_60 = *(undefined4 *)(iVar3 + 0x9c);
  uStack_5c = *(undefined4 *)(iVar3 + 0xa0);
  uStack_58 = *(undefined4 *)(iVar3 + 0xa4);
  fStack_70 = *(float *)(iVar3 + 0x48);
  cStack_71 = 0.0 < fStack_70;
  if (fStack_70 <= 140.0) {
LAB_100e79c1:
    cStack_73 = '\0';
  }
  else {
    cStack_73 = '\x01';
    iVar3 = FUN_10136bf0();
    if (iVar3 != 0) {
      FUN_1004a5f0();
      cStack_73 = '\x01';
      if (fStack_70 - *(float *)(iVar3 + 0x68) <= 140.0) goto LAB_100e79c1;
    }
  }
  bVar1 = *(byte *)(param_1[1] + 0x11e);
  uStack_72 = 0;
  if (*(char *)(param_1[1] + 0x11c) == '\x02') {
    uStack_84 = 0x100e79e7;
    iVar3 = FUN_10136bf0();
    if ((iVar3 == 0) || (2 < bVar1)) goto LAB_100e79fe;
    fStack_64 = fStack_64 - *(float *)(param_1[1] + 0xf68);
  }
  else {
LAB_100e79fe:
    if (param_2 == '\0') goto LAB_100e7a1e;
    fStack_64 = fStack_64 - *(float *)(param_1[1] + 0xf68);
  }
  uStack_72 = 1;
LAB_100e7a1e:
  if ((cStack_73 != '\0') || ((cStack_71 != '\0' && (*(char *)(param_1[1] + 0x11c) == '\t')))) {
    uStack_84 = 0x100e7bca;
    (**(code **)(*param_1 + 0xfc))();
    return;
  }
  iVar3 = *param_1;
  uStack_84 = 8;
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_90 = 0x100e7a55;
  uStack_90 = (**(code **)(iVar3 + 0x44))();
  uStack_94 = &uStack_74;
  pfStack_98 = &fStack_68;
  (**(code **)(iVar3 + 0x40))();
  if ((iStack_24 == 0) ||
     (fVar5 = (float10)(**(code **)(*param_1 + 0x3c))(), (float10)fStack_50 < fVar5)) {
    uStack_90 = (**(code **)(*param_1 + 0x104))(8);
    fVar5 = (float10)(**(code **)(*param_1 + 0x3c))(1,param_1 + 0x1da);
    uVar4 = (**(code **)(*param_1 + 0x44))(0,0,uStack_90,&uStack_74,(float)fVar5);
    uVar4 = (**(code **)(*param_1 + 0x38))(uVar4);
    uVar4 = (**(code **)(*param_1 + 0x34))(uVar4);
    FUN_100e7530(param_1[0x1d9],&uStack_88,&uStack_94,uVar4);
    (**(code **)(*param_1 + 0x108))(&pfStack_98);
    if ((iStack_24 == 0) ||
       (fVar5 = (float10)(**(code **)(*param_1 + 0x3c))(), (float10)fStack_50 < fVar5)) {
      (**(code **)(*param_1 + 0xfc))(0);
      if (*(float *)(param_1[2] + 0x48) <= 0.0) {
        return;
      }
      if (*(char *)(param_1[1] + 0x11c) == '\b') {
        return;
      }
      *(undefined4 *)(param_1[1] + 0x1118) = 0x3e800000;
      return;
    }
  }
  (**(code **)(*param_1 + 0xfc))(&fStack_70);
  if ((((uStack_94._2_1_ != '\0') && (cStack_3d == '\0')) && (0.0 < fStack_48)) && (fStack_48 < 1.0)
     ) {
    FUN_100e3710(&fStack_68);
    return;
  }
  return;
}



void __fastcall FUN_100e7be0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack_80;
  undefined1 *puStack_7c;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [16];
  undefined1 local_54 [84];
  
  puStack_7c = local_54;
  uStack_80 = 8;
  iVar1 = param_1[2];
  piVar6 = (int *)(**(code **)(*param_1 + 0xf4))(&local_70);
  if (*piVar6 != -1) {
    iVar2 = param_1[2];
    local_70 = *(undefined4 *)(iVar2 + 0x9c);
    uStack_6c = *(undefined4 *)(iVar2 + 0xa0);
    iVar7 = 0;
    uStack_68 = *(undefined4 *)(iVar2 + 0xa4);
    do {
      iVar2 = param_1[2];
      puStack_7c = *(undefined1 **)(iVar2 + 0x9c);
      uVar3 = *(undefined4 *)(iVar2 + 0xa0);
      fVar4 = *(float *)(iVar2 + 0xa4);
      iVar2 = param_1[2];
      *(undefined4 *)(iVar2 + 0x9c) = puStack_7c;
      pcVar5 = *(code **)(*param_1 + 0xf4);
      *(undefined4 *)(iVar2 + 0xa0) = uVar3;
      *(float *)(iVar2 + 0xa4) = (float)(iVar1 + 0x9c) + fVar4;
      piVar6 = (int *)(*pcVar5)(&uStack_80,(undefined4 *)(iVar2 + 0x9c),8,auStack_64);
      if (*piVar6 == -1) {
        return;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 0x24);
    iVar1 = param_1[2];
    *(undefined4 *)(iVar1 + 0x9c) = local_70;
    *(undefined4 *)(iVar1 + 0xa0) = uStack_6c;
    *(undefined4 *)(iVar1 + 0xa4) = uStack_68;
  }
  return;
}



uint __fastcall FUN_100e7ce0(int *param_1)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_6e [2];
  float local_6c [4];
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [16];
  float fStack_44;
  char cStack_39;
  
  iVar3 = param_1[2];
  local_6c[0] = *(float *)(iVar3 + 0x9c);
  local_6c[1] = *(float *)(iVar3 + 0xa0);
  local_6c[2] = *(float *)(iVar3 + 0xa4);
  iVar3 = FUN_10136bf0();
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    local_6c[3] = *(float *)(iVar4 + 0x18) - *(float *)(iVar3 + 0xc);
    fStack_5c = *(float *)(iVar4 + 0x1c) - *(float *)(iVar3 + 0x10);
    fStack_58 = *(float *)(iVar4 + 0x20) - *(float *)(iVar3 + 0x14);
    iVar3 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    local_6c[0] = -(local_6c[3] - (*(float *)(iVar4 + 0x30) - *(float *)(iVar3 + 0x24))) +
                  local_6c[0];
    local_6c[1] = -(fStack_5c - (*(float *)(iVar4 + 0x34) - *(float *)(iVar3 + 0x28))) + local_6c[1]
    ;
    local_6c[2] = -(fStack_58 - (*(float *)(iVar4 + 0x38) - *(float *)(iVar3 + 0x2c))) + local_6c[2]
    ;
  }
  else {
    iVar3 = 0;
    do {
      iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      fVar1 = *(float *)(iVar3 + 0x24 + iVar4);
      iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      iVar7 = iVar3 + 4;
      *(float *)((int)local_6c + iVar3) =
           (fVar1 - *(float *)(iVar3 + 0xc + iVar4)) + *(float *)((int)local_6c + iVar3);
      iVar3 = iVar7;
    } while (iVar7 < 0xc);
  }
  uVar2 = *(undefined1 *)(param_1[1] + 0xf84);
  *(undefined1 *)(param_1[1] + 0xf84) = 0;
  iVar3 = *param_1;
  iVar4 = param_1[2];
  uVar5 = (**(code **)(iVar3 + 0x44))(0,0,8,auStack_54);
  (**(code **)(iVar3 + 0x40))(iVar4 + 0x9c,auStack_6e + -6,uVar5);
  uVar6 = param_1[1];
  *(undefined1 *)(uVar6 + 0xf84) = uVar2;
  if ((cStack_39 == '\0') &&
     (uVar6 = CONCAT22((short)(uVar6 >> 0x10),
                       (ushort)(1.0 < fStack_44) << 8 | (ushort)NAN(fStack_44) << 10 |
                       (ushort)(fStack_44 == 1.0) << 0xe), fStack_44 == 1.0)) {
    return CONCAT31((int3)(uVar6 >> 8),1);
  }
  return uVar6 & 0xffffff00;
}



void __fastcall FUN_100e7e80(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  int iVar4;
  float fStack_1c;
  float local_18 [4];
  float fStack_8;
  float fStack_4;
  
  iVar1 = param_1[2];
  local_18[0] = *(float *)(iVar1 + 0x9c);
  local_18[1] = *(float *)(iVar1 + 0xa0);
  local_18[2] = *(float *)(iVar1 + 0xa4);
  iVar1 = FUN_10136bf0();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    local_18[3] = *(float *)(iVar2 + 0x18) - *(float *)(iVar1 + 0xc);
    fStack_8 = *(float *)(iVar2 + 0x1c) - *(float *)(iVar1 + 0x10);
    fStack_4 = *(float *)(iVar2 + 0x20) - *(float *)(iVar1 + 0x14);
    iVar1 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    local_18[0] = -(local_18[3] - (*(float *)(iVar2 + 0x30) - *(float *)(iVar1 + 0x24))) +
                  local_18[0];
    local_18[1] = -(fStack_8 - (*(float *)(iVar2 + 0x34) - *(float *)(iVar1 + 0x28))) + local_18[1];
    local_18[2] = -(fStack_4 - (*(float *)(iVar2 + 0x38) - *(float *)(iVar1 + 0x2c))) + local_18[2];
  }
  else {
    iVar1 = 0;
    do {
      iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      fStack_1c = *(float *)(iVar1 + 0x24 + iVar2);
      iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      iVar4 = iVar1 + 4;
      *(float *)((int)local_18 + iVar1) =
           (fStack_1c - *(float *)(iVar1 + 0xc + iVar2)) + *(float *)((int)local_18 + iVar1);
      iVar1 = iVar4;
    } while (iVar4 < 0xc);
  }
  *(undefined1 *)(param_1[1] + 0xf84) = 0;
  FUN_10019300(2);
  *(undefined1 *)(param_1[1] + 0xf85) = 0;
  *(undefined1 *)(param_1[1] + 0xf86) = 0;
  iVar1 = *(int *)param_1[1];
  uVar3 = (**(code **)(*param_1 + 0x20))(0);
  (**(code **)(iVar1 + 0x260))(uVar3);
  *(undefined4 *)(param_1[1] + 0xf58) = 0;
  iVar1 = param_1[2];
  iVar2 = *param_1;
  *(undefined4 *)(iVar1 + 0x9c) = unaff_EBX;
  *(float *)(iVar1 + 0xa0) = fStack_1c;
  *(float *)(iVar1 + 0xa4) = local_18[0];
  (**(code **)(iVar2 + 200))(0);
  return;
}



void __fastcall FUN_100e8030(int param_1)

{
  float fVar1;
  float fVar2;
  int local_4;
  
  local_4 = *(int *)(*(int *)(param_1 + 4) + 0xf5c);
  if (local_4 != 0) {
    local_4 = 1000 - local_4;
    if (local_4 < 0) {
      local_4 = 0;
    }
    else if (200 < local_4) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0xf5c) = 0;
      FUN_100e53b0(0);
      return;
    }
    fVar1 = (float)local_4 * 0.005;
    if (fVar1 <= 1.0) {
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
    }
    else {
      fVar1 = 1.0;
    }
    fVar1 = 1.0 - fVar1;
    fVar2 = fVar1 * fVar1 * fVar1;
    FUN_100e53b0(fVar1 * fVar1 * 3.0 - (fVar2 + fVar2));
  }
  return;
}



void __fastcall FUN_100e80d0(int *param_1)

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
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float afStack_c [3];
  
  FUN_100192f0(2);
  *(undefined1 *)(param_1[1] + 0xf84) = 1;
  *(undefined1 *)(param_1[1] + 0xf85) = 0;
  iVar14 = *(int *)param_1[1];
  uVar13 = (**(code **)(*param_1 + 0x20))(1);
  (**(code **)(iVar14 + 0x260))(uVar13);
  iVar14 = FUN_10136bf0();
  if (iVar14 == 0) {
    iVar14 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar16 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fVar1 = *(float *)(iVar16 + 0x18);
    fVar2 = *(float *)(iVar14 + 0xc);
    fVar3 = *(float *)(iVar16 + 0x1c);
    fVar4 = *(float *)(iVar14 + 0x10);
    fVar5 = *(float *)(iVar16 + 0x20);
    fVar6 = *(float *)(iVar14 + 0x14);
    iVar16 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar17 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fVar7 = *(float *)(iVar17 + 0x34);
    fVar8 = *(float *)(iVar16 + 0x28);
    fVar9 = *(float *)(iVar17 + 0x38);
    iVar14 = param_1[2];
    fVar10 = *(float *)(iVar16 + 0x2c);
    *(float *)(iVar14 + 0x9c) =
         *(float *)(iVar14 + 0x9c) +
         ((fVar1 - fVar2) - (*(float *)(iVar17 + 0x30) - *(float *)(iVar16 + 0x24)));
    *(float *)(iVar14 + 0xa0) = *(float *)(iVar14 + 0xa0) + ((fVar3 - fVar4) - (fVar7 - fVar8));
    *(float *)(iVar14 + 0xa4) = ((fVar5 - fVar6) - (fVar9 - fVar10)) + *(float *)(iVar14 + 0xa4);
  }
  else {
    puVar15 = (undefined4 *)(param_1[2] + 0x9c);
    iVar14 = 0;
    do {
      uVar13 = *puVar15;
      uVar11 = puVar15[1];
      uVar12 = puVar15[2];
      iVar16 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      fVar1 = *(float *)(iVar14 + 0x24 + iVar16);
      iVar17 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      iVar16 = param_1[2];
      puVar15 = (undefined4 *)(iVar16 + 0x9c);
      iVar18 = iVar14 + 4;
      *(float *)((int)afStack_c + iVar14 + -8) =
           *(float *)((int)afStack_c + iVar14 + -8) - (fVar1 - *(float *)(iVar14 + 0xc + iVar17));
      *puVar15 = uVar13;
      *(undefined4 *)(iVar16 + 0xa0) = uVar11;
      *(undefined4 *)(iVar16 + 0xa4) = uVar12;
      iVar14 = iVar18;
    } while (iVar18 < 0xc);
  }
  FUN_100e7be0(1);
  (**(code **)(*param_1 + 200))(0);
  return;
}



void __fastcall FUN_100e8280(int *param_1)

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
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  FUN_100192f0(2);
  *(undefined1 *)(param_1[1] + 0xf84) = 1;
  *(undefined1 *)(param_1[1] + 0xf85) = 0;
  iVar12 = *(int *)param_1[1];
  uVar11 = (**(code **)(*param_1 + 0x20))(1);
  (**(code **)(iVar12 + 0x260))(uVar11);
  iVar12 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  iVar13 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  fVar1 = *(float *)(iVar13 + 0x18);
  fVar2 = *(float *)(iVar12 + 0xc);
  fVar3 = *(float *)(iVar13 + 0x1c);
  fVar4 = *(float *)(iVar12 + 0x10);
  fVar5 = *(float *)(iVar13 + 0x20);
  fVar6 = *(float *)(iVar12 + 0x14);
  iVar13 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  iVar14 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  fVar7 = *(float *)(iVar14 + 0x34);
  fVar8 = *(float *)(iVar13 + 0x28);
  fVar9 = *(float *)(iVar14 + 0x38);
  iVar12 = param_1[2];
  fVar10 = *(float *)(iVar13 + 0x2c);
  *(float *)(iVar12 + 0x9c) =
       *(float *)(iVar12 + 0x9c) +
       ((fVar1 - fVar2) - (*(float *)(iVar14 + 0x30) - *(float *)(iVar13 + 0x24)));
  *(float *)(iVar12 + 0xa0) = *(float *)(iVar12 + 0xa0) + ((fVar3 - fVar4) - (fVar7 - fVar8));
  *(float *)(iVar12 + 0xa4) = ((fVar5 - fVar6) - (fVar9 - fVar10)) + *(float *)(iVar12 + 0xa4);
  FUN_100e7be0(1);
  (**(code **)(*param_1 + 200))(0);
  return;
}



uint __thiscall FUN_100e8390(int *param_1,int param_2)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined2 extraout_var;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_5e [9];
  char cStack_55;
  
  iVar3 = param_1[2];
  iVar4 = *param_1;
  fVar5 = *(float *)(iVar3 + 0xa4);
  uStack_74 = (float)param_2;
  uStack_78 = 8;
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_84 = 0x100e83dc;
  uStack_84 = (**(code **)(iVar4 + 0x44))();
  (**(code **)(iVar4 + 0x40))(iVar3 + 0x9c,auStack_5e + -10);
  fVar1 = *(float *)(param_2 + 0x2c);
  uVar6 = CONCAT22(extraout_var,
                   (ushort)(1.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                   (ushort)(fVar1 == 1.0) << 0xe);
  if (1.0 >= fVar1 && (fVar1 == 1.0) == 0) {
    uStack_74 = *(float *)(param_2 + 0x2c) * -36.0 + *(float *)(param_1[2] + 0xa4);
    uVar2 = *(undefined1 *)(param_1[1] + 0xf84);
    *(undefined1 *)(param_1[1] + 0xf84) = 0;
    iVar3 = *param_1;
    uVar7 = (**(code **)(iVar3 + 0x44))(0,0,8,auStack_5e + -0x12);
    (**(code **)(iVar3 + 0x40))(&uStack_84,&uStack_84,uVar7);
    uVar6 = param_1[1];
    *(undefined1 *)(uVar6 + 0xf84) = uVar2;
    cStack_55 = (char)((uint)(fVar5 - 36.0) >> 0x18);
    if (cStack_55 == '\0') {
      return CONCAT31((int3)(uVar6 >> 8),1);
    }
  }
  return uVar6 & 0xffffff00;
}



void __fastcall FUN_100e8470(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  float10 fVar14;
  undefined4 uStack_60;
  undefined1 auStack_54 [44];
  float fStack_28;
  
  uVar1 = *(uint *)(param_1[2] + 0x28);
  uVar2 = *(uint *)(param_1[2] + 0x24);
  uVar10 = uVar2 ^ uVar1;
  iVar7 = FUN_10136bf0();
  bVar13 = iVar7 == 0;
  iVar7 = param_1[1];
  uVar11 = *(uint *)(iVar7 + 200) >> 1;
  bVar4 = 0 < *(int *)(iVar7 + 0xf60);
  uStack_60 = (float)CONCAT13(bVar4,CONCAT12(bVar13,(undefined2)uStack_60));
  iVar9 = param_1[2];
  bVar5 = 0 < *(int *)(iVar7 + 0xf5c);
  uStack_60._0_2_ = CONCAT11(bVar5,(undefined1)uStack_60);
  if ((*(byte *)(iVar9 + 0x24) & 4) == 0) {
    *(uint *)(iVar9 + 0x28) = *(uint *)(iVar9 + 0x28) & 0xfffffffb;
  }
  else {
    *(uint *)(iVar9 + 0x28) = *(uint *)(iVar9 + 0x28) | 4;
  }
  if (*(int *)(param_1[1] + 0xc4) < 1) {
    return;
  }
  (**(code **)(*param_1 + 0xe0))();
  uVar12 = *(uint *)(param_1[2] + 0x24) & 4;
  if ((((uVar12 == 0) && (*(char *)(param_1[1] + 0xf85) == '\0')) && ((uVar11 & 1) == 0)) &&
     (!bVar4)) {
    if (*(int *)(param_1[1] + 0xc4) < 1) {
      return;
    }
    cVar6 = FUN_1001d4a0();
    if (cVar6 != '\0') {
      return;
    }
    piVar3 = (int *)param_1[1];
    cVar6 = FUN_1001de90();
    if (cVar6 != '\0') {
      return;
    }
    if (piVar3[0x3d7] != 0) {
      return;
    }
    (**(code **)(*piVar3 + 0x25c))();
    iVar7 = (**(code **)(*param_1 + 0x20))(0);
    if (ABS(uStack_60 - *(float *)(iVar7 + 8)) <= 0.1) {
      return;
    }
    FUN_100e53b0(0);
    return;
  }
  if ((uVar12 != 0) || (bVar4)) {
    if ((((uVar2 & uVar10 & 4) != 0) && (((uVar11 & 1) == 0 && (!bVar4)))) && (!bVar5)) {
      *(undefined4 *)(param_1[1] + 0xf58) = 1000;
      *(undefined1 *)(param_1[1] + 0xf85) = 1;
    }
    if (*(char *)(param_1[1] + 0xf85) == '\0') {
      if (!bVar4) {
        return;
      }
LAB_100e8802:
      if ((uVar11 & 1) == 0) {
        FUN_100e8280();
        return;
      }
      if ((*(byte *)(param_1[2] + 0x24) & 4) != 0) {
        return;
      }
      cVar6 = FUN_100e8390(auStack_54);
      if (cVar6 == '\0') {
        return;
      }
      FUN_100e5220(auStack_54);
      uVar8 = FUN_10362b70();
      *(undefined4 *)(param_1[1] + 0xf5c) = uVar8;
      return;
    }
    if (bVar4) goto LAB_100e8802;
    if (bVar5) {
      return;
    }
    iVar7 = 1000 - *(int *)(param_1[1] + 0xf58);
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    else if (400 < iVar7) goto LAB_100e87ec;
    if (((uVar11 & 1) == 0) && (bVar13 == (bool)((byte)uVar11 & 1))) {
      fVar14 = (float10)FUN_100e3680(iVar7);
      fVar14 = (float10)FUN_10026990((float)fVar14);
      FUN_100e53b0((float)fVar14);
      return;
    }
LAB_100e87ec:
                    // WARNING: Could not recover jumptable at 0x100e87fc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0xe8))();
    return;
  }
  if (((*(char *)(param_1[1] + 0xf86) != '\0') && (cVar6 = FUN_100e8390(auStack_54), cVar6 != '\0'))
     && (FUN_100e5220(auStack_54), fStack_28 < 1.0)) {
    uVar8 = FUN_10362b70();
    *(undefined4 *)(param_1[1] + 0xf5c) = uVar8;
  }
  if (bVar5) {
    return;
  }
  iVar7 = param_1[1];
  if (((*(char *)(iVar7 + 0xf8a) == '\0') && (!bVar13)) && (*(char *)(iVar7 + 0xf85) == '\0')) {
    return;
  }
  if ((uVar1 & uVar10 & 4) != 0) {
    if ((uVar11 & 1) == 0) {
      if ((*(char *)(iVar7 + 0xf85) != '\0') && (*(char *)(iVar7 + 0xf84) == '\0')) {
        FUN_100e3680(1000 - *(int *)(iVar7 + 0xf58));
        iVar9 = FUN_10362b70();
        *(int *)(iVar7 + 0xf58) = 800 - iVar9;
      }
    }
    else {
      *(undefined4 *)(iVar7 + 0xf58) = 1000;
    }
  }
  cVar6 = (**(code **)(*param_1 + 0xec))();
  iVar7 = param_1[1];
  if (cVar6 == '\0') {
    if (*(int *)(iVar7 + 0xf58) == 1000) {
      return;
    }
    FUN_100e53b0(0x3f800000);
    *(undefined4 *)(param_1[1] + 0xf58) = 1000;
    *(undefined1 *)(param_1[1] + 0xf84) = 1;
    *(undefined1 *)(param_1[1] + 0xf85) = 0;
    return;
  }
  if ((*(char *)(iVar7 + 0xf85) == '\0') && (*(char *)(iVar7 + 0xf84) == '\0')) {
    return;
  }
  iVar7 = 1000 - *(int *)(iVar7 + 0xf58);
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  else if (200 < iVar7) goto LAB_100e870e;
  if (!bVar13) {
    fVar14 = (float10)FUN_100e36b0(iVar7);
    fVar14 = (float10)FUN_10026990((float)((float10)1 - fVar14));
    FUN_100e53b0((float)fVar14);
    *(undefined1 *)(param_1[1] + 0xf85) = 1;
    return;
  }
LAB_100e870e:
                    // WARNING: Could not recover jumptable at 0x100e871e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xe4))();
  return;
}



void __fastcall FUN_100e8860(int *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  
  (**(code **)(*param_1 + 0xcc))();
  iVar3 = param_1[2];
  *(undefined4 *)(iVar3 + 0x68) = 0;
  *(undefined4 *)(iVar3 + 0x6c) = 0;
  *(undefined4 *)(iVar3 + 0x70) = 0;
  iVar3 = param_1[2];
  *(undefined4 *)(iVar3 + 0x74) = 0;
  *(undefined4 *)(iVar3 + 0x78) = 0;
  *(undefined4 *)(iVar3 + 0x7c) = 0;
  (**(code **)(*DAT_10590130 + 4))();
  (**(code **)(*param_1 + 0xd0))();
  FUN_1034ac50(param_1[2] + 0xc,param_1 + 6,param_1 + 9,param_1 + 0xc);
  cVar2 = *(char *)(param_1[1] + 0x11c);
  if (((((cVar2 != '\b') && (cVar2 != '\0')) && (cVar2 != '\x01')) &&
      ((cVar2 != '\n' && (*(char *)(param_1[1] + 0x10d4) == '\0')))) &&
     (cVar2 = (**(code **)(*param_1 + 0xbc))(), cVar2 != '\0')) {
    cVar2 = FUN_100e37e0(1);
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1[1] + 0x1578) = 0xffffffff;
    }
    else {
      iVar3 = FUN_100e7220();
      if ((iVar3 != 0) && (iVar3 = FUN_100e5690(), iVar3 == 0)) {
        return;
      }
    }
  }
  if (((*(char *)(param_1[1] + 0x11c) == '\x02') && ((*(byte *)param_1[2] & 2) == 0)) &&
     (*(int *)(DAT_1056a8bc + 0x30) != 0)) {
    if (*(float *)((byte *)param_1[2] + 0x48) <= 250.0) goto LAB_100e8976;
    pcVar4 = *(code **)(*param_1 + 0xfc);
  }
  else {
    pcVar4 = *(code **)(*param_1 + 200);
  }
  (*pcVar4)(0);
LAB_100e8976:
  param_1[3] = (uint)*(byte *)(param_1[1] + 0x11e);
  iVar3 = FUN_10136bf0();
  if (iVar3 == 0) {
    iVar3 = param_1[1];
    if ((*(float *)(iVar3 + 0xf64) <= 0.0) || (*(char *)(iVar3 + 0x11c) != '\x02')) {
      fVar1 = -*(float *)(param_1[2] + 0x48);
    }
    else {
      fVar1 = -*(float *)(param_1[2] + 0x48);
      if (fVar1 < *(float *)(iVar3 + 0xf64)) {
        fVar1 = *(float *)(iVar3 + 0xf64);
      }
    }
    *(float *)(iVar3 + 0xf64) = fVar1;
  }
  param_1[5] = 0;
  (**(code **)(*(int *)param_1[1] + 0x494))
            (((int *)param_1[1])[0x4f6],param_1[2] + 0x9c,param_1[2] + 0x40);
  FUN_100e8030();
  (**(code **)(*param_1 + 0xdc))();
  if (((*(char *)(param_1[1] + 0x10d4) == '\0') && ((*(byte *)(param_1[1] + 200) & 8) == 0)) &&
     ((cVar2 = (**(code **)(*param_1 + 0xa4))(), cVar2 == '\0' &&
      (*(char *)(param_1[1] + 0x11c) == '\t')))) {
    FUN_100481f0(2,0);
    FUN_10046ae0(0);
  }
  switch(*(undefined1 *)(param_1[1] + 0x11c)) {
  case 0:
    goto switchD_100e8a64_caseD_0;
  case 1:
                    // WARNING: Could not recover jumptable at 0x100e8abc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x78))();
    return;
  case 2:
                    // WARNING: Could not recover jumptable at 0x100e8ab2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x78))();
    return;
  default:
    DevMsg(1,"Bogus pmove player movetype %i on (%i) 0=cl 1=sv\n",
           *(undefined1 *)(param_1[1] + 0x11c),0);
switchD_100e8a64_caseD_0:
    return;
  case 4:
  case 5:
                    // WARNING: Could not recover jumptable at 0x100e8a9b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x8c))();
    return;
  case 8:
    FUN_100e4570(*(undefined4 *)(DAT_1059022c + 0x2c),*(undefined4 *)(DAT_105901e4 + 0x2c));
    return;
  case 9:
                    // WARNING: Could not recover jumptable at 0x100e8aa8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x90))();
    return;
  case 10:
    FUN_100e6d70();
    return;
  case 0xb:
                    // WARNING: Could not recover jumptable at 0x100e8ad1. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x94))();
    return;
  }
}



void __fastcall FUN_100e8df0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float unaff_ESI;
  float *pfVar5;
  
  iVar4 = *(int *)(param_1 + 4);
  pfVar5 = (float *)(iVar4 + 0xf6c);
  if ((0.001 < *pfVar5 * *pfVar5 + *(float *)(iVar4 + 0xf70) * *(float *)(iVar4 + 0xf70) +
               *(float *)(iVar4 + 0xf74) * *(float *)(iVar4 + 0xf74)) ||
     (0.001 < *(float *)(iVar4 + 0xf78) * *(float *)(iVar4 + 0xf78) +
              *(float *)(iVar4 + 0xf7c) * *(float *)(iVar4 + 0xf7c) +
              *(float *)(iVar4 + 0xf80) * *(float *)(iVar4 + 0xf80))) {
    fVar1 = *(float *)(PTR_DAT_10503500 + 0x10);
    pfVar5 = (float *)(iVar4 + 0xf6c);
    fVar3 = *pfVar5 + fVar1 * *(float *)(iVar4 + 0xf78);
    fVar2 = *(float *)(iVar4 + 0xf7c) * fVar1 + *(float *)(iVar4 + 0xf70);
    fVar1 = *(float *)(iVar4 + 0xf80) * fVar1 + *(float *)(iVar4 + 0xf74);
    if (((*pfVar5 != fVar3) || (*(float *)(iVar4 + 0xf70) != fVar2)) ||
       (*(float *)(iVar4 + 0xf74) != fVar1)) {
      (**(code **)(*(int *)(iVar4 + 0xf0c) + 4))(pfVar5);
      *pfVar5 = fVar3;
      *(float *)(iVar4 + 0xf70) = fVar2;
      *(float *)(iVar4 + 0xf74) = fVar1;
    }
    fVar1 = 1.0 - *(float *)(PTR_DAT_10503500 + 0x10) * 9.0;
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    iVar4 = *(int *)(param_1 + 4);
    pfVar5 = (float *)(iVar4 + 0xf78);
    fVar2 = *(float *)(iVar4 + 0xf78) * fVar1;
    fVar3 = *(float *)(iVar4 + 0xf7c) * fVar1;
    fVar1 = *(float *)(iVar4 + 0xf80) * fVar1;
    if (((*pfVar5 != fVar2) || (*(float *)(iVar4 + 0xf7c) != fVar3)) ||
       (*(float *)(iVar4 + 0xf80) != fVar1)) {
      (**(code **)(*(int *)(iVar4 + 0xf0c) + 4))(pfVar5);
      *pfVar5 = fVar2;
      *(float *)(iVar4 + 0xf7c) = fVar3;
      *(float *)(iVar4 + 0xf80) = fVar1;
    }
    fVar1 = *(float *)(PTR_DAT_10503500 + 0x10) * 65.0;
    if (fVar1 <= 2.0) {
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
    }
    else {
      fVar1 = 2.0;
    }
    iVar4 = *(int *)(param_1 + 4);
    pfVar5 = (float *)(iVar4 + 0xf78);
    fVar3 = *pfVar5 - *(float *)(iVar4 + 0xf6c) * fVar1;
    fVar2 = *(float *)(iVar4 + 0xf7c) - *(float *)(iVar4 + 0xf70) * fVar1;
    fVar1 = *(float *)(iVar4 + 0xf80) - *(float *)(iVar4 + 0xf74) * fVar1;
    if (((*pfVar5 != fVar3) || (*(float *)(iVar4 + 0xf7c) != fVar2)) ||
       (*(float *)(iVar4 + 0xf80) != fVar1)) {
      (**(code **)(*(int *)(iVar4 + 0xf0c) + 4))(pfVar5);
      *pfVar5 = fVar3;
      *(float *)(iVar4 + 0xf7c) = fVar2;
      *(float *)(iVar4 + 0xf80) = fVar1;
    }
    iVar4 = *(int *)(param_1 + 4);
    if (*(float *)(iVar4 + 0xf74) <= 89.0) {
      if (-89.0 <= *(float *)(iVar4 + 0xf74)) {
        fVar1 = *(float *)(iVar4 + 0xf74);
      }
      else {
        fVar1 = -89.0;
      }
    }
    else {
      fVar1 = 89.0;
    }
    fVar2 = 179.0;
    if ((*(float *)(iVar4 + 0xf70) <= 179.0) &&
       (fVar2 = -179.0, -179.0 <= *(float *)(iVar4 + 0xf70))) {
      fVar2 = *(float *)(iVar4 + 0xf70);
    }
    pfVar5 = (float *)(iVar4 + 0xf6c);
    if (*pfVar5 <= 89.0) {
      fVar3 = -89.0;
      if (-89.0 <= *pfVar5) {
        fVar3 = *pfVar5;
      }
    }
    else {
      fVar3 = 89.0;
    }
    if (((*pfVar5 != fVar3) || (*(float *)(iVar4 + 0xf70) != fVar2)) ||
       (*(float *)(iVar4 + 0xf74) != fVar1)) {
      (**(code **)(*(int *)(iVar4 + 0xf0c) + 4))(pfVar5);
      *pfVar5 = unaff_ESI;
      *(float *)(iVar4 + 0xf70) = fVar3;
      *(float *)(iVar4 + 0xf74) = fVar2;
    }
    return;
  }
  if ((*pfVar5 != 0.0) || ((*(float *)(iVar4 + 0xf70) != 0.0 || (*(float *)(iVar4 + 0xf74) != 0.0)))
     ) {
    (**(code **)(*(int *)(iVar4 + 0xf0c) + 4))(pfVar5);
    *pfVar5 = 0.0;
    *(undefined4 *)(iVar4 + 0xf70) = 0;
    *(undefined4 *)(iVar4 + 0xf74) = 0;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (((*(float *)(iVar4 + 0xf78) == 0.0) && (*(float *)(iVar4 + 0xf7c) == 0.0)) &&
     (*(float *)(iVar4 + 0xf80) == 0.0)) {
    return;
  }
  (**(code **)(*(int *)(iVar4 + 0xf0c) + 4))((undefined4 *)(iVar4 + 0xf78));
  *(undefined4 *)(iVar4 + 0xf78) = 0;
  *(undefined4 *)(iVar4 + 0xf7c) = 0;
  *(undefined4 *)(iVar4 + 0xf80) = 0;
  return;
}



void __thiscall FUN_100e91d0(int param_1,float param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  
  if (0.0 < param_2) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1114) = 0x43c80000;
    if (param_2 <= 0.1) {
      param_2 = 0.1;
    }
    (**(code **)(**(int **)(param_1 + 4) + 0x498))
              (*(int *)(param_1 + 8) + 0x9c,(*(int **)(param_1 + 4))[0x4f6],param_2,1);
    iVar1 = *(int *)(param_1 + 4);
    fVar3 = *(float *)(iVar1 + 0xf64) * 0.013;
    if (fVar3 != *(float *)(iVar1 + 0xf74)) {
      (**(code **)(*(int *)(iVar1 + 0xf0c) + 4))(iVar1 + 0xf6c);
      *(float *)(iVar1 + 0xf74) = fVar3;
    }
    iVar1 = *(int *)(param_1 + 4);
    pfVar2 = (float *)(iVar1 + 0xf6c);
    if ((8.0 < *(float *)(iVar1 + 0xf6c)) && (*pfVar2 != 8.0)) {
      (**(code **)(*(int *)(iVar1 + 0xf0c) + 4))(pfVar2);
      *pfVar2 = 8.0;
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __thiscall FUN_100e92b0(int *param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  int iStack_180;
  int local_17c;
  float *local_178;
  int local_174;
  uint local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  float local_160;
  float local_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 uStack_134;
  undefined1 auStack_12c [8];
  float local_124;
  float local_120;
  float local_11c;
  undefined1 local_118 [4];
  undefined1 auStack_114 [8];
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float local_ec;
  char local_e2;
  char cStack_e1;
  float local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float afStack_a4 [4];
  float fStack_94;
  float fStack_90;
  undefined1 local_68 [44];
  float fStack_3c;
  char cStack_31;
  
  iVar6 = param_1[2];
  local_16c = *(undefined4 *)(iVar6 + 0x40);
  local_168 = *(undefined4 *)(iVar6 + 0x44);
  local_170 = 0;
  local_17c = 0;
  local_164 = *(undefined4 *)(iVar6 + 0x48);
  local_174 = 0;
  local_140 = *(float *)(iVar6 + 0x40);
  local_13c = *(float *)(iVar6 + 0x44);
  local_138 = *(float *)(iVar6 + 0x48);
  local_160 = 0.0;
  local_15c = *(float *)(PTR_DAT_10503500 + 0x10);
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  do {
    iVar6 = param_1[2];
    local_c0 = SQRT(*(float *)(iVar6 + 0x40) * *(float *)(iVar6 + 0x40) +
                    *(float *)(iVar6 + 0x44) * *(float *)(iVar6 + 0x44) +
                    *(float *)(iVar6 + 0x48) * *(float *)(iVar6 + 0x48));
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    if (local_c0 == 0.0) {
LAB_100e9a03:
      if (local_160 == 0.0) {
        iVar6 = param_1[2];
        *(undefined4 *)(iVar6 + 0x40) = DAT_105ebd0c;
        *(undefined4 *)(iVar6 + 0x44) = DAT_105ebd10;
        *(undefined4 *)(iVar6 + 0x48) = DAT_105ebd14;
      }
      fVar9 = *(float *)(param_1[2] + 0x44);
      fVar1 = *(float *)(param_1[2] + 0x40);
      local_c0 = SQRT(local_140 * local_140 + local_13c * local_13c);
      uStack_bc = 0;
      uStack_b8 = 0;
      uStack_b4 = 0;
      local_140 = SQRT(fVar1 * fVar1 + fVar9 * fVar9);
      local_13c = 0.0;
      local_138 = 0.0;
      uStack_134 = 0;
      if (local_c0 - local_140 <= _DAT_105172f8 + _DAT_105172f8) {
        if (local_c0 - local_140 <= _DAT_105172f8) {
          return local_170;
        }
        uVar3 = 0x3f59999a;
      }
      else {
        uVar3 = 0x3f800000;
      }
      (**(code **)(*param_1 + 0xd8))(uVar3);
      return local_170;
    }
    local_124 = *(float *)(iVar6 + 0x40) * local_15c + *(float *)(iVar6 + 0x9c);
    local_120 = *(float *)(iVar6 + 0x44) * local_15c + *(float *)(iVar6 + 0xa0);
    local_11c = *(float *)(iVar6 + 0x48) * local_15c + *(float *)(iVar6 + 0xa4);
    if (DAT_10507d80 == '\0') {
      iVar4 = *param_1;
      uVar3 = (**(code **)(iVar4 + 0x44))(0,0,8,local_118);
      (**(code **)(iVar4 + 0x40))(iVar6 + 0x9c,auStack_12c,uVar3);
      if ((cStack_e1 == '\0') && (local_ec < 1.0)) {
        (**(code **)(*param_1 + 0xa0))(param_1[2] + 0x9c,&local_124,local_118);
      }
    }
    else if ((((param_2 == (float *)0x0) || (local_124 != *param_2)) || (local_120 != param_2[1]))
            || (local_11c != param_2[2])) {
      iVar6 = *param_1;
      uVar3 = (**(code **)(iVar6 + 0x44))(0,0,8,local_118);
      (**(code **)(iVar6 + 0x40))(iStack_180,auStack_12c,uVar3);
      if ((cStack_e1 == '\0') && (local_ec < 1.0)) {
        (**(code **)(*param_1 + 0xa0))(param_1[2] + 0x9c,&local_124,local_118);
      }
    }
    else {
      FUN_1001b200(param_3);
    }
    local_160 = local_160 + local_ec;
    if (local_e2 != '\0') {
      iVar6 = param_1[2];
      *(undefined4 *)(iVar6 + 0x40) = DAT_105ebd0c;
      *(undefined4 *)(iVar6 + 0x44) = DAT_105ebd10;
      *(undefined4 *)(iVar6 + 0x48) = DAT_105ebd14;
      return 4;
    }
    if (0.0 < local_ec) {
      if (local_ec == 1.0) {
        iVar6 = *param_1;
        uVar3 = (**(code **)(iVar6 + 0x44))(0,0,8,local_68);
        (**(code **)(iVar6 + 0x40))(auStack_114,auStack_114,uVar3);
        if ((cStack_31 != '\0') || (fStack_3c != 1.0)) {
          iVar6 = param_1[2];
          *(undefined4 *)(iVar6 + 0x40) = DAT_105ebd0c;
          *(undefined4 *)(iVar6 + 0x44) = DAT_105ebd10;
          *(undefined4 *)(iVar6 + 0x48) = DAT_105ebd14;
          goto LAB_100e9a03;
        }
      }
      iVar6 = param_1[2];
      *(undefined4 *)(iVar6 + 0x9c) = local_10c;
      local_17c = 0;
      *(undefined4 *)(iVar6 + 0xa0) = local_108;
      *(undefined4 *)(iVar6 + 0xa4) = local_104;
      local_16c = *(undefined4 *)(iVar6 + 0x40);
      local_168 = *(undefined4 *)(iVar6 + 0x44);
      local_164 = *(undefined4 *)(iVar6 + 0x48);
    }
    if (local_ec == 1.0) goto LAB_100e9a03;
    (**(code **)(*DAT_10590130 + 8))(local_118,param_1[2] + 0x40);
    fVar8 = (float10)(**(code **)(*param_1 + 0x3c))();
    if (fVar8 < (float10)fStack_f8) {
      local_170 = local_170 | 1;
    }
    if ((float10)0 == (float10)fStack_f8) {
      local_170 = local_170 | 2;
    }
    local_15c = local_15c - local_ec * local_15c;
    if (4 < local_17c) {
LAB_100e99df:
      iVar6 = param_1[2];
      *(undefined4 *)(iVar6 + 0x40) = DAT_105ebd0c;
      *(undefined4 *)(iVar6 + 0x44) = DAT_105ebd10;
      *(undefined4 *)(iVar6 + 0x48) = DAT_105ebd14;
      goto LAB_100e9a03;
    }
    afStack_a4[local_17c * 3] = fStack_100;
    iVar6 = local_17c + 1;
    afStack_a4[local_17c * 3 + 1] = fStack_fc;
    afStack_a4[local_17c * 3 + 2] = fStack_f8;
    if (((iVar6 == 1) && (*(char *)(param_1[1] + 0x11c) == '\x02')) &&
       (iVar4 = FUN_10136bf0(), iVar4 == 0)) {
      fVar8 = (float10)(**(code **)(*param_1 + 0x3c))();
      if ((float10)afStack_a4[2] <= fVar8) {
        fVar9 = (1.0 - *(float *)(param_1[1] + 0x1118)) * *(float *)(DAT_1059061c + 0x2c) + 1.0;
      }
      else {
        fVar9 = 1.0;
      }
      FUN_100e4c30(&local_16c,afStack_a4,&local_14c,fVar9);
      iVar4 = param_1[2];
      *(undefined4 *)(iVar4 + 0x40) = local_14c;
      *(undefined4 *)(iVar4 + 0x44) = local_148;
      *(undefined4 *)(iVar4 + 0x48) = local_144;
      local_164 = local_144;
      local_16c = local_14c;
      local_168 = local_148;
    }
    else {
      iStack_180 = 0;
      if (0 < iVar6) {
        local_178 = afStack_a4;
        do {
          FUN_100e4c30(&local_16c,local_178,param_1[2] + 0x40,0x3f800000);
          iVar4 = 0;
          if (3 < iVar6) {
            iVar7 = 2;
            pfVar5 = afStack_a4 + 1;
            do {
              if ((iVar4 != iStack_180) &&
                 (iVar2 = param_1[2],
                 pfVar5[-1] * *(float *)(iVar2 + 0x40) +
                 *(float *)(iVar2 + 0x44) * *pfVar5 + pfVar5[1] * *(float *)(iVar2 + 0x48) < 0.0))
              goto LAB_100e9880;
              if ((iVar7 + -1 != iStack_180) &&
                 (iVar2 = param_1[2],
                 pfVar5[2] * *(float *)(iVar2 + 0x40) +
                 pfVar5[3] * *(float *)(iVar2 + 0x44) + pfVar5[4] * *(float *)(iVar2 + 0x48) < 0.0))
              {
                iVar4 = iVar4 + 1;
                goto LAB_100e9880;
              }
              if ((iVar7 != iStack_180) &&
                 (iVar2 = param_1[2],
                 pfVar5[5] * *(float *)(iVar2 + 0x40) +
                 pfVar5[6] * *(float *)(iVar2 + 0x44) + pfVar5[7] * *(float *)(iVar2 + 0x48) < 0.0))
              {
                iVar4 = iVar4 + 2;
                goto LAB_100e9880;
              }
              if ((iVar7 + 1 != iStack_180) &&
                 (iVar2 = param_1[2],
                 pfVar5[8] * *(float *)(iVar2 + 0x40) +
                 pfVar5[9] * *(float *)(iVar2 + 0x44) + pfVar5[10] * *(float *)(iVar2 + 0x48) < 0.0)
                 ) {
                iVar4 = iVar4 + 3;
                goto LAB_100e9880;
              }
              iVar4 = iVar4 + 4;
              iVar7 = iVar7 + 4;
              pfVar5 = pfVar5 + 0xc;
            } while (iVar4 < local_17c + -2);
          }
          if (iVar4 < iVar6) {
            pfVar5 = afStack_a4 + iVar4 * 3 + 1;
            do {
              if ((iVar4 != iStack_180) &&
                 (iVar7 = param_1[2],
                 *(float *)(iVar7 + 0x44) * *pfVar5 +
                 pfVar5[-1] * *(float *)(iVar7 + 0x40) + pfVar5[1] * *(float *)(iVar7 + 0x48) < 0.0)
                 ) break;
              iVar4 = iVar4 + 1;
              pfVar5 = pfVar5 + 3;
            } while (iVar4 < iVar6);
          }
LAB_100e9880:
          if (iVar4 == iVar6) break;
          local_178 = local_178 + 3;
          iStack_180 = iStack_180 + 1;
        } while (iStack_180 < iVar6);
      }
      if (iStack_180 == iVar6) {
        if (iVar6 != 2) goto LAB_100e99df;
        fStack_158 = fStack_90 * afStack_a4[1] - fStack_94 * afStack_a4[2];
        fStack_154 = afStack_a4[3] * afStack_a4[2] - fStack_90 * afStack_a4[0];
        fStack_150 = fStack_94 * afStack_a4[0] - afStack_a4[1] * afStack_a4[3];
        FUN_1034a2e0(&fStack_158);
        iVar4 = param_1[2];
        fVar9 = *(float *)(iVar4 + 0x44) * fStack_154 + *(float *)(iVar4 + 0x48) * fStack_150 +
                *(float *)(iVar4 + 0x40) * fStack_158;
        *(float *)(iVar4 + 0x40) = fStack_158 * fVar9;
        *(float *)(iVar4 + 0x44) = fStack_154 * fVar9;
        *(float *)(iVar4 + 0x48) = fVar9 * fStack_150;
      }
      iVar4 = param_1[2];
      fVar9 = local_140 * *(float *)(iVar4 + 0x40) +
              *(float *)(iVar4 + 0x44) * local_13c + *(float *)(iVar4 + 0x48) * local_138;
      if (!NAN(fVar9) && fVar9 < 0.0 != (fVar9 == 0.0)) goto LAB_100e99df;
    }
    local_174 = local_174 + 1;
    if (3 < local_174) goto LAB_100e9a03;
    local_17c = iVar6;
  } while( true );
}



undefined4 __fastcall FUN_100e9ad0(int *param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  undefined4 *puVar15;
  float fStack_e0;
  float *pfStack_dc;
  float fStack_d8;
  float fStack_d4;
  float *pfStack_d0;
  float fVar16;
  float fVar17;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float *pfStack_a4;
  float fStack_a0;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float afStack_7c [4];
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_3c;
  int *piStack_2c;
  
  if ((*(char *)(param_1[1] + 0x11c) == '\b') ||
     (cVar5 = (**(code **)(*param_1 + 0x10c))(), cVar5 == '\0')) {
    return 0;
  }
  iVar7 = param_1[1];
  if (*(char *)(iVar7 + 0x11c) == '\t') {
    afStack_7c[1] = -*(float *)(iVar7 + 0x111c);
    afStack_7c[2] = -*(float *)(iVar7 + 0x1120);
    afStack_7c[3] = -*(float *)(iVar7 + 0x1124);
  }
  else {
    iVar7 = param_1[2];
    if ((*(float *)(iVar7 + 0x2c) == 0.0) && (*(float *)(iVar7 + 0x30) == 0.0)) {
      return 0;
    }
    iVar8 = 0;
    pfVar9 = (float *)(param_1 + 6);
    do {
      iVar8 = iVar8 + 1;
      afStack_7c[iVar8] = *pfVar9 * *(float *)(iVar7 + 0x2c) + pfVar9[3] * *(float *)(iVar7 + 0x30);
      pfVar9 = pfVar9 + 1;
    } while (iVar8 < 3);
    FUN_1034a2e0();
  }
  iVar7 = param_1[2];
  pfStack_d0 = (float *)0x100e9ba8;
  fVar11 = (float10)(**(code **)(*param_1 + 0xac))();
  iVar8 = *param_1;
  pfStack_d0 = &fStack_54;
  fStack_d4 = 1.12104e-44;
  fStack_6c = (float)((float10)afStack_7c[1] * fVar11 + (float10)*(float *)(iVar7 + 0x9c));
  fStack_68 = (float)((float10)afStack_7c[2] * fVar11 + (float10)*(float *)(iVar7 + 0xa0));
  iVar1 = param_1[2];
  fStack_64 = (float)(fVar11 * (float10)afStack_7c[3] + (float10)*(float *)(iVar7 + 0xa4));
  fStack_d8 = 2.8124668e-29;
  fStack_d8 = (float)(**(code **)(iVar8 + 0xb0))();
  pfStack_dc = &fStack_6c;
  fStack_e0 = (float)(iVar1 + 0x9c);
  (**(code **)(iVar8 + 0x40))();
  if (fStack_3c == 1.0) {
    return 0;
  }
  cVar5 = (**(code **)(*param_1 + 0xa8))(&fStack_68);
  if (cVar5 == '\0') {
    if (*(char *)(param_1[1] + 0x11c) == '\t') {
      return 0;
    }
    FUN_1034a6a0(&fStack_54,&fStack_d4,&fStack_b4);
    if (fStack_8c * (float)pfStack_d0 + fStack_88 * unaff_EDI + fStack_90 * fStack_d4 < 0.0) {
      fStack_d4 = fStack_d4 * -1.0;
      pfStack_d0 = (float *)((float)pfStack_d0 * -1.0);
      unaff_EDI = unaff_EDI * -1.0;
    }
    iVar7 = param_1[2];
    fVar11 = (float10)(**(code **)(*param_1 + 0xac))();
    iVar8 = *param_1;
    fStack_84 = (float)((float10)fStack_d4 * fVar11 + (float10)*(float *)(iVar7 + 0x9c));
    fStack_80 = (float)((float10)(float)pfStack_d0 * fVar11 + (float10)*(float *)(iVar7 + 0xa0));
    iVar1 = param_1[2];
    afStack_7c[0] = (float)(fVar11 * (float10)unaff_EDI + (float10)*(float *)(iVar7 + 0xa4));
    uVar6 = (**(code **)(iVar8 + 0xb0))(8,&fStack_6c);
    (**(code **)(iVar8 + 0x40))(iVar1 + 0x9c,&fStack_84,uVar6);
    if (fStack_54 == 1.0) {
      return 0;
    }
    cVar5 = (**(code **)(*param_1 + 0xa8))(&fStack_80);
    if (cVar5 == '\0') {
      return 0;
    }
  }
  FUN_100481f0(9,0);
  FUN_10046ae0(0);
  iVar7 = param_1[1];
  if (((fStack_54 != *(float *)(iVar7 + 0x111c)) || (*(float *)(iVar7 + 0x1120) != fStack_50)) ||
     (*(float *)(iVar7 + 0x1124) != fStack_4c)) {
    *(float *)(iVar7 + 0x111c) = fStack_54;
    *(float *)(iVar7 + 0x1120) = fStack_50;
    *(float *)(iVar7 + 0x1124) = fStack_4c;
  }
  if (*(int *)(iVar7 + 0x1100) != (int)(short)piStack_2c) {
    *(int *)(iVar7 + 0x1100) = (int)(short)piStack_2c;
  }
  iVar7 = param_1[2];
  afStack_7c[1] = *(float *)(iVar7 + 0x9c);
  afStack_7c[2] = *(float *)(iVar7 + 0xa0);
  afStack_7c[3] = *(float *)(iVar7 + 0xa4);
  iVar7 = (**(code **)(*param_1 + 0x34))();
  afStack_7c[3] = (*(float *)(iVar7 + 8) - 1.0) + afStack_7c[3];
  iVar7 = (**(code **)*DAT_1054ca50)(afStack_7c + 1,0xffffffff,0);
  if ((iVar7 == 1) || (iVar7 = FUN_10136bf0(), iVar7 != 0)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  iVar7 = *param_1;
  *(undefined4 *)(param_1[1] + 0xa8) = 0;
  fVar12 = (float10)(**(code **)(iVar7 + 0xb4))();
  fVar11 = (float10)0;
  iVar7 = param_1[2];
  uVar2 = *(uint *)(iVar7 + 0x24);
  fVar13 = fVar11;
  if ((uVar2 & 0x10) != 0) {
    fVar13 = -fVar12;
  }
  if ((uVar2 & 8) != 0) {
    fVar13 = fVar13 + fVar12;
  }
  fVar17 = (float)fVar13;
  fVar14 = fVar11;
  if ((uVar2 & 0x200) != 0) {
    fVar14 = -fVar12;
  }
  if ((uVar2 & 0x400) != 0) {
    fVar14 = fVar14 + fVar12;
  }
  fVar16 = (float)fVar14;
  if (((*(byte *)(iVar7 + 0x28) & 2) == 0) && ((uVar2 & 2) != 0)) {
    FUN_100481f0(2,0);
    FUN_10046ae0(0);
    iVar7 = param_1[2];
    *(float *)(iVar7 + 0x40) = fStack_60 * 270.0;
    *(float *)(iVar7 + 0x44) = fStack_5c * 270.0;
    *(float *)(iVar7 + 0x48) = fStack_58 * 270.0;
    return 1;
  }
  if ((fVar11 == fVar13) && (fVar11 == fVar14)) {
    *(float *)(iVar7 + 0x40) = (float)fVar11;
    *(float *)(iVar7 + 0x44) = (float)fVar11;
    *(float *)(iVar7 + 0x48) = (float)fVar11;
    if (piStack_2c == (int *)0x0) {
      return 1;
    }
    FUN_1004a5f0();
    iVar7 = param_1[2];
    fVar17 = *(float *)(iVar7 + 0x40) + (float)piStack_2c[0x18];
    goto LAB_100ea4c2;
  }
  if (*(int *)(DAT_1056a78c + 0x30) == 0) goto LAB_100ea31c;
  FUN_1034ac10(iVar7 + 0x4c,&fStack_a8);
  if (ABS(fStack_a0) == 1.0) goto LAB_100ea052;
  fStack_e0 = fStack_a8;
  pfStack_dc = pfStack_a4;
  FUN_100e33e0(&fStack_e0);
  fStack_d4 = -fStack_60;
  pfStack_d0 = (float *)-fStack_5c;
  FUN_100e33e0(&fStack_d4);
  fVar3 = (float)pfStack_d0 * (float)pfStack_dc + fStack_d4 * fStack_e0;
  if ((*(float *)(DAT_105b57cc + 0x2c) <= fVar3) || (fVar3 <= -*(float *)(DAT_105b57cc + 0x2c))) {
    fVar13 = (float10)fVar17;
    if (fVar13 != (float10)0) {
      fVar14 = (float10)fVar16;
      if (ABS(fVar14 / fVar13) <= (float10)2.0) goto LAB_100ea052;
      goto LAB_100ea31c;
    }
    fVar14 = (float10)fVar16;
    if (fVar14 != (float10)0) goto LAB_100ea31c;
LAB_100ea052:
    iVar7 = (**(code **)(*(int *)param_1[1] + 0x130))();
    if ((iVar7 != 2) &&
       (iVar7 = ___RTDynamicCast(piStack_2c,0,&PTR_PTR_104fb16c,&PTR_PTR_105072e4,0), iVar7 != 0)) {
      (**(code **)(*(int *)(iVar7 + 500) + 0x3c))(&fStack_b4,afStack_7c + -0x11);
      iVar8 = (**(code **)(*param_1 + 0x38))();
      if (*(float *)(iVar7 + 0x5d8) == 0.0) {
        fVar3 = unaff_ESI - fStack_b4;
      }
      else {
        fVar3 = fStack_bc - fStack_b0;
      }
      if (*(float *)(iVar8 + 4) * 3.0 <= fVar3) goto LAB_100ea0dd;
    }
    pfVar9 = (float *)(param_1 + 6);
    fStack_e0 = (float)param_1[6] * fVar17;
    pfStack_dc = (float *)((float)param_1[7] * fVar17);
    fStack_d8 = fVar17 * (float)param_1[8];
    fStack_a8 = 0.0;
    pfStack_a4 = (float *)0x0;
    fStack_a0 = 1.0;
    FUN_10022020(&fStack_a8,&fStack_60,&fStack_b4);
    FUN_1034a2e0(&fStack_b4);
    FUN_10022020(&fStack_60,&fStack_b4,&fStack_a8);
    if (fVar17 <= 0.0) {
      pfVar9 = afStack_7c + -0x11;
    }
    fVar16 = *(float *)(DAT_1056a874 + 0x2c);
    if (NAN(fVar17) || 0.0 < fVar17 == (fVar17 == 0.0)) {
      fVar16 = -fVar16;
    }
    if (*pfVar9 * fStack_a8 + pfVar9[1] * (float)pfStack_a4 + pfVar9[2] * fStack_a0 <= fVar16) {
      pfVar9 = afStack_7c + -0x11;
    }
    else {
      pfVar9 = &fStack_a8;
    }
    fStack_d4 = *pfVar9;
    pfStack_d0 = (float *)pfVar9[1];
    fVar16 = pfVar9[2];
    if (*(int *)(DAT_1056a744 + 0x30) != 0) {
      if ((*(uint *)(param_1[2] + 0x24) & 8) == 0) {
        if ((*(uint *)(param_1[2] + 0x24) & 0x10) != 0) {
          fVar16 = -1.0;
        }
      }
      else {
        fVar16 = 1.0;
      }
    }
    iVar7 = param_1[2];
    fVar17 = ABS(fVar17);
    puVar15 = &DAT_105ebd0c;
    *(float *)(iVar7 + 0x40) = fStack_d4 * fVar17;
    *(float *)(iVar7 + 0x44) = (float)pfStack_d0 * fVar17;
    *(float *)(iVar7 + 0x48) = fVar17 * fVar16;
    (**(code **)(*piStack_2c + 0x110))(&DAT_105ebd0c);
    cVar5 = FUN_1001d460(puVar15);
    if (cVar5 != '\0') {
      pfVar9 = (float *)(**(code **)(*(int *)param_1[1] + 0x110))();
      pfVar10 = (float *)(**(code **)(*piStack_2c + 0x110))();
      iVar7 = param_1[2];
      fVar17 = fStack_ac * (pfVar10[2] - pfVar9[2]) + fStack_b0 * (pfVar10[1] - pfVar9[1]) +
               fStack_b4 * (*pfVar10 - *pfVar9);
      *(float *)(iVar7 + 0x40) = fStack_b4 * fVar17 + *(float *)(iVar7 + 0x40);
      *(float *)(iVar7 + 0x44) = fStack_b0 * fVar17 + *(float *)(iVar7 + 0x44);
      *(float *)(iVar7 + 0x48) = fStack_ac * fVar17 + *(float *)(iVar7 + 0x48);
    }
  }
  else {
LAB_100ea0dd:
    fVar14 = (float10)fVar16;
    fVar13 = (float10)fVar17;
LAB_100ea31c:
    fStack_e0 = (float)((float10)(float)param_1[9] * fVar14 + (float10)(float)param_1[6] * fVar13);
    pfStack_dc = (float *)(float)((float10)(float)param_1[10] * fVar14 +
                                 (float10)(float)param_1[7] * fVar13);
    fStack_d8 = (float)((float10)(float)param_1[8] * fVar13 + (float10)(float)param_1[0xb] * fVar14)
    ;
    fStack_d4 = DAT_105ebd0c;
    pfStack_d0 = (float *)DAT_105ebd10;
    FUN_10022020(&fStack_d4,&fStack_60,afStack_7c + -0x11);
    FUN_1034a2e0(afStack_7c + -0x11);
    fVar17 = fStack_e0 * fStack_60 + fStack_d8 * fStack_58 + (float)pfStack_dc * fStack_5c;
    fStack_b4 = fStack_e0 - fStack_60 * fVar17;
    fStack_b0 = (float)pfStack_dc - fStack_5c * fVar17;
    fStack_ac = fStack_d8 - fVar17 * fStack_58;
    FUN_10022020(&fStack_60,afStack_7c + -0x11,&fStack_d4);
    iVar7 = param_1[2];
    fVar17 = -fVar17;
    *(float *)(iVar7 + 0x40) = fStack_d4 * fVar17 + fStack_b4;
    *(float *)(iVar7 + 0x44) = (float)pfStack_d0 * fVar17 + fStack_b0;
    *(float *)(iVar7 + 0x48) = fVar17 * 1.0 + fStack_ac;
  }
  if ((bVar4) &&
     (0.0 < (float)pfStack_dc * fStack_5c + fStack_d8 * fStack_58 + fStack_e0 * fStack_60)) {
    iVar7 = param_1[2];
    *(float *)(iVar7 + 0x40) = fStack_60 * 200.0 + *(float *)(iVar7 + 0x40);
    *(float *)(iVar7 + 0x44) = fStack_5c * 200.0 + *(float *)(iVar7 + 0x44);
    *(float *)(iVar7 + 0x48) = fStack_58 * 200.0 + *(float *)(iVar7 + 0x48);
    return 1;
  }
  if (piStack_2c == (int *)0x0) {
    return 1;
  }
  FUN_1004a5f0();
  iVar7 = param_1[2];
  fVar17 = (float)piStack_2c[0x18] + *(float *)(iVar7 + 0x40);
LAB_100ea4c2:
  *(float *)(iVar7 + 0x40) = fVar17;
  *(float *)(iVar7 + 0x44) = (float)piStack_2c[0x19] + *(float *)(iVar7 + 0x44);
  *(float *)(iVar7 + 0x48) = (float)piStack_2c[0x1a] + *(float *)(iVar7 + 0x48);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __fastcall FUN_100ea500(undefined4 *param_1)

{
  FUN_100500b0();
  *param_1 = &PTR_FUN_103f2434;
  param_1[1] = &PTR_FUN_103f2384;
  param_1[2] = &PTR_LAB_103f234c;
  param_1[3] = &PTR_LAB_103f2334;
  _DAT_1056a928 = param_1;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100ea530(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103f2434;
  param_1[1] = &PTR_FUN_103f2384;
  param_1[2] = &PTR_LAB_103f234c;
  param_1[3] = &PTR_LAB_103f2334;
  _DAT_1056a928 = 0;
  FUN_1004f8d0();
  return;
}



float10 FUN_100ea570(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  FUN_10211ef0();
  cVar1 = (**(code **)(*param_1 + 0x220))();
  if (cVar1 == '\0') {
    iVar2 = FUN_1000d4d0(param_3);
    return (float10)iVar2;
  }
  iVar2 = FUN_1000d490(param_3);
  return (float10)iVar2;
}



void __thiscall
FUN_100ea5c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __thiscall FUN_100ea700(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103f2434;
  param_1[1] = &PTR_FUN_103f2384;
  param_1[2] = &PTR_LAB_103f234c;
  param_1[3] = &PTR_LAB_103f2334;
  _DAT_1056a928 = 0;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



bool FUN_100ea750(int param_1,int param_2)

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
LAB_100ea7b2:
    if (param_2 != 0x10) goto LAB_100ea7bb;
  }
  else {
    if (iVar1 == 1) {
      return false;
    }
    if (iVar1 == 2) {
      return false;
    }
    if (iVar1 != 0x10) goto LAB_100ea7b2;
  }
  if (iVar1 != 0) {
    return false;
  }
LAB_100ea7bb:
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



undefined4 * __fastcall FUN_100ea830(undefined4 *param_1)

{
  FUN_1010d830("CGameRules");
  *param_1 = &PTR_LAB_103f26c4;
  DAT_1054c5f8 = param_1;
  return param_1;
}



undefined1 FUN_100ea860(void)

{
  return 1;
}



void __fastcall FUN_100ea880(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_103f26c4;
  DAT_1054c5f8 = 0;
  FUN_1010d3e0();
  return;
}



undefined4 * __thiscall FUN_100ea8a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_103f26c4;
  DAT_1054c5f8 = 0;
  FUN_1010d3e0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_100ea8e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = DAT_1056aac8;
  DAT_1056aac8 = param_1;
  return;
}



undefined4 * FUN_100ea900(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_1056aac8;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = FUN_102da170(param_1,*puVar1);
    if (iVar2 == 0) break;
    puVar1 = (undefined4 *)puVar1[2];
  }
  return puVar1;
}



void FUN_100ea9b0(void)

{
  if (DAT_1056aacc == (int *)0x0) {
    DAT_1056aacc = (int *)(**(code **)(*DAT_1054ca30 + 0xc))("GameRulesCreation");
    if (DAT_1056aacc != (int *)0x0) {
      (**(code **)(*DAT_1056aacc + 0x34))(0,&LAB_100ea940);
    }
  }
  return;
}



void __fastcall FUN_100ea9f0(undefined4 *param_1)

{
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfc;
  *param_1 = &PTR_FUN_103f286c;
  return;
}



undefined4 FUN_100eaa00(undefined4 param_1)

{
  return param_1;
}



void FUN_100eaa10(int param_1,undefined4 param_2,undefined1 param_3)

{
  tm *_Tm;
  char *pcVar1;
  undefined4 uVar2;
  __time64_t local_888;
  char local_880 [128];
  undefined1 local_800 [2048];
  
  if ((*(byte *)(param_1 + 4) & 3) != 0) {
    FUN_102db130(local_800,0x800,param_2,&param_3);
    __time64(&local_888);
    _Tm = FID_conflict___localtime64((__time32_t *)&local_888);
    uVar2 = 0x80;
    pcVar1 = _asctime(_Tm);
    FUN_102db010(local_880,pcVar1,uVar2);
    pcVar1 = _strstr(local_880,"\n");
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
    if ((*(byte *)(param_1 + 4) & 1) != 0) {
      DevMsg("[GS %s - %7.2f] %s",local_880,(double)*(float *)PTR_DAT_10503500,local_800);
    }
    if ((*(byte *)(param_1 + 4) & 2) != 0) {
      if ((DAT_1056aae4 == 0) &&
         (DAT_1056aae4 = (**(code **)(DAT_1054ca38[1] + 8))
                                   ("gamestats.log",&DAT_103f28c8,&DAT_103dc480), DAT_1056aae4 == 0)
         ) {
        return;
      }
      (**(code **)(*DAT_1054ca38 + 100))
                (DAT_1054ca38,DAT_1056aae4,"[GS %s - %7.2f] %s",local_880,
                 (double)*(float *)PTR_DAT_10503500,local_800);
      (**(code **)(DAT_1054ca38[1] + 0x20))(DAT_1056aae4);
    }
  }
  return;
}



void FUN_100eac80(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    switch(*param_1) {
    case '\n':
    case '\r':
    case '\x1a':
    case '\"':
    case '\'':
    case ';':
    case '\\':
      *param_1 = ' ';
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return;
}



float10 __thiscall FUN_100ead20(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  fVar5 = (float10)0;
  iVar3 = 600;
  if (*(char *)(param_1 + 0x12cc) == '\0') {
    iVar3 = *(int *)(param_1 + 0x12d0);
  }
  iVar4 = 0;
  if (3 < iVar3) {
    iVar2 = (iVar3 - 4U >> 2) + 1;
    iVar4 = iVar2 * 4;
    pfVar1 = (float *)(param_2 + 0x14 + param_1);
    do {
      iVar2 = iVar2 + -1;
      fVar5 = fVar5 + (float10)pfVar1[-2] + (float10)*pfVar1 + (float10)pfVar1[2] +
              (float10)pfVar1[4];
      pfVar1 = pfVar1 + 8;
    } while (iVar2 != 0);
  }
  if (iVar4 < iVar3) {
    pfVar1 = (float *)(param_2 + iVar4 * 8 + 0xc + param_1);
    iVar3 = iVar3 - iVar4;
    do {
      fVar5 = fVar5 + (float10)*pfVar1;
      pfVar1 = pfVar1 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return fVar5 * (float10)0.0016666667;
}



void __thiscall FUN_100ead90(int param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  fVar1 = 1.6e+07;
  iVar5 = 600;
  if (*(char *)(param_1 + 0x12cc) == '\0') {
    iVar5 = *(int *)(param_1 + 0x12d0);
  }
  iVar4 = 0;
  if (3 < iVar5) {
    iVar3 = (iVar5 - 4U >> 2) + 1;
    pfVar2 = (float *)(param_1 + 0x14 + param_2);
    iVar4 = iVar3 * 4;
    do {
      if (pfVar2[-2] <= fVar1) {
        fVar1 = pfVar2[-2];
      }
      if (*pfVar2 <= fVar1) {
        fVar1 = *pfVar2;
      }
      if (pfVar2[2] <= fVar1) {
        fVar1 = pfVar2[2];
      }
      if (pfVar2[4] <= fVar1) {
        fVar1 = pfVar2[4];
      }
      pfVar2 = pfVar2 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iVar4 < iVar5) {
    pfVar2 = (float *)(param_2 + iVar4 * 8 + 0xc + param_1);
    iVar5 = iVar5 - iVar4;
    do {
      if (*pfVar2 <= fVar1) {
        fVar1 = *pfVar2;
      }
      pfVar2 = pfVar2 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



void __thiscall FUN_100eae40(int param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  fVar1 = -1.6e+07;
  iVar5 = 600;
  if (*(char *)(param_1 + 0x12cc) == '\0') {
    iVar5 = *(int *)(param_1 + 0x12d0);
  }
  iVar4 = 0;
  if (3 < iVar5) {
    iVar3 = (iVar5 - 4U >> 2) + 1;
    pfVar2 = (float *)(param_1 + 0x14 + param_2);
    iVar4 = iVar3 * 4;
    do {
      if (fVar1 <= pfVar2[-2]) {
        fVar1 = pfVar2[-2];
      }
      if (fVar1 <= *pfVar2) {
        fVar1 = *pfVar2;
      }
      if (fVar1 <= pfVar2[2]) {
        fVar1 = pfVar2[2];
      }
      if (fVar1 <= pfVar2[4]) {
        fVar1 = pfVar2[4];
      }
      pfVar2 = pfVar2 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iVar4 < iVar5) {
    pfVar2 = (float *)(param_2 + iVar4 * 8 + 0xc + param_1);
    iVar5 = iVar5 - iVar4;
    do {
      if (fVar1 <= *pfVar2) {
        fVar1 = *pfVar2;
      }
      pfVar2 = pfVar2 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



undefined4 FUN_100eaef0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  FUN_102e3fe0(&local_4);
  FUN_102e4000(&local_4,param_1,param_2);
  FUN_102e3ff0(&local_4);
  return local_4;
}



void __fastcall FUN_100eaf20(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102e06e0();
  FUN_100eaa10(param_1,"CBaseGameStats::Event_SaveGame [%s]\n",uVar1);
  return;
}



void __fastcall FUN_100eaf40(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_8;
  int iStack_4;
  
  *(undefined1 *)(param_1 + 0x130f) = 1;
  *(undefined1 *)(param_1 + 0x1310) = 0;
  iVar1 = FUN_102da170(&DAT_1056aad0,"unknown");
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*DAT_105c6210 + 0x34))("hostip");
    iVar2 = (**(code **)(*DAT_105c6210 + 0x34))("hostport");
    if ((iVar1 != 0) && (iVar2 != 0)) {
      iStack_8 = *(int *)(*(int *)(iVar1 + 0x1c) + 0x30);
      iStack_4 = *(int *)(*(int *)(iVar2 + 0x1c) + 0x30);
      if ((iStack_8 != 0) && (iStack_4 != 0)) {
        uVar3 = FUN_100eaef0(&iStack_8,8);
        FUN_102db0e0(&DAT_1056aad0,0x14,&DAT_103f2988,uVar3);
      }
    }
  }
  *(undefined4 *)(param_1 + 5000) = 0;
  *(undefined4 *)(param_1 + 0x1320) = *(undefined4 *)PTR_DAT_10503500;
  (**(code **)(*(int *)PTR_PTR_105080bc + 0x1c))();
  return;
}



void __fastcall FUN_100eb000(int param_1)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  int iStack_8;
  
  fVar8 = (float10)Plat_FloatTime();
  fVar2 = (float)fVar8;
  if ((((*(float *)(param_1 + 0x12d8) == -1.0) ||
       ((float10)1 <= fVar8 - (float10)*(float *)(param_1 + 0x12d8))) &&
      (0.0 < *(float *)(param_1 + 0x12d4))) && ((float10)*(float *)(param_1 + 0x12d4) < fVar8)) {
    pfVar1 = (float *)(param_1 + 0xc + *(int *)(param_1 + 0x12d0) * 8);
    *pfVar1 = (float)((float10)1 / (fVar8 - (float10)*(float *)(param_1 + 0x12d4)));
    piVar4 = (int *)FUN_100879b0();
    iStack_8 = 0;
    uVar5 = FUN_1026b030();
    iVar6 = FUN_1005dfb0(uVar5);
    if ((iVar6 != 0) && (piVar4 != (int *)0x0)) {
      iVar7 = *piVar4;
      uVar5 = (**(code **)(*(int *)(iVar6 + 8) + 0x24))();
      iStack_8 = (**(code **)(iVar7 + 0x28))(uVar5);
    }
    pfVar1[1] = (float)iStack_8;
    *(int *)(param_1 + 0x12d0) = *(int *)(param_1 + 0x12d0) + 1;
    if (*(int *)(param_1 + 0x12d0) == 600) {
      *(undefined4 *)(param_1 + 0x12d0) = 0;
      *(undefined1 *)(param_1 + 0x12cc) = 1;
    }
    fVar8 = (float10)fVar2;
    *(float *)(param_1 + 0x12d8) = fVar2;
  }
  *(float *)(param_1 + 0x12d4) = (float)fVar8;
  if ((DAT_1054c5f8 != (int *)0x0) && (cVar3 = (**(code **)(*DAT_1054c5f8 + 0x84))(), cVar3 != '\0')
     ) {
    iVar6 = FUN_1026b030();
    iVar7 = FUN_10191a30();
    if ((*(int *)(DAT_105b4d1c + 0x30) != 0) &&
       (fVar8 = (float10)FUN_100d51e0(),
       (float10)*(float *)(iVar7 + (iVar6 * 3 + 0xa11) * 4 + 8) < fVar8)) {
      *(undefined1 *)(param_1 + 0x12e4) = *(undefined1 *)(param_1 + 0x12e4);
      return;
    }
    *(byte *)(param_1 + 0x12e4) = *(byte *)(param_1 + 0x12e4) | *(byte *)(iVar6 + 0x25 + iVar7);
  }
  return;
}



void FUN_100eb170(void)

{
  FUN_100eb000();
  return;
}



undefined1 __thiscall FUN_100eb180(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  char acStack_40 [64];
  
  if (param_3 == 0) {
    if ((*(char *)(param_1 + 0x12cc) == '\0') && (*(int *)(param_1 + 0x12d0) < 300)) {
      param_3._0_1_ = 0;
    }
    else {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("perfdata");
      }
      fVar5 = (float10)FUN_100ead90(0,0,0);
      fVar6 = (float10)FUN_100eae40(0,0,0);
      fVar7 = (float10)FUN_100ead20(0,0,0);
      FUN_102def80("AvgFPS",(float)fVar7);
      FUN_102def80("MinFPS",(float)fVar5);
      FUN_102def80("MaxFPS",(float)fVar6);
      fVar5 = (float10)FUN_100ead20(4,0,0);
      FUN_102def80("AvgServerPing",(float)fVar5);
      FUN_102de9f0(uVar3);
      param_3._0_1_ = 1;
    }
    if (DAT_1054c5f8 != (int *)0x0) {
      cVar1 = (**(code **)(*DAT_1054c5f8 + 0x84))();
      if (cVar1 != '\0') {
        FUN_102def10("UsedVoice",*(undefined1 *)(param_1 + 0x12e4));
      }
    }
    FUN_102def10("Caption",*(undefined4 *)(DAT_1056cb54 + 0x30));
    builtin_strncpy(acStack_40,"unknown",8);
    _memset(acStack_40 + 8,0,0x38);
    if (DAT_1054ca0c != (int *)0x0) {
      (**(code **)(*DAT_1054ca0c + 0x170))(acStack_40,0x40);
      uVar3 = (**(code **)(*DAT_1054ca0c + 0x268))();
      FUN_102def10("BugSub",uVar3);
      (**(code **)(*DAT_1054ca0c + 0x26c))();
    }
    FUN_102dee10("Language",acStack_40);
    if ((DAT_10595c90 != 0) && (*(int *)(*(int *)(DAT_10595c90 + 0x1c) + 0x30) == 0)) {
      iVar2 = FUN_10362b70();
      if (iVar2 < 0x3840) {
        FUN_102def10("MapTime",iVar2);
      }
    }
    *(undefined1 *)(param_1 + 0x12cc) = 0;
    *(undefined4 *)(param_1 + 0x12d0) = 0;
    return (undefined1)param_3;
  }
  if ((param_3 != 1) || (*(int *)(param_1 + 0x12e0) < 1)) {
    return 0;
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100("playtime");
  }
  uVar4 = FUN_10362b70();
  FUN_102def10("TotalLevelTime",uVar4);
  FUN_102def10("NumLevels",*(undefined4 *)(param_1 + 0x12e0));
  FUN_102de9f0(uVar3);
  return 1;
}



void __thiscall FUN_100eb430(int param_1,int param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_10c;
  char cStack_108;
  undefined1 auStack_107 [263];
  
  puVar1 = *(undefined4 **)(param_1 + 0x138c);
  uStack_10c = *puVar1;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x19c))();
  FUN_102def10("appid",uVar3);
  if (param_2 == 0) {
    cStack_108 = '\0';
    _memset(auStack_107,0,0x104);
    uVar3 = (**(code **)(*DAT_1054ca0c + 0xd0))(&cStack_108,0x105);
    FUN_102db4e0(uVar3);
    if (cStack_108 == '\0') {
      uVar3 = FUN_1010d000(&cStack_108,0x105);
      FUN_102db4e0(uVar3);
    }
    iVar4 = FUN_102de0e0(0x24);
    if (iVar4 == 0) {
      uStack_10c = 0;
    }
    else {
      uStack_10c = FUN_102de100(&DAT_103f2a30);
    }
    FUN_102de9f0(uStack_10c);
    FUN_102dee10("mapname",&cStack_108);
  }
  bVar2 = FUN_100eb180(uStack_10c,param_2);
  *(byte *)(puVar1 + 1) = *(byte *)(puVar1 + 1) | bVar2;
  bVar2 = (**(code **)(*(int *)PTR_PTR_105080bc + 4))(uStack_10c,param_2);
  *(byte *)(puVar1 + 1) = *(byte *)(puVar1 + 1) | bVar2;
  return;
}



void __fastcall FUN_100eb540(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  CPUInformation *pCVar5;
  int *piVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 auStack_336 [6];
  undefined1 local_330 [496];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [284];
  
  piVar6 = *(int **)(param_1 + 0x138c);
  if (piVar6 != (int *)0x0) {
    if (*piVar6 != 0) {
      FUN_102df1f0();
      *piVar6 = 0;
    }
    FUN_10046ec0(piVar6);
    *(undefined4 *)(param_1 + 0x138c) = 0;
  }
  *(undefined1 *)(param_1 + 0x12cc) = 0;
  *(undefined4 *)(param_1 + 0x12d0) = 0;
  *(undefined1 *)(param_1 + 0x12e4) = 0;
  puVar2 = (undefined4 *)FUN_10001090(8);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0;
    *(undefined1 *)(puVar2 + 1) = 0;
    iVar3 = FUN_102de0e0(0x24);
    if (iVar3 == 0) {
      *puVar2 = 0;
    }
    else {
      uVar4 = FUN_102de100("gamestats");
      *puVar2 = uVar4;
    }
  }
  *(undefined4 **)(param_1 + 0x138c) = puVar2;
  FUN_102def10(&DAT_103f2ac8,1);
  FUN_102def10("version",1);
  FUN_102dee10("srcid",&DAT_1056aad0);
  pCVar5 = GetCPUInformation();
  FUN_100eac80(*(undefined4 *)(pCVar5 + 0x10));
  FUN_102dee10("CPUID",*(undefined4 *)(pCVar5 + 0x10));
  FUN_102def80("CPUGhz",(float)((float10)*(longlong *)(pCVar5 + 8) * (float10)1e-09));
  FUN_102def10("NumCores",pCVar5[6]);
  iVar3 = *DAT_105c5e94;
  uVar4 = (**(code **)(iVar3 + 0x4c))(local_330);
  (**(code **)(iVar3 + 0x50))(uVar4);
  piVar6 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))();
  }
  (**(code **)(*piVar6 + 0x20))(auStack_336 + -6,auStack_336 + -10);
  FUN_100eac80(auStack_336 + -10);
  FUN_102dee10("GPUDrv",auStack_336 + -10);
  FUN_102def10("GPUVendor",uStack_140);
  FUN_102def10("GPUDeviceID",uStack_13c);
  iVar3 = FUN_10001460(auStack_11c,"%d.%d",uStack_124,uStack_120);
  FUN_102dee10("GPUDriverVersion",iVar3 + 5);
  uVar4 = (**(code **)(*DAT_105c5ea4 + 0x48))();
  FUN_102def10("DxLvl",uVar4);
  FUN_102def10("Width",unaff_ESI);
  FUN_102def10("Height",unaff_EDI);
  uVar1 = FUN_10171900();
  FUN_102def10("IsSplitScreen",uVar1);
  (**(code **)(*DAT_1054ca0c + 600))(*(undefined4 *)(param_1 + 0x138c));
  (**(code **)(*piVar6 + 0xc))();
  (**(code **)(*piVar6 + 4))();
  return;
}



void __fastcall FUN_100eb910(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 local_30 [12];
  undefined4 uStack_24;
  
  if ((*(int *)(param_1 + 0x138c) != 0) && (*(char *)(*(int *)(param_1 + 0x138c) + 4) != '\0')) {
    FUN_102e3400(0,0,1);
    FUN_102df610(local_30,0);
    piVar1 = (int *)CommandLine_Tier0();
    iVar2 = (**(code **)(*piVar1 + 0x28))("-gamestatsfileoutputonly");
    if (iVar2 == 0) {
      (**(code **)*DAT_1054ca70)(&DAT_103b65cf,1,uStack_24,uStack_34);
    }
    else {
      iStack_38 = CONCAT22(iStack_38._2_2_,0x74);
      uStack_40._0_1_ = 's';
      uStack_40._1_1_ = 't';
      uStack_40._2_1_ = 'a';
      uStack_40._3_1_ = 't';
      (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0x3c))(local_30 + -0x14,&DAT_103dc480,&uStack_34);
    }
    FUN_100eb540();
    if ((-1 < iStack_38) && (uStack_40 != 0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(uStack_40);
    }
  }
  return;
}



undefined4 * __fastcall FUN_100eba00(undefined4 *param_1)

{
  FUN_1010d830("CGameStats");
  param_1[0x4b5] = 0xbf800000;
  param_1[0x4b6] = 0xbf800000;
  *param_1 = &PTR_LAB_103f2b54;
  param_1[0x4b7] = 0;
  *(undefined1 *)(param_1 + 0x4b3) = 0;
  param_1[0x4b4] = 0;
  param_1[0x4b8] = 0;
  *(undefined1 *)(param_1 + 0x4b9) = 0;
  FUN_102e0a70();
  param_1[0x4c8] = 0;
  *(undefined1 *)((int)param_1 + 0x130d) = 0;
  *(undefined1 *)((int)param_1 + 0x130e) = 0;
  param_1[0x4ca] = 0;
  *(undefined1 *)((int)param_1 + 0x130f) = 0;
  *(undefined1 *)(param_1 + 0x4c9) = 0;
  param_1[0x4be] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4c4) = 1;
  param_1[0x4cb] = &PTR_LAB_103cf818;
  param_1[0x4ce] = 0;
  param_1[0x4cf] = 0;
  param_1[0x4d0] = 0;
  param_1[0x4d1] = 0;
  param_1[0x4d2] = 0;
  param_1[0x4d3] = 0;
  param_1[0x4db] = 0;
  param_1[0x4dc] = 0;
  param_1[0x4dd] = 0;
  param_1[0x4de] = 0;
  param_1[0x4df] = 0;
  param_1[0x4e0] = 0;
  *(undefined1 *)(param_1 + 0x4e1) = 0;
  param_1[0x4e3] = 0;
  *(undefined1 *)(param_1 + 0x4bf) = 0;
  param_1[0x4c6] = 0;
  param_1[0x4c7] = 0;
  param_1[0x4cc] = 0;
  param_1[0x4cd] = 0;
  param_1[0x4ce] = 0;
  param_1[0x4cf] = 0;
  param_1[0x4d0] = 0;
  param_1[0x4d4] = 0;
  param_1[0x4d1] = 0;
  *(undefined1 *)(param_1 + 0x4d5) = 0;
  param_1[0x4d2] = 0;
  param_1[0x4d6] = 0;
  param_1[0x4d7] = 0;
  param_1[0x4d3] = 0;
  param_1[0x4d8] = 0;
  *(undefined2 *)(param_1 + 0x4d9) = 0;
  *(undefined2 *)((int)param_1 + 0x1366) = 0;
  *(undefined1 *)(param_1 + 0x4da) = 0;
  param_1[0x4db] = 0;
  param_1[0x4dc] = 0;
  param_1[0x4dd] = 0;
  param_1[0x4de] = 0;
  param_1[0x4df] = 0;
  param_1[0x4e0] = 0;
  return param_1;
}



int __thiscall FUN_100ebb90(int param_1,byte param_2)

{
  *(undefined ***)(param_1 + 0x132c) = &PTR_LAB_103cf818;
  if (-1 < *(int *)(param_1 + 0x12f0)) {
    if (*(int *)(param_1 + 0x12e8) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x12e8));
      *(undefined4 *)(param_1 + 0x12e8) = 0;
    }
    *(undefined4 *)(param_1 + 0x12ec) = 0;
  }
  FUN_1010d3e0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_100ebcc0(int param_1)

{
  float fVar1;
  char cVar2;
  
  fVar1 = *(float *)PTR_DAT_10503500 - *(float *)(param_1 + 0x1320);
  if (fVar1 < 0.0) {
    Warning("EVENT_LEVELSHUTDOWN:  with negative elapsed time (rt %f starttime %f)\n",
            (double)*(float *)PTR_DAT_10503500,(double)*(float *)(param_1 + 0x1320));
    fVar1 = 0.0;
  }
  if (*(char *)(param_1 + 0x130f) == '\0') {
    return;
  }
  *(int *)(param_1 + 0x12e0) = *(int *)(param_1 + 0x12e0) + 1;
  *(float *)(param_1 + 0x12dc) = *(float *)(param_1 + 0x12dc) + fVar1;
  (**(code **)(*(int *)PTR_PTR_105080bc + 0x20))();
  cVar2 = (*(code *)**(undefined4 **)PTR_PTR_105080bc)();
  if (cVar2 == '\0') {
    FUN_100eb430(0);
    cVar2 = (**(code **)(*(int *)PTR_PTR_105080bc + 8))();
    if (cVar2 != '\0') {
      FUN_100eb910();
    }
  }
  *(undefined1 *)(param_1 + 0x130f) = 0;
  return;
}



undefined * FUN_100ebd70(void)

{
  return &DAT_1056c078;
}



undefined4 FUN_100ebd80(char *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0;
  }
  uVar1 = FUN_102e5960(param_1);
  return uVar1;
}



undefined4 __thiscall FUN_100ebdc0(undefined4 param_1,byte param_2)

{
  FUN_1010d390();
  FUN_102e58f0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_100ebdf0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    return 0xffffffff;
  }
                    // WARNING: Could not recover jumptable at 0x100ebe01. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x4c) + 8) + 0x24))();
  return uVar1;
}



bool __fastcall FUN_100ebe10(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100ac910(0);
  return *(int *)(param_1 + 0x4c) == iVar1;
}



undefined4 __fastcall FUN_100ebe30(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar1 = FUN_100ac910(0);
    if (*(int *)(param_1 + 0x4c) != iVar1) {
      return 1;
    }
  }
  return 0;
}



void FUN_100ebe60(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"sun/overlay",param_1,param_2,0);
  FUN_10145c20(1,"sprites/light_glow02_add_noz",param_1,param_2,0);
  return;
}



void __fastcall FUN_100ebea0(int param_1)

{
  *(undefined2 *)(param_1 + 0x9a) = 0;
  return;
}



void FUN_100ebeb0(float *param_1,float param_2,float param_3,float *param_4,float *param_5,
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
  pfVar9 = (float *)FUN_101852d0();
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
  FUN_1034a2e0(param_6);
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
  FUN_1034a2e0(param_5);
  *param_6 = *param_6 * param_2;
  param_6[1] = param_6[1] * param_2;
  param_6[2] = param_2 * param_6[2];
  *param_5 = *param_5 * param_3;
  param_5[1] = param_3 * param_5[1];
  param_5[2] = param_3 * param_5[2];
  return;
}



uint FUN_100ebfc0(void)

{
  uint uVar1;
  
  if (DAT_10595c90 == 0) {
    DAT_10595c90 = (**(code **)(*DAT_105c6210 + 0x34))("sv_cheats");
    uVar1 = 0;
    if (DAT_10595c90 == 0) goto LAB_100ebffc;
  }
  uVar1 = *(uint *)(DAT_10595c90 + 0x1c);
  if (*(int *)(uVar1 + 0x30) != 0) {
    return (uint)(*(int *)(DAT_10596034 + 0x30) != 0);
  }
LAB_100ebffc:
  return uVar1 & 0xffffff00;
}



void __fastcall FUN_100ec000(undefined4 *param_1)

{
  param_1[0x25] = 0;
  *param_1 = &PTR_FUN_103f2d2c;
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
FUN_100ec0b0(int param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_10035840(param_2,_DAT_1056c248,0x3f800000,param_3[3] * 150.0,
                                param_3[3] * 70.0);
  *param_4 = (float)fVar3;
  fVar3 = (float10)FUN_10035840(param_2,_DAT_1056c248,0x3f800000,param_3[4] * 150.0,
                                param_3[4] * 70.0);
  *param_5 = (float)fVar3;
  fVar3 = (float10)FUN_10035840(param_2,_DAT_1056c248,0x3f800000,0,0x3f800000);
  fVar3 = fVar3 * (float10)*(float *)(param_1 + 0x94);
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_6 = (float)((float10)*param_3 * fVar3);
  param_6[1] = (float)((float10)fVar1 * fVar3);
  param_6[2] = (float)((float10)fVar2 * fVar3);
  return;
}



uint __thiscall FUN_100ec190(int *param_1,char param_2)

{
  ushort *puVar1;
  ushort uVar2;
  undefined2 uVar5;
  ushort *puVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar4;
  int iVar6;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 4);
  if (uVar2 == 0xffff) {
    puVar1 = (ushort *)((int)param_1 + 0x16);
    iVar6 = param_1[1];
    if ((int)(uint)*(ushort *)((int)param_1 + 0x16) < iVar6) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar6) {
        uVar2 = *puVar1 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    else {
      iVar6 = param_1[1];
      uVar2 = (0 < iVar6) - 1;
    }
    uVar5 = (undefined2)((uint)&local_2 >> 0x10);
    if (iVar6 <= (int)(uint)uVar2) {
      FUN_100d6160(1);
      param_1[6] = *param_1;
      iVar6 = param_1[1];
      if ((int)(uint)*puVar1 < iVar6) {
        puVar3 = (ushort *)FUN_101b2c00(&local_2,puVar1);
      }
      else {
        iVar6 = param_1[1];
        puVar3 = &local_2;
      }
      uVar2 = *puVar3;
      uVar5 = (undefined2)((uint)puVar3 >> 0x10);
      if (iVar6 <= (int)(uint)uVar2) {
        if (DAT_1056c174 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_1056c174 = DAT_1056c174 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_1056c170 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_1056c170 = DAT_1056c170 + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 6 + (uint)uVar2 * 8);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 8;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 6 + *param_1) = uVar2;
    *(ushort *)(iVar6 + 4 + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 6 + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 4 + *param_1) = 0xffff;
  return uVar4;
}



void __thiscall FUN_100ec330(int param_1,float param_2,char param_3)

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
  cVar4 = FUN_10084ec0();
  if (cVar4 != '\0') {
    fVar1 = *(float *)(param_1 + 0x14);
    fVar2 = *(float *)(param_1 + 0x18);
    fVar3 = *(float *)(param_1 + 0x1c);
    pfVar5 = (float *)FUN_101852d0();
    local_70 = *pfVar5 + param_2 * fVar1 * 0.999;
    local_6c = pfVar5[1] + fVar2 * param_2 * 0.999;
    local_68 = pfVar5[2] + fVar3 * param_2 * 0.999;
    local_58 = 1;
    local_57 = 1;
    local_64 = *(undefined4 *)(param_1 + 0x8c);
    local_60 = 0x3f800000;
    local_5c = 0x3d800000;
    fVar7 = (float10)FUN_10086ab0(&local_70,param_1 + 0xa0);
    *(float *)(param_1 + 0x24) = (float)fVar7;
    return;
  }
  fVar1 = *(float *)(param_1 + 0x14);
  fVar2 = *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0x1c);
  pfVar5 = (float *)FUN_101852d0();
  local_7c = *pfVar5 + fVar1 * 56755.84;
  local_78 = pfVar5[1] + fVar2 * 56755.84;
  local_74 = pfVar5[2] + fVar3 * 56755.84;
  uVar6 = FUN_101852d0(&local_7c,1,0,0,local_54);
  FUN_1001aee0(uVar6);
  if ((local_12 & 4) == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  return;
}



void __thiscall FUN_100ec4a0(int param_1,float *param_2,char param_3)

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
  cVar5 = FUN_10084ec0();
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
      fVar9 = (float10)FUN_10086ab0(&local_7c,param_1 + 0xa0);
      *(float *)(param_1 + 0x94) = (float)fVar9;
      return;
    }
    iVar6 = (**(code **)(*DAT_10595358 + 0x34))();
    fVar4 = *(float *)(iVar6 + 0x48) * 0.999;
    fVar1 = *(float *)(param_1 + 0x14);
    fVar2 = *(float *)(param_1 + 0x18);
    fVar3 = *(float *)(param_1 + 0x1c);
    pfVar7 = (float *)FUN_101852d0();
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
    fVar9 = (float10)FUN_10086ab0(&local_7c,param_1 + 0xa0);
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
    fVar9 = (float10)FUN_10086ab0(&local_7c,param_1 + 0xa0);
    if (fVar9 < (float10)1) goto LAB_100ec778;
  }
  else {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    pfVar7 = (float *)FUN_101852d0();
    local_60 = *pfVar7 + fVar1 * 56755.84;
    local_5c = pfVar7[1] + fVar2 * 56755.84;
    local_58 = pfVar7[2] + fVar3 * 56755.84;
    uVar8 = FUN_101852d0(&local_60,1,0,0,local_54);
    FUN_1001aee0(uVar8);
    if ((local_28 < 1.0) && ((local_12 & 4) == 0)) {
LAB_100ec778:
      if (*(int *)(DAT_1056c26c + 0x30) != 0) {
        *(undefined4 *)(param_1 + 0x94) = 0;
        return;
      }
      fVar2 = *(float *)(param_1 + 0x94) -
              *(float *)(PTR_DAT_10503500 + 0x10) / *(float *)(DAT_1056c21c + 0x2c);
      *(float *)(param_1 + 0x94) = fVar2;
      fVar1 = 0.0;
      if (fVar2 <= 0.0) goto LAB_100ec708;
      goto LAB_100ec7c6;
    }
  }
  fVar2 = 1.0;
  if (*(int *)(DAT_1056c26c + 0x30) == 0) {
    fVar1 = *(float *)(PTR_DAT_10503500 + 0x10) / *(float *)(DAT_1056c21c + 0x2c) +
            *(float *)(param_1 + 0x94);
    *(float *)(param_1 + 0x94) = fVar1;
    if (fVar1 < 1.0) {
LAB_100ec708:
      *(float *)(param_1 + 0x94) = fVar1;
      return;
    }
  }
LAB_100ec7c6:
  *(float *)(param_1 + 0x94) = fVar2;
  return;
}



void __thiscall FUN_100ec7e0(int *param_1,undefined4 param_2)

{
  char cVar1;
  float *pfVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float unaff_EBX;
  float unaff_ESI;
  float fStack_474;
  float fStack_470;
  undefined4 uStack_46c;
  float fStack_468;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  float fStack_448;
  float fStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  float fStack_438;
  float fStack_434;
  float fStack_430;
  int *local_42c;
  float local_428;
  float local_424;
  float local_420;
  float fStack_41c;
  float fStack_418;
  float fStack_414;
  int iStack_410;
  int *piStack_40c;
  float fStack_408;
  undefined4 uStack_404;
  float local_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  undefined1 auStack_3e0 [152];
  int *piStack_348;
  int *piStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_330;
  undefined4 uStack_320;
  undefined4 uStack_314;
  int *piStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  int *piStack_304;
  undefined4 uStack_300;
  undefined1 uStack_2f0;
  float *pfStack_234;
  undefined4 *puStack_228;
  float *pfStack_4c;
  undefined4 *puStack_44;
  
  if (*(int *)(DAT_1054a82c + 0x30) != 0) {
    local_42c = param_1;
    if ((char)param_1[4] == '\0') {
      pfVar2 = (float *)FUN_101852d0();
      local_428 = (float)param_1[1] - *pfVar2;
      local_424 = (float)param_1[2] - pfVar2[1];
      local_420 = (float)param_1[3] - pfVar2[2];
    }
    else {
      local_428 = (float)param_1[5];
      local_424 = (float)param_1[6];
      local_420 = (float)param_1[7];
    }
    FUN_1034a2e0(&local_428);
    pfVar2 = (float *)FUN_101852f0();
    local_400 = *pfVar2 * local_428 + pfVar2[1] * local_424 + pfVar2[2] * local_420;
    FUN_100ec4a0(&local_428,param_2);
    if ((float)param_1[0x25] != 0.0) {
      cVar1 = FUN_100ebfc0();
      if ((cVar1 != '\0') ||
         (uStack_46c = (float)((uint)uStack_46c & 0xffffff), *(int *)(DAT_1054a82c + 0x30) == 2)) {
        uStack_46c = (float)CONCAT13(1,(undefined3)uStack_46c);
      }
      piVar3 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
      iStack_410 = 0;
      if (0 < param_1[0x22]) {
        piStack_40c = param_1 + 0xf;
        do {
          piVar7 = piStack_40c;
          (**(code **)(*local_42c + 8))
                    (local_400,piStack_40c + -5,&uStack_404,&fStack_408,&fStack_438);
          if (1e-05 <= fStack_430 * fStack_430 + fStack_434 * fStack_434 + fStack_438 * fStack_438)
          {
            (**(code **)(*local_42c + 0xc))
                      (&local_428,uStack_404,fStack_408,&fStack_44c,&fStack_464,&fStack_458);
            fStack_408 = SQRT((unaff_EBX + uStack_46c) * (unaff_EBX + uStack_46c) +
                              (fStack_474 + fStack_468) * (fStack_474 + fStack_468) +
                              (unaff_ESI + fStack_470) * (unaff_ESI + fStack_470));
            uStack_404 = 0;
            local_400 = 0.0;
            fStack_3fc = 0.0;
            uVar4 = (**(code **)(*DAT_10595358 + 0x28))(5,&fStack_464,fStack_408);
            cVar1 = FUN_10177740(uVar4);
            if (cVar1 == '\0') {
              if (*piVar7 == 0) {
                iVar5 = (**(code **)(*DAT_105c5e94 + 0x118))
                                  ("sprites/light_glow02_add_noz","ClientEffect textures",1,0);
                *piVar7 = iVar5;
              }
              piVar6 = (int *)(**(code **)(*(int *)*piVar7 + 0xbc))("$hdrcolorscale",&DAT_1056c178);
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 0xc))(*(undefined4 *)((int)fStack_434 + 0x90));
              }
              piVar7 = (int *)(**(code **)(*piVar3 + 0xe0))(0,0,0,*piVar7);
              FUN_100222d0();
              uStack_33c = CONCAT31(uStack_33c._1_3_,1);
              uStack_340 = 7;
              piStack_344 = piVar7;
              (**(code **)(*piVar7 + 0x28))(2);
              (**(code **)(*piStack_348 + 0x44))(4,6,&fStack_3fc);
              piStack_304 = piStack_344;
              piStack_310 = piVar7 + 1;
              uStack_314 = uStack_330;
              uStack_308 = 0;
              uStack_30c = 6;
              uStack_2f0 = 0;
              uStack_320 = uStack_33c;
              uStack_300 = 0;
              FUN_10022060(piVar7,4,auStack_3e0);
              uStack_300 = 0;
              FUN_100220d0();
              *pfStack_234 = (fStack_44c - fStack_458) + fStack_464;
              pfStack_234[1] = (fStack_448 - fStack_454) + fStack_460;
              pfStack_234[2] = (fStack_444 - fStack_450) + fStack_45c;
              FUN_10076ff0(fStack_438,fStack_434,fStack_430,0x3f800000);
              *puStack_228 = 0;
              puStack_228[1] = 0x3f800000;
              FUN_100227d0();
              *pfStack_234 = fStack_44c + fStack_458 + fStack_464;
              pfStack_234[1] = fStack_448 + fStack_454 + fStack_460;
              pfStack_234[2] = fStack_444 + fStack_450 + fStack_45c;
              FUN_10076ff0(fStack_438,fStack_434,fStack_430,0x3f800000);
              *puStack_228 = 0x3f800000;
              puStack_228[1] = 0x3f800000;
              FUN_100227d0();
              *pfStack_234 = (fStack_44c + fStack_458) - fStack_464;
              pfStack_234[1] = (fStack_448 + fStack_454) - fStack_460;
              pfStack_234[2] = (fStack_444 + fStack_450) - fStack_45c;
              FUN_10076ff0(fStack_438,fStack_434,fStack_430,0x3f800000);
              *puStack_228 = 0x3f800000;
              puStack_228[1] = 0;
              FUN_100227d0();
              fStack_3fc = (fStack_44c - fStack_458) - fStack_464;
              fStack_3f8 = (fStack_448 - fStack_454) - fStack_460;
              fStack_3f4 = (fStack_444 - fStack_450) - fStack_45c;
              *pfStack_234 = fStack_3fc;
              pfStack_234[1] = fStack_3f8;
              pfStack_234[2] = fStack_3f4;
              FUN_10076ff0(fStack_438,fStack_434,fStack_430,0x3f800000);
              *puStack_228 = 0;
              puStack_228[1] = 0;
              FUN_100227d0();
              FUN_100224c0(0,1);
              if (uStack_46c._3_1_ != '\0') {
                uVar4 = (**(code **)(*DAT_105c5e94 + 0x118))
                                  ("debug/debugwireframevertexcolor","Other textures",1,0);
                (**(code **)(*piVar3 + 0x24))(uVar4,0);
                uVar4 = (**(code **)(*piVar3 + 0xe0))(0,0,0,uVar4);
                FUN_100222d0();
                FUN_10022850(uVar4,7,1);
                fStack_41c = (fStack_44c - fStack_458) + fStack_464;
                fStack_418 = (fStack_448 - fStack_454) + fStack_460;
                fStack_414 = (fStack_444 - fStack_450) + fStack_45c;
                *pfStack_4c = fStack_41c;
                pfStack_4c[1] = fStack_418;
                pfStack_4c[2] = fStack_414;
                uStack_440 = 0x4b000000;
                uStack_43c = 0x4b000000;
                *puStack_44 = 0xffff0000;
                FUN_100227d0();
                fStack_41c = fStack_44c + fStack_458 + fStack_464;
                fStack_418 = fStack_448 + fStack_454 + fStack_460;
                fStack_414 = fStack_444 + fStack_450 + fStack_45c;
                *pfStack_4c = fStack_41c;
                pfStack_4c[1] = fStack_418;
                pfStack_4c[2] = fStack_414;
                uStack_43c = 0x4b000000;
                uStack_440 = 0x4b0000ff;
                *puStack_44 = 0xffff0000;
                FUN_100227d0();
                fStack_41c = (fStack_44c + fStack_458) - fStack_464;
                fStack_418 = (fStack_448 + fStack_454) - fStack_460;
                fStack_414 = (fStack_444 + fStack_450) - fStack_45c;
                *pfStack_4c = fStack_41c;
                pfStack_4c[1] = fStack_418;
                pfStack_4c[2] = fStack_414;
                uStack_43c = 0x4b000000;
                uStack_440 = 0x4b0000ff;
                *puStack_44 = 0xffff0000;
                FUN_100227d0();
                fStack_41c = (fStack_44c - fStack_458) - fStack_464;
                fStack_418 = (fStack_448 - fStack_454) - fStack_460;
                fStack_414 = (fStack_444 - fStack_450) - fStack_45c;
                *pfStack_4c = fStack_41c;
                pfStack_4c[1] = fStack_418;
                pfStack_4c[2] = fStack_414;
                fStack_468 = 8388608.0;
                uStack_43c = 0x4b000000;
                uStack_440 = 0x4b0000ff;
                *puStack_44 = 0xffff0000;
                FUN_100227d0();
                FUN_100224c0(0,1);
                FUN_10022270();
              }
              FUN_10022270();
              piVar7 = piStack_40c;
            }
          }
          iStack_410 = iStack_410 + 1;
          piStack_40c = piVar7 + 6;
        } while (iStack_410 < local_42c[0x22]);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xc))();
        (**(code **)(*piVar3 + 4))();
      }
    }
  }
  return;
}



void FUN_100ed0a0(void)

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
  
  piVar4 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  uVar3 = (**(code **)(*piVar4 + 0x204))(1);
  uVar7 = CONCAT31((int3)((uint)unaff_EBP >> 8),uVar3);
  uVar1 = DAT_1056c1a8;
  while (uVar1 != 0xffff) {
    piVar2 = *(int **)(DAT_1056c19c + (uint)uVar1 * 8);
    uVar1 = *(ushort *)(DAT_1056c19c + 6 + (uint)uVar1 * 8);
    if (*(short *)((int)piVar2 + 0x9a) != 0) {
      uVar5 = (**(code **)(*piVar2 + 4))();
      if ((char)uVar5 == '\0') {
        pcVar6 = *(code **)*piVar2;
        uVar5 = 1;
      }
      else {
        (**(code **)(*piVar4 + 0x204))
                  (CONCAT31((int3)((uint)uVar5 >> 8),((char)piVar2[8] != '\0') + -1) & uVar7);
        pcVar6 = *(code **)(*piVar2 + 0x10);
        uVar5 = unaff_retaddr;
      }
      (*pcVar6)(uVar5);
    }
  }
  (**(code **)(*piVar4 + 0x204))(uVar7);
  (**(code **)(*piVar4 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x100ed177. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 4))();
  return;
}



void FUN_100ed180(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = DAT_1056c1a8;
  while (uVar1 != 0xffff) {
    uVar3 = (uint)uVar1;
    uVar1 = *(ushort *)(DAT_1056c19c + 6 + uVar3 * 8);
    iVar2 = *(int *)(DAT_1056c19c + uVar3 * 8);
    if (((*(short *)(iVar2 + 0x9a) != 0) && (*(char *)(iVar2 + 0x10) != '\0')) &&
       (*(char *)(iVar2 + 0x20) != '\0')) {
      FUN_100ec330(param_1,param_2);
    }
  }
  return;
}



void __fastcall FUN_100ed1f0(int *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)(param_1 + 3);
  while (uVar1 != 0xffff) {
    uVar3 = (uint)uVar1;
    uVar1 = *(ushort *)(*param_1 + 6 + uVar3 * 8);
    puVar2 = *(undefined4 **)(*param_1 + uVar3 * 8);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_10017220();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  param_1[6] = *param_1;
  return;
}



int __thiscall FUN_100ed290(int param_1,byte param_2)

{
  int iVar1;
  
  FUN_10017220();
  if (-1 < *(int *)(param_1 + 0x14)) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(int *)(param_1 + 0xc) = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_1010d390();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_100ed2f0(undefined4 *param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x27);
  *param_1 = &PTR_FUN_103f2d2c;
  if (uVar1 != 0xffff) {
    FUN_1021eef0(uVar1);
    *(ushort *)(DAT_1056c19c + 6 + (uint)uVar1 * 8) = DAT_1056c1ac;
    DAT_1056c1ac = uVar1;
  }
  return;
}



ushort __thiscall FUN_100ed330(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_100ec190(0);
  if (uVar2 == 0xffff) {
    return 0xffff;
  }
  FUN_1021eef0(uVar2);
  iVar3 = *param_1 + (uint)uVar2 * 8;
  *(undefined2 *)(iVar3 + 6) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar3 + 4) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar2;
  if (uVar1 == 0xffff) {
    *(ushort *)(param_1 + 3) = uVar2;
  }
  else {
    *(ushort *)(*param_1 + 6 + (uint)uVar1 * 8) = uVar2;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  puVar4 = (undefined4 *)(*param_1 + (uint)uVar2 * 8);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  return uVar2;
}



undefined4 * __thiscall FUN_100ed3b0(undefined4 *param_1,byte param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x27);
  *param_1 = &PTR_FUN_103f2d2c;
  if (uVar1 != 0xffff) {
    FUN_1021eef0(uVar1);
    *(ushort *)(DAT_1056c19c + 6 + (uint)uVar1 * 8) = DAT_1056c1ac;
    DAT_1056c1ac = uVar1;
  }
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_100ed410(int param_1)

{
  undefined2 uVar1;
  int local_4;
  
  *(undefined2 *)(param_1 + 0x9a) = 1;
  if (*(short *)(param_1 + 0x9c) == -1) {
    local_4 = param_1;
    uVar1 = FUN_100ed330(&local_4);
    *(undefined2 *)(param_1 + 0x9c) = uVar1;
  }
  return;
}



void FUN_100ed450(void)

{
  FUN_1016c730("SPHapWeapEvent",4);
  FUN_1016c730("HapDmg",0xffffffff);
  FUN_1016c730("HapPunch",0xffffffff);
  FUN_1016c730("HapSetDrag",0xffffffff);
  FUN_1016c730("HapSetConst",0xffffffff);
  FUN_1016c730("HapMeleeContact",0);
  return;
}



void FUN_100ed4c0(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  if ((param_2 != 0xb4) && (cVar2 = (**(code **)(*param_1 + 0x330))(), cVar2 != '\0')) {
    iVar1 = *DAT_1054ca7c;
    uVar3 = (**(code **)(*param_1 + 0x4bc))(param_2);
    (**(code **)(iVar1 + 0x2c))(uVar3);
  }
  return;
}



void FUN_100ed510(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_1054ca7c + 0x48))(param_2);
  return;
}



void FUN_100ed530(void)

{
  (**(code **)(*DAT_1054ca7c + 8))();
  if (DAT_1056c298 == 0) {
    FUN_10046ec0(DAT_1054ca7c);
    DAT_1054ca7c = (int *)0x0;
    return;
  }
  FUN_102e46a0(DAT_1056c298);
  DAT_1056c298 = 0;
  DAT_1054ca7c = (int *)0x0;
  return;
}



void FUN_100ed580(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  cVar1 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))();
    if (cVar1 != '\0') {
      iVar2 = FUN_100489d0(param_2);
      if ((iVar2 != 0) && (param_2 != -1)) {
        iVar3 = FUN_1005dfb0(0xffffffff);
        if (iVar2 != iVar3) {
          piVar4 = (int *)FUN_1005dfb0(0xffffffff);
          (**(code **)(*piVar4 + 0x390))();
        }
      }
      (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,2,"Sounds",param_1);
    }
  }
  return;
}



void FUN_100ed600(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  char *pcVar6;
  
  if (param_1 == 0) {
    return;
  }
  piVar2 = (int *)___RTDynamicCast(param_1,0,&PTR_PTR_104fb16c,&PTR_PTR_10502f54,0);
  cVar1 = '\0';
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x334))();
  }
  uVar3 = FUN_10047280("airboat");
  iVar4 = FUN_102da6a0(uVar3);
  if (iVar4 != 0) {
    (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,2,"Movement","airboat");
    pcVar5 = *(code **)(*DAT_1054ca7c + 0x14);
    if (cVar1 == '\0') {
      pcVar6 = "vehicle_airboat";
    }
    else {
      pcVar6 = "vehicle_gun";
    }
    goto LAB_100ed74e;
  }
  uVar3 = FUN_10047280("jeepepisodic");
  iVar4 = FUN_102da6a0(uVar3);
  if (iVar4 == 0) {
    uVar3 = FUN_10047280(&DAT_103f2ea0);
    iVar4 = FUN_102da6a0(uVar3);
    if (iVar4 == 0) {
      uVar3 = FUN_10047280("choreo");
      iVar4 = FUN_102da6a0(uVar3);
      if (iVar4 == 0) goto LAB_100ed722;
      (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,2,"Movement","ChoreoVehicle");
      pcVar6 = "vehicle_gun_nofix";
    }
    else {
      (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,2,"Movement","BaseVehicle");
      pcVar6 = "vehicle_gun";
    }
  }
  else {
LAB_100ed722:
    (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,2,"Movement","BaseVehicle");
    pcVar6 = "vehicle_nogun";
  }
  pcVar5 = *(code **)(*DAT_1054ca7c + 0x14);
LAB_100ed74e:
  (*pcVar5)(pcVar6);
  FUN_10047280();
                    // WARNING: Could not recover jumptable at 0x100ed765. Too many branches
                    // WARNING: Treating indirect jump as call
  Msg();
  return;
}



void FUN_100ed770(void)

{
  (**(code **)(*DAT_1054ca7c + 0x14))("on_foot");
  (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,2,"Movement","BasePlayer");
  return;
}



void FUN_100ee1b0(float param_1,float param_2,float param_3,int param_4)

{
  int iVar1;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = FUN_1005dfb0(0xffffffff);
  if (iVar1 != 0) {
    FUN_1001e350(&local_18,&local_30,&local_24);
    local_c = -(local_28 * param_3 + local_2c * param_2 + local_30 * param_1);
    local_8 = -(local_24 * param_1 + local_1c * param_3 + local_20 * param_2);
    local_4 = param_1 * local_18 + param_3 * local_10 + local_14 * param_2;
    (**(code **)(*DAT_1054ca7c + 0x34))((float)param_4,0,&local_c);
  }
  return;
}



void FUN_100ee260(void)

{
  FUN_1016c580("SPHapWeapEvent",&LAB_100edbb0);
  FUN_1016c580("HapDmg",&LAB_100edd10);
  FUN_1016c580("HapPunch",&LAB_100edd00);
  FUN_1016c580("HapSetDrag",&LAB_100ed7a0);
  FUN_1016c580("HapSetConst",&LAB_100ed8e0);
  FUN_1016c580("HapMeleeContact",&LAB_100ee170);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100ee2e0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  DAT_1056c298 = FUN_102e4470("haptics");
  if (((DAT_1056c298 != 0) && (pcVar3 = (code *)FUN_102e46b0(DAT_1056c298), pcVar3 != (code *)0x0))
     && (DAT_1054ca7c = (int *)(*pcVar3)("HapticsInterface001",0), DAT_1054ca7c != (int *)0x0)) {
    puVar1 = (undefined4 *)*DAT_1054ca7c;
    uVar4 = (**(code **)(*DAT_105c5e38 + 0x60))(DAT_1054ca38,DAT_1054ca2c,FUN_10004cc0,FUN_10004cf0)
    ;
    cVar2 = (*(code *)*puVar1)(DAT_1054ca0c,DAT_10595358,DAT_10594e64,PTR_DAT_10503500,param_1,uVar4
                              );
    if (cVar2 != '\0') {
      FUN_102dc590(1);
      (**(code **)(*DAT_1054ca7c + 4))();
      FUN_100ee260();
      return;
    }
  }
  FUN_102e46a0(DAT_1056c298);
  DAT_1056c298 = 0;
  DAT_1054ca7c = (int *)FUN_10001090(4);
  if (DAT_1054ca7c == (int *)0x0) {
    DAT_1054ca7c = (int *)0x0;
    (**(code **)(_DAT_00000000 + 4))();
    FUN_100ee260();
    return;
  }
  *DAT_1054ca7c = (int)&PTR_LAB_103f2ee4;
  (**(code **)(*DAT_1054ca7c + 4))();
  FUN_100ee260();
  return;
}



void FUN_100ee3f0(void)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  float10 fVar7;
  float *pfVar8;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_8;
  
  cVar2 = (**(code **)(*DAT_1054ca7c + 4))();
  if ((cVar2 != '\0') && (piVar3 = (int *)FUN_1005dfb0(0xffffffff), piVar3 != (int *)0x0)) {
    iVar4 = (**(code **)(*piVar3 + 0x30))();
    fStack_8 = *(float *)(iVar4 + 4);
    cVar2 = FUN_1001de90();
    if ((cVar2 == '\0') || (iVar4 = FUN_100131a0(), iVar4 == 0)) {
      FUN_1004a5f0();
      fStack_30 = (float)piVar3[0x18];
      fStack_2c = (float)piVar3[0x19];
      fStack_28 = (float)piVar3[0x1a];
    }
    else {
      piVar5 = (int *)FUN_100131a0();
      pfVar8 = &fStack_18;
      (**(code **)(*piVar5 + 0x30))(pfVar8);
      FUN_1004eda0(pfVar8);
      piVar5 = (int *)FUN_100131a0();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x30))();
      iVar4 = (**(code **)(*piVar5 + 0x248))();
      fStack_8 = *(float *)(iVar4 + 4);
      piVar5 = (int *)FUN_100131a0();
      (**(code **)(*piVar5 + 0x30))("choreo");
      uVar6 = FUN_10047280();
      iVar4 = FUN_102da6a0(uVar6);
      if (iVar4 == 0) {
        fStack_8 = fStack_8 + 90.0;
      }
    }
    FUN_1004a5f0();
    fStack_24 = (float)piVar3[0x18];
    fStack_20 = (float)piVar3[0x19];
    fStack_1c = (float)piVar3[0x1a];
    iVar4 = FUN_100131a0();
    if ((iVar4 == 0) || (fVar7 = (float10)FUN_1001c5d0(), ABS(fVar7) == (float10)0.0)) {
      fStack_30 = fStack_24;
      fStack_2c = fStack_20;
      fStack_10 = fStack_1c;
    }
    else {
      fStack_30 = fStack_18;
      fStack_2c = fStack_14;
    }
    fStack_28 = fStack_10;
    FUN_1034b2d0(&fStack_30,-90.0 - fStack_8,&fStack_30);
    fStack_2c = -fStack_2c;
    fStack_28 = -fStack_28;
    if ((char)piVar3[0x47] == '\b') {
      fVar1 = *(float *)(DAT_1056c424 + 0x2c);
      fStack_30 = fStack_30 * fVar1;
      fStack_2c = fVar1 * fStack_2c;
      fStack_28 = fStack_28 * fVar1;
    }
    (**(code **)(*DAT_1054ca7c + 0x38))(&fStack_30);
  }
  return;
}



void __fastcall FUN_100ee5d0(int param_1)

{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  return;
}



void __fastcall FUN_100ee700(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x184)) {
    piVar2 = *(int **)(param_1 + 0x178);
    do {
      if (*piVar2 != 0) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 6;
    } while (iVar1 < *(int *)(param_1 + 0x184));
  }
  *(undefined4 *)(param_1 + 400) = 0;
  piVar2 = (int *)FUN_101d53a0();
  pcVar3 = "HintMessageRaise";
  (**(code **)(*piVar2 + 0x30))("HintMessageRaise");
  FUN_1028f2a0(pcVar3);
  return;
}



void __fastcall FUN_100ee750(int param_1)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined3 *puVar14;
  undefined4 uStack_48;
  undefined3 local_40;
  char cStack_3d;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined1 local_20 [32];
  
  if (*(char *)(param_1 + 0x15c) != '\0') {
    *(undefined1 *)(param_1 + 0x15c) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x17e) = 0;
  FUN_1027af50(&local_34,local_24);
  local_30 = 0;
  if (0 < *(int *)(param_1 + 0x14c)) {
    local_2c = 0;
    do {
      iVar12 = local_2c;
      uVar4 = uStack_48;
      iVar6 = local_2c + *(int *)(param_1 + 0x140);
      if (*(int *)(local_2c + *(int *)(param_1 + 0x140)) == 0) goto switchD_100ee899_default;
      fVar1 = *(float *)(DAT_10598fbc + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc);
      if (*(float *)(iVar6 + 4) < fVar1) {
        fVar1 = *(float *)(iVar6 + 4);
      }
      *(float *)(iVar6 + 4) = fVar1;
      puVar7 = (undefined4 *)(local_2c + *(int *)(param_1 + 0x140));
      if ((float)puVar7[1] <= *(float *)(PTR_DAT_10503500 + 0xc)) {
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        puVar7[4] = 0;
        puVar7[5] = 0;
        FUN_100ee700();
        goto switchD_100ee899_default;
      }
      fVar1 = ((float)puVar7[1] - *(float *)(PTR_DAT_10503500 + 0xc)) * 80.0;
      iVar6 = FUN_100f1010(0xffffffff);
      if (255.0 <= fVar1) {
        fVar2 = 255.0;
      }
      else {
        fVar2 = fVar1;
      }
      local_3c = 0;
      uStack_48._0_2_ = CONCAT11(1,(undefined1)uStack_48);
      uVar3 = (ushort)uStack_48;
      local_38._0_1_ = (undefined1)(int)ROUND(fVar2);
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x140) + iVar12);
      local_40 = (undefined3)*(undefined4 *)(iVar6 + 0x10);
      _local_40 = CONCAT13((undefined1)local_38,local_40);
      uStack_48 = (uint)(ushort)uStack_48;
      local_38 = 0;
      switch(*puVar7) {
      case 1:
        iVar6 = FUN_101946f0(puVar7[3]);
        if ((iVar6 == 0) || ((*(int *)(iVar6 + 0x160) < 0 && (*(int *)(iVar6 + 0x164) < 0)))) {
          iVar6 = FUN_10194640(*(undefined4 *)(*(int *)(param_1 + 0x140) + iVar12 + 0xc));
          local_38 = *(int *)(iVar12 + 8 + *(int *)(param_1 + 0x140));
          local_3c = 0;
        }
        else {
          iVar6 = *(int *)(iVar6 + 0x740);
          local_3c = FUN_10194640(*(undefined4 *)(*(int *)(param_1 + 0x140) + 0xc + iVar12));
          local_38 = *(int *)(iVar12 + 8 + *(int *)(param_1 + 0x140));
        }
        break;
      case 2:
        piVar9 = (int *)FUN_10012b90();
        if (piVar9 == (int *)0x0) {
          return;
        }
        cVar5 = (**(code **)(*piVar9 + 0x354))();
        if (cVar5 == '\0') {
          iVar6 = FUN_100f1010(0xffffffff);
          if (255.0 <= fVar1) {
            fVar1 = 255.0;
          }
          local_28 = (int)ROUND(fVar1);
          local_40 = (undefined3)*(undefined4 *)(iVar6 + 0x14);
          _local_40 = CONCAT13((undefined1)local_28,local_40);
        }
        iVar6 = (**(code **)(*piVar9 + 0x4e8))();
LAB_100eea26:
        uStack_48 = uVar4 & 0xff;
        break;
      case 3:
        if (puVar7[3] != 0) {
          iVar6 = puVar7[5];
          goto LAB_100eea26;
        }
        goto switchD_100ee899_default;
      case 4:
        iVar6 = FUN_10194640(puVar7[3]);
        local_38 = 0;
        uStack_48 = (uint)CONCAT12(1,uVar3);
        iVar8 = FUN_100f1010(0xffffffff);
        if (255.0 <= fVar1) {
          fVar1 = 255.0;
        }
        local_28 = (int)ROUND(fVar1);
        local_40 = (undefined3)*(undefined4 *)(iVar8 + 0x14);
        _local_40 = CONCAT13((undefined1)local_28,local_40);
        break;
      default:
        goto switchD_100ee899_default;
      }
      if (iVar6 != 0) {
        if (cStack_3d != '\0') {
          *(undefined1 *)(param_1 + 0x17e) = 1;
        }
        local_28 = local_30 + 1;
        iVar8 = FUN_10362b70();
        local_28 = (*(int *)(iVar6 + 0x9c) - *(int *)(iVar6 + 0xa0)) + local_34;
        local_28 = FUN_10362b70();
        if (uStack_48._1_1_ != '\0') {
          iVar8 = iVar8 + (*(int *)(iVar6 + 0xa8) - *(int *)(iVar6 + 0xa4)) / 2;
        }
        FUN_100f15f0(local_28,iVar8,&local_40);
        if (local_3c != 0) {
          local_28 = *(int *)(local_3c + 0xa0) - *(int *)(local_3c + 0x9c);
          puVar14 = &local_40;
          iVar13 = iVar8;
          uVar10 = FUN_10362b70(iVar8,puVar14);
          FUN_100f15f0(uVar10,iVar13,puVar14);
        }
        if (local_38 == 0) {
          if (uStack_48._2_1_ != '\0') {
            iVar12 = *(int *)(iVar6 + 0xa8);
            iVar6 = *(int *)(iVar6 + 0xa4);
            iVar11 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x1a0));
            (**(code **)(*DAT_105c5e3c + 0x44))(*(undefined4 *)(param_1 + 0x1a0));
            (**(code **)(*DAT_105c5e3c + 0x48))(uStack_48);
            iVar13 = *DAT_105c5e3c;
            uVar10 = FUN_10362b70(iVar8 - (iVar11 - (iVar12 - iVar6)) / 2);
            (**(code **)(iVar13 + 0x50))(uVar10);
            (**(code **)(*DAT_105c5e3c + 0x1f0))(param_1 + 0x15e,0);
            iVar12 = local_2c;
          }
        }
        else {
          FUN_103644cd(local_20,0x10,&DAT_103f3104,
                       *(undefined4 *)(iVar12 + 8 + *(int *)(param_1 + 0x140)));
          iVar12 = *(int *)(iVar6 + 0xa8);
          iVar6 = *(int *)(iVar6 + 0xa4);
          iVar11 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x198));
          (**(code **)(*DAT_105c5e3c + 0x44))(*(undefined4 *)(param_1 + 0x198));
          (**(code **)(*DAT_105c5e3c + 0x48))(uStack_48);
          iVar13 = *DAT_105c5e3c;
          uVar10 = FUN_10362b70(iVar8 - (iVar11 - (iVar12 - iVar6)) / 2);
          (**(code **)(iVar13 + 0x50))(uVar10);
          (**(code **)(*DAT_105c5e3c + 0x1f0))(&local_34,0);
          iVar12 = local_2c;
        }
      }
switchD_100ee899_default:
      local_30 = local_30 + 1;
      local_2c = iVar12 + 0x18;
    } while (local_30 < *(int *)(param_1 + 0x14c));
  }
  return;
}



int __thiscall FUN_100eeca0(int *param_1,int param_2,int param_3,undefined4 *param_4)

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
    FUN_10355590((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar6 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar6;
  if ((0 < iVar2) && (0 < param_3)) {
    FUN_102dafa0(iVar6 + (param_2 + param_3) * 0x18,iVar6 + param_2 * 0x18,iVar2 * 0x18);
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



void FUN_100eee10(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056c507 == '\0') {
    DAT_1056c507 = '\x01';
    iVar1 = FUN_1028eae0("CHudHistoryResource");
    local_18 = "history_gap";
    local_14 = "m_flHistoryGap";
    local_10 = "proportional_float";
    local_c = &DAT_103f310c;
    local_4 = &LAB_101e1430;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100eee70(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056c508 == '\0') {
    DAT_1056c508 = '\x01';
    iVar1 = FUN_1028eae0("CHudHistoryResource");
    local_18 = "icon_inset";
    local_14 = "m_flIconInset";
    local_10 = "proportional_float";
    local_c = &DAT_103f3140;
    local_4 = &LAB_100ee640;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100eeed0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056c509 == '\0') {
    DAT_1056c509 = '\x01';
    iVar1 = FUN_1028eae0("CHudHistoryResource");
    local_18 = "text_inset";
    local_14 = "m_flTextInset";
    local_10 = "proportional_float";
    local_c = &DAT_103f3160;
    local_4 = &LAB_101e1450;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100eef30(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056c50a == '\0') {
    DAT_1056c50a = '\x01';
    iVar1 = FUN_1028eae0("CHudHistoryResource");
    local_18 = "NumberFont";
    local_14 = "m_hNumberFont";
    local_10 = "vgui::HFont";
    local_c = "HudNumbersSmall";
    local_4 = &LAB_101e1470;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100eef90(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056c50b == '\0') {
    DAT_1056c50b = '\x01';
    iVar1 = FUN_1028eae0("CHudHistoryResource");
    local_18 = "TextFont";
    local_14 = "m_hTextFont";
    local_10 = "vgui::HFont";
    local_c = "Default";
    local_4 = &LAB_100ee660;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_100eeff0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudHistoryResource");
  *param_1 = &PTR_FUN_103f3504;
  param_1[0xe] = &PTR_FUN_103f31d4;
  if (DAT_1056c504 == '\0') {
    DAT_1056c504 = '\x01';
    iVar1 = FUN_10288960("CHudHistoryResource");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100ee630;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056c505 == '\0') {
    DAT_1056c505 = '\x01';
    iVar1 = FUN_1028eae0("CHudHistoryResource");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100ee630;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056c506 == '\0') {
    DAT_1056c506 = '\x01';
    iVar1 = FUN_102889a0("CHudHistoryResource");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100ee630;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  FUN_100eee10();
  FUN_100eee70();
  FUN_100eeed0();
  FUN_100eef30();
  FUN_100eef90();
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  *(undefined1 *)(param_1 + 0x65) = 1;
  *(undefined2 *)((int)param_1 + 0x196) = 0;
  *(undefined1 *)((int)param_1 + 0x1b6) = 0;
  FUN_100f1000(0x40);
  return param_1;
}



void __thiscall
FUN_100ef1e0(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  
  iVar4 = *(int *)(param_1 + 400);
  *(undefined1 *)(param_1 + 0x1b6) = 1;
  fVar1 = *(float *)(param_1 + 0x1b8);
  iVar2 = FUN_1027c020();
  if ((float)iVar2 < (float)(iVar4 + 1) * fVar1) {
    *(undefined4 *)(param_1 + 400) = 0;
  }
  if (*(int *)(param_1 + 400) == 0) {
    piVar3 = (int *)FUN_101d53a0();
    pcVar6 = "HintMessageLower";
    (**(code **)(*piVar3 + 0x30))("HintMessageLower");
    FUN_1028f2a0(pcVar6);
  }
  iVar4 = *(int *)(param_1 + 400) + 1;
  if (*(int *)(param_1 + 0x184) < iVar4) {
    FUN_100eeca0(*(int *)(param_1 + 0x184),iVar4 - *(int *)(param_1 + 0x184),0);
  }
  iVar4 = *(int *)(param_1 + 400);
  *(int *)(param_1 + 400) = iVar4 + 1;
  piVar3 = (int *)(*(int *)(param_1 + 0x178) + iVar4 * 0x18);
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
    piVar3[2] = param_5;
    if (param_2 == 4) {
      piVar3[1] = (int)(*(float *)(DAT_10598fbc + 0x2c) * 0.5 + *(float *)(PTR_DAT_10503500 + 0xc));
      return;
    }
    piVar3[1] = (int)(*(float *)(DAT_10598fbc + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc));
  }
  return;
}



void __thiscall FUN_100ef390(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 1) {
    if (param_4 == 0) {
      return;
    }
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x184)) {
      piVar2 = *(int **)(param_1 + 0x178);
      while ((*piVar2 != 4 || (piVar2[3] != param_3))) {
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 6;
        if (*(int *)(param_1 + 0x184) <= iVar1) {
          FUN_100ef1e0(1,param_3,0,param_4,0);
          return;
        }
      }
      (*(int **)(param_1 + 0x178))[iVar1 * 6 + 1] = 0;
      *(int *)(param_1 + 400) = iVar1;
    }
  }
  FUN_100ef1e0(param_2,param_3,0,param_4,0);
  return;
}



void FUN_100ef410(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == 3) {
    FUN_100f14c0(param_2);
    iVar1 = FUN_100f4990(param_2);
    if (iVar1 != 0) {
      FUN_100ef1e0(3,1,0,param_3,iVar1);
    }
  }
  return;
}



void FUN_100ef450(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_400 [1024];
  
  FUN_102dcce0(local_400,0x400,0,0);
  puVar2 = local_400;
  FUN_100f14c0(puVar2);
  iVar1 = FUN_100f4990(puVar2);
  if (iVar1 != 0) {
    FUN_100ef1e0(3,1,0,0,iVar1);
  }
  return;
}



void __thiscall FUN_100ef4b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  
  iVar7 = *(int *)(param_2 + 0x14);
  if (0xf < iVar7) {
    uVar9 = (ushort)*(uint *)(param_2 + 0x10);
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
    goto LAB_100ef59e;
  }
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  iVar7 = 0x10 - iVar7;
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
LAB_100ef563:
    *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = *puVar1;
      goto LAB_100ef563;
    }
    *(undefined1 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10480290 + iVar7 * 4);
    uVar4 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar7;
    uVar9 = (ushort)uVar2 | (ushort)((uVar3 & *(uint *)(param_2 + 0x10)) << ((byte)uVar4 & 0x1f));
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar7 & 0x1f);
  }
  else {
    uVar9 = 0;
  }
LAB_100ef59e:
  iVar7 = *(int *)(param_1 + 0x184);
  iVar8 = (int)(short)uVar9;
  iVar5 = 0;
  if (0 < iVar7) {
    piVar6 = *(int **)(param_1 + 0x178);
    do {
      if ((*piVar6 == 1) && (piVar6[3] == iVar8)) {
        return;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 6;
    } while (iVar5 < iVar7);
  }
  iVar5 = 0;
  if (0 < iVar7) {
    piVar6 = *(int **)(param_1 + 0x178);
    do {
      if ((*piVar6 == 4) && (piVar6[3] == iVar8)) {
        (*(int **)(param_1 + 0x178))[iVar5 * 6 + 1] =
             (int)(*(float *)(DAT_10598fbc + 0x2c) * 0.5 + *(float *)(PTR_DAT_10503500 + 0xc));
        *(undefined1 *)(param_1 + 0x1b6) = 1;
        return;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 6;
    } while (iVar5 < *(int *)(param_1 + 0x184));
  }
  FUN_100ef1e0(4,iVar8,0,0,0);
  return;
}



undefined * FUN_100ef6d0(void)

{
  return &DAT_1056c580;
}



undefined4 __fastcall FUN_100ef6e0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (0 < *(int *)(param_1 + 0x10)) {
    piVar1 = (int *)FUN_1016d050(*(int *)(param_1 + 0x10));
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x100ef702. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (**(code **)(*piVar1 + 0x3e4))();
      return uVar2;
    }
  }
  return *(undefined4 *)(param_1 + 0xc);
}



void __fastcall FUN_100ef710(int param_1)

{
  *(undefined1 *)(param_1 + 0x54) = 1;
  return;
}



void __thiscall FUN_100ef720(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) != param_2) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  return;
}



void __fastcall FUN_100ef730(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x10) < 1) ||
     (piVar1 = (int *)FUN_1016d050(*(int *)(param_1 + 0x10)), piVar1 == (int *)0x0)) {
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x3e4))();
  }
  if (iVar2 == 5) {
    if (*(int *)(param_1 + 0xc) == 4) {
      return;
    }
    *(undefined4 *)(param_1 + 0xc) = 4;
    return;
  }
  if ((*(int *)(param_1 + 0x10) < 1) ||
     (piVar1 = (int *)FUN_1016d050(*(int *)(param_1 + 0x10)), piVar1 == (int *)0x0)) {
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x3e4))();
  }
  if ((iVar2 == 4) && (*(int *)(param_1 + 0xc) != 5)) {
    *(undefined4 *)(param_1 + 0xc) = 5;
  }
  return;
}



void FUN_100ef7b0(void)

{
  FUN_102dc590();
  return;
}



void __thiscall FUN_100ef7d0(int param_1,int param_2)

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



void __fastcall FUN_100ef870(int param_1)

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



undefined4 __fastcall FUN_100ef960(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (0 < *(int *)(param_1 + 0x10)) {
    piVar1 = (int *)FUN_1016d050(*(int *)(param_1 + 0x10));
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x100ef982. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (**(code **)(*piVar1 + 1000))();
      return uVar2;
    }
  }
  if (*(int *)(param_1 + 0x2c) < 1) {
    return 0;
  }
  uVar2 = FUN_100ac910(*(int *)(param_1 + 0x2c));
  return uVar2;
}



void __fastcall FUN_100ef9a0(int param_1)

{
  FUN_100ac910(*(undefined4 *)(param_1 + 0x10));
  return;
}



void __thiscall FUN_100ef9b0(int param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  
  fVar1 = param_3 - (*param_2 * *(float *)(param_1 + 0xf4) +
                    *(float *)(param_1 + 0xfc) * param_2[2] +
                    *(float *)(param_1 + 0xf8) * param_2[1]);
  if (fVar1 <= 0.0) {
    return;
  }
  param_4 = param_3 * *(float *)(PTR_DAT_10503500 + 0x10) * param_4;
  if (fVar1 < param_4) {
    param_4 = fVar1;
  }
  *(float *)(param_1 + 0xf4) = *param_2 * param_4 + *(float *)(param_1 + 0xf4);
  *(float *)(param_1 + 0xf8) = param_2[1] * param_4 + *(float *)(param_1 + 0xf8);
  *(float *)(param_1 + 0xfc) = param_4 * param_2[2] + *(float *)(param_1 + 0xfc);
  return;
}



void FUN_100efa40(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_100ef7d0();
  return;
}



void __thiscall FUN_100efa60(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x20) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = param_2[1];
  *(undefined4 *)(param_1 + 0x28) = param_2[2];
  FUN_100a8e80((undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)PTR_DAT_10503500;
  return;
}



void __thiscall FUN_100efaa0(int param_1,undefined4 *param_2)

{
  float fVar1;
  
  if (*(float *)(param_1 + 0x50) <= 0.0) {
    *(undefined4 *)(param_1 + 0x20) = *param_2;
    *(undefined4 *)(param_1 + 0x24) = param_2[1];
    *(undefined4 *)(param_1 + 0x28) = param_2[2];
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)PTR_DAT_10503500;
    return;
  }
  fVar1 = (*(float *)PTR_DAT_10503500 - *(float *)(param_1 + 0x50)) * *(float *)(param_1 + 0x4c);
  if (fVar1 <= 1.0) {
    if (fVar1 < 0.01) {
      fVar1 = 0.01;
    }
  }
  else {
    fVar1 = 1.0;
  }
  FUN_100a8f10(param_1 + 0x20,param_2,param_1 + 0x20,fVar1);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)PTR_DAT_10503500;
  return;
}



int __fastcall FUN_100efb30(undefined4 *param_1)

{
  int extraout_ECX;
  undefined4 extraout_EDX;
  
  param_1[1] = 0x2a;
  *param_1 = &PTR_FUN_103f3594;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0x27] = &PTR_LAB_103cf818;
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
  FUN_100ef870();
  *(undefined4 *)(extraout_ECX + 0x58) = extraout_EDX;
  *(char *)(extraout_ECX + 0x5c) = (char)extraout_EDX;
  return extraout_ECX;
}



undefined4 * __thiscall FUN_100efbf0(undefined4 *param_1,byte param_2)

{
  param_1[0x27] = &PTR_LAB_103cf818;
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



void __fastcall FUN_100efc50(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"game_newmap",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"hltv_cameraman",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"hltv_fixed",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"hltv_chase",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"hltv_message",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"hltv_title",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"hltv_status",0);
  FUN_100ef870();
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  DAT_1056c530 = (**(code **)(*DAT_105c6210 + 0x34))("tv_transmitall");
  return;
}



void __thiscall FUN_100efd30(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 auStack_68 [12];
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  bVar10 = *(int *)(DAT_1056c554 + 0x30) != 0;
  if (*(int *)(param_1 + 0x2c) == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x10) < 1) ||
     (piVar6 = (int *)FUN_1016d050(*(int *)(param_1 + 0x10)), piVar6 == (int *)0x0)) {
    if (*(int *)(param_1 + 0x2c) < 1) {
      return;
    }
    piVar6 = (int *)FUN_100ac910(*(int *)(param_1 + 0x2c));
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 1000))();
  }
  if (piVar6 == (int *)0x0) {
    return;
  }
  if ((*(char *)((int)piVar6 + 0x11f) == '\0') &&
     (cVar5 = (**(code **)(piVar6[2] + 0x20))(), cVar5 != '\0')) {
    return;
  }
  pfVar7 = (float *)(**(code **)(piVar6[1] + 4))();
  fStack_a0 = *pfVar7;
  fStack_9c = pfVar7[1];
  fStack_98 = pfVar7[2];
  pcVar1 = *(code **)(*DAT_1054c5f8 + 0x78);
  if (*(char *)((int)piVar6 + 0x11f) == '\0') {
    if ((*(byte *)(piVar6 + 0x32) & 2) == 0) {
      pfVar7 = (float *)(*pcVar1)();
    }
    else {
      iVar8 = (*pcVar1)();
      pfVar7 = (float *)(iVar8 + 0x3c);
    }
    fStack_a0 = *pfVar7 + fStack_a0;
  }
  else {
    iVar8 = (*pcVar1)();
    fStack_a0 = fStack_a0 + *(float *)(iVar8 + 0x60);
    pfVar7 = (float *)(iVar8 + 0x60);
  }
  iVar9 = 0;
  fStack_9c = pfVar7[1] + fStack_9c;
  iVar8 = *(int *)(param_1 + 0x30);
  fStack_98 = pfVar7[2] + fStack_98;
  if ((((0 < iVar8) && (iVar8 != *(int *)(param_1 + 0x2c))) && (bVar10)) &&
     (iVar9 = FUN_100ac910(iVar8), iVar9 != 0)) {
    cVar5 = (**(code **)(*(int *)(iVar9 + 8) + 0x20))();
    if ((cVar5 == '\0') || (*(char *)(iVar9 + 0x11f) != '\0')) {
      pfVar7 = (float *)(**(code **)(*(int *)(iVar9 + 4) + 4))();
      fStack_ac = *pfVar7;
      fStack_a8 = pfVar7[1];
      fStack_a4 = pfVar7[2];
      pcVar1 = *(code **)(*DAT_1054c5f8 + 0x78);
      if (*(char *)(iVar9 + 0x11f) == '\0') {
        if ((*(byte *)(iVar9 + 200) & 2) == 0) {
          pfVar7 = (float *)(*pcVar1)();
        }
        else {
          iVar8 = (*pcVar1)();
          pfVar7 = (float *)(iVar8 + 0x3c);
        }
        fStack_ac = *pfVar7 + fStack_ac;
      }
      else {
        iVar8 = (*pcVar1)();
        fStack_ac = fStack_ac + *(float *)(iVar8 + 0x60);
        pfVar7 = (float *)(iVar8 + 0x60);
      }
      fStack_a8 = pfVar7[1] + fStack_a8;
      fStack_a4 = pfVar7[2] + fStack_a4;
    }
    else {
      iVar9 = 0;
    }
  }
  fStack_84 = *(float *)(param_1 + 0x48);
  fStack_90 = *(float *)(param_1 + 0x20);
  fStack_80 = *(float *)(param_1 + 0x44);
  fStack_8c = *(float *)(param_1 + 0x24);
  uStack_88 = *(undefined4 *)(param_1 + 0x28);
  if (bVar10) {
    if (iVar9 == 0) {
      if ((*(int *)(param_1 + 0x30) == 0) || (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x2c)))
      {
        iVar8 = (**(code **)(*piVar6 + 0x248))();
        fStack_8c = *(float *)(iVar8 + 4);
        fStack_90 = 0.0;
        goto LAB_100effa9;
      }
      fVar2 = 0.0;
      fStack_80 = 0.0;
    }
    else {
      fStack_78 = fStack_ac - fStack_a0;
      fStack_74 = fStack_a8 - fStack_9c;
      fStack_70 = fStack_a4 - fStack_98;
      FUN_1034ad20(&fStack_78,&fStack_90);
LAB_100effa9:
      uStack_88 = 0;
      fVar2 = fStack_84;
    }
    if (*(char *)((int)piVar6 + 0x11f) != '\0') {
      fVar2 = 15.0;
    }
    fStack_90 = fVar2 + fStack_90;
    fStack_8c = fStack_80 + fStack_8c;
  }
  else {
    (**(code **)(*DAT_1054ca0c + 0x4c))(&fStack_90);
  }
  FUN_1034ac10(&fStack_90,&fStack_78);
  FUN_1034a2e0(&fStack_78);
  fVar2 = -*(float *)(param_1 + 0x3c);
  fStack_84 = fStack_78 * fVar2 + fStack_a0;
  fStack_80 = fStack_74 * fVar2 + fStack_9c;
  fStack_7c = fVar2 * fStack_70 + fStack_98;
  fStack_98 = fStack_98 + *(float *)(param_1 + 0x38);
  FUN_100466d0(0);
  FUN_1005f4f0(&fStack_a0,&fStack_84,&DAT_105082c0,&DAT_105082cc,0x200400b,piVar6,0,auStack_68);
  FUN_10046710();
  fVar4 = fStack_98;
  fVar3 = fStack_9c;
  fStack_6c = (fStack_54 - fStack_98) * (fStack_54 - fStack_98) +
              (fStack_58 - fStack_9c) * (fStack_58 - fStack_9c) +
              (fStack_5c - fStack_a0) * (fStack_5c - fStack_a0);
  fVar11 = SQRT(fStack_6c);
  fStack_9c = 0.0;
  fStack_98 = 0.0;
  uStack_94 = 0;
  fVar2 = *(float *)(PTR_DAT_10503500 + 0x10) * 32.0 + *(float *)(param_1 + 0x40);
  *(float *)(param_1 + 0x40) = fVar2;
  if (fVar11 <= fVar2) {
    fStack_84 = fStack_5c;
    fStack_80 = fStack_58;
    fStack_7c = fStack_54;
    *(float *)(param_1 + 0x40) = fVar11;
  }
  else {
    fVar2 = -fVar2;
    fStack_84 = fStack_78 * fVar2 + fStack_a0;
    fStack_80 = fStack_74 * fVar2 + fVar3;
    fStack_7c = fStack_70 * fVar2 + fVar4;
  }
  if (iVar9 == 0) {
    fStack_a0 = fVar11;
    FUN_100efa60(&fStack_90);
  }
  else {
    fStack_78 = (fStack_ac + fStack_a0) * 0.5 - fStack_84;
    fStack_74 = (fStack_a8 + fVar3) * 0.5 - fStack_80;
    fStack_70 = (fStack_a4 + fVar4) * 0.5 - fStack_7c;
    fStack_a0 = fVar11;
    FUN_1034ad20(&fStack_78,&fStack_ac);
    fStack_8c = fStack_a8;
    FUN_100a8e80(&fStack_90);
    if (fStack_90 <= 60.0) {
      fVar2 = -60.0;
      if (-60.0 <= fStack_90) {
        FUN_100efaa0(&fStack_90);
        goto LAB_100f01ea;
      }
    }
    else {
      fVar2 = 60.0;
    }
    fStack_90 = fVar2;
    FUN_100efaa0(&fStack_90);
  }
LAB_100f01ea:
  *(float *)(param_1 + 0x14) = fStack_84;
  *(float *)(param_1 + 0x18) = fStack_80;
  *(float *)(param_1 + 0x1c) = fStack_7c;
  *param_3 = *(undefined4 *)(param_1 + 0x20);
  param_3[1] = *(undefined4 *)(param_1 + 0x24);
  param_3[2] = *(undefined4 *)(param_1 + 0x28);
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  param_2[1] = *(undefined4 *)(param_1 + 0x18);
  param_2[2] = *(undefined4 *)(param_1 + 0x1c);
  return;
}



void __thiscall
FUN_100f0230(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  
  piVar1 = (int *)FUN_1016d050(*(undefined4 *)(param_1 + 0x2c));
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)piVar1 + 0x11f) != '\0') {
      FUN_100efd30(param_2,param_3,param_4);
      return;
    }
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x248))();
    *(undefined4 *)(param_1 + 0x20) = *puVar2;
    *(undefined4 *)(param_1 + 0x24) = puVar2[1];
    *(undefined4 *)(param_1 + 0x28) = puVar2[2];
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))();
    *(undefined4 *)(param_1 + 0x14) = *puVar2;
    *(undefined4 *)(param_1 + 0x18) = puVar2[1];
    *(undefined4 *)(param_1 + 0x1c) = puVar2[2];
    fVar5 = (float10)(**(code **)(*piVar1 + 0x464))();
    *(float *)(param_1 + 0x34) = (float)fVar5;
    if ((*(byte *)(piVar1 + 0x32) & 2) == 0) {
      pfVar4 = (float *)(**(code **)(*DAT_1054c5f8 + 0x78))();
    }
    else {
      iVar3 = (**(code **)(*DAT_1054c5f8 + 0x78))();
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
    (**(code **)(*piVar1 + 0x3a0))(param_2,param_3);
    iVar3 = FUN_10061550(0);
    if (iVar3 != 0) {
      FUN_1004c390();
    }
  }
  return;
}



void __thiscall
FUN_100f0350(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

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
      (piVar1 = (int *)FUN_100ac910(*(int *)(param_1 + 0x2c)), piVar1 != (int *)0x0)) &&
     (*(char *)((int)piVar1 + 0x11f) == '\0')) {
    pfVar2 = (float *)(**(code **)(*DAT_1054c5f8 + 0x78))();
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))();
    fStack_18 = (*pfVar2 + *pfVar3) - *(float *)(param_1 + 0x14);
    fStack_14 = (pfVar2[1] + pfVar3[1]) - *(float *)(param_1 + 0x18);
    fStack_10 = (pfVar2[2] + pfVar3[2]) - *(float *)(param_1 + 0x1c);
    FUN_1034ad20(&fStack_18,auStack_c);
    FUN_100efaa0(auStack_c);
  }
  return;
}



void FUN_100f0420(void)

{
  uint uVar1;
  int iVar2;
  
  if ((*(int *)(PTR_DAT_10503b84 + 0x10004) != 0) &&
     (uVar1 = (*(int *)(PTR_DAT_10503b84 + 0x10004) - (int)PTR_DAT_10503b84) + -4 >> 4,
     uVar1 = *(int *)(PTR_DAT_10503b84 + uVar1 * 0x10 + 8) << 0xc | uVar1, uVar1 != 0xffffffff)) {
    do {
      iVar2 = FUN_100489b0(uVar1);
      if (iVar2 != 0) {
        FUN_1004faf0();
      }
      if (*(int *)(PTR_DAT_10503b84 + ((uVar1 & 0xfff) + 1) * 0x10) == 0) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = (*(int *)(PTR_DAT_10503b84 + ((uVar1 & 0xfff) + 1) * 0x10) - (int)PTR_DAT_10503b84)
                + -4 >> 4;
        uVar1 = *(int *)(PTR_DAT_10503b84 + uVar1 * 0x10 + 8) << 0xc | uVar1;
      }
    } while (uVar1 != 0xffffffff);
  }
  return;
}



void __thiscall FUN_100f04b0(int param_1,int param_2)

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
     (piVar1 = (int *)FUN_1016d050(*(int *)(param_1 + 0x10)), piVar1 == (int *)0x0)) {
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x3e4))();
  }
  if (iVar2 == 6) {
    FUN_100efd30(local_c,&local_18,&param_2);
  }
  else {
    if ((*(int *)(param_1 + 0x10) < 1) ||
       (piVar1 = (int *)FUN_1016d050(*(int *)(param_1 + 0x10)), piVar1 == (int *)0x0)) {
      iVar2 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x3e4))();
    }
    if ((iVar2 == 5) &&
       (piVar1 = (int *)FUN_100ac910(*(undefined4 *)(param_1 + 0x2c)), piVar1 != (int *)0x0)) {
      puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x248))();
      local_18 = *puVar3;
      uStack_14 = puVar3[1];
      uStack_10 = puVar3[2];
      (**(code **)(*(int *)PTR_DAT_105131c4 + 0x2c))(&local_18);
    }
  }
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x50) = 0xbf800000;
  return;
}



void __thiscall FUN_100f0590(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  iVar4 = 1;
  if ((0 < iVar3) && (iVar3 <= *(int *)(PTR_DAT_10503500 + 0x14))) {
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
      iVar3 = *(int *)(PTR_DAT_10503500 + 0x14);
    }
    else if (*(int *)(PTR_DAT_10503500 + 0x14) < iVar3) {
      iVar3 = 1;
    }
  } while ((iVar3 != iVar4) &&
          ((piVar1 = (int *)FUN_1016d050(iVar3), piVar1 == (int *)0x0 ||
           (iVar2 = (**(code **)(*piVar1 + 0x3e4))(), iVar2 != 0))));
  FUN_100f04b0(iVar3);
  FUN_102dc590();
  return;
}



void FUN_100f0630(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 1;
  if (*(int *)(PTR_DAT_10503500 + 0x14) < 1) {
    return;
  }
  do {
    piVar1 = (int *)FUN_1016d050(iVar4);
    if (piVar1 != (int *)0x0) {
      uVar2 = FUN_1005df20();
      iVar3 = FUN_102da170(param_1,uVar2);
      if ((iVar3 == 0) &&
         ((iVar3 = (**(code **)(*piVar1 + 0x3e4))(), iVar3 == 0 ||
          (iVar3 = (**(code **)(*piVar1 + 0x130))(), iVar3 == 1)))) {
        FUN_100f04b0(iVar4);
        return;
      }
    }
    iVar4 = iVar4 + 1;
    if (*(int *)(PTR_DAT_10503500 + 0x14) < iVar4) {
      return;
    }
  } while( true );
}



uint FUN_100f06c0(void)

{
  char cVar1;
  
  if (DAT_1056c530 == 0) {
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x138))();
    return (uint)(cVar1 == '\0');
  }
  return CONCAT31((int3)((uint)*(int *)(DAT_1056c530 + 0x1c) >> 8),
                  *(int *)(*(int *)(DAT_1056c530 + 0x1c) + 0x30) == 0);
}



void __thiscall
FUN_100f06f0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float local_60;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_1c [24];
  
  if (DAT_1056c530 == 0) {
    cVar6 = (**(code **)(*DAT_1054ca0c + 0x138))();
    bVar7 = cVar6 == '\0';
  }
  else {
    bVar7 = *(int *)(*(int *)(DAT_1056c530 + 0x1c) + 0x30) == 0;
  }
  if (!bVar7) {
    local_60 = *(float *)(DAT_10590304 + 0x2c);
    fVar1 = local_60 * *(float *)(DAT_10590394 + 0x2c);
    FUN_1034ac50(param_1 + 0xa8,&local_34,&local_40,local_1c);
    if ((*(uint *)(param_1 + 0xc0) & 0x20000) != 0) {
      local_60 = local_60 * 0.5;
    }
    fVar2 = *(float *)(param_1 + 0xb4) * local_60;
    fVar3 = local_60 * *(float *)(param_1 + 0xb8);
    FUN_1034a2e0(&local_34);
    FUN_1034a2e0(&local_40);
    fVar4 = local_40 * fVar3 + local_34 * fVar2;
    fVar5 = local_30 * fVar2 + local_3c * fVar3;
    fVar2 = *(float *)(param_1 + 0xbc) * local_60 + local_38 * fVar3 + local_2c * fVar2;
    local_28 = fVar4;
    local_24 = fVar5;
    local_20 = fVar2;
    fVar8 = (float10)FUN_1034a2e0(&local_28);
    fVar9 = (float10)fVar1;
    if (fVar8 <= fVar9) {
      fVar11 = (float10)fVar5;
      fVar10 = (float10)fVar4;
      fVar12 = (float10)fVar2;
    }
    else {
      fVar8 = fVar9 / fVar8;
      fVar10 = (float10)fVar4 * fVar8;
      fVar11 = (float10)fVar5 * fVar8;
      fVar12 = (float10)fVar2 * fVar8;
      fVar8 = fVar9;
    }
    if (*(float *)(DAT_105902bc + 0x2c) <= 0.0) {
      *(float *)(param_1 + 0xf4) = (float)fVar10;
      *(float *)(param_1 + 0xf8) = (float)fVar11;
    }
    else {
      FUN_100ef9b0(&local_28,(float)fVar8,*(undefined4 *)(DAT_105902bc + 0x2c));
      fVar8 = (float10)SQRT(*(float *)(param_1 + 0xf4) * *(float *)(param_1 + 0xf4) +
                            *(float *)(param_1 + 0xf8) * *(float *)(param_1 + 0xf8) +
                            *(float *)(param_1 + 0xfc) * *(float *)(param_1 + 0xfc));
      if ((float10)1 <= fVar8) {
        fVar9 = (float10)fVar1 * (float10)0.25;
        if (fVar9 <= fVar8) {
          fVar9 = fVar8;
        }
        fVar12 = fVar8 - (float10)*(float *)(DAT_105905d4 + 0x2c) *
                         (float10)*(float *)(PTR_DAT_10503500 + 0x10) * fVar9;
        if (fVar12 < (float10)0) {
          fVar12 = (float10)0;
        }
        fVar12 = fVar12 / fVar8;
        *(float *)(param_1 + 0xf4) = (float)((float10)*(float *)(param_1 + 0xf4) * fVar12);
        *(float *)(param_1 + 0xf8) = (float)((float10)*(float *)(param_1 + 0xf8) * fVar12);
        fVar12 = fVar12 * (float10)*(float *)(param_1 + 0xfc);
      }
      else {
        fVar12 = (float10)0;
        *(float *)(param_1 + 0xf4) = (float)fVar12;
        *(float *)(param_1 + 0xf8) = (float)fVar12;
      }
    }
    *(float *)(param_1 + 0xfc) = (float)fVar12;
    fVar1 = *(float *)(PTR_DAT_10503500 + 0x10);
    *(float *)(param_1 + 0x14) = fVar1 * *(float *)(param_1 + 0xf4) + *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0xf8) * fVar1 + *(float *)(param_1 + 0x18);
    *(float *)(param_1 + 0x1c) = fVar1 * *(float *)(param_1 + 0xfc) + *(float *)(param_1 + 0x1c);
    (**(code **)(*DAT_1054ca0c + 0x4c))(param_1 + 0x20);
    if (*(float *)(DAT_105902bc + 0x2c) < 0.0) {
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



void __thiscall FUN_100f09f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x54) != '\0') {
    FUN_100f0420();
    *(undefined1 *)(param_1 + 0x54) = 0;
  }
  if ((0 < *(int *)(param_1 + 0x10)) &&
     (piVar2 = (int *)FUN_1016d050(*(int *)(param_1 + 0x10)), uVar1 = param_3, piVar2 != (int *)0x0)
     ) {
    (**(code **)(*piVar2 + 0x39c))(param_2,param_3,&param_3,&param_4,param_4);
    (**(code **)(*piVar2 + 0x3a0))(param_2,uVar1);
    return;
  }
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 3:
    FUN_100f0350(param_2,param_3,param_4);
    return;
  case 4:
    FUN_100f0230(param_2,param_3,param_4);
    return;
  case 5:
    FUN_100efd30(param_2,param_3,param_4);
    break;
  case 6:
    FUN_100f06f0(param_2,param_3,param_4);
    return;
  }
  return;
}



void __thiscall FUN_100f0ff0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  return;
}



void __thiscall FUN_100f1000(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



undefined * FUN_100f1010(int param_1)

{
  if (param_1 == -1) {
    param_1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  }
  return &DAT_1056c700 + param_1 * 0xa8;
}



void FUN_100f1100(void)

{
  FUN_1016c580("ResetHUD",&LAB_100f1040);
  FUN_1016c580("TransitionRestore",&LAB_100f10a0);
  FUN_1016c580("Spawn",&LAB_100f10d0);
  FUN_1016c580("SendAudio",&LAB_100f1070);
  return;
}



int __fastcall FUN_100f1160(int param_1)

{
  return param_1 + 0x1c;
}



int __fastcall FUN_100f1170(int param_1)

{
  return param_1 + 0x30;
}



void __fastcall FUN_100f1180(int param_1)

{
  uint local_4;
  
  if (((*(char *)(param_1 + 0x80) != '\0') && (*(char *)(param_1 + 0x81) == '\0')) &&
     (*(int *)(param_1 + 0x84) != 0)) {
    local_4 = (uint)(ushort)(short)*(char *)(param_1 + 0x82);
    (**(code **)(*DAT_105c5e3c + 500))(*(int *)(param_1 + 0x84),&local_4);
    *(undefined1 *)(param_1 + 0x81) = 1;
  }
  return;
}



void __thiscall
FUN_100f11e0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int unaff_ESI;
  int unaff_retaddr;
  
  if (*(char *)(param_1 + 0x80) != '\0') {
    (**(code **)(*DAT_105c5e3c + 0x44))(*(undefined4 *)(param_1 + 0x84));
    (**(code **)(*DAT_105c5e3c + 0x48))(*param_5);
    (**(code **)(*DAT_105c5e3c + 0x50))(unaff_ESI,unaff_retaddr);
    (**(code **)(*DAT_105c5e3c + 0x5c))((short)*(char *)(param_1 + 0x82),0);
    return;
  }
  if (*(int *)(param_1 + 0x88) != -1) {
    (**(code **)(*DAT_105c5e3c + 0x80))(*(int *)(param_1 + 0x88));
    (**(code **)(*DAT_105c5e3c + 0x28))(*param_5);
    (**(code **)(*DAT_105c5e3c + 0x188))
              (unaff_ESI,unaff_retaddr,param_2 + unaff_ESI,param_3 + unaff_retaddr,
               *(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),
               *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98));
  }
  return;
}



void __fastcall thunk_FUN_1010a350(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_101d53a0();
  (**(code **)(*piVar1 + 0x30))();
  FUN_1028c7f0();
  iVar3 = 0;
  iVar2 = FUN_100f1160();
  if (0 < *(int *)(iVar2 + 0xc)) {
    do {
      piVar1 = (int *)FUN_100f1160();
      (**(code **)(**(int **)(*piVar1 + iVar3 * 4) + 0x24))();
      iVar3 = iVar3 + 1;
      iVar2 = FUN_100f1160();
    } while (iVar3 < *(int *)(iVar2 + 0xc));
  }
  piVar1 = (int *)FUN_101d53a0();
  (**(code **)(*piVar1 + 0x30))();
  FUN_1028f280();
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  piVar1 = (int *)FUN_101d53a0();
                    // WARNING: Could not recover jumptable at 0x1010a3c7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0xa8))();
  return;
}



float10 __fastcall FUN_100f12e0(int param_1)

{
  return (float10)*(float *)(param_1 + 4);
}



void __thiscall FUN_100f12f0(undefined4 *param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 != '\0') {
    uVar1 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 8))(0);
    *param_1 = uVar1;
    (**(code **)(*DAT_1054ca0c + 0x1f8))();
    FUN_1010b8c0();
  }
  return;
}



void __fastcall FUN_100f1340(uint *param_1)

{
  int *piVar1;
  
  *param_1 = *param_1 & 0xffcfffff;
  piVar1 = (int *)FUN_101d53a0();
  (**(code **)(*piVar1 + 0xb0))();
  FUN_10109b10();
  return;
}



void FUN_100f1370(int param_1)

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
    uStack_14 = 0x100f1421;
    uVar2 = (**(code **)(*DAT_105c5e3c + 0x90))();
    uStack_14 = 0;
    *(undefined4 *)(param_1 + 0x88) = uVar2;
    uStack_18 = 0;
    iVar4 = param_1 + 0x40;
    (**(code **)(*DAT_105c5e3c + 0x78))(uVar2);
    puVar3 = &uStack_18;
    (**(code **)(*DAT_105c5e3c + 0x84))(*(undefined4 *)(param_1 + 0x88),&pcStack_10);
    *(float *)(param_1 + 0x8c) = ((float)*(int *)(param_1 + 0x9c) + 0.5) / (float)iVar4;
    *(float *)(param_1 + 0x90) = ((float)*(int *)(param_1 + 0xa4) + 0.5) / (float)(int)puVar3;
    *(float *)(param_1 + 0x94) = ((float)*(int *)(param_1 + 0xa0) - 0.5) / (float)iVar4;
    *(float *)(param_1 + 0x98) = ((float)*(int *)(param_1 + 0xa8) - 0.5) / (float)(int)puVar3;
    return;
  }
  pcStack_10 = "ClientScheme";
  uStack_14 = 0x100f1396;
  uStack_14 = (**(code **)(*DAT_105c5e4c + 0x14))();
  uStack_18 = 0x100f13a4;
  piVar1 = (int *)(**(code **)(*DAT_105c5e4c + 0x20))();
  uStack_18 = 1;
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x84) = uVar2;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  uVar2 = (**(code **)(*DAT_105c5e3c + 0x11c))(uVar2,(int)*(char *)(param_1 + 0x82));
  *(undefined4 *)(param_1 + 0xa0) = uVar2;
  uVar2 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0xa8) = uVar2;
  return;
}



undefined * FUN_100f14c0(void)

{
  return &DAT_105082d8;
}



int __fastcall FUN_100f14d0(int param_1)

{
  FUN_102daf40(param_1,0,0x40);
  FUN_102daf40(param_1 + 0x40,0,0x40);
  FUN_102daf40(param_1 + 0x8c,0,0x10);
  FUN_102daf40(param_1 + 0x9c,0,0x10);
  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  return param_1;
}



int __thiscall FUN_100f1540(int param_1,int param_2)

{
  if (param_1 != param_2) {
    FUN_102db010(param_1,param_2,0x40);
    FUN_102db010(param_1 + 0x40,param_2 + 0x40,0x40);
    FUN_102daf70(param_1 + 0x8c,param_2 + 0x8c,0x10);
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



void __thiscall FUN_100f15f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100f11e0(param_2,param_3,*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c),
               *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4),param_4);
  return;
}



void __thiscall
FUN_100f1630(int param_1,int param_2,int param_3,float param_4,undefined4 param_5,undefined4 param_6
            ,uint param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float unaff_EBX;
  int iVar8;
  int iVar9;
  int unaff_retaddr;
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
  float fStack_c;
  int iStack_4;
  
  iVar5 = param_2;
  if ((*(char *)(param_1 + 0x80) == '\0') && (*(int *)(param_1 + 0x88) != -1)) {
    fVar2 = (float)(*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4));
    fVar1 = 0.0;
    if (0.0 < fVar2) {
      fVar1 = (float)(int)param_7 / fVar2;
    }
    (**(code **)(*DAT_105c5e3c + 0x28))(param_10);
    (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x88));
    param_8 = 0.0;
    iVar9 = 0;
    do {
      param_2 = iStack_4;
      if ((iVar9 == 0) || (iVar9 == 2)) {
        param_5 = param_4;
        uVar6 = param_7;
      }
      else {
        param_5 = 1.0 - (param_4 + param_4);
        if (param_5 <= 0.0) {
          param_5 = 0.0;
        }
        uVar6 = param_3 + param_7 * -2;
        uVar6 = ((int)uVar6 < 0) - 1 & uVar6;
      }
      fVar2 = (float)unaff_retaddr;
      iVar8 = 0;
      fStack_40 = 0.0;
      while( true ) {
        if ((iVar8 == 0) || (iVar8 == 2)) {
          fVar3 = unaff_EBX;
          fVar4 = fVar1;
        }
        else {
          fVar3 = 1.0 - (unaff_EBX + unaff_EBX);
          if (fVar3 <= 0.0) {
            fVar3 = 0.0;
          }
          uVar7 = iVar5 + (int)fVar1 * -2;
          fVar4 = (float)(((int)uVar7 < 0) - 1 & uVar7);
        }
        fVar3 = fVar3 + fStack_40;
        fStack_1c = param_5 + param_8;
        fStack_48 = (float)param_2;
        fStack_38 = fStack_48 + (float)(int)fVar4;
        fStack_44 = fVar2;
        fStack_3c = param_8;
        fStack_34 = fVar2;
        fStack_30 = fVar3;
        fStack_2c = param_8;
        fStack_28 = fStack_38;
        fStack_24 = fVar2 + (float)(int)uVar6;
        fStack_20 = fVar3;
        fStack_18 = fStack_48;
        fStack_14 = fVar2 + (float)(int)uVar6;
        fStack_10 = fStack_40;
        fStack_c = fStack_1c;
        (**(code **)(*DAT_105c5e3c + 0x18c))(4,&fStack_48,0);
        param_2 = FUN_10362b70();
        iVar8 = iVar8 + 1;
        if (2 < iVar8) break;
        fStack_40 = fVar3;
      }
      unaff_retaddr = FUN_10362b70();
      param_8 = param_5 + param_8;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    (**(code **)(*DAT_105c5e3c + 0x80))(0);
  }
  return;
}



bool __thiscall FUN_100f1950(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  if (*(char *)(param_1 + 0xa4) == '\0') {
    return true;
  }
  piVar1 = (int *)FUN_1005dfb0(*(undefined4 *)(param_1 + 0xa0));
  if (piVar1 == (int *)0x0) {
    return true;
  }
  uVar4 = piVar1[0x3d5];
  if (*(uint *)(DAT_1056c6d4 + 0x30) != 0) {
    uVar4 = *(uint *)(DAT_1056c6d4 + 0x30);
  }
  piVar2 = (int *)FUN_101d53a0();
  fVar5 = (float10)(**(code **)(*piVar2 + 0xb8))();
  if ((((fVar5 == (float10)0.0) && ((uVar4 & 4) == 0)) &&
      (((param_2 & 0x10) == 0 || (iVar3 = (**(code **)(*piVar1 + 0x1c4))(), 0 < iVar3)))) &&
     (((param_2 & 0x20) == 0 || ((char)piVar1[0x3e2] != '\0')))) {
    return (uVar4 & param_2) != 0;
  }
  return true;
}



void FUN_100f1a00(int *param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  
  if (*param_1 != 2) {
                    // WARNING: Could not recover jumptable at 0x100f1a13. Too many branches
                    // WARNING: Treating indirect jump as call
    Msg();
    return;
  }
  piVar1 = (int *)FUN_101d53a0();
  puVar2 = &DAT_103b65cf;
  if (1 < *param_1) {
    puVar2 = (undefined1 *)param_1[0x103];
  }
  (**(code **)(*piVar1 + 0x30))(puVar2);
  FUN_1028f2a0(puVar2);
  return;
}



undefined2 * __thiscall FUN_100f1a50(int param_1,ushort param_2)

{
  if ((DAT_1056c87c & 1) == 0) {
    DAT_1056c87c = DAT_1056c87c | 1;
    DAT_1056c874 = 0xffff;
    DAT_1056c876 = 0xffff;
    DAT_1056c878 = 0xffff;
    DAT_1056c87a = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1056c874;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



void __thiscall FUN_100f1ab0(int param_1,int *param_2)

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



void __fastcall FUN_100f1b50(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar1 * 4) + 0x1c))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x28));
  }
  return;
}



void __fastcall FUN_100f1b80(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar1 * 4) + 0x14))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x28));
  }
  FUN_1010a350();
  return;
}



undefined4 __thiscall FUN_100f1bb0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar3 * 4) + 0x2c))(param_2);
      iVar2 = FUN_102da170(uVar1);
      if (iVar2 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar3 * 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x28));
  }
  DevWarning(1,"[%d] Could not find Hud Element: %s\n",*(undefined4 *)(param_1 + 0xa0),param_2);
  return 0;
}



void __fastcall FUN_100f1c10(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar1 * 4) + 0x48))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x28));
  }
  return;
}



void __thiscall FUN_100f1c40(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_1[3];
  if (0 < iVar1) {
    if (param_2 != iVar1 + -1) {
      *(undefined4 *)(*param_1 + param_2 * 4) = *(undefined4 *)(*param_1 + -4 + iVar1 * 4);
    }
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



ushort * __thiscall
FUN_100f1cf0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_1056c87c & 1) == 0) {
        DAT_1056c87c = DAT_1056c87c | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1056c874;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1056c87c & 1) == 0) {
        DAT_1056c87c = DAT_1056c87c | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1056c874;
        uVar1 = DAT_1056c874;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



undefined4 __thiscall FUN_100f1e00(int param_1,int param_2)

{
  if ((DAT_1056c890 & 1) == 0) {
    DAT_1056c890 = DAT_1056c890 | 1;
    DAT_1056c880 = 0xffffffff;
    DAT_1056c884 = 0xffffffff;
    DAT_1056c888 = 0xffffffff;
    DAT_1056c88c = 1;
  }
  if (param_2 == -1) {
    return DAT_1056c888;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_100f1e50(int param_1,int param_2)

{
  if ((DAT_1056c890 & 1) == 0) {
    DAT_1056c890 = DAT_1056c890 | 1;
    DAT_1056c880 = 0xffffffff;
    DAT_1056c884 = 0xffffffff;
    DAT_1056c888 = 0xffffffff;
    DAT_1056c88c = 1;
  }
  if (param_2 == -1) {
    return DAT_1056c880;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_100f1ea0(int param_1,int param_2)

{
  if ((DAT_1056c890 & 1) == 0) {
    DAT_1056c890 = DAT_1056c890 | 1;
    DAT_1056c880 = 0xffffffff;
    DAT_1056c884 = 0xffffffff;
    DAT_1056c888 = 0xffffffff;
    DAT_1056c88c = 1;
  }
  if (param_2 == -1) {
    return DAT_1056c884;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_100f1ef0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_1056c890 & 1) == 0) {
        DAT_1056c890 = DAT_1056c890 | 1;
        DAT_1056c880 = -1;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1056c880;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1056c890 & 1) == 0) {
        DAT_1056c890 = DAT_1056c890 | 1;
        DAT_1056c880 = -1;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1056c880;
        iVar1 = DAT_1056c880;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



void __thiscall FUN_100f1fe0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100f1a50(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100f1a50(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100f1a50(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100f1a50(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100f1a50(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100f1a50(param_2);
    psVar4 = (short *)FUN_100f1a50(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100f1a50(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_100f1a50(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



undefined4 __thiscall FUN_100f20d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_100f1e00(param_2);
  if ((DAT_1056c890 & 1) == 0) {
    DAT_1056c890 = DAT_1056c890 | 1;
    DAT_1056c880 = -1;
    DAT_1056c884 = 0xffffffff;
    DAT_1056c888 = 0xffffffff;
    DAT_1056c88c = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x1056c8,DAT_1056c880 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_100f2140(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_100f1ea0(param_2);
  if ((DAT_1056c890 & 1) == 0) {
    DAT_1056c890 = DAT_1056c890 | 1;
    DAT_1056c880 = 0xffffffff;
    DAT_1056c884 = 0xffffffff;
    DAT_1056c888 = 0xffffffff;
    DAT_1056c88c = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_1056c880;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_1056c890 & 1) == 0) {
    DAT_1056c890 = DAT_1056c890 | 1;
    DAT_1056c880 = 0xffffffff;
    DAT_1056c884 = 0xffffffff;
    DAT_1056c888 = 0xffffffff;
    DAT_1056c88c = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_1056c880;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_100f1e50(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_100f1e00(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_100f20d0(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_100f1e00(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_100f1e00(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_100f2270(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_1056c890 & 1) == 0) {
    DAT_1056c890 = DAT_1056c890 | 1;
    DAT_1056c880 = 0xffffffff;
    DAT_1056c884 = 0xffffffff;
    DAT_1056c888 = 0xffffffff;
    DAT_1056c88c = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_1056c880;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_100f1ea0(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_100f1ea0(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_100f1ea0(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_100f1e00(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_100f1e00(param_2);
    iVar4 = FUN_100f1ea0(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_100f1e00(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_100f1e00(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __thiscall FUN_100f2370(undefined4 *param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = 0x2a;
  *param_1 = &PTR_FUN_103f377c;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[6] = param_2;
  param_1[5] = 0xffffffff;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  return;
}



ushort __thiscall FUN_100f23c0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_1056c87c & 1) == 0) {
        DAT_1056c87c = DAT_1056c87c | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_1056c874;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_1056c87c & 1) == 0) {
        DAT_1056c87c = DAT_1056c87c | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_1056c874;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



int __thiscall FUN_100f24c0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_1056c890 & 1) == 0) {
        DAT_1056c890 = DAT_1056c890 | 1;
        DAT_1056c880 = -1;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_1056c880;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_1056c890 & 1) == 0) {
        DAT_1056c890 = DAT_1056c890 | 1;
        DAT_1056c880 = -1;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_1056c880;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_100f25b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_100f1e50(iVar1), iVar2 != iVar1)))) {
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



void __fastcall FUN_100f2640(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1056c890;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056c880 = -1;
      DAT_1056c884 = 0xffffffff;
      DAT_1056c888 = 0xffffffff;
      DAT_1056c88c = 1;
      DAT_1056c890 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_1056c880;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056c880 = -1;
      DAT_1056c884 = 0xffffffff;
      DAT_1056c888 = 0xffffffff;
      DAT_1056c88c = 1;
      DAT_1056c890 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_1056c880;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_100f26e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_100f1ea0(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_100f1e00(param_2);
    uVar5 = DAT_1056c890;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c880 = -1;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
        DAT_1056c890 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_1056c880;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c880 = -1;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
        DAT_1056c890 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_1056c880;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c880 = -1;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
        DAT_1056c890 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_100f1ea0(param_2);
    uVar5 = DAT_1056c890;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c880 = -1;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
        DAT_1056c890 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1056c880;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c880 = -1;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
        DAT_1056c890 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_1056c880;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



int __thiscall FUN_100f2870(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1016cb60((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar2 = (param_1[3] - param_2) + -1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 4;
    FUN_102dafa0(iVar1 + 4,iVar1,iVar2 * 4);
  }
  return param_2;
}



void __fastcall FUN_100f28d0(int param_1)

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
         (puVar3 = (ushort *)FUN_100f1a50(uVar2), *puVar3 != uVar2)) {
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



void __thiscall FUN_100f29a0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_100f1a50(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_100f1a50(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_100f1a50(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_100f1a50(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_100f1a50(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_100f1a50(param_2);
    iVar3 = FUN_100f1a50(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_100f1a50(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_100f1a50(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_100f2aa0(int param_1,uint param_2)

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
      if ((DAT_1056c87c & 1) == 0) {
        DAT_1056c87c = DAT_1056c87c | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_1056c874;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1056c87c & 1) == 0) {
        DAT_1056c87c = DAT_1056c87c | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_1056c874;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1056c87c & 1) == 0) {
        DAT_1056c87c = DAT_1056c87c | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_1056c874;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1056c87c & 1) == 0) {
        DAT_1056c87c = DAT_1056c87c | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1056c874;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_1056c87c & 1) == 0) {
        DAT_1056c87c = DAT_1056c87c | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1056c874;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1056c87c & 1) == 0) {
        DAT_1056c87c = DAT_1056c87c | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_1056c874;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_1056c87c & 1) == 0) {
          DAT_1056c87c = DAT_1056c87c | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1056c874;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_1056c87c & 1) == 0) {
          DAT_1056c87c = DAT_1056c87c | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1056c874;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_100f2ec0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_1056c87c & 1) == 0) {
            DAT_1056c87c = DAT_1056c87c | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_1056c874;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_1056c87c & 1) == 0) {
            DAT_1056c87c = DAT_1056c87c | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_1056c874;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_100f1fe0(uVar8);
            if ((DAT_1056c87c & 1) == 0) {
              DAT_1056c87c = DAT_1056c87c | 1;
              DAT_1056c874 = 0xffff;
              DAT_1056c876 = 0xffff;
              DAT_1056c878 = 0xffff;
              DAT_1056c87a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1056c874;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_1056c87c & 1) == 0) {
              DAT_1056c87c = DAT_1056c87c | 1;
              DAT_1056c874 = 0xffff;
              DAT_1056c876 = 0xffff;
              DAT_1056c878 = 0xffff;
              DAT_1056c87a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1056c874;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100f29a0(uVar6);
        }
      }
      else {
        if ((DAT_1056c87c & 1) == 0) {
          DAT_1056c87c = DAT_1056c87c | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_1056c874;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_1056c87c & 1) == 0) {
          DAT_1056c87c = DAT_1056c87c | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1056c874;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_100f2ec0;
        if ((DAT_1056c87c & 1) == 0) {
          DAT_1056c87c = DAT_1056c87c | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_1056c874;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_1056c87c & 1) == 0) {
          DAT_1056c87c = DAT_1056c87c | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_1056c874;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_100f29a0(uVar8);
          if ((DAT_1056c87c & 1) == 0) {
            DAT_1056c87c = DAT_1056c87c | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1056c874;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_1056c87c & 1) == 0) {
            DAT_1056c87c = DAT_1056c87c | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1056c874;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_100f1fe0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_100f3080(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1056c890 & 1) == 0) {
        DAT_1056c890 = DAT_1056c890 | 1;
        DAT_1056c880 = 0xffffffff;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1056c880;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_1056c890 & 1) == 0) {
        DAT_1056c890 = DAT_1056c890 | 1;
        DAT_1056c880 = 0xffffffff;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_1056c880;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1056c890 & 1) == 0) {
        DAT_1056c890 = DAT_1056c890 | 1;
        DAT_1056c880 = 0xffffffff;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1056c880;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_1056c890 & 1) == 0) {
        DAT_1056c890 = DAT_1056c890 | 1;
        DAT_1056c880 = 0xffffffff;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1056c880;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_1056c890 & 1) == 0) {
        DAT_1056c890 = DAT_1056c890 | 1;
        DAT_1056c880 = 0xffffffff;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1056c880;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_1056c890 & 1) == 0) {
        DAT_1056c890 = DAT_1056c890 | 1;
        DAT_1056c880 = 0xffffffff;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_1056c880;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_1056c890 & 1) == 0) {
          DAT_1056c890 = DAT_1056c890 | 1;
          DAT_1056c880 = 0xffffffff;
          DAT_1056c884 = 0xffffffff;
          DAT_1056c888 = 0xffffffff;
          DAT_1056c88c = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1056c880;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_1056c890 & 1) == 0) {
          DAT_1056c890 = DAT_1056c890 | 1;
          DAT_1056c880 = 0xffffffff;
          DAT_1056c884 = 0xffffffff;
          DAT_1056c888 = 0xffffffff;
          DAT_1056c88c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1056c880;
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
          if ((DAT_1056c890 & 1) == 0) {
            DAT_1056c890 = DAT_1056c890 | 1;
            DAT_1056c880 = 0xffffffff;
            DAT_1056c884 = 0xffffffff;
            DAT_1056c888 = 0xffffffff;
            DAT_1056c88c = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1056c880;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_1056c890 & 1) == 0) {
            DAT_1056c890 = DAT_1056c890 | 1;
            DAT_1056c880 = 0xffffffff;
            DAT_1056c884 = 0xffffffff;
            DAT_1056c888 = 0xffffffff;
            DAT_1056c88c = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_1056c880;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_100f2140(iVar1);
            if ((DAT_1056c890 & 1) == 0) {
              DAT_1056c890 = DAT_1056c890 | 1;
              DAT_1056c880 = 0xffffffff;
              DAT_1056c884 = 0xffffffff;
              DAT_1056c888 = 0xffffffff;
              DAT_1056c88c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1056c880;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1056c890 & 1) == 0) {
              DAT_1056c890 = DAT_1056c890 | 1;
              DAT_1056c880 = 0xffffffff;
              DAT_1056c884 = 0xffffffff;
              DAT_1056c888 = 0xffffffff;
              DAT_1056c88c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1056c880;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_100f2270(iVar5);
        }
      }
      else {
        if ((DAT_1056c890 & 1) == 0) {
          DAT_1056c890 = DAT_1056c890 | 1;
          DAT_1056c880 = 0xffffffff;
          DAT_1056c884 = 0xffffffff;
          DAT_1056c888 = 0xffffffff;
          DAT_1056c88c = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_1056c880;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_1056c890 & 1) == 0) {
          DAT_1056c890 = DAT_1056c890 | 1;
          DAT_1056c880 = 0xffffffff;
          DAT_1056c884 = 0xffffffff;
          DAT_1056c888 = 0xffffffff;
          DAT_1056c88c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1056c880;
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
          cVar2 = FUN_100f20d0(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_100f2270(iVar1);
            if ((DAT_1056c890 & 1) == 0) {
              DAT_1056c890 = DAT_1056c890 | 1;
              DAT_1056c880 = 0xffffffff;
              DAT_1056c884 = 0xffffffff;
              DAT_1056c888 = 0xffffffff;
              DAT_1056c88c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1056c880;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1056c890 & 1) == 0) {
              DAT_1056c890 = DAT_1056c890 | 1;
              DAT_1056c880 = 0xffffffff;
              DAT_1056c884 = 0xffffffff;
              DAT_1056c888 = 0xffffffff;
              DAT_1056c88c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1056c880;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_100f2140(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __fastcall FUN_100f35c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_10109a60();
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
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (-1 < *(int *)(param_1 + 0x38)) {
    if (*(int *)(param_1 + 0x30) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x30));
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x30);
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if (iVar2 == 0) {
    DAT_105082d8 = 0;
  }
  return;
}



void __fastcall FUN_100f3670(int param_1)

{
  FUN_100f25b0();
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



void __thiscall FUN_100f36d0(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_100f2aa0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_100f2aa0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_100f2aa0(param_2);
  return;
}



void __thiscall FUN_100f3740(int param_1,uint param_2)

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
    uVar3 = DAT_1056c87c;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
        DAT_1056c87c = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_1056c874;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
        DAT_1056c87c = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_1056c874;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
        DAT_1056c87c = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_1056c874;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
          DAT_1056c87c = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_1056c874;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
          DAT_1056c87c = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1056c874;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100f1fe0(uVar10);
          if ((DAT_1056c87c & 1) == 0) {
            DAT_1056c87c = DAT_1056c87c | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_1056c874;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1056c87c & 1) == 0) {
            DAT_1056c87c = DAT_1056c87c | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_1056c874;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_1056c87c;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
          DAT_1056c87c = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_1056c874;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
          DAT_1056c87c = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_1056c874;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
            DAT_1056c87c = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_1056c874;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
            DAT_1056c87c = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_1056c874;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_100f3a8d;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_1056c87c;
          }
        }
        else {
LAB_100f3a8d:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
            DAT_1056c87c = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_1056c874;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
            DAT_1056c87c = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_1056c874;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_1056c87c = uVar3 | 1;
              DAT_1056c874 = 0xffff;
              DAT_1056c876 = 0xffff;
              DAT_1056c878 = 0xffff;
              DAT_1056c87a = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_1056c874;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_100f29a0(uVar9);
            if ((DAT_1056c87c & 1) == 0) {
              DAT_1056c87c = DAT_1056c87c | 1;
              DAT_1056c874 = 0xffff;
              DAT_1056c876 = 0xffff;
              DAT_1056c878 = 0xffff;
              DAT_1056c87a = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_1056c874;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_1056c87c & 1) == 0) {
              DAT_1056c87c = DAT_1056c87c | 1;
              DAT_1056c874 = 0xffff;
              DAT_1056c876 = 0xffff;
              DAT_1056c878 = 0xffff;
              DAT_1056c87a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_1056c874;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_1056c87c;
          }
          if ((uVar3 & 1) == 0) {
            DAT_1056c87c = uVar3 | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_1056c874;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_1056c87c & 1) == 0) {
            DAT_1056c87c = DAT_1056c87c | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_1056c874;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_100f1fe0(uVar10);
LAB_100f413d:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_1056c87c;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
          DAT_1056c87c = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_1056c874;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
          DAT_1056c87c = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1056c874;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100f29a0(uVar10);
          if ((DAT_1056c87c & 1) == 0) {
            DAT_1056c87c = DAT_1056c87c | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_1056c874;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1056c87c & 1) == 0) {
            DAT_1056c87c = DAT_1056c87c | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_1056c874;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_1056c87c;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
          DAT_1056c87c = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_1056c874;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
          DAT_1056c87c = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_1056c874;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_100f3f19:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
            DAT_1056c87c = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_1056c874;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
            DAT_1056c87c = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_1056c874;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_1056c87c = uVar3 | 1;
              DAT_1056c874 = 0xffff;
              DAT_1056c876 = 0xffff;
              DAT_1056c878 = 0xffff;
              DAT_1056c87a = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_1056c874;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_100f1fe0(uVar9);
            if ((DAT_1056c87c & 1) == 0) {
              DAT_1056c87c = DAT_1056c87c | 1;
              DAT_1056c874 = 0xffff;
              DAT_1056c876 = 0xffff;
              DAT_1056c878 = 0xffff;
              DAT_1056c87a = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_1056c874;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_1056c87c & 1) == 0) {
              DAT_1056c87c = DAT_1056c87c | 1;
              DAT_1056c874 = 0xffff;
              DAT_1056c876 = 0xffff;
              DAT_1056c878 = 0xffff;
              DAT_1056c87a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_1056c874;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_1056c87c;
          }
          if ((uVar3 & 1) == 0) {
            DAT_1056c87c = uVar3 | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_1056c874;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_1056c87c & 1) == 0) {
            DAT_1056c87c = DAT_1056c87c | 1;
            DAT_1056c874 = 0xffff;
            DAT_1056c876 = 0xffff;
            DAT_1056c878 = 0xffff;
            DAT_1056c87a = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_1056c874;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_100f29a0(uVar10);
          goto LAB_100f413d;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
          DAT_1056c87c = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_1056c874;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1056c874 = 0xffff;
          DAT_1056c876 = 0xffff;
          DAT_1056c878 = 0xffff;
          DAT_1056c87a = 1;
          DAT_1056c87c = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_1056c874;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_100f3f19;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_1056c87c;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_100f4180(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100f3080(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_100f3080(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_100f3080(param_2);
  return;
}



void __fastcall FUN_100f41f0(undefined4 *param_1)

{
  undefined4 *puStack_4;
  
  *param_1 = &PTR_FUN_103f377c;
  puStack_4 = param_1;
  if (*(char *)(param_1 + 7) != '\0') {
    (**(code **)(*DAT_1054ca0c + 0x1f8))();
    puStack_4 = param_1;
    FUN_1004af20(&puStack_4);
    puStack_4 = (undefined4 *)___RTDynamicCast(param_1,0,&PTR_PTR_104fb034,&PTR_PTR_104fb0bc,0);
    FUN_1004af20(&puStack_4);
  }
  FUN_100918b0();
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



void __fastcall FUN_100f42a0(int param_1)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar4 * 4) + 0x18))();
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x28));
  }
  uVar1 = *(ushort *)(param_1 + 0x92);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      puVar2 = *(undefined1 **)((uVar3 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x84));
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



void __thiscall FUN_100f4330(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  piVar1 = param_2;
  param_2[5] = iVar2;
  FUN_10231af0(*(undefined4 *)(param_1 + 0x28),&param_2);
  param_2 = (int *)___RTDynamicCast(piVar1,0,&PTR_PTR_104fb034,&PTR_PTR_104fb0bc,0);
  if (param_2 == (int *)0x0) {
    uVar3 = (**(code **)(*piVar1 + 0x2c))();
    Error("All hud elements must derive from vgui::Panel * (%s)\n",uVar3);
  }
  FUN_10231af0(*(undefined4 *)(param_1 + 0x3c),&param_2);
  (**(code **)(*piVar1 + 0xc))(param_1);
  *(undefined1 *)(piVar1 + 7) = 1;
  return;
}



void __thiscall FUN_100f43c0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_100f2870(param_1[3]);
  *(undefined4 *)(*param_1 + iVar4 * 4) = *param_2;
  while( true ) {
    if (iVar4 == 0) {
      return;
    }
    iVar5 = (iVar4 + 1) / 2 + -1;
    cVar3 = (*(code *)param_1[5])(*param_1 + iVar4 * 4,*param_1 + iVar5 * 4);
    if (cVar3 != '\0') break;
    iVar1 = *param_1;
    uVar2 = *(undefined4 *)(iVar1 + iVar5 * 4);
    *(undefined4 *)(iVar1 + iVar5 * 4) = *(undefined4 *)(iVar1 + iVar4 * 4);
    *(undefined4 *)(*param_1 + iVar4 * 4) = uVar2;
    iVar4 = iVar5;
  }
  return;
}



void __fastcall FUN_100f4420(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100f2640();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_100f26e0(iVar1);
    } while (iVar1 != -1);
  }
  FUN_100f25b0();
  return;
}



void __thiscall FUN_100f4470(int param_1,uint param_2)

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
  psVar4 = (short *)FUN_100f1a50(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_100f1a50(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_100f1a50(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_1056c87c;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
        DAT_1056c87c = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_1056c874;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_1056c874 = 0xffff;
        DAT_1056c876 = 0xffff;
        DAT_1056c878 = 0xffff;
        DAT_1056c87a = 1;
        DAT_1056c87c = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_1056c874;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_100f1a50(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_100f1a50(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_100f1a50(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_100f1a50(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_100f1a50(uVar12);
    psVar4 = (short *)FUN_100f1a50(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_100f1a50(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_100f1a50(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_100f1a50(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_100f1a50(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_100f1a50(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_100f1a50(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_100f1a50(uVar3);
      psVar4 = (short *)FUN_100f1a50(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_100f1a50(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_100f1a50(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_100f1a50(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_100f1a50(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_100f1a50(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_100f1a50(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_100f1a50(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_100f3740(param_2);
  }
  return;
}



void FUN_100f4740(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (0 < iVar2) {
    iVar1 = 0;
    do {
      FUN_10046ec0(*(undefined4 *)(iVar1 + 0x14 + *(int *)(param_1 + 4)));
      iVar1 = iVar1 + 0x18;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_100f4420();
  return;
}



undefined4 __thiscall FUN_100f4780(int param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_8 [2];
  
  local_8[0] = param_2;
  sVar2 = FUN_100f23c0(local_8);
  if (sVar2 != -1) {
    local_8[0] = param_2;
    uVar3 = FUN_100f23c0(local_8);
    puVar1 = *(undefined1 **)((uVar3 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x84));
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
      FUN_100f43c0(&param_3);
      return 1;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_100f4830(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  short sVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_8 [2];
  
  local_8[0] = param_2;
  sVar2 = FUN_100f23c0(local_8);
  if (sVar2 != -1) {
    local_8[0] = param_2;
    uVar3 = FUN_100f23c0(local_8);
    pcVar1 = *(char **)((uVar3 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x84));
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
            FUN_100f1c40(iVar5);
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



uint __thiscall FUN_100f48e0(int param_1,int *param_2,undefined4 param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8 [2];
  
  local_8[0] = param_3;
  pcVar1 = (char *)FUN_100f23c0(local_8);
  if ((short)pcVar1 != -1) {
    local_8[0] = param_3;
    uVar2 = FUN_100f23c0(local_8);
    pcVar1 = *(char **)((uVar2 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x84));
    if (pcVar1 != (char *)0x0) {
      if (*pcVar1 == '\0') {
        if (*(int *)(pcVar1 + 0x10) == 0) goto LAB_100f4908;
        if (param_2 != (int *)0x0) {
          if ((int *)**(int **)(pcVar1 + 4) != param_2) {
            iVar3 = (**(code **)(*(int *)**(int **)(pcVar1 + 4) + 0x44))();
            iVar4 = (**(code **)(*param_2 + 0x44))();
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
LAB_100f4908:
  return (uint)pcVar1 & 0xffffff00;
}



undefined4 __thiscall FUN_100f4990(int param_1,int param_2)

{
  int iVar1;
  int local_8 [2];
  
  if (param_2 != 0) {
    local_8[0] = param_2;
    iVar1 = FUN_100f24c0(local_8);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(int *)(param_1 + 8) + 0x14 + iVar1 * 0x18);
    }
  }
  return 0;
}



undefined4 __thiscall FUN_100f49d0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100f1cf0(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_100f36d0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



int __thiscall FUN_100f4a40(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100f1ef0(param_2,&local_4,&param_2);
  iVar3 = FUN_102826e0();
  FUN_100f4180(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



bool __fastcall FUN_100f4aa0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  
  cVar3 = FUN_100f1950(*(undefined4 *)(param_1 + 0x10));
  bVar5 = cVar3 == '\0';
  if (bVar5) {
    iVar1 = *(int *)(param_1 + 0x2c);
    iVar4 = 0;
    if (0 < iVar1) {
      while( true ) {
        iVar2 = *(int *)(param_1 + 0x20);
        (**(code **)(*DAT_1054ca0c + 0x1f8))();
        cVar3 = FUN_100f48e0(param_1,*(undefined4 *)(iVar2 + iVar4 * 4));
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



void __fastcall FUN_100f4b20(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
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
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x48) == 0) {
    *(undefined1 **)(param_1 + 0x48) = &LAB_10004c90;
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined2 *)(param_1 + 0x90) = 0xffff;
  *(undefined2 *)(param_1 + 0x94) = 0xffff;
  *(undefined2 *)(param_1 + 0x92) = 0;
  *(undefined2 *)(param_1 + 0x96) = 0xffff;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x84);
  if (*(int *)(param_1 + 0x80) == 0) {
    *(undefined1 **)(param_1 + 0x80) = &LAB_103231a0;
  }
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9c) = 0xbf800000;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  return;
}



void __fastcall FUN_100f4c00(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18) + -1;
  if (-1 < iVar1) {
    iVar2 = iVar1 * 0x18;
    do {
      FUN_102e4710(*(undefined4 *)(iVar2 + 0x14 + *(int *)(param_1 + 8)));
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + -0x18;
    } while (-1 < iVar1);
  }
  FUN_100f4420();
  FUN_100f4420();
  FUN_100f25b0();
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



void __fastcall FUN_100f4cb0(int param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x92);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    iVar4 = (uVar2 & 0xffff) * 0x10;
    sVar3 = (short)uVar2;
    iVar1 = *(int *)(iVar4 + 0xc + *(int *)(param_1 + 0x84));
    if (sVar3 != -1) {
      FUN_100f4470(uVar2 & 0xffff);
      *(short *)(iVar4 + *(int *)(param_1 + 0x84)) = sVar3;
      *(undefined2 *)(iVar4 + 2 + *(int *)(param_1 + 0x84)) = *(undefined2 *)(param_1 + 0x94);
      *(short *)(param_1 + 0x92) = *(short *)(param_1 + 0x92) + -1;
      *(short *)(param_1 + 0x94) = sVar3;
    }
    if (iVar1 != 0) {
      FUN_100918b0();
      FUN_10046ec0(iVar1);
    }
  }
  FUN_100f28d0();
  *(undefined2 *)(param_1 + 0x94) = 0xffff;
  if (-1 < *(int *)(param_1 + 0x8c)) {
    if (*(int *)(param_1 + 0x84) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x84));
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  *(undefined2 *)(param_1 + 0x96) = 0xffff;
  if (-1 < *(int *)(param_1 + 0x8c)) {
    if (*(int *)(param_1 + 0x84) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x84));
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (-1 < *(int *)(param_1 + 0x74)) {
    if (*(int *)(param_1 + 0x6c) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x6c));
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  *(int *)(param_1 + 0x7c) = iVar1;
  if (-1 < *(int *)(param_1 + 0x74)) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  FUN_100f4420();
  FUN_100f25b0();
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0x54)) {
    if (*(int *)(param_1 + 0x4c) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x4c));
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0x54)) {
    if (*(int *)(param_1 + 0x4c) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x4c));
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (-1 < *(int *)(param_1 + 0x38)) {
    if (*(int *)(param_1 + 0x30) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x30));
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  *(int *)(param_1 + 0x40) = iVar1;
  if (-1 < *(int *)(param_1 + 0x38)) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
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



undefined2 __thiscall FUN_100f4ef0(int param_1,undefined1 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 local_8;
  undefined1 *local_4;
  
  uVar2 = FUN_10231af0(*(undefined4 *)(param_1 + 0x78),&param_2);
  local_4 = (undefined1 *)FUN_10001090(0x1c);
  if (local_4 == (undefined1 *)0x0) {
    local_4 = (undefined1 *)0x0;
  }
  else {
    *(undefined4 *)(local_4 + 4) = 0;
    *(undefined4 *)(local_4 + 8) = 0;
    *(undefined4 *)(local_4 + 0xc) = 0;
    *(undefined4 *)(local_4 + 0x10) = 0;
    *(undefined4 *)(local_4 + 0x14) = 0;
    *(undefined1 **)(local_4 + 0x18) = &LAB_100f0fb0;
    *local_4 = 0;
  }
  local_8 = uVar2;
  uVar1 = FUN_100f49d0(&local_8);
  return uVar1;
}



void FUN_100f4f60(int param_1,undefined4 param_2,undefined4 param_3)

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
  
  local_c = FUN_101920e0(DAT_1054ca38,param_2,param_3);
  if ((local_c != 0) && (iVar1 = FUN_102de890("TextureData",0), iVar1 != 0)) {
    iVar1 = FUN_102dde40();
    while (iVar1 != 0) {
      iVar1 = FUN_10001090(0xac);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_100f14d0();
      }
      uVar2 = FUN_102ddbb0(0x40);
      FUN_102db010(iVar1,uVar2);
      iVar3 = FUN_102df740(&DAT_103f381c,0);
      if (iVar3 == 0) {
        uVar6 = 0x40;
        *(undefined1 *)(iVar1 + 0x80) = 0;
        uVar2 = FUN_102df740(&DAT_103e41b0,&DAT_103b65cf);
        FUN_102db010(iVar1 + 0x40,uVar2,uVar6);
        uVar2 = FUN_102dea20(&DAT_103f380c,0);
        *(undefined4 *)(iVar1 + 0x9c) = uVar2;
        uVar2 = FUN_102dea20(&DAT_103f3808,0);
        *(undefined4 *)(iVar1 + 0xa4) = uVar2;
        iVar3 = FUN_102dea20("width",0);
        *(int *)(iVar1 + 0xa0) = iVar3 + *(int *)(iVar1 + 0x9c);
        iVar3 = FUN_102dea20("height",0);
        *(int *)(iVar1 + 0xa8) = iVar3 + *(int *)(iVar1 + 0xa4);
      }
      else {
        *(undefined1 *)(iVar1 + 0x80) = 1;
        puVar4 = (undefined1 *)FUN_102df740("character",&DAT_103b65cf);
        uVar6 = 0x40;
        *(undefined1 *)(iVar1 + 0x82) = *puVar4;
        uVar2 = FUN_102df740(&DAT_103f381c,&DAT_103b65cf);
        FUN_102db010(iVar1 + 0x40,uVar2,uVar6);
      }
      local_8 = FUN_10004bd0(iVar1);
      local_4 = iVar1;
      FUN_100f1ef0(&local_8,&local_10,&local_11);
      iVar1 = FUN_102826e0();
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
      FUN_100f3080(iVar1);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      puVar5 = (undefined4 *)(iVar1 * 0x18 + 0x10 + *(int *)(param_1 + 4));
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = local_8;
        puVar5[1] = local_4;
      }
      iVar1 = FUN_102dde50();
    }
  }
  FUN_102df1f0();
  return;
}



void __thiscall FUN_100f5180(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x78)) {
    piVar2 = *(int **)(param_1 + 0x6c);
    while (*piVar2 != param_2) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if (*(int *)(param_1 + 0x78) <= iVar1) {
        FUN_100f4ef0(param_2);
        return;
      }
    }
    if (iVar1 != -1) {
      return;
    }
  }
  FUN_100f4ef0(param_2);
  return;
}



int __thiscall FUN_100f51c0(int param_1,int param_2)

{
  int iVar1;
  undefined1 *local_208;
  int local_204;
  undefined1 local_200 [512];
  
  if (*(char *)(param_2 + 0x80) == '\0') {
    FUN_102db0e0(local_200,0x200,"%s_%i_%i_%i_%i",param_2 + 0x40,*(undefined4 *)(param_2 + 0x9c),
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0xa0),
                 *(undefined4 *)(param_2 + 0xa8));
  }
  else {
    FUN_102db0e0(local_200,0x200,"%s_c%i",param_2 + 0x40,(int)*(char *)(param_2 + 0x82));
  }
  local_208 = local_200;
  iVar1 = FUN_100f24c0(&local_208);
  if ((iVar1 == -1) || (iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar1 * 0x18), iVar1 == 0))
  {
    iVar1 = FUN_102e4940();
    if (iVar1 != 0) {
      FUN_100f14d0();
    }
    FUN_100f1540(param_2);
    FUN_100f1370(iVar1);
    local_208 = (undefined1 *)FUN_10004bd0(local_200);
    local_204 = iVar1;
    iVar1 = FUN_100f4a40(&local_208);
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar1 * 0x18);
  }
  return iVar1;
}



int __thiscall FUN_100f52d0(int param_1,int param_2)

{
  int iVar1;
  int local_8;
  int local_4;
  
  if (param_2 != 0) {
    local_8 = param_2;
    iVar1 = FUN_100f24c0(&local_8);
    if ((iVar1 != -1) && (iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar1 * 0x18), iVar1 != 0)
       ) {
      return iVar1;
    }
  }
  iVar1 = FUN_102e4940();
  if (iVar1 != 0) {
    FUN_100f14d0();
  }
  FUN_100f1540(param_2);
  FUN_100f1370(iVar1);
  local_8 = FUN_10004bd0(param_2);
  local_4 = iVar1;
  iVar1 = FUN_100f4a40(&local_8);
  return *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar1 * 0x18);
}



// WARNING: Removing unreachable block (ram,0x100f5713)

void __fastcall FUN_100f5360(char *param_1)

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
    local_24 = &LAB_10004c90;
    FUN_100f4f60(&local_24,"scripts/hud_textures",0);
    FUN_100f4f60(&local_24,"scripts/mod_textures",0);
    if (0 < local_10) {
      piVar5 = (int *)(local_20 + 0x14);
      iStack_38 = local_10;
      do {
        iVar8 = *piVar5;
        if (((iVar8 != 0) && (aiStack_2c[0] = iVar8, iVar2 = FUN_100f24c0(aiStack_2c), iVar2 != -1))
           && (iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar2 * 0x18), iVar2 != 0)) {
          FUN_102db010(iVar2 + 0x40,iVar8 + 0x40,0x40);
          if (*(char *)(iVar2 + 0x80) == '\0') {
            *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(iVar8 + 0x9c);
            *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(iVar8 + 0xa0);
            *(undefined4 *)(iVar2 + 0xa4) = *(undefined4 *)(iVar8 + 0xa4);
            *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(iVar8 + 0xa8);
            (**(code **)(*DAT_105c5e3c + 0x78))(*(undefined4 *)(iVar2 + 0x88),iVar2 + 0x40,0,0);
            (**(code **)(*DAT_105c5e3c + 0x84))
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
          FUN_10046ec0(*puVar7);
          puVar7 = puVar7 + 6;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    for (iVar8 = FUN_100f2640(); iVar8 != -1; iVar8 = FUN_100f26e0(iVar8)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(local_20 + 0x10 + iVar8 * 0x18));
    }
    FUN_100f25b0();
    uVar3 = (**(code **)(*DAT_105c5e4c + 0x14))("ClientScheme");
    iVar8 = FUN_100f2640();
    pcVar6 = param_1;
    for (; ((iVar8 == 0 || (0 < iVar8)) &&
           ((iVar8 < *(int *)(param_1 + 0xc) && (iVar8 <= *(int *)(param_1 + 0x20)))));
        iVar8 = FUN_100f26e0(iVar8)) {
      if ((DAT_1056c890 & 1) == 0) {
        DAT_1056c890 = DAT_1056c890 | 1;
        DAT_1056c880 = 0xffffffff;
        DAT_1056c884 = 0xffffffff;
        DAT_1056c888 = 0xffffffff;
        DAT_1056c88c = 1;
      }
      if (iVar8 == -1) {
        piVar5 = &DAT_1056c880;
      }
      else {
        piVar5 = (int *)(*(int *)(param_1 + 8) + iVar8 * 0x18);
      }
      if (*piVar5 == iVar8) break;
      iVar2 = *(int *)(*(int *)(pcVar6 + 8) + 0x14 + iVar8 * 0x18);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x80) != '\0')) {
        piVar5 = (int *)(**(code **)(*DAT_105c5e4c + 0x20))(uVar3);
        uVar4 = (**(code **)(*piVar5 + 0xc))(iVar2 + 0x40,1);
        *(undefined4 *)(iVar2 + 0x84) = uVar4;
        *(undefined4 *)(iVar2 + 0xa4) = 0;
        *(undefined4 *)(iVar2 + 0x9c) = 0;
        uVar4 = (**(code **)(*DAT_105c5e3c + 0x11c))(uVar4,(int)*(char *)(iVar2 + 0x82));
        *(undefined4 *)(iVar2 + 0xa0) = uVar4;
        uVar4 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(iVar2 + 0x84));
        *(undefined4 *)(iVar2 + 0xa8) = uVar4;
        pcVar6 = unaff_EBP;
      }
    }
    iVar8 = FUN_100f2640();
    puVar1 = local_24;
    for (; iVar8 != -1; iVar8 = FUN_100f26e0(iVar8)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(puVar1 + iVar8 * 0x18 + 0x10));
    }
    FUN_100f25b0();
    FUN_100f25b0();
    if ((-1 < local_1c) && (local_24 != (undefined1 *)0x0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_24);
    }
  }
  return;
}



void __thiscall FUN_100f5730(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar3 = 0;
  if (0 < *(int *)(&DAT_1056c778 + iVar1 * 0xa8)) {
    piVar2 = *(int **)(&DAT_1056c76c + iVar1 * 0xa8);
    do {
      if (*piVar2 == param_2) {
        if (iVar3 != -1) goto LAB_100f5776;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < *(int *)(&DAT_1056c778 + iVar1 * 0xa8));
  }
  iVar3 = FUN_100f4ef0(param_2);
LAB_100f5776:
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar4 = 0;
  param_2 = iVar3;
  if (0 < iVar1) {
    piVar2 = *(int **)(param_1 + 0x20);
    while (*piVar2 != iVar3) {
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
      if (iVar1 <= iVar4) {
        FUN_10231af0(iVar1,&param_2);
        return;
      }
    }
    if (iVar4 != -1) {
      return;
    }
  }
  FUN_10231af0(iVar1,&param_2);
  return;
}



// WARNING: Removing unreachable block (ram,0x100f58fb)

void __fastcall FUN_100f57d0(char *param_1)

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
  local_24 = &LAB_10004c90;
  FUN_100f4f60(&local_24,"scripts/hud_textures",0);
  FUN_100f4f60(&local_24,"scripts/mod_textures",0);
  iVar4 = local_10;
  if (0 < local_10) {
    puVar3 = (undefined4 *)(local_20 + 0x14);
    iVar1 = local_10;
    do {
      FUN_100f52d0(*puVar3);
      iVar2 = local_20;
      puVar3 = puVar3 + 6;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    if (0 < iVar4) {
      puVar3 = (undefined4 *)(local_20 + 0x14);
      do {
        FUN_10046ec0(*puVar3);
        puVar3 = puVar3 + 6;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      goto LAB_100f5880;
    }
  }
  iVar2 = local_20;
LAB_100f5880:
  for (iVar4 = FUN_100f2640(); iVar4 != -1; iVar4 = FUN_100f26e0(iVar4)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)(iVar2 + 0x10 + iVar4 * 0x18));
  }
  FUN_100f25b0();
  FUN_100f4420();
  FUN_100f25b0();
  if ((-1 < local_18) && (local_20 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_20);
  }
  return;
}



void __fastcall FUN_100f5910(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  FUN_100f1100();
  iVar4 = (**(code **)(*DAT_105c5e4c + 0x14))("ClientScheme");
  piVar5 = (int *)(**(code **)(*DAT_105c5e4c + 0x20))(iVar4);
  uVar3 = 1;
  pcVar11 = "CenterPrintText";
  DAT_1056c684 = (**(code **)(*piVar5 + 0xc))("CenterPrintText",1);
  FUN_10102790();
  FUN_10109ef0();
  iVar9 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar9 * 4) + 0x10))();
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x28));
  }
  iVar9 = FUN_102de0e0(0x24);
  if ((iVar9 != 0) && (iVar4 = FUN_102de100("layout"), iVar4 != 0)) {
    if (DAT_1054ca38 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = DAT_1054ca38 + 4;
    }
    cVar2 = FUN_102dff80(iVar9,"scripts/HudLayout.res",0);
    if (cVar2 != '\0') {
      iVar9 = *(int *)(param_1 + 0x28);
      iVar8 = 0;
      if (0 < iVar9) {
        do {
          piVar5 = *(int **)(*(int *)(param_1 + 0x30) + iVar8 * 4);
          piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + iVar8 * 4);
          uVar10 = 0;
          uVar6 = (**(code **)(*piVar5 + 0x48))(0);
          iVar7 = FUN_102de890(uVar6,uVar10);
          if (iVar7 == 0) {
            uVar6 = (**(code **)(*piVar5 + 0x48))();
            uVar6 = (**(code **)(*piVar1 + 0x2c))(uVar6);
            Msg("Hud element \'%s\' doesn\'t have an entry \'%s\' in scripts/HudLayout.res\n",uVar6)
            ;
          }
          if ((*(char *)((int)piVar1 + 0x1d) == '\0') &&
             (iVar7 = (**(code **)(*piVar5 + 0x94))(), iVar7 == 0)) {
            uVar6 = (**(code **)(*piVar5 + 0x48))();
            uVar6 = (**(code **)(*piVar1 + 0x2c))(uVar6);
            DevMsg("Hud element \'%s\'/\'%s\' doesn\'t have a parent\n",uVar6);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar9);
      }
    }
    FUN_102df1f0();
  }
  iVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(pcVar11,uVar3,iVar4);
  if (iVar4 == 0) {
    FUN_100f57d0();
    return;
  }
  return;
}



void __thiscall FUN_100f5c00(int param_1,int *param_2)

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
  
  uStack_418 = *(undefined4 *)(param_1 + 0x180);
  uStack_41c = 0x100f5c20;
  (**(code **)(*DAT_105c5e3c + 0x44))();
  uStack_41c = *param_2;
  uStack_420 = *unaff_retaddr;
  uStack_424 = 0x100f5c42;
  (**(code **)(*DAT_105c5e3c + 0x50))();
  uStack_424 = 0x400;
  puStack_428 = auStack_402 + -10;
  puStack_42c = &DAT_103f3a48;
  uStack_430 = 0x100f5c5e;
  (**(code **)(*DAT_105c5e48 + 0x10))();
  if (puStack_8 == (undefined4 *)0x0) {
    uStack_41c = 0;
    uStack_430 = 0;
    uStack_434 = 0x100f5c99;
    (**(code **)(*DAT_105c5e3c + 0x48))();
  }
  else {
    uStack_430 = *puStack_8;
    uStack_434 = 0x100f5c7b;
    (**(code **)(*DAT_105c5e3c + 0x48))();
  }
  psVar2 = (short *)&uStack_41c;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  uStack_438 = (int)psVar2 - ((int)&uStack_41c + 2) >> 1;
  uStack_434 = 0;
  (**(code **)(*DAT_105c5e3c + 0x58))(&uStack_41c);
  (**(code **)(*DAT_105c5e48 + 0x10))(uStack_1c,&puStack_428,0x400);
  (**(code **)(*DAT_105c5e3c + 0x48))(*(undefined4 *)(param_1 + 0x18a));
  psVar2 = (short *)&uStack_438;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  (**(code **)(*DAT_105c5e3c + 0x58))(&uStack_438,(int)psVar2 - ((int)&uStack_438 + 2) >> 1,0);
  iVar3 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x180));
  *param_2 = *param_2 + iVar3;
  iVar4 = FUN_100a86f0();
  if (iVar4 <= *param_2 + iVar3) {
    *param_2 = 0x32;
    FUN_100a8710();
    uVar5 = FUN_10362b70();
    *unaff_retaddr = uVar5;
  }
  return;
}



void __thiscall FUN_100f5d90(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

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
      (**(code **)(*DAT_105c5e3c + 0x44))(*(undefined4 *)(local_314 + 0x178));
      (**(code **)(*DAT_105c5e3c + 0x48))(*(undefined4 *)(iVar4 + 0x185));
      piVar7 = piStack_4;
      (**(code **)(*DAT_105c5e3c + 0x50))(*piStack_4,*unaff_retaddr);
      pcVar2 = "";
      if ((code *)param_5[6] != (code *)0x0) {
        pcVar2 = (char *)(*(code *)param_5[6])();
      }
      cVar1 = *pcVar2;
      uVar3 = CONCAT31((int3)((uint)pcVar2 >> 8),cVar1);
      while (cVar1 != '\0') {
        uVar3 = (**(code **)(*DAT_105c5e3c + 0x5c))
                          (CONCAT22((short)((uint)uVar3 >> 0x10),(short)(char)uVar3),0);
        cVar1 = pcVar2[1];
        uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),cVar1);
        pcVar2 = pcVar2 + 1;
      }
      iVar4 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(unaff_ESI + 0x178));
      *param_3 = *param_3 + iVar4 + 1;
      *piVar7 = *piVar7 + 10;
      if (0 < param_5[3]) {
        iStack_310 = 0;
        iStack_308 = param_5[3];
        do {
          puVar6 = (undefined4 *)(*param_5 + iStack_310);
          uStack_31c = 0;
          puStack_30c = (uint *)0x0;
          iVar4 = FUN_102de0e0(0x24);
          if (iVar4 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_102de100(*puVar6);
          }
          cVar1 = (**(code **)(*param_4 + 0x2c))(uVar3);
          if (cVar1 == '\0') {
            FUN_102db010(auStack_300,&DAT_103c72fc,0x100);
          }
          else {
            iVar4 = FUN_102de890(*puVar6,0);
            piVar7 = param_2;
            if ((iVar4 == 0) || (iVar4 = FUN_102df1d0(0), iVar4 != 6)) {
              uVar3 = FUN_102df740(0,&DAT_103b65cf);
              FUN_102db0e0(auStack_300,0x100,&DAT_103c53c8,uVar3);
            }
            else {
              uStack_318 = 0;
              uStack_317 = 0;
              uStack_316 = 0;
              uStack_315 = 0;
              puVar5 = (uint *)FUN_102dec60(auStack_304,0,&uStack_318);
              uStack_31c = *puVar5;
              FUN_102db0e0(auStack_300,0x100,"%i, %i, %i, %i",uStack_31c & 0xff,
                           uStack_31c >> 8 & 0xff,uStack_31c >> 0x10 & 0xff,uStack_31c >> 0x18);
              puStack_30c = &uStack_31c;
            }
          }
          FUN_102db0e0(auStack_200,0x200,"%-30s %-20s (%s)",*puVar6,puVar6[2],auStack_300);
          FUN_102df1f0();
          FUN_100f5c00(piVar7,param_3,auStack_200,puStack_30c);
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



void FUN_100f6390(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056c897 == '\0') {
    DAT_1056c897 = '\x01';
    iVar1 = FUN_1028eae0("CHudAnimationInfo");
    local_18 = "LabelFont";
    local_14 = "m_LabelFont";
    local_10 = "vgui::HFont";
    local_c = "DebugFixed";
    local_4 = &LAB_101e13b0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f63f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056c898 == '\0') {
    DAT_1056c898 = '\x01';
    iVar1 = FUN_1028eae0("CHudAnimationInfo");
    local_18 = "ItemFont";
    local_14 = "m_ItemFont";
    local_10 = "vgui::HFont";
    local_c = "DebugFixedSmall";
    local_4 = &LAB_100f5ad0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f6450(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056c899 == '\0') {
    DAT_1056c899 = '\x01';
    iVar1 = FUN_1028eae0("CHudAnimationInfo");
    local_18 = "LabelColor";
    local_14 = "m_LabelColor";
    local_10 = "Color";
    local_c = "DebugLabel";
    local_4 = &LAB_100f5af0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100f64b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056c89a == '\0') {
    DAT_1056c89a = '\x01';
    iVar1 = FUN_1028eae0("CHudAnimationInfo");
    local_18 = "ItemColor";
    local_14 = "m_ItemColor";
    local_10 = "Color";
    local_c = "DebugText";
    local_4 = &LAB_100f5b10;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_100f6510(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudAnimationInfo");
  *param_1 = &PTR_FUN_103f3e64;
  param_1[0xe] = &PTR_FUN_103f3b34;
  if (DAT_1056c894 == '\0') {
    DAT_1056c894 = '\x01';
    iVar1 = FUN_10288960("CHudAnimationInfo");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100f5ac0;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056c895 == '\0') {
    DAT_1056c895 = '\x01';
    iVar1 = FUN_1028eae0("CHudAnimationInfo");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f5ac0;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056c896 == '\0') {
    DAT_1056c896 = '\x01';
    iVar1 = FUN_102889a0("CHudAnimationInfo");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100f5ac0;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_100f6390();
  FUN_100f63f0();
  FUN_100f6450();
  *(undefined4 *)((int)param_1 + 0x185) = 0;
  FUN_100f64b0();
  *(undefined4 *)((int)param_1 + 0x18a) = 0;
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f0ff0(1);
  param_1[100] = 0;
  FUN_1027b2f0(100);
  return param_1;
}



void __fastcall FUN_100f6760(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x94))(0,&PTR_PTR_104fb0bc,&PTR_PTR_105083b8,0);
  ___RTDynamicCast(uVar1);
  return;
}



void FUN_100f6790(char *param_1)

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



void FUN_100f67c0(short *param_1)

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



wchar_t * FUN_100f67f0(wchar_t *param_1,uint param_2,char param_3,undefined4 param_4,int param_5)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  undefined1 local_800 [2];
  undefined1 auStack_7fe [2046];
  
  local_800[0] = 0;
  FUN_102dcce0(local_800,0x800,0);
  if (param_5 != 0) {
    FUN_102db010(param_5,local_800);
  }
  pwVar2 = (wchar_t *)(**(code **)(*DAT_105c5e48 + 8))(local_800);
  if (pwVar2 == (wchar_t *)0x0) {
    (**(code **)(*DAT_105c5e48 + 0x10))(local_800 + -4,param_1,param_2);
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



ushort * FUN_100f68e0(undefined4 param_1,ushort *param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined1 local_800 [2048];
  
  local_800[0] = 0;
  FUN_102dcce0(local_800,0x800,0,0);
  (**(code **)(*DAT_105c5e48 + 0x10))(local_800,param_2,param_3);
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



undefined4 * __thiscall FUN_100f6990(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + 0x38;
  }
  FUN_102899c0(iVar1,param_3);
  *param_1 = &PTR_FUN_103f4494;
  FUN_1027ca40(0);
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291c40(param_1,"ChatInputPrompt",L"Enter text:");
  }
  param_1[0x4f] = uVar2;
  piVar3 = (int *)FUN_10001090(0x424);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_1029e970(param_1,"ChatInput");
    *piVar3 = (int)&PTR_FUN_103f3ff4;
    FUN_10298f40(1);
    FUN_1029a310(1);
    FUN_1029a900(1);
    piVar3[0x108] = param_2;
  }
  param_1[0x50] = piVar3;
  (**(code **)(*piVar3 + 0x3e4))(0x7f);
  return param_1;
}



void __thiscall FUN_100f6a80(int param_1,short *param_2)

{
  short *psVar1;
  short sVar2;
  
  (**(code **)(**(int **)(param_1 + 0x140) + 0x32c))(param_2);
  if (param_2 != (short *)0x0) {
    psVar1 = param_2 + 1;
    do {
      sVar2 = *param_2;
      param_2 = param_2 + 1;
    } while (sVar2 != 0);
    if ((int)param_2 - (int)psVar1 >> 1 != 0) {
      (**(code **)(**(int **)(param_1 + 0x140) + 0x35c))();
    }
  }
  return;
}



void __fastcall FUN_100f6ad0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100f6ade. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x140) + 0x330))();
  return;
}



undefined4 FUN_100f6ba0(void)

{
  return DAT_1056c8e0;
}



void __fastcall FUN_100f6bb0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103f4b5c;
  param_1[0xe] = &PTR_FUN_103f47cc;
  DAT_1056c8e0 = 0;
  FUN_10292c60();
  FUN_100f41f0();
  return;
}



undefined4 __fastcall FUN_100f6be0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1bc);
}



void __fastcall FUN_100f6bf0(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"hltv_chat",0);
  return;
}



int FUN_100f6c10(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102da170(param_1,"#HL_Name_Change");
  return (-(uint)(iVar1 != 0) & 0xfffffffe) + 2;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_100f6c50(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x100f6c5a;
  FUN_102db130(local_1000,0x1000,param_3,&param_4);
  (**(code **)(*param_1 + 0x5c))(param_1,0,param_2,&DAT_103c53c8,local_1000);
  return;
}



void __thiscall FUN_100f6cb0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1d0) = param_2;
  FUN_102dc590();
  return;
}



undefined4 __fastcall FUN_100f6d10(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x1b0) + 0x140);
}



void __fastcall FUN_100f6ef0(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
  *(float *)(param_1 + 0x240) = fVar1;
  *(float *)(param_1 + 0x220) = fVar1 + *(float *)(DAT_1056c904 + 0x2c);
  *(int *)(param_1 + 0x244) = DAT_1050837c;
  DAT_1050837c = DAT_1050837c + 1;
  return;
}



undefined4 * __thiscall
FUN_100f6f20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a7000(param_2,param_3,param_4,0,0);
  *param_1 = &PTR_FUN_103f4c0c;
  if (DAT_1056ca73 == '\0') {
    DAT_1056ca73 = '\x01';
    iVar1 = FUN_10288960("CHudChatFilterButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100f66f0;
    uVar2 = FUN_10288960("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056ca74 == '\0') {
    DAT_1056ca74 = '\x01';
    iVar1 = FUN_1028eae0("CHudChatFilterButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f66f0;
    uVar2 = FUN_1028eae0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056ca75 == '\0') {
    DAT_1056ca75 = '\x01';
    iVar1 = FUN_102889a0("CHudChatFilterButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100f66f0;
    uVar2 = FUN_102889a0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 * __thiscall
FUN_100f7070(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a7d30(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_103f505c;
  if (DAT_1056ca76 == '\0') {
    DAT_1056ca76 = '\x01';
    iVar1 = FUN_10288960("CHudChatFilterCheckButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100f6700;
    uVar2 = FUN_10288960("vgui::CheckButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056ca77 == '\0') {
    DAT_1056ca77 = '\x01';
    iVar1 = FUN_1028eae0("CHudChatFilterCheckButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f6700;
    uVar2 = FUN_1028eae0("vgui::CheckButton");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056ca78 == '\0') {
    DAT_1056ca78 = 1;
    iVar1 = FUN_102889a0("CHudChatFilterCheckButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100f6700;
    uVar2 = FUN_102889a0("vgui::CheckButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    param_1[0x83] = param_5;
    return param_1;
  }
  param_1[0x83] = param_5;
  return param_1;
}



undefined1 __fastcall FUN_100f7150(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1f0);
}



undefined4 __thiscall FUN_100f71d0(undefined4 param_1,byte param_2)

{
  FUN_102a7740();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_100f72c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  
  if ((char)param_1 == '\x01') {
    iVar4 = 0;
    iVar1 = FUN_1027bc60();
    if (0 < iVar1) {
      do {
        uVar8 = 0;
        ppuVar7 = &PTR_PTR_10508454;
        ppuVar6 = &PTR_PTR_104fb0bc;
        uVar5 = 0;
        uVar2 = FUN_1027bc80(iVar4);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,ppuVar6,ppuVar7,uVar8);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x3d0))((piVar3[0x83] & *(uint *)(DAT_1056c9dc + 0x30)) != 0);
        }
        iVar4 = iVar4 + 1;
        iVar1 = FUN_1027bc60();
      } while (iVar4 < iVar1);
    }
  }
  FUN_1027b090(param_1);
  return;
}



undefined4 * __thiscall FUN_100f7350(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a4920(param_2,"HudChatHistory");
  *param_1 = &PTR_FUN_103f54dc;
  if (DAT_1056ca70 == '\0') {
    DAT_1056ca70 = '\x01';
    iVar1 = FUN_10288960("CHudChatHistory");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100f66e0;
    uVar2 = FUN_10288960("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056ca71 == '\0') {
    DAT_1056ca71 = '\x01';
    iVar1 = FUN_1028eae0("CHudChatHistory");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f66e0;
    uVar2 = FUN_1028eae0("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056ca72 == '\0') {
    DAT_1056ca72 = '\x01';
    iVar1 = FUN_102889a0("CHudChatHistory");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100f66e0;
    uVar2 = FUN_102889a0("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  uVar2 = (**(code **)(*DAT_105c5e4c + 0x30))(0,"resource/ChatScheme.res","ChatScheme");
  FUN_1027b5b0(uVar2);
  FUN_102a43a0(0xbf800000,0xbf800000);
  return param_1;
}



undefined4 * __thiscall FUN_100f74c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103f4b5c;
  param_1[0xe] = &PTR_FUN_103f47cc;
  DAT_1056c8e0 = 0;
  FUN_10292c60();
  FUN_100f41f0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __fastcall FUN_100f7510(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001090(0x144);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_100f6990(param_1,"ChatInputLine");
  }
  *(int **)(param_1 + 0x1b0) = piVar2;
  (**(code **)(*piVar2 + 0x80))(0);
  if (*(int *)(param_1 + 0x1bc) != 0) {
    FUN_102a2060(0x319c);
    (**(code **)(**(int **)(param_1 + 0x1bc) + 0x80))(1);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_100f7bb0(undefined4 param_1,int param_2)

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
  
  uStack_4 = 0x100f7bba;
  iVar7 = *(int *)(param_2 + 0x14);
  if (iVar7 < 8) {
    local_1408 = *(uint *)(param_2 + 0x10);
    iVar7 = 8 - iVar7;
    puVar2 = *(undefined4 **)(param_2 + 0x18);
    if (puVar2 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_100f7c6a:
      *(undefined4 **)(param_2 + 0x18) = puVar2 + 1;
    }
    else {
      if (puVar2 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar2;
        goto LAB_100f7c6a;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar6 = *(uint *)(&DAT_10480290 + iVar7 * 4);
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar7;
      local_1408 = local_1408 | (uVar6 & *(uint *)(param_2 + 0x10)) << ((byte)uVar3 & 0x1f);
      uVar6 = *(uint *)(param_2 + 0x10) >> ((byte)iVar7 & 0x1f);
      goto LAB_100f7c9b;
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
LAB_100f7c9b:
      *(uint *)(param_2 + 0x10) = uVar6;
    }
  }
  local_140c = &local_802;
  iVar7 = 0;
  _Dest = local_a00;
  local_1404 = param_1;
  do {
    FUN_102dcce0(local_1200,0x800,0,0);
    pcVar4 = (char *)(**(code **)(*(int *)PTR_PTR_1050e79c + 8))(local_1200,&local_1408);
    _Source = (wchar_t *)(**(code **)(*DAT_105c5e48 + 8))(pcVar4);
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
      (**(code **)(*DAT_105c5e48 + 0x10))(pcVar4,_Dest,0x200);
    }
    else {
      _wcsncpy(_Dest,_Source,0x100);
      *local_140c = 0;
    }
    local_140c = local_140c + 0x100;
    iVar7 = iVar7 + 1;
    _Dest = _Dest + 0x100;
  } while (iVar7 < 5);
  if (*(int *)(DAT_1056c94c + 0x30) != 0) {
    switch(local_1408) {
    case 1:
      (**(code **)(*DAT_105c5e48 + 0x24))
                (DAT_105c5e48,auStack_1400,0x200,local_a00,4,auStack_800,auStack_600,auStack_400,
                 auStack_200);
      (**(code **)(*DAT_105c5e48 + 0x14))(auStack_1400,local_1200,0x800);
      pcVar4 = acStack_120c;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if ((((int)pcVar4 - (int)(acStack_120c + 1) != 0) &&
          (auStack_1400[((int)pcVar4 - (int)(acStack_120c + 1)) + 499] != '\n')) &&
         (auStack_1400[((int)pcVar4 - (int)(acStack_120c + 1)) + 499] != '\r')) {
        FUN_102da8e0(acStack_120c,&DAT_103b6a94,0x800,1);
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
      (**(code **)(*DAT_105c5e48 + 0x24))
                (DAT_105c5e48,auStack_1400,0x200,local_a00,4,auStack_800,auStack_600,auStack_400,
                 auStack_200);
      (**(code **)(*DAT_105c5e48 + 0x14))(auStack_1400,local_1200,0x800);
      pcVar4 = acStack_120c;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if ((((int)pcVar4 - (int)(acStack_120c + 1) != 0) &&
          (auStack_1400[((int)pcVar4 - (int)(acStack_120c + 1)) + 499] != '\n')) &&
         (auStack_1400[((int)pcVar4 - (int)(acStack_120c + 1)) + 499] != '\r')) {
        FUN_102da8e0(acStack_120c,&DAT_103b6a94,0x800,1);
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
      (**(code **)(*DAT_105c5e48 + 0x24))
                (DAT_105c5e48,auStack_1400,0x200,local_a00,4,auStack_800,auStack_600,auStack_400,
                 auStack_200);
      (**(code **)(*DAT_105c5e48 + 0x14))(auStack_1400,local_1200,0x800);
      pcVar4 = acStack_120c;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if ((((int)pcVar4 - (int)(acStack_120c + 1) != 0) &&
          (auStack_1400[((int)pcVar4 - (int)(acStack_120c + 1)) + 499] != '\n')) &&
         (auStack_1400[((int)pcVar4 - (int)(acStack_120c + 1)) + 499] != '\r')) {
        FUN_102da8e0(acStack_120c,&DAT_103b6a94,0x800,1);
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
        (**(code **)(*unaff_EBX + 0x58))(unaff_EBX,0,&DAT_103f5858,4,acStack_120c);
        return;
      }
      while (acStack_120c[0] != '\0') {
        if (*pcVar4 == '\r') {
          *pcVar4 = '\n';
        }
        pcVar4 = pcVar4 + 1;
        acStack_120c[0] = *pcVar4;
      }
      (**(code **)(*unaff_EBX + 0x58))(unaff_EBX,0,&DAT_103c53c8,acStack_120c);
      return;
    case 4:
      (**(code **)(*DAT_105c5e48 + 0x24))
                (DAT_105c5e48,auStack_1400,0x200,local_a00,4,auStack_800,auStack_600,auStack_400,
                 auStack_200);
      FUN_1016f870();
      uVar8 = FUN_100f67c0(auStack_1400);
      (*(code *)*(undefined4 *)((ulonglong)uVar8 >> 0x20))((int)uVar8);
      return;
    default:
      goto switchD_100f7d8f_default;
    }
    Msg(&DAT_103c53c8,acStack_120c);
  }
switchD_100f7d8f_default:
  return;
}



void __thiscall FUN_100f8550(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcStack_38;
  char *pcStack_34;
  int aiStack_30 [3];
  char *pcStack_24;
  undefined2 *puStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = param_2;
  *(undefined4 *)(param_1 + 0x1c8) = param_2;
  puStack_20 = (undefined2 *)0x100f856d;
  FUN_102dc590();
  puStack_20 = &DAT_103c6910;
  pcStack_24 = (char *)0x100f8588;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x1b0) + 0x140) + 0x32c))();
  if (*(int *)(param_1 + 0x1c8) == 1) {
    piVar2 = *(int **)(param_1 + 0x1b0);
    pcStack_24 = "#L4D360UI_Lobby_ChatPrompt";
    aiStack_30[2] = 0x100f85ac;
    (**(code **)(*(int *)piVar2[0x4f] + 0x32c))();
    aiStack_30[2] = 0;
    aiStack_30[1] = 0;
    aiStack_30[0] = 0x100f85bc;
    (**(code **)(*piVar2 + 0xf8))();
  }
  else {
    pcStack_24 = (char *)0xffffffff;
    pcVar4 = "#L4D_Chat_Prompt_Team_General";
    aiStack_30[2] = 0x100f85ca;
    piVar2 = (int *)FUN_1005dfb0();
    if (piVar2 != (int *)0x0) {
      pcStack_24 = (char *)0x100f85dd;
      piVar2 = (int *)(**(code **)(*piVar2 + 300))();
      if (piVar2 != (int *)0x0) {
        pcStack_24 = (char *)0x100f85ef;
        iVar1 = (**(code **)(*piVar2 + 0x130))();
        if (iVar1 == 2) {
          pcVar4 = "#L4D_Chat_Prompt_Team_Survivor";
        }
        else {
          pcStack_24 = (char *)0x100f8607;
          iVar1 = (**(code **)(*piVar2 + 0x130))();
          if (iVar1 == 3) {
            pcVar4 = "#L4D_Chat_Prompt_Team_Infected";
          }
        }
      }
    }
    piVar2 = *(int **)(param_1 + 0x1b0);
    aiStack_30[2] = 0x100f8628;
    pcStack_24 = pcVar4;
    (**(code **)(*(int *)piVar2[0x4f] + 0x32c))();
    aiStack_30[2] = 0;
    aiStack_30[1] = 0;
    aiStack_30[0] = 0x100f8638;
    (**(code **)(*piVar2 + 0xf8))();
  }
  if (*(int *)(param_1 + 0x1bc) != 0) {
    iVar1 = *DAT_105c5e4c;
    aiStack_30[0] = 0x100f8658;
    aiStack_30[0] = (**(code **)(*(int *)(param_1 + 0x38) + 0x50))();
    pcStack_34 = (char *)0x100f8660;
    piVar2 = (int *)(**(code **)(iVar1 + 0x20))();
    pcStack_34 = (char *)0x0;
    pcStack_38 = "ChatFont";
    uVar3 = (**(code **)(*piVar2 + 0xc))();
    FUN_102a21f0(uVar3);
    (**(code **)(**(int **)(param_1 + 0x1bc) + 0x208))(1);
    (**(code **)(**(int **)(param_1 + 0x1bc) + 0x20c))(0);
    FUN_102a4f20(1);
    FUN_102a2c20(1,0,0xbf800000);
    (**(code **)(**(int **)(param_1 + 0x1bc) + 0x108))(1);
    (**(code **)(**(int **)(param_1 + 0x1bc) + 0x80))(1);
  }
  aiStack_30[0] = 0x100f86f6;
  FUN_102808e0();
  aiStack_30[0] = 1;
  pcStack_34 = (char *)0x100f8704;
  (**(code **)(*(int *)(param_1 + 0x38) + 0x20c))();
  pcStack_34 = (char *)0x1;
  pcStack_38 = (char *)0x100f8712;
  (**(code **)(*(int *)(param_1 + 0x38) + 0x208))();
  pcStack_38 = (char *)0x1;
  (**(code **)(**(int **)(param_1 + 0x1b0) + 0x80))();
  (**(code **)(*DAT_105c5e3c + 0x168))();
  (**(code **)(**(int **)(param_1 + 0x1b0) + 0x30))(0);
  (**(code **)(**(int **)(param_1 + 0x1b0) + 0x108))(1);
  (**(code **)(**(int **)(param_1 + 0x1b0) + 0x208))(1);
  FUN_1027afd0(aiStack_30,&pcStack_38,&pcStack_34,aiStack_30 + 2);
  (**(code **)(*DAT_105c5e38 + 0x1c))
            ((int)pcStack_34 / 2 + aiStack_30[0],pcStack_38 + aiStack_30[2] / 2);
  (**(code **)(**(int **)(param_1 + 0x1c4) + 0x80))(0);
  *(float *)(param_1 + 0x1a8) = *(float *)(PTR_DAT_10503500 + 0xc) + 0.25;
  pcStack_34 = "gameui_preventescapetoshow\n";
                    // WARNING: Could not recover jumptable at 0x100f87f1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_1054ca0c + 0x1a4))();
  return;
}



// WARNING: Removing unreachable block (ram,0x100f88d5)

void __fastcall FUN_100f8800(int param_1)

{
  (**(code **)(*DAT_1054ca0c + 0x1a4))("gameui_allowescapetoshow\n");
  (**(code **)(*(int *)(param_1 + 0x38) + 0x20c))();
  (**(code **)(*(int *)(param_1 + 0x38) + 0x208))(0);
  if (*(int **)(param_1 + 0x1bc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1bc) + 0x108))(0);
    FUN_102a2710();
    (**(code **)(**(int **)(param_1 + 0x1bc) + 0x208))(0);
    FUN_102a4f20(0);
    FUN_102a2c20(0,1,0x3e800000);
    FUN_102a22c0();
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 0x1b0) + 0x140) + 0x32c))(&DAT_103c6910);
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  FUN_102dc590(0);
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  return;
}



void __fastcall FUN_100f8910(int param_1)

{
  FUN_100f8800(1);
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  if (*(int *)(param_1 + 0x1bc) == 0) {
    return;
  }
  FUN_102a2c20(0,0,0);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_100f8c90(int *param_1)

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
  
  uStack_4 = 0x100f8c9a;
  fVar11 = (float10)*(float *)(PTR_DAT_10503500 + 0xc);
  bVar2 = *(byte *)(param_1 + 0x86);
  bVar3 = *(byte *)((int)param_1 + 0x219);
  bVar4 = *(byte *)((int)param_1 + 0x21a);
  uVar6 = *(undefined3 *)(param_1 + 0x86);
  if ((fVar11 < (float10)(float)param_1[0x90]) ||
     ((float10)(float)param_1[0x90] + (float10)5.0 <= fVar11)) {
    fVar5 = (float10)(float)param_1[0x88];
    if (((NAN(fVar11) || NAN(fVar5)) || fVar11 < fVar5 == (fVar11 == fVar5)) ||
       (fVar11 <= (float10)(float)param_1[0x88] - (float10)1.0)) {
      FUN_102a30d0(0,local_2000,0x2000);
      FUN_102a52a0(&DAT_103b65cf);
      local_2010 = CONCAT13(0xff,uVar6);
      FUN_102a4310(local_2010);
    }
    else {
      fVar1 = (float)((float10)(float)param_1[0x88] - fVar11);
      iVar9 = FUN_10362b70();
      if (iVar9 < 0x100) {
        bVar10 = (iVar9 < 0) - 1U & (byte)iVar9;
      }
      else {
        bVar10 = 0xff;
      }
      FUN_102a30d0(0,local_2000,0x2000);
      FUN_102a52a0(&DAT_103b65cf);
      local_2008 = (undefined1)(int)ROUND((float)bVar3 * fVar1);
