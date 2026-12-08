      (piVar1[1] != uVar3 >> 0xc)) || (*piVar1 == 0)) {
    if (*(char *)(param_1 + 0x5dc) == '\0') {
      (**(code **)(*(int *)(param_1 + -0xc) + 0x1bc))(0xbf800000);
      return;
    }
    FUN_10065e80();
  }
  else if (*(char *)(param_1 + 0x5dc) == '\0') {
    FUN_10065c40();
    (**(code **)(*(int *)(param_1 + -0xc) + 0x1bc))(0xbf800000);
    return;
  }
  if (*(float *)(param_1 + 0x5d8) != 0.0) {
    pfVar7 = (float *)(**(code **)(*(int *)(param_1 + -0xc) + 0x30))();
    iVar4 = *(int *)(param_1 + 0x5d4);
    local_18[0] = *pfVar7;
    local_18[1] = pfVar7[1];
    local_18[2] = pfVar7[2];
    local_18[iVar4] = local_1c * *(float *)(param_1 + 0x5d8) + local_18[iVar4];
    uVar6 = FUN_10362b70();
    iVar5 = *(int *)(param_1 + 0x624);
    local_18[iVar4] = (float)uVar6 * 0.005493164;
    if (iVar5 == 0) {
      pvVar8 = (void *)FUN_10001090(0x400);
      if (pvVar8 == (void *)0x0) {
        pvVar8 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar8,0x10,0x40,(_func_void_ptr_void_ptr *)&LAB_10065a30);
      }
      *(void **)(param_1 + 0x624) = pvVar8;
    }
    FUN_1004a150(local_18);
  }
  piVar1 = (int *)(param_1 + -0xc);
  puVar9 = (undefined4 *)FUN_10065cc0(local_18);
  *(undefined4 *)(param_1 + 0x5f8) = *puVar9;
  *(undefined4 *)(param_1 + 0x5fc) = puVar9[1];
  *(undefined4 *)(param_1 + 0x600) = puVar9[2];
  uVar10 = (**(code **)(*piVar1 + 0x2c))();
  FUN_10048190(uVar10);
  FUN_10046fc0(uVar10);
  FUN_10021700((float *)(param_1 + 0x5f8));
  pfVar7 = (float *)(**(code **)(*piVar1 + 0x2c))();
  local_18[3] = *(float *)(param_1 + 0x5f8) - *pfVar7;
  fStack_8 = *(float *)(param_1 + 0x5fc) - pfVar7[1];
  fStack_4 = *(float *)(param_1 + 0x600) - pfVar7[2];
  fVar11 = (float10)FUN_1034a2e0(local_18 + 3);
  *(float *)(param_1 + 0x614) =
       (float)((float10)*(float *)(param_1 + 0x614) * (float10)0.6 + fVar11 * (float10)0.4);
  FUN_10066240();
  FUN_10020ef0();
  uVar3 = *(uint *)(param_1 + 0x1d0);
  if ((((uVar3 == 0xffffffff) ||
       (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
      ((piVar2[1] != uVar3 >> 0xc || (*piVar2 == 0)))) && (*(float *)(param_1 + 0x5d8) == 0.0)) {
    (**(code **)(*piVar1 + 0x1bc))(0xbf800000);
  }
  return;
}



void __thiscall FUN_10066930(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = 0.0;
  if ((param_1[3] != 0.0) && (fVar2 = param_2 - param_1[3], 0.05 < fVar2)) {
    fVar2 = 0.05;
  }
  fVar1 = *param_1;
  fVar4 = fVar1 - param_1[1];
  fVar3 = -(ABS(fVar4) + 0.0001) * param_1[4] +
          (((param_1[2] - param_1[1]) * fVar2) / (ABS(fVar4) + 0.0001)) * fVar4 * 0.5;
  if (fVar4 < 0.0) {
    *param_1 = fVar1 + fVar2 * -1.0 * fVar3;
    param_1[3] = param_2;
    return;
  }
  *param_1 = fVar1 + fVar2 * 1.0 * fVar3;
  param_1[3] = param_2;
  return;
}



void __thiscall FUN_100669d0(int param_1,float param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float fVar5;
  float unaff_ESI;
  int *piVar6;
  float unaff_EDI;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  undefined4 *puVar10;
  float fVar11;
  float *pfVar12;
  float fVar13;
  char cVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float afStack_88 [3];
  float local_7c;
  float fStack_78;
  float fStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_40 [60];
  
  local_6c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  fVar7 = (float10)FUN_10069950(8,"angle_lpf_spring_const");
  *(float *)(param_1 + 0x18) = (float)fVar7;
  fVar7 = (float10)FUN_10069950(8,"angle_lpf_spring_const");
  *(float *)(param_1 + 0x2c) = (float)fVar7;
  fVar7 = (float10)FUN_10069950(8,"knee_bend_lpf_spring_const");
  *(float *)(param_1 + 0x40) = (float)fVar7;
  uVar3 = FUN_10067290(param_2,&local_70);
  FUN_10067500(&local_7c,uVar3,local_70);
  piVar6 = (int *)(iVar1 + 4);
  uVar3 = (**(code **)(*(int *)(iVar1 + 4) + 8))(local_40);
  FUN_1034b000(uVar3);
  FUN_1034a5e0(local_40,0,&fStack_b4);
  fStack_ac = 0.0;
  FUN_1034a2e0(&fStack_b4);
  fStack_d0 = local_7c * local_7c + fStack_74 * fStack_74 + fStack_78 * fStack_78;
  fStack_90 = SQRT(fStack_d0);
  fStack_8c = 0.0;
  afStack_88[0] = 0.0;
  afStack_88[1] = 0.0;
  if ((fStack_90 <= 0.1) ||
     (0.75 <= ABS((fStack_74 * fStack_ac + fStack_b0 * fStack_78 + fStack_b4 * local_7c) /
                  (fStack_90 + 0.0001)))) {
    uStack_d4 = (float)((uint)uStack_d4 & 0xffffff);
  }
  else {
    uStack_d4 = (float)CONCAT13(1,(undefined3)uStack_d4);
  }
  puVar10 = &uStack_c8;
  fVar7 = (float10)FUN_10069950(8,"side_time_lookup_offset");
  uVar3 = FUN_10067290((float)(fVar7 + (float10)param_2),puVar10);
  FUN_10067500(&fStack_c4,uVar3,uStack_c8);
  fStack_bc = 0.0;
  fVar7 = (float10)FUN_1034a2e0(&fStack_c4);
  fStack_b8 = (float)fVar7;
  fStack_cc = -NAN;
  if ((float10)0.0 <=
      (float10)fStack_b0 * (float10)fStack_c0 + (float10)fStack_b4 * (float10)fStack_c4 +
      (float10)fStack_bc * (float10)fStack_ac) {
    fStack_cc = 1.4013e-45;
  }
  fVar8 = (float10)(int)fStack_cc;
  fStack_cc = (float)(int)fStack_cc;
  fStack_9c = (float)((float10)fStack_b4 * fVar8);
  fStack_98 = (float)((float10)fStack_b0 * fVar8);
  fStack_94 = (float)(fVar8 * (float10)fStack_ac);
  fStack_a8 = (float)((float10)fStack_c4 * fVar7);
  fStack_a4 = (float)((float10)fStack_c0 * fVar7);
  fStack_a0 = (float)(fVar7 * (float10)fStack_bc);
  pfVar4 = (float *)(**(code **)(*piVar6 + 4))();
  fStack_90 = *pfVar4 + fStack_a8;
  fStack_8c = pfVar4[1] + fStack_a4;
  pfVar12 = &fStack_90;
  afStack_88[0] = pfVar4[2] + fStack_a0;
  fStack_d0 = (float)*DAT_1054ca1c;
  fVar16 = 1.4013e-45;
  fVar15 = 3.57331e-43;
  cVar14 = '\0';
  fVar13 = 0.0;
  fVar5 = (float)(**(code **)(*piVar6 + 4))();
  (**(code **)((int)fStack_d0 + 0xc))();
  if ((cVar14 != '\0') || (uStack_d4 <= 2.0)) {
    fVar7 = (float10)0;
    if (fVar7 != (float10)*(float *)(param_1 + 0x28)) goto LAB_10066d6f;
    *(float *)(param_1 + 0x24) = (float)fVar7;
  }
  else {
    fVar15 = unaff_ESI * fStack_b8 + -fStack_b4 * unaff_EDI;
    if (0.0001 <= ABS(fVar15)) {
      if (NAN(fVar15) || 0.0 < fVar15 == (fVar15 == 0.0)) {
        fVar15 = -1.0;
      }
      else {
        fVar15 = 1.0;
      }
      fVar15 = -(fVar15 * fVar16);
    }
    else {
      fVar15 = 0.0;
    }
    fVar7 = (float10)FUN_10069950(8,"max_abs_side_lean_angle");
    uStack_d4 = (float)fVar7;
    fVar7 = (float10)FUN_103638c0();
    fVar16 = (float)(fVar7 * (float10)180.0 * (float10)0.3183098861837907);
    fVar8 = (float10)FUN_10069950(8,"side_directional_factor");
    fVar7 = (float10)uStack_d4;
    if (fVar8 * (float10)fVar16 <= fVar7) {
      fVar7 = (float10)FUN_10069950(8,"side_directional_factor");
      fVar7 = fVar7 * (float10)fVar16;
    }
    fVar7 = fVar7 * (float10)fVar15;
    if (*(float *)(param_1 + 0x28) == 0.0) {
      *(float *)(param_1 + 0x24) = (float)fVar7;
    }
    else {
LAB_10066d6f:
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
    }
  }
  puVar10 = &uStack_d4;
  *(float *)(param_1 + 0x20) = (float)fVar7;
  fVar7 = (float10)FUN_10069950(8,"fwd_back_time_lookup_offset");
  uVar3 = FUN_10067290((float)(fVar7 + (float10)param_2),puVar10);
  FUN_10067500(afStack_88 + -0x16,uVar3,uStack_d4);
  fVar7 = (float10)FUN_1034a2e0(afStack_88 + -0x16);
  fVar17 = (float)fVar7;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  fStack_c4 = (float)((float10)unaff_EDI * fVar7);
  fStack_c0 = (float)((float10)unaff_ESI * fVar7);
  fStack_bc = (float)(fVar7 * (float10)0.0);
  pfVar4 = (float *)(**(code **)(*(int *)(iVar1 + 4) + 4))();
  fStack_ac = *pfVar4 + fStack_c4;
  fStack_a8 = pfVar4[1] + fStack_c0;
  fStack_a4 = pfVar4[2] + fStack_bc;
  iVar2 = *DAT_1054ca1c;
  fVar11 = 0.0;
  cVar14 = '\0';
  uVar3 = (**(code **)(*(int *)(iVar1 + 4) + 4))(&fStack_ac,0xff,0,0xff,1);
  (**(code **)(iVar2 + 0xc))(uVar3);
  if ((cVar14 != '\0') || (fVar11 <= 2.0)) {
    fVar7 = (float10)0;
    if (fVar7 == (float10)*(float *)(param_1 + 0x14)) {
      *(float *)(param_1 + 0x10) = (float)fVar7;
      goto LAB_10066f52;
    }
  }
  else {
    fVar9 = fStack_b4 * fVar15 + fStack_b0 * fVar16 + fStack_ac * fVar17;
    fVar15 = fVar5 * fVar11 * fVar15 + (float)pfVar12 * fVar11 * fVar16 + fVar17 * fVar11 * fVar13;
    fVar7 = (float10)FUN_10069950(8,"max_fwd_or_back_abs_angle");
    fVar16 = (float)fVar7;
    fVar15 = fVar15 - fVar9;
    fVar5 = ABS(fVar15);
    if (NAN(fVar15) || 0.0 < fVar15 == (fVar15 == 0.0)) {
      fVar15 = -1.0;
    }
    else {
      fVar15 = 1.0;
    }
    fVar7 = (float10)FUN_10069950(8,"fwd_vel_angle_factor");
    fVar7 = fVar7 * (float10)fVar5;
    if ((float10)fVar16 < fVar7) {
      fVar7 = (float10)fVar16;
    }
    fVar7 = fVar7 * (float10)fVar15;
    if (*(float *)(param_1 + 0x14) == 0.0) {
      *(float *)(param_1 + 0x10) = (float)fVar7;
      goto LAB_10066f52;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
LAB_10066f52:
  *(float *)(param_1 + 0xc) = (float)fVar7;
  FUN_10066930(param_2);
  FUN_10066930(param_2);
  fStack_a0 = *(float *)(param_1 + 8);
  fStack_9c = 0.0;
  fStack_98 = *(float *)(param_1 + 0x1c);
  FUN_1034b9e0(&fStack_a0,afStack_88);
  iVar1 = *(int *)((int)fStack_a4 + 4);
  pfVar12 = (float *)(param_3 + iVar1 * 0xc);
  FUN_1034d650(pfVar12,afStack_88,&fStack_94);
  *pfVar12 = fStack_94;
  param_4 = iVar1 * 0x10 + param_4;
  pfVar12[1] = fStack_90;
  pfVar12[2] = fStack_8c;
  FUN_1034b6d0(afStack_88,param_4,param_4);
  fVar7 = (float10)FUN_10069950(8,"max_fwd_or_back_abs_angle");
  fVar16 = *(float *)(param_1 + 8);
  if (NAN(fVar16) || 0.0 < fVar16 == (fVar16 == 0.0)) {
    fVar8 = (float10)-1.0;
  }
  else {
    fVar8 = (float10)1;
  }
  fVar8 = fVar8 * (ABS((float10)*(float *)(param_1 + 8)) / fVar7);
  if (*(float *)(param_1 + 0x3c) == 0.0) {
    *(float *)(param_1 + 0x38) = (float)fVar8;
  }
  else {
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
  }
  *(float *)(param_1 + 0x34) = (float)fVar8;
  FUN_10066930(param_2);
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 4) + 0x20))(ABS(*(float *)(param_1 + 0x30)));
  return;
}



undefined4 * FUN_10067080(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_LAB_103d1508;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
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
  return puVar1;
}



int FUN_100670d0(undefined4 param_1)

{
  int iVar1;
  int *unaff_EBX;
  int *piVar2;
  int iVar3;
  
  iVar1 = *unaff_EBX;
  iVar3 = 0;
  piVar2 = (int *)(*(int *)(iVar1 + 0xa0) + iVar1);
  if (0 < *(int *)(iVar1 + 0x9c)) {
    do {
      iVar1 = FUN_102da170(param_1,*piVar2 + (int)piVar2);
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 0x36;
    } while (iVar3 < *(int *)(*unaff_EBX + 0x9c));
  }
  return -1;
}



void __fastcall FUN_10067130(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  return;
}



char __fastcall FUN_10067180(int *param_1)

{
  int iVar1;
  undefined **ppuVar2;
  char local_1;
  
  local_1 = '\x01';
  ppuVar2 = &PTR_s_bip_pelvis_10500598;
  do {
    param_1 = param_1 + 1;
    iVar1 = FUN_100670d0(*ppuVar2);
    if ((local_1 == '\0') || (local_1 = '\x01', iVar1 < 0)) {
      local_1 = '\0';
    }
    *param_1 = iVar1;
    ppuVar2 = ppuVar2 + 1;
  } while ((int)ppuVar2 < 0x105005ec);
  return local_1;
}



undefined4 __thiscall FUN_100671d0(int *param_1,int param_2)

{
  if (param_2 < param_1[3] + -1) {
    return *(undefined4 *)(*param_1 + param_2 * 4);
  }
  return *(undefined4 *)(*param_1 + (param_1[3] + -1) * 4);
}



int __thiscall FUN_100671f0(int *param_1,float param_2,float *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  
  *param_3 = 0.0;
  iVar1 = param_1[3] + -1;
  while( true ) {
    if (iVar1 <= param_4) {
      return 0;
    }
    fVar3 = **(float **)(*param_1 + param_4 * 4);
    iVar2 = param_4 + 1;
    iVar5 = iVar2;
    if (iVar1 <= iVar2) {
      iVar5 = iVar1;
    }
    fVar4 = **(float **)(*param_1 + iVar5 * 4);
    if ((fVar3 <= param_2) && (param_2 < fVar4)) break;
    param_4 = iVar2;
  }
  if (ABS(fVar3 - fVar4) < 0.001) {
    *param_3 = 0.0;
    return param_4;
  }
  *param_3 = (param_2 - fVar3) / (fVar4 - fVar3);
  return param_4;
}



void __thiscall FUN_10067290(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100671f0(param_2,param_3,*(undefined4 *)(param_1 + 0x1820));
  return;
}



undefined4 __thiscall FUN_100672b0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[3] + -1;
  if (param_2 < param_1[3] + -1) {
    iVar1 = param_2;
  }
  return *(undefined4 *)(*(int *)(*param_1 + iVar1 * 4) + 0x1024);
}



undefined4 __thiscall FUN_100672d0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[3] + -1;
  iVar1 = param_3;
  if (iVar2 <= param_3) {
    iVar1 = iVar2;
  }
  if (param_3 + 1 < iVar2) {
    iVar2 = param_3 + 1;
  }
  FUN_1034db10(*(int *)(*param_1 + iVar1 * 4) + 0x14,*(int *)(*param_1 + iVar2 * 4) + 0x14,param_4,
               param_2);
  return param_2;
}



void __thiscall FUN_10067320(int *param_1,float *param_2,int param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1[3] + -1;
  iVar6 = param_3;
  if (iVar5 <= param_3) {
    iVar6 = iVar5;
  }
  iVar6 = *(int *)(*param_1 + iVar6 * 4);
  if (param_3 + 1 < iVar5) {
    iVar5 = param_3 + 1;
  }
  iVar5 = *(int *)(*param_1 + iVar5 * 4);
  fVar1 = *(float *)(iVar5 + 0xc);
  fVar2 = *(float *)(iVar6 + 0xc);
  fVar3 = *(float *)(iVar5 + 0x10);
  fVar4 = *(float *)(iVar6 + 0x10);
  *param_2 = *(float *)(iVar6 + 8) + (*(float *)(iVar5 + 8) - *(float *)(iVar6 + 8)) * param_4;
  param_2[1] = (fVar1 - fVar2) * param_4 + *(float *)(iVar6 + 0xc);
  param_2[2] = param_4 * (fVar3 - fVar4) + *(float *)(iVar6 + 0x10);
  return;
}



undefined4 __thiscall
FUN_10067390(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[3] + -1;
  iVar2 = param_3;
  if (iVar1 <= param_3) {
    iVar2 = iVar1;
  }
  if (param_3 + 1 < iVar1) {
    iVar1 = param_3 + 1;
  }
  FUN_1034db10(*(int *)(*param_1 + iVar2 * 4) + 0x624 + param_4 * 0x10,
               *(int *)(*param_1 + iVar1 * 4) + 0x624 + param_4 * 0x10,param_5,param_2);
  return param_2;
}



void __thiscall FUN_100673f0(int *param_1,float *param_2,int param_3,int param_4,float param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  
  iVar1 = param_1[3] + -1;
  iVar8 = param_3;
  if (iVar1 <= param_3) {
    iVar8 = iVar1;
  }
  iVar6 = (param_4 * 3 + 9) * 4;
  pfVar7 = (float *)(*(int *)(*param_1 + iVar8 * 4) + iVar6);
  iVar8 = param_3 + 1;
  if (iVar1 <= param_3 + 1) {
    iVar8 = iVar1;
  }
  iVar1 = *(int *)(*param_1 + iVar8 * 4);
  iVar8 = iVar1 + iVar6;
  fVar2 = *(float *)(iVar8 + 4);
  fVar3 = pfVar7[1];
  fVar4 = *(float *)(iVar8 + 8);
  fVar5 = pfVar7[2];
  *param_2 = *pfVar7 + (*(float *)(iVar1 + iVar6) - *pfVar7) * param_5;
  param_2[1] = (fVar2 - fVar3) * param_5 + pfVar7[1];
  param_2[2] = param_5 * (fVar4 - fVar5) + pfVar7[2];
  return;
}



void __thiscall FUN_10067460(int *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = param_1[3] + -1;
  iVar10 = iVar9;
  if (param_3 + 1 <= iVar9) {
    iVar10 = param_3 + 1;
  }
  iVar7 = iVar10;
  if (iVar9 <= iVar10) {
    iVar7 = iVar9;
  }
  iVar5 = *param_1;
  iVar8 = param_3;
  if (iVar9 <= param_3) {
    iVar8 = iVar9;
  }
  fVar6 = **(float **)(iVar5 + iVar7 * 4) - **(float **)(iVar5 + iVar8 * 4);
  if (0.0 < fVar6) {
    if (iVar9 <= param_3) {
      param_3 = iVar9;
    }
    iVar7 = *(int *)(iVar5 + param_3 * 4);
    if (iVar10 < iVar9) {
      iVar9 = iVar10;
    }
    iVar9 = *(int *)(iVar5 + iVar9 * 4);
    fVar1 = *(float *)(iVar9 + 0xc);
    fVar2 = *(float *)(iVar7 + 0xc);
    fVar3 = *(float *)(iVar9 + 0x10);
    fVar4 = *(float *)(iVar7 + 0x10);
    fVar6 = 1.0 / fVar6;
    *param_2 = fVar6 * (*(float *)(iVar9 + 8) - *(float *)(iVar7 + 8));
    param_2[1] = (fVar1 - fVar2) * fVar6;
    param_2[2] = (fVar3 - fVar4) * fVar6;
    return;
  }
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  return;
}



void __thiscall FUN_10067500(int param_1,undefined4 *param_2,int param_3,float param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_18 [3];
  undefined4 local_c [3];
  
  iVar2 = *(int *)(param_1 + 0xc) + -1;
  if (param_3 + 1 <= iVar2) {
    iVar2 = param_3 + 1;
  }
  FUN_10067460(local_18,param_3);
  FUN_10067460(local_c,iVar2);
  puVar3 = local_18;
  if (0.5 <= param_4) {
    puVar3 = local_c;
  }
  *param_2 = *puVar3;
  uVar1 = puVar3[2];
  param_2[1] = puVar3[1];
  param_2[2] = uVar1;
  return;
}



void __thiscall FUN_10067570(int *param_1,int param_2,float param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int local_b4;
  int *local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 auStack_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [48];
  undefined1 auStack_30 [48];
  
  iVar2 = FUN_1006bd10();
  iVar2 = *(int *)(iVar2 + 0x30);
  local_a4 = param_4;
  if (param_4 < 0) {
    iVar3 = param_1[3] + -1;
    iVar4 = param_2;
    if (iVar3 <= param_2) {
      iVar4 = iVar3;
    }
    iVar6 = *param_1;
    iVar8 = param_2 + 1;
    iVar10 = iVar8;
    if (iVar3 <= iVar8) {
      iVar10 = iVar3;
    }
    if (*(int *)(*(int *)(iVar6 + iVar4 * 4) + 0x1024) <
        *(int *)(*(int *)(iVar6 + iVar10 * 4) + 0x1024)) {
      if (param_2 < iVar3) {
        iVar3 = param_2;
      }
      local_a4 = *(int *)(*(int *)(iVar6 + iVar3 * 4) + 0x1024);
    }
    else {
      if (iVar8 < iVar3) {
        iVar3 = iVar8;
      }
      local_a4 = *(int *)(*(int *)(iVar6 + iVar3 * 4) + 0x1024);
    }
    local_a4 = local_a4 + -1;
  }
  local_ac = 0;
  if (-1 < local_a4) {
    local_b0 = param_1 + 8;
    local_a8 = 0;
    local_b4 = 0x24;
    do {
      if ((param_4 < 0) ||
         ((*(uint *)(param_1[7] + (local_ac >> 5) * 4) & 1 << ((byte)local_ac & 0x1f)) == 0)) {
        iVar3 = param_1[3] + -1;
        iVar4 = param_2;
        if (iVar3 <= param_2) {
          iVar4 = iVar3;
        }
        iVar8 = *param_1;
        pfVar5 = (float *)(*(int *)(iVar8 + iVar4 * 4) + local_b4);
        iVar4 = param_2 + 1;
        iVar6 = iVar4;
        if (iVar3 <= iVar4) {
          iVar6 = iVar3;
        }
        pfVar9 = (float *)(*(int *)(iVar8 + iVar6 * 4) + local_b4);
        local_8c = *pfVar5 + (*pfVar9 - *pfVar5) * param_3;
        local_88 = pfVar5[1] + (pfVar9[1] - pfVar5[1]) * param_3;
        local_84 = (pfVar9[2] - pfVar5[2]) * param_3 + pfVar5[2];
        iVar6 = param_2;
        if (iVar3 <= param_2) {
          iVar6 = iVar3;
        }
        if (iVar4 < iVar3) {
          iVar3 = iVar4;
        }
        FUN_1034db10(*(int *)(iVar8 + iVar6 * 4) + 0x624 + local_a8,
                     *(int *)(iVar8 + iVar3 * 4) + 0x624 + local_a8,param_3,local_70);
        FUN_1034db50(local_70,&local_8c,local_60);
        if (*(int *)(iVar2 + 0x8d0) == 0) {
          iVar3 = (**(code **)(*(int *)(iVar2 + 4) + 0x20))();
          if (iVar3 != 0) {
            FUN_10036090();
          }
        }
        piVar7 = *(int **)(iVar2 + 0x8d0);
        if ((piVar7 == (int *)0x0) || (*piVar7 == 0)) {
          piVar7 = (int *)0x0;
        }
        iVar3 = *(int *)(piVar7[0x10] + local_ac * 4);
        if (iVar3 < 0) {
          iVar3 = param_1[3] + -1;
          iVar8 = param_2;
          if (iVar3 <= param_2) {
            iVar8 = iVar3;
          }
          iVar6 = *param_1;
          iVar8 = *(int *)(iVar6 + iVar8 * 4);
          iVar10 = iVar4;
          if (iVar3 <= iVar4) {
            iVar10 = iVar3;
          }
          iVar10 = *(int *)(iVar6 + iVar10 * 4);
          fStack_98 = *(float *)(iVar8 + 8) +
                      (*(float *)(iVar10 + 8) - *(float *)(iVar8 + 8)) * param_3;
          fStack_94 = *(float *)(iVar8 + 0xc) +
                      (*(float *)(iVar10 + 0xc) - *(float *)(iVar8 + 0xc)) * param_3;
          fStack_90 = (*(float *)(iVar10 + 0x10) - *(float *)(iVar8 + 0x10)) * param_3 +
                      *(float *)(iVar8 + 0x10);
          iVar8 = param_2;
          if (iVar3 <= param_2) {
            iVar8 = iVar3;
          }
          if (iVar4 < iVar3) {
            iVar3 = iVar4;
          }
          FUN_1034db10(*(int *)(iVar6 + iVar8 * 4) + 0x14,*(int *)(iVar6 + iVar3 * 4) + 0x14,param_3
                       ,auStack_80);
          FUN_1034db50(auStack_80,&fStack_98,auStack_30);
          FUN_1034a8f0(auStack_30,local_60,local_b0);
        }
        else {
          FUN_1034a8f0(param_1 + iVar3 * 0xc + 8,local_60,local_b0);
        }
        puVar1 = (uint *)(param_1[7] + (local_ac >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)local_ac & 0x1f);
      }
      local_b4 = local_b4 + 0xc;
      local_b0 = local_b0 + 0xc;
      local_a8 = local_a8 + 0x10;
      local_ac = local_ac + 1;
    } while (local_ac <= local_a4);
  }
  param_1[5] = (int)param_3;
  param_1[6] = param_2;
  return;
}



float10 __thiscall FUN_10067880(int *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_28;
  float local_24;
  undefined1 local_18 [8];
  float local_10;
  undefined1 local_c [8];
  float local_4;
  
  local_28 = 0.0;
  iVar6 = param_1[3] + -1;
  iVar2 = FUN_100671f0();
  iVar3 = iVar6;
  iVar5 = iVar2;
  local_24 = param_2;
  do {
    if (iVar6 <= iVar2) {
      Warning("Couldn\'t find next still time for range given! (start seek time: %f  still time: %f  change thresh: %f\n"
              ,(double)param_2,(double)param_3,(double)param_4);
      iVar3 = param_1[3] + -1;
      if (iVar6 < param_1[3] + -1) {
        iVar3 = iVar6;
      }
      return (float10)**(float **)(*param_1 + iVar3 * 4);
    }
    iVar5 = iVar5 + 1;
    if (iVar5 < iVar3) {
      iVar3 = iVar5;
    }
    FUN_1034dc60(*(int *)(*param_1 + iVar3 * 4) + 0x14,local_18);
    fVar1 = local_10 * 57.295776;
    iVar3 = param_1[3] + -1;
    if (iVar2 < param_1[3] + -1) {
      iVar3 = iVar2;
    }
    FUN_1034dc60(*(int *)(*param_1 + iVar3 * 4) + 0x14,local_c);
    local_28 = ABS(fVar1 - local_4 * 57.295776) + local_28;
    iVar3 = param_1[3] + -1;
    if (local_28 < param_4) {
      iVar4 = iVar5;
      if (iVar3 <= iVar5) {
        iVar4 = iVar3;
      }
      if ((float10)param_3 <= (float10)**(float **)(*param_1 + iVar4 * 4) - (float10)local_24) {
        return (float10)local_24;
      }
    }
    else {
      local_28 = 0.0;
      iVar4 = iVar5;
      if (iVar3 <= iVar5) {
        iVar4 = iVar3;
      }
      local_24 = **(float **)(*param_1 + iVar4 * 4);
    }
    iVar2 = iVar2 + 1;
  } while( true );
}



uint __thiscall FUN_100679d0(int *param_1,char param_2)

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
        if (DAT_10542860 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10542860 = DAT_10542860 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_1054285c < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_1054285c = DAT_1054285c + 1;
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



void __thiscall FUN_10067b70(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_ECX;
  int *local_4;
  
  uVar1 = (uint)*(ushort *)(param_1 + 3);
  if (uVar1 != 0xffff) {
    iVar2 = *param_1;
    local_4 = param_1;
    do {
      iVar2 = FUN_100671f0(param_2,&local_4,*(undefined4 *)(*(int *)(iVar2 + uVar1 * 8) + 0x1820));
      *(uint *)(extraout_ECX + 0x1820) = iVar2 - 200U & ((int)(iVar2 - 200U) < 0) - 1;
      iVar2 = *param_1;
      uVar1 = (uint)*(ushort *)(iVar2 + 6 + uVar1 * 8);
    } while (uVar1 != 0xffff);
  }
  return;
}



undefined4 * __thiscall
FUN_10067be0(int *param_1,undefined4 *param_2,int param_3,int param_4,float param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_4 == -1) {
    iVar3 = param_1[3] + -1;
    iVar2 = param_3;
    if (iVar3 <= param_3) {
      iVar2 = iVar3;
    }
    if (param_3 + 1 < iVar3) {
      iVar3 = param_3 + 1;
    }
    FUN_1034db10(*(int *)(*param_1 + iVar2 * 4) + 0x14,*(int *)(*param_1 + iVar3 * 4) + 0x14,param_5
                 ,param_2);
    return param_2;
  }
  if ((param_1[6] == param_3) && (param_5 == (float)param_1[5])) {
    if ((param_1[7] != 0) &&
       ((*(uint *)(param_1[7] + (param_4 >> 5) * 4) & 1 << ((byte)param_4 & 0x1f)) != 0))
    goto LAB_10067c91;
  }
  else {
    puVar1 = (undefined4 *)param_1[7];
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
  }
  FUN_10067570(param_3,param_5,param_4);
LAB_10067c91:
  FUN_1034dc30(param_1 + param_4 * 0xc + 8,&local_10);
  *param_2 = local_10;
  param_2[1] = local_c;
  param_2[2] = local_8;
  param_2[3] = local_4;
  return param_2;
}



undefined4 * __thiscall
FUN_10067cd0(int param_1,undefined4 *param_2,int param_3,int param_4,float param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_4 == -1) {
    FUN_10067320(param_2,param_3,param_5);
    return param_2;
  }
  if ((*(int *)(param_1 + 0x18) == param_3) && (param_5 == *(float *)(param_1 + 0x14))) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      if ((*(uint *)(*(int *)(param_1 + 0x1c) + (param_4 >> 5) * 4) & 1 << ((byte)param_4 & 0x1f))
          != 0) {
        param_1 = param_4 * 0x30 + 0x20 + param_1;
        goto LAB_10067d85;
      }
    }
    FUN_10067570(param_3,param_5,param_4);
    param_1 = param_4 * 0x30 + 0x20 + param_1;
  }
  else {
    puVar3 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
    }
    FUN_10067570(param_3,param_5,param_4);
    param_1 = param_4 * 0x30 + 0x20 + param_1;
  }
LAB_10067d85:
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  return param_2;
}



undefined4 FUN_10067dc0(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  uVar5 = *(undefined4 *)(param_1 + 0x44);
  pfVar6 = (float *)FUN_10067cd0(local_18,param_2,*(undefined4 *)(param_1 + 0x40),0);
  pfVar7 = (float *)FUN_10067cd0(local_c,param_2,uVar5,0);
  fVar1 = *pfVar7;
  fVar2 = *pfVar6;
  fVar3 = pfVar7[1];
  fVar4 = pfVar6[1];
  uVar5 = *(undefined4 *)(param_1 + 0x54);
  pfVar6 = (float *)FUN_10067cd0(local_c,param_2,*(undefined4 *)(param_1 + 4),0);
  pfVar7 = (float *)FUN_10067cd0(local_18,param_2,uVar5,0);
  if (0.0 < (pfVar7[1] - pfVar6[1]) * (fVar3 - fVar4) + (*pfVar7 - *pfVar6) * (fVar1 - fVar2)) {
    Msg("RIGHT foot front\n");
    return 1;
  }
  Msg("LEFT foot front\n");
  return 0;
}



undefined4
FUN_10067eb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_64 [12];
  undefined1 local_58 [12];
  undefined1 local_4c [12];
  undefined1 local_40 [16];
  undefined1 local_30 [48];
  
  uVar1 = FUN_10067be0(local_40,param_4,param_3,param_5);
  FUN_1034dc60(uVar1,local_64);
  puVar2 = local_30;
  uVar1 = FUN_10067cd0(local_4c,param_4,param_3,param_5);
  FUN_1034dff0(local_64,uVar1,puVar2);
  FUN_10067cd0(local_58,param_4,param_2,param_5);
  FUN_1034a4a0(local_58,local_30,param_1);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * FUN_10067f60(void)

{
  if ((_DAT_10542880 & 1) == 0) {
    _DAT_10542880 = _DAT_10542880 | 1;
    DAT_10542864 = 0;
    _DAT_10542868 = 0;
    DAT_1054286c = 0;
    _DAT_1054287a = 0xffff;
    _DAT_10542870 = 0xffff;
    _DAT_10542872 = 0xffff;
    _DAT_10542874 = 0xffff;
    _DAT_10542876 = 0;
    _DAT_10542878 = 0;
    _DAT_1054287c = 0;
    _atexit((_func_4879 *)&LAB_103a85e0);
  }
  return &DAT_10542864;
}



void __thiscall FUN_10067fd0(int param_1,int param_2,undefined4 param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  float local_3c;
  undefined1 local_38 [12];
  undefined1 local_2c [12];
  float local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_48 = param_1;
  local_4c = FUN_10001090(0x1034);
  iVar3 = 0;
  if (local_4c == 0) {
    local_4c = 0;
  }
  else {
    *(undefined4 *)(local_4c + 0x1030) = 0;
    *(undefined4 *)(local_4c + 0x102c) = 0;
  }
  FUN_102daf70(local_4c,param_3,0x102c);
  FUN_10231af0(*(undefined4 *)(param_1 + 0xc),&local_4c);
  if (1 < *(int *)(param_1 + 0xc)) {
    local_44 = *(int *)(param_1 + 0xc) + -1;
    local_40 = *(int *)(param_1 + 0xc) + -2;
    do {
      if (iVar3 == 0) {
        uVar4 = *(undefined4 *)(param_2 + 0x40);
      }
      else {
        uVar4 = *(undefined4 *)(param_2 + 0x50);
      }
      pfVar1 = (float *)FUN_10067cd0(local_38,local_44,uVar4,0);
      pfVar2 = (float *)FUN_10067cd0(local_2c,local_40,uVar4,0);
      local_3c = (pfVar2[1] - pfVar1[1]) * (pfVar2[1] - pfVar1[1]) +
                 (pfVar2[2] - pfVar1[2]) * (pfVar2[2] - pfVar1[2]) +
                 (*pfVar2 - *pfVar1) * (*pfVar2 - *pfVar1);
      local_20 = SQRT(local_3c);
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      *(uint *)(local_4c + 0x102c + iVar3 * 4) = (uint)(0.1 <= local_20);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
  }
  return;
}



ushort __thiscall FUN_10068110(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_100679d0(0);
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



undefined4 * __fastcall FUN_10068190(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[0x608] = 0;
  local_4 = param_1;
  FUN_10067f60();
  _AssertValidReadPtr(param_1,1);
  FUN_10068110(&local_4);
  puVar1 = (undefined4 *)FUN_10001090(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    param_1[7] = 0;
    return param_1;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  param_1[7] = puVar1;
  return param_1;
}



void __fastcall FUN_10068210(int param_1)

{
  int local_4;
  
  local_4 = param_1;
  FUN_10067f60();
  _AssertValidReadPtr(param_1,1);
  FUN_100d66c0(&local_4);
  FUN_10046ec0(*(undefined4 *)(param_1 + 0x1c));
  FUN_100918b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10068260(void)

{
  if ((_DAT_10542978 & 1) == 0) {
    _DAT_10542978 = _DAT_10542978 | 1;
    FUN_100d4850(&DAT_10542888,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105428c4,"baseclass",0,0,PTR_DAT_104fd2f8,FUN_100d47f0);
    FUN_101568a0(&DAT_10542900,"m_noGhostCollision",0x8f0,1);
    FUN_101568a0(&DAT_1054293c,"m_bClientPhysics",0x8f1,1);
  }
  FUN_100d4520(&DAT_105428c4,3,"DT_BreakableProp");
  return 1;
}



undefined4 * __fastcall FUN_10068300(undefined4 *param_1)

{
  FUN_1003f0f0();
  *param_1 = &PTR_FUN_103d1804;
  param_1[1] = &PTR_FUN_103d1754;
  param_1[2] = &PTR_LAB_103d1718;
  param_1[3] = &PTR_LAB_103d1700;
  param_1[0x176] = &PTR_FUN_103d16f8;
  *(undefined1 *)(param_1 + 0x51) = 2;
  return param_1;
}



void FUN_10068360(void)

{
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)FUN_10046870();
  FUN_10047c00((float)fVar1);
  fVar1 = (float10)FUN_10046860();
  fVar2 = (float)fVar1;
  fVar1 = (float10)FUN_10046850(fVar2);
  FUN_10047bc0((float)fVar1,fVar2);
  return;
}



void __thiscall FUN_100683a0(int param_1,int param_2)

{
  FUN_1003d330(param_2);
  if (*(char *)(param_1 + 0x8e9) != '\0') {
    FUN_101348e0(param_2 == 0,param_1 + -8);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10068450(void)

{
  if ((_DAT_10542ce0 & 1) == 0) {
    _DAT_10542ce0 = _DAT_10542ce0 | 1;
    FUN_100d4850(&DAT_10542998,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105429d4,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d45a0(&DAT_10542a10,"m_vecOrigin",0x5d8,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_10542a4c,"m_minFalloff",0x5e4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10542a88,"m_maxFalloff",0x5e8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10542ac4,"m_flCurWeight",0x5f8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10542b00,"m_flMaxWeight",0x5f4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10542b3c,"m_flFadeInDuration",0x5ec,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10542b78,"m_flFadeOutDuration",0x5f0,4,0,FUN_100d4730);
    FUN_100d4640(&DAT_10542bb4,"m_netLookupFilename",0x5fc,0x104,0,&LAB_100d47b0);
    FUN_101568a0(&DAT_10542bf0,"m_bEnabled",0x700,1);
    FUN_101568a0(&DAT_10542c2c,"m_bMaster",0x701,1);
    FUN_101568a0(&DAT_10542c68,"m_bClientSide",0x702,1);
    FUN_101568a0(&DAT_10542ca4,"m_bExclusive",0x703,1);
  }
  FUN_100d4520(&DAT_105429d4,0xd,"DT_ColorCorrection");
  return 1;
}



void __thiscall FUN_100686a0(int param_1,int param_2)

{
  float fVar1;
  
  if (*(float *)(param_1 + 0x724 + param_2 * 4) != 0.0) {
    fVar1 = (*(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x71c + param_2 * 4)) /
            *(float *)(param_1 + 0x724 + param_2 * 4);
    if (1.0 < fVar1) {
      return;
    }
    if (0.0 <= fVar1) {
      return;
    }
  }
  return;
}



undefined4 * __fastcall FUN_10068700(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_100500b0();
  param_1[0x179] = 0xbf800000;
  param_1[0x17a] = 0xbf800000;
  *param_1 = &PTR_FUN_103d1d14;
  param_1[1] = &PTR_FUN_103d1c64;
  param_1[0x17b] = 0;
  param_1[2] = &PTR_LAB_103d1c28;
  param_1[0x17c] = 0;
  param_1[3] = &PTR_LAB_103d1c10;
  param_1[0x17e] = 0;
  *(undefined1 *)(param_1 + 0x17f) = 0;
  *(undefined1 *)(param_1 + 0x1c0) = 0;
  param_1[0x17d] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0x701) = 0;
  *(undefined1 *)((int)param_1 + 0x703) = 0;
  param_1[0x1cb] = 0;
  puVar2 = param_1 + 0x1c4;
  iVar3 = 2;
  puVar1 = param_1 + 0x1c5;
  do {
    *(undefined1 *)(puVar2 + -3) = 0;
    puVar1[-3] = 0;
    *(undefined1 *)puVar2 = 0;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[4] = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
    iVar3 = iVar3 + -1;
    puVar1 = puVar1 + 1;
  } while (iVar3 != 0);
  return param_1;
}



undefined4 * __thiscall FUN_100687b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103d1d14;
  param_1[1] = &PTR_FUN_103d1c64;
  param_1[2] = &PTR_LAB_103d1c28;
  param_1[3] = &PTR_LAB_103d1c10;
  FUN_100c88d0(param_1,param_1[0x1cb]);
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10068840(int param_1,int *param_2,float param_3)

{
  float fVar1;
  int iVar2;
  char cVar3;
  float10 fVar4;
  float10 fVar5;
  
  if (*(int *)(DAT_10542d04 + 0x30) != 0) {
    fVar4 = (float10)0;
    goto LAB_10068a05;
  }
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if ((*(char *)(param_1 + 0x702) == '\0') && (*(int *)(DAT_10542d4c + 0x30) == 0)) {
    cVar3 = *(char *)(param_1 + 0x700);
  }
  else {
    cVar3 = *(char *)(iVar2 + 0x704 + param_1);
  }
  fVar1 = 0.0;
  if ((*(char *)(param_1 + 0x702) != '\0') || (*(int *)(DAT_10542d4c + 0x30) != 0)) {
    if (*(char *)(iVar2 + 0x710 + param_1) != '\0') {
      fVar1 = *(float *)(param_1 + 0x5f4);
    }
    fVar4 = (float10)FUN_100686a0(iVar2);
    *(float *)(param_1 + 0x708 + iVar2 * 4) =
         (float)(((float10)fVar1 - (float10)*(float *)(param_1 + 0x714 + iVar2 * 4)) * fVar4 +
                (float10)*(float *)(param_1 + 0x714 + iVar2 * 4));
  }
  if ((*(char *)(param_1 + 0x702) == '\0') && (*(int *)(DAT_10542d4c + 0x30) == 0)) {
    fVar1 = *(float *)(param_1 + 0x5f8);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x708 + iVar2 * 4);
  }
  if ((cVar3 == '\0') && (fVar1 == 0.0)) {
    FUN_100c8a10(*(undefined4 *)(param_1 + 0x72c),0,*(undefined1 *)(param_1 + 0x703));
    return;
  }
  (**(code **)(*param_2 + 0x2c))();
  fVar4 = (float10)0;
  fVar5 = fVar4;
  if (*(float *)(param_1 + 0x5e4) == -1.0) {
LAB_100689f7:
    fVar4 = fVar5;
  }
  else if ((*(float *)(param_1 + 0x5e8) != -1.0) &&
          (*(float *)(param_1 + 0x5e8) != *(float *)(param_1 + 0x5e4))) {
    fVar4 = (float10)FUN_1001c5d0();
    fVar5 = (fVar4 - (float10)*(float *)(param_1 + 0x5e4)) /
            ((float10)*(float *)(param_1 + 0x5e8) - (float10)*(float *)(param_1 + 0x5e4));
    fVar4 = (float10)0;
    if (fVar4 <= fVar5) {
      fVar4 = (float10)1;
      if (fVar5 <= fVar4) goto LAB_100689f7;
    }
  }
  fVar4 = ((float10)1 - fVar4) * (float10)fVar1 * (float10)param_3;
LAB_10068a05:
  FUN_100c8a10(*(undefined4 *)(param_1 + 0x72c),(float)fVar4,*(undefined1 *)(param_1 + 0x703));
  return;
}



void __thiscall FUN_10068a30(int param_1,char param_2,char param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float10 fVar7;
  
  if (((*(char *)(param_1 + 0x702) != '\0') || (*(int *)(DAT_10542d4c + 0x30) != 0)) &&
     (iVar6 = (**(code **)(*DAT_1054ca0c + 0x1f8))(), *(char *)(iVar6 + 0x704 + param_1) != param_2)
     ) {
    *(char *)(iVar6 + 0x710 + param_1) = param_2;
    *(char *)(iVar6 + 0x704 + param_1) = param_2;
    *(undefined4 *)(param_1 + 0x714 + iVar6 * 4) = *(undefined4 *)(param_1 + 0x708 + iVar6 * 4);
    fVar4 = 1.0;
    fVar2 = 0.0;
    if (*(float *)(param_1 + 0x5f4) != 0.0) {
      fVar4 = *(float *)(param_1 + 0x708 + iVar6 * 4) / *(float *)(param_1 + 0x5f4);
    }
    cVar3 = *(char *)(iVar6 + 0x710 + param_1);
    if (cVar3 != '\0') {
      fVar4 = 1.0 - fVar4;
    }
    if (param_3 != '\0') {
      fVar4 = fVar2;
    }
    if (cVar3 == '\0') {
      fVar1 = *(float *)(param_1 + 0x5f0);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x5ec);
    }
    *(undefined4 *)(param_1 + 0x71c + iVar6 * 4) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    fVar5 = fVar1 * fVar4;
    if (fVar1 * fVar4 <= 0.0) {
      fVar5 = fVar2;
    }
    *(float *)(param_1 + 0x724 + iVar6 * 4) = fVar5;
    if (*(char *)(iVar6 + 0x710 + param_1) != '\0') {
      fVar2 = *(float *)(param_1 + 0x5f4);
    }
    fVar7 = (float10)FUN_100686a0(iVar6);
    *(float *)(param_1 + 0x708 + iVar6 * 4) =
         (float)(((float10)fVar2 - (float10)*(float *)(param_1 + 0x714 + iVar6 * 4)) * fVar7 +
                (float10)*(float *)(param_1 + 0x714 + iVar6 * 4));
  }
  return;
}



void FUN_10068b50(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_4) {
    do {
      FUN_10068840(param_1,param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_4);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10068ba0(void)

{
  if ((_DAT_10542ef8 & 1) == 0) {
    _DAT_10542ef8 = _DAT_10542ef8 | 1;
    FUN_100d4850(&DAT_10542d90,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10542dcc,"baseclass",0,0,PTR_DAT_10502cd4,FUN_100d47f0);
    FUN_101568a0(&DAT_10542e08,"m_bEnabled",0x5f0,1);
    FUN_100d4550(&DAT_10542e44,"m_MaxWeight",0x5f4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10542e80,"m_FadeDuration",0x5f8,4,0,FUN_100d4730);
    FUN_100d4640(&DAT_10542ebc,"m_lookupFilename",0x600,0x104,0,&LAB_100d47b0);
  }
  FUN_100d4520(&DAT_10542dcc,5,"DT_ColorCorrectionVolume");
  return 1;
}



undefined4 * __thiscall FUN_10068cd0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103d2574;
  param_1[1] = &PTR_FUN_103d24c4;
  param_1[2] = &PTR_LAB_103d2488;
  param_1[3] = &PTR_LAB_103d2470;
  FUN_100c8930(param_1,param_1[0x1c1]);
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10068dd0(int *param_1,int *param_2,float param_3)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined1 local_c [12];
  
  if (param_2 != (int *)0x0) {
    uVar3 = (**(code **)(*param_2 + 0x244))(local_c);
    cVar2 = FUN_100c4980(uVar3);
    if (cVar2 == '\0') {
      if ((float)param_1[0x17b] >= (float)param_1[0x179]) goto LAB_10068e3a;
      pcVar4 = *(code **)(*param_1 + 0x210);
    }
    else {
      if ((float)param_1[0x17b] < (float)param_1[0x179]) goto LAB_10068e3a;
      pcVar4 = *(code **)(*param_1 + 0x208);
    }
    (*pcVar4)(param_2);
  }
LAB_10068e3a:
  if ((char)param_1[0x17c] == '\0') {
    param_1[0x17f] = 0;
  }
  else if ((float)param_1[0x179] <= (float)param_1[0x17b]) {
    if (0.0 < (float)param_1[0x17f]) {
      fVar1 = (1.0 - (float)param_1[0x17a]) +
              (*(float *)(PTR_DAT_10503500 + 0xc) - (float)param_1[0x17b]) /
              ((float)param_1[0x17e] * (float)param_1[0x17a]);
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
      param_1[0x17f] = (int)(1.0 - fVar1);
    }
  }
  else if ((float)param_1[0x17f] < 1.0) {
    fVar1 = (*(float *)(PTR_DAT_10503500 + 0xc) - (float)param_1[0x179]) /
            ((1.0 - (float)param_1[0x178]) * (float)param_1[0x17e]) + (float)param_1[0x178];
    if (fVar1 <= 1.0) {
      param_1[0x17f] = (int)fVar1;
    }
    else {
      param_1[0x17f] = 0x3f800000;
    }
  }
  FUN_100c8a10(param_1[0x1c1],(float)param_1[0x17f] * param_3,0);
  return;
}



void FUN_10068f40(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_4) {
    do {
      FUN_10068dd0(param_1,param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_4);
  }
  return;
}



void __thiscall FUN_10068ff0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



float10 __thiscall FUN_10069000(undefined4 *param_1,int param_2,float param_3)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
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
  
  if ((int)param_1[4] < 2) {
    return (float10)0;
  }
  iVar1 = param_1[4] + -1;
  iVar9 = param_2 + 1;
  if (iVar1 <= param_2 + 1) {
    iVar9 = iVar1;
  }
  iVar8 = iVar9 + 1;
  if (iVar1 <= iVar9 + 1) {
    iVar8 = iVar1;
  }
  iVar1 = param_1[1];
  puVar2 = *(undefined4 **)(iVar1 + (((int)(param_2 - 1U) < 0) - 1 & param_2 - 1U) * 4);
  pfVar3 = *(float **)(iVar1 + param_2 * 4);
  local_18 = *puVar2;
  pfVar4 = *(float **)(iVar1 + iVar9 * 4);
  local_24 = *pfVar3;
  puVar5 = *(undefined4 **)(iVar1 + iVar8 * 4);
  local_30 = *pfVar4;
  local_3c = *puVar5;
  local_14 = puVar2[1];
  local_20 = pfVar3[1];
  local_2c = pfVar4[1];
  local_38 = puVar5[1];
  fVar7 = local_30 - local_24;
  if (fVar7 < 0.0001) {
    fVar7 = 0.0001;
  }
  local_34 = 0;
  local_28 = 0;
  local_1c = 0;
  local_10 = 0;
  FUN_101150c0(*param_1,&local_18,&local_24,&local_30,&local_3c,(param_3 - local_24) / fVar7,local_c
              );
  fVar10 = (float10)local_8;
  fVar6 = (float10)0;
  if (fVar6 <= fVar10) {
    if (fVar10 <= (float10)1) {
      if (fVar10 < fVar6) {
        return fVar6;
      }
    }
    else {
      fVar10 = (float10)1;
    }
    return fVar10;
  }
  return fVar6;
}



void __thiscall FUN_10069140(int param_1,int param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  fVar1 = **(float **)(*(int *)(param_1 + 4) + (param_2 - 1U & ((int)(param_2 - 1U) < 0) - 1) * 4);
  iVar4 = param_2 + 1;
  if (*(int *)(param_1 + 0x10) + -1 < iVar4) {
    iVar4 = *(int *)(param_1 + 0x10) + -1;
  }
  fVar2 = **(float **)(*(int *)(param_1 + 4) + iVar4 * 4);
  if (param_3 <= fVar2) {
    fVar3 = param_3;
  }
  else {
    fVar3 = fVar2;
  }
  if (fVar1 <= fVar3) {
    if (param_3 <= fVar2) goto LAB_10069195;
  }
  else {
    param_3 = fVar1;
LAB_10069195:
    fVar2 = param_3;
  }
  **(float **)(*(int *)(param_1 + 4) + param_2 * 4) = fVar2;
  if (1.0 < param_4) {
LAB_100691e1:
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 4) = 0x3f800000;
    return;
  }
  if (0.0 <= param_4) {
    if (1.0 < param_4) goto LAB_100691e1;
  }
  else {
    param_4 = 0.0;
  }
  *(float *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 4) = param_4;
  return;
}



int __thiscall FUN_100691f0(int param_1,float param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (!NAN(param_2) && param_2 < 0.0 != (param_2 == 0.0)) {
    return 0;
  }
  if (!NAN(param_2) && 1.0 < param_2 != (param_2 == 1.0)) {
    return *(int *)(param_1 + 0x10) + -1;
  }
  iVar2 = *(int *)(param_1 + 0x10) + -1;
  iVar3 = 0;
  if (0 < iVar2) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    do {
      if ((*(float *)*puVar1 <= param_2) && (param_2 < *(float *)puVar1[1])) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar3 < iVar2);
  }
  return -1;
}



int __thiscall FUN_10069260(int param_1,float param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 0.0) {
    return 0;
  }
  if (param_2 == 1.0) {
    return *(int *)(param_1 + 0x10) + -1;
  }
  iVar3 = *(int *)(param_1 + 0x10) + -1;
  iVar4 = 0;
  if (0 < iVar3) {
    puVar2 = *(undefined4 **)(param_1 + 4);
    do {
      if ((*(float *)*puVar2 <= param_2) &&
         (fVar1 = *(float *)puVar2[1],
         (!NAN(param_2) && !NAN(fVar1)) && param_2 < fVar1 != (param_2 == fVar1))) {
        if (param_2 - *(float *)*puVar2 < *(float *)puVar2[1] - param_2) {
          return iVar4;
        }
        return iVar4 + 1;
      }
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar4 < iVar3);
  }
  return -1;
}



undefined4 __thiscall FUN_100692f0(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
}



void __thiscall FUN_10069300(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_10046ec0(*(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4));
  iVar2 = (*(int *)(param_1 + 0x10) - param_2) + -1;
  if (0 < iVar2) {
    iVar1 = *(int *)(param_1 + 4) + param_2 * 4;
    FUN_102dafa0(iVar1,iVar1 + 4,iVar2 * 4);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return;
}



float10 FUN_10069350(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_100691f0(param_1,0);
  if (iVar1 < 0) {
    return (float10)0;
  }
  fVar2 = (float10)FUN_10069000(iVar1,param_1);
  return fVar2;
}



void __fastcall FUN_10069390(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(int *)(param_1 + 0xc) < 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
  return;
}



void __fastcall FUN_100693e0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



void __fastcall FUN_10069400(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(int *)(param_1 + 0x14) = *piVar1;
  FUN_100918b0();
  return;
}



int __thiscall FUN_10069450(int param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = FUN_100691f0(param_3 + (float)param_2,param_3);
  if (iVar2 < 0) {
    return -1;
  }
  fVar1 = **(float **)(*(int *)(param_1 + 4) + iVar2 * 4);
  if ((fVar1 < 1.0) && (param_3 < ABS((float)param_2 - fVar1))) {
    pfVar3 = (float *)FUN_10001090(8);
    if (pfVar3 == (float *)0x0) {
      param_2 = (float *)0x0;
      FUN_10231af0(iVar2 + 1,&param_2);
      return iVar2 + 1;
    }
    *pfVar3 = (float)param_2;
    pfVar3[1] = param_4;
    param_2 = pfVar3;
    FUN_10231af0(iVar2 + 1,&param_2);
    return iVar2 + 1;
  }
  return iVar2;
}



undefined4 __thiscall FUN_10069500(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  char *_Src;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined1 local_10 [12];
  
  if (param_2 == 0) {
    return 0;
  }
  FUN_10069390();
  uVar1 = FUN_102df740("curve_type","default");
  uVar1 = FUN_10114ed0(uVar1);
  *param_1 = uVar1;
  iVar3 = 0;
  do {
    FUN_102db0e0(local_10,8,&DAT_103d281c,iVar3);
    _Src = (char *)FUN_102df740(local_10,0);
    if (_Src == (char *)0x0) {
      return 1;
    }
    FID_conflict__sscanf(_Src,"%f %f",&local_18,&local_14);
    local_20 = local_18;
    local_1c = local_14;
    puVar2 = (undefined4 *)FUN_10001090(8);
    if (puVar2 == (undefined4 *)0x0) {
      local_20 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = local_20;
      puVar2[1] = local_1c;
      local_20 = puVar2;
    }
    FUN_10231af0(param_1[4],&local_20);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x20);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * thunk_FUN_1006e7f0(void)

{
  if ((_DAT_10543574 & 1) == 0) {
    _DAT_10543574 = _DAT_10543574 | 1;
    FUN_1006e6e0();
    _atexit((_func_4879 *)&LAB_103a87c0);
  }
  return &DAT_10543410;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 * thunk_FUN_1006bd10(void)

{
  if ((_DAT_105433b4 & 1) == 0) {
    _DAT_105433b4 = _DAT_105433b4 | 1;
    DAT_10543368 = 0;
    _DAT_1054336c = 0;
    _DAT_10543370 = 0;
    _DAT_10543374 = 0;
    _DAT_10543378 = 0;
    _DAT_1054337c = 0;
    _DAT_10543388 = 0;
    _DAT_1054338c = 0;
    _DAT_10543398 = 0;
    _DAT_1054339c = 0;
    DAT_105433ac = 0;
    _DAT_105433b0 = 0;
    _atexit((_func_4879 *)&LAB_103a8780);
  }
  return &DAT_10543368;
}



bool FUN_10069600(void)

{
  return *(int *)(DAT_10542f3c + 0x30) != 0;
}



undefined4 FUN_10069610(void)

{
  char cVar1;
  
  if (*(int *)(DAT_10542f3c + 0x30) != 0) {
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x13c))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



undefined4 FUN_10069640(void)

{
  char cVar1;
  
  if (*(int *)(DAT_10542f3c + 0x30) != 0) {
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x138))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10069670(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  
  if (*(int *)(DAT_1054305c + 0x30) != 0) {
    if ((_DAT_10542f18 & 1) == 0) {
      _DAT_10542f14 = *(float *)PTR_DAT_10503500;
      _DAT_10542f18 = _DAT_10542f18 | 1;
    }
    if (0.025 <= *(float *)PTR_DAT_10503500 - _DAT_10542f14) {
      FUN_102dc590(*(int *)(DAT_10542f3c + 0x30) == 0,param_1);
      _DAT_10542f14 = *(float *)PTR_DAT_10503500;
    }
  }
  if (*(int *)(DAT_10542f3c + 0x30) != 0) {
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x138))();
    if ((cVar1 == '\0') && (cVar1 = (**(code **)(*DAT_1054ca0c + 0x13c))(), cVar1 == '\0')) {
      return;
    }
    if ((*(int *)(DAT_10542f3c + 0x30) != 0) &&
       (cVar1 = (**(code **)(*DAT_1054ca0c + 0x13c))(), cVar1 != '\0')) {
      iVar2 = (**(code **)(*DAT_1054ca0c + 0x144))();
      fVar4 = (float)iVar2 * *(float *)(PTR_DAT_10503500 + 0x1c);
      FUN_1006e7f0(fVar4);
      FUN_1006e4d0(fVar4);
      return;
    }
    if ((*(int *)(DAT_10542f3c + 0x30) != 0) &&
       (cVar1 = (**(code **)(*DAT_1054ca0c + 0x138))(), cVar1 != '\0')) {
      FUN_1006bd10();
      fVar3 = (float10)FUN_1006ac70();
      fVar4 = (float)fVar3;
      FUN_1006bd10(fVar4);
      FUN_1006bbf0(fVar4);
    }
  }
  return;
}



int FUN_10069850(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_102dde40();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar2 == param_1) break;
    iVar1 = FUN_102dde50();
    iVar2 = iVar2 + 1;
  }
  return iVar1;
}



int FUN_10069880(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_102dde40();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_102ddbb0(param_1);
    iVar3 = FUN_102da170(uVar2);
    if (iVar3 == 0) break;
    iVar1 = FUN_102dde50();
  }
  return iVar1;
}



void __fastcall FUN_100698d0(int param_1)

{
  if (DAT_105c5e90 == 0) {
    FUN_102df630(0,param_1 + 0x104,0);
    return;
  }
  FUN_102df630(DAT_105c5e90 + 4,param_1 + 0x104,0);
  return;
}



int FUN_10069910(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_102da170(param_1,(&PTR_s_Clock_1050075c)[iVar2]);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  return -1;
}



float10 FUN_10069950(int param_1,undefined4 param_2)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_10069880((&PTR_s_Clock_1050075c)[param_1]);
  if (iVar1 != 0) {
    iVar1 = FUN_102de890(param_2,0);
    if (iVar1 != 0) {
      iVar1 = FUN_102de890("value",0);
      fVar2 = (float10)0;
      if (iVar1 != 0) {
        fVar2 = (float10)FUN_102deb90("default",(float)fVar2);
      }
      return fVar2;
    }
  }
  return (float10)0;
}



undefined2 * __thiscall FUN_100699b0(int param_1,ushort param_2)

{
  if ((DAT_10543364 & 1) == 0) {
    DAT_10543364 = DAT_10543364 | 1;
    DAT_1054335c = 0xffff;
    DAT_1054335e = 0xffff;
    DAT_10543360 = 0xffff;
    DAT_10543362 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1054335c;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



ushort * __thiscall
FUN_10069a10(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10543364 & 1) == 0) {
        DAT_10543364 = DAT_10543364 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054335c;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10543364 & 1) == 0) {
        DAT_10543364 = DAT_10543364 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054335c;
        uVar1 = DAT_1054335c;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_10069b20(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100699b0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100699b0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100699b0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100699b0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100699b0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100699b0(param_2);
    psVar4 = (short *)FUN_100699b0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100699b0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_100699b0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10069c10(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_100699b0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_100699b0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_100699b0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_100699b0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_100699b0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_100699b0(param_2);
    iVar3 = FUN_100699b0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_100699b0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_100699b0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_10069d10(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10543364 & 1) == 0) {
        DAT_10543364 = DAT_10543364 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_1054335c;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10543364 & 1) == 0) {
        DAT_10543364 = DAT_10543364 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_1054335c;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10069e10(int param_1)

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
         (puVar3 = (ushort *)FUN_100699b0(uVar2), *puVar3 != uVar2)) {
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



void __fastcall FUN_10069ee0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10543364;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054335c = 0xffff;
      DAT_1054335e = 0xffff;
      DAT_10543360 = 0xffff;
      DAT_10543362 = 1;
      DAT_10543364 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_1054335c;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1054335c = 0xffff;
      DAT_1054335e = 0xffff;
      DAT_10543360 = 0xffff;
      DAT_10543362 = 1;
      DAT_10543364 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_1054335c;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_10069f90(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_100699b0(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_100699b0(param_2);
    uVar5 = DAT_10543364;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
        DAT_10543364 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_1054335c;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
        DAT_10543364 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1054335c;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
        DAT_10543364 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_100699b0(param_2);
    uVar5 = DAT_10543364;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
        DAT_10543364 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_1054335c;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
        DAT_10543364 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_1054335c;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_1006a140(int param_1,uint param_2)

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
      if ((DAT_10543364 & 1) == 0) {
        DAT_10543364 = DAT_10543364 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_1054335c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10543364 & 1) == 0) {
        DAT_10543364 = DAT_10543364 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_1054335c;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10543364 & 1) == 0) {
        DAT_10543364 = DAT_10543364 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_1054335c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10543364 & 1) == 0) {
        DAT_10543364 = DAT_10543364 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054335c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10543364 & 1) == 0) {
        DAT_10543364 = DAT_10543364 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1054335c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10543364 & 1) == 0) {
        DAT_10543364 = DAT_10543364 | 1;
        DAT_1054335c = 0xffff;
        DAT_1054335e = 0xffff;
        DAT_10543360 = 0xffff;
        DAT_10543362 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_1054335c;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10543364 & 1) == 0) {
          DAT_10543364 = DAT_10543364 | 1;
          DAT_1054335c = 0xffff;
          DAT_1054335e = 0xffff;
          DAT_10543360 = 0xffff;
          DAT_10543362 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1054335c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10543364 & 1) == 0) {
          DAT_10543364 = DAT_10543364 | 1;
          DAT_1054335c = 0xffff;
          DAT_1054335e = 0xffff;
          DAT_10543360 = 0xffff;
          DAT_10543362 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1054335c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_1006a560:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10543364 & 1) == 0) {
            DAT_10543364 = DAT_10543364 | 1;
            DAT_1054335c = 0xffff;
            DAT_1054335e = 0xffff;
            DAT_10543360 = 0xffff;
            DAT_10543362 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_1054335c;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10543364 & 1) == 0) {
            DAT_10543364 = DAT_10543364 | 1;
            DAT_1054335c = 0xffff;
            DAT_1054335e = 0xffff;
            DAT_10543360 = 0xffff;
            DAT_10543362 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_1054335c;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10069b20(uVar8);
            if ((DAT_10543364 & 1) == 0) {
              DAT_10543364 = DAT_10543364 | 1;
              DAT_1054335c = 0xffff;
              DAT_1054335e = 0xffff;
              DAT_10543360 = 0xffff;
              DAT_10543362 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1054335c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10543364 & 1) == 0) {
              DAT_10543364 = DAT_10543364 | 1;
              DAT_1054335c = 0xffff;
              DAT_1054335e = 0xffff;
              DAT_10543360 = 0xffff;
              DAT_10543362 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1054335c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10069c10(uVar6);
        }
      }
      else {
        if ((DAT_10543364 & 1) == 0) {
          DAT_10543364 = DAT_10543364 | 1;
          DAT_1054335c = 0xffff;
          DAT_1054335e = 0xffff;
          DAT_10543360 = 0xffff;
          DAT_10543362 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_1054335c;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10543364 & 1) == 0) {
          DAT_10543364 = DAT_10543364 | 1;
          DAT_1054335c = 0xffff;
          DAT_1054335e = 0xffff;
          DAT_10543360 = 0xffff;
          DAT_10543362 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1054335c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_1006a560;
        if ((DAT_10543364 & 1) == 0) {
          DAT_10543364 = DAT_10543364 | 1;
          DAT_1054335c = 0xffff;
          DAT_1054335e = 0xffff;
          DAT_10543360 = 0xffff;
          DAT_10543362 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_1054335c;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10543364 & 1) == 0) {
          DAT_10543364 = DAT_10543364 | 1;
          DAT_1054335c = 0xffff;
          DAT_1054335e = 0xffff;
          DAT_10543360 = 0xffff;
          DAT_10543362 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_1054335c;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10069c10(uVar8);
          if ((DAT_10543364 & 1) == 0) {
            DAT_10543364 = DAT_10543364 | 1;
            DAT_1054335c = 0xffff;
            DAT_1054335e = 0xffff;
            DAT_10543360 = 0xffff;
            DAT_10543362 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1054335c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10543364 & 1) == 0) {
            DAT_10543364 = DAT_10543364 | 1;
            DAT_1054335c = 0xffff;
            DAT_1054335e = 0xffff;
            DAT_10543360 = 0xffff;
            DAT_10543362 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1054335c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10069b20(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __fastcall FUN_1006a720(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_10069ee0(); uVar1 != 0xffff; uVar1 = FUN_10069f90((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((uint)uVar1 * 0x10 + 8 + *(int *)(param_1 + 4)));
  }
  FUN_10069e10();
  return;
}



void __fastcall FUN_1006a770(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  for (uVar1 = FUN_10069ee0(); uVar1 != 0xffff; uVar1 = FUN_10069f90((uint)uVar1)) {
    iVar2 = (uint)uVar1 * 0x10;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)(iVar2 + 8 + *(int *)(param_1 + 4)));
    iVar2 = *(int *)(iVar2 + 0xc + *(int *)(param_1 + 4));
    if (iVar2 != 0) {
      FUN_10069400();
      FUN_10046ec0(iVar2);
    }
  }
  FUN_10069e10();
  return;
}



undefined4 __thiscall FUN_1006a7e0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int local_8 [2];
  
  if (param_3 == 0) {
    uVar1 = FUN_10069ee0();
  }
  else {
    local_8[0] = param_3;
    uVar1 = FUN_10069d10(local_8);
  }
  return *(undefined4 *)((uVar1 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + param_2 * 0x1c + 0xc));
}



void FUN_1006a840(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 local_100 [256];
  
  FUN_102db0e0(local_100,0x100,"%s.%c",param_2,(int)(char)(&DAT_103d2dbc)[param_3]);
  FUN_1006a7e0(param_1,local_100);
  return;
}



undefined4 FUN_1006a890(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10069910(param_1);
  if (uVar1 < 9) {
    uVar2 = FUN_1006a7e0(uVar1,param_2);
    return uVar2;
  }
  return 0;
}



void __fastcall FUN_1006a8c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_102df1f0();
  iVar2 = 9;
  do {
    iVar1 = iVar2;
    FUN_1006a770();
    iVar2 = iVar1 + -1;
  } while (iVar2 != 0);
  iVar1 = iVar1 + 7;
  DAT_10543358 = 0;
  iVar2 = param_1 + 0x104;
  do {
    FUN_1006a720();
    FUN_10069e10();
    *(undefined2 *)(iVar2 + -8) = 0xffff;
    if (-1 < *(int *)(iVar2 + -0x10)) {
      if (*(int *)(iVar2 + -0x18) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar2 + -0x18));
        *(undefined4 *)(iVar2 + -0x18) = 0;
      }
      *(undefined4 *)(iVar2 + -0x14) = 0;
    }
    *(undefined2 *)(iVar2 + -6) = 0xffff;
    if (-1 < *(int *)(iVar2 + -0x10)) {
      if (*(int *)(iVar2 + -0x18) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar2 + -0x18));
        *(undefined4 *)(iVar2 + -0x18) = 0;
      }
      *(undefined4 *)(iVar2 + -0x14) = 0;
    }
    iVar1 = iVar1 + -1;
    iVar2 = iVar2 + -0x1c;
  } while (-1 < iVar1);
  return;
}



void __fastcall FUN_1006a970(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar4 = param_1 + 2;
  *param_1 = 0;
  param_1[1] = 0;
  iVar2 = 8;
  puVar3 = param_1 + 5;
  do {
    *piVar4 = 0;
    puVar3[-2] = 0;
    puVar3[-1] = 0;
    *puVar3 = 0;
    *(undefined2 *)(puVar3 + 1) = 0xffff;
    *(undefined2 *)((int)puVar3 + 6) = 0;
    *(undefined2 *)(puVar3 + 2) = 0xffff;
    *(undefined2 *)((int)puVar3 + 10) = 0xffff;
    iVar1 = *piVar4;
    puVar3[3] = puVar3[-2];
    if (iVar1 == 0) {
      *piVar4 = (int)&LAB_10004c90;
    }
    piVar4 = piVar4 + 7;
    puVar3 = puVar3 + 7;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  DAT_10543358 = param_1;
  *(undefined1 *)(param_1 + 0x41) = 0;
  return;
}



undefined4 __fastcall FUN_1006a9e0(int *param_1)

{
  short *psVar1;
  int *piVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined2 *puVar10;
  int *unaff_EBX;
  int iVar11;
  char *pcVar12;
  undefined4 uStack_40;
  char *pcStack_3c;
  int iStack_28;
  int iStack_24;
  int *local_14;
  
  pcStack_3c = (char *)0x24;
  uStack_40 = 0x1006a9fa;
  local_14 = param_1;
  iVar5 = FUN_102de0e0();
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    pcStack_3c = "Demo_Polish_Config";
    uStack_40 = 0x1006aa0d;
    iVar5 = FUN_102de100();
  }
  pcStack_3c = (char *)0x0;
  uStack_40 = 0;
  param_1[1] = iVar5;
  (**(code **)(*DAT_1054ca38 + 0x30))("demo_polish_settings.cfg",&DAT_103cd9f0,param_1 + 0x41,0x104)
  ;
  if (DAT_105c5e90 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = DAT_105c5e90 + 4;
  }
  FUN_102dff80(iVar5,param_1 + 0x41,0);
  iVar5 = FUN_102dde40();
  do {
    if (iVar5 == 0) {
      return 1;
    }
    *param_1 = *param_1 + 1;
    uVar6 = FUN_102ddbb0();
    iVar5 = 0;
    do {
      iVar7 = FUN_102da170(uVar6,(&PTR_s_Clock_1050075c)[iVar5]);
      if (iVar7 == 0) {
        if (-1 < iVar5) {
          iVar7 = FUN_102dde40();
          goto joined_r0x1006aac0;
        }
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 9);
LAB_1006ac41:
    iVar5 = FUN_102dde50();
  } while( true );
joined_r0x1006aac0:
  if (iVar7 == 0) goto LAB_1006ac41;
  pcVar12 = "curve";
  uVar6 = FUN_102df740(&DAT_103d2dc0,&DAT_103b65cf);
  iVar8 = FUN_102da170(uVar6,pcVar12);
  if (iVar8 == 0) {
    pcVar12 = (char *)FUN_102ddbb0();
    iVar8 = FUN_10001090(0x18);
    if (iVar8 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_100693e0();
    }
    if (pcVar12 == (char *)0x0) {
LAB_1006ab76:
      iStack_28 = 0;
    }
    else {
      pcVar9 = pcVar12;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      iStack_28 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(pcVar9 + (1 - (int)(pcVar12 + 1)));
      if (iStack_28 == 0) goto LAB_1006ab76;
      iVar11 = iStack_28 - (int)pcVar12;
      do {
        cVar3 = *pcVar12;
        pcVar12[iVar11] = cVar3;
        pcVar12 = pcVar12 + 1;
      } while (cVar3 != '\0');
    }
    iStack_24 = iVar8;
    FUN_10069a10(&iStack_28,&pcStack_3c,(int)&uStack_40 + 3);
    uVar4 = FUN_10002a60();
    iVar8 = (uint)uVar4 * 0x10;
    puVar10 = (undefined2 *)(unaff_EBX[iVar5 * 7 + 3] + iVar8);
    puVar10[2] = (short)pcStack_3c;
    puVar10[1] = 0xffff;
    *puVar10 = 0xffff;
    puVar10[3] = 0;
    if ((short)pcStack_3c == -1) {
      *(ushort *)(unaff_EBX + iVar5 * 7 + 6) = uVar4;
    }
    else {
      iVar11 = ((uint)pcStack_3c & 0xffff) * 0x10;
      if (uStack_40._3_1_ == '\0') {
        *(ushort *)(iVar11 + 2 + unaff_EBX[iVar5 * 7 + 3]) = uVar4;
      }
      else {
        *(ushort *)(iVar11 + unaff_EBX[iVar5 * 7 + 3]) = uVar4;
      }
    }
    FUN_1006a140((uint)uVar4);
    iVar11 = unaff_EBX[iVar5 * 7 + 3];
    psVar1 = (short *)((int)unaff_EBX + iVar5 * 0x1c + 0x1a);
    *psVar1 = *psVar1 + 1;
    piVar2 = (int *)(iVar8 + 8 + iVar11);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iStack_28;
      piVar2[1] = iStack_24;
    }
    FUN_10069500(iVar7);
    param_1 = unaff_EBX;
  }
  iVar7 = FUN_102dde50();
  goto joined_r0x1006aac0;
}



undefined4 __fastcall thunk_FUN_1006a9e0(int *param_1)

{
  short *psVar1;
  int *piVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined2 *puVar10;
  int *unaff_EBX;
  int iVar11;
  char *pcVar12;
  undefined4 uStack_40;
  char *pcStack_3c;
  int iStack_28;
  int iStack_24;
  int *piStack_14;
  
  pcStack_3c = (char *)0x24;
  uStack_40 = 0x1006a9fa;
  piStack_14 = param_1;
  iVar5 = FUN_102de0e0();
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    pcStack_3c = "Demo_Polish_Config";
    uStack_40 = 0x1006aa0d;
    iVar5 = FUN_102de100();
  }
  pcStack_3c = (char *)0x0;
  uStack_40 = 0;
  param_1[1] = iVar5;
  (**(code **)(*DAT_1054ca38 + 0x30))("demo_polish_settings.cfg",&DAT_103cd9f0,param_1 + 0x41,0x104)
  ;
  if (DAT_105c5e90 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = DAT_105c5e90 + 4;
  }
  FUN_102dff80(iVar5,param_1 + 0x41,0);
  iVar5 = FUN_102dde40();
  do {
    if (iVar5 == 0) {
      return 1;
    }
    *param_1 = *param_1 + 1;
    uVar6 = FUN_102ddbb0();
    iVar5 = 0;
    do {
      iVar7 = FUN_102da170(uVar6,(&PTR_s_Clock_1050075c)[iVar5]);
      if (iVar7 == 0) {
        if (-1 < iVar5) {
          iVar7 = FUN_102dde40();
          goto joined_r0x1006aac0;
        }
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 9);
LAB_1006ac41:
    iVar5 = FUN_102dde50();
  } while( true );
joined_r0x1006aac0:
  if (iVar7 == 0) goto LAB_1006ac41;
  pcVar12 = "curve";
  uVar6 = FUN_102df740(&DAT_103d2dc0,&DAT_103b65cf);
  iVar8 = FUN_102da170(uVar6,pcVar12);
  if (iVar8 == 0) {
    pcVar12 = (char *)FUN_102ddbb0();
    iVar8 = FUN_10001090(0x18);
    if (iVar8 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_100693e0();
    }
    if (pcVar12 == (char *)0x0) {
LAB_1006ab76:
      iStack_28 = 0;
    }
    else {
      pcVar9 = pcVar12;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      iStack_28 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(pcVar9 + (1 - (int)(pcVar12 + 1)));
      if (iStack_28 == 0) goto LAB_1006ab76;
      iVar11 = iStack_28 - (int)pcVar12;
      do {
        cVar3 = *pcVar12;
        pcVar12[iVar11] = cVar3;
        pcVar12 = pcVar12 + 1;
      } while (cVar3 != '\0');
    }
    iStack_24 = iVar8;
    FUN_10069a10(&iStack_28,&pcStack_3c,(int)&uStack_40 + 3);
    uVar4 = FUN_10002a60();
    iVar8 = (uint)uVar4 * 0x10;
    puVar10 = (undefined2 *)(unaff_EBX[iVar5 * 7 + 3] + iVar8);
    puVar10[2] = (short)pcStack_3c;
    puVar10[1] = 0xffff;
    *puVar10 = 0xffff;
    puVar10[3] = 0;
    if ((short)pcStack_3c == -1) {
      *(ushort *)(unaff_EBX + iVar5 * 7 + 6) = uVar4;
    }
    else {
      iVar11 = ((uint)pcStack_3c & 0xffff) * 0x10;
      if (uStack_40._3_1_ == '\0') {
        *(ushort *)(iVar11 + 2 + unaff_EBX[iVar5 * 7 + 3]) = uVar4;
      }
      else {
        *(ushort *)(iVar11 + unaff_EBX[iVar5 * 7 + 3]) = uVar4;
      }
    }
    FUN_1006a140((uint)uVar4);
    iVar11 = unaff_EBX[iVar5 * 7 + 3];
    psVar1 = (short *)((int)unaff_EBX + iVar5 * 0x1c + 0x1a);
    *psVar1 = *psVar1 + 1;
    piVar2 = (int *)(iVar8 + 8 + iVar11);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iStack_28;
      piVar2[1] = iStack_24;
    }
    FUN_10069500(iVar7);
    param_1 = unaff_EBX;
  }
  iVar7 = FUN_102dde50();
  goto joined_r0x1006aac0;
}



float10 FUN_1006ac70(void)

{
  int iVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(PTR_DAT_10503500 + 0x1c);
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x148))();
  return (float10)*(float *)(PTR_DAT_10503500 + 0x20) * (float10)*pfVar2 +
         (float10)iVar1 * (float10)*pfVar2;
}



undefined4 FUN_1006acb0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_1054ca2c + 4))(4);
  (*(code *)**(undefined4 **)PTR_PTR_10500898)(uVar1);
  return 1;
}



void __thiscall FUN_1006acd0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)FUN_10074200(param_2);
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    iVar2 = (**(code **)(*piVar1 + 4))();
    if (iVar2 == 0) {
      DevMsg("Firing step in place event at time: %f\n",(double)(float)piVar1[1]);
      pcVar3 = *(code **)(**(int **)(param_1 + 0x2c) + 4);
LAB_1006ad33:
      (*pcVar3)();
    }
    else if (iVar2 == 2) {
      DevMsg("Firing anticipation for upcoming jump!\n");
      pcVar3 = *(code **)(**(int **)(param_1 + 0x2c) + 8);
      goto LAB_1006ad33;
    }
    (**(code **)*piVar1)();
    piVar1 = (int *)FUN_10074200();
  } while( true );
}



undefined4 __thiscall FUN_1006ad60(undefined1 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x447a0000;
  *(undefined4 *)(param_1 + 0x40) = 0x447a0000;
  iVar2 = FUN_10001090(0x420);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_10083870();
  }
  *(int *)(param_1 + 0x20) = iVar2;
  if ((iVar2 != 0) && (cVar1 = FUN_100838b0(param_2), cVar1 != '\0')) {
    iVar2 = FUN_10001090(0x18);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_10074240();
    }
    *(int *)(param_1 + 0x28) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_10001090(0x15c);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        uVar4 = 1;
        uVar3 = FUN_10083990(1);
        iVar2 = FUN_1006c050(uVar3,uVar4);
      }
      *(int *)(param_1 + 0x24) = iVar2;
      if ((iVar2 != 0) && (cVar1 = FUN_1006c4f0(), cVar1 != '\0')) {
        iVar2 = FUN_10001090(0x208);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_1006a970();
        }
        *(int *)(param_1 + 0x34) = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
        cVar1 = thunk_FUN_1006a9e0();
        if (cVar1 == '\0') {
          return 0;
        }
        cVar1 = FUN_1006acb0();
        if (cVar1 == '\0') {
          return 0;
        }
        *param_1 = 1;
        return 1;
      }
      uVar3 = FUN_10083990();
      Warning("Failed to read demo polisher header file, \"%s\"\n",uVar3);
    }
  }
  return 0;
}



undefined4 __thiscall FUN_1006ae80(int param_1,undefined4 param_2,undefined4 param_3)

{
  char local_230;
  undefined1 local_204 [260];
  undefined1 local_100 [256];
  
  FUN_102db0e0(local_100,0x100,"player%d_events.bin",param_2);
  FUN_100839a0(local_204,0x104,local_100);
  FUN_1006be50(local_204,param_3,1);
  if (local_230 == '\0') {
    FUN_1006c330(*(undefined4 *)(param_1 + 0x28));
    FUN_1006bda0();
    return 1;
  }
  Warning("Failed to open file, \"%s\"",local_204);
  FUN_1006bda0();
  return 0;
}



int __thiscall FUN_1006af40(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    piVar2 = *(int **)(param_1 + 4);
    do {
      if (param_2 == *(int *)(*piVar2 + 4)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x10));
  }
  return -1;
}



void FUN_1006af70(int param_1,uint *param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float *pfVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 *local_68;
  undefined4 local_64;
  undefined1 auStack_4e [2];
  undefined1 local_4c [16];
  undefined1 local_3c [60];
  
  piVar4 = (int *)param_2;
  iVar5 = param_2[3] + -1;
  iVar10 = iVar5;
  if (param_3 <= iVar5) {
    iVar10 = param_3;
  }
  if (iVar10 < 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = param_3;
    if (iVar5 < param_3) {
      iVar10 = iVar5;
    }
  }
  local_64 = 0xffffffff;
  local_68 = param_4;
  FUN_10067570(iVar10);
  iVar5 = param_2[3] + -1;
  if (iVar10 < (int)(param_2[3] + -1)) {
    iVar5 = iVar10;
  }
  iVar5 = *(int *)(*param_2 + iVar5 * 4);
  iVar11 = *(int *)(iVar5 + 0x1024);
  iVar15 = 0;
  param_3 = iVar11;
  if (0 < iVar11) {
    param_2 = (uint *)(iVar5 + 0xe24);
    do {
      if ((*(uint *)(iVar5 + 0x1028) & *param_2) != 0) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x40) + iVar15 * 4);
        if (-1 < iVar3) {
          iVar11 = *DAT_1054ca1c;
          local_64 = 0;
          local_68 = (undefined4 *)0x1;
          uVar8 = param_5;
          uVar9 = param_6;
          uVar18 = param_7;
          uVar6 = FUN_10067cd0(local_4c,iVar10,iVar3,param_4);
          uVar7 = FUN_10067cd0(local_3c,iVar10,iVar15,param_4);
          (**(code **)(iVar11 + 0xc))(uVar7,uVar6,uVar8,uVar9,uVar18);
          iVar11 = param_3;
        }
      }
      param_2 = param_2 + 1;
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar11);
  }
  if (*(int *)(DAT_105431c4 + 0x30) != 0) {
    iVar10 = piVar4[3];
    pfVar16 = (float *)(PTR_DAT_10503500 + 0x1c);
    local_64 = 0x1006b09f;
    param_4 = (undefined4 *)(**(code **)(*DAT_1054ca0c + 0x148))();
    local_64 = 0;
    local_68 = &param_3;
    iVar5 = FUN_100671f0(*(float *)(PTR_DAT_10503500 + 0x20) * *pfVar16 +
                         (float)(int)param_4 * *pfVar16);
    param_4 = (undefined4 *)(iVar5 + 10);
    uVar12 = ((int)(iVar5 - 10U) < 0) - 1 & iVar5 - 10U;
    if (iVar10 + -1 < (int)param_4) {
      param_4 = (undefined4 *)(iVar10 + -1);
    }
    if ((int)uVar12 < (int)param_4) {
      do {
        uVar1 = piVar4[3] - 1;
        uVar13 = uVar12;
        if ((int)uVar1 <= (int)uVar12) {
          uVar13 = uVar1;
        }
        uVar2 = uVar12 + 1;
        uVar14 = uVar2;
        if ((int)uVar1 <= (int)uVar2) {
          uVar14 = uVar1;
        }
        local_64 = 0;
        local_68 = (undefined4 *)0x1;
        (**(code **)(*DAT_1054ca1c + 0xc))
                  (*(int *)(*piVar4 + uVar13 * 4) + 8,*(int *)(*piVar4 + uVar14 * 4) + 8,0xff,0,0);
        puVar17 = local_4c;
        uVar8 = FUN_10067320(auStack_4e + -10,uVar12,0);
        uVar9 = FUN_100672d0(&local_68,uVar12,0);
        FUN_1034db50(uVar9,uVar8,puVar17);
        (**(code **)(*DAT_1054ca1c + 0x24))(local_4c,0x41200000,0);
        uVar12 = uVar2;
      } while ((int)uVar2 < (int)param_4);
    }
  }
  return;
}



void __thiscall FUN_1006b1b0(char *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar1 = param_3;
  if ((((*param_1 != '\0') && (param_3 != 0)) && (iVar2 = FUN_1006af40(param_2), -1 < iVar2)) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + iVar2 * 4), iVar2 != 0)) {
    uVar6 = 0;
    puVar5 = &param_3;
    fVar4 = (float10)FUN_1006ac70(puVar5,0);
    iVar3 = FUN_100671f0((float)fVar4,puVar5,uVar6);
    if (*(int *)(DAT_1054329c + 0x30) != 0) {
      FUN_1006af70(iVar1,iVar2,iVar3 + -3,0,0xff,0,0);
      FUN_1006af70(iVar1,iVar2,iVar3 + -2,0,0xff,0x80,0);
      FUN_1006af70(iVar1,iVar2,iVar3 + -1,0,0xff,0xff,0);
    }
    FUN_1006af70(iVar1,iVar2,iVar3,0,0,0xff,0);
    if (*(int *)(DAT_105432e4 + 0x30) != 0) {
      FUN_1006af70(iVar1,iVar2,iVar3 + 1,0,0,0,0xff);
      FUN_1006af70(iVar1,iVar2,iVar3 + 2,0,0x4b,0,0x82);
      FUN_1006af70(iVar1,iVar2,iVar3 + 3,0,0x7f,0,0xff);
    }
  }
  return;
}



undefined4 __thiscall FUN_1006b2f0(char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != '\0') {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x10)) {
      piVar2 = *(int **)(param_1 + 4);
      do {
        if (param_2 == *(int *)(*piVar2 + 4)) {
          return 0xffffffff;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x10));
    }
  }
  return 0xffffffff;
}



void __thiscall
FUN_1006b320(char *param_1,undefined4 param_2,int param_3,undefined4 param_4,float param_5,
            float *param_6,undefined4 param_7)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  float local_b4;
  float *pfStack_b0;
  float local_ac;
  float *pfStack_a8;
  float local_a4;
  float local_90;
  float local_8c;
  float fStack_88;
  float local_80;
  float local_7c [2];
  undefined1 local_74 [84];
  undefined4 uStack_20;
  int iStack_8;
  
  if (((((*param_1 != '\0') && (*(int *)(DAT_10543134 + 0x30) != 0)) && (param_3 != 0)) &&
      ((param_5 != 0.0 && (param_6 != (float *)0x0)))) &&
     ((iVar3 = FUN_1006af40(), -1 < iVar3 &&
      (local_7c[0] = *(float *)(*(int *)(param_1 + 0x1c) + iVar3 * 4), local_7c[0] != 0.0)))) {
    local_a4 = 2.6565218e-29;
    fVar9 = (float10)FUN_1006ac70();
    local_90 = (float)fVar9;
    local_a4 = 0.0;
    pfStack_a8 = local_7c + 1;
    local_ac = (float)fVar9;
    pfStack_b0 = (float *)0x1006b3b6;
    local_a4 = (float)FUN_100671f0();
    pfVar6 = (float *)0x0;
    pfStack_a8 = (float *)0x1006b3c4;
    local_80 = local_a4;
    iVar3 = FUN_100672b0();
    if (0 < iVar3) {
      puVar8 = (undefined4 *)((int)param_5 + 8);
      pfVar7 = param_6;
      do {
        local_a4 = local_7c[1];
        local_ac = local_80;
        pfStack_b0 = &local_8c;
        local_b4 = 2.6565465e-29;
        pfStack_a8 = pfVar6;
        puVar4 = (undefined4 *)FUN_100673f0();
        puVar8[-2] = *puVar4;
        pfStack_b0 = (float *)local_74;
        puVar8[-1] = puVar4[1];
        *puVar8 = puVar4[2];
        local_a4 = local_7c[1];
        local_ac = local_80;
        local_b4 = 2.6565598e-29;
        pfStack_a8 = pfVar6;
        pfVar5 = (float *)FUN_10067390();
        *pfVar7 = *pfVar5;
        pfVar7[1] = pfVar5[1];
        pfVar7[2] = pfVar5[2];
        local_a4 = local_80;
        pfVar7[3] = pfVar5[3];
        pfVar6 = (float *)((int)pfVar6 + 1);
        puVar8 = puVar8 + 3;
        pfVar7 = pfVar7 + 4;
        pfStack_a8 = (float *)0x1006b44b;
        iVar3 = FUN_100672b0();
      } while ((int)pfVar6 < iVar3);
    }
    local_a4 = (float)param_7;
    pfStack_a8 = param_6;
    local_ac = param_5;
    pfStack_b0 = (float *)param_3;
    local_b4 = local_90;
    (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 4) + 0x10))();
    (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 4) + 0x14))(local_a4,param_5);
    local_80 = local_ac * 0.3;
    pfVar6 = (float *)(param_1 + 0x38);
    *pfVar6 = local_80;
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x1c) + 4);
    local_7c[0] = *(float *)(param_1 + 0x3c) + 1000.0;
    local_7c[1] = *(float *)(param_1 + 0x40);
    fVar9 = (float10)FUN_1034e080(&local_80);
    fVar10 = (float10)0.3;
    if (fVar9 <= fVar10) {
      local_90 = *pfVar6;
      local_8c = *(float *)(param_1 + 0x3c) + 1000.0;
      fStack_88 = *(float *)(param_1 + 0x40);
      fVar9 = (float10)FUN_1034e080(&local_90);
      fVar10 = (float10)-0.3;
      if (fVar10 <= fVar9) {
        pfStack_a8 = (float *)*pfVar6;
        local_a4 = *(float *)(param_1 + 0x3c) + 1000.0;
        fVar10 = (float10)FUN_1034e080(&pfStack_a8);
      }
    }
    pfVar7 = (float *)((int)param_5 + iVar3 * 0xc);
    *pfVar7 = (float)(fVar10 * (float10)3.0 + (float10)*pfVar7);
    pfStack_a8 = (float *)*pfVar6;
    local_a4 = *(float *)(param_1 + 0x3c);
    fVar9 = (float10)FUN_1034e080(&pfStack_a8);
    fVar10 = (float10)0.3;
    if (fVar9 <= fVar10) {
      local_90 = *pfVar6;
      local_8c = *(float *)(param_1 + 0x3c);
      fStack_88 = *(float *)(param_1 + 0x40) + 1000.0;
      fVar9 = (float10)FUN_1034e080(&local_90);
      fVar10 = (float10)-0.3;
      if (fVar10 <= fVar9) {
        local_80 = *pfVar6;
        local_7c[0] = *(float *)(param_1 + 0x3c);
        local_7c[1] = *(float *)(param_1 + 0x40) + 1000.0;
        fVar10 = (float10)FUN_1034e080(&local_80);
      }
    }
    pfVar7[1] = (float)(fVar10 * (float10)3.0 + (float10)pfVar7[1]);
    fVar9 = (float10)FUN_1034e080(pfVar6);
    fVar10 = (float10)0.3;
    if (fVar9 <= fVar10) {
      fVar9 = (float10)FUN_1034e080(pfVar6);
      fVar10 = (float10)-0.3;
      if (fVar10 <= fVar9) {
        fVar10 = (float10)FUN_1034e080(pfVar6);
      }
    }
    pfVar7[2] = (float)(fVar10 * (float10)3.0 + (float10)pfVar7[2]);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 0x14) + 8))(local_ac,param_5,iStack_8);
    FUN_10067130();
    iVar3 = *(int *)(DAT_10543014 + 0x30);
    cVar2 = FUN_10067180(uStack_20);
    if (((cVar2 != '\0') && (-1 < iVar3)) && (fVar1 = local_7c[iVar3], -1 < (int)fVar1)) {
      fVar9 = (float10)fsin((float10)*(float *)PTR_DAT_10503500 * (float10)2.5);
      local_b4 = 0.0;
      local_ac = 0.0;
      pfStack_b0 = (float *)(float)(fVar9 * (float10)-25.0);
      FUN_1034b9e0(&local_b4,local_7c + -8);
      iStack_8 = (int)fVar1 * 0x10 + iStack_8;
      FUN_1034b6d0(iStack_8,local_7c + -8,iStack_8);
      pfVar6 = (float *)((int)param_5 + (int)fVar1 * 0xc);
      fVar9 = (float10)fsin((float10)*(float *)PTR_DAT_10503500 * (float10)5.0);
      *pfVar6 = (float)(fVar9 * (float10)15.0 + (float10)*pfVar6);
      fVar9 = (float10)fcos((float10)*(float *)PTR_DAT_10503500 * (float10)5.0);
      pfVar6[1] = (float)(fVar9 * (float10)15.0 + (float10)pfVar6[1]);
      pfVar6[2] = pfVar6[2] - 12.0;
    }
  }
  return;
}



void __thiscall
FUN_1006b750(char *param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float fStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float fStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  if ((((*param_1 != '\0') && (*(int *)(DAT_105430ec + 0x30) != 0)) && (param_3 != 0)) &&
     (iVar1 = FUN_1006af40(param_2), -1 < iVar1)) {
    *(undefined4 *)(param_5 + 0xc) = 0x7ff00;
    *(undefined4 *)(param_5 + 8) = 0x7ff00;
    uVar7 = 0;
    puVar6 = &param_3;
    *param_4 = 0x7ff00;
    fVar5 = (float10)FUN_1006ac70(puVar6,0);
    uVar7 = FUN_100671f0((float)fVar5,puVar6,uVar7);
    (**(code **)(*DAT_1054ca0c + 0x78))(DAT_1054ca0c,2,"frame: %d\n",uVar7);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 8) + 0x10))();
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 0x1c);
    iVar4 = 0;
    do {
      iVar2 = FUN_100671d0(uVar7);
      if (*(int *)(iVar2 + 0x102c + iVar4 * 4) == 0) {
        if (iVar4 == 0) {
          uVar3 = *(undefined4 *)(iVar1 + 0x40);
        }
        else {
          uVar3 = *(undefined4 *)(iVar1 + 0x50);
        }
        FUN_10067cd0(&fStack_24,uVar7,uVar3,0);
        fStack_18 = fStack_24;
        uStack_14 = uStack_20;
        fStack_10 = fStack_1c + 50.0;
        fStack_c = fStack_24 + 5.0;
        uStack_8 = uStack_20;
        fStack_4 = fStack_1c;
        (**(code **)(*DAT_1054ca1c + 0xc))(&fStack_c,&fStack_18,0xff,0,0xff,1,0);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
  }
  return;
}



void __fastcall FUN_1006b8a0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[3]) {
    do {
      puVar1 = *(undefined4 **)(*param_1 + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[3]);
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



undefined4 __fastcall FUN_1006b910(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    FUN_1006a8c0();
    FUN_10046ec0(iVar2);
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  (**(code **)(*(int *)PTR_PTR_10500898 + 4))();
  FUN_1006b8a0();
  if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x24))(1);
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_10046ec0(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar2 = 0;
  do {
    iVar1 = *(int *)(iVar2 + *(int *)(param_1 + 0x1c));
    if (iVar1 != 0) {
      FUN_10068210();
      FUN_10046ec0(iVar1);
    }
    *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x1c)) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x10);
  *param_1 = 0;
  param_1[0x44] = 0;
  return 1;
}



uint __fastcall FUN_1006b9b0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 auStack_214 [4];
  undefined1 auStack_204 [260];
  undefined1 auStack_100 [256];
  
  iVar9 = 1;
  iVar10 = 0;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      piVar4 = (int *)FUN_1016d050(iVar9);
      if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x220))(), cVar3 != '\0')) {
        auStack_214[iVar10] = piVar4;
        iVar10 = iVar10 + 1;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  uVar5 = FUN_10001090(0x10);
  *(undefined4 *)(param_1 + 0x1c) = uVar5;
  iVar9 = 0;
  do {
    iVar6 = FUN_10001090(0x1824);
    uVar7 = 0;
    if (iVar6 == 0) goto LAB_1006ba72;
    iVar6 = FUN_10068190();
    uVar7 = 0;
    if (iVar6 == 0) goto LAB_1006ba72;
    *(int *)(iVar9 + *(int *)(param_1 + 0x1c)) = iVar6;
    iVar9 = iVar9 + 4;
  } while (iVar9 < 0x10);
  iVar9 = FUN_100822b0(auStack_214[0],**(undefined4 **)(param_1 + 0x1c));
  *(int *)(param_1 + 0x2c) = iVar9;
  uVar7 = 0;
  if (iVar9 != 0) {
    iVar9 = *(int *)(*(int *)(param_1 + 0x24) + 0x154);
    if (iVar10 == iVar9) {
      iVar10 = 0;
      if (0 < iVar9) {
        do {
          iVar9 = FUN_1006bee0(iVar10);
          FUN_102db0e0(auStack_100,0x100,"player%d_anim.bin",iVar10);
          FUN_100839a0(auStack_204,0x104,auStack_100);
          iVar6 = FUN_10001090(0x148);
          if (((iVar6 == 0) ||
              (iVar6 = FUN_1006bdd0(auStack_204,*(undefined4 *)(iVar9 + 0x304),1), iVar6 == 0)) ||
             (*(char *)(iVar6 + 0x11c) != '\0')) {
            uVar7 = Warning("Failed to open file, \"%s\"",auStack_204);
            return uVar7 & 0xffffff00;
          }
          iVar1 = *(int *)(param_1 + 0x10);
          if (*(int *)(param_1 + 8) < iVar1 + 1) {
            FUN_1016cb60((iVar1 - *(int *)(param_1 + 8)) + 1);
          }
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          iVar2 = *(int *)(param_1 + 4);
          iVar8 = (*(int *)(param_1 + 0x10) - iVar1) + -1;
          *(int *)(param_1 + 0x14) = iVar2;
          if (0 < iVar8) {
            iVar2 = iVar2 + iVar1 * 4;
            FUN_102dafa0(iVar2 + 4,iVar2,iVar8 * 4);
          }
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar1 * 4);
          if (piVar4 != (int *)0x0) {
            *piVar4 = iVar6;
          }
          FUN_1006bef0(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x1c),
                       *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar10 * 4));
          uVar7 = FUN_1006ae80(iVar10,*(undefined4 *)(iVar9 + 0x304));
          if ((char)uVar7 == '\0') goto LAB_1006ba72;
          iVar10 = iVar10 + 1;
        } while (iVar10 < *(int *)(*(int *)(param_1 + 0x24) + 0x154));
      }
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x10);
      return CONCAT31((int3)((uint)*(undefined4 *)(param_1 + 0x10) >> 8),1);
    }
    uVar7 = Warning("Invalid number of players in demo polish header file!\n");
  }
LAB_1006ba72:
  return uVar7 & 0xffffff00;
}



void __thiscall FUN_1006bbf0(char *param_1,float param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_2e [46];
  
  if (*param_1 != '\0') {
    (**(code **)(*DAT_1054ca0c + 0x78))(DAT_1054ca0c,1,"time: %f\n",(double)param_2);
    uVar2 = FUN_1005dfb0(0xffffffff);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    FUN_10067f60();
    FUN_10067b70();
    if (param_1[0x44] == '\0') {
      cVar1 = FUN_1006b9b0();
      if (cVar1 == '\0') {
        return;
      }
      param_1[0x44] = '\x01';
    }
    FUN_1006acd0(param_2);
    (**(code **)**(undefined4 **)(param_1 + 0x2c))(param_2);
    iVar3 = FUN_1005dfb0(0xffffffff);
    if ((*(int *)(iVar3 + 0x8d0) == 0) &&
       (iVar4 = (**(code **)(*(int *)(iVar3 + 4) + 0x20))(), iVar4 != 0)) {
      FUN_10036090();
    }
    piVar5 = *(int **)(iVar3 + 0x8d0);
    if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
      piVar5 = (int *)0x0;
    }
    FUN_1006af70(piVar5,**(undefined4 **)(param_1 + 0x1c),0,0,0xff,0xff,0xff);
    FUN_1034af10(auStack_2e + -6);
    (**(code **)(*DAT_1054ca1c + 0x24))(auStack_2e + -6,0x42c80000,0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 * FUN_1006bd10(void)

{
  if ((_DAT_105433b4 & 1) == 0) {
    _DAT_105433b4 = _DAT_105433b4 | 1;
    DAT_10543368 = 0;
    _DAT_1054336c = 0;
    _DAT_10543370 = 0;
    _DAT_10543374 = 0;
    _DAT_10543378 = 0;
    _DAT_1054337c = 0;
    _DAT_10543388 = 0;
    _DAT_1054338c = 0;
    _DAT_10543398 = 0;
    _DAT_1054339c = 0;
    DAT_105433ac = 0;
    _DAT_105433b0 = 0;
    _atexit((_func_4879 *)&LAB_103a8780);
  }
  return &DAT_10543368;
}



void __fastcall FUN_1006bda0(undefined4 *param_1)

{
  char cVar1;
  
  *param_1 = &PTR_FUN_103d2f30;
  cVar1 = FUN_102d87a0();
  if (cVar1 != '\0') {
    FUN_102d8840();
  }
  FUN_102d8c80();
  return;
}



undefined4 * __thiscall
FUN_1006bdd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  *param_1 = &PTR_FUN_103d2f30;
  param_1[1] = param_3;
  FUN_102d8b70(param_2,&DAT_103cd9f0,-(param_4 != '\0') & 8,0,0);
  FUN_102dafd0(param_1 + 2,param_2);
  *param_1 = &PTR_FUN_103d2f5c;
  return param_1;
}



bool __thiscall FUN_1006be20(int param_1,undefined4 param_2)

{
  FUN_102e32c0(param_2,0x2204);
  return *(char *)(param_1 + 0x11c) == '\0';
}



undefined4 * __thiscall
FUN_1006be50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  *param_1 = &PTR_FUN_103d2f30;
  param_1[1] = param_3;
  FUN_102d8b70(param_2,&DAT_103cd9f0,-(param_4 != '\0') & 8,0,0);
  FUN_102dafd0(param_1 + 2,param_2);
  *param_1 = &PTR_FUN_103d2f64;
  return param_1;
}



undefined4 * __thiscall FUN_1006bea0(undefined4 *param_1,byte param_2)

{
  char cVar1;
  
  *param_1 = &PTR_FUN_103d2f30;
  cVar1 = FUN_102d87a0();
  if (cVar1 != '\0') {
    FUN_102d8840();
  }
  FUN_102d8c80();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1006bee0(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x148) + param_2 * 4);
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

undefined4 __thiscall FUN_1006bef0(int param_1,undefined4 param_2)

{
  undefined1 local_2204 [4568];
  undefined1 local_102c [4136];
  undefined4 uStack_4;
  
  uStack_4 = 0x1006befa;
  do {
    FUN_102e2e60(local_2204,0x2204);
    FUN_10067fd0(param_2,local_102c);
  } while (*(char *)(param_1 + 0x11c) == '\0');
  return 1;
}



void __thiscall FUN_1006bf50(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_102e2a00(4);
  if (cVar1 == '\0') {
    *param_2 = 0;
    return;
  }
  if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
    *param_2 = *(undefined4 *)((param_1[3] - param_1[8]) + *param_1);
    param_1[3] = param_1[3] + 4;
    return;
  }
  FUN_100512d0(param_2,(param_1[3] - param_1[8]) + *param_1,1);
  param_1[3] = param_1[3] + 4;
  return;
}



void __thiscall FUN_1006bfb0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_102e2d10(4);
  if (cVar1 != '\0') {
    if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
      FUN_100512d0((param_1[4] - param_1[8]) + *param_1,&param_2,1);
      param_1[4] = param_1[4] + 4;
      FUN_102e2d60();
      return;
    }
    *(undefined4 *)((param_1[4] - param_1[8]) + *param_1) = param_2;
    param_1[4] = param_1[4] + 4;
    FUN_102e2d60();
  }
  return;
}



int __fastcall FUN_1006c010(int param_1)

{
  int local_4;
  
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    local_4 = param_1;
    FUN_1006bf50(&local_4);
    return local_4;
  }
  local_4 = 0;
  FUN_102e3d70(param_1,&DAT_103c6ab4,&local_4);
  return local_4;
}



undefined4 * __thiscall FUN_1006c050(undefined4 *param_1,undefined4 param_2,char param_3)

{
  *param_1 = &PTR_FUN_103d2f30;
  param_1[1] = 0xffffffff;
  FUN_102d8b70(param_2,&DAT_103cd9f0,-(param_3 != '\0') & 8,0,0);
  FUN_102dafd0(param_1 + 2,param_2);
  *param_1 = &PTR_FUN_103d2f6c;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  return param_1;
}



void __fastcall FUN_1006c0c0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_103d2f6c;
  if (0 < (int)param_1[0x55]) {
    do {
      FUN_10046ec0(*(undefined4 *)(param_1[0x52] + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0x55]);
  }
  param_1[0x55] = 0;
  if (-1 < (int)param_1[0x54]) {
    if (param_1[0x52] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x52]);
      param_1[0x52] = 0;
    }
    param_1[0x53] = 0;
  }
  iVar2 = param_1[0x52];
  param_1[0x56] = iVar2;
  if (-1 < (int)param_1[0x54]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x52] = 0;
    }
    param_1[0x53] = 0;
  }
  *param_1 = &PTR_FUN_103d2f30;
  cVar1 = FUN_102d87a0();
  if (cVar1 != '\0') {
    FUN_102d8840();
  }
  FUN_102d8c80();
  return;
}



undefined4 __fastcall FUN_1006c190(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x154);
  if ((*(byte *)(param_1 + 0x11d) & 1) == 0) {
    FUN_1006bfb0(iVar1);
  }
  else {
    FUN_102e3720(param_1 + 0x108,&DAT_103c6ab4,iVar1);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x148) + iVar3 * 4);
      _AssertValidReadPtr(uVar2,1);
      FUN_102e32c0(uVar2,0x308);
      if (*(char *)(param_1 + 0x11c) != '\0') {
        Warning("Failed to write data for player %d in demo polish header file!\n",iVar3);
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 1;
}



undefined4 __thiscall FUN_1006c230(undefined4 param_1,byte param_2)

{
  FUN_1006c0c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1006c250(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *_Dst;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  _Dst = (undefined4 *)FUN_10001090(0x308);
  if (_Dst == (undefined4 *)0x0) {
    Warning("Failed to allocate memory for player data in demo polisher!\n");
    return 0;
  }
  _memset(_Dst,0,0x308);
  if (param_2 != (undefined4 *)0x0) {
    puVar2 = _Dst;
    for (iVar1 = 0xc2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  local_4 = _Dst;
  FUN_10231af0(param_1[0x55],&local_4);
  return 1;
}



bool __thiscall FUN_1006c2d0(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x11c) == '\0') {
    if ((*(byte *)(param_1 + 0x11d) & 1) == 0) {
      FUN_1006bfb0(0);
    }
    else {
      FUN_102e3720(param_1 + 0x108,&DAT_103c6ab4,0);
    }
  }
  FUN_102e32c0(param_2,0x14);
  return *(char *)(param_1 + 0x11c) == '\0';
}



undefined4 __thiscall FUN_1006c330(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float local_1c;
  int local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x11c) != '\0') {
    return 1;
  }
  iVar4 = param_1;
  local_18 = param_1;
  do {
    if ((*(byte *)(param_1 + 0x11d) & 1) == 0) {
      cVar1 = FUN_102e2a00(4);
      if (cVar1 == '\0') {
        param_2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x128);
        if ((*(byte *)(param_1 + 0x134) & 1) == 0) {
          param_2 = *(int *)(iVar2 + *(int *)(param_1 + 0x114));
          *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 4;
        }
        else {
          FUN_100512d0(&param_2,iVar2 + *(int *)(param_1 + 0x114),1);
          *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 4;
        }
      }
    }
    else {
      param_2 = 0;
      FUN_102e3d70((int *)(param_1 + 0x108),&DAT_103c6ab4,&param_2);
    }
    if (param_2 == 0) {
      FUN_102e2e60(local_14,0x14);
      puVar3 = (undefined4 *)FUN_10001090(0x14);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = &PTR_LAB_103d2f50;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
      }
      puVar3[4] = local_4;
      puVar3[2] = local_c;
      puVar3[3] = local_8;
      puVar3[1] = local_10;
      FUN_10074260(puVar3);
    }
    else if (param_2 == 1) {
      FUN_102e2e60(&local_1c,4);
      puVar3 = (undefined4 *)FUN_10001090(8);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = &PTR_LAB_103d2f38;
        puVar3[1] = 0;
      }
      fVar5 = (float10)FUN_10069950(7,"anticipation_duration");
      fVar6 = (float10)0;
      if (fVar6 <= (float10)local_1c - fVar5) {
        fVar6 = (float10)FUN_10069950(7,"anticipation_duration");
        fVar6 = (float10)local_1c - fVar6;
      }
      puVar3[1] = (float)fVar6;
      FUN_10074260(puVar3);
      puVar3 = (undefined4 *)FUN_10001090(8);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = &PTR_LAB_103d2f44;
        puVar3[1] = 0;
      }
      puVar3[1] = local_1c;
      FUN_10074260(puVar3);
      iVar4 = local_18;
    }
  } while (*(char *)(iVar4 + 0x11c) == '\0');
  return 0;
}



undefined4 __fastcall FUN_1006c4f0(int param_1)

{
  undefined4 uVar1;
  void *_Dst;
  int iVar2;
  int local_8;
  void *local_4;
  
  if ((*(byte *)(param_1 + 0x11d) & 1) == 0) {
    FUN_1006bf50(&local_8);
  }
  else {
    local_8 = 0;
    FUN_102e3d70(param_1 + 0x108,&DAT_103c6ab4,&local_8);
  }
  if (local_8 < 1) {
    Warning("Invalid number of players in demo polish header file!\n");
    return 0;
  }
  iVar2 = 0;
  if (0 < local_8) {
    do {
      _Dst = (void *)FUN_10001090(0x308);
      if (_Dst == (void *)0x0) {
        Warning("Failed to allocate memory for player data in demo polisher!\n");
        return 0;
      }
      _memset(_Dst,0,0x308);
      local_4 = _Dst;
      FUN_10231af0(*(undefined4 *)(param_1 + 0x154),&local_4);
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x148) + iVar2 * 4);
      _AssertValidWritePtr(uVar1,1);
      FUN_102e2e60(uVar1,0x308);
      if (*(char *)(param_1 + 0x11c) != '\0') {
        Warning("Failed to read data for player %d in demo polish header file!\n",iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_8);
  }
  return 1;
}



void FUN_1006c670(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_102df740(0,&DAT_103b65cf);
  uVar1 = FUN_102ddbb0(uVar1);
  Msg("name: %s  value: %s\n",uVar1);
  iVar2 = FUN_102dde40();
  while (iVar2 != 0) {
    uVar1 = FUN_102df740(0,&DAT_103b65cf);
    uVar1 = FUN_102ddbb0(uVar1);
    Msg("  name: %s  value: %s\n",uVar1);
    iVar2 = FUN_102dde50();
  }
  return;
}



undefined4 * __thiscall
FUN_1006c7d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10325a50(param_2,param_3);
  *param_1 = &PTR_FUN_103d353c;
  if (DAT_105433e0 == '\0') {
    DAT_105433e0 = '\x01';
    iVar1 = FUN_10288960("CMyCurveEditorPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1006c600;
    uVar2 = FUN_10288960("CCurveEditorPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105433e1 == '\0') {
    DAT_105433e1 = '\x01';
    iVar1 = FUN_1028eae0("CMyCurveEditorPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1006c600;
    uVar2 = FUN_1028eae0("CCurveEditorPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105433e2 == '\0') {
    DAT_105433e2 = '\x01';
    iVar1 = FUN_102889a0("CMyCurveEditorPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1006c600;
    uVar2 = FUN_102889a0("CCurveEditorPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x53] = param_4;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined1 *)((int)param_1 + 0x151) = 0;
  return param_1;
}



void __fastcall FUN_1006c8b0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_240 [256];
  undefined1 auStack_140 [316];
  
  FUN_103254c0();
  if (DAT_105433b8 != 0) {
    uVar5 = 0;
    uVar1 = (**(code **)(*param_1 + 0x48))();
    iVar2 = FUN_102de890(uVar1,uVar5);
    if (iVar2 != 0) {
      iVar4 = 0;
      iVar2 = (**(code **)(*param_1 + 0x33c))();
      if (0 < iVar2) {
        do {
          pfVar3 = (float *)FUN_100692f0();
          FUN_102db0e0(auStack_140,0x100,&DAT_103d281c,iVar4);
          FUN_102db0e0(auStack_240,0x100,"%f %f",(double)*pfVar3,(double)pfVar3[1]);
          FUN_102dee10(auStack_140,auStack_240);
          iVar4 = iVar4 + 1;
          iVar2 = (**(code **)(*param_1 + 0x33c))();
        } while (iVar4 < iVar2);
      }
    }
  }
  return;
}



void FUN_1006cbb0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1027af50(local_8,local_4);
  uVar4 = 0x80;
  uVar3 = 0xff;
  (**(code **)(*DAT_105c5e3c + 0x2c))(0xff,0xff,0xff,0x80);
  (**(code **)(*DAT_105c5e3c + 0x30))(0,0,uVar3,uVar4);
  iVar2 = 0;
  (**(code **)(*DAT_105c5e3c + 0x2c))(0,0,0,0xff);
  iVar1 = 0;
  iVar2 = iVar2 + -1;
  (**(code **)(*DAT_105c5e3c + 0x3c))(0,0,iVar2,0);
  iVar2 = iVar2 + -1;
  (**(code **)(*DAT_105c5e3c + 0x3c))(iVar2,0,iVar2,iVar1);
  iVar1 = iVar1 + -1;
  (**(code **)(*DAT_105c5e3c + 0x3c))(iVar2 + -1,iVar1,0,iVar1);
  (**(code **)(*DAT_105c5e3c + 0x3c))(0,iVar1 + -1,0,0);
  FUN_1027e730();
  return;
}



undefined4 __thiscall FUN_1006cde0(undefined4 param_1,byte param_2)

{
  FUN_10325380();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1006ce70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103d3094;
  FUN_10293ee0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1006cea0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar4;
  undefined4 uVar5;
  float fStack_10;
  float afStack_c [2];
  float fStack_4;
  
  FUN_1006c670(param_2);
  uVar1 = FUN_102dea20("panel",0);
  piVar2 = (int *)___RTDynamicCast(uVar1,0,&PTR_PTR_104fb0bc,&PTR_PTR_10500944,0);
  if ((DAT_10543358 != 0) && (piVar2 != (int *)0x0)) {
    iVar3 = FUN_10069880(param_1 + 0x210);
    if (iVar3 != 0) {
      FUN_1006c670(iVar3);
      uVar5 = 0;
      uVar1 = (**(code **)(*piVar2 + 0x48))(0);
      iVar3 = FUN_102de890(uVar1,uVar5);
      if (iVar3 != 0) {
        FUN_1006c670(iVar3);
        (**(code **)(*piVar2 + 0x32c))();
        (**(code **)(*piVar2 + 0x334))(afStack_c,&fStack_10);
        afStack_c[0] = (float)(int)fStack_4;
        fStack_4 = (float)(unaff_EDI - unaff_ESI);
        afStack_c[0] = afStack_c[0] / (float)(int)fStack_4;
        fVar4 = (float10)FUN_102deb90(&DAT_103d38a0,0);
        fStack_4 = (float)fVar4;
        fVar4 = (float10)FUN_102deb90(&DAT_103d389c,0);
        fStack_10 = (float)fVar4;
        iVar3 = FUN_102de890("value",0);
        if (iVar3 != 0) {
          FUN_102def80("default",(fStack_4 - fStack_10) * afStack_c[0] + fStack_10);
        }
      }
    }
  }
  return;
}



void __fastcall FUN_1006cfe0(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0xa0))(0);
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x7c))(1);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



void __thiscall FUN_1006d010(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_1006d06b;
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
LAB_1006d06b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 << 6);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __fastcall FUN_1006d0a0(float param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  float10 fVar14;
  char *pcVar15;
  int *piVar16;
  float fVar17;
  int *piStack_134;
  int *piStack_12c;
  int iStack_124;
  float fStack_120;
  int iStack_110;
  undefined1 auStack_10c [4];
  int iStack_108;
  undefined1 auStack_104 [260];
  
  if (*(int *)((int)param_1 + 0x20c) != 0) {
    if (*(int **)((int)param_1 + 0x208) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x208) + 0x7c))(1);
    }
    FUN_1027bff0();
    iVar2 = FUN_1027c020();
    iVar2 = iVar2 + -0x96;
    iStack_108 = FUN_1027bff0();
    iStack_108 = iStack_108 + -0x55;
    iVar3 = FUN_10001090(0x198);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_102a1690(param_1,"Panel");
    }
    FUN_102808e0();
    *(int **)((int)param_1 + 0x208) = piVar4;
    fVar17 = 1.4013e-45;
    (**(code **)(*piVar4 + 0x80))(1);
    uVar5 = FUN_1027bff0(iVar2);
    FUN_1027af20(uVar5,iVar2);
    FUN_102a0fc0(0x55);
    FUN_1027aef0(&iStack_108,&iStack_110);
    iVar2 = FUN_1027c020();
    FUN_1027aec0(iStack_108,iVar2 + 0xf + iStack_110);
    iVar2 = FUN_102dde40();
    if (iVar2 != 0) {
      iVar2 = 0;
      uVar5 = FUN_102df740(0,&DAT_103b65cf);
      iVar3 = FUN_10069880(uVar5);
      if (iVar3 != 0) {
        FUN_1006c670(iVar3);
        iVar3 = FUN_102dde40();
        if (iVar3 != 0) {
          do {
            FUN_1006c670(iVar3);
            iVar6 = FUN_102df740(&DAT_103d2dc0,0);
            if (iVar6 != 0) {
              iVar7 = FUN_102da170(iVar6,"scalar");
              if (iVar7 == 0) {
                uVar5 = FUN_102ddbb0();
                FUN_102db0e0(auStack_104,0x100,&DAT_103c53c8,uVar5);
                iVar3 = FUN_10001090(0x194);
                if (iVar3 == 0) {
                  piVar4 = (int *)0x0;
                }
                else {
                  piVar4 = (int *)FUN_10291a20(*(undefined4 *)((int)param_1 + 0x208),"label",
                                               auStack_104);
                }
                FUN_102808e0();
                FUN_1027aec0(0,iVar2 + 5);
                (**(code **)(*piVar4 + 0x35c))(*(undefined4 *)((int)param_1 + 0x310));
                (**(code **)(*piVar4 + 0x398))();
                piVar9 = &iStack_108;
                FUN_1027fc20(piVar9);
                FUN_102a0c40(piVar9);
                uVar5 = 1;
                (**(code **)(*piVar4 + 0x80))(1);
                FUN_1027bff0();
                fVar14 = (float10)FUN_102deb90(&DAT_103d389c,0);
                fStack_120 = (float)fVar14;
                fVar14 = (float10)FUN_102deb90(&DAT_103d38a0,0);
                if ((float10)fStack_120 - fVar14 == (float10)0.0) {
                  iVar2 = FUN_10001090(0x420);
                  if (iVar2 == 0) {
                    piVar9 = (int *)0x0;
                  }
                  else {
                    uVar8 = FUN_102ddbb0();
                    piVar9 = (int *)FUN_1029e970(*(undefined4 *)((int)param_1 + 0x208),uVar8);
                  }
                  FUN_102808e0();
                  FUN_1029a320(1);
                  iVar3 = FUN_102de890("value",0);
                  if (iVar3 != 0) {
                    puVar10 = (undefined1 *)FUN_102df740("default",0);
                    puVar11 = (undefined1 *)FUN_102df740("default",0);
                    if ((puVar11 == (undefined1 *)0x0) &&
                       (puVar11 = puVar10, puVar10 == (undefined1 *)0x0)) {
                      puVar11 = &DAT_103b65cf;
                    }
                    (**(code **)(*piVar9 + 0x328))(puVar11);
                  }
                  (**(code **)(*piVar9 + 0x3b8))(*(undefined4 *)((int)param_1 + 0x310));
                  FUN_1027af20((int)piStack_134 - (int)fVar17,0x14);
                }
                else {
                  FUN_10362b70();
                  iVar2 = FUN_10001090(0x19c);
                  if (iVar2 == 0) {
                    piStack_12c = (int *)0x0;
                  }
                  else {
                    uVar8 = FUN_102ddbb0();
                    piStack_12c = (int *)FUN_102a02d0(*(undefined4 *)((int)param_1 + 0x208),uVar8);
                  }
                  FUN_102808e0();
                  (**(code **)(*piStack_12c + 0x330))(0,1000);
                  FUN_1027af20(piStack_12c,0x14);
                  iVar3 = FUN_102de890("value",0);
                  fVar14 = (float10)0;
                  if (iVar3 != 0) {
                    fVar14 = (float10)FUN_102deb90("default",(float)fVar14);
                  }
                  fVar17 = (float)fVar14;
                  iVar2 = FUN_102de890("default",0);
                  if (iVar2 != 0) {
                    FUN_102deb90("default",fVar17);
                  }
                  unaff_EDI = *piStack_12c;
                  uVar8 = FUN_10362b70(0);
                  (**(code **)(unaff_EDI + 0x328))(uVar8);
                  piVar9 = piStack_134;
                }
                uVar8 = FUN_102df740(&DAT_103d3948,&DAT_103b65cf);
                FUN_1027fc20(uVar8);
                FUN_102a0c40(uVar8);
                FUN_1027aec0(fVar17,uVar5);
                (**(code **)(*piVar9 + 0xb0))(param_1);
                (**(code **)(*piVar9 + 0x80))(1);
                (**(code **)(**(int **)((int)param_1 + 0x208) + 0x328))(piVar4,piVar9);
                iVar2 = FUN_1027c020();
                iVar2 = iVar3 + 0xf + iVar2;
              }
              else {
                iVar6 = FUN_102da170(iVar6,"curve");
                if (iVar6 == 0) {
                  uVar5 = FUN_102ddbb0();
                  uVar8 = FUN_102ddbb0(uVar5);
                  iVar6 = FUN_1006a890(uVar8,uVar5);
                  if (iVar6 != 0) {
                    iVar7 = FUN_10001090(0x194);
                    if (iVar7 == 0) {
                      piVar4 = (int *)0x0;
                    }
                    else {
                      uVar5 = FUN_102ddbb0();
                      piVar4 = (int *)FUN_10291a20(*(undefined4 *)((int)param_1 + 0x208),"label",
                                                   uVar5);
                    }
                    FUN_102808e0();
                    FUN_1027aec0(0,iVar2 + 5);
                    (**(code **)(*piVar4 + 0x35c))(*(undefined4 *)((int)param_1 + 0x310));
                    (**(code **)(*piVar4 + 0x398))();
                    uVar5 = FUN_102ddbb0();
                    FUN_1027fc20(uVar5);
                    FUN_102a0c40(uVar5);
                    (**(code **)(*piVar4 + 0x80))(1);
                    iVar2 = FUN_1027bff0();
                    iVar2 = iVar2 + 10;
                    uVar5 = FUN_102ddbb0();
                    FUN_102db0e0(auStack_10c,0x100,"%s_curve_type",uVar5);
                    iVar7 = FUN_10001090(0x43c);
                    if (iVar7 == 0) {
                      piVar9 = (int *)0x0;
                    }
                    else {
                      piVar9 = (int *)FUN_10298710(*(undefined4 *)((int)param_1 + 0x208),auStack_10c
                                                   ,0x10,0);
                    }
                    FUN_102808e0();
                    FUN_1027aec0(iVar2,unaff_EDI);
                    FUN_1027f0e0(iStack_124 - iVar2);
                    (**(code **)(*piVar9 + 0x3b8))(*(undefined4 *)((int)param_1 + 0x310));
                    pcVar15 = "Speicifes the type of interpolation to use for the associated curve."
                    ;
                    FUN_1027fc20(
                                "Speicifes the type of interpolation to use for the associated curve."
                                );
                    FUN_102a0c40(pcVar15);
                    piVar16 = piVar9;
                    (**(code **)(**(int **)((int)param_1 + 0x208) + 0x328))(piVar4);
                    iVar7 = 0;
                    do {
                      iVar12 = FUN_102de0e0(0x24);
                      if (iVar12 == 0) {
                        uVar5 = 0;
                      }
                      else {
                        uVar5 = FUN_102de100(&DAT_103d38e8);
                      }
                      FUN_102defa0("curve",unaff_ESI);
                      FUN_102def10(&DAT_103d2dc0,iVar7);
                      FUN_102defa0("keyvalues_ptr",iVar3);
                      puVar13 = (undefined4 *)(*piVar9 + 0x458);
                      uVar5 = FUN_10114f70(iVar7,0,uVar5);
                      (*(code *)*puVar13)(uVar5);
                      iVar7 = iVar7 + 1;
                    } while (iVar7 < 0x10);
                    uVar5 = *unaff_ESI;
                    piVar4 = (int *)(**(code **)(*piVar9 + 0x488))();
                    (**(code **)(*piVar4 + 0x3c8))(uVar5);
                    (**(code **)(*piVar9 + 0xb0))(iVar2);
                    (**(code **)(*piVar9 + 0x80))(1);
                    iVar2 = FUN_1027c020();
                    iVar2 = (int)piVar16 + iVar2 + 0xf;
                    iVar3 = FUN_10001090(0x154);
                    if (iVar3 == 0) {
                      piVar4 = (int *)0x0;
                    }
                    else {
                      uVar5 = FUN_102ddbb0(iVar7);
                      piVar4 = (int *)FUN_1006c7d0(unaff_ESI[0x82],uVar5,iVar7);
                    }
                    FUN_102808e0();
                    FUN_1027af20(iVar6,iVar6);
                    FUN_1027aec0(0,iVar2);
                    fVar17 = -1.7146522e+38;
                    (**(code **)(*piVar4 + 0xe0))(0xff00ff00);
                    iVar3 = FUN_102dea20("constrain_min",0);
                    *(bool *)(piVar4 + 0x54) = iVar3 != 0;
                    iVar3 = FUN_102dea20("constrain_max",0);
                    pcVar1 = *(code **)(*piVar4 + 0x80);
                    *(bool *)((int)piVar4 + 0x151) = iVar3 != 0;
                    (*pcVar1)(1);
                    uVar5 = FUN_102df740(&DAT_103d3948,&DAT_103b65cf);
                    FUN_1027fc20(uVar5);
                    FUN_102a0c40(uVar5);
                    (**(code **)(**(int **)((int)fVar17 + 0x208) + 0x328))(0,piVar4);
                    iVar2 = iVar2 + 0xf + iVar6;
                    param_1 = fStack_120;
                  }
                }
              }
            }
            iVar3 = FUN_102dde50();
          } while (iVar3 != 0);
        }
      }
    }
    iVar2 = (int)param_1 + 0x210;
    (**(code **)(**(int **)((int)param_1 + 0x20c) + 0x334))(iVar2,0x100);
    FUN_1006bd10(iVar2);
    DAT_105433b8 = FUN_10069880(iVar2);
  }
  return;
}



void FUN_1006db20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CDemoPolishPanel");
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



undefined4 * __thiscall FUN_1006dba0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  
  pcStack_18 = (char *)0x1;
  pcStack_1c = (char *)0x1;
  pcStack_20 = "DemoPolish";
  iVar4 = 0;
  uStack_24 = 0;
  FUN_10296b90();
  *param_1 = &PTR_FUN_103d3094;
  if (DAT_105433f4 == '\0') {
    pcStack_18 = "CDemoPolishPanel";
    DAT_105433f4 = '\x01';
    pcStack_1c = (char *)0x1006dbdd;
    iVar1 = FUN_10288960();
    pcStack_1c = "Frame";
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1006c610;
    pcStack_20 = (char *)0x1006dbec;
    uVar2 = FUN_10288960();
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10543400 == '\0') {
    pcStack_18 = "CDemoPolishPanel";
    DAT_10543400 = '\x01';
    pcStack_1c = (char *)0x1006dc0c;
    iVar1 = FUN_1028eae0();
    pcStack_1c = "Frame";
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1006c610;
    pcStack_20 = (char *)0x1006dc1b;
    uVar2 = FUN_1028eae0();
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10543401 == '\0') {
    pcStack_18 = "CDemoPolishPanel";
    DAT_10543401 = '\x01';
    pcStack_1c = (char *)0x1006dc3b;
    iVar1 = FUN_102889a0();
    pcStack_1c = "Frame";
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1006c610;
    pcStack_20 = (char *)0x1006dc4a;
    uVar2 = FUN_102889a0();
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1054340c == '\0') {
    pcStack_18 = (char *)0x0;
    pcStack_1c = (char *)0x0;
    pcStack_20 = (char *)0x0;
    uStack_24 = 6;
    DAT_1054340c = '\x01';
    FUN_1006db20("TextChanged",&LAB_102d4110,0,0,0,1);
  }
  if (DAT_1054340d == '\0') {
    pcStack_18 = (char *)0x0;
    pcStack_1c = (char *)0x0;
    pcStack_20 = (char *)0x0;
    uStack_24 = 6;
    DAT_1054340d = '\x01';
    FUN_1006db20("SliderMoved",&LAB_102cf520,0,0,0,1);
  }
  if (DAT_1054340e == '\0') {
    pcStack_18 = (char *)0x0;
    pcStack_1c = (char *)0x0;
    pcStack_20 = (char *)0x0;
    uStack_24 = 6;
    DAT_1054340e = '\x01';
    FUN_1006db20("ScrollBarSliderMoved",&LAB_102d4150,0,0,0,1);
  }
  pcStack_18 = (char *)param_2;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  pcStack_1c = (char *)0x1006dd31;
  FUN_10280c10();
  pcStack_18 = (char *)0x1;
  pcStack_1c = (char *)0x1006dd3a;
  FUN_1027c930();
  pcStack_18 = (char *)0x1;
  pcStack_1c = (char *)0x1006dd43;
  FUN_1027ca40();
  pcStack_18 = (char *)0x1;
  pcStack_1c = (char *)0x1006dd4c;
  FUN_1027fc60();
  pcStack_18 = (char *)0x1;
  pcStack_1c = (char *)0x1006dd55;
  FUN_1027b090();
  pcStack_18 = "SourceScheme";
  pcStack_1c = "resource/SourceScheme.res";
  pcStack_20 = (char *)0x1006dd6c;
  pcStack_20 = (char *)(**(code **)(*DAT_105c5e4c + 4))();
  uStack_24 = 0x1006dd74;
  FUN_1027b5b0();
  pcStack_20 = (char *)0x0;
  uStack_24 = 0;
  FUN_10295b40("resource/UI/DemoPolish.res",0);
  pcStack_20 = (char *)0x1;
  uStack_24 = 0x1006dd8c;
  FUN_10295e60();
  pcStack_20 = (char *)0x0;
  uStack_24 = 0x1006dd94;
  FUN_10295a10();
  uStack_24 = 0;
  FUN_10295a00();
  FUN_10295a30(1);
  iVar1 = *DAT_105c5e4c;
  uVar2 = FUN_1027b500();
  piVar3 = (int *)(**(code **)(iVar1 + 0x20))(uVar2);
  uVar2 = (**(code **)(*piVar3 + 0xc))("DefaultVerySmall",0);
  param_1[0xc4] = uVar2;
  piVar3 = (int *)FUN_1027eb00("Button_save",0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x438))(&DAT_103d39d0);
    (**(code **)(*piVar3 + 0x35c))(param_1[0xc4]);
  }
  iVar1 = FUN_1027eb00("Combo_selector",0);
  param_1[0x83] = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_10121410();
    if (0 < iVar1) {
      do {
        uVar2 = FUN_10069850(iVar4);
        iVar1 = *(int *)param_1[0x83];
        uVar2 = FUN_102ddbb0(uVar2);
        (**(code **)(iVar1 + 0x458))(uVar2);
        iVar4 = iVar4 + 1;
        iVar1 = FUN_10121410();
      } while (iVar4 < iVar1);
    }
    (**(code **)(*(int *)param_1[0x83] + 0x3c0))(0);
    (**(code **)(*(int *)param_1[0x83] + 0x450))(0x14);
    if (piVar3 != (int *)0x0) {
      FUN_1027aef0(&pcStack_1c,&uStack_24);
      iVar4 = FUN_1027c020();
      iVar1 = FUN_1027c020();
      FUN_1027aec0(pcStack_1c,iVar1 + (-10 - iVar4));
    }
  }
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x12],100);
  DevMsg("Demo polish options panel constructed.\n");
  return param_1;
}



void __thiscall FUN_1006df00(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001090(0x318);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_1027aec0(5,5);
    return;
  }
  uVar2 = FUN_1006dba0(param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  FUN_1027aec0(5,5);
  return;
}



undefined4 __fastcall FUN_1006df50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001090(0x420);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_10083870();
  }
  *(int *)(param_1 + 0x160) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_100838b0(param_1 + 1);
  return uVar2;
}



undefined1 FUN_1006df90(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_408 [256];
  undefined1 auStack_308 [256];
  undefined1 auStack_208 [256];
  undefined1 auStack_108 [256];
  undefined1 uStack_8;
  undefined4 uStack_4;
  
  uVar7 = 0;
  uVar3 = FUN_10083990(0);
  FUN_1006c050(uVar3,uVar7);
  iVar5 = 1;
  iVar6 = 0;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      piVar4 = (int *)FUN_1016d050(iVar5);
      if (piVar4 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar4 + 0x220))();
        if (cVar1 != '\0') {
          if (3 < iVar6) {
            Warning("Demo polisher does not currently support more than %d players!\n",4);
            FUN_1006c0c0();
            return 0;
          }
          FUN_102db0e0(auStack_408,0x100,"player%d_anim.bin",iVar6);
          uStack_8 = FUN_1005e020(piVar4);
          uStack_4 = (**(code **)(piVar4[2] + 0x24))();
          FUN_102dafd0(auStack_308,"default");
          uVar3 = FUN_1005df20();
          FUN_102dafd0(auStack_108,uVar3);
          FUN_102dafd0(auStack_208,auStack_408);
          FUN_1006c250(auStack_308);
          iVar6 = iVar6 + 1;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  uVar2 = FUN_1006c190();
  FUN_1006c0c0();
  return uVar2;
}



bool __thiscall FUN_1006e0e0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  
  piVar2 = *(int **)(param_1 + 0x108 + param_2 * 4);
  iVar6 = 0;
  bVar4 = true;
  if (piVar2[3] < 1) {
    piVar2[3] = 0;
    return true;
  }
  do {
    piVar1 = (int *)(*piVar2 + iVar6 * 4);
    if ((*(int *)(*piVar2 + iVar6 * 4) == 0) || (bVar5 = true, *(char *)(*piVar1 + 0x11c) != '\0'))
    {
      bVar5 = false;
    }
    puVar3 = (undefined4 *)*piVar1;
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
    if ((bVar4) && (bVar5)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < piVar2[3]);
  piVar2[3] = 0;
  return bVar4;
}



undefined4 __thiscall FUN_1006e160(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x144)) {
    piVar2 = *(int **)(param_1 + 0x138);
    do {
      if (param_2 == *piVar2) {
        return *(undefined4 *)(**(int **)(param_1 + 0x108 + param_3 * 4) + iVar1 * 4);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x144));
  }
  return 0;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_1006e1b0(undefined4 param_1,int *param_2,undefined4 *param_3,int param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iStack_223c;
  undefined4 uStack_2228;
  undefined4 uStack_2224;
  undefined4 uStack_2220;
  undefined4 uStack_221c;
  undefined4 uStack_2218;
  undefined4 uStack_2214;
  undefined4 uStack_2210;
  undefined4 uStack_220c;
  undefined4 uStack_2208;
  int iStack_2200;
  undefined4 *puStack_21fc;
  float fStack_21f8;
  undefined4 uStack_21f4;
  undefined4 uStack_21f0;
  undefined1 auStack_21ec [512];
  undefined4 auStack_1fec [1008];
  float fStack_102c;
  undefined4 uStack_1028;
  undefined4 uStack_1024;
  undefined4 uStack_1020;
  undefined4 uStack_101c;
  undefined1 auStack_1018 [12];
  int aiStack_100c [382];
  undefined4 auStack_a14 [512];
  undefined4 auStack_214 [131];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1006e1ba;
  iVar6 = 0;
  if (((param_2 != (int *)0x0) && (iVar1 = FUN_1006e160(param_1,0), iVar1 != 0)) &&
     (iVar1 = FUN_1005dfb0(0xffffffff), iVar1 != 0)) {
    iVar2 = (**(code **)(*DAT_1054ca0c + 0x144))();
    fStack_21f8 = (float)iVar2 * *(float *)(PTR_DAT_10503500 + 0x1c);
    puStack_21fc = param_3;
    uStack_21f4 = (**(code **)(*DAT_1054ca0c + 0x144))();
    uStack_21f0 = *(undefined4 *)(iVar1 + 0x840);
    uVar3 = FUN_1003a0c0(*(undefined4 *)(iVar1 + 0x840));
    FUN_102dafd0(auStack_21ec,uVar3);
    iStack_223c = 0;
    iVar2 = 0;
    iVar1 = FUN_10041c50();
    if (0 < iVar1) {
      do {
        iVar1 = FUN_10042440(iVar2);
        iVar1 = FUN_10165740(*(undefined4 *)(iVar1 + 0xc));
        iVar1 = FUN_102da0e0(*(int *)(iVar1 + 4) + iVar1,&DAT_103d3a98);
        if (iVar1 != 0) {
          iStack_223c = iVar2 + 1;
        }
        iVar2 = iVar2 + 1;
        iVar1 = FUN_10041c50();
      } while (iVar2 < iVar1);
    }
    if (0 < iStack_223c) {
      puVar7 = auStack_1fec;
      do {
        iVar1 = FUN_10042440(iVar6);
        iVar2 = FUN_10165740(*(undefined4 *)(iVar1 + 0xc));
        FUN_102dafd0(puVar7 + -0x40,*(int *)(iVar2 + 4) + iVar2);
        *puVar7 = *(undefined4 *)(iVar1 + 0xc);
        puVar7[1] = *(undefined4 *)(iVar1 + 0x1c);
        iVar6 = iVar6 + 1;
        puVar7[2] = *(undefined4 *)(iVar1 + 0x14);
        puVar7 = puVar7 + 0x43;
      } while (iVar6 < iStack_223c);
    }
    iStack_2200 = iStack_223c;
    uStack_8 = *(undefined4 *)(*param_2 + 0x9c);
    uStack_4 = param_7;
    uStack_1028 = (**(code **)(*DAT_1054ca0c + 0x144))();
    iVar6 = (**(code **)(*DAT_1054ca0c + 0x144))();
    fStack_102c = (float)iVar6 * *(float *)(PTR_DAT_10503500 + 0x1c);
    uStack_1024 = *(undefined4 *)(param_4 + 0xc);
    uStack_1020 = *(undefined4 *)(param_4 + 0x1c);
    uStack_101c = *(undefined4 *)(param_4 + 0x2c);
    FUN_1034dc30(param_4,auStack_1018);
    uStack_2228 = 0xff;
    uStack_2224 = 0xff;
    uStack_2220 = 0xff;
    uStack_2218 = 0xff;
    uStack_2214 = 0xff;
    uStack_2210 = 0xff;
    uStack_2208 = 0xff;
    uStack_221c = 0;
    uStack_220c = 0;
    (**(code **)(*DAT_1054ca1c + 0x24))(param_4,0x43480000,&uStack_2228);
    iVar6 = *param_2;
    iVar1 = 0;
    if (0 < *(int *)(iVar6 + 0x9c)) {
      puVar7 = (undefined4 *)param_2[0xb];
      iVar5 = (int)auStack_214 - (int)puVar7;
      iVar2 = -(int)param_3;
      piVar4 = aiStack_100c;
      piVar8 = param_2 + 2;
      while( true ) {
        *(undefined4 *)(iVar5 + (int)puVar7) = *puVar7;
        uVar3 = *param_3;
        piVar4[-2] = *(int *)(((int)param_2 - (int)aiStack_100c) + (int)piVar4);
        puVar7 = puVar7 + 1;
        piVar4[-1] = piVar8[-1];
        *piVar4 = *piVar8;
        *(undefined4 *)((int)auStack_a14 + iVar2 + (int)param_3) = uVar3;
        *(undefined4 *)((int)auStack_a14 + iVar2 + 4 + (int)param_3) = param_3[1];
        *(undefined4 *)((int)auStack_a14 + iVar2 + 8 + (int)param_3) = param_3[2];
        *(undefined4 *)((int)auStack_a14 + iVar2 + 0xc + (int)param_3) = param_3[3];
        iVar1 = iVar1 + 1;
        param_3 = param_3 + 4;
        if (*(int *)(iVar6 + 0x9c) <= iVar1) break;
        piVar4 = piVar4 + 3;
        piVar8 = piVar8 + 3;
      }
    }
    FUN_1006be20(&uStack_2210);
  }
  return;
}



void __thiscall FUN_1006e4d0(int param_1,float param_2)

{
  int *piVar1;
  bool bVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_8;
  
  iVar5 = 0;
  local_8 = 0;
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x158)) {
    do {
      fVar3 = 0.0;
      piVar1 = *(int **)(*(int *)(param_1 + 0x14c) + iVar5 * 4);
      iVar8 = iVar5 + 1;
      iVar7 = 0;
      if (iVar8 < *(int *)(param_1 + 0x158)) {
        iVar7 = *(int *)(*(int *)(param_1 + 0x14c) + 4 + iVar5 * 4);
        fVar3 = *(float *)(iVar7 + 4) - (float)piVar1[1];
      }
      bVar2 = 1.0 <= param_2 - (float)piVar1[1];
      if ((iVar7 == 0) || (bVar4 = false, *(float *)(DAT_10543594 + 0x2c) <= fVar3)) {
        bVar4 = true;
      }
      if ((bVar2) && (bVar4)) {
        iVar5 = 0;
        if (0 < *(int *)(param_1 + 0x144)) {
          piVar6 = *(int **)(param_1 + 0x138);
          do {
            if (*piVar1 == *piVar6) {
              if (*(int *)(**(int **)(param_1 + 0x10c) + iVar5 * 4) != 0) {
                FUN_1006c2d0();
              }
              break;
            }
            iVar5 = iVar5 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar5 < *(int *)(param_1 + 0x144));
        }
        Msg("Flushing turn in place event for time %f (current time: %f)\n",(double)(float)piVar1[1]
            ,(double)param_2);
      }
      if ((iVar7 == 0) || (bVar4)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
        *(int *)(iVar7 + 8) = piVar1[2];
        *(int *)(iVar7 + 4) = piVar1[1];
        *(float *)(iVar7 + 0x10) = (float)piVar1[4] + *(float *)(iVar7 + 0x10);
      }
      if ((bVar2) || (bVar4)) {
        local_8 = local_8 + 1;
      }
      iVar5 = iVar8;
    } while (iVar8 < *(int *)(param_1 + 0x158));
    iVar8 = local_8;
  }
  if (0 < iVar8) {
    do {
      FUN_10046ec0(**(undefined4 **)(param_1 + 0x14c));
      iVar5 = *(int *)(param_1 + 0x158) + -1;
      if (0 < iVar5) {
        FUN_102dafa0(*(int *)(param_1 + 0x14c),*(int *)(param_1 + 0x14c) + 4,iVar5 * 4);
      }
      *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + -1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return;
}



void __fastcall FUN_1006e670(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_1[3]) {
    do {
      FUN_10046ec0(*(undefined4 *)(*param_1 + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[3]);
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



void __fastcall FUN_1006e6e0(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  return;
}



void __fastcall FUN_1006e770(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x158)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x14c) + iVar4 * 4);
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x144)) {
        piVar3 = *(int **)(param_1 + 0x138);
        do {
          if (*piVar1 == *piVar3) {
            if (*(int *)(**(int **)(param_1 + 0x10c) + iVar2 * 4) != 0) {
              FUN_1006c2d0(piVar1);
            }
            break;
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x144));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x158));
  }
  FUN_1006e670();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1006e7f0(void)

{
  if ((_DAT_10543574 & 1) == 0) {
    _DAT_10543574 = _DAT_10543574 | 1;
    FUN_1006e6e0();
    _atexit((_func_4879 *)&LAB_103a87c0);
  }
  return &DAT_10543410;
}



bool __fastcall FUN_1006e820(char *param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  
  if (*param_1 == '\0') {
    return false;
  }
  *param_1 = '\0';
  FUN_1006e770();
  iVar2 = 0;
  bVar3 = true;
  do {
    FUN_1006e0e0(iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  if (*(int *)(DAT_10542fcc + 0x30) != 0) {
    cVar1 = FUN_1006eb30(*(undefined4 *)(param_1 + 0x160),param_1 + 1);
    bVar3 = cVar1 != '\0';
  }
  FUN_10046ec0(*(undefined4 *)(param_1 + 0x160));
  param_1[0x160] = '\0';
  param_1[0x161] = '\0';
  param_1[0x162] = '\0';
  param_1[0x163] = '\0';
  return bVar3;
}



undefined4
FUN_1006e8a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int local_208;
  undefined1 local_204 [260];
  undefined1 local_100 [256];
  
  FUN_102db0e0(local_100,0x100,"player%d_%s.bin",param_2,param_1);
  FUN_100839a0(local_204,0x104,local_100);
  if (param_5 == 1) {
    iVar1 = FUN_10001090(0x148);
    if (iVar1 == 0) {
      return 0;
    }
    local_208 = FUN_1006bdd0(local_204,param_3,0);
  }
  else {
    if (param_5 != 2) {
      return 0;
    }
    iVar1 = FUN_10001090(0x148);
    if (iVar1 == 0) {
      return 0;
    }
    local_208 = FUN_1006be50(local_204,param_3,0);
  }
  if (local_208 == 0) {
    return 0;
  }
  FUN_10231af0(*(undefined4 *)(param_4 + 0xc),&local_208);
  return 1;
}



undefined4 __fastcall FUN_1006e980(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_4;
  
  iVar5 = 1;
  iVar4 = 0;
  iStack_4 = param_1;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1016d050(iVar5);
      if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) {
        iVar3 = (**(code **)(piVar2[2] + 0x24))();
        iStack_4 = iVar3;
        cVar1 = FUN_1006e8a0(&DAT_103d3af4,iVar4,iVar3,param_1 + 0x110,1);
        if ((cVar1 == '\0') ||
           (cVar1 = FUN_1006e8a0("events",iVar4,iVar3,param_1 + 0x124,2), cVar1 == '\0')) {
          return 0;
        }
        FUN_10231af0(*(undefined4 *)(param_1 + 0x144),&iStack_4);
        iVar4 = iVar4 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  *(int *)(param_1 + 0x10c) = param_1 + 0x124;
  *(int *)(param_1 + 0x108) = param_1 + 0x110;
  return 1;
}



uint __thiscall FUN_1006ea60(undefined1 *param_1,int param_2)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  
  if (param_2 != 0) {
    iVar2 = FUN_102da090(param_2);
    in_EAX = 0;
    if (iVar2 != 0) {
      FUN_102dafd0(param_1 + 1,param_2);
      cVar1 = FUN_1006df50();
      if (cVar1 != '\0') {
        cVar1 = FUN_1006e980();
        if (cVar1 != '\0') {
          cVar1 = FUN_1006df90();
          if (cVar1 != '\0') {
            *param_1 = 1;
            return 1;
          }
        }
      }
      *param_1 = 0;
      return 0;
    }
  }
  return in_EAX & 0xffffff00;
}



undefined4 FUN_1006ead0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  uVar2 = FUN_10083990(1);
  FUN_1006c050(uVar2,uVar3);
  cVar1 = FUN_1006c4f0();
  if (cVar1 == '\0') {
    Warning("Failed to read demo polish header file!\n");
    FUN_1006c0c0();
    return 0;
  }
  FUN_1006c0c0();
  return 1;
}



undefined1 FUN_1006eb30(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = FUN_1006ead0(param_1,param_2);
  FUN_100918b0();
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006ec90(void)

{
  if ((_DAT_10543804 & 1) == 0) {
    _DAT_10543804 = _DAT_10543804 | 1;
    FUN_100d4850(&DAT_105435e8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10543624,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4850(&DAT_10543660,"m_Flags",0x5d8,1,0,0);
    FUN_100d4850(&DAT_1054369c,"m_LightStyle",0x5d9,1,0,0);
    FUN_100d4550(&DAT_105436d8,"m_Radius",0x5dc,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10543714,"m_Exponent",0x5e0,4,0,0);
    FUN_100d4550(&DAT_10543750,"m_InnerAngle",0x5e4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054378c,"m_OuterAngle",0x5e8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105437c8,"m_SpotRadius",0x5ec,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_10543624,8,"DT_DynamicLight");
  return 1;
}



void __fastcall FUN_1006eed0(int param_1)

{
  int *piVar1;
  float fVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  undefined1 uStack_70;
  float local_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_28;
  
  piVar1 = (int *)(param_1 + -0xc);
  uVar7 = (**(code **)(*(int *)(param_1 + -0xc) + 0x30))(&local_6c);
  FUN_1034ac10(uVar7);
  iVar8 = *(int *)(param_1 + 0x5e4);
  if ((*(byte *)(param_1 + 0x5cc) & 2) == 0) {
    if ((iVar8 == 0) || (*(int *)(iVar8 + 0x24) != *(int *)(param_1 + 0x44))) {
      iVar8 = (**(code **)(*DAT_1054ca14 + 0x10))(*(undefined4 *)(param_1 + 0x44));
      *(int *)(param_1 + 0x5e4) = iVar8;
      *(undefined4 *)(iVar8 + 0x20) = 0;
    }
    *(uint *)(*(int *)(param_1 + 0x5e4) + 0x28) = (uint)*(byte *)(param_1 + 0x5cd);
    *(undefined4 *)(*(int *)(param_1 + 0x5e4) + 0x10) = *(undefined4 *)(param_1 + 0x5d0);
    **(uint **)(param_1 + 0x5e4) = (uint)*(byte *)(param_1 + 0x5cc);
    if (0.0 < *(float *)(param_1 + 0x5dc)) {
      **(uint **)(param_1 + 0x5e4) = **(uint **)(param_1 + 0x5e4) | 1;
    }
    uVar3 = *(undefined1 *)(param_1 + 0x51);
    uVar4 = *(undefined1 *)(param_1 + 0x52);
    *(undefined1 *)(*(int *)(param_1 + 0x5e4) + 0x14) = *(undefined1 *)(param_1 + 0x50);
    *(undefined1 *)(*(int *)(param_1 + 0x5e4) + 0x15) = uVar3;
    *(undefined1 *)(*(int *)(param_1 + 0x5e4) + 0x16) = uVar4;
    *(undefined1 *)(*(int *)(param_1 + 0x5e4) + 0x17) = *(undefined1 *)(param_1 + 0x5d4);
    puVar9 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))();
    iVar8 = *(int *)(param_1 + 0x5e4);
    *(undefined4 *)(iVar8 + 4) = *puVar9;
    *(undefined4 *)(iVar8 + 8) = puVar9[1];
    *(undefined4 *)(iVar8 + 0xc) = puVar9[2];
    *(undefined4 *)(*(int *)(param_1 + 0x5e4) + 0x38) = *(undefined4 *)(param_1 + 0x5d8);
    *(undefined4 *)(*(int *)(param_1 + 0x5e4) + 0x3c) = *(undefined4 *)(param_1 + 0x5dc);
    *(float *)(*(int *)(param_1 + 0x5e4) + 0x18) = *(float *)(PTR_DAT_10503500 + 0xc) + 1e+06;
    iVar8 = *(int *)(param_1 + 0x5e4);
    *(float *)(iVar8 + 0x2c) = local_6c;
    *(float *)(iVar8 + 0x30) = fStack_68;
    *(float *)(iVar8 + 0x34) = fStack_64;
  }
  else if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    *(undefined4 *)(param_1 + 0x5e4) = 0;
  }
  if ((*(float *)(param_1 + 0x5dc) <= 0.0) || ((*(byte *)(param_1 + 0x5cc) & 1) != 0)) {
    if (*(int *)(param_1 + 0x5e8) == 0) goto LAB_1006f298;
    *(undefined4 *)(*(int *)(param_1 + 0x5e8) + 0x18) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  }
  else {
    if ((*(int *)(param_1 + 0x5e8) == 0) ||
       (*(int *)(*(int *)(param_1 + 0x5e8) + 0x24) != -*(int *)(param_1 + 0x44))) {
      uVar7 = (**(code **)(*DAT_1054ca14 + 0x10))(-*(int *)(param_1 + 0x44));
      *(undefined4 *)(param_1 + 0x5e8) = uVar7;
    }
    fVar2 = *(float *)(param_1 + 0x5d0);
    pfVar10 = (float *)(**(code **)(*piVar1 + 0x2c))();
    fStack_60 = local_6c * fVar2 + *pfVar10;
    fStack_5c = fStack_68 * fVar2 + pfVar10[1];
    fStack_58 = fVar2 * fStack_64 + pfVar10[2];
    FUN_100466d0(0);
    uVar7 = (**(code **)(*piVar1 + 0x2c))(&fStack_60,0x2000b,0,0,auStack_54);
    FUN_1001aee0(uVar7);
    FUN_10046710();
    iVar8 = *(int *)(param_1 + 0x5e8);
    *(undefined4 *)(iVar8 + 4) = uStack_48;
    *(undefined4 *)(iVar8 + 8) = uStack_44;
    *(undefined4 *)(iVar8 + 0xc) = uStack_40;
    if (fStack_28 != 1.0) {
      *(uint *)(*(int *)(param_1 + 0x5e8) + 0x28) = (uint)*(byte *)(param_1 + 0x5cd);
      fVar2 = (1.0 - fStack_28) * (1.0 - fStack_28);
      **(uint **)(param_1 + 0x5e8) = *(byte *)(param_1 + 0x5cc) & 0xc | 2;
      *(undefined4 *)(*(int *)(param_1 + 0x5e8) + 0x10) = *(undefined4 *)(param_1 + 0x5e0);
      *(float *)(*(int *)(param_1 + 0x5e8) + 0x18) = *(float *)(PTR_DAT_10503500 + 0xc) + 1e+06;
      bVar5 = *(byte *)(param_1 + 0x51);
      bVar6 = *(byte *)(param_1 + 0x52);
      uStack_70 = (undefined1)(int)ROUND((float)*(byte *)(param_1 + 0x50) * fVar2);
      *(undefined1 *)(*(int *)(param_1 + 0x5e8) + 0x14) = uStack_70;
      uStack_70 = (undefined1)(int)ROUND((float)bVar5 * fVar2);
      *(undefined1 *)(*(int *)(param_1 + 0x5e8) + 0x15) = uStack_70;
      uStack_70 = (undefined1)(int)ROUND(fVar2 * (float)bVar6);
      *(undefined1 *)(*(int *)(param_1 + 0x5e8) + 0x16) = uStack_70;
      *(undefined1 *)(*(int *)(param_1 + 0x5e8) + 0x17) = *(undefined1 *)(param_1 + 0x5d4);
      iVar8 = *(int *)(param_1 + 0x5e8);
      *(float *)(iVar8 + 0x2c) = local_6c;
      *(float *)(iVar8 + 0x30) = fStack_68;
      *(float *)(iVar8 + 0x34) = fStack_64;
      (**(code **)(*DAT_1054ca18 + 8))(*(undefined4 *)(param_1 + 0x5e8));
      goto LAB_1006f298;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x5e8) + 0x18) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  }
  *(undefined4 *)(param_1 + 0x5e8) = 0;
LAB_1006f298:
  (**(code **)(*piVar1 + 0x1bc))(*(float *)(PTR_DAT_10503500 + 0xc) + 0.001);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1006f2d0(void)

{
  if ((_DAT_10543b20 & 1) == 0) {
    _DAT_10543b20 = _DAT_10543b20 | 1;
    FUN_100d4850(&DAT_10543850,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054388c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_101568d0(&DAT_105438c8,"m_flStartTime",0x5dc,4);
    FUN_100d4550(&DAT_10543904,"m_flFadeOutStart",0x5e0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10543940,"m_flFadeOutLength",0x5e4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054397c,"m_flFadeOutModelStart",0x5e8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105439b8,"m_flFadeOutModelLength",0x5ec,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105439f4,"m_flFadeInStart",0x5f0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10543a30,"m_flFadeInLength",0x5f4,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10543a6c,"m_nDissolveType",0x5f8,4,0,0);
    FUN_100d45a0(&DAT_10543aa8,"m_vDissolverOrigin",0x600,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_10543ae4,"m_nMagnitude",0x60c,4,0,0);
  }
  FUN_100d4520(&DAT_1054388c,0xb,"DT_EntityDissolve");
  return 1;
}



void __fastcall FUN_1006f4a0(int param_1)

{
  if (*(int *)(param_1 + 0x61c) != 0) {
    (**(code **)(*DAT_10591b1c + 0x78))(*(int *)(param_1 + 0x61c));
    *(undefined4 *)(param_1 + 0x61c) = 0;
  }
  FUN_1004ce00();
  return;
}



float10 __fastcall FUN_1006f4d0(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)*(float *)(param_1 + 0x5dc);
  if (fVar1 <= (float10)*(float *)(param_1 + 0x5e0)) {
    if (fVar1 < (float10)*(float *)(param_1 + 0x5f0)) {
      return (float10)0;
    }
    if (((float10)*(float *)(param_1 + 0x5f0) < fVar1) &&
       (fVar1 < (float10)*(float *)(param_1 + 0x5f0) + (float10)*(float *)(param_1 + 0x5f4))) {
      return (fVar1 - (float10)*(float *)(param_1 + 0x5f0)) / (float10)*(float *)(param_1 + 0x5f4);
    }
  }
  return (float10)1;
}



float10 __fastcall FUN_1006f540(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)*(float *)(param_1 + 0x5dc);
  if (((float10)*(float *)(param_1 + 0x5f0) <= fVar1) &&
     ((float10)*(float *)(param_1 + 0x5e0) < fVar1)) {
    fVar1 = fVar1 - (float10)*(float *)(param_1 + 0x5e0);
    if ((float10)*(float *)(param_1 + 0x5e4) < fVar1) {
      return (float10)0;
    }
    return (float10)1 - fVar1 / (float10)*(float *)(param_1 + 0x5e4);
  }
  return (float10)1;
}



float10 __fastcall FUN_1006f590(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)*(float *)(param_1 + 0x5dc);
  if (((float10)*(float *)(param_1 + 0x5e8) <= fVar1) &&
     ((float10)*(float *)(param_1 + 0x5e8) < fVar1)) {
    fVar1 = fVar1 - (float10)*(float *)(param_1 + 0x5e8);
    if ((float10)*(float *)(param_1 + 0x5ec) < fVar1) {
      return (float10)0;
    }
    return (float10)1 - fVar1 / (float10)*(float *)(param_1 + 0x5ec);
  }
  return (float10)1;
}



float10 FUN_1006f5e0(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_3;
  fVar2 = (float10)param_2;
  if (fVar2 != fVar1) {
    fVar1 = ((float10)param_1 - fVar2) / (fVar1 - fVar2);
    fVar2 = fVar1 * fVar1 * fVar1;
    return ((float10)3.0 * fVar1 * fVar1 - (fVar2 + fVar2)) * ((float10)param_5 - (float10)param_4)
           + (float10)param_4;
  }
  fVar2 = (float10)param_1;
  if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
    return (float10)param_4;
  }
  return (float10)param_5;
}



void FUN_1006f750(void)

{
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 local_98;
  
  local_98 = 0x3f800000;
  local_9c = 0x3e800000;
  uStack_a0 = 0x1006f7ec;
  (**(code **)(*DAT_1054ca48 + 4))();
  uStack_a0 = 0x41600000;
  (**(code **)(*DAT_1054ca48 + 4))(0x41000000);
  (**(code **)(*(int *)PTR_PTR_1050f3e8 + 0x28))(&uStack_a0);
  return;
}



void FUN_1006f890(int param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float local_54 [3];
  int local_48;
  int local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_3c = (*(float *)(param_1 + 8) + *(float *)(param_1 + 0x14)) * 0.5;
  local_38 = (*(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x18)) * 0.5;
  local_34 = (*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x1c)) * 0.5;
  FUN_1034a440(&local_3c,param_2,param_3);
  FUN_1034a5e0(param_2,0,local_24);
  FUN_1034a5e0(param_2,1,local_24 + 3);
  FUN_1034a5e0(param_2,2,&local_c);
  pfVar7 = (float *)FUN_101852d0();
  local_54[0] = *pfVar7 - *param_3;
  local_54[1] = pfVar7[1] - param_3[1];
  local_54[2] = pfVar7[2] - param_3[2];
  FUN_1034a2e0(local_54);
  local_30 = local_24[2] * local_54[2] + local_24[1] * local_54[1] + local_24[0] * local_54[0];
  local_2c = local_24[3] * local_54[0] + local_14 * local_54[1] + local_10 * local_54[2];
  local_28 = local_54[0] * local_c + local_4 * local_54[2] + local_8 * local_54[1];
  FUN_100b5e30();
  iVar6 = local_44;
  iVar5 = local_48;
  *param_4 = local_24[local_48 * 3];
  iVar3 = local_48 * 3;
  param_4[1] = local_24[local_48 * 3 + 1];
  iVar4 = local_44 * 3;
  param_4[2] = local_24[local_48 * 3 + 2];
  *param_5 = local_24[iVar4];
  param_5[1] = local_24[local_44 * 3 + 1];
  param_5[2] = local_24[local_44 * 3 + 2];
  fVar1 = local_54[1] * param_4[1] + param_4[2] * local_54[2] + *param_4 * local_54[0];
  *param_4 = *param_4 - fVar1 * local_54[0];
  param_4[1] = param_4[1] - local_54[1] * fVar1;
  param_4[2] = param_4[2] - local_54[2] * fVar1;
  fVar1 = param_5[1] * local_54[1] + local_54[2] * param_5[2] + *param_5 * local_54[0];
  *param_5 = *param_5 - fVar1 * local_54[0];
  param_5[1] = param_5[1] - local_54[1] * fVar1;
  param_5[2] = param_5[2] - fVar1 * local_54[2];
  FUN_1034a2e0(param_4);
  FUN_1034a2e0(param_5);
  local_54[0] = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 8);
  local_54[1] = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xc);
  local_54[2] = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x10);
  fVar1 = (ABS(local_24[local_40 * 3] * *param_4 +
               local_24[local_40 * 3 + 1] * param_4[1] + local_24[local_40 * 3 + 2] * param_4[2]) *
           local_54[local_40] +
          ABS(local_24[iVar3] * *param_4 +
              local_24[iVar5 * 3 + 1] * param_4[1] + local_24[iVar5 * 3 + 2] * param_4[2]) *
          local_54[local_48]) * 2.0;
  fVar2 = (ABS(local_24[local_40 * 3] * *param_5 +
               local_24[local_40 * 3 + 2] * param_5[2] + local_24[local_40 * 3 + 1] * param_5[1]) *
           local_54[local_40] +
          ABS(local_24[iVar4] * *param_5 +
              local_24[iVar6 * 3 + 2] * param_5[2] + local_24[iVar6 * 3 + 1] * param_5[1]) *
          local_54[local_44]) * 2.0;
  if (fVar1 <= 10.0) {
    fVar1 = 10.0;
  }
  if (fVar2 <= 10.0) {
    fVar2 = 10.0;
  }
  fVar1 = fVar1 * 0.5;
  *param_4 = *param_4 * fVar1;
  param_4[1] = fVar1 * param_4[1];
  param_4[2] = param_4[2] * fVar1;
  fVar2 = fVar2 * 0.5;
  *param_5 = *param_5 * fVar2;
  param_5[1] = param_5[1] * fVar2;
  param_5[2] = fVar2 * param_5[2];
  return;
}



undefined4 * __fastcall FUN_1006fba0(undefined4 *param_1)

{
  FUN_100500b0();
  param_1[0x176] = &PTR_LAB_103d41ac;
  *param_1 = &PTR_FUN_103d42ec;
  param_1[1] = &PTR_FUN_103d423c;
  param_1[2] = &PTR_LAB_103d4204;
  param_1[3] = &PTR_LAB_103d41ec;
  param_1[0x176] = &PTR_LAB_103d41e4;
  param_1[0x185] = 0;
  param_1[0x187] = 0;
  *(undefined1 *)(param_1 + 0x184) = 0;
  *(undefined1 *)(param_1 + 0x186) = 1;
  return param_1;
}



int __thiscall FUN_1006fcd0(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 0x614) != 0) {
    FUN_101314b0();
  }
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_1006fd00(int param_1,undefined4 param_2,undefined4 param_3,char param_4,float param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float *pfVar11;
  char cStack_118;
  int iStack_114;
  float local_110;
  float local_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float local_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [12];
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_8c;
  undefined1 auStack_60 [92];
  
  FUN_1034a5e0(param_3,3,&local_e0);
  FUN_1034a390(param_3,&local_d4);
  uVar2 = *(uint *)(param_1 + 0x1dc);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    uVar6 = 0;
    iVar5 = -1;
  }
  else {
    uVar6 = *puVar1;
    iVar5 = -1;
  }
  do {
    iVar5 = iVar5 + 1;
    if (param_4 == '\0') {
      local_10c = local_d0 + param_5;
      local_110 = local_d4;
      local_108 = local_cc;
      FUN_1034ac10(&local_110,&local_ec);
      fVar7 = (float10)RandomFloat(0xbf800000,0x3f800000);
    }
    else {
      iStack_114 = FUN_10156810();
      fStack_f8 = ((float)iStack_114 * 3.051851e-05 + (float)iStack_114 * 3.051851e-05) - 1.0;
      iStack_114 = FUN_10156810();
      fStack_f4 = ((float)iStack_114 * 3.051851e-05 + (float)iStack_114 * 3.051851e-05) - 1.0;
      iStack_114 = FUN_10156810();
      fVar7 = ((float10)iStack_114 * (float10)3.051851e-05 +
              (float10)iStack_114 * (float10)3.051851e-05) - (float10)1.0;
      local_ec = fStack_f8;
      fStack_e8 = fStack_f4;
    }
    fStack_e4 = (float)fVar7;
    fVar8 = (float10)192.0;
    fStack_104 = (float)((float10)local_e0 + (float10)local_ec * fVar8);
    fStack_100 = (float)((float10)fStack_dc + (float10)fStack_e8 * fVar8);
    fStack_fc = (float)(fVar7 * fVar8 + (float10)fStack_d8);
    FUN_100128b0(&local_e0,&fStack_104);
    FUN_1016d2c0(uVar6,0,0);
    (**(code **)(*DAT_1054ca50 + 0x14))(auStack_60,0x46004003,auStack_c8,auStack_b8);
    if (*(int *)(DAT_1059491c + 0x30) != 0) {
      FUN_1016ff00(auStack_b8,&fStack_ac,0xff,0,0,1,0xbf800000);
    }
  } while ((1.0 <= fStack_8c) && (iVar5 < 3));
  if ((fStack_8c < 1.0) && (cVar3 = FUN_101c0170(&fStack_ac,0), cVar3 == '\0')) {
    uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    local_10c = fStack_a8;
    local_110 = fStack_ac;
    local_108 = fStack_a4;
    uVar4 = FUN_10177270(uVar4,&fStack_104);
    FUN_1034ac10(uVar4);
    local_110 = local_110 - fStack_104 * 8.0;
    local_10c = local_10c - fStack_100 * 8.0;
    local_108 = local_108 - fStack_fc * 8.0;
    fStack_f8 = -fStack_104;
    fStack_f4 = -fStack_100;
    fStack_f0 = -fStack_fc;
    (**(code **)(*(int *)PTR_PTR_10506d20 + 0x1c))(&local_110,&fStack_f8,0);
    FUN_10131740(&iStack_114,&DAT_103d4594);
    FUN_10131520(&local_110);
    pfVar11 = &local_110;
    uVar4 = FUN_10130ea0("effects/tesla_glow_noz");
    iVar5 = FUN_101310b0(0x3c,uVar4,pfVar11);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x2c) = 0;
      fVar7 = (float10)RandomFloat(0x3f000000,0x3f800000);
      *(float *)(iVar5 + 0x28) = (float)fVar7;
      *(undefined4 *)(iVar5 + 0x18) = DAT_105ebd0c;
      *(undefined4 *)(iVar5 + 0x1c) = DAT_105ebd10;
      *(undefined4 *)(iVar5 + 0x20) = DAT_105ebd14;
      fVar8 = (float10)RandomFloat(0x3f400000,0x3fa00000);
      fVar7 = (float10)1;
      if (fVar8 <= fVar7) {
        fVar10 = fVar8;
      }
      else {
        fVar10 = fVar7;
      }
      fVar9 = (float10)255.0;
      cStack_118 = (char)(int)ROUND(fVar10 * fVar9);
      *(char *)(iVar5 + 0x30) = cStack_118;
      if (fVar8 <= fVar7) {
        fVar10 = fVar8;
      }
      else {
        fVar10 = fVar7;
      }
      cStack_118 = (char)(int)ROUND(fVar10 * fVar9);
      *(char *)(iVar5 + 0x31) = cStack_118;
      if (fVar7 < fVar8) {
        fVar8 = fVar7;
      }
      cStack_118 = (char)(int)ROUND(fVar9 * fVar8);
      *(char *)(iVar5 + 0x32) = cStack_118;
      fVar7 = (float10)RandomFloat(0x40c00000,0x41500000);
      *(undefined1 *)(iVar5 + 0x33) = 0xff;
      *(undefined1 *)(iVar5 + 0x34) = 10;
      cStack_118 = (char)(int)ROUND(fVar7);
      *(char *)(iVar5 + 0x35) = cStack_118;
      *(char *)(iVar5 + 0x36) = cStack_118 + -2;
      fVar7 = (float10)RandomFloat(0,0x43b40000);
      *(float *)(iVar5 + 0x24) = (float)fVar7;
      *(undefined4 *)(iVar5 + 0x38) = 0;
    }
    if (iStack_114 != 0) {
      FUN_101314b0();
    }
  }
  FUN_1006f750(uVar6);
  return;
}



void __thiscall FUN_100701d0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  undefined4 uVar10;
  
  puVar3 = PTR_DAT_10503500;
  if (*(float *)(param_1 + 0x5fc) <= *(float *)(PTR_DAT_10503500 + 0xc)) {
    fVar1 = (*(float *)(param_1 + 0x5dc) + *(float *)(param_1 + 0x5e0)) -
            *(float *)(PTR_DAT_10503500 + 0xc);
    if (fVar1 <= *(float *)(param_1 + 0x5e0)) {
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
    }
    else {
      fVar1 = *(float *)(param_1 + 0x5e0);
    }
    if (*(int *)(param_1 + 0x5f8) == 1) {
      uVar10 = 0x3ecccccd;
      fVar2 = *(float *)(PTR_DAT_10503500 + 0x1c) + *(float *)(PTR_DAT_10503500 + 0x1c);
    }
    else {
      uVar10 = 0x3f800000;
      fVar2 = 0.3;
    }
    fVar9 = (float10)FUN_1006f5e0(fVar1,0,*(undefined4 *)(param_1 + 0x5e0),fVar2,uVar10);
    *(float *)(param_1 + 0x5fc) = (float)(fVar9 + (float10)*(float *)(puVar3 + 0xc));
    RandomFloat(0,0x43b40000);
    iVar6 = 0;
    iVar7 = 0;
    do {
      iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,*(int *)(param_2 + 4) + -1);
      fVar1 = 0.0;
      piVar8 = (int *)(param_2 + iVar5 * 0x44 + *(int *)(param_2 + 8));
      if (1 >= iVar6) {
        uVar4 = FUN_10362b70();
        fVar1 = (float)uVar4 * 0.005493164;
      }
      FUN_1006fd00(piVar8,*(undefined4 *)(param_3 + *piVar8 * 4),1 < iVar6,fVar1);
      iVar7 = iVar7 + 0x78;
      iVar6 = iVar6 + 1;
    } while (iVar7 < 0x168);
  }
  return;
}



void __fastcall FUN_10070350(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *local_4;
  
  if (param_1[0x185] == 0) {
    local_4 = param_1;
    piVar2 = (int *)FUN_10131740(&local_4,"C_EntityDissolve");
    iVar1 = *piVar2;
    if (iVar1 != param_1[0x185]) {
      if (iVar1 != 0) {
        FUN_10130e40();
      }
      if (param_1[0x185] != 0) {
        FUN_101314b0();
      }
      param_1[0x185] = iVar1;
    }
    if (local_4 != (int *)0x0) {
      FUN_101314b0();
    }
    uVar3 = (**(code **)(*param_1 + 0x2c))();
    FUN_10131520(uVar3);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_10070e40(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  char cStack_1008;
  undefined4 auStack_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x10070e4a;
  uVar2 = *(uint *)(param_1 + 0x1d0);
  if ((((uVar2 != 0xffffffff) &&
       (piVar4 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar4 != (int *)0x0)) &&
      (piVar4[1] == uVar2 >> 0xc)) && (*piVar4 != 0)) {
    uVar2 = *(uint *)(param_1 + 0x1d0);
    if (((uVar2 == 0xffffffff) ||
        (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
        puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)*puVar1;
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 0xa0))();
    if (piVar4 != (int *)0x0) {
      if (((*(int *)(param_1 + 0x610) == 0) && (*(int *)(param_1 + 0x5ec) == 0)) &&
         ((cVar3 = FUN_10034f00(), cVar3 != '\0' &&
          (iVar5 = (**(code **)(*piVar4 + 0xf8))(auStack_1000,0x400), 0 < iVar5)))) {
        if (param_1 == 0xc) {
          iVar7 = 0;
        }
        else {
          iVar7 = param_1 + 0x5cc;
        }
        uVar6 = (**(code **)(*DAT_10591b1c + 0x74))(iVar7);
        iVar7 = 0;
        *(undefined4 *)(param_1 + 0x610) = uVar6;
        if (0 < iVar5) {
          do {
            (**(code **)(**(int **)(param_1 + 0x610) + 8))(auStack_1000[iVar7],1);
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar5);
        }
      }
      fVar8 = (float10)FUN_1006f4d0();
      cStack_1008 = (char)(int)ROUND(((float10)1 - fVar8) * (float10)255.0);
      fVar8 = (float10)FUN_1006f590();
      FUN_10048c00(1,0);
      if ((char)piVar4[0x17] != cStack_1008) {
        *(char *)(piVar4 + 0x17) = cStack_1008;
      }
      if (*(char *)((int)piVar4 + 0x5d) != cStack_1008) {
        *(char *)((int)piVar4 + 0x5d) = cStack_1008;
      }
      if (*(char *)((int)piVar4 + 0x5e) != cStack_1008) {
        *(char *)((int)piVar4 + 0x5e) = cStack_1008;
      }
      FUN_1004c300((int)ROUND(fVar8 * (float10)255.0) & 0xff);
      fVar9 = (float10)FUN_1006f590();
      fVar8 = (float10)0.2;
      if ((!NAN(fVar9) && !NAN(fVar8)) && fVar9 < fVar8 != (fVar9 == fVar8)) {
        *(undefined1 *)(param_1 + 0x604) = 1;
      }
      fVar9 = (float10)FUN_1006f540();
      fVar8 = (float10)0.0;
      if ((!NAN(fVar9) && !NAN(fVar8)) && fVar9 < fVar8 != (fVar9 == fVar8)) {
        (**(code **)(*DAT_1054ca34 + 0x14))(0x8c,*(undefined2 *)(param_1 + 0x210));
        FUN_10048910();
        if (*(char *)(param_1 + 0x60c) == '\0') {
          (**(code **)(*(int *)(param_1 + -4) + 4))();
          iVar5 = ___RTDynamicCast(piVar4,0,&PTR_PTR_104fb188,&PTR_PTR_104fde34,0);
          if (iVar5 != 0) {
            *(undefined1 *)(iVar5 + 0x92c) = 1;
          }
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100710a0(void)

{
  if ((_DAT_10543c54 & 1) == 0) {
    _DAT_10543c54 = _DAT_10543c54 | 1;
    FUN_100d4850(&DAT_10543b28,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10543b64,"baseclass",0,0,PTR_DAT_104fc680,FUN_100d47f0);
    FUN_100d4850(&DAT_10543ba0,"m_iMaterialName",0x6c0,4,0,0);
    FUN_100d4690(&DAT_10543bdc,"m_Info",0x6c4,0,&DAT_1056936c,FUN_100d47f0);
    FUN_10156870(&DAT_10543c18,"m_hConstraintEntity",0x6d8,4,FUN_10156900);
  }
  FUN_100d4520(&DAT_10543b64,4,"DT_EntityParticleTrail");
  return 1;
}



void __fastcall FUN_10071160(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x177;
  *param_1 = &PTR_FUN_103d4744;
  param_1[1] = &PTR_FUN_103d4694;
  param_1[2] = &PTR_LAB_103d465c;
  param_1[3] = &PTR_LAB_103d4644;
  param_1[0x176] = &PTR_LAB_103d4610;
  FUN_1012ead0(puVar1);
  FUN_1012d920(puVar1);
  FUN_1012deb0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  return;
}



int __fastcall FUN_100711d0(int param_1)

{
  return param_1 + 0x60;
}



void __fastcall FUN_100711e0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x5d8;
  }
  iVar4 = param_1 + 0x5dc;
  FUN_1012ead0(iVar4,iVar2);
  cVar1 = FUN_1012e240(iVar4,iVar2);
  if (cVar1 != '\0') {
    iVar2 = FUN_100a05a0(*(undefined4 *)(param_1 + 0x6c0));
    if (iVar2 != 0) {
      FUN_1012ead0(iVar2);
      uVar3 = FUN_1012eb20(iVar2);
      *(undefined4 *)(param_1 + 0x6dc) = uVar3;
      *(undefined4 *)(param_1 + 0x6e0) = 0x3bda740e;
      *(undefined4 *)(param_1 + 0x6e4) = 0;
    }
  }
  return;
}



void FUN_10071250(int param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  bVar3 = iVar2 == *(int *)(param_1 + 4) + 4;
  while (!bVar3) {
    fVar1 = *(float *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 4);
    *(float *)(iVar2 + 0xc) = *(float *)(iVar2 + 0x18) * fVar1 + *(float *)(iVar2 + 0xc);
    *(float *)(iVar2 + 0x10) = *(float *)(iVar2 + 0x1c) * fVar1 + *(float *)(iVar2 + 0x10);
    *(float *)(iVar2 + 0x14) = *(float *)(iVar2 + 0x20) * fVar1 + *(float *)(iVar2 + 0x14);
    fVar1 = fVar1 + *(float *)(iVar2 + 0x2c);
    *(float *)(iVar2 + 0x2c) = fVar1;
    if (*(float *)(iVar2 + 0x28) <= fVar1) {
      FUN_10129810(iVar2);
    }
    iVar2 = *(int *)(param_1 + 0x10);
    bVar3 = iVar2 == *(int *)(param_1 + 4) + 4;
  }
  return;
}



void __fastcall FUN_100712c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  *(int *)(param_1 + 0x2030) = *(int *)(param_1 + 0x2030) + 1;
  if (199 < *(int *)(param_1 + 0x2030)) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(char *)(iVar1 + 0xbc) != '\0') {
      uVar2 = *(undefined4 *)(iVar1 + 0xb8);
      uVar4 = FUN_10022450(uVar2,*(undefined4 *)(iVar1 + 0x1a4));
      FUN_100221b0(uVar2,uVar4);
    }
    (**(code **)(**(int **)(iVar1 + 0xb4) + 0x50))
              (*(undefined4 *)(iVar1 + 0x1a4),*(undefined4 *)(iVar1 + 0xd8),iVar1);
    *(undefined4 *)(iVar1 + 0xd0) = 0;
    *(undefined4 *)(iVar1 + 0xd4) = 0;
    *(undefined4 *)(iVar1 + 0x1a0) = 0;
    *(undefined4 *)(iVar1 + 0x198) = 0;
    *(undefined4 *)(iVar1 + 0x140) = 0xffffffff;
    (**(code **)(**(int **)(iVar1 + 0xb4) + 0x30))(0xffffffff,0);
    *(undefined4 *)(iVar1 + 0xb4) = 0;
    piVar3 = *(int **)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 0xc);
    *(int **)(iVar1 + 0xb4) = piVar3;
    *(undefined1 *)(iVar1 + 0xbc) = 1;
    *(undefined4 *)(iVar1 + 0xb8) = 7;
    (**(code **)(*piVar3 + 0x28))(2);
    (**(code **)(**(int **)(iVar1 + 0xb4) + 0x44))(0xc80,0x12c0,iVar1);
    *(int **)(iVar1 + 0xd0) = piVar3 + 1;
    *(undefined4 *)(iVar1 + 0xd8) = 0;
    *(undefined4 *)(iVar1 + 0xd4) = 0x12c0;
    *(undefined1 *)(iVar1 + 0xf0) = 0;
    *(undefined4 *)(iVar1 + 0xdc) = *(undefined4 *)(iVar1 + 0x9c);
    *(undefined4 *)(iVar1 + 0xc0) = *(undefined4 *)(iVar1 + 0xa4);
    *(undefined4 *)(iVar1 + 0xcc) = *(undefined4 *)(iVar1 + 0xb0);
    *(undefined4 *)(iVar1 + 0xe0) = 0;
    FUN_10022060(piVar3,0xc80,iVar1);
    *(undefined4 *)(iVar1 + 0xe0) = 0;
    FUN_100220d0();
    *(undefined4 *)(param_1 + 0x2030) = 0;
  }
  return;
}



undefined4 __thiscall FUN_10071420(int param_1,float param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  FUN_100712c0();
  piVar2 = *(int **)(param_1 + 0x2024);
  iVar3 = piVar2[1];
  if (*(char *)(param_1 + 0x14) == '\0') {
    if ((piVar2 == *(int **)(*(int *)(param_1 + 4) + 8)) ||
       (*(float *)(param_1 + 0x202c) <= param_2)) {
      *(float *)(param_1 + 0x202c) = param_2;
    }
    else {
      piVar4 = (int *)*piVar2;
      piVar4[1] = piVar2[1];
      *(int *)piVar2[1] = *piVar2;
      piVar2[1] = (int)piVar4;
      iVar5 = *piVar4;
      *piVar2 = iVar5;
      *(int **)(iVar5 + 4) = piVar2;
      *(int **)piVar2[1] = piVar2;
    }
  }
  else {
    if (*(float *)(param_1 + 0x18) <= param_2) {
      fVar1 = *(float *)(param_1 + 0x18);
    }
    else {
      fVar1 = param_2;
    }
    *(float *)(param_1 + 0x18) = fVar1;
    if (param_2 <= *(float *)(param_1 + 0x1c)) {
      fVar1 = *(float *)(param_1 + 0x1c);
    }
    else {
      fVar1 = param_2;
    }
    *(float *)(param_1 + 0x1c) = fVar1;
    *(float *)(param_1 + 0x20 + *(int *)(param_1 + 0x2020) * 4) = param_2;
    *(int *)(param_1 + 0x2020) = *(int *)(param_1 + 0x2020) + 1;
  }
  *(int *)(param_1 + 0x2024) = iVar3;
  if (iVar3 == *(int *)(param_1 + 4) + 4) {
    return 0;
  }
  **(undefined4 **)(param_1 + 8) = *(undefined4 *)(iVar3 + 8);
  return *(undefined4 *)(param_1 + 0x2024);
}



void FUN_100714f0(int *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined1 local_8;
  
  if ((0.001 <= param_4) && (iVar4 = param_1[1], iVar4 != 0)) {
    local_8 = (undefined1)(int)ROUND(*param_3 * 254.9);
    uVar7 = local_8;
    local_8 = (undefined1)(int)ROUND(param_3[1] * 254.9);
    uVar8 = local_8;
    local_8 = (undefined1)(int)ROUND(param_3[2] * 254.9);
    uVar9 = local_8;
    pfVar5 = *(float **)(iVar4 + 0x1ac);
    local_8 = (undefined1)(int)ROUND(param_4 * 254.9);
    puVar6 = *(undefined4 **)(iVar4 + 0x1b4);
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *pfVar5 = *param_2 - param_5;
    pfVar5[1] = fVar1 - param_5;
    pfVar5[2] = fVar2;
    uVar10 = CONCAT31(CONCAT21(CONCAT11(local_8,uVar7),uVar8),uVar9);
    *puVar6 = uVar10;
    puVar6 = *(undefined4 **)(iVar4 + 0x1b8);
    uVar3 = ((undefined4 *)*param_1)[3];
    *puVar6 = *(undefined4 *)*param_1;
    puVar6[1] = uVar3;
    FUN_100227d0();
    fVar1 = param_2[1];
    pfVar5 = *(float **)(iVar4 + 0x1ac);
    fVar2 = param_2[2];
    *pfVar5 = *param_2 - param_5;
    pfVar5[1] = fVar1 + param_5;
    pfVar5[2] = fVar2;
    **(undefined4 **)(iVar4 + 0x1b4) = uVar10;
    uVar3 = ((undefined4 *)*param_1)[1];
    puVar6 = *(undefined4 **)(iVar4 + 0x1b8);
    *puVar6 = *(undefined4 *)*param_1;
    puVar6[1] = uVar3;
    FUN_100227d0();
    fVar1 = param_2[1];
    pfVar5 = *(float **)(iVar4 + 0x1ac);
    puVar6 = *(undefined4 **)(iVar4 + 0x1b4);
    fVar2 = param_2[2];
    *pfVar5 = *param_2 + param_5;
    pfVar5[1] = fVar1 + param_5;
    pfVar5[2] = fVar2;
    *puVar6 = uVar10;
    uVar3 = *(undefined4 *)(*param_1 + 4);
    puVar6 = *(undefined4 **)(iVar4 + 0x1b8);
    *puVar6 = *(undefined4 *)(*param_1 + 8);
    puVar6[1] = uVar3;
    FUN_100227d0();
    fVar1 = param_2[1];
    pfVar5 = *(float **)(iVar4 + 0x1ac);
    puVar6 = *(undefined4 **)(iVar4 + 0x1b4);
    fVar2 = param_2[2];
    *pfVar5 = *param_2 + param_5;
    pfVar5[1] = fVar1 - param_5;
    pfVar5[2] = fVar2;
    *puVar6 = uVar10;
    uVar3 = *(undefined4 *)(*param_1 + 0xc);
    puVar6 = *(undefined4 **)(iVar4 + 0x1b8);
    *puVar6 = *(undefined4 *)(*param_1 + 8);
    puVar6[1] = uVar3;
    FUN_100227d0();
    return;
  }
  return;
}



undefined4 * __fastcall FUN_10071730(undefined4 *param_1)

{
  FUN_1001cca0();
  *param_1 = &PTR_FUN_103d4744;
  param_1[1] = &PTR_FUN_103d4694;
  param_1[2] = &PTR_LAB_103d465c;
  param_1[3] = &PTR_LAB_103d4644;
  param_1[0x176] = &PTR_LAB_103d4610;
  FUN_100d5ce0();
  param_1[0x1b6] = 0xffffffff;
  param_1[0x1b8] = 0xbf800000;
  param_1[0x1b9] = 0;
  return param_1;
}



undefined4 __thiscall FUN_10071790(undefined4 param_1,byte param_2)

{
  FUN_10071160();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_100717d0(int param_1,float param_2,float *param_3,float *param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar8;
  undefined1 auStack_e4 [2];
  undefined1 auStack_e2 [6];
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined1 auStack_80 [55];
  char cStack_49;
  
  fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x3f800000);
  fStack_d4 = (float)(((float10)*param_4 - (float10)*param_3) * fVar8 + (float10)*param_3);
  fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x3f800000);
  fStack_d8 = (float)(((float10)param_4[1] - (float10)param_3[1]) * fVar8 + (float10)param_3[1]);
  fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x3f800000);
  fStack_dc = (float)(((float10)param_4[2] - (float10)param_3[2]) * fVar8 + (float10)param_3[2]);
  FUN_1034a440(auStack_e4,param_5,auStack_e4 + -0xc);
  uVar3 = *(uint *)(param_1 + 0x6d8);
  if ((((uVar3 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar3 >> 0xc)) && (*piVar1 != 0)) {
    FUN_100128b0(auStack_e4 + -0xc,auStack_e4 + -0xc);
    uVar3 = *(uint *)(param_1 + 0x6d8);
    if (((uVar3 == 0xffffffff) ||
        (puVar2 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
        puVar2 == (undefined4 *)0x0)) || (puVar2[1] != uVar3 >> 0xc)) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar2;
    }
    (**(code **)(*DAT_1054ca50 + 0xc))(&fStack_d8,0xffffffff,uVar5,auStack_80);
    if (cStack_49 == '\0') {
      return;
    }
  }
  iVar6 = FUN_1012e4d0(0x3c,*(undefined4 *)(param_1 + 0x6dc));
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0xc) = unaff_EDI;
    *(undefined4 *)(iVar6 + 0x10) = unaff_ESI;
    *(undefined4 *)(iVar6 + 0x14) = unaff_EBX;
    iVar7 = FUN_10129290(0,0x168);
    *(float *)(iVar6 + 0x24) = (float)iVar7;
    fVar8 = (float10)FUN_10129270(0xc0000000,0x40000000);
    *(float *)(iVar6 + 0x38) = (float)fVar8;
    *(float *)(iVar6 + 0x2c) = param_2;
    uVar5 = *(undefined4 *)(param_1 + 0x6cc);
    *(undefined1 *)(iVar6 + 0x30) = 0x40;
    *(undefined4 *)(iVar6 + 0x28) = uVar5;
    *(undefined1 *)(iVar6 + 0x31) = 0x8c;
    *(undefined1 *)(iVar6 + 0x32) = 0xe1;
    uVar4 = FUN_10129290(0x40,0x40);
    *(undefined1 *)(iVar6 + 0x33) = uVar4;
    *(undefined1 *)(iVar6 + 0x34) = 0;
    *(char *)(iVar6 + 0x35) = (char)(int)ROUND(*(float *)(param_1 + 0x6d0));
    *(char *)(iVar6 + 0x36) = (char)(int)ROUND(*(float *)(param_1 + 0x6d4));
    *(undefined4 *)(iVar6 + 0x18) = DAT_105ebd0c;
    *(undefined4 *)(iVar6 + 0x1c) = DAT_105ebd10;
    *(undefined4 *)(iVar6 + 0x20) = DAT_105ebd14;
    *(float *)(iVar6 + 0xc) = *(float *)(iVar6 + 0x18) * param_2 + *(float *)(iVar6 + 0xc);
    *(float *)(iVar6 + 0x10) = *(float *)(iVar6 + 0x1c) * param_2 + *(float *)(iVar6 + 0x10);
    *(float *)(iVar6 + 0x14) = param_2 * *(float *)(iVar6 + 0x20) + *(float *)(iVar6 + 0x14);
  }
  return;
}



void FUN_10071c10(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_1 + 0x2028) = 1;
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 8);
  *(int *)(param_1 + 0x2024) = iVar4;
  if (iVar4 != *(int *)(param_1 + 4) + 4) {
    **(undefined4 **)(param_1 + 8) = *(undefined4 *)(iVar4 + 8);
    iVar4 = *(int *)(param_1 + 0x2024);
    while (iVar4 != 0) {
      fVar1 = *(float *)(iVar4 + 0x2c) / *(float *)(iVar4 + 0x28);
      iVar3 = FUN_1012ead0();
      local_18 = *(float *)(iVar3 + 0x60) * *(float *)(iVar4 + 0xc) +
                 *(float *)(iVar3 + 0x68) * *(float *)(iVar4 + 0x14) +
                 *(float *)(iVar3 + 100) * *(float *)(iVar4 + 0x10) + *(float *)(iVar3 + 0x6c);
      local_14 = *(float *)(iVar3 + 0x70) * *(float *)(iVar4 + 0xc) +
                 *(float *)(iVar3 + 0x78) * *(float *)(iVar4 + 0x14) +
                 *(float *)(iVar3 + 0x74) * *(float *)(iVar4 + 0x10) + *(float *)(iVar3 + 0x7c);
      local_10 = *(float *)(iVar3 + 0x80) * *(float *)(iVar4 + 0xc) +
                 *(float *)(iVar3 + 0x88) * *(float *)(iVar4 + 0x14) +
                 *(float *)(iVar3 + 0x84) * *(float *)(iVar4 + 0x10) + *(float *)(iVar3 + 0x8c);
      local_c = (float)*(byte *)(iVar4 + 0x30) * 0.003921569;
      local_8 = (float)*(byte *)(iVar4 + 0x31) * 0.003921569;
      local_4 = (float)*(byte *)(iVar4 + 0x32) * 0.003921569;
      fVar2 = (float)*(byte *)(iVar4 + 0x33) * 0.003921569;
      FUN_100714f0(*(undefined4 *)(param_1 + 8),&local_18,&local_c,
                   fVar2 + ((float)*(byte *)(iVar4 + 0x34) * 0.003921569 - fVar2) * fVar1,
                   (float)((int)ROUND((float)*(byte *)(iVar4 + 0x35) +
                                      (float)(int)((uint)*(byte *)(iVar4 + 0x36) -
                                                  (uint)*(byte *)(iVar4 + 0x35)) * fVar1) & 0xff));
      iVar4 = FUN_10071420(local_10);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10071e00(void)

{
  if ((_DAT_10543e8c & 1) == 0) {
    _DAT_10543e8c = _DAT_10543e8c | 1;
    FUN_100d4850(&DAT_10543c70,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10543cac,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4850(&DAT_10543ce8,"m_bDOFEnabled",0x5d8,1,0,0);
    FUN_100d4550(&DAT_10543d24,"m_flNearBlurDepth",0x5dc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10543d60,"m_flNearFocusDepth",0x5e0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10543d9c,"m_flFarFocusDepth",0x5e4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10543dd8,"m_flFarBlurDepth",0x5e8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10543e14,"m_flNearBlurRadius",0x5ec,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10543e50,"m_flFarBlurRadius",0x5f0,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_10543cac,8,"DT_EnvDOFController");
  return 1;
}



undefined4 * __fastcall FUN_10071f40(undefined4 *param_1)

{
  FUN_100500b0();
  param_1[0x177] = 0x42480000;
  *param_1 = &PTR_FUN_103d4b94;
  param_1[1] = &PTR_FUN_103d4ae4;
  param_1[0x178] = 0x42c80000;
  param_1[2] = &PTR_LAB_103d4aa8;
  param_1[3] = &PTR_LAB_103d4a8c;
  param_1[0x179] = 0x437a0000;
  *(undefined1 *)(param_1 + 0x176) = 1;
  param_1[0x17a] = 0x447a0000;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0x40a00000;
  return param_1;
}



void __fastcall FUN_10072000(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_103d4b94;
  param_1[1] = &PTR_FUN_103d4ae4;
  param_1[2] = &PTR_LAB_103d4aa8;
  param_1[3] = &PTR_LAB_103d4a8c;
  if (DAT_10500b28 != 0xffffffff) {
    puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (DAT_10500b28 & 0xfff) * 0x10 + 4);
    if ((puVar1 != (undefined4 *)0x0) && (puVar1[1] == DAT_10500b28 >> 0xc)) {
      puVar1 = (undefined4 *)*puVar1;
      goto LAB_1007204e;
    }
  }
  puVar1 = (undefined4 *)0x0;
LAB_1007204e:
  if (puVar1 == param_1) {
    DAT_105961b7 = 0;
  }
  FUN_1004f8d0();
  return;
}



undefined4 __thiscall FUN_10072120(undefined4 param_1,byte param_2)

{
  FUN_10072000();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10072150(void)

{
  if ((_DAT_105442e0 & 1) == 0) {
    _DAT_105442e0 = _DAT_105442e0 | 1;
    FUN_100d4850(&DAT_10543ea8,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_10543ee4,"m_fog.enable",0x61c,1,0,0);
    FUN_100d4850(&DAT_10543f20,"m_fog.blend",0x61d,1,0,0);
    FUN_100d45a0(&DAT_10543f5c,"m_fog.dirPrimary",0x5dc,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_10543f98,"m_fog.colorPrimary",0x5e8,4,0,FUN_100d47a0);
    FUN_100d4850(&DAT_10543fd4,"m_fog.colorSecondary",0x5ec,4,0,FUN_100d47a0);
    FUN_100d4550(&DAT_10544010,"m_fog.start",0x5f8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054404c,"m_fog.end",0x5fc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10544088,"m_fog.farz",0x600,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105440c4,"m_fog.maxdensity",0x604,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10544100,"m_fog.colorPrimaryLerpTo",0x5f0,4,0,FUN_100d47a0);
    FUN_100d4850(&DAT_1054413c,"m_fog.colorSecondaryLerpTo",0x5f4,4,0,FUN_100d47a0);
    FUN_100d4550(&DAT_10544178,"m_fog.startLerpTo",0x608,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105441b4,"m_fog.endLerpTo",0x60c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105441f0,"m_fog.maxdensityLerpTo",0x610,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054422c,"m_fog.lerptime",0x614,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10544268,"m_fog.duration",0x618,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105442a4,"m_fog.HDRColorScale",0x620,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_10543ee4,0x11,"DT_FogController");
  return 1;
}



undefined4 * __fastcall FUN_10072390(undefined4 *param_1)

{
  char *pcVar1;
  float *pfVar2;
  
  FUN_100500b0();
  *param_1 = &PTR_FUN_103d5084;
  param_1[1] = &PTR_FUN_103d4fd4;
  param_1[2] = &PTR_LAB_103d4f9c;
  param_1[3] = &PTR_LAB_103d4f84;
  pcVar1 = (char *)(param_1 + 0x187);
  param_1[0x176] = &PTR_FUN_103cfd6c;
  if (*pcVar1 != '\0') {
    (**(code **)param_1[0x176])(pcVar1);
    *pcVar1 = '\0';
  }
  pfVar2 = (float *)(param_1 + 0x181);
  if (*pfVar2 != 1.0) {
    (**(code **)param_1[0x176])(pfVar2);
    *pfVar2 = 1.0;
  }
  if ((float)param_1[0x188] != 1.0) {
    (**(code **)param_1[0x176])(param_1 + 0x188);
    param_1[0x188] = 0x3f800000;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10072470(void)

{
  if ((_DAT_105443b4 & 1) == 0) {
    _DAT_105443b4 = _DAT_105443b4 | 1;
    FUN_100d4850(&DAT_10544300,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054433c,"baseclass",0,0,PTR_DAT_104fd2f8,FUN_100d47f0);
    FUN_100d4550(&DAT_10544378,"m_flSequenceScale",0x9d4,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1054433c,2,"DT_EnvParticleScript");
  return 1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_10072500(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  
  iStack_14 = param_2;
  uStack_18 = 0x1007251a;
  iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x80))();
  if (0 < iVar3) {
    uStack_18 = 0x1007252e;
    iVar4 = FUN_101290d0();
    uStack_18 = 0x1007253f;
    iVar2 = -(iVar4 * 4 + 0xfU & 0xfffffff0);
    *(int *)((int)aiStack_20 + iVar2 + 8) = (int)aiStack_20 + iVar2 + 0xc;
    *(int *)((int)aiStack_20 + iVar2 + 4) = iVar4;
    *(undefined4 *)((int)aiStack_20 + iVar2) = 0x1007254a;
    iVar4 = FUN_1012b3d0();
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        iVar1 = *(int *)((int)aiStack_20 + iVar5 * 4 + iVar2 + 0xc);
        if (*(int *)(iVar1 + 0x18) == iVar3) {
          *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_10072580(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_1c [2];
  undefined4 uStack_14;
  
  uStack_14 = 0x10072593;
  iVar3 = FUN_101290d0();
  uStack_14 = 0x100725a4;
  iVar2 = -(iVar3 * 4 + 0xfU & 0xfffffff0);
  *(int *)((int)aiStack_1c + iVar2 + 8) = (int)aiStack_1c + iVar2 + 0xc;
  *(int *)((int)aiStack_1c + iVar2 + 4) = iVar3;
  *(undefined4 *)((int)aiStack_1c + iVar2) = 0x100725af;
  iVar3 = FUN_1012b3d0();
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)((int)aiStack_1c + iVar1 + iVar2 + 0xc) + 0x18) = 0xffffffff;
    } while (iVar4 < iVar3);
  }
  return;
}



undefined4 * __fastcall FUN_100725f0(undefined4 *param_1)

{
  FUN_1003f0f0();
  param_1[0x23c] = &PTR_LAB_103c72cc;
  *param_1 = &PTR_FUN_103d548c;
  param_1[1] = &PTR_FUN_103d53dc;
  param_1[2] = &PTR_LAB_103d53a0;
  param_1[3] = &PTR_LAB_103d5388;
  param_1[0x176] = &PTR_FUN_103d5380;
  param_1[0x23c] = &PTR_LAB_103d534c;
  FUN_1012ce00();
  param_1[0x273] = 0;
  *(undefined1 *)(param_1 + 0x276) = 1;
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x100727b0)

void __thiscall FUN_10072720(int *param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  undefined1 uStack00000000;
  undefined1 auStack_10 [16];
  
  iVar3 = (**(code **)(param_1[1] + 0x80))(param_2);
  if (0 < iVar3) {
    uVar4 = FUN_1012ee00(param_2);
    iVar5 = FUN_1012e4d0(0x20,uVar4);
    if (iVar5 != 0) {
      FUN_1012ead0(uVar4);
      piVar6 = (int *)FUN_1012dba0(uVar4);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x2c))("$spritesize",&uStack00000000,0);
      }
      *(undefined4 *)(iVar5 + 0x1c) = 0x42c80000;
      if ((float)param_1[0x273] < *(float *)(iVar5 + 0x1c)) {
        iVar1 = *(int *)(iVar5 + 0x1c);
        param_1[0x273] = iVar1;
        FUN_10129390(iVar1);
      }
      *(int *)(iVar5 + 0x18) = iVar3;
      pfVar8 = (float *)(iVar5 + 0xc);
      (**(code **)(param_1[1] + 0x88))(iVar3,pfVar8,auStack_10);
      if ((float)param_1[0x275] != 1.0) {
        pfVar7 = (float *)(**(code **)(*param_1 + 0x2c))();
        *pfVar8 = *pfVar8 - *pfVar7;
        *(float *)(iVar5 + 0x10) = *(float *)(iVar5 + 0x10) - pfVar7[1];
        *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) - pfVar7[2];
        fVar2 = (float)param_1[0x275];
        *pfVar8 = *pfVar8 * fVar2;
        *(float *)(iVar5 + 0x10) = *(float *)(iVar5 + 0x10) * fVar2;
        *(float *)(iVar5 + 0x14) = fVar2 * *(float *)(iVar5 + 0x14);
        pfVar7 = (float *)(**(code **)(*param_1 + 0x2c))();
        *pfVar8 = *pfVar8 + *pfVar7;
        *(float *)(iVar5 + 0x10) = pfVar7[1] + *(float *)(iVar5 + 0x10);
        *(float *)(iVar5 + 0x14) = pfVar7[2] + *(float *)(iVar5 + 0x14);
      }
    }
  }
  return;
}



void __thiscall FUN_10072950(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined1 local_c [12];
  
  iVar3 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar3 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar3 + 4);
    while( true ) {
      if (*(int *)(iVar3 + 0x18) == -1) {
        FUN_10129810(iVar3);
      }
      else {
        pfVar1 = (float *)(iVar3 + 0xc);
        (**(code **)(*(int *)(param_1 + -0x8ec) + 0x88))(*(int *)(iVar3 + 0x18),pfVar1,local_c);
        if (*(float *)(param_1 + 0xe4) != 1.0) {
          pfVar4 = (float *)(**(code **)(*(int *)(param_1 + -0x8f0) + 0x2c))();
          *pfVar1 = *pfVar1 - *pfVar4;
          *(float *)(iVar3 + 0x10) = *(float *)(iVar3 + 0x10) - pfVar4[1];
          *(float *)(iVar3 + 0x14) = *(float *)(iVar3 + 0x14) - pfVar4[2];
          fVar2 = *(float *)(param_1 + 0xe4);
          *pfVar1 = fVar2 * *pfVar1;
          *(float *)(iVar3 + 0x10) = *(float *)(iVar3 + 0x10) * fVar2;
          *(float *)(iVar3 + 0x14) = fVar2 * *(float *)(iVar3 + 0x14);
          pfVar4 = (float *)(**(code **)(*(int *)(param_1 + -0x8f0) + 0x2c))();
          *pfVar1 = *pfVar4 + *pfVar1;
          *(float *)(iVar3 + 0x10) = pfVar4[1] + *(float *)(iVar3 + 0x10);
          *(float *)(iVar3 + 0x14) = pfVar4[2] + *(float *)(iVar3 + 0x14);
        }
      }
      iVar3 = *(int *)(param_2 + 0x10);
      if (iVar3 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar3 + 4);
    }
  }
  return;
}



int __thiscall FUN_10072ab0(int param_1,byte param_2)

{
  undefined4 *puVar1;
  
  FUN_1012deb0();
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x8f0);
  }
  *puVar1 = &PTR_LAB_103c72cc;
  FUN_10041860();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10072c00(void)

{
  if ((_DAT_10544798 & 1) == 0) {
    _DAT_10544798 = _DAT_10544798 | 1;
    FUN_100d4850(&DAT_105443d8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10544414,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_10156870(&DAT_10544450,"m_hTargetEntity",0x5dc,4,FUN_10156900);
    FUN_101568a0(&DAT_1054448c,"m_bState",0x5e0,1);
    FUN_100d4550(&DAT_105444c8,"m_flLightFOV",0x5e4,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_10544504,"m_bEnableShadows",0x5e8,1);
    FUN_101568a0(&DAT_10544540,"m_bLightOnlyTarget",0x5e9,1);
    FUN_101568a0(&DAT_1054457c,"m_bLightWorld",0x5ea,1);
    FUN_101568a0(&DAT_105445b8,"m_bCameraSpace",0x5eb,1);
    FUN_100d45a0(&DAT_105445f4,"m_LinearFloatLightColor",0x5ec,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_10544630,"m_flAmbient",0x5f8,4,0,FUN_100d4730);
    FUN_100d4640(&DAT_1054466c,"m_SpotlightTextureName",0x604,0x104,0,&LAB_100d47b0);
    FUN_100d4850(&DAT_105446a8,"m_nSpotlightTextureFrame",0x708,4,0,0);
    FUN_100d4550(&DAT_105446e4,"m_flNearZ",0x5fc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10544720,"m_flFarZ",0x600,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1054475c,"m_nShadowQuality",0x70c,4,0,0);
  }
  FUN_100d4520(&DAT_10544414,0xf,"DT_EnvProjectedTexture");
  return 1;
}



void __fastcall FUN_10072df0(int param_1)

{
  *(undefined4 *)(param_1 + 0x7c) = 0x40000000;
  *(undefined4 *)(param_1 + 0x80) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x84) = 0x41200000;
  *(undefined4 *)(param_1 + 0x88) = 0x44228000;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x98) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0xa0) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0x9c) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0xa4) = 0x3f4ccccd;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0x44800000;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0x40400000;
  *(undefined4 *)(param_1 + 200) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x60) = 0x41800000;
  *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 100) = 0x3a03126f;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0x40;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
  return;
}



undefined4 * __thiscall FUN_10072f60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103d5a0c;
  param_1[1] = &PTR_FUN_103d595c;
  param_1[2] = &PTR_LAB_103d5924;
  param_1[3] = &PTR_LAB_103d590c;
  if (*(short *)(param_1 + 0x176) != -1) {
    (**(code **)(*(int *)PTR_DAT_10503d4c + 0x50))(*(short *)(param_1 + 0x176));
    *(undefined2 *)(param_1 + 0x176) = 0xffff;
  }
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10072fc0(int *param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined2 uVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float10 fVar10;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  undefined1 auStack_14c [12];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [12];
  undefined1 auStack_128 [12];
  undefined1 auStack_11c [8];
  undefined1 auStack_114 [4];
  undefined1 auStack_110 [12];
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined1 auStack_f8 [16];
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b0;
  float fStack_a4;
  float fStack_a0;
  undefined1 auStack_30 [36];
  char cStack_c;
  
  if ((char)param_1[0x178] == '\0') {
    if ((short)param_1[0x176] != -1) {
      (**(code **)(*(int *)PTR_DAT_10503d4c + 0x50))((short)param_1[0x176]);
      *(undefined2 *)(param_1 + 0x176) = 0xffff;
      return;
    }
  }
  else {
    pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
    fStack_15c = *pfVar5;
    fStack_158 = pfVar5[1];
    fStack_154 = pfVar5[2];
    FUN_10072df0();
    uVar1 = param_1[0x177];
    if ((((uVar1 == 0xffffffff) ||
         (piVar7 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar7 == (int *)0x0)) ||
        (piVar7[1] != uVar1 >> 0xc)) || (*piVar7 == 0)) {
      uVar6 = (**(code **)(*param_1 + 0x30))(&fStack_174,auStack_134,auStack_14c);
      FUN_1034ac50(uVar6);
    }
    else if (*(char *)((int)param_1 + 0x5eb) == '\0') {
      piVar7 = (int *)FUN_10012b90();
      pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x2c))();
      fStack_174 = *pfVar9 - *pfVar5;
      fStack_170 = pfVar9[1] - pfVar5[1];
      fStack_16c = pfVar9[2] - pfVar5[2];
      FUN_1034a2e0(&fStack_174);
    }
    else {
      uVar6 = FUN_10047050();
      piVar7 = (int *)FUN_1005dfb0(0xffffffff);
      if (piVar7 != (int *)0x0) {
        puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x30))();
        uStack_140 = *puVar8;
        uStack_13c = puVar8[1];
        uStack_138 = puVar8[2];
        FUN_1034ac50(&uStack_140,auStack_110,auStack_128,auStack_11c);
        FUN_1034b000(uVar6,auStack_30);
        FUN_1034a4a0(auStack_110,auStack_30,&fStack_174);
        FUN_1034a4a0(auStack_128,auStack_30,auStack_134);
        FUN_1034a4a0(auStack_11c,auStack_30,auStack_14c);
        piVar7 = (int *)FUN_10012b90();
        pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x2c))();
        fStack_168 = *pfVar9 - *pfVar5;
        fStack_164 = pfVar9[1] - pfVar5[1];
        fStack_160 = pfVar9[2] - pfVar5[2];
        fVar10 = (float10)FUN_1001c5d0();
        fStack_150 = (float)fVar10;
        piVar7 = (int *)FUN_10012b90();
        fStack_168 = fStack_174 * fStack_150;
        fStack_164 = fStack_170 * fStack_150;
        fStack_160 = fStack_150 * fStack_16c;
        pfVar5 = (float *)(**(code **)(*piVar7 + 0x2c))();
        fStack_15c = *pfVar5 - fStack_168;
        fStack_158 = pfVar5[1] - fStack_164;
        fStack_154 = pfVar5[2] - fStack_160;
        FUN_1034a2e0(&fStack_174);
        FUN_1034a2e0(auStack_134);
        FUN_1034a2e0(auStack_14c);
      }
    }
    iStack_e0 = param_1[0x179];
    iStack_dc = param_1[0x179];
    fStack_104 = fStack_15c;
    fStack_100 = fStack_158;
    fStack_fc = fStack_154;
    FUN_1034dbb0(&fStack_174,auStack_134,auStack_14c,auStack_f8);
    uStack_d8 = 0;
    uStack_d4 = 0x42c80000;
    uStack_d0 = 0;
    iStack_c8 = param_1[0x17b];
    iStack_c4 = param_1[0x17c];
    iStack_c0 = param_1[0x17d];
    uStack_bc = 0;
    iStack_e8 = param_1[0x17f];
    iStack_e4 = param_1[0x180];
    fVar10 = (float10)(**(code **)(*DAT_105c5ea4 + 0xd0))();
    fStack_a4 = (float)fVar10;
    fVar10 = (float10)(**(code **)(*DAT_105c5ea4 + 0xcc))();
    fStack_a0 = (float)fVar10;
    uStack_b0 = (undefined1)param_1[0x17a];
    iStack_c8 = (**(code **)(*DAT_105c5e94 + 0x130))(param_1 + 0x181,"Other textures",0,0);
    iVar2 = param_1[0x176];
    fStack_a0 = (float)param_1[0x1c3];
    iStack_c4 = param_1[0x1c2];
    if ((short)iVar2 == -1) {
      uVar4 = (**(code **)(*(int *)PTR_DAT_10503d4c + 0x48))(auStack_114);
      *(undefined2 *)(param_1 + 0x176) = uVar4;
    }
    else {
      cVar3 = FUN_10016a00(0);
      if ((cVar3 != '\0') || (cStack_c == '\x01')) {
        (**(code **)(*(int *)PTR_DAT_10503d4c + 0x4c))((short)iVar2,auStack_114);
      }
    }
    if (*(char *)((int)param_1 + 0x5e9) == '\0') {
      (**(code **)(*(int *)PTR_DAT_10503d4c + 0x94))((short)param_1[0x176],0xffffffff);
    }
    else {
      (**(code **)(*(int *)PTR_DAT_10503d4c + 0x94))((short)param_1[0x176],param_1[0x177]);
    }
    (**(code **)(*(int *)PTR_DAT_10503d4c + 0x98))
              ((short)param_1[0x176],*(undefined1 *)((int)param_1 + 0x5ea));
    if (cStack_c == '\0') {
      (**(code **)(*(int *)PTR_DAT_10503d4c + 0x54))((short)param_1[0x176],1);
    }
  }
  return;
}



void FUN_100734b0(undefined4 param_1)

{
  FUN_10072fc0(1);
  FUN_10050570(param_1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100734e0(void)

{
  if ((_DAT_105449d4 & 1) == 0) {
    _DAT_105449d4 = _DAT_105449d4 | 1;
    FUN_100d4850(&DAT_105447b8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105447f4,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4640(&DAT_10544830,"m_iszOverlayNames[0]",0x5d8,0xff,0,&LAB_100d47b0);
    FUN_100d46e0(&DAT_1054486c,10,0xff,"m_iszOverlayNames",0);
    FUN_100d4550(&DAT_105448a8,"m_flOverlayTimes[0]",0xfd0,4,0,FUN_100d4730);
    FUN_100d46e0(&DAT_105448e4,10,4,"m_flOverlayTimes",0);
    FUN_100d4550(&DAT_10544920,"m_flStartTime",0xff8,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1054495c,"m_iDesiredOverlay",0xffc,4,0,0);
    FUN_101568a0(&DAT_10544998,"m_bIsActive",0x1000,1);
  }
  FUN_100d4520(&DAT_105447f4,8,"DT_EnvScreenOverlay");
  return 1;
}



void __fastcall FUN_10073630(int *param_1)

{
  (**(code **)(*param_1 + 0x1bc))(0xbf800000);
  if ((*(char *)((int)param_1 + 0x1001) != '\0') && ((char)param_1[0x400] == '\0')) {
    (**(code **)(*DAT_10595358 + 0x50))(0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10073680(void)

{
  if ((_DAT_10544ac8 & 1) == 0) {
    _DAT_10544ac8 = _DAT_10544ac8 | 1;
    FUN_100d4850(&DAT_105449d8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10544a14,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4550(&DAT_10544a50,"m_flDuration",0x5d8,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10544a8c,"m_nType",0x5dc,4,0,0);
  }
  FUN_100d4520(&DAT_10544a14,3,"DT_EnvScreenEffect");
  return 1;
}



void __fastcall FUN_10073780(int *param_1)

{
  char *pcVar1;
  int iVar2;
  code *pcVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  
  iVar2 = param_1[0x402];
  if (((iVar2 == 10) ||
      (pcVar1 = (char *)(iVar2 * 0xff + 0x5d8 + (int)param_1), pcVar1 == (char *)0x0)) ||
     (*pcVar1 == '\0')) {
    pcVar3 = *(code **)(*param_1 + 0x1bc);
    param_1[0x3fe] = 0;
    (*pcVar3)(0xbf800000);
    if ((*(char *)((int)param_1 + 0x1001) == '\0') || ((char)param_1[0x400] != '\0')) {
      return;
    }
    (**(code **)(*DAT_10595358 + 0x50))(0);
    return;
  }
  fVar4 = -1.0;
  if ((float)param_1[iVar2 + 0x3f4] != -1.0) {
    fVar4 = *(float *)(PTR_DAT_10503500 + 0xc) + (float)param_1[iVar2 + 0x3f4];
  }
  param_1[0x403] = (int)fVar4;
  piVar6 = (int *)(**(code **)(*DAT_105c5e94 + 0x118))(pcVar1,"ClientEffect textures",0,0);
  if ((piVar6 == (int *)0x0) || (cVar5 = (**(code **)(*piVar6 + 0xa8))(), cVar5 != '\0')) {
    Warning("env_screenoverlay couldn\'t find overlay %s.\n",
            param_1[0x402] * 0xff + 0x5d8 + (int)param_1);
    FUN_10073630();
    return;
  }
  (**(code **)(*DAT_10595358 + 0x50))(piVar6);
  return;
}



void __fastcall FUN_10073c40(int *param_1)

{
  int iVar1;
  
  param_1[0x403] = 0;
  param_1[0x402] = 0;
  param_1[0x401] = 0;
  (**(code **)(*param_1 + 0x1bc))(0xc4a1a000);
  FUN_10073780();
  iVar1 = param_1[0x3ff];
  if (param_1[0x401] == iVar1) {
    return;
  }
  param_1[0x402] = iVar1;
  param_1[0x401] = iVar1;
  FUN_10073780();
  return;
}



void __thiscall FUN_10073ca0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  FUN_10050670(param_2);
  if (((*(char *)(param_1 + 0xff8) != '\0') && (0.0 < *(float *)(param_1 + 0xff0))) &&
     (iVar1 = (**(code **)(*DAT_10595358 + 0x54))(), iVar1 == 0)) {
    FUN_10073c40();
  }
  if (((*(float *)(param_1 + 0xff0) == -1.0) &&
      ((**(code **)(*(int *)(param_1 + -8) + 0x1bc))(0xbf800000), *(char *)(param_1 + 0xff9) != '\0'
      )) && (*(char *)(param_1 + 0xff8) == '\0')) {
    (**(code **)(*DAT_10595358 + 0x50))(0);
  }
  iVar1 = *(int *)(param_1 + 0xff4);
  if (*(int *)(param_1 + 0xffc) != iVar1) {
    *(int *)(param_1 + 0x1000) = iVar1;
    *(int *)(param_1 + 0xffc) = iVar1;
    FUN_10073780();
  }
  if (param_2 == 0) {
    piVar2 = (int *)CommandLine_Tier0();
    iVar1 = (**(code **)(*piVar2 + 0x28))("-makereslists");
    if (iVar1 != 0) {
      pcVar3 = (char *)(param_1 + 0x5d0);
      iVar1 = 10;
      do {
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          (**(code **)(*DAT_105c5e94 + 0x118))(pcVar3,"ClientEffect textures",0,0);
        }
        pcVar3 = pcVar3 + 0xff;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10073dc0(void)

{
  if ((_DAT_10544d94 & 1) == 0) {
    _DAT_10544d94 = _DAT_10544d94 | 1;
    FUN_100d4850(&DAT_10544b00,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10544b3c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4850(&DAT_10544b78,"m_bUseCustomAutoExposureMin",0x5d8,1,0,0);
    FUN_100d4850(&DAT_10544bb4,"m_bUseCustomAutoExposureMax",0x5d9,1,0,0);
    FUN_100d4850(&DAT_10544bf0,"m_bUseCustomBloomScale",0x5da,1,0,0);
    FUN_100d4550(&DAT_10544c2c,"m_flCustomAutoExposureMin",0x5dc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10544c68,"m_flCustomAutoExposureMax",0x5e0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10544ca4,"m_flCustomBloomScale",0x5e4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10544ce0,"m_flCustomBloomScaleMinimum",0x5e8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10544d1c,"m_flBloomExponent",0x5ec,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10544d58,"m_flBloomSaturation",0x5f0,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_10544b3c,10,"DT_EnvTonemapController");
  return 1;
}



undefined4 * __fastcall FUN_10073f30(undefined4 *param_1)

{
  FUN_100500b0();
  param_1[0x177] = 0;
  param_1[0x178] = 0;
  *(undefined1 *)(param_1 + 0x176) = 0;
  param_1[0x179] = 0;
  *(undefined1 *)((int)param_1 + 0x5d9) = 0;
  param_1[0x17a] = 0;
  *(undefined1 *)((int)param_1 + 0x5da) = 0;
  *param_1 = &PTR_FUN_103d674c;
  param_1[0x17b] = 0x40200000;
  param_1[1] = &PTR_FUN_103d669c;
  param_1[2] = &PTR_LAB_103d6660;
  param_1[0x17c] = 0x3f800000;
  param_1[3] = &PTR_LAB_103d6648;
  return param_1;
}



undefined4 * __thiscall FUN_10073ff0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103d674c;
  param_1[1] = &PTR_FUN_103d669c;
  param_1[2] = &PTR_LAB_103d6660;
  param_1[3] = &PTR_LAB_103d6648;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10074030(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_1005dfb0(0xffffffff);
  if (iVar3 != 0) {
    uVar2 = *(uint *)(iVar3 + 0x10cc);
    if (((uVar2 == 0xffffffff) ||
        (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
        puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *puVar1;
    }
    iVar3 = ___RTDynamicCast(uVar4,0,&PTR_PTR_104fb16c,&PTR_PTR_10500cc0,0);
    if (iVar3 != 0) {
      DAT_105961b4 = *(undefined1 *)(iVar3 + 0x5d8);
      DAT_105961b5 = *(undefined1 *)(iVar3 + 0x5d9);
      DAT_105961b6 = *(undefined1 *)(iVar3 + 0x5da);
      _DAT_105961b8 = *(undefined4 *)(iVar3 + 0x5dc);
      _DAT_105961bc = *(undefined4 *)(iVar3 + 0x5e0);
      _DAT_105961c0 = *(undefined4 *)(iVar3 + 0x5e4);
      _DAT_105961c4 = *(undefined4 *)(iVar3 + 0x5e8);
      _DAT_1050fa90 = *(undefined4 *)(iVar3 + 0x5ec);
      _DAT_1050fa94 = *(undefined4 *)(iVar3 + 0x5f0);
      return;
    }
  }
  DAT_105961b5 = 0;
  _DAT_1050fa90 = 0x40200000;
  DAT_105961b6 = 0;
  _DAT_1050fa94 = 0x40200000;
  return;
}



void __fastcall FUN_10074150(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = param_1[3];
  if (0 < iVar1) {
    if (iVar1 != 1) {
      *(undefined4 *)*param_1 = ((undefined4 *)*param_1)[iVar1 + -1];
    }
    param_1[3] = param_1[3] + -1;
  }
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    iVar5 = 0;
    if (0 < iVar1 / 2) {
      do {
        iVar4 = iVar5 * 2 + 1;
        iVar6 = iVar5;
        if ((iVar4 < iVar1) &&
           (cVar3 = (*(code *)param_1[5])(*param_1 + iVar5 * 4,*param_1 + iVar4 * 4), cVar3 != '\0')
           ) {
          iVar6 = iVar4;
        }
        iVar4 = iVar5 * 2 + 2;
        if ((iVar4 < iVar1) &&
           (cVar3 = (*(code *)param_1[5])(*param_1 + iVar6 * 4,*param_1 + iVar4 * 4), cVar3 != '\0')
           ) {
          iVar6 = iVar4;
        }
        if (iVar6 == iVar5) {
          return;
        }
        iVar4 = *param_1;
        uVar2 = *(undefined4 *)(iVar4 + iVar5 * 4);
        *(undefined4 *)(iVar4 + iVar5 * 4) = *(undefined4 *)(iVar4 + iVar6 * 4);
        *(undefined4 *)(*param_1 + iVar6 * 4) = uVar2;
        iVar5 = iVar6;
      } while (iVar6 < iVar1 / 2);
    }
  }
  return;
}



int __thiscall FUN_10074200(undefined4 *param_1,float param_2)

{
  int iVar1;
  float fVar2;
  
  if (param_1[3] == 0) {
    return 0;
  }
  iVar1 = *(int *)*param_1;
  fVar2 = *(float *)(iVar1 + 4) - *(float *)(DAT_10544dcc + 0x2c);
  if ((NAN(fVar2) || NAN(param_2)) || fVar2 < param_2 == (fVar2 == param_2)) {
    return 0;
  }
  FUN_10074150();
  return iVar1;
}



void __fastcall FUN_10074240(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = &LAB_10074120;
  return;
}



undefined4 __thiscall FUN_10074260(int *param_1,undefined1 param_2)

{
  int iVar1;
  
  FUN_100f43c0(&param_2);
  iVar1 = 0;
  if (0 < param_1[3]) {
    do {
      Msg("event %d: %f\n",iVar1,(double)*(float *)(*(int *)(*param_1 + iVar1 * 4) + 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[3]);
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10074390(void)

{
  if ((_DAT_10544fd8 & 1) == 0) {
    _DAT_10544fd8 = _DAT_10544fd8 | 1;
    FUN_100d4850(&DAT_10544df8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10544e34,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4550(&DAT_10544e70,"m_flStartScale",0x5d8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10544eac,"m_flScale",0x5dc,4,0,&LAB_100742d0);
    FUN_100d4550(&DAT_10544ee8,"m_flScaleTime",0x5e0,4,0,&LAB_10074310);
    FUN_100d4850(&DAT_10544f24,"m_nFlags",0x5e4,4,0,0);
    FUN_100d4850(&DAT_10544f60,"m_nFlameModelIndex",0x5e8,4,0,0);
    FUN_100d4850(&DAT_10544f9c,"m_nFlameFromAboveModelIndex",0x5ec,4,0,0);
  }
  FUN_100d4520(&DAT_10544e34,7,"DT_FireSmoke");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100744c0(void)

{
  if ((_DAT_10545094 & 1) == 0) {
    _DAT_10545094 = _DAT_10545094 | 1;
    FUN_100d4850(&DAT_10544fe0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054501c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_10156870(&DAT_10545058,"m_hEntAttached",0x5e4,4,FUN_10156900);
  }
  FUN_100d4520(&DAT_1054501c,2,"DT_EntityFlame");
  return 1;
}



void __thiscall FUN_10074630(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  float *pfVar2;
  float *pfVar3;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)(param_1 + 0x640) != '\0') {
    pfVar2 = (float *)FUN_101852d0();
    pfVar3 = (float *)FUN_10046fa0();
    local_c = *pfVar3 - *pfVar2;
    local_8 = pfVar3[1] - pfVar2[1];
    local_4 = pfVar3[2] - pfVar2[2];
    FUN_1034a2e0(&local_c);
    cVar1 = -1;
    if (-0.75 <= local_4) {
      if (-0.65 <= local_4) {
        if (local_4 <= 0.85) {
          if (0.75 < local_4) {
            cVar1 = FUN_10362b70();
            cVar1 = -1 - cVar1;
          }
        }
        else {
          cVar1 = '\0';
        }
      }
      else {
        cVar1 = FUN_10362b70();
        cVar1 = -1 - cVar1;
      }
    }
    else {
      cVar1 = '\0';
    }
    if (*(char *)(param_1 + 0x58) != cVar1) {
      *(char *)(param_1 + 0x58) = cVar1;
    }
    if (*(char *)(param_1 + 0x59) != cVar1) {
      *(char *)(param_1 + 0x59) = cVar1;
    }
    if (*(char *)(param_1 + 0x5a) != cVar1) {
      *(char *)(param_1 + 0x5a) = cVar1;
    }
  }
  FUN_10161770(param_2,param_3);
  return;
}



void __thiscall FUN_10074740(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  float *pfVar2;
  float *pfVar3;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar2 = (float *)FUN_101852d0();
  pfVar3 = (float *)FUN_10046fa0();
  local_c = *pfVar3 - *pfVar2;
  local_8 = pfVar3[1] - pfVar2[1];
  local_4 = pfVar3[2] - pfVar2[2];
  FUN_1034a2e0(&local_c);
  cVar1 = '\0';
  if (-0.85 <= local_4) {
    if (local_4 < -0.65) {
      cVar1 = FUN_10362b70();
    }
    else if (local_4 <= 0.75) {
      if (0.55 < local_4) {
        cVar1 = FUN_10362b70();
      }
    }
    else {
      cVar1 = -1;
    }
  }
  else {
    cVar1 = -1;
  }
  if (*(char *)(param_1 + 0x58) != cVar1) {
    *(char *)(param_1 + 0x58) = cVar1;
  }
  if (*(char *)(param_1 + 0x59) != cVar1) {
    *(char *)(param_1 + 0x59) = cVar1;
  }
  if (*(char *)(param_1 + 0x5a) != cVar1) {
    *(char *)(param_1 + 0x5a) = cVar1;
  }
  FUN_10161770(param_2,param_3);
  return;
}



undefined4 * __fastcall FUN_10074840(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_100500b0();
  *param_1 = &PTR_FUN_103d7354;
  param_1[1] = &PTR_FUN_103d72a4;
  param_1[2] = &PTR_LAB_103d7268;
  param_1[3] = &PTR_LAB_103d7250;
  param_1[0x188] = 0;
  puVar2 = param_1 + 0x18a;
  iVar1 = 3;
  do {
    FUN_10161ab0();
    *puVar2 = &PTR_FUN_103d6bf4;
    puVar2[1] = &PTR_FUN_103d6b44;
    puVar2[2] = &PTR_LAB_103d6b08;
    puVar2[3] = &PTR_LAB_103d6af0;
    puVar2[0x176] = &PTR_LAB_103d6ae8;
    puVar2 = puVar2 + 0x192;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  puVar2 = param_1 + 0x7d2;
  iVar1 = 3;
  do {
    FUN_10161ab0();
    *puVar2 = &PTR_FUN_103d6f94;
    puVar2[1] = &PTR_FUN_103d6ee4;
    puVar2[2] = &PTR_LAB_103d6eac;
    puVar2[3] = &PTR_LAB_103d6e94;
    puVar2[0x176] = &PTR_LAB_103d6e8c;
    puVar2 = puVar2 + 0x18e;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0xe0e] = 0xbf800000;
  param_1[0xe12] = 0;
  param_1[0xe11] = 0;
  param_1[0xe13] = 0;
  param_1[0xe0f] = 0;
  return param_1;
}



undefined4 * __fastcall FUN_10074930(undefined4 *param_1)

{
  FUN_100500b0();
  *param_1 = &PTR_FUN_103d76e4;
  param_1[1] = &PTR_FUN_103d7634;
  param_1[2] = &PTR_LAB_103d75f8;
  param_1[3] = &PTR_LAB_103d75e0;
  param_1[0x177] = 0;
  param_1[0x176] = 0;
  param_1[0x178] = 0;
  param_1[0x179] = 0xffffffff;
  param_1[0x17a] = 0xffffffff;
  FUN_1004fff0(3);
  return param_1;
}



void __fastcall FUN_100749d0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_103d7354;
  param_1[1] = &PTR_FUN_103d72a4;
  param_1[2] = &PTR_LAB_103d7268;
  param_1[3] = &PTR_LAB_103d7250;
  if (param_1[0xe13] != 0) {
    FUN_1012fa20(0,0,1);
    if (param_1[0xe13] != 0) {
      FUN_102ebd00(param_1 + 0xe11);
      param_1[0xe13] = 0;
    }
  }
  if (param_1[0xe13] != 0) {
    FUN_102ebd00(param_1 + 0xe11);
    param_1[0xe13] = 0;
  }
  iVar1 = 3;
  do {
    FUN_1004f8d0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  iVar1 = 3;
  do {
    FUN_1004f8d0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  if (param_1[0x188] != 0) {
    FUN_101314b0();
  }
  FUN_1004f8d0();
  return;
}



void __fastcall FUN_10074ab0(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  FUN_103639d0((double)(*(float *)(param_1 + 0x5d8) * 0.027777778));
  iVar1 = FUN_10362b70();
  if (iVar1 == 0) {
    pcVar2 = "env_fire_tiny_smoke";
    if ((*(byte *)(param_1 + 0x5e4) & 2) == 0) {
      pcVar2 = "env_fire_tiny";
    }
  }
  else if (iVar1 == 1) {
    if ((*(byte *)(param_1 + 0x5e4) & 2) == 0) {
      pcVar2 = "env_fire_small";
    }
    else {
      pcVar2 = "env_fire_small_smoke";
    }
  }
  else if (iVar1 == 2) {
    if ((*(byte *)(param_1 + 0x5e4) & 2) == 0) {
      pcVar2 = "env_fire_medium";
    }
    else {
      pcVar2 = "env_fire_medium_smoke";
    }
  }
  else if ((*(byte *)(param_1 + 0x5e4) & 2) == 0) {
    pcVar2 = "env_fire_large";
  }
  else {
    pcVar2 = "env_fire_large_smoke";
  }
  iVar1 = FUN_10128360(pcVar2,0,0xffffffff,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
  puVar3 = (undefined4 *)(param_1 + 0x3844);
  if (*(int *)(param_1 + 0x384c) != iVar1) {
    if (*(int *)(param_1 + 0x384c) != 0) {
      FUN_102ebd00();
      *(undefined4 *)(param_1 + 0x384c) = 0;
    }
    *(int *)(param_1 + 0x384c) = iVar1;
    if (iVar1 != 0) {
      *puVar3 = *(undefined4 *)(iVar1 + 0x2b0);
      if (*(int *)(iVar1 + 0x2b0) != 0) {
        *(undefined4 **)(*(int *)(iVar1 + 0x2b0) + 4) = puVar3;
      }
      *(undefined4 *)(param_1 + 0x3848) = 0;
      *(undefined4 **)(iVar1 + 0x2b0) = puVar3;
    }
  }
  return;
}



void __fastcall FUN_10074c00(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x5e0) != 0) {
    FUN_101283c0(*(int *)(param_1 + 0x5e0),1,0);
    if (*(int *)(param_1 + 0x5e0) != 0) {
      FUN_102ebd00(param_1 + 0x5d8);
      *(undefined4 *)(param_1 + 0x5e0) = 0;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x5e4);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
    FUN_10019300(0x8000000);
    FUN_1001ae20(0);
    FUN_1015e2f0("General.BurningFlesh");
    FUN_1015e2f0("General.BurningObject");
    *(undefined4 *)(param_1 + 0x5e4) = 0xffffffff;
  }
  return;
}



void FUN_10074d80(void)

{
  FUN_10074c00();
  FUN_1004ce00();
  return;
}



void __fastcall FUN_10074d90(int *param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (param_1[0x178] != 0) {
    param_1[0x17a] = param_1[0x179];
    FUN_101283c0(param_1[0x178],1,0);
    if (param_1[0x178] != 0) {
      FUN_102ebd00(param_1 + 0x176);
      param_1[0x178] = 0;
    }
  }
  uVar2 = param_1[0x179];
  if (((uVar2 == 0xffffffff) ||
      (piVar6 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar6 == (int *)0x0)) ||
     (piVar6[1] != uVar2 >> 0xc)) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)*piVar6;
    if ((piVar6 != (int *)0x0) && (cVar3 = (**(code **)(*piVar6 + 0xb4))(), cVar3 == '\0')) {
      return;
    }
  }
  iVar4 = FUN_10128360("burning_character",1,0xffffffff,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
  piVar1 = param_1 + 0x176;
  if (param_1[0x178] != iVar4) {
    if (param_1[0x178] != 0) {
      FUN_102ebd00(piVar1);
      param_1[0x178] = 0;
    }
    param_1[0x178] = iVar4;
    if (iVar4 != 0) {
      *piVar1 = *(int *)(iVar4 + 0x2b0);
      if (*(int *)(iVar4 + 0x2b0) != 0) {
        *(int **)(*(int *)(iVar4 + 0x2b0) + 4) = piVar1;
      }
      param_1[0x177] = 0;
      *(int **)(iVar4 + 0x2b0) = piVar1;
    }
  }
  if (param_1[0x178] != 0) {
    param_1[0x17a] = param_1[0x179];
    FUN_101280b0(param_1[0x178],1,piVar6,1,0,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
    uVar5 = (**(code **)(*param_1 + 0x2c))();
    FUN_10130000(0,uVar5);
    uVar5 = (**(code **)(*param_1 + 0x2c))();
    FUN_10130000(1,uVar5);
    FUN_1012ff10(0,piVar6);
    FUN_1012ff10(1,piVar6);
  }
  return;
}



void __thiscall FUN_10074f50(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != 0) {
    if (param_2 != 1) goto LAB_10074fcd;
    uVar2 = *(uint *)(param_1 + 0x5e0);
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar2 >> 0xc)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar1;
    }
    uVar2 = *(uint *)(param_1 + 0x5dc);
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar2 >> 0xc)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *piVar1;
    }
    if (iVar3 == iVar4) goto LAB_10074fcd;
  }
  FUN_10074d90();
LAB_10074fcd:
  FUN_10050570(param_2);
  return;
}



void __fastcall FUN_10074fe0(int param_1)

{
  FUN_10074c00();
                    // WARNING: Could not recover jumptable at 0x10074ff5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + -4) + 4))();
  return;
}



undefined4 __thiscall FUN_10075000(undefined4 param_1,byte param_2)

{
  FUN_100749d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10075040(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103d76e4;
  param_1[1] = &PTR_FUN_103d7634;
  param_1[2] = &PTR_LAB_103d75f8;
  param_1[3] = &PTR_LAB_103d75e0;
  FUN_10074c00();
  if (param_1[0x178] != 0) {
    FUN_102ebd00(param_1 + 0x176);
    param_1[0x178] = 0;
  }
  FUN_1004f8d0();
  return;
}



undefined4 __thiscall FUN_10075090(undefined4 param_1,byte param_2)

{
  FUN_10075040();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10075100(void)

{
  if ((_DAT_105452f4 & 1) == 0) {
    _DAT_105452f4 = _DAT_105452f4 | 1;
    FUN_100d4850(&DAT_105450d8,"should_never_see_this",0,4,0,0);
    FUN_100d45a0(&DAT_10545114,"m_poolOrigin",0x950,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_10545150,&DAT_103d7a98,0x938,4,0,&LAB_100750b0);
    FUN_100d4550(&DAT_1054518c,&DAT_103d7a94,0x93c,4,0,&LAB_100750d0);
    FUN_100d4550(&DAT_105451c8,&DAT_103d7a90,0x940,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10545204,"m_angle",0x948,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10545240,"m_nModelIndex",0x118,2,0,0);
    FUN_100d4850(&DAT_1054527c,"m_lifeState",0x11f,1,0,0);
    FUN_100d4550(&DAT_105452b8,"m_waterLevel",0x95c,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_10545114,8,"DT_CFish");
  return 1;
}



void __fastcall FUN_10075240(int *param_1)

{
  code *pcVar1;
  float10 fVar2;
  
  FUN_10119b00();
  param_1[0x242] = 0;
  param_1[0x243] = 0;
  param_1[0x244] = 0;
  param_1[0x251] = param_1[0x242];
  param_1[0x252] = param_1[0x243];
  param_1[0x253] = param_1[0x244];
  param_1[0x23f] = 0;
  param_1[0x240] = 0;
  param_1[0x241] = 0;
  *(undefined1 *)(param_1 + 600) = 0;
  param_1[0x245] = 0;
  fVar2 = (float10)RandomFloat(0x3ecccccd,0x3f800000);
  param_1[0x248] = (int)(float)fVar2;
  pcVar1 = *(code **)(*param_1 + 0x1bc);
  param_1[0x26f] = 0;
  param_1[0x26d] = 0;
  param_1[0x26e] = 0;
  (*pcVar1)(0xc4a1a000);
  return;
}



undefined4 * __fastcall FUN_10075340(undefined4 *param_1)

{
  FUN_1003f0f0();
  *param_1 = &PTR_FUN_103d7bbc;
  param_1[1] = &PTR_FUN_103d7b0c;
  param_1[2] = &PTR_LAB_103d7ad0;
  param_1[3] = &PTR_LAB_103d7ab8;
  param_1[0x176] = &PTR_FUN_103d7ab0;
  param_1[0x249] = &PTR_LAB_103c5604;
  param_1[0x24a] = 0;
  (**(code **)(param_1[0x249] + 4))(param_1 + 0x24a);
  param_1[0x24b] = 0xbf800000;
  (**(code **)(param_1[0x249] + 4))(param_1 + 0x24b);
  return param_1;
}



void __fastcall FUN_100753b0(int param_1)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  char *pcVar16;
  
  if (*(int *)(DAT_10545314 + 0x30) != 0) {
    (**(code **)(*DAT_1054ca1c + 0xc))(param_1 + 0x8e4,param_1 + 0x92c,0xff,0,0,1,0x3dcccccd);
    if (*(int *)(param_1 + 0x908) == 1) {
      pcVar16 = "DYING";
    }
    else {
      if (*(int *)(param_1 + 0x908) != 2) goto LAB_10075432;
      pcVar16 = "DEAD";
    }
    (**(code **)(*DAT_1054ca1c + 0x14))(DAT_1054ca1c,param_1 + 0x8e4,0x3dcccccd,pcVar16);
  }
LAB_10075432:
  fVar3 = *(float *)(PTR_DAT_10503500 + 0x10);
  if ((*(int *)(param_1 + 0x908) == 0) && (*(char *)(param_1 + 0x113) != '\0')) {
    *(undefined4 *)(param_1 + 0x90c) = *(undefined4 *)(param_1 + 0x8ec);
    *(undefined4 *)(param_1 + 0x908) = 1;
    iVar9 = RandomInt(0,100);
    if (iVar9 < 0x32) {
      fVar4 = 1.0;
    }
    else {
      fVar4 = -1.0;
    }
    fVar12 = (float10)RandomFloat(0x42ae0000,0x42ba0000);
    *(float *)(param_1 + 0x910) = (float)(fVar12 * (float10)fVar4);
  }
  iVar9 = *(int *)(param_1 + 0x908);
  if (iVar9 == 0) {
    *(undefined4 *)(param_1 + 0x8ec) = *(undefined4 *)(param_1 + 0x934);
    *(undefined4 *)(param_1 + 0x8fc) = *(undefined4 *)(param_1 + 0x938);
    *(undefined4 *)(param_1 + 0x900) = *(undefined4 *)(param_1 + 0x93c);
    *(undefined4 *)(param_1 + 0x904) = *(undefined4 *)(param_1 + 0x940);
    fVar12 = (float10)FUN_100d51e0();
    if (fVar12 <= (float10)*(float *)(param_1 + 0x920)) {
      fVar13 = (float10)FUN_100d51e0();
      fVar12 = (float10)0;
      if (fVar12 < (float10)*(float *)(param_1 + 0x920)) {
        fVar12 = (float10)*(float *)(param_1 + 0x91c);
      }
      fVar4 = *(float *)(param_1 + 0x924);
      *(float *)(param_1 + 0x924) =
           *(float *)(param_1 + 0x928) * fVar3 + *(float *)(param_1 + 0x924);
      *(float *)(param_1 + 0x928) = *(float *)(param_1 + 0x928) - fVar3 * 5.0;
      fVar14 = (float10)fsin((float10)fVar4);
      *(float *)(param_1 + 0x900) =
           (float)(((float10)1 -
                   ((fVar13 - (float10)*(float *)(param_1 + 0x920)) +
                   (float10)*(float *)(param_1 + 0x91c)) / fVar12) * (float10)6.0 * fVar14 +
                  (float10)*(float *)(param_1 + 0x900));
    }
  }
  else if (iVar9 == 1) {
    fVar4 = (*(float *)(param_1 + 0x8ec) - *(float *)(param_1 + 0x90c)) /
            (*(float *)(param_1 + 0x950) - *(float *)(param_1 + 0x90c));
    fVar4 = fVar4 * fVar4;
    *(float *)(param_1 + 0x904) = *(float *)(param_1 + 0x910) * fVar4;
    if (*(float *)(param_1 + 0x950) - 2.0 <= *(float *)(param_1 + 0x8ec)) {
      *(undefined4 *)(param_1 + 0x908) = 2;
    }
    else {
      *(float *)(param_1 + 0x8f8) =
           (1.0 - fVar4) * *(float *)(param_1 + 0x914) * fVar3 + *(float *)(param_1 + 0x8f8);
    }
  }
  else if (iVar9 == 2) {
    pcVar6 = *(code **)(*(int *)(param_1 + -4) + 0x24);
    piVar1 = (int *)(param_1 + -4);
    fVar4 = (*(float *)(param_1 + 0x8ec) - *(float *)(param_1 + 0x90c)) /
            (*(float *)(param_1 + 0x950) - *(float *)(param_1 + 0x90c));
    *(float *)(param_1 + 0x904) = fVar4 * fVar4 * *(float *)(param_1 + 0x910);
    *(float *)(param_1 + 0x8f8) =
         ((*(float *)(param_1 + 0x950) - *(float *)(param_1 + 0x8ec)) - 0.5) * fVar3 * 10.0 +
         *(float *)(param_1 + 0x8f8);
    iVar9 = (*pcVar6)();
    pcVar6 = *(code **)(*piVar1 + 0x24);
    fVar12 = (float10)fsin(((float10)iVar9 * (float10)10.0 +
                           (float10)*(float *)(PTR_DAT_10503500 + 0xc)) * (float10)2.33);
    *(float *)(param_1 + 0x904) =
         (float)(fVar12 * (float10)fVar3 * (float10)5.0 + (float10)*(float *)(param_1 + 0x904));
    iVar9 = (*pcVar6)();
    pcVar6 = *(code **)(*piVar1 + 0x24);
    fVar12 = (float10)fsin(((float10)iVar9 * (float10)10.0 +
                           (float10)*(float *)(PTR_DAT_10503500 + 0xc)) * (float10)4.0);
    *(float *)(param_1 + 0x8fc) =
         (float)(fVar12 * (float10)fVar3 * (float10)7.0 + (float10)*(float *)(param_1 + 0x8fc));
    iVar9 = (*pcVar6)();
    pcVar6 = *(code **)(*piVar1 + 0x24);
    fVar12 = (float10)fsin(((float10)iVar9 * (float10)10.0 +
                           (float10)*(float *)(PTR_DAT_10503500 + 0xc)) * (float10)4.0);
    *(float *)(param_1 + 0x8f8) =
         (float)(fVar12 * (float10)fVar3 * (float10)0.75 + (float10)*(float *)(param_1 + 0x8f8));
    iVar9 = (*pcVar6)();
    fVar12 = (float10)fsin(((float10)iVar9 * (float10)10.0 +
                           (float10)*(float *)(PTR_DAT_10503500 + 0xc)) * (float10)3.333);
    fVar12 = fVar12 * (float10)fVar3 * (float10)0.75 + (float10)*(float *)(param_1 + 0x8f8);
    *(float *)(param_1 + 0x8f8) = (float)(fVar12 - fVar12 * (float10)fVar3);
  }
  fVar7 = *(float *)(param_1 + 0x92c) - *(float *)(param_1 + 0x8e4);
  pfVar2 = (float *)(param_1 + 0x8e4);
  fVar4 = *(float *)(param_1 + 0x930) - *(float *)(param_1 + 0x8e8);
  fVar15 = SQRT(fVar7 * fVar7 + fVar4 * fVar4);
  if (*(int *)(param_1 + 0x908) == 0) {
    if (2.0 < fVar15 - *(float *)(param_1 + 0x9b0)) {
      FUN_100106f0(0x40a00000);
      *(float *)(param_1 + 0x928) = fVar15 + fVar15;
      if (30.0 < fVar15 + fVar15) {
        *(undefined4 *)(param_1 + 0x928) = 0x41f00000;
      }
    }
    *(float *)(param_1 + 0x958 + *(int *)(param_1 + 0x9a8) * 4) = fVar15;
    *(int *)(param_1 + 0x9a8) = *(int *)(param_1 + 0x9a8) + 1;
    if (*(int *)(param_1 + 0x9a8) < 0x14) {
      if (*(int *)(param_1 + 0x9ac) < 0x14) {
        *(int *)(param_1 + 0x9ac) = *(int *)(param_1 + 0x9ac) + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x9a8) = 0;
      *(undefined4 *)(param_1 + 0x9ac) = 0x14;
    }
    iVar9 = *(int *)(param_1 + 0x9ac);
    *(undefined4 *)(param_1 + 0x9b0) = 0;
    if (iVar9 != 0) {
      iVar10 = 0;
      if (0 < iVar9) {
        pfVar11 = (float *)(param_1 + 0x958);
        do {
          fVar5 = *pfVar11;
          iVar10 = iVar10 + 1;
          pfVar11 = pfVar11 + 1;
          *(float *)(param_1 + 0x9b0) = fVar5 + *(float *)(param_1 + 0x9b0);
        } while (iVar10 < *(int *)(param_1 + 0x9ac));
      }
      *(float *)(param_1 + 0x9b0) = *(float *)(param_1 + 0x9b0) / (float)iVar9;
    }
  }
  fVar15 = fVar15 * 0.05;
  if (1.0 < fVar15) {
    fVar15 = 1.0;
  }
  fVar8 = fVar15 * fVar15 * 115.0;
  fVar5 = fVar7 * fVar8 * fVar3 + *(float *)(param_1 + 0x8f0);
  fVar4 = fVar4 * fVar8 * fVar3 + *(float *)(param_1 + 0x8f4);
  fVar7 = fVar15 * fVar15 * 6.0 + 2.0;
  *(float *)(param_1 + 0x8f0) = fVar5 - fVar7 * fVar5 * fVar3;
  *(float *)(param_1 + 0x8f4) = fVar4 - fVar7 * fVar4 * fVar3;
  *pfVar2 = *(float *)(param_1 + 0x8f0) * fVar3 + *pfVar2;
  *(float *)(param_1 + 0x8e8) = *(float *)(param_1 + 0x8f4) * fVar3 + *(float *)(param_1 + 0x8e8);
  *(float *)(param_1 + 0x8ec) = *(float *)(param_1 + 0x8f8) * fVar3 + *(float *)(param_1 + 0x8ec);
  FUN_10048190(pfVar2);
  FUN_1004a070(pfVar2);
  FUN_100481c0(param_1 + 0x8fc);
  FUN_1004a150(param_1 + 0x8fc);
  return;
}



undefined4 * FUN_100759c0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_LAB_103d7f48;
  return puVar1;
}



undefined4 __fastcall FUN_10075a10(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x28))(0);
  iVar2 = (**(code **)(*param_1 + 0x28))(1);
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      return 1;
    }
  }
  else if (iVar2 == 0) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_10075a50(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(param_1 + (param_3 + 3) * 0x1c);
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  uVar2 = puVar1[3];
  param_2[2] = puVar1[2];
  param_2[3] = uVar2;
  puVar1 = (undefined4 *)(param_1 + 100 + param_3 * 0x1c);
  param_2[4] = *puVar1;
  uVar2 = puVar1[2];
  param_2[5] = puVar1[1];
  param_2[6] = uVar2;
  return;
}



void __thiscall FUN_10075ab0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(param_1 + (param_3 + 5) * 0x1c);
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  uVar2 = puVar1[3];
  param_2[2] = puVar1[2];
  param_2[3] = uVar2;
  puVar1 = (undefined4 *)(param_1 + 0x9c + param_3 * 0x1c);
  param_2[4] = *puVar1;
  uVar2 = puVar1[2];
  param_2[5] = puVar1[1];
  param_2[6] = uVar2;
  return;
}



undefined4 __fastcall FUN_10075b10(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  iVar1 = (**(code **)(*param_1 + 0x28))(0);
  iVar2 = (**(code **)(*param_1 + 0x28))(1);
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      *unaff_ESI = 1;
      return 1;
    }
  }
  else if (iVar2 == 0) {
    *unaff_ESI = 0;
    return 1;
  }
  return 0;
}



void __fastcall FUN_10075c10(undefined4 *param_1)

{
  param_1[0x25] = 0;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[6] = 0xffffffff;
  *param_1 = &PTR_LAB_103d7f9c;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}



float10 __fastcall FUN_10075c50(int param_1)

{
  return (float10)*(float *)(param_1 + 0xc);
}



void __thiscall FUN_10076270(int param_1,float param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)(param_1 + 0xc);
  iVar5 = 2;
  do {
    if (*piVar4 != 0) {
      puVar1 = *(undefined4 **)piVar4[-3];
      piVar4[2] = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        fVar3 = (float)puVar1[5] + (float)puVar1[4];
        if ((!NAN(fVar3) && !NAN(param_2)) && fVar3 < param_2 != (fVar3 == param_2)) {
          (**(code **)*puVar1)(1);
          piVar2 = (int *)piVar4[-3];
          piVar4[2] = *piVar2;
          if (0 < *piVar4 + -1) {
            FUN_102dafa0(piVar2,piVar2 + 1,(*piVar4 + -1) * 4);
          }
          *piVar4 = *piVar4 + -1;
        }
      }
    }
    piVar4 = piVar4 + 6;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}



void __fastcall FUN_10076750(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  iVar2 = 1;
  piVar3 = (int *)(param_1 + 0x30);
  do {
    piVar4 = piVar3 + -6;
    piVar3[-3] = 0;
    if (-1 < piVar3[-4]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar3[-5] = 0;
    }
    iVar1 = *piVar4;
    piVar3[-2] = iVar1;
    if (-1 < piVar3[-4]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar3[-5] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  return;
}



void __thiscall FUN_100767c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 8);
  iVar2 = 1;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 6;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



undefined4 * __thiscall FUN_10076800(undefined4 *param_1,byte param_2)

{
  FUN_10076750();
  param_1[2] = &PTR_LAB_103d2f24;
  *param_1 = &PTR_LAB_103d1424;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * FUN_10076a90(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(200);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_FUN_103d7fe4;
  puVar1[3] = 0;
  puVar1[2] = &PTR_LAB_103d2f50;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  FUN_100767c0(puVar1);
  puVar1[0x31] = 0;
  return puVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10076b00(void)

{
  if ((_DAT_10545550 & 1) == 0) {
    _DAT_10545550 = _DAT_10545550 | 1;
    FUN_100d4850(&DAT_105453e8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10545424,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4550(&DAT_10545460,"m_flFadeStartDist",0x5d8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054549c,"m_flFadeDist",0x5dc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105454d8,"m_flTranslucencyLimit",0x5e0,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10545514,"m_iBackgroundModelIndex",0x5e4,4,0,0);
  }
  FUN_100d4520(&DAT_10545424,5,"DT_FuncAreaPortalWindow");
  return 1;
}



void __fastcall FUN_10076c40(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  uVar1 = FUN_101852d0();
  fVar3 = (float10)FUN_100c4a60(uVar1);
  iVar2 = FUN_1005dfb0(0xffffffff);
  if (iVar2 == 0) {
    fVar4 = (float10)(float)fVar3;
  }
  else {
    fVar4 = (float10)FUN_1001d270();
    fVar4 = fVar4 * (float10)(float)fVar3;
  }
  FUN_10035840((float)fVar4,*(undefined4 *)(param_1 + 0x5d8),*(undefined4 *)(param_1 + 0x5dc),
               *(undefined4 *)(param_1 + 0x5e0),0x3f800000);
  return;
}



void __fastcall FUN_10076e00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char extraout_var;
  int *piVar3;
  int *unaff_EDI;
  char *pcVar4;
  undefined4 uVar5;
  char cVar6;
  undefined1 auStack_8 [2];
  undefined1 auStack_6 [6];
  
  FUN_102d78b0(0);
  iVar2 = *DAT_1054ca28;
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
  iVar2 = (**(code **)(iVar2 + 0x40))(uVar1);
  if (iVar2 != 1) {
    Warning("Encountered func_breakablesurf that has a material applied to more than one surface!\n"
           );
    FUN_102d7ac0("debug/debugempty","Other textures",1);
    return;
  }
  iVar2 = *DAT_1054ca28;
  uVar1 = 1;
  (**(code **)(*(int *)(param_1 + 4) + 0x20))(1,auStack_8);
  cVar6 = extraout_var;
  (**(code **)(iVar2 + 0x44))();
  piVar3 = (int *)(**(code **)(*unaff_EDI + 0x2c))("$crackmaterial",auStack_8 + -0xd,0);
  if (cVar6 == '\0') {
    FUN_102d78b0(uVar1);
    return;
  }
  uVar5 = 1;
  pcVar4 = "ClientEffect textures";
  uVar1 = (**(code **)(*piVar3 + 0x18))("ClientEffect textures",1);
  FUN_102d7ac0(uVar1,pcVar4,uVar5);
  return;
}



undefined4 __thiscall FUN_10076f00(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x138) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0x600) != '\0') {
    if (param_1 == 4) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0x5d4;
    }
    (**(code **)(*DAT_1054ca18 + 0x84))(iVar1);
    if (*(char *)(param_1 + 0x600) != '\0') {
      param_2 = param_2 | 0x80000000;
    }
  }
  FUN_10049790(param_2,param_3);
  (**(code **)(*DAT_1054ca18 + 0x84))(0);
  return 0;
}



uint __thiscall FUN_10076f80(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x2c))("$basetexture",&param_2);
  *(uint *)(param_1 + 4) = uVar1;
  return uVar1 & 0xffffff00;
}



void __thiscall FUN_10076ff0(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  undefined1 local_8;
  undefined1 local_4;
  
  fVar1 = param_4 * 255.0;
  local_8 = SUB41(param_3 * 255.0 + 8388608.0,0);
  param_4._0_1_ = SUB41(param_5 * 255.0 + 8388608.0,0);
  param_3._0_1_ = SUB41(param_2 * 255.0 + 8388608.0,0);
  local_4 = SUB41(fVar1 + 8388608.0,0);
  **(undefined4 **)(param_1 + 0xc0) =
       CONCAT31(CONCAT21(CONCAT11(param_4._0_1_,param_3._0_1_),local_8),local_4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10077060(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [3];
  code *pcStack_78;
  undefined *puStack_74;
  char *pcStack_70;
  undefined *puStack_6c;
  char *pcStack_68;
  undefined *puStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  char local_3c [60];
  
  if ((_DAT_10545840 & 1) == 0) {
    _DAT_10545840 = _DAT_10545840 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_10545570;
    pcStack_60 = (code *)0x10077090;
    FUN_100d4850();
    pcStack_60 = FUN_100d47f0;
    puStack_64 = PTR_DAT_10501c18;
    pcStack_68 = (char *)0x0;
    puStack_6c = (undefined *)0x0;
    pcStack_70 = "baseclass";
    puStack_74 = &DAT_105455ac;
    pcStack_78 = (code *)0x100770ae;
    FUN_100d4690();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x5dc;
    FUN_100d4850(&DAT_105455e8,"m_nNumWide");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x5e0;
    pcStack_58 = "m_nNumHigh";
    puStack_5c = &DAT_10545624;
    pcStack_60 = (code *)0x100770e5;
    FUN_100d4850();
    pcStack_60 = FUN_100d4730;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0x4;
    puStack_6c = (undefined *)0x5e4;
    pcStack_70 = "m_flPanelWidth";
    puStack_74 = &DAT_10545660;
    pcStack_78 = (code *)0x10077102;
    FUN_100d4550();
    pcStack_78 = FUN_100d4730;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x5e8;
    FUN_100d4550(&DAT_1054569c,"m_flPanelHeight");
    pcStack_48 = (code *)&LAB_100d4740;
    uStack_4c = 0;
    puStack_50 = (undefined *)0xc;
    uStack_54 = 0x5ec;
    pcStack_58 = "m_vNormal";
    puStack_5c = &DAT_105456d8;
    pcStack_60 = (code *)0x1007713f;
    FUN_100d45a0();
    pcStack_60 = (code *)&LAB_100d4740;
    puStack_64 = (undefined *)0x0;
    pcStack_68 = (char *)0xc;
    puStack_6c = (undefined *)0x5f8;
    pcStack_70 = "m_vCorner";
    puStack_74 = &DAT_10545714;
    pcStack_78 = (code *)0x1007715c;
    FUN_100d45a0();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x1;
    apcStack_84[0] = (char *)0x604;
    FUN_100d4850(&DAT_10545750,"m_bIsBroken");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x608;
    pcStack_58 = "m_nSurfaceType";
    puStack_5c = &DAT_1054578c;
    pcStack_60 = (code *)0x10077193;
    FUN_100d4850();
    pcStack_60 = (code *)0x1;
    puStack_64 = (undefined *)0xa08;
    pcStack_68 = "m_noGhostCollision";
    puStack_6c = &DAT_105457c8;
    pcStack_70 = "j";
    FUN_101568a0();
    pcStack_70 = (char *)0x0;
    puStack_74 = (undefined *)0x0;
    pcStack_78 = (code *)0x1;
    apcStack_84[2] = (char *)0x62c;
    apcStack_84[0] = local_3c;
    apcStack_84[1] = "m_RawPanelBitVec[ 0 ]";
    puVar1 = (undefined4 *)FUN_100d4850();
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_10545804,"m_RawPanelBitVec",0x62c,1,0x100);
  }
  pcStack_48 = (code *)0x103d88d4;
  uStack_4c = 0xb;
  puStack_50 = &DAT_105455ac;
  uStack_54 = 0x1007720d;
  FUN_100d4520();
  return 1;
}



void __thiscall FUN_10077220(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char unaff_DI;
  
  iVar1 = param_3 + param_2 * 3;
  *(undefined4 *)((iVar1 + 0x94) * 0x10 + param_1) = 0xffff;
  param_1 = iVar1 * 0x10 + param_1;
  *(int *)(param_1 + 0x944) = param_3;
  FUN_102d7ac0(param_4,"ClientEffect textures",1);
  puVar2 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x948) + 0x2c))("$basetexture",&param_2,0);
  if (unaff_DI == '\0') {
    FUN_102d79c0(0);
    return;
  }
  uVar3 = (**(code **)*puVar2)();
  FUN_102d79c0(uVar3);
  return;
}



void FUN_10077390(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float unaff_EDI;
  float *unaff_retaddr;
  undefined4 **ppuStack_64;
  undefined4 *puStack_60;
  undefined4 **ppuStack_5c;
  int iStack_58;
  int *piStack_54;
  float *pfStack_50;
  int *piStack_4c;
  float *pfStack_48;
  undefined4 *puStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_1c;
  float *pfStack_18;
  float *pfStack_c;
  
  param_3[0x2d] = param_2;
  *(undefined1 *)(param_3 + 0x2f) = 1;
  param_3[0x2e] = 7;
  uStack_34 = (undefined4 *)0x2;
  puStack_38 = (undefined4 *)0x100773c5;
  (**(code **)(*param_2 + 0x28))();
  puStack_38 = param_3;
  fStack_3c = 8.40779e-45;
  fStack_40 = 5.60519e-45;
  puStack_44 = (undefined4 *)0x100773d7;
  (**(code **)(*(int *)param_3[0x2d] + 0x44))();
  param_3[0x34] = param_2 + 1;
  param_3[0x36] = 0;
  param_3[0x35] = 6;
  *(undefined1 *)(param_3 + 0x3c) = 0;
  param_3[0x37] = param_3[0x27];
  puStack_44 = param_3;
  param_3[0x30] = param_3[0x29];
  pfStack_48 = (float *)0x4;
  param_3[0x33] = param_3[0x2c];
  piStack_4c = param_2;
  param_3[0x38] = 0;
  pfStack_50 = (float *)0x10077421;
  FUN_10022060();
  param_3[0x38] = 0;
  puStack_44 = (undefined4 *)0x10077432;
  FUN_100220d0();
  puStack_44 = (undefined4 *)((int)register0x00000010 + -0x24);
  piStack_4c = (int *)0x10077448;
  pfStack_48 = unaff_retaddr;
  (**(code **)*pfStack_c)();
  piStack_4c = &uStack_34;
  piStack_54 = (int *)0x10077457;
  pfStack_50 = unaff_retaddr;
  (**(code **)((int)*pfStack_c + 4))();
  fVar1 = unaff_retaddr[1];
  fVar2 = unaff_retaddr[2];
  pfVar3 = (float *)param_3[0x6b];
  *pfVar3 = *unaff_retaddr;
  pfVar3[1] = fVar1;
  pfVar3[2] = fVar2;
  *(undefined4 *)param_3[0x6d] = 0xffffffff;
  puVar4 = (undefined4 *)param_3[0x6e];
  *puVar4 = 0;
  puVar4[1] = 0x3f800000;
  pfVar3 = (float *)param_3[0x6f];
  *pfVar3 = fStack_3c;
  pfVar3[1] = (float)puStack_38;
  pfVar3 = (float *)param_3[0x70];
  *pfVar3 = (float)uStack_34;
  pfVar3[1] = unaff_EDI;
  puVar4 = (undefined4 *)param_3[0x6c];
  *puVar4 = *(undefined4 *)((int)fStack_40 + 0x5ec);
  puVar4[1] = *(undefined4 *)((int)fStack_40 + 0x5f0);
  puVar4[2] = *(undefined4 *)((int)fStack_40 + 0x5f4);
  piStack_54 = (int *)0x100774eb;
  FUN_100227d0();
  pfVar7 = (float *)(*unaff_retaddr + *pfStack_c);
  iStack_58 = (int)register0x00000010 + -0x2c;
  puVar8 = (undefined4 *)(unaff_retaddr[2] + pfStack_c[2]);
  piStack_54 = &uStack_34;
  ppuStack_5c = (undefined4 **)0x1007751d;
  (**(code **)*pfStack_c)();
  ppuStack_5c = &puStack_44;
  puStack_60 = &uStack_34;
  ppuStack_64 = (undefined4 **)0x10077530;
  (**(code **)((int)*pfStack_c + 4))();
  pfVar3 = (float *)param_3[0x6b];
  *pfVar3 = fStack_3c;
  pfVar3[1] = (float)puStack_38;
  pfVar3[2] = (float)uStack_34;
  *(undefined4 *)param_3[0x6d] = 0xffffffff;
  puVar4 = (undefined4 *)param_3[0x6e];
  *puVar4 = 0;
  puVar4[1] = 0;
  piVar5 = (int *)param_3[0x6f];
  *piVar5 = (int)piStack_4c;
  piVar5[1] = (int)pfStack_48;
  pfVar3 = (float *)param_3[0x70];
  *pfVar3 = (float)puStack_44;
  pfVar3[1] = fStack_40;
  puVar4 = (undefined4 *)param_3[0x6c];
  *puVar4 = *puVar8;
  puVar4[1] = puVar8[1];
  puVar4[2] = puVar8[2];
  ppuStack_64 = (undefined4 **)0x100775ba;
  FUN_100227d0();
  fStack_3c = *pfStack_18 + fStack_3c;
  puStack_38 = (undefined4 *)(pfStack_18[1] + (float)puStack_38);
  ppuStack_64 = &puStack_44;
  uStack_34 = (undefined4 *)(pfStack_18[2] + (float)uStack_34);
  (**(code **)*pfStack_c)();
  (**(code **)((int)*pfStack_c + 4))(&puStack_44);
  piVar5 = (int *)param_3[0x6b];
  *piVar5 = (int)piStack_4c;
  piVar5[1] = (int)pfStack_48;
  piVar5[2] = (int)puStack_44;
  *(undefined4 *)param_3[0x6d] = 0xffffffff;
  puVar4 = (undefined4 *)param_3[0x6e];
  *puVar4 = 0x3f800000;
  puVar4[1] = 0;
  piVar5 = (int *)param_3[0x6f];
  *piVar5 = (int)ppuStack_5c;
  piVar5[1] = iStack_58;
  piVar5 = (int *)param_3[0x70];
  *piVar5 = (int)piStack_54;
  piVar5[1] = (int)pfStack_50;
  puVar4 = (undefined4 *)param_3[0x6c];
  *puVar4 = *uStack_34;
  puVar4[1] = uStack_34[1];
  puVar4[2] = uStack_34[2];
  FUN_100227d0();
  piStack_4c = (int *)((float)piStack_4c - *pfVar7);
  pfStack_48 = (float *)((float)pfStack_48 - pfVar7[1]);
  puStack_44 = (undefined4 *)((float)puStack_44 - pfVar7[2]);
  (**(code **)*pfStack_c)(&piStack_4c,&piStack_54);
  (**(code **)((int)*pfStack_c + 4))(&piStack_54,&ppuStack_64);
  piVar5 = (int *)param_3[0x6b];
  *piVar5 = (int)ppuStack_5c;
  piVar5[1] = iStack_58;
  piVar5[2] = (int)piStack_54;
  *(undefined4 *)param_3[0x6d] = 0xffffffff;
  puVar4 = (undefined4 *)param_3[0x6e];
  *puVar4 = 0x3f800000;
  puVar4[1] = 0x3f800000;
  piVar5 = (int *)param_3[0x6f];
  *piVar5 = (int)&piStack_54;
  piVar5[1] = (int)&fStack_3c;
  piVar5 = (int *)param_3[0x70];
  *piVar5 = (int)ppuStack_64;
  piVar5[1] = (int)puStack_60;
  puVar4 = (undefined4 *)param_3[0x6c];
  *puVar4 = *puStack_44;
  puVar4[1] = puStack_44[1];
  puVar4[2] = puStack_44[2];
  FUN_100227d0();
  if (*(char *)(param_3 + 0x2f) != '\0') {
    uVar6 = param_3[0x2e];
    uVar9 = FUN_10022450(uVar6,param_3[0x69]);
    FUN_100221b0(uVar6,uVar9);
  }
  (**(code **)(*(int *)param_3[0x2d] + 0x50))(param_3[0x69],param_3[0x36],param_3);
  param_3[0x34] = 0;
  param_3[0x35] = 0;
  param_3[0x68] = 0;
  param_3[0x66] = 0;
  param_3[0x50] = 0xffffffff;
  param_3[0x2d] = 0;
  (**(code **)(*piStack_54 + 0x30))(0xffffffff,0);
  return;
}



void FUN_100777e0(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float fVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  float unaff_EDI;
  float *unaff_retaddr;
  undefined4 **ppuStack_64;
  undefined4 *puStack_60;
  undefined4 **ppuStack_5c;
  int iStack_58;
  int *piStack_54;
  float *pfStack_50;
  int *piStack_4c;
  float *pfStack_48;
  undefined4 *puStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_1c;
  float *pfStack_18;
  float *pfStack_c;
  undefined4 uStack_4;
  
  param_3[0x2d] = param_2;
  *(undefined1 *)(param_3 + 0x2f) = 1;
  param_3[0x2e] = 7;
  uStack_34 = (undefined4 *)0x2;
  puStack_38 = (undefined4 *)0x10077815;
  (**(code **)(*param_2 + 0x28))();
  puStack_38 = param_3;
  fStack_3c = 8.40779e-45;
  fStack_40 = 5.60519e-45;
  puStack_44 = (undefined4 *)0x10077827;
  (**(code **)(*(int *)param_3[0x2d] + 0x44))();
  param_3[0x34] = param_2 + 1;
  param_3[0x36] = 0;
  param_3[0x35] = 6;
  *(undefined1 *)(param_3 + 0x3c) = 0;
  param_3[0x37] = param_3[0x27];
  puStack_44 = param_3;
  param_3[0x30] = param_3[0x29];
  pfStack_48 = (float *)0x4;
  param_3[0x33] = param_3[0x2c];
  piStack_4c = param_2;
  param_3[0x38] = 0;
  pfStack_50 = (float *)0x10077871;
  FUN_10022060();
  param_3[0x38] = 0;
  puStack_44 = (undefined4 *)0x10077882;
  FUN_100220d0();
  puStack_44 = (undefined4 *)((int)register0x00000010 + -0x24);
  piStack_4c = (int *)0x10077898;
  pfStack_48 = unaff_retaddr;
  (**(code **)*pfStack_c)();
  piStack_4c = &uStack_34;
  piStack_54 = (int *)0x100778a7;
  pfStack_50 = unaff_retaddr;
  (**(code **)((int)*pfStack_c + 4))();
  fVar8 = fStack_40;
  fVar1 = unaff_retaddr[1];
  fVar2 = unaff_retaddr[2];
  pfVar3 = (float *)param_3[0x6b];
  *pfVar3 = *unaff_retaddr;
  pfVar3[1] = fVar1;
  pfVar3[2] = fVar2;
  puVar9 = (undefined4 *)param_3[0x6c];
  *puVar9 = *(undefined4 *)((int)fStack_40 + 0x5ec);
  puVar9[1] = *(undefined4 *)((int)fStack_40 + 0x5f0);
  puVar9[2] = *(undefined4 *)((int)fStack_40 + 0x5f4);
  *(undefined4 *)param_3[0x6d] = 0xffffffff;
  pfVar3 = (float *)param_3[0x6f];
  *pfVar3 = fStack_3c;
  pfVar3[1] = (float)puStack_38;
  pfVar3 = (float *)param_3[0x70];
  *pfVar3 = (float)uStack_34;
  pfVar3[1] = unaff_EDI;
  switch(uStack_4) {
  case 0:
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0x3f800000;
    puVar9[1] = 0x3f800000;
    break;
  case 1:
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0x3f800000;
    puVar9[1] = 0;
    break;
  case 2:
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0;
    puVar9[1] = 0;
    break;
  case 3:
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0;
    puVar9[1] = 0x3f800000;
  }
  piStack_54 = (int *)0x1007797d;
  FUN_100227d0();
  pfVar6 = (float *)(*unaff_retaddr + *pfStack_c);
  iStack_58 = (int)register0x00000010 + -0x2c;
  puVar7 = (undefined4 *)(unaff_retaddr[2] + pfStack_c[2]);
  piStack_54 = &uStack_34;
  ppuStack_5c = (undefined4 **)0x100779af;
  (**(code **)*pfStack_c)();
  ppuStack_5c = &puStack_44;
  puStack_60 = &uStack_34;
  ppuStack_64 = (undefined4 **)0x100779c2;
  (**(code **)((int)*pfStack_c + 4))();
  pfVar3 = (float *)param_3[0x6b];
  *pfVar3 = fStack_3c;
  pfVar3[1] = (float)puStack_38;
  pfVar3[2] = (float)uStack_34;
  puVar9 = (undefined4 *)param_3[0x6c];
  *puVar9 = *puVar7;
  puVar9[1] = puVar7[1];
  puVar9[2] = puVar7[2];
  *(undefined4 *)param_3[0x6d] = 0xffffffff;
  piVar4 = (int *)param_3[0x6f];
  *piVar4 = (int)piStack_4c;
  piVar4[1] = (int)pfStack_48;
  pfVar3 = (float *)param_3[0x70];
  *pfVar3 = (float)puStack_44;
  pfVar3[1] = fStack_40;
  switch(fVar8) {
  case -NAN:
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0;
    uVar5 = 0x3f800000;
    break;
  case -NAN:
    uVar5 = 0x3f800000;
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0x3f800000;
    break;
  case -NAN:
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0x3f800000;
    uVar5 = 0;
    break;
  case -NAN:
    uVar5 = 0;
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0;
    break;
  default:
    goto switchD_10077a3a_default;
  }
  puVar9[1] = uVar5;
switchD_10077a3a_default:
  ppuStack_64 = (undefined4 **)0x10077a83;
  FUN_100227d0();
  fStack_3c = *pfStack_18 + fStack_3c;
  puStack_38 = (undefined4 *)(pfStack_18[1] + (float)puStack_38);
  ppuStack_64 = &puStack_44;
  uStack_34 = (undefined4 *)(pfStack_18[2] + (float)uStack_34);
  (**(code **)*pfStack_c)();
  (**(code **)((int)*pfStack_c + 4))(&puStack_44);
  piVar4 = (int *)param_3[0x6b];
  *piVar4 = (int)piStack_4c;
  piVar4[1] = (int)pfStack_48;
  piVar4[2] = (int)puStack_44;
  puVar9 = (undefined4 *)param_3[0x6c];
  *puVar9 = *uStack_34;
  puVar9[1] = uStack_34[1];
  puVar9[2] = uStack_34[2];
  *(undefined4 *)param_3[0x6d] = 0xffffffff;
  piVar4 = (int *)param_3[0x6f];
  *piVar4 = (int)ppuStack_5c;
  piVar4[1] = iStack_58;
  piVar4 = (int *)param_3[0x70];
  *piVar4 = (int)piStack_54;
  piVar4[1] = (int)pfStack_50;
  switch(puVar7) {
  case (undefined4 *)0x0:
    uVar5 = 0;
    goto LAB_10077b6f;
  case (undefined4 *)0x1:
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0;
    uVar5 = 0x3f800000;
    break;
  case (undefined4 *)0x2:
    uVar5 = 0x3f800000;
LAB_10077b6f:
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = uVar5;
    break;
  case (undefined4 *)0x3:
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0x3f800000;
    uVar5 = 0;
    break;
  default:
    goto switchD_10077b46_default;
  }
  puVar9[1] = uVar5;
switchD_10077b46_default:
  FUN_100227d0();
  piStack_4c = (int *)((float)piStack_4c - *pfVar6);
  pfStack_48 = (float *)((float)pfStack_48 - pfVar6[1]);
  puStack_44 = (undefined4 *)((float)puStack_44 - pfVar6[2]);
  (**(code **)*pfStack_c)(&piStack_4c,&piStack_54);
  (**(code **)((int)*pfStack_c + 4))(&piStack_54,&ppuStack_64);
  piVar4 = (int *)param_3[0x6b];
  *piVar4 = (int)ppuStack_5c;
  piVar4[1] = iStack_58;
  piVar4[2] = (int)piStack_54;
  puVar9 = (undefined4 *)param_3[0x6c];
  *puVar9 = *puStack_44;
  puVar9[1] = puStack_44[1];
  puVar9[2] = puStack_44[2];
  *(undefined4 *)param_3[0x6d] = 0xffffffff;
  piVar4 = (int *)param_3[0x6f];
  *piVar4 = (int)&piStack_54;
  piVar4[1] = (int)&fStack_3c;
  piVar4 = (int *)param_3[0x70];
  *piVar4 = (int)ppuStack_64;
  piVar4[1] = (int)puStack_60;
  switch(uStack_34) {
  case (undefined4 *)0x0:
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0x3f800000;
    uVar5 = 0;
    break;
  case (undefined4 *)0x1:
    uVar5 = 0;
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0;
    break;
  case (undefined4 *)0x2:
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0;
    uVar5 = 0x3f800000;
    break;
  case (undefined4 *)0x3:
    uVar5 = 0x3f800000;
    puVar9 = (undefined4 *)param_3[0x6e];
    *puVar9 = 0x3f800000;
    break;
  default:
    goto switchD_10077c44_default;
  }
  puVar9[1] = uVar5;
switchD_10077c44_default:
  FUN_100227d0();
  if (*(char *)(param_3 + 0x2f) != '\0') {
    uVar5 = param_3[0x2e];
    uVar10 = FUN_10022450(uVar5,param_3[0x69]);
    FUN_100221b0(uVar5,uVar10);
  }
  (**(code **)(*(int *)param_3[0x2d] + 0x50))(param_3[0x69],param_3[0x36],param_3);
  param_3[0x34] = 0;
  param_3[0x35] = 0;
  param_3[0x68] = 0;
  param_3[0x66] = 0;
  param_3[0x50] = 0xffffffff;
  param_3[0x2d] = 0;
  (**(code **)(*piStack_54 + 0x30))(0xffffffff,0);
  return;
}



void FUN_10077d50(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float unaff_retaddr;
  int **ppiVar10;
  float *pfVar11;
  undefined4 **ppuStack_64;
  undefined4 *puStack_60;
  undefined4 **ppuStack_5c;
  int iStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_1c;
  float *pfStack_18;
  float *pfStack_10;
  float *pfStack_c;
  undefined4 uStack_4;
  
  param_3[0x2d] = param_2;
  *(undefined1 *)(param_3 + 0x2f) = 1;
  param_3[0x2e] = 7;
  uStack_34 = (undefined4 *)0x2;
  puStack_38 = (undefined4 *)0x10077d85;
  (**(code **)(*param_2 + 0x28))();
  puStack_38 = param_3;
  fStack_3c = 8.40779e-45;
  iStack_40 = 4;
  puStack_44 = (undefined4 *)0x10077d97;
  (**(code **)(*(int *)param_3[0x2d] + 0x44))();
  param_3[0x34] = param_2 + 1;
  param_3[0x36] = 0;
  param_3[0x35] = 6;
  *(undefined1 *)(param_3 + 0x3c) = 0;
  param_3[0x37] = param_3[0x27];
  puStack_44 = param_3;
  param_3[0x30] = param_3[0x29];
  fStack_48 = 5.60519e-45;
  param_3[0x33] = param_3[0x2c];
  piStack_4c = param_2;
  param_3[0x38] = 0;
  uStack_50 = 0x10077de0;
  FUN_10022060();
  param_3[0x38] = 0;
  puStack_44 = (undefined4 *)0x10077df1;
  FUN_100220d0();
  puStack_44 = (undefined4 *)((int)register0x00000010 + -0x24);
  piStack_4c = (int *)0x10077e07;
  fStack_48 = unaff_retaddr;
  (**(code **)*pfStack_c)();
  piStack_4c = &uStack_34;
  piStack_54 = (int *)0x10077e1a;
  (**(code **)((int)*pfStack_c + 4))();
  iVar7 = iStack_40;
  fVar1 = pfStack_10[1];
  pfVar11 = (float *)param_3[0x6b];
  fVar2 = pfStack_10[2];
  *pfVar11 = *pfStack_10;
  pfVar11[1] = fVar1;
  pfVar11[2] = fVar2;
  puVar8 = (undefined4 *)param_3[0x6c];
  *puVar8 = *(undefined4 *)(iStack_40 + 0x5ec);
  puVar8[1] = *(undefined4 *)(iStack_40 + 0x5f0);
  puVar8[2] = *(undefined4 *)(iStack_40 + 0x5f4);
  piStack_54 = (int *)0x3f800000;
  iStack_58 = 0x3e75c28f;
  ppuStack_5c = (undefined4 **)0x3eb33333;
  puStack_60 = (undefined4 *)0x3ed1eb85;
  ppuStack_64 = (undefined4 **)0x10077e92;
  FUN_10076ff0();
  pfVar11 = (float *)param_3[0x6f];
  *pfVar11 = fStack_3c;
  pfVar11[1] = (float)puStack_38;
  switch(uStack_4) {
  case 0:
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0x3f800000;
    puVar8[1] = 0x3f800000;
    break;
  case 1:
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0x3f800000;
    puVar8[1] = 0;
    break;
  case 2:
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0;
    puVar8[1] = 0;
    break;
  case 3:
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0;
    puVar8[1] = 0x3f800000;
  }
  piStack_54 = (int *)0x10077efc;
  FUN_100227d0();
  pfVar5 = (float *)(*pfStack_10 + *pfStack_c);
  iStack_58 = (int)register0x00000010 + -0x2c;
  puVar6 = (undefined4 *)(pfStack_10[2] + pfStack_c[2]);
  piStack_54 = &uStack_34;
  ppuStack_5c = (undefined4 **)0x10077f32;
  (**(code **)*pfStack_c)();
  ppuStack_5c = &puStack_44;
  puStack_60 = &uStack_34;
  ppuStack_64 = (undefined4 **)0x10077f45;
  (**(code **)((int)*pfStack_c + 4))();
  pfVar11 = (float *)param_3[0x6b];
  *pfVar11 = fStack_3c;
  pfVar11[1] = (float)puStack_38;
  pfVar11[2] = (float)uStack_34;
  puVar8 = (undefined4 *)param_3[0x6c];
  *puVar8 = *puVar6;
  puVar8[1] = puVar6[1];
  puVar8[2] = puVar6[2];
  ppuStack_64 = (undefined4 **)0x3f800000;
  FUN_10076ff0(0x3ed1eb85,0x3eb33333,0x3e75c28f);
  piVar3 = (int *)param_3[0x6f];
  *piVar3 = (int)piStack_4c;
  piVar3[1] = (int)fStack_48;
  switch(iVar7) {
  case -0x5ec:
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0;
    uVar4 = 0x3f800000;
    break;
  case -0x5eb:
    uVar4 = 0x3f800000;
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0x3f800000;
    break;
  case -0x5ea:
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0x3f800000;
    uVar4 = 0;
    break;
  case -0x5e9:
    uVar4 = 0;
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0;
    break;
  default:
    goto switchD_10077fcb_default;
  }
  puVar8[1] = uVar4;
switchD_10077fcb_default:
  ppuStack_64 = (undefined4 **)0x1007800e;
  FUN_100227d0();
  fStack_3c = *pfStack_18 + fStack_3c;
  pfVar11 = &fStack_3c;
  puStack_38 = (undefined4 *)(pfStack_18[1] + (float)puStack_38);
  ppuStack_64 = &puStack_44;
  uStack_34 = (undefined4 *)(pfStack_18[2] + (float)uStack_34);
  (**(code **)*pfStack_c)();
  ppiVar10 = &piStack_54;
  (**(code **)((int)*pfStack_c + 4))(&puStack_44);
  piVar3 = (int *)param_3[0x6b];
  *piVar3 = (int)piStack_4c;
  piVar3[1] = (int)fStack_48;
  piVar3[2] = (int)puStack_44;
  puVar8 = (undefined4 *)param_3[0x6c];
  *puVar8 = *uStack_34;
  puVar8[1] = uStack_34[1];
  puVar8[2] = uStack_34[2];
  FUN_10076ff0(0x3ed1eb85,0x3eb33333,0x3e75c28f,0x3f800000);
  piVar3 = (int *)param_3[0x6f];
  *piVar3 = (int)ppuStack_5c;
  piVar3[1] = iStack_58;
  switch(puVar6) {
  case (undefined4 *)0x0:
    uVar4 = 0;
    goto LAB_10078108;
  case (undefined4 *)0x1:
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0;
    uVar4 = 0x3f800000;
    break;
  case (undefined4 *)0x2:
    uVar4 = 0x3f800000;
LAB_10078108:
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = uVar4;
    break;
  case (undefined4 *)0x3:
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0x3f800000;
    uVar4 = 0;
    break;
  default:
    goto switchD_100780df_default;
  }
  puVar8[1] = uVar4;
switchD_100780df_default:
  FUN_100227d0();
  piStack_4c = (int *)((float)piStack_4c - *pfVar5);
  fStack_48 = fStack_48 - pfVar5[1];
  puStack_44 = (undefined4 *)((float)puStack_44 - pfVar5[2]);
  (**(code **)*pfStack_c)(&piStack_4c,&piStack_54);
  (**(code **)((int)*pfStack_c + 4))(&piStack_54,&ppuStack_64);
  piVar3 = (int *)param_3[0x6b];
  *piVar3 = (int)ppuStack_5c;
  piVar3[1] = iStack_58;
  piVar3[2] = (int)piStack_54;
  puVar8 = (undefined4 *)param_3[0x6c];
  *puVar8 = *puStack_44;
  puVar8[1] = puStack_44[1];
  puVar8[2] = puStack_44[2];
  FUN_10076ff0(0x3ed1eb85,0x3eb33333,0x3e75c28f,0x3f800000);
  piVar3 = (int *)param_3[0x6f];
  *piVar3 = (int)ppiVar10;
  piVar3[1] = (int)pfVar11;
  switch(uStack_34) {
  case (undefined4 *)0x0:
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0x3f800000;
    uVar4 = 0;
    break;
  case (undefined4 *)0x1:
    uVar4 = 0;
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0;
    break;
  case (undefined4 *)0x2:
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0;
    uVar4 = 0x3f800000;
    break;
  case (undefined4 *)0x3:
    uVar4 = 0x3f800000;
    puVar8 = (undefined4 *)param_3[0x6e];
    *puVar8 = 0x3f800000;
    break;
  default:
    goto switchD_100781eb_default;
  }
  puVar8[1] = uVar4;
switchD_100781eb_default:
  FUN_100227d0();
  if (*(char *)(param_3 + 0x2f) != '\0') {
    uVar4 = param_3[0x2e];
    uVar9 = FUN_10022450(uVar4,param_3[0x69]);
    FUN_100221b0(uVar4,uVar9);
  }
  (**(code **)(*(int *)param_3[0x2d] + 0x50))(param_3[0x69],param_3[0x36],param_3);
  param_3[0x34] = 0;
  param_3[0x35] = 0;
  param_3[0x68] = 0;
  param_3[0x66] = 0;
  param_3[0x50] = 0xffffffff;
  param_3[0x2d] = 0;
  (**(code **)(*piStack_54 + 0x30))(0xffffffff,0);
  return;
}



uint __thiscall FUN_10078310(int *param_1,char param_2)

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
      FUN_102e1ec0(1);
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
        if (DAT_10545848 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10545848 = DAT_10545848 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_10545844 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10545844 = DAT_10545844 + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 8 + (uint)uVar2 * 10);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 10;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 8 + *param_1) = uVar2;
    *(ushort *)(iVar6 + 6 + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 8 + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 6 + *param_1) = 0xffff;
  return uVar4;
}



void __thiscall FUN_100784b0(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  ushort uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  int local_208;
  undefined4 local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined1 local_1f4 [12];
  undefined1 local_1e8 [208];
  int *piStack_118;
  int *piStack_50;
  
  local_200 = *(float *)(param_1 + 0x5ec) * -1.0;
  local_1fc = *(float *)(param_1 + 0x5f0) * -1.0;
  local_1f8 = *(float *)(param_1 + 0x5f4) * -1.0;
  FUN_1034ad20(&local_200,local_1f4);
  FUN_1034ac50(local_1f4,0,&local_214,&local_220);
  fVar2 = *(float *)(param_1 + 0x5e4);
  local_214 = local_214 * fVar2;
  local_210 = local_210 * fVar2;
  local_20c = fVar2 * local_20c;
  fVar2 = *(float *)(param_1 + 0x5e8);
  local_220 = local_220 * fVar2;
  local_21c = local_21c * fVar2;
  local_218 = fVar2 * local_218;
  FUN_100222d0();
  iVar9 = -1;
  local_204 = 0;
  local_208 = -1;
  piVar7 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))();
  }
  uVar6 = *(ushort *)(param_1 + 0x61c);
  if (uVar6 != 0xffff) {
    do {
      iVar3 = (uint)uVar6 * 10;
      iVar1 = iVar3 + *(int *)(param_1 + 0x610);
      iVar8 = (int)*(char *)(iVar1 + 4);
      if ((local_208 != iVar8) || (iVar9 != *(char *)(iVar1 + 3))) {
        iVar9 = (int)*(char *)(iVar1 + 3);
        *(undefined4 *)(param_1 + 0x60c) =
             *(undefined4 *)((iVar8 + iVar9 * 3) * 0x10 + 0x94c + param_1);
        local_208 = iVar8;
        (**(code **)(*piVar7 + 0x10))(0);
        (**(code **)(*piVar7 + 0x24))(*(undefined4 *)(param_1 + 0xa00),param_1 + 4);
        local_204 = (**(code **)(*piVar7 + 0xe0))(1,0,0,0);
      }
      iVar1 = *(int *)(param_1 + 0x610);
      fVar4 = (float)(int)*(char *)(iVar1 + 1 + iVar3);
      fVar2 = (float)(int)*(char *)(iVar1 + iVar3);
      local_200 = *(float *)(param_1 + 0x5f8) + local_214 * fVar2 + local_220 * fVar4;
      local_1fc = local_210 * fVar2 + *(float *)(param_1 + 0x5fc) + local_21c * fVar4;
      local_1f8 = *(float *)(param_1 + 0x600) + local_20c * fVar2 + local_218 * fVar4;
      FUN_100777e0(param_2,local_204,local_1e8,&local_200,&local_214,&local_220,
                   (int)*(char *)(iVar1 + iVar3 + 2));
      uVar6 = *(ushort *)(iVar3 + 8 + *(int *)(param_1 + 0x610));
    } while (uVar6 != 0xffff);
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))();
    (**(code **)(*piVar7 + 4))();
  }
  if ((piStack_50 != (int *)0x0) && (cVar5 = (**(code **)(*piStack_50 + 8))(), cVar5 != '\0')) {
    (**(code **)(*piStack_50 + 0x10))();
  }
  if ((piStack_118 != (int *)0x0) && (cVar5 = (**(code **)(*piStack_118 + 8))(), cVar5 != '\0')) {
    (**(code **)(*piStack_118 + 0x10))();
  }
  return;
}



void __thiscall FUN_10078740(int param_1,undefined4 param_2)

{
  char *pcVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  ushort uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  undefined4 local_214;
  int *piStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  undefined1 local_1f4 [12];
  undefined1 local_1e8 [208];
  int *piStack_118;
  int *piStack_50;
  
  local_220 = *(float *)(param_1 + 0x5ec) * -1.0;
  local_21c = *(float *)(param_1 + 0x5f0) * -1.0;
  local_218 = *(float *)(param_1 + 0x5f4) * -1.0;
  FUN_1034ad20(&local_220,local_1f4);
  FUN_1034ac50(local_1f4,0,&local_238,&local_22c);
  fVar2 = *(float *)(param_1 + 0x5e4);
  local_238 = local_238 * fVar2;
  local_234 = local_234 * fVar2;
  local_230 = fVar2 * local_230;
  fVar2 = *(float *)(param_1 + 0x5e8);
  local_22c = local_22c * fVar2;
  local_228 = local_228 * fVar2;
  local_224 = fVar2 * local_224;
  FUN_100222d0();
  iVar9 = -1;
  local_214 = 0;
  iVar8 = -1;
  piVar7 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  piStack_210 = piVar7;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))();
  }
  uVar6 = *(ushort *)(param_1 + 0x61c);
  if (uVar6 != 0xffff) {
    do {
      iVar3 = *(int *)(param_1 + 0x610);
      iVar4 = (uint)uVar6 * 10;
      if ((iVar9 != *(char *)(iVar4 + 4 + iVar3)) || (iVar8 != *(char *)(iVar4 + iVar3 + 3))) {
        iVar8 = (int)*(char *)(iVar4 + 3 + iVar3);
        iVar9 = (int)*(char *)(iVar4 + 4 + iVar3);
        local_214 = (**(code **)(*piStack_210 + 0xe0))
                              (1,0,0,*(undefined4 *)((iVar9 + iVar8 * 3) * 0x10 + 0x948 + param_1));
      }
      pcVar1 = (char *)(iVar4 + *(int *)(param_1 + 0x610));
      fVar2 = (float)(int)*(char *)(iVar4 + 1 + *(int *)(param_1 + 0x610));
      local_218 = (float)(int)*pcVar1;
      local_220 = local_238 * local_218;
      local_21c = local_234 * local_218;
      local_218 = local_218 * local_230;
      fStack_20c = *(float *)(param_1 + 0x5f8) + local_220;
      fStack_208 = *(float *)(param_1 + 0x5fc) + local_21c;
      fStack_200 = fStack_20c + local_22c * fVar2 + *(float *)(param_1 + 0x5ec) * 0.3;
      fStack_1fc = fStack_208 + local_228 * fVar2 + *(float *)(param_1 + 0x5f0) * 0.3;
      fStack_1f8 = *(float *)(param_1 + 0x600) + local_218 + local_224 * fVar2 +
                   *(float *)(param_1 + 0x5f4) * 0.3;
      FUN_10077d50(param_2,local_214,local_1e8,&fStack_200,&local_238,&local_22c,(int)pcVar1[2]);
      uVar6 = *(ushort *)(iVar4 + 8 + *(int *)(param_1 + 0x610));
    } while (uVar6 != 0xffff);
    piVar7 = piStack_210;
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0xc))();
    (**(code **)(*piVar7 + 4))();
  }
  if ((piStack_50 != (int *)0x0) && (cVar5 = (**(code **)(*piStack_50 + 8))(), cVar5 != '\0')) {
    (**(code **)(*piStack_50 + 0x10))();
  }
  if ((piStack_118 != (int *)0x0) && (cVar5 = (**(code **)(*piStack_118 + 8))(), cVar5 != '\0')) {
    (**(code **)(*piStack_118 + 0x10))();
  }
  return;
}



ushort __thiscall FUN_10078a00(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  ushort uVar2;
  
  uVar2 = *(ushort *)(param_1 + 0x61c);
  if (uVar2 != 0xffff) {
    do {
      pcVar1 = (char *)(*(int *)(param_1 + 0x610) + (uint)uVar2 * 10);
      if (((*(char *)(*(int *)(param_1 + 0x610) + 2 + (uint)uVar2 * 10) == param_4) &&
          (*pcVar1 == param_2)) && (pcVar1[1] == param_3)) {
        return uVar2;
      }
      uVar2 = *(ushort *)(pcVar1 + 8);
    } while (uVar2 != 0xffff);
  }
  return 0xffff;
}



ushort __thiscall FUN_10078a70(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  
  uVar2 = *(ushort *)(param_1 + 0x61c);
  if (uVar2 != 0xffff) {
    do {
      iVar1 = *(int *)(param_1 + 0x610) + (uint)uVar2 * 10;
      if ((*(char *)(*(int *)(param_1 + 0x610) + 4 + (uint)uVar2 * 10) == param_3) &&
         (*(char *)(iVar1 + 3) == param_2)) {
        return uVar2;
      }
      uVar2 = *(ushort *)(iVar1 + 8);
    } while (uVar2 != 0xffff);
  }
  return 0xffff;
}



void __fastcall FUN_10078ad0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  int iVar11;
  int iVar12;
  int iVar13;
  float fStack_2a0;
  undefined4 uStack_29c;
  float fStack_28c;
  int iStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  int *piStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_254;
  int *piStack_24c;
  float fStack_248;
  float fStack_23c;
  float fStack_230;
  float fStack_220;
  float fStack_214;
  undefined1 auStack_210 [12];
  undefined1 auStack_204 [208];
  int *piStack_134;
  int *piStack_6c;
  undefined4 uStack_18;
  
  uStack_29c = 2.6731074e-29;
  piVar8 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  piStack_24c = piVar8;
  if (piVar8 != (int *)0x0) {
    uStack_29c = 2.673113e-29;
    (**(code **)(*piVar8 + 8))();
  }
  *(undefined4 *)(param_1 + 0x60c) = *(undefined4 *)(param_1 + 0xa04);
  uStack_29c = 0.0;
  fStack_2a0 = 2.67312e-29;
  (**(code **)(*piVar8 + 0x10))();
  fStack_2a0 = (float)(param_1 + 4);
  (**(code **)(*piVar8 + 0x24))(*(undefined4 *)(param_1 + 0xa00));
  uVar9 = (**(code **)(*piVar8 + 0xe0))(1,0,0,0);
  FUN_100222d0();
  fStack_274 = *(float *)(param_1 + 0x5ec) * -1.0;
  fStack_270 = *(float *)(param_1 + 0x5f0) * -1.0;
  fStack_26c = *(float *)(param_1 + 0x5f4) * -1.0;
  FUN_1034ad20(&fStack_274,auStack_210);
  FUN_1034ac50(auStack_210,0,&fStack_2a0,(int)register0x00000010 + -0x294);
  fVar1 = *(float *)(param_1 + 0x5e4);
  fStack_280 = *(float *)(param_1 + 0x5f8);
  fStack_2a0 = fStack_2a0 * fVar1;
  fStack_27c = *(float *)(param_1 + 0x5fc);
  fStack_278 = *(float *)(param_1 + 0x600);
  uStack_29c = uStack_29c * fVar1;
  iVar12 = 0;
  fVar2 = *(float *)(param_1 + 0x5e8);
  fVar3 = unaff_ESI * fVar2;
  fVar4 = unaff_EBX * fVar2;
  fVar2 = fStack_28c * fVar2;
  if (0 < *(int *)(param_1 + 0x5dc)) {
    iStack_284 = param_1 + 0x82c;
    do {
      iVar10 = 0;
      iVar11 = 0;
      iVar13 = 0;
      if (0 < *(int *)(param_1 + 0x5e0)) {
        do {
          if ((*(byte *)(iStack_284 + iVar11) & 1) == 0) {
            if (0 < iVar10) {
              fVar5 = (float)(iVar11 - iVar10);
              fStack_220 = fVar2 * fVar5;
              fVar6 = (float)iVar12;
              fStack_23c = uStack_29c * fVar6;
              fStack_254 = *(float *)(param_1 + 0x5fc) + fStack_23c;
              fStack_280 = fStack_2a0 * fVar6 + *(float *)(param_1 + 0x5f8) + fVar5 * fVar3;
              fStack_27c = fStack_254 + fVar4 * fVar5;
              fStack_278 = *(float *)(param_1 + 0x600) + fVar1 * unaff_EDI * fVar6 + fStack_220;
              fStack_26c = (float)iVar13;
              fStack_274 = fStack_26c * fVar3;
              fStack_270 = fVar4 * fStack_26c;
              fStack_26c = fStack_26c * fVar2;
              FUN_10077390(uStack_18,uVar9,auStack_204,&fStack_280,&fStack_2a0,&fStack_274);
              iVar10 = 0;
              goto LAB_10078d26;
            }
          }
          else {
            iVar10 = iVar10 + 1;
LAB_10078d26:
            iVar13 = iVar10;
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)(param_1 + 0x5e0));
        if (iVar10 != 0) {
          fVar5 = (float)(iVar11 - iVar10);
          fStack_214 = fVar2 * fVar5;
          fVar6 = (float)iVar12;
          fStack_248 = uStack_29c * fVar6;
          fStack_230 = *(float *)(param_1 + 0x5fc) + fStack_248;
          fStack_280 = fStack_2a0 * fVar6 + *(float *)(param_1 + 0x5f8) + fVar5 * fVar3;
          fStack_27c = fStack_230 + fVar4 * fVar5;
          fStack_278 = *(float *)(param_1 + 0x600) + fVar1 * unaff_EDI * fVar6 + fStack_214;
          fStack_25c = (float)iVar13;
          fStack_264 = fStack_25c * fVar3;
          fStack_260 = fVar4 * fStack_25c;
          fStack_25c = fStack_25c * fVar2;
          FUN_10077390(uStack_18,uVar9,auStack_204,&fStack_280,&fStack_2a0,&fStack_264);
        }
      }
      iStack_284 = iStack_284 + 0x10;
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(param_1 + 0x5dc));
    piVar8 = piStack_268;
  }
  if (piStack_6c != (int *)0x0) {
    cVar7 = (**(code **)(*piStack_6c + 8))();
    if (cVar7 != '\0') {
      (**(code **)(*piStack_6c + 0x10))();
    }
  }
  if (piStack_134 != (int *)0x0) {
    cVar7 = (**(code **)(*piStack_134 + 8))();
    if (cVar7 != '\0') {
      (**(code **)(*piStack_134 + 0x10))();
    }
  }
  (**(code **)(*piVar8 + 0xc))();
  (**(code **)(*piVar8 + 4))();
  return;
}



undefined4 * __fastcall FUN_10078ea0(undefined4 *param_1)

{
  int iVar1;
  
  FUN_100500b0();
  param_1[0x176] = &PTR_LAB_103d88d0;
  *param_1 = &PTR_FUN_103d8acc;
  param_1[1] = &PTR_FUN_103d8a1c;
  param_1[2] = &PTR_LAB_103d89e0;
  param_1[3] = &PTR_LAB_103d89c8;
  param_1[0x176] = &PTR_FUN_103d89c0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  *(undefined2 *)((int)param_1 + 0x626) = 0xffff;
  *(undefined2 *)(param_1 + 0x187) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x61e) = 0xffff;
  *(undefined2 *)(param_1 + 0x188) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x622) = 0;
  *(undefined2 *)(param_1 + 0x189) = 0;
  param_1[0x18a] = param_1[0x184];
  FUN_102d7c00(0,0,1);
  FUN_102d7c00(0,0,1);
  FUN_10121400();
  iVar1 = 0xb;
  do {
    FUN_102d7c00(0,0,1);
    FUN_10121400();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_102d7c00(0,0,1);
  FUN_10121400();
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  *(undefined1 *)(param_1 + 0x181) = 0;
  param_1[0x183] = 0;
  FUN_102daf40(param_1 + 0x1cb,0xff,0x100);
  return param_1;
}



void __fastcall FUN_10078ff0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_103d8acc;
  param_1[1] = &PTR_FUN_103d8a1c;
  param_1[2] = &PTR_LAB_103d89e0;
  param_1[3] = &PTR_LAB_103d89c8;
  param_1[0x176] = &PTR_FUN_103d89c0;
  FUN_102d7930();
  FUN_102d7800();
  iVar1 = 0xb;
  do {
    FUN_102d7930();
    FUN_102d7800();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_102d7930();
  FUN_102d7800();
  FUN_102d7800();
  FUN_100bb4c0();
  if (-1 < (int)param_1[0x186]) {
    iVar1 = param_1[0x184];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x184] = 0;
    }
    param_1[0x185] = 0;
  }
  FUN_1004f8d0();
  return;
}



undefined1 __thiscall FUN_100790c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x30) == 1) {
    FUN_10078740(param_3);
  }
  FUN_10078ad0(param_3);
  FUN_100784b0(param_3);
  return 0;
}



void __thiscall FUN_10079100(int *param_1,ushort param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  
  uVar3 = (ushort)param_3;
  if ((((int)(param_3 & 0xffff) < param_1[1]) && (uVar3 <= *(ushort *)((int)param_1 + 0x16))) &&
     (*(ushort *)(*param_1 + 6 + (param_3 & 0xffff) * 10) != uVar3)) {
    FUN_102e2110(param_3);
  }
  iVar1 = *param_1 + (param_3 & 0xffff) * 10;
  *(ushort *)(iVar1 + 6) = param_2;
  if (param_2 == 0xffff) {
    *(short *)(iVar1 + 8) = (short)param_1[3];
    *(ushort *)(param_1 + 3) = uVar3;
  }
  else {
    iVar2 = *param_1 + (uint)param_2 * 10;
    *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(iVar2 + 8);
    *(ushort *)(iVar2 + 8) = uVar3;
  }
  if (*(ushort *)(iVar1 + 8) == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(ushort *)((int)param_1 + 0xe) = uVar3;
    return;
  }
  *(ushort *)(*param_1 + 6 + (uint)*(ushort *)(iVar1 + 8) * 10) = uVar3;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100791b0(void)

{
  char *pcVar1;
  
  if ((_DAT_10545868 & 1) == 0) {
    _DAT_10545868 = _DAT_10545868 | 1;
    _DAT_1054584c = "C_BreakableSurface";
    _DAT_10545854 = 0;
    _DAT_10545858 = 0;
    _DAT_1054585c = 0;
    _DAT_10545860 = 0;
    _DAT_10545864 = 0;
    pcVar1 = "C_BreakableSurface";
    do {
      _DAT_10545850 = pcVar1;
      pcVar1 = _DAT_10545850 + 1;
    } while (*_DAT_10545850 != '\0');
    _DAT_10545850 = _DAT_10545850 + -0x103d84a0;
    _atexit((_func_4879 *)&LAB_103a8930);
  }
  _DAT_10500f9c = &DAT_104fe1e8;
  _DAT_10500f94 = 1;
  _DAT_10500f90 = &DAT_105010ac;
  return &DAT_10500f90;
}



undefined4 __thiscall FUN_10079280(undefined4 param_1,byte param_2)

{
  FUN_10078ff0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



ushort __fastcall FUN_100792a0(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar3 = FUN_10078310(0);
  if (uVar3 == 0xffff) {
    return 0xffff;
  }
  FUN_102e2110(uVar3);
  iVar1 = *param_1 + (uint)uVar3 * 10;
  *(undefined2 *)(iVar1 + 8) = 0xffff;
  uVar2 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar1 + 6) = uVar2;
  *(ushort *)((int)param_1 + 0xe) = uVar3;
  if (uVar2 == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(ushort *)(param_1 + 3) = uVar3;
    return uVar3;
  }
  *(ushort *)(*param_1 + 8 + (uint)uVar2 * 10) = uVar3;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return uVar3;
}



void __thiscall
FUN_10079320(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  uVar3 = FUN_10078a00(param_2,param_3,param_4);
  piVar5 = (int *)(param_1 + 0x610);
  uVar2 = (ushort)uVar3;
  if (((int)(uVar3 & 0xffff) < *(int *)(param_1 + 0x614)) && (uVar2 <= *(ushort *)(param_1 + 0x626))
     ) {
    iVar1 = (uVar3 & 0xffff) * 10;
    if ((*(ushort *)(*piVar5 + iVar1 + 6) != uVar2) || (*(ushort *)(*piVar5 + iVar1 + 8) == uVar2))
    {
      iVar4 = (int)*(char *)(*piVar5 + 4 + iVar1);
      FUN_102e2110(uVar3);
      *(undefined2 *)(*piVar5 + 8 + iVar1) = *(undefined2 *)(param_1 + 0x620);
      *(ushort *)(param_1 + 0x620) = uVar2;
      goto LAB_100793a6;
    }
  }
  iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,2);
LAB_100793a6:
  if (param_6 != -1) {
    iVar4 = param_6;
  }
  if (param_5 != -1) {
    uVar2 = FUN_10078a70(param_5,iVar4);
    uVar3 = (uint)uVar2;
    if ((((int)uVar3 < *(int *)(param_1 + 0x614)) && (uVar2 <= *(ushort *)(param_1 + 0x626))) &&
       ((*(ushort *)(*piVar5 + 6 + uVar3 * 10) != uVar2 ||
        (*(ushort *)(*piVar5 + uVar3 * 10 + 8) == uVar2)))) {
      uVar2 = FUN_10078310(0);
      if (uVar2 == 0xffff) {
        uVar3 = 0xffff;
      }
      else {
        FUN_10079100(uVar3,uVar2);
        uVar3 = (uint)uVar2;
      }
    }
    else {
      uVar3 = FUN_100792a0();
      uVar3 = uVar3 & 0xffff;
    }
    iVar1 = uVar3 * 10;
    *(undefined1 *)(iVar1 + 1 + *piVar5) = (undefined1)param_3;
    *(char *)(iVar1 + *piVar5) = (char)param_2;
    *(undefined1 *)(iVar1 + 3 + *piVar5) = (undefined1)param_5;
    *(undefined1 *)(iVar1 + 2 + *piVar5) = (undefined1)param_4;
    *(char *)(iVar1 + 4 + *piVar5) = (char)iVar4;
    param_3 = param_2 * 0x10 + param_3;
    *(byte *)(param_3 + 0x82c + param_1) =
         *(byte *)(param_3 + 0x82c + param_1) & 0xf0 | (char)iVar4 * '\x04';
  }
  return;
}



void __thiscall FUN_100794a0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  byte bVar9;
  undefined4 uVar10;
  byte local_6;
  byte local_5;
  byte local_3;
  byte local_2;
  byte local_1;
  
  if ((((param_2 < *(int *)(param_1 + 0x5dc)) && (param_3 < *(int *)(param_1 + 0x5e0))) &&
      (-1 < param_2)) && (-1 < param_3)) {
    iVar8 = param_2 * 0x10;
    pbVar2 = (byte *)(iVar8 + param_3 + 0x82c + param_1);
    bVar3 = *pbVar2;
    if ((bVar3 & 1) == 0) {
      *pbVar2 = bVar3 & 0xfd;
      iVar4 = *(int *)(param_1 + 0x5dc);
      iVar1 = param_3 + 1;
      if (((param_2 < iVar4) && (iVar1 < *(int *)(param_1 + 0x5e0))) && (-1 < iVar1)) {
        local_6 = *(byte *)(iVar1 + iVar8 + 0x82c + param_1) & 1;
      }
      else {
        local_6 = 1;
      }
      iVar1 = param_3 + -1;
      if (((param_2 < iVar4) && (iVar1 < *(int *)(param_1 + 0x5e0))) && (-1 < iVar1)) {
        local_5 = *(byte *)(iVar8 + iVar1 + 0x82c + param_1) & 1;
      }
      else {
        local_5 = 1;
      }
      iVar8 = param_2 + -1;
      if (((iVar8 < iVar4) && (param_3 < *(int *)(param_1 + 0x5e0))) && (-1 < iVar8)) {
        bVar3 = *(byte *)(iVar8 * 0x10 + param_3 + 0x82c + param_1) & 1;
      }
      else {
        bVar3 = 1;
      }
      iVar1 = param_2 + 1;
      if (((iVar1 < iVar4) && (param_3 < *(int *)(param_1 + 0x5e0))) && (-1 < iVar1)) {
        bVar7 = *(byte *)(iVar1 * 0x10 + param_3 + 0x82c + param_1) & 1;
      }
      else {
        bVar7 = 1;
      }
      if (((iVar8 < iVar4) && (iVar4 = param_3 + 1, iVar4 < *(int *)(param_1 + 0x5e0))) &&
         ((-1 < iVar8 && (-1 < iVar4)))) {
        bVar9 = *(byte *)(iVar8 * 0x10 + iVar4 + 0x82c + param_1) & 1;
      }
      else {
        bVar9 = 1;
      }
      if ((((iVar1 < *(int *)(param_1 + 0x5dc)) &&
           (iVar4 = param_3 + 1, iVar4 < *(int *)(param_1 + 0x5e0))) && (-1 < iVar1)) &&
         (-1 < iVar4)) {
        local_2 = *(byte *)(iVar1 * 0x10 + iVar4 + 0x82c + param_1) & 1;
      }
      else {
        local_2 = 1;
      }
      if (((iVar8 < *(int *)(param_1 + 0x5dc)) &&
          (iVar4 = param_3 + -1, iVar4 < *(int *)(param_1 + 0x5e0))) &&
         ((-1 < iVar8 && (-1 < iVar4)))) {
        local_3 = *(byte *)(iVar8 * 0x10 + iVar4 + 0x82c + param_1) & 1;
      }
      else {
        local_3 = 1;
      }
      if (((iVar1 < *(int *)(param_1 + 0x5dc)) &&
          (iVar8 = param_3 + -1, iVar8 < *(int *)(param_1 + 0x5e0))) &&
         ((-1 < iVar1 && (-1 < iVar8)))) {
        local_1 = *(byte *)(iVar1 * 0x10 + iVar8 + 0x82c + param_1) & 1;
      }
      else {
        local_1 = 1;
      }
      if (local_6 == 0) {
        uVar10 = 0xffffffff;
      }
      else {
        if ((bVar3 == 0) && (bVar9 != 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if ((bVar7 == 0) && (local_2 != 0)) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        if (bVar5) {
          if (bVar6) {
            uVar10 = 1;
          }
          else {
            uVar10 = 2;
          }
        }
        else if (bVar6) {
          uVar10 = 3;
        }
        else {
          uVar10 = 0;
        }
      }
      FUN_10079320(param_2,param_3,2,uVar10,param_4);
      if (local_5 == 0) {
        uVar10 = 0xffffffff;
      }
      else {
        if ((bVar3 == 0) && (local_3 != 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if ((bVar7 == 0) && (local_1 != 0)) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        if (bVar5) {
          if (bVar6) {
            uVar10 = 1;
          }
          else {
            uVar10 = 3;
          }
        }
        else if (bVar6) {
          uVar10 = 2;
        }
        else {
          uVar10 = 0;
        }
      }
      FUN_10079320(param_2,param_3,0,uVar10,param_4);
      if (bVar3 == 0) {
        uVar10 = 0xffffffff;
      }
      else {
        if ((local_6 == 0) && (bVar9 != 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if ((local_5 == 0) && (local_3 != 0)) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        if (bVar5) {
          if (bVar6) {
            uVar10 = 1;
          }
          else {
            uVar10 = 3;
          }
        }
        else if (bVar6) {
          uVar10 = 2;
        }
        else {
          uVar10 = 0;
        }
      }
      FUN_10079320(param_2,param_3,3,uVar10,param_4);
      if (bVar7 != 0) {
        if ((local_6 == 0) && (local_2 != 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if ((local_5 == 0) && (local_1 != 0)) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        if (bVar5) {
          if (bVar6) {
            FUN_10079320(param_2,param_3,1,1,param_4);
            return;
          }
          FUN_10079320(param_2,param_3,1,2,param_4);
          return;
        }
        if (bVar6) {
          FUN_10079320(param_2,param_3,1,3,param_4);
          return;
        }
        FUN_10079320(param_2,param_3,1,0,param_4);
        return;
      }
      FUN_10079320(param_2,param_3,1,0xffffffff,param_4);
    }
  }
  return;
}



void __thiscall FUN_10079900(int param_1,uint param_2)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iStack_c;
  
  uVar3 = param_2;
  FUN_10050570(param_2);
  iVar11 = param_1 + -8;
  FUN_10046b30();
  if (uVar3 == 0) {
    FUN_10076e00();
    FUN_102d7ac0("models/brokenglass/glassbroken_solid","Model textures",1);
    puVar4 = (undefined4 *)
             (**(code **)(**(int **)(param_1 + 0x924) + 0x2c))("$basetexture",&param_2,0);
    if ((char)param_2 == '\0') {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)*puVar4)();
    }
    FUN_102d79c0(uVar5);
    if (*(int *)(param_1 + 0x600) == 1) {
      FUN_10077220(0,0,"models/brokentile/tilebroken_03a");
      FUN_10077220(1,0,"models/brokentile/tilebroken_03b");
      FUN_10077220(2,0,"models/brokentile/tilebroken_03c");
      FUN_10077220(3,0,"models/brokentile/tilebroken_03d");
      FUN_10077220(0,1,"models/brokentile/tilebroken_02a");
      FUN_10077220(1,1,"models/brokentile/tilebroken_02b");
      FUN_10077220(2,1,"models/brokentile/tilebroken_02c");
      FUN_10077220(3,1,"models/brokentile/tilebroken_02d");
      FUN_10077220(0,2,"models/brokentile/tilebroken_01a");
      FUN_10077220(1,2,"models/brokentile/tilebroken_01b");
      FUN_10077220(2,2,"models/brokentile/tilebroken_01c");
      pcVar13 = "models/brokentile/tilebroken_01d";
    }
    else {
      FUN_10077220(0,0,"models/brokenglass/glassbroken_03a");
      FUN_10077220(1,0,"models/brokenglass/glassbroken_03b");
      FUN_10077220(2,0,"models/brokenglass/glassbroken_03c");
      FUN_10077220(3,0,"models/brokenglass/glassbroken_03d");
      FUN_10077220(0,1,"models/brokenglass/glassbroken_02a");
      FUN_10077220(1,1,"models/brokenglass/glassbroken_02b");
      FUN_10077220(2,1,"models/brokenglass/glassbroken_02c");
      FUN_10077220(3,1,"models/brokenglass/glassbroken_02d");
      FUN_10077220(0,2,"models/brokenglass/glassbroken_01a");
      FUN_10077220(1,2,"models/brokenglass/glassbroken_01b");
      FUN_10077220(2,2,"models/brokenglass/glassbroken_01c");
      pcVar13 = "models/brokenglass/glassbroken_01d";
    }
    FUN_10077220(3,2,pcVar13);
  }
  iVar12 = 0;
  param_2 = param_2 & 0xffffff00;
  if (0 < *(int *)(param_1 + 0x5d8)) {
    do {
      iVar6 = *(int *)(param_1 + 0x5d4);
      if (0 < iVar6) {
        iStack_c = -1;
        iVar7 = -0x10;
        do {
          iVar8 = iStack_c + 1;
          iVar6 = iVar6 * iVar12 + iVar8;
          cVar2 = *(char *)(iVar6 + 0x624 + param_1);
          if (cVar2 != *(char *)(iVar6 + 0x724 + param_1)) {
            param_2 = CONCAT31(param_2._1_3_,1);
          }
          if ((((iVar8 < *(int *)(param_1 + 0x5d4)) && (iVar12 < *(int *)(param_1 + 0x5d8))) &&
              (-1 < iVar8)) && (-1 < iVar12)) {
            if (cVar2 != '\0') {
              pbVar1 = (byte *)(iVar7 + iVar11 + 0x83c + iVar12);
              *pbVar1 = *pbVar1 | 1;
              goto LAB_10079b97;
            }
            pbVar1 = (byte *)(iVar7 + iVar11 + 0x83c + iVar12);
            *pbVar1 = *pbVar1 & 0xfe;
LAB_10079b9f:
            if ((char)param_2 != '\0') {
              if (((iVar8 < *(int *)(param_1 + 0x5d4)) && (iVar12 < *(int *)(param_1 + 0x5d8))) &&
                 ((-1 < iVar8 && (-1 < iVar12)))) {
                pbVar1 = (byte *)(iVar7 + iVar11 + 0x83c + iVar12);
                *pbVar1 = *pbVar1 | 2;
              }
              iVar6 = iVar12 + 1;
              if (((iVar8 < *(int *)(param_1 + 0x5d4)) && (iVar6 < *(int *)(param_1 + 0x5d8))) &&
                 ((-1 < iVar8 && (-1 < iVar6)))) {
                pbVar1 = (byte *)(iVar7 + iVar6 + 0x83c + iVar11);
                *pbVar1 = *pbVar1 | 2;
              }
              iVar10 = iVar12 + -1;
              if ((((iVar8 < *(int *)(param_1 + 0x5d4)) && (iVar10 < *(int *)(param_1 + 0x5d8))) &&
                  (-1 < iVar8)) && (-1 < iVar10)) {
                pbVar1 = (byte *)(iVar7 + iVar10 + 0x83c + iVar11);
                *pbVar1 = *pbVar1 | 2;
              }
              if (((iStack_c < *(int *)(param_1 + 0x5d4)) && (iVar12 < *(int *)(param_1 + 0x5d8)))
                 && ((-1 < iStack_c && (-1 < iVar12)))) {
                pbVar1 = (byte *)(iVar7 + iVar11 + 0x82c + iVar12);
                *pbVar1 = *pbVar1 | 2;
              }
              iVar9 = iStack_c + 2;
              if (iVar9 < *(int *)(param_1 + 0x5d4)) {
                if (((iVar12 < *(int *)(param_1 + 0x5d8)) && (-1 < iVar9)) && (-1 < iVar12)) {
                  pbVar1 = (byte *)(iVar7 + iVar11 + 0x84c + iVar12);
                  *pbVar1 = *pbVar1 | 2;
                }
                if ((((iVar9 < *(int *)(param_1 + 0x5d4)) && (iVar6 < *(int *)(param_1 + 0x5d8))) &&
                    (-1 < iVar9)) && (-1 < iVar6)) {
                  pbVar1 = (byte *)(iVar7 + iVar6 + 0x84c + iVar11);
                  *pbVar1 = *pbVar1 | 2;
                }
              }
              if (((iStack_c < *(int *)(param_1 + 0x5d4)) && (iVar6 < *(int *)(param_1 + 0x5d8))) &&
                 ((-1 < iStack_c && (-1 < iVar6)))) {
                pbVar1 = (byte *)(iVar6 + iVar7 + 0x82c + iVar11);
                *pbVar1 = *pbVar1 | 2;
              }
              if (((iVar9 < *(int *)(param_1 + 0x5d4)) && (iVar10 < *(int *)(param_1 + 0x5d8))) &&
                 ((-1 < iVar9 && (-1 < iVar10)))) {
                pbVar1 = (byte *)(iVar7 + iVar10 + 0x84c + iVar11);
                *pbVar1 = *pbVar1 | 2;
              }
              if ((((iStack_c < *(int *)(param_1 + 0x5d4)) && (iVar10 < *(int *)(param_1 + 0x5d8)))
                  && (-1 < iStack_c)) && (-1 < iVar10)) {
                pbVar1 = (byte *)(iVar7 + iVar10 + 0x82c + iVar11);
                *pbVar1 = *pbVar1 | 2;
              }
            }
          }
          else {
LAB_10079b97:
            if (cVar2 == '\0') goto LAB_10079b9f;
          }
          iVar6 = *(int *)(param_1 + 0x5d4);
          iVar10 = iStack_c + 2;
          iVar7 = iVar7 + 0x10;
          iStack_c = iVar8;
        } while (iVar10 < iVar6);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(param_1 + 0x5d8));
    if (((char)param_2 != '\0') && (iVar11 = 0, 0 < *(int *)(param_1 + 0x5d4))) {
      iVar12 = param_1 + 0x824;
      do {
        iVar6 = 0;
        if (0 < *(int *)(param_1 + 0x5d8)) {
          do {
            if ((*(byte *)(iVar6 + iVar12) & 2) != 0) {
              FUN_100794a0(iVar11,iVar6,0xffffffff);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(param_1 + 0x5d8));
        }
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + 0x10;
      } while (iVar11 < *(int *)(param_1 + 0x5d4));
    }
  }
  FUN_102daf70(param_1 + 0x724,param_1 + 0x624,0x100);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10079e10(void)

{
  if ((_DAT_10545908 & 1) == 0) {
    _DAT_10545908 = _DAT_10545908 | 1;
    FUN_100d4850(&DAT_10545890,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105458cc,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105458cc,1,"DT_FuncBrush");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10079f20(void)

{
  if ((_DAT_105459dc & 1) == 0) {
    _DAT_105459dc = _DAT_105459dc | 1;
    FUN_100d4850(&DAT_10545928,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10545964,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4550(&DAT_105459a0,"m_flConveyorSpeed",0x5d8,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_10545964,2,"DT_FuncConveyor");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007a220(void)

{
  if ((_DAT_10545d0c & 1) == 0) {
    _DAT_10545d0c = _DAT_10545d0c | 1;
    FUN_100d4850(&DAT_10545a00,"should_never_see_this",0,4,0,0);
    FUN_100d4850(&DAT_10545a3c,"m_Color",0x5d8,4,0,FUN_100d47a0);
    FUN_100d4850(&DAT_10545a78,"m_SpawnRate",0x5dc,4,0,0);
    FUN_100d4550(&DAT_10545ab4,"m_flSizeMin",0x5e0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10545af0,"m_flSizeMax",0x5e4,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10545b2c,"m_LifetimeMin",0x5ec,4,0,0);
    FUN_100d4850(&DAT_10545b68,"m_LifetimeMax",0x5f0,4,0,0);
    FUN_100d4850(&DAT_10545ba4,"m_DustFlags",0x5fc,4,0,0);
    FUN_100d4850(&DAT_10545be0,"m_SpeedMax",0x5e8,4,0,0);
    FUN_100d4850(&DAT_10545c1c,"m_DistMax",0x5f4,4,0,0);
    FUN_100d4850(&DAT_10545c58,"m_nModelIndex",0x118,2,0,0);
    FUN_100d4550(&DAT_10545c94,"m_FallSpeed",0x5f8,4,0,FUN_100d4730);
    FUN_100d4690(&DAT_10545cd0,"m_Collision",500,0,&DAT_10568660,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_10545a3c,0xc,"DT_Func_Dust");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007a3e0(void)

{
  if ((_DAT_10545e3c & 1) == 0) {
    _DAT_10545e3c = _DAT_10545e3c | 1;
    FUN_100d4850(&DAT_10545d10,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10545d4c,"baseclass",0,0,PTR_DAT_10511ebc,FUN_100d47f0);
    FUN_100d4550(&DAT_10545d88,"m_flSize",0x1c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10545dc4,"m_flSpeed",0x20,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_10545e00,"m_vecDirection",0x24,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_10545d4c,4,"DT_TEDust");
  return 1;
}



void __thiscall FUN_1007a4c0(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float local_c;
  float local_8;
  
  iVar3 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar3 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar3 + 4);
    while( true ) {
      pfVar1 = (float *)(iVar3 + 0xc);
      FUN_100d64d0(&local_c,pfVar1);
      if ((*(byte *)(*(int *)(param_1 + 0xfc) + 0x5fc) & 4) == 0) {
        fVar2 = *(float *)(param_2 + 8) + *(float *)(iVar3 + 0x24);
        *(float *)(iVar3 + 0x24) = fVar2;
        if (fVar2 < *(float *)(iVar3 + 0x28)) {
          if (local_c <= *(float *)(iVar3 + 0x18)) {
            if ((local_c < *(float *)(iVar3 + 0x18)) &&
               (*(float *)(iVar3 + 0x18) =
                     *(float *)(iVar3 + 0x18) - *(float *)(PTR_DAT_10503500 + 0x10) * 50.0,
               *(float *)(iVar3 + 0x18) < local_c)) {
              *(float *)(iVar3 + 0x18) = local_c;
            }
          }
          else {
            *(float *)(iVar3 + 0x18) =
                 *(float *)(PTR_DAT_10503500 + 0x10) * 50.0 + *(float *)(iVar3 + 0x18);
            if (local_c < *(float *)(iVar3 + 0x18)) {
              *(float *)(iVar3 + 0x18) = local_c;
            }
          }
          if (local_8 <= *(float *)(iVar3 + 0x1c)) {
            if ((local_8 < *(float *)(iVar3 + 0x1c)) &&
               (*(float *)(iVar3 + 0x1c) =
                     *(float *)(iVar3 + 0x1c) - *(float *)(PTR_DAT_10503500 + 0x10) * 50.0,
               *(float *)(iVar3 + 0x1c) < local_8)) {
              *(float *)(iVar3 + 0x1c) = local_8;
            }
          }
          else {
            *(float *)(iVar3 + 0x1c) =
                 *(float *)(PTR_DAT_10503500 + 0x10) * 50.0 + *(float *)(iVar3 + 0x1c);
            if (local_8 < *(float *)(iVar3 + 0x1c)) {
              *(float *)(iVar3 + 0x1c) = local_8;
            }
          }
          fVar2 = *(float *)(param_2 + 8);
          *pfVar1 = *(float *)(iVar3 + 0x18) * fVar2 + *pfVar1;
          *(float *)(iVar3 + 0x10) = *(float *)(iVar3 + 0x1c) * fVar2 + *(float *)(iVar3 + 0x10);
          *(float *)(iVar3 + 0x14) = fVar2 * *(float *)(iVar3 + 0x20) + *(float *)(iVar3 + 0x14);
        }
        else {
          FUN_10129810(iVar3);
        }
      }
      iVar3 = *(int *)(param_2 + 0x10);
      if (iVar3 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar3 + 4);
    }
  }
  return;
}



undefined4 * __fastcall FUN_1007a650(undefined4 *param_1)

{
  FUN_100500b0();
  *param_1 = &PTR_FUN_103d9a84;
  param_1[1] = &PTR_FUN_103d99d4;
  param_1[2] = &PTR_LAB_103d999c;
  param_1[3] = &PTR_LAB_103d9984;
  FUN_10130f90("C_Func_Dust");
  param_1[0x180] = &PTR_FUN_103d98c0;
  param_1[0x1c1] = 0xbf800000;
  param_1[0x1c2] = 0;
  param_1[0x1bf] = param_1;
  FUN_10130e20(0);
  return param_1;
}



undefined4 * __thiscall FUN_1007a6c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103d9a84;
  param_1[1] = &PTR_FUN_103d99d4;
  param_1[2] = &PTR_LAB_103d999c;
  param_1[3] = &PTR_LAB_103d9984;
  FUN_10131000();
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1007a710(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar11 = 0;
  if (0 < DAT_10501270) {
    while( true ) {
      iVar4 = FUN_10156810();
      iVar5 = FUN_10156810();
      iVar6 = FUN_10156810();
      pfVar7 = (float *)(**(code **)(*param_1 + 0x108))();
      pfVar8 = (float *)(**(code **)(*param_1 + 0x10c))();
      fVar1 = (*pfVar8 - *pfVar7) * (float)iVar4 * 3.051851e-05;
      fVar2 = (pfVar8[1] - pfVar7[1]) * (float)iVar5 * 3.051851e-05;
      fVar3 = (pfVar8[2] - pfVar7[2]) * (float)iVar6 * 3.051851e-05;
      pfVar7 = (float *)(**(code **)(*param_1 + 0x108))();
      fStack_c = fVar1 + *pfVar7;
      fStack_8 = pfVar7[1] + fVar2;
      fStack_4 = pfVar7[2] + fVar3;
      iVar4 = *DAT_1054ca50;
      uVar9 = (**(code **)(*param_1 + 0xc))(&fStack_c);
      uVar10 = (**(code **)(iVar4 + 8))(uVar9);
      if ((uVar10 & 1) != 0) break;
      iVar11 = iVar11 + 1;
      if (DAT_10501270 <= iVar11) {
        return;
      }
    }
    iVar11 = FUN_101310b0(10,param_1[0x1c0],&fStack_c);
    if (iVar11 != 0) {
      FUN_1005dd10((float)-param_1[0x17a],(float)param_1[0x17a]);
      *(float *)(iVar11 + 0x18) = fVar1;
      *(float *)(iVar11 + 0x1c) = fVar2;
      *(float *)(iVar11 + 0x20) = fVar3;
      *(float *)(iVar11 + 0x20) = *(float *)(iVar11 + 0x20) - (float)param_1[0x17e];
      *(undefined4 *)(iVar11 + 0x24) = 0;
      iVar4 = FUN_10156810();
      *(float *)(iVar11 + 0x28) =
           ((float)param_1[0x17c] - (float)param_1[0x17b]) * (float)iVar4 * 3.051851e-05 +
           (float)param_1[0x17b];
      if ((*(byte *)(param_1 + 0x17f) & 2) == 0) {
        iVar4 = FUN_10156810();
        fVar1 = (float)param_1[0x178];
        fVar2 = (float)param_1[0x179];
      }
      else {
        iVar4 = FUN_10156810();
        fVar1 = (float)param_1[0x178] * 0.0001;
        fVar2 = (float)param_1[0x179] * 0.0001;
      }
      *(float *)(iVar11 + 0x2c) = (fVar2 - fVar1) * (float)iVar4 * 3.051851e-05 + fVar1;
      *(int *)(iVar11 + 0x30) = param_1[0x176];
    }
  }
  return;
}



undefined4 * __thiscall FUN_1007a920(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103d9d7c;
  param_1[1] = &PTR_FUN_103d9d44;
  FUN_10194ef0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_1007a950(int *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined1 local_8;
  
  if ((0.5 <= param_4) && (iVar4 = param_1[1], iVar4 != 0)) {
    local_8 = (undefined1)(int)ROUND(*param_3);
    uVar7 = local_8;
    local_8 = (undefined1)(int)ROUND(param_3[1]);
    uVar8 = local_8;
    local_8 = (undefined1)(int)ROUND(param_3[2]);
    uVar9 = local_8;
    pfVar5 = *(float **)(iVar4 + 0x1ac);
    local_8 = (undefined1)(int)ROUND(param_4);
    puVar6 = *(undefined4 **)(iVar4 + 0x1b4);
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *pfVar5 = *param_2 - param_5;
    pfVar5[1] = fVar1 - param_5;
    pfVar5[2] = fVar2;
    uVar10 = CONCAT31(CONCAT21(CONCAT11(local_8,uVar7),uVar8),uVar9);
    *puVar6 = uVar10;
    puVar6 = *(undefined4 **)(iVar4 + 0x1b8);
    uVar3 = ((undefined4 *)*param_1)[3];
    *puVar6 = *(undefined4 *)*param_1;
    puVar6[1] = uVar3;
    FUN_100227d0();
    fVar1 = param_2[1];
    pfVar5 = *(float **)(iVar4 + 0x1ac);
    fVar2 = param_2[2];
    *pfVar5 = *param_2 - param_5;
    pfVar5[1] = fVar1 + param_5;
    pfVar5[2] = fVar2;
    **(undefined4 **)(iVar4 + 0x1b4) = uVar10;
    uVar3 = ((undefined4 *)*param_1)[1];
    puVar6 = *(undefined4 **)(iVar4 + 0x1b8);
    *puVar6 = *(undefined4 *)*param_1;
    puVar6[1] = uVar3;
    FUN_100227d0();
    fVar1 = param_2[1];
    pfVar5 = *(float **)(iVar4 + 0x1ac);
    puVar6 = *(undefined4 **)(iVar4 + 0x1b4);
    fVar2 = param_2[2];
    *pfVar5 = *param_2 + param_5;
    pfVar5[1] = fVar1 + param_5;
    pfVar5[2] = fVar2;
    *puVar6 = uVar10;
    uVar3 = *(undefined4 *)(*param_1 + 4);
    puVar6 = *(undefined4 **)(iVar4 + 0x1b8);
    *puVar6 = *(undefined4 *)(*param_1 + 8);
    puVar6[1] = uVar3;
    FUN_100227d0();
    fVar1 = param_2[1];
    pfVar5 = *(float **)(iVar4 + 0x1ac);
    puVar6 = *(undefined4 **)(iVar4 + 0x1b4);
    fVar2 = param_2[2];
    *pfVar5 = *param_2 + param_5;
    pfVar5[1] = fVar1 - param_5;
    pfVar5[2] = fVar2;
    *puVar6 = uVar10;
    uVar3 = *(undefined4 *)(*param_1 + 0xc);
    puVar6 = *(undefined4 **)(iVar4 + 0x1b8);
    *puVar6 = *(undefined4 *)(*param_1 + 8);
    puVar6[1] = uVar3;
    FUN_100227d0();
    return;
  }
  return;
}



void __thiscall FUN_1007abc0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 fVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar3 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar3;
  if (iVar3 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar3 + 8);
    iVar3 = *(int *)(param_2 + 0x2024);
    while (iVar3 != 0) {
      if ((*(byte *)(*(int *)(param_1 + 0xfc) + 0x5fc) & 4) == 0) {
        fVar4 = (float10)fsin(((float10)*(float *)(iVar3 + 0x24) / (float10)*(float *)(iVar3 + 0x28)
                              ) * (float10)6.283185307179586 - (float10)1.5707963267948966);
        fVar4 = (fVar4 + (float10)1.0) * (float10)0.5;
      }
      else {
        fVar4 = (float10)1;
      }
      iVar1 = FUN_1012ead0();
      local_c = *(float *)(iVar1 + 0x60) * *(float *)(iVar3 + 0xc) +
                *(float *)(iVar1 + 100) * *(float *)(iVar3 + 0x10) +
                *(float *)(iVar1 + 0x68) * *(float *)(iVar3 + 0x14) + *(float *)(iVar1 + 0x6c);
      local_8 = *(float *)(iVar1 + 0x74) * *(float *)(iVar3 + 0x10) +
                *(float *)(iVar1 + 0x70) * *(float *)(iVar3 + 0xc) +
                *(float *)(iVar1 + 0x78) * *(float *)(iVar3 + 0x14) + *(float *)(iVar1 + 0x7c);
      local_4 = *(float *)(iVar1 + 0x84) * *(float *)(iVar3 + 0x10) +
                *(float *)(iVar1 + 0x80) * *(float *)(iVar3 + 0xc) +
                *(float *)(iVar1 + 0x88) * *(float *)(iVar3 + 0x14) + *(float *)(iVar1 + 0x8c);
      iVar2 = FUN_10362b70();
      iVar1 = *(int *)(param_1 + 0xfc);
      if (-extraout_ST0 <= (float10)*(int *)(iVar1 + 0x5f4)) {
        fVar5 = (float10)*(float *)(iVar3 + 0x2c);
        if ((*(byte *)(iVar1 + 0x5fc) & 2) != 0) {
          fVar5 = -(fVar5 * extraout_ST0);
        }
        local_18 = (float)*(byte *)(iVar1 + 0x5d8);
        local_14 = (float)*(byte *)(iVar1 + 0x5d9);
        local_10 = (float)*(byte *)(iVar1 + 0x5da);
        FUN_1007a950(*(undefined4 *)(param_2 + 8),&local_c,&local_18,
                     (float)((extraout_ST0 / (float10)*(int *)(iVar1 + 0x5f4) + (float10)1.0) *
                             (float10)(float)fVar4 * (float10)*(byte *)(iVar1 + 0x5db)),(float)fVar5
                    );
      }
      iVar3 = FUN_10071420((float)iVar2);
    }
  }
  return;
}



void __fastcall FUN_1007ae30(int param_1)

{
  float fVar1;
  float fVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((*(uint *)(param_1 + 0x5f0) & 4) == 0) {
    if ((*(uint *)(param_1 + 0x5f0) & 1) != 0) {
      fVar1 = 0.1;
      if (*(float *)(PTR_DAT_10503500 + 0x10) < 0.1) {
        fVar1 = *(float *)(PTR_DAT_10503500 + 0x10);
      }
      for (; *(float *)(param_1 + 0x6fc) <= fVar1; fVar1 = fVar1 - fVar2) {
        fVar2 = *(float *)(param_1 + 0x6fc);
        *(undefined4 *)(param_1 + 0x6fc) = *(undefined4 *)(param_1 + 0x6f8);
        FUN_1007a710();
      }
      *(float *)(param_1 + 0x6fc) = *(float *)(param_1 + 0x6fc) - fVar1;
    }
    FUN_100c48b0(param_1 + 0x1f0,param_1 + 0x1fc,&local_c,&local_18);
    local_c = local_c - *(float *)(param_1 + 0x5d8);
    local_8 = local_8 - *(float *)(param_1 + 0x5d8);
    local_4 = local_4 - *(float *)(param_1 + 0x5d8);
    local_18 = local_18 + *(float *)(param_1 + 0x5d8);
    local_14 = *(float *)(param_1 + 0x5d8) + local_14;
    local_10 = *(float *)(param_1 + 0x5d8) + local_10;
    FUN_1012a290(&local_c,&local_18,1);
  }
  return;
}



void FUN_1007af40(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float unaff_ESI;
  undefined2 in_FPUControlWord;
  float10 extraout_ST0;
  float10 fVar8;
  float unaff_retaddr;
  undefined4 uVar9;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 local_48 [6];
  undefined1 uStack_42;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  float fStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  int iStack_c;
  float fStack_8;
  float fStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_Dust",0,"Particle/Effect_Rendering",false,
             4);
  iVar4 = FUN_10362b70();
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  else if (0x20 < iVar4) {
    iVar4 = 0x20;
  }
  uVar9 = 1;
  local_54 = (float)((float10)*param_1 + (float10)*param_2 * extraout_ST0);
  local_50 = (float)((float10)param_2[1] * extraout_ST0 + (float10)param_1[1]);
  local_4c = (float)((float10)param_2[2] * extraout_ST0 + (float10)param_1[2]);
  (**(code **)(*DAT_1054ca0c + 4))(local_48,&local_54,1);
  iVar7 = 0;
  uStack_14 = uStack_14 & 0xffffff;
  if (0 < iVar4) {
    fStack_8 = -(unaff_retaddr * 0.25);
    fStack_4 = unaff_retaddr * 0.25 - fStack_8;
    do {
      iVar5 = FUN_10156810();
      fVar1 = (float)iVar5 * 3.051851e-05 * fStack_4 + fStack_8;
      iVar5 = FUN_10156810();
      fVar2 = (float)iVar5 * 3.051851e-05 * fStack_4 + fStack_8;
      fVar6 = (float)FUN_10156810();
      uStack_3c = *param_1 + *param_2 * unaff_retaddr + fVar1;
      uStack_38 = param_2[1] * unaff_retaddr + param_1[1] + fVar2;
      fStack_34 = param_1[2] + param_2[2] * unaff_retaddr +
                  (float)(int)fVar6 * 3.051851e-05 * fStack_4 + fStack_8;
      uStack_1c = 0;
      fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3ecccccd,0x3f800000);
      fStack_28 = (float)fVar8;
      fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(unaff_ESI,uVar9);
      fStack_40 = (float)((float10)*param_2 * fVar8 * (float10)iStack_c);
      uStack_3c = (float)((float10)iStack_c * (float10)param_2[1] * fVar8);
      uStack_38 = 0.0;
      iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0x30,0x40);
      fVar1 = (float)iVar5;
      uStack_30 = (undefined1)(int)ROUND(unaff_ESI * fVar1 + (float)(iVar5 + 0x10));
      uStack_2f = (undefined1)(int)ROUND(fVar6 * fVar1 + (float)(iVar5 + 8));
      uStack_14 = CONCAT22((short)((uint)(iVar5 + 8) >> 0x10),in_FPUControlWord);
      uStack_2e = (undefined1)(int)ROUND(unaff_ESI * 0.5 * fVar1 + fVar1);
      uVar3 = (**(code **)(*DAT_1054ca48 + 8))(0x40,0x80);
      uStack_38 = (float)CONCAT13(uVar3,(undefined3)uStack_38);
      fStack_34 = (float)((uint)fStack_34 & 0xffffff00);
      uVar3 = (**(code **)(*DAT_1054ca48 + 8))(2,8);
      uStack_3c._0_2_ = CONCAT11(uVar3,(undefined1)uStack_3c);
      uStack_42 = (**(code **)(*DAT_1054ca48 + 8))(0x18,0x30);
      fStack_34 = (float)(**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf000000,0x3f000000);
      local_50 = (float)fVar8;
      iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,1,0);
      FUN_1012f390(local_48,(&DAT_1059a8d8)[iVar5]);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar4);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_1007b360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_1007af40(param_3,param_4,param_5,param_6);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007b3b0(void)

{
  if ((_DAT_10546134 & 1) == 0) {
    _DAT_10546134 = _DAT_10546134 | 1;
    FUN_100d4850(&DAT_10545ea0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10545edc,"baseclass",0,0,PTR_DAT_10500408,FUN_100d47f0);
    FUN_100d45a0(&DAT_10545f18,"m_vecOrigin",0xfc,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_10545f54,"m_acceleration",0x5e8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10545f90,"m_currentSpeed",0x5ec,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10545fcc,"m_movementStartTime",0x5f0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10546008,"m_movementStartSpeed",0x5f4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10546044,"m_movementStartZ",0x5f8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10546080,"m_destinationFloorPosition",0x5fc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105460bc,"m_maxSpeed",0x5e4,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_105460f8,"m_isMoving",0x600,1);
  }
  FUN_100d4520(&DAT_10545edc,10,"DT_FuncElevator");
  return 1;
}



void __fastcall FUN_1007b520(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10046a40();
  *(undefined4 *)(param_1 + 0x5d4) = *puVar1;
  *(undefined4 *)(param_1 + 0x5d8) = puVar1[1];
  *(undefined4 *)(param_1 + 0x5dc) = puVar1[2];
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007b5f0(void)

{
  if ((_DAT_10546288 & 1) == 0) {
    _DAT_10546288 = _DAT_10546288 | 1;
    FUN_100d4850(&DAT_10546198,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105461d4,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4850(&DAT_10546210,"m_nDisappearMinDist",0x5d8,4,0,0);
    FUN_100d4850(&DAT_1054624c,"m_nDisappearMaxDist",0x5dc,4,0,0);
  }
  FUN_100d4520(&DAT_105461d4,3,"DT_Func_LOD");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007b760(void)

{
  if ((_DAT_10546320 & 1) == 0) {
    _DAT_10546320 = _DAT_10546320 | 1;
    FUN_100d4850(&DAT_105462a8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105462e4,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105462e4,1,"DT_FuncMonitor");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007b840(void)

{
  if ((_DAT_10546430 & 1) == 0) {
    _DAT_10546430 = _DAT_10546430 | 1;
    FUN_100d4850(&DAT_10546340,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054637c,"baseclass",0,0,PTR_DAT_10500408,FUN_100d47f0);
    FUN_100d45a0(&DAT_105463b8,"m_vecVelocity",0xd8,0xc,0,FUN_10047af0);
    FUN_100d4850(&DAT_105463f4,"m_fFlags",200,4,0,0);
  }
  FUN_100d4520(&DAT_1054637c,3,"DT_FuncMoveLinear");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007b9b0(void)

{
  if ((_DAT_10546540 & 1) == 0) {
    _DAT_10546540 = _DAT_10546540 | 1;
    FUN_100d4850(&DAT_10546450,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054648c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_101568a0(&DAT_105464c8,"m_bActive",0x5dc,1);
    FUN_100d4850(&DAT_10546504,"m_nOccluderIndex",0x5d8,4,0,0);
  }
  FUN_100d4520(&DAT_1054648c,3,"DT_FuncOccluder");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007bb00(void)

{
  if ((_DAT_105465d8 & 1) == 0) {
    _DAT_105465d8 = _DAT_105465d8 | 1;
    FUN_100d4850(&DAT_10546560,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054659c,"baseclass",0,0,PTR_DAT_105010e8,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_1054659c,1,"DT_FuncReflectiveGlass");
  return 1;
}



void __fastcall FUN_1007bb80(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_103db2d4;
  param_1[1] = &PTR_FUN_103db224;
  param_1[2] = &PTR_LAB_103db1e8;
  param_1[3] = &PTR_LAB_103db1d0;
  piVar2 = (int *)&DAT_1054655c;
  puVar1 = DAT_1054655c;
  if (DAT_1054655c != (undefined4 *)0x0) {
    while (puVar1 != param_1) {
      piVar2 = puVar1 + 0x176;
      puVar1 = (undefined4 *)*piVar2;
      if ((undefined4 *)*piVar2 == (undefined4 *)0x0) {
        FUN_1004f8d0();
        return;
      }
    }
    *piVar2 = puVar1[0x176];
  }
  FUN_1004f8d0();
  return;
}



uint FUN_1007bbe0(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint in_EAX;
  undefined4 uVar4;
  uint uVar5;
  undefined2 extraout_var;
  int local_1b0;
  uint uStack_1ac;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  undefined1 auStack_194 [12];
  undefined1 auStack_188 [12];
  undefined1 auStack_17c [12];
  undefined1 auStack_170 [12];
  float fStack_164;
  undefined1 local_15c [12];
  undefined1 local_150 [332];
  
  local_1b0 = DAT_1054655c;
  if (DAT_1054655c != 0) {
    FUN_1034d2b0();
    pfVar1 = (float *)(param_1 + 0x2c);
    FUN_1034df10(pfVar1,param_1 + 0x38,*(undefined4 *)(param_1 + 0x44),
                 *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x24),
                 *(undefined4 *)(param_1 + 0x54),local_150);
    FUN_1034ac50(param_1 + 0x38,local_15c,0,0);
    do {
      in_EAX = (**(code **)(*(int *)(local_1b0 + 8) + 0x20))();
      if ((char)in_EAX == '\0') {
        (**(code **)(*(int *)(local_1b0 + 4) + 0x48))(auStack_17c,auStack_194);
        in_EAX = FUN_1034d2d0(auStack_17c,auStack_194);
        if ((char)in_EAX == '\0') {
          uVar4 = (**(code **)(*(int *)(local_1b0 + 4) + 0x20))();
          FUN_1004a400();
          uVar5 = (**(code **)(*DAT_1054ca28 + 0xa8))(uVar4);
          uStack_1ac = 0;
          in_EAX = uVar5;
          if (0 < (int)uVar5) {
            do {
              (**(code **)(*DAT_1054ca28 + 0xac))(uVar4,uStack_1ac,auStack_170,auStack_188);
              FUN_1034a500(auStack_170,local_1b0 + 0x2f4,param_2);
              fVar2 = (*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]) *
                      fStack_164;
              param_2[3] = fVar2;
              param_2[3] = *(float *)(local_1b0 + 0x300) * *param_2 +
                           param_2[1] * *(float *)(local_1b0 + 0x310) +
                           param_2[2] * *(float *)(local_1b0 + 800) + fVar2;
              FUN_1034a440(auStack_188,local_1b0 + 0x2f4,&fStack_1a0);
              fVar3 = *param_2 * *pfVar1 +
                      *(float *)(param_1 + 0x30) * param_2[1] +
                      *(float *)(param_1 + 0x34) * param_2[2];
              fVar2 = param_2[3];
              if ((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) {
                fVar2 = (fStack_198 - *(float *)(param_1 + 0x34)) * param_2[2] +
                        param_2[1] * (fStack_19c - *(float *)(param_1 + 0x30)) +
                        *param_2 * (fStack_1a0 - *pfVar1);
                if (fVar2 < 0.0 != 0) {
                  return CONCAT31((int3)(CONCAT22(extraout_var,
                                                  (ushort)(fVar2 < 0.0) << 8 |
                                                  (ushort)NAN(fVar2) << 10 |
                                                  (ushort)(fVar2 == 0.0) << 0xe) >> 8),1);
                }
              }
              in_EAX = uStack_1ac + 1;
              uStack_1ac = in_EAX;
            } while ((int)in_EAX < (int)uVar5);
          }
        }
      }
      local_1b0 = *(int *)(local_1b0 + 0x5d8);
    } while (local_1b0 != 0);
  }
  return in_EAX & 0xffffff00;
}



undefined4 __thiscall FUN_1007be70(undefined4 param_1,byte param_2)

{
  FUN_1007bb80();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007bf00(void)

{
  if ((_DAT_105467a4 & 1) == 0) {
    _DAT_105467a4 = _DAT_105467a4 | 1;
    FUN_100d4850(&DAT_10546600,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1054663c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d45a0(&DAT_10546678,"m_vecOrigin",0xfc,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_105466b4,"m_angRotation[0]",0xf0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105466f0,"m_angRotation[1]",0xf4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1054672c,"m_angRotation[2]",0xf8,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10546768,"m_flSimulationTime",0x128,4,0,FUN_10047a40);
  }
  FUN_100d4520(&DAT_1054663c,6,"DT_FuncRotating");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1007c030(void)

{
  if ((_DAT_10546b08 & 1) == 0) {
    _DAT_10546b08 = _DAT_10546b08 | 1;
    FUN_100d4850(&DAT_105467c0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105467fc,"baseclass",0,0,PTR_DAT_104fc680,FUN_100d47f0);
    FUN_100d4850(&DAT_10546838,"m_Color1",0x6c4,4,0,FUN_100d47a0);
    FUN_100d4850(&DAT_10546874,"m_Color2",0x6c8,4,0,FUN_100d47a0);
    FUN_100d4640(&DAT_105468b0,"m_MaterialName",0x6cc,0xff,0,&LAB_100d47b0);
    FUN_100d4550(&DAT_105468ec,"m_ParticleDrawWidth",0x7cc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10546928,"m_ParticleSpacingDistance",2000,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10546964,"m_DensityRampSpeed",0x7d4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105469a0,"m_RotationSpeed",0x7d8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105469dc,"m_MovementSpeed",0x7dc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10546a18,"m_Density",0x7e0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10546a54,"m_maxDrawDistance",0x7e4,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10546a90,"m_spawnflags",0x7e8,4,0,0);
    FUN_100d4690(&DAT_10546acc,"m_Collision",500,0,&DAT_10568660,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105467fc,0xd,"DT_FuncSmokeVolume");
  return 1;
}



void __fastcall FUN_1007c210(byte *param_1,byte *param_2,float param_3)

{
  undefined1 *unaff_ESI;
  undefined1 local_4;
  
  local_4 = (undefined1)
            (int)ROUND((float)*param_2 + (float)(int)((uint)*param_1 - (uint)*param_2) * param_3);
  *unaff_ESI = local_4;
  local_4 = (undefined1)
            (int)ROUND((float)(int)((uint)param_1[1] - (uint)param_2[1]) * param_3 +
                       (float)param_2[1]);
  unaff_ESI[1] = local_4;
  local_4 = (undefined1)
            (int)ROUND(param_3 * (float)(int)((uint)param_1[2] - (uint)param_2[2]) +
                       (float)param_2[2]);
  unaff_ESI[2] = local_4;
  return;
}



float * __thiscall FUN_1007c310(int *param_1,float *param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  fVar1 = (float)param_1[0x203];
  fVar2 = (float)param_1[0x203];
  fVar3 = (float)param_1[0x203];
  pfVar4 = (float *)(**(code **)(*param_1 + 0x108))();
  *param_2 = *pfVar4 + ((float)param_3 * 2.0 + 1.0) * fVar1;
  param_2[1] = pfVar4[1] + ((float)param_4 * 2.0 + 1.0) * fVar2;
  param_2[2] = pfVar4[2] + ((float)param_5 * 2.0 + 1.0) * fVar3;
  return param_2;
}



void __fastcall FUN_1007c390(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103dbb8c;
  param_1[1] = &PTR_FUN_103dbadc;
  param_1[2] = &PTR_LAB_103dbaa0;
  param_1[3] = &PTR_LAB_103dba88;
  param_1[0x176] = &PTR_LAB_103dba54;
  param_1[0x1b0] = &PTR_LAB_103dba44;
  FUN_10046ec0(param_1[0x1ff]);
  param_1[0x1b0] = &PTR_LAB_103db964;
  FUN_1012deb0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  return;
}



void FUN_1007c650(int *param_1,float *param_2,float *param_3,float param_4,float param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float fVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  undefined1 local_c;
  
  if ((0.001 <= param_4) && (iVar6 = param_1[1], iVar6 != 0)) {
    local_c = (undefined1)(int)ROUND(*param_3 * 254.9);
    uVar10 = local_c;
    local_c = (undefined1)(int)ROUND(param_3[1] * 254.9);
    uVar11 = local_c;
    local_c = (undefined1)(int)ROUND(param_3[2] * 254.9);
    uVar12 = local_c;
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    local_c = (undefined1)(int)ROUND(param_4 * 254.9);
    fVar14 = (float10)fsin((float10)param_6);
    fVar1 = (float)fVar14;
    fVar15 = (float10)fcos((float10)param_6);
    fVar2 = (float)fVar15;
    fVar3 = param_2[1];
    fVar4 = param_2[2];
    fVar16 = (fVar14 - fVar15) * (float10)param_5;
    *pfVar7 = (float)(fVar16 + (float10)*param_2);
    pfVar7[1] = (float)((-fVar14 - fVar15) * (float10)param_5 + (float10)fVar3);
    pfVar7[2] = fVar4;
    uVar13 = CONCAT31(CONCAT21(CONCAT11(local_c,uVar10),uVar11),uVar12);
    **(undefined4 **)(iVar6 + 0x1b4) = uVar13;
    uVar5 = ((undefined4 *)*param_1)[3];
    puVar8 = *(undefined4 **)(iVar6 + 0x1b8);
    *puVar8 = *(undefined4 *)*param_1;
    puVar8[1] = uVar5;
    FUN_100227d0();
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    fVar9 = (fVar2 - fVar1) * param_5;
    fVar3 = param_2[1];
    fVar4 = param_2[2];
    *pfVar7 = (-fVar2 - fVar1) * param_5 + *param_2;
    pfVar7[1] = fVar9 + fVar3;
    pfVar7[2] = fVar4;
    **(undefined4 **)(iVar6 + 0x1b4) = uVar13;
    uVar5 = ((undefined4 *)*param_1)[1];
    puVar8 = *(undefined4 **)(iVar6 + 0x1b8);
    *puVar8 = *(undefined4 *)*param_1;
    puVar8[1] = uVar5;
    FUN_100227d0();
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    puVar8 = *(undefined4 **)(iVar6 + 0x1b4);
    param_5 = (fVar1 + fVar2) * param_5;
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *pfVar7 = *param_2 + fVar9;
    pfVar7[1] = param_5 + fVar1;
    pfVar7[2] = fVar2;
    *puVar8 = uVar13;
    uVar5 = *(undefined4 *)(*param_1 + 4);
    puVar8 = *(undefined4 **)(iVar6 + 0x1b8);
    *puVar8 = *(undefined4 *)(*param_1 + 8);
    puVar8[1] = uVar5;
    FUN_100227d0();
    fVar1 = param_2[1];
    pfVar7 = *(float **)(iVar6 + 0x1ac);
    fVar2 = param_2[2];
    *pfVar7 = *param_2 + param_5;
    pfVar7[1] = (float)fVar16 + fVar1;
    pfVar7[2] = fVar2;
    **(undefined4 **)(iVar6 + 0x1b4) = uVar13;
    uVar5 = *(undefined4 *)(*param_1 + 0xc);
    puVar8 = *(undefined4 **)(iVar6 + 0x1b8);
    *puVar8 = *(undefined4 *)(*param_1 + 8);
    puVar8[1] = uVar5;
    FUN_100227d0();
    return;
  }
  return;
}



undefined4 * __fastcall FUN_1007c8d0(undefined4 *param_1)

{
  FUN_1001cca0();
  param_1[0x1b0] = &PTR_LAB_103db964;
  *param_1 = &PTR_FUN_103dbb8c;
  param_1[1] = &PTR_FUN_103dbadc;
  param_1[2] = &PTR_LAB_103dbaa0;
  param_1[3] = &PTR_LAB_103dba88;
  param_1[0x176] = &PTR_LAB_103dba54;
  param_1[0x1b0] = &PTR_LAB_103dba44;
  *(undefined1 *)(param_1 + 0x210) = 1;
  param_1[0x20a] = 0;
  param_1[0x20b] = 0;
  param_1[0x20c] = 0;
  param_1[0x20d] = 0;
  param_1[0x20e] = 0;
  param_1[0x20f] = 0;
  param_1[0x1ff] = 0;
  param_1[0x203] = 0;
  param_1[0x1fc] = 0;
  param_1[0x204] = 0x3f800000;
  param_1[0x205] = 0x3f800000;
  param_1[0x206] = 0x3f800000;
  param_1[0x207] = 0x3f800000;
  param_1[0x208] = 0x3f800000;
  param_1[0x209] = 0x3f800000;
  return param_1;
}



undefined4 __thiscall FUN_1007c980(undefined4 param_1,byte param_2)

{
  FUN_1007c390();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1007d4a0(int *param_1)

{
  int *piVar1;
  float fVar2;
  undefined1 uVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iStack_11c;
  int local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  int local_108;
  int local_104;
  float fStack_100;
  float local_fc;
  float local_f8;
  float local_f4;
  int iStack_f0;
  float local_ec;
  float local_e8;
  float fStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_8c;
  undefined1 auStack_60 [92];
  
  local_118 = 0;
  if (0 < param_1[0x200]) {
    do {
      local_108 = 0;
      if (0 < param_1[0x201]) {
        do {
          local_104 = 0;
          if (0 < param_1[0x202]) {
            local_e8 = (float)local_118 * 2.0 + 1.0;
            local_ec = (float)local_108 * 2.0 + 1.0;
            do {
              iVar6 = local_104;
              local_fc = (float)param_1[0x203] * local_e8;
              local_f8 = (float)param_1[0x203] * local_ec;
              local_f4 = ((float)local_104 * 2.0 + 1.0) * (float)param_1[0x203];
              pfVar4 = (float *)(**(code **)(*param_1 + 0x108))();
              fStack_114 = *pfVar4 + local_fc;
              fStack_110 = pfVar4[1] + local_f8;
              fStack_10c = pfVar4[2] + local_f4;
              piVar1 = (int *)(param_1[0x1ff] +
                              ((param_1[0x201] * iVar6 + local_108) * param_1[0x200] + local_118) *
                              0x18);
              if (piVar1 != (int *)0x0) {
                uVar5 = (**(code **)*DAT_1054ca50)(&fStack_114,0xffffffff,0);
                if ((uVar5 & 1) == 0) {
                  iVar6 = FUN_1012e4d0(0x2c,param_1[0x1fe]);
                  iStack_f0 = iVar6;
                  if (iVar6 != 0) {
                    *(float *)(iVar6 + 0xc) = fStack_114;
                    *(float *)(iVar6 + 0x10) = fStack_110;
                    *(float *)(iVar6 + 0x14) = fStack_10c;
                    iVar7 = FUN_10156810();
                    *(char *)(iVar6 + 0x24) = (char)((iVar7 * 0xff) / 0x7fff);
                    iVar7 = FUN_10156810();
                    *(float *)(iVar6 + 0x18) =
                         ((float)iVar7 * 3.051851e-05 + (float)iVar7 * 3.051851e-05) - 1.0;
                    fStack_100 = -(float)param_1[0x1f6];
                    fStack_e4 = (float)param_1[0x1f6];
                    iVar7 = FUN_10156810();
                    *(float *)(iVar6 + 0x1c) =
                         (float)iVar7 * 3.051851e-05 * (fStack_e4 - fStack_100) + fStack_100;
                  }
                  (**(code **)(*DAT_1054ca0c + 4))(&uStack_e0,&fStack_114,1);
                  uVar3 = FUN_1034f5d0(uStack_e0);
                  *(undefined1 *)(piVar1 + 5) = uVar3;
                  uVar3 = FUN_1034f5d0(uStack_dc);
                  *(undefined1 *)((int)piVar1 + 0x15) = uVar3;
                  uVar3 = FUN_1034f5d0(uStack_d8);
                  piVar1[4] = 0x3f800000;
                  *(undefined1 *)((int)piVar1 + 0x16) = uVar3;
                  pfVar4 = (float *)&DAT_105016a8;
                  iStack_11c = 6;
                  do {
                    fStack_d4 = pfVar4[-2] * 100.0 + fStack_114;
                    fStack_d0 = pfVar4[-1] * 100.0 + fStack_110;
                    fStack_cc = *pfVar4 * 100.0 + fStack_10c;
                    FUN_100128b0(&fStack_114,&fStack_d4);
                    FUN_1016d2c0(0,0,0);
                    (**(code **)(*DAT_1054ca50 + 0x14))(auStack_60,0x400b,auStack_c8,auStack_b8);
                    if (*(int *)(DAT_1059491c + 0x30) != 0) {
                      FUN_1016ff00(auStack_b8,auStack_ac,0xff,0,0,1,0xbf800000);
                    }
                    if (fStack_8c < 1.0) {
                      fVar2 = (fStack_a0 * fStack_114 +
                              fStack_9c * fStack_110 + fStack_98 * fStack_10c) - fStack_94;
                      if (0.0 <= fVar2) {
                        if (fVar2 < (float)param_1[0x1fc]) {
                          fVar2 = fVar2 / (float)param_1[0x1fc];
                          piVar1[4] = (int)(fVar2 * fVar2 * fVar2 * (float)piVar1[4]);
                        }
                      }
                      else {
                        piVar1[4] = 0;
                      }
                    }
                    pfVar4 = pfVar4 + 3;
                    iStack_11c = iStack_11c + -1;
                  } while (iStack_11c != 0);
                  *piVar1 = iStack_f0;
                  piVar1[1] = -1;
                  iVar6 = local_104;
                }
                else {
                  *piVar1 = 0;
                }
              }
              local_104 = iVar6 + 1;
            } while (local_104 < param_1[0x202]);
          }
          local_108 = local_108 + 1;
        } while (local_108 < param_1[0x201]);
      }
      local_118 = local_118 + 1;
    } while (local_118 < param_1[0x200]);
  }
