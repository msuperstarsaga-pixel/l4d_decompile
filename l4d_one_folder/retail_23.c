  float fVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float fVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  undefined1 local_c;
  
  if ((0.5 <= param_4) && (iVar6 = param_1[1], iVar6 != 0)) {
    local_c = (undefined1)(int)ROUND(*param_3);
    uVar11 = local_c;
    local_c = (undefined1)(int)ROUND(param_3[1]);
    uVar12 = local_c;
    local_c = (undefined1)(int)ROUND(param_3[2]);
    uVar13 = local_c;
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    local_c = (undefined1)(int)ROUND(param_4);
    puVar8 = *(undefined4 **)(iVar6 + 0x1b4);
    fVar15 = (float10)fcos((float10)param_7);
    fVar1 = (float)fVar15;
    fVar16 = (float10)fsin((float10)param_7);
    fVar2 = (float)fVar16;
    fVar3 = param_2[1];
    fVar4 = param_2[2];
    fVar17 = (fVar16 - fVar15) * (float10)param_5;
    *pfVar7 = (float)(fVar17 + (float10)*param_2);
    pfVar7[1] = (float)((-fVar16 - fVar15) * (float10)param_5 + (float10)fVar3);
    pfVar7[2] = fVar4;
    uVar14 = CONCAT31(CONCAT21(CONCAT11(local_c,uVar11),uVar12),uVar13);
    *puVar8 = uVar14;
    uVar5 = ((undefined4 *)*param_1)[3];
    puVar8 = *(undefined4 **)(iVar6 + 0x1b8);
    *puVar8 = *(undefined4 *)*param_1;
    puVar9 = *(undefined4 **)(iVar6 + 0x1b0);
    puVar8[1] = uVar5;
    *puVar9 = *param_6;
    puVar9[1] = param_6[1];
    puVar9[2] = param_6[2];
    FUN_100227d0();
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    fVar10 = (fVar1 - fVar2) * param_5;
    fVar3 = param_2[1];
    fVar4 = param_2[2];
    *pfVar7 = (-fVar1 - fVar2) * param_5 + *param_2;
    pfVar7[1] = fVar10 + fVar3;
    pfVar7[2] = fVar4;
    **(undefined4 **)(iVar6 + 0x1b4) = uVar14;
    uVar5 = ((undefined4 *)*param_1)[1];
    puVar8 = *(undefined4 **)(iVar6 + 0x1b8);
    puVar9 = *(undefined4 **)(iVar6 + 0x1b0);
    *puVar8 = *(undefined4 *)*param_1;
    puVar8[1] = uVar5;
    *puVar9 = *param_6;
    puVar9[1] = param_6[1];
    puVar9[2] = param_6[2];
    FUN_100227d0();
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    puVar8 = *(undefined4 **)(iVar6 + 0x1b4);
    param_5 = (fVar2 + fVar1) * param_5;
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *pfVar7 = *param_2 + fVar10;
    pfVar7[1] = param_5 + fVar1;
    pfVar7[2] = fVar2;
    *puVar8 = uVar14;
    uVar5 = *(undefined4 *)(*param_1 + 4);
    puVar8 = *(undefined4 **)(iVar6 + 0x1b8);
    puVar9 = *(undefined4 **)(iVar6 + 0x1b0);
    *puVar8 = *(undefined4 *)(*param_1 + 8);
    puVar8[1] = uVar5;
    *puVar9 = *param_6;
    puVar9[1] = param_6[1];
    puVar9[2] = param_6[2];
    FUN_100227d0();
    fVar1 = param_2[1];
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    puVar8 = *(undefined4 **)(iVar6 + 0x1b4);
    fVar2 = param_2[2];
    *pfVar7 = *param_2 + param_5;
    pfVar7[1] = fVar1 + (float)fVar17;
    pfVar7[2] = fVar2;
    *puVar8 = uVar14;
    puVar8 = *(undefined4 **)(iVar6 + 0x1b8);
    uVar5 = *(undefined4 *)(*param_1 + 0xc);
    puVar9 = *(undefined4 **)(iVar6 + 0x1b0);
    *puVar8 = *(undefined4 *)(*param_1 + 8);
    puVar8[1] = uVar5;
    *puVar9 = *param_6;
    puVar9[1] = param_6[1];
    puVar9[2] = param_6[2];
    FUN_100227d0();
    return;
  }
  return;
}



void __thiscall
FUN_101a8030(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(undefined4 *)(param_1 + 8);
  local_8 = *(undefined4 *)(param_1 + 0xc);
  local_4 = *(undefined4 *)(param_1 + 0x10);
  FUN_10126e70(param_3,param_1 + 0x14,param_1 + 0x20,*(undefined4 *)(param_1 + 0x2c),&local_c);
  if (*(char *)(param_1 + 0x4c) == '\0') {
    FUN_10126e70(param_3,param_1 + 0x30,param_1 + 0x3c,*(undefined4 *)(param_1 + 0x48),&local_c);
  }
  FUN_10126de0(&local_c);
  FUN_101a7d50(param_2,param_4,&local_c,param_5,param_6,&DAT_105ebd0c,param_7);
  return;
}



undefined4 __thiscall FUN_101a80e0(undefined4 param_1,byte param_2)

{
  FUN_101a7cc0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101a8110(int param_1)

{
  byte bVar1;
  
  *(float *)(param_1 + 0x6cc) = (float)*(byte *)(param_1 + 0x5c) * 0.003921569;
  *(float *)(param_1 + 0x6d0) = (float)*(byte *)(param_1 + 0x5d) * 0.003921569;
  *(float *)(param_1 + 0x6d4) = (float)*(byte *)(param_1 + 0x5e) * 0.003921569;
  *(undefined4 *)(param_1 + 0x6d8) = *(undefined4 *)(param_1 + 0x734);
  *(undefined4 *)(param_1 + 0x6dc) = *(undefined4 *)(param_1 + 0x738);
  *(undefined4 *)(param_1 + 0x6e0) = *(undefined4 *)(param_1 + 0x73c);
  *(undefined4 *)(param_1 + 0x6e4) = *(undefined4 *)(param_1 + 0x740);
  *(undefined4 *)(param_1 + 0x6e8) = *(undefined4 *)(param_1 + 0x744);
  *(undefined4 *)(param_1 + 0x6ec) = *(undefined4 *)(param_1 + 0x748);
  *(undefined4 *)(param_1 + 0x6f0) = *(undefined4 *)(param_1 + 0x74c);
  *(undefined4 *)(param_1 + 0x6f4) = *(undefined4 *)(param_1 + 0x750);
  *(undefined4 *)(param_1 + 0x6f8) = *(undefined4 *)(param_1 + 0x754);
  *(undefined4 *)(param_1 + 0x6fc) = *(undefined4 *)(param_1 + 0x758);
  *(undefined4 *)(param_1 + 0x700) = *(undefined4 *)(param_1 + 0x75c);
  *(undefined4 *)(param_1 + 0x704) = *(undefined4 *)(param_1 + 0x760);
  *(undefined4 *)(param_1 + 0x708) = *(undefined4 *)(param_1 + 0x764);
  *(undefined4 *)(param_1 + 0x70c) = *(undefined4 *)(param_1 + 0x768);
  bVar1 = FUN_10046840();
  *(float *)(param_1 + 0x7a0) = (float)bVar1;
  return;
}



void __thiscall FUN_101a8220(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar5 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar5;
  if (iVar5 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar5 + 8);
    for (iVar5 = *(int *)(param_2 + 0x2024); iVar5 != 0;
        iVar5 = FUN_10071420(*(undefined4 *)(iVar5 + 0x3c))) {
      iVar2 = *(int *)(param_1 + 0x1d0);
      pfVar1 = (float *)(iVar5 + 0xc);
      local_c = *(float *)(iVar2 + 0x60) * *pfVar1 +
                *(float *)(iVar2 + 100) * *(float *)(iVar5 + 0x10) +
                *(float *)(iVar2 + 0x68) * *(float *)(iVar5 + 0x14) + *(float *)(iVar2 + 0x6c);
      local_8 = *(float *)(iVar2 + 0x70) * *pfVar1 +
                *(float *)(iVar2 + 0x74) * *(float *)(iVar5 + 0x10) +
                *(float *)(iVar2 + 0x78) * *(float *)(iVar5 + 0x14) + *(float *)(iVar2 + 0x7c);
      local_4 = *(float *)(iVar2 + 0x80) * *pfVar1 +
                *(float *)(iVar2 + 0x84) * *(float *)(iVar5 + 0x10) +
                *(float *)(iVar2 + 0x88) * *(float *)(iVar5 + 0x14) + *(float *)(iVar2 + 0x8c);
      fVar4 = *(float *)(iVar5 + 0x30) * *(float *)(param_1 + 0x1cc);
      fVar3 = ((float)(&DAT_105eb900)[(uint)(fVar4 * 256.0 + 12582848.0) & 0xff] + 1.0) * 0.5;
      if (0.5 < fVar4) {
        fVar3 = fVar3 * fVar3;
      }
      FUN_101a8030(*(undefined4 *)(param_2 + 8),pfVar1,&local_c,fVar3 * *(float *)(param_1 + 0x1c8),
                   *(float *)(param_1 + 0x144) +
                   (*(float *)(param_1 + 0x148) - *(float *)(param_1 + 0x144)) * fVar4,
                   *(float *)(iVar5 + 0x34) * 0.017453292);
    }
  }
  return;
}



void __thiscall FUN_101a8380(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  
  uVar4 = *(uint *)(param_1 + 0x98);
  if ((*(int *)(param_1 + 0x154) == 0) || ((uVar4 & 0x50) != 0)) {
    iVar7 = *(int *)(*(int *)(param_2 + 4) + 8);
    if (iVar7 != *(int *)(param_2 + 4) + 4) {
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar7 + 4);
      while( true ) {
        fVar2 = *(float *)(param_2 + 8) + *(float *)(iVar7 + 0x30);
        *(float *)(iVar7 + 0x30) = fVar2;
        if (fVar2 * *(float *)(param_1 + 0x1cc) < 1.0) {
          if (*(int *)(param_1 + 0x1c4) != 0) {
            fVar2 = *(float *)(iVar7 + 0xc);
            piVar1 = (int *)(param_1 + -0x5d8);
            pfVar5 = (float *)(**(code **)(*(int *)(param_1 + -0x5d8) + 0x2c))();
            fVar2 = fVar2 - *pfVar5;
            fVar3 = *(float *)(iVar7 + 0x10);
            iVar6 = (**(code **)(*piVar1 + 0x2c))();
            fVar3 = fVar3 - *(float *)(iVar6 + 4);
            pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))();
            *(float *)(iVar7 + 0xc) =
                 *(float *)(param_1 + 0x1b4) * fVar2 + *(float *)(param_1 + 0x1b8) * fVar3 + *pfVar5
            ;
            iVar6 = (**(code **)(*piVar1 + 0x2c))();
            *(float *)(iVar7 + 0x10) =
                 *(float *)(param_1 + 0x1bc) * fVar2 +
                 *(float *)(param_1 + 0x1c0) * fVar3 + *(float *)(iVar6 + 4);
          }
          fVar3 = *(float *)(param_2 + 8) * *(float *)(param_2 + 8) * 0.5;
          fVar2 = *(float *)(param_2 + 8);
          *(float *)(iVar7 + 0xc) =
               *(float *)(iVar7 + 0x18) * fVar2 + *(float *)(iVar7 + 0xc) +
               *(float *)(iVar7 + 0x24) * fVar3;
          *(float *)(iVar7 + 0x10) =
               *(float *)(iVar7 + 0x10) + *(float *)(iVar7 + 0x1c) * fVar2 +
               *(float *)(iVar7 + 0x28) * fVar3;
          *(float *)(iVar7 + 0x14) =
               *(float *)(iVar7 + 0x14) + *(float *)(iVar7 + 0x20) * fVar2 +
               *(float *)(iVar7 + 0x2c) * fVar3;
          fVar2 = *(float *)(param_2 + 8);
          *(float *)(iVar7 + 0x18) = fVar2 * *(float *)(iVar7 + 0x24) + *(float *)(iVar7 + 0x18);
          *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x28) * fVar2 + *(float *)(iVar7 + 0x1c);
          *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x2c) * fVar2 + *(float *)(iVar7 + 0x20);
          *(float *)(iVar7 + 0x34) =
               *(float *)(iVar7 + 0x38) * *(float *)(param_2 + 8) + *(float *)(iVar7 + 0x34);
          iVar6 = *(int *)(param_1 + 0x1d0);
          *(float *)(iVar7 + 0x3c) =
               *(float *)(iVar6 + 0x80) * *(float *)(iVar7 + 0xc) +
               *(float *)(iVar6 + 0x84) * *(float *)(iVar7 + 0x10) +
               *(float *)(iVar6 + 0x88) * *(float *)(iVar7 + 0x14) + *(float *)(iVar6 + 0x8c);
        }
        else {
          FUN_10129810(iVar7);
        }
        iVar7 = *(int *)(param_2 + 0x10);
        if (iVar7 == *(int *)(param_2 + 4) + 4) break;
        *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar7 + 4);
      }
    }
    *(byte *)(param_1 + 0x1e4) = (byte)(uVar4 >> 6) & 1;
  }
  return;
}



void __thiscall FUN_101a86c0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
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
  float local_c;
  float fStack_8;
  float fStack_4;
  
  if (*(int *)(param_1 + 0x1d0) != 0) {
    if ((*(int *)(param_1 + 0x154) != 0) && ((*(byte *)(param_1 + 0x98) & 0x50) != 0)) {
      uVar3 = (**(code **)(*(int *)(param_1 + -0x5d8) + 0x30))(&local_54,&local_48,&local_c);
      FUN_1034ac50(uVar3);
      while (*(float *)(param_1 + 0x1dc) <= param_2) {
        param_2 = param_2 - *(float *)(param_1 + 0x1dc);
        *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_1 + 0x1d8);
        (**(code **)(*DAT_1054ca48 + 8))(0,*(undefined4 *)(param_1 + 0x1e0));
        iVar4 = FUN_1012e4d0(0x40,*(undefined4 *)(param_1 + 0x1d4));
        if (iVar4 != 0) {
          iVar5 = FUN_10156810();
          fVar7 = (float10)iVar5 * (float10)3.051851e-05 * (float10)6.2831855;
          fVar8 = (float10)fsin(fVar7);
          fVar8 = fVar8 * (float10)*(float *)(param_1 + 0x158);
          fStack_30 = (float)((float10)local_54 * fVar8);
          fStack_2c = (float)((float10)fStack_50 * fVar8);
          fStack_28 = (float)(fVar8 * (float10)fStack_4c);
          fVar7 = (float10)fcos(fVar7);
          fVar7 = fVar7 * (float10)*(float *)(param_1 + 0x158);
          fStack_3c = (float)((float10)local_48 * fVar7);
          fStack_38 = (float)((float10)fStack_44 * fVar7);
          fStack_34 = (float)(fVar7 * (float10)fStack_40);
          pfVar6 = (float *)(**(code **)(*(int *)(param_1 + -0x5d8) + 0x2c))();
          fVar1 = pfVar6[1];
          fVar2 = pfVar6[2];
          *(float *)(iVar4 + 0xc) = *pfVar6 + fStack_3c + fStack_30;
          *(float *)(iVar4 + 0x10) = fVar1 + fStack_38 + fStack_2c;
          *(float *)(iVar4 + 0x14) = fVar2 + fStack_34 + fStack_28;
          fStack_10 = *(float *)(param_1 + 0x140);
          fStack_18 = local_c * fStack_10;
          fStack_14 = fStack_8 * fStack_10;
          fStack_10 = fStack_10 * fStack_4;
          fVar1 = *(float *)(param_1 + 0x13c);
          fVar2 = *(float *)(param_1 + 0x13c);
          iVar5 = FUN_10156810();
          fStack_1c = (float)iVar5 * 3.051851e-05 * (fVar2 - -fVar1) + -fVar1;
          fStack_24 = local_54 * fStack_1c;
          fStack_20 = fStack_50 * fStack_1c;
          fStack_1c = fStack_1c * fStack_4c;
          fVar1 = *(float *)(param_1 + 0x13c);
          fVar2 = *(float *)(param_1 + 0x13c);
          iVar5 = FUN_10156810();
          fVar1 = (float)iVar5 * 3.051851e-05 * (fVar2 - -fVar1) + -fVar1;
          *(float *)(iVar4 + 0x18) = local_48 * fVar1 + fStack_24 + fStack_18;
          *(float *)(iVar4 + 0x1c) = fStack_44 * fVar1 + fStack_20 + fStack_14;
          *(float *)(iVar4 + 0x20) = fStack_40 * fVar1 + fStack_1c + fStack_10;
          *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(param_1 + 0x1a0);
          *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_1 + 0x1a4);
          *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(param_1 + 0x1a8);
          *(undefined4 *)(iVar4 + 0x30) = 0;
          *(undefined4 *)(iVar4 + 0x34) = 0;
          fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                     (-*(float *)(param_1 + 0x1e8),*(undefined4 *)(param_1 + 0x1e8))
          ;
          *(float *)(iVar4 + 0x38) = (float)fVar7;
          *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(iVar4 + 0x14);
        }
      }
      *(float *)(param_1 + 0x1dc) = *(float *)(param_1 + 0x1dc) - param_2;
    }
    fVar7 = (float10)FUN_101292b0();
    fVar7 = (float10)*(float *)(param_1 + 0x1ac) * (float10)0.017453292 * fVar7;
    *(uint *)(param_1 + 0x1c4) = (uint)((float10)0 != fVar7);
    if (((float10)0 != fVar7) != 0) {
      fVar8 = (float10)fcos(fVar7);
      *(float *)(param_1 + 0x1b4) = (float)fVar8;
      fVar7 = (float10)fsin(fVar7);
      *(float *)(param_1 + 0x1b8) = (float)fVar7;
      *(float *)(param_1 + 0x1bc) = (float)-fVar7;
      *(float *)(param_1 + 0x1c0) = (float)fVar8;
      FUN_101a8110();
      return;
    }
    FUN_101a8110();
  }
  return;
}



undefined4 * __fastcall FUN_101a89f0(undefined4 *param_1)

{
  FUN_1001cca0();
  param_1[0x1b0] = &PTR_LAB_103db964;
  *param_1 = &PTR_FUN_10415154;
  param_1[1] = &PTR_FUN_104150a4;
  param_1[2] = &PTR_LAB_10415068;
  param_1[3] = &PTR_LAB_10415050;
  param_1[0x176] = &PTR_LAB_1041501c;
  param_1[0x1b0] = &PTR_LAB_1041500c;
  FUN_101c16a0();
  param_1[0x1ec] = 0xbf800000;
  param_1[0x1ed] = 0;
  param_1[0x1ea] = 0;
  param_1[0x1c5] = 0x41700000;
  param_1[0x1eb] = 0;
  param_1[0x1e2] = 0xffffffff;
  param_1[0x1c6] = 0x41f00000;
  param_1[0x1cb] = 1;
  *(undefined1 *)(param_1 + 0x1ef) = 0;
  param_1[0x1c7] = 0x41200000;
  param_1[0x1c8] = 0x41700000;
  param_1[0x1c9] = 0x42a00000;
  param_1[0x1ca] = 0x43340000;
  param_1[0x1cc] = 0x41a00000;
  if (*(char *)(param_1 + 0x17) != '\0') {
    *(undefined1 *)(param_1 + 0x17) = 0;
  }
  if (*(char *)((int)param_1 + 0x5d) != '\0') {
    *(undefined1 *)((int)param_1 + 0x5d) = 0;
  }
  if (*(char *)((int)param_1 + 0x5e) != '\0') {
    *(undefined1 *)((int)param_1 + 0x5e) = 0;
  }
  FUN_1004c300(0xff);
  param_1[0x1cd] = 0;
  param_1[0x1ce] = 0;
  param_1[0x1cf] = 0xc2c80000;
  param_1[0x1d0] = 0x42200000;
  param_1[0x1d1] = 0x42200000;
  param_1[0x1d2] = 0x42200000;
  param_1[0x1d3] = 0x45fa0000;
  param_1[0x1d7] = 0x437f0000;
  param_1[0x1d8] = 0x43000000;
  param_1[0x1d9] = 0;
  param_1[0x1de] = 0;
  param_1[0x1df] = 0;
  param_1[0x1e0] = 0;
  param_1[0x1e1] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101a8bc0(void)

{
  if ((_DAT_1059cda0 & 1) == 0) {
    _DAT_1059cda0 = _DAT_1059cda0 | 1;
    FUN_100d4850(&DAT_1059ca58,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059ca94,"baseclass",0,0,PTR_DAT_104fc680,FUN_100d47f0);
    FUN_100d4550(&DAT_1059cad0,"m_SpreadSpeed",0x6c4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059cb0c,"m_Speed",0x6c8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059cb48,"m_StartSize",0x6cc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059cb84,"m_EndSize",0x6d0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059cbc0,"m_Rate",0x6d4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059cbfc,"m_JetLength",0x6d8,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059cc38,"m_bEmit",0x6dc,4,0,0);
    FUN_100d4850(&DAT_1059cc74,"m_bFaceLeft",0x6e4,1,0,0);
    FUN_100d4850(&DAT_1059ccb0,"m_nType",0x6e0,4,0,0);
    FUN_100d4850(&DAT_1059ccec,"m_spawnflags",0x6e8,4,0,0);
    FUN_100d4550(&DAT_1059cd28,"m_flRollSpeed",0x6ec,4,0,FUN_100d4730);
    FUN_100d4640(&DAT_1059cd64,"m_NoiseStart",0x6f0,0x104,0,&LAB_100d47b0);
  }
  FUN_100d4520(&DAT_1059ca94,0xd,"DT_SteamJet");
  return 1;
}



void __fastcall FUN_101a8e40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10415574;
  param_1[1] = &PTR_FUN_104154c4;
  param_1[2] = &PTR_LAB_10415488;
  param_1[3] = &PTR_LAB_10415470;
  param_1[0x176] = &PTR_LAB_1041543c;
  param_1[0x1b0] = &PTR_LAB_1041542c;
  if (param_1[0x213] != 0) {
    FUN_1012d920(param_1 + 0x177);
  }
  param_1[0x1b0] = &PTR_LAB_103db964;
  FUN_1012deb0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  return;
}



undefined4 * __fastcall FUN_101a8ed0(undefined4 *param_1)

{
  FUN_1001cca0();
  param_1[0x1b0] = &PTR_LAB_103db964;
  *param_1 = &PTR_FUN_10415574;
  param_1[1] = &PTR_FUN_104154c4;
  param_1[2] = &PTR_LAB_10415488;
  param_1[3] = &PTR_LAB_10415470;
  param_1[0x176] = &PTR_LAB_1041543c;
  param_1[0x1b0] = &PTR_LAB_1041542c;
  param_1[0x215] = 0xbf800000;
  param_1[0x216] = 0;
  param_1[0x213] = 0;
  param_1[0x1b1] = 0x41700000;
  param_1[0x214] = 0;
  *(undefined1 *)(param_1 + 0x217) = 0;
  param_1[0x1b2] = 0x42f00000;
  *(undefined1 *)(param_1 + 0x1b9) = 0;
  param_1[0x1b7] = 1;
  param_1[0x1b3] = 0x41200000;
  param_1[0x1b4] = 0x41c80000;
  param_1[0x1b5] = 0x41d00000;
  param_1[0x1b6] = 0x42a00000;
  param_1[0x19c] = param_1[0x19c] & 0xffffffef;
  param_1[0x1fd] = 0x6753c21c;
  param_1[0x1fe] = 0x6753c21c;
  param_1[0x1ff] = 0x6753c21c;
  param_1[0x200] = 0x6753c21c;
  param_1[0x201] = 0x6753c21c;
  param_1[0x202] = 0x6753c21c;
  *(undefined1 *)(param_1 + 0x1bc) = 0;
  return param_1;
}



undefined4 __thiscall FUN_101a8fd0(undefined4 param_1,byte param_2)

{
  FUN_101a8e40();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101a8ff0(int param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined1 local_14;
  undefined1 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((0.001 <= param_4) && (iVar3 = *(int *)(param_1 + 4), iVar3 != 0)) {
    local_14 = (undefined1)(int)ROUND(*param_3 * 254.9);
    uVar7 = local_14;
    local_14 = (undefined1)(int)ROUND(param_3[1] * 254.9);
    local_10 = (undefined1)(int)ROUND(param_3[2] * 254.9);
    uVar8 = local_10;
    local_10 = (undefined1)(int)ROUND(param_4 * 254.9);
    FUN_1005dd10(0xbf800000,0x3f800000);
    fVar1 = param_2[1];
    pfVar4 = *(float **)(iVar3 + 0x1ac);
    fVar2 = param_2[2];
    *pfVar4 = *param_2 - param_5;
    pfVar4[1] = fVar1 - param_5;
    puVar5 = *(undefined4 **)(iVar3 + 0x1b4);
    pfVar4[2] = fVar2;
    uVar9 = CONCAT31(CONCAT21(CONCAT11(local_10,uVar7),local_14),uVar8);
    *puVar5 = uVar9;
    puVar5 = *(undefined4 **)(iVar3 + 0x1b0);
    *puVar5 = local_c;
    puVar5[1] = local_8;
    puVar5[2] = local_4;
    puVar5 = *(undefined4 **)(iVar3 + 0x1b8);
    *puVar5 = 0;
    puVar5[1] = 0x3f800000;
    FUN_100227d0();
    fVar1 = param_2[1];
    pfVar4 = *(float **)(iVar3 + 0x1ac);
    fVar2 = param_2[2];
    *pfVar4 = *param_2 - param_5;
    pfVar4[1] = fVar1 + param_5;
    pfVar4[2] = fVar2;
    **(undefined4 **)(iVar3 + 0x1b4) = uVar9;
    puVar5 = *(undefined4 **)(iVar3 + 0x1b0);
    *puVar5 = local_c;
    puVar5[1] = local_8;
    puVar5[2] = local_4;
    puVar5 = *(undefined4 **)(iVar3 + 0x1b8);
    *puVar5 = 0;
    puVar5[1] = 0;
    FUN_100227d0();
    fVar1 = param_2[1];
    pfVar4 = *(float **)(iVar3 + 0x1ac);
    puVar5 = *(undefined4 **)(iVar3 + 0x1b4);
    fVar2 = param_2[2];
    *pfVar4 = *param_2 + param_5;
    pfVar4[1] = fVar1 + param_5;
    pfVar4[2] = fVar2;
    *puVar5 = uVar9;
    puVar5 = *(undefined4 **)(iVar3 + 0x1b0);
    *puVar5 = local_c;
    puVar5[1] = local_8;
    puVar5[2] = local_4;
    puVar5 = *(undefined4 **)(iVar3 + 0x1b8);
    *puVar5 = 0x3f800000;
    puVar5[1] = 0;
    FUN_100227d0();
    fVar1 = param_2[1];
    pfVar4 = *(float **)(iVar3 + 0x1ac);
    fVar2 = param_2[2];
    puVar5 = *(undefined4 **)(iVar3 + 0x1b4);
    *pfVar4 = *param_2 + param_5;
    pfVar4[1] = fVar1 - param_5;
    pfVar4[2] = fVar2;
    *puVar5 = uVar9;
    puVar5 = *(undefined4 **)(iVar3 + 0x1b0);
    puVar6 = *(undefined4 **)(iVar3 + 0x1b8);
    *puVar5 = local_c;
    puVar5[1] = local_8;
    puVar5[2] = local_4;
    *puVar6 = 0x3f800000;
    puVar6[1] = 0x3f800000;
    FUN_100227d0();
    return;
  }
  return;
}



void __thiscall FUN_101a92a0(int param_1,int param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  float10 extraout_ST0;
  float10 fVar5;
  float10 fVar6;
  float10 extraout_ST1;
  float10 fVar7;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar4;
  if (iVar4 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar4 + 8);
    iVar4 = *(int *)(param_2 + 0x2024);
    while (iVar4 != 0) {
      iVar3 = *(int *)(param_1 + 0x274);
      local_c = *(float *)(iVar3 + 0x60) * *(float *)(iVar4 + 0xc) +
                *(float *)(iVar3 + 100) * *(float *)(iVar4 + 0x10) +
                *(float *)(iVar3 + 0x68) * *(float *)(iVar4 + 0x14) + *(float *)(iVar3 + 0x6c);
      local_8 = *(float *)(iVar3 + 0x74) * *(float *)(iVar4 + 0x10) +
                *(float *)(iVar3 + 0x70) * *(float *)(iVar4 + 0xc) +
                *(float *)(iVar3 + 0x78) * *(float *)(iVar4 + 0x14) + *(float *)(iVar3 + 0x7c);
      local_4 = *(float *)(iVar3 + 0x84) * *(float *)(iVar4 + 0x10) +
                *(float *)(iVar3 + 0x80) * *(float *)(iVar4 + 0xc) +
                *(float *)(iVar3 + 0x88) * *(float *)(iVar4 + 0x14) + *(float *)(iVar3 + 0x8c);
      iVar3 = FUN_10362b70();
      fVar5 = extraout_ST0 - (float10)iVar3;
      iVar3 = param_1 + iVar3 * 0xc;
      fVar6 = ((float10)*(float *)(iVar3 + 0x244) - (float10)*(float *)(iVar3 + 0x238)) * fVar5 +
              (float10)*(float *)(iVar3 + 0x238);
      fVar7 = (float10)*(float *)(iVar3 + 0x23c) +
              ((float10)*(float *)(iVar3 + 0x248) - (float10)*(float *)(iVar3 + 0x23c)) * fVar5;
      fVar5 = (float10)*(float *)(iVar3 + 0x240) +
              ((float10)*(float *)(iVar3 + 0x24c) - (float10)*(float *)(iVar3 + 0x240)) * fVar5;
      if (extraout_ST1 < fVar6) {
        fVar6 = extraout_ST1;
      }
      local_18 = (float)fVar6;
      if (extraout_ST1 < fVar7) {
        fVar7 = extraout_ST1;
      }
      local_14 = (float)fVar7;
      if (extraout_ST1 < fVar5) {
        fVar5 = extraout_ST1;
      }
      local_10 = (float)fVar5;
      fVar6 = (float10)fsin(((float10)*(float *)(iVar4 + 0x2c) / (float10)*(float *)(iVar4 + 0x30))
                            * (float10)3.14159);
      if (*(int *)(param_1 + 0x108) == 1) {
        uVar1 = *(undefined4 *)(param_2 + 8);
        bVar2 = FUN_10046840((*(float *)(param_1 + 0xf8) - *(float *)(param_1 + 0xf4)) *
                             *(float *)(iVar4 + 0x2c) + *(float *)(param_1 + 0xf4));
        FUN_101a8ff0(uVar1,&local_c,&local_18,(float)bVar2 * 0.003921569 * (float)fVar6);
      }
      else {
        uVar1 = *(undefined4 *)(param_2 + 8);
        bVar2 = FUN_10046840(((float)*(byte *)(iVar4 + 0x35) - (float)*(byte *)(iVar4 + 0x34)) *
                             *(float *)(iVar4 + 0x2c) + (float)*(byte *)(iVar4 + 0x34),
                             *(undefined4 *)(iVar4 + 0x24));
        FUN_1007c650(uVar1,&local_c,&local_18,(float)bVar2 * 0.003921569 * (float)fVar6);
      }
      iVar4 = FUN_10071420(local_4);
    }
  }
  return;
}



void __fastcall FUN_101a9590(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  int iStack_58;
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
  undefined1 auStack_c [12];
  
  pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
  if (((ABS((float)param_1[0x1fd] - *pfVar5) <= 0.1) &&
      (ABS((float)param_1[0x1fe] - pfVar5[1]) <= 0.1)) &&
     (fVar2 = ABS((float)param_1[0x1ff] - pfVar5[2]), !NAN(fVar2) && fVar2 < 0.1 != (fVar2 == 0.1)))
  {
    uVar6 = (**(code **)(*param_1 + 0x30))(0x3dcccccd);
    cVar4 = FUN_1001d410(param_1 + 0x200,uVar6);
    if (cVar4 != '\0') {
      return;
    }
  }
  piVar7 = (int *)(**(code **)(*param_1 + 0x2c))();
  param_1[0x1fd] = *piVar7;
  param_1[0x1fe] = piVar7[1];
  param_1[0x1ff] = piVar7[2];
  piVar7 = (int *)(**(code **)(*param_1 + 0x30))();
  param_1[0x200] = *piVar7;
  param_1[0x201] = piVar7[1];
  param_1[0x202] = piVar7[2];
  uVar6 = (**(code **)(*param_1 + 0x30))(&fStack_54,&fStack_3c,auStack_c);
  FUN_1034ac50(uVar6);
  if ((char)param_1[0x1b9] != '\0') {
    fVar2 = -fStack_3c;
    fVar1 = -fStack_38;
    fStack_48 = fStack_54;
    fStack_44 = fStack_50;
    fVar3 = -fStack_34;
    fStack_40 = fStack_4c;
    fStack_3c = fStack_54;
    fStack_38 = fStack_50;
    fStack_34 = fStack_4c;
    fStack_54 = fVar2;
    fStack_50 = fVar1;
    fStack_4c = fVar3;
  }
  pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
  fStack_28 = (float)param_1[0x203] * (float)param_1[0x1b2];
  fStack_44 = pfVar5[1];
  fStack_48 = *pfVar5;
  fStack_40 = pfVar5[2];
  fStack_30 = fStack_54 * fStack_28;
  fStack_2c = fStack_50 * fStack_28;
  fStack_28 = fStack_28 * fStack_4c;
  pfVar8 = (float *)(**(code **)(*param_1 + 0x2c))();
  iStack_58 = 0;
  pfVar5 = (float *)(param_1 + 0x206);
  fStack_30 = (*pfVar8 + fStack_30) - fStack_48;
  fStack_2c = (pfVar8[1] + fStack_2c) - fStack_44;
  fStack_28 = (pfVar8[2] + fStack_28) - fStack_40;
  do {
    fVar2 = (float)iStack_58 * 0.25;
    fStack_24 = fStack_30 * fVar2 + fStack_48;
    fStack_20 = fStack_2c * fVar2 + fStack_44;
    fStack_1c = fStack_28 * fVar2 + fStack_40;
    (**(code **)(*DAT_1054ca0c + 4))(&fStack_18,&fStack_24,0);
    pfVar5[-2] = fStack_18;
    pfVar5[-1] = fStack_14;
    *pfVar5 = fStack_10;
    if ((*(byte *)(param_1 + 0x1ba) & 1) == 0) {
      pfVar5[-2] = (float)*(byte *)(param_1 + 0x17) * 0.003921569 * fStack_18;
      pfVar5[-1] = (float)*(byte *)((int)param_1 + 0x5d) * 0.003921569 * fStack_14;
      *pfVar5 = fStack_10 * (float)*(byte *)((int)param_1 + 0x5e) * 0.003921569;
    }
    else {
      pfVar5[-2] = (float)*(byte *)(param_1 + 0x17) * 0.003921569 + fStack_18;
      pfVar5[-1] = (float)*(byte *)((int)param_1 + 0x5d) * 0.003921569 + fStack_14;
      *pfVar5 = fStack_10 + (float)*(byte *)((int)param_1 + 0x5e) * 0.003921569;
      fVar2 = 1.0;
      if (pfVar5[-2] <= 1.0) {
        if (0.0 <= pfVar5[-2]) {
          fVar1 = pfVar5[-2];
        }
        else {
          fVar1 = 0.0;
        }
      }
      else {
        fVar1 = fVar2;
      }
      pfVar5[-2] = fVar1;
      if (pfVar5[-1] <= 1.0) {
        if (0.0 <= pfVar5[-1]) {
          fVar2 = pfVar5[-1];
        }
        else {
          fVar2 = 0.0;
        }
      }
      pfVar5[-1] = fVar2;
      if (*pfVar5 <= 1.0) {
        fVar2 = 0.0;
        if (0.0 <= *pfVar5) {
          fVar2 = *pfVar5;
        }
        *pfVar5 = fVar2;
      }
      else {
        *pfVar5 = 1.0;
      }
    }
    if (pfVar5[-1] <= *pfVar5) {
      fVar2 = *pfVar5;
    }
    else {
      fVar2 = pfVar5[-1];
    }
    if (pfVar5[-2] <= fVar2) {
      if (pfVar5[-1] <= *pfVar5) {
        fVar2 = *pfVar5;
      }
      else {
        fVar2 = pfVar5[-1];
      }
    }
    else {
      fVar2 = pfVar5[-2];
    }
    if (1.0 < fVar2) {
      fVar2 = 1.0 / fVar2;
      pfVar5[-2] = pfVar5[-2] * fVar2;
      pfVar5[-1] = pfVar5[-1] * fVar2;
      *pfVar5 = *pfVar5 * fVar2;
    }
    iStack_58 = iStack_58 + 1;
    pfVar5 = pfVar5 + 3;
  } while (iStack_58 < 5);
  return;
}



void __thiscall FUN_101a9990(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0x6c0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + -0xe8;
  }
  FUN_1012e240(param_1 + -0xe4,iVar1);
  if (*(int *)(param_1 + 0x20) == 1) {
    uVar2 = FUN_1012ee00("sprites/heatwave");
    *(undefined4 *)(param_1 + 400) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 400) = DAT_1059a8d8;
  }
  *(float *)(param_1 + 0x194) = 1.0 / *(float *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x18c) = param_2;
  *(float *)(param_1 + 0x14c) = *(float *)(param_1 + 0x18) / *(float *)(param_1 + 8);
  FUN_101a9590();
  return;
}



void __thiscall FUN_101a9a20(int param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  float10 fVar12;
  undefined1 uStack_58;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if (*(int *)(param_1 + 0x274) != 0) {
    bVar11 = *(int *)(param_1 + 0x104) == 0;
    if (!bVar11) {
      if ((*(char *)(param_1 + 0x284) == '\0') && (*(char *)(param_1 + 0x118) != '\0')) {
        FUN_1015e900(param_1 + 0x118,0,0);
      }
      iVar10 = 0;
      for (; *(float *)(param_1 + 0x280) <= param_2; param_2 = param_2 - fVar2) {
        fVar2 = *(float *)(param_1 + 0x280);
        iVar10 = iVar10 + 1;
        *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_1 + 0x27c);
      }
      *(float *)(param_1 + 0x280) = *(float *)(param_1 + 0x280) - param_2;
      if (0 < iVar10) {
        piVar1 = (int *)(param_1 + -0x5d8);
        uVar5 = (**(code **)(*(int *)(param_1 + -0x5d8) + 0x30))(&local_54,&local_48,&local_24);
        FUN_1034ac50(uVar5);
        if (*(char *)(param_1 + 0x10c) != '\0') {
          fVar2 = -local_48;
          fVar3 = -fStack_44;
          fVar4 = -fStack_40;
          local_48 = local_54;
          fStack_44 = fStack_50;
          fStack_40 = fStack_4c;
          local_54 = fVar2;
          fStack_50 = fVar3;
          fStack_4c = fVar4;
        }
        fStack_34 = *(float *)(param_1 + 0xf0);
        fStack_3c = local_54 * fStack_34;
        fStack_38 = fStack_50 * fStack_34;
        fStack_34 = fStack_34 * fStack_4c;
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))();
        fStack_30 = *pfVar6 + fStack_3c;
        fStack_2c = pfVar6[1] + fStack_38;
        fStack_28 = pfVar6[2] + fStack_34;
        uVar5 = (**(code **)(*piVar1 + 0x2c))(&fStack_30,auStack_c);
        FUN_10020bc0(uVar5);
        uVar5 = (**(code **)(*piVar1 + 0x2c))(&fStack_30,auStack_18);
        FUN_10020c20(uVar5);
        FUN_1012a290(auStack_c,auStack_18,1);
        if ((*(byte *)(param_1 + 0x98) & 0x40) != 0) {
          do {
            iVar10 = iVar10 + -1;
            iVar7 = FUN_1012e4d0(0x38,*(undefined4 *)(param_1 + 0x278));
            if (iVar7 != 0) {
              puVar8 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))();
              *(undefined4 *)(iVar7 + 0xc) = *puVar8;
              *(undefined4 *)(iVar7 + 0x10) = puVar8[1];
              *(undefined4 *)(iVar7 + 0x14) = puVar8[2];
              fStack_28 = *(float *)(param_1 + 0xf0);
              fStack_30 = local_54 * fStack_28;
              fStack_2c = fStack_50 * fStack_28;
              fStack_28 = fStack_28 * fStack_4c;
              fVar2 = *(float *)(param_1 + 0xec);
              fVar3 = *(float *)(param_1 + 0xec);
              iVar9 = FUN_10156810();
              fStack_34 = (float)iVar9 * 3.051851e-05 * (fVar3 - -fVar2) + -fVar2;
              fStack_3c = local_24 * fStack_34;
              fStack_38 = fStack_20 * fStack_34;
              fStack_34 = fStack_34 * fStack_1c;
              fVar2 = *(float *)(param_1 + 0xec);
              fVar3 = *(float *)(param_1 + 0xec);
              iVar9 = FUN_10156810();
              fVar2 = (float)iVar9 * 3.051851e-05 * (fVar3 - -fVar2) + -fVar2;
              *(float *)(iVar7 + 0x18) = local_48 * fVar2 + fStack_3c + fStack_30;
              *(float *)(iVar7 + 0x1c) = fStack_44 * fVar2 + fStack_38 + fStack_2c;
              *(float *)(iVar7 + 0x20) = fStack_40 * fVar2 + fStack_34 + fStack_28;
              *(undefined4 *)(iVar7 + 0x2c) = 0;
              *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(param_1 + 0x234);
              uStack_58 = (undefined1)(int)ROUND(*(float *)(param_1 + 0xf4));
              *(undefined1 *)(iVar7 + 0x34) = uStack_58;
              uStack_58 = (undefined1)(int)ROUND(*(float *)(param_1 + 0xf8));
              *(undefined1 *)(iVar7 + 0x35) = uStack_58;
              fVar12 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x43b40000);
              *(float *)(iVar7 + 0x24) = (float)fVar12;
              fVar12 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                          (-*(float *)(param_1 + 0x114),
                                           *(undefined4 *)(param_1 + 0x114));
              *(float *)(iVar7 + 0x28) = (float)fVar12;
            }
          } while (iVar10 != 0);
        }
        FUN_101a9590();
      }
      bVar11 = *(int *)(param_1 + 0x104) == 0;
    }
    *(bool *)(param_1 + 0x284) = !bVar11;
  }
  return;
}



void FUN_101a9e00(void)

{
  undefined4 uVar1;
  float *unaff_retaddr;
  undefined1 auStack_22 [2];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined1 auStack_14 [16];
  float *pfStack_4;
  
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x34))("models/crossbow_bolt.mdl",0);
  FUN_1034ad20(unaff_retaddr,auStack_14);
  if (*(int *)(PTR_DAT_10503500 + 0x14) < 2) {
    fStack_20 = 0.0;
    fStack_1c = 0.0;
    fStack_18 = 0.0;
    (**(code **)(*(int *)PTR_PTR_10511b68 + 0x2c))
              (uVar1,auStack_22 + -10,auStack_14,&fStack_20,0x3f800000,0x400000);
    return;
  }
  fStack_20 = *pfStack_4 - *unaff_retaddr * 8.0;
  fStack_1c = pfStack_4[1] - unaff_retaddr[1] * 8.0;
  fStack_18 = pfStack_4[2] - unaff_retaddr[2] * 8.0;
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x2c))
            (uVar1,&fStack_20,auStack_14,auStack_22 + -10,0x41f00000,0);
  return;
}



void __thiscall
FUN_101a9f10(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_1 = &PTR_LAB_10415858;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  param_1[4] = *param_2;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  uVar3 = param_2[7];
  param_1[8] = param_2[4];
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  uVar1 = param_2[9];
  uVar2 = param_2[10];
  uVar3 = param_2[0xb];
  param_1[0xc] = param_2[8];
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar3;
  uVar1 = param_2[0xd];
  uVar2 = param_2[0xe];
  uVar3 = param_2[0xf];
  param_1[0x10] = param_2[0xc];
  param_1[0x11] = uVar1;
  param_1[0x12] = uVar2;
  param_1[0x13] = uVar3;
  param_1[0x14] = param_2[0x10];
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 0x11);
  *(undefined1 *)((int)param_1 + 0x55) = *(undefined1 *)((int)param_2 + 0x45);
  param_1[0x18] = param_3;
  param_1[0x19] = param_4;
  param_1[0x1a] = param_5;
  return;
}



void __fastcall FUN_101a9f70(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 0xb) = 1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



void FUN_101a9fa0(float *param_1,float *param_2)

{
  float local_13c;
  float local_138;
  float local_134;
  undefined1 local_130 [88];
  undefined1 local_d8 [66];
  byte local_96;
  undefined1 local_80 [124];
  
  local_13c = *param_1 + *param_2 * 16.0;
  local_138 = param_1[1] + param_2[1] * 16.0;
  local_134 = param_2[2] * 16.0 + param_1[2];
  FUN_1001aee0(param_1,&local_13c,0x400b,0,0,local_d8);
  if ((local_96 & 4) == 0) {
    local_13c = *param_1 - *param_2 * 128.0;
    local_138 = param_1[1] - param_2[1] * 128.0;
    local_134 = param_1[2] - param_2[2] * 128.0;
    FUN_100128b0(param_1,&local_13c);
    FUN_101a9f10(local_130,*param_1,param_1[1],param_1[2]);
    (**(code **)(*DAT_1054ca34 + 0x38))(8,local_130,0,local_80);
    FUN_101a9e00(param_1,param_2);
  }
  return;
}



void __thiscall
FUN_101aa8e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101aec30(param_2,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}



void __thiscall
FUN_101aac80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101ba730(param_2,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



void __thiscall
FUN_101aae90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar1 == '\0') {
    FUN_101b9240(param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}



void FUN_101aaf20(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 uVar5;
  undefined1 auStack_3a [6];
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined **appuStack_28 [9];
  float fStack_4;
  
  (**(code **)(*(int *)PTR_PTR_10506d20 + 0x30))(1);
  FUN_100d4eb0(1);
  (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
  uVar5 = 0;
  (**(code **)(*(int *)PTR_DAT_1051e56c + 0x7c))(0);
  FUN_101a22b0();
  appuStack_28[0] = &PTR_FUN_103c69d4;
  FUN_101a2690();
  fVar1 = fStack_4;
  uVar2 = FUN_102dea20(&DAT_1041599c,0);
  switch(uVar2) {
  case 0:
    FUN_101af200(appuStack_28,0,fVar1);
    break;
  case 1:
    FUN_101bb720(appuStack_28,0,fVar1);
    break;
  case 2:
    FUN_101afa30(appuStack_28,0,fVar1);
    break;
  case 3:
    fVar4 = (float10)FUN_102deb90("originx",0);
    fStack_34 = (float)fVar4;
    fVar4 = (float10)FUN_102deb90("originy",0);
    fStack_30 = (float)fVar4;
    fVar4 = (float10)FUN_102deb90("originz",0);
    fStack_2c = (float)fVar4;
    FUN_102deb90("anglesx",0);
    FUN_102deb90("anglesy",0);
    FUN_102deb90("anglesz",0);
    fVar4 = (float10)FUN_102deb90("scale",0);
    fStack_4 = (float)fVar4;
    uVar2 = FUN_102dea20(&DAT_103d2dc0,0);
    FUN_101b86d0(appuStack_28,0,&fStack_34,auStack_3a + -6,fStack_4,uVar2);
    break;
  case 4:
    FUN_102deb90("originx",0);
    FUN_102deb90("originy",0);
    FUN_102deb90("originz",0);
    fVar4 = (float10)FUN_102deb90("directionx",0);
    fStack_34 = (float)fVar4;
    fVar4 = (float10)FUN_102deb90("directiony",0);
    fStack_30 = (float)fVar4;
    fVar4 = (float10)FUN_102deb90("directionz",0);
    fStack_2c = (float)fVar4;
    FUN_101ab770(appuStack_28,0,auStack_3a + -6,&fStack_34);
    break;
  case 5:
    FUN_102deb90("originx",0);
    FUN_102deb90("originy",0);
    FUN_102deb90("originz",0);
    fVar4 = (float10)FUN_102deb90("directionx",0);
    fStack_34 = (float)fVar4;
    fVar4 = (float10)FUN_102deb90("directiony",0);
    fStack_30 = (float)fVar4;
    fVar4 = (float10)FUN_102deb90("directionz",0);
    fStack_2c = (float)fVar4;
    FUN_101ab630(appuStack_28,0,auStack_3a + -6,&fStack_34);
    break;
  case 6:
    fVar4 = (float10)FUN_102deb90("originx",0);
    fStack_34 = (float)fVar4;
    fVar4 = (float10)FUN_102deb90("originy",0);
    fStack_30 = (float)fVar4;
    fVar4 = (float10)FUN_102deb90("originz",0);
    fStack_2c = (float)fVar4;
    fVar4 = (float10)FUN_102deb90("scale",0);
    fStack_4 = (float)fVar4;
    uVar2 = FUN_102dea20("framerate",0);
    FUN_101ba730(appuStack_28,0,&fStack_34,0,fStack_4,uVar2);
    break;
  case 7:
    FUN_102deb90("originx",0);
    FUN_102deb90("originy",0);
    FUN_102deb90("originz",0);
    fVar4 = (float10)FUN_102deb90("directionx",0);
    fStack_34 = (float)fVar4;
    fVar4 = (float10)FUN_102deb90("directiony",0);
    fStack_30 = (float)fVar4;
    fVar4 = (float10)FUN_102deb90("directionz",0);
    fStack_2c = (float)fVar4;
    uVar2 = FUN_102dea20("magnitude",0);
    uVar3 = FUN_102dea20("traillength",0);
    FUN_101baa10(appuStack_28,0,auStack_3a + -6,uVar2,uVar3,&fStack_34);
    break;
  case 8:
    FUN_101ad120(appuStack_28,0,fVar1);
    break;
  case 9:
    FUN_101adff0(appuStack_28,0,fVar1);
    break;
  case 10:
    FUN_101b1e10(appuStack_28,0,fVar1);
    break;
  case 0xb:
    FUN_101b9470(appuStack_28,0,fVar1);
    break;
  case 0xc:
    FUN_101bae90(appuStack_28,0,fVar1);
    break;
  case 0xd:
    FUN_101bb320(appuStack_28,0,fVar1);
    break;
  case 0xf:
    FUN_101ad9f0(appuStack_28,0,fVar1);
    break;
  case 0x10:
    FUN_101b1860(appuStack_28,0,fVar1);
    break;
  case 0x11:
    FUN_101aed30(appuStack_28,0,fVar1);
    break;
  case 0x12:
    FUN_101ba2b0(appuStack_28,0,fVar1);
    break;
  case 0x13:
    FUN_101b0650(appuStack_28,0,fVar1);
  }
  FUN_100d4eb0(0);
  (**(code **)(*(int *)PTR_PTR_10506d20 + 0x30))(0);
  (**(code **)(*(int *)PTR_DAT_1051e56c + 0x7c))(uVar5);
  FUN_101a22e0();
  return;
}



bool __thiscall FUN_101ab4c0(int param_1,int *param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = (**(code **)(*param_2 + 0xc))();
    return iVar1 == 0;
  }
  return true;
}



void FUN_101ab4f0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("TempEntity");
      }
      FUN_102def10(&DAT_1041599c,5);
      FUN_102dee10(&DAT_103ca170,"TE_MetalSparks");
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102def80("originx",*unaff_EBX);
      FUN_102def80("originy",unaff_EBX[1]);
      FUN_102def80("originz",unaff_EBX[2]);
      FUN_102def80("directionx",*unaff_EDI);
      FUN_102def80("directiony",unaff_EDI[1]);
      FUN_102def80("directionz",unaff_EDI[2]);
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
      return;
    }
  }
  return;
}



void FUN_101ab630(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)PTR_PTR_10506d20 + 0x18))(param_3,param_4);
  FUN_101ab4f0();
  return;
}



void FUN_101ab660(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("TempEntity");
      }
      FUN_102def10(&DAT_1041599c,4);
      FUN_102dee10(&DAT_103ca170,"TE_ArmorRicochet");
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102def80("originx",*unaff_EBX);
      FUN_102def80("originy",unaff_EBX[1]);
      FUN_102def80("originz",unaff_EBX[2]);
      FUN_102def80("directionx",*unaff_EDI);
      FUN_102def80("directiony",unaff_EDI[1]);
      FUN_102def80("directionz",unaff_EDI[2]);
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
      return;
    }
  }
  return;
}



void FUN_101ab770(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)PTR_PTR_10506d20 + 0x20))(param_3,param_4);
  FUN_101ab660();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ab7f0(void)

{
  if ((_DAT_1059ce8c & 1) == 0) {
    _DAT_1059ce8c = _DAT_1059ce8c | 1;
    FUN_100d4850(&DAT_1059cdd8,"should_never_see_this",0,4,0,0);
    FUN_100d45a0(&DAT_1059ce14,"m_vecPos",0x10,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059ce50,"m_vecDir",0x1c,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_1059ce14,2,"DT_TEMetalSparks");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ab890(void)

{
  if ((_DAT_1059cf08 & 1) == 0) {
    _DAT_1059cf08 = _DAT_1059cf08 | 1;
    FUN_100d4850(&DAT_1059ce90,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059cecc,"baseclass",0,0,PTR_DAT_105113c4,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_1059cecc,1,"DT_TEArmorRicochet");
  return 1;
}



undefined4 * __thiscall FUN_101ab900(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104159dc;
  param_1[1] = &PTR_FUN_104159a4;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_101ab930(undefined4 *param_1)

{
  FUN_10194f00();
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[4] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xc] = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *param_1 = &PTR_FUN_10415b74;
  param_1[1] = &PTR_FUN_10415b38;
  return param_1;
}



void __fastcall FUN_101ab980(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10415b74;
  param_1[1] = &PTR_FUN_10415b38;
  FUN_10194ef0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ab9f0(void)

{
  if ((_DAT_1059d358 & 1) == 0) {
    _DAT_1059d358 = _DAT_1059d358 | 1;
    FUN_100d4850(&DAT_1059cf98,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_1059cfd4,"m_nModelIndex",0x10,4,0,0);
    FUN_100d4850(&DAT_1059d010,"m_nHaloIndex",0x14,4,0,0);
    FUN_100d4850(&DAT_1059d04c,"m_nStartFrame",0x18,4,0,0);
    FUN_100d4850(&DAT_1059d088,"m_nFrameRate",0x1c,4,0,0);
    FUN_100d4550(&DAT_1059d0c4,"m_fLife",0x20,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059d100,"m_fWidth",0x24,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059d13c,"m_fEndWidth",0x28,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059d178,"m_nFadeLength",0x2c,4,0,0);
    FUN_100d4550(&DAT_1059d1b4,"m_fAmplitude",0x30,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059d1f0,"m_nSpeed",0x44,4,0,0);
    FUN_100d4850(&DAT_1059d22c,&DAT_1040c27c,0x34,4,0,0);
    FUN_100d4850(&DAT_1059d268,&DAT_1040c280,0x38,4,0,0);
    FUN_100d4850(&DAT_1059d2a4,&DAT_1040c284,0x3c,4,0,0);
    FUN_100d4850(&DAT_1059d2e0,&DAT_103f28c8,0x40,4,0,0);
    FUN_100d4850(&DAT_1059d31c,"m_nFlags",0x48,4,0,0);
  }
  FUN_100d4520(&DAT_1059cfd4,0xf,"DT_BaseBeam");
  return 1;
}



undefined4 * __thiscall FUN_101abbb0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10415b74;
  param_1[1] = &PTR_FUN_10415b38;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101abbe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,int param_14,undefined4 param_15,int param_16,int param_17,
                 int param_18,int param_19,int param_20)

{
  (**(code **)(*(int *)PTR_PTR_1050f3e8 + 0x24))
            (param_3,param_4,param_5,param_6,param_7,param_8,0,param_11,param_12,param_13,
             (float)param_14,param_15,(float)param_19,(float)param_20 * 0.1,param_9,
             (float)param_10 * 0.1,(float)param_16,(float)param_17,(float)param_18);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101abd50(void)

{
  if ((_DAT_1059d4e0 & 1) == 0) {
    _DAT_1059d4e0 = _DAT_1059d4e0 | 1;
    FUN_100d4850(&DAT_1059d378,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059d3b4,"baseclass",0,0,PTR_DAT_1051143c,FUN_100d47f0);
    FUN_100d4850(&DAT_1059d3f0,"m_nStartEntity",0x4c,4,0,0);
    FUN_100d4850(&DAT_1059d42c,"m_nEndEntity",0x50,4,0,0);
    FUN_100d45a0(&DAT_1059d468,"m_vecStartPoint",0x54,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059d4a4,"m_vecEndPoint",0x60,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_1059d3b4,5,"DT_TEBeamEntPoint");
  return 1;
}



undefined4 * __thiscall FUN_101abe20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10415c44;
  param_1[1] = &PTR_FUN_10415c0c;
  FUN_101ab980();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101abe50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,int param_14,int param_15,int param_16,int param_17,
                 int param_18)

{
  (**(code **)(*(int *)PTR_PTR_1050f3e8 + 0x1c))
            (param_3,param_4,param_5,param_6,0,param_9,param_10,param_11,(float)param_12,param_13,
             (float)param_17,(float)param_18 * 0.1,param_7,(float)param_8 * 0.1,(float)param_14,
             (float)param_15,(float)param_16,0xffffffff);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101abfa0(void)

{
  if ((_DAT_1059d660 & 1) == 0) {
    _DAT_1059d660 = _DAT_1059d660 | 1;
    FUN_100d4850(&DAT_1059d570,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059d5ac,"baseclass",0,0,PTR_DAT_1051143c,FUN_100d47f0);
    FUN_100d4850(&DAT_1059d5e8,"m_nStartEntity",0x4c,4,0,0);
    FUN_100d4850(&DAT_1059d624,"m_nEndEntity",0x50,4,0,0);
  }
  FUN_100d4520(&DAT_1059d5ac,3,"DT_TEBeamEnts");
  return 1;
}



undefined4 * __thiscall FUN_101ac040(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10415d2c;
  param_1[1] = &PTR_FUN_10415cf0;
  FUN_101ab980();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ac0f0(void)

{
  if ((_DAT_1059d78c & 1) == 0) {
    _DAT_1059d78c = _DAT_1059d78c | 1;
    FUN_100d4850(&DAT_1059d6d8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059d714,"baseclass",0,0,PTR_DAT_1051143c,FUN_100d47f0);
    FUN_100d4850(&DAT_1059d750,"m_iEntIndex",0x4c,4,0,0);
  }
  FUN_100d4520(&DAT_1059d714,2,"DT_TEBeamFollow");
  return 1;
}



void FUN_101ac170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13)

{
  (**(code **)(*(int *)PTR_PTR_1050f3e8 + 0x4c))
            (param_3,param_4,param_5,0,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
             param_13);
  return;
}



undefined4 * __thiscall FUN_101ac1e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10415dcc;
  param_1[1] = &PTR_FUN_10415d90;
  FUN_101ab980();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101ac210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,int param_14,int param_15,int param_16,int param_17,
                 int param_18)

{
  (**(code **)(*(int *)PTR_PTR_1050f3e8 + 0x1c))
            (param_3,param_4,param_5,param_6,0,param_9,param_10,param_11,(float)param_12,param_13,
             (float)param_17,(float)param_18 * 0.1,param_7,(float)param_8 * 0.1,(float)param_14,
             (float)param_15,(float)param_16,8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ac360(void)

{
  if ((_DAT_1059d8e8 & 1) == 0) {
    _DAT_1059d8e8 = _DAT_1059d8e8 | 1;
    FUN_100d4850(&DAT_1059d7f8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059d834,"baseclass",0,0,PTR_DAT_1051143c,FUN_100d47f0);
    FUN_100d4850(&DAT_1059d870,"m_nStartEntity",0x4c,4,0,0);
    FUN_100d4850(&DAT_1059d8ac,"m_nEndEntity",0x50,4,0,0);
  }
  FUN_100d4520(&DAT_1059d834,3,"DT_TEBeamLaser");
  return 1;
}



undefined4 * __thiscall FUN_101ac400(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10415e7c;
  param_1[1] = &PTR_FUN_10415e40;
  FUN_101ab980();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101ac430(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,int param_14,int param_15,int param_16,int param_17,
                 int param_18)

{
  (**(code **)(*(int *)PTR_PTR_1050f3e8 + 0x2c))
            (param_3,param_4,param_5,param_6,0,param_9,param_10,param_11,(float)param_12,param_13,
             (float)param_17,(float)param_18 * 0.1,param_7,(float)param_8 * 0.1,(float)param_14,
             (float)param_15,(float)param_16);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ac580(void)

{
  if ((_DAT_1059da50 & 1) == 0) {
    _DAT_1059da50 = _DAT_1059da50 | 1;
    FUN_100d4850(&DAT_1059d960,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059d99c,"baseclass",0,0,PTR_DAT_1051143c,FUN_100d47f0);
    FUN_100d45a0(&DAT_1059d9d8,"m_vecStartPoint",0x4c,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059da14,"m_vecEndPoint",0x58,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_1059d99c,3,"DT_TEBeamPoints");
  return 1;
}



undefined4 * __thiscall FUN_101ac620(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10415f1c;
  param_1[1] = &PTR_FUN_10415ee4;
  FUN_101ab980();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101ac650(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 int param_13,int param_14,int param_15,int param_16,int param_17,
                 undefined4 param_18)

{
  (**(code **)(*(int *)PTR_PTR_1050f3e8 + 0x34))
            (param_3,param_4,param_5,param_6,0,param_9,param_10,(float)param_11 * 0.1,0,param_12,
             (float)param_16,(float)param_17 * 0.1,param_7,(float)param_8 * 0.1,(float)param_13,
             (float)param_14,(float)param_15,param_18);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ac7a0(void)

{
  if ((_DAT_1059dbc8 & 1) == 0) {
    _DAT_1059dbc8 = _DAT_1059dbc8 | 1;
    FUN_100d4850(&DAT_1059dad8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059db14,"baseclass",0,0,PTR_DAT_1051143c,FUN_100d47f0);
    FUN_100d4850(&DAT_1059db50,"m_nStartEntity",0x4c,4,0,0);
    FUN_100d4850(&DAT_1059db8c,"m_nEndEntity",0x50,4,0,0);
  }
  FUN_100d4520(&DAT_1059db14,3,"DT_TEBeamRing");
  return 1;
}



undefined4 * __thiscall FUN_101ac840(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10415fbc;
  param_1[1] = &PTR_FUN_10415f84;
  FUN_101ab980();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101ac870(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,int param_14,int param_15,int param_16,int param_17,
                 int param_18,undefined4 param_19)

{
  (**(code **)(*(int *)PTR_PTR_1050f3e8 + 0x3c))
            (param_3,param_4,param_5,param_6,param_7,0,param_10,param_11,(float)param_12 * 0.1,0,
             param_13,(float)param_17,(float)param_18 * 0.1,param_8,(float)param_9 * 0.1,
             (float)param_14,(float)param_15,(float)param_16,param_19);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ac9e0(void)

{
  if ((_DAT_1059dd6c & 1) == 0) {
    _DAT_1059dd6c = _DAT_1059dd6c | 1;
    FUN_100d4850(&DAT_1059dc40,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059dc7c,"baseclass",0,0,PTR_DAT_1051143c,FUN_100d47f0);
    FUN_100d45a0(&DAT_1059dcb8,"m_vecCenter",0x4c,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_1059dcf4,"m_flStartRadius",0x58,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059dd30,"m_flEndRadius",0x5c,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1059dc7c,4,"DT_TEBeamRingPoint");
  return 1;
}



undefined4 * __thiscall FUN_101acaa0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1041605c;
  param_1[1] = &PTR_FUN_10416020;
  FUN_101ab980();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101acad0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DevMsg(1,"Beam spline with %i points invoked\n",param_3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101acb30(void)

{
  if ((_DAT_1059ded8 & 1) == 0) {
    _DAT_1059ded8 = _DAT_1059ded8 | 1;
    FUN_100d4850(&DAT_1059dde8,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_1059de24,"m_nPoints",0xd0,4,0,0);
    FUN_100d45a0(&DAT_1059de60,"m_vecPoints[0]",0x10,0xc,0,&LAB_100d4740);
    FUN_100d46e0(&DAT_1059de9c,0x10,0xc,"m_vecPoints",0);
  }
  FUN_100d4520(&DAT_1059de24,3,"DT_TEBeamSpline");
  return 1;
}



undefined4 * __thiscall FUN_101acbd0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10416134;
  param_1[1] = &PTR_FUN_104160f8;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101acc20(void)

{
  if ((_DAT_1059e228 & 1) == 0) {
    _DAT_1059e228 = _DAT_1059e228 | 1;
    FUN_100d4850(&DAT_1059dfd0,"should_never_see_this",0,4,0,0);
    FUN_100d45a0(&DAT_1059e00c,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059e048,"m_vecDirection",0x1c,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1059e084,&DAT_1040c27c,0x28,4,0,0);
    FUN_100d4850(&DAT_1059e0c0,&DAT_1040c280,0x2c,4,0,0);
    FUN_100d4850(&DAT_1059e0fc,&DAT_1040c284,0x30,4,0,0);
    FUN_100d4850(&DAT_1059e138,&DAT_103f28c8,0x34,4,0,0);
    FUN_100d4850(&DAT_1059e174,"m_nSprayModel",0x3c,4,0,0);
    FUN_100d4850(&DAT_1059e1b0,"m_nDropModel",0x38,4,0,0);
    FUN_100d4850(&DAT_1059e1ec,"m_nSize",0x40,4,0,0);
  }
  FUN_100d4520(&DAT_1059e00c,9,"DT_TEBloodSprite");
  return 1;
}



undefined4 * __thiscall FUN_101acd50(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1041627c;
  param_1[1] = &PTR_FUN_10416244;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_101acd80(int param_1,undefined4 *param_2,undefined4 *param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined4 param_8)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_4;
  
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      uStack_4 = CONCAT13(param_7,CONCAT12(param_6,CONCAT11(param_5,param_4)));
      if (param_1 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*DAT_1054ca28 + 4))(param_1);
      }
      if (in_EAX == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (**(code **)(*DAT_1054ca28 + 4))();
      }
      if (iVar2 == 0) {
        puVar4 = &DAT_103b65cf;
      }
      else {
        puVar4 = (undefined1 *)(**(code **)(*DAT_1054ca28 + 0xc))(iVar2);
      }
      if (iVar3 == 0) {
        puVar5 = &DAT_103b65cf;
      }
      else {
        puVar5 = (undefined1 *)(**(code **)(*DAT_1054ca28 + 0xc))(iVar3);
      }
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_102de100("TempEntity");
      }
      FUN_102def10(&DAT_1041599c,8);
      FUN_102dee10(&DAT_103ca170,"TE_BloodSprite");
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102def80("originx",*param_2);
      FUN_102def80("originy",param_2[1]);
      FUN_102def80("originz",param_2[2]);
      FUN_102def80("directionx",*param_3);
      FUN_102def80("directiony",param_3[1]);
      FUN_102def80("directionz",param_3[2]);
      FUN_102dede0("color",uStack_4);
      FUN_102dee10("spraymodel",puVar4);
      FUN_102dee10("dropmodel",puVar5);
      FUN_102def10(&DAT_103f3a78,param_8);
      FUN_1027a980(0,uVar6);
      FUN_102df1f0();
      return;
    }
  }
  return;
}



void FUN_101acf70(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  int unaff_retaddr;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float local_20;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_3 + *param_4 * 4.0;
  local_8 = param_3[1] + param_4[1] * 4.0;
  local_4 = param_4[2] * 4.0 + param_3[2];
  local_20 = (float)param_9;
  uStack_24 = DAT_1054c5d8;
  uStack_28 = DAT_1054c5d4;
  uStack_2c = param_8;
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x1c))(&local_c,param_5,param_6,param_7);
  FUN_1019d430(&uStack_2c,param_4,(float)(int)local_c,(float)(int)local_8,(float)(int)local_4,
               (float)unaff_retaddr);
  FUN_101acd80(param_3,param_4,local_c,local_8,param_7,param_8,param_1);
  return;
}



void __fastcall FUN_101ad050(int param_1)

{
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float local_1c;
  float local_c;
  float local_8;
  float local_4;
  
  uStack_20 = *(undefined4 *)(param_1 + 0x34);
  local_c = *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x18) * 4.0;
  local_8 = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x1c) * 4.0;
  local_4 = *(float *)(param_1 + 0x20) * 4.0 + *(float *)(param_1 + 0x14);
  local_1c = (float)*(int *)(param_1 + 0x3c);
  uStack_24 = *(undefined4 *)(param_1 + 0x38);
  uStack_28 = *(undefined4 *)(param_1 + 0x30);
  uStack_2c = *(undefined4 *)(param_1 + 0x2c);
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x1c))
            (&local_c,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
  FUN_1019d430(&uStack_2c,param_1 + 0x18,(float)*(int *)(param_1 + 0x24),
               (float)*(int *)(param_1 + 0x28),(float)*(int *)(param_1 + 0x2c),
               (float)*(int *)(param_1 + 0x30));
  FUN_101acd80((float *)(param_1 + 0xc),param_1 + 0x18,*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
               *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x3c));
  return;
}



void FUN_101ad120(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  uint local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = (float10)FUN_102deb90("originx",0);
  local_c = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("originy",0);
  local_8 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("originz",0);
  local_4 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("directionx",0);
  local_18 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("directiony",0);
  local_14 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("directionz",0);
  local_10 = (float)fVar2;
  local_20 = 0;
  local_1f = 0;
  local_1e = 0;
  local_1d = 0;
  FUN_102dec60(&local_1c,"color",&local_20);
  uVar1 = FUN_102dea20(&DAT_103f3a78,0);
  FUN_101acf70(param_1,0,&local_c,&local_18,local_1c & 0xff,local_1c >> 8 & 0xff,
               local_1c >> 0x10 & 0xff,local_1c >> 0x18,uVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ad240(void)

{
  if ((_DAT_1059e470 & 1) == 0) {
    _DAT_1059e470 = _DAT_1059e470 | 1;
    FUN_100d4850(&DAT_1059e290,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059e2cc,"baseclass",0,0,PTR_DAT_10511ebc,FUN_100d47f0);
    FUN_100d45a0(&DAT_1059e308,"m_vecDirection",0x1c,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1059e344,&DAT_1040c27c,0x28,4,0,0);
    FUN_100d4850(&DAT_1059e380,&DAT_1040c280,0x2c,4,0,0);
    FUN_100d4850(&DAT_1059e3bc,&DAT_1040c284,0x30,4,0,0);
    FUN_100d4850(&DAT_1059e3f8,&DAT_103f28c8,0x34,4,0,0);
    FUN_100d4850(&DAT_1059e434,"m_nAmount",0x38,4,0,0);
  }
  FUN_100d4520(&DAT_1059e2cc,7,"DT_TEBloodStream");
  return 1;
}



void __thiscall FUN_101ad340(int param_1,float param_2,float param_3,float param_4)

{
  undefined1 local_4;
  
  local_4 = (undefined1)(int)ROUND(param_2 * 255.9);
  *(undefined1 *)(param_1 + 0x2c) = local_4;
  param_3._0_1_ = (undefined1)(int)ROUND(param_3 * 255.9);
  *(undefined1 *)(param_1 + 0x2d) = param_3._0_1_;
  param_3._0_1_ = (undefined1)(int)ROUND(param_4 * 255.9);
  *(undefined1 *)(param_1 + 0x2e) = param_3._0_1_;
  return;
}



undefined4 * __thiscall FUN_101ad3d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10416354;
  param_1[1] = &PTR_FUN_1041631c;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_101ad400(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  undefined4 uVar4;
  
  cVar1 = FUN_1027a840(param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      uVar4 = CONCAT13(param_5,CONCAT12(param_4,CONCAT11(param_3,param_2)));
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("TempEntity");
      }
      FUN_102def10(&DAT_1041599c,0xf);
      FUN_102dee10(&DAT_103ca170,"TE_BloodStream");
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102def80("originx",*unaff_EBX);
      FUN_102def80("originy",unaff_EBX[1]);
      FUN_102def80("originz",unaff_EBX[2]);
      FUN_102def80("directionx",*unaff_EDI);
      FUN_102def80("directiony",unaff_EDI[1]);
      FUN_102def80("directionz",unaff_EDI[2]);
      FUN_102dede0("color",uVar4);
      FUN_102def10("amount",param_6);
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
      return;
    }
  }
  return;
}



void FUN_101ad550(undefined4 param_1,undefined4 param_2,int *param_3,float *param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  float unaff_EBX;
  int iVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float local_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_101ad400(param_5,param_6,param_7,param_8,param_9);
  FUN_101b8fe0(&local_34,"TEBloodStream",param_3);
  if (local_34 != 0) {
    local_3c = 0.05;
    local_18 = *param_4;
    local_38 = param_9;
    local_14 = param_4[1];
    local_10 = param_4[2];
    FUN_1034a2e0(&local_18);
    local_30 = 100;
    do {
      iVar2 = FUN_101b8840();
      if (iVar2 != 0) {
        fVar10 = (float)param_7;
        fVar9 = (float)param_6;
        fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f333333,0x3f800000,fVar9,fVar10);
        FUN_101ad340((float)(fVar5 * (float10)param_5),fVar9,fVar10);
        iStack_2c = (int)ROUND((float)param_8 * 255.9);
        *(undefined1 *)(iVar2 + 0x2f) = (undefined1)iStack_2c;
        *(int *)(iVar2 + 0xc) = *param_3;
        *(int *)(iVar2 + 0x10) = param_3[1];
        *(int *)(iVar2 + 0x14) = param_3[2];
        *(undefined4 *)(iVar2 + 0x24) = 0x40000000;
        *(undefined1 *)(iVar2 + 0x28) = 9;
        fVar10 = local_10 - local_3c;
        local_3c = local_3c - 0.005;
        fVar9 = (float)local_38;
        *(float *)(iVar2 + 0x18) = local_18 * fVar9;
        *(float *)(iVar2 + 0x1c) = local_14 * fVar9;
        *(float *)(iVar2 + 0x20) = fVar10 * fVar9;
        local_38 = FUN_10362b70();
      }
      local_30 = local_30 + -1;
    } while (local_30 != 0);
    local_3c = 0.075;
    local_30 = 0;
    if (0 < param_9 / 5) {
      local_30 = param_9 / 5;
      do {
        iVar2 = FUN_101b8840();
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0x24) = 0x40400000;
          fStack_28 = (float)param_7;
          fStack_24 = (float)param_6;
          uVar8 = 0x3f800000;
          uVar7 = 0x3f333333;
          fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                     (0x3f333333,0x3f800000,fStack_24,fStack_28);
          FUN_101ad340((float)(fVar5 * (float10)(int)param_3),uVar7,uVar8);
          local_34 = (int)ROUND((float)param_6 * 255.9);
          uVar1 = (undefined1)local_34;
          *(undefined1 *)(iVar2 + 0x2f) = (undefined1)local_34;
          *(int *)(iVar2 + 0xc) = *param_3;
          *(int *)(iVar2 + 0x10) = param_3[1];
          *(int *)(iVar2 + 0x14) = param_3[2];
          *(undefined1 *)(iVar2 + 0x28) = 8;
          local_14 = fStack_20;
          local_10 = fStack_1c;
          fStack_c = local_18 - unaff_EBX;
          unaff_EBX = unaff_EBX - 0.005;
          (**(code **)(*DAT_1054ca48 + 4))(0,0x3f800000);
          iVar3 = FUN_10362b70();
          fVar5 = extraout_ST0 * (float10)1.7;
          fStack_20 = (float)fVar5;
          fVar6 = (float10)iVar3;
          fStack_1c = (float)iVar3;
          *(float *)(iVar2 + 0x18) = (float)(fVar6 * (float10)fStack_c * fVar5);
          *(float *)(iVar2 + 0x1c) = (float)((float10)fStack_8 * fVar5 * fVar6);
          iVar4 = 2;
          *(float *)(iVar2 + 0x20) = (float)(fVar6 * (float10)fStack_4 * fVar5);
          do {
            iVar2 = FUN_101b8840();
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 0x24) = 0x40400000;
              uVar8 = 0x3f800000;
              uVar7 = 0x3f333333;
              fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                         (0x3f333333,0x3f800000,fStack_24,fStack_28);
              FUN_101ad340((float)fVar5,uVar7,uVar8);
              *(undefined1 *)(iVar2 + 0x2f) = uVar1;
              fVar10 = (float)param_3[1];
              local_34 = *param_3;
              fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf800000,0x3f800000);
              local_3c = (float)(fVar5 + (float10)local_3c);
              (**(code **)(*DAT_1054ca48 + 4))(0xbf800000,0x3f800000);
              fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf800000,0x3f800000);
              *(int *)(iVar2 + 0xc) = iStack_2c;
              *(int *)(iVar2 + 0x10) = iVar3;
              *(float *)(iVar2 + 0x14) = (float)(fVar5 + (float10)fVar10);
              *(undefined1 *)(iVar2 + 0x28) = 8;
              *(float *)(iVar2 + 0x18) = fStack_1c * local_18 * fStack_20;
              *(float *)(iVar2 + 0x1c) = local_14 * fStack_20 * fStack_1c;
              *(float *)(iVar2 + 0x20) = fStack_1c * (local_10 - local_3c) * fStack_20;
            }
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        local_30 = local_30 + -1;
      } while (local_30 != 0);
    }
    if (local_34 != 0) {
      FUN_101314b0();
    }
  }
  return;
}



void __fastcall FUN_101ad990(int param_1)

{
  undefined **local_20 [8];
  
  FUN_101a22b0();
  local_20[0] = &PTR_FUN_103c69d4;
  FUN_101a2690();
  FUN_101ad550(local_20,0,param_1 + 0xc,param_1 + 0x18,*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
               *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
  FUN_101a22e0();
  return;
}



void FUN_101ad9f0(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  uint local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = (float10)FUN_102deb90("originx",0);
  local_c = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("originy",0);
  local_8 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("originz",0);
  local_4 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("directionx",0);
  local_18 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("directiony",0);
  local_14 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("directionz",0);
  local_10 = (float)fVar2;
  local_20 = 0;
  local_1f = 0;
  local_1e = 0;
  local_1d = 0;
  FUN_102dec60(&local_1c,"color",&local_20);
  uVar1 = FUN_102dea20("amount",0);
  FUN_101ad550(param_1,0,&local_c,&local_18,local_1c & 0xff,local_1c >> 8 & 0xff,
               local_1c >> 0x10 & 0xff,local_1c >> 0x18,uVar1);
  return;
}



void FUN_101adb10(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  undefined1 *puStack_4;
  
  cVar1 = FUN_1027a840();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  if ((in_EAX == 0) || (iVar2 = (**(code **)(*DAT_1054ca28 + 4))(), iVar2 == 0)) {
    puStack_4 = &DAT_103b65cf;
  }
  else {
    puStack_4 = (undefined1 *)(**(code **)(*DAT_1054ca28 + 0xc))(iVar2);
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100("TempEntity");
  }
  FUN_102def10(&DAT_1041599c,9);
  FUN_102dee10(&DAT_103ca170,"TE_BreakModel");
  FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  FUN_102def80("originx",*param_1);
  FUN_102def80("originy",param_1[1]);
  FUN_102def80("originz",param_1[2]);
  FUN_102def80("anglesx",*param_2);
  FUN_102def80("anglesy",param_2[1]);
  FUN_102def80("anglesz",param_2[2]);
  FUN_102def80("sizex",*unaff_EBX);
  FUN_102def80("sizey",unaff_EBX[1]);
  FUN_102def80("sizez",unaff_EBX[2]);
  FUN_102def80(&DAT_10416478,*unaff_EDI);
  FUN_102def80(&DAT_10416470,unaff_EDI[1]);
  FUN_102def80(&DAT_10416468,unaff_EDI[2]);
  FUN_102dee10("model",puStack_4);
  FUN_102def10("randomization",param_3);
  FUN_102def10("count",param_4);
  FUN_102def80("duration",param_5);
  FUN_102def10("flags",param_6);
  FUN_1027a980(0,uVar3);
  FUN_102df1f0();
  return;
}



void FUN_101add30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 uVar2;
  
  uVar2 = param_11;
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x30))
            (param_3,param_4,param_5,param_6,(float)param_8,param_10,param_9,param_7,param_11);
  uVar1 = FUN_10362b70(param_9,(float)unaff_EBP,param_11);
  FUN_101adb10(param_7,uVar2,uVar1);
  return;
}



void __fastcall FUN_101addb0(int param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x30))
            (param_1 + 0xc,param_1 + 0x18,param_1 + 0x24,param_1 + 0x30,
             (float)*(int *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x48),
             *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x40),
             *(undefined1 *)(param_1 + 0x4c));
  uVar1 = FUN_10362b70(*(undefined4 *)(param_1 + 0x44),(float)*(int *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x4c));
  FUN_101adb10(param_1 + 0xc,param_1 + 0x18,uVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ade30(void)

{
  if ((_DAT_1059e7d4 & 1) == 0) {
    _DAT_1059e7d4 = _DAT_1059e7d4 | 1;
    FUN_100d4850(&DAT_1059e4c8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059e504,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_1059e540,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_1059e57c,"m_angRotation[0]",0x1c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059e5b8,"m_angRotation[1]",0x20,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059e5f4,"m_angRotation[2]",0x24,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_1059e630,"m_vecSize",0x28,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059e66c,"m_vecVelocity",0x34,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1059e6a8,"m_nModelIndex",0x44,4,0,0);
    FUN_100d4850(&DAT_1059e6e4,"m_nRandomization",0x40,4,0,0);
    FUN_100d4850(&DAT_1059e720,"m_nCount",0x48,4,0,0);
    FUN_100d4550(&DAT_1059e75c,"m_fTime",0x4c,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059e798,"m_nFlags",0x50,4,0,0);
  }
  FUN_100d4520(&DAT_1059e504,0xc,"DT_TEBreakModel");
  return 1;
}



undefined4 * __thiscall FUN_101adfc0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10416414;
  param_1[1] = &PTR_FUN_104163dc;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101adff0(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  float local_38;
  undefined1 local_34 [4];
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
  
  fVar6 = (float10)FUN_102deb90("originx",0);
  local_c = (float)fVar6;
  fVar6 = (float10)FUN_102deb90("originy",0);
  local_8 = (float)fVar6;
  fVar6 = (float10)FUN_102deb90("originz",0);
  local_4 = (float)fVar6;
  fVar6 = (float10)FUN_102deb90("anglesx",0);
  local_18 = (float)fVar6;
  fVar6 = (float10)FUN_102deb90("anglesy",0);
  local_14 = (float)fVar6;
  fVar6 = (float10)FUN_102deb90("anglesz",0);
  local_10 = (float)fVar6;
  fVar6 = (float10)FUN_102deb90("sizex",0);
  local_24 = (float)fVar6;
  fVar6 = (float10)FUN_102deb90("sizey",0);
  local_20 = (float)fVar6;
  fVar6 = (float10)FUN_102deb90("sizez",0);
  local_1c = (float)fVar6;
  fVar6 = (float10)FUN_102deb90(&DAT_10416478,0);
  local_30 = (float)fVar6;
  fVar6 = (float10)FUN_102deb90(&DAT_10416470,0);
  local_2c = (float)fVar6;
  fVar6 = (float10)FUN_102deb90(&DAT_10416468,0);
  local_28 = (float)fVar6;
  local_38 = 0.0;
  FUN_102dec60(local_34,"color",&local_38);
  pcVar1 = (char *)FUN_102df740("model",&DAT_103b65cf);
  if (*pcVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*DAT_1054ca28 + 8))(pcVar1);
  }
  uVar3 = FUN_102dea20("randomization",0);
  uVar4 = FUN_102dea20("count",0);
  fVar6 = (float10)FUN_102deb90("duration",0);
  local_38 = (float)fVar6;
  uVar5 = FUN_102dea20("flags",0);
  FUN_101add30(param_1,0,&local_c,&local_18,&local_24,&local_30,uVar2,uVar3,uVar4,local_38,uVar5);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ae200(void)

{
  if ((_DAT_1059e974 & 1) == 0) {
    _DAT_1059e974 = _DAT_1059e974 | 1;
    FUN_100d4850(&DAT_1059e848,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059e884,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_1059e8c0,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1059e8fc,"m_nEntity",0x1c,4,0,0);
    FUN_100d4850(&DAT_1059e938,"m_nIndex",0x20,4,0,0);
  }
  FUN_100d4520(&DAT_1059e884,4,"DT_TEBSPDecal");
  return 1;
}



undefined4 * __thiscall FUN_101ae2c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1041653c;
  param_1[1] = &PTR_FUN_10416500;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101ae2f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_100ac910(param_4);
  if (piVar2 == (int *)0x0) {
    DevMsg(1,"Decal: entity = %i",param_4);
    return;
  }
  if (*(int *)(DAT_10569244 + 0x30) != 0) {
    iVar1 = *DAT_1054ca14;
    uVar3 = (**(code **)(*piVar2 + 0x30))(param_3,0,1,0);
    uVar3 = (**(code **)(*piVar2 + 0x2c))(uVar3);
    uVar3 = (**(code **)(piVar2[1] + 0x20))(uVar3);
    (**(code **)(iVar1 + 4))(param_5,param_4,uVar3);
  }
  return;
}



void __fastcall FUN_101ae380(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_100ac910(*(undefined4 *)(param_1 + 0x18));
  if (piVar2 == (int *)0x0) {
    DevMsg(1,"Decal: entity = %i",*(undefined4 *)(param_1 + 0x18));
    return;
  }
  if (*(int *)(DAT_10569244 + 0x30) != 0) {
    iVar1 = *DAT_1054ca14;
    uVar3 = (**(code **)(*piVar2 + 0x30))(param_1 + 0xc,0,1,0);
    uVar3 = (**(code **)(*piVar2 + 0x2c))(uVar3);
    uVar3 = (**(code **)(piVar2[1] + 0x20))(uVar3);
    (**(code **)(iVar1 + 4))(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x18),uVar3);
  }
  return;
}



void FUN_101ae410(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x34))(param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ae4b0(void)

{
  if ((_DAT_1059eb98 & 1) == 0) {
    _DAT_1059eb98 = _DAT_1059eb98 | 1;
    FUN_100d4850(&DAT_1059e9b8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059e9f4,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_1059ea30,"m_vecMins",0x10,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059ea6c,"m_vecMaxs",0x1c,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1059eaa8,"m_nModelIndex",0x2c,4,0,0);
    FUN_100d4550(&DAT_1059eae4,"m_fHeight",0x28,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059eb20,"m_nCount",0x30,4,0,0);
    FUN_100d4550(&DAT_1059eb5c,"m_fSpeed",0x34,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1059e9f4,7,"DT_TEBubbles");
  return 1;
}



undefined4 * __thiscall FUN_101ae5c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10416604;
  param_1[1] = &PTR_FUN_104165cc;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101ae5f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x38))(param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ae690(void)

{
  if ((_DAT_1059edd0 & 1) == 0) {
    _DAT_1059edd0 = _DAT_1059edd0 | 1;
    FUN_100d4850(&DAT_1059ebf0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059ec2c,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_1059ec68,"m_vecMins",0x10,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059eca4,"m_vecMaxs",0x1c,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1059ece0,"m_nModelIndex",0x2c,4,0,0);
    FUN_100d4550(&DAT_1059ed1c,"m_flWaterZ",0x28,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059ed58,"m_nCount",0x30,4,0,0);
    FUN_100d4550(&DAT_1059ed94,"m_fSpeed",0x34,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1059ec2c,7,"DT_TEBubbleTrail");
  return 1;
}



undefined4 * __thiscall FUN_101ae7a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104166ac;
  param_1[1] = &PTR_FUN_10416674;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ae820(void)

{
  if ((_DAT_1059efcc & 1) == 0) {
    _DAT_1059efcc = _DAT_1059efcc | 1;
    FUN_100d4850(&DAT_1059ee28,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059ee64,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_1059eea0,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059eedc,"m_vecVelocity",0x1c,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1059ef18,"m_nModelIndex",0x28,4,0,0);
    FUN_100d4850(&DAT_1059ef54,"m_nLifeTime",0x2c,4,0,0);
    FUN_10156870(&DAT_1059ef90,"m_hOwner",0x30,4,FUN_10156900);
  }
  FUN_100d4520(&DAT_1059ee64,6,"DT_TEClientProjectile");
  return 1;
}



undefined4 * __thiscall FUN_101ae910(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1041675c;
  param_1[1] = &PTR_FUN_10416724;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ae9c0(void)

{
  if ((_DAT_1059f1c4 & 1) == 0) {
    _DAT_1059f1c4 = _DAT_1059f1c4 | 1;
    FUN_100d4850(&DAT_1059f020,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059f05c,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_1059f098,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059f0d4,"m_vecStart",0x1c,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1059f110,"m_nEntity",0x28,4,0,0);
    FUN_100d4850(&DAT_1059f14c,"m_nHitbox",0x2c,4,0,0);
    FUN_100d4850(&DAT_1059f188,"m_nIndex",0x30,4,0,0);
  }
  FUN_100d4520(&DAT_1059f05c,6,"DT_TEDecal");
  return 1;
}



void FUN_101aeab0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if ((cVar1 != '\0') && (param_2 == 0)) {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("TempEntity");
      }
      FUN_102def10(&DAT_1041599c,0x11);
      FUN_102dee10(&DAT_103ca170,"TE_Decal");
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102def80("originx",*param_1);
      FUN_102def80("originy",param_1[1]);
      FUN_102def80("originz",param_1[2]);
      FUN_102def80("startx",*unaff_EDI);
      FUN_102def80("starty",unaff_EDI[1]);
      FUN_102def80("startz",unaff_EDI[2]);
      FUN_102def10("hitbox",param_3);
      uVar4 = (**(code **)(*DAT_1054ca14 + 0x1c))(param_4);
      FUN_102dee10("decalname",uVar4);
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
      return;
    }
  }
  return;
}



undefined4 * __thiscall FUN_101aec00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1041683c;
  param_1[1] = &PTR_FUN_10416800;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101aec30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,undefined4 param_7)

{
  int *piVar1;
  undefined1 local_b8 [180];
  
  FUN_101aeab0(param_3,param_5,param_6,param_7);
  if ((param_5 == 0) && (param_6 != 0)) {
    FUN_100128b0(param_4,param_3);
    (**(code **)(*DAT_1054ca40 + 0x14))(param_4,param_3,param_6 + -1,param_7,0,local_b8);
    return;
  }
  piVar1 = (int *)FUN_100ac910(param_5);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1d0))(param_4,param_3,param_3,param_6,param_7,0,local_b8,0xffffffff);
  }
  return;
}



void __fastcall FUN_101aecd0(int param_1)

{
  undefined **local_20 [8];
  
  FUN_101a22b0();
  local_20[0] = &PTR_FUN_103c69d4;
  FUN_101a2690();
  FUN_101aec30(local_20,0,param_1 + 0xc,param_1 + 0x18,*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
  FUN_101a22e0();
  return;
}



void FUN_101aed30(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 unaff_retaddr;
  undefined1 auStack_16 [6];
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar3 = (float10)FUN_102deb90("originx",0);
  local_c = (float)fVar3;
  fVar3 = (float10)FUN_102deb90("originy",0);
  local_8 = (float)fVar3;
  fVar3 = (float10)FUN_102deb90("originz",0);
  local_4 = (float)fVar3;
  FUN_102deb90("startx",0);
  FUN_102deb90("starty",0);
  fVar3 = (float10)FUN_102deb90("startz",0);
  local_10 = (float)fVar3;
  uVar1 = FUN_102dea20("hitbox",0);
  uVar2 = FUN_102df740("decalname",&DAT_103b65cf);
  uVar2 = (**(code **)*DAT_1054ca14)(uVar2);
  FUN_101aec30(unaff_retaddr,0,&local_10,auStack_16 + -6,0,uVar1,uVar2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101aee40(void)

{
  if ((_DAT_1059f470 & 1) == 0) {
    _DAT_1059f470 = _DAT_1059f470 | 1;
    FUN_100d4850(&DAT_1059f218,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059f254,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_1059f290,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1059f2cc,&DAT_1040c27c,0x20,4,0,0);
    FUN_100d4850(&DAT_1059f308,&DAT_1040c280,0x24,4,0,0);
    FUN_100d4850(&DAT_1059f344,&DAT_1040c284,0x28,4,0,0);
    FUN_100d4850(&DAT_1059f380,"exponent",0x2c,4,0,0);
    FUN_100d4550(&DAT_1059f3bc,"m_fRadius",0x1c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059f3f8,"m_fTime",0x30,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059f434,"m_fDecay",0x34,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1059f254,9,"DT_TEDynamicLight");
  return 1;
}



undefined4 * __thiscall FUN_101aef80(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10416924;
  param_1[1] = &PTR_FUN_104168e8;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101aefb0(undefined4 param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined4 param_6,undefined4 param_7,float param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (**(code **)(*DAT_1054ca14 + 0x10))(param_11);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 4) = *param_2;
    *(undefined4 *)(iVar2 + 8) = param_2[1];
    *(undefined4 *)(iVar2 + 0xc) = param_2[2];
    *(undefined1 *)(iVar2 + 0x15) = param_4;
    *(undefined4 *)(iVar2 + 0x10) = param_7;
    *(undefined1 *)(iVar2 + 0x14) = param_3;
    *(undefined1 *)(iVar2 + 0x16) = param_5;
    *(undefined1 *)(iVar2 + 0x17) = (undefined1)param_6;
    *(float *)(iVar2 + 0x18) = *(float *)(PTR_DAT_10503500 + 0xc) + param_8;
    *(undefined4 *)(iVar2 + 0x1c) = param_9;
    cVar1 = FUN_1027a840();
    if ((cVar1 != '\0') && (cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))(), cVar1 != '\0')
       ) {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("TempEntity");
      }
      FUN_102def10(&DAT_1041599c,0);
      FUN_102dee10(&DAT_103ca170,"TE_DynamicLight");
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102def80("duration",param_8);
      FUN_102def80("originx",*param_2);
      FUN_102def80("originy",param_2[1]);
      FUN_102def80("originz",param_2[2]);
      FUN_102def80("radius",param_7);
      FUN_102def80("decay",param_9);
      FUN_102dede0("color",CONCAT13(0xff,CONCAT12(param_5,CONCAT11(param_4,param_3))));
      FUN_102def10("exponent",param_6);
      FUN_102def10("lightindex",param_11);
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
      return;
    }
  }
  return;
}



void __fastcall FUN_101af180(int param_1)

{
  undefined **local_20 [8];
  
  FUN_101a22b0();
  local_20[0] = &PTR_FUN_103c69d4;
  FUN_101a2690();
  FUN_101aefb0(local_20,0,param_1 + 0xc,*(undefined4 *)(param_1 + 0x1c),
               *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),0x10000000);
  FUN_101a22e0();
  return;
}



void FUN_101af200(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float10 fVar3;
  float local_1c;
  uint local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar3 = (float10)FUN_102deb90("originx",0);
  local_c = (float)fVar3;
  fVar3 = (float10)FUN_102deb90("originy",0);
  local_8 = (float)fVar3;
  fVar3 = (float10)FUN_102deb90("originz",0);
  local_4 = (float)fVar3;
  fVar3 = (float10)FUN_102deb90("duration",0);
  local_14 = (float)fVar3;
  local_1c = 0.0;
  FUN_102dec60(&local_18,"color",&local_1c);
  uVar1 = FUN_102dea20("exponent",0);
  fVar3 = (float10)FUN_102deb90("radius",0);
  local_10 = (float)fVar3;
  fVar3 = (float10)FUN_102deb90("decay",0);
  local_1c = (float)fVar3;
  uVar2 = FUN_102dea20("lightindex",0x10000000);
  FUN_101aefb0(param_1,0,&local_c,local_18 & 0xff,local_18 >> 8 & 0xff,local_18 >> 0x10 & 0xff,uVar1
               ,local_10,local_14,local_1c,uVar2);
  return;
}



void __thiscall FUN_101af330(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = DAT_1059f4c8;
  DAT_1059f4c8 = param_1;
  return;
}



void FUN_101af350(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_EDI;
  undefined1 auStack_3fe [1022];
  
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if ((cVar1 != '\0') && ((unaff_EDI[0xc] & 0x80000000) == 0)) {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("TempEntity");
      }
      uVar4 = (**(code **)(*DAT_10591b20 + 0x1c))((int)*(short *)(unaff_EDI + 0x12));
      FUN_102db0e0(auStack_3fe + -6,0x400,"TE_DispatchEffect %s %s",param_1,uVar4);
      FUN_102def10(&DAT_1041599c,2);
      FUN_102dee10(&DAT_103ca170,auStack_3fe + -6);
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102def80("originx",*unaff_EDI);
      FUN_102def80("originy",unaff_EDI[1]);
      FUN_102def80("originz",unaff_EDI[2]);
      FUN_102def80("startx",unaff_EDI[3]);
      FUN_102def80("starty",unaff_EDI[4]);
      FUN_102def80("startz",unaff_EDI[5]);
      FUN_102def80("normalx",unaff_EDI[6]);
      FUN_102def80("normaly",unaff_EDI[7]);
      FUN_102def80("normalz",unaff_EDI[8]);
      FUN_102def80("anglesx",unaff_EDI[9]);
      FUN_102def80("anglesy",unaff_EDI[10]);
      FUN_102def80("anglesz",unaff_EDI[0xb]);
      FUN_102def10("flags",unaff_EDI[0xc]);
      FUN_102def80("scale",unaff_EDI[0xe]);
      FUN_102def80("magnitude",unaff_EDI[0xf]);
      FUN_102def80("radius",unaff_EDI[0x10]);
      FUN_102dee10("surfaceprop",uVar4);
      FUN_102def10("color",*(undefined1 *)(unaff_EDI + 0x16));
      FUN_102def10("damagetype",unaff_EDI[0x14]);
      FUN_102def10("hitbox",unaff_EDI[0x15]);
      FUN_102dee10("effectname",param_1);
      FUN_102def10("attachmentindex",unaff_EDI[0x11]);
      uVar4 = FUN_100d5190();
      FUN_102defa0("entindex",uVar4);
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101af5f0(void)

{
  if ((_DAT_1059f61c & 1) == 0) {
    _DAT_1059f61c = _DAT_1059f61c | 1;
    FUN_100d4850(&DAT_1059f568,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059f5a4,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d4690(&DAT_1059f5e0,"m_EffectData",0x10,0,&DAT_10568d10,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_1059f5a4,2,"DT_TEEffectDispatch");
  return 1;
}



undefined4 * __fastcall FUN_101af6a0(undefined4 *param_1)

{
  FUN_10194f00();
  *param_1 = &PTR_FUN_104169e4;
  param_1[1] = &PTR_FUN_104169a8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x15] = 0;
  param_1[0x12] = 0x3f800000;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x13] = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x14] = 0;
  param_1[0x11] = 0xffffffff;
  return param_1;
}



undefined4 * __thiscall FUN_101af710(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104169e4;
  param_1[1] = &PTR_FUN_104169a8;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101af740(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar1 = FUN_102e97c0(0x410);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_10130940(0,"error");
  }
  *(byte *)(iVar1 + 0x2c0) = *(byte *)(iVar1 + 0x2c0) | 0x40;
  *(undefined4 *)(iVar1 + 700) = 0;
  FUN_1012f730();
  if (*(int *)(iVar1 + 0x58) != 0) {
    *(undefined4 *)(iVar1 + 0x2c8) = *param_1;
    *(undefined4 *)(iVar1 + 0x2cc) = param_1[1];
    *(undefined4 *)(iVar1 + 0x2d0) = param_1[2];
    FUN_10130000(0,param_1);
    FUN_10130000(1,param_1 + 3);
    FUN_1034ac50(param_1 + 9,local_c,local_18,local_24);
    FUN_101302e0(0,local_c,local_18,local_24);
  }
  FUN_1012f9f0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101af800(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  short *psVar3;
  ushort *puVar4;
  uint uVar5;
  ushort local_8 [3];
  undefined1 local_2 [2];
  
  if ((_DAT_1059f674 & 1) == 0) {
    _DAT_1059f674 = _DAT_1059f674 | 1;
    DAT_1059f628 = 0;
    _DAT_1059f62c = 0;
    _DAT_1059f630 = 0;
    DAT_1059f634 = 0;
    _DAT_1059f638 = 0;
    FUN_102e1c40(0,0x20,1);
    _atexit((_func_4879 *)&LAB_103ad480);
  }
  if (DAT_1059f620 == '\0') {
    DAT_1059f620 = 0;
    for (puVar2 = DAT_1059f4c8; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[2]) {
      psVar3 = (short *)FUN_102e1a30(local_2,*puVar2);
      if (*psVar3 == -1) {
        FUN_102e1c80(local_8,*puVar2);
        uVar5 = (uint)local_8[0];
        if ((DAT_1059f634 <= (int)uVar5) && (DAT_1059f634 < (int)(uVar5 + 1))) {
          FUN_10084190(DAT_1059f634,(uVar5 + 1) - DAT_1059f634,0);
        }
        *(undefined4 **)(DAT_1059f628 + uVar5 * 4) = puVar2;
      }
      else {
        Warning("Encountered multiple different effects with the same name \"%s\"!\n",*puVar2);
      }
    }
    DAT_1059f620 = '\x01';
  }
  puVar4 = (ushort *)FUN_102e1a30(local_2,param_1);
  uVar1 = *puVar4;
  if (uVar1 == 0xffff) {
    Warning("DispatchEffect: effect \"%s\" not found on client\n");
    return;
  }
  FUN_10145e30(2,param_1);
  (**(code **)(*(int *)(DAT_1059f628 + (uint)uVar1 * 4) + 4))(param_2);
  FUN_10145860();
  return;
}



void __fastcall FUN_101af950(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca88 + 0x24))(*(undefined4 *)(param_1 + 0x68));
  if (iVar1 != 0) {
    FUN_101af800(iVar1,param_1 + 0xc);
    FUN_101af350(iVar1);
  }
  return;
}



void FUN_101af990(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)PTR_PTR_1051136c + 4))(param_1);
  if (cVar1 == '\0') {
    FUN_101af800(param_2,param_3);
    FUN_101af350(param_2);
  }
  return;
}



void FUN_101af9d0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 unaff_retaddr;
  undefined **local_20 [8];
  
  FUN_101a22b0();
  local_20[0] = &PTR_FUN_103c6108;
  FUN_101a26e0(param_2);
  cVar1 = (**(code **)(*(int *)PTR_PTR_1051136c + 4))(local_20);
  if (cVar1 == '\0') {
    FUN_101af800(unaff_retaddr,param_2);
    FUN_101af350(unaff_retaddr);
  }
  FUN_101a22e0();
  return;
}



void FUN_101afa30(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  undefined1 auStack_62 [2];
  undefined4 local_60 [24];
  
  FUN_102deb90("originx",0);
  FUN_102deb90("originy",0);
  FUN_102deb90("originz",0);
  FUN_102deb90("startx",0);
  FUN_102deb90("starty",0);
  FUN_102deb90("startz",0);
  FUN_102deb90("normalx",0);
  FUN_102deb90("normaly",0);
  FUN_102deb90("normalz",0);
  FUN_102deb90("anglesx",0);
  FUN_102deb90("anglesy",0);
  FUN_102deb90("anglesz",0);
  FUN_102dea20("flags",0);
  FUN_102deb90("scale",0);
  FUN_102deb90("magnitude",0);
  FUN_102deb90("radius",0);
  uVar2 = FUN_102df740("surfaceprop",&DAT_103b65cf);
  (**(code **)(*DAT_10591b20 + 0xc))(uVar2);
  FUN_102dea20("damagetype",0);
  FUN_102dea20("hitbox",0);
  FUN_102dea20("color",0);
  FUN_102dea20("attachmentindex",0);
  if (*(int **)(PTR_DAT_10503b84 + 4) == (int *)0x0) {
    puVar3 = (undefined4 *)(auStack_62 + -6);
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(PTR_DAT_10503b84 + 4) + 8))();
  }
  FUN_102deb60("entindex",*puVar3);
  uVar2 = FUN_102df740("effectname",&DAT_103b65cf);
  cVar1 = (**(code **)(*(int *)PTR_PTR_1051136c + 4))(unaff_retaddr);
  if (cVar1 == '\0') {
    FUN_101af800(uVar2,auStack_62 + -6);
    FUN_101af350(uVar2);
  }
  return;
}



void FUN_101afd10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*(int *)PTR_PTR_10506d20 + 0x1c))(param_3,param_4,param_5);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101afd50(void)

{
  if ((_DAT_1059f768 & 1) == 0) {
    _DAT_1059f768 = _DAT_1059f768 | 1;
    FUN_100d4850(&DAT_1059f678,"should_never_see_this",0,4,0,0);
    FUN_100d45a0(&DAT_1059f6b4,"m_vecPos",0x10,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059f6f0,"m_vecDir",0x1c,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1059f72c,"m_bExplosive",0x28,1,0,0);
  }
  FUN_100d4520(&DAT_1059f6b4,3,"DT_TEEnergySplash");
  return 1;
}



undefined4 * __thiscall FUN_101afdf0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10416b8c;
  param_1[1] = &PTR_FUN_10416b54;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101afe40(void)

{
  if ((_DAT_1059fa10 & 1) == 0) {
    _DAT_1059fa10 = _DAT_1059fa10 | 1;
    FUN_100d4850(&DAT_1059f7b8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059f7f4,"baseclass",0,0,PTR_DAT_10511ebc,FUN_100d47f0);
    FUN_100d4850(&DAT_1059f830,"m_nModelIndex",0x1c,4,0,0);
    FUN_100d4550(&DAT_1059f86c,"m_fScale",0x20,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059f8a8,"m_nFrameRate",0x24,4,0,0);
    FUN_100d4850(&DAT_1059f8e4,"m_nFlags",0x28,4,0,0);
    FUN_100d45a0(&DAT_1059f920,"m_vecNormal",0x2c,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1059f95c,"m_chMaterialType",0x38,1,0,0);
    FUN_100d4850(&DAT_1059f998,"m_nRadius",0x3c,4,0,0);
    FUN_100d4850(&DAT_1059f9d4,"m_nMagnitude",0x40,4,0,0);
  }
  FUN_100d4520(&DAT_1059f7f4,9,"DT_TEExplosion");
  return 1;
}



void __fastcall FUN_101aff70(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  
  cVar1 = FUN_1027a840();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  if ((*(int *)(param_1 + 0x1c) == 0) ||
     (iVar2 = (**(code **)(*DAT_1054ca28 + 4))(*(int *)(param_1 + 0x1c)), iVar2 == 0)) {
    puVar3 = &DAT_103b65cf;
  }
  else {
    puVar3 = (undefined1 *)(**(code **)(*DAT_1054ca28 + 0xc))(iVar2);
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102de100("TempEntity");
  }
  FUN_102def10(&DAT_1041599c,0x13);
  FUN_102dee10(&DAT_103ca170,"TE_Explosion");
  FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  FUN_102def80("originx",*(undefined4 *)(param_1 + 0x10));
  FUN_102def80("originy",*(undefined4 *)(param_1 + 0x14));
  FUN_102def80("originz",*(undefined4 *)(param_1 + 0x18));
  FUN_102def80("directionx",*(undefined4 *)(param_1 + 0x2c));
  FUN_102def80("directiony",*(undefined4 *)(param_1 + 0x30));
  FUN_102def80("directionz",*(undefined4 *)(param_1 + 0x34));
  FUN_102dee10("model",puVar3);
  FUN_102def80("scale",*(undefined4 *)(param_1 + 0x20));
  FUN_102def10("framerate",*(undefined4 *)(param_1 + 0x24));
  FUN_102def10("flags",*(undefined4 *)(param_1 + 0x28));
  FUN_102def10("materialtype",(int)*(char *)(param_1 + 0x38));
  FUN_102def10("radius",*(undefined4 *)(param_1 + 0x3c));
  FUN_102def10("magnitude",*(undefined4 *)(param_1 + 0x40));
  FUN_1027a980(0,uVar4);
  FUN_102df1f0();
  return;
}



void __fastcall FUN_101b0120(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  bVar2 = iVar1 == *(int *)(param_1 + 4) + 4;
  while (!bVar2) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 4);
    FUN_10129810(iVar1);
    iVar1 = *(int *)(param_1 + 0x10);
    bVar2 = iVar1 == *(int *)(param_1 + 4) + 4;
  }
  return;
}



undefined4 * __thiscall FUN_101b0150(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10416c8c;
  param_1[1] = &PTR_FUN_10416c50;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101b0230(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  bVar2 = iVar1 == *(int *)(param_1 + 4) + 4;
  while (!bVar2) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 4);
    FUN_10129810(iVar1);
    iVar1 = *(int *)(param_1 + 0x10);
    bVar2 = iVar1 == *(int *)(param_1 + 4) + 4;
  }
  return;
}



void __thiscall
FUN_101b0270(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  *param_1 = &PTR_FUN_10416cfc;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = param_2;
  param_1[7] = param_3;
  param_1[8] = param_4;
  param_1[9] = param_6;
  param_1[10] = param_5;
  return;
}



void __fastcall FUN_101b02b0(undefined4 *param_1)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_28;
  int *piStack_8;
  
  iVar4 = 0;
  *param_1 = &PTR_FUN_10416cfc;
  if (0 < (int)param_1[4]) {
    do {
      piVar2 = *(int **)(param_1[1] + iVar4 * 4);
      pfVar3 = (float *)(**(code **)(piVar2[0x7d] + 0x20))();
      fStack_60 = *pfVar3;
      fStack_5c = pfVar3[1];
      fStack_58 = pfVar3[2];
      fStack_6c = fStack_60 - (float)param_1[6];
      fStack_68 = fStack_5c - (float)param_1[7];
      fStack_64 = fStack_58 - (float)param_1[8];
      fVar5 = (float10)FUN_1034a2e0(&fStack_6c);
      fVar5 = (float10)(float)param_1[9] -
              ((float10)(float)param_1[9] / (float10)(float)param_1[10]) * fVar5;
      fVar1 = (float)fVar5;
      if (((float10)1 < fVar5) &&
         ((FUN_1001aee0(param_1 + 6,&fStack_60,0x600400b,0,0,&fStack_54), 1.0 <= fStack_28 ||
          (piStack_8 == piVar2)))) {
        fStack_6c = fStack_6c * fVar1;
        fStack_68 = fStack_68 * fVar1;
        fStack_64 = fStack_64 * fVar1;
        fStack_54 = fStack_48 - fStack_6c;
        fStack_50 = fStack_44 - fStack_68;
        fStack_4c = (fStack_40 - fStack_64) - 32.0;
        (**(code **)(*piVar2 + 0x1ec))(&fStack_54,0x40,0);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1[4]);
  }
  param_1[4] = 0;
  if (-1 < (int)param_1[3]) {
    if (param_1[1] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[1]);
      param_1[1] = 0;
    }
    param_1[2] = 0;
  }
  iVar4 = param_1[1];
  param_1[5] = iVar4;
  if (-1 < (int)param_1[3]) {
    if (iVar4 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar4);
      param_1[1] = 0;
    }
    param_1[2] = 0;
  }
  return;
}



void __fastcall FUN_101b0440(int param_1)

{
  undefined4 extraout_EDX;
  undefined1 local_2c [44];
  
  if (((*(int *)(param_1 + 0x3c) != 0) && (*(int *)(param_1 + 0x40) != 0)) &&
     (*(char *)(param_1 + 0x4c) != '\0')) {
    FUN_101b0270(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x18),(float)*(int *)(param_1 + 0x3c),
                 (float)*(int *)(param_1 + 0x40));
    (**(code **)(*DAT_1054ca34 + 0x34))(8,extraout_EDX,(float)*(int *)(param_1 + 0x3c),0,local_2c);
    FUN_101b02b0();
  }
  return;
}



void __fastcall FUN_101b04c0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_101aff70();
  FUN_101b0440();
  puVar1 = (undefined4 *)(param_1 + 0xc);
  uVar2 = (**(code **)*DAT_1054ca50)(puVar1,0x4030,0);
  if ((uVar2 & 0x20) == 0) {
    if ((*(byte *)(param_1 + 0x24) & 0x40) == 0) {
      puVar3 = (undefined4 *)FUN_10001090(0xd8);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_100ec000();
        *puVar3 = &PTR_FUN_10413860;
        puVar3[0x29] = 0;
        puVar3[1] = *puVar1;
        puVar3[2] = *(undefined4 *)(param_1 + 0x10);
        puVar3[3] = *(undefined4 *)(param_1 + 0x14);
        puVar3[0x22] = 1;
        puVar3[0x2a] = 0x3f800000;
        puVar3[0x2b] = 0x3f666666;
        puVar3[0x2c] = 0x3f333333;
        puVar3[0xd] = 0x3d4ccccd;
        puVar3[0xe] = 0x3ccccccd;
        FUN_100ed410();
      }
    }
    puVar3 = (undefined4 *)FUN_100dc280();
  }
  else {
    puVar3 = (undefined4 *)FUN_100dc2c0();
  }
  (**(code **)*puVar3)
            (puVar1,(float)*(int *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(param_1 + 0x24));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101b05b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 *param_10,undefined1 param_11,undefined1 param_12)

{
  _DAT_1059fa38 = param_5;
  _DAT_1059fa34 = param_4;
  _DAT_1059fa3c = param_6;
  _DAT_1059fa40 = param_7;
  _DAT_1059fa28 = *param_3;
  _DAT_1059fa2c = param_3[1];
  _DAT_1059fa30 = param_3[2];
  _DAT_1059fa44 = *param_10;
  _DAT_1059fa48 = param_10[1];
  _DAT_1059fa4c = param_10[2];
  DAT_1059fa50 = param_11;
  _DAT_1059fa54 = param_8;
  _DAT_1059fa58 = param_9;
  DAT_1059fa64 = param_12;
  FUN_101b04c0(0);
  return;
}



void FUN_101b0650(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined4 local_24;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar7 = (float10)FUN_102deb90("originx",0);
  local_c = (float)fVar7;
  fVar7 = (float10)FUN_102deb90("originy",0);
  local_8 = (float)fVar7;
  fVar7 = (float10)FUN_102deb90("originz",0);
  local_4 = (float)fVar7;
  fVar7 = (float10)FUN_102deb90("directionx",0);
  local_18 = (float)fVar7;
  fVar7 = (float10)FUN_102deb90("directiony",0);
  local_14 = (float)fVar7;
  fVar7 = (float10)FUN_102deb90("directionz",0);
  local_10 = (float)fVar7;
  pcVar1 = (char *)FUN_102df740("model",&DAT_103b65cf);
  if (*pcVar1 == '\0') {
    local_24 = 0;
  }
  else {
    local_24 = (**(code **)(*DAT_1054ca28 + 8))(pcVar1);
  }
  fVar7 = (float10)FUN_102deb90("scale",0);
  uVar2 = FUN_102dea20("framerate",0);
  uVar3 = FUN_102dea20("flags",0);
  uVar4 = FUN_102dea20("materialtype",0);
  uVar5 = FUN_102dea20("radius",0);
  uVar6 = FUN_102dea20("magnitude",0);
  FUN_101b05b0(param_1,0,&local_c,local_24,(float)fVar7,uVar2,uVar3,uVar5,uVar6,&local_18,uVar4,0);
  return;
}



undefined4 __thiscall FUN_101b07c0(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
  param_2 = (int *)FUN_100ac9d0(*puVar2);
  if (param_2 != (int *)0x0) {
    cVar1 = FUN_10150460(param_2);
    if (cVar1 == '\0') {
      FUN_10231af0(*(undefined4 *)(param_1 + 0x10),&param_2);
    }
  }
  return 0;
}



void FUN_101b0810(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  if (param_3 != 0) {
    (**(code **)(*(int *)PTR_PTR_10511b68 + 0x40))(param_3,param_4,param_5,param_6);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b0860(void)

{
  if ((_DAT_1059fbe8 & 1) == 0) {
    _DAT_1059fbe8 = _DAT_1059fbe8 | 1;
    FUN_100d4850(&DAT_1059fa80,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059fabc,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d4850(&DAT_1059faf8,"m_nEntity",0x10,4,0,0);
    FUN_100d4850(&DAT_1059fb34,"m_nModelIndex",0x14,4,0,0);
    FUN_100d4850(&DAT_1059fb70,"m_nDensity",0x18,4,0,0);
    FUN_100d4850(&DAT_1059fbac,"m_nCurrent",0x1c,4,0,0);
  }
  FUN_100d4520(&DAT_1059fabc,5,"DT_TEFizz");
  return 1;
}



undefined4 * __thiscall FUN_101b0930(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10416d4c;
  param_1[1] = &PTR_FUN_10416d14;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101b0960(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100ac910(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    (**(code **)(*(int *)PTR_PTR_10511b68 + 0x40))
              (iVar1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b09c0(void)

{
  if ((_DAT_1059fdcc & 1) == 0) {
    _DAT_1059fdcc = _DAT_1059fdcc | 1;
    FUN_100d4850(&DAT_1059fc28,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059fc64,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_1059fca0,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059fcdc,"m_vecDirection",0x1c,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_1059fd18,"m_nEntity",0x34,4,0,0);
    FUN_100d4850(&DAT_1059fd54,"m_nIndex",0x38,4,0,0);
    FUN_100d4850(&DAT_1059fd90,"m_chMaterialType",0x3c,1,0,0);
  }
  FUN_100d4520(&DAT_1059fc64,6,"DT_TEFootprintDecal");
  return 1;
}



undefined4 * __thiscall FUN_101b0ab0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10416e04;
  param_1[1] = &PTR_FUN_10416dc8;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101b0b60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((*(int *)(DAT_10569244 + 0x30) != 0) &&
     (piVar2 = (int *)FUN_100ac910(param_5), piVar2 != (int *)0x0)) {
    iVar1 = *DAT_1054ca14;
    uVar3 = (**(code **)(*piVar2 + 0x30))(param_3,param_4,0,0);
    uVar3 = (**(code **)(*piVar2 + 0x2c))(uVar3);
    uVar3 = (**(code **)(piVar2[1] + 0x20))(uVar3);
    (**(code **)(iVar1 + 4))(param_6,param_5,uVar3);
  }
  return;
}



void FUN_101b0be0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"effects/fleck_glass1",param_1,param_2,0);
  FUN_10145c20(1,"effects/fleck_glass2",param_1,param_2,0);
  FUN_10145c20(1,"effects/fleck_tile1",param_1,param_2,0);
  FUN_10145c20(1,"effects/fleck_tile2",param_1,param_2,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b0c60(void)

{
  if ((_DAT_105a01e8 & 1) == 0) {
    _DAT_105a01e8 = _DAT_105a01e8 | 1;
    FUN_100d4850(&DAT_1059fe28,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059fe64,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_1059fea0,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059fedc,"m_vecAngles",0x1c,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059ff18,"m_vecForce",0x28,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_1059ff54,"m_vecForcePos",0x34,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_1059ff90,"m_flWidth",0x40,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059ffcc,"m_flHeight",0x44,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a0008,"m_flShardSize",0x48,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105a0044,"m_nSurfaceType",0x50,4,0,0);
    FUN_100d4850(&DAT_105a0080,"m_uchFrontColor[0]",0x54,1,0,0);
    FUN_100d4850(&DAT_105a00bc,"m_uchFrontColor[1]",0x55,1,0,0);
    FUN_100d4850(&DAT_105a00f8,"m_uchFrontColor[2]",0x56,1,0,0);
    FUN_100d4850(&DAT_105a0134,"m_uchBackColor[0]",0x57,1,0,0);
    FUN_100d4850(&DAT_105a0170,"m_uchBackColor[1]",0x58,1,0,0);
    FUN_100d4850(&DAT_105a01ac,"m_uchBackColor[2]",0x59,1,0,0);
  }
  FUN_100d4520(&DAT_1059fe64,0xf,"DT_TEShatterSurface");
  return 1;
}



undefined4 * __thiscall FUN_101b0e30(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10416f74;
  param_1[1] = &PTR_FUN_10416f3c;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101b0e60(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      uStack_8 = CONCAT13(0xff,*(undefined3 *)(param_1 + 0x54));
      uStack_4 = CONCAT13(0xff,*(undefined3 *)(param_1 + 0x57));
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("TempEntity");
      }
      FUN_102def10(&DAT_1041599c,0x10);
      FUN_102dee10(&DAT_103ca170,"TE_ShatterSurface");
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102def80("originx",*(undefined4 *)(param_1 + 0x10));
      FUN_102def80("originy",*(undefined4 *)(param_1 + 0x14));
      FUN_102def80("originz",*(undefined4 *)(param_1 + 0x18));
      FUN_102def80("anglesx",*(undefined4 *)(param_1 + 0x1c));
      FUN_102def80("anglesy",*(undefined4 *)(param_1 + 0x20));
      FUN_102def80("anglesz",*(undefined4 *)(param_1 + 0x24));
      FUN_102def80("forcex",*(undefined4 *)(param_1 + 0x28));
      FUN_102def80("forcey",*(undefined4 *)(param_1 + 0x2c));
      FUN_102def80("forcez",*(undefined4 *)(param_1 + 0x30));
      FUN_102def80("forceposx",*(undefined4 *)(param_1 + 0x34));
      FUN_102def80("forceposy",*(undefined4 *)(param_1 + 0x38));
      FUN_102def80("forceposz",*(undefined4 *)(param_1 + 0x3c));
      FUN_102dede0("frontcolor",uStack_8);
      FUN_102dede0("backcolor",uStack_4);
      FUN_102def80("width",*(undefined4 *)(param_1 + 0x40));
      FUN_102def80("height",*(undefined4 *)(param_1 + 0x44));
      FUN_102def80(&DAT_103f3a78,*(undefined4 *)(param_1 + 0x48));
      FUN_102def10("surfacetype",*(undefined4 *)(param_1 + 0x50));
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
      return;
    }
  }
  return;
}



void __fastcall FUN_101b1090(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float10 fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined1 auStack_b2 [6];
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int iStack_a0;
  int iStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  undefined *puStack_64;
  float fStack_60;
  float *pfStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float *local_48;
  float fStack_44;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  FUN_101b0e60();
  FUN_10129050(&local_88,"C_TEShatterSurface 1");
  pfVar10 = (float *)(param_1 + 0xc);
  local_48 = pfVar10;
  FUN_10131520(pfVar10);
  (**(code **)(*DAT_1054ca0c + 0x114))(pfVar10,0,1,&local_84,0);
  puStack_64 = &DAT_1059a8c8;
  fVar2 = (1.0 - fStack_98) * 0.3 + fStack_98;
  fVar4 = (1.0 - fStack_94) * 0.3 + fStack_94;
  fVar3 = fStack_90 + (1.0 - fStack_90) * 0.3;
  if (*(int *)(param_1 + 0x4c) != 0) {
    puStack_64 = &DAT_1059a8d0;
  }
  iStack_a0 = FUN_10362b70();
  iStack_68 = FUN_10362b70();
  FUN_1034ac50((undefined4 *)(param_1 + 0x18),0,&local_84,&fStack_78);
  fVar1 = *(float *)(param_1 + 0x44);
  local_84 = local_84 * fVar1;
  fStack_80 = fStack_80 * fVar1;
  fStack_7c = fVar1 * fStack_7c;
  fVar1 = *(float *)(param_1 + 0x44);
  fVar5 = fStack_78 * fVar1;
  fVar6 = fStack_74 * fVar1;
  fVar1 = fStack_70 * fVar1;
  fVar13 = *pfVar10 + *(float *)(param_1 + 0x44) * 0.5;
  local_88 = 1e+10;
  fStack_8c = 0.0;
  fStack_78 = fVar5;
  fStack_74 = fVar6;
  fStack_70 = fVar1;
  if (0 < iStack_a0) {
    fVar7 = (float)iStack_68;
    fStack_60 = fVar7;
    do {
      if (0 < iStack_68) {
        iStack_6c = iStack_68;
        do {
          uVar12 = 0;
          iVar8 = (**(code **)(*DAT_1054ca48 + 8))(0,1,auStack_b2 + -6);
          iVar8 = FUN_101310b0(0x40,*(undefined4 *)(iStack_6c + iVar8 * 4),uVar12);
          fStack_ac = 0.0;
          iVar9 = (**(code **)(*DAT_1054ca48 + 8))(0,3);
          if (iVar9 != 0) {
            fVar1 = fVar13 - *(float *)(param_1 + 0x30);
            fVar5 = 0.0 - *(float *)(param_1 + 0x34);
            fVar6 = 0.0 - *(float *)(param_1 + 0x38);
            fVar1 = fVar6 * fVar6 + fVar5 * fVar5 + fVar1 * fVar1;
            fStack_ac = *(float *)(param_1 + 0x24);
            fStack_a8 = *(float *)(param_1 + 0x28);
            fStack_a4 = *(float *)(param_1 + 0x2c);
            if (0.0 < fVar1) {
              fVar1 = 40.0 / fVar1;
              fStack_ac = fVar1 * fStack_ac;
              fStack_a8 = fStack_a8 * fVar1;
              fStack_a4 = fStack_a4 * fVar1;
            }
          }
          if (iVar8 != 0) {
            fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x40a00000);
            *(float *)(iVar8 + 0x34) = (float)fVar11;
            *(undefined4 *)(iVar8 + 0x18) = 0;
            *(undefined4 *)(iVar8 + 0x1c) = 0;
            *(float *)(iVar8 + 0x20) = fStack_ac;
            iVar9 = FUN_10156810();
            local_48 = (float *)((float)iVar9 * 3.051851e-05 * 50.0 - 25.0);
            iVar9 = FUN_10156810();
            fStack_44 = (float)iVar9 * 3.051851e-05 * 50.0 - 25.0;
            iVar9 = FUN_10156810();
            *(float *)(iVar8 + 0x18) = *(float *)(iVar8 + 0x18) + (float)local_48;
            *(float *)(iVar8 + 0x1c) = fStack_44 + *(float *)(iVar8 + 0x1c);
            *(float *)(iVar8 + 0x20) =
                 ((float)iVar9 * 3.051851e-05 * 50.0 - 25.0) + *(float *)(iVar8 + 0x20);
            fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                        (*(float *)(param_1 + 0x44) * -0.5,
                                         *(float *)(param_1 + 0x44) * 0.5);
            *(char *)(iVar8 + 0x3b) = (char)(int)ROUND(fVar11 + (float10)*(float *)(param_1 + 0x44))
            ;
            *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(param_1 + 0x18);
            *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(param_1 + 0x1c);
            *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
            fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc3c80000,0x43c80000);
            *(float *)(iVar8 + 0x30) = (float)fVar11;
            *(char *)(iVar8 + 0x38) = (char)(int)ROUND((float)*(byte *)(param_1 + 0x50) * fVar2);
            *(char *)(iVar8 + 0x39) = (char)(int)ROUND((float)*(byte *)(param_1 + 0x51) * fVar4);
            *(char *)(iVar8 + 0x3a) = (char)(int)ROUND((float)*(byte *)(param_1 + 0x52) * fVar3);
            *(char *)(iVar8 + 0x3c) = (char)(int)ROUND((float)*(byte *)(param_1 + 0x53) * fVar2);
            *(char *)(iVar8 + 0x3d) = (char)(int)ROUND((float)*(byte *)(param_1 + 0x54) * fVar4);
            *(char *)(iVar8 + 0x3e) = (char)(int)ROUND((float)*(byte *)(param_1 + 0x55) * fVar3);
          }
          fStack_34 = SQRT(fStack_ac * fStack_ac + fStack_a8 * fStack_a8 + fStack_a4 * fStack_a4);
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0;
          if (fStack_8c < fStack_34) {
            fStack_8c = fStack_34;
          }
          if (fStack_34 < local_88) {
            local_88 = fStack_34;
          }
          iStack_6c = iStack_6c + -1;
          fVar13 = fVar13 + fStack_78;
        } while (iStack_6c != 0);
        iStack_6c = 0;
        pfVar10 = pfStack_5c;
        fVar1 = fStack_70;
        fVar7 = fStack_60;
        fVar6 = fStack_74;
        fVar5 = fStack_78;
      }
      iStack_a0 = iStack_a0 + -1;
      fStack_58 = fVar7 * fVar5;
      fStack_54 = fVar6 * fVar7;
      fStack_50 = fVar1 * fVar7;
      fVar13 = local_84 + (fVar13 - fStack_58);
    } while (iStack_a0 != 0);
  }
  uStack_4c = *(undefined4 *)(param_1 + 0x24);
  local_48 = *(float **)(param_1 + 0x28);
  fStack_44 = *(float *)(param_1 + 0x2c);
  FUN_1034a2e0(&uStack_4c);
  (**(code **)(*(int *)(iStack_9c + 0x108) + 0x10))
            (pfVar10,&uStack_4c,0x3e99999a,local_88,fStack_8c,0x43fa0000,0x3e99999a);
  if (fVar13 != 0.0) {
    FUN_101314b0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101b1770(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 param_11,undefined1 param_12,
                 undefined1 param_13,undefined1 param_14,undefined1 param_15,undefined1 param_16)

{
  _DAT_105a0210 = *param_3;
  _DAT_105a0214 = param_3[1];
  _DAT_105a0218 = param_3[2];
  _DAT_105a021c = *param_4;
  _DAT_105a0220 = param_4[1];
  _DAT_105a0224 = param_4[2];
  _DAT_105a0228 = *param_5;
  _DAT_105a022c = param_5[1];
  _DAT_105a0230 = param_5[2];
  _DAT_105a0234 = *param_6;
  _DAT_105a0238 = param_6[1];
  _DAT_105a023c = param_6[2];
  _DAT_105a0250 = param_10;
  _DAT_105a0240 = param_7;
  DAT_105a0254 = param_11;
  _DAT_105a0244 = param_8;
  DAT_105a0255 = param_12;
  DAT_105a0256 = param_13;
  _DAT_105a0248 = param_9;
  DAT_105a0257 = param_14;
  DAT_105a0258 = param_15;
  DAT_105a0259 = param_16;
  FUN_101b1090(0);
  return;
}



void FUN_101b1860(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  float local_44;
  uint local_40;
  uint local_3c;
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
  
  fVar2 = (float10)FUN_102deb90("originx",0);
  local_c = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("originy",0);
  local_8 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("originz",0);
  local_4 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("anglesx",0);
  local_18 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("anglesy",0);
  local_14 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("anglesz",0);
  local_10 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("forcex",0);
  local_24 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("forcey",0);
  local_20 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("forcez",0);
  local_1c = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("forceposx",0);
  local_30 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("forceposy",0);
  local_2c = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("forceposz",0);
  local_28 = (float)fVar2;
  local_44 = 0.0;
  FUN_102dec60(&local_3c,"frontcolor",&local_44);
  local_44 = 0.0;
  FUN_102dec60(&local_40,"backcolor",&local_44);
  fVar2 = (float10)FUN_102deb90("width",0);
  local_34 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("height",0);
  local_38 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90(&DAT_103f3a78,0);
  local_44 = (float)fVar2;
  uVar1 = FUN_102dea20("surfacetype",0);
  FUN_101b1770(param_1,0,&local_c,&local_18,&local_24,&local_30,local_34,local_38,local_44,uVar1,
               local_3c & 0xff,local_3c >> 8 & 0xff,local_3c >> 0x10 & 0xff,local_40 & 0xff,
               local_40 >> 8 & 0xff,local_40 >> 0x10 & 0xff);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b1aa0(void)

{
  if ((_DAT_105a041c & 1) == 0) {
    _DAT_105a041c = _DAT_105a041c | 1;
    FUN_100d4850(&DAT_105a0278,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a02b4,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_105a02f0,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_105a032c,"m_nModelIndex",0x1c,4,0,0);
    FUN_100d4550(&DAT_105a0368,"m_fScale",0x20,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a03a4,"m_fLife",0x24,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105a03e0,"m_nBrightness",0x28,4,0,0);
  }
  FUN_100d4520(&DAT_105a02b4,6,"DT_TEGlowSprite");
  return 1;
}



void FUN_101b1b90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_1027a840();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  if ((in_EAX == 0) || (iVar2 = (**(code **)(*DAT_1054ca28 + 4))(), iVar2 == 0)) {
    puVar3 = &DAT_103b65cf;
  }
  else {
    puVar3 = (undefined1 *)(**(code **)(*DAT_1054ca28 + 0xc))(iVar2);
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102de100("TempEntity");
  }
  FUN_102def10(&DAT_1041599c,10);
  FUN_102dee10(&DAT_103ca170,"TE_GlowSprite");
  FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  FUN_102def80("originx",*unaff_EDI);
  FUN_102def80("originy",unaff_EDI[1]);
  FUN_102def80("originz",unaff_EDI[2]);
  FUN_102dee10("model",puVar3);
  FUN_102def80("duration",param_1);
  FUN_102def80(&DAT_103f3a78,param_2);
  FUN_102def10("brightness",param_3);
  FUN_1027a980(0,uVar4);
  FUN_102df1f0();
  return;
}



void __fastcall FUN_101b1ce0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)PTR_PTR_10511b68 + 0x4c))
                    (param_1 + 0xc,&DAT_105ebd0c,*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 0x18),5,0,
                     (float)*(int *)(param_1 + 0x24) * 0.003921569,*(undefined4 *)(param_1 + 0x20),
                     0x10100,&DAT_105ebd0c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x91c) = 0x3e4ccccd;
  }
  FUN_101b1b90(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),
               *(undefined4 *)(param_1 + 0x24));
  return;
}



void FUN_101b1d60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_105ebd0c;
  uVar2 = 0x10100;
  iVar1 = (**(code **)(*(int *)PTR_PTR_10511b68 + 0x4c))
                    (param_3,&DAT_105ebd0c,param_6,param_4,5,0,(float)param_7 * 0.003921569,param_5,
                     0x10100,&DAT_105ebd0c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x91c) = 0x3e4ccccd;
  }
  FUN_101b1b90(param_5,uVar2,puVar3);
  return;
}



undefined4 * __thiscall FUN_101b1de0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104170ac;
  param_1[1] = &PTR_FUN_10417074;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101b1e10(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  float local_c;
  float local_8;
  float local_4;
  
  fVar4 = (float10)FUN_102deb90("originx",0);
  local_c = (float)fVar4;
  fVar4 = (float10)FUN_102deb90("originy",0);
  local_8 = (float)fVar4;
  fVar4 = (float10)FUN_102deb90("originz",0);
  local_4 = (float)fVar4;
  pcVar1 = (char *)FUN_102df740("model",&DAT_103b65cf);
  if (*pcVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*DAT_1054ca28 + 8))(pcVar1);
  }
  fVar4 = (float10)FUN_102deb90("duration",0);
  fVar5 = (float10)FUN_102deb90(&DAT_103f3a78,0);
  FUN_102deb90("brightness",0);
  uVar3 = FUN_10362b70();
  FUN_101b1d60(param_1,param_2,&local_c,uVar2,(float)fVar4,(float)fVar5,uVar3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b1f20(void)

{
  if ((_DAT_105a05d0 & 1) == 0) {
    _DAT_105a05d0 = _DAT_105a05d0 | 1;
    FUN_100d4850(&DAT_105a0468,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a04a4,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_105a04e0,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105a051c,"m_vecNormal",0x1c,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_105a0558,"m_iType",0x28,4,0,0);
    FUN_100d4850(&DAT_105a0594,"m_ucFlags",0x2c,1,0,0);
  }
  FUN_100d4520(&DAT_105a04a4,5,"DT_TEImpact");
  return 1;
}



undefined4 * __thiscall FUN_101b1ff0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1041715c;
  param_1[1] = &PTR_FUN_10417120;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101b2040(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x54))(param_3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b2080(void)

{
  if ((_DAT_105a06d4 & 1) == 0) {
    _DAT_105a06d4 = _DAT_105a06d4 | 1;
    FUN_100d4850(&DAT_105a0620,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a065c,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d4850(&DAT_105a0698,"m_nPlayer",0x10,4,0,0);
  }
  FUN_100d4520(&DAT_105a065c,2,"DT_TEKillPlayerAttachments");
  return 1;
}



undefined4 * __thiscall FUN_101b2100(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10417214;
  param_1[1] = &PTR_FUN_104171d8;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b2150(void)

{
  if ((_DAT_105a07f8 & 1) == 0) {
    _DAT_105a07f8 = _DAT_105a07f8 | 1;
    FUN_100d4850(&DAT_105a0708,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a0744,"baseclass",0,0,PTR_DAT_10511ebc,FUN_100d47f0);
    FUN_100d4850(&DAT_105a0780,"m_nModelIndex",0x1c,4,0,0);
    FUN_100d4850(&DAT_105a07bc,"m_nReversed",0x20,4,0,0);
  }
  FUN_100d4520(&DAT_105a0744,3,"DT_TELargeFunnel");
  return 1;
}



undefined4 * __thiscall FUN_101b21f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104172dc;
  param_1[1] = &PTR_FUN_104172a0;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101b2220(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  int local_20;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_10131740(&local_18,"TELargeFunnel");
  pfVar1 = (float *)(param_1 + 0x10);
  FUN_10131520(pfVar1);
  local_10 = (float)FUN_10130ea0("sprites/flare6");
  local_1c = -0x100;
  do {
    local_20 = -0x100;
    do {
      iVar2 = FUN_101310b0(0x3c,local_10,pfVar1);
      if (iVar2 != 0) {
        if (*(int *)(param_1 + 0x20) == 0) {
          local_14 = (float)local_1c;
          *(float *)(iVar2 + 0xc) = local_14 + *pfVar1;
          *(float *)(iVar2 + 0x10) = (float)local_20 + *(float *)(param_1 + 0x14);
          fVar4 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42c80000,0x44480000);
          *(float *)(iVar2 + 0x14) = (float)(fVar4 + (float10)*(float *)(param_1 + 0x18));
          fVar6 = (float10)*pfVar1 - (float10)*(float *)(iVar2 + 0xc);
          fVar5 = (float10)*(float *)(param_1 + 0x14) - (float10)*(float *)(iVar2 + 0x10);
          fVar4 = (float10)*(float *)(param_1 + 0x18) - (float10)*(float *)(iVar2 + 0x14);
          *(undefined1 *)(iVar2 + 0x33) = 0;
          *(undefined1 *)(iVar2 + 0x34) = 0xff;
        }
        else {
          *(float *)(iVar2 + 0xc) = *pfVar1;
          *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x14);
          *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x18);
          local_14 = (float)local_1c;
          local_8 = (float)local_20;
          local_c = local_14;
          fVar4 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42c80000,0x44480000);
          fVar5 = (float10)local_10;
          *(undefined1 *)(iVar2 + 0x33) = 0xff;
          fVar6 = (float10)local_14;
          *(undefined1 *)(iVar2 + 0x34) = 0;
        }
        fVar7 = (float10)0.25;
        *(float *)(iVar2 + 0x18) = (float)(fVar6 * fVar7);
        *(float *)(iVar2 + 0x1c) = (float)(fVar5 * fVar7);
        *(float *)(iVar2 + 0x20) = (float)(fVar7 * fVar4);
        *(undefined4 *)(iVar2 + 0x2c) = 0;
        *(undefined4 *)(iVar2 + 0x28) = 0x40800000;
        iVar3 = (**(code **)(*DAT_1054ca48 + 8))(0,10);
        *(undefined1 *)(iVar2 + 0x31) = 0xff;
        if (iVar3 < 5) {
          *(undefined1 *)(iVar2 + 0x30) = 0;
          *(undefined1 *)(iVar2 + 0x32) = 0;
          *(undefined1 *)(iVar2 + 0x35) = 4;
        }
        else {
          *(undefined1 *)(iVar2 + 0x30) = 0xff;
          *(undefined1 *)(iVar2 + 0x32) = 0xff;
          *(undefined1 *)(iVar2 + 0x35) = 0xf;
        }
        *(float *)(iVar2 + 0x24) = local_14;
        *(undefined1 *)(iVar2 + 0x36) = *(undefined1 *)(iVar2 + 0x35);
        *(undefined1 *)(iVar2 + 0x37) = 0;
        *(undefined4 *)(iVar2 + 0x38) = 0;
      }
      local_20 = local_20 + 0x18;
    } while (local_20 < 0x101);
    local_1c = local_1c + 0x18;
  } while (local_1c < 0x101);
  if (local_18 != 0) {
    FUN_101314b0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101b2410(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  _DAT_105a080c = *param_3;
  _DAT_105a0810 = param_3[1];
  _DAT_105a0814 = param_3[2];
  _DAT_105a081c = param_5;
  _DAT_105a0818 = param_4;
  FUN_101b2220();
  return;
}



void __fastcall FUN_101b2470(int *param_1)

{
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
                    // WARNING: Could not recover jumptable at 0x101b24d4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x18))();
  return;
}



void __fastcall FUN_101b24e0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x101b24e5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x18))();
  return;
}



void __fastcall FUN_101b24f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0xb4);
  do {
    if (*piVar4 == 0) {
      uVar1 = FUN_100a85f0("effects/muzzleflash%d_noz",iVar3 + 1);
      FUN_1012ead0(uVar1);
      iVar2 = FUN_1012eb20(uVar1);
      *piVar4 = iVar2;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 4);
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0xc4);
  do {
    if (*piVar4 == 0) {
      uVar1 = FUN_100a85f0("effects/muzzleflash%d",iVar3 + 1);
      FUN_1012ead0(uVar1);
      iVar2 = FUN_1012eb20(uVar1);
      *piVar4 = iVar2;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 4);
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0xd4);
  do {
    if (*piVar4 == 0) {
      uVar1 = FUN_100a85f0("effects/combinemuzzle%d_noz",iVar3 + 1);
      FUN_1012ead0(uVar1);
      iVar2 = FUN_1012eb20(uVar1);
      *piVar4 = iVar2;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 2);
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0xdc);
  do {
    if (*piVar4 == 0) {
      uVar1 = FUN_100a85f0("effects/combinemuzzle%d",iVar3 + 1);
      FUN_1012ead0(uVar1);
      iVar2 = FUN_1012eb20(uVar1);
      *piVar4 = iVar2;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 2);
  return;
}



undefined4 * __fastcall FUN_101b25e0(undefined4 *param_1)

{
  FUN_1003f0f0();
  param_1[0x23c] = &PTR_LAB_10405744;
  *param_1 = &PTR_FUN_1041756c;
  param_1[1] = &PTR_FUN_104174bc;
  param_1[2] = &PTR_LAB_10417484;
  param_1[3] = &PTR_LAB_1041746c;
  param_1[0x176] = &PTR_FUN_10417464;
  param_1[0x23c] = &PTR_LAB_1041745c;
  param_1[0x266] = 0;
  param_1[0x267] = 0;
  param_1[0x268] = 0;
  param_1[0x240] = 0;
  param_1[0x259] = 0;
  return param_1;
}



void __thiscall FUN_101b2650(int *param_1,undefined4 param_2,float param_3)

{
  code *pcVar1;
  
  FUN_1004c040(param_1 + 5);
  pcVar1 = *(code **)(*param_1 + 0x1ac);
  param_1[0x14] = -1;
  (*pcVar1)();
  param_1[0x242] = (int)(param_3 + 0.75);
  param_1[0x241] = 0;
  FUN_1004c4e0(param_2);
  FUN_10048c00(0,0);
  FUN_10048c50(0,0x7f7fffff,0);
  FUN_10035140(0);
  FUN_10035120(0);
  param_1[0x246] = 0x3f000000;
  param_1[0x248] = 0;
  param_1[0x256] = 0;
  *(undefined1 *)(param_1 + 0x25b) = 0;
  param_1[0x247] = 0x3f800000;
  *(undefined2 *)(param_1 + 0x24a) = 0xffff;
  return;
}



undefined4 __thiscall FUN_101b2700(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_LocalTempEntity::DrawStudioModel",0,
             "Other_Model_Rendering",false,4);
  piVar1 = param_1 + 1;
  iVar4 = (**(code **)(param_1[1] + 0x20))();
  if (iVar4 != 0) {
    iVar4 = *DAT_1054ca28;
    uVar5 = (**(code **)(*piVar1 + 0x20))();
    iVar4 = (**(code **)(iVar4 + 0x24))(uVar5);
    piVar3 = DAT_105c5e5c;
    if (iVar4 == 3) {
      (**(code **)(*DAT_105c5e5c + 100))();
      if (param_1[0x234] == 0) {
        iVar4 = (**(code **)(*piVar1 + 0x20))();
        if (iVar4 != 0) {
          FUN_10036090();
        }
      }
      if (((int *)param_1[0x234] == (int *)0x0) || (*(int *)param_1[0x234] == 0)) {
        (**(code **)(*piVar3 + 0x68))();
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
        return 0;
      }
      if ((code *)param_1[0x240] == (code *)0x0) {
        puVar2 = (undefined4 *)*DAT_1054ca10;
        uVar5 = (**(code **)(*piVar1 + 0x28))(param_1[0x178],0,0);
        uVar5 = (**(code **)(*piVar1 + 0x90))(uVar5);
        uVar5 = (**(code **)(*param_1 + 0x30))(uVar5);
        uVar5 = (**(code **)(*param_1 + 0x2c))(uVar5);
        uVar5 = (**(code **)(*piVar1 + 0x20))(uVar5);
        uVar5 = (*(code *)*puVar2)(param_2,piVar1,0xffff,param_1[0x14],uVar5);
      }
      else {
        uVar5 = (*(code *)param_1[0x240])(param_1,param_2);
      }
      (**(code **)(*piVar3 + 0x68))();
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return uVar5;
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 0;
}



void FUN_101b2910(undefined4 param_1,undefined4 param_2,byte param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_retaddr;
  
  piVar2 = (int *)FUN_101422d0(0);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_1054ca28 + 4))(param_1);
    if (iVar3 == 0) {
      DevMsg("CTempEnts::PhysicsProp: model index %i not found\n",param_1);
      return;
    }
    uVar4 = (**(code **)(*DAT_1054ca28 + 0xc))(iVar3);
    FUN_102b7f90(uVar4);
    FUN_10035120(unaff_retaddr);
    FUN_1004a070(param_1);
    FUN_1004a150(param_2);
    (**(code **)(piVar2[0x23e] + 0x80))(3);
    FUN_10019320(param_4);
    if ((param_3 & 1) != 0) {
      FUN_1004e320(param_1);
      FUN_1001ae90(0x11);
      FUN_1004cb80(param_2);
      (**(code **)(*piVar2 + 0x78))();
      (**(code **)(*piVar2 + 0x1c0))(0);
      (**(code **)(*piVar2 + 0x338))();
      return;
    }
    cVar1 = FUN_101422f0();
    if (cVar1 == '\0') {
      (**(code **)(piVar2[2] + 4))();
      return;
    }
    if ((int *)piVar2[0x59] == (int *)0x0) {
      (**(code **)(piVar2[2] + 4))();
    }
    else {
      (**(code **)(*(int *)piVar2[0x59] + 0xd4))(param_2,0);
      if ((param_3 & 2) != 0) {
        iVar3 = FUN_10039e70(0);
        uVar4 = RandomInt(0,iVar3 + -1);
        FUN_10039d60(0,uVar4);
        return;
      }
    }
  }
  return;
}



undefined4 FUN_101b2a70(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float afStack_30 [12];
  
  iVar2 = (**(code **)(param_1[1] + 0x20))();
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = *DAT_1054ca28;
  uVar3 = (**(code **)(param_1[1] + 0x20))(afStack_30,afStack_30 + 3);
  (**(code **)(iVar2 + 0x18))(uVar3);
  iVar2 = 0;
  do {
    iVar4 = (**(code **)(*param_1 + 0x2c))();
    pcVar1 = *(code **)(*param_1 + 0x2c);
    *(float *)((int)afStack_30 + iVar2 + 0xc) =
         *(float *)(iVar2 + iVar4) + *(float *)((int)afStack_30 + iVar2 + -0xc);
    iVar4 = (*pcVar1)();
    iVar5 = iVar2 + 4;
    *(float *)((int)afStack_30 + iVar2 + 0x18) =
         *(float *)(iVar2 + iVar4) + *(float *)((int)afStack_30 + iVar2);
    iVar2 = iVar5;
  } while (iVar5 < 0xc);
  param_1[0x14] = -1;
  FUN_10048840(0);
  return 1;
}



void FUN_101b2b10(undefined4 param_1,undefined4 param_2)

{
  FUN_101bd2e0(0x3f800000,param_1,param_2,0,1);
  return;
}



void FUN_101b2b40(undefined4 param_1,undefined4 param_2)

{
  FUN_101bd2e0(0x3f000000,param_1,param_2,0,1);
  return;
}



void FUN_101b2b70(undefined4 param_1,undefined4 param_2)

{
  FUN_101bd2e0(0x3fc00000,param_1,param_2,0,0);
  return;
}



undefined2 * __thiscall FUN_101b2ba0(int param_1,ushort param_2)

{
  if ((DAT_105a0840 & 1) == 0) {
    DAT_105a0840 = DAT_105a0840 | 1;
    DAT_105a0838 = 0xffff;
    DAT_105a083a = 0xffff;
    DAT_105a083c = 0xffff;
    DAT_105a083e = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105a0838;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
}



void __thiscall FUN_101b2c00(int param_1,short *param_2,short *param_3)

{
  if ((int)(uint)(ushort)(*param_3 + 1) < *(int *)(param_1 + 4)) {
    *param_2 = *param_3 + 1;
    return;
  }
  *param_2 = -1;
  return;
}



undefined4 __fastcall FUN_101b2c40(int *param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  float10 fVar17;
  undefined4 unaff_retaddr;
  int iVar18;
  undefined4 uVar19;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar15 = 0;
  iVar3 = (**(code **)(*param_1 + 0x20))();
  if (iVar3 == 0) {
    return 0;
  }
  if ((param_1[0x240] & 0x800000U) != 0) {
    uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    pfVar5 = (float *)FUN_10177260(uVar4);
    pfVar6 = (float *)(**(code **)(param_1[-1] + 0x2c))();
    fStack_c = *pfVar6 - *pfVar5;
    fStack_8 = pfVar6[1] - pfVar5[1];
    fStack_4 = pfVar6[2] - pfVar5[2];
    FUN_1034a2e0(&fStack_c);
    fVar2 = (float)param_1[0x251] * fStack_c +
            (float)param_1[0x252] * fStack_8 + (float)param_1[0x253] * fStack_4;
    if (0.0 < fVar2) {
      if (0.3 <= fVar2) {
        fVar2 = 0.3;
      }
      fVar17 = (float10)FUN_10034630(fVar2,0,0x3e99999a,0,0x3f800000);
      if ((float10)1.0 <= (float10)param_1[0x250] - (float10)param_1[0x250] * fVar17) {
        fVar17 = (float10)param_1[0x250] - (float10)param_1[0x250] * fVar17;
      }
      else {
        fVar17 = (float10)1;
      }
      FUN_1004c300((int)ROUND(fVar17) & 0xff);
    }
  }
  iVar3 = *DAT_1054ca28;
  uVar4 = (**(code **)(*param_1 + 0x20))();
  iVar3 = (**(code **)(iVar3 + 0x24))(uVar4);
  if (iVar3 == 2) {
    iVar3 = (**(code **)(*param_1 + 0x28))();
    if (iVar3 < 1) {
      uVar15 = 0;
    }
    else {
      uVar15 = (**(code **)(*param_1 + 0x28))();
      uVar15 = FUN_100ac910(uVar15);
    }
    uVar14 = (uint)*(byte *)((int)param_1 + 0x116);
    uVar16 = (uint)*(byte *)((int)param_1 + 0x117);
    uVar7 = (uint)*(byte *)((int)param_1 + 0x5a);
    uVar19 = 0x3f800000;
    iVar3 = param_1[0x254];
    uVar12 = (uint)*(byte *)((int)param_1 + 0x59);
    uVar13 = (uint)*(byte *)(param_1 + 0x16);
    piVar1 = param_1 + -1;
    uVar8 = FUN_10046840(uVar13,uVar12,uVar7,iVar3,0x3f800000);
    uVar8 = uVar8 & 0xff;
    uVar4 = (**(code **)(*param_1 + 0x90))(uVar16,uVar14,uVar8);
    iVar18 = param_1[599];
    uVar9 = (**(code **)(*piVar1 + 0x30))(iVar18,uVar15,uVar4);
    uVar10 = (**(code **)(*piVar1 + 0x2c))(uVar9);
    uVar11 = (**(code **)(*param_1 + 0x20))(uVar10);
    uVar15 = FUN_100973b0(piVar1,uVar11,uVar10,uVar9,iVar18,uVar15,uVar4,uVar16,uVar14,uVar8,uVar13,
                          uVar12,uVar7,iVar3,uVar19);
  }
  else if (iVar3 == 3) {
    uVar15 = FUN_101b2700(unaff_retaddr);
    return uVar15;
  }
  return uVar15;
}



void __thiscall FUN_101b2ea0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  int iVar6;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  float10 fVar8;
  undefined4 uVar9;
  float *pfVar10;
  int local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  int iStack_8;
  int iStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"MuzzleFlash_Combine_Player",0,
             "Particle/Effect_Rendering",false,4);
  FUN_1012f6a0(&local_18,"MuzzleFlash",param_2,param_3,1);
  FUN_101b24f0();
  fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x40100000);
  FUN_10130f60(1);
  iVar6 = 0xb;
  iStack_4 = 1;
  do {
    pfVar10 = &fStack_14;
    uVar9 = 0;
    fStack_14 = (float)iStack_4 * (float)fVar7 * 8.0;
    fStack_10 = fStack_14 * 0.0;
    fStack_c = fStack_10;
    iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,1);
    iVar4 = FUN_101310b0(0x3c,*(undefined4 *)(param_1 + 0xd4 + iVar4 * 4),uVar9);
    if (iVar4 == 0) goto LAB_101b313a;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x28) = 0x3ccccccd;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined1 *)(iVar4 + 0x30) = 0xff;
    *(undefined1 *)(iVar4 + 0x31) = 0xff;
    cVar2 = (**(code **)(*DAT_1054ca48 + 8))(0,0x37);
    *(char *)(iVar4 + 0x32) = cVar2 + -0x38;
    *(undefined1 *)(iVar4 + 0x33) = 0xff;
    *(undefined1 *)(iVar4 + 0x34) = 0xff;
    fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40c00000,0x41000000);
    fVar1 = (float10)local_18;
    local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord);
    uVar3 = (undefined1)(int)ROUND(fVar8 * fVar1 * (float10)0.083333336 * (float10)(float)pfVar10);
    *(undefined1 *)(iVar4 + 0x35) = uVar3;
    *(undefined1 *)(iVar4 + 0x36) = uVar3;
    iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
    iStack_4 = iStack_4 + 1;
    iVar6 = iVar6 + -1;
    *(float *)(iVar4 + 0x24) = (float)iVar5;
    *(undefined4 *)(iVar4 + 0x38) = 0;
  } while (6 < iVar6);
  uVar9 = 0;
  iVar6 = (**(code **)(*DAT_1054ca48 + 8))(0,1,&DAT_105ebd0c);
  iVar6 = FUN_101310b0(0x3c,*(undefined4 *)(param_1 + 0xd4 + iVar6 * 4),uVar9);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    *(undefined4 *)(iVar6 + 0x28) = 0x3ccccccd;
    *(undefined4 *)(iVar6 + 0x18) = 0;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined1 *)(iVar6 + 0x30) = 0xff;
    *(undefined1 *)(iVar6 + 0x31) = 0xff;
    *(undefined1 *)(iVar6 + 0x32) = 0xff;
    uVar3 = (**(code **)(*DAT_1054ca48 + 8))(0x40,0x80);
    *(undefined1 *)(iVar6 + 0x33) = uVar3;
    *(undefined1 *)(iVar6 + 0x34) = 0x20;
    fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41200000,0x41800000);
    local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord);
    *(char *)(iVar6 + 0x35) = (char)(int)ROUND(fVar7);
    *(char *)(iVar6 + 0x36) = (char)(int)ROUND(fVar7);
    iStack_8 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
    *(float *)(iVar6 + 0x24) = (float)iStack_8;
    *(undefined4 *)(iVar6 + 0x38) = 0;
  }
LAB_101b313a:
  if (unaff_EDI != 0) {
    FUN_101314b0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_101b3160(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  undefined2 in_FPUControlWord;
  float10 fVar6;
  float10 fVar7;
  float *pfVar8;
  float fVar9;
  undefined1 uVar10;
  undefined1 local_18 [4];
  float fStack_14;
  float fStack_10;
  float fStack_c;
  int iStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"MuzzleFlash_SMG1_Player",0,
             "Particle/Effect_Rendering",false,4);
  FUN_1012f6a0(local_18,"MuzzleFlash_SMG1_Player",param_2,param_3,1);
  FUN_101b24f0();
  fVar9 = 1.5;
  fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3fa00000);
  FUN_10130f60(1);
  iVar5 = 7;
  iStack_4 = 1;
  do {
    pfVar8 = &fStack_14;
    fStack_14 = (float)iStack_4 * (float)fVar6 * 8.0;
    fStack_10 = fStack_14 * 0.0;
    fStack_c = fStack_10;
    iVar3 = (**(code **)(*DAT_1054ca48 + 8))(0,3,pfVar8);
    iVar3 = FUN_101310b0(0x3c,*(undefined4 *)(param_1 + 0xb4 + iVar3 * 4),pfVar8);
    if (iVar3 == 0) break;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0x3ccccccd;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined1 *)(iVar3 + 0x30) = 0xff;
    *(undefined1 *)(iVar3 + 0x31) = 0xff;
    cVar2 = (**(code **)(*DAT_1054ca48 + 8))(0,0x37);
    *(char *)(iVar3 + 0x32) = cVar2 + -0x38;
    *(undefined1 *)(iVar3 + 0x33) = 0xff;
    *(undefined1 *)(iVar3 + 0x34) = 0xff;
    fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40c00000,0x41000000);
    fVar1 = (float10)(int)fStack_10;
    fStack_10 = (float)CONCAT22(fStack_10._2_2_,in_FPUControlWord);
    uVar10 = (undefined1)(int)ROUND(fVar7 * fVar1 * (float10)0.16666667 * (float10)fVar9);
    *(undefined1 *)(iVar3 + 0x35) = uVar10;
    *(undefined1 *)(iVar3 + 0x36) = uVar10;
    iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
    iStack_4 = iStack_4 + 1;
    iVar5 = iVar5 + -1;
    *(float *)(iVar3 + 0x24) = (float)iVar4;
    *(undefined4 *)(iVar3 + 0x38) = 0;
  } while (2 < iVar5);
  if (unaff_EBP != 0) {
    FUN_101314b0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_101b3340(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  int iVar6;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  float10 fVar8;
  float *pfVar9;
  float fVar10;
  undefined1 uVar11;
  undefined1 local_54 [4];
  float fStack_50;
  float fStack_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  int iStack_10;
  undefined1 local_c [8];
  int iStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"MuzzleFlash_Shotgun_Player",0,
             "Particle/Effect_Rendering",false,4);
  FUN_10131740(local_54,"MuzzleFlash_Shotgun_Player");
  FUN_10130f60(1);
  FUN_101b24f0();
  FUN_101bc910(param_2,param_3,&local_48,local_c);
  local_3c = local_48 + 4.0;
  local_38 = local_44 + 4.0;
  local_34 = local_40 + 4.0;
  local_30 = local_48 - 4.0;
  local_2c = local_44 - 4.0;
  local_28 = local_40 - 4.0;
  FUN_1012a290(&local_30,&local_3c,1);
  FUN_1034ac50(local_c,&local_24,0,0);
  fVar10 = 1.5;
  fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3fa00000);
  iStack_4 = 1;
  iVar6 = 7;
  do {
    pfVar9 = &fStack_20;
    fVar2 = (float)iStack_4 * (float)fVar7 * 8.0;
    fStack_20 = local_2c * fVar2 + fStack_50;
    fStack_1c = local_28 * fVar2 + fStack_4c;
    fStack_18 = local_24 * fVar2 + local_48;
    iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,3,pfVar9);
    iVar4 = FUN_101310b0(0x3c,*(undefined4 *)(param_1 + 0xb4 + iVar4 * 4),pfVar9);
    if (iVar4 == 0) break;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x28) = 0x38d1b717;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined1 *)(iVar4 + 0x30) = 0xff;
    *(undefined1 *)(iVar4 + 0x31) = 0xff;
    cVar3 = (**(code **)(*DAT_1054ca48 + 8))(0,0x37);
    *(char *)(iVar4 + 0x32) = cVar3 + -0x38;
    *(undefined1 *)(iVar4 + 0x33) = 0xff;
    *(undefined1 *)(iVar4 + 0x34) = 0xff;
    fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40c00000,0x41000000);
    fVar1 = (float10)iStack_10;
    iStack_10 = CONCAT22(iStack_10._2_2_,in_FPUControlWord);
    uVar11 = (undefined1)(int)ROUND(fVar8 * fVar1 * (float10)0.16666667 * (float10)fVar10);
    *(undefined1 *)(iVar4 + 0x35) = uVar11;
    *(undefined1 *)(iVar4 + 0x36) = uVar11;
    iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
    iStack_4 = iStack_4 + 1;
    iVar6 = iVar6 + -1;
    *(float *)(iVar4 + 0x24) = (float)iVar5;
    *(undefined4 *)(iVar4 + 0x38) = 0;
  } while (2 < iVar6);
  if (unaff_EBP != 0) {
    FUN_101314b0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_101b35c0(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float unaff_EBX;
  float unaff_ESI;
  ushort in_FPUControlWord;
  float10 fVar8;
  float10 fVar9;
  float *pfVar10;
  float local_54;
  float fStack_50;
  float local_48;
  float local_44;
  float local_40;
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
  undefined1 local_c [4];
  int iStack_8;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"MuzzleFlash_357_Player",0,
             "Particle/Effect_Rendering",false,4);
  FUN_10131740(&local_54,"MuzzleFlash_357_Player");
  FUN_10130f60(1);
  FUN_101b24f0();
  FUN_101bc910(param_2,param_3,&local_3c,local_c);
  local_24 = local_3c + 4.0;
  local_20 = local_38 + 4.0;
  local_1c = local_34 + 4.0;
  local_18 = local_3c - 4.0;
  local_14 = local_38 - 4.0;
  local_10 = local_34 - 4.0;
  FUN_1012a290(&local_18,&local_24,1);
  FUN_1034ac50(local_c,&local_48,0,0);
  local_30 = local_48 * 8.0 + local_3c;
  local_2c = local_44 * 8.0 + local_38;
  local_28 = local_40 * 8.0 + local_34;
  iVar5 = FUN_101310b0(0x3c,DAT_1059a8d8,&local_30);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3f800000);
    *(float *)(iVar5 + 0x28) = (float)fVar8;
    *(undefined4 *)(iVar5 + 0x18) = 0;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    *(undefined4 *)(iVar5 + 0x20) = 0;
    fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41000000,0x42800000);
    *(float *)(iVar5 + 0x18) = (float)((float10)unaff_EBX * fVar8);
    *(float *)(iVar5 + 0x1c) = (float)((float10)local_54 * fVar8);
    *(float *)(iVar5 + 0x20) = (float)((float10)fStack_50 * fVar8);
    fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40800000,0x41800000);
    *(float *)(iVar5 + 0x20) = (float)(fVar8 + (float10)*(float *)(iVar5 + 0x20));
    uVar2 = (**(code **)(*DAT_1054ca48 + 8))(200,0xff);
    *(undefined1 *)(iVar5 + 0x30) = uVar2;
    *(undefined1 *)(iVar5 + 0x31) = uVar2;
    *(undefined1 *)(iVar5 + 0x32) = uVar2;
    uVar2 = (**(code **)(*DAT_1054ca48 + 8))(0x40,0x80);
    *(undefined1 *)(iVar5 + 0x33) = uVar2;
    *(undefined1 *)(iVar5 + 0x34) = 0;
    bVar3 = (**(code **)(*DAT_1054ca48 + 8))(2,4);
    *(byte *)(iVar5 + 0x35) = bVar3;
    local_28 = (float)(uint)in_FPUControlWord;
    local_2c = (float)(int)ROUND((float)bVar3 * 8.0);
    *(undefined1 *)(iVar5 + 0x36) = local_2c._0_1_;
    local_30 = (float)(**(code **)(*DAT_1054ca48 + 8))(0,0x168);
    *(float *)(iVar5 + 0x24) = (float)(int)local_30;
    fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf000000,0x3f000000);
    *(float *)(iVar5 + 0x38) = (float)fVar8;
    fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3fa00000,0x3fc00000);
    iVar5 = 7;
    fStack_50 = (float)fVar8;
    param_2 = 1;
    do {
      pfVar10 = &local_30;
      fVar1 = (float)param_2 * fStack_50 * 8.0;
      local_30 = local_48 * fVar1 + local_3c;
      local_2c = local_44 * fVar1 + local_38;
      local_28 = local_40 * fVar1 + local_34;
      iVar6 = (**(code **)(*DAT_1054ca48 + 8))(0,3,pfVar10);
      iVar6 = FUN_101310b0(0x3c,*(undefined4 *)(param_1 + 0xb4 + iVar6 * 4),pfVar10);
      if (iVar6 == 0) break;
      *(undefined4 *)(iVar6 + 0x2c) = 0;
      *(undefined4 *)(iVar6 + 0x28) = 0x3c23d70a;
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(undefined1 *)(iVar6 + 0x30) = 0xff;
      *(undefined1 *)(iVar6 + 0x31) = 0xff;
      cVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,0x37);
      *(char *)(iVar6 + 0x32) = cVar4 + -0x38;
      *(undefined1 *)(iVar6 + 0x33) = 0xff;
      *(undefined1 *)(iVar6 + 0x34) = 0xff;
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40c00000,0x41000000);
      fVar8 = (float10)iStack_8;
      iStack_8 = CONCAT22(iStack_8._2_2_,in_FPUControlWord);
      uVar2 = (undefined1)(int)ROUND(fVar9 * fVar8 * (float10)0.16666667 * (float10)unaff_ESI);
      *(undefined1 *)(iVar6 + 0x35) = uVar2;
      *(undefined1 *)(iVar6 + 0x36) = uVar2;
      iVar7 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      param_2 = param_2 + 1;
      iVar5 = iVar5 + -1;
      *(float *)(iVar6 + 0x24) = (float)iVar7;
      *(undefined4 *)(iVar6 + 0x38) = 0;
    } while (2 < iVar5);
  }
  if (local_54 != 0.0) {
    FUN_101314b0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_101b3a00(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  float fVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float unaff_EBX;
  float unaff_EBP;
  float unaff_ESI;
  ushort in_FPUControlWord;
  float10 fVar9;
  float10 fVar10;
  float *pfVar11;
  float fVar12;
  undefined1 local_54 [4];
  float fStack_50;
  float fStack_4c;
  float local_48;
  float local_44;
  float local_40;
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
  undefined1 local_c [8];
  int iStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"MuzzleFlash_Pistol_Player",0,
             "Particle/Effect_Rendering",false,4);
  FUN_10131740(local_54,"MuzzleFlash_Pistol_Player");
  FUN_10130f60(1);
  FUN_101b24f0();
  FUN_101bc910(param_2,param_3,&local_3c,local_c);
  local_24 = local_3c + 4.0;
  local_20 = local_38 + 4.0;
  local_1c = local_34 + 4.0;
  local_18 = local_3c - 4.0;
  local_14 = local_38 - 4.0;
  local_10 = local_34 - 4.0;
  FUN_1012a290(&local_18,&local_24,1);
  FUN_1034ac50(local_c,&local_48,0,0);
  local_30 = local_48 * 8.0 + local_3c;
  local_2c = local_44 * 8.0 + local_38;
  fVar12 = 4.2039e-45;
  local_28 = local_40 * 8.0 + local_34;
  iVar6 = (**(code **)(*DAT_1054ca48 + 8))(0);
  if (iVar6 != 0) {
    iVar6 = FUN_101310b0(0x3c,DAT_1059a8d8,&local_38);
    if (iVar6 == 0) goto LAB_101b3e29;
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3e800000,0x3f000000);
    *(float *)(iVar6 + 0x28) = (float)fVar9;
    *(undefined4 *)(iVar6 + 0x18) = 0;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42400000,0x42800000);
    *(float *)(iVar6 + 0x18) = (float)((float10)unaff_ESI * fVar9);
    *(float *)(iVar6 + 0x1c) = (float)((float10)unaff_EBP * fVar9);
    *(float *)(iVar6 + 0x20) = (float)((float10)unaff_EBX * fVar9);
    fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40800000,0x41800000);
    *(float *)(iVar6 + 0x20) = (float)(fVar9 + (float10)*(float *)(iVar6 + 0x20));
    uVar3 = (**(code **)(*DAT_1054ca48 + 8))(200,0xff);
    *(undefined1 *)(iVar6 + 0x30) = uVar3;
    *(undefined1 *)(iVar6 + 0x31) = uVar3;
    *(undefined1 *)(iVar6 + 0x32) = uVar3;
    uVar3 = (**(code **)(*DAT_1054ca48 + 8))(0x40,0x80);
    *(undefined1 *)(iVar6 + 0x33) = uVar3;
    *(undefined1 *)(iVar6 + 0x34) = 0;
    bVar4 = (**(code **)(*DAT_1054ca48 + 8))(2,4);
    *(byte *)(iVar6 + 0x35) = bVar4;
    local_30 = (float)(uint)in_FPUControlWord;
    local_34 = (float)(int)ROUND((float)bVar4 * 4.0);
    *(undefined1 *)(iVar6 + 0x36) = local_34._0_1_;
    local_38 = (float)(**(code **)(*DAT_1054ca48 + 8))(0,0x168);
    *(float *)(iVar6 + 0x24) = (float)(int)local_38;
    fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbdcccccd,0x3dcccccd);
    *(float *)(iVar6 + 0x38) = (float)fVar9;
  }
  fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x3fa00000);
  iVar6 = 7;
  iStack_4 = 1;
  do {
    pfVar11 = &local_38;
    fVar2 = (float)iStack_4 * (float)fVar9 * 4.0;
    local_38 = fStack_50 * fVar2 + local_44;
    local_34 = fStack_4c * fVar2 + local_40;
    local_30 = local_48 * fVar2 + local_3c;
    iVar7 = (**(code **)(*DAT_1054ca48 + 8))(0,3,pfVar11);
    iVar7 = FUN_101310b0(0x3c,*(undefined4 *)(param_1 + 0xb4 + iVar7 * 4),pfVar11);
    if (iVar7 == 0) break;
    *(undefined4 *)(iVar7 + 0x2c) = 0;
    *(undefined4 *)(iVar7 + 0x28) = 0x3c23d70a;
    *(undefined4 *)(iVar7 + 0x18) = 0;
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    *(undefined4 *)(iVar7 + 0x20) = 0;
    *(undefined1 *)(iVar7 + 0x30) = 0xff;
    *(undefined1 *)(iVar7 + 0x31) = 0xff;
    cVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,0x37);
    *(char *)(iVar7 + 0x32) = cVar5 + -0x38;
    *(undefined1 *)(iVar7 + 0x33) = 0xff;
    *(undefined1 *)(iVar7 + 0x34) = 0xff;
    fVar10 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40c00000,0x41000000);
    fVar1 = (float10)(int)local_10;
    local_10 = (float)CONCAT22(local_10._2_2_,in_FPUControlWord);
    uVar3 = (undefined1)(int)ROUND(fVar10 * fVar1 * (float10)0.16666667 * (float10)fVar12);
    *(undefined1 *)(iVar7 + 0x35) = uVar3;
    *(undefined1 *)(iVar7 + 0x36) = uVar3;
    iVar8 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
    iStack_4 = iStack_4 + 1;
    iVar6 = iVar6 + -1;
    *(float *)(iVar7 + 0x24) = (float)iVar8;
    *(undefined4 *)(iVar7 + 0x38) = 0;
  } while (2 < iVar6);
LAB_101b3e29:
  if (unaff_EBP != 0.0) {
    FUN_101314b0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



ushort * __thiscall
FUN_101b3e50(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar2 = (uint)uVar1 * 0xc;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_105a0840 & 1) == 0) {
        DAT_105a0840 = DAT_105a0840 | 1;
        DAT_105a0838 = 0xffff;
        DAT_105a083a = 0xffff;
        DAT_105a083c = 0xffff;
        DAT_105a083e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105a0838;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105a0840 & 1) == 0) {
        DAT_105a0840 = DAT_105a0840 | 1;
        DAT_105a0838 = 0xffff;
        DAT_105a083a = 0xffff;
        DAT_105a083c = 0xffff;
        DAT_105a083e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105a0838;
        uVar1 = DAT_105a0838;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



uint __thiscall FUN_101b3f60(int *param_1,char param_2)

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
        if (DAT_105a0848 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_105a0848 = DAT_105a0848 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_105a0844 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_105a0844 = DAT_105a0844 + 1;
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



uint __thiscall FUN_101b4100(int *param_1,char param_2)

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
      FUN_101860a0(1);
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
        if (DAT_105a0850 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_105a0850 = DAT_105a0850 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_105a084c < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_105a084c = DAT_105a084c + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 10 + (uint)uVar2 * 0xc);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 0xc;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 10 + *param_1) = uVar2;
    *(ushort *)(iVar6 + 8 + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 10 + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 8 + *param_1) = 0xffff;
  return uVar4;
}



void __thiscall FUN_101b42a0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_101b2ba0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_101b2ba0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_101b2ba0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_101b2ba0(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0xc) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_101b2ba0(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_101b2ba0(param_2);
    psVar4 = (short *)FUN_101b2ba0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_101b2ba0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
    else {
      iVar6 = FUN_101b2ba0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_101b43a0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_101b2ba0(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_101b2ba0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_101b2ba0(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_101b2ba0(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0xc) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_101b2ba0(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_101b2ba0(param_2);
    iVar4 = FUN_101b2ba0(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_101b2ba0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
    else {
      iVar4 = FUN_101b2ba0(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0xc) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



uint __thiscall FUN_101b44a0(int *param_1,float param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 uVar9;
  ushort extraout_var;
  ushort extraout_var_00;
  undefined4 *puVar10;
  ushort uVar12;
  ushort extraout_var_01;
  uint uVar11;
  undefined2 extraout_var_02;
  float10 fVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  undefined ***pppuVar15;
  undefined **local_104;
  undefined **local_100;
  float local_fc;
  float local_f8;
  undefined4 uStack_f4;
  float local_e4;
  undefined **local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined **ppuStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_9c;
  undefined2 uStack_88;
  byte bStack_86;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_3c;
  undefined2 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_e4 = *(float *)(PTR_DAT_10503500 + 0xc) * 5.5;
  local_d0 = -(*(float *)(DAT_10590154 + 0x2c) * param_2);
  local_cc = local_d0 * 0.5;
  local_d4 = 1.0;
  piVar5 = (int *)FUN_10046fa0();
  param_1[0x263] = *piVar5;
  pfVar1 = (float *)(param_1 + 0x260);
  param_1[0x264] = piVar5[1];
  param_1[0x265] = piVar5[2];
  fVar13 = (float10)param_2;
  *pfVar1 = (float)(fVar13 * (float10)(float)param_1[0x266] + (float10)*pfVar1);
  param_1[0x261] =
       (int)(float)((float10)(float)param_1[0x261] + (float10)(float)param_1[0x267] * fVar13);
  param_1[0x262] =
       (int)(float)((float10)(float)param_1[0x262] + (float10)(float)param_1[0x268] * fVar13);
  uVar11 = param_1[0x241];
  if ((uVar11 & 0x8000) == 0) {
    if ((uVar11 & 1) == 0) {
      if ((uVar11 & 0x400) == 0) {
        local_100 = (undefined **)(float)((float10)*pfVar1 * fVar13);
        local_fc = (float)((float10)(float)param_1[0x261] * fVar13);
        local_f8 = (float)(fVar13 * (float10)(float)param_1[0x262]);
        pfVar6 = (float *)FUN_10046fa0();
      }
      else {
        fVar14 = (float10)fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)20.0);
        local_100 = (undefined **)(float)((float10)*pfVar1 * fVar13 + fVar14 * (float10)8.0);
        fVar14 = (float10)fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) * (float10)30.0);
        local_fc = (float)((float10)(float)param_1[0x261] * fVar13 + fVar14 * (float10)4.0);
        local_f8 = (float)(fVar13 * (float10)(float)param_1[0x262]);
        pfVar6 = (float *)FUN_10046fa0();
      }
      pppuVar15 = &local_e0;
      local_e0 = (undefined **)(*pfVar6 + (float)local_100);
      local_dc = pfVar6[1] + local_fc;
      local_d8 = pfVar6[2] + local_f8;
    }
    else {
      param_1[0x244] = (int)(float)((float10)*pfVar1 * fVar13 + (float10)(float)param_1[0x244]);
      fVar13 = fVar13 * (float10)(float)param_1[0x261] + (float10)(float)param_1[0x245];
      param_1[0x245] = (int)(float)fVar13;
      fVar14 = (float10)fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) +
                             (float10)(float)param_1[0x262]);
      local_104 = (undefined **)
                  (float)((float10)(float)param_1[0x255] * (float10)10.0 * fVar14 +
                         (float10)(float)param_1[0x244]);
      fVar14 = (float10)fsin((float10)local_e4 + (float10)(float)param_1[0x262] + (float10)0.7);
      local_e4 = (float)((float10)(float)param_1[0x255] * (float10)8.0 * fVar14 + fVar13);
      fVar13 = (float10)FUN_10046fb0(2);
      pppuVar15 = &local_100;
      local_100 = local_104;
      local_fc = local_e4;
      local_f8 = (float)((float10)param_2 * (float10)(float)param_1[0x262] + fVar13);
    }
LAB_101b46f5:
    FUN_10046fc0(pppuVar15);
  }
  else {
    piVar5 = (int *)(**(code **)(*(int *)(PTR_DAT_10503b84 + 0x10014) + 0xc))
                              ((int)(short)param_1[0x24a]);
    if (piVar5 != (int *)0x0) {
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x2c))();
      local_100 = (undefined **)((float)param_1[0x24b] + *pfVar6);
      pppuVar15 = &local_100;
      local_fc = (float)param_1[0x24c] + pfVar6[1];
      local_f8 = (float)param_1[0x24d] + pfVar6[2];
      goto LAB_101b46f5;
    }
  }
  if ((param_1[0x241] & 0x100U) == 0) {
    fVar13 = (float10)param_2;
    if ((param_1[0x241] & 0x800U) != 0) {
      fVar13 = (float10)10.0 * fVar13 + (float10)(float)param_1[600];
      param_1[600] = (int)(float)fVar13;
      if (fVar13 < (float10)(float)param_1[0x243]) goto LAB_101b47a7;
      local_104 = (undefined **)FUN_10362b70();
      param_1[600] = (int)(float)(extraout_ST0_00 - (float10)(int)local_104);
      fVar13 = extraout_ST1_00;
    }
  }
  else {
    fVar2 = (float)param_1[599] * param_2 + (float)param_1[600];
    param_1[600] = (int)fVar2;
    if (fVar2 < (float)param_1[0x243]) {
LAB_101b47a7:
      fVar13 = (float10)param_2;
    }
    else {
      local_104 = (undefined **)FUN_10362b70();
      param_1[600] = (int)(float)(extraout_ST0 - (float10)(int)local_104);
      fVar13 = extraout_ST1;
      if ((param_1[0x241] & 0x10000U) == 0) {
        param_1[0x242] = 0;
        return (uint)local_104 & 0xffffff00;
      }
    }
  }
  puVar7 = (undefined *)param_1[0x241];
  if (((uint)puVar7 & 0x20000) != 0) {
    param_1[0x255] = (int)(float)((float10)0.5 * fVar13 + (float10)(float)param_1[0x255]);
  }
  if (((uint)puVar7 & 4) == 0) {
    if (((uint)puVar7 & 0x4000000) != 0) {
      local_104 = (undefined **)
                  (*pfVar1 * *pfVar1 + (float)param_1[0x261] * (float)param_1[0x261] +
                  (float)param_1[0x262] * (float)param_1[0x262]);
      local_100 = (undefined **)SQRT((float)local_104);
      local_fc = 0.0;
      local_f8 = 0.0;
      uStack_f4 = 0;
      puVar7 = (undefined *)((uint)puVar7 & 0xffff0000);
      if (0.0 < (float)local_100) {
        FUN_1034ad20(pfVar1,&local_100);
        puVar7 = (undefined *)FUN_1004a150(&local_100);
      }
    }
  }
  else {
    local_100 = (undefined **)(float)((float10)(float)param_1[0x24e] * fVar13);
    local_fc = (float)((float10)(float)param_1[0x24f] * fVar13);
    local_f8 = (float)(fVar13 * (float10)(float)param_1[0x250]);
    pfVar6 = (float *)FUN_10047050();
    local_e0 = (undefined **)((float)local_100 + *pfVar6);
    local_dc = pfVar6[1] + local_fc;
    local_d8 = pfVar6[2] + local_f8;
    puVar7 = (undefined *)FUN_10047070(&local_e0);
  }
  uVar11 = param_1[0x241];
  if ((uVar11 & 0x1020) != 0) {
    local_e0 = (undefined **)0x0;
    local_dc = 0.0;
    local_d8 = 0.0;
    if ((uVar11 & 0x1000) == 0) {
      if ((uVar11 & 0x20) != 0) {
        local_104 = &PTR_FUN_103cb200;
        uVar9 = FUN_10046fa0(0x200400b,&local_104,&uStack_c8);
        FUN_10013020(param_1 + 0x263,uVar9);
        puVar7 = (undefined *)((uint)extraout_var_00 << 0x10);
        if (fStack_9c != 1.0) {
          local_d4 = fStack_9c;
          local_e0 = ppuStack_b0;
          local_dc = fStack_ac;
          local_d8 = fStack_a8;
          uVar12 = extraout_var_00;
          goto LAB_101b4a42;
        }
      }
    }
    else {
      local_100 = (undefined **)param_1[0x263];
      local_fc = (float)param_1[0x264];
      local_f8 = (float)param_1[0x265];
      puVar7 = *(undefined **)(DAT_105a08cc + 0x30);
      if ((0 < (int)puVar7) && ((uVar11 & 0x10000000) != 0)) {
        local_104 = *(undefined ***)(PTR_DAT_10503500 + 4);
        if ((int)local_104 < (int)(puVar7 + param_1[0x25c])) goto LAB_101b4df0;
        cVar4 = FUN_1001d460(&DAT_105ebd0c);
        if (cVar4 != '\0') {
          local_100 = (undefined **)param_1[0x25d];
          local_fc = (float)param_1[0x25e];
          local_f8 = (float)param_1[0x25f];
        }
        param_1[0x25c] = (int)local_104;
      }
      iVar8 = 0;
      if ((param_1[0x241] & 0x2000000U) != 0) {
        iVar8 = param_1[0xc9];
      }
      uVar9 = FUN_1001c660(iVar8,&uStack_c8);
      uVar9 = FUN_10046fa0(0x200400b,uVar9);
      FUN_1001aee0(&local_100,uVar9);
      iVar8 = (uint)extraout_var << 0x10;
      if ((fStack_9c != 1.0) &&
         ((iVar8 = FUN_100ebe10(), (char)iVar8 != '\0' ||
          (iVar8 = FUN_100ac910((int)(short)param_1[0x24a]), iStack_7c != iVar8)))) {
        local_d4 = fStack_9c;
        local_e0 = ppuStack_b0;
        local_dc = fStack_ac;
        local_d8 = fStack_a8;
      }
      uVar12 = (ushort)((uint)iVar8 >> 0x10);
      param_1[0x25d] = iStack_bc;
      param_1[0x25e] = iStack_b8;
      param_1[0x25f] = iStack_b4;
LAB_101b4a42:
      puVar7 = (undefined *)((uint)uVar12 << 0x10);
      if (local_d4 != 1.0) {
        FUN_10046fc0(&iStack_bc);
        local_e4 = (float)param_1[0x247];
        if ((((param_1[0x241] & 10U) != 0) && (local_e4 = local_e4 * 0.5, 0.9 < local_d8)) &&
           ((float)param_1[0x262] <= 0.0)) {
          fVar3 = local_d0 * 3.0;
          fVar2 = (float)param_1[0x262];
          if ((!NAN(fVar3) && !NAN(fVar2)) && fVar3 < fVar2 != (fVar3 == fVar2)) {
            local_e4 = 0.0;
            param_1[0x241] = param_1[0x241] & 0xffffffc1;
            FUN_100470d0(0,0);
            FUN_100470d0(2,0);
          }
        }
        if ((param_1[0x241] & 0x1000000U) != 0) {
          FUN_10046b30();
          param_1[0x241] = param_1[0x241] & 0xfeffffff;
        }
        if (param_1[0x248] != 0) {
          (**(code **)(*(int *)PTR_PTR_10511b68 + 100))(param_1,local_e4);
        }
        if (param_1[0x259] != 0) {
          FUN_10019870();
          iStack_70 = iStack_bc;
          iStack_6c = iStack_b8;
          uStack_1c = uStack_78;
          iStack_68 = iStack_b4;
          uStack_28 = uStack_88;
          uStack_64 = uStack_c8;
          uStack_20 = 0;
          uStack_60 = uStack_c4;
          uStack_5c = uStack_c0;
          iVar8 = (**(code **)(*(int *)(PTR_DAT_10503b84 + 0x10014) + 0xc))
                            ((int)(short)param_1[0x24a]);
          if (((iVar8 != 0) && (iVar8 + 8 != 0)) &&
             (piVar5 = (int *)___RTDynamicCast(iVar8 + 8,0,&PTR_PTR_104fc3b0,&PTR_PTR_104ff45c,0),
             piVar5 != (int *)0x0)) {
            uStack_20 = (**(code **)(*piVar5 + 0x130))();
          }
          if (iStack_7c != 0) {
            uVar9 = (**(code **)(*(int *)(iStack_7c + 8) + 0x24))();
            puVar10 = (undefined4 *)FUN_10019810(&local_104,uVar9);
            uStack_3c = *puVar10;
          }
          FUN_101af9d0(param_1[0x259],&iStack_70);
        }
        if ((param_1[0x241] & 0x8000000U) != 0) {
          FUN_101283c0(0,0,0);
          *(undefined1 *)(param_1 + 0x25b) = 1;
        }
        uVar11 = param_1[0x241];
        if ((uVar11 & 0x4000) == 0) {
          if ((uVar11 & 0x40000) == 0) {
            uVar12 = (ushort)(uVar11 >> 0x10);
            if (local_e4 != 0.0) {
              local_f8 = (float)param_1[0x262];
              local_fc = (float)param_1[0x261];
              local_100 = (undefined **)*pfVar1;
              fVar2 = (local_f8 * local_d8 + local_fc * local_dc +
                      (float)local_100 * (float)local_e0) * -2.0;
              *pfVar1 = fVar2 * (float)local_e0 + *pfVar1;
              param_1[0x261] = (int)(local_dc * fVar2 + (float)param_1[0x261]);
              param_1[0x262] = (int)(local_d8 * fVar2 + (float)param_1[0x262]);
              fVar13 = (float10)FUN_10047060(1);
              FUN_100470d0(1,(float)-fVar13);
              uVar12 = extraout_var_01;
            }
            puVar7 = (undefined *)((uint)uVar12 << 0x10);
            if (local_e4 != 1.0) {
              FUN_10021ff0(pfVar1,local_e4,pfVar1);
              pfVar6 = (float *)FUN_10047050();
              local_100 = (undefined **)(*pfVar6 * 0.9);
              local_fc = pfVar6[1] * 0.9;
              local_f8 = pfVar6[2] * 0.9;
              puVar7 = (undefined *)FUN_10047070(&local_100);
            }
          }
          else {
            puVar7 = (undefined *)FUN_100ebe10();
            if (((char)puVar7 == '\0') || ((bStack_86 & 4) != 0)) {
              param_1[0x241] = param_1[0x241] & 0xffffff7f;
              puVar7 = PTR_DAT_10503500;
              param_1[0x242] = *(int *)(PTR_DAT_10503500 + 0xc);
            }
            else {
              *pfVar1 = DAT_105ebd0c;
              param_1[0x261] = DAT_105ebd10;
              param_1[0x262] = DAT_105ebd14;
              param_1[0x266] = (int)DAT_105ebd0c;
              param_1[0x267] = DAT_105ebd10;
              param_1[0x268] = DAT_105ebd14;
              param_1[0x241] = param_1[0x241] & 0xffffefdf;
            }
          }
        }
        else {
          puVar7 = (undefined *)(uVar11 & 0xffffff7f);
          param_1[0x241] = (int)puVar7;
          param_1[0x242] = *(int *)(PTR_DAT_10503500 + 0xc);
        }
      }
    }
  }
LAB_101b4df0:
  if (((*(byte *)(param_1 + 0x241) & 0x40) != 0) && (param_3 == param_1[0x256])) {
    iVar8 = (**(code **)(*DAT_1054ca14 + 0x10))(0x10000000);
    puVar10 = (undefined4 *)FUN_10046fa0();
    *(undefined4 *)(iVar8 + 4) = *puVar10;
    *(undefined4 *)(iVar8 + 8) = puVar10[1];
    *(undefined4 *)(iVar8 + 0xc) = puVar10[2];
    *(undefined1 *)(iVar8 + 0x14) = 0xff;
    *(undefined1 *)(iVar8 + 0x15) = 0x78;
    *(undefined4 *)(iVar8 + 0x10) = 0x42700000;
    *(undefined1 *)(iVar8 + 0x16) = 0;
    puVar7 = PTR_DAT_10503500;
    *(float *)(iVar8 + 0x18) = *(float *)(PTR_DAT_10503500 + 0xc) + 0.01;
  }
  uVar11 = CONCAT22((short)((uint)puVar7 >> 0x10),
                    (ushort)(1.0 < local_d4) << 8 | (ushort)NAN(local_d4) << 10 |
                    (ushort)(local_d4 == 1.0) << 0xe);
  if (local_d4 == 1.0) {
    uVar11 = param_1[0x241];
    if ((uVar11 & 2) == 0) {
      if ((uVar11 & 8) == 0) goto LAB_101b4e87;
      fVar2 = local_cc;
    }
    else {
      fVar2 = local_d0;
    }
    param_1[0x262] = (int)(fVar2 + (float)param_1[0x262]);
  }
LAB_101b4e87:
  if ((param_1[0x241] & 0x200000U) != 0) {
    uVar9 = (**(code **)(*param_1 + 0x2c))();
    FUN_100d64d0(&local_100,uVar9);
    if ((float)local_100 <= *pfVar1) {
      if (((float)local_100 < *pfVar1) &&
         (*pfVar1 = *pfVar1 - param_2 * 50.0, *pfVar1 < (float)local_100)) {
        *pfVar1 = (float)local_100;
      }
    }
    else {
      *pfVar1 = param_2 * 50.0 + *pfVar1;
      if ((float)local_100 < *pfVar1) {
        *pfVar1 = (float)local_100;
      }
    }
    if (local_fc <= (float)param_1[0x261]) {
      fVar2 = (float)param_1[0x261];
      uVar11 = CONCAT22(extraout_var_02,
                        (ushort)(local_fc < fVar2) << 8 |
                        (ushort)(NAN(local_fc) || NAN(fVar2)) << 10 |
                        (ushort)(local_fc == fVar2) << 0xe);
      if (local_fc < fVar2) {
        param_1[0x261] = (int)((float)param_1[0x261] - param_2 * 50.0);
        fVar2 = (float)param_1[0x261];
        uVar11 = CONCAT22(extraout_var_02,
                          (ushort)(local_fc < fVar2) << 8 |
                          (ushort)(NAN(local_fc) || NAN(fVar2)) << 10 |
                          (ushort)(local_fc == fVar2) << 0xe);
        if (local_fc < fVar2 == 0 && (local_fc == fVar2) == 0) {
          param_1[0x261] = (int)local_fc;
          return CONCAT31((int3)(uVar11 >> 8),1);
        }
      }
    }
    else {
      param_1[0x261] = (int)(param_2 * 50.0 + (float)param_1[0x261]);
      fVar2 = (float)param_1[0x261];
      uVar11 = CONCAT22(extraout_var_02,
                        (ushort)(local_fc < fVar2) << 8 |
                        (ushort)(NAN(local_fc) || NAN(fVar2)) << 10 |
                        (ushort)(local_fc == fVar2) << 0xe);
      if (local_fc < fVar2) {
        param_1[0x261] = (int)local_fc;
        return CONCAT31((int3)(uVar11 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)(uVar11 >> 8),1);
}



undefined4 __thiscall FUN_101b4fa0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  uVar3 = (uint)*(ushort *)(param_1 + 3);
  iVar5 = 0;
  piVar6 = (int *)0x0;
  if (uVar3 != 0xffff) {
    do {
      iVar2 = *(int *)(*param_1 + uVar3 * 0xc);
      iVar1 = *param_1 + uVar3 * 0xc;
      if (iVar2 != iVar5) {
        piVar6 = *(int **)(iVar1 + 4);
        iVar5 = iVar2;
      }
      if (*(int *)(iVar1 + 4) == param_2) {
        if (piVar6 == (int *)0x0) {
          return 0;
        }
        uVar4 = (**(code **)(*piVar6 + 0x2c))();
        return uVar4;
      }
      uVar3 = (uint)*(ushort *)(iVar1 + 10);
    } while (uVar3 != 0xffff);
  }
  return 0;
}



void FUN_101b5000(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 local_4;
  
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = param_2;
  if (param_1 == 0) {
    local_2c = 0;
  }
  else {
    local_2c = param_1 + 4;
  }
  local_14 = *(undefined4 *)(param_1 + 0x50);
  piVar1 = (int *)(param_1 + 4);
  local_4 = 0xffff;
  uStack_28 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 4))();
  uStack_44 = *puVar2;
  uStack_40 = puVar2[1];
  uStack_3c = puVar2[2];
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 8))();
  uStack_38 = *puVar2;
  uStack_34 = puVar2[1];
  uStack_30 = puVar2[2];
  uStack_10 = (**(code **)(*piVar1 + 0x90))();
  uStack_c = (**(code **)(*piVar1 + 0x28))();
  uStack_8 = *(undefined4 *)(param_1 + 0x5e0);
  iVar3 = FUN_101b4fa0(param_1);
  if (iVar3 != 0) {
    local_1c = iVar3;
  }
  (**(code **)(*DAT_1054ca10 + 0x40))(&uStack_44);
  return;
}



void __thiscall FUN_101b50e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((param_2 < 1) || (*(int *)(PTR_DAT_10503500 + 0x14) < param_2)) {
    Warning("Bad client in KillAttachedTents()!\n");
  }
  else {
    uVar2 = (uint)*(ushort *)(param_1 + 0x40);
    if (uVar2 != 0xffff) {
      do {
        iVar1 = *(int *)(uVar2 * 8 + *(int *)(param_1 + 0x34));
        if (((*(uint *)(iVar1 + 0x904) & 0x8000) != 0) && (*(short *)(iVar1 + 0x928) == param_2)) {
          *(undefined4 *)(iVar1 + 0x908) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
        }
        uVar2 = (uint)*(ushort *)(uVar2 * 8 + 6 + *(int *)(param_1 + 0x34));
      } while (uVar2 != 0xffff);
      return;
    }
  }
  return;
}



void FUN_101b5160(undefined4 param_1,float param_2)

{
  float *pfVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float unaff_EBX;
  int iVar6;
  float10 fVar7;
  undefined1 *local_48;
  undefined1 *local_44;
  float fStack_40;
  undefined1 *puStack_3c;
  undefined4 local_38;
  undefined1 auStack_22 [10];
  undefined1 local_18 [12];
  int local_c [3];
  
  local_38 = (int *)0x0;
  puStack_3c = (undefined1 *)0x0;
  fStack_40 = param_2;
  local_48 = (undefined1 *)0x3f400000;
  local_44 = (undefined1 *)param_1;
  FUN_101bd2e0();
  local_38 = (int *)param_1;
  puStack_3c = (undefined1 *)0x101b519a;
  piVar3 = (int *)FUN_100ac9a0();
  if (piVar3 != (int *)0x0) {
    local_38 = local_c;
    puStack_3c = local_18;
    fStack_40 = param_2;
    local_44 = (undefined1 *)0x101b51b9;
    (**(code **)(*piVar3 + 0x88))();
    local_44 = auStack_22 + -0xe;
    local_48 = local_18;
    FUN_1034ac10();
    local_44 = (undefined1 *)0x2;
    local_48 = (undefined1 *)0x0;
    iVar4 = (**(code **)(*DAT_1054ca48 + 8))();
    if (iVar4 == 0) {
      FUN_101317b0(local_c,"muzzle_embers");
      FUN_10131520(auStack_22 + -10);
      iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,4);
      iVar6 = 0;
      if (0 < iVar4) {
        do {
          iVar5 = FUN_101310b0(0x3c,DAT_1059a8e8,auStack_22 + -10);
          if (iVar5 == 0) {
            if (local_c[0] == 0) {
              return;
            }
            FUN_101314b0();
            return;
          }
          *(undefined4 *)(iVar5 + 0x2c) = 0;
          fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3e4ccccd,0x3ecccccd);
          *(float *)(iVar5 + 0x28) = (float)fVar7;
          pfVar1 = (float *)(iVar5 + 0x18);
          FUN_1005dd10(0xbd4ccccd,0x3d4ccccd);
          *pfVar1 = fStack_40 + *pfVar1;
          *(float *)(iVar5 + 0x1c) = (float)puStack_3c + *(float *)(iVar5 + 0x1c);
          *(float *)(iVar5 + 0x20) = (float)local_38 + *(float *)(iVar5 + 0x20);
          FUN_1034a2e0(pfVar1);
          fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42800000,0x43800000);
          iVar6 = iVar6 + 1;
          *pfVar1 = (float)((float10)*pfVar1 * fVar7);
          *(float *)(iVar5 + 0x1c) = (float)((float10)*(float *)(iVar5 + 0x1c) * fVar7);
          *(float *)(iVar5 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar5 + 0x20));
          *(undefined1 *)(iVar5 + 0x30) = 0xff;
          *(undefined1 *)(iVar5 + 0x31) = 0x80;
          *(undefined4 *)(iVar5 + 0x24) = 0;
          *(undefined1 *)(iVar5 + 0x32) = 0x40;
          *(undefined4 *)(iVar5 + 0x38) = 0;
          *(undefined1 *)(iVar5 + 0x33) = 0xff;
          *(undefined1 *)(iVar5 + 0x34) = 0;
          *(undefined1 *)(iVar5 + 0x35) = 1;
          *(undefined1 *)(iVar5 + 0x36) = 0;
        } while (iVar6 < iVar4);
      }
      if (local_c[0] != 0) {
        FUN_101314b0();
      }
    }
    iVar4 = FUN_10001090(0x184);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_101bfc20("MuzzleFlash_Shotgun_NPC");
    }
    local_c[0] = 0;
    if (iVar4 != 0) {
      FUN_10130e40();
      local_c[0] = iVar4;
    }
    iVar4 = local_c[0];
    FUN_10131520(auStack_22 + -10);
    puVar2 = (uint *)(iVar4 + 0x17c);
    *puVar2 = *puVar2 | 4;
    *(undefined4 *)(iVar4 + 0x170) = 0;
    iVar4 = (**(code **)(*DAT_1054ca48 + 8))(4,8);
    iVar6 = 0;
    if (0 < iVar4) {
      do {
        iVar5 = FUN_101310b0(0x38,DAT_1059a8e8,auStack_22 + -0x12);
        if (iVar5 == 0) break;
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3dcccccd,0x3e4ccccd);
        *(float *)(iVar5 + 0x28) = (float)fVar7;
        pfVar1 = (float *)(iVar5 + 0x18);
        FUN_1005dd10(0xbd4ccccd,0x3d4ccccd);
        *pfVar1 = *pfVar1 + (float)local_48;
        *(float *)(iVar5 + 0x1c) = (float)local_44 + *(float *)(iVar5 + 0x1c);
        *(float *)(iVar5 + 0x20) = fStack_40 + *(float *)(iVar5 + 0x20);
        FUN_1034a2e0(pfVar1);
        FUN_1034a2e0(&local_48);
        fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x43800000,0x44800000);
        fVar7 = ((float10)1 - (float10)unaff_EBX) * fVar7;
        *pfVar1 = (float)((float10)*pfVar1 * fVar7);
        *(float *)(iVar5 + 0x1c) = (float)((float10)*(float *)(iVar5 + 0x1c) * fVar7);
        *(float *)(iVar5 + 0x20) = (float)(fVar7 * (float10)*(float *)(iVar5 + 0x20));
        *(undefined1 *)(iVar5 + 0x24) = 0xff;
        *(undefined1 *)(iVar5 + 0x25) = 0xf2;
        *(undefined1 *)(iVar5 + 0x26) = 0xbf;
        *(undefined1 *)(iVar5 + 0x27) = 0xff;
        *(undefined4 *)(iVar5 + 0x30) = 0x3d4ccccd;
        fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3e800000,0x3f000000);
        *(float *)(iVar5 + 0x34) = (float)fVar7;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
    }
    FUN_101314b0();
  }
  return;
}



ushort __thiscall FUN_101b5510(undefined4 *param_1,undefined4 param_2)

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
    iVar1 = (uint)uVar4 * 0xc;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_105a0840 & 1) == 0) {
        DAT_105a0840 = DAT_105a0840 | 1;
        DAT_105a0838 = 0xffff;
        DAT_105a083a = 0xffff;
        DAT_105a083c = 0xffff;
        DAT_105a083e = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_105a0838;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_105a0840 & 1) == 0) {
        DAT_105a0840 = DAT_105a0840 | 1;
        DAT_105a0838 = 0xffff;
        DAT_105a083a = 0xffff;
        DAT_105a083c = 0xffff;
        DAT_105a083e = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_105a0838;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __thiscall FUN_101b5620(int *param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)param_2;
  if (((int)uVar5 < param_1[1]) && (param_2 <= *(ushort *)((int)param_1 + 0x16))) {
    iVar4 = *param_1;
    iVar1 = iVar4 + uVar5 * 0xc;
    if (*(ushort *)(iVar4 + 8 + uVar5 * 0xc) != param_2) {
      uVar2 = *(ushort *)(iVar1 + 10);
      uVar3 = *(ushort *)(iVar1 + 8);
      if (uVar3 == 0xffff) {
        *(ushort *)(param_1 + 3) = uVar2;
      }
      else {
        *(ushort *)(iVar4 + 10 + (uint)uVar3 * 0xc) = uVar2;
      }
      if (uVar2 != 0xffff) {
        *(ushort *)(*param_1 + 8 + (uint)uVar2 * 0xc) = uVar3;
        *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
        *(ushort *)(iVar1 + 10) = param_2;
        *(ushort *)(iVar1 + 8) = param_2;
        return;
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *(ushort *)((int)param_1 + 0xe) = uVar3;
      *(ushort *)(iVar1 + 10) = param_2;
      *(ushort *)(iVar1 + 8) = param_2;
    }
  }
  return;
}



void __fastcall FUN_101b56c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar3 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar3 != 0xffff) {
      if ((((int)(uint)uVar3 < *(int *)(param_1 + 8)) && (uVar3 <= uVar1)) &&
         (puVar4 = (ushort *)FUN_101b2ba0(uVar3), *puVar4 != uVar3)) {
        iVar2 = (uint)uVar3 * 0xc;
        *(undefined2 *)(iVar2 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar2 + *(int *)(param_1 + 4)) = uVar3;
        *(ushort *)(param_1 + 0x14) = uVar3;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar3 == uVar1) break;
      if ((int)(uint)(ushort)(uVar3 + 1) < *(int *)(param_1 + 8)) {
        uVar3 = uVar3 + 1;
      }
      else {
        uVar3 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __thiscall FUN_101b5790(int param_1,ushort param_2)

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
      if ((DAT_105a0840 & 1) == 0) {
        DAT_105a0840 = DAT_105a0840 | 1;
        DAT_105a0838 = 0xffff;
        DAT_105a083a = 0xffff;
        DAT_105a083c = 0xffff;
        DAT_105a083e = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_105a0838;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      if ((DAT_105a0840 & 1) == 0) {
        DAT_105a0840 = DAT_105a0840 | 1;
        DAT_105a0838 = 0xffff;
        DAT_105a083a = 0xffff;
        DAT_105a083c = 0xffff;
        DAT_105a083e = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_105a0838;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_105a0840 & 1) == 0) {
        DAT_105a0840 = DAT_105a0840 | 1;
        DAT_105a0838 = 0xffff;
        DAT_105a083a = 0xffff;
        DAT_105a083c = 0xffff;
        DAT_105a083e = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_105a0838;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105a0840 & 1) == 0) {
        DAT_105a0840 = DAT_105a0840 | 1;
        DAT_105a0838 = 0xffff;
        DAT_105a083a = 0xffff;
        DAT_105a083c = 0xffff;
        DAT_105a083e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105a0838;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_105a0840 & 1) == 0) {
        DAT_105a0840 = DAT_105a0840 | 1;
        DAT_105a0838 = 0xffff;
        DAT_105a083a = 0xffff;
        DAT_105a083c = 0xffff;
        DAT_105a083e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105a0838;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if ((DAT_105a0840 & 1) == 0) {
        DAT_105a0840 = DAT_105a0840 | 1;
        DAT_105a0838 = 0xffff;
        DAT_105a083a = 0xffff;
        DAT_105a083c = 0xffff;
        DAT_105a083e = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_105a0838;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_105a0840 & 1) == 0) {
          DAT_105a0840 = DAT_105a0840 | 1;
          DAT_105a0838 = 0xffff;
          DAT_105a083a = 0xffff;
          DAT_105a083c = 0xffff;
          DAT_105a083e = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105a0838;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = puVar4[1];
        if ((DAT_105a0840 & 1) == 0) {
          DAT_105a0840 = DAT_105a0840 | 1;
          DAT_105a0838 = 0xffff;
          DAT_105a083a = 0xffff;
          DAT_105a083c = 0xffff;
          DAT_105a083e = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_105a0838;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0xc);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_105a0840 & 1) == 0) {
            DAT_105a0840 = DAT_105a0840 | 1;
            DAT_105a0838 = 0xffff;
            DAT_105a083a = 0xffff;
            DAT_105a083c = 0xffff;
            DAT_105a083e = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_105a0838;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_105a0840 & 1) == 0) {
            DAT_105a0840 = DAT_105a0840 | 1;
            DAT_105a0838 = 0xffff;
            DAT_105a083a = 0xffff;
            DAT_105a083c = 0xffff;
            DAT_105a083e = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_105a0838;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (puVar4[1] == param_2) {
            FUN_101b42a0(uVar8);
            iVar5 = FUN_101b2ba0(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_101b2ba0(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_101b43a0(uVar7);
        }
      }
      else {
        if ((DAT_105a0840 & 1) == 0) {
          DAT_105a0840 = DAT_105a0840 | 1;
          DAT_105a0838 = 0xffff;
          DAT_105a083a = 0xffff;
          DAT_105a083c = 0xffff;
          DAT_105a083e = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_105a0838;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = *puVar6;
        if ((DAT_105a0840 & 1) == 0) {
          DAT_105a0840 = DAT_105a0840 | 1;
          DAT_105a0838 = 0xffff;
          DAT_105a083a = 0xffff;
          DAT_105a083c = 0xffff;
          DAT_105a083e = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_105a0838;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0xc);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar2 * 0xc) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_105a0840 & 1) == 0) {
            DAT_105a0840 = DAT_105a0840 | 1;
            DAT_105a0838 = 0xffff;
            DAT_105a083a = 0xffff;
            DAT_105a083c = 0xffff;
            DAT_105a083e = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_105a0838;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_105a0840 & 1) == 0) {
            DAT_105a0840 = DAT_105a0840 | 1;
            DAT_105a0838 = 0xffff;
            DAT_105a083a = 0xffff;
            DAT_105a083c = 0xffff;
            DAT_105a083e = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_105a0838;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (*puVar6 == param_2) {
            FUN_101b43a0(uVar8);
            iVar5 = FUN_101b2ba0(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_101b2ba0(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_101b42a0(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0xc) = 1;
  return;
}



void FUN_101b5dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  switch(param_1) {
  case 1:
    if (param_4 == '\0') {
      FUN_101b5160(param_2,param_3);
      return;
    }
    FUN_101b3340(param_2,param_3);
    return;
  case 2:
    if (param_4 == '\0') {
      FUN_101b2b10(param_2,param_3);
      return;
    }
    FUN_101b3160(param_2,param_3);
    return;
  case 4:
    if (param_4 == '\0') {
      FUN_101b2b40(param_2,param_3);
      return;
    }
    FUN_101b3a00(param_2,param_3);
    return;
  case 5:
    if (param_4 != '\0') {
      FUN_101b2ea0(param_2,param_3);
      return;
    }
    break;
  case 6:
    if (param_4 != '\0') {
      FUN_101b35c0(param_2,param_3);
      return;
    }
    break;
  case 7:
    if (param_4 == '\0') {
      FUN_101b2b70(param_2,param_3);
    }
  }
  return;
}



void __fastcall FUN_101b5fc0(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x40);
  while (uVar1 != 0xffff) {
    iVar3 = (uint)uVar1 * 8;
    puVar2 = *(undefined4 **)(iVar3 + *(int *)(param_1 + 0x34));
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(0);
    }
    FUN_102e4710(puVar2);
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x34) + 6 + iVar3);
  }
  FUN_10017220();
  FUN_100d65d0();
  DAT_10511c70 = 0;
  return;
}



void FUN_101b6030(int *param_1,float param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_10e [70];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0;
  undefined4 local_ac;
  undefined1 local_a8;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar3 = param_1[0x248];
  bVar1 = false;
  if (iVar3 < 0x21) {
    if (iVar3 == 0x20) {
      pcVar4 = "Bounce.Shell";
      bVar1 = true;
    }
    else {
      switch(iVar3) {
      case 1:
        pcVar4 = "Bounce.Glass";
        break;
      case 2:
        pcVar4 = "Bounce.Metal";
        break;
      default:
        goto switchD_101b6062_caseD_3;
      case 4:
        pcVar4 = "Bounce.Flesh";
        break;
      case 8:
        pcVar4 = "Bounce.Wood";
        break;
      case 0x10:
        pcVar4 = "Bounce.Shrapnel";
      }
    }
  }
  else if (iVar3 < 0x401) {
    if (iVar3 == 0x400) {
      pcVar4 = "Bounce.RifleShell";
    }
    else if (iVar3 == 0x40) {
      pcVar4 = "Bounce.Concrete";
    }
    else {
      if (iVar3 != 0x80) {
        return;
      }
      pcVar4 = "Bounce.ShotgunShell";
      bVar1 = true;
    }
  }
  else if (iVar3 == 0x800) {
    pcVar4 = "Bounce.PistolShell";
  }
  else {
    if (iVar3 != 0x1000) {
      return;
    }
    pcVar4 = "Bounce.ShotgunShell";
  }
  iVar3 = FUN_10362b70();
  if (bVar1) {
    if (iVar3 < 200) {
      uVar5 = 3;
      goto LAB_101b6103;
    }
  }
  else {
    uVar5 = 5;
LAB_101b6103:
    iVar3 = (**(code **)(*DAT_1054ca48 + 8))(0,uVar5);
    if (iVar3 != 0) {
      return;
    }
  }
  local_c4 = 0x3f800000;
  local_c8 = 0;
  local_c0 = 100;
  local_bc = 100;
  local_b8 = 100;
  local_b4 = 0x4b;
  local_a8 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_28 = 0;
  local_24 = 0;
  cVar2 = FUN_1015db50(pcVar4,&local_c8,0);
  if ((cVar2 != '\0') && (0.0 < param_2)) {
    iVar3 = (**(code **)(*DAT_1054ca48 + 8))(0,3);
    if ((iVar3 == 0) && (!bVar1)) {
      (**(code **)(*DAT_1054ca48 + 8))(local_c4,local_c0);
    }
    FUN_101a2600();
    FUN_1001f480();
    (**(code **)(*param_1 + 0x2c))();
    FUN_1015e8b0(&local_28,0,auStack_10e + -6);
    FUN_100918b0();
    FUN_101a22e0();
  }
switchD_101b6062_caseD_3:
  return;
}



void __thiscall FUN_101b62c0(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  uVar1 = *(ushort *)(param_1 + 3);
  while (uVar3 = uVar1, uVar3 != 0xffff) {
    iVar2 = (uint)uVar3 * 0xc;
    uVar1 = *(ushort *)(*param_1 + 10 + iVar2);
    if (*(int *)(*param_1 + iVar2 + 4) == param_2) {
      FUN_101b5620((uint)uVar3);
      *(short *)(iVar2 + 10 + *param_1) = (short)param_1[4];
      *(ushort *)(param_1 + 4) = uVar3;
    }
  }
  return;
}



void __thiscall FUN_101b6320(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (param_2 & 0xffff) * 8;
  piVar1 = *(int **)(iVar2 + *(int *)(param_1 + 0x34));
  if (piVar1 != (int *)0x0) {
    FUN_1021eef0(param_2);
    *(undefined2 *)(*(int *)(param_1 + 0x34) + 6 + iVar2) = *(undefined2 *)(param_1 + 0x44);
    *(short *)(param_1 + 0x44) = (short)param_2;
    FUN_10048910();
    if ((piVar1[0x241] & 0x8000000U) != 0) {
      if ((char)piVar1[0x25b] == '\0') {
        FUN_101283c0(0,0,0);
      }
      puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))();
      FUN_100d5a50(*puVar3);
    }
    FUN_101b62c0(piVar1);
    (**(code **)*piVar1)(0);
    FUN_102e4710(piVar1);
  }
  return;
}



undefined4 __fastcall FUN_101b63d0(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x40);
  if (uVar1 != 0xffff) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x34) + uVar1 * 8) + 0x924) == 0) {
        FUN_101b6320(uVar1);
        return 1;
      }
      uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x34) + uVar1 * 8 + 6);
    } while (uVar1 != 0xffff);
  }
  return 0;
}



void __fastcall FUN_101b6410(int param_1)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if ((*(short *)(param_1 + 0x46) != 0) &&
     (cVar3 = (**(code **)(*DAT_1054ca0c + 0x68))(), cVar3 != '\0')) {
    fVar1 = *(float *)(PTR_DAT_10503500 + 0x10);
    DAT_105a0854 = DAT_105a0854 + 1 & 0x1f;
    if (fVar1 == 0.0) {
      uVar4 = (uint)*(ushort *)(param_1 + 0x40);
      if (uVar4 != 0xffff) {
        iVar5 = *(int *)(param_1 + 0x34);
        do {
          FUN_101b2a70(*(undefined4 *)(iVar5 + uVar4 * 8));
          iVar5 = *(int *)(param_1 + 0x34);
          uVar4 = (uint)*(ushort *)(iVar5 + 6 + uVar4 * 8);
        } while (uVar4 != 0xffff);
        return;
      }
    }
    else if (*(ushort *)(param_1 + 0x40) != 0xffff) {
      uVar4 = (uint)*(ushort *)(param_1 + 0x40);
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0x34) + uVar4 * 8);
        uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 0x34) + 6 + uVar4 * 8);
        cVar3 = (**(code **)(*piVar2 + 0x334))();
        if ((cVar3 == '\0') ||
           (cVar3 = (**(code **)(*piVar2 + 0x338))(fVar1,DAT_105a0854), cVar3 == '\0')) {
LAB_101b6522:
          FUN_101b6320(uVar4);
        }
        else {
          iVar5 = FUN_101b2a70(piVar2);
          if ((iVar5 == 0) && ((piVar2[0x241] & 0x2000U) == 0)) {
            piVar2[0x242] = *(int *)(PTR_DAT_10503500 + 0xc);
            piVar2[0x241] = piVar2[0x241] & 0xffffff7f;
            goto LAB_101b6522;
          }
        }
        uVar4 = uVar6;
      } while (uVar6 != 0xffff);
    }
  }
  return;
}



ushort __thiscall FUN_101b6540(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_101b3f60(0);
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



ushort __thiscall FUN_101b65c0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_101b4100(0);
  if (uVar2 == 0xffff) {
    return 0xffff;
  }
  FUN_101b5620(uVar2);
  iVar3 = *param_1 + (uint)uVar2 * 0xc;
  *(undefined2 *)(iVar3 + 10) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar3 + 8) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar2;
  if (uVar1 == 0xffff) {
    *(ushort *)(param_1 + 3) = uVar2;
  }
  else {
    *(ushort *)(*param_1 + 10 + (uint)uVar1 * 0xc) = uVar2;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  puVar4 = (undefined4 *)(*param_1 + (uint)uVar2 * 0xc);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  return uVar2;
}



int * __thiscall FUN_101b6650(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  int *piVar3;
  
  iVar1 = (int)param_3;
  if (param_3 == (int *)0x0) {
    DevWarning(1,"Can\'t create temporary entity with NULL model!\n");
    return (int *)0x0;
  }
  if (*(ushort *)(param_1 + 0x46) < 500) {
    piVar3 = (int *)FUN_102e4980();
    if (piVar3 != (int *)0x0) {
      FUN_101b25e0();
    }
  }
  else {
    piVar3 = (int *)0x0;
  }
  param_3 = piVar3;
  if (piVar3 == (int *)0x0) {
    DevWarning(1,"Overflow %d temporary ents!\n",500);
    return (int *)0x0;
  }
  FUN_101b6540(&param_3);
  (**(code **)(*piVar3 + 0x330))(iVar1,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  piVar3[0x249] = 0;
  FUN_1004a070(unaff_EBX);
  FUN_10048840(0);
  piVar2 = (int *)CommandLine_Tier0();
  (**(code **)(*piVar2 + 0xc))("-tools",0);
  return piVar3;
}



int * __thiscall FUN_101b6720(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int *piVar3;
  undefined1 auStackY_a4 [128];
  
  iVar2 = (int)param_3;
  if (param_3 == (int *)0x0) {
    DevWarning(1,"temporary ent model invalid\n");
    return (int *)0x0;
  }
  if (*(ushort *)(param_1 + 0x46) < 500) {
    piVar3 = (int *)FUN_102e4980();
    if (piVar3 != (int *)0x0) {
      FUN_101b25e0();
    }
  }
  else {
    piVar3 = (int *)0x0;
  }
  param_3 = piVar3;
  if (piVar3 == (int *)0x0) {
    FUN_101b63d0();
    if (*(ushort *)(param_1 + 0x46) < 500) {
      piVar3 = (int *)FUN_102e4980();
      if (piVar3 != (int *)0x0) {
        FUN_101b25e0();
      }
    }
    param_3 = piVar3;
    if (piVar3 == (int *)0x0) {
      DevWarning(1,"Couldn\'t alloc a high priority TENT (max %i)!\n",500);
      return (int *)0x0;
    }
  }
  piVar3 = param_3;
  FUN_101b6540(&param_3);
  (**(code **)(*piVar3 + 0x330))(iVar2,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  piVar3[0x249] = 1;
  FUN_10046fc0(unaff_EBX);
  FUN_10048840(0);
  piVar1 = (int *)CommandLine_Tier0();
  iVar2 = (**(code **)(*piVar1 + 0xc))("-tools",0);
  if (iVar2 != 0) {
    FUN_100d5990(auStackY_a4 + 0x9c,piVar3);
  }
  return piVar3;
}



// WARNING: Removing unreachable block (ram,0x101b6a8c)

void __fastcall FUN_101b6910(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  short sVar6;
  undefined4 *puVar7;
  char local_29;
  undefined4 *local_28;
  int *local_24;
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
  
  local_24 = *(int **)(param_1 + 0xc);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0xffff;
  local_a = 0;
  local_8 = 0xffff;
  local_6 = 0xffff;
  local_4 = 0;
  local_1c = &LAB_1014d7c0;
  local_20 = param_1;
  if (local_24 != (int *)0x0) {
    do {
      FUN_101b3e50(&local_24,&local_28,&local_29);
      uVar5 = FUN_102e0bd0();
      iVar1 = (uint)uVar5 * 0xc;
      *(short *)(iVar1 + 4 + local_18) = (short)local_28;
      *(undefined2 *)(iVar1 + 2 + local_18) = 0xffff;
      *(undefined2 *)(iVar1 + local_18) = 0xffff;
      *(undefined2 *)(iVar1 + 6 + local_18) = 0;
      if ((short)local_28 == -1) {
        local_c = uVar5;
      }
      else if (local_29 == '\0') {
        *(ushort *)(local_18 + 2 + ((uint)local_28 & 0xffff) * 0xc) = uVar5;
      }
      else {
        *(ushort *)(local_18 + ((uint)local_28 & 0xffff) * 0xc) = uVar5;
      }
      FUN_101b5790((uint)uVar5);
      local_a = local_a + 1;
      piVar2 = (int *)(iVar1 + 8 + local_18);
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)local_24;
      }
      local_24 = (int *)*local_24;
    } while (local_24 != (int *)0x0);
    local_24 = (int *)0x0;
  }
  iVar1 = local_20 + 0x20;
  for (iVar3 = *(int *)(local_20 + 0x24); iVar3 != iVar1; iVar3 = *(int *)(iVar3 + 4)) {
    iVar4 = *(int *)(iVar3 + 8);
    for (puVar7 = (undefined4 *)(iVar3 + 0xc); puVar7 < (undefined4 *)(iVar4 + 0xc + iVar3);
        puVar7 = puVar7 + 0x26a) {
      local_28 = puVar7;
      sVar6 = FUN_101b5510(&local_28);
      if (sVar6 == -1) {
        (**(code **)*puVar7)(0);
      }
    }
  }
  FUN_102e46d0();
  FUN_101b56c0();
  if ((-1 < local_10) && (local_18 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_18);
  }
  return;
}



void __fastcall FUN_101b6ab0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_10417a9c;
  FUN_101b6910();
  FUN_10017220();
  FUN_10017220();
  if (-1 < (int)param_1[0xf]) {
    iVar1 = param_1[0xd];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0xd] = 0;
    }
    param_1[0xe] = 0;
  }
  FUN_102e4730();
  *param_1 = &PTR_LAB_10417374;
  return;
}



void FUN_101b6b10(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float unaff_EBX;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  int unaff_retaddr;
  undefined1 auStack_32 [10];
  undefined1 auStack_28 [4];
  int iStack_24;
  int iStack_1c;
  undefined4 uStack_14;
  int aiStack_10 [2];
  float fStack_8;
  undefined4 uStack_4;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
  if (((iVar2 != 0) && (param_2 != 0)) &&
     (iVar2 = (**(code **)(*DAT_1054ca28 + 4))(param_2), iVar2 != 0)) {
    iVar4 = *DAT_1054ca28;
    fVar3 = (float)(**(code **)(*(int *)(param_1 + 4) + 0x20))(auStack_28,aiStack_10);
    (**(code **)(iVar4 + 0x18))();
    iVar4 = FUN_10362b70();
    uStack_4 = FUN_10362b70();
    fStack_8 = (float)unaff_retaddr;
    iVar5 = FUN_10047050();
    fVar8 = (float10)*(float *)(iVar5 + 4) * (float10)0.017453292519943295;
    fcos(fVar8);
    fVar9 = (float10)fStack_8;
    fVar8 = (float10)fsin(fVar8);
    iVar5 = (**(code **)(*DAT_1054ca28 + 0x20))();
    iVar7 = 0;
    if (0 < param_2 + 1) {
      aiStack_10[0] = iVar4 + -1;
      fStack_8 = (float)((int)fStack_8 + -1);
      do {
        uStack_14 = (**(code **)(*DAT_1054ca48 + 8))(0,aiStack_10[0]);
        iStack_1c = (**(code **)(*DAT_1054ca48 + 8))(0,aiStack_10[0]);
        fVar1 = (float)iStack_1c + unaff_EBX;
        iVar4 = FUN_101b6650(auStack_32 + -10,iVar2);
        if (iVar4 == 0) {
          return;
        }
        *(uint *)(iVar4 + 0x904) = *(uint *)(iVar4 + 0x904) | 1;
        *(float *)(iVar4 + 0x910) = (float)(fVar8 * fVar9);
        *(float *)(iVar4 + 0x914) = fVar1;
        iStack_24 = (**(code **)(*DAT_1054ca48 + 8))(0x50,0x8c);
        *(int *)(iVar4 + 0x980) = iStack_1c;
        *(int *)(iVar4 + 0x984) = iVar2;
        *(float *)(iVar4 + 0x988) = (float)iStack_24;
        *(float *)(iVar4 + 0x908) =
             (fVar3 / (float)iStack_24 + *(float *)(PTR_DAT_10503500 + 0xc)) - 0.1;
        iVar6 = (**(code **)(*DAT_1054ca48 + 8))(0,iVar5 + -1);
        *(float *)(iVar4 + 0x960) = (float)iVar6;
        fVar10 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x40a00000);
        *(float *)(iVar4 + 0x954) = (float)((float10)1 / fVar10);
        FUN_10048c00(4,0);
        FUN_1004c300(0xff);
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_2 + 1);
    }
  }
  return;
}



void FUN_101b6d70(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float unaff_EBX;
  int unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  undefined1 auStack_1e [26];
  int iStack_4;
  
  if ((param_4 != 0) && (iVar1 = (**(code **)(*DAT_1054ca28 + 4))(), iVar1 != 0)) {
    (**(code **)(*DAT_1054ca28 + 0x20))();
    param_2 = 0;
    if (0 < param_3) {
      do {
        iVar1 = *DAT_1054ca48;
        fVar2 = (float)FUN_10362b70();
        uVar3 = FUN_10362b70();
        (**(code **)(iVar1 + 8))(uVar3);
        iVar1 = *DAT_1054ca48;
        uVar4 = FUN_10362b70();
        iVar5 = FUN_10362b70(uVar4);
        (**(code **)(iVar1 + 8))(iVar5);
        iVar1 = *DAT_1054ca48;
        uVar4 = FUN_10362b70();
        uVar4 = FUN_10362b70(uVar4);
        fVar6 = (float)(**(code **)(iVar1 + 8))(uVar4);
        iVar1 = FUN_101b6650(auStack_1e + -0xe,uVar3);
        if (iVar1 == 0) {
          return;
        }
        *(uint *)(iVar1 + 0x904) = *(uint *)(iVar1 + 0x904) | 1;
        *(float *)(iVar1 + 0x910) = unaff_EBX;
        *(int *)(iVar1 + 0x914) = unaff_EDI;
        iVar7 = (**(code **)(*DAT_1054ca48 + 8))(0xfffffffd,3);
        unaff_EDI = (**(code **)(*DAT_1054ca48 + 8))(0x50,0x8c);
        fVar8 = (float10)fcos((float10)unaff_EBX);
        fVar9 = (float10)fsin((float10)unaff_EBX);
        *(float *)(iVar1 + 0x980) = (float)(fVar8 * (float10)fVar6);
        *(float *)(iVar1 + 0x984) = (float)(fVar9 * (float10)fVar6);
        *(float *)(iVar1 + 0x988) = (float)unaff_EDI;
        *(float *)(iVar1 + 0x908) =
             (((float)iVar7 - (fVar2 - *(float *)(iStack_4 + 8))) / (float)unaff_EDI +
             *(float *)(PTR_DAT_10503500 + 0xc)) - 0.1;
        iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,iVar5 + -1);
        *(float *)(iVar1 + 0x960) = (float)iVar5;
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40800000,0x41800000);
        *(float *)(iVar1 + 0x954) = (float)((float10)1 / fVar8);
        FUN_10048c00(4,0);
        if (*(char *)(iVar1 + 0x5c) != -1) {
          *(undefined1 *)(iVar1 + 0x5c) = 0xff;
        }
        if (*(char *)(iVar1 + 0x5d) != -1) {
          *(undefined1 *)(iVar1 + 0x5d) = 0xff;
        }
        if (*(char *)(iVar1 + 0x5e) != -1) {
          *(undefined1 *)(iVar1 + 0x5e) = 0xff;
        }
        FUN_1004c300(0xc0);
        param_2 = param_2 + 1;
      } while (param_2 < param_3);
    }
  }
  return;
}



void FUN_101b6fc0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  int unaff_EDI;
  float10 fVar10;
  float10 fVar11;
  float *unaff_retaddr;
  undefined1 auStack_16 [14];
  float fStack_8;
  float *pfStack_4;
  
  if ((param_4 != 0) && (fVar5 = (float)(**(code **)(*DAT_1054ca28 + 4))(param_4), fVar5 != 0.0)) {
    (**(code **)(*DAT_1054ca28 + 0x20))();
    param_2 = 0;
    if (0 < param_3) {
      fVar9 = fVar5;
      while( true ) {
        fVar10 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x3f800000);
        fVar1 = (float)(((float10)*unaff_retaddr - (float10)*pfStack_4) * fVar10 +
                       (float10)*pfStack_4);
        fVar2 = unaff_retaddr[1];
        fVar3 = pfStack_4[1];
        fVar4 = pfStack_4[1];
        iVar6 = FUN_101b6650(auStack_16 + -6,fVar9);
        if (iVar6 == 0) break;
        *(uint *)(iVar6 + 0x904) = *(uint *)(iVar6 + 0x904) | 1;
        *(float *)(iVar6 + 0x910) = fVar1;
        *(float *)(iVar6 + 0x914) =
             (float)(((float10)fVar2 - (float10)fVar3) * fVar10 + (float10)fVar4);
        iVar7 = (**(code **)(*DAT_1054ca48 + 8))(0xfffffffd,3);
        iVar8 = (**(code **)(*DAT_1054ca48 + 8))(0x50,0x8c);
        fVar10 = (float10)fVar1;
        fVar11 = (float10)fcos(fVar10);
        fVar10 = (float10)fsin(fVar10);
        *(float *)(iVar6 + 0x980) = (float)(fVar11 * (float10)fStack_8);
        *(float *)(iVar6 + 0x984) = (float)(fVar10 * (float10)fStack_8);
        *(float *)(iVar6 + 0x988) = (float)iVar8;
        *(float *)(iVar6 + 0x908) =
             (((float)iVar7 - fVar5) / (float)iVar8 + *(float *)(PTR_DAT_10503500 + 0xc)) - 0.1;
        fVar9 = (float)(**(code **)(*DAT_1054ca48 + 8))(0,unaff_EDI + -1);
        *(float *)(iVar6 + 0x960) = (float)(int)fVar9;
        fVar10 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40800000,0x41000000);
        *(float *)(iVar6 + 0x954) = (float)((float10)1 / fVar10);
        FUN_10048c00(4,0);
        if (*(char *)(iVar6 + 0x5c) != -1) {
          *(undefined1 *)(iVar6 + 0x5c) = 0xff;
        }
        if (*(char *)(iVar6 + 0x5d) != -1) {
          *(undefined1 *)(iVar6 + 0x5d) = 0xff;
        }
        if (*(char *)(iVar6 + 0x5e) != -1) {
          *(undefined1 *)(iVar6 + 0x5e) = 0xff;
        }
        FUN_1004c300(0xc0);
        param_2 = param_2 + 1;
        if (param_3 <= param_2) {
          return;
        }
      }
    }
  }
  return;
}



void FUN_101b71c0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,float param_4,
                 int param_5,int param_6,undefined4 param_7,int param_8)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EDI;
  float10 fVar5;
  undefined4 unaff_retaddr;
  float fVar6;
  int iVar7;
  int iStack_74;
  float fStack_64;
  int iStack_60;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [20];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  byte bStack_18;
  undefined4 uStack_14;
  float fStack_c;
  undefined4 uStack_4;
  
  puVar1 = param_1;
  if (param_8 != 0) {
    iStack_74 = param_8;
    iVar2 = (**(code **)(*DAT_1054ca28 + 4))();
    if (iVar2 != 0) {
      iStack_74 = (**(code **)(*DAT_1054ca28 + 0x20))(iVar2);
      if (param_5 == 0) {
        param_5 = FUN_10362b70();
      }
      if (*(int *)(DAT_105a0884 + 0x30) < param_5) {
        param_5 = *(int *)(DAT_105a0884 + 0x30);
      }
      FUN_1034d780(unaff_retaddr,uStack_4,&uStack_38);
      param_1 = (undefined4 *)0x0;
      if (0 < param_5) {
        while( true ) {
          uStack_4 = *puVar1;
          fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf000000,0x3f000000);
          fStack_64 = (float)(fVar5 * (float10)fStack_c);
          fStack_c = (float)puVar1[1];
          iVar7 = 0x3f000000;
          (**(code **)(*DAT_1054ca48 + 4))(0xbf000000,0x3f000000);
          uStack_14 = puVar1[2];
          (**(code **)(*DAT_1054ca48 + 4))(0xbf000000);
          FUN_1034a440(&iStack_74,auStack_50,auStack_5c);
          iVar2 = FUN_101b6650(auStack_5c,iVar2);
          if (iVar2 == 0) break;
          *(undefined4 *)(iVar2 + 0x920) = unaff_EDI;
          iVar3 = (**(code **)(*DAT_1054ca28 + 0x24))(unaff_retaddr);
          if (iVar3 == 2) {
            fStack_28 = (float)(**(code **)(*DAT_1054ca48 + 8))(0,iVar7 + -1);
            *(float *)(iVar2 + 0x960) = (float)(int)fStack_28;
          }
          else {
            iVar7 = (**(code **)(*DAT_1054ca28 + 0x24))(uStack_4);
            if (iVar7 == 3) {
              uVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,0x3effffff);
              FUN_10035140(uVar4);
            }
          }
          *(uint *)(iVar2 + 0x904) = *(uint *)(iVar2 + 0x904) | 0xa8;
          iVar7 = (**(code **)(*DAT_1054ca48 + 8))(0,0xff);
          if (iVar7 < 200) {
            *(uint *)(iVar2 + 0x904) = *(uint *)(iVar2 + 0x904) | 4;
            fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc3800000,0x437f0000);
            *(float *)(iVar2 + 0x938) = (float)fVar5;
            fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc3800000,0x437f0000);
            *(float *)(iVar2 + 0x93c) = (float)fVar5;
            fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc3800000,0x437f0000);
            *(float *)(iVar2 + 0x940) = (float)fVar5;
          }
          fVar6 = 3.57331e-43;
          iVar7 = (**(code **)(*DAT_1054ca48 + 8))(0);
          if ((iVar7 < 100) && ((bStack_18 & 0x10) != 0)) {
            *(uint *)(iVar2 + 0x904) = *(uint *)(iVar2 + 0x904) | 0x10;
          }
          if ((bStack_18 & 0x21) == 0) {
            FUN_10048c00(0,0);
            *(undefined4 *)(iVar2 + 0x944) = 0xff;
          }
          else {
            FUN_10048c00(2,0);
            FUN_1004c300(0x80);
            *(undefined4 *)(iVar2 + 0x91c) = 0x3e99999a;
            *(undefined4 *)(iVar2 + 0x944) = 0x80;
          }
          uVar4 = param_2[2];
          uStack_2c = param_2[1];
          uStack_38 = *param_2;
          fStack_34 = -fStack_28;
          (**(code **)(*DAT_1054ca48 + 4))(fStack_34,fStack_28);
          (**(code **)(*DAT_1054ca48 + 4))(uStack_3c,uStack_30);
          fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,uStack_38);
          *(undefined4 *)(iVar2 + 0x980) = uVar4;
          *(undefined4 *)(iVar2 + 0x984) = 0x3f000000;
          *(float *)(iVar2 + 0x988) = (float)(fVar5 + (float10)fVar6);
          fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x3f800000);
          fVar6 = *(float *)(PTR_DAT_10503500 + 0xc);
          *(code **)(iVar2 + 0x900) = FUN_101b5000;
          *(float *)(iVar2 + 0x908) = (float)(fVar5 + (float10)fVar6 + (float10)param_4);
          if (((uint)(int)(char)param_8 >> 7 & 1) == 0) {
            DAT_10511c70 = (float)((int)DAT_10511c70 + 1);
          }
          fStack_64 = DAT_10511c70;
          iStack_60 = iVar2;
          FUN_101b65c0(&fStack_64);
          param_1 = (undefined4 *)((int)param_1 + 1);
          if (param_5 <= (int)param_1) {
            return;
          }
          iVar2 = param_6;
        }
      }
    }
  }
  return;
}



int FUN_101b7680(undefined4 *param_1,undefined4 *param_2,undefined1 param_3,int param_4,int param_5,
                undefined4 param_6,int param_7)

{
  float fVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  undefined1 auStack_a [10];
  
  iVar4 = param_4;
  if (param_4 != 0) {
    iVar3 = (**(code **)(*DAT_1054ca28 + 4))(param_4);
    if (iVar3 == 0) {
      Warning("ClientProjectile: No model %d!\n",iVar4);
    }
    else {
      iVar4 = FUN_101b6650(unaff_retaddr,iVar3);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x980) = *param_1;
        *(undefined4 *)(iVar4 + 0x984) = param_1[1];
        *(undefined4 *)(iVar4 + 0x988) = param_1[2];
        *(undefined4 *)(iVar4 + 0x998) = *param_2;
        *(undefined4 *)(iVar4 + 0x99c) = param_2[1];
        *(undefined4 *)(iVar4 + 0x9a0) = param_2[2];
        FUN_1034ad20(param_1,auStack_a + -6);
        FUN_1004a150(auStack_a + -6);
        FUN_1004a070(unaff_retaddr);
        iVar3 = param_5;
        fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
        *(undefined4 *)(iVar4 + 0x904) = 0x4041000;
        *(float *)(iVar4 + 0x908) = (float)param_4 + fVar1;
        if (param_5 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*(int *)(param_5 + 8) + 0x24))();
        }
        *(undefined2 *)(iVar4 + 0x928) = uVar2;
        FUN_100489f0(iVar3);
        iVar3 = param_7;
        *(undefined4 *)(iVar4 + 0x964) = param_6;
        if (param_7 != 0) {
          FUN_100d5990(&param_3,iVar4);
          FUN_10128360(iVar3,1,0xffffffff,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
          *(uint *)(iVar4 + 0x904) = *(uint *)(iVar4 + 0x904) | 0x8000000;
          *(int *)(iVar4 + 0x968) = iVar3;
        }
        return iVar4;
      }
    }
  }
  return 0;
}



int __thiscall
FUN_101b77e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6,float param_7,uint param_8,undefined4 *param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float10 extraout_ST0;
  undefined4 *unaff_retaddr;
  
  if (param_5 == 0) {
    return 0;
  }
  iVar1 = (**(code **)(*DAT_1054ca28 + 4))(param_5);
  if (iVar1 == 0) {
    Warning("No model %d!\n",param_5);
    return 0;
  }
  iVar2 = (**(code **)(*DAT_1054ca28 + 0x20))(iVar1);
  iVar1 = FUN_101b6650(param_1,iVar1);
  if (iVar1 == 0) {
    return 0;
  }
  *(float *)(iVar1 + 0x90c) = (float)(iVar2 + -1);
  *(undefined4 *)(iVar1 + 0x95c) = 0x41200000;
  FUN_10048c00(param_4,0);
  FUN_10048c50(param_5,0x7f7fffff,0);
  *(undefined4 *)(iVar1 + 0x954) = param_2;
  uVar3 = FUN_10362b70();
  *(undefined4 *)(iVar1 + 0x944) = uVar3;
  *(undefined4 *)(iVar1 + 0x948) = *param_9;
  *(undefined4 *)(iVar1 + 0x94c) = param_9[1];
  *(undefined4 *)(iVar1 + 0x950) = param_9[2];
  if (*(char *)(iVar1 + 0x5c) != -1) {
    *(undefined1 *)(iVar1 + 0x5c) = 0xff;
  }
  if (*(char *)(iVar1 + 0x5d) != -1) {
    *(undefined1 *)(iVar1 + 0x5d) = 0xff;
  }
  if (*(char *)(iVar1 + 0x5e) != -1) {
    *(undefined1 *)(iVar1 + 0x5e) = 0xff;
  }
  FUN_1004c300((int)ROUND(extraout_ST0) & 0xff);
  *(uint *)(iVar1 + 0x904) = *(uint *)(iVar1 + 0x904) | param_8;
  *(undefined4 *)(iVar1 + 0x980) = *unaff_retaddr;
  *(undefined4 *)(iVar1 + 0x984) = unaff_retaddr[1];
  *(undefined4 *)(iVar1 + 0x988) = unaff_retaddr[2];
  FUN_10046fc0(param_1);
  if (param_7 == 0.0) {
    param_7 = (float)iVar2 * 0.1 + *(float *)(PTR_DAT_10503500 + 0xc) + 1.0;
  }
  else {
    param_7 = param_7 + *(float *)(PTR_DAT_10503500 + 0xc);
  }
  *(float *)(iVar1 + 0x908) = param_7;
  *(undefined4 *)(iVar1 + 0x960) = 0;
  return iVar1;
}



void FUN_101b79a0(float param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float unaff_EBP;
  int iVar5;
  float fVar6;
  float unaff_EDI;
  float10 fVar7;
  int unaff_retaddr;
  float fVar8;
  float fStack_10;
  int iStack_c;
  undefined4 uStack_4;
  
  fVar1 = (float)(**(code **)(*DAT_1054ca28 + 4))(param_3);
  if (fVar1 == 0.0) {
    Warning("No model %d!\n",param_3);
    return;
  }
  iVar2 = (**(code **)(*DAT_1054ca28 + 0x20))();
  iVar5 = 0;
  fVar6 = fVar1;
  if (0 < (int)fVar1) {
    while (iVar3 = FUN_101b6650(uStack_4,fVar6), iVar3 != 0) {
      FUN_10048c00(4,0);
      if (*(char *)(iVar3 + 0x5c) != -1) {
        *(undefined1 *)(iVar3 + 0x5c) = 0xff;
      }
      if (*(char *)(iVar3 + 0x5d) != -1) {
        *(undefined1 *)(iVar3 + 0x5d) = 0xff;
      }
      if (*(char *)(iVar3 + 0x5e) != -1) {
        *(undefined1 *)(iVar3 + 0x5e) = 0xff;
      }
      FUN_1004c300(0xff);
      *(undefined4 *)(iVar3 + 0x944) = 0xff;
      FUN_10048c50(0xe,0x7f7fffff,0);
      *(uint *)(iVar3 + 0x904) = *(uint *)(iVar3 + 0x904) | 0x88;
      *(undefined4 *)(iVar3 + 0x954) = 0x3f000000;
      *(undefined4 *)(iVar3 + 0x918) = 0x40000000;
      fVar8 = param_4;
      (**(code **)(*DAT_1054ca48 + 4))(-param_4);
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(unaff_EDI,fVar1);
      unaff_EDI = (float)(fVar7 + (float10)fStack_10);
      fStack_10 = *(float *)(unaff_retaddr + 8);
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,fVar1);
      fVar6 = (float)(fVar7 + (float10)-param_4);
      fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))((float)iStack_c * 0.8,(float)iStack_c * 1.2)
      ;
      *(float *)(iVar3 + 0x980) = (float)((float10)fVar8 * fVar7);
      *(float *)(iVar3 + 0x984) = (float)(fVar7 * (float10)fVar1);
      *(float *)(iVar3 + 0x988) = (float)(fVar7 * (float10)unaff_EBP);
      FUN_10046fc0(fVar6);
      *(float *)(iVar3 + 0x908) = *(float *)(PTR_DAT_10503500 + 0xc) + 0.35;
      iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,iVar2 + -1);
      iVar5 = iVar5 + 1;
      *(float *)(iVar3 + 0x960) = (float)iVar4;
      if ((int)fVar1 <= iVar5) {
        return;
      }
      fVar6 = param_1;
    }
  }
  return;
}



void FUN_101b7c00(undefined4 param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,float param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int unaff_EBP;
  float *pfVar4;
  float unaff_EDI;
  float10 fVar5;
  float *unaff_retaddr;
  float fVar6;
  float local_38;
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
  undefined4 uStack_8;
  float *pfStack_4;
  
  fVar6 = param_3;
  iVar2 = (**(code **)(*DAT_1054ca28 + 4))(param_3);
  if (iVar2 == 0) {
    Warning("No model %d!\n",param_3,fVar6,0);
    return;
  }
  (**(code **)(*DAT_1054ca28 + 0x20))();
  pfVar4 = pfStack_4;
  fStack_2c = *unaff_retaddr - *pfStack_4;
  fStack_28 = unaff_retaddr[1] - pfStack_4[1];
  fStack_24 = unaff_retaddr[2] - pfStack_4[2];
  fStack_14 = fStack_2c;
  fStack_10 = fStack_28;
  fStack_c = fStack_24;
  FUN_1034a2e0(&fStack_14);
  param_1 = 0.0;
  if (0 < param_2) {
    while( true ) {
      fVar1 = 0.0;
      if (param_1 != 0.0) {
        fVar1 = (float)(int)param_1 / ((float)param_2 - 1.0);
      }
      fStack_20 = fStack_2c * fVar1 + *pfVar4;
      fStack_1c = fStack_28 * fVar1 + pfVar4[1];
      fStack_18 = fVar1 * fStack_24 + pfVar4[2];
      iVar3 = FUN_101b6650(&fStack_20,fVar6);
      if (iVar3 == 0) break;
      *(uint *)(iVar3 + 0x904) = *(uint *)(iVar3 + 0x904) | 0x8a8;
      local_38 = fStack_14 * param_7;
      fStack_34 = fStack_10 * param_7;
      fStack_30 = param_7 * fStack_c;
      pfStack_4 = (float *)(**(code **)(*DAT_1054ca48 + 8))(0xffffff81,0x80);
      fStack_c = (float)(**(code **)(*DAT_1054ca48 + 8))(0xffffff81,0x80);
      fVar6 = (float)(int)fStack_c * param_1 + fVar6;
      fStack_14 = (float)(**(code **)(*DAT_1054ca48 + 8))(0xffffff81,0x80);
      *(undefined4 *)(iVar3 + 0x980) = unaff_EBX;
      *(int *)(iVar3 + 0x984) = iVar2;
      *(float *)(iVar3 + 0x988) = (float)(int)fStack_14 * (float)pfStack_4 + unaff_EDI;
      FUN_10046fc0(&local_38);
      *(undefined4 *)(iVar3 + 0x954) = uStack_8;
      FUN_10048c00(3,0);
      FUN_10048c50(0xe,0x7f7fffff,0);
      *(undefined4 *)(iVar3 + 0x944) = param_6;
      if (*(char *)(iVar3 + 0x5c) != -1) {
        *(undefined1 *)(iVar3 + 0x5c) = 0xff;
      }
      if (*(char *)(iVar3 + 0x5d) != -1) {
        *(undefined1 *)(iVar3 + 0x5d) = 0xff;
      }
      if (*(char *)(iVar3 + 0x5e) != -1) {
        *(undefined1 *)(iVar3 + 0x5e) = 0xff;
      }
      fStack_18 = (float)(unaff_EBP + -1);
      fStack_1c = (float)(**(code **)(*DAT_1054ca48 + 8))(0,fStack_18);
      *(float *)(iVar3 + 0x960) = (float)(int)fStack_1c;
      *(float *)(iVar3 + 0x90c) = (float)(int)fStack_20;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x40800000);
      param_1 = (float)((int)param_1 + 1);
      *(float *)(iVar3 + 0x908) =
           (float)(fVar5 + (float10)*(float *)(PTR_DAT_10503500 + 0xc) + (float10)param_3);
      if (param_2 <= (int)param_1) {
        return;
      }
      pfVar4 = pfStack_4;
    }
  }
  return;
}



void FUN_101b7eb0(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_e [14];
  
  if ((param_1 < 1) || (*(int *)(PTR_DAT_10503500 + 0x14) < param_1)) {
    Warning("Bad client in AttachTentToPlayer()!\n");
    return;
  }
  piVar2 = (int *)(**(code **)(*(int *)(PTR_DAT_10503b84 + 0x10014) + 0xc))(param_1);
  if (piVar2 == (int *)0x0) {
    Warning("Couldn\'t get IClientEntity for %i\n",param_1);
    return;
  }
  iVar3 = (**(code **)(*DAT_1054ca28 + 4))(param_1);
  if (iVar3 == 0) {
    Warning("No model %d!\n",param_1);
    return;
  }
  (**(code **)(*piVar2 + 0x2c))();
  iVar4 = FUN_101b6720(auStack_e + -6,iVar3);
  if (iVar4 == 0) {
    Warning("No temp ent.\n");
    return;
  }
  FUN_10048c00(0,0);
  FUN_1004c300(0xff);
  *(undefined4 *)(iVar4 + 0x944) = 0xff;
  FUN_10048c50(0xe,0x7f7fffff,0);
  *(short *)(iVar4 + 0x928) = (short)param_1;
  *(undefined4 *)(iVar4 + 0x92c) = 0;
  *(undefined4 *)(iVar4 + 0x930) = 0;
  *(int *)(iVar4 + 0x934) = param_1;
  fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
  *(uint *)(iVar4 + 0x904) = *(uint *)(iVar4 + 0x904) | 0xa000;
  *(float *)(iVar4 + 0x908) = fVar1 + param_2;
  iVar6 = *DAT_1054ca28;
  uVar5 = (**(code **)(*(int *)(iVar4 + 4) + 0x20))();
  iVar6 = (**(code **)(iVar6 + 0x24))(uVar5);
  if (iVar6 == 2) {
    iVar3 = (**(code **)(*DAT_1054ca28 + 0x20))(iVar3);
    *(uint *)(iVar4 + 0x904) = *(uint *)(iVar4 + 0x904) | 0x10100;
    *(float *)(iVar4 + 0x90c) = (float)(iVar3 + -1);
    *(undefined4 *)(iVar4 + 0x95c) = 0x41200000;
    *(undefined4 *)(iVar4 + 0x960) = 0;
    return;
  }
  *(undefined4 *)(iVar4 + 0x90c) = 0;
  *(undefined4 *)(iVar4 + 0x960) = 0;
  return;
}



void __thiscall FUN_101b8190(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char unaff_BL;
  int unaff_EDI;
  float10 fVar4;
  char unaff_retaddr;
  float in_stack_00000018;
  char cStack_4;
  
  if ((in_stack_00000018 != 0.0) &&
     (iVar1 = (**(code **)(*DAT_1054ca28 + 4))(in_stack_00000018), iVar1 != 0)) {
    iVar2 = (**(code **)(*DAT_1054ca28 + 0x20))(iVar1);
    iVar1 = FUN_101b6720(param_1,iVar1);
    if (iVar1 != 0) {
      FUN_10048c00(2,0);
      FUN_10048c50(0,0x7f7fffff,0);
      fVar4 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                 (in_stack_00000018 * 0.04,in_stack_00000018 * 0.028571429);
      *(float *)(iVar1 + 0x954) = (float)fVar4;
      *(undefined4 *)(iVar1 + 0x904) = 0x100;
      if (*(char *)(iVar1 + 0x5c) != unaff_BL) {
        *(char *)(iVar1 + 0x5c) = unaff_BL;
      }
      cStack_4 = (char)param_1;
      if (*(char *)(iVar1 + 0x5d) != cStack_4) {
        *(char *)(iVar1 + 0x5d) = cStack_4;
      }
      if (*(char *)(iVar1 + 0x5e) != unaff_retaddr) {
        *(char *)(iVar1 + 0x5e) = unaff_retaddr;
      }
      FUN_1004c300(param_2);
      uVar3 = FUN_10046840();
      *(uint *)(iVar1 + 0x944) = uVar3 & 0xff;
      *(undefined4 *)(iVar1 + 0x980) = DAT_105ebd0c;
      *(undefined4 *)(iVar1 + 0x984) = DAT_105ebd10;
      *(undefined4 *)(iVar1 + 0x988) = DAT_105ebd14;
      *(float *)(iVar1 + 0x95c) = (float)(iVar2 * 4);
      *(float *)(iVar1 + 0x908) =
           (float)unaff_EDI / (float)(iVar2 * 4) + *(float *)(PTR_DAT_10503500 + 0xc);
      *(undefined4 *)(iVar1 + 0x960) = 0;
      *(float *)(iVar1 + 0x90c) = (float)(iVar2 + -1);
      *(undefined4 *)(iVar1 + 0x91c) = 0;
      iVar1 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      FUN_100470d0(2,(float)iVar1);
    }
  }
  return;
}



int FUN_101b8440(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,uint param_6)

{
  int iVar1;
  float unaff_ESI;
  float10 fVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_101b6650(param_2,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_1004a150(param_3);
  FUN_10035140(0);
  *(uint *)(iVar1 + 0x904) = *(uint *)(iVar1 + 0x904) | param_6;
  puVar3 = (undefined4 *)0x437f0000;
  fVar2 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc37f0000);
  *(float *)(iVar1 + 0x938) = (float)fVar2;
  fVar2 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc37f0000,0x437f0000);
  *(float *)(iVar1 + 0x93c) = (float)fVar2;
  fVar2 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc37f0000,0x437f0000);
  *(float *)(iVar1 + 0x940) = (float)fVar2;
  FUN_10048c00(0,0);
  *(undefined4 *)(iVar1 + 0x944) = 0xff;
  *(undefined4 *)(iVar1 + 0x980) = *puVar3;
  *(undefined4 *)(iVar1 + 0x984) = puVar3[1];
  *(undefined4 *)(iVar1 + 0x988) = puVar3[2];
  *(float *)(iVar1 + 0x908) = *(float *)(PTR_DAT_10503500 + 0xc) + unaff_ESI;
  return iVar1;
}



undefined4 __thiscall FUN_101b8540(undefined4 param_1,byte param_2)

{
  FUN_101b6ab0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101b8560(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("TempEntity");
      }
      FUN_102def10(&DAT_1041599c,3);
      FUN_102dee10(&DAT_103ca170,"TE_MuzzleFlash");
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102def80("originx",*unaff_EBX);
      FUN_102def80("originy",unaff_EBX[1]);
      FUN_102def80("originz",unaff_EBX[2]);
      FUN_102def80("anglesx",*unaff_EDI);
      FUN_102def80("anglesy",unaff_EDI[1]);
      FUN_102def80("anglesz",unaff_EDI[2]);
      FUN_102def80("scale",param_1);
      FUN_102def10(&DAT_103d2dc0,param_2);
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
      return;
    }
  }
  return;
}



void __fastcall FUN_101b8690(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_10506d20 + 0x14))
            (param_1 + 0xc,param_1 + 0x18,*(undefined4 *)(param_1 + 0x24),
             *(undefined4 *)(param_1 + 0x28));
  FUN_101b8560(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
  return;
}



void FUN_101b86d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*(int *)PTR_PTR_10506d20 + 0x14))(param_3,param_4,param_5,0);
  FUN_101b8560(param_1,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b8730(void)

{
  if ((_DAT_105a0a60 & 1) == 0) {
    _DAT_105a0a60 = _DAT_105a0a60 | 1;
    FUN_100d4850(&DAT_105a08f8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a0934,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_105a0970,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105a09ac,"m_vecAngles",0x1c,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_105a09e8,"m_flScale",0x28,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105a0a24,"m_nType",0x2c,4,0,0);
  }
  FUN_100d4520(&DAT_105a0934,5,"DT_TEMuzzleFlash");
  return 1;
}



undefined4 * __thiscall FUN_101b8800(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10417cf4;
  param_1[1] = &PTR_FUN_10417cb8;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101b8840(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x104) == 0) {
    uVar1 = FUN_1012ee00("particle/particledefault");
    *(undefined4 *)(param_1 + 0x104) = uVar1;
  }
  iVar2 = FUN_101310b0(0x30,*(undefined4 *)(param_1 + 0x104),param_1 + 0xe0);
  if (iVar2 != 0) {
    *(undefined2 *)(iVar2 + 0x2a) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b8890(void)

{
  if ((_DAT_105a0bdc & 1) == 0) {
    _DAT_105a0bdc = _DAT_105a0bdc | 1;
    FUN_100d4850(&DAT_105a0ab0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a0aec,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d4550(&DAT_105a0b28,"m_vecOrigin[0]",0x10,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a0b64,"m_vecOrigin[1]",0x14,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a0ba0,"m_vecOrigin[2]",0x18,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_105a0aec,4,"DT_TEParticleSystem");
  return 1;
}



undefined4 * __fastcall FUN_101b8950(undefined4 *param_1)

{
  FUN_10194f00();
  *param_1 = &PTR_FUN_10417e44;
  param_1[1] = &PTR_FUN_10417e08;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_101b8980(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10417d70;
  FUN_10131000();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101b89b0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short local_8;
  short local_4;
  
  iVar7 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (iVar7 == *(int *)(param_1 + 4) + 4) {
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar7 + 4);
  do {
    fVar1 = *(float *)(iVar7 + 0x24) - *(float *)(param_1 + 8);
    *(float *)(iVar7 + 0x24) = fVar1;
    if (fVar1 < 0.0) {
      FUN_10129810(iVar7);
      goto LAB_101b8cb7;
    }
    fVar1 = *(float *)(param_1 + 8);
    fVar2 = fVar1 * 4.0;
    fVar3 = *(float *)(DAT_10590154 + 0x2c) * fVar1 * 0.05;
    switch(*(undefined1 *)(iVar7 + 0x28)) {
    case 1:
      fVar3 = *(float *)(iVar7 + 0x20) - fVar3 * 20.0;
      break;
    case 2:
      break;
    case 3:
      local_8 = (short)(int)ROUND(fVar1 * 5.0 * 1024.0);
      *(short *)(iVar7 + 0x2a) = *(short *)(iVar7 + 0x2a) + local_8;
      uVar4 = *(ushort *)(iVar7 + 0x2a) >> 10;
      if (uVar4 < 6) {
        iVar6 = (uint)uVar4 * 0xc;
        FUN_101ad340((float)*(int *)(&DAT_10511e08 + iVar6) * 0.003921569,
                     (float)*(int *)(&DAT_10511e0c + iVar6) * 0.003921569,
                     (float)*(int *)(&DAT_10511e10 + iVar6) * 0.003921569);
        fVar3 = *(float *)(iVar7 + 0x20) + fVar3;
      }
      else {
        *(undefined4 *)(iVar7 + 0x24) = 0xbf800000;
        fVar3 = *(float *)(iVar7 + 0x20) + fVar3;
      }
      break;
    case 4:
      local_8 = (short)(int)ROUND(fVar1 * 10.0 * 1024.0);
      *(short *)(iVar7 + 0x2a) = *(short *)(iVar7 + 0x2a) + local_8;
      uVar4 = *(ushort *)(iVar7 + 0x2a) >> 10;
      if (uVar4 < 8) {
        iVar6 = (uint)uVar4 * 0xc;
        FUN_101ad340((float)*(int *)(&DAT_10511d48 + iVar6) * 0.003921569,
                     (float)*(int *)(&DAT_10511d4c + iVar6) * 0.003921569,
                     (float)*(int *)(&DAT_10511d50 + iVar6) * 0.003921569);
      }
      else {
        *(undefined4 *)(iVar7 + 0x24) = 0xbf800000;
      }
      *(float *)(iVar7 + 0x18) = *(float *)(iVar7 + 0x18) * fVar2 + *(float *)(iVar7 + 0x18);
      *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) + *(float *)(iVar7 + 0x1c) * fVar2;
      *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) + *(float *)(iVar7 + 0x20) * fVar2;
      *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) - fVar3;
      goto switchD_101b8a5c_default;
    case 5:
      local_4 = (short)(int)ROUND(fVar1 * 15.0 * 1024.0);
      *(short *)(iVar7 + 0x2a) = *(short *)(iVar7 + 0x2a) + local_4;
      uVar4 = *(ushort *)(iVar7 + 0x2a) >> 10;
      if (uVar4 < 8) {
        iVar6 = (uint)uVar4 * 0xc;
        FUN_101ad340((float)*(int *)(&DAT_10511da8 + iVar6) * 0.003921569,
                     (float)*(int *)(&DAT_10511dac + iVar6) * 0.003921569,
                     (float)*(int *)(&DAT_10511db0 + iVar6) * 0.003921569);
      }
      else {
        *(undefined4 *)(iVar7 + 0x24) = 0xbf800000;
      }
      *(float *)(iVar7 + 0x18) = *(float *)(iVar7 + 0x18) - *(float *)(iVar7 + 0x18) * fVar1;
      *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) - *(float *)(iVar7 + 0x1c) * fVar1;
      *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) - *(float *)(iVar7 + 0x20) * fVar1;
      goto LAB_101b8c82;
    case 6:
    case 7:
      local_4 = (short)(int)ROUND(fVar1 * 10.0 * 1024.0);
      *(short *)(iVar7 + 0x2a) = *(short *)(iVar7 + 0x2a) + local_4;
      uVar4 = *(ushort *)(iVar7 + 0x2a) >> 10;
      uVar5 = (uint)uVar4;
      if (8 < uVar4) {
        *(undefined2 *)(iVar7 + 0x2a) = 0;
        uVar5 = 0;
      }
      FUN_101ad340((float)(int)(&DAT_10511e50)[uVar5 * 3] * 0.003921569,
                   (float)(int)(&DAT_10511e54)[uVar5 * 3] * 0.003921569,
                   (float)(int)(&DAT_10511e58)[uVar5 * 3] * 0.003921569);
      *(float *)(iVar7 + 0x18) = *(float *)(iVar7 + 0x18) - fVar1 * *(float *)(iVar7 + 0x18) * 0.5;
      *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) - *(float *)(iVar7 + 0x1c) * fVar1 * 0.5;
      *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) - fVar3 * 5.0;
      iVar6 = (**(code **)(*DAT_1054ca48 + 8))(0,3);
      if (iVar6 == 0) {
        *(undefined1 *)(iVar7 + 0x28) = 7;
        *(undefined1 *)(iVar7 + 0x2f) = 0xcc;
      }
      else {
        *(undefined1 *)(iVar7 + 0x28) = 6;
        *(undefined1 *)(iVar7 + 0x2f) = 0;
      }
      goto switchD_101b8a5c_default;
    case 8:
      fVar3 = fVar3 * 4.0;
LAB_101b8c82:
      fVar3 = *(float *)(iVar7 + 0x20) - fVar3;
      break;
    case 9:
      fVar3 = *(float *)(iVar7 + 0x20) - fVar3 * 8.0;
      break;
    default:
      goto switchD_101b8a5c_default;
    }
    *(float *)(iVar7 + 0x20) = fVar3;
switchD_101b8a5c_default:
    *(float *)(iVar7 + 0xc) = *(float *)(iVar7 + 0xc) + *(float *)(iVar7 + 0x18) * fVar1;
    *(float *)(iVar7 + 0x10) = *(float *)(iVar7 + 0x1c) * fVar1 + *(float *)(iVar7 + 0x10);
    *(float *)(iVar7 + 0x14) = *(float *)(iVar7 + 0x14) + *(float *)(iVar7 + 0x20) * fVar1;
LAB_101b8cb7:
    iVar7 = *(int *)(param_1 + 0x10);
    if (iVar7 == *(int *)(param_1 + 4) + 4) {
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar7 + 4);
  } while( true );
}



int * FUN_101b8fe0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_10130f90(param_2);
    puVar1[0x40] = 0x3fc00000;
    *puVar1 = &PTR_FUN_10417d70;
    puVar1[0x41] = 0;
    FUN_10130e20(1);
    FUN_10131520(param_3);
  }
  *param_1 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10130e40();
    if (*param_1 != 0) {
      FUN_101314b0();
    }
    *param_1 = (int)puVar1;
  }
  return param_1;
}



void FUN_101b9080(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  undefined1 *puStack_4;
  
  cVar1 = FUN_1027a840();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  if ((in_EAX == 0) || (iVar2 = (**(code **)(*DAT_1054ca28 + 4))(), iVar2 == 0)) {
    puStack_4 = &DAT_103b65cf;
  }
  else {
    puStack_4 = (undefined1 *)(**(code **)(*DAT_1054ca28 + 0xc))(iVar2);
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100("TempEntity");
  }
  FUN_102def10(&DAT_1041599c,0xb);
  FUN_102dee10(&DAT_103ca170,"TE_PhysicsProp");
  FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  FUN_102def80("originx",*param_1);
  FUN_102def80("originy",param_1[1]);
  FUN_102def80("originz",param_1[2]);
  FUN_102def80("anglesx",*unaff_EBX);
  FUN_102def80("anglesy",unaff_EBX[1]);
  FUN_102def80("anglesz",unaff_EBX[2]);
  FUN_102def80(&DAT_10416478,*unaff_EDI);
  FUN_102def80(&DAT_10416470,unaff_EDI[1]);
  FUN_102def80(&DAT_10416468,unaff_EDI[2]);
  FUN_102dee10("model",puStack_4);
  FUN_102def10("breakmodel",param_2);
  FUN_102def10(&DAT_104002e0,param_3);
  FUN_102def10("effects",param_4);
  FUN_1027a980(0,uVar3);
  FUN_102df1f0();
  return;
}



void FUN_101b9240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x68))
            (param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_101b9080(unaff_EBP,param_8,unaff_ESI,param_9);
  return;
}



void __fastcall FUN_101b92a0(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x68))
            (*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),param_1 + 0xc,
             param_1 + 0x18,param_1 + 0x24,*(undefined4 *)(param_1 + 0x38),
             *(undefined4 *)(param_1 + 0x3c));
  FUN_101b9080(param_1 + 0xc,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x3c));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b92f0(void)

{
  if ((_DAT_105a0e8c & 1) == 0) {
    _DAT_105a0e8c = _DAT_105a0e8c | 1;
    FUN_100d4850(&DAT_105a0bf8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a0c34,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_105a0c70,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_105a0cac,"m_angRotation[0]",0x1c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a0ce8,"m_angRotation[1]",0x20,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a0d24,"m_angRotation[2]",0x24,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_105a0d60,"m_vecVelocity",0x28,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_105a0d9c,"m_nModelIndex",0x34,4,0,0);
    FUN_100d4850(&DAT_105a0dd8,"m_nFlags",0x3c,4,0,0);
    FUN_100d4850(&DAT_105a0e14,"m_nSkin",0x38,4,0,0);
    FUN_100d4850(&DAT_105a0e50,"m_nEffects",0x40,4,0,0);
  }
  FUN_100d4520(&DAT_105a0c34,10,"DT_TEPhysicsProp");
  return 1;
}



undefined4 * __thiscall FUN_101b9440(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10417ee4;
  param_1[1] = &PTR_FUN_10417eac;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101b9470(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *pfStack_40;
  char *pcStack_3c;
  char *local_38;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_38 = (char *)0x0;
  pcStack_3c = "skin";
  pfStack_40 = (float *)0x101b9489;
  uVar1 = FUN_102dea20();
  local_38 = (char *)0x0;
  pcStack_3c = "originx";
  pfStack_40 = (float *)0x101b949d;
  fVar5 = (float10)FUN_102deb90();
  local_24 = (float)fVar5;
  local_38 = (char *)0x0;
  pcStack_3c = "originy";
  pfStack_40 = (float *)0x101b94b3;
  fVar5 = (float10)FUN_102deb90();
  local_20 = (float)fVar5;
  local_38 = (char *)0x0;
  pcStack_3c = "originz";
  pfStack_40 = (float *)0x101b94c9;
  fVar5 = (float10)FUN_102deb90();
  local_1c = (float)fVar5;
  local_38 = (char *)0x0;
  pcStack_3c = "anglesx";
  pfStack_40 = (float *)0x101b94df;
  fVar5 = (float10)FUN_102deb90();
  local_c = (float)fVar5;
  local_38 = (char *)0x0;
  pcStack_3c = "anglesy";
  pfStack_40 = (float *)0x101b94f5;
  fVar5 = (float10)FUN_102deb90();
  local_8 = (float)fVar5;
  local_38 = (char *)0x0;
  pcStack_3c = "anglesz";
  pfStack_40 = (float *)0x101b950b;
  fVar5 = (float10)FUN_102deb90();
  local_4 = (float)fVar5;
  local_38 = (char *)0x0;
  pcStack_3c = "velx";
  pfStack_40 = (float *)0x101b9521;
  fVar5 = (float10)FUN_102deb90();
  local_18 = (float)fVar5;
  local_38 = (char *)0x0;
  pcStack_3c = "vely";
  pfStack_40 = (float *)0x101b9537;
  fVar5 = (float10)FUN_102deb90();
  local_14 = (float)fVar5;
  local_38 = (char *)0x0;
  pcStack_3c = "velz";
  pfStack_40 = (float *)0x101b954d;
  fVar5 = (float10)FUN_102deb90();
  local_10 = (float)fVar5;
  local_38 = "";
  pcStack_3c = "model";
  pfStack_40 = (float *)0x101b9562;
  local_38 = (char *)FUN_102df740();
  if (*local_38 == '\0') {
    uVar2 = 0;
  }
  else {
    pcStack_3c = (char *)0x101b9575;
    uVar2 = (**(code **)(*DAT_1054ca28 + 8))();
  }
  local_38 = (char *)0x0;
  pcStack_3c = "breakmodel";
  pfStack_40 = (float *)0x101b9589;
  uVar3 = FUN_102dea20();
  local_38 = (char *)0x0;
  pcStack_3c = "effects";
  pfStack_40 = (float *)0x101b9599;
  uVar4 = FUN_102dea20();
  pfStack_40 = &local_18;
  pcStack_3c = (char *)uVar3;
  local_38 = (char *)uVar4;
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x68))(uVar2,uVar1,&local_24,&local_c);
  FUN_101b9080(&pfStack_40,uVar3,uVar1,uVar4);
  return;
}



void FUN_101b95e0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"decals/playerlogo01",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo02",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo03",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo04",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo05",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo06",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo07",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo08",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo09",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo10",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo11",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo12",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo13",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo14",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo15",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo16",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo17",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo18",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo19",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo20",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo21",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo22",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo23",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo24",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo25",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo26",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo27",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo28",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo29",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo30",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo31",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo32",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo33",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo34",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo35",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo36",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo37",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo38",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo39",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo40",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo41",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo42",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo43",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo44",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo45",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo46",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo47",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo48",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo49",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo40",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo41",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo42",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo43",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo44",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo45",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo46",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo47",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo48",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo49",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo50",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo51",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo52",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo53",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo54",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo55",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo56",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo57",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo58",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo59",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo60",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo61",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo62",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo63",param_1,param_2,0);
  FUN_10145c20(1,"decals/playerlogo64",param_1,param_2,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b9b50(void)

{
  if ((_DAT_105a101c & 1) == 0) {
    _DAT_105a101c = _DAT_105a101c | 1;
    FUN_100d4850(&DAT_105a0ef0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a0f2c,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_105a0f68,"m_vecOrigin",0x14,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_105a0fa4,"m_nEntity",0x20,4,0,0);
    FUN_100d4850(&DAT_105a0fe0,"m_nPlayer",0x10,4,0,0);
  }
  FUN_100d4520(&DAT_105a0f2c,4,"DT_TEPlayerDecal");
  return 1;
}



undefined4 * __thiscall FUN_101b9c10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104184d4;
  param_1[1] = &PTR_FUN_1041849c;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101b9c40(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 in_stack_00000010;
  char cVar8;
  undefined4 *puStack_6e0;
  int *piStack_6dc;
  undefined1 auStack_6d2 [22];
  undefined4 uStack_6b8;
  undefined1 *puStack_6b4;
  undefined1 local_690 [96];
  undefined1 auStack_630 [8];
  undefined1 auStack_628 [8];
  int aiStack_620 [126];
  undefined4 auStack_428 [4];
  undefined1 auStack_418 [504];
  undefined1 auStack_220 [8];
  undefined1 auStack_218 [488];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (*(int *)(DAT_105a103c + 0x30) == 0) {
    puStack_6b4 = (undefined1 *)0x101b9c69;
    piVar2 = (int *)FUN_100ac910();
    if (piVar2 != (int *)0x0) {
      puStack_6b4 = local_690;
      uStack_6b8 = in_stack_00000010;
      (**(code **)(*DAT_1054ca0c + 0x20))();
      if (aiStack_620[0] != 0) {
        iVar4 = *DAT_105c5e94;
        FUN_100a85f0();
        piVar3 = (int *)(**(code **)(iVar4 + 0x118))();
        if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0xa8))(), cVar1 == '\0')) {
          piStack_6dc = (int *)auStack_630;
          puStack_6e0 = (undefined4 *)0x101b9cfe;
          FUN_102db420();
          puStack_6e0 = &uStack_6b8;
          FUN_102db0e0(auStack_218,0x200,"temp/%s");
          FUN_102db0e0(auStack_418,0x200,"materials/temp/%s.vtf",&uStack_6b8);
          cVar1 = (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0x28))();
          if (cVar1 == '\0') {
            piStack_6dc = (int *)0x103cff40;
            puStack_6e0 = (undefined4 *)0x200;
            FUN_102db0e0(aiStack_620);
            piStack_6dc = aiStack_620;
            puStack_6e0 = (undefined4 *)0x101b9d92;
            cVar1 = (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0x28))();
            if (cVar1 == '\0') {
              return;
            }
            puStack_6e0 = auStack_428;
            cVar1 = (**(code **)(*DAT_1054ca0c + 0x10))(auStack_628);
            if (cVar1 == '\0') {
              return;
            }
          }
          piStack_6dc = (int *)0x0;
          puStack_6e0 = (undefined4 *)0x1;
          cVar8 = '\x10';
          iVar4 = (**(code **)(*DAT_105c5e94 + 0x130))(auStack_220);
          cVar1 = FUN_1014d7e0(iVar4);
          if (cVar1 == '\0') {
            piVar5 = (int *)(**(code **)(*piVar3 + 0x2c))("$basetexture",auStack_6d2 + -3,1);
            if (((cVar8 != '\0') && (piVar5 != (int *)0x0)) &&
               (iVar6 = (**(code **)*piVar5)(), iVar6 != iVar4)) {
              (**(code **)(*piVar5 + 0x38))(iVar4);
              (**(code **)(*piVar3 + 0xd4))();
            }
            puStack_6e0 = (undefined4 *)0xffffffff;
            iVar4 = *DAT_1054ca14;
            uVar7 = (**(code **)(*piVar2 + 0x30))(uStack_30,0,0,&puStack_6e0);
            uVar7 = (**(code **)(*piVar2 + 0x2c))(uVar7);
            uVar7 = (**(code **)(piVar2[1] + 0x20))(uVar7);
            (**(code **)(iVar4 + 0xc))(piVar3,uStack_2c,uStack_28,uVar7);
          }
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101b9f20(void)

{
  if ((_DAT_105a1220 & 1) == 0) {
    _DAT_105a1220 = _DAT_105a1220 | 1;
    FUN_100d4850(&DAT_105a10b8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a10f4,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_105a1130,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105a116c,"m_angRotation",0x1c,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_105a11a8,"m_flDistance",0x28,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105a11e4,"m_nIndex",0x2c,4,0,0);
  }
  FUN_100d4520(&DAT_105a10f4,5,"DT_TEProjectedDecal");
  return 1;
}



void FUN_101b9ff0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("TempEntity");
      }
      FUN_102def10(&DAT_1041599c,0x12);
      FUN_102dee10(&DAT_103ca170,"TE_ProjectDecal");
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102def80("originx",*param_1);
      FUN_102def80("originy",param_1[1]);
      FUN_102def80("originz",param_1[2]);
      FUN_102def80("anglesx",*unaff_EDI);
      FUN_102def80("anglesy",unaff_EDI[1]);
      FUN_102def80("anglesz",unaff_EDI[2]);
      FUN_102def80("distance",param_2);
      uVar4 = (**(code **)(*DAT_1054ca14 + 0x1c))(param_3);
      FUN_102dee10("decalname",uVar4);
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
      return;
    }
  }
  return;
}



undefined4 * __thiscall FUN_101ba130(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104185fc;
  param_1[1] = &PTR_FUN_104185c4;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101ba160(undefined4 param_1,undefined4 param_2,undefined **param_3,undefined4 param_4,
                 float param_5,undefined4 param_6)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_54 [44];
  float local_28;
  int *local_8;
  int local_4;
  
  uVar3 = param_6;
  uVar2 = param_4;
  pfVar1 = (float *)param_3;
  FUN_101b9ff0(param_3,param_5,param_6);
  FUN_1034ac10(uVar2,&local_60);
  local_6c = local_60 * param_5 + *pfVar1;
  param_3 = &PTR_FUN_10418654;
  local_68 = local_5c * param_5 + pfVar1[1];
  local_64 = param_5 * local_58 + pfVar1[2];
  FUN_10013020(pfVar1,&local_6c,0xffffffff,&param_3,local_54);
  if (local_28 != 1.0) {
    if (local_4 != 0) {
      (**(code **)(*DAT_1054ca40 + 0x14))(pfVar1,&local_6c,local_4 + -1,uVar3,0,local_54);
      return;
    }
    (**(code **)(*local_8 + 0x1d0))(pfVar1,&local_6c,&local_6c,0,uVar3,0,local_54,0xffffffff);
  }
  return;
}



void FUN_101ba2b0(void)

{
  undefined4 uVar1;
  undefined4 unaff_ESI;
  float10 fVar2;
  undefined4 unaff_retaddr;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = (float10)FUN_102deb90("originx",0);
  local_c = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("originy",0);
  local_8 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("originz",0);
  local_4 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("anglesx",0);
  local_18 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("anglesy",0);
  local_14 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("anglesz",0);
  local_10 = (float)fVar2;
  fVar2 = (float10)FUN_102deb90("distance",0);
  local_1c = (float)fVar2;
  uVar1 = FUN_102df740("decalname",&DAT_103b65cf);
  uVar1 = (**(code **)*DAT_1054ca14)(uVar1);
  FUN_101ba160(unaff_retaddr,0,&local_10,&local_1c,unaff_ESI,uVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ba3c0(void)

{
  if ((_DAT_105a1324 & 1) == 0) {
    _DAT_105a1324 = _DAT_105a1324 | 1;
    FUN_100d4850(&DAT_105a1270,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a12ac,"baseclass",0,0,PTR_DAT_10511ebc,FUN_100d47f0);
    FUN_100d45a0(&DAT_105a12e8,"m_vecEnd",0x1c,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_105a12ac,2,"DT_TEShowLine");
  return 1;
}



undefined4 * __thiscall FUN_101ba440(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104186ac;
  param_1[1] = &PTR_FUN_10418674;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101ba470(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xc);
  pfVar1 = (float *)(param_1 + 0xc);
  local_8 = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x10);
  local_4 = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x14);
  fVar4 = (float10)FUN_1034a2e0(&local_c);
  fVar2 = (float)fVar4;
  local_c = local_c * 3.0;
  local_8 = local_8 * 3.0;
  local_4 = local_4 * 3.0;
  FUN_101b8fe0(&local_10,"TEShowLine",pfVar1);
  if (local_10 != 0) {
    while (0.0 < fVar2) {
      fVar2 = fVar2 - 3.0;
      iVar3 = FUN_101b8840();
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x18) = 0;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x41f00000;
        FUN_101ad340(0,0x3f800000,0x3f800000);
        *(undefined1 *)(iVar3 + 0x2f) = 0xff;
        *(undefined1 *)(iVar3 + 0x28) = 0;
        *(float *)(iVar3 + 0xc) = *pfVar1;
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
        *pfVar1 = *pfVar1 + local_c;
        *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + local_8;
        *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + local_4;
      }
    }
    if (local_10 != 0) {
      FUN_101314b0();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101ba5a0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  _DAT_105a1338 = *param_3;
  _DAT_105a133c = param_3[1];
  _DAT_105a1340 = param_3[2];
  _DAT_105a1344 = *param_4;
  _DAT_105a1348 = param_4[1];
  _DAT_105a134c = param_4[2];
  FUN_101ba470(0);
  return;
}



void FUN_101ba5f0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("TempEntity");
      }
      FUN_102def10(&DAT_1041599c,6);
      FUN_102dee10(&DAT_103ca170,"TE_Smoke");
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102def80("originx",*unaff_EDI);
      FUN_102def80("originy",unaff_EDI[1]);
      FUN_102def80("originz",unaff_EDI[2]);
      FUN_102def80("scale",param_1);
      FUN_102def10("framerate",param_2);
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
      return;
    }
  }
  return;
}



void __fastcall FUN_101ba6e0(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_10506d20 + 8))
            (param_1 + 0xc,*(undefined4 *)(param_1 + 0x18),*(float *)(param_1 + 0x1c) * 10.0,
             (float)*(int *)(param_1 + 0x20));
  FUN_101ba5f0(*(float *)(param_1 + 0x1c) * 10.0,*(undefined4 *)(param_1 + 0x20));
  return;
}



void FUN_101ba730(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,int param_6)

{
  (**(code **)(*(int *)PTR_PTR_10506d20 + 8))(param_3,param_4,param_5 * 10.0,(float)param_6);
  FUN_101ba5f0(param_1,param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ba7a0(void)

{
  if ((_DAT_105a14d0 & 1) == 0) {
    _DAT_105a14d0 = _DAT_105a14d0 | 1;
    FUN_100d4850(&DAT_105a1368,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a13a4,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_105a13e0,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_105a141c,"m_nModelIndex",0x1c,4,0,0);
    FUN_100d4550(&DAT_105a1458,"m_fScale",0x20,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105a1494,"m_nFrameRate",0x24,4,0,0);
  }
  FUN_100d4520(&DAT_105a13a4,5,"DT_TESmoke");
  return 1;
}



undefined4 * __thiscall FUN_101ba870(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10418764;
  param_1[1] = &PTR_FUN_10418728;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101ba8a0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("TempEntity");
      }
      FUN_102def10(&DAT_1041599c,7);
      FUN_102dee10(&DAT_103ca170,"TE_Sparks");
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102def80("originx",*unaff_EBX);
      FUN_102def80("originy",unaff_EBX[1]);
      FUN_102def80("originz",unaff_EBX[2]);
      FUN_102def80("directionx",*unaff_EDI);
      FUN_102def80("directiony",unaff_EDI[1]);
      FUN_102def80("directionz",unaff_EDI[2]);
      FUN_102def10("magnitude",param_1);
      FUN_102def10("traillength",param_2);
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
      return;
    }
  }
  return;
}



void __fastcall FUN_101ba9d0(int param_1)

{
  (**(code **)(*(int *)PTR_PTR_10506d20 + 0xc))
            (param_1 + 0xc,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
             param_1 + 0x20);
  FUN_101ba8a0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return;
}



void FUN_101baa10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*(int *)PTR_PTR_10506d20 + 0xc))(param_3,param_4,param_5,param_6);
  FUN_101ba8a0(param_4,param_5);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101baa70(void)

{
  if ((_DAT_105a1644 & 1) == 0) {
    _DAT_105a1644 = _DAT_105a1644 | 1;
    FUN_100d4850(&DAT_105a1518,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a1554,"baseclass",0,0,PTR_DAT_10511ebc,FUN_100d47f0);
    FUN_100d4850(&DAT_105a1590,"m_nMagnitude",0x1c,4,0,0);
    FUN_100d4850(&DAT_105a15cc,"m_nTrailLength",0x20,4,0,0);
    FUN_100d45a0(&DAT_105a1608,"m_vecDir",0x24,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_105a1554,4,"DT_TESparks");
  return 1;
}



undefined4 * __thiscall FUN_101bab30(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1041880c;
  param_1[1] = &PTR_FUN_104187d0;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101bab80(void)

{
  if ((_DAT_105a17f8 & 1) == 0) {
    _DAT_105a17f8 = _DAT_105a17f8 | 1;
    FUN_100d4850(&DAT_105a1690,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a16cc,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_105a1708,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_105a1744,"m_nModelIndex",0x1c,4,0,0);
    FUN_100d4550(&DAT_105a1780,"m_fScale",0x20,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105a17bc,"m_nBrightness",0x24,4,0,0);
  }
  FUN_100d4520(&DAT_105a16cc,5,"DT_TESprite");
  return 1;
}



void FUN_101bac50(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_1027a840();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  if ((in_EAX == 0) || (iVar2 = (**(code **)(*DAT_1054ca28 + 4))(), iVar2 == 0)) {
    puVar3 = &DAT_103b65cf;
  }
  else {
    puVar3 = (undefined1 *)(**(code **)(*DAT_1054ca28 + 0xc))(iVar2);
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102de100("TempEntity");
  }
  FUN_102def10(&DAT_1041599c,0xc);
  FUN_102dee10(&DAT_103ca170,"TE_Sprite");
  FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  FUN_102def80("originx",*unaff_EDI);
  FUN_102def80("originy",unaff_EDI[1]);
  FUN_102def80("originz",unaff_EDI[2]);
  FUN_102dee10("model",puVar3);
  FUN_102def80("scale",param_1);
  FUN_102def10("brightness",param_2);
  FUN_1027a980(0,uVar4);
  FUN_102df1f0();
  return;
}



void FUN_101badf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0x100;
  uVar1 = 0;
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x4c))
            (param_3,&DAT_105ebd0c,param_5,param_4,5,0,(float)param_6 * 0.003921569,0,0x100,
             &DAT_105ebd0c);
  FUN_101bac50(uVar1,uVar2);
  return;
}



undefined4 * __thiscall FUN_101bae60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104188cc;
  param_1[1] = &PTR_FUN_10418894;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101bae90(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  float local_c;
  float local_8;
  float local_4;
  
  fVar4 = (float10)FUN_102deb90("originx",0);
  local_c = (float)fVar4;
  fVar4 = (float10)FUN_102deb90("originy",0);
  local_8 = (float)fVar4;
  fVar4 = (float10)FUN_102deb90("originz",0);
  local_4 = (float)fVar4;
  pcVar1 = (char *)FUN_102df740("model",&DAT_103b65cf);
  if (*pcVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*DAT_1054ca28 + 8))(pcVar1);
  }
  fVar4 = (float10)FUN_102deb90("scale",0);
  uVar3 = FUN_102dea20("brightness",0);
  FUN_101badf0(param_1,param_2,&local_c,uVar2,(float)fVar4,uVar3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101baf80(void)

{
  if ((_DAT_105a1a20 & 1) == 0) {
    _DAT_105a1a20 = _DAT_105a1a20 | 1;
    FUN_100d4850(&DAT_105a1840,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a187c,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_105a18b8,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_105a18f4,"m_vecDirection",0x1c,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_105a1930,"m_nModelIndex",0x28,4,0,0);
    FUN_100d4550(&DAT_105a196c,"m_fNoise",0x30,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105a19a8,"m_nCount",0x34,4,0,0);
    FUN_100d4850(&DAT_105a19e4,"m_nSpeed",0x2c,4,0,0);
  }
  FUN_100d4520(&DAT_105a187c,7,"DT_TESpriteSpray");
  return 1;
}



void FUN_101bb090(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_1027a840();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  if ((in_EAX == 0) || (iVar2 = (**(code **)(*DAT_1054ca28 + 4))(), iVar2 == 0)) {
    puVar3 = &DAT_103b65cf;
  }
  else {
    puVar3 = (undefined1 *)(**(code **)(*DAT_1054ca28 + 0xc))(iVar2);
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102de100("TempEntity");
  }
  FUN_102def10(&DAT_1041599c,0xd);
  FUN_102dee10(&DAT_103ca170,"TE_SpriteSpray");
  FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
  FUN_102def80("originx",*unaff_EBX);
  FUN_102def80("originy",unaff_EBX[1]);
  FUN_102def80("originz",unaff_EBX[2]);
  FUN_102def80("directionx",*unaff_EDI);
  FUN_102def80("directiony",unaff_EDI[1]);
  FUN_102def80("directionz",unaff_EDI[2]);
  FUN_102dee10("model",puVar3);
  FUN_102def10("speed",param_1);
  FUN_102def80("noise",param_2);
  FUN_102def10("count",param_3);
  FUN_1027a980(0,uVar4);
  FUN_102df1f0();
  return;
}



void FUN_101bb280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  puVar1 = PTR_PTR_10511b68;
  uVar2 = FUN_10362b70();
  uVar2 = FUN_10362b70(uVar2);
  (**(code **)(*(int *)puVar1 + 0x58))(param_3,param_4,param_5,param_8,uVar2);
  FUN_101bb090(unaff_retaddr,param_1,param_8);
  return;
}



undefined4 * __thiscall FUN_101bb2f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10418984;
  param_1[1] = &PTR_FUN_1041894c;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101bb320(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar5 = (float10)FUN_102deb90("originx",0);
  local_c = (float)fVar5;
  fVar5 = (float10)FUN_102deb90("originy",0);
  local_8 = (float)fVar5;
  fVar5 = (float10)FUN_102deb90("originz",0);
  local_4 = (float)fVar5;
  fVar5 = (float10)FUN_102deb90("directionx",0);
  local_18 = (float)fVar5;
  fVar5 = (float10)FUN_102deb90("directiony",0);
  local_14 = (float)fVar5;
  fVar5 = (float10)FUN_102deb90("directionz",0);
  local_10 = (float)fVar5;
  pcVar1 = (char *)FUN_102df740("model",&DAT_103b65cf);
  if (*pcVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*DAT_1054ca28 + 8))(pcVar1);
  }
  uVar3 = FUN_102dea20("speed",0);
  fVar5 = (float10)FUN_102deb90("noise",0);
  uVar4 = FUN_102dea20("count",0);
  FUN_101bb280(param_1,param_2,&local_c,&local_18,uVar2,uVar3,(float)fVar5,uVar4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101bb460(void)

{
  if ((_DAT_105a1b68 & 1) == 0) {
    _DAT_105a1b68 = _DAT_105a1b68 | 1;
    FUN_100d4850(&DAT_105a1a78,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a1ab4,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d45a0(&DAT_105a1af0,"m_vecOrigin",0x10,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_105a1b2c,"m_nIndex",0x1c,4,0,0);
  }
  FUN_100d4520(&DAT_105a1ab4,3,"DT_TEWorldDecal");
  return 1;
}



void FUN_101bb500(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_EDI;
  
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("TempEntity");
      }
      FUN_102def10(&DAT_1041599c,1);
      FUN_102dee10(&DAT_103ca170,"TE_WorldDecal");
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102def80("originx",*unaff_EDI);
      FUN_102def80("originy",unaff_EDI[1]);
      FUN_102def80("originz",unaff_EDI[2]);
      uVar4 = (**(code **)(*DAT_1054ca14 + 0x1c))(param_1);
      FUN_102dee10("decalname",uVar4);
      FUN_1027a980(0,uVar3);
      FUN_102df1f0();
      return;
    }
  }
  return;
}



undefined4 * __thiscall FUN_101bb5f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10418a4c;
  param_1[1] = &PTR_FUN_10418a14;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101bb6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((*(int *)(DAT_10569244 + 0x30) != 0) &&
     (piVar2 = (int *)FUN_100ac910(0), piVar2 != (int *)0x0)) {
    iVar1 = *DAT_1054ca14;
    uVar3 = (**(code **)(*piVar2 + 0x30))(param_3,0,0,0);
    uVar3 = (**(code **)(*piVar2 + 0x2c))(uVar3);
    uVar3 = (**(code **)(piVar2[1] + 0x20))(uVar3);
    (**(code **)(iVar1 + 4))(param_4,0,uVar3);
  }
  FUN_101bb500(param_4);
  return;
}



void FUN_101bb720(void)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  undefined1 auStack_a [10];
  
  FUN_102deb90("originx",0);
  FUN_102deb90("originy",0);
  FUN_102deb90("originz",0);
  uVar1 = FUN_102df740("decalname",&DAT_103b65cf);
  uVar1 = (**(code **)*DAT_1054ca14)(uVar1);
  FUN_101bb6a0(unaff_retaddr,0,auStack_a + -6,uVar1);
  return;
}



undefined4 * __fastcall FUN_101bb7c0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_100500b0();
  *param_1 = &PTR_FUN_10418bb4;
  param_1[1] = &PTR_FUN_10418b04;
  param_1[2] = &PTR_LAB_10418acc;
  param_1[3] = &PTR_LAB_10418ab4;
  uVar1 = (**(code **)(*DAT_105c5e94 + 0x118))
                    ("debug/debugwireframevertexcolor","Other textures",1,0);
  param_1[0x176] = uVar1;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101bb850(void)

{
  if ((_DAT_105a1d4c & 1) == 0) {
    _DAT_105a1d4c = _DAT_105a1d4c | 1;
    FUN_100d4850(&DAT_105a1ba8,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_105a1be4,"m_clrRender",0x5c,4,0,FUN_100d47a0);
    FUN_100d45a0(&DAT_105a1c20,"m_vecOrigin",0xfc,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_105a1c5c,"m_angRotation[0]",0xf0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a1c98,"m_angRotation[1]",0xf4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a1cd4,"m_angRotation[2]",0xf8,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105a1d10,"moveparent",0x10c,4,0,FUN_10156900);
  }
  FUN_100d4520(&DAT_105a1be4,6,"DT_TestTraceline");
  return 1;
}



undefined4 * __thiscall FUN_101bb950(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10418bb4;
  param_1[1] = &PTR_FUN_10418b04;
  param_1[2] = &PTR_LAB_10418acc;
  param_1[3] = &PTR_LAB_10418ab4;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_101bb990(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined1 *param_7,char param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_8 == '\0') {
    *(int **)(param_1 + 0xb4) = param_2;
    *(undefined1 *)(param_1 + 0xbc) = 1;
    *(undefined4 *)(param_1 + 0xb8) = 3;
    (**(code **)(*param_2 + 0x28))(3);
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x44))(4,4,param_1);
    *(int **)(param_1 + 0xd0) = param_2 + 1;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 4;
    *(undefined1 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xb0);
    piVar1 = (int *)(param_1 + 0xf4);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    FUN_10022060(param_2,4,param_1);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    FUN_100220d0();
    puVar2 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
    puVar2[2] = param_3[2];
    **(undefined4 **)(param_1 + 0x1b4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
    if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
    }
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *piVar1;
    *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
    puVar2 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar2 = *param_4;
    puVar2[1] = param_4[1];
    puVar2[2] = param_4[2];
    **(undefined4 **)(param_1 + 0x1b4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
    if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
    }
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *piVar1;
    *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
    puVar2 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar2 = *param_6;
    puVar2[1] = param_6[1];
    puVar2[2] = param_6[2];
    **(undefined4 **)(param_1 + 0x1b4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
    if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
    }
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *piVar1;
    *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
    puVar2 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar2 = *param_5;
    puVar2[1] = param_5[1];
    puVar2[2] = param_5[2];
    **(undefined4 **)(param_1 + 0x1b4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
    if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
    }
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *piVar1;
    *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
  }
  else {
    FUN_10022850(param_2,5,4);
    puVar2 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar2 = *param_3;
    piVar1 = (int *)(param_1 + 0xf4);
    puVar2[1] = param_3[1];
    puVar2[2] = param_3[2];
    **(undefined4 **)(param_1 + 0x1b4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
    if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
    }
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *piVar1;
    *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
    puVar2 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar2 = *param_4;
    puVar2[1] = param_4[1];
    puVar2[2] = param_4[2];
    **(undefined4 **)(param_1 + 0x1b4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
    if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
    }
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *piVar1;
    *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
    puVar2 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar2 = *param_5;
    puVar2[1] = param_5[1];
    puVar2[2] = param_5[2];
    **(undefined4 **)(param_1 + 0x1b4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
    if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
    }
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *piVar1;
    *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
    puVar2 = *(undefined4 **)(param_1 + 0x1ac);
    *puVar2 = *param_6;
    puVar2[1] = param_6[1];
    puVar2[2] = param_6[2];
    **(undefined4 **)(param_1 + 0x1b4) =
         CONCAT31(CONCAT21(CONCAT11(param_7[3],*param_7),param_7[1]),param_7[2]);
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
    if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
      *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
    }
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *piVar1;
    *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
  }
  if (*(char *)(param_1 + 0xbc) != '\0') {
    uVar3 = *(undefined4 *)(param_1 + 0xb8);
    uVar4 = FUN_10022450(uVar3,*(undefined4 *)(param_1 + 0x1a4));
    FUN_100221b0(uVar3,uVar4);
  }
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x50))
            (*(undefined4 *)(param_1 + 0x1a4),*(undefined4 *)(param_1 + 0xd8),param_1);
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  (**(code **)(*param_2 + 0x30))(0xffffffff,0);
  return;
}



void FUN_101bbe40(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_2ac;
  int local_248 [69];
  undefined4 local_134;
  undefined1 local_12c;
  int *local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_a8;
  int *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_248[2] = 3;
  local_248[0xf] = 3;
  local_248[3] = 1;
  local_248[5] = 1;
  local_248[0x11] = 3;
  local_248[1] = 2;
  local_248[4] = 0;
  local_248[6] = 5;
  local_248[7] = 4;
  local_248[8] = 4;
  local_248[9] = 5;
  local_248[10] = 7;
  local_248[0xb] = 6;
  local_248[0xc] = 2;
  local_248[0xd] = 6;
  local_248[0xe] = 7;
  local_248[0x10] = 1;
  local_248[0x12] = 7;
  local_248[0x13] = 5;
  local_248[0x14] = 0;
  local_248[0x15] = 4;
  local_248[0x16] = 6;
  local_248[0x17] = 2;
  piVar5 = local_248 + 1;
  local_2ac = 6;
  do {
    iVar1 = piVar5[-1];
    local_134 = 0;
    local_12c = 0;
    local_118 = (int *)0x0;
    local_114 = 0;
    local_110 = 0;
    local_108 = 0;
    local_104 = 0;
    local_100 = 0xffffffff;
    local_fc = 0;
    local_50 = (int *)0x0;
    local_c = 0xffffffff;
    local_8 = 0;
    local_44 = 0;
    local_40 = 0;
    local_48 = 0;
    local_10 = 0;
    local_a8 = 0xffffffff;
    piVar3 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    uVar4 = (**(code **)(*piVar3 + 0xe0))(1,0,0,0);
    FUN_101bb990(uVar4,local_248 + iVar1 * 3 + -0x1c,local_248 + *piVar5 * 3 + -0x1c,
                 local_248 + piVar5[1] * 3 + -0x1c,local_248 + piVar5[2] * 3 + -0x1c,local_8,1);
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
    if (local_50 != (int *)0x0) {
      cVar2 = (**(code **)(*local_50 + 8))();
      if (cVar2 != '\0') {
        (**(code **)(*local_50 + 0x10))();
      }
    }
    if (local_118 != (int *)0x0) {
      cVar2 = (**(code **)(*local_118 + 8))();
      if (cVar2 != '\0') {
        (**(code **)(*local_118 + 0x10))();
      }
    }
    piVar5 = piVar5 + 4;
    local_2ac = local_2ac + -1;
  } while (local_2ac != 0);
  return;
}



short __fastcall FUN_101bc470(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar1 = -param_2[2];
  fVar2 = fVar1 - param_1[2];
  if ((fVar1 <= 0.0) && (0.0 >= fVar2)) {
    return CONCAT11(0.0 < fVar2 | (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8),1);
  }
  *unaff_ESI = *param_2;
  unaff_ESI[1] = param_2[1];
  unaff_ESI[2] = param_2[2];
  *unaff_EDI = *param_1;
  unaff_EDI[1] = param_1[1];
  unaff_EDI[2] = param_1[2];
  if ((0.0 < fVar1) && (0.0 < fVar2)) {
    return (ushort)(byte)(0.0 < fVar2 | (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) << 8;
  }
  fVar2 = fVar2 - fVar1;
  if ((fVar2 < 0.001) && (fVar2 >= -0.001 && (fVar2 == -0.001) == 0)) {
    return CONCAT11(fVar2 < -0.001 | (byte)((ushort)((ushort)(fVar2 == -0.001) << 0xe) >> 8),1);
  }
  fVar2 = -(fVar1 / fVar2);
  bVar3 = fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
  if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
    *unaff_EDI = *param_1 * fVar2;
    unaff_EDI[1] = param_1[1] * fVar2;
    unaff_EDI[2] = fVar2 * param_1[2];
    return (ushort)bVar3 << 8;
  }
  *unaff_ESI = *param_1 * fVar2 + *param_2;
  unaff_ESI[1] = param_1[1] * fVar2 + param_2[1];
  unaff_ESI[2] = fVar2 * param_1[2] + param_2[2];
  return (ushort)bVar3 << 8;
}



undefined4 FUN_101bc540(undefined4 param_1,undefined4 param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  cVar5 = FUN_101bc470();
  if (cVar5 == '\0') {
    fVar4 = local_4 * local_14 - local_8 * local_10;
    fVar1 = local_10 * local_c - local_4 * local_18;
    fVar3 = local_8 * local_18 - local_14 * local_c;
    fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1;
    if (0.001 <= fVar2) {
      fVar2 = (param_3 * 0.5) / SQRT(fVar2);
      *param_4 = local_c - fVar4 * fVar2;
      param_4[1] = local_8 - fVar1 * fVar2;
      param_4[2] = local_4 - fVar2 * fVar3;
      param_4[3] = local_c + fVar4 * fVar2;
      param_4[4] = fVar1 * fVar2 + local_8;
      param_4[5] = fVar2 * fVar3 + local_4;
      param_4[6] = *param_4 + local_18;
      param_4[7] = param_4[1] + local_14;
      param_4[8] = param_4[2] + local_10;
      param_4[9] = local_18 + param_4[3];
      param_4[10] = param_4[4] + local_14;
      param_4[0xb] = local_10 + param_4[5];
      return 1;
    }
  }
  return 0;
}



void FUN_101bc680(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar2 = FUN_101bc540(param_2,param_3,param_4,&local_30);
  if (cVar2 == '\0') {
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar1 = local_30;
  puVar1[1] = local_2c;
  puVar1[2] = local_28;
  puVar1 = *(undefined4 **)(param_1 + 0x1b8);
  *puVar1 = 0;
  puVar1[1] = param_6;
  if (param_5 == 0) {
    **(undefined4 **)(param_1 + 0x1b4) = 0xffffffff;
  }
  else {
    FUN_100e0fc0(param_5);
  }
  FUN_100227d0();
  puVar1 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar1 = local_24;
  puVar1[1] = local_20;
  puVar1[2] = local_1c;
  puVar1 = *(undefined4 **)(param_1 + 0x1b8);
  *puVar1 = 0x3f800000;
  puVar1[1] = param_6;
  if (param_5 == 0) {
    **(undefined4 **)(param_1 + 0x1b4) = 0xffffffff;
  }
  else {
    FUN_100e0fc0(param_5);
  }
  FUN_100227d0();
  puVar1 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar1 = local_c;
  puVar1[1] = local_8;
  puVar1[2] = local_4;
  puVar1 = *(undefined4 **)(param_1 + 0x1b8);
  *puVar1 = 0x3f800000;
  puVar1[1] = param_7;
  if (param_5 == 0) {
    **(undefined4 **)(param_1 + 0x1b4) = 0xffffffff;
  }
  else {
    FUN_100e0fc0(param_5);
  }
  FUN_100227d0();
  puVar1 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar1 = local_18;
  puVar1[1] = local_14;
  puVar1[2] = local_10;
  puVar1 = *(undefined4 **)(param_1 + 0x1b8);
  *puVar1 = 0;
  puVar1[1] = param_7;
  if (param_5 == 0) {
    **(undefined4 **)(param_1 + 0x1b4) = 0xffffffff;
    FUN_100227d0();
    return;
  }
  FUN_100e0fc0(param_5);
  FUN_100227d0();
  return;
}



void FUN_101bc810(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_101bc680(*(int *)(param_1 + 4),param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}



void FUN_101bc850(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"effects/muzzleflash1",param_1,param_2,0);
  FUN_10145c20(1,"effects/muzzleflash2",param_1,param_2,0);
  FUN_10145c20(1,"effects/muzzleflash3",param_1,param_2,0);
  FUN_10145c20(1,"effects/muzzleflash4",param_1,param_2,0);
  return;
}



void FUN_101bc8b0(undefined4 *param_1)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [32];
  
  local_2c = *param_1;
  local_28 = param_1[1];
  local_24 = param_1[2];
  FUN_101a2600();
  FUN_1015ea50(local_20,0,"FX_RicochetSound.Ricochet",&local_2c,0,0);
  FUN_101a22e0();
  return;
}



undefined4 FUN_101bc910(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int unaff_ESI;
  int *unaff_retaddr;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 local_c [12];
  
  if ((param_1 == (undefined4 *)0xffffffff) || (param_2 < 1)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = DAT_105ebd0c;
      param_3[1] = DAT_105ebd10;
      param_3[2] = DAT_105ebd14;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
      param_4[1] = 0;
      param_4[2] = 0;
    }
  }
  else {
    piVar1 = (int *)FUN_100ac9a0(param_1);
    if (piVar1 != (int *)0x0) {
      puVar2 = local_c;
      (**(code **)(*piVar1 + 0x88))(param_2);
      if (unaff_retaddr != (int *)0x0) {
        *unaff_retaddr = (int)&local_18;
        unaff_retaddr[1] = (int)puVar2;
        unaff_retaddr[2] = unaff_ESI;
      }
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = local_18;
        param_1[1] = uStack_14;
        param_1[2] = uStack_10;
      }
      return 1;
    }
  }
  return 0;
}



undefined4 * FUN_101bcac0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(0x138);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_101310f0(param_3);
  *puVar1 = &PTR_FUN_10418f14;
  puVar1[0x4c] = 0xffffffff;
  puVar1[0x42] = 0;
  puVar1[0x43] = 0;
  puVar1[0x4c] = param_1;
  puVar1[0x4d] = param_2;
  return puVar1;
}



void __fastcall FUN_101bcb20(int param_1)

{
  float fVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  int iStack_3c;
  float local_30;
  float fStack_2c;
  float fStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 auStack_18 [6];
  
  local_20 = *(undefined4 *)(param_1 + 0xe4);
  local_24 = *(undefined4 *)(param_1 + 0xe0);
  local_1c = *(undefined4 *)(param_1 + 0xe8);
  piVar4 = (int *)FUN_100ac9a0(*(undefined4 *)(param_1 + 0x130));
  if ((piVar4 != (int *)0x0) && (*(int *)(param_1 + 0x134) != 0)) {
    (**(code **)(*piVar4 + 0x88))(*(int *)(param_1 + 0x134),&local_24,&local_30);
    FUN_10131520(&local_24);
  }
  iVar5 = RandomInt(1,2);
  iStack_3c = 0;
  if (0 < iVar5) {
    do {
      iVar6 = FUN_101310b0(0x3c,DAT_1059a8d8,&local_24);
      if (iVar6 == 0) break;
      *(undefined4 *)(iVar6 + 0x2c) = 0;
      fVar9 = (float10)RandomFloat(0x3f000000,0x3f800000);
      *(float *)(iVar6 + 0x28) = (float)fVar9;
      FUN_1005dd10(0xbdcccccd,0x3dcccccd);
      local_30 = *(float *)(param_1 + 0x114) + local_30;
      fStack_2c = *(float *)(param_1 + 0x118) + fStack_2c;
      fStack_28 = *(float *)(param_1 + 0x11c) + fStack_28;
      FUN_1034a2e0(&local_30);
      fVar9 = (float10)RandomFloat(0x43200000,0x44200000);
      fVar10 = (float10)local_30;
      iVar8 = 0;
      local_30 = (float)(fVar10 * fVar9);
      fStack_2c = (float)((float10)fStack_2c * fVar9);
      fStack_28 = (float)((float10)fStack_28 * fVar9);
      *(float *)(iVar6 + 0x18) = (float)(fVar10 * fVar9);
      *(float *)(iVar6 + 0x1c) = fStack_2c;
      *(float *)(iVar6 + 0x20) = fStack_28;
      do {
        uVar7 = FUN_10362b70();
        auStack_18[iVar8 * 2] = uVar7;
        uVar7 = FUN_10362b70();
        auStack_18[iVar8 * 2 + 1] = uVar7;
        iVar8 = iVar8 + 1;
      } while (iVar8 < 3);
      uVar2 = (**(code **)(*DAT_1054ca48 + 8))(auStack_18[0],auStack_18[1]);
      *(undefined1 *)(iVar6 + 0x30) = uVar2;
      uVar2 = (**(code **)(*DAT_1054ca48 + 8))(auStack_18[0],auStack_18[1]);
      *(undefined1 *)(iVar6 + 0x31) = uVar2;
      uVar2 = (**(code **)(*DAT_1054ca48 + 8))(auStack_18[0],auStack_18[1]);
      *(undefined1 *)(iVar6 + 0x32) = uVar2;
      fVar1 = *(float *)(param_1 + 300);
      *(undefined1 *)(iVar6 + 0x34) = 0;
      *(char *)(iVar6 + 0x33) = (char)(int)ROUND(fVar1);
      cVar3 = RandomInt(0x32,0x3c);
      *(char *)(iVar6 + 0x35) = cVar3;
      *(char *)(iVar6 + 0x36) = cVar3 * '\x03';
      fVar9 = (float10)RandomFloat(0,0x43b40000);
      *(float *)(iVar6 + 0x24) = (float)fVar9;
      fVar9 = (float10)RandomFloat(0xc0800000,0x40800000);
      *(float *)(iVar6 + 0x38) = (float)fVar9;
      iStack_3c = iStack_3c + 1;
    } while (iStack_3c < iVar5);
  }
  *(float *)(param_1 + 0x10c) = *(float *)(PTR_DAT_10503500 + 0xc) + *(float *)(param_1 + 0x110);
  return;
}



void __thiscall FUN_101bcdf0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar1 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar1 + 4);
    while( true ) {
      if ((*(float *)(PTR_DAT_10503500 + 0xc) < *(float *)(param_1 + 0x108)) &&
         (*(float *)(param_1 + 0x10c) <= *(float *)(PTR_DAT_10503500 + 0xc))) {
        FUN_101bcb20();
      }
      if (*(int *)(param_2 + 0x10) == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(*(int *)(param_2 + 0x10) + 4);
    }
  }
  FUN_10131330(param_2);
  return;
}



undefined4 __thiscall FUN_101bcf00(undefined4 param_1,byte param_2)

{
  FUN_100ed2f0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101bcf20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  float local_10;
  undefined1 local_c [12];
  
  FUN_1034ac10(param_2,local_c);
  local_10 = 100.0;
  iVar1 = 5;
  do {
    FUN_100c38f0(param_1,local_c,local_10,0x42000000,local_10 * 0.3,0x40a00000,0x3e99999a,
                 "effects/bluespark");
    local_10 = local_10 * 1.5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



void FUN_101bd0a0(float *param_1,undefined4 param_2,undefined1 *param_3)

{
  float10 fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_EDI;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  float *pfVar6;
  float fVar7;
  undefined1 uStack_2c;
  int local_28;
  int iStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_MuzzleEffect",0,
             "Particle/Effect_Rendering",false,4);
  FUN_10131740(&local_28,"MuzzleFlash");
  FUN_10131520(param_1);
  FUN_1034ac10(param_2,&local_18);
  (**(code **)(*DAT_1054ca48 + 4))((float)param_3 - 0.25,(float)param_3 + 0.25);
  local_28 = 1;
  fVar7 = 1.54143e-44;
  do {
    pfVar6 = &fStack_14;
    fVar2 = (float)local_28 * (float)param_1 + (float)local_28 * (float)param_1;
    fStack_14 = *param_1 + fStack_20 * fVar2;
    fStack_10 = fStack_1c * fVar2 + param_1[1];
    fStack_c = local_18 * fVar2 + param_1[2];
    uVar3 = (**(code **)(*DAT_1054ca48 + 8))(1,4,pfVar6);
    uVar3 = FUN_100a85f0("effects/muzzleflash%d",uVar3);
    uVar3 = FUN_10130ea0(uVar3);
    iVar4 = FUN_101310b0(0x3c,uVar3,pfVar6);
    if (iVar4 == 0) break;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x28) = 0x3dcccccd;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    if (param_3 == (undefined1 *)0x0) {
      *(undefined1 *)(iVar4 + 0x30) = 0xff;
      *(undefined1 *)(iVar4 + 0x31) = 0xff;
      *(undefined1 *)(iVar4 + 0x32) = 0xff;
    }
    else {
      *(undefined1 *)(iVar4 + 0x30) = *param_3;
      *(undefined1 *)(iVar4 + 0x31) = param_3[1];
      *(undefined1 *)(iVar4 + 0x32) = param_3[2];
    }
    *(undefined1 *)(iVar4 + 0x33) = 0xff;
    *(undefined1 *)(iVar4 + 0x34) = 0x80;
    fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40c00000,0x41100000);
    fVar1 = (float10)unaff_EDI;
    unaff_EDI = CONCAT22((short)((uint)unaff_EDI >> 0x10),in_FPUControlWord);
    uStack_2c = (undefined1)(int)ROUND(fVar5 * fVar1 * (float10)0.11111111 * (float10)fVar7);
    *(undefined1 *)(iVar4 + 0x35) = uStack_2c;
    *(undefined1 *)(iVar4 + 0x36) = uStack_2c;
    iStack_24 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
    local_28 = local_28 + 1;
    fVar7 = (float)((int)fVar7 + -1);
    *(float *)(iVar4 + 0x24) = (float)iStack_24;
    *(undefined4 *)(iVar4 + 0x38) = 0;
  } while (3 < (int)fVar7);
  if (unaff_EBX != 0) {
    FUN_101314b0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101bd2e0(float param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 char param_5)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  float unaff_EBX;
  int iVar11;
  undefined2 in_FPUControlWord;
  float10 fVar12;
  float10 fVar13;
  int unaff_retaddr;
  float *pfVar14;
  int local_34;
  float fStack_30;
  int iStack_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_MuzzleEffect",0,
             "Particle/Effect_Rendering",false,4);
  FUN_1012f6a0(&local_34,"MuzzleFlash",param_2,param_3,0);
  if (local_34 != 0) {
    local_24 = param_1 * 16.0;
    local_18 = -local_24;
    local_14 = -local_24;
    local_10 = -local_24;
    local_20 = local_24;
    local_1c = local_24;
    FUN_1012a290(&local_18,&local_24,1);
    fVar12 = (float10)(**(code **)(*DAT_1054ca48 + 4))(param_1 - 0.25,param_1 + 0.25);
    fStack_30 = (float)fVar12;
    if ((float10)0.5 <= fVar12) {
      if ((float10)8.0 < fVar12) {
        fStack_30 = (float)(float10)8.0;
      }
    }
    else {
      fStack_30 = (float)(float10)0.5;
    }
    iVar11 = 0xb;
    iStack_2c = 1;
    do {
      pfVar14 = &fStack_c;
      fStack_c = (float)iStack_2c * param_1 + (float)iStack_2c * param_1;
      fStack_8 = fStack_c * 0.0;
      fStack_4 = fStack_8;
      iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,3,pfVar14);
      iVar4 = FUN_101310b0(0x3c,(&DAT_1059a8e8)[iVar4],pfVar14);
      if (iVar4 == 0) goto LAB_101bd8cf;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      if (param_5 == '\0') {
        uVar7 = 0x3dcccccd;
      }
      else {
        uVar7 = 0x38d1b717;
      }
      *(undefined4 *)(iVar4 + 0x28) = uVar7;
      *(undefined4 *)(iVar4 + 0x18) = 0;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      if (param_4 == (undefined1 *)0x0) {
        *(undefined1 *)(iVar4 + 0x30) = 0xff;
        *(undefined1 *)(iVar4 + 0x31) = 0xff;
        *(undefined1 *)(iVar4 + 0x32) = 0xff;
      }
      else {
        *(undefined1 *)(iVar4 + 0x30) = *param_4;
        *(undefined1 *)(iVar4 + 0x31) = param_4[1];
        *(undefined1 *)(iVar4 + 0x32) = param_4[2];
      }
      *(undefined1 *)(iVar4 + 0x33) = 0xff;
      *(undefined1 *)(iVar4 + 0x34) = 0x80;
      fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40c00000,0x41100000);
      fVar12 = (float10)unaff_retaddr;
      unaff_retaddr = CONCAT22((short)((uint)unaff_retaddr >> 0x10),in_FPUControlWord);
      fStack_30 = (float)(int)ROUND(fVar13 * fVar12 * (float10)0.11111111 * (float10)unaff_EBX);
      *(undefined1 *)(iVar4 + 0x35) = fStack_30._0_1_;
      *(undefined1 *)(iVar4 + 0x36) = fStack_30._0_1_;
      iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      iStack_2c = iStack_2c + 1;
      iVar11 = iVar11 + -1;
      *(float *)(iVar4 + 0x24) = (float)iVar5;
      *(undefined4 *)(iVar4 + 0x38) = 0;
    } while (3 < iVar11);
    cVar2 = FUN_1027a840();
    if ((cVar2 != '\0') && (cVar2 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))(), cVar2 != '\0')
       ) {
      iVar11 = FUN_100ac9d0(param_2);
      if (iVar11 != 0) {
        (**(code **)(*(int *)(iVar11 + 4) + 0x9c))();
      }
      iVar5 = local_34;
      iVar6 = FUN_1012ead0();
      iVar4 = *(int *)(iVar6 + 0x108);
      *(int *)(iVar6 + 0x108) = iVar4 + 1;
      *(int *)(iVar5 + 0xf4) = iVar4;
      iVar5 = FUN_102de0e0(0x24);
      if (iVar5 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_102de100("OldParticleSystem_Create");
      }
      FUN_102dee10(&DAT_103ca170,"FX_MuzzleEffectAttached");
      FUN_102def10(&DAT_103cd854,iVar4);
      FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
      FUN_102de890("DmeSpriteEmitter",1);
      FUN_102def10("count",9);
      FUN_102def80("duration",0);
      FUN_102dee10("material","effects/muzzleflash2");
      FUN_102def10("active",1);
      FUN_102de890("initializers",1);
      FUN_102de890("DmeLinearAttachedPositionInitializer",1);
      uVar8 = (**(code **)(*(int *)(iVar11 + 8) + 0x24))();
      FUN_102defa0("entindex",uVar8);
      FUN_102def10("attachmentIndex",param_3);
      FUN_102def80("linearOffsetX",param_1 + param_1);
      FUN_102de890("DmeRandomLifetimeInitializer",1);
      if (param_5 == '\0') {
        uVar8 = 0x3dcccccd;
      }
      else {
        uVar8 = 0x3d2aaaab;
      }
      FUN_102def80("minLifetime",uVar8);
      if (param_5 == '\0') {
        uVar8 = 0x3dcccccd;
      }
      else {
        uVar8 = 0x3d2aaaab;
      }
      FUN_102def80("maxLifetime",uVar8);
      FUN_102de890("DmeConstantVelocityInitializer",1);
      FUN_102def80("velocityX",0);
      FUN_102def80("velocityY",0);
      FUN_102def80("velocityZ",0);
      FUN_102de890("DmeRandomRollInitializer",1);
      FUN_102def80("minRoll",0);
      FUN_102def80("maxRoll",0x43b40000);
      FUN_102de890("DmeRandomRollSpeedInitializer",1);
      FUN_102def80("minRollSpeed",0);
      FUN_102def80("maxRollSpeed",0);
      FUN_102de890("DmeRandomInterpolatedColorInitializer",1);
      if (param_4 == (undefined1 *)0x0) {
        uVar10 = 0xff;
        uVar9 = 0xff;
        uVar3 = 0xff;
      }
      else {
        uVar10 = param_4[2];
        uVar9 = param_4[1];
        uVar3 = *param_4;
      }
      param_3 = CONCAT13(0xff,CONCAT12(uVar10,CONCAT11(uVar9,uVar3)));
      FUN_102dede0("color1",param_3);
      FUN_102dede0("color2",param_3);
      FUN_102de890("DmeRandomAlphaInitializer",1);
      FUN_102def10("minStartAlpha",0xff);
      FUN_102def10("maxStartAlpha",0xff);
      FUN_102def10("minEndAlpha",0x80);
      FUN_102def10("maxEndAlpha",0x80);
      FUN_102de890("DmeMuzzleFlashSizeInitializer",1);
      fVar1 = fStack_30 * 0.11111111;
      FUN_102def80("indexedBase",fVar1 * 4.0);
      FUN_102def80("indexedDelta",fVar1);
      FUN_102def80("minRandomFactor",0x40c00000);
      FUN_102def80("maxRandomFactor",0x41100000);
      FUN_1027a980(0,uVar7);
      FUN_102df1f0();
    }
LAB_101bd8cf:
    if (local_34 != 0) {
      FUN_101314b0();
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101bd8f0(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_GunshipImpact",0,
             "Particle/Effect_Rendering",false,4);
  puVar1 = (undefined4 *)FUN_10001090(0xd8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100ec000();
    *puVar1 = &PTR_FUN_10418f64;
    puVar1[0x29] = 0;
    puVar1[1] = *param_1 + *param_2;
    puVar1[2] = param_1[1] + param_2[1];
    puVar1[3] = param_1[2] + param_2[2];
    puVar1[0x22] = 1;
    puVar1[0x2a] = param_3;
    puVar1[0x2b] = param_4;
    puVar1[0x2c] = param_5;
    puVar1[0xd] = 0x3c23d70a;
    puVar1[0xe] = 0x3c23d70a;
    FUN_100ed410();
  }
                    // WARNING: Could not recover jumptable at 0x101bd998. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101bd9a0(undefined4 *param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x3f800000;
  FUN_101bd8f0(&local_c,&local_18,0x42c80000,0,0x43480000);
  return;
}



void FUN_101bda90(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  undefined4 *puVar5;
  int local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_GunshipMuzzleEffect",0,
             "Particle/Effect_Rendering",false,4);
  FUN_10131740(local_20,"MuzzleFlash");
  FUN_10131520(param_1);
  FUN_1034ac10(param_2,local_c);
  local_18 = *param_1;
  local_14 = param_1[1];
  puVar5 = &local_18;
  local_10 = param_1[2];
  uVar1 = FUN_10130ea0("effects/gunshipmuzzle");
  iVar2 = FUN_101310b0(0x3c,uVar1,puVar5);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x28) = 0x3e19999a;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    fVar4 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42200000,0x42480000);
    *(char *)(iVar2 + 0x35) = (char)(int)ROUND(fVar4);
    *(char *)(iVar2 + 0x36) = (char)(int)ROUND(fVar4);
    iVar3 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
    *(undefined1 *)(iVar2 + 0x30) = 0xff;
    *(undefined1 *)(iVar2 + 0x31) = 0xff;
    *(undefined1 *)(iVar2 + 0x32) = 0xff;
    *(undefined1 *)(iVar2 + 0x33) = 0xff;
    *(undefined1 *)(iVar2 + 0x34) = 0xff;
    *(float *)(iVar2 + 0x24) = (float)iVar3;
    *(undefined4 *)(iVar2 + 0x38) = 0x3e19999a;
  }
  if (local_20[0] != 0) {
    FUN_101314b0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101bdbe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_101bcac0(param_3,param_4,"FX_Smoke");
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_10130e40();
    iVar2 = iVar1;
  }
  FUN_10131520(param_1);
  *(float *)(iVar2 + 0x108) = *(float *)(PTR_DAT_10503500 + 0xc) + param_5;
  FUN_1034ac10(param_2,iVar2 + 0x114);
  *(undefined4 *)(iVar2 + 0x120) = *param_6;
  *(undefined4 *)(iVar2 + 0x124) = param_6[1];
  *(undefined4 *)(iVar2 + 0x128) = param_6[2];
  *(undefined4 *)(iVar2 + 300) = param_6[3];
  *(undefined4 *)(iVar2 + 0x110) = 0x3cf5c28f;
  FUN_101bcb20();
  FUN_101314b0();
  return;
}



void FUN_101bdc90(undefined4 *param_1)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_1c = *param_1;
  local_10 = 0x42480000;
  local_18 = param_1[1];
  local_c = 0x42480000;
  local_8 = 0x42480000;
  local_14 = param_1[2];
  local_4 = 0x437f0000;
  local_24 = param_1[10];
  local_28 = param_1[9];
  local_20 = param_1[0xb];
  FUN_101bdbe0(&local_1c,&local_28,param_1[0xd],param_1[0x11],0x42c80000,&local_10);
  return;
}



void FUN_101bdd10(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  float unaff_EBP;
  float unaff_ESI;
  float10 fVar13;
  undefined1 auStack_10a [2];
  float fStack_108;
  int *piStack_104;
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [4];
  int *piStack_f0;
  float fStack_ec;
  int *piStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  char *pcStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  char *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  char *local_bc;
  float local_b8;
  char *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [12];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_3c;
  int *piStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  local_d0 = DAT_105ebd0c;
  local_cc = DAT_105ebd10;
  local_c8 = DAT_105ebd14;
  local_bc = DAT_105ebd14;
  local_c4 = DAT_105ebd0c;
  local_70 = 0xffffffff;
  local_ac = 0;
  local_c0 = DAT_105ebd10;
  local_b8 = -NAN;
  local_b0 = 0xffffffff;
  local_a8 = 8.0;
  local_74 = 1;
  local_6c = 0;
  local_a4 = 0.01;
  local_e4 = 9;
  local_b4 = "sprites/lgtning.vmt";
  fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40400000,0x40c00000);
  local_a8 = (float)fVar13;
  local_a4 = 0.0;
  fStack_a0 = 0.0;
  piVar8 = (int *)(**(code **)(*DAT_1054ca48 + 8))(0x10,0x20);
  local_a4 = (float)(int)piVar8;
  local_e4 = uStack_4;
  fStack_a0 = 255.0;
  uStack_98 = 0;
  uStack_80 = 0x20;
  fStack_9c = 32.0;
  uStack_84 = 1;
  uStack_7c = 0x400;
  uStack_94 = 0x41f00000;
  piStack_f0 = piStack_c;
  fStack_ec = fStack_8;
  piStack_e8 = piStack_c;
  fStack_90 = *param_1 * 255.0;
  fStack_8c = param_1[1] * 255.0;
  fStack_88 = param_1[2] * 255.0;
  (**(code **)(*(int *)PTR_PTR_1050f3e8 + 0x28))(auStack_f4);
  FUN_1005dd10(0xbf800000,0x3f800000);
  piStack_104 = piVar8;
  fStack_100 = unaff_ESI;
  fStack_fc = unaff_EBP;
  FUN_1034a2e0(&piStack_104);
  fVar5 = (float)piStack_104 * 100.0;
  fVar6 = fStack_100 * 100.0;
  fVar7 = fStack_fc * 100.0;
  pfVar9 = (float *)(**(code **)(*piStack_c + 0x110))();
  fVar1 = *pfVar9;
  fVar2 = pfVar9[1];
  fStack_108 = pfVar9[2] + fVar7;
  uVar10 = (**(code **)(*piStack_c + 0x110))(auStack_10a + -6,0x400b,piStack_c,0,auStack_68);
  FUN_1001aee0(uVar10);
  if (fStack_3c < 1.0) {
    local_e4 = DAT_105ebd0c;
    uStack_f8 = 9;
    uStack_e0 = DAT_105ebd10;
    local_c8 = "sprites/lgtning.vmt";
    pcStack_dc = DAT_105ebd14;
    uStack_d8 = uStack_5c;
    uStack_d4 = uStack_58;
    local_d0 = uStack_54;
    local_bc = (char *)0x41000000;
    local_b8 = 0.05;
    fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x40c00000);
    local_bc = (char *)(float)fVar13;
    local_b8 = 0.0;
    local_b4 = (char *)0x0;
    iVar11 = (**(code **)(*DAT_1054ca48 + 8))(0x10,0x20);
    local_b8 = (float)iVar11;
    local_ac = 0;
    uStack_94 = 0x20;
    uStack_98 = CONCAT31(uStack_98._1_3_,1);
    fStack_fc = 0.0;
    local_b4 = (char *)0x437f0000;
    piStack_104 = piStack_c;
    fStack_100 = fStack_8;
    local_b0 = 0x42000000;
    local_a8 = 30.0;
    local_a4 = *param_1 * 255.0;
    fStack_a0 = param_1[1] * 255.0;
    fStack_9c = param_1[2] * 255.0;
    (**(code **)(*(int *)PTR_PTR_1050f3e8 + 0x28))(&fStack_108);
  }
  iVar11 = *DAT_1054ca14;
  iVar12 = (**(code **)(piStack_c[2] + 0x24))();
  iVar11 = (**(code **)(iVar11 + 0x14))(iVar12 + 0x10000000);
  FUN_1005dd10(0xc2000000,0x42000000);
  pfVar9 = (float *)(**(code **)(*piStack_c + 0x110))();
  fVar3 = pfVar9[1];
  fVar4 = pfVar9[2];
  *(float *)(iVar11 + 4) = *pfVar9 + fVar7;
  *(float *)(iVar11 + 8) = fVar3 + fVar1 + fVar5;
  *(float *)(iVar11 + 0xc) = fVar4 + fVar2 + fVar6;
  *(undefined1 *)(iVar11 + 0x14) = 0xeb;
  *(undefined1 *)(iVar11 + 0x15) = 0xeb;
  *(undefined1 *)(iVar11 + 0x16) = 0xff;
  *(undefined1 *)(iVar11 + 0x17) = 4;
  iVar12 = (**(code **)(*DAT_1054ca48 + 8))(0x20,0x80);
  *(float *)(iVar11 + 0x10) = (float)iVar12;
  *(float *)(iVar11 + 0x1c) = (float)iVar12 * 10.0;
  *(float *)(iVar11 + 0x18) = *(float *)(PTR_DAT_10503500 + 0xc) + 0.1;
  return;
}



int * FUN_101be2e0(int *param_1,undefined4 param_2,undefined4 *param_3,float param_4,int param_5,
                  undefined4 param_6,undefined1 *param_7,undefined1 param_8,undefined4 param_9,
                  undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_Smoke",0,"Particle/Effect_Rendering",false
             ,4);
  FUN_10131740(&local_8,"FX_Smoke");
  FUN_10131520(param_2);
  iVar3 = 0;
  if (0 < param_5) {
    do {
      uVar1 = FUN_10130ea0(param_9);
      iVar2 = FUN_101310b0(0x3c,uVar1,param_2);
      if (iVar2 == 0) {
        *param_1 = 0;
        goto LAB_101be412;
      }
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x28) = param_6;
      *(undefined4 *)(iVar2 + 0x18) = *param_3;
      *(undefined4 *)(iVar2 + 0x1c) = param_3[1];
      *(undefined4 *)(iVar2 + 0x20) = param_3[2];
      *(undefined1 *)(iVar2 + 0x30) = *param_7;
      *(undefined1 *)(iVar2 + 0x31) = param_7[1];
      *(undefined1 *)(iVar2 + 0x32) = param_7[2];
      *(undefined1 *)(iVar2 + 0x33) = param_8;
      *(undefined1 *)(iVar2 + 0x34) = 0;
      local_4 = (int)ROUND(param_4);
      *(char *)(iVar2 + 0x35) = (char)local_4;
      *(char *)(iVar2 + 0x36) = (char)local_4 * '\x02';
      *(undefined4 *)(iVar2 + 0x24) = param_10;
      *(undefined4 *)(iVar2 + 0x38) = param_11;
    } while (iVar3 < param_5);
  }
  iVar3 = local_8;
  *param_1 = 0;
  if (local_8 != 0) {
    FUN_10130e40();
    if (*param_1 != 0) {
      FUN_101314b0();
    }
    *param_1 = iVar3;
LAB_101be412:
    if (local_8 != 0) {
      FUN_101314b0();
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return param_1;
}



void FUN_101be450(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  int local_28;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_Smoke",0,"Particle/Effect_Rendering",false
             ,4);
  if (0 < param_4) {
    local_28 = param_4;
    do {
      FUN_1034ac10(param_2,&local_c);
      iVar1 = FUN_10156810();
      local_18 = (float)iVar1 * 3.051851e-05 - 0.5;
      iVar1 = FUN_10156810();
      local_14 = (float)iVar1 * 3.051851e-05 - 0.5;
      iVar1 = FUN_10156810();
      local_18 = local_18 + local_c;
      local_14 = local_14 + local_8;
      local_10 = ((float)iVar1 * 3.051851e-05 - 0.5) + local_4;
      FUN_1034a2e0(&local_18);
      uVar10 = 0x41800000;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41800000,0x42000000);
      fStack_1c = (float)((float10)fStack_1c * fVar5);
      local_18 = (float)(fVar5 * (float10)local_18);
      uVar8 = 0x40800000;
      fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40800000,0x41800000);
      fStack_20 = (float)(fVar6 + (float10)(float)((float10)fStack_20 * fVar5));
      if (param_5 == 0) {
        (**(code **)(*DAT_1054ca48 + 8))(0x40,0xa4);
      }
      iVar1 = param_6;
      if (param_6 == -1) {
        iVar1 = (**(code **)(*DAT_1054ca48 + 8))(10,0x19);
      }
      uVar7 = 8;
      uVar2 = (**(code **)(*DAT_1054ca48 + 8))(4,8);
      uVar3 = FUN_10362b70();
      iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      fVar9 = (float)iVar4;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc0800000,0x40800000);
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                 (0x3f000000,0x3f800000,&local_18,iVar1,"particle/white",uVar7,
                                  (float)fVar5);
      FUN_101be2e0(&fStack_1c,param_1,&local_18,(float)(int)fStack_20,1,(float)fVar5,uVar7,uVar8,
                   fVar9,uVar10,uVar2,uVar3);
      if (fStack_1c != 0.0) {
        FUN_101314b0();
      }
      local_28 = local_28 + -1;
    } while (local_28 != 0);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101be6d0(undefined4 param_1,float *param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  float10 fVar3;
  float10 fVar4;
  undefined4 uStack_20;
  float fStack_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_Scent",0,"Particle/Effect_Rendering",false
             ,4);
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  FUN_1034a2e0();
  if (0 < param_3) {
    do {
      local_18 = local_c;
      local_14 = local_8;
      local_10 = local_4;
      FUN_1034a2e0();
      fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42000000);
      fStack_1c = (float)((float10)fStack_1c * fVar3);
      local_18 = (float)(fVar3 * (float10)local_18);
      fVar4 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40800000,0x41800000);
      uStack_20 = (float)(fVar4 + (float10)(float)((float10)uStack_20 * fVar3));
      uVar1 = (**(code **)(*DAT_1054ca48 + 8))(0xdc,0xf0);
      local_10 = (float)CONCAT31(local_10._1_3_,uVar1);
      uVar2 = (**(code **)(*DAT_1054ca48 + 8))(10,0x19);
      (**(code **)(*DAT_1054ca48 + 8))(4,6);
      (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc0800000,0x40800000);
      fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                 (0x3f000000,0x3f800000,(int)register0x00000010 + -0x30,uVar2,
                                  "particle/white",unaff_EDI,(float)fVar3);
      FUN_101be2e0(&fStack_1c,param_1,&local_18,(float)(int)uStack_20,1,(float)fVar3);
      if (fStack_1c != 0.0) {
        FUN_101314b0();
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_101be900(int param_1)

{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x34))();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



undefined4 * __thiscall
FUN_101be940(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  undefined4 *unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 in_stack_00000024;
  undefined4 *puVar2;
  
  FUN_100c36f0(param_2);
  *param_1 = &PTR_FUN_104190f8;
  if (DAT_105c5e94 != (int *)0x0) {
    puVar2 = (undefined4 *)0x0;
    piVar1 = (int *)(**(code **)(*DAT_105c5e94 + 0x118))
                              (in_stack_00000024,"ClientEffect textures",1);
    param_1[3] = piVar1;
    (**(code **)(*piVar1 + 0x30))();
    param_1[5] = *puVar2;
    param_1[6] = puVar2[1];
    param_1[7] = puVar2[2];
    param_1[8] = *unaff_ESI;
    param_1[9] = unaff_ESI[1];
    param_1[10] = unaff_ESI[2];
    param_1[0xb] = unaff_retaddr;
    param_1[0xd] = param_3;
    param_1[0xe] = param_4;
    param_1[4] = param_5;
    param_1[0xc] = 0;
    param_1[0xf] = param_2;
  }
  return param_1;
}



undefined4 * __thiscall FUN_101be9e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104190f8;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0x34))();
    param_1[3] = 0;
  }
  FUN_100c3710();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101bf5d0(int param_1)

{
  if (*(int **)(param_1 + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x54) + 0x34))();
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  return;
}



void __thiscall FUN_101bf5f0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}



undefined4 * __thiscall FUN_101bf6d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100c36f0(param_2);
  *param_1 = &PTR_FUN_10419124;
  FUN_101bf5f0(param_3);
  param_1[0x14] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_101bf700(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10419124;
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 0x34))();
    param_1[0x15] = 0;
  }
  FUN_100c3710();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_101bfc20(undefined4 *param_1,undefined4 param_2)

{
  FUN_101310f0(param_2);
  *param_1 = &PTR_FUN_104191bc;
  FUN_10126830();
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  return param_1;
}



void __thiscall
FUN_101bfc60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,char param_10)

{
  if (param_10 == '\0') {
    *(uint *)(param_1 + 0x17c) = *(uint *)(param_1 + 0x17c) | param_9 | 2;
  }
  else {
    *(uint *)(param_1 + 0x17c) = *(uint *)(param_1 + 0x17c) | param_9;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x10))
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



void __thiscall FUN_101bfe30(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float local_60;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar6 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar6;
  if (iVar6 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar6 + 8);
    iVar6 = *(int *)(param_2 + 0x2024);
    while (iVar6 != 0) {
      local_60 = (1.0 - *(float *)(iVar6 + 0x2c) / *(float *)(iVar6 + 0x28)) *
                 *(float *)(iVar6 + 0x30);
      if (local_60 < 0.01) {
        local_60 = 0.01;
      }
      iVar5 = FUN_1012ead0();
      local_3c = *(float *)(iVar6 + 0xc) * *(float *)(iVar5 + 0x60) +
                 *(float *)(iVar5 + 100) * *(float *)(iVar6 + 0x10) +
                 *(float *)(iVar5 + 0x68) * *(float *)(iVar6 + 0x14) + *(float *)(iVar5 + 0x6c);
      local_38 = *(float *)(iVar5 + 0x74) * *(float *)(iVar6 + 0x10) +
                 *(float *)(iVar5 + 0x78) * *(float *)(iVar6 + 0x14) +
                 *(float *)(iVar5 + 0x70) * *(float *)(iVar6 + 0xc) + *(float *)(iVar5 + 0x7c);
      fVar3 = *(float *)(iVar5 + 0x84) * *(float *)(iVar6 + 0x10) +
              *(float *)(iVar5 + 0x88) * *(float *)(iVar6 + 0x14) +
              *(float *)(iVar5 + 0x80) * *(float *)(iVar6 + 0xc) + *(float *)(iVar5 + 0x8c);
      local_34 = fVar3;
      iVar5 = FUN_1012ead0();
      FUN_1034eec0(iVar5 + 0x60,(float *)(iVar6 + 0x18),&local_54);
      fVar2 = 1.0;
      fVar1 = *(float *)(iVar6 + 0x2c);
      if ((NAN(fVar1) || fVar1 < 0.3 == (fVar1 == 0.3)) || ((*(byte *)(param_1 + 0x17c) & 8) == 0))
      {
        if ((*(byte *)(param_1 + 0x17c) & 4) != 0) {
          fVar2 = 1.0 - *(float *)(iVar6 + 0x2c) / *(float *)(iVar6 + 0x28);
        }
      }
      else {
        fVar2 = *(float *)(iVar6 + 0x2c);
      }
      local_30 = (float)*(byte *)(iVar6 + 0x24) * fVar2 * 0.003921569;
      local_2c = (float)*(byte *)(iVar6 + 0x25) * fVar2 * 0.003921569;
      local_28 = (float)*(byte *)(iVar6 + 0x26) * fVar2 * 0.003921569;
      local_24 = (float)*(byte *)(iVar6 + 0x27) * fVar2 * 0.003921569;
      fVar1 = *(float *)(iVar6 + 0x18) * local_60;
      fVar2 = *(float *)(iVar6 + 0x1c) * local_60;
      fVar4 = *(float *)(iVar6 + 0x20) * local_60;
      local_20 = SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar1 * fVar1);
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      fVar1 = local_20;
      if (*(float *)(iVar6 + 0x34) <= local_20) {
        fVar1 = *(float *)(iVar6 + 0x34);
      }
      local_48 = local_54 * local_60;
      local_44 = local_50 * local_60;
      local_40 = local_4c * local_60;
      FUN_101bc810(*(undefined4 *)(param_2 + 8),&local_3c,&local_48,fVar1,&local_30,0,0x3f800000);
      iVar6 = FUN_10071420(fVar3);
    }
  }
  return;
}



void __thiscall FUN_101c0080(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined1 local_54 [84];
  
  if ((*(byte *)(param_1 + 0x17c) & 2) == 0) {
    FUN_101265a0();
  }
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar4 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    while( true ) {
      fVar2 = *(float *)(param_2 + 8);
      pfVar1 = (float *)(iVar4 + 0x18);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))(iVar4 + 0xc,pfVar1,0,fVar2,local_54);
      if ((*(byte *)(param_1 + 0x17c) & 1) != 0) {
        fVar3 = 1.0 - *(float *)(param_1 + 0x180) * fVar2;
        if (fVar3 < 0.0) {
          fVar3 = 0.0;
        }
        *pfVar1 = *pfVar1 * fVar3;
        *(float *)(iVar4 + 0x1c) = *(float *)(iVar4 + 0x1c) * fVar3;
        *(float *)(iVar4 + 0x20) = fVar3 * *(float *)(iVar4 + 0x20);
      }
      fVar2 = *(float *)(iVar4 + 0x2c) + fVar2;
      *(float *)(iVar4 + 0x2c) = fVar2;
      if (*(float *)(iVar4 + 0x28) <= fVar2) {
        FUN_10129810(iVar4);
      }
      iVar4 = *(int *)(param_2 + 0x10);
      if (iVar4 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    }
  }
  return;
}



undefined4 FUN_101c0170(undefined4 *param_1,int param_2)

{
  float10 fVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  float10 fVar3;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined1 auStack_54 [44];
  float fStack_28;
  
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if (param_2 == 0) {
    uVar2 = FUN_10177260(uVar2,0x4081,0,0,auStack_54);
    FUN_1001aee0(param_1,uVar2);
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(1.0 < fStack_28) << 8 | (ushort)NAN(fStack_28) << 10 |
                     (ushort)(fStack_28 == 1.0) << 0xe);
    if (1.0 >= fStack_28 && (fStack_28 == 1.0) == 0) {
LAB_101c021d:
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else {
    uStack_70 = *param_1;
    uStack_58 = 1;
    uStack_6c = param_1[1];
    uStack_57 = 0;
    uStack_68 = param_1[2];
    uStack_64 = 0x40000000;
    uStack_60 = 0x3f800000;
    uStack_5c = 0x3d800000;
    fVar3 = (float10)FUN_10086ab0(&uStack_70,param_2);
    fVar1 = (float10)0.0;
    uVar2 = CONCAT22(extraout_var_00,
                     (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                     (ushort)(fVar3 == fVar1) << 0xe);
    if (fVar3 < fVar1 || (fVar3 == fVar1) != 0) goto LAB_101c021d;
  }
  return uVar2;
}



void FUN_101c0230(undefined4 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int unaff_EBP;
  int iVar10;
  char unaff_SI;
  float unaff_EDI;
  float10 fVar11;
  float10 fVar12;
  undefined4 uVar13;
  float local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uStack_2c;
  int iStack_24;
  float *pfStack_1c;
  
  iVar10 = 0;
  local_4c = 3.076736e-29;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_ElectricSpark",0,
             "Particle/Effect_Rendering",false,4);
  piVar4 = (int *)FUN_10001090();
  if (piVar4 == (int *)0x0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  FUN_101310f0();
  *piVar4 = (int)&PTR_FUN_104191bc;
  FUN_10126830();
  piVar4[0x60] = 0;
  piVar4[0x5f] = 0;
  FUN_10130e40();
  if (DAT_105a1eb0 == 0) {
    DAT_105a1eb0 = FUN_10130ea0();
  }
  fVar15 = 0.0;
  fVar14 = 1.4013e-45;
  local_4c = 800.0;
  local_50 = (undefined4 *)0x43960000;
  local_54 = 64.0;
  (**(code **)(*piVar4 + 0x48))(param_1,0,0);
  FUN_10131520(param_1);
  uVar13 = 0x40800000;
  (**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x40800000);
  local_4c = (float)(iStack_24 * iStack_24);
  iVar5 = FUN_10362b70();
  if (0 < iVar5) {
    do {
      iVar6 = FUN_101310b0(0x38,DAT_105a1eb0,param_1);
      if (iVar6 == 0) goto LAB_101c0a86;
      *(undefined4 *)(iVar6 + 0x2c) = 0;
      fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x40000000);
      *(float *)(iVar6 + 0x28) = (float)(fVar11 * (float10)(int)uStack_2c);
      FUN_1005dd10(0xbf800000,0x3f800000);
      fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3f800000);
      local_4c = (float)fVar11;
      if (uStack_2c != (float *)0x0) {
        fVar12 = (float10)2.0;
        local_54 = (float)((float10)*uStack_2c * fVar12 + (float10)local_54);
        local_50 = (undefined4 *)(float)((float10)(float)local_50 + (float10)uStack_2c[1] * fVar12);
        local_4c = (float)((float10)uStack_2c[2] * fVar12 + fVar11);
        FUN_1034a2e0(&local_54);
      }
      fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x40a00000);
      *(float *)(iVar6 + 0x34) = (float)fVar11;
      fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3ca3d70a,0x3d4ccccd);
      *(float *)(iVar6 + 0x30) = (float)(fVar11 * (float10)(int)fVar15);
      fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42800000,0x43960000);
      iVar10 = iVar10 + 1;
      *(float *)(iVar6 + 0x18) = (float)((float10)fVar14 * fVar11);
      *(float *)(iVar6 + 0x1c) = (float)((float10)fVar15 * fVar11);
      *(float *)(iVar6 + 0x20) = (float)((float10)unaff_EDI * fVar11);
      *(undefined1 *)(iVar6 + 0x24) = 0xff;
      *(undefined1 *)(iVar6 + 0x25) = 0xff;
      *(undefined1 *)(iVar6 + 0x26) = 0xff;
      *(undefined1 *)(iVar6 + 0x27) = 0xff;
    } while (iVar10 < iVar5);
  }
  puVar7 = (undefined4 *)FUN_10001090(0x184);
  local_50 = puVar7;
  if (puVar7 != (undefined4 *)0x0) {
    FUN_101310f0("FX_ElectricSpark 2");
    *puVar7 = &PTR_FUN_104191bc;
    FUN_10126830();
    puVar7[0x60] = 0;
    puVar7[0x5f] = 0;
    FUN_10130e40();
    FUN_10131520(param_1);
    puVar7[0x5c] = 0x43c80000;
    puVar7[0x5f] = puVar7[0x5f] | 1;
    iVar10 = (**(code **)(*DAT_1054ca48 + 8))(0x10,0x20);
    iVar10 = iVar10 * iStack_24;
    local_4c = 0.0;
    if (0 < iVar10) {
      do {
        iVar5 = FUN_101310b0(0x38,DAT_105a1eb0,param_1);
        if (iVar5 == 0) goto LAB_101c0a7d;
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        iVar6 = FUN_10156810();
        fVar14 = ((float)iVar6 * 3.051851e-05 + (float)iVar6 * 3.051851e-05) - 1.0;
        iVar6 = FUN_10156810();
        fVar15 = ((float)iVar6 * 3.051851e-05 + (float)iVar6 * 3.051851e-05) - 1.0;
        iVar6 = FUN_10156810();
        fVar16 = ((float)iVar6 * 3.051851e-05 + (float)iVar6 * 3.051851e-05) - 1.0;
        if (pfStack_1c != (float *)0x0) {
          fVar14 = *pfStack_1c + fVar14;
          fVar15 = pfStack_1c[1] + fVar15;
          fVar16 = fVar16 + pfStack_1c[2];
          FUN_1034a2e0((int)register0x00000010 + -0x44);
        }
        fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x40800000);
        *(float *)(iVar5 + 0x34) = (float)fVar11;
        fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3ca3d70a,0x3cf5c28f);
        *(float *)(iVar5 + 0x30) = (float)(fVar11 * (float10)unaff_EBP);
        fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3dcccccd,0x3e4ccccd);
        *(float *)(iVar5 + 0x28) = (float)(fVar11 * (float10)(int)fVar16);
        fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x43000000,0x43800000);
        local_4c = (float)((int)local_4c + 1);
        *(float *)(iVar5 + 0x18) = (float)((float10)fVar14 * fVar11);
        *(float *)(iVar5 + 0x1c) = (float)((float10)fVar15 * fVar11);
        *(float *)(iVar5 + 0x20) = (float)((float10)fVar16 * fVar11);
        *(undefined1 *)(iVar5 + 0x24) = 0xff;
        *(undefined1 *)(iVar5 + 0x25) = 0xff;
        *(undefined1 *)(iVar5 + 0x26) = 0xff;
        *(undefined1 *)(iVar5 + 0x27) = 0xff;
      } while ((int)local_4c < iVar10);
    }
    fVar14 = *(float *)(PTR_DAT_10503500 + 0xc) + 0.2;
    puVar8 = (undefined4 *)FUN_10001090(0x118);
    puVar7 = (undefined4 *)0x0;
    if (puVar8 != (undefined4 *)0x0) {
      FUN_101310f0("FX_ElectricSpark 3");
      *puVar8 = &PTR_FUN_1041916c;
      FUN_10131520(param_1);
      puVar8[0x44] = 0;
      *(undefined1 *)(puVar8 + 0x45) = 0;
      *(undefined1 *)((int)puVar8 + 0x115) = 0;
      puVar8[0x43] = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      puVar8[0x42] = fVar14;
      puVar7 = puVar8;
    }
    puVar8 = (undefined4 *)0x0;
    if (puVar7 != (undefined4 *)0x0) {
      FUN_10130e40();
      puVar8 = puVar7;
    }
    puVar7 = param_1;
    uVar9 = FUN_10130ea0("effects/yellowflare_noz");
    iVar10 = FUN_101310b0(0x3c,uVar9,puVar7);
    if (iVar10 != 0) {
      *(undefined4 *)(iVar10 + 0x2c) = 0;
      *(undefined4 *)(iVar10 + 0x28) = 0x3e4ccccd;
      *(undefined4 *)(iVar10 + 0x18) = 0;
      *(undefined4 *)(iVar10 + 0x1c) = 0;
      *(undefined4 *)(iVar10 + 0x20) = 0;
      *(undefined1 *)(iVar10 + 0x30) = 0xff;
      *(undefined1 *)(iVar10 + 0x31) = 0xff;
      *(undefined1 *)(iVar10 + 0x32) = 0xff;
      *(undefined1 *)(iVar10 + 0x33) = 0xff;
      *(undefined1 *)(iVar10 + 0x34) = 0xff;
      cVar1 = (**(code **)(*DAT_1054ca48 + 8))(4,8);
      *(char *)(iVar10 + 0x35) = cVar1 * (char)uStack_2c;
      *(undefined1 *)(iVar10 + 0x36) = 0;
      iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      *(float *)(iVar10 + 0x24) = (float)iVar5;
      *(undefined4 *)(iVar10 + 0x38) = 0;
      puVar7 = param_1;
      uVar9 = FUN_10130ea0("effects/yellowflare_noz");
      iVar10 = FUN_101310b0(0x3c,uVar9,puVar7);
      if (iVar10 != 0) {
        *(undefined4 *)(iVar10 + 0x2c) = 0;
        fVar14 = 4.48416e-44;
        *(undefined4 *)(iVar10 + 0x28) = 0x3e4ccccd;
        *(undefined4 *)(iVar10 + 0x18) = 0;
        *(undefined4 *)(iVar10 + 0x1c) = 0;
        *(undefined4 *)(iVar10 + 0x20) = 0;
        iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0x20,0x40);
        *(undefined1 *)(iVar10 + 0x34) = 0;
        local_50 = (undefined4 *)(int)ROUND((float10)iVar5);
        *(undefined1 *)(iVar10 + 0x30) = local_50._0_1_;
        *(undefined1 *)(iVar10 + 0x31) = local_50._0_1_;
        *(undefined1 *)(iVar10 + 0x32) = local_50._0_1_;
        *(undefined1 *)(iVar10 + 0x33) = local_50._0_1_;
        cVar1 = (**(code **)(*DAT_1054ca48 + 8))(0x20,0x40);
        *(undefined1 *)(iVar10 + 0x36) = 0;
        *(char *)(iVar10 + 0x35) = cVar1 * unaff_SI;
        iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
        *(float *)(iVar10 + 0x24) = (float)iVar5;
        fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf800000,0x3f800000);
        *(float *)(iVar10 + 0x38) = (float)fVar11;
        uVar9 = *param_1;
        fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc0800000,0x40800000);
        fVar14 = (float)(fVar11 + (float10)fVar14);
        (**(code **)(*DAT_1054ca48 + 4))(0xc0800000,0x40800000);
        iVar10 = FUN_101310b0(0x3c,DAT_1059a8dc,(int)register0x00000010 + -0x38);
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0x2c) = 0;
          *(undefined4 *)(iVar10 + 0x28) = 0x3f800000;
          *(undefined4 *)(iVar10 + 0x18) = 0;
          *(undefined4 *)(iVar10 + 0x1c) = 0;
          *(undefined4 *)(iVar10 + 0x20) = 0;
          *(undefined4 *)(iVar10 + 0x20) = 0x41800000;
          fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                      (0xc1800000,0x41800000,uVar9,uVar13,fVar14);
          *(float *)(iVar10 + 0x18) = (float)fVar11;
          fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1800000,0x41800000);
          *(float *)(iVar10 + 0x1c) = (float)fVar11;
          *(undefined1 *)(iVar10 + 0x30) = 0xff;
          *(undefined1 *)(iVar10 + 0x31) = 0xff;
          *(undefined1 *)(iVar10 + 0x32) = 200;
          uVar2 = (**(code **)(*DAT_1054ca48 + 8))(0x10,0x20);
          *(undefined1 *)(iVar10 + 0x33) = uVar2;
          *(undefined1 *)(iVar10 + 0x34) = 0;
          bVar3 = (**(code **)(*DAT_1054ca48 + 8))(4,8);
          *(byte *)(iVar10 + 0x35) = bVar3;
          *(char *)(iVar10 + 0x36) = (char)(int)ROUND((float)bVar3 * 4.0);
          iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
          *(float *)(iVar10 + 0x24) = (float)iVar5;
          fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc0000000,0x40000000);
          *(float *)(iVar10 + 0x38) = (float)fVar11;
        }
      }
    }
    if (puVar8 != (undefined4 *)0x0) {
      FUN_101314b0();
    }
LAB_101c0a7d:
    FUN_101314b0();
  }
LAB_101c0a86:
  FUN_101314b0();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101c0ac0(float *param_1,int param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  float unaff_EBP;
  float unaff_ESI;
  float10 fVar3;
  undefined4 *unaff_retaddr;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 uStack_98;
  float local_90;
  float local_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_6c;
  int *local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_44;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_MetalSpark",0,"Particle/Effect_Rendering",
             false,4);
  if (*(int *)(DAT_105a1eec + 0x30) == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  local_90 = *param_1 + *param_3;
  local_8c = param_3[1] + param_1[1];
  local_88 = param_3[2] + param_1[2];
  iVar1 = FUN_100da890();
  if (iVar1 == 0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  FUN_10130e40();
  FUN_10131520();
  *(uint *)(iVar1 + 0x17c) = *(uint *)(iVar1 + 0x17c) | 1;
  *(undefined4 *)(iVar1 + 0x180) = 0x41000000;
  *(undefined4 *)(iVar1 + 0x170) = 0x43c80000;
  *(undefined4 *)(iVar1 + 0x174) = 0x3e800000;
  local_6c = local_90 + 32.0;
  local_68 = (int *)(local_8c + 32.0);
  local_64 = local_88 + 32.0;
  local_60 = local_90 - 32.0;
  local_5c = local_8c - 32.0;
  local_58 = local_88 - 32.0;
  FUN_1012a290(&local_60);
  fVar8 = 1.12104e-44;
  iVar1 = (**(code **)(*DAT_1054ca48 + 8))();
  fVar4 = (float)(iVar1 * param_2 * 2);
  fVar9 = fVar4;
  if (DAT_105a1eb0 == 0) {
    DAT_105a1eb0 = FUN_10130ea0("effects/spark");
  }
  iVar1 = 0;
  if (0 < (int)fVar4) {
    do {
      iVar2 = FUN_101310b0(0x38,DAT_105a1eb0,&uStack_98);
      if (iVar2 == 0) goto LAB_101c0f41;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      if ((param_2 < 2) || (iVar1 != (iVar1 / 3) * 3)) {
        uVar6 = 0x3dcccccd;
        uVar7 = 0x3d4ccccd;
      }
      else {
        uVar6 = 0x3e800000;
        uVar7 = 0x3e19999a;
      }
      fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(uVar7,uVar6);
      *(float *)(iVar2 + 0x28) = (float)fVar3;
      fVar5 = 2.0;
      fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0);
      local_88 = (float)fVar3;
      uVar7 = *unaff_retaddr;
      fVar3 = fVar3 * (float10)0.5;
      uStack_98 = (float)fVar3;
      fVar4 = (float)fVar3;
      (**(code **)(*DAT_1054ca48 + 4))((float)-fVar3,fVar4);
      fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(unaff_ESI,fVar9);
      fVar9 = (float)(fVar3 + (float10)fVar5);
      fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(uVar7,fVar8);
      unaff_ESI = (float)(fVar3 + (float10)fVar4);
      FUN_1034a2e0((int)register0x00000010 + -0xac);
      fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x40800000);
      *(float *)(iVar2 + 0x34) = (float)fVar3;
      fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3ccccccd,0x3dcccccd);
      *(float *)(iVar2 + 0x30) = (float)fVar3;
      fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                 ((2.0 - unaff_EBP) * 128.0,(2.0 - unaff_EBP) * 512.0);
      iVar1 = iVar1 + 1;
      *(float *)(iVar2 + 0x18) = (float)((float10)fStack_84 * fVar3);
      *(float *)(iVar2 + 0x1c) = (float)((float10)fStack_80 * fVar3);
      *(float *)(iVar2 + 0x20) = (float)((float10)fStack_7c * fVar3);
      *(undefined1 *)(iVar2 + 0x24) = 0xff;
      *(undefined1 *)(iVar2 + 0x25) = 0xff;
      *(undefined1 *)(iVar2 + 0x26) = 0xff;
      *(undefined1 *)(iVar2 + 0x27) = 0xff;
    } while (iVar1 < (int)fVar9);
    param_3 = param_1;
  }
  fStack_30 = 0.0;
  uStack_34 = 0;
  local_5c = 0.0;
  local_68 = (int *)(**(code **)(*DAT_105c5e94 + 0x118))
                              ("effects/yellowflare","ClientEffect textures",1,0);
  if (local_68 != (int *)0x0) {
    (**(code **)(*local_68 + 0x30))();
  }
  uStack_34 = 0x3f800000;
  fStack_30 = 1.0;
  uStack_2c = 0x3f800000;
  local_58 = *param_3;
  fStack_54 = param_3[1];
  fStack_50 = param_3[2];
  fStack_3c = 1.0;
  uStack_38 = 0;
  uStack_44 = 0x3dcccccd;
  local_64 = fVar8;
  local_60 = unaff_ESI;
  local_5c = fVar9;
  iVar1 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
  fStack_30 = (float)iVar1;
  uStack_2c = 0;
  iVar1 = (**(code **)(*DAT_1054ca48 + 8))(0x18,0x1c);
  fStack_3c = (float)iVar1;
  uStack_38 = 0;
  FUN_100c3970(&local_5c);
LAB_101c0f41:
  FUN_101314b0();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101c0f60(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EDI;
  undefined2 in_FPUControlWord;
  float10 fVar4;
  float10 fVar5;
  undefined1 auStack_1e [10];
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  undefined4 local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_EnergySplash",0,
             "Particle/Effect_Rendering",false,4);
  local_14 = *(float *)(param_1 + 4) + *(float *)(param_2 + 4) * 2.0;
  local_10 = *(float *)(param_2 + 8) * 2.0 + *(float *)(param_1 + 8);
  local_c = 0x3f800000;
  local_8 = 1.0;
  local_4 = 0x3f800000;
  iVar1 = (**(code **)(*DAT_1054ca48 + 8))
                    (0,0x168,0,&local_c,0x3e800000,"effects/combinemuzzle1_nocull",3);
  FUN_100c39b0(param_1,param_2,0x42800000,0,0x3f400000,0x3f800000,0,0x3ecccccd,(float)iVar1);
  local_14 = 1.0;
  local_10 = 1.0;
  local_c = 0x3f800000;
  local_8 = (float)(**(code **)(*DAT_1054ca48 + 8))
                             (0,0x168,0,&local_14,0x3f000000,"effects/combinemuzzle2_nocull",3);
  FUN_100c39b0(param_1,param_2,0x41800000,0x42000000,0x3f400000,0x3f800000,0,0x3ecccccd,
               (float)(int)local_8);
  local_c = 0;
  piVar2 = (int *)FUN_10131740(auStack_1e + -0x12,"C_EntityDissolve");
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    FUN_10130e40();
    local_c = iVar1;
  }
  if (unaff_EDI != 0) {
    FUN_101314b0();
  }
  FUN_10131520(param_1);
  if (DAT_105a1eb0 == 0) {
    DAT_105a1eb0 = FUN_10130ea0("effects/spark");
  }
  iVar1 = 0;
  do {
    (**(code **)(*DAT_1054ca48 + 4))(0xc1000000,0x41000000);
    (**(code **)(*DAT_1054ca48 + 4))(0xc1000000,0x41000000);
    (**(code **)(*DAT_1054ca48 + 4))(0,0x40800000);
    iVar3 = FUN_101310b0(0x3c,DAT_105a1eb0,auStack_1e + -10);
    if (iVar3 == 0) break;
    fVar4 = (float10)FUN_10129270(0xc0800000,0x40800000);
    local_8 = (float)fVar4;
    fVar4 = (float10)FUN_10129270(0xc0800000,0x40800000);
    fVar5 = (float10)FUN_10129270(0x41800000,0x42800000);
    *(float *)(iVar3 + 0x18) = local_8;
    *(float *)(iVar3 + 0x1c) = (float)fVar4;
    *(float *)(iVar3 + 0x20) = (float)fVar5;
    fVar4 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x40800000);
    local_10 = (float)CONCAT22(local_10._2_2_,in_FPUControlWord);
    *(char *)(iVar3 + 0x35) = (char)(int)ROUND(fVar4);
    fVar4 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3ecccccd,0x3f19999a);
    *(float *)(iVar3 + 0x28) = (float)fVar4;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    local_8 = (float)FUN_10129290(0,0x168);
    *(float *)(iVar3 + 0x24) = (float)(int)local_8;
    fVar4 = (float10)FUN_10129270(0xc0800000,0x40800000);
    iVar1 = iVar1 + 1;
    *(float *)(iVar3 + 0x38) = (float)fVar4;
    *(undefined1 *)(iVar3 + 0x30) = 0xff;
    *(undefined1 *)(iVar3 + 0x31) = 0xff;
    *(undefined1 *)(iVar3 + 0x32) = 0xff;
    *(undefined1 *)(iVar3 + 0x33) = 0xff;
    *(undefined1 *)(iVar3 + 0x34) = 0;
    *(undefined1 *)(iVar3 + 0x36) = 0;
  } while (iVar1 < 8);
  if (local_c != 0) {
    FUN_101314b0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_101c1330(float *param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int iVar3;
  float unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float *pfStack_30;
  float local_18;
  float local_14;
  float local_10;
  
  pfStack_30 = (float *)0x184;
  local_18 = *param_1 + *param_2;
  local_14 = param_2[1] + param_1[1];
  local_10 = param_2[2] + param_1[2];
  local_34 = 0x101c1368;
  piVar1 = (int *)FUN_10001090();
  iVar3 = 0;
  if (piVar1 != (int *)0x0) {
    pfStack_30 = (float *)0x10419264;
    local_34 = 0x101c1387;
    FUN_101310f0();
    *piVar1 = (int)&PTR_FUN_104191bc;
    pfStack_30 = (float *)0x101c1398;
    FUN_10126830();
    piVar1[0x60] = 0;
    piVar1[0x5f] = 0;
    pfStack_30 = (float *)0x101c13ad;
    FUN_10130e40();
    pfStack_30 = &local_18;
    local_34 = 0x101c13b9;
    FUN_10131520();
    pfStack_30 = (float *)0x0;
    local_34 = 1;
    local_38 = 0x3ecccccd;
    local_3c = 0x44480000;
    (**(code **)(*piVar1 + 0x48))(&local_18,param_2,0x3e99999a,0x43000000,0x44000000);
    if (DAT_105a1eb0 == 0) {
      DAT_105a1eb0 = FUN_10130ea0("effects/spark");
    }
    do {
      iVar2 = FUN_101310b0(0x38,DAT_105a1eb0,&local_3c);
      if (iVar2 == 0) break;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      uVar7 = 0;
      fVar4 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x40000000);
      fVar4 = fVar4 * (float10)0.3;
      (**(code **)(*DAT_1054ca48 + 4))((float)-fVar4,(float)fVar4);
      (**(code **)(*DAT_1054ca48 + 4))(unaff_EBX,pfStack_30);
      (**(code **)(*DAT_1054ca48 + 4))(uVar7,local_38);
      fVar6 = 5.0;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x40a00000);
      *(float *)(iVar2 + 0x34) = (float)fVar5;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3c75c28f,0x3d75c28f);
      *(float *)(iVar2 + 0x30) = (float)fVar5;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x40000000);
      *(float *)(iVar2 + 0x28) = (float)fVar5;
      fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))((2.0 - fVar6) * 128.0,(2.0 - fVar6) * 512.0)
      ;
      iVar3 = iVar3 + 1;
      *(float *)(iVar2 + 0x18) = (float)((float10)(float)pfStack_30 * fVar5);
      *(float *)(iVar2 + 0x1c) = (float)((float10)unaff_EDI * fVar5);
      *(float *)(iVar2 + 0x20) = (float)((float10)(float)fVar4 * fVar5);
      *(undefined1 *)(iVar2 + 0x24) = 0xff;
      *(undefined1 *)(iVar2 + 0x25) = 0xff;
      *(undefined1 *)(iVar2 + 0x26) = 0xff;
      *(undefined1 *)(iVar2 + 0x27) = 0xff;
    } while (iVar3 < 0x23);
    FUN_101314b0();
  }
  return;
}



void FUN_101c15d0(undefined4 *param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  local_18 = param_1[6];
  local_14 = param_1[7];
  local_10 = param_1[8];
  FUN_101c1330(&local_c,&local_18);
  return;
}



// WARNING: Removing unreachable block (ram,0x101c164d)
// WARNING: Removing unreachable block (ram,0x101c1651)
// WARNING: Removing unreachable block (ram,0x101c165e)

void __thiscall FUN_101c1620(int param_1,uint param_2,int *param_3)

{
  *(uint *)(param_1 + 4) = param_2;
  param_2 = param_2 & 0xffffff00;
  (**(code **)(*param_3 + 0x2c))("$USINGPIXELSHADER",&param_2);
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return;
}



void __fastcall FUN_101c1670(undefined4 *param_1)

{
  if (param_1[1] == 0) {
    *param_1 = *(undefined4 *)(PTR_DAT_10503500 + 0x18);
    return;
  }
  FUN_1012a050(param_1 + 0xc);
  *param_1 = *(undefined4 *)(PTR_DAT_10503500 + 0x18);
  return;
}



void __fastcall FUN_101c16a0(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
