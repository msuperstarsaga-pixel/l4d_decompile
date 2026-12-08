  uVar10 = *(uint *)(param_4 + 0x18c0) >> 2;
  local_a0 = *(float *)(param_1 + 0x44);
  local_c8 = (float *)(*(int *)(param_4 + 0x17c0) + uVar10 * param_2 * 0x10);
  uVar9 = *(uint *)(param_4 + 0x18b8) >> 2;
  local_d8 = (uint *)(*(int *)(param_4 + 0x17b8) + uVar9 * param_2 * 0x10);
  iVar6 = *(int *)(param_1 + 0x38);
  local_f5 = 0;
  piVar5 = (int *)(*(int *)(param_4 + 0x1774) + 0x1764 + iVar6 * 4);
  if (*(int *)(param_4 + 0x1774) == 0) {
    piVar5 = (int *)(param_4 + 0x1764 + iVar6 * 4);
  }
  local_f0 = 0;
  fStack_9c = local_a0;
  fStack_98 = local_a0;
  fStack_94 = local_a0;
  if (((iVar6 == 1) || (iVar6 == 3)) || (iVar6 == 2)) {
    if (*piVar5 == 0) {
      iVar6 = FUN_102499a0(0x1f10);
      *piVar5 = iVar6;
      *(undefined4 *)(iVar6 + 0x1ec0) = 0;
      *(undefined4 *)(*piVar5 + 0x1ec8) = 0xbf800000;
    }
    local_f0 = *piVar5;
    if (*(float *)(param_4 + 0x24) != *(float *)(local_f0 + 0x1ec8)) {
      FUN_10252390(param_4,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0xd4),
                   param_1 + 0x2c,*(undefined4 *)(param_1 + 0x48));
      *(undefined4 *)(local_f0 + 0x1ec8) = *(undefined4 *)(param_4 + 0x24);
    }
  }
  fVar1 = *(float *)(param_1 + 0x4c);
  do {
    fVar28 = *local_c8 * local_a0;
    fVar29 = local_c8[1] * fStack_9c;
    fVar30 = local_c8[2] * fStack_98;
    fVar31 = local_c8[3] * fStack_94;
    fVar11 = *local_ec - *local_e0;
    fVar13 = local_ec[1] - local_e0[1];
    fVar15 = local_ec[2] - local_e0[2];
    fVar17 = local_ec[3] - local_e0[3];
    fVar19 = local_ec[4] - local_e0[4];
    fVar20 = local_ec[5] - local_e0[5];
    fVar21 = local_ec[6] - local_e0[6];
    fVar22 = local_ec[7] - local_e0[7];
    fVar23 = local_ec[8] - local_e0[8];
    fVar24 = local_ec[9] - local_e0[9];
    fVar25 = local_ec[10] - local_e0[10];
    fVar26 = local_ec[0xb] - local_e0[0xb];
    auVar27._0_4_ = fVar19 * fVar19 + fVar11 * fVar11 + fVar23 * fVar23;
    auVar27._4_4_ = fVar20 * fVar20 + fVar13 * fVar13 + fVar24 * fVar24;
    auVar27._8_4_ = fVar21 * fVar21 + fVar15 * fVar15 + fVar25 * fVar25;
    auVar27._12_4_ = fVar22 * fVar22 + fVar17 * fVar17 + fVar26 * fVar26;
    local_b0 = -(uint)(auVar27._0_4_ <= 0.0);
    uStack_ac = -(uint)(auVar27._4_4_ <= 0.0);
    uStack_a8 = -(uint)(auVar27._8_4_ <= 0.0);
    uStack_a4 = -(uint)(auVar27._12_4_ <= 0.0);
    auVar27 = rsqrtps(auVar27,auVar27);
    fVar32 = (float)(~local_b0 & auVar27._0_4_);
    fVar33 = (float)(~uStack_ac & auVar27._4_4_);
    fVar34 = (float)(~uStack_a8 & auVar27._8_4_);
    fVar35 = (float)(~uStack_a4 & auVar27._12_4_);
    local_90 = fVar11 * fVar32 * fVar28 + *local_ec;
    fStack_8c = fVar13 * fVar33 * fVar29 + local_ec[1];
    fStack_88 = fVar15 * fVar34 * fVar30 + local_ec[2];
    fStack_84 = fVar17 * fVar35 * fVar31 + local_ec[3];
    local_80 = fVar19 * fVar32 * fVar28 + local_ec[4];
    fStack_7c = fVar20 * fVar33 * fVar29 + local_ec[5];
    fStack_78 = fVar21 * fVar34 * fVar30 + local_ec[6];
    fStack_74 = fVar22 * fVar35 * fVar31 + local_ec[7];
    local_70 = fVar23 * fVar32 * fVar28 + local_ec[8];
    fStack_6c = fVar24 * fVar33 * fVar29 + local_ec[9];
    fStack_68 = fVar25 * fVar34 * fVar30 + local_ec[10];
    fStack_64 = fVar26 * fVar35 * fVar31 + local_ec[0xb];
    if (param_3 < 2) {
      iVar6 = param_6 * 0x10;
      local_c0 = *(undefined4 *)(&DAT_104639f0 + iVar6);
      uStack_bc = *(undefined4 *)(&UNK_104639f4 + iVar6);
      uStack_b8 = *(undefined4 *)(&UNK_104639f8 + iVar6);
      uStack_b4 = *(undefined4 *)(&UNK_104639fc + iVar6);
    }
    else {
      local_c0 = 0xffffffff;
      uStack_bc = 0xffffffff;
      uStack_b8 = 0xffffffff;
      uStack_b4 = 0xffffffff;
    }
    uVar7 = FUN_102527b0(local_e0,&local_90,*(undefined4 *)(param_1 + 0xd4),&local_60,
                         *(undefined4 *)(param_1 + 0x38),local_f0,&local_c0,fVar1 * fVar1);
    uVar12 = ~local_b0 & -(uint)(local_60 < 1.0);
    uVar14 = ~uStack_ac & -(uint)(fStack_5c < 1.0);
    uVar16 = ~uStack_a8 & -(uint)(fStack_58 < 1.0);
    uVar18 = ~uStack_a4 & -(uint)(fStack_54 < 1.0);
    auVar2._4_4_ = uVar14;
    auVar2._0_4_ = uVar12;
    auVar2._8_4_ = uVar16;
    auVar2._12_4_ = uVar18;
    iVar6 = movmskps(uVar7,auVar2);
    puVar8 = (uint *)0x0;
    if (iVar6 != 0) {
      local_f5 = 1;
      *local_d8 = ~uVar12 & *local_d8;
      local_d8[1] = ~uVar14 & local_d8[1];
      local_d8[2] = ~uVar16 & local_d8[2];
      local_d8[3] = ~uVar18 & local_d8[3];
      puVar8 = local_d8;
    }
    local_ec = local_ec + uVar4 * 0xc;
    local_e0 = local_e0 + uVar3 * 0xc;
    local_c8 = local_c8 + uVar10 * 4;
    local_d8 = local_d8 + uVar9 * 4;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return CONCAT31((int3)((uint)puVar8 >> 8),local_f5);
}



undefined4 __thiscall
FUN_102535f0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float fVar14;
  float fVar15;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  float fVar23;
  uint uVar24;
  float fVar25;
  uint uVar26;
  float fVar27;
  uint uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 local_1c5;
  int local_1c0;
  float *local_1b8;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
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
  uint local_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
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
  
  uVar3 = *(uint *)(param_4 + 0x18bc) / 0xc;
  pfVar10 = (float *)(*(int *)(param_4 + 0x17bc) + uVar3 * param_2 * 0x30);
  uVar4 = *(uint *)(param_4 + 0x18b4) / 0xc;
  local_b0 = *(float *)(param_1 + 0x3c);
  uVar5 = *(uint *)(param_4 + 0x18c0) >> 2;
  pfVar9 = (float *)(*(int *)(param_4 + 0x17b4) + uVar4 * param_2 * 0x30);
  local_f0 = *(float *)(param_1 + 0x40);
  local_1b8 = (float *)(*(int *)(param_4 + 0x17c0) + uVar5 * param_2 * 0x10);
  if ((*(float *)(param_1 + 0x3c) == 0.0) && (*(float *)(param_1 + 0x40) == 0.0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  local_100 = *(float *)(param_1 + 0x44);
  iVar6 = *(int *)(param_1 + 0x38);
  local_1c5 = 0;
  piVar8 = (int *)(*(int *)(param_4 + 0x1774) + 0x1764 + iVar6 * 4);
  if (*(int *)(param_4 + 0x1774) == 0) {
    piVar8 = (int *)(param_4 + 0x1764 + iVar6 * 4);
  }
  local_1c0 = 0;
  fStack_fc = local_100;
  fStack_f8 = local_100;
  fStack_f4 = local_100;
  fStack_ec = local_f0;
  fStack_e8 = local_f0;
  fStack_e4 = local_f0;
  fStack_ac = local_b0;
  fStack_a8 = local_b0;
  fStack_a4 = local_b0;
  if (((iVar6 == 1) || (iVar6 == 3)) || (iVar6 == 2)) {
    if (*piVar8 == 0) {
      iVar6 = FUN_102499a0(0x1f10);
      *piVar8 = iVar6;
      *(undefined4 *)(iVar6 + 0x1ec0) = 0;
      *(undefined4 *)(*piVar8 + 0x1ec8) = 0xbf800000;
    }
    local_1c0 = *piVar8;
    if (*(float *)(param_4 + 0x24) != *(float *)(local_1c0 + 0x1ec8)) {
      FUN_10252390(param_4,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0xd4),
                   param_1 + 0x2c,*(undefined4 *)(param_1 + 0x48));
      *(undefined4 *)(local_1c0 + 0x1ec8) = *(undefined4 *)(param_4 + 0x24);
    }
  }
  fVar1 = *(float *)(param_1 + 0x4c);
  do {
    fVar17 = *local_1b8 * local_100;
    fVar18 = local_1b8[1] * fStack_fc;
    fVar19 = local_1b8[2] * fStack_f8;
    fVar20 = local_1b8[3] * fStack_f4;
    fVar21 = *pfVar9 - *pfVar10;
    fVar23 = pfVar9[1] - pfVar10[1];
    fVar25 = pfVar9[2] - pfVar10[2];
    fVar27 = pfVar9[3] - pfVar10[3];
    fVar29 = pfVar9[4] - pfVar10[4];
    fVar30 = pfVar9[5] - pfVar10[5];
    fVar31 = pfVar9[6] - pfVar10[6];
    fVar32 = pfVar9[7] - pfVar10[7];
    fVar33 = pfVar9[8] - pfVar10[8];
    fVar34 = pfVar9[9] - pfVar10[9];
    fVar35 = pfVar9[10] - pfVar10[10];
    fVar36 = pfVar9[0xb] - pfVar10[0xb];
    auVar12._0_4_ = fVar29 * fVar29 + fVar21 * fVar21 + fVar33 * fVar33;
    auVar12._4_4_ = fVar30 * fVar30 + fVar23 * fVar23 + fVar34 * fVar34;
    auVar12._8_4_ = fVar31 * fVar31 + fVar25 * fVar25 + fVar35 * fVar35;
    auVar12._12_4_ = fVar32 * fVar32 + fVar27 * fVar27 + fVar36 * fVar36;
    auVar13 = rsqrtps(auVar12,auVar12);
    local_a0 = -(uint)(auVar12._0_4_ <= 0.0);
    uStack_9c = -(uint)(auVar12._4_4_ <= 0.0);
    uStack_98 = -(uint)(auVar12._8_4_ <= 0.0);
    uStack_94 = -(uint)(auVar12._12_4_ <= 0.0);
    local_110 = (float)(~local_a0 & auVar13._0_4_);
    fStack_10c = (float)(~uStack_9c & auVar13._4_4_);
    fStack_108 = (float)(~uStack_98 & auVar13._8_4_);
    fStack_104 = (float)(~uStack_94 & auVar13._12_4_);
    local_130 = fVar21 * local_110;
    fStack_12c = fVar23 * fStack_10c;
    fStack_128 = fVar25 * fStack_108;
    fStack_124 = fVar27 * fStack_104;
    local_120 = fVar29 * local_110;
    fStack_11c = fVar30 * fStack_10c;
    fStack_118 = fVar31 * fStack_108;
    fStack_114 = fVar32 * fStack_104;
    local_40 = local_130 * fVar17 + *pfVar9;
    fStack_3c = fStack_12c * fVar18 + pfVar9[1];
    fStack_38 = fStack_128 * fVar19 + pfVar9[2];
    fStack_34 = fStack_124 * fVar20 + pfVar9[3];
    local_110 = fVar33 * local_110;
    fStack_10c = fVar34 * fStack_10c;
    fStack_108 = fVar35 * fStack_108;
    fStack_104 = fVar36 * fStack_104;
    local_30 = local_120 * fVar17 + pfVar9[4];
    fStack_2c = fStack_11c * fVar18 + pfVar9[5];
    fStack_28 = fStack_118 * fVar19 + pfVar9[6];
    fStack_24 = fStack_114 * fVar20 + pfVar9[7];
    local_20 = local_110 * fVar17 + pfVar9[8];
    fStack_1c = fStack_10c * fVar18 + pfVar9[9];
    fStack_18 = fStack_108 * fVar19 + pfVar9[10];
    fStack_14 = fStack_104 * fVar20 + pfVar9[0xb];
    if (param_3 < 2) {
      iVar6 = param_6 * 0x10;
      local_140 = *(undefined4 *)(&DAT_104639f0 + iVar6);
      uStack_13c = *(undefined4 *)(&UNK_104639f4 + iVar6);
      uStack_138 = *(undefined4 *)(&UNK_104639f8 + iVar6);
      uStack_134 = *(undefined4 *)(&UNK_104639fc + iVar6);
    }
    else {
      local_140 = 0xffffffff;
      uStack_13c = 0xffffffff;
      uStack_138 = 0xffffffff;
      uStack_134 = 0xffffffff;
    }
    uVar7 = FUN_102527b0(pfVar10,&local_40,*(undefined4 *)(param_1 + 0xd4),&local_90,
                         *(undefined4 *)(param_1 + 0x38),local_1c0,&local_140,fVar1 * fVar1);
    uVar22 = ~local_a0 & -(uint)(local_90 < 1.0);
    uVar24 = ~uStack_9c & -(uint)(fStack_8c < 1.0);
    uVar26 = ~uStack_98 & -(uint)(fStack_88 < 1.0);
    uVar28 = ~uStack_94 & -(uint)(fStack_84 < 1.0);
    auVar13._4_4_ = uVar24;
    auVar13._0_4_ = uVar22;
    auVar13._8_4_ = uVar26;
    auVar13._12_4_ = uVar28;
    iVar6 = movmskps(uVar7,auVar13);
    if (iVar6 != 0) {
      local_1a0 = *pfVar10 + local_90 * fVar21;
      fStack_19c = pfVar10[1] + fStack_8c * fVar23;
      fStack_198 = pfVar10[2] + fStack_88 * fVar25;
      fStack_194 = pfVar10[3] + fStack_84 * fVar27;
      local_190 = fVar29 * local_90 + pfVar10[4];
      fStack_18c = fVar30 * fStack_8c + pfVar10[5];
      fStack_188 = fVar31 * fStack_88 + pfVar10[6];
      fStack_184 = fVar32 * fStack_84 + pfVar10[7];
      fVar17 = pfVar10[8] + fVar33 * local_90;
      fVar18 = pfVar10[9] + fVar34 * fStack_8c;
      fVar19 = pfVar10[10] + fVar35 * fStack_88;
      fVar20 = pfVar10[0xb] + fVar36 * fStack_84;
      local_1c5 = 1;
      if (bVar2) {
        fVar11 = local_70 * local_130 + local_60 * local_120 + local_50 * local_110;
        fVar14 = fStack_6c * fStack_12c + fStack_5c * fStack_11c + fStack_4c * fStack_10c;
        fVar15 = fStack_68 * fStack_128 + fStack_58 * fStack_118 + fStack_48 * fStack_108;
        fVar16 = fStack_64 * fStack_124 + fStack_54 * fStack_114 + fStack_44 * fStack_104;
        fVar11 = fVar11 + fVar11;
        fVar14 = fVar14 + fVar14;
        fVar15 = fVar15 + fVar15;
        fVar16 = fVar16 + fVar16;
        local_d0 = (local_120 - local_60 * fVar11) * local_b0;
        fStack_cc = (fStack_11c - fStack_5c * fVar14) * fStack_ac;
        fStack_c8 = (fStack_118 - fStack_58 * fVar15) * fStack_a8;
        fStack_c4 = (fStack_114 - fStack_54 * fVar16) * fStack_a4;
        local_e0 = (local_130 - local_70 * fVar11) * local_b0;
        fStack_dc = (fStack_12c - fStack_6c * fVar14) * fStack_ac;
        fStack_d8 = (fStack_128 - fStack_68 * fVar15) * fStack_a8;
        fStack_d4 = (fStack_124 - fStack_64 * fVar16) * fStack_a4;
        local_c0 = (local_110 - local_50 * fVar11) * local_b0;
        fStack_bc = (fStack_10c - fStack_4c * fVar14) * fStack_ac;
        fStack_b8 = (fStack_108 - fStack_48 * fVar15) * fStack_a8;
        fStack_b4 = (fStack_104 - fStack_44 * fVar16) * fStack_a4;
        fVar11 = local_70 * fVar21 + local_60 * fVar29 + local_50 * fVar33;
        fVar14 = fStack_6c * fVar23 + fStack_5c * fVar30 + fStack_4c * fVar34;
        fVar15 = fStack_68 * fVar25 + fStack_58 * fVar31 + fStack_48 * fVar35;
        fVar16 = fStack_64 * fVar27 + fStack_54 * fVar32 + fStack_44 * fVar36;
        fVar21 = (fVar21 - fVar11 * local_70) * local_f0;
        fVar23 = (fVar23 - fVar14 * fStack_6c) * fStack_ec;
        fVar25 = (fVar25 - fVar15 * fStack_68) * fStack_e8;
        fVar27 = (fVar27 - fVar16 * fStack_64) * fStack_e4;
        fVar29 = (fVar29 - local_60 * fVar11) * local_f0;
        fVar30 = (fVar30 - fStack_5c * fVar14) * fStack_ec;
        fVar31 = (fVar31 - fStack_58 * fVar15) * fStack_e8;
        fVar32 = (fVar32 - fStack_54 * fVar16) * fStack_e4;
        fVar33 = (fVar33 - local_50 * fVar11) * local_f0;
        fVar34 = (fVar34 - fStack_4c * fVar14) * fStack_ec;
        fVar35 = (fVar35 - fStack_48 * fVar15) * fStack_e8;
        fVar36 = (fVar36 - fStack_44 * fVar16) * fStack_e4;
        local_1a0 = fVar21 * local_80 + local_80 * local_e0 + local_1a0;
        fStack_19c = fVar23 * fStack_7c + fStack_7c * fStack_dc + fStack_19c;
        fStack_198 = fVar25 * fStack_78 + fStack_78 * fStack_d8 + fStack_198;
        fStack_194 = fVar27 * fStack_74 + fStack_74 * fStack_d4 + fStack_194;
        fVar17 = fVar33 * local_80 + local_c0 * local_80 + fVar17;
        fVar18 = fVar34 * fStack_7c + fStack_bc * fStack_7c + fVar18;
        fVar19 = fVar35 * fStack_78 + fStack_b8 * fStack_78 + fVar19;
        fVar20 = fVar36 * fStack_74 + fStack_b4 * fStack_74 + fVar20;
        local_190 = fVar29 * local_80 + local_d0 * local_80 + local_190;
        fStack_18c = fVar30 * fStack_7c + fStack_cc * fStack_7c + fStack_18c;
        fStack_188 = fVar31 * fStack_78 + fStack_c8 * fStack_78 + fStack_188;
        fStack_184 = fVar32 * fStack_74 + fStack_c4 * fStack_74 + fStack_184;
        *pfVar10 = (float)(~uVar22 & (uint)*pfVar10 |
                          (uint)(local_1a0 - (fVar21 + local_e0)) & uVar22);
        pfVar10[1] = (float)(~uVar24 & (uint)pfVar10[1] |
                            (uint)(fStack_19c - (fVar23 + fStack_dc)) & uVar24);
        pfVar10[2] = (float)(~uVar26 & (uint)pfVar10[2] |
                            (uint)(fStack_198 - (fVar25 + fStack_d8)) & uVar26);
        pfVar10[3] = (float)(~uVar28 & (uint)pfVar10[3] |
                            (uint)(fStack_194 - (fVar27 + fStack_d4)) & uVar28);
        pfVar10[4] = (float)((uint)(local_190 - (fVar29 + local_d0)) & uVar22 |
                            ~uVar22 & (uint)pfVar10[4]);
        pfVar10[5] = (float)((uint)(fStack_18c - (fVar30 + fStack_cc)) & uVar24 |
                            ~uVar24 & (uint)pfVar10[5]);
        pfVar10[6] = (float)((uint)(fStack_188 - (fVar31 + fStack_c8)) & uVar26 |
                            ~uVar26 & (uint)pfVar10[6]);
        pfVar10[7] = (float)((uint)(fStack_184 - (fVar32 + fStack_c4)) & uVar28 |
                            ~uVar28 & (uint)pfVar10[7]);
        pfVar10[8] = (float)((uint)(fVar17 - (fVar33 + local_c0)) & uVar22 |
                            ~uVar22 & (uint)pfVar10[8]);
        pfVar10[9] = (float)((uint)(fVar18 - (fVar34 + fStack_bc)) & uVar24 |
                            ~uVar24 & (uint)pfVar10[9]);
        pfVar10[10] = (float)((uint)(fVar19 - (fVar35 + fStack_b8)) & uVar26 |
                             ~uVar26 & (uint)pfVar10[10]);
        pfVar10[0xb] = (float)((uint)(fVar20 - (fVar36 + fStack_b4)) & uVar28 |
                              ~uVar28 & (uint)pfVar10[0xb]);
      }
      *pfVar9 = (float)(~uVar22 & (uint)*pfVar9 | (uint)local_1a0 & uVar22);
      pfVar9[1] = (float)(~uVar24 & (uint)pfVar9[1] | (uint)fStack_19c & uVar24);
      pfVar9[2] = (float)(~uVar26 & (uint)pfVar9[2] | (uint)fStack_198 & uVar26);
      pfVar9[3] = (float)(~uVar28 & (uint)pfVar9[3] | (uint)fStack_194 & uVar28);
      pfVar9[4] = (float)((uint)local_190 & uVar22 | ~uVar22 & (uint)pfVar9[4]);
      pfVar9[5] = (float)((uint)fStack_18c & uVar24 | ~uVar24 & (uint)pfVar9[5]);
      pfVar9[6] = (float)((uint)fStack_188 & uVar26 | ~uVar26 & (uint)pfVar9[6]);
      pfVar9[7] = (float)((uint)fStack_184 & uVar28 | ~uVar28 & (uint)pfVar9[7]);
      pfVar9[8] = (float)((uint)fVar17 & uVar22 | ~uVar22 & (uint)pfVar9[8]);
      pfVar9[9] = (float)((uint)fVar18 & uVar24 | ~uVar24 & (uint)pfVar9[9]);
      pfVar9[10] = (float)((uint)fVar19 & uVar26 | ~uVar26 & (uint)pfVar9[10]);
      pfVar9[0xb] = (float)((uint)fVar20 & uVar28 | ~uVar28 & (uint)pfVar9[0xb]);
    }
    pfVar10 = pfVar10 + uVar3 * 0xc;
    local_1b8 = local_1b8 + uVar5 * 4;
    pfVar9 = pfVar9 + uVar4 * 0xc;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return CONCAT31((int3)((uint)iVar6 >> 8),local_1c5);
}



undefined4 __thiscall FUN_10253bd0(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 extraout_EDX;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  uint uVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 local_e1;
  int local_dc;
  uint *local_d4;
  float *local_cc;
  undefined4 local_c4;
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
  
  uVar2 = *(uint *)(param_4 + 0x18bc) / 0xc;
  pfVar8 = (float *)(*(int *)(param_4 + 0x17bc) + uVar2 * param_2 * 0x30);
  uVar3 = *(uint *)(param_4 + 0x18b4) / 0xc;
  uVar4 = *(uint *)(param_4 + 0x18c0) >> 2;
  fVar1 = *(float *)(param_1 + 0x44);
  pfVar9 = (float *)(*(int *)(param_4 + 0x17b4) + uVar3 * param_2 * 0x30);
  local_cc = (float *)(*(int *)(param_4 + 0x17c0) + uVar4 * param_2 * 0x10);
  uVar5 = *(uint *)(param_4 + 0x18b8) >> 2;
  local_d4 = (uint *)(*(int *)(param_4 + 0x17b8) + uVar5 * param_2 * 0x10);
  local_e1 = 0;
  local_c4 = 0x200400b;
  if (*(char *)(param_1 + 0xd8) != '\0') {
    local_c4 = 0x400b;
  }
  iVar6 = *(int *)(param_1 + 0x38);
  piVar7 = (int *)(*(int *)(param_4 + 0x1774) + 0x1764 + iVar6 * 4);
  if (*(int *)(param_4 + 0x1774) == 0) {
    piVar7 = (int *)(param_4 + 0x1764 + iVar6 * 4);
  }
  local_dc = 0;
  if (((iVar6 == 1) || (iVar6 == 3)) || (iVar6 == 2)) {
    if (*piVar7 == 0) {
      iVar6 = FUN_102499a0(0x1f10);
      *piVar7 = iVar6;
      *(undefined4 *)(iVar6 + 0x1ec0) = 0;
      *(undefined4 *)(*piVar7 + 0x1ec8) = 0xbf800000;
    }
    local_dc = *piVar7;
    if (*(float *)(param_4 + 0x24) != *(float *)(local_dc + 0x1ec8)) {
      FUN_10252390(param_4,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0xd4),
                   param_1 + 0x2c,*(undefined4 *)(param_1 + 0x48));
      *(undefined4 *)(local_dc + 0x1ec8) = *(undefined4 *)(param_4 + 0x24);
    }
  }
  do {
    fVar28 = *local_cc * fVar1;
    fVar29 = local_cc[1] * fVar1;
    fVar30 = local_cc[2] * fVar1;
    fVar31 = local_cc[3] * fVar1;
    fVar10 = *pfVar9 - *pfVar8;
    fVar12 = pfVar9[1] - pfVar8[1];
    fVar14 = pfVar9[2] - pfVar8[2];
    fVar16 = pfVar9[3] - pfVar8[3];
    fVar18 = pfVar9[4] - pfVar8[4];
    fVar19 = pfVar9[5] - pfVar8[5];
    fVar20 = pfVar9[6] - pfVar8[6];
    fVar21 = pfVar9[7] - pfVar8[7];
    fVar22 = pfVar9[8] - pfVar8[8];
    fVar23 = pfVar9[9] - pfVar8[9];
    fVar24 = pfVar9[10] - pfVar8[10];
    fVar25 = pfVar9[0xb] - pfVar8[0xb];
    auVar26._0_4_ = fVar18 * fVar18 + fVar10 * fVar10 + fVar22 * fVar22;
    auVar26._4_4_ = fVar19 * fVar19 + fVar12 * fVar12 + fVar23 * fVar23;
    auVar26._8_4_ = fVar20 * fVar20 + fVar14 * fVar14 + fVar24 * fVar24;
    auVar26._12_4_ = fVar21 * fVar21 + fVar16 * fVar16 + fVar25 * fVar25;
    auVar27 = rsqrtps(auVar26,auVar26);
    fVar32 = (float)(~-(uint)(auVar26._0_4_ <= 0.0) & auVar27._0_4_);
    fVar33 = (float)(~-(uint)(auVar26._4_4_ <= 0.0) & auVar27._4_4_);
    fVar34 = (float)(~-(uint)(auVar26._8_4_ <= 0.0) & auVar27._8_4_);
    fVar35 = (float)(~-(uint)(auVar26._12_4_ <= 0.0) & auVar27._12_4_);
    local_90 = fVar10 * fVar32 * fVar28 + *pfVar9;
    fStack_8c = fVar12 * fVar33 * fVar29 + pfVar9[1];
    fStack_88 = fVar14 * fVar34 * fVar30 + pfVar9[2];
    fStack_84 = fVar16 * fVar35 * fVar31 + pfVar9[3];
    local_80 = fVar18 * fVar32 * fVar28 + pfVar9[4];
    fStack_7c = fVar19 * fVar33 * fVar29 + pfVar9[5];
    fStack_78 = fVar20 * fVar34 * fVar30 + pfVar9[6];
    fStack_74 = fVar21 * fVar35 * fVar31 + pfVar9[7];
    local_70 = fVar22 * fVar32 * fVar28 + pfVar9[8];
    fStack_6c = fVar23 * fVar33 * fVar29 + pfVar9[9];
    fStack_68 = fVar24 * fVar34 * fVar30 + pfVar9[10];
    fStack_64 = fVar25 * fVar35 * fVar31 + pfVar9[0xb];
    FUN_10252ec0(&local_90,*(undefined4 *)(param_1 + 0xd4),local_c4,local_dc);
    uVar11 = ~-(uint)(auVar26._0_4_ <= 0.0) & -(uint)(local_60 < 1.0);
    uVar13 = ~-(uint)(auVar26._4_4_ <= 0.0) & -(uint)(fStack_5c < 1.0);
    uVar15 = ~-(uint)(auVar26._8_4_ <= 0.0) & -(uint)(fStack_58 < 1.0);
    uVar17 = ~-(uint)(auVar26._12_4_ <= 0.0) & -(uint)(fStack_54 < 1.0);
    auVar27._4_4_ = uVar13;
    auVar27._0_4_ = uVar11;
    auVar27._8_4_ = uVar15;
    auVar27._12_4_ = uVar17;
    iVar6 = movmskps(extraout_EDX,auVar27);
    if (iVar6 != 0) {
      local_e1 = 1;
      *local_d4 = ~uVar11 & *local_d4;
      local_d4[1] = ~uVar13 & local_d4[1];
      local_d4[2] = ~uVar15 & local_d4[2];
      local_d4[3] = ~uVar17 & local_d4[3];
    }
    pfVar8 = pfVar8 + uVar2 * 0xc;
    local_cc = local_cc + uVar4 * 4;
    local_d4 = local_d4 + uVar5 * 4;
    pfVar9 = pfVar9 + uVar3 * 0xc;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return CONCAT31((int3)(uVar4 * 0x10 >> 8),local_e1);
}



undefined4 __thiscall FUN_10253ed0(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 extraout_EDX;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  uint uVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 local_1b2;
  int local_1ac;
  float *local_1a4;
  undefined4 local_19c;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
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
  
  uVar5 = *(uint *)(param_4 + 0x18bc) / 0xc;
  pfVar10 = (float *)(*(int *)(param_4 + 0x17bc) + uVar5 * param_2 * 0x30);
  uVar6 = *(uint *)(param_4 + 0x18b4) / 0xc;
  fVar1 = *(float *)(param_1 + 0x3c);
  uVar7 = *(uint *)(param_4 + 0x18c0) >> 2;
  pfVar11 = (float *)(*(int *)(param_4 + 0x17b4) + uVar6 * param_2 * 0x30);
  fVar2 = *(float *)(param_1 + 0x40);
  local_1a4 = (float *)(*(int *)(param_4 + 0x17c0) + uVar7 * param_2 * 0x10);
  if ((*(float *)(param_1 + 0x3c) == 0.0) && (*(float *)(param_1 + 0x40) == 0.0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  fVar3 = *(float *)(param_1 + 0x44);
  local_1b2 = 0;
  local_19c = 0x200400b;
  if (*(char *)(param_1 + 0xd8) != '\0') {
    local_19c = 0x400b;
  }
  iVar8 = *(int *)(param_1 + 0x38);
  piVar9 = (int *)(*(int *)(param_4 + 0x1774) + 0x1764 + iVar8 * 4);
  if (*(int *)(param_4 + 0x1774) == 0) {
    piVar9 = (int *)(param_4 + 0x1764 + iVar8 * 4);
  }
  local_1ac = 0;
  if (((iVar8 == 1) || (iVar8 == 3)) || (iVar8 == 2)) {
    if (*piVar9 == 0) {
      iVar8 = FUN_102499a0(0x1f10);
      *piVar9 = iVar8;
      *(undefined4 *)(iVar8 + 0x1ec0) = 0;
      *(undefined4 *)(*piVar9 + 0x1ec8) = 0xbf800000;
    }
    local_1ac = *piVar9;
    if (*(float *)(param_4 + 0x24) != *(float *)(local_1ac + 0x1ec8)) {
      FUN_10252390(param_4,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0xd4),
                   param_1 + 0x2c,*(undefined4 *)(param_1 + 0x48));
      *(undefined4 *)(local_1ac + 0x1ec8) = *(undefined4 *)(param_4 + 0x24);
    }
  }
  do {
    fVar42 = *local_1a4 * fVar3;
    fVar43 = local_1a4[1] * fVar3;
    fVar44 = local_1a4[2] * fVar3;
    fVar45 = local_1a4[3] * fVar3;
    fVar22 = *pfVar11 - *pfVar10;
    fVar25 = pfVar11[1] - pfVar10[1];
    fVar28 = pfVar11[2] - pfVar10[2];
    fVar31 = pfVar11[3] - pfVar10[3];
    fVar34 = pfVar11[4] - pfVar10[4];
    fVar35 = pfVar11[5] - pfVar10[5];
    fVar36 = pfVar11[6] - pfVar10[6];
    fVar37 = pfVar11[7] - pfVar10[7];
    fVar38 = pfVar11[8] - pfVar10[8];
    fVar39 = pfVar11[9] - pfVar10[9];
    fVar40 = pfVar11[10] - pfVar10[10];
    fVar41 = pfVar11[0xb] - pfVar10[0xb];
    auVar14._0_4_ = fVar34 * fVar34 + fVar22 * fVar22 + fVar38 * fVar38;
    auVar14._4_4_ = fVar35 * fVar35 + fVar25 * fVar25 + fVar39 * fVar39;
    auVar14._8_4_ = fVar36 * fVar36 + fVar28 * fVar28 + fVar40 * fVar40;
    auVar14._12_4_ = fVar37 * fVar37 + fVar31 * fVar31 + fVar41 * fVar41;
    auVar15 = rsqrtps(auVar14,auVar14);
    fVar46 = (float)(~-(uint)(auVar14._0_4_ <= 0.0) & auVar15._0_4_);
    fVar48 = (float)(~-(uint)(auVar14._4_4_ <= 0.0) & auVar15._4_4_);
    fVar50 = (float)(~-(uint)(auVar14._8_4_ <= 0.0) & auVar15._8_4_);
    fVar52 = (float)(~-(uint)(auVar14._12_4_ <= 0.0) & auVar15._12_4_);
    fVar12 = fVar22 * fVar46;
    fVar16 = fVar25 * fVar48;
    fVar18 = fVar28 * fVar50;
    fVar20 = fVar31 * fVar52;
    fVar23 = fVar34 * fVar46;
    fVar26 = fVar35 * fVar48;
    fVar29 = fVar36 * fVar50;
    fVar32 = fVar37 * fVar52;
    local_40 = fVar12 * fVar42 + *pfVar11;
    fStack_3c = fVar16 * fVar43 + pfVar11[1];
    fStack_38 = fVar18 * fVar44 + pfVar11[2];
    fStack_34 = fVar20 * fVar45 + pfVar11[3];
    fVar46 = fVar38 * fVar46;
    fVar48 = fVar39 * fVar48;
    fVar50 = fVar40 * fVar50;
    fVar52 = fVar41 * fVar52;
    local_30 = fVar23 * fVar42 + pfVar11[4];
    fStack_2c = fVar26 * fVar43 + pfVar11[5];
    fStack_28 = fVar29 * fVar44 + pfVar11[6];
    fStack_24 = fVar32 * fVar45 + pfVar11[7];
    local_20 = fVar46 * fVar42 + pfVar11[8];
    fStack_1c = fVar48 * fVar43 + pfVar11[9];
    fStack_18 = fVar50 * fVar44 + pfVar11[10];
    fStack_14 = fVar52 * fVar45 + pfVar11[0xb];
    FUN_10252ec0(&local_40,*(undefined4 *)(param_1 + 0xd4),local_19c,local_1ac);
    uVar24 = ~-(uint)(auVar14._0_4_ <= 0.0) & -(uint)(local_90 < 1.0);
    uVar27 = ~-(uint)(auVar14._4_4_ <= 0.0) & -(uint)(fStack_8c < 1.0);
    uVar30 = ~-(uint)(auVar14._8_4_ <= 0.0) & -(uint)(fStack_88 < 1.0);
    uVar33 = ~-(uint)(auVar14._12_4_ <= 0.0) & -(uint)(fStack_84 < 1.0);
    auVar15._4_4_ = uVar27;
    auVar15._0_4_ = uVar24;
    auVar15._8_4_ = uVar30;
    auVar15._12_4_ = uVar33;
    iVar8 = movmskps(extraout_EDX,auVar15);
    if (iVar8 != 0) {
      local_180 = fVar34 * local_90 + pfVar10[4];
      fStack_17c = fVar35 * fStack_8c + pfVar10[5];
      fStack_178 = fVar36 * fStack_88 + pfVar10[6];
      fStack_174 = fVar37 * fStack_84 + pfVar10[7];
      fVar42 = *pfVar10 + local_90 * fVar22;
      fVar43 = pfVar10[1] + fStack_8c * fVar25;
      fVar44 = pfVar10[2] + fStack_88 * fVar28;
      fVar45 = pfVar10[3] + fStack_84 * fVar31;
      local_170 = fVar38 * local_90 + pfVar10[8];
      fStack_16c = fVar39 * fStack_8c + pfVar10[9];
      fStack_168 = fVar40 * fStack_88 + pfVar10[10];
      fStack_164 = fVar41 * fStack_84 + pfVar10[0xb];
      local_1b2 = 1;
      if (bVar4) {
        fVar13 = local_70 * fVar12 + local_60 * fVar23 + local_50 * fVar46;
        fVar17 = fStack_6c * fVar16 + fStack_5c * fVar26 + fStack_4c * fVar48;
        fVar19 = fStack_68 * fVar18 + fStack_58 * fVar29 + fStack_48 * fVar50;
        fVar21 = fStack_64 * fVar20 + fStack_54 * fVar32 + fStack_44 * fVar52;
        fVar13 = fVar13 + fVar13;
        fVar17 = fVar17 + fVar17;
        fVar19 = fVar19 + fVar19;
        fVar21 = fVar21 + fVar21;
        fVar47 = (fVar23 - local_60 * fVar13) * fVar1;
        fVar49 = (fVar26 - fStack_5c * fVar17) * fVar1;
        fVar51 = (fVar29 - fStack_58 * fVar19) * fVar1;
        fVar53 = (fVar32 - fStack_54 * fVar21) * fVar1;
        fVar54 = (fVar46 - local_50 * fVar13) * fVar1;
        fVar55 = (fVar48 - fStack_4c * fVar17) * fVar1;
        fVar50 = (fVar50 - fStack_48 * fVar19) * fVar1;
        fVar52 = (fVar52 - fStack_44 * fVar21) * fVar1;
        fVar12 = (fVar12 - local_70 * fVar13) * fVar1;
        fVar23 = (fVar16 - fStack_6c * fVar17) * fVar1;
        fVar26 = (fVar18 - fStack_68 * fVar19) * fVar1;
        fVar32 = (fVar20 - fStack_64 * fVar21) * fVar1;
        fVar16 = local_70 * fVar22 + local_60 * fVar34 + local_50 * fVar38;
        fVar20 = fStack_6c * fVar25 + fStack_5c * fVar35 + fStack_4c * fVar39;
        fVar29 = fStack_68 * fVar28 + fStack_58 * fVar36 + fStack_48 * fVar40;
        fVar46 = fStack_64 * fVar31 + fStack_54 * fVar37 + fStack_44 * fVar41;
        fVar18 = (fVar22 - fVar16 * local_70) * fVar2;
        fVar22 = (fVar25 - fVar20 * fStack_6c) * fVar2;
        fVar25 = (fVar28 - fVar29 * fStack_68) * fVar2;
        fVar28 = (fVar31 - fVar46 * fStack_64) * fVar2;
        fVar31 = (fVar34 - local_60 * fVar16) * fVar2;
        fVar34 = (fVar35 - fStack_5c * fVar20) * fVar2;
        fVar35 = (fVar36 - fStack_58 * fVar29) * fVar2;
        fVar48 = (fVar37 - fStack_54 * fVar46) * fVar2;
        fVar16 = (fVar38 - local_50 * fVar16) * fVar2;
        fVar20 = (fVar39 - fStack_4c * fVar20) * fVar2;
        fVar29 = (fVar40 - fStack_48 * fVar29) * fVar2;
        fVar46 = (fVar41 - fStack_44 * fVar46) * fVar2;
        fVar42 = fVar18 * local_80 + local_80 * fVar12 + fVar42;
        fVar43 = fVar22 * fStack_7c + fStack_7c * fVar23 + fVar43;
        fVar44 = fVar25 * fStack_78 + fStack_78 * fVar26 + fVar44;
        fVar45 = fVar28 * fStack_74 + fStack_74 * fVar32 + fVar45;
        local_180 = fVar31 * local_80 + fVar47 * local_80 + local_180;
        fStack_17c = fVar34 * fStack_7c + fVar49 * fStack_7c + fStack_17c;
        fStack_178 = fVar35 * fStack_78 + fVar51 * fStack_78 + fStack_178;
        fStack_174 = fVar48 * fStack_74 + fVar53 * fStack_74 + fStack_174;
        local_170 = fVar16 * local_80 + fVar54 * local_80 + local_170;
        fStack_16c = fVar20 * fStack_7c + fVar55 * fStack_7c + fStack_16c;
        fStack_168 = fVar29 * fStack_78 + fVar50 * fStack_78 + fStack_168;
        fStack_164 = fVar46 * fStack_74 + fVar52 * fStack_74 + fStack_164;
        *pfVar10 = (float)(~uVar24 & (uint)*pfVar10 | (uint)(fVar42 - (fVar18 + fVar12)) & uVar24);
        pfVar10[1] = (float)(~uVar27 & (uint)pfVar10[1] |
                            (uint)(fVar43 - (fVar22 + fVar23)) & uVar27);
        pfVar10[2] = (float)(~uVar30 & (uint)pfVar10[2] |
                            (uint)(fVar44 - (fVar25 + fVar26)) & uVar30);
        pfVar10[3] = (float)(~uVar33 & (uint)pfVar10[3] |
                            (uint)(fVar45 - (fVar28 + fVar32)) & uVar33);
        pfVar10[4] = (float)((uint)(local_180 - (fVar31 + fVar47)) & uVar24 |
                            ~uVar24 & (uint)pfVar10[4]);
        pfVar10[5] = (float)((uint)(fStack_17c - (fVar34 + fVar49)) & uVar27 |
                            ~uVar27 & (uint)pfVar10[5]);
        pfVar10[6] = (float)((uint)(fStack_178 - (fVar35 + fVar51)) & uVar30 |
                            ~uVar30 & (uint)pfVar10[6]);
        pfVar10[7] = (float)((uint)(fStack_174 - (fVar48 + fVar53)) & uVar33 |
                            ~uVar33 & (uint)pfVar10[7]);
        pfVar10[8] = (float)((uint)(local_170 - (fVar16 + fVar54)) & uVar24 |
                            ~uVar24 & (uint)pfVar10[8]);
        pfVar10[9] = (float)((uint)(fStack_16c - (fVar20 + fVar55)) & uVar27 |
                            ~uVar27 & (uint)pfVar10[9]);
        pfVar10[10] = (float)((uint)(fStack_168 - (fVar29 + fVar50)) & uVar30 |
                             ~uVar30 & (uint)pfVar10[10]);
        pfVar10[0xb] = (float)((uint)(fStack_164 - (fVar46 + fVar52)) & uVar33 |
                              ~uVar33 & (uint)pfVar10[0xb]);
      }
      *pfVar11 = (float)(~uVar24 & (uint)*pfVar11 | (uint)fVar42 & uVar24);
      pfVar11[1] = (float)(~uVar27 & (uint)pfVar11[1] | (uint)fVar43 & uVar27);
      pfVar11[2] = (float)(~uVar30 & (uint)pfVar11[2] | (uint)fVar44 & uVar30);
      pfVar11[3] = (float)(~uVar33 & (uint)pfVar11[3] | (uint)fVar45 & uVar33);
      pfVar11[4] = (float)((uint)local_180 & uVar24 | ~uVar24 & (uint)pfVar11[4]);
      pfVar11[5] = (float)((uint)fStack_17c & uVar27 | ~uVar27 & (uint)pfVar11[5]);
      pfVar11[6] = (float)((uint)fStack_178 & uVar30 | ~uVar30 & (uint)pfVar11[6]);
      pfVar11[7] = (float)((uint)fStack_174 & uVar33 | ~uVar33 & (uint)pfVar11[7]);
      pfVar11[8] = (float)((uint)local_170 & uVar24 | ~uVar24 & (uint)pfVar11[8]);
      pfVar11[9] = (float)((uint)fStack_16c & uVar27 | ~uVar27 & (uint)pfVar11[9]);
      pfVar11[10] = (float)((uint)fStack_168 & uVar30 | ~uVar30 & (uint)pfVar11[10]);
      pfVar11[0xb] = (float)((uint)fStack_164 & uVar33 | ~uVar33 & (uint)pfVar11[0xb]);
    }
    pfVar10 = pfVar10 + uVar5 * 0xc;
    local_1a4 = local_1a4 + uVar7 * 4;
    pfVar11 = pfVar11 + uVar6 * 0xc;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return CONCAT31((int3)(uVar7 * 0x10 >> 8),local_1b2);
}



void __fastcall FUN_10254480(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 3) {
    if (*(char *)(param_1 + 0x50) == '\0') {
      FUN_10253ed0();
      return;
    }
    FUN_10253bd0();
    return;
  }
  if (*(char *)(param_1 + 0x50) == '\0') {
    FUN_102535f0();
    return;
  }
  FUN_102532b0();
  return;
}



undefined4 * __thiscall FUN_102544b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x48);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_ConstrainDistance::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102544f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x54);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_ConstrainDistanceToPath::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10254530(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_PlanarConstraint::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10254570(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_WorldCollideConstraint::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102545b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0xdc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_WorldTraceConstraint::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



void __thiscall
FUN_102545f0(int param_1,float *param_2,undefined4 param_3,int param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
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
  
  fVar1 = *(float *)(param_1 + 0x2c) * param_5;
  fVar2 = *(float *)(param_1 + 0x30) * param_5;
  fVar3 = *(float *)(param_1 + 0x34) * param_5;
  fVar4 = *(float *)(param_1 + 0x38) * param_5;
  fVar5 = *(float *)(param_1 + 0x3c) * param_5;
  param_5 = param_5 * *(float *)(param_1 + 0x40);
  fVar7 = fVar1;
  fVar10 = fVar1;
  fVar13 = fVar1;
  fVar16 = fVar1;
  uVar6 = FUN_102c1dc0();
  if (0 < param_4) {
    do {
      FUN_102c1d90(uVar6);
      fVar8 = *param_2;
      fVar11 = param_2[1];
      fVar14 = param_2[2];
      fVar17 = param_2[3];
      *param_2 = (fVar4 - fVar1) * fVar7 + fVar1 + fVar8;
      param_2[1] = (fVar4 - fVar1) * fVar10 + fVar1 + fVar11;
      param_2[2] = (fVar4 - fVar1) * fVar13 + fVar1 + fVar14;
      param_2[3] = (fVar4 - fVar1) * fVar16 + fVar1 + fVar17;
      FUN_102c1d90(uVar6);
      fVar9 = param_2[4];
      fVar12 = param_2[5];
      fVar15 = param_2[6];
      fVar18 = param_2[7];
      param_2[4] = (fVar5 - fVar2) * fVar8 + fVar2 + fVar9;
      param_2[5] = (fVar5 - fVar2) * fVar11 + fVar2 + fVar12;
      param_2[6] = (fVar5 - fVar2) * fVar14 + fVar2 + fVar15;
      param_2[7] = (fVar5 - fVar2) * fVar17 + fVar2 + fVar18;
      FUN_102c1d90(uVar6);
      fVar7 = param_2[8];
      fVar10 = param_2[9];
      fVar13 = param_2[10];
      fVar16 = param_2[0xb];
      param_2[8] = (param_5 - fVar3) * fVar9 + fVar3 + fVar7;
      param_2[9] = (param_5 - fVar3) * fVar12 + fVar3 + fVar10;
      param_2[10] = (param_5 - fVar3) * fVar15 + fVar3 + fVar13;
      param_2[0xb] = (param_5 - fVar3) * fVar18 + fVar3 + fVar16;
      param_2 = param_2 + 0xc;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  FUN_102c1e10(uVar6);
  return;
}



float * __thiscall FUN_10254920(int param_1,float *param_2,int param_3,int param_4,float param_5)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  undefined1 auVar15 [16];
  float fVar18;
  undefined1 auVar19 [16];
  float fVar20;
  uint uVar21;
  float fVar22;
  uint uVar23;
  float fVar24;
  uint uVar25;
  float fVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float local_10c;
  float local_108;
  float local_104;
  undefined1 local_100 [16];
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
  
  pfVar4 = (float *)FUN_10250640(local_100,param_1 + 0x30,*(undefined1 *)(param_1 + 0x3c),0);
  fStack_e4 = *pfVar4;
  fStack_c4 = pfVar4[2];
  fStack_d4 = pfVar4[1];
  auVar30._0_4_ = fStack_c4 * fStack_c4;
  auVar30._4_4_ = fStack_c4 * fStack_c4;
  auVar30._8_4_ = fStack_c4 * fStack_c4;
  auVar30._12_4_ = fStack_c4 * fStack_c4;
  fVar6 = fStack_d4 * fStack_d4 + fStack_e4 * fStack_e4 + auVar30._0_4_;
  fVar7 = fStack_d4 * fStack_d4 + fStack_e4 * fStack_e4 + auVar30._4_4_;
  fVar8 = fStack_d4 * fStack_d4 + fStack_e4 * fStack_e4 + auVar30._8_4_;
  fVar11 = fStack_d4 * fStack_d4 + fStack_e4 * fStack_e4 + auVar30._12_4_;
  auVar31._4_4_ = fVar7;
  auVar31._0_4_ = fVar6;
  auVar31._8_4_ = fVar8;
  auVar31._12_4_ = fVar11;
  auVar31 = rsqrtps(auVar30,auVar31);
  fVar9 = auVar31._0_4_;
  fVar10 = auVar31._4_4_;
  fVar12 = auVar31._8_4_;
  fVar13 = auVar31._12_4_;
  local_d0 = (3.0 - fVar9 * fVar9 * fVar6) * fVar9 * 0.5;
  fStack_cc = (3.0 - fVar10 * fVar10 * fVar7) * fVar10 * 0.5;
  fStack_c8 = (3.0 - fVar12 * fVar12 * fVar8) * fVar12 * 0.5;
  fVar6 = (3.0 - fVar13 * fVar13 * fVar11) * fVar13 * 0.5;
  local_f0 = local_d0 * fStack_e4;
  fStack_ec = fStack_cc * fStack_e4;
  fStack_e8 = fStack_c8 * fStack_e4;
  fStack_e4 = fVar6 * fStack_e4;
  local_e0 = fStack_d4 * local_d0;
  fStack_dc = fStack_d4 * fStack_cc;
  fStack_d8 = fStack_d4 * fStack_c8;
  fStack_d4 = fStack_d4 * fVar6;
  local_d0 = fStack_c4 * local_d0;
  fStack_cc = fStack_c4 * fStack_cc;
  fStack_c8 = fStack_c4 * fStack_c8;
  fStack_c4 = fStack_c4 * fVar6;
  FUN_1024ae00(0,*(undefined4 *)(param_3 + 0x24),&local_10c);
  param_5 = *(float *)(param_1 + 0x2c) * param_5;
  auVar15._4_8_ = SUB168(ZEXT816(0),4);
  auVar15._0_4_ = param_5;
  auVar15._12_4_ = 0.0;
  pfVar4 = *(float **)(param_3 + 0x17b4);
  uVar1 = *(uint *)(param_3 + 0x18b4);
  pfVar5 = (float *)(uVar1 * -0x55555555);
  if (0 < param_4) {
    do {
      pfVar5 = param_2;
      fVar6 = *pfVar4 - local_10c;
      fVar8 = pfVar4[1] - local_10c;
      fVar9 = pfVar4[2] - local_10c;
      fVar12 = pfVar4[3] - local_10c;
      fVar20 = pfVar4[4] - local_108;
      fVar22 = pfVar4[5] - local_108;
      fVar24 = pfVar4[6] - local_108;
      fVar26 = pfVar4[7] - local_108;
      fVar28 = pfVar4[8] - local_104;
      fVar32 = pfVar4[9] - local_104;
      fVar34 = pfVar4[10] - local_104;
      fVar36 = pfVar4[0xb] - local_104;
      fVar38 = fVar6 * fVar6 + fVar20 * fVar20;
      fVar39 = fVar8 * fVar8 + fVar22 * fVar22;
      fVar40 = fVar9 * fVar9 + fVar24 * fVar24;
      fVar41 = fVar12 * fVar12 + fVar26 * fVar26;
      fVar7 = fVar28 * fVar28 + fVar38;
      fVar11 = fVar32 * fVar32 + fVar39;
      fVar10 = fVar34 * fVar34 + fVar40;
      fVar13 = fVar36 * fVar36 + fVar41;
      auVar2._4_4_ = fVar11;
      auVar2._0_4_ = fVar7;
      auVar2._8_4_ = fVar10;
      auVar2._12_4_ = fVar13;
      auVar31 = rsqrtps(auVar15,auVar2);
      fVar14 = auVar31._0_4_;
      fVar16 = auVar31._4_4_;
      fVar17 = auVar31._8_4_;
      fVar18 = auVar31._12_4_;
      fVar7 = (3.0 - fVar14 * fVar14 * fVar7) * fVar14 * 0.5;
      fVar11 = (3.0 - fVar16 * fVar16 * fVar11) * fVar16 * 0.5;
      fVar10 = (3.0 - fVar17 * fVar17 * fVar10) * fVar17 * 0.5;
      fVar13 = (3.0 - fVar18 * fVar18 * fVar13) * fVar18 * 0.5;
      fVar29 = fVar28 * fVar7;
      fVar33 = fVar32 * fVar11;
      fVar35 = fVar34 * fVar10;
      fVar37 = fVar36 * fVar13;
      fVar20 = fVar20 * fVar7;
      fVar22 = fVar22 * fVar11;
      fVar24 = fVar24 * fVar10;
      fVar26 = fVar26 * fVar13;
      fVar7 = fVar7 * fVar6;
      fVar11 = fVar11 * fVar8;
      fVar10 = fVar10 * fVar9;
      fVar13 = fVar13 * fVar12;
      fVar6 = fVar20 * local_e0 + fVar7 * local_f0 + fVar29 * local_d0;
      fVar8 = fVar22 * fStack_dc + fVar11 * fStack_ec + fVar33 * fStack_cc;
      fVar9 = fVar24 * fStack_d8 + fVar10 * fStack_e8 + fVar35 * fStack_c8;
      fVar12 = fVar26 * fStack_d4 + fVar13 * fStack_e4 + fVar37 * fStack_c4;
      fVar7 = fVar7 - fVar7 * fVar6;
      fVar11 = fVar11 - fVar11 * fVar8;
      fVar10 = fVar10 - fVar10 * fVar9;
      fVar13 = fVar13 - fVar13 * fVar12;
      fVar20 = fVar20 - fVar20 * fVar6;
      fVar22 = fVar22 - fVar22 * fVar8;
      fVar24 = fVar24 - fVar24 * fVar9;
      fVar26 = fVar26 - fVar26 * fVar12;
      fVar29 = fVar29 - fVar29 * fVar6;
      fVar33 = fVar33 - fVar33 * fVar8;
      fVar35 = fVar35 - fVar35 * fVar9;
      fVar37 = fVar37 - fVar37 * fVar12;
      auVar19._0_4_ = fVar28 * fVar28 + fVar38;
      auVar19._4_4_ = fVar32 * fVar32 + fVar39;
      auVar19._8_4_ = fVar34 * fVar34 + fVar40;
      auVar19._12_4_ = fVar36 * fVar36 + fVar41;
      fVar6 = fVar7 * fVar7 + fVar20 * fVar20 + fVar29 * fVar29;
      fVar8 = fVar11 * fVar11 + fVar22 * fVar22 + fVar33 * fVar33;
      fVar9 = fVar10 * fVar10 + fVar24 * fVar24 + fVar35 * fVar35;
      fVar12 = fVar13 * fVar13 + fVar26 * fVar26 + fVar37 * fVar37;
      auVar3._4_4_ = fVar8;
      auVar3._0_4_ = fVar6;
      auVar3._8_4_ = fVar9;
      auVar3._12_4_ = fVar12;
      auVar31 = rsqrtps(auVar19,auVar3);
      uVar21 = -(uint)(1.1920929e-07 < auVar19._0_4_ && 1.1920929e-07 < fVar6);
      uVar23 = -(uint)(1.1920929e-07 < auVar19._4_4_ && 1.1920929e-07 < fVar8);
      uVar25 = -(uint)(1.1920929e-07 < auVar19._8_4_ && 1.1920929e-07 < fVar9);
      uVar27 = -(uint)(1.1920929e-07 < auVar19._12_4_ && 1.1920929e-07 < fVar12);
      fVar14 = auVar31._0_4_;
      fVar16 = auVar31._4_4_;
      fVar17 = auVar31._8_4_;
      fVar18 = auVar31._12_4_;
      fVar6 = (3.0 - fVar14 * fVar14 * fVar6) * fVar14 * 0.5;
      fVar8 = (3.0 - fVar16 * fVar16 * fVar8) * fVar16 * 0.5;
      fVar9 = (3.0 - fVar17 * fVar17 * fVar9) * fVar17 * 0.5;
      fVar12 = (3.0 - fVar18 * fVar18 * fVar12) * fVar18 * 0.5;
      pfVar5[4] = pfVar5[4] +
                  (float)((uint)((fVar29 * fVar6 * local_f0 - local_d0 * fVar6 * fVar7) * param_5) &
                         uVar21);
      pfVar5[5] = pfVar5[5] +
                  (float)((uint)((fVar33 * fVar8 * fStack_ec - fStack_cc * fVar8 * fVar11) * param_5
                                ) & uVar23);
      pfVar5[6] = pfVar5[6] +
                  (float)((uint)((fVar35 * fVar9 * fStack_e8 - fStack_c8 * fVar9 * fVar10) * param_5
                                ) & uVar25);
      pfVar5[7] = pfVar5[7] +
                  (float)((uint)((fVar37 * fVar12 * fStack_e4 - fStack_c4 * fVar12 * fVar13) *
                                param_5) & uVar27);
      auVar15._0_4_ =
           (float)((uint)((local_e0 * fVar6 * fVar7 - fVar20 * fVar6 * local_f0) * param_5) & uVar21
                  );
      auVar15._4_4_ =
           (float)((uint)((fStack_dc * fVar8 * fVar11 - fVar22 * fVar8 * fStack_ec) * param_5) &
                  uVar23);
      auVar15._8_4_ =
           (float)((uint)((fStack_d8 * fVar9 * fVar10 - fVar24 * fVar9 * fStack_e8) * param_5) &
                  uVar25);
      auVar15._12_4_ =
           (float)((uint)((fStack_d4 * fVar12 * fVar13 - fVar26 * fVar12 * fStack_e4) * param_5) &
                  uVar27);
      pfVar4 = pfVar4 + (uVar1 / 0xc) * 0xc;
      param_4 = param_4 + -1;
      *pfVar5 = *pfVar5 + (float)((uint)((fVar20 * fVar6 * local_d0 - fVar29 * fVar6 * local_e0) *
                                        param_5) & uVar21);
      pfVar5[1] = pfVar5[1] +
                  (float)((uint)((fVar22 * fVar8 * fStack_cc - fVar33 * fVar8 * fStack_dc) * param_5
                                ) & uVar23);
      pfVar5[2] = pfVar5[2] +
                  (float)((uint)((fVar24 * fVar9 * fStack_c8 - fVar35 * fVar9 * fStack_d8) * param_5
                                ) & uVar25);
      pfVar5[3] = pfVar5[3] +
                  (float)((uint)((fVar26 * fVar12 * fStack_c4 - fVar37 * fVar12 * fStack_d4) *
                                param_5) & uVar27);
      pfVar5[8] = pfVar5[8] + auVar15._0_4_;
      pfVar5[9] = pfVar5[9] + auVar15._4_4_;
      pfVar5[10] = pfVar5[10] + auVar15._8_4_;
      pfVar5[0xb] = pfVar5[0xb] + auVar15._12_4_;
      param_2 = pfVar5 + 0xc;
    } while (param_4 != 0);
  }
  return pfVar5;
}



void __thiscall FUN_10254e60(int param_1,float *param_2,int param_3,int param_4,float param_5)

{
  uint uVar1;
  undefined4 uVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar10;
  float fVar11;
  undefined1 auVar9 [16];
  float fVar12;
  undefined1 auVar13 [16];
  int local_a4;
  float local_9c;
  float local_98;
  float local_94;
  undefined1 local_90 [8];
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
  
  uVar2 = FUN_10323720();
  local_50 = -0.0 - *(float *)(param_1 + 0x2c) * param_5;
  fStack_4c = local_50;
  fStack_48 = local_50;
  fStack_44 = local_50;
  FUN_1024ae00(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_3 + 0x24),&local_9c);
  pfVar3 = *(float **)(param_3 + 0x17b4);
  uVar1 = *(uint *)(param_3 + 0x18b4);
  local_80 = local_9c;
  fStack_7c = local_9c;
  fStack_78 = local_9c;
  fStack_74 = local_9c;
  local_70 = local_98;
  fStack_6c = local_98;
  fStack_68 = local_98;
  fStack_64 = local_98;
  local_60 = local_94;
  fStack_5c = local_94;
  fStack_58 = local_94;
  fStack_54 = local_94;
  if (0 < param_4) {
    local_a4 = param_4;
    do {
      local_40 = *pfVar3 - local_80;
      fStack_3c = pfVar3[1] - fStack_7c;
      fStack_38 = pfVar3[2] - fStack_78;
      fStack_34 = pfVar3[3] - fStack_74;
      local_30 = pfVar3[4] - local_70;
      fStack_2c = pfVar3[5] - fStack_6c;
      fStack_28 = pfVar3[6] - fStack_68;
      fStack_24 = pfVar3[7] - fStack_64;
      local_20 = pfVar3[8] - local_60;
      fStack_1c = pfVar3[9] - fStack_5c;
      fStack_18 = pfVar3[10] - fStack_58;
      fStack_14 = pfVar3[0xb] - fStack_54;
      auVar9._0_4_ = local_30 * local_30 + local_40 * local_40 + local_20 * local_20;
      auVar9._4_4_ = fStack_2c * fStack_2c + fStack_3c * fStack_3c + fStack_1c * fStack_1c;
      auVar9._8_4_ = fStack_28 * fStack_28 + fStack_38 * fStack_38 + fStack_18 * fStack_18;
      auVar9._12_4_ = fStack_24 * fStack_24 + fStack_34 * fStack_34 + fStack_14 * fStack_14;
      _local_90 = sqrtps(auVar9,auVar9);
      auVar13._0_8_ =
           CONCAT44(-(uint)(local_90._4_4_ == 0.0),-(uint)(local_90._0_4_ == 0.0)) &
           0x3400000034000000;
      auVar13._8_4_ = -(uint)(local_90._8_4_ == 0.0) & 0x34000000;
      auVar13._12_4_ = -(uint)(local_90._12_4_ == 0.0) & 0x34000000;
      auVar13 = auVar13 | _local_90;
      auVar9 = rcpps(_local_90,auVar13);
      fVar8 = auVar9._0_4_;
      fVar10 = auVar9._4_4_;
      fVar11 = auVar9._8_4_;
      fVar12 = auVar9._12_4_;
      fVar8 = ((fVar8 + fVar8) - fVar8 * fVar8 * auVar13._0_4_) * local_50;
      fVar10 = ((fVar10 + fVar10) - fVar10 * fVar10 * auVar13._4_4_) * fStack_4c;
      fVar11 = ((fVar11 + fVar11) - fVar11 * fVar11 * auVar13._8_4_) * fStack_48;
      fVar12 = ((fVar12 + fVar12) - fVar12 * fVar12 * auVar13._12_4_) * fStack_44;
      local_40 = local_40 * fVar8;
      fStack_3c = fStack_3c * fVar10;
      fStack_38 = fStack_38 * fVar11;
      fStack_34 = fStack_34 * fVar12;
      local_30 = local_30 * fVar8;
      fStack_2c = fStack_2c * fVar10;
      fStack_28 = fStack_28 * fVar11;
      fStack_24 = fStack_24 * fVar12;
      local_20 = local_20 * fVar8;
      fStack_1c = fStack_1c * fVar10;
      fStack_18 = fStack_18 * fVar11;
      fStack_14 = fStack_14 * fVar12;
      FUN_102c1e20(local_90,uVar2);
      uVar4 = -(uint)(1.1920929e-07 < (float)local_90._0_4_);
      uVar5 = -(uint)(1.1920929e-07 < (float)local_90._4_4_);
      uVar6 = -(uint)(1.1920929e-07 < fStack_88);
      uVar7 = -(uint)(1.1920929e-07 < fStack_84);
      pfVar3 = pfVar3 + (uVar1 / 0xc) * 0xc;
      local_a4 = local_a4 + -1;
      *param_2 = (float)((uint)(local_40 * fVar8) & uVar4) + *param_2;
      param_2[1] = (float)((uint)(fStack_3c * fVar10) & uVar5) + param_2[1];
      param_2[2] = (float)((uint)(fStack_38 * fVar11) & uVar6) + param_2[2];
      param_2[3] = (float)((uint)(fStack_34 * fVar12) & uVar7) + param_2[3];
      param_2[4] = (float)((uint)(local_30 * fVar8) & uVar4) + param_2[4];
      param_2[5] = (float)((uint)(fStack_2c * fVar10) & uVar5) + param_2[5];
      param_2[6] = (float)((uint)(fStack_28 * fVar11) & uVar6) + param_2[6];
      param_2[7] = (float)((uint)(fStack_24 * fVar12) & uVar7) + param_2[7];
      param_2[8] = (float)((uint)(local_20 * fVar8) & uVar4) + param_2[8];
      param_2[9] = (float)((uint)(fStack_1c * fVar10) & uVar5) + param_2[9];
      param_2[10] = (float)((uint)(fStack_18 * fVar11) & uVar6) + param_2[10];
      param_2[0xb] = (float)((uint)(fStack_14 * fVar12) & uVar7) + param_2[0xb];
      param_2 = param_2 + 0xc;
    } while (local_a4 != 0);
  }
  return;
}



void FUN_10255240(void)

{
  FUN_1024d260(5,&PTR_vftable_104c7f2c);
  FUN_1024d260(5,&PTR_vftable_104c7f48);
  FUN_1024d260(5,&PTR_vftable_104c7f64);
  return;
}



undefined4 FUN_10255280(void)

{
  return DAT_1054edf8;
}



undefined4 FUN_10255290(void)

{
  return DAT_1054edfc;
}



undefined4 FUN_102552a0(void)

{
  return DAT_1054ee00;
}



void FUN_102552b0(void)

{
  __allshl();
  return;
}



undefined4 * __thiscall FUN_102552c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_RandomForce::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10255300(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_TwistAroundAxis::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10255340(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_AttractToControlPoint::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 __thiscall FUN_10255620(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_c [12];
  
  if ((int)*param_4 < 1) {
    return 0;
  }
  fVar3 = *(float *)(param_1 + 0x34) + (float)param_4[2];
  if ((fVar3 <= *(float *)(param_2 + 0x24)) && (param_4[1] != 0)) {
    iVar2 = *(int *)(param_1 + 0x3c);
    if ((-1 < iVar2) && ((char)param_4[3] == '\0')) {
      fVar1 = *(float *)(param_2 + 0x24);
      if (((NAN(fVar3) || NAN(fVar1)) || fVar3 < fVar1 == (fVar3 == fVar1)) ||
         (fVar1 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x30),
         (NAN(fVar1) || NAN(fVar3)) || fVar1 < fVar3 == (fVar1 == fVar3))) {
        FUN_1024a7c0(iVar2,local_c);
      }
      else {
        FUN_1024ae00(iVar2,fVar3,local_c);
      }
      uVar4 = FUN_10323720();
      param_4[1] = uVar4;
      uVar4 = FUN_10323720();
      *param_4 = uVar4;
      *(undefined1 *)(param_4 + 3) = 1;
    }
    uVar5 = *param_4 & ((int)*param_4 < 1) - 1;
    *param_4 = uVar5;
    uVar4 = *(int *)(param_2 + 0x48) - *(int *)(param_2 + 0x28);
    uVar8 = *(uint *)(param_1 + 0x38);
    if ((int)uVar5 <= (int)*(uint *)(param_1 + 0x38)) {
      uVar8 = uVar5;
    }
    if ((int)uVar8 <= (int)uVar4) {
      uVar4 = uVar8;
    }
    uVar7 = param_4[1] * DAT_104c2ee8;
    if ((int)uVar4 < (int)(param_4[1] * DAT_104c2ee8)) {
      uVar7 = uVar4;
    }
    *param_4 = uVar5 - uVar8;
    if (uVar7 != 0) {
      uVar4 = *(uint *)(param_2 + 0x28);
      iVar2 = uVar4 + uVar7;
      *(int *)(param_2 + 0x20) = (int)(iVar2 + 3 + (iVar2 + 3 >> 0x1f & 3U)) >> 2;
      *(int *)(param_2 + 0x28) = iVar2;
      if (3 < (int)(iVar2 - uVar4)) {
        uVar8 = uVar4 + 1;
        do {
          iVar6 = uVar4 + ((int)uVar4 >> 0x1f & 3U);
          uVar5 = uVar4 & 3;
          uVar4 = uVar4 + 4;
          *(float *)(*(int *)(param_2 + 0x17d4) +
                    ((iVar6 >> 2) * *(int *)(param_2 + 0x18d4) + uVar5) * 4) = fVar3;
          *(float *)(*(int *)(param_2 + 0x17d4) +
                    (((int)(uVar8 + ((int)uVar8 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x18d4) +
                    (uVar8 & 3)) * 4) = fVar3;
          *(float *)(*(int *)(param_2 + 0x17d4) +
                    (((int)(uVar8 + 1 + ((int)(uVar8 + 1) >> 0x1f & 3U)) >> 2) *
                     *(int *)(param_2 + 0x18d4) + (uVar8 + 1 & 3)) * 4) = fVar3;
          iVar6 = uVar8 + 2;
          uVar5 = uVar8 - 2;
          uVar8 = uVar8 + 4;
          *(float *)(*(int *)(param_2 + 0x17d4) +
                    (((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x18d4) +
                    (uVar5 & 3)) * 4) = fVar3;
        } while ((int)uVar4 < iVar2 + -3);
      }
      for (; (int)uVar4 < iVar2; uVar4 = uVar4 + 1) {
        *(float *)(*(int *)(param_2 + 0x17d4) +
                  (((int)(uVar4 + ((int)uVar4 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x18d4) +
                  (uVar4 & 3)) * 4) = fVar3;
      }
      return 0x100;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_10255b10(int param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float local_c [3];
  
  pfVar6 = param_4;
  iVar5 = (int)param_2;
  iVar8 = FUN_1024a920();
  fVar1 = (float)iVar8 * *(float *)(param_1 + 0x3c);
  param_3 = *(float *)(param_1 + 0x34) * param_3;
  if (-1 < *(int *)(param_1 + 0x40)) {
    FUN_1024ae00(*(int *)(param_1 + 0x40),*(undefined4 *)((int)param_2 + 0x24),local_c);
    param_3 = local_c[*(int *)(param_1 + 0x44)] * param_3;
  }
  param_2 = param_3;
  if ((fVar1 != 0.0) || (*(char *)(param_1 + 0x48) != '\0')) {
    if (*(char *)(param_1 + 0x48) != '\0') {
      if (*(int *)(iVar5 + 0x1774) != 0) {
        param_2 = param_2 * (float)*(int *)(*(int *)(iVar5 + 0x1774) + 0x28) *
                            *(float *)(param_1 + 0x3c);
        goto LAB_10255bbc;
      }
      fVar1 = *(float *)(param_1 + 0x3c);
    }
    param_2 = param_2 * fVar1;
  }
LAB_10255bbc:
  if (param_2 == 0.0) {
    return 0;
  }
  cVar7 = FUN_10255e30(iVar5,param_4);
  if (cVar7 == '\0') {
    return 0;
  }
  fVar1 = *(float *)(param_1 + 0x30) + param_4[3];
  if (*(float *)(iVar5 + 0x24) < fVar1) {
    return 0;
  }
  param_4 = (float *)(*(float *)(iVar5 + 0x24) - *(float *)(iVar5 + 0x2c));
  param_3 = *(float *)(iVar5 + 0x24);
  if (*(float *)(param_1 + 0x2c) != 0.0) {
    if ((float)param_4 < fVar1) {
      param_4 = (float *)fVar1;
    }
    fVar1 = *(float *)(param_1 + 0x2c) + fVar1;
    if (fVar1 < param_3) {
      param_3 = fVar1;
    }
  }
  fVar1 = pfVar6[1];
  fVar2 = (param_3 - (float)param_4) * param_2 + *pfVar6;
  *pfVar6 = fVar2;
  FUN_10324800((double)fVar2);
  param_2 = (float)FUN_10323720();
  pfVar6[1] = (float)((int)fVar1 + (int)param_2);
  if (param_2 != 0.0) {
    uVar10 = *(uint *)(iVar5 + 0x28);
    iVar8 = *(int *)(iVar5 + 0x48) - uVar10;
    if (iVar8 < (int)param_2) {
      param_2 = (float)iVar8;
    }
    if (param_2 != 0.0) {
      iVar8 = uVar10 + (int)param_2;
      fVar1 = (param_3 - (float)param_4) / (float)(int)param_2;
      *(int *)(iVar5 + 0x20) = (int)(iVar8 + 3 + (iVar8 + 3 >> 0x1f & 3U)) >> 2;
      *(int *)(iVar5 + 0x28) = iVar8;
      fVar2 = (float)param_4 + fVar1;
      if (3 < (int)(iVar8 - uVar10)) {
        uVar9 = uVar10 + 1;
        do {
          if (param_3 <= fVar2) {
            fVar2 = param_3;
          }
          *(float *)(*(int *)(iVar5 + 0x17d4) +
                    (((int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2) * *(int *)(iVar5 + 0x18d4) +
                    (uVar10 & 3)) * 4) = fVar2;
          fVar3 = fVar2 + fVar1;
          if (param_3 <= fVar2 + fVar1) {
            fVar3 = param_3;
          }
          *(float *)(*(int *)(iVar5 + 0x17d4) +
                    (((int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2) * *(int *)(iVar5 + 0x18d4) +
                    (uVar9 & 3)) * 4) = fVar3;
          fVar4 = fVar3 + fVar1;
          if (param_3 <= fVar3 + fVar1) {
            fVar4 = param_3;
          }
          *(float *)(*(int *)(iVar5 + 0x17d4) +
                    (((int)(uVar9 + 1 + ((int)(uVar9 + 1) >> 0x1f & 3U)) >> 2) *
                     *(int *)(iVar5 + 0x18d4) + (uVar9 + 1 & 3)) * 4) = fVar4;
          fVar2 = fVar4 + fVar1;
          if (param_3 <= fVar4 + fVar1) {
            fVar2 = param_3;
          }
          uVar10 = uVar10 + 4;
          *(float *)(*(int *)(iVar5 + 0x17d4) +
                    (((int)(uVar9 + 2 + ((int)(uVar9 + 2) >> 0x1f & 3U)) >> 2) *
                     *(int *)(iVar5 + 0x18d4) + (uVar9 - 2 & 3)) * 4) = fVar2;
          uVar9 = uVar9 + 4;
          fVar2 = fVar2 + fVar1;
        } while ((int)uVar10 < iVar8 + -3);
      }
      for (; (int)uVar10 < iVar8; uVar10 = uVar10 + 1) {
        if (param_3 <= fVar2) {
          fVar2 = param_3;
        }
        *(float *)(*(int *)(iVar5 + 0x17d4) +
                  (((int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2) * *(int *)(iVar5 + 0x18d4) +
                  (uVar10 & 3)) * 4) = fVar2;
        fVar2 = fVar2 + fVar1;
      }
      return 0x100;
    }
  }
  return 0;
}



uint __thiscall FUN_10255e30(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  uint in_EAX;
  undefined2 uVar3;
  
  if (*(char *)(param_3 + 0x10) == '\0') {
    fVar1 = *(float *)(param_1 + 0x34);
    uVar3 = (undefined2)(in_EAX >> 0x10);
    in_EAX = CONCAT22(uVar3,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                            (ushort)(fVar1 == 0.0) << 0xe);
    if (0.0 < fVar1) {
      fVar1 = *(float *)(param_1 + 0x2c);
      in_EAX = CONCAT22(uVar3,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                              (ushort)(fVar1 == 0.0) << 0xe);
      if (fVar1 != 0.0) {
        fVar1 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x2c);
        fVar2 = *(float *)(param_1 + 0x30) + *(float *)(param_3 + 0xc) + *(float *)(param_1 + 0x2c);
        in_EAX = CONCAT22((short)((uint)param_2 >> 0x10),
                          (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                          (ushort)(fVar2 == fVar1) << 0xe);
        if (fVar2 < fVar1) goto LAB_10255e48;
      }
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
LAB_10255e48:
  return in_EAX & 0xffffff00;
}



undefined4 __thiscall FUN_102561f0(int param_1,int param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fStack_74;
  float local_70;
  float local_6c;
  
  iVar8 = FUN_1024a920();
  local_70 = -NAN;
  fVar5 = (float)iVar8 * *(float *)(param_1 + 0x3c);
  local_6c = 0.5;
  if (*(char *)(param_1 + 0x40) != '\0') {
    local_70 = NAN;
    local_6c = 1.0;
  }
  fVar1 = *(float *)(param_1 + 0x48);
  fVar2 = *(float *)(param_1 + 0x4c);
  fVar11 = *(float *)(param_1 + 0x50);
  fVar3 = *(float *)(param_1 + 0x44);
  fVar4 = *(float *)(param_2 + 0x24);
  Plat_MSTime();
  Plat_MSTime();
  iVar8 = Plat_MSTime();
  fVar6 = (float)iVar8;
  if (iVar8 < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar11 = fVar6 * *(float *)(param_1 + 100) + (fVar3 + fVar4) * fVar11;
  FUN_102c2650();
  fVar11 = (float)((uint)fVar11 & (uint)local_70);
  fVar2 = fVar2 - fVar1;
  if (*(char *)(param_1 + 0x41) != '\0') {
    fVar11 = 1.0 - fVar11;
  }
  local_6c = (1.0 - local_6c) * fVar2 + fVar1 + fVar11 * fVar2 * local_6c;
  if (local_6c <= 2.1474836e+09) {
    if (local_6c < 0.0) {
      local_6c = 0.0;
    }
  }
  else {
    local_6c = 2.1474836e+09;
  }
  local_6c = local_6c * param_3;
  if (fVar5 != 0.0) {
    local_6c = fVar5 * local_6c;
  }
  if (local_6c == 0.0) {
    return 0;
  }
  cVar7 = FUN_10255e30(param_2,param_4);
  if (cVar7 == '\0') {
    return 0;
  }
  fVar5 = *(float *)(param_1 + 0x30) + param_4[3];
  if (fVar5 <= *(float *)(param_2 + 0x24)) {
    local_70 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x2c);
    fStack_74 = *(float *)(param_2 + 0x24);
    if (*(float *)(param_1 + 0x2c) != 0.0) {
      if (local_70 < fVar5) {
        local_70 = fVar5;
      }
      fVar5 = *(float *)(param_1 + 0x2c) + fVar5;
      if (fVar5 < fStack_74) {
        fStack_74 = fVar5;
      }
    }
    fVar5 = param_4[1];
    fVar1 = (fStack_74 - local_70) * local_6c + *param_4;
    *param_4 = fVar1;
    FUN_10324800((double)fVar1);
    local_6c = (float)FUN_10323720();
    param_4[1] = (float)((int)fVar5 + (int)local_6c);
    if (local_6c != 0.0) {
      uVar10 = *(uint *)(param_2 + 0x28);
      iVar8 = *(int *)(param_2 + 0x48) - uVar10;
      if (iVar8 < (int)local_6c) {
        local_6c = (float)iVar8;
      }
      if (local_6c != 0.0) {
        iVar8 = uVar10 + (int)local_6c;
        fVar5 = (fStack_74 - local_70) / (float)(int)local_6c;
        *(int *)(param_2 + 0x28) = iVar8;
        *(int *)(param_2 + 0x20) = (int)(iVar8 + 3 + (iVar8 + 3 >> 0x1f & 3U)) >> 2;
        local_70 = local_70 + fVar5;
        if (3 < (int)(iVar8 - uVar10)) {
          uVar9 = uVar10 + 1;
          do {
            if (fStack_74 <= local_70) {
              local_70 = fStack_74;
            }
            *(float *)(*(int *)(param_2 + 0x17d4) +
                      (((int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2) *
                       *(int *)(param_2 + 0x18d4) + (uVar10 & 3)) * 4) = local_70;
            fVar1 = local_70 + fVar5;
            if (fStack_74 <= local_70 + fVar5) {
              fVar1 = fStack_74;
            }
            *(float *)(*(int *)(param_2 + 0x17d4) +
                      (((int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x18d4)
                      + (uVar9 & 3)) * 4) = fVar1;
            fVar2 = fVar1 + fVar5;
            if (fStack_74 <= fVar1 + fVar5) {
              fVar2 = fStack_74;
            }
            *(float *)(*(int *)(param_2 + 0x17d4) +
                      (((int)(uVar9 + 1 + ((int)(uVar9 + 1) >> 0x1f & 3U)) >> 2) *
                       *(int *)(param_2 + 0x18d4) + (uVar9 + 1 & 3)) * 4) = fVar2;
            local_70 = fVar2 + fVar5;
            if (fStack_74 <= fVar2 + fVar5) {
              local_70 = fStack_74;
            }
            uVar10 = uVar10 + 4;
            *(float *)(*(int *)(param_2 + 0x17d4) +
                      (((int)(uVar9 + 2 + ((int)(uVar9 + 2) >> 0x1f & 3U)) >> 2) *
                       *(int *)(param_2 + 0x18d4) + (uVar9 - 2 & 3)) * 4) = local_70;
            local_70 = local_70 + fVar5;
            uVar9 = uVar9 + 4;
          } while ((int)uVar10 < iVar8 + -3);
        }
        for (; (int)uVar10 < iVar8; uVar10 = uVar10 + 1) {
          if (fStack_74 <= local_70) {
            local_70 = fStack_74;
          }
          *(float *)(*(int *)(param_2 + 0x17d4) +
                    (((int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x18d4)
                    + (uVar10 & 3)) * 4) = local_70;
          local_70 = local_70 + fVar5;
        }
        return 0x100;
      }
    }
    return 0;
  }
  return 0;
}



void FUN_10256630(void)

{
  FUN_1024d260(3,&PTR_vftable_104c843c);
  FUN_1024d260(3,&PTR_vftable_104c8420);
  FUN_1024d260(3,&PTR_vftable_104c8458);
  return;
}



undefined4 FUN_10256670(void)

{
  return DAT_1054ee40;
}



undefined4 FUN_10256680(void)

{
  return DAT_1054ee3c;
}



undefined4 FUN_10256690(void)

{
  return DAT_1054ee38;
}



undefined4 __fastcall FUN_102566a0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3c) < 0) {
    return 0;
  }
  uVar1 = __allshl();
  return uVar1;
}



void FUN_102566c0(undefined4 param_1,undefined4 *param_2,char param_3)

{
  if (param_3 == '\0') {
    *param_2 = 0;
  }
  return;
}



void __thiscall FUN_102566e0(int *param_1,int param_2,undefined4 *param_3,char param_4)

{
  if (param_4 == '\0') {
    *param_3 = param_3[1];
    (**(code **)(*param_1 + 0x70))(*(undefined4 *)(param_2 + 0x24),param_2,param_3);
  }
  return;
}



void __thiscall FUN_10256710(int param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  if (*(float *)(param_1 + 0x34) + (float)param_4[2] + 2.0 < param_2) {
    *param_4 = 0;
  }
  return;
}



void __thiscall FUN_10256740(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 < 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    param_3[2] = 0;
    param_3[1] = iVar1;
    *param_3 = iVar1;
    *(undefined1 *)(param_3 + 3) = 0;
    return;
  }
  *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
  iVar2 = FUN_10323720();
  iVar2 = iVar2 + iVar1;
  param_3[2] = 0;
  param_3[1] = iVar2;
  *param_3 = iVar2;
  *(undefined1 *)(param_3 + 3) = 0;
  return;
}



void FUN_102567c0(int param_1,undefined4 *param_2)

{
  *param_2 = param_2[1];
  param_2[2] = *(undefined4 *)(param_1 + 0x24);
  *(undefined1 *)(param_2 + 3) = 0;
  return;
}



bool FUN_102567e0(undefined4 param_1,int *param_2)

{
  return 0 < *param_2;
}



void __fastcall FUN_102567f0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((-1 < *(int *)(param_1 + 0x30)) && (*(int *)(param_1 + 0x2c) < *(int *)(param_1 + 0x30))) {
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
  }
  if (*(int *)(param_1 + 0x38) < 0) {
    *(undefined4 *)(param_1 + 0x38) = 0x7fffffff;
  }
  uVar2 = *(uint *)(param_1 + 0x40);
  if ((int)uVar2 < 3) {
    *(uint *)(param_1 + 0x40) = uVar2 & ((int)uVar2 < 0) - 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x40) = 2;
  return;
}



undefined4 __fastcall FUN_10256840(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x40) < 0) {
    return 0;
  }
  uVar1 = __allshl();
  return uVar1;
}



void __thiscall FUN_10256860(int param_1,undefined4 param_2,undefined4 *param_3)

{
  param_3[2] = *(undefined4 *)(param_1 + 0x30);
  param_3[1] = 0;
  *param_3 = 0;
  *(undefined1 *)(param_3 + 4) = 0;
  param_3[3] = 0;
  return;
}



void __thiscall FUN_10256880(int param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  
  if (*(float *)(param_1 + 0x2c) == 0.0) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_2 + 0x24);
  param_3[1] = 0;
  param_3[2] = fVar1 + fVar2;
  *param_3 = 0;
  param_3[3] = *(undefined4 *)(param_2 + 0x24);
  return;
}



void __thiscall FUN_102568c0(int param_1,float param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c [6];
  
  local_20 = *(float *)(param_1 + 0x30) + param_4[3];
  if (local_20 < param_2) {
    iVar8 = FUN_1024a920();
    fVar1 = (float)iVar8 * *(float *)(param_1 + 0x3c);
    local_30 = *(float *)(param_1 + 0x34);
    cVar7 = FUN_10249e00(param_1,&local_24);
    if (cVar7 != '\0') {
      local_30 = local_24 * local_30;
    }
    if (-1 < *(int *)(param_1 + 0x40)) {
      FUN_1024ae00(*(int *)(param_1 + 0x40),*(undefined4 *)(param_3 + 0x24),local_1c);
      local_30 = local_1c[*(int *)(param_1 + 0x44)] * local_30;
    }
    if (fVar1 != 0.0) {
      local_30 = fVar1 * local_30;
    }
    param_2 = *(float *)(param_3 + 0x24) - param_2;
    fVar1 = *(float *)(param_3 + 0x24);
    if ((*(float *)(param_1 + 0x2c) != 0.0) && (param_2 < local_20)) {
      param_2 = local_20;
    }
    local_20 = fVar1 - param_2;
    if (4.0 <= local_20) {
      local_20 = 4.0;
    }
    fVar2 = fVar1 - local_20;
    param_4[1] = 0.0;
    *param_4 = local_20 * local_30;
    FUN_10324800((double)(local_20 * local_30));
    local_28 = (float)FUN_10323720();
    uVar10 = *(uint *)(param_3 + 0x28);
    if (*(int *)(param_3 + 0x48) < (int)(uVar10 + (int)local_28)) {
      local_28 = (float)(*(int *)(param_3 + 0x48) - uVar10);
    }
    iVar8 = uVar10 + (int)local_28;
    fVar3 = local_20 / (float)(int)local_28;
    *(int *)(param_3 + 0x20) = (int)(iVar8 + 3 + (iVar8 + 3 >> 0x1f & 3U)) >> 2;
    *(int *)(param_3 + 0x28) = iVar8;
    fVar4 = fVar3 + fVar2;
    if (3 < (int)(iVar8 - uVar10)) {
      uVar9 = uVar10 + 1;
      do {
        if (fVar1 <= fVar4) {
          fVar4 = fVar1;
        }
        *(float *)(*(int *)(param_3 + 0x17d4) +
                  (((int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2) * *(int *)(param_3 + 0x18d4) +
                  (uVar10 & 3)) * 4) = fVar4;
        fVar5 = fVar4 + fVar3;
        if (fVar1 <= fVar4 + fVar3) {
          fVar5 = fVar1;
        }
        *(float *)(*(int *)(param_3 + 0x17d4) +
                  (((int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2) * *(int *)(param_3 + 0x18d4) +
                  (uVar9 & 3)) * 4) = fVar5;
        fVar6 = fVar5 + fVar3;
        if (fVar1 <= fVar5 + fVar3) {
          fVar6 = fVar1;
        }
        *(float *)(*(int *)(param_3 + 0x17d4) +
                  (((int)(uVar9 + 1 + ((int)(uVar9 + 1) >> 0x1f & 3U)) >> 2) *
                   *(int *)(param_3 + 0x18d4) + (uVar9 + 1 & 3)) * 4) = fVar6;
        fVar4 = fVar6 + fVar3;
        if (fVar1 <= fVar6 + fVar3) {
          fVar4 = fVar1;
        }
        uVar10 = uVar10 + 4;
        *(float *)(*(int *)(param_3 + 0x17d4) +
                  (((int)(uVar9 + 2 + ((int)(uVar9 + 2) >> 0x1f & 3U)) >> 2) *
                   *(int *)(param_3 + 0x18d4) + (uVar9 - 2 & 3)) * 4) = fVar4;
        fVar4 = fVar4 + fVar3;
        uVar9 = uVar9 + 4;
      } while ((int)uVar10 < iVar8 + -3);
    }
    for (; (int)uVar10 < iVar8; uVar10 = uVar10 + 1) {
      if (fVar1 <= fVar4) {
        fVar4 = fVar1;
      }
      *(float *)(*(int *)(param_3 + 0x17d4) +
                (((int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2) * *(int *)(param_3 + 0x18d4) +
                (uVar10 & 3)) * 4) = fVar4;
      fVar4 = fVar4 + fVar3;
    }
    if (DAT_1054ee04 == '\0') {
      local_30 = fVar1 - *(float *)(*(int *)(param_3 + 0x40) + 0x21c);
      if (local_30 < fVar2) {
        local_30 = fVar2;
      }
      else {
      }
      *(float *)(param_3 + 0x24) = local_30;
      *(float *)(param_3 + 0x10) = local_30;
      *(float *)(param_3 + 0x14) = local_30;
      *(float *)(param_3 + 0x18) = local_30;
      *(float *)(param_3 + 0x1c) = local_30;
      local_28 = local_30;
      if (local_30 < fVar1) {
        do {
          FUN_1024c540();
          local_28 = local_28 + 0.1;
        } while (local_28 < fVar1);
        return;
      }
    }
  }
  return;
}



void __fastcall FUN_10256bf0(int param_1)

{
  if (*(float *)(param_1 + 0x34) < 0.0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(float *)(param_1 + 0x2c) < 0.0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(float *)(param_1 + 0x34) = (float)DAT_104c2ee8 * *(float *)(param_1 + 0x34);
    return;
  }
  *(float *)(param_1 + 0x34) = (float)DAT_104c2ee8 * *(float *)(param_1 + 0x34);
  return;
}



void __thiscall FUN_10256c30(int param_1,undefined4 param_2,int param_3,char param_4)

{
  if ((param_4 == '\0') || (*(float *)(param_1 + 0x2c) == 0.0)) {
    *(undefined1 *)(param_3 + 0x10) = 1;
  }
  return;
}



void __thiscall FUN_10256c50(int *param_1,int param_2,int param_3,char param_4)

{
  if ((param_4 == '\0') || ((float)param_1[0xb] == 0.0)) {
    *(undefined1 *)(param_3 + 0x10) = 0;
    (**(code **)(*param_1 + 0x70))(*(undefined4 *)(param_2 + 0x24),param_2,param_3);
  }
  return;
}



void __thiscall FUN_10256c90(int param_1,undefined4 param_2,undefined4 *param_3)

{
  param_3[2] = *(undefined4 *)(param_1 + 0x30);
  param_3[1] = 0;
  *param_3 = 0x3f800000;
  *(undefined1 *)(param_3 + 4) = 0;
  param_3[3] = 0;
  return;
}



void __thiscall FUN_10256cb0(int param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  
  if (*(float *)(param_1 + 0x2c) != 0.0) {
    fVar1 = *(float *)(param_1 + 0x30);
    fVar2 = *(float *)(param_2 + 0x24);
    param_3[1] = 0;
    param_3[2] = fVar1 + fVar2;
    *param_3 = 0x3f800000;
    param_3[3] = *(undefined4 *)(param_2 + 0x24);
  }
  return;
}



void __thiscall FUN_10256cf0(int param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  char cVar5;
  int iVar6;
  
  pfVar4 = param_4;
  iVar3 = (int)param_3;
  fVar2 = *(float *)(param_1 + 0x30) + param_4[3];
  if (fVar2 < param_2) {
    iVar6 = FUN_1024a920();
    param_3 = (float)iVar6 * *(float *)(param_1 + 0x3c);
    param_4 = *(float **)(param_1 + 0x34);
    cVar5 = FUN_10249e00(param_1,&param_2);
    if (cVar5 != '\0') {
      param_4 = (float *)(param_2 * (float)param_4);
    }
    if (param_3 != 0.0) {
      param_4 = (float *)(param_3 * (float)param_4);
    }
    fVar1 = *(float *)(iVar3 + 0x24);
    pfVar4[1] = 0.0;
    *pfVar4 = (fVar1 - fVar2) * (float)param_4 + 1.0;
  }
  return;
}



undefined4 * __thiscall FUN_10256d90(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_InstantaneousEmitter::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10256dd0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_ContinuousEmitter::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10256e10(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x68);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_NoiseEmitter::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



void __thiscall FUN_10256e50(int param_1,int param_2,float *param_3,float *param_4,float *param_5)

{
  param_2 = param_2 + *(int *)(param_1 + 0x19e0);
  *param_5 = (*param_4 - *param_3) *
             *(float *)(&DAT_104c2ef0 + (*(int *)(param_1 + 0x19e0) + param_2 & 0xfffU) * 4) +
             *param_3;
  param_5[1] = (param_4[1] - param_3[1]) *
               *(float *)(&DAT_104c2ef0 + (param_2 + 1 + *(int *)(param_1 + 0x19e0) & 0xfffU) * 4) +
               param_3[1];
  param_5[2] = (param_4[2] - param_3[2]) *
               *(float *)(&DAT_104c2ef0 + (param_2 + 2 + *(int *)(param_1 + 0x19e0) & 0xfffU) * 4) +
               param_3[2];
  return;
}



void FUN_10256ee0(int param_1,float param_2,float param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar3 = *(uint *)(param_4 + 0x18b4 + param_1 * 4) >> 2;
  param_3 = param_3 - param_2;
  pfVar2 = (float *)(uVar3 * param_5 * 0x10 + *(int *)(param_4 + 0x17b4 + param_1 * 4));
  fVar4 = param_3;
  fVar5 = param_3;
  fVar6 = param_3;
  fVar7 = param_3;
  uVar1 = FUN_102c1dc0();
  for (; param_6 != 0; param_6 = param_6 + -1) {
    FUN_102c1d90(uVar1);
    fVar4 = fVar4 * param_3 + param_2;
    fVar5 = fVar5 * param_3 + param_2;
    fVar6 = fVar6 * param_3 + param_2;
    fVar7 = fVar7 * param_3 + param_2;
    *pfVar2 = fVar4;
    pfVar2[1] = fVar5;
    pfVar2[2] = fVar6;
    pfVar2[3] = fVar7;
    pfVar2 = pfVar2 + uVar3 * 4;
  }
  FUN_102c1e10(uVar1);
  return;
}



void FUN_10256f90(int param_1,float param_2,float param_3,undefined4 param_4,int param_5,int param_6
                 ,int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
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
  
  uVar4 = *(uint *)(param_5 + 0x18b4 + param_1 * 4) >> 2;
  local_20 = param_2;
  fStack_1c = param_2;
  fStack_18 = param_2;
  fStack_14 = param_2;
  param_3 = param_3 - param_2;
  pfVar3 = (float *)(uVar4 * param_6 * 0x10 + *(int *)(param_5 + 0x17b4 + param_1 * 4));
  fVar5 = param_3;
  fVar6 = param_3;
  fVar7 = param_3;
  local_30 = param_3;
  fStack_2c = param_3;
  fStack_28 = param_3;
  fStack_24 = param_3;
  uVar1 = FUN_102c1dc0();
  if (param_7 != 0) {
    uVar2 = FUN_10323720();
    do {
      param_7 = param_7 + -1;
      FUN_102c1d90(uVar1);
      local_40 = param_3;
      fStack_3c = fVar5;
      fStack_38 = fVar6;
      fStack_34 = fVar7;
      FUN_102c1e20(&local_40,uVar2);
      param_3 = param_3 * local_30 + local_20;
      fVar5 = fVar5 * fStack_2c + fStack_1c;
      fVar6 = fVar6 * fStack_28 + fStack_18;
      fVar7 = fVar7 * fStack_24 + fStack_14;
      *pfVar3 = param_3;
      pfVar3[1] = fVar5;
      pfVar3[2] = fVar6;
      pfVar3[3] = fVar7;
      pfVar3 = pfVar3 + uVar4 * 4;
    } while (param_7 != 0);
  }
  FUN_102c1e10(uVar1);
  return;
}



void FUN_10257060(int param_1,float param_2,float param_3,float param_4,int param_5,int param_6,
                 int param_7,char param_8)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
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
  
  uVar7 = *(uint *)(param_5 + 0x18b4 + param_1 * 4) >> 2;
  param_3 = param_3 - param_2;
  pfVar8 = (float *)(uVar7 * param_6 * 0x10 + *(int *)(param_5 + 0x17b4 + param_1 * 4));
  fVar9 = param_3;
  fVar10 = param_3;
  fVar11 = param_3;
  fVar12 = param_3;
  uVar5 = FUN_102c1dc0();
  if (param_8 == '\0') {
    if (param_4 == 1.0) {
      if (param_7 != 0) {
        do {
          param_7 = param_7 + -1;
          FUN_102c1d90(uVar5);
          fVar9 = fVar9 * param_3 + param_2 + *pfVar8;
          fVar10 = fVar10 * param_3 + param_2 + pfVar8[1];
          fVar11 = fVar11 * param_3 + param_2 + pfVar8[2];
          fVar12 = fVar12 * param_3 + param_2 + pfVar8[3];
          *pfVar8 = fVar9;
          pfVar8[1] = fVar10;
          pfVar8[2] = fVar11;
          pfVar8[3] = fVar12;
          pfVar8 = pfVar8 + uVar7 * 4;
        } while (param_7 != 0);
        FUN_102c1e10(uVar5);
        return;
      }
    }
    else if (param_7 != 0) {
      uVar6 = FUN_10323720();
      do {
        param_7 = param_7 + -1;
        FUN_102c1d90(uVar5);
        local_40 = fVar9;
        fStack_3c = fVar10;
        fStack_38 = fVar11;
        fStack_34 = fVar12;
        FUN_102c1e20(&local_40,uVar6);
        fVar9 = fVar9 * param_3 + param_2 + *pfVar8;
        fVar10 = fVar10 * param_3 + param_2 + pfVar8[1];
        fVar11 = fVar11 * param_3 + param_2 + pfVar8[2];
        fVar12 = fVar12 * param_3 + param_2 + pfVar8[3];
        *pfVar8 = fVar9;
        pfVar8[1] = fVar10;
        pfVar8[2] = fVar11;
        pfVar8[3] = fVar12;
        pfVar8 = pfVar8 + uVar7 * 4;
      } while (param_7 != 0);
      FUN_102c1e10(uVar5);
      return;
    }
  }
  else {
    fVar9 = -1.0;
    fVar10 = -1.0;
    fVar11 = -1.0;
    fVar12 = -1.0;
    local_40 = -1.0;
    fStack_3c = -1.0;
    fStack_38 = -1.0;
    fStack_34 = -1.0;
    if (param_4 == 1.0) {
      if (param_7 != 0) {
        do {
          param_7 = param_7 + -1;
          FUN_102c1d90(uVar5);
          local_20 = fVar9;
          fStack_1c = fVar10;
          fStack_18 = fVar11;
          fStack_14 = fVar12;
          FUN_102c1d90(uVar5);
          bVar1 = 0.5 <= fVar9;
          bVar2 = 0.5 <= fVar10;
          bVar3 = 0.5 <= fVar11;
          bVar4 = 0.5 <= fVar12;
          fVar9 = *pfVar8;
          fVar10 = pfVar8[1];
          fVar11 = pfVar8[2];
          fVar12 = pfVar8[3];
          *pfVar8 = (float)(-(uint)bVar1 & 0x3f800000 | ~-(uint)bVar1 & (uint)local_40) *
                    (local_20 * param_3 + param_2) + fVar9;
          pfVar8[1] = (float)(-(uint)bVar2 & 0x3f800000 | ~-(uint)bVar2 & (uint)fStack_3c) *
                      (fStack_1c * param_3 + param_2) + fVar10;
          pfVar8[2] = (float)(-(uint)bVar3 & 0x3f800000 | ~-(uint)bVar3 & (uint)fStack_38) *
                      (fStack_18 * param_3 + param_2) + fVar11;
          pfVar8[3] = (float)(-(uint)bVar4 & 0x3f800000 | ~-(uint)bVar4 & (uint)fStack_34) *
                      (fStack_14 * param_3 + param_2) + fVar12;
          pfVar8 = pfVar8 + uVar7 * 4;
        } while (param_7 != 0);
        FUN_102c1e10(uVar5);
        return;
      }
    }
    else if (param_7 != 0) {
      uVar6 = FUN_10323720();
      do {
        param_7 = param_7 + -1;
        FUN_102c1d90(uVar5);
        local_30 = fVar9;
        fStack_2c = fVar10;
        fStack_28 = fVar11;
        fStack_24 = fVar12;
        FUN_102c1e20(&local_30,uVar6);
        local_20 = fVar9;
        fStack_1c = fVar10;
        fStack_18 = fVar11;
        fStack_14 = fVar12;
        FUN_102c1d90(uVar5);
        bVar1 = 0.5 <= fVar9;
        bVar2 = 0.5 <= fVar10;
        bVar3 = 0.5 <= fVar11;
        bVar4 = 0.5 <= fVar12;
        fVar9 = *pfVar8;
        fVar10 = pfVar8[1];
        fVar11 = pfVar8[2];
        fVar12 = pfVar8[3];
        *pfVar8 = (float)(-(uint)bVar1 & 0x3f800000 | ~-(uint)bVar1 & (uint)local_40) *
                  (local_20 * param_3 + param_2) + fVar9;
        pfVar8[1] = (float)(-(uint)bVar2 & 0x3f800000 | ~-(uint)bVar2 & (uint)fStack_3c) *
                    (fStack_1c * param_3 + param_2) + fVar10;
        pfVar8[2] = (float)(-(uint)bVar3 & 0x3f800000 | ~-(uint)bVar3 & (uint)fStack_38) *
                    (fStack_18 * param_3 + param_2) + fVar11;
        pfVar8[3] = (float)(-(uint)bVar4 & 0x3f800000 | ~-(uint)bVar4 & (uint)fStack_34) *
                    (fStack_14 * param_3 + param_2) + fVar12;
        pfVar8 = pfVar8 + uVar7 * 4;
      } while (param_7 != 0);
      FUN_102c1e10(uVar5);
      return;
    }
  }
  FUN_102c1e10(uVar5);
  return;
}



void __thiscall FUN_10257ba0(int param_1,int param_2,uint param_3,int param_4,byte param_5)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_24;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_24 = *(int *)(param_1 + 0x44);
  if (local_24 < 0x40) {
    if (local_24 < 0) {
      local_24 = 0;
      goto LAB_10257bc9;
    }
    if (local_24 < 0x40) goto LAB_10257bc9;
  }
  local_24 = 0x3f;
LAB_10257bc9:
  if (param_4 != 0) {
    do {
      param_4 = param_4 + -1;
      iVar5 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar4 = param_3 & 3;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar5 + uVar4) * 4);
      pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar5 + uVar4) * 4);
      iVar3 = *(int *)(param_2 + 0x19dc);
      *(int *)(param_2 + 0x19dc) = iVar3 + 1;
      FUN_10256e50(iVar3,param_1 + 0x2c,param_1 + 0x38,&local_18);
      FUN_1024ae00(local_24,*(undefined4 *)
                             (*(int *)(param_2 + 0x17d4) +
                             (*(int *)(param_2 + 0x18d4) * iVar5 + uVar4) * 4),&local_c);
      local_18 = local_c + local_18;
      local_14 = local_8 + local_14;
      local_10 = local_4 + local_10;
      pfVar1[8] = local_10;
      *pfVar1 = local_18;
      pfVar1[4] = local_14;
      if ((pfVar2 != (float *)0x0) && ((param_5 & 4) != 0)) {
        *pfVar2 = local_18;
        pfVar2[4] = local_14;
        pfVar2[8] = local_10;
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_10257f70(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [48];
  
  if (param_4 != 0) {
    do {
      iVar5 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar7 = param_3 & 3;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar5 + uVar7) * 4);
      iVar3 = *(int *)(param_2 + 0x17d4);
      pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar5 + uVar7) * 4);
      iVar4 = *(int *)(param_2 + 0x18d4);
      param_4 = param_4 + -1;
      pfVar9 = (float *)(*(int *)(param_2 + 0x17c0) +
                        (*(int *)(param_2 + 0x18c0) * iVar5 + uVar7) * 4);
      if (*(char *)(param_1 + 0x49) == '\0') {
        iVar6 = *(int *)(param_2 + 0x19dc);
        *(int *)(param_2 + 0x19dc) = iVar6 + 1;
        pfVar9 = (float *)(param_1 + 0x38);
        pfVar8 = (float *)(param_1 + 0x2c);
      }
      else {
        local_40 = *pfVar9;
        pfVar8 = &local_3c;
        local_48 = *(float *)(param_1 + 0x38) * local_40;
        local_44 = *(float *)(param_1 + 0x3c) * local_40;
        local_40 = local_40 * *(float *)(param_1 + 0x40);
        local_34 = *pfVar9;
        iVar6 = *(int *)(param_2 + 0x19dc);
        local_3c = *(float *)(param_1 + 0x2c) * local_34;
        local_38 = *(float *)(param_1 + 0x30) * local_34;
        local_34 = local_34 * *(float *)(param_1 + 0x34);
        *(int *)(param_2 + 0x19dc) = iVar6 + 1;
        pfVar9 = &local_48;
      }
      FUN_10256e50(iVar6,pfVar8,pfVar9,&local_60);
      if (*(char *)(param_1 + 0x48) != '\0') {
        FUN_1024aed0(*(undefined4 *)(param_1 + 0x44),
                     *(undefined4 *)(iVar3 + (iVar4 * iVar5 + uVar7) * 4),local_30);
        local_54 = DAT_1056cff0;
        local_50 = DAT_1056cff4;
        local_4c = DAT_1056cff8;
        FUN_102bb660(&local_60,local_30,&local_54);
        local_60 = local_54;
        local_5c = local_50;
        local_58 = local_4c;
      }
      param_3 = param_3 + 1;
      *pfVar1 = *pfVar1 + local_60;
      pfVar1[4] = pfVar1[4] + local_5c;
      pfVar1[8] = pfVar1[8] + local_58;
      *pfVar2 = local_60 + *pfVar2;
      pfVar2[4] = pfVar2[4] + local_5c;
      pfVar2[8] = pfVar2[8] + local_58;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_102583c0(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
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
  
  if (param_4 != 0) {
    do {
      fVar5 = 0.0;
      param_4 = param_4 + -1;
      iVar9 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar9 + (param_3 & 3)) * 4);
      fVar7 = fVar5;
      fVar6 = fVar5;
      if (*(char *)(param_1 + 0x50) != '\0') {
        iVar4 = *(int *)(param_2 + 0x19dc);
        *(int *)(param_2 + 0x19dc) = iVar4 + 1;
        FUN_10256e50(iVar4,param_1 + 0x38,param_1 + 0x44,&local_18);
        FUN_1024a8b0(*(undefined4 *)(param_1 + 0x2c),
                     *(undefined4 *)
                      (*(int *)(param_2 + 0x17d4) +
                      (*(int *)(param_2 + 0x18d4) * iVar9 + (param_3 & 3)) * 4),&local_30,&local_24,
                     &local_c);
        fVar6 = -local_14;
        fVar5 = local_c * local_10 + local_24 * fVar6 + local_30 * local_18;
        fVar7 = local_8 * local_10 + local_20 * fVar6 + local_2c * local_18;
        fVar6 = local_10 * local_4 + fVar6 * local_1c + local_28 * local_18;
      }
      if (0.0 < *(float *)(param_1 + 0x34)) {
        iVar9 = *(int *)(param_2 + 0x19dc);
        fVar2 = *(float *)(param_1 + 0x30);
        fVar3 = *(float *)(param_1 + 0x34);
        *(int *)(param_2 + 0x19dc) = iVar9 + 1;
        fVar3 = fVar3 - fVar2;
        uVar8 = *(int *)(param_2 + 0x19e0) + iVar9;
        fVar5 = *(float *)(&DAT_104c2ef0 + (uVar8 & 0xfff) * 4) * fVar3 + fVar2 + fVar5;
        fVar7 = *(float *)(&DAT_104c2ef0 + (uVar8 + 1 & 0xfff) * 4) * fVar3 + fVar2 + fVar7;
        fVar6 = *(float *)(&DAT_104c2ef0 + (uVar8 + 2 & 0xfff) * 4) * fVar3 + fVar2 + fVar6;
      }
      fVar2 = *(float *)(param_2 + 0x30);
      param_3 = param_3 + 1;
      *pfVar1 = *pfVar1 - fVar2 * fVar5;
      pfVar1[4] = pfVar1[4] - fVar2 * fVar7;
      pfVar1[8] = pfVar1[8] - fVar2 * fVar6;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_10258910(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_f8;
  float local_f4;
  float local_f0;
  uint local_e0;
  uint local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  uint local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float *local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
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
  undefined1 local_40 [60];
  
  local_e0 = 0xffffffff;
  local_cc = 0xffffffff;
  local_dc = 0xffffffff;
  if (((*(float *)(param_1 + 0x38) != 0.0) || (*(float *)(param_1 + 0x3c) != 0.0)) ||
     (bVar3 = false, *(float *)(param_1 + 0x40) != 0.0)) {
    bVar3 = true;
  }
  fVar6 = 0.5;
  if (*(float *)(param_1 + 0x2c) != 0.0) {
    local_e0 = 0x7fffffff;
    fVar6 = 1.0;
  }
  fVar9 = 0.5;
  if (*(float *)(param_1 + 0x30) != 0.0) {
    local_cc = 0x7fffffff;
    fVar9 = 1.0;
  }
  fVar12 = 0.5;
  if (*(float *)(param_1 + 0x34) != 0.0) {
    local_dc = 0x7fffffff;
    fVar12 = 1.0;
  }
  fVar7 = *(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x54);
  local_b8 = fVar7 * fVar6;
  local_b0 = fVar7 * (1.0 - fVar6) + *(float *)(param_1 + 0x54);
  fVar6 = *(float *)(param_1 + 100) - *(float *)(param_1 + 0x58);
  local_bc = fVar6 * fVar9;
  local_8c = fVar6 * (1.0 - fVar9) + *(float *)(param_1 + 0x58);
  fVar6 = *(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x5c);
  local_ac = fVar6 * fVar12;
  local_84 = fVar6 * (1.0 - fVar12) + *(float *)(param_1 + 0x5c);
  local_88 = *(float *)(param_1 + 0x6c);
  local_b4 = *(float *)(param_1 + 0x70);
  if (param_4 == 0) {
    return;
  }
  do {
    iVar4 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    uVar5 = param_3 & 3;
    pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) + (*(int *)(param_2 + 0x18b4) * iVar4 + uVar5) * 4
                      );
    pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) + (*(int *)(param_2 + 0x18bc) * iVar4 + uVar5) * 4
                      );
    local_9c = (float *)(*(int *)(param_2 + 0x17d4) +
                        (*(int *)(param_2 + 0x18d4) * iVar4 + uVar5) * 4);
    param_4 = param_4 + -1;
    fVar6 = *(float *)(param_1 + 0x50) + *local_9c;
    fVar12 = fVar6 * local_88 + (*(float *)(param_1 + 0x44) + *pfVar1) * local_b4;
    fVar9 = (pfVar1[4] + *(float *)(param_1 + 0x48)) * local_b4 + fVar6 * local_88;
    fVar6 = (pfVar1[8] + *(float *)(param_1 + 0x4c)) * local_b4 + fVar6 * local_88;
    local_f0 = fVar6;
    fVar7 = fVar6;
    fVar10 = fVar6;
    fVar13 = fVar6;
    local_70 = fVar12;
    fStack_6c = fVar12;
    fStack_68 = fVar12;
    fStack_64 = fVar12;
    local_60 = fVar9;
    fStack_5c = fVar9;
    fStack_58 = fVar9;
    fStack_54 = fVar9;
    local_50 = fVar6;
    fStack_4c = fVar6;
    fStack_48 = fVar6;
    fStack_44 = fVar6;
    FUN_102c2650(&local_70);
    local_a8 = fVar12 + 100000.5;
    local_a4 = fVar9 + 300000.25;
    local_f4 = fVar6 + 9000001.0;
    fVar8 = local_f4;
    fVar11 = local_f4;
    fVar14 = local_f4;
    local_a0 = local_f4;
    local_80 = local_f0;
    fStack_7c = fVar7;
    fStack_78 = fVar10;
    fStack_74 = fVar13;
    local_70 = local_a8;
    fStack_6c = local_a8;
    fStack_68 = local_a8;
    fStack_64 = local_a8;
    local_60 = local_a4;
    fStack_5c = local_a4;
    fStack_58 = local_a4;
    fStack_54 = local_a4;
    local_50 = local_f4;
    fStack_4c = local_f4;
    fStack_48 = local_f4;
    fStack_44 = local_f4;
    FUN_102c2650(&local_70);
    local_98 = fVar12 + 110000.25;
    local_94 = fVar9 + 310000.75;
    fVar6 = fVar6 + 9.1e+06;
    fVar9 = fVar6;
    fVar12 = fVar6;
    fVar7 = fVar6;
    local_90 = fVar6;
    local_80 = local_f4;
    fStack_7c = fVar8;
    fStack_78 = fVar11;
    fStack_74 = fVar14;
    local_70 = local_98;
    fStack_6c = local_98;
    fStack_68 = local_98;
    fStack_64 = local_98;
    local_60 = local_94;
    fStack_5c = local_94;
    fStack_58 = local_94;
    fStack_54 = local_94;
    local_50 = fVar6;
    fStack_4c = fVar6;
    fStack_48 = fVar6;
    fStack_44 = fVar6;
    FUN_102c2650(&local_70);
    local_f0 = (float)((uint)local_f0 & local_e0);
    local_f4 = (float)((uint)local_f4 & local_cc);
    local_f8 = (float)((uint)fVar6 & local_dc);
    if (bVar3) {
      if (*(float *)(param_1 + 0x38) != 0.0) {
        local_f0 = 1.0 - local_f0;
      }
      if (*(float *)(param_1 + 0x3c) != 0.0) {
        local_f4 = 1.0 - local_f4;
      }
      if (*(float *)(param_1 + 0x40) != 0.0) {
        local_f8 = 1.0 - local_f8;
      }
    }
    local_d0 = *(float *)(param_2 + 0x30);
    local_d8 = local_d0 * (local_f0 * local_b8 + local_b0);
    local_d4 = local_d0 * (local_f4 * local_bc + local_8c);
    local_d0 = (local_f8 * local_ac + local_84) * local_d0;
    local_80 = fVar6;
    fStack_7c = fVar9;
    fStack_78 = fVar12;
    fStack_74 = fVar7;
    if (*(char *)(param_1 + 0x7c) != '\0') {
      FUN_1024aed0(*(undefined4 *)(param_1 + 0x78),*local_9c,local_40);
      local_c8 = DAT_1056cff0;
      local_c4 = DAT_1056cff4;
      local_c0 = DAT_1056cff8;
      FUN_102bb660(&local_d8,local_40,&local_c8);
      local_d8 = local_c8;
      local_d4 = local_c4;
      local_d0 = local_c0;
    }
    param_3 = param_3 + 1;
    *pfVar2 = *pfVar2 - local_d8;
    pfVar2[4] = pfVar2[4] - local_d4;
    pfVar2[8] = pfVar2[8] - local_d0;
  } while (param_4 != 0);
  return;
}



void __thiscall FUN_10258fe0(int param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  if (param_4 != 0) {
    do {
      fVar1 = *(float *)(param_1 + 0x2c);
      fVar2 = *(float *)(param_1 + 0x30);
      *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
      param_4 = param_4 + -1;
      fVar5 = (float10)FUN_10324df0();
      iVar3 = param_3 + ((int)param_3 >> 0x1f & 3U);
      uVar4 = param_3 & 3;
      param_3 = param_3 + 1;
      *(float *)(*(int *)(param_2 + 0x17b8) +
                ((iVar3 >> 2) * *(int *)(param_2 + 0x18b8) + uVar4) * 4) =
           (float)(fVar5 * ((float10)fVar2 - (float10)fVar1) + (float10)fVar1);
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_10259280(int param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  if (param_4 != 0) {
    do {
      fVar1 = *(float *)(param_1 + 0x2c);
      fVar2 = *(float *)(param_1 + 0x30);
      *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
      param_4 = param_4 + -1;
      fVar5 = (float10)FUN_10324df0();
      iVar3 = param_3 + ((int)param_3 >> 0x1f & 3U);
      uVar4 = param_3 & 3;
      param_3 = param_3 + 1;
      *(float *)(*(int *)(param_2 + 0x17c0) +
                ((iVar3 >> 2) * *(int *)(param_2 + 0x18c0) + uVar4) * 4) =
           (float)(fVar5 * ((float10)fVar2 - (float10)fVar1) + (float10)fVar1);
    } while (param_4 != 0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1025aba0(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float *pfVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  uint local_e0;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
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
  
  fVar1 = 0.5;
  local_e0 = 0xffffffff;
  uStack_dc = 0xffffffff;
  uStack_d8 = 0xffffffff;
  uStack_d4 = 0xffffffff;
  if (*(char *)(param_1 + 0x30) != '\0') {
    local_e0 = 0x7fffffff;
    uStack_dc = 0x7fffffff;
    uStack_d8 = 0x7fffffff;
    uStack_d4 = 0x7fffffff;
    fVar1 = 1.0;
  }
  iVar7 = *(int *)(param_1 + 0x2c);
  fVar4 = *(float *)(param_1 + 0x38);
  fVar18 = *(float *)(param_1 + 0x3c);
  if ((1 << ((byte)iVar7 & 0x1f) & 0x1010U) != 0) {
    fVar4 = fVar4 * 0.017453292;
    fVar18 = fVar18 * 0.017453292;
  }
  fVar5 = *(float *)(param_1 + 0x40);
  fVar6 = *(float *)(param_1 + 0x44);
  fVar8 = (fVar18 - fVar4) * fVar1;
  pauVar11 = (undefined1 (*) [16])
             ((*(uint *)(param_2 + 0x18b4 + iVar7 * 4) >> 2) * param_3 * 0x10 +
             *(int *)(param_2 + 0x17b4 + iVar7 * 4));
  fVar4 = (1.0 - fVar1) * (fVar18 - fVar4) + fVar4;
  fVar1 = *(float *)(param_1 + 0x48);
  fVar18 = *(float *)(param_1 + 0x34);
  uVar10 = *(uint *)(param_2 + 0x18d4) >> 2;
  fVar2 = *(float *)(param_1 + 0x4c);
  fVar3 = *(float *)(param_1 + 0x50);
  pfVar9 = (float *)(uVar10 * param_3 * 0x10 + *(int *)(param_2 + 0x17d4));
  fVar12 = fVar18 + *pfVar9;
  fVar14 = fVar18 + pfVar9[1];
  fVar16 = fVar18 + pfVar9[2];
  fVar18 = fVar18 + pfVar9[3];
  pfVar9 = (float *)((*(uint *)(param_2 + 0x18b4) / 0xc) * param_3 * 0x30 +
                    *(int *)(param_2 + 0x17b4));
  while (param_4 != 0) {
    param_4 = param_4 + -1;
    local_20 = (pfVar9[8] + fVar3) * fVar6 + fVar5 * fVar12;
    fStack_1c = (pfVar9[9] + fVar3) * fVar6 + fVar5 * fVar14;
    fStack_18 = (pfVar9[10] + fVar3) * fVar6 + fVar5 * fVar16;
    fStack_14 = (pfVar9[0xb] + fVar3) * fVar6 + fVar5 * fVar18;
    fVar13 = fVar6 * (fVar1 + *pfVar9) + fVar5 * fVar12;
    fVar15 = fVar6 * (fVar1 + pfVar9[1]) + fVar5 * fVar14;
    fVar17 = fVar6 * (fVar1 + pfVar9[2]) + fVar5 * fVar16;
    fVar19 = fVar6 * (fVar1 + pfVar9[3]) + fVar5 * fVar18;
    local_30 = (pfVar9[4] + fVar2) * fVar6 + fVar5 * fVar12;
    fStack_2c = (pfVar9[5] + fVar2) * fVar6 + fVar5 * fVar14;
    fStack_28 = (pfVar9[6] + fVar2) * fVar6 + fVar5 * fVar16;
    fStack_24 = (pfVar9[7] + fVar2) * fVar6 + fVar5 * fVar18;
    local_40 = fVar13;
    fStack_3c = fVar15;
    fStack_38 = fVar17;
    fStack_34 = fVar19;
    FUN_102c2650(&local_40);
    fVar13 = (float)((uint)fVar13 & local_e0);
    fVar15 = (float)((uint)fVar15 & uStack_dc);
    fVar17 = (float)((uint)fVar17 & uStack_d8);
    fVar19 = (float)((uint)fVar19 & uStack_d4);
    if (*(char *)(param_1 + 0x31) != '\0') {
      fVar13 = (float)DAT_10463860 - fVar13;
      fVar15 = DAT_10463860._4_4_ - fVar15;
      fVar17 = DAT_10463860._8_4_ - fVar17;
      fVar19 = DAT_10463860._12_4_ - fVar19;
    }
    auVar20._0_4_ = fVar13 * fVar8 + fVar4;
    auVar20._4_4_ = fVar15 * fVar8 + fVar4;
    auVar20._8_4_ = fVar17 * fVar8 + fVar4;
    auVar20._12_4_ = fVar19 * fVar8 + fVar4;
    if ((1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f) & 0x10080U) != 0) {
      auVar20 = minps(_DAT_10463860,auVar20);
      auVar20 = maxps(_DAT_10463850,auVar20);
    }
    pfVar9 = pfVar9 + uVar10 * 0xc;
    *pauVar11 = auVar20;
    pauVar11 = pauVar11 + uVar10;
  }
  return;
}



void __thiscall FUN_1025ae60(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  uint local_78;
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
  
  fVar10 = 0.5;
  local_78 = 0xffffffff;
  if (*(char *)(param_1 + 0x30) != '\0') {
    local_78 = 0x7fffffff;
    fVar10 = 1.0;
  }
  fVar2 = *(float *)(param_1 + 0x38);
  fVar3 = *(float *)(param_1 + 0x3c);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f) & 0x1010U) != 0) {
    fVar2 = fVar2 * 0.017453292;
    fVar3 = fVar3 * 0.017453292;
  }
  fVar4 = *(float *)(param_1 + 0x40);
  fVar5 = *(float *)(param_1 + 0x44);
  fVar11 = *(float *)(param_1 + 0x34) +
           *(float *)(*(int *)(param_2 + 0x17d4) +
                     (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) *
                      *(int *)(param_2 + 0x18d4) + (param_3 & 3)) * 4);
  iVar17 = Plat_MSTime();
  fVar12 = (float)iVar17;
  if (iVar17 < 0) {
    fVar12 = fVar12 + 4.2949673e+09;
  }
  fVar6 = *(float *)(param_1 + 0x54);
  iVar17 = Plat_MSTime();
  fVar13 = (float)iVar17;
  if (iVar17 < 0) {
    fVar13 = fVar13 + 4.2949673e+09;
  }
  fVar7 = *(float *)(param_1 + 0x54);
  iVar17 = Plat_MSTime();
  fVar14 = (float)iVar17;
  if (iVar17 < 0) {
    fVar14 = fVar14 + 4.2949673e+09;
  }
  fVar8 = *(float *)(param_1 + 0x54);
  do {
    if (param_4 == 0) {
      return;
    }
    iVar18 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                      (*(int *)(param_2 + 0x18b4) * iVar18 + (param_3 & 3)) * 4);
    iVar17 = *(int *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x2c) * 4);
    iVar9 = *(int *)(param_2 + 0x17b4 + *(int *)(param_1 + 0x2c) * 4);
    param_4 = param_4 + -1;
    fStack_40 = fVar12 * fVar6 + fVar11 * fVar4 + (*(float *)(param_1 + 0x48) + *pfVar1) * fVar5;
    fStack_30 = (*(float *)(param_1 + 0x4c) + pfVar1[4]) * fVar5 + fVar13 * fVar7 + fVar11 * fVar4;
    fVar19 = fVar5 * (pfVar1[8] + *(float *)(param_1 + 0x50)) + fVar14 * fVar8 + fVar11 * fVar4;
    fStack_3c = fStack_40;
    fStack_38 = fStack_40;
    fStack_34 = fStack_40;
    fStack_2c = fStack_30;
    fStack_28 = fStack_30;
    fStack_24 = fStack_30;
    fStack_20 = fVar19;
    fStack_1c = fVar19;
    fStack_18 = fVar19;
    fStack_14 = fVar19;
    FUN_102c2650(&fStack_40);
    fVar19 = (float)((uint)fVar19 & local_78);
    if (*(char *)(param_1 + 0x31) != '\0') {
      fVar19 = 1.0 - fVar19;
    }
    fVar19 = fVar19 * (fVar3 - fVar2) * fVar10 + fVar2 + (1.0 - fVar10) * (fVar3 - fVar2);
    fVar16 = fVar19;
    if ((1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f) & 0x10080U) == 0) {
LAB_1025b0d8:
      fVar15 = fVar16;
    }
    else {
      fVar15 = 1.0;
      if (fVar19 <= 1.0) {
        fVar15 = fVar19;
        fVar16 = 0.0;
        if (fVar19 < 0.0) goto LAB_1025b0d8;
      }
    }
    *(float *)(iVar9 + (iVar17 * iVar18 + (param_3 & 3)) * 4) = fVar15;
    param_3 = param_3 + 1;
  } while( true );
}



void __thiscall FUN_1025b3a0(int param_1,int param_2,uint param_3,int param_4,byte param_5)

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
  uint uVar10;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_8;
  
  if (param_4 != 0) {
    do {
      iVar9 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar10 = param_3 & 3;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar9 + uVar10) * 4);
      pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar9 + uVar10) * 4);
      param_4 = param_4 + -1;
      FUN_1024b5e0(param_1 + 0x30,
                   *(undefined4 *)
                    (*(int *)(param_2 + 0x17d4) + (*(int *)(param_2 + 0x18d4) * iVar9 + uVar10) * 4)
                   ,&local_3c,&local_30,&local_24);
      iVar9 = *(int *)(param_2 + 0x19dc);
      *(int *)(param_2 + 0x19dc) = iVar9 + 1;
      fVar3 = *(float *)(&DAT_104c2ef0 + (iVar9 + *(int *)(param_2 + 0x19e0) & 0xfffU) * 4);
      uVar10 = iVar9 + 1 + *(int *)(param_2 + 0x19e0);
      fVar8 = -*(float *)(param_1 + 0x2c);
      fVar4 = *(float *)(param_1 + 0x2c);
      *(int *)(param_2 + 0x19dc) = iVar9 + 2;
      fVar4 = fVar4 - fVar8;
      local_14 = local_2c - local_38;
      local_10 = local_28 - local_34;
      local_8 = local_14 * fVar3;
      fVar6 = (local_30 - local_3c) * fVar3 + local_3c;
      fVar5 = local_10 * fVar3 + local_34;
      fVar7 = *(float *)(&DAT_104c2ef0 + (uVar10 & 0xfff) * 4) * fVar4 + fVar8 +
              (((local_24 - local_30) * fVar3 + local_30) - fVar6) * fVar3 + fVar6;
      fVar6 = *(float *)(&DAT_104c2ef0 + (uVar10 + 1 & 0xfff) * 4) * fVar4 + fVar8 +
              (((local_20 - local_2c) * fVar3 + local_2c) - (local_8 + local_38)) * fVar3 +
              local_8 + local_38;
      fVar3 = (((local_1c - local_28) * fVar3 + local_28) - fVar5) * fVar3 + fVar5 +
              fVar4 * *(float *)(&DAT_104c2ef0 + (uVar10 + 2 & 0xfff) * 4) + fVar8;
      *pfVar1 = fVar7;
      pfVar1[4] = fVar6;
      pfVar1[8] = fVar3;
      if ((pfVar2 != (float *)0x0) && ((param_5 & 4) != 0)) {
        *pfVar2 = fVar7;
        pfVar2[4] = fVar6;
        pfVar2[8] = fVar3;
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_1025b850(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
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
  
  bVar8 = 0.0 < *(float *)(param_1 + 0x38);
  if (param_4 != 0) {
    do {
      iVar9 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar10 = param_3 & 3;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar9 + uVar10) * 4);
      local_30 = *pfVar1;
      local_2c = pfVar1[4];
      local_28 = pfVar1[8];
      pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar9 + uVar10) * 4);
      iVar5 = *(int *)(param_2 + 0x17b8);
      iVar6 = *(int *)(param_2 + 0x18b8);
      param_4 = param_4 + -1;
      FUN_1024ae00(*(undefined4 *)(param_1 + 0x3c),
                   *(undefined4 *)
                    (*(int *)(param_2 + 0x17d4) + (*(int *)(param_2 + 0x18d4) * iVar9 + uVar10) * 4)
                   ,&local_c);
      local_18 = 0.0;
      local_14 = 0.0;
      local_10 = 0.0;
      if (0.0 < *(float *)(param_1 + 0x34)) {
        iVar7 = *(int *)(param_2 + 0x19dc);
        *(int *)(param_2 + 0x19dc) = iVar7 + 1;
        FUN_1024a6e0(iVar7,&local_18);
        fVar3 = *(float *)(param_1 + 0x34);
        local_18 = local_18 * fVar3;
        local_14 = local_14 * fVar3;
        local_10 = local_10 * fVar3;
      }
      local_c = local_18 + local_c;
      local_8 = local_8 + local_14;
      local_4 = local_4 + local_10;
      local_24 = local_c - local_30;
      local_20 = local_8 - local_2c;
      local_1c = local_4 - local_28;
      fVar11 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                  (local_1c * local_1c + local_20 * local_20 + local_24 * local_24);
      if (bVar8) {
        fVar11 = (float10)*(float *)(param_1 + 0x38) / (fVar11 + (float10)1.1920929e-07);
        fVar12 = (float10)local_24 * fVar11 + (float10)local_30;
        local_30 = (float)fVar12;
        fVar13 = (float10)local_20 * fVar11 + (float10)local_2c;
        local_2c = (float)fVar13;
        fVar11 = (float10)local_1c * fVar11 + (float10)local_28;
        local_28 = (float)fVar11;
        fVar12 = (float10)local_c - fVar12;
        fVar13 = (float10)local_8 - fVar13;
        fVar11 = (float10)local_4 - fVar11;
        local_24 = (float)fVar12;
        local_20 = (float)fVar13;
        local_1c = (float)fVar11;
        fVar11 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                    ((float)(fVar11 * fVar11 + fVar13 * fVar13 + fVar12 * fVar12));
      }
      fVar3 = *(float *)(param_1 + 0x2c);
      iVar7 = *(int *)(param_2 + 0x19dc);
      fVar4 = *(float *)(param_1 + 0x30);
      *(int *)(param_2 + 0x19dc) = iVar7 + 1;
      fVar12 = ((float10)fVar4 - (float10)fVar3) *
               (float10)*(float *)(&DAT_104c2ef0 + (*(int *)(param_2 + 0x19e0) + iVar7 & 0xfffU) * 4
                                  ) + (float10)fVar3;
      *(float *)(iVar5 + (iVar6 * iVar9 + uVar10) * 4) =
           (float)(fVar11 / ((float10)1.1920929e-07 + fVar12));
      fVar12 = fVar12 / fVar11;
      fVar11 = (float10)*(float *)(param_2 + 0x30);
      if (bVar8) {
        *pfVar1 = local_30;
        pfVar1[1] = local_2c;
        pfVar1[2] = local_28;
      }
      param_3 = param_3 + 1;
      *pfVar2 = (float)((float10)*pfVar1 - fVar11 * (float10)local_24 * fVar12);
      pfVar2[4] = (float)((float10)pfVar1[4] - fVar11 * (float10)local_20 * fVar12);
      pfVar2[8] = (float)((float10)pfVar1[8] - fVar11 * (float10)local_1c * fVar12);
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_1025c050(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (param_4 != 0) {
    do {
      iVar4 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      param_4 = param_4 + -1;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar4 + (param_3 & 3)) * 4);
      FUN_1024ae00(*(undefined4 *)(param_1 + 0x2c),
                   *(undefined4 *)
                    (*(int *)(param_2 + 0x17d4) +
                    (*(int *)(param_2 + 0x18d4) * iVar4 + (param_3 & 3)) * 4),&local_18);
      FUN_1024a7c0(*(undefined4 *)(param_1 + 0x2c),&local_c);
      param_3 = param_3 + 1;
      fVar2 = *(float *)(param_1 + 0x30);
      fVar3 = *(float *)(param_1 + 0x30);
      *pfVar1 = *pfVar1 + (local_18 - local_c) * *(float *)(param_1 + 0x30);
      pfVar1[4] = pfVar1[4] + (local_14 - local_8) * fVar2;
      pfVar1[8] = (local_10 - local_4) * fVar3 + pfVar1[8];
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_1025c440(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  uint local_74;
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
  
  fVar8 = 0.5;
  local_74 = 0xffffffff;
  if (*(char *)(param_1 + 0x2c) != '\0') {
    local_74 = 0x7fffffff;
    fVar8 = 1.0;
  }
  fVar3 = *(float *)(param_1 + 0x34);
  fVar4 = *(float *)(param_1 + 0x3c);
  fVar5 = *(float *)(param_1 + 0x40);
  if (param_4 == 0) {
    return;
  }
  fVar9 = *(float *)(param_1 + 0x38) - fVar3;
  do {
    iVar11 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    uVar12 = param_3 & 3;
    pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                      (*(int *)(param_2 + 0x18b4) * iVar11 + uVar12) * 4);
    pfVar2 = (float *)(*(int *)(param_2 + 0x17d4) +
                      (*(int *)(param_2 + 0x18d4) * iVar11 + uVar12) * 4);
    iVar6 = *(int *)(param_2 + 0x18b8);
    iVar7 = *(int *)(param_2 + 0x17b8);
    param_4 = param_4 + -1;
    fVar13 = *(float *)(param_1 + 0x30) + *pfVar2;
    local_40 = fVar13 * fVar4 + (*(float *)(param_1 + 0x44) + *pfVar1) * fVar5;
    local_30 = (*(float *)(param_1 + 0x48) + pfVar1[4]) * fVar5 + fVar13 * fVar4;
    fVar13 = (pfVar1[8] + *(float *)(param_1 + 0x4c)) * fVar5 + fVar13 * fVar4;
    fStack_3c = local_40;
    fStack_38 = local_40;
    fStack_34 = local_40;
    fStack_2c = local_30;
    fStack_28 = local_30;
    fStack_24 = local_30;
    local_20 = fVar13;
    fStack_1c = fVar13;
    fStack_18 = fVar13;
    fStack_14 = fVar13;
    FUN_102c2650(&local_40);
    fVar13 = (float)((uint)fVar13 & local_74);
    if (*(char *)(param_1 + 0x2d) != '\0') {
      fVar13 = 1.0 - fVar13;
    }
    fVar10 = fVar13 * fVar9 * fVar8 + (1.0 - fVar8) * fVar9 + fVar3;
    fVar13 = 1.0;
    if ((fVar10 <= 1.0) && (fVar13 = fVar10, fVar10 < 0.0)) {
      fVar13 = 0.0;
    }
    param_3 = param_3 + 1;
    *pfVar2 = *pfVar2 - fVar13 * *(float *)(iVar7 + (iVar6 * iVar11 + uVar12) * 4);
  } while (param_4 != 0);
  return;
}



void __thiscall
FUN_1025d240(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,int *param_6)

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
  uint uVar10;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_8;
  
  if (param_4 != 0) {
    do {
      iVar9 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar10 = param_3 & 3;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar9 + uVar10) * 4);
      pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar9 + uVar10) * 4);
      param_4 = param_4 + -1;
      FUN_1024b5e0(param_1 + 0x38,
                   *(undefined4 *)
                    (*(int *)(param_2 + 0x17d4) + (*(int *)(param_2 + 0x18d4) * iVar9 + uVar10) * 4)
                   ,&local_3c,&local_30,&local_24);
      if ((*(float *)(param_1 + 0x30) <= (float)*param_6) || (*param_6 < 0)) {
        if (*(char *)(param_1 + 0x34) == '\0') {
          param_6[2] = -param_6[2];
          iVar9 = FUN_10323720();
          *param_6 = iVar9;
          if (iVar9 < 2) {
            iVar9 = 1;
          }
          *param_6 = iVar9;
        }
        else {
          *param_6 = 0;
        }
      }
      uVar10 = *(int *)(param_2 + 0x19e0) + *(int *)(param_2 + 0x19dc);
      fVar4 = (float)*param_6 * (float)param_6[1];
      fVar8 = -*(float *)(param_1 + 0x2c);
      fVar3 = *(float *)(param_1 + 0x2c);
      *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
      fVar3 = fVar3 - fVar8;
      local_14 = local_2c - local_38;
      local_10 = local_28 - local_34;
      local_8 = local_14 * fVar4;
      fVar6 = (local_30 - local_3c) * fVar4 + local_3c;
      fVar5 = local_10 * fVar4 + local_34;
      param_3 = param_3 + 1;
      fVar7 = *(float *)(&DAT_104c2ef0 + (uVar10 & 0xfff) * 4) * fVar3 + fVar8 +
              (((local_24 - local_30) * fVar4 + local_30) - fVar6) * fVar4 + fVar6;
      fVar6 = *(float *)(&DAT_104c2ef0 + (uVar10 + 1 & 0xfff) * 4) * fVar3 + fVar8 +
              (((local_20 - local_2c) * fVar4 + local_2c) - (local_8 + local_38)) * fVar4 +
              local_8 + local_38;
      fVar3 = (((local_1c - local_28) * fVar4 + local_28) - fVar5) * fVar4 + fVar5 +
              fVar3 * *(float *)(&DAT_104c2ef0 + (uVar10 + 2 & 0xfff) * 4) + fVar8;
      *pfVar1 = fVar7;
      pfVar1[4] = fVar6;
      pfVar1[8] = fVar3;
      *pfVar2 = fVar7;
      pfVar2[4] = fVar6;
      pfVar2[8] = fVar3;
      *param_6 = *param_6 + param_6[2];
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_1025da60(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  
  if (param_4 != 0) {
    do {
      iVar2 = *(int *)(param_2 + 0x19dc);
      *(int *)(param_2 + 0x19dc) = iVar2 + 1;
      param_4 = param_4 + -1;
      if (*(float *)(&DAT_104c2ef0 + (*(int *)(param_2 + 0x19e0) + iVar2 & 0xfffU) * 4) <
          *(float *)(param_1 + 0x2c)) {
        pfVar1 = (float *)(*(int *)(param_2 + 0x17e4) +
                          (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) *
                           *(int *)(param_2 + 0x18e4) + (param_3 & 3)) * 4);
        *pfVar1 = *pfVar1 + 3.1415927;
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall
FUN_1025e770(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,float *param_6)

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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  int iVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float10 extraout_ST0;
  float10 fVar28;
  float10 fVar29;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 fVar30;
  
  iVar21 = *(int *)(param_1 + 0x48);
  fVar13 = *(float *)(param_2 + 0x58 + iVar21 * 0x44);
  iVar20 = param_2 + 0x58 + iVar21 * 0x44;
  fVar14 = *(float *)(iVar20 + 4);
  fVar15 = *(float *)(iVar20 + 8);
  fVar3 = *(float *)(param_2 + 0x70 + iVar21 * 0x44);
  fVar4 = *(float *)(param_2 + 0x74 + iVar21 * 0x44);
  iVar20 = param_2 + iVar21 * 0x44;
  fVar5 = *(float *)(iVar20 + 0x78);
  fVar6 = *(float *)(param_2 + (iVar21 + 2) * 0x44);
  iVar21 = param_2 + (iVar21 + 2) * 0x44;
  fVar7 = *(float *)(iVar21 + 4);
  fVar8 = *(float *)(iVar21 + 8);
  fVar9 = *(float *)(iVar20 + 0x7c);
  fVar10 = *(float *)(iVar20 + 0x80);
  fVar11 = *(float *)(iVar20 + 0x84);
  if (param_4 != 0) {
    do {
      fVar12 = *(float *)(param_1 + 0x3c);
      fVar16 = *param_6 * fVar12;
      fVar19 = fVar12 * param_6[1];
      fVar12 = fVar12 * param_6[2];
      iVar20 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      pfVar2 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar20 + (param_3 & 3)) * 4);
      param_4 = param_4 + -1;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar20 + (param_3 & 3)) * 4);
      fVar18 = fVar6 * fVar16 + fVar13 + fVar3 * fVar19 + fVar9 * fVar12;
      fVar17 = fVar14 + fVar7 * fVar16 + fVar4 * fVar19 + fVar10 * fVar12;
      fVar12 = fVar15 + fVar8 * fVar16 + fVar5 * fVar19 + fVar11 * fVar12;
      pfVar2[8] = fVar12;
      *pfVar2 = fVar18;
      pfVar2[4] = fVar17;
      fVar22 = (float10)fsin((float10)*(float *)(param_1 + 0x2c) * (float10)param_6[1]);
      fVar23 = (float10)fcos((float10)*(float *)(param_1 + 0x30) * (float10)*param_6);
      fVar22 = fVar22 - fVar23 * (float10)param_6[2];
      fVar24 = (float10)fsin((float10)*param_6);
      fVar23 = (float10)fsin((float10)*(float *)(param_1 + 0x34) * (float10)*param_6);
      fVar25 = (float10)fcos((float10)*(float *)(param_1 + 0x38) * (float10)param_6[1]);
      fVar25 = fVar23 * (float10)param_6[2] - fVar25;
      if (ABS(*(float *)(param_1 + 0x44)) <= 0.0) {
        *pfVar1 = fVar18;
        pfVar1[4] = fVar17;
        pfVar1[8] = fVar12;
      }
      else {
        fVar23 = fVar22 - (float10)*param_6;
        fVar26 = fVar25 - (float10)param_6[1];
        if (*(char *)(param_1 + 0x4c) == '\0') {
          fVar27 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                      ((float)(fVar23 * fVar23 +
                                              fVar26 * fVar26 +
                                              (fVar24 - (float10)param_6[2]) *
                                              (fVar24 - (float10)param_6[2])));
          if (ABS(fVar27) <= (float10)0.0) {
            fVar23 = (float10)(float)fVar23;
            fVar26 = (float10)(float)fVar26;
          }
          else {
            fVar23 = (float10)(float)fVar23 * ((float10)1 / fVar27);
            fVar26 = (float10)(float)fVar26 * ((float10)1 / fVar27);
          }
        }
        FUN_10323720();
        fVar27 = extraout_ST1;
        iVar20 = FUN_10323720();
        *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
        fVar30 = extraout_ST1_00;
        iVar21 = FUN_10323720();
        fVar28 = (float10)(iVar21 + iVar20);
        fVar29 = (float10)*(float *)(param_2 + 0x30);
        *pfVar1 = (float)(fVar29 * fVar30 * fVar28 + fVar23);
        pfVar1[4] = (float)(extraout_ST1_01 * fVar28 * fVar29 + fVar27);
        pfVar1[8] = (float)(fVar29 * fVar28 * extraout_ST0 + fVar26);
        fVar22 = (float10)(float)fVar22;
        fVar24 = (float10)(float)fVar24;
        fVar25 = (float10)(float)fVar25;
      }
      *param_6 = (float)fVar22;
      param_3 = param_3 + 1;
      param_6[1] = (float)fVar25;
      param_6[2] = (float)fVar24;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_1025f530(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  undefined4 local_70 [2];
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_4c [12];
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
  
  iVar4 = *(int *)(param_2 + 0x1774);
  if (iVar4 == 0) {
    if (param_4 != 0) {
      do {
        iVar11 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
        param_4 = param_4 + -1;
        puVar1 = (undefined4 *)
                 (*(int *)(param_2 + 0x17b4) +
                 (*(int *)(param_2 + 0x18b4) * iVar11 + (param_3 & 3)) * 4);
        iVar4 = *(int *)(param_2 + 0x18bc);
        iVar12 = *(int *)(param_2 + 0x17bc);
        *puVar1 = DAT_1056cff0;
        puVar2 = (undefined4 *)(iVar12 + (iVar4 * iVar11 + (param_3 & 3)) * 4);
        param_3 = param_3 + 1;
        puVar1[4] = DAT_1056cff4;
        puVar1[8] = DAT_1056cff8;
        *puVar2 = DAT_1056cff0;
        puVar2[4] = DAT_1056cff4;
        puVar2[8] = DAT_1056cff8;
      } while (param_4 != 0);
      return;
    }
  }
  else {
    if (*(int *)(iVar4 + 0x176c) == 0) {
      iVar12 = FUN_102499a0(0x1f10);
      *(int *)(iVar4 + 0x176c) = iVar12;
      *(undefined4 *)(iVar12 + 0x1ec0) = 0;
      *(undefined4 *)(*(int *)(iVar4 + 0x176c) + 0x1ec4) = 0;
      uVar10 = DAT_1056cff8;
      uVar9 = DAT_1056cff4;
      uVar8 = DAT_1056cff0;
      iVar12 = *(int *)(iVar4 + 0x176c);
      *(undefined4 *)(iVar12 + 0xf60) = DAT_1056cff0;
      *(undefined4 *)(iVar12 + 0xf64) = uVar8;
      *(undefined4 *)(iVar12 + 0xf68) = uVar8;
      *(undefined4 *)(iVar12 + 0xf6c) = uVar8;
      *(undefined4 *)(iVar12 + 0xf70) = uVar9;
      *(undefined4 *)(iVar12 + 0xf74) = uVar9;
      *(undefined4 *)(iVar12 + 0xf78) = uVar9;
      *(undefined4 *)(iVar12 + 0xf7c) = uVar9;
      *(undefined4 *)(iVar12 + 0xf80) = uVar10;
      *(undefined4 *)(iVar12 + 0xf84) = uVar10;
      *(undefined4 *)(iVar12 + 0xf88) = uVar10;
      *(undefined4 *)(iVar12 + 0xf8c) = uVar10;
    }
    iVar4 = *(int *)(iVar4 + 0x176c);
    if (*(int *)(iVar4 + 0x1ec0) < 1) {
      if (param_4 != 0) {
        do {
          iVar11 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
          param_4 = param_4 + -1;
          puVar1 = (undefined4 *)
                   (*(int *)(param_2 + 0x17b4) +
                   (*(int *)(param_2 + 0x18b4) * iVar11 + (param_3 & 3)) * 4);
          iVar4 = *(int *)(param_2 + 0x18bc);
          iVar12 = *(int *)(param_2 + 0x17bc);
          *puVar1 = DAT_1056cff0;
          puVar2 = (undefined4 *)(iVar12 + (iVar4 * iVar11 + (param_3 & 3)) * 4);
          param_3 = param_3 + 1;
          puVar1[4] = DAT_1056cff4;
          puVar1[8] = DAT_1056cff8;
          *puVar2 = DAT_1056cff0;
          puVar2[4] = DAT_1056cff4;
          puVar2[8] = DAT_1056cff8;
        } while (param_4 != 0);
      }
    }
    else if (param_4 != 0) {
      do {
        iVar11 = *(int *)(param_2 + 0x19dc);
        param_4 = param_4 + -1;
        iVar12 = iVar11 + 1;
        *(int *)(param_2 + 0x19dc) = iVar12;
        iVar13 = FUN_10323720();
        iVar14 = (iVar13 * 3 + 0x171) * 0x10;
        local_60 = *(float *)(iVar14 + 0x10 + iVar4);
        pfVar15 = (float *)(iVar14 + iVar4);
        local_5c = pfVar15[8];
        local_64 = *pfVar15;
        pfVar15 = (float *)((iVar13 * 3 + 0xf6) * 0x10 + iVar4);
        if ((((DAT_104d4dd4 == local_64) && (DAT_104d4dd8 == local_60)) &&
            (DAT_104d4ddc == local_5c)) ||
           (((DAT_104d4dd4 == *pfVar15 && (pfVar15[4] == DAT_104d4dd8)) &&
            (DAT_104d4ddc == pfVar15[8])))) {
          *(undefined4 *)
           (*(int *)(param_2 + 0x17b8) +
           (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x18b8) +
           (param_3 & 3)) * 4) = 0;
        }
        else {
          fVar5 = *pfVar15;
          fStack_3c = pfVar15[1];
          fStack_38 = pfVar15[2];
          fStack_34 = pfVar15[3];
          iVar13 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
          pfVar3 = (float *)(*(int *)(param_2 + 0x17b4) +
                            (*(int *)(param_2 + 0x18b4) * iVar13 + (param_3 & 3)) * 4);
          fVar6 = pfVar15[4];
          fStack_2c = pfVar15[5];
          fStack_28 = pfVar15[6];
          fStack_24 = pfVar15[7];
          fVar7 = pfVar15[8];
          fStack_1c = pfVar15[9];
          fStack_18 = pfVar15[10];
          fStack_14 = pfVar15[0xb];
          pfVar15 = (float *)(*(int *)(param_2 + 0x17bc) +
                             (*(int *)(param_2 + 0x18bc) * iVar13 + (param_3 & 3)) * 4);
          local_40 = fVar5;
          local_30 = fVar6;
          local_20 = fVar7;
          if (*(char *)(param_1 + 0x44) != '\0') {
            *(int *)(param_2 + 0x19dc) = iVar11 + 2;
            FUN_10256e50(iVar12,param_1 + 0x2c,param_1 + 0x38,local_70);
            uVar8 = local_70[0];
            local_70[0] = local_68;
            local_68 = uVar8;
            FUN_102bbed0(&local_64,local_4c);
            FUN_102be6c0(local_70,local_4c,&local_58);
            fVar5 = local_40 + local_58;
            fVar6 = local_30 + local_54;
            fVar7 = local_20 + local_50;
          }
          *pfVar3 = fVar5;
          pfVar3[4] = fVar6;
          pfVar3[8] = fVar7;
          *pfVar15 = fVar5;
          pfVar15[4] = fVar6;
          pfVar15[8] = fVar7;
        }
        param_3 = param_3 + 1;
      } while (param_4 != 0);
      return;
    }
  }
  return;
}



void __thiscall FUN_1025fb40(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  
  FUN_1024b820(*(undefined4 *)(param_1 + 0x2c));
  iVar1 = param_2 + (*(int *)(param_1 + 0x2c) + 0xb9) * 0x18;
  iVar3 = *(int *)(iVar1 + 8);
  if (((iVar3 != 0) && (*(int *)(iVar1 + 0xc) == iVar3)) && (param_4 != 0)) {
    do {
      iVar5 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      puVar2 = (undefined4 *)
               (*(int *)(param_2 + 0x17b4) +
               (*(int *)(param_2 + 0x18b4) * iVar5 + (param_3 & 3)) * 4);
      iVar1 = *(int *)(param_2 + 0x18b8);
      iVar3 = *(int *)(param_2 + 0x17b8);
      param_4 = param_4 + -1;
      cVar4 = (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x20))
                        (param_2,*(undefined4 *)(param_1 + 0x2c),*puVar2,puVar2[4],puVar2[8],
                         *(undefined1 *)(param_1 + 0x30));
      if (cVar4 == '\0') {
        if (*(char *)(param_1 + 0x31) != '\0') goto LAB_1025fc2e;
      }
      else if (*(char *)(param_1 + 0x31) == '\0') {
LAB_1025fc2e:
        *(undefined4 *)(iVar3 + (iVar1 * iVar5 + (param_3 & 3)) * 4) = 0xbf800000;
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_1025ff10(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  bool bVar11;
  uint uVar12;
  int iVar13;
  undefined4 extraout_ECX;
  float *pfVar14;
  float *pfVar15;
  undefined1 (*pauVar16) [16];
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 in_XMM6 [16];
  undefined1 auVar32 [16];
  float local_100;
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
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined1 auStack_c0 [16];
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
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 local_20 [8];
  float fStack_18;
  float fStack_14;
  
  if (((*(float *)(param_1 + 0x38) != DAT_1056cff0) || (*(float *)(param_1 + 0x3c) != DAT_1056cff4))
     || (bVar11 = false, *(float *)(param_1 + 0x40) != DAT_1056cff8)) {
    bVar11 = true;
  }
  uVar12 = *(uint *)(param_2 + 0x18b8) >> 2;
  pfVar15 = (float *)((*(uint *)(param_2 + 0x18b4) / 0xc) * param_3 * 0x30 +
                     *(int *)(param_2 + 0x17b4));
  pfVar14 = (float *)((*(uint *)(param_2 + 0x18bc) / 0xc) * param_3 * 0x30 +
                     *(int *)(param_2 + 0x17bc));
  pauVar16 = (undefined1 (*) [16])(uVar12 * param_3 * 0x10 + *(int *)(param_2 + 0x17b8));
  if (*(char *)(param_1 + 0x48) == '\0') {
    while (param_4 != 0) {
      local_70 = *(float *)(param_1 + 0x2c);
      param_4 = param_4 + -1;
      local_60 = *(float *)(param_1 + 0x30);
      local_50 = *(float *)(param_1 + 0x34);
      local_a0 = *pfVar15;
      fStack_9c = pfVar15[1];
      fStack_98 = pfVar15[2];
      fStack_94 = pfVar15[3];
      local_90 = pfVar15[4];
      fStack_8c = pfVar15[5];
      fStack_88 = pfVar15[6];
      fStack_84 = pfVar15[7];
      local_80 = pfVar15[8];
      fStack_7c = pfVar15[9];
      fStack_78 = pfVar15[10];
      fStack_74 = pfVar15[0xb];
      auVar32._4_4_ = -(uint)(*(float *)(*pauVar16 + 4) == -1.0);
      auVar32._0_4_ = -(uint)(*(float *)*pauVar16 == -1.0);
      auVar32._8_4_ = -(uint)(*(float *)(*pauVar16 + 8) == -1.0);
      auVar32._12_4_ = -(uint)(*(float *)(*pauVar16 + 0xc) == -1.0);
      pfVar14 = (float *)movmskps(pfVar14,auVar32);
      if (pfVar14 != (float *)0xf) {
        pfVar14 = &local_a0;
        fStack_6c = local_70;
        fStack_68 = local_70;
        fStack_64 = local_70;
        fStack_5c = local_60;
        fStack_58 = local_60;
        fStack_54 = local_60;
        fStack_4c = local_50;
        fStack_48 = local_50;
        fStack_44 = local_50;
        (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x34))
                  (*(undefined4 *)(param_1 + 0x44),pfVar14,&local_100,0);
        fVar24 = (float)iStack_d0;
        fVar25 = (float)iStack_cc;
        fVar26 = (float)iStack_c8;
        fVar27 = (float)iStack_c4;
        if (*(char *)(param_1 + 0x49) == '\0') {
          uVar17 = -(uint)(0.0 <= fVar24);
          uVar18 = -(uint)(0.0 <= fVar25);
          uVar19 = -(uint)(0.0 <= fVar26);
          uVar20 = -(uint)(0.0 <= fVar27);
          if (bVar11) {
            fVar28 = *(float *)(param_1 + 0x38);
            fVar29 = *(float *)(param_1 + 0x40);
            fVar30 = *(float *)(param_1 + 0x3c);
            bVar5 = ((fVar30 == fStack_f0 && fVar28 == local_100) && fVar29 == fStack_e0) &&
                    0.0 <= fVar24;
            bVar6 = ((fVar30 == fStack_ec && fVar28 == fStack_fc) && fVar29 == fStack_dc) &&
                    0.0 <= fVar25;
            bVar4 = ((fVar30 == fStack_e8 && fVar28 == fStack_f8) && fVar29 == fStack_d8) &&
                    0.0 <= fVar26;
            bVar3 = ((fVar30 == fStack_e4 && fVar28 == fStack_f4) && fVar29 == fStack_d4) &&
                    0.0 <= fVar27;
            goto LAB_102604c2;
          }
        }
        else {
          uVar17 = -(uint)(fVar24 < 0.0);
          uVar18 = -(uint)(fVar25 < 0.0);
          uVar19 = -(uint)(fVar26 < 0.0);
          uVar20 = -(uint)(fVar27 < 0.0);
          if (bVar11) {
            fVar28 = *(float *)(param_1 + 0x38);
            fVar29 = *(float *)(param_1 + 0x40);
            fVar30 = *(float *)(param_1 + 0x3c);
            bVar5 = (fVar30 == fStack_f0 && local_100 == fVar28) && fVar29 == fStack_e0 ||
                    fVar24 < 0.0;
            bVar6 = (fVar30 == fStack_ec && fStack_fc == fVar28) && fVar29 == fStack_dc ||
                    fVar25 < 0.0;
            bVar4 = (fVar30 == fStack_e8 && fStack_f8 == fVar28) && fVar29 == fStack_d8 ||
                    fVar26 < 0.0;
            bVar3 = (fVar30 == fStack_e4 && fStack_f4 == fVar28) && fVar29 == fStack_d4 ||
                    fVar27 < 0.0;
LAB_102604c2:
            uVar20 = -(uint)bVar3;
            uVar19 = -(uint)bVar4;
            uVar18 = -(uint)bVar6;
            uVar17 = -(uint)bVar5;
          }
        }
        uVar7 = *(uint *)(*pauVar16 + 4);
        uVar8 = *(uint *)(*pauVar16 + 8);
        uVar9 = *(uint *)(*pauVar16 + 0xc);
        *(uint *)*pauVar16 = uVar17 & 0xbf800000 | ~uVar17 & *(uint *)*pauVar16;
        *(uint *)(*pauVar16 + 4) = uVar18 & 0xbf800000 | ~uVar18 & uVar7;
        *(uint *)(*pauVar16 + 8) = uVar19 & 0xbf800000 | ~uVar19 & uVar8;
        *(uint *)(*pauVar16 + 0xc) = uVar20 & 0xbf800000 | ~uVar20 & uVar9;
      }
      pfVar15 = pfVar15 + uVar12 * 0xc;
      pauVar16 = pauVar16 + uVar12;
    }
  }
  else {
    local_30 = *(undefined4 *)(param_2 + 0x30);
    if (param_4 != 0) {
      iVar13 = uVar12 * 0x10;
      uStack_2c = local_30;
      uStack_28 = local_30;
      uStack_24 = local_30;
      do {
        local_a0 = *pfVar15;
        fStack_9c = pfVar15[1];
        fStack_98 = pfVar15[2];
        fStack_94 = pfVar15[3];
        param_4 = param_4 + -1;
        fVar24 = local_a0 - *pfVar14;
        fVar25 = fStack_9c - pfVar14[1];
        fVar26 = fStack_98 - pfVar14[2];
        fVar27 = fStack_94 - pfVar14[3];
        local_60 = pfVar15[4] - pfVar14[4];
        fStack_5c = pfVar15[5] - pfVar14[5];
        fStack_58 = pfVar15[6] - pfVar14[6];
        fStack_54 = pfVar15[7] - pfVar14[7];
        local_50 = pfVar15[8] - pfVar14[8];
        fStack_4c = pfVar15[9] - pfVar14[9];
        fStack_48 = pfVar15[10] - pfVar14[10];
        fStack_44 = pfVar15[0xb] - pfVar14[0xb];
        auVar21._0_4_ = local_60 * local_60 + fVar24 * fVar24 + local_50 * local_50;
        auVar21._4_4_ = fStack_5c * fStack_5c + fVar25 * fVar25 + fStack_4c * fStack_4c;
        auVar21._8_4_ = fStack_58 * fStack_58 + fVar26 * fVar26 + fStack_48 * fStack_48;
        auVar21._12_4_ = fStack_54 * fStack_54 + fVar27 * fVar27 + fStack_44 * fStack_44;
        local_b0 = *(float *)*pauVar16;
        fStack_ac = *(float *)(*pauVar16 + 4);
        fStack_a8 = *(float *)(*pauVar16 + 8);
        fStack_a4 = *(float *)(*pauVar16 + 0xc);
        local_40._4_4_ = -(uint)(fStack_ac == -1.0);
        local_40._0_4_ = -(uint)(local_b0 == -1.0);
        local_40._8_4_ = -(uint)(fStack_a8 == -1.0);
        local_40._12_4_ = -(uint)(fStack_a4 == -1.0);
        auVar32 = sqrtps(in_XMM6,auVar21);
        auVar10._4_4_ = uStack_2c;
        auVar10._0_4_ = local_30;
        auVar10._8_4_ = uStack_28;
        auVar10._12_4_ = uStack_24;
        in_XMM6 = divps(auVar32,auVar10);
        iVar13 = movmskps(iVar13,local_40);
        if (iVar13 == 0xf) {
          iVar13 = 0xf;
        }
        else {
          auVar32 = rsqrtps(local_40,auVar21);
          fVar28 = auVar32._0_4_;
          fVar29 = auVar32._4_4_;
          fVar30 = auVar32._8_4_;
          fVar31 = auVar32._12_4_;
          local_70 = (3.0 - fVar28 * fVar28 * auVar21._0_4_) * fVar28 * 0.5;
          fStack_6c = (3.0 - fVar29 * fVar29 * auVar21._4_4_) * fVar29 * 0.5;
          fStack_68 = (3.0 - fVar30 * fVar30 * auVar21._8_4_) * fVar30 * 0.5;
          fStack_64 = (3.0 - fVar31 * fVar31 * auVar21._12_4_) * fVar31 * 0.5;
          local_60 = local_60 * local_70;
          fStack_5c = fStack_5c * fStack_6c;
          fStack_58 = fStack_58 * fStack_68;
          fStack_54 = fStack_54 * fStack_64;
          local_50 = local_50 * local_70;
          fStack_4c = fStack_4c * fStack_6c;
          fStack_48 = fStack_48 * fStack_68;
          fStack_44 = fStack_44 * fStack_64;
          local_90 = pfVar15[4];
          fStack_8c = pfVar15[5];
          fStack_88 = pfVar15[6];
          fStack_84 = pfVar15[7];
          local_80 = pfVar15[8];
          fStack_7c = pfVar15[9];
          fStack_78 = pfVar15[10];
          fStack_74 = pfVar15[0xb];
          local_70 = local_70 * fVar24;
          fStack_6c = fStack_6c * fVar25;
          fStack_68 = fStack_68 * fVar26;
          fStack_64 = fStack_64 * fVar27;
          _local_20 = in_XMM6;
          (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x34))
                    (*(undefined4 *)(param_1 + 0x44),&local_a0,&local_100,0);
          fVar24 = (float)iStack_d0;
          fVar25 = (float)iStack_cc;
          fVar26 = (float)iStack_c8;
          fVar27 = (float)iStack_c4;
          if (*(char *)(param_1 + 0x49) == '\0') {
            uVar17 = -(uint)(0.0 <= fVar24);
            uVar18 = -(uint)(0.0 <= fVar25);
            uVar19 = -(uint)(0.0 <= fVar26);
            uVar20 = -(uint)(0.0 <= fVar27);
            if (bVar11) {
              fVar28 = *(float *)(param_1 + 0x38);
              fVar29 = *(float *)(param_1 + 0x40);
              fVar30 = *(float *)(param_1 + 0x3c);
              bVar5 = ((fVar30 == fStack_f0 && fVar28 == local_100) && fVar29 == fStack_e0) &&
                      0.0 <= fVar24;
              bVar6 = ((fVar30 == fStack_ec && fVar28 == fStack_fc) && fVar29 == fStack_dc) &&
                      0.0 <= fVar25;
              bVar4 = ((fVar30 == fStack_e8 && fVar28 == fStack_f8) && fVar29 == fStack_d8) &&
                      0.0 <= fVar26;
              bVar3 = ((fVar30 == fStack_e4 && fVar28 == fStack_f4) && fVar29 == fStack_d4) &&
                      0.0 <= fVar27;
              goto LAB_1026023a;
            }
          }
          else {
            uVar17 = -(uint)(fVar24 < 0.0);
            uVar18 = -(uint)(fVar25 < 0.0);
            uVar19 = -(uint)(fVar26 < 0.0);
            uVar20 = -(uint)(fVar27 < 0.0);
            if (bVar11) {
              fVar28 = *(float *)(param_1 + 0x38);
              fVar29 = *(float *)(param_1 + 0x40);
              fVar30 = *(float *)(param_1 + 0x3c);
              bVar5 = (fVar30 == fStack_f0 && local_100 == fVar28) && fVar29 == fStack_e0 ||
                      fVar24 < 0.0;
              bVar6 = (fVar30 == fStack_ec && fStack_fc == fVar28) && fVar29 == fStack_dc ||
                      fVar25 < 0.0;
              bVar4 = (fVar30 == fStack_e8 && fStack_f8 == fVar28) && fVar29 == fStack_d8 ||
                      fVar26 < 0.0;
              bVar3 = (fVar30 == fStack_e4 && fStack_f4 == fVar28) && fVar29 == fStack_d4 ||
                      fVar27 < 0.0;
LAB_1026023a:
              uVar20 = -(uint)bVar3;
              uVar19 = -(uint)bVar4;
              uVar18 = -(uint)bVar6;
              uVar17 = -(uint)bVar5;
            }
          }
          if (*(char *)(param_1 + 0x4a) == '\0') {
            local_b0 = -1.0;
            fStack_ac = -1.0;
            fStack_a8 = -1.0;
            fStack_a4 = -1.0;
          }
          else {
            auVar1._4_4_ = uVar18;
            auVar1._0_4_ = uVar17;
            auVar1._8_4_ = uVar19;
            auVar1._12_4_ = uVar20;
            iVar13 = movmskps(extraout_ECX,auVar1);
            if (iVar13 != 0) {
              auVar22._0_4_ = (float)local_20._0_4_ + 1.1920929e-07;
              auVar22._4_4_ = (float)local_20._4_4_ + 1.1920929e-07;
              auVar22._8_4_ = fStack_18 + 1.1920929e-07;
              auVar22._12_4_ = fStack_14 + 1.1920929e-07;
              auVar32 = divps(auStack_c0,auVar22);
              local_b0 = (float)(~local_40._0_4_ & auVar32._0_4_ | local_40._0_4_ & 0xbf800000);
              fStack_ac = (float)(~local_40._4_4_ & auVar32._4_4_ | local_40._4_4_ & 0xbf800000);
              fStack_a8 = (float)(~local_40._8_4_ & auVar32._8_4_ | local_40._8_4_ & 0xbf800000);
              fStack_a4 = (float)(~local_40._12_4_ & auVar32._12_4_ | local_40._12_4_ & 0xbf800000);
            }
          }
          auVar32 = *pauVar16;
          auVar23._0_4_ = ~uVar17 & auVar32._0_4_;
          auVar23._4_4_ = ~uVar18 & auVar32._4_4_;
          auVar23._8_4_ = ~uVar19 & auVar32._8_4_;
          auVar23._12_4_ = ~uVar20 & auVar32._12_4_;
          auVar2._4_4_ = uVar18 & (uint)fStack_ac;
          auVar2._0_4_ = uVar17 & (uint)local_b0;
          auVar2._8_4_ = uVar19 & (uint)fStack_a8;
          auVar2._12_4_ = uVar20 & (uint)fStack_a4;
          auVar32 = minps(auVar32,auVar23 | auVar2);
          *pauVar16 = auVar32;
          iVar13 = uVar12 * 0x30;
        }
        pfVar15 = pfVar15 + uVar12 * 0xc;
        pfVar14 = pfVar14 + uVar12 * 0xc;
        pauVar16 = pauVar16 + uVar12;
        if (param_4 == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}



void __thiscall FUN_102606a0(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  if (param_4 != 0) {
    do {
      iVar2 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      puVar1 = (undefined4 *)
               (*(int *)(param_2 + 0x1808) +
               (*(int *)(param_2 + 0x1908) * iVar2 + (param_3 & 3)) * 4);
      param_4 = param_4 + -1;
      FUN_1024a8b0(*(undefined4 *)(param_1 + 0x2c),
                   *(undefined4 *)
                    (*(int *)(param_2 + 0x17d4) +
                    (*(int *)(param_2 + 0x18d4) * iVar2 + (param_3 & 3)) * 4),&local_24,local_c,
                   local_18);
      param_3 = param_3 + 1;
      *puVar1 = local_24;
      puVar1[4] = local_20;
      puVar1[8] = local_1c;
    } while (param_4 != 0);
  }
  return;
}



void FUN_10260750(void)

{
  FUN_1024d260(2,&PTR_vftable_104c8cf8);
  FUN_1024d260(2,&PTR_vftable_104c8d14);
  FUN_1024d260(2,&PTR_vftable_104c8b1c);
  FUN_1024d260(2,&PTR_vftable_104c8b70);
  FUN_1024d260(2,&PTR_vftable_104c8b00);
  FUN_1024d260(2,&PTR_vftable_104c8b38);
  FUN_1024d260(2,&PTR_vftable_104c8c18);
  FUN_1024d260(2,&PTR_vftable_104c8ba8);
  FUN_1024d260(2,&PTR_vftable_104c8be0);
  FUN_1024d260(2,&PTR_vftable_104c8bc4);
  FUN_1024d260(2,&PTR_vftable_104c8bfc);
  FUN_1024d260(2,&PTR_vftable_104c8c34);
  FUN_1024d260(2,&PTR_vftable_104c8c50);
  FUN_1024d260(2,&PTR_vftable_104c8c6c);
  FUN_1024d260(2,&PTR_vftable_104c8c88);
  FUN_1024d260(2,&PTR_vftable_104c8ca4);
  FUN_1024d260(2,&PTR_vftable_104c8b54);
  FUN_1024d260(2,&PTR_vftable_104c8cc0);
  FUN_1024d260(2,&PTR_vftable_104c8cdc);
  FUN_1024d260(2,&PTR_vftable_104c8b8c);
  FUN_1024d260(2,&PTR_vftable_104c8d30);
  FUN_1024d260(2,&PTR_vftable_104c8d4c);
  FUN_1024d260(2,&PTR_vftable_104c8d68);
  FUN_1024d260(2,&PTR_vftable_104c8d84);
  FUN_1024d260(2,&PTR_vftable_104c8da0);
  FUN_1024d260(2,&PTR_vftable_104c8dbc);
  FUN_1024d260(2,&PTR_vftable_104c8dd8);
  FUN_1024d260(2,&PTR_vftable_104c8df4);
  FUN_1024d260(2,&PTR_vftable_104c8e10);
  FUN_1024d260(2,&PTR_vftable_104c8e2c);
  FUN_1024d260(2,&PTR_vftable_104c8e48);
  FUN_1024d260(2,&PTR_vftable_104c8e64);
  FUN_1024d260(2,&PTR_vftable_104c8e9c);
  FUN_1024d260(2,&PTR_vftable_104c8eb8);
  FUN_1024d260(2,&PTR_vftable_104c8ed4);
  FUN_1024d260(2,&PTR_vftable_104c8ef0);
  FUN_1024d260(2,&PTR_vftable_104c8e80);
  FUN_1024d260(2,&PTR_vftable_104c8f0c);
  FUN_1024d260(2,&PTR_vftable_104c8f28);
  FUN_1024d260(2,&PTR_vftable_104c8f44);
  return;
}



void __thiscall FUN_10260a30(int param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint local_b10;
  int iStack_b0c;
  undefined4 local_af0 [100];
  undefined4 local_960 [300];
  undefined4 local_4b0 [300];
  
  FUN_1024b820(*(undefined4 *)(param_1 + 0x2c));
  if (param_4 != 0) {
    uVar9 = param_3;
    do {
      uVar11 = param_4;
      if (100 < param_4) {
        uVar11 = 100;
      }
      (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x2c))
                (param_2,*(undefined4 *)(param_1 + 0x2c),uVar11,*(undefined4 *)(param_1 + 0x34),
                 *(undefined4 *)(param_1 + 0x30),local_960,*(undefined4 *)(param_1 + 0x38),
                 *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),local_4b0,local_af0
                );
      iStack_b0c = 0;
      if (3 < (int)uVar11) {
        local_b10 = uVar9 + 1;
        iVar12 = 0;
        do {
          iVar8 = (int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2;
          uVar9 = uVar9 & 3;
          puVar1 = (undefined4 *)
                   (*(int *)(param_2 + 0x17b4) + (*(int *)(param_2 + 0x18b4) * iVar8 + uVar9) * 4);
          puVar3 = (undefined4 *)
                   (*(int *)(param_2 + 0x17bc) + (*(int *)(param_2 + 0x18bc) * iVar8 + uVar9) * 4);
          puVar4 = (undefined4 *)
                   (*(int *)(param_2 + 0x17f0) + (*(int *)(param_2 + 0x18f0) * iVar8 + uVar9) * 4);
          uVar5 = *(undefined4 *)((int)local_960 + iVar12);
          uVar6 = *(undefined4 *)((int)local_960 + iVar12 + 8);
          puVar2 = (undefined4 *)
                   (*(int *)(param_2 + 0x17ec) + (*(int *)(param_2 + 0x18ec) * iVar8 + uVar9) * 4);
          uVar7 = *(undefined4 *)((int)local_960 + iVar12 + 4);
          *puVar1 = uVar5;
          puVar1[4] = uVar7;
          puVar1[8] = uVar6;
          if ((puVar3 != (undefined4 *)0x0) && ((param_5 & 4) != 0)) {
            *puVar3 = uVar5;
            puVar3[4] = uVar7;
            puVar3[8] = uVar6;
          }
          if ((puVar4 != (undefined4 *)0x0) && ((param_5 & 0x8000) != 0)) {
            *puVar4 = *(undefined4 *)((int)local_4b0 + iVar12);
            puVar4[4] = *(undefined4 *)((int)local_4b0 + iVar12 + 4);
            puVar4[8] = *(undefined4 *)((int)local_4b0 + iVar12 + 8);
          }
          if ((puVar2 != (undefined4 *)0x0) && ((param_5 & 0x4000) != 0)) {
            *puVar2 = local_af0[iStack_b0c];
          }
          iVar8 = (int)(local_b10 + ((int)local_b10 >> 0x1f & 3U)) >> 2;
          uVar9 = local_b10 & 3;
          puVar1 = (undefined4 *)
                   (*(int *)(param_2 + 0x17b4) + (*(int *)(param_2 + 0x18b4) * iVar8 + uVar9) * 4);
          puVar3 = (undefined4 *)
                   (*(int *)(param_2 + 0x17bc) + (*(int *)(param_2 + 0x18bc) * iVar8 + uVar9) * 4);
          puVar4 = (undefined4 *)
                   (*(int *)(param_2 + 0x17f0) + (*(int *)(param_2 + 0x18f0) * iVar8 + uVar9) * 4);
          uVar5 = *(undefined4 *)((int)local_960 + iVar12 + 0xc);
          uVar6 = *(undefined4 *)((int)local_960 + iVar12 + 0x14);
          puVar2 = (undefined4 *)
                   (*(int *)(param_2 + 0x17ec) + (*(int *)(param_2 + 0x18ec) * iVar8 + uVar9) * 4);
          uVar7 = *(undefined4 *)((int)local_960 + iVar12 + 0x10);
          *puVar1 = uVar5;
          puVar1[4] = uVar7;
          puVar1[8] = uVar6;
          if ((puVar3 != (undefined4 *)0x0) && ((param_5 & 4) != 0)) {
            *puVar3 = uVar5;
            puVar3[4] = uVar7;
            puVar3[8] = uVar6;
          }
          if ((puVar4 != (undefined4 *)0x0) && ((param_5 & 0x8000) != 0)) {
            *puVar4 = *(undefined4 *)((int)local_4b0 + iVar12 + 0xc);
            puVar4[4] = *(undefined4 *)((int)local_4b0 + iVar12 + 0x10);
            puVar4[8] = *(undefined4 *)((int)local_4b0 + iVar12 + 0x14);
          }
          if ((puVar2 != (undefined4 *)0x0) && ((param_5 & 0x4000) != 0)) {
            *puVar2 = local_af0[iStack_b0c + 1];
          }
          iVar8 = (int)(local_b10 + 1 + ((int)(local_b10 + 1) >> 0x1f & 3U)) >> 2;
          uVar9 = local_b10 + 1 & 3;
          puVar1 = (undefined4 *)
                   (*(int *)(param_2 + 0x17b4) + (*(int *)(param_2 + 0x18b4) * iVar8 + uVar9) * 4);
          puVar3 = (undefined4 *)
                   (*(int *)(param_2 + 0x17bc) + (*(int *)(param_2 + 0x18bc) * iVar8 + uVar9) * 4);
          puVar4 = (undefined4 *)
                   (*(int *)(param_2 + 0x17f0) + (*(int *)(param_2 + 0x18f0) * iVar8 + uVar9) * 4);
          uVar5 = *(undefined4 *)((int)local_960 + iVar12 + 0x18);
          uVar6 = *(undefined4 *)((int)local_960 + iVar12 + 0x20);
          puVar2 = (undefined4 *)
                   (*(int *)(param_2 + 0x17ec) + (*(int *)(param_2 + 0x18ec) * iVar8 + uVar9) * 4);
          uVar7 = *(undefined4 *)((int)local_960 + iVar12 + 0x1c);
          *puVar1 = uVar5;
          puVar1[4] = uVar7;
          puVar1[8] = uVar6;
          if ((puVar3 != (undefined4 *)0x0) && ((param_5 & 4) != 0)) {
            *puVar3 = uVar5;
            puVar3[4] = uVar7;
            puVar3[8] = uVar6;
          }
          if ((puVar4 != (undefined4 *)0x0) && ((param_5 & 0x8000) != 0)) {
            *puVar4 = *(undefined4 *)((int)local_4b0 + iVar12 + 0x18);
            puVar4[4] = *(undefined4 *)((int)local_4b0 + iVar12 + 0x1c);
            puVar4[8] = *(undefined4 *)((int)local_4b0 + iVar12 + 0x20);
          }
          if ((puVar2 != (undefined4 *)0x0) && ((param_5 & 0x4000) != 0)) {
            *puVar2 = local_af0[iStack_b0c + 2];
          }
          iVar8 = (int)(local_b10 + 2 + ((int)(local_b10 + 2) >> 0x1f & 3U)) >> 2;
          uVar9 = local_b10 - 2 & 3;
          puVar1 = (undefined4 *)
                   (*(int *)(param_2 + 0x17b4) + (*(int *)(param_2 + 0x18b4) * iVar8 + uVar9) * 4);
          puVar3 = (undefined4 *)
                   (*(int *)(param_2 + 0x17bc) + (*(int *)(param_2 + 0x18bc) * iVar8 + uVar9) * 4);
          puVar4 = (undefined4 *)
                   (*(int *)(param_2 + 0x17f0) + (*(int *)(param_2 + 0x18f0) * iVar8 + uVar9) * 4);
          uVar5 = *(undefined4 *)((int)local_960 + iVar12 + 0x24);
          uVar6 = *(undefined4 *)((int)local_960 + iVar12 + 0x2c);
          puVar2 = (undefined4 *)
                   (*(int *)(param_2 + 0x17ec) + (*(int *)(param_2 + 0x18ec) * iVar8 + uVar9) * 4);
          uVar7 = *(undefined4 *)((int)local_960 + iVar12 + 0x28);
          *puVar1 = uVar5;
          puVar1[4] = uVar7;
          puVar1[8] = uVar6;
          if ((puVar3 != (undefined4 *)0x0) && ((param_5 & 4) != 0)) {
            *puVar3 = uVar5;
            puVar3[4] = uVar7;
            puVar3[8] = uVar6;
          }
          if ((puVar4 != (undefined4 *)0x0) && ((param_5 & 0x8000) != 0)) {
            *puVar4 = *(undefined4 *)((int)local_4b0 + iVar12 + 0x24);
            puVar4[4] = *(undefined4 *)((int)local_4b0 + iVar12 + 0x28);
            puVar4[8] = *(undefined4 *)((int)local_4b0 + iVar12 + 0x2c);
          }
          if ((puVar2 != (undefined4 *)0x0) && ((param_5 & 0x4000) != 0)) {
            *puVar2 = local_af0[iStack_b0c + 3];
          }
          local_b10 = local_b10 + 4;
          iStack_b0c = iStack_b0c + 4;
          uVar9 = param_3 + 4;
          iVar12 = iVar12 + 0x30;
          param_3 = uVar9;
        } while (iStack_b0c < (int)(uVar11 - 3));
      }
      if (iStack_b0c < (int)uVar11) {
        local_b10 = iStack_b0c * 0xc;
        do {
          iVar12 = (int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2;
          uVar10 = uVar9 & 3;
          puVar1 = (undefined4 *)
                   (*(int *)(param_2 + 0x17b4) + (*(int *)(param_2 + 0x18b4) * iVar12 + uVar10) * 4)
          ;
          puVar2 = (undefined4 *)
                   (*(int *)(param_2 + 0x17bc) + (*(int *)(param_2 + 0x18bc) * iVar12 + uVar10) * 4)
          ;
          puVar3 = (undefined4 *)
                   (*(int *)(param_2 + 0x17f0) + (*(int *)(param_2 + 0x18f0) * iVar12 + uVar10) * 4)
          ;
          puVar4 = (undefined4 *)
                   (*(int *)(param_2 + 0x17ec) + (*(int *)(param_2 + 0x18ec) * iVar12 + uVar10) * 4)
          ;
          uVar5 = *(undefined4 *)((int)local_960 + local_b10);
          uVar6 = *(undefined4 *)((int)local_960 + local_b10 + 4);
          uVar7 = *(undefined4 *)((int)local_960 + local_b10 + 8);
          *puVar1 = uVar5;
          puVar1[4] = uVar6;
          puVar1[8] = uVar7;
          if ((puVar2 != (undefined4 *)0x0) && ((param_5 & 4) != 0)) {
            *puVar2 = uVar5;
            puVar2[4] = uVar6;
            puVar2[8] = uVar7;
          }
          if ((puVar3 != (undefined4 *)0x0) && ((param_5 & 0x8000) != 0)) {
            *puVar3 = *(undefined4 *)((int)local_4b0 + local_b10);
            puVar3[4] = *(undefined4 *)((int)local_4b0 + local_b10 + 4);
            puVar3[8] = *(undefined4 *)((int)local_4b0 + local_b10 + 8);
          }
          if ((puVar4 != (undefined4 *)0x0) && ((param_5 & 0x4000) != 0)) {
            *puVar4 = local_af0[iStack_b0c];
          }
          iStack_b0c = iStack_b0c + 1;
          local_b10 = local_b10 + 0xc;
          uVar9 = uVar9 + 1;
        } while (iStack_b0c < (int)uVar11);
        param_3 = uVar9;
      }
      param_4 = param_4 - uVar11;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_102610a0(int param_1,int param_2,uint param_3,int param_4,byte param_5)

{
  float *pfVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float local_74;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [48];
  
  if (param_4 != 0) {
    do {
      iVar15 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar17 = param_3 & 3;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar15 + uVar17) * 4);
      param_4 = param_4 + -1;
      iVar16 = *(int *)(param_1 + 0x4c);
      puVar2 = (undefined4 *)
               (*(int *)(param_2 + 0x17d4) + (*(int *)(param_2 + 0x18d4) * iVar15 + uVar17) * 4);
      pfVar3 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar15 + uVar17) * 4);
      if (*(char *)(param_1 + 0x5e) != '\0') {
        local_74 = 1.0;
        if (*(float *)(param_1 + 0x60) != 0.0) {
          if (*(float *)(param_1 + 0x60) <= *(float *)(param_2 + 0x24)) {
            local_74 = *(float *)(param_1 + 0x60);
          }
          else {
            local_74 = *(float *)(param_2 + 0x24);
          }
          local_74 = local_74 / *(float *)(param_1 + 0x60);
        }
        iVar16 = FUN_1024a920();
        iVar15 = *(int *)(param_1 + 0x4c);
        *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
        FUN_10324800((double)((float)iVar16 * local_74));
        FUN_10323720();
        iVar16 = FUN_10323720();
        iVar16 = iVar16 + iVar15;
      }
      local_74 = 0.0;
      do {
        iVar15 = *(int *)(param_2 + 0x19dc);
        *(int *)(param_2 + 0x19dc) = iVar15 + 1;
        fVar18 = (float10)FUN_1024a6e0(iVar15,&local_60);
        if (*(char *)(param_1 + 0x5d) != '\0') {
          if (*(float *)(param_1 + 0x40) != 0.0) {
            local_60 = ABS(local_60);
          }
          if (*(float *)(param_1 + 0x44) != 0.0) {
            local_5c = ABS(local_5c);
          }
          if (*(float *)(param_1 + 0x48) != 0.0) {
            local_58 = ABS(local_58);
          }
        }
        local_60 = *(float *)(param_1 + 0x34) * local_60;
        local_5c = local_5c * *(float *)(param_1 + 0x38);
        local_58 = local_58 * *(float *)(param_1 + 0x3c);
        (*(code *)PTR_FUN_104d4da8)();
        fStack_48 = local_60;
        fStack_44 = local_5c;
        fStack_40 = local_58;
        fVar4 = (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x2c)) * (float)fVar18 +
                *(float *)(param_1 + 0x2c);
        local_60 = fVar4 * local_60;
        local_5c = fVar4 * local_5c;
        local_58 = local_58 * fVar4;
        if ((*(char *)(param_1 + 0x5f) == '\0') || (*(char *)(param_1 + 0x5c) == '\0')) {
          FUN_1024ae00(iVar16,*puVar2,&fStack_3c);
          local_60 = fStack_3c + local_60;
          local_5c = fStack_38 + local_5c;
          local_58 = fStack_34 + local_58;
        }
        else {
          FUN_1024aed0(iVar16,*puVar2,auStack_30);
          fStack_54 = DAT_1056cff0;
          fStack_50 = DAT_1056cff4;
          fStack_4c = DAT_1056cff8;
          FUN_102bb5a0(&local_60);
          local_60 = fStack_54;
          local_5c = fStack_50;
          local_58 = fStack_4c;
        }
      } while (((*(int *)(param_1 + 0x7c) != 0) &&
               (cVar14 = (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x1c))(param_2),
               cVar14 == '\0')) && (local_74 = (float)((int)local_74 + 1), (int)local_74 < 10));
      *pfVar1 = local_60;
      pfVar1[4] = local_5c;
      pfVar1[8] = local_58;
      if ((pfVar3 != (float *)0x0) && ((param_5 & 4) != 0)) {
        fVar18 = (float10)0;
        fVar19 = fVar18;
        fVar21 = fVar18;
        if (fVar18 < (float10)*(float *)(param_1 + 0x54)) {
          fVar4 = *(float *)(param_1 + 0x50);
          fVar5 = *(float *)(param_1 + 0x54);
          *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
          fVar18 = (float10)FUN_10324df0();
          fVar21 = fVar18 * ((float10)fVar5 - (float10)fVar4) + (float10)fVar4;
          fVar19 = -((float10)fStack_48 * fVar21);
          fVar18 = -((float10)fStack_44 * fVar21);
          fVar21 = -((float10)fStack_40 * fVar21);
        }
        fVar4 = *(float *)(param_1 + 100);
        iVar12 = *(int *)(param_2 + 0x19dc);
        fVar5 = *(float *)(param_1 + 0x70);
        iVar13 = *(int *)(param_2 + 0x19e0);
        *(int *)(param_2 + 0x19dc) = iVar12 + 1;
        fVar22 = ((float10)fVar5 - (float10)fVar4) *
                 (float10)*(float *)(&DAT_104c2ef0 + (iVar12 + iVar13 & 0xfffU) * 4) +
                 (float10)fVar4;
        iVar15 = param_2 + iVar16 * 0x44;
        fVar4 = *(float *)(iVar15 + 0x70);
        fVar5 = *(float *)(iVar15 + 0x74);
        fVar6 = *(float *)(iVar15 + 0x78);
        fVar7 = *(float *)(param_1 + 0x68);
        fVar8 = *(float *)(param_1 + 0x74);
        *(int *)(param_2 + 0x19dc) = iVar12 + 2;
        fVar23 = ((float10)fVar8 - (float10)fVar7) *
                 (float10)*(float *)(&DAT_104c2ef0 + (iVar12 + 1 + iVar13 & 0xfffU) * 4) +
                 (float10)fVar7;
        pfVar1 = (float *)(param_2 + (iVar16 + 2) * 0x44);
        fVar7 = *pfVar1;
        fVar8 = pfVar1[1];
        fVar9 = pfVar1[2];
        fVar10 = *(float *)(param_1 + 0x6c);
        fVar11 = *(float *)(param_1 + 0x78);
        *(int *)(param_2 + 0x19dc) = iVar12 + 3;
        fVar24 = ((float10)fVar11 - (float10)fVar10) *
                 (float10)*(float *)(&DAT_104c2ef0 + (iVar13 + iVar12 + 2 & 0xfffU) * 4) +
                 (float10)fVar10;
        fVar20 = (float10)*(float *)(param_2 + 0x30);
        fVar19 = fVar20 * (((fVar19 - (float10)fVar4 * fVar22) - (float10)fVar7 * fVar23) -
                          (float10)*(float *)(iVar15 + 0x7c) * fVar24) + (float10)local_60;
        local_60 = (float)fVar19;
        local_5c = (float)(fVar20 * (((fVar18 - (float10)fVar5 * fVar22) - (float10)fVar8 * fVar23)
                                    - (float10)*(float *)(iVar15 + 0x80) * fVar24) +
                          (float10)local_5c);
        local_58 = (float)(fVar20 * (((fVar21 - (float10)fVar6 * fVar22) - (float10)fVar9 * fVar23)
                                    - (float10)*(float *)(iVar15 + 0x84) * fVar24) +
                          (float10)local_58);
        *pfVar3 = (float)fVar19;
        pfVar3[4] = local_5c;
        pfVar3[8] = local_58;
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_10261580(int param_1,int param_2)

{
  undefined1 local_c [12];
  
  FUN_1024ae00(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x24),local_c);
  FUN_10284f60(local_c,*(undefined4 *)(param_1 + 0x2c),0x10,8,0xff00c0c0,0);
  FUN_10284f60(local_c,*(undefined4 *)(param_1 + 0x30),0x10,8,0xff008080,0);
  return;
}



void __thiscall FUN_10261610(int param_1,int param_2)

{
  undefined1 local_c [12];
  
  FUN_1024ae00(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_2 + 0x24),local_c);
  FUN_10285a20(local_c,&DAT_1056cffc,param_1 + 0x2c,param_1 + 0x38,0xff00c0c0,0);
  return;
}



void __thiscall FUN_10261670(int param_1,int param_2)

{
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [48];
  
  local_3c = 0;
  local_44 = *(undefined4 *)(param_1 + 0x30);
  local_38 = 0;
  local_48 = *(undefined4 *)(param_1 + 0x2c);
  local_34 = 0;
  local_54 = *(undefined4 *)(param_1 + 0x38);
  local_40 = *(undefined4 *)(param_1 + 0x34);
  local_4c = *(undefined4 *)(param_1 + 0x40);
  local_50 = *(undefined4 *)(param_1 + 0x3c);
  if (*(char *)(param_1 + 0x48) == '\0') {
    FUN_1024ae00(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_2 + 0x24),&local_3c);
  }
  else {
    FUN_1024aed0(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_2 + 0x24),local_30);
    FUN_102bb660(param_1 + 0x2c,local_30,&local_48);
    FUN_102bb660((undefined4 *)(param_1 + 0x38),local_30,&local_54);
  }
  FUN_10285a20(&local_3c,&DAT_1056cffc,&local_48,&local_54,0xff00c0c0,0);
  return;
}



void __thiscall FUN_10261750(int param_1,int param_2,int param_3,int param_4)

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
  bool bVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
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
  uint local_2b0;
  uint uStack_2ac;
  uint uStack_2a8;
  uint uStack_2a4;
  uint local_2a0;
  uint uStack_29c;
  uint uStack_298;
  uint uStack_294;
  uint local_290;
  uint uStack_28c;
  uint uStack_288;
  uint uStack_284;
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
  undefined1 local_d0 [48];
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
  
  local_2b0 = 0xffffffff;
  uStack_2ac = 0xffffffff;
  uStack_2a8 = 0xffffffff;
  uStack_2a4 = 0xffffffff;
  local_2a0 = 0xffffffff;
  uStack_29c = 0xffffffff;
  uStack_298 = 0xffffffff;
  uStack_294 = 0xffffffff;
  local_290 = 0xffffffff;
  uStack_28c = 0xffffffff;
  uStack_288 = 0xffffffff;
  uStack_284 = 0xffffffff;
  if (((*(float *)(param_1 + 0x38) != 0.0) || (*(float *)(param_1 + 0x3c) != 0.0)) ||
     (bVar13 = false, *(float *)(param_1 + 0x40) != 0.0)) {
    bVar13 = true;
  }
  fVar1 = 0.5;
  if (*(float *)(param_1 + 0x2c) != 0.0) {
    local_2b0 = 0x7fffffff;
    uStack_2ac = 0x7fffffff;
    uStack_2a8 = 0x7fffffff;
    uStack_2a4 = 0x7fffffff;
    fVar1 = 1.0;
  }
  fVar2 = 0.5;
  if (*(float *)(param_1 + 0x30) != 0.0) {
    local_2a0 = 0x7fffffff;
    uStack_29c = 0x7fffffff;
    uStack_298 = 0x7fffffff;
    uStack_294 = 0x7fffffff;
    fVar2 = 1.0;
  }
  fVar3 = 0.5;
  if (*(float *)(param_1 + 0x34) != 0.0) {
    local_290 = 0x7fffffff;
    uStack_28c = 0x7fffffff;
    uStack_288 = 0x7fffffff;
    uStack_284 = 0x7fffffff;
    fVar3 = 1.0;
  }
  fVar4 = *(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x54);
  fVar12 = fVar4 * fVar1;
  fVar11 = fVar4 * (1.0 - fVar1) + *(float *)(param_1 + 0x54);
  fVar1 = *(float *)(param_1 + 100) - *(float *)(param_1 + 0x58);
  fVar10 = fVar1 * fVar2;
  fVar9 = fVar1 * (1.0 - fVar2) + *(float *)(param_1 + 0x58);
  fVar1 = *(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x5c);
  fVar7 = fVar1 * fVar3;
  fVar8 = fVar1 * (1.0 - fVar3) + *(float *)(param_1 + 0x5c);
  fVar5 = *(float *)(param_1 + 0x6c);
  fVar6 = *(float *)(param_1 + 0x70);
  pfVar14 = (float *)((*(uint *)(param_2 + 0x18b4) / 0xc) * param_3 * 0x30 +
                     *(int *)(param_2 + 0x17b4));
  fVar1 = *(float *)(param_1 + 0x50);
  fVar2 = *(float *)(param_1 + 0x44);
  uVar15 = *(uint *)(param_2 + 0x18d4) >> 2;
  fVar3 = *(float *)(param_1 + 0x48);
  fVar4 = *(float *)(param_1 + 0x4c);
  pfVar16 = (float *)(uVar15 * param_3 * 0x10 + *(int *)(param_2 + 0x17d4));
  pfVar17 = (float *)((*(uint *)(param_2 + 0x18bc) / 0xc) * param_3 * 0x30 +
                     *(int *)(param_2 + 0x17bc));
  FUN_1024af70(*(undefined4 *)(param_1 + 0x78),*pfVar16,local_d0);
  while (param_4 != 0) {
    fVar18 = *pfVar16 + fVar1;
    fVar20 = pfVar16[1] + fVar1;
    fVar23 = pfVar16[2] + fVar1;
    fVar28 = pfVar16[3] + fVar1;
    param_4 = param_4 + -1;
    local_160 = fVar6 * (*pfVar14 + fVar2) + fVar5 * fVar18;
    fStack_15c = fVar6 * (pfVar14[1] + fVar2) + fVar5 * fVar20;
    fStack_158 = fVar6 * (pfVar14[2] + fVar2) + fVar5 * fVar23;
    fStack_154 = fVar6 * (pfVar14[3] + fVar2) + fVar5 * fVar28;
    local_100 = local_160 + 100000.5;
    fStack_fc = fStack_15c + 100000.5;
    fStack_f8 = fStack_158 + 100000.5;
    fStack_f4 = fStack_154 + 100000.5;
    local_150 = (pfVar14[4] + fVar3) * fVar6 + fVar5 * fVar18;
    fStack_14c = (pfVar14[5] + fVar3) * fVar6 + fVar5 * fVar20;
    fStack_148 = (pfVar14[6] + fVar3) * fVar6 + fVar5 * fVar23;
    fStack_144 = (pfVar14[7] + fVar3) * fVar6 + fVar5 * fVar28;
    local_f0 = local_150 + 300000.25;
    fStack_ec = fStack_14c + 300000.25;
    fStack_e8 = fStack_148 + 300000.25;
    fStack_e4 = fStack_144 + 300000.25;
    local_140 = (pfVar14[8] + fVar4) * fVar6 + fVar5 * fVar18;
    fStack_13c = (pfVar14[9] + fVar4) * fVar6 + fVar5 * fVar20;
    fStack_138 = (pfVar14[10] + fVar4) * fVar6 + fVar5 * fVar23;
    fStack_134 = (pfVar14[0xb] + fVar4) * fVar6 + fVar5 * fVar28;
    local_e0 = local_140 + 9000001.0;
    fStack_dc = fStack_13c + 9000001.0;
    fStack_d8 = fStack_138 + 9000001.0;
    fStack_d4 = fStack_134 + 9000001.0;
    local_130 = local_160 + 110000.25;
    fStack_12c = fStack_15c + 110000.25;
    fStack_128 = fStack_158 + 110000.25;
    fStack_124 = fStack_154 + 110000.25;
    local_120 = local_150 + 310000.75;
    fStack_11c = fStack_14c + 310000.75;
    fStack_118 = fStack_148 + 310000.75;
    fStack_114 = fStack_144 + 310000.75;
    fVar19 = local_140 + 9.1e+06;
    fVar21 = fStack_13c + 9.1e+06;
    fVar24 = fStack_138 + 9.1e+06;
    fVar29 = fStack_134 + 9.1e+06;
    local_110 = fVar19;
    fStack_10c = fVar21;
    fStack_108 = fVar24;
    fStack_104 = fVar29;
    FUN_102c2650(&local_160);
    fVar18 = fVar19;
    fVar23 = fVar21;
    fVar25 = fVar24;
    fVar30 = fVar29;
    FUN_102c2650(&local_100);
    fVar19 = (float)((uint)fVar19 & local_2b0);
    fVar21 = (float)((uint)fVar21 & uStack_2ac);
    fVar24 = (float)((uint)fVar24 & uStack_2a8);
    fVar29 = (float)((uint)fVar29 & uStack_2a4);
    fVar18 = (float)((uint)fVar18 & local_2a0);
    fVar23 = (float)((uint)fVar23 & uStack_29c);
    fVar25 = (float)((uint)fVar25 & uStack_298);
    fVar30 = (float)((uint)fVar30 & uStack_294);
    fVar20 = fVar18;
    fVar28 = fVar23;
    fVar26 = fVar25;
    fVar31 = fVar30;
    FUN_102c2650(&local_130);
    fVar20 = (float)((uint)fVar20 & local_290);
    fVar28 = (float)((uint)fVar28 & uStack_28c);
    fVar26 = (float)((uint)fVar26 & uStack_288);
    fVar31 = (float)((uint)fVar31 & uStack_284);
    if (bVar13) {
      if (*(float *)(param_1 + 0x38) != 0.0) {
        fVar19 = 1.0 - fVar19;
        fVar21 = 1.0 - fVar21;
        fVar24 = 1.0 - fVar24;
        fVar29 = 1.0 - fVar29;
      }
      if (*(float *)(param_1 + 0x3c) != 0.0) {
        fVar18 = 1.0 - fVar18;
        fVar23 = 1.0 - fVar23;
        fVar25 = 1.0 - fVar25;
        fVar30 = 1.0 - fVar30;
      }
      if (*(float *)(param_1 + 0x40) != 0.0) {
        fVar20 = 1.0 - fVar20;
        fVar28 = 1.0 - fVar28;
        fVar26 = 1.0 - fVar26;
        fVar31 = 1.0 - fVar31;
      }
    }
    fVar33 = *(float *)(param_2 + 0x30);
    fVar19 = fVar33 * (fVar19 * fVar12 + fVar11);
    fVar21 = fVar33 * (fVar21 * fVar12 + fVar11);
    fVar24 = fVar33 * (fVar24 * fVar12 + fVar11);
    fVar29 = fVar33 * (fVar29 * fVar12 + fVar11);
    fVar18 = fVar33 * (fVar18 * fVar10 + fVar9);
    fVar23 = fVar33 * (fVar23 * fVar10 + fVar9);
    fVar25 = fVar33 * (fVar25 * fVar10 + fVar9);
    fVar30 = fVar33 * (fVar30 * fVar10 + fVar9);
    fVar20 = fVar33 * (fVar20 * fVar7 + fVar8);
    fVar28 = fVar33 * (fVar28 * fVar7 + fVar8);
    fVar26 = fVar33 * (fVar26 * fVar7 + fVar8);
    fVar33 = fVar33 * (fVar31 * fVar7 + fVar8);
    if (*(char *)(param_1 + 0x7c) != '\0') {
      fVar34 = local_70 * fVar20;
      fVar35 = fStack_6c * fVar28;
      fVar36 = fStack_68 * fVar26;
      fVar37 = fStack_64 * fVar33;
      fVar38 = local_60 * fVar20;
      fVar39 = fStack_5c * fVar28;
      fVar40 = fStack_58 * fVar26;
      fVar41 = fStack_54 * fVar33;
      fVar20 = (local_50 * fVar20 + local_80 * fVar19) - local_20 * fVar18;
      fVar28 = (fStack_4c * fVar28 + fStack_7c * fVar21) - fStack_1c * fVar23;
      fVar26 = (fStack_48 * fVar26 + fStack_78 * fVar24) - fStack_18 * fVar25;
      fVar33 = (fStack_44 * fVar33 + fStack_74 * fVar29) - fStack_14 * fVar30;
      fVar31 = local_90 * fVar19;
      fVar22 = fStack_8c * fVar21;
      fVar27 = fStack_88 * fVar24;
      fVar32 = fStack_84 * fVar29;
      fVar19 = (local_a0 * fVar19 + fVar34) - local_40 * fVar18;
      fVar21 = (fStack_9c * fVar21 + fVar35) - fStack_3c * fVar23;
      fVar24 = (fStack_98 * fVar24 + fVar36) - fStack_38 * fVar25;
      fVar29 = (fStack_94 * fVar29 + fVar37) - fStack_34 * fVar30;
      fVar18 = (fVar31 + fVar38) - local_30 * fVar18;
      fVar23 = (fVar22 + fVar39) - fStack_2c * fVar23;
      fVar25 = (fVar27 + fVar40) - fStack_28 * fVar25;
      fVar30 = (fVar32 + fVar41) - fStack_24 * fVar30;
    }
    pfVar14 = pfVar14 + uVar15 * 0xc;
    pfVar16 = pfVar16 + uVar15 * 4;
    *pfVar17 = *pfVar17 - fVar19;
    pfVar17[1] = pfVar17[1] - fVar21;
    pfVar17[2] = pfVar17[2] - fVar24;
    pfVar17[3] = pfVar17[3] - fVar29;
    pfVar17[4] = pfVar17[4] - fVar18;
    pfVar17[5] = pfVar17[5] - fVar23;
    pfVar17[6] = pfVar17[6] - fVar25;
    pfVar17[7] = pfVar17[7] - fVar30;
    pfVar17[8] = pfVar17[8] - fVar20;
    pfVar17[9] = pfVar17[9] - fVar28;
    pfVar17[10] = pfVar17[10] - fVar26;
    pfVar17[0xb] = pfVar17[0xb] - fVar33;
    pfVar17 = pfVar17 + uVar15 * 0xc;
  }
  return;
}



void __thiscall FUN_10261dd0(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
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
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [48];
  
  local_54 = *(float *)(param_1 + 0x2c);
  local_50 = *(float *)(param_1 + 0x30);
  local_4c = *(float *)(param_1 + 0x34);
  local_60 = *(float *)(param_1 + 0x38);
  local_5c = *(float *)(param_1 + 0x3c);
  local_58 = *(float *)(param_1 + 0x40);
  if (*(char *)(param_1 + 0x50) != '\0') {
    local_54 = *(float *)(param_1 + 0x38);
    local_50 = *(float *)(param_1 + 0x3c);
    local_4c = *(float *)(param_1 + 0x40);
    local_60 = *(float *)(param_1 + 0x2c);
    local_5c = *(float *)(param_1 + 0x30);
    local_58 = *(float *)(param_1 + 0x34);
  }
  while (param_4 != 0) {
    iVar4 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    uVar5 = param_3 & 3;
    puVar1 = (undefined4 *)
             (*(int *)(param_2 + 0x17b4) + (*(int *)(param_2 + 0x18b4) * iVar4 + uVar5) * 4);
    param_4 = param_4 + -1;
    puVar2 = (undefined4 *)
             (*(int *)(param_2 + 0x17bc) + (*(int *)(param_2 + 0x18bc) * iVar4 + uVar5) * 4);
    puVar3 = (undefined4 *)
             (*(int *)(param_2 + 0x17d4) + (*(int *)(param_2 + 0x18d4) * iVar4 + uVar5) * 4);
    if (*(float *)(param_1 + 0x48) == 0.0) {
      iVar4 = *(int *)(param_2 + 0x19dc);
      *(int *)(param_2 + 0x19dc) = iVar4 + 1;
      FUN_10256e50(iVar4,param_1 + 0x2c,param_1 + 0x38,&local_6c);
    }
    else {
      fVar6 = (float10)FUN_10030af0(*puVar3,*(undefined4 *)(param_1 + 0x4c),
                                    *(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x48),0,
                                    0x3f800000);
      local_6c = (float)(((float10)local_60 - (float10)local_54) * fVar6 + (float10)local_54);
      local_68 = (float)(((float10)local_5c - (float10)local_50) * fVar6 + (float10)local_50);
      local_64 = (float)((float10)local_4c + ((float10)local_58 - (float10)local_4c) * fVar6);
    }
    FUN_1024aed0(*(undefined4 *)(param_1 + 0x44),*puVar3,local_30);
    local_78 = DAT_1056cff0;
    local_74 = DAT_1056cff4;
    local_70 = DAT_1056cff8;
    local_48 = *puVar1;
    local_44 = puVar1[4];
    local_40 = puVar1[8];
    local_3c = *puVar2;
    local_38 = puVar2[4];
    local_34 = puVar2[8];
    FUN_102bb600(&local_48,local_30,&local_78);
    local_78 = local_78 * local_6c;
    local_74 = local_74 * local_68;
    local_70 = local_70 * local_64;
    FUN_102bb5a0(&local_78,local_30,&local_48);
    FUN_102bb600(&local_3c,local_30,&local_78);
    local_78 = local_78 * local_6c;
    local_74 = local_74 * local_68;
    local_70 = local_70 * local_64;
    FUN_102bb5a0(&local_78,local_30,&local_3c);
    *puVar1 = local_48;
    puVar1[4] = local_44;
    puVar1[8] = local_40;
    param_3 = param_3 + 1;
    *puVar2 = local_3c;
    puVar2[4] = local_38;
    puVar2[8] = local_34;
  }
  return;
}



void __thiscall FUN_10262090(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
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
  if (param_4 != 0) {
    do {
      param_4 = param_4 + -1;
      iVar8 = (int)(((int)param_3 >> 0x1f & 3U) + param_3) >> 2;
      uVar9 = param_3 & 3;
      fVar2 = *(float *)(*(int *)(param_2 + 0x17d4) +
                        (*(int *)(param_2 + 0x18d4) * iVar8 + uVar9) * 4);
      iVar7 = *(int *)(param_1 + 0x2c);
      iVar5 = *(int *)(param_2 + 0x18b4 + iVar7 * 4);
      iVar6 = *(int *)(param_2 + 0x17b4 + iVar7 * 4);
      if ((1 << ((byte)iVar7 & 0x1f) & 0x4800U) == 0) {
        fVar3 = *(float *)(iVar6 + (iVar5 * iVar8 + uVar9) * 4);
      }
      else {
        fVar3 = (float)*(int *)(iVar6 + (iVar5 * iVar8 + uVar9) * 4);
      }
      if (((((*(float *)(param_1 + 0x44) <= fVar2) &&
            (fVar4 = *(float *)(param_1 + 0x48),
            (NAN(fVar4) || NAN(fVar2)) || fVar4 < fVar2 == (fVar4 == fVar2))) ||
           (*(float *)(param_1 + 0x44) == -1.0)) || (*(float *)(param_1 + 0x48) == -1.0)) &&
         ((*(char *)(param_1 + 0x4d) == '\0' ||
          ((*(float *)(param_1 + 0x34) <= fVar3 && (fVar3 <= *(float *)(param_1 + 0x38))))))) {
        iVar7 = *(int *)(param_1 + 0x30);
        pfVar1 = (float *)(*(int *)(param_2 + 0x17b4 + iVar7 * 4) +
                          (*(int *)(param_2 + 0x18b4 + iVar7 * 4) * iVar8 + uVar9) * 4);
        fVar10 = (float10)FUN_10030af0(fVar3,*(undefined4 *)(param_1 + 0x34),
                                       *(undefined4 *)(param_1 + 0x38),local_4,local_8);
        if (*(char *)(param_1 + 0x4c) != '\0') {
          fVar10 = fVar10 * (float10)*pfVar1;
        }
        if ((1 << ((byte)iVar7 & 0x1f) & 0x4800U) != 0) {
          iVar7 = FUN_10323720();
          fVar10 = (float10)iVar7;
        }
        *pfVar1 = (float)fVar10;
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_10262280(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  if (((*(float *)(param_1 + 0x2c) != 0.0) && (*(int *)(param_2 + 8) != 0)) && (param_4 != 0)) {
    do {
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b8) +
                        (*(int *)(param_2 + 0x18b8) *
                         ((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) + (param_3 & 3)) * 4);
      param_4 = param_4 + -1;
      iVar2 = FUN_10323720();
      if (extraout_ST1 == (float10)*(float *)(*(int *)(param_2 + 8) + 0x284 + iVar2 * 4)) {
        *pfVar1 = (float)extraout_ST0;
      }
      else {
        *pfVar1 = *(float *)(*(int *)(param_2 + 8) + 0x284 + iVar2 * 4) / *(float *)(param_1 + 0x2c)
        ;
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_10262330(int param_1,int param_2,uint param_3,int param_4,byte param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float10 extraout_ST0;
  float10 fVar8;
  int local_90;
  int local_8c;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 *local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float *local_4c;
  float *local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_8;
  
  local_14 = *(undefined4 *)(param_1 + 0x3c);
  local_18 = *(undefined4 *)(param_1 + 0x38);
  local_10 = *(undefined4 *)(param_1 + 0x34);
  if (*(char *)(param_1 + 0x48) == '\0') {
    local_8c = *(int *)(param_1 + 0x40);
  }
  else {
    local_8c = FUN_1024a920();
  }
  while (param_4 != 0) {
    iVar5 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    uVar7 = param_3 & 3;
    local_48 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar5 + uVar7) * 4);
    param_4 = param_4 + -1;
    local_74 = (undefined4 *)
               (*(int *)(param_2 + 0x17d4) + (*(int *)(param_2 + 0x18d4) * iVar5 + uVar7) * 4);
    local_4c = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar5 + uVar7) * 4);
    if ((*(float *)(param_1 + 0x30) < *(float *)(param_2 + 0x24)) || (local_8c < 1)) {
      iVar5 = *(int *)(param_1 + 0x44) + 1;
      if (local_8c <= iVar5) {
        iVar5 = local_8c;
      }
      *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
      iVar6 = FUN_10323720();
      fVar8 = (float10)1;
      iVar6 = iVar6 + iVar5;
    }
    else {
      local_90 = *(int *)(param_1 + 0x44) + 1;
      if (local_8c <= local_90) {
        local_90 = local_8c;
      }
      FUN_10030af0(*local_74,0,*(undefined4 *)(param_1 + 0x30),(float)local_90,(float)local_8c);
      iVar5 = FUN_10323720();
      *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
      FUN_10323720();
      iVar6 = FUN_10323720();
      iVar6 = iVar6 + iVar5;
      fVar8 = (float10)FUN_10030af0(*local_74,0,*(undefined4 *)(param_1 + 0x30),0,
                                    (float)(extraout_ST0 / (float10)local_8c));
    }
    fVar1 = (float)fVar8;
    local_20 = *(undefined4 *)(param_2 + 0x98 + iVar6 * 0x44);
    local_1c = iVar6;
    FUN_1024b5e0(&local_20,*local_74,&local_44,&local_2c,&local_80);
    iVar5 = *(int *)(param_2 + 0x19dc);
    local_80 = local_80 * fVar1;
    *(int *)(param_2 + 0x19dc) = iVar5 + 1;
    local_7c = local_7c * fVar1;
    local_78 = fVar1 * local_78;
    fVar1 = *(float *)(&DAT_104c2ef0 + (iVar5 + *(int *)(param_2 + 0x19e0) & 0xfffU) * 4);
    uVar7 = iVar5 + 1 + *(int *)(param_2 + 0x19e0);
    local_68 = -*(float *)(param_1 + 0x2c);
    fVar2 = *(float *)(param_1 + 0x2c);
    *(int *)(param_2 + 0x19dc) = iVar5 + 2;
    fVar2 = fVar2 - local_68;
    local_70 = *(float *)(&DAT_104c2ef0 + (uVar7 & 0xfff) * 4) * fVar2 + local_68;
    local_6c = *(float *)(&DAT_104c2ef0 + (uVar7 + 1 & 0xfff) * 4) * fVar2 + local_68;
    local_68 = *(float *)(&DAT_104c2ef0 + (uVar7 + 2 & 0xfff) * 4) * fVar2 + local_68;
    if (*(char *)(param_1 + 0x65) != '\0') {
      if (*(float *)(param_1 + 0x58) != 0.0) {
        local_70 = ABS(local_70);
      }
      if (*(float *)(param_1 + 0x5c) != 0.0) {
        local_6c = ABS(local_6c);
      }
      if (*(float *)(param_1 + 0x60) != 0.0) {
        local_68 = ABS(local_68);
      }
    }
    local_70 = local_70 * *(float *)(param_1 + 0x4c);
    local_6c = local_6c * *(float *)(param_1 + 0x50);
    local_68 = local_68 * *(float *)(param_1 + 0x54);
    local_34 = local_28 - local_40;
    local_30 = local_24 - local_3c;
    local_64 = local_80 - local_2c;
    local_60 = local_7c - local_28;
    local_5c = local_78 - local_24;
    local_8 = local_34 * fVar1;
    fVar3 = (local_2c - local_44) * fVar1 + local_44;
    fVar2 = local_30 * fVar1 + local_3c;
    local_58 = local_64 * fVar1;
    local_54 = local_60 * fVar1;
    local_50 = local_5c * fVar1;
    fVar4 = ((local_58 + local_2c) - fVar3) * fVar1 + fVar3 + local_70;
    fVar3 = ((local_54 + local_28) - (local_8 + local_40)) * fVar1 + local_8 + local_40 + local_6c;
    fVar1 = ((local_50 + local_24) - fVar2) * fVar1 + fVar2 + local_68;
    *local_48 = fVar4;
    local_48[4] = fVar3;
    local_48[8] = fVar1;
    if ((local_4c != (float *)0x0) && ((param_5 & 4) != 0)) {
      *local_4c = fVar4;
      local_4c[4] = fVar3;
      local_4c[8] = fVar1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



void __thiscall FUN_10262790(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [48];
  
  while (param_4 != 0) {
    param_4 = param_4 + -1;
    iVar9 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    uVar10 = param_3 & 3;
    pfVar1 = (float *)(*(int *)(param_2 + 0x17d4) +
                      (*(int *)(param_2 + 0x18d4) * iVar9 + uVar10) * 4);
    fVar5 = *pfVar1;
    if ((((*(float *)(param_1 + 0x54) <= fVar5) && (fVar5 < *(float *)(param_1 + 0x58))) ||
        (*(float *)(param_1 + 0x54) == -1.0)) || (*(float *)(param_1 + 0x58) == -1.0)) {
      puVar2 = (undefined4 *)
               (*(int *)(param_2 + 0x17b4 + *(int *)(param_1 + 0x2c) * 4) +
               (*(int *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x2c) * 4) * iVar9 + uVar10) * 4);
      pfVar3 = (float *)(*(int *)(param_2 + 0x17b4 + *(int *)(param_1 + 0x30) * 4) +
                        (*(int *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x30) * 4) * iVar9 + uVar10)
                        * 4);
      local_60 = DAT_1056cff0;
      local_5c = DAT_1056cff4;
      local_58 = DAT_1056cff8;
      fVar11 = (float10)FUN_10030af0(*puVar2,*(undefined4 *)(param_1 + 0x34),
                                     *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c)
                                     ,*(undefined4 *)(param_1 + 0x48));
      local_60 = (float)fVar11;
      fVar11 = (float10)FUN_10030af0(*puVar2,*(undefined4 *)(param_1 + 0x34),
                                     *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x40)
                                     ,*(undefined4 *)(param_1 + 0x4c));
      local_5c = (float)fVar11;
      fVar11 = (float10)FUN_10030af0(*puVar2,*(undefined4 *)(param_1 + 0x34),
                                     *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x44)
                                     ,*(undefined4 *)(param_1 + 0x50));
      local_58 = (float)fVar11;
      if (*(int *)(param_1 + 0x30) == 0) {
        pfVar4 = (float *)(*(int *)(param_2 + 0x17bc) +
                          (*(int *)(param_2 + 0x18bc) * iVar9 + uVar10) * 4);
        fVar5 = *pfVar1;
        if (*(char *)(param_1 + 100) == '\0') {
          FUN_1024ae00(*(undefined4 *)(param_1 + 0x60),fVar5,&local_3c);
          local_54 = local_3c + local_60;
          local_50 = local_38 + local_5c;
          local_4c = local_34 + local_58;
          if (*(char *)(param_1 + 0x5c) == '\0') {
            fVar5 = local_54;
            fVar6 = local_54;
            fVar7 = local_50;
            fVar8 = local_4c;
            local_5c = local_50;
            local_58 = local_4c;
          }
          else {
            fVar5 = *pfVar3 * local_54;
            fVar6 = local_54 * *pfVar4;
            fVar7 = local_50 * pfVar4[4];
            fVar8 = local_4c * pfVar4[8];
            local_5c = pfVar3[4] * local_50;
            local_58 = pfVar3[8] * local_4c;
          }
          *pfVar3 = fVar5;
          pfVar3[4] = local_5c;
          pfVar3[8] = local_58;
          *pfVar4 = fVar6;
          pfVar4[4] = fVar7;
          pfVar4[8] = fVar8;
        }
        else {
          FUN_1024aed0(*(undefined4 *)(param_1 + 0x60),fVar5,local_30);
          local_48 = DAT_1056cff0;
          local_44 = DAT_1056cff4;
          local_40 = DAT_1056cff8;
          FUN_102bb5a0(&local_60,local_30,&local_48);
          local_60 = local_48;
          local_5c = local_44;
          local_58 = local_40;
          if (*(char *)(param_1 + 0x5c) != '\0') {
            local_60 = *pfVar3 * local_48;
            local_5c = pfVar3[4] * local_44;
            local_58 = pfVar3[8] * local_40;
          }
          *pfVar3 = local_60;
          pfVar3[4] = local_5c;
          pfVar3[8] = local_58;
          *pfVar4 = local_60;
          pfVar4[4] = local_5c;
          pfVar4[8] = local_58;
        }
      }
      else {
        if (*(char *)(param_1 + 0x5c) != '\0') {
          local_60 = *pfVar3 * local_60;
          local_5c = pfVar3[4] * local_5c;
          local_58 = (float)((float10)pfVar3[8] * fVar11);
        }
        *pfVar3 = local_60;
        pfVar3[4] = local_5c;
        pfVar3[8] = local_58;
      }
    }
    param_3 = param_3 + 1;
  }
  return;
}



void __thiscall FUN_10262b40(int param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float *local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  float *local_9c;
  float local_98 [4];
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [44];
  float fStack_c;
  
  local_80 = 0x3f800000;
  local_7c = 0;
  local_78 = 0.0;
  local_74 = 0xbf800000;
  local_58 = 0xbf800000;
  local_3c = 0xbf800000;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_44 = 0;
  local_40 = 0;
  local_64 = 0x3f800000;
  local_48 = 0x3f800000;
  if (*(char *)(param_1 + 0xd0) == '\0') {
    iVar6 = ((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x18d4);
    if (*(char *)(param_1 + 0xd9) == '\0') {
      FUN_1024ae00(*(undefined4 *)(param_1 + 0xcc),
                   *(undefined4 *)(*(int *)(param_2 + 0x17d4) + (iVar6 + (param_3 & 3)) * 4),
                   local_98 + 3);
      local_cc = 0.0;
      local_c8 = 0.0;
      local_c4 = 0.0;
      local_c0 = 0.0;
      local_b8 = local_98[3];
      local_b4 = local_88;
      local_b0 = local_84;
      local_bc = (float *)0x6;
      pfVar9 = &local_78;
      do {
        fVar1 = *(float *)(param_1 + 0xd4);
        local_ac = local_b8 + fVar1 * pfVar9[-2];
        local_a8 = pfVar9[-1] * fVar1 + local_b4;
        local_a4 = *pfVar9 * fVar1 + local_b0;
        (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x18))
                  (&local_b8,&local_ac,1,0,*(undefined4 *)(param_1 + 0xac),local_38);
        local_bc = (float *)((int)local_bc + -1);
        fVar1 = 1.0 - fStack_c;
        pfVar9[-2] = -pfVar9[-2] * fVar1;
        pfVar9[-1] = -pfVar9[-1] * fVar1;
        *pfVar9 = fVar1 * -*pfVar9;
        local_c0 = fVar1 + local_c0;
        local_cc = local_cc + pfVar9[-2];
        local_c8 = pfVar9[-1] + local_c8;
        local_c4 = *pfVar9 + local_c4;
        pfVar9 = pfVar9 + 3;
      } while (local_bc != (float *)0x0);
      if (((local_cc == DAT_1056cff0) && (local_c8 == DAT_1056cff4)) && (local_c4 == DAT_1056cff8))
      {
        local_cc = 0.0;
        local_c8 = 0.0;
        local_c0 = 0.0;
        local_c4 = 1.0;
      }
      (*(code *)PTR_FUN_104d4da8)();
      local_cc = local_cc * local_c0;
      local_c8 = local_c8 * local_c0;
      local_c4 = local_c4 * local_c0;
      fVar1 = local_cc *
              ((*(float *)(param_1 + 0xbc) - *(float *)(param_1 + 0xb0)) * local_c0 +
              *(float *)(param_1 + 0xb0));
      fVar5 = local_c8 *
              ((*(float *)(param_1 + 0xc0) - *(float *)(param_1 + 0xb4)) * local_c0 +
              *(float *)(param_1 + 0xb4));
      fVar4 = local_c4 *
              ((*(float *)(param_1 + 0xc4) - *(float *)(param_1 + 0xb8)) * local_c0 +
              *(float *)(param_1 + 0xb8));
      if (*(int *)(param_1 + 0xdc) != -1) {
        local_a4 = fVar4;
        local_a8 = fVar5;
        local_ac = fVar1;
        local_98[0] = local_c0;
        for (iVar6 = *(int *)(param_2 + 0x1778); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x175c)) {
          if (*(int *)(*(int *)(iVar6 + 0x40) + 0x1ec) == *(int *)(param_1 + 0xe0)) {
            local_98[1] = 0.0;
            local_98[2] = 0.0;
            FUN_1011efd0(*(undefined4 *)(param_1 + 0xdc),&local_cc);
            FUN_1011efd0(*(int *)(param_1 + 0xdc) + 1,local_98);
            fVar4 = local_a4;
            local_98[0] = local_c0;
            fVar5 = local_a8;
            fVar1 = local_ac;
          }
        }
      }
    }
    else {
      iVar3 = *(int *)(param_2 + 0x17d4);
      iVar6 = iVar6 + (param_3 & 3);
      FUN_1024ae00(*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(iVar3 + iVar6 * 4),&local_cc);
      FUN_1024ae00(*(int *)(param_1 + 0xcc) + 1,*(undefined4 *)(iVar3 + iVar6 * 4),local_98);
      fVar1 = local_cc *
              ((*(float *)(param_1 + 0xbc) - *(float *)(param_1 + 0xb0)) * local_98[0] +
              *(float *)(param_1 + 0xb0));
      fVar5 = local_c8 *
              ((*(float *)(param_1 + 0xc0) - *(float *)(param_1 + 0xb4)) * local_98[0] +
              *(float *)(param_1 + 0xb4));
      fVar4 = ((*(float *)(param_1 + 0xc4) - *(float *)(param_1 + 0xb8)) * local_98[0] +
              *(float *)(param_1 + 0xb8)) * local_c4;
    }
    while (param_4 != 0) {
      param_4 = param_4 + -1;
      iVar6 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar7 = param_3 & 3;
      pfVar9 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar6 + uVar7) * 4);
      pfVar8 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar6 + uVar7) * 4);
      if (*(char *)(param_1 + 0xd2) != '\0') {
        fVar2 = *(float *)(*(int *)(param_2 + 0x17c0) +
                          (*(int *)(param_2 + 0x18c0) * iVar6 + uVar7) * 4);
        fVar1 = fVar2 * fVar1;
        fVar5 = fVar2 * fVar5;
        fVar4 = fVar2 * fVar4;
      }
      *pfVar9 = *pfVar9 + fVar1;
      pfVar9[4] = pfVar9[4] + fVar5;
      pfVar9[8] = pfVar9[8] + fVar4;
      if (*(char *)(param_1 + 0xd1) != '\0') {
        *pfVar8 = *pfVar8 + fVar1;
        pfVar8[4] = fVar5 + pfVar8[4];
        pfVar8[8] = fVar4 + pfVar8[8];
      }
      param_3 = param_3 + 1;
    }
  }
  else if (param_4 != 0) {
    do {
      iVar6 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar7 = param_3 & 3;
      pfVar9 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar6 + uVar7) * 4);
      local_b8 = *pfVar9;
      local_b4 = pfVar9[4];
      local_b0 = pfVar9[8];
      local_cc = 0.0;
      local_c8 = 0.0;
      local_c4 = 0.0;
      param_4 = param_4 + -1;
      local_c0 = 0.0;
      local_9c = (float *)(*(int *)(param_2 + 0x17bc) +
                          (*(int *)(param_2 + 0x18bc) * iVar6 + uVar7) * 4);
      local_bc = (float *)(*(int *)(param_2 + 0x17c0) +
                          (*(int *)(param_2 + 0x18c0) * iVar6 + uVar7) * 4);
      local_a0 = 6;
      pfVar8 = &local_78;
      do {
        fVar1 = *(float *)(param_1 + 0xd4);
        if (*(char *)(param_1 + 0xd8) != '\0') {
          fVar1 = *local_bc;
        }
        local_ac = pfVar8[-2] * fVar1 + local_b8;
        local_a8 = fVar1 * pfVar8[-1] + local_b4;
        local_a4 = fVar1 * *pfVar8 + local_b0;
        (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x18))
                  (&local_b8,&local_ac,1,0,*(undefined4 *)(param_1 + 0xac),local_38);
        local_a0 = local_a0 + -1;
        fVar1 = 1.0 - fStack_c;
        pfVar8[-2] = -pfVar8[-2] * fVar1;
        pfVar8[-1] = -pfVar8[-1] * fVar1;
        *pfVar8 = fVar1 * -*pfVar8;
        local_c0 = fVar1 + local_c0;
        local_cc = pfVar8[-2] + local_cc;
        local_c8 = local_c8 + pfVar8[-1];
        local_c4 = local_c4 + *pfVar8;
        pfVar8 = pfVar8 + 3;
      } while (local_a0 != 0);
      if (((local_cc == DAT_1056cff0) && (local_c8 == DAT_1056cff4)) && (local_c4 == DAT_1056cff8))
      {
        local_cc = 0.0;
        local_c8 = 0.0;
        local_c0 = 0.0;
        local_c4 = 1.0;
      }
      (*(code *)PTR_FUN_104d4da8)();
      fVar1 = local_cc * local_c0 *
              ((*(float *)(param_1 + 0xbc) - *(float *)(param_1 + 0xb0)) * local_c0 +
              *(float *)(param_1 + 0xb0));
      fVar5 = local_c8 * local_c0 *
              ((*(float *)(param_1 + 0xc0) - *(float *)(param_1 + 0xb4)) * local_c0 +
              *(float *)(param_1 + 0xb4));
      fVar4 = local_c4 * local_c0 *
              ((*(float *)(param_1 + 0xc4) - *(float *)(param_1 + 0xb8)) * local_c0 +
              *(float *)(param_1 + 0xb8));
      if (*(char *)(param_1 + 0xd2) != '\0') {
        fVar2 = *local_bc;
        fVar1 = fVar2 * fVar1;
        fVar5 = fVar2 * fVar5;
        fVar4 = fVar2 * fVar4;
      }
      *pfVar9 = *pfVar9 + fVar1;
      pfVar9[4] = fVar5 + pfVar9[4];
      pfVar9[8] = pfVar9[8] + fVar4;
      if (*(char *)(param_1 + 0xd1) != '\0') {
        *local_9c = fVar1 + *local_9c;
        local_9c[4] = local_9c[4] + fVar5;
        local_9c[8] = fVar4 + local_9c[8];
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
    return;
  }
  return;
}



void __thiscall FUN_102632c0(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c [3];
  
  local_14 = *(undefined4 *)(param_1 + 0x40);
  local_18 = *(undefined4 *)(param_1 + 0x44);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x30) & 0x1f) & 0x10080U) != 0) {
    local_18 = 0x3f800000;
    if (*(float *)(param_1 + 0x40) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x40)) {
        local_14 = *(undefined4 *)(param_1 + 0x40);
      }
      else {
        local_14 = 0;
      }
    }
    else {
      local_14 = 0x3f800000;
    }
    if ((*(float *)(param_1 + 0x44) <= 1.0) && (local_18 = 0, 0.0 <= *(float *)(param_1 + 0x44))) {
      local_18 = *(undefined4 *)(param_1 + 0x44);
    }
  }
  FUN_1024ae00(*(undefined4 *)(param_1 + 0x2c),
               *(undefined4 *)
                (*(int *)(param_2 + 0x17d4) +
                (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x18d4) +
                (param_3 & 3)) * 4),local_c);
  uVar2 = local_c[*(int *)(param_1 + 0x34)];
  while (param_4 != 0) {
    param_4 = param_4 + -1;
    iVar5 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    fVar3 = *(float *)(*(int *)(param_2 + 0x17d4) +
                      (*(int *)(param_2 + 0x18d4) * iVar5 + (param_3 & 3)) * 4);
    if ((((*(float *)(param_1 + 0x48) <= fVar3) && (fVar3 < *(float *)(param_1 + 0x4c))) ||
        (*(float *)(param_1 + 0x48) == -1.0)) || (*(float *)(param_1 + 0x4c) == -1.0)) {
      iVar4 = *(int *)(param_1 + 0x30);
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4 + iVar4 * 4) +
                        (*(int *)(param_2 + 0x18b4 + iVar4 * 4) * iVar5 + (param_3 & 3)) * 4);
      fVar6 = (float10)FUN_10030af0(uVar2,*(undefined4 *)(param_1 + 0x38),
                                    *(undefined4 *)(param_1 + 0x3c),local_14,local_18);
      if (*(char *)(param_1 + 0x50) != '\0') {
        fVar6 = fVar6 * (float10)*pfVar1;
      }
      if ((1 << ((byte)iVar4 & 0x1f) & 0x4800U) == 0) {
        *pfVar1 = (float)fVar6;
      }
      else {
        iVar5 = FUN_10323720();
        *pfVar1 = (float)iVar5;
      }
    }
    param_3 = param_3 + 1;
  }
  return;
}



void __thiscall FUN_102634a0(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_40;
  float local_38;
  undefined1 local_30 [48];
  
  FUN_1024ae00(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x24),&local_54);
  local_5c = *(float *)(param_1 + 0x54);
  local_60 = *(float *)(param_1 + 0x50);
  local_58 = *(undefined4 *)(param_1 + 0x58);
  local_68 = *(float *)(param_1 + 0x60);
  local_6c = *(float *)(param_1 + 0x5c);
  local_64 = *(undefined4 *)(param_1 + 100);
  if (*(int *)(param_1 + 0x74) != -1) {
    FUN_1024aed0(*(int *)(param_1 + 0x74),*(undefined4 *)(param_2 + 0x24),local_30);
    local_78 = DAT_1056cff0;
    local_74 = DAT_1056cff4;
    local_70 = DAT_1056cff8;
    FUN_102bb660(&local_60,local_30,&local_78);
    local_60 = local_78;
    local_5c = local_74;
    local_58 = local_70;
    FUN_102bb660(&local_6c,local_30,&local_78);
    local_6c = local_78;
    local_68 = local_74;
    local_64 = local_70;
  }
  do {
    if (param_4 == 0) {
      return;
    }
    param_4 = param_4 + -1;
    iVar5 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    uVar4 = param_3 & 3;
    fVar3 = *(float *)(*(int *)(param_2 + 0x17d4) + (*(int *)(param_2 + 0x18d4) * iVar5 + uVar4) * 4
                      );
    if ((((*(float *)(param_1 + 0x68) <= fVar3) && (fVar3 < *(float *)(param_1 + 0x6c))) ||
        (*(float *)(param_1 + 0x68) == -1.0)) || (*(float *)(param_1 + 0x6c) == -1.0)) {
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4 + *(int *)(param_1 + 0x30) * 4) +
                        (*(int *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x30) * 4) * iVar5 + uVar4)
                        * 4);
      fVar6 = (float10)FUN_10030af0(local_54,*(undefined4 *)(param_1 + 0x38),
                                    *(undefined4 *)(param_1 + 0x44),local_60,local_6c);
      local_78 = (float)fVar6;
      fVar6 = (float10)FUN_10030af0(local_50,*(undefined4 *)(param_1 + 0x3c),
                                    *(undefined4 *)(param_1 + 0x48),local_5c,local_68);
      local_74 = (float)fVar6;
      fVar6 = (float10)FUN_10030af0(local_4c,*(undefined4 *)(param_1 + 0x40),
                                    *(undefined4 *)(param_1 + 0x4c),local_58,local_64);
      if (*(char *)(param_1 + 0x70) == '\0') {
        fVar8 = (float10)local_74;
        fVar7 = (float10)local_78;
      }
      else {
        fVar7 = (float10)*pfVar1 * (float10)local_78;
        fVar8 = (float10)pfVar1[4] * (float10)local_74;
        fVar6 = (float10)pfVar1[8] * fVar6;
      }
      if (*(int *)(param_1 + 0x30) == 6) {
        fVar9 = (float10)1;
        if (fVar9 <= fVar7) {
          fVar7 = fVar9;
        }
        else if ((float10)0 <= fVar7) {
        }
        else {
          fVar7 = (float10)0;
        }
        fVar10 = (float10)0;
        *pfVar1 = (float)fVar7;
        if (fVar9 <= fVar8) {
          fVar8 = fVar9;
        }
        else if (fVar10 <= fVar8) {
        }
        else {
          fVar8 = fVar10;
        }
        pfVar1[4] = (float)fVar8;
        if ((fVar9 <= fVar6) || (fVar9 = fVar6, fVar10 <= fVar6)) {
          pfVar1[8] = (float)fVar9;
        }
        else {
          pfVar1[8] = (float)fVar10;
        }
      }
      else {
        pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                          (*(int *)(param_2 + 0x18bc) * iVar5 + uVar4) * 4);
        if (*(char *)(param_1 + 0x72) == '\0') {
          fVar9 = fVar7;
          fVar10 = fVar8;
          fVar11 = fVar6;
          if (*(char *)(param_1 + 0x71) != '\0') {
            local_38 = pfVar2[4];
            fVar9 = (float10)*pfVar1 + fVar7;
            fVar10 = (float10)pfVar1[4] + fVar8;
            fVar11 = (float10)pfVar1[8] + fVar6;
            fVar7 = (float10)*pfVar2 + fVar9;
            fVar8 = (float10)local_38 + fVar10;
            fVar6 = (float10)pfVar2[8] + fVar11;
          }
          *pfVar1 = (float)fVar9;
          pfVar1[4] = (float)fVar10;
          pfVar1[8] = (float)fVar11;
          *pfVar2 = (float)fVar7;
        }
        else {
          if (*(char *)(param_1 + 0x71) == '\0') {
            fVar9 = (float10)*(float *)(param_2 + 0x2c);
            *pfVar1 = (float)(fVar9 * fVar7);
            pfVar1[4] = (float)(fVar9 * fVar8);
            pfVar1[8] = (float)(fVar9 * fVar6);
            goto LAB_10263872;
          }
          fVar3 = *pfVar2;
          local_38 = pfVar2[4];
          fVar7 = (float10)*pfVar1 + fVar7;
          fVar10 = (float10)pfVar1[4] + fVar8;
          fVar11 = (float10)pfVar1[8] + fVar6;
          fVar8 = (float10)local_38 + fVar10;
          fVar6 = (float10)pfVar2[8] + fVar11;
          fVar9 = (float10)*(float *)(param_2 + 0x2c);
          local_48 = (float)(fVar9 * fVar7);
          local_40 = (float)(fVar9 * fVar11);
          *pfVar1 = (float)((float10)local_48 + fVar7);
          pfVar1[4] = (float)(fVar9 * fVar10 + fVar10);
          pfVar1[8] = (float)((float10)local_40 + fVar11);
          *pfVar2 = (float)((float10)fVar3 + fVar7);
        }
        pfVar2[4] = (float)fVar8;
        pfVar2[8] = (float)fVar6;
      }
    }
LAB_10263872:
    param_3 = param_3 + 1;
  } while( true );
}



void __thiscall
FUN_102638a0(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,uint *param_6)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  
  if (*(int *)(param_2 + 0x1774) == 0) {
    if (param_4 != 0) {
      do {
        iVar7 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
        puVar6 = (undefined4 *)
                 (*(int *)(param_2 + 0x17b4) +
                 (*(int *)(param_2 + 0x18b4) * iVar7 + (param_3 & 3)) * 4);
        iVar8 = *(int *)(param_2 + 0x18bc);
        iVar12 = *(int *)(param_2 + 0x17bc);
        *puVar6 = DAT_1056cff0;
        puVar1 = (undefined4 *)(iVar12 + (iVar8 * iVar7 + (param_3 & 3)) * 4);
        param_4 = param_4 + -1;
        puVar6[4] = DAT_1056cff4;
        param_3 = param_3 + 1;
        puVar6[8] = DAT_1056cff8;
        *puVar1 = DAT_1056cff0;
        puVar1[4] = DAT_1056cff4;
        puVar1[8] = DAT_1056cff8;
      } while (param_4 != 0);
      return;
    }
  }
  else {
    iVar8 = *(int *)(*(int *)(param_2 + 0x1774) + 0x28);
    if (iVar8 == 0) {
      if (param_4 != 0) {
        do {
          iVar8 = param_3 + ((int)param_3 >> 0x1f & 3U);
          uVar10 = param_3 & 3;
          param_4 = param_4 + -1;
          param_3 = param_3 + 1;
          *(undefined4 *)
           (*(int *)(param_2 + 0x17b8) + ((iVar8 >> 2) * *(int *)(param_2 + 0x18b8) + uVar10) * 4) =
               0;
        } while (param_4 != 0);
        return;
      }
    }
    else {
      uVar10 = iVar8 - 1;
      while (param_4 != 0) {
        param_4 = param_4 + -1;
        if (*(char *)(param_1 + 0x30) == '\0') {
          if ((int)(((int)uVar10 < 0) - 1 & uVar10) < (int)*param_6) {
            *param_6 = 0;
          }
        }
        else {
          *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
          uVar9 = FUN_10323720();
          *param_6 = uVar9;
        }
        iVar12 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
        uVar11 = param_3 & 3;
        pfVar2 = (float *)(*(int *)(param_2 + 0x17b4) +
                          (*(int *)(param_2 + 0x18b4) * iVar12 + uVar11) * 4);
        iVar8 = *(int *)(param_2 + 0x1774);
        pfVar3 = (float *)(*(int *)(param_2 + 0x17bc) +
                          (*(int *)(param_2 + 0x18bc) * iVar12 + uVar11) * 4);
        uVar9 = *param_6;
        pfVar4 = (float *)(*(int *)(iVar8 + 0x17b4) +
                          (((int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2) *
                           *(int *)(iVar8 + 0x18b4) + (uVar9 & 3)) * 4);
        pfVar5 = (float *)(*(int *)(iVar8 + 0x17bc) +
                          (((int)(uVar9 + ((int)uVar9 >> 0x1f & 3U)) >> 2) *
                           *(int *)(iVar8 + 0x18bc) + (uVar9 & 3)) * 4);
        fVar13 = (float10)FUN_10030af0(*(undefined4 *)
                                        (*(int *)(param_2 + 0x17d4) +
                                        (*(int *)(param_2 + 0x18d4) * iVar12 + uVar11) * 4),
                                       *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x2c),
                                       *(undefined4 *)(param_2 + 0x24),0,0x3f800000);
        fVar14 = (float10)*pfVar5;
        fVar15 = (float10)pfVar5[4];
        fVar16 = (float10)pfVar5[8];
        fVar17 = ((float10)*pfVar4 - fVar14) * fVar13 + fVar14;
        fVar18 = ((float10)pfVar4[4] - fVar15) * fVar13 + fVar15;
        fVar13 = ((float10)pfVar4[8] - fVar16) * fVar13 + fVar16;
        fVar19 = (float10)*(float *)(param_1 + 0x2c);
        param_3 = param_3 + 1;
        *pfVar3 = (float)((fVar14 - fVar17) * fVar19 + fVar17);
        pfVar3[4] = (float)((fVar15 - fVar18) * fVar19 + fVar18);
        pfVar3[8] = (float)((fVar16 - fVar13) * fVar19 + fVar13);
        *pfVar2 = (float)fVar17;
        pfVar2[4] = (float)fVar18;
        pfVar2[8] = (float)fVar13;
        *param_6 = *param_6 + 1;
      }
    }
  }
  return;
}



void __thiscall FUN_10263b90(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  undefined4 local_64;
  undefined4 local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined1 auStack_38 [44];
  float fStack_c;
  
  local_60 = *(undefined4 *)(param_1 + 0x38);
  local_64 = *(undefined4 *)(param_1 + 0x3c);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f) & 0x10080U) != 0) {
    if (*(float *)(param_1 + 0x38) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x38)) {
        local_60 = *(undefined4 *)(param_1 + 0x38);
      }
      else {
        local_60 = 0;
      }
    }
    else {
      local_60 = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x3c) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x3c)) {
        local_64 = *(undefined4 *)(param_1 + 0x3c);
      }
      else {
        local_64 = 0;
      }
    }
    else {
      local_64 = 0x3f800000;
    }
  }
  local_50 = *(float *)(param_2 + 0x58 + *(int *)(param_1 + 0x40) * 0x44);
  iVar3 = param_2 + 0x58 + *(int *)(param_1 + 0x40) * 0x44;
  local_4c = *(float *)(iVar3 + 4);
  local_48 = *(float *)(iVar3 + 8);
  while (param_4 != 0) {
    iVar3 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
    uVar4 = param_3 & 3;
    pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) + (*(int *)(param_2 + 0x18b4) * iVar3 + uVar4) * 4
                      );
    param_4 = param_4 + -1;
    local_44 = *pfVar1;
    local_40 = pfVar1[4];
    local_3c = pfVar1[8];
    fVar5 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               ((local_50 - local_44) * (local_50 - local_44) +
                                (local_48 - local_3c) * (local_48 - local_3c) +
                                (local_4c - local_40) * (local_4c - local_40));
    if ((*(char *)(param_1 + 0xd5) == '\0') ||
       (((float10)*(float *)(param_1 + 0x30) <= fVar5 &&
        (fVar5 <= (float10)*(float *)(param_1 + 0x34))))) {
      if (*(char *)(param_1 + 0x44) != '\0') {
        fStack_58 = local_40;
        fStack_5c = local_44;
        fStack_54 = local_3c;
        if ((*(float *)(param_1 + 0xcc) != -1.0) && ((float10)*(float *)(param_1 + 0xcc) < fVar5)) {
          (*(code *)PTR_FUN_104d4da8)();
          fVar2 = *(float *)(param_1 + 0xcc);
          fStack_5c = local_50 + fStack_5c * fVar2;
          fStack_58 = fStack_58 * fVar2 + local_4c;
          fStack_54 = fStack_54 * fVar2 + local_48;
        }
        (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x18))
                  (&local_50,&fStack_5c,0x2004081,0,*(undefined4 *)(param_1 + 200),auStack_38);
        if ((float10)fStack_c == (float10)1) {
          fVar5 = (float10)(float)fVar5;
        }
        else {
          fVar5 = (float10)fStack_c * (float10)*(float *)(param_1 + 0xd0) * (float10)(float)fVar5;
        }
      }
      fVar5 = (float10)FUN_10030af0((float)fVar5,*(undefined4 *)(param_1 + 0x30),
                                    *(undefined4 *)(param_1 + 0x34),local_60,local_64);
      if (*(char *)(param_1 + 0xd4) != '\0') {
        fVar5 = fVar5 * (float10)*(float *)(*(int *)(param_2 + 0x17b4 + *(int *)(param_1 + 0x2c) * 4
                                                    ) +
                                           (*(int *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x2c) * 4
                                                    ) * iVar3 + uVar4) * 4);
      }
      *(float *)(*(int *)(param_2 + 0x17b4 + *(int *)(param_1 + 0x2c) * 4) +
                (*(int *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x2c) * 4) * iVar3 + uVar4) * 4) =
           (float)fVar5;
    }
    param_3 = param_3 + 1;
  }
  return;
}



void __thiscall FUN_10263e50(int param_1,int param_2,uint param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int extraout_EDX;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar16;
  float fVar17;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar18;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float *local_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float *local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  int local_138;
  float local_134;
  undefined1 auStack_130 [8];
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
  undefined1 auStack_100 [8];
  float fStack_f8;
  float fStack_f4;
  undefined1 auStack_e8 [12];
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_bc;
  char cStack_b2;
  char cStack_b1;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined1 auStack_80 [16];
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
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  iVar3 = param_2;
  if (*(int *)(param_2 + 0x1774) != 0) {
    iVar3 = *(int *)(param_2 + 0x1774);
  }
  piVar9 = (int *)(iVar3 + 0x176c);
  local_138 = param_1;
  if (*piVar9 == 0) {
    iVar3 = FUN_102499a0(0x1f10);
    *piVar9 = iVar3;
    *(undefined4 *)(iVar3 + 0x1ec0) = 0;
    *(undefined4 *)(*piVar9 + 0x1ec0) = 0;
    *(undefined4 *)(*piVar9 + 0x1ec4) = 0;
  }
  local_134 = *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x40);
  local_70 = *(float *)(param_1 + 0x2c);
  iVar3 = *piVar9;
  local_60 = *(float *)(param_1 + 0x30);
  local_158 = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x38);
  local_50 = *(float *)(param_1 + 0x34);
  local_13c = *(float *)(param_1 + 0x3c) / (local_158 + 1.1920929e-07);
  local_b0 = *(float *)(param_1 + 0x38);
  if (param_4 != 0) {
    fStack_ac = local_b0;
    fStack_a8 = local_b0;
    fStack_a4 = local_b0;
    fStack_6c = local_70;
    fStack_68 = local_70;
    fStack_64 = local_70;
    fStack_5c = local_60;
    fStack_58 = local_60;
    fStack_54 = local_60;
    fStack_4c = local_50;
    fStack_48 = local_50;
    fStack_44 = local_50;
    do {
      iVar4 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      uVar6 = param_3 & 3;
      local_184 = (float *)(*(int *)(param_2 + 0x17b4) +
                           (*(int *)(param_2 + 0x18b4) * iVar4 + uVar6) * 4);
      param_4 = param_4 + -1;
      pfVar7 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar4 + uVar6) * 4);
      local_15c = (float *)(*(int *)(param_2 + 0x17b8) +
                           (*(int *)(param_2 + 0x18b8) * iVar4 + uVar6) * 4);
      fVar11 = *local_15c;
      if (!NAN(fVar11) && 0.0 < fVar11 != (fVar11 == 0.0)) {
        local_148 = *local_184;
        local_144 = local_184[4];
        local_140 = local_184[8];
        local_14c = 1.0 / *(float *)(param_2 + 0x30);
        local_154 = local_14c * (local_148 - *pfVar7);
        local_150 = (local_144 - pfVar7[4]) * local_14c;
        local_14c = (local_140 - pfVar7[8]) * local_14c;
        fVar10 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                    (local_150 * local_150 +
                                     local_14c * local_14c + local_154 * local_154);
        local_184 = (float *)(float)fVar10;
        (*(code *)PTR_FUN_104d4da8)();
        iVar4 = local_138;
        fVar11 = *(float *)(local_138 + 0x38);
        fStack_190 = local_154 * fVar11 + local_148;
        fStack_18c = local_150 * fVar11 + local_144;
        fStack_188 = local_14c * fVar11 + local_140;
        fStack_174 = local_154 * local_158 + fStack_190;
        fStack_170 = local_150 * local_158 + fStack_18c;
        fStack_16c = fStack_188 + local_158 * local_14c;
        iVar5 = 0;
        fVar11 = 3.4028235e+38;
        fVar16 = 3.4028235e+38;
        fVar17 = 3.4028235e+38;
        fVar18 = 3.4028235e+38;
        auStack_80._4_4_ = fStack_16c;
        auStack_80._0_4_ = fStack_16c;
        auStack_80._8_4_ = fStack_16c;
        auStack_80._12_4_ = fStack_16c;
        fStack_128 = 3.4028235e+38;
        auStack_130 = (undefined1  [8])0x7f7fffff7f7fffff;
        fStack_124 = 3.4028235e+38;
        if (0 < *(int *)(iVar3 + 0x1ec0)) {
          pfVar7 = (float *)(iVar3 + 2000);
          iVar8 = extraout_EDX;
          do {
            if (*(char *)(iVar3 + 0x1ed8 + iVar5) != '\0') {
              auVar12._0_4_ =
                   (pfVar7[-0x1ec] - fStack_188) * (pfVar7[-0x1ec] - fStack_188) +
                   (pfVar7[-0x1f0] - fStack_18c) * (pfVar7[-0x1f0] - fStack_18c) +
                   (pfVar7[-500] - fStack_190) * (pfVar7[-500] - fStack_190);
              auVar12._4_4_ =
                   (pfVar7[-0x1eb] - fStack_188) * (pfVar7[-0x1eb] - fStack_188) +
                   (pfVar7[-0x1ef] - fStack_18c) * (pfVar7[-0x1ef] - fStack_18c) +
                   (pfVar7[-499] - fStack_190) * (pfVar7[-499] - fStack_190);
              auVar12._8_4_ =
                   (pfVar7[-0x1ea] - fStack_188) * (pfVar7[-0x1ea] - fStack_188) +
                   (pfVar7[-0x1ee] - fStack_18c) * (pfVar7[-0x1ee] - fStack_18c) +
                   (pfVar7[-0x1f2] - fStack_190) * (pfVar7[-0x1f2] - fStack_190);
              auVar12._12_4_ =
                   (pfVar7[-0x1e9] - fStack_188) * (pfVar7[-0x1e9] - fStack_188) +
                   (pfVar7[-0x1ed] - fStack_18c) * (pfVar7[-0x1ed] - fStack_18c) +
                   (pfVar7[-0x1f1] - fStack_190) * (pfVar7[-0x1f1] - fStack_190);
              auVar13._4_4_ =
                   (pfVar7[1] - fStack_16c) * (pfVar7[1] - fStack_16c) +
                   (pfVar7[-3] - fStack_170) * (pfVar7[-3] - fStack_170) +
                   (pfVar7[-7] - fStack_174) * (pfVar7[-7] - fStack_174);
              auVar13._0_4_ =
                   (*pfVar7 - fStack_16c) * (*pfVar7 - fStack_16c) +
                   (pfVar7[-4] - fStack_170) * (pfVar7[-4] - fStack_170) +
                   (pfVar7[-8] - fStack_174) * (pfVar7[-8] - fStack_174);
              auVar13._8_4_ =
                   (pfVar7[2] - fStack_16c) * (pfVar7[2] - fStack_16c) +
                   (pfVar7[-2] - fStack_170) * (pfVar7[-2] - fStack_170) +
                   (pfVar7[-6] - fStack_174) * (pfVar7[-6] - fStack_174);
              auVar13._12_4_ =
                   (pfVar7[3] - fStack_16c) * (pfVar7[3] - fStack_16c) +
                   (pfVar7[-1] - fStack_170) * (pfVar7[-1] - fStack_170) +
                   (pfVar7[-5] - fStack_174) * (pfVar7[-5] - fStack_174);
              auVar13 = maxps(auVar12,auVar13);
              auVar15._4_4_ = -(uint)(auVar13._4_4_ <= (float)auStack_130._4_4_);
              auVar15._0_4_ = -(uint)(auVar13._0_4_ <= (float)auStack_130._0_4_);
              auVar15._8_4_ = -(uint)(auVar13._8_4_ <= fStack_128);
              auVar15._12_4_ = -(uint)(auVar13._12_4_ <= fStack_124);
              iVar8 = movmskps(iVar8,auVar15);
              fVar11 = (float)auStack_130._0_4_;
              fVar16 = (float)auStack_130._4_4_;
              fVar17 = fStack_128;
              fVar18 = fStack_124;
              if (iVar8 != 0) {
                fStack_120 = pfVar7[0x1e4];
                fStack_11c = pfVar7[0x1e5];
                fStack_118 = pfVar7[0x1e6];
                fStack_114 = pfVar7[0x1e7];
                fStack_110 = pfVar7[0x1e8];
                fStack_10c = pfVar7[0x1e9];
                fStack_108 = pfVar7[0x1ea];
                fStack_104 = pfVar7[0x1eb];
                _auStack_100 = *(undefined1 (*) [16])(pfVar7 + 0x1ec);
                fVar11 = auVar13._0_4_;
                fVar16 = auVar13._4_4_;
                fVar17 = auVar13._8_4_;
                fVar18 = auVar13._12_4_;
                _auStack_130 = auVar13;
              }
            }
            iVar5 = iVar5 + 1;
            pfVar7 = pfVar7 + 0xc;
          } while (iVar5 < *(int *)(iVar3 + 0x1ec0));
        }
        auVar1._4_4_ = -(uint)(fVar16 <= local_134);
        auVar1._0_4_ = -(uint)(fVar11 <= local_134);
        auVar1._8_4_ = -(uint)(fVar17 <= local_134);
        auVar1._12_4_ = -(uint)(fVar18 <= local_134);
        iVar5 = movmskps(iVar5,auVar1);
        fStack_a0 = fStack_174;
        fStack_9c = fStack_174;
        fStack_98 = fStack_174;
        fStack_94 = fStack_174;
        fStack_90 = fStack_170;
        fStack_8c = fStack_170;
        fStack_88 = fStack_170;
        fStack_84 = fStack_170;
        fStack_24 = fStack_18c;
        if (iVar5 == 0) {
          fStack_30 = fStack_18c;
          fStack_2c = fStack_18c;
          fStack_28 = fStack_18c;
          (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x18))
                    (&fStack_190,&fStack_174,0x46004003,0,*(undefined4 *)(local_138 + 0x44),
                     auStack_e8);
          fStack_180 = fStack_d0;
          fStack_168 = fStack_dc;
          fStack_17c = fStack_cc;
          fStack_178 = fStack_c8;
          fStack_164 = fStack_d8;
          fStack_160 = fStack_d4;
          if (fStack_bc == 1.0) {
            fStack_180 = DAT_104d4dd4;
            fStack_17c = DAT_104d4dd8;
            fStack_178 = DAT_104d4ddc;
          }
          if ((((fStack_bc <= 1.0 - local_13c) || (cStack_b1 != '\0')) || (local_158 == 0.0)) ||
             (cStack_b2 != '\0')) {
            fStack_168 = DAT_104d4dd4;
            fStack_180 = DAT_104d4dd4;
            fStack_164 = DAT_104d4dd8;
            fStack_17c = DAT_104d4dd8;
            fStack_160 = DAT_104d4ddc;
            fStack_178 = DAT_104d4ddc;
          }
          iVar5 = *(int *)(iVar3 + 0x1ec4);
          *(undefined1 *)(iVar5 + 0x1ed8 + iVar3) = 1;
          pfVar7 = (float *)((iVar5 * 3 + 0xf6) * 0x10 + iVar3);
          *pfVar7 = fStack_168;
          pfVar7[1] = fStack_168;
          pfVar7[2] = fStack_168;
          pfVar7[3] = fStack_168;
          pfVar7[4] = fStack_164;
          pfVar7[5] = fStack_164;
          pfVar7[6] = fStack_164;
          pfVar7[7] = fStack_164;
          pfVar7[8] = fStack_160;
          pfVar7[9] = fStack_160;
          pfVar7[10] = fStack_160;
          pfVar7[0xb] = fStack_160;
          iVar8 = (iVar5 * 3 + 0x171) * 0x10;
          pfVar7 = (float *)(iVar8 + iVar3);
          *pfVar7 = fStack_180;
          pfVar7[1] = fStack_180;
          pfVar7[2] = fStack_180;
          pfVar7[3] = fStack_180;
          pfVar7 = (float *)(iVar8 + 0x10 + iVar3);
          *pfVar7 = fStack_17c;
          pfVar7[1] = fStack_17c;
          pfVar7[2] = fStack_17c;
          pfVar7[3] = fStack_17c;
          pfVar7 = (float *)(iVar8 + 0x20 + iVar3);
          *pfVar7 = fStack_178;
          pfVar7[1] = fStack_178;
          pfVar7[2] = fStack_178;
          pfVar7[3] = fStack_178;
          iVar8 = iVar5 * 0x30;
          pfVar7 = (float *)(iVar8 + iVar3);
          *pfVar7 = fStack_190;
          pfVar7[1] = fStack_190;
          pfVar7[2] = fStack_190;
          pfVar7[3] = fStack_190;
          pfVar7 = (float *)(iVar8 + 0x10 + iVar3);
          *pfVar7 = fStack_18c;
          pfVar7[1] = fStack_18c;
          pfVar7[2] = fStack_18c;
          pfVar7[3] = fStack_18c;
          iVar8 = iVar8 + iVar3;
          *(float *)(iVar8 + 0x20) = fStack_188;
          *(float *)(iVar8 + 0x24) = fStack_188;
          *(float *)(iVar8 + 0x28) = fStack_188;
          *(float *)(iVar8 + 0x2c) = fStack_188;
          iVar5 = (iVar5 * 3 + 0x7b) * 0x10;
          pfVar7 = (float *)(iVar5 + iVar3);
          *pfVar7 = fStack_174;
          pfVar7[1] = fStack_174;
          pfVar7[2] = fStack_174;
          pfVar7[3] = fStack_174;
          iVar5 = iVar5 + iVar3;
          *(float *)(iVar5 + 0x10) = fStack_170;
          *(float *)(iVar5 + 0x14) = fStack_170;
          *(float *)(iVar5 + 0x18) = fStack_170;
          *(float *)(iVar5 + 0x1c) = fStack_170;
          *(float *)(iVar5 + 0x20) = fStack_16c;
          *(float *)(iVar5 + 0x24) = fStack_16c;
          *(float *)(iVar5 + 0x28) = fStack_16c;
          *(float *)(iVar5 + 0x2c) = fStack_16c;
          *(int *)(iVar3 + 0x1ec4) = *(int *)(iVar3 + 0x1ec4) + 1;
          fStack_24 = fStack_18c;
          fStack_120 = fStack_168;
          fStack_11c = fStack_168;
          fStack_118 = fStack_168;
          fStack_114 = fStack_168;
          fStack_110 = fStack_164;
          fStack_10c = fStack_164;
          fStack_108 = fStack_164;
          fStack_104 = fStack_164;
          auStack_100._4_4_ = fStack_160;
          auStack_100._0_4_ = fStack_160;
          fStack_f8 = fStack_160;
          fStack_f4 = fStack_160;
          if (*(int *)(iVar4 + 0x4c) < *(int *)(iVar3 + 0x1ec4)) {
            *(undefined4 *)(iVar3 + 0x1ec4) = 0;
          }
          iVar4 = *(int *)(iVar4 + 0x4c);
          iVar5 = *(int *)(iVar3 + 0x1ec0) + 1;
          if (iVar4 < iVar5) {
            iVar5 = iVar4;
          }
          *(int *)(iVar3 + 0x1ec0) = iVar5;
        }
        fStack_18c = fStack_24;
        fStack_30 = fStack_24;
        fStack_2c = fStack_24;
        fStack_28 = fStack_24;
        if (((fStack_120 == DAT_104d4dd4) && (fStack_110 == DAT_104d4dd8)) &&
           ((float)auStack_100._0_4_ == DAT_104d4ddc)) {
          *local_15c = -1.0;
        }
        else {
          fVar19 = (fStack_190 - fStack_120) * local_70;
          fVar20 = (fStack_190 - fStack_11c) * fStack_6c;
          fVar21 = (fStack_190 - fStack_118) * fStack_68;
          fVar22 = (fStack_190 - fStack_114) * fStack_64;
          fVar11 = (fStack_24 - fStack_110) * local_60;
          fVar16 = (fStack_24 - fStack_10c) * fStack_5c;
          fVar17 = (fStack_24 - fStack_108) * fStack_58;
          fVar18 = (fStack_24 - fStack_104) * fStack_54;
          fVar23 = (fStack_188 - (float)auStack_100._0_4_) * local_50;
          fVar24 = (fStack_188 - (float)auStack_100._4_4_) * fStack_4c;
          fVar25 = (fStack_188 - fStack_f8) * fStack_48;
          fVar26 = (fStack_188 - fStack_f4) * fStack_44;
          auVar14._0_4_ = fVar11 * fVar11;
          auVar14._4_4_ = fVar16 * fVar16;
          auVar14._8_4_ = fVar17 * fVar17;
          auVar14._12_4_ = fVar18 * fVar18;
          auVar2._4_4_ = fVar20 * fVar20 + auVar14._4_4_ + fVar24 * fVar24;
          auVar2._0_4_ = fVar19 * fVar19 + auVar14._0_4_ + fVar23 * fVar23;
          auVar2._8_4_ = fVar21 * fVar21 + auVar14._8_4_ + fVar25 * fVar25;
          auVar2._12_4_ = fVar22 * fVar22 + auVar14._12_4_ + fVar26 * fVar26;
          auVar15 = sqrtps(auVar14,auVar2);
          auStack_130._0_4_ = auVar15._0_4_ + local_b0;
          auStack_130._4_4_ = auVar15._4_4_ + fStack_ac;
          fStack_128 = auVar15._8_4_ + fStack_a8;
          fStack_124 = auVar15._12_4_ + fStack_a4;
          *local_15c = (float)auStack_130._0_4_ / ((float)local_184 + 1.1920929e-07);
        }
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_102645c0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  int iVar19;
  int *piVar20;
  float *pfVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  float fVar31;
  float fVar32;
  undefined1 auVar27 [16];
  float fVar33;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar37;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar38 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 auVar50 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float *local_214;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float *local_1e0;
  float *local_1dc;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0 [4];
  float local_1a0 [4];
  float local_190 [4];
  float local_180 [4];
  float local_170 [4];
  float local_160 [4];
  float local_150 [4];
  float local_140 [4];
  float local_130 [6];
  undefined1 local_118 [12];
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_ec;
  char cStack_e2;
  char cStack_e1;
  undefined1 local_e0 [8];
  float fStack_d8;
  float fStack_d4;
  uint local_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 local_b0 [16];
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
  undefined1 local_70 [16];
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  iVar14 = param_2;
  if (*(int *)(param_2 + 0x1774) != 0) {
    iVar14 = *(int *)(param_2 + 0x1774);
  }
  piVar20 = (int *)(iVar14 + 0x176c);
  if (*piVar20 == 0) {
    iVar14 = FUN_102499a0(0x1f10);
    *piVar20 = iVar14;
    *(undefined4 *)(iVar14 + 0x1ec0) = 0;
    *(undefined4 *)(*piVar20 + 0x1ec0) = 0;
    *(undefined4 *)(*piVar20 + 0x1ec4) = 0;
  }
  local_1b8 = *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x40);
  fVar13 = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x38);
  local_1b4 = *(float *)(param_1 + 0x3c) / (fVar13 + 1.1920929e-07);
  local_a0 = *(float *)(param_1 + 0x2c);
  local_90 = *(float *)(param_1 + 0x30);
  iVar14 = *piVar20;
  local_80 = *(float *)(param_1 + 0x34);
  local_c0 = *(float *)(param_1 + 0x38);
  uVar1 = *(undefined4 *)(param_2 + 0x30);
  local_214 = (float *)((*(uint *)(param_2 + 0x18bc) / 0xc) * param_3 * 0x30 +
                       *(int *)(param_2 + 0x17bc));
  local_1e0 = (float *)((*(uint *)(param_2 + 0x18b4) / 0xc) * param_3 * 0x30 +
                       *(int *)(param_2 + 0x17b4));
  uVar15 = *(uint *)(param_2 + 0x18b8) >> 2;
  local_1dc = (float *)(uVar15 * param_3 * 0x10 + *(int *)(param_2 + 0x17b8));
  auVar50._4_4_ = uVar1;
  auVar50._0_4_ = uVar1;
  auVar50._8_4_ = uVar1;
  auVar50._12_4_ = uVar1;
  if (param_4 != 0) {
    fVar18 = (float)(uVar15 << 4);
    local_1bc = fVar18;
    fStack_bc = local_c0;
    fStack_b8 = local_c0;
    fStack_b4 = local_c0;
    local_b0 = auVar50;
    fStack_9c = local_a0;
    fStack_98 = local_a0;
    fStack_94 = local_a0;
    fStack_8c = local_90;
    fStack_88 = local_90;
    fStack_84 = local_90;
    fStack_7c = local_80;
    fStack_78 = local_80;
    fStack_74 = local_80;
    local_50 = fVar13;
    fStack_4c = fVar13;
    fStack_48 = fVar13;
    fStack_44 = fVar13;
    do {
      param_4 = param_4 + -1;
      local_70._4_4_ = -(uint)(0.0 <= local_1dc[1]);
      local_70._0_4_ = -(uint)(0.0 <= *local_1dc);
      local_70._8_4_ = -(uint)(0.0 <= local_1dc[2]);
      local_70._12_4_ = -(uint)(0.0 <= local_1dc[3]);
      iVar19 = movmskps(fVar18,local_70);
      local_d0 = -(uint)(*local_1dc < 0.0);
      uStack_cc = -(uint)(local_1dc[1] < 0.0);
      uStack_c8 = -(uint)(local_1dc[2] < 0.0);
      uStack_c4 = -(uint)(local_1dc[3] < 0.0);
      fVar18 = 0.0;
      if (iVar19 != 0) {
        local_60 = local_1e0[8];
        fStack_5c = local_1e0[9];
        fStack_58 = local_1e0[10];
        fStack_54 = local_1e0[0xb];
        auVar28 = *(undefined1 (*) [16])(local_214 + 8);
        auVar27 = rcpps(auVar28,auVar50);
        fVar18 = auVar27._0_4_;
        fVar55 = auVar27._4_4_;
        fVar56 = auVar27._8_4_;
        fVar57 = auVar27._12_4_;
        fVar26 = (fVar18 + fVar18) - fVar18 * fVar18 * auVar50._0_4_;
        fVar31 = (fVar55 + fVar55) - fVar55 * fVar55 * auVar50._4_4_;
        fVar32 = (fVar56 + fVar56) - fVar56 * fVar56 * auVar50._8_4_;
        fVar33 = (fVar57 + fVar57) - fVar57 * fVar57 * auVar50._12_4_;
        fVar37 = (local_1e0[4] - local_214[4]) * fVar26;
        fVar39 = (local_1e0[5] - local_214[5]) * fVar31;
        fVar40 = (local_1e0[6] - local_214[6]) * fVar32;
        fVar41 = (local_1e0[7] - local_214[7]) * fVar33;
        fVar42 = (local_60 - auVar28._0_4_) * fVar26;
        fVar43 = (fStack_5c - auVar28._4_4_) * fVar31;
        fVar44 = (fStack_58 - auVar28._8_4_) * fVar32;
        fVar45 = (fStack_54 - auVar28._12_4_) * fVar33;
        fVar26 = (*local_1e0 - *local_214) * fVar26;
        fVar31 = (local_1e0[1] - local_214[1]) * fVar31;
        fVar32 = (local_1e0[2] - local_214[2]) * fVar32;
        fVar33 = (local_1e0[3] - local_214[3]) * fVar33;
        auVar27._0_4_ = fVar42 * fVar42;
        auVar27._4_4_ = fVar43 * fVar43;
        auVar27._8_4_ = fVar44 * fVar44;
        auVar27._12_4_ = fVar45 * fVar45;
        auVar28._0_4_ = fVar26 * fVar26 + fVar37 * fVar37 + auVar27._0_4_;
        auVar28._4_4_ = fVar31 * fVar31 + fVar39 * fVar39 + auVar27._4_4_;
        auVar28._8_4_ = fVar32 * fVar32 + fVar40 * fVar40 + auVar27._8_4_;
        auVar28._12_4_ = fVar33 * fVar33 + fVar41 * fVar41 + auVar27._12_4_;
        _local_e0 = sqrtps(auVar27,auVar28);
        auVar50 = rsqrtps(_local_e0,auVar28);
        fVar52 = auVar50._0_4_;
        fVar53 = auVar50._4_4_;
        fVar54 = auVar50._8_4_;
        fVar51 = auVar50._12_4_;
        fVar18 = *(float *)(param_1 + 0x38);
        local_30 = fVar37 * fVar52 * fVar18;
        fStack_2c = fVar39 * fVar53 * fVar18;
        fStack_28 = fVar40 * fVar54 * fVar18;
        fStack_24 = fVar41 * fVar51 * fVar18;
        fVar55 = local_1e0[4] + local_30;
        fVar56 = local_1e0[5] + fStack_2c;
        fVar57 = local_1e0[6] + fStack_28;
        fVar58 = local_1e0[7] + fStack_24;
        fVar46 = *local_1e0 + fVar18 * fVar52 * fVar26;
        fVar47 = local_1e0[1] + fVar18 * fVar53 * fVar31;
        fVar48 = local_1e0[2] + fVar18 * fVar54 * fVar32;
        fVar49 = local_1e0[3] + fVar18 * fVar51 * fVar33;
        local_190[0] = local_60 + fVar42 * fVar52 * fVar18;
        local_190[1] = fStack_5c + fVar43 * fVar53 * fVar18;
        local_190[2] = fStack_58 + fVar44 * fVar54 * fVar18;
        local_190[3] = fStack_54 + fVar45 * fVar51 * fVar18;
        local_140[0] = fVar37 * fVar52 * local_50 + fVar55;
        local_140[1] = fVar39 * fVar53 * fStack_4c + fVar56;
        local_140[2] = fVar40 * fVar54 * fStack_48 + fVar57;
        local_140[3] = fVar41 * fVar51 * fStack_44 + fVar58;
        local_130[0] = fVar42 * fVar52 * local_50 + local_190[0];
        local_130[1] = fVar43 * fVar53 * fStack_4c + local_190[1];
        local_130[2] = fVar44 * fVar54 * fStack_48 + local_190[2];
        local_130[3] = fVar45 * fVar51 * fStack_44 + local_190[3];
        local_150[0] = fVar52 * fVar26 * local_50 + fVar46;
        local_150[1] = fVar53 * fVar31 * fStack_4c + fVar47;
        local_150[2] = fVar54 * fVar32 * fStack_48 + fVar48;
        local_150[3] = fVar51 * fVar33 * fStack_44 + fVar49;
        fVar18 = (float)(~local_d0 & 0x7f7fffff);
        fVar26 = (float)(~uStack_cc & 0x7f7fffff);
        fVar31 = (float)(~uStack_c8 & 0x7f7fffff);
        fVar32 = (float)(~uStack_c4 & 0x7f7fffff);
        iVar19 = 0;
        local_1b0[0] = fVar46;
        local_1b0[1] = fVar47;
        local_1b0[2] = fVar48;
        local_1b0[3] = fVar49;
        local_1a0[0] = fVar55;
        local_1a0[1] = fVar56;
        local_1a0[2] = fVar57;
        local_1a0[3] = fVar58;
        if (0 < *(int *)(iVar14 + 0x1ec0)) {
          pfVar21 = (float *)(iVar14 + 2000);
          do {
            if (*(char *)(iVar14 + 0x1ed8 + iVar19) != '\0') {
              fVar45 = *pfVar21 - local_130[0];
              fVar52 = pfVar21[1] - local_130[1];
              fVar53 = pfVar21[2] - local_130[2];
              fVar54 = pfVar21[3] - local_130[3];
              fVar41 = pfVar21[-4] - local_140[0];
              fVar42 = pfVar21[-3] - local_140[1];
              fVar43 = pfVar21[-2] - local_140[2];
              fVar44 = pfVar21[-1] - local_140[3];
              fVar33 = pfVar21[-8] - local_150[0];
              fVar37 = pfVar21[-7] - local_150[1];
              fVar39 = pfVar21[-6] - local_150[2];
              fVar40 = pfVar21[-5] - local_150[3];
              auVar34._0_4_ =
                   (pfVar21[-0x1ec] - local_190[0]) * (pfVar21[-0x1ec] - local_190[0]) +
                   (pfVar21[-0x1f0] - fVar55) * (pfVar21[-0x1f0] - fVar55) +
                   (pfVar21[-500] - fVar46) * (pfVar21[-500] - fVar46);
              auVar34._4_4_ =
                   (pfVar21[-0x1eb] - local_190[1]) * (pfVar21[-0x1eb] - local_190[1]) +
                   (pfVar21[-0x1ef] - fVar56) * (pfVar21[-0x1ef] - fVar56) +
                   (pfVar21[-499] - fVar47) * (pfVar21[-499] - fVar47);
              auVar34._8_4_ =
                   (pfVar21[-0x1ea] - local_190[2]) * (pfVar21[-0x1ea] - local_190[2]) +
                   (pfVar21[-0x1ee] - fVar57) * (pfVar21[-0x1ee] - fVar57) +
                   (pfVar21[-0x1f2] - fVar48) * (pfVar21[-0x1f2] - fVar48);
              auVar34._12_4_ =
                   (pfVar21[-0x1e9] - local_190[3]) * (pfVar21[-0x1e9] - local_190[3]) +
                   (pfVar21[-0x1ed] - fVar58) * (pfVar21[-0x1ed] - fVar58) +
                   (pfVar21[-0x1f1] - fVar49) * (pfVar21[-0x1f1] - fVar49);
              auVar11._4_4_ = fVar52 * fVar52 + fVar42 * fVar42 + fVar37 * fVar37;
              auVar11._0_4_ = fVar45 * fVar45 + fVar41 * fVar41 + fVar33 * fVar33;
              auVar11._8_4_ = fVar53 * fVar53 + fVar43 * fVar43 + fVar39 * fVar39;
              auVar11._12_4_ = fVar54 * fVar54 + fVar44 * fVar44 + fVar40 * fVar40;
              auVar50 = maxps(auVar34,auVar11);
              uVar22 = -(uint)(auVar50._0_4_ <= fVar18);
              uVar23 = -(uint)(auVar50._4_4_ <= fVar26);
              uVar24 = -(uint)(auVar50._8_4_ <= fVar31);
              uVar25 = -(uint)(auVar50._12_4_ <= fVar32);
              fVar18 = (float)(uVar22 & (uint)auVar50._0_4_ | ~uVar22 & (uint)fVar18);
              fVar26 = (float)(uVar23 & (uint)auVar50._4_4_ | ~uVar23 & (uint)fVar26);
              fVar31 = (float)(uVar24 & (uint)auVar50._8_4_ | ~uVar24 & (uint)fVar31);
              fVar32 = (float)(uVar25 & (uint)auVar50._12_4_ | ~uVar25 & (uint)fVar32);
              local_180[0] = (float)((uint)pfVar21[0x1e4] & uVar22 | ~uVar22 & (uint)local_180[0]);
              local_180[1] = (float)((uint)pfVar21[0x1e5] & uVar23 | ~uVar23 & (uint)local_180[1]);
              local_180[2] = (float)((uint)pfVar21[0x1e6] & uVar24 | ~uVar24 & (uint)local_180[2]);
              local_180[3] = (float)((uint)pfVar21[0x1e7] & uVar25 | ~uVar25 & (uint)local_180[3]);
              local_170[0] = (float)((uint)pfVar21[0x1e8] & uVar22 | ~uVar22 & (uint)local_170[0]);
              local_170[1] = (float)((uint)pfVar21[0x1e9] & uVar23 | ~uVar23 & (uint)local_170[1]);
              local_170[2] = (float)((uint)pfVar21[0x1ea] & uVar24 | ~uVar24 & (uint)local_170[2]);
              local_170[3] = (float)((uint)pfVar21[0x1eb] & uVar25 | ~uVar25 & (uint)local_170[3]);
              local_160[0] = (float)((uint)pfVar21[0x1ec] & uVar22 | ~uVar22 & (uint)local_160[0]);
              local_160[1] = (float)((uint)pfVar21[0x1ed] & uVar23 | ~uVar23 & (uint)local_160[1]);
              local_160[2] = (float)((uint)pfVar21[0x1ee] & uVar24 | ~uVar24 & (uint)local_160[2]);
              local_160[3] = (float)((uint)pfVar21[0x1ef] & uVar25 | ~uVar25 & (uint)local_160[3]);
            }
            iVar19 = iVar19 + 1;
            pfVar21 = pfVar21 + 0xc;
          } while (iVar19 < *(int *)(iVar14 + 0x1ec0));
        }
        auVar29._4_4_ = -(uint)(local_1b8 < fVar26);
        auVar29._0_4_ = -(uint)(local_1b8 < fVar18);
        auVar29._8_4_ = -(uint)(local_1b8 < fVar31);
        auVar29._12_4_ = -(uint)(local_1b8 < fVar32);
        uVar22 = movmskps(iVar19,auVar29);
        fVar18 = 0.0;
        if (uVar22 != 0) {
          iVar19 = 0;
          do {
            fVar18 = (float)(1 << ((byte)iVar19 & 0x1f));
            if ((uVar22 & (uint)fVar18) != 0) {
              local_1c8 = local_1b0[iVar19];
              local_1c4 = local_1a0[iVar19];
              local_1c0 = local_190[iVar19];
              local_1d4 = local_150[iVar19];
              local_1d0 = local_140[iVar19];
              local_1cc = local_130[iVar19];
              (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x18))
                        (&local_1c8,&local_1d4,0x46004003,0,*(undefined4 *)(param_1 + 0x44),
                         local_118);
              fStack_1f0 = fStack_f8;
              fStack_1e4 = fStack_104;
              fStack_1f8 = fStack_100;
              fStack_1f4 = fStack_fc;
              fStack_1ec = fStack_10c;
              fStack_1e8 = fStack_108;
              if (fStack_ec == 1.0) {
                fStack_1f8 = DAT_104d4dd4;
                fStack_1f4 = DAT_104d4dd8;
                fStack_1f0 = DAT_104d4ddc;
              }
              if ((((fStack_ec <= 1.0 - local_1b4) || (cStack_e1 != '\0')) || (fVar13 == 0.0)) ||
                 (cStack_e2 != '\0')) {
                fStack_1ec = DAT_104d4dd4;
                fStack_1f8 = DAT_104d4dd4;
                fStack_1e8 = DAT_104d4dd8;
                fStack_1f4 = DAT_104d4dd8;
                fStack_1e4 = DAT_104d4ddc;
                fStack_1f0 = DAT_104d4ddc;
              }
              iVar16 = *(int *)(iVar14 + 0x1ec4);
              local_180[iVar19] = fStack_1ec;
              local_170[iVar19] = fStack_1e8;
              local_160[iVar19] = fStack_1e4;
              *(undefined1 *)(iVar16 + 0x1ed8 + iVar14) = 1;
              iVar17 = (iVar16 * 3 + 0xf6) * 0x10;
              pfVar21 = (float *)(iVar17 + iVar14);
              *pfVar21 = fStack_1ec;
              pfVar21[1] = fStack_1ec;
              pfVar21[2] = fStack_1ec;
              pfVar21[3] = fStack_1ec;
              pfVar21 = (float *)(iVar17 + 0x10 + iVar14);
              *pfVar21 = fStack_1e8;
              pfVar21[1] = fStack_1e8;
              pfVar21[2] = fStack_1e8;
              pfVar21[3] = fStack_1e8;
              pfVar21 = (float *)(iVar17 + 0x20 + iVar14);
              *pfVar21 = fStack_1e4;
              pfVar21[1] = fStack_1e4;
              pfVar21[2] = fStack_1e4;
              pfVar21[3] = fStack_1e4;
              iVar17 = (iVar16 * 3 + 0x171) * 0x10;
              pfVar21 = (float *)(iVar17 + iVar14);
              *pfVar21 = fStack_1f8;
              pfVar21[1] = fStack_1f8;
              pfVar21[2] = fStack_1f8;
              pfVar21[3] = fStack_1f8;
              pfVar21 = (float *)(iVar17 + 0x10 + iVar14);
              *pfVar21 = fStack_1f4;
              pfVar21[1] = fStack_1f4;
              pfVar21[2] = fStack_1f4;
              pfVar21[3] = fStack_1f4;
              pfVar21 = (float *)(iVar17 + 0x20 + iVar14);
              *pfVar21 = fStack_1f0;
              pfVar21[1] = fStack_1f0;
              pfVar21[2] = fStack_1f0;
              pfVar21[3] = fStack_1f0;
              iVar17 = iVar16 * 0x30;
              pfVar21 = (float *)(iVar17 + iVar14);
              *pfVar21 = local_1c8;
              pfVar21[1] = local_1c8;
              pfVar21[2] = local_1c8;
              pfVar21[3] = local_1c8;
              pfVar21 = (float *)(iVar17 + 0x10 + iVar14);
              *pfVar21 = local_1c4;
              pfVar21[1] = local_1c4;
              pfVar21[2] = local_1c4;
              pfVar21[3] = local_1c4;
              iVar17 = iVar17 + iVar14;
              *(float *)(iVar17 + 0x20) = local_1c0;
              *(float *)(iVar17 + 0x24) = local_1c0;
              *(float *)(iVar17 + 0x28) = local_1c0;
              *(float *)(iVar17 + 0x2c) = local_1c0;
              iVar16 = (iVar16 * 3 + 0x7b) * 0x10;
              pfVar21 = (float *)(iVar16 + iVar14);
              *pfVar21 = local_1d4;
              pfVar21[1] = local_1d4;
              pfVar21[2] = local_1d4;
              pfVar21[3] = local_1d4;
              iVar16 = iVar16 + iVar14;
              *(float *)(iVar16 + 0x10) = local_1d0;
              *(float *)(iVar16 + 0x14) = local_1d0;
              *(float *)(iVar16 + 0x18) = local_1d0;
              *(float *)(iVar16 + 0x1c) = local_1d0;
              auVar30._4_4_ = local_1cc;
              auVar30._0_4_ = local_1cc;
              auVar30._8_4_ = local_1cc;
              auVar30._12_4_ = local_1cc;
              *(undefined1 (*) [16])(iVar16 + 0x20) = auVar30;
              *(int *)(iVar14 + 0x1ec4) = *(int *)(iVar14 + 0x1ec4) + 1;
              if (*(int *)(param_1 + 0x4c) < *(int *)(iVar14 + 0x1ec4)) {
                *(undefined4 *)(iVar14 + 0x1ec4) = 0;
              }
              iVar16 = *(int *)(iVar14 + 0x1ec0) + 1;
              if (*(int *)(param_1 + 0x4c) < iVar16) {
                iVar16 = *(int *)(param_1 + 0x4c);
              }
              *(int *)(iVar14 + 0x1ec0) = iVar16;
              fVar18 = fStack_108;
              fVar55 = local_1a0[0];
              fVar56 = local_1a0[1];
              fVar57 = local_1a0[2];
              fVar58 = local_1a0[3];
              fVar46 = local_1b0[0];
              fVar47 = local_1b0[1];
              fVar48 = local_1b0[2];
              fVar49 = local_1b0[3];
            }
            iVar19 = iVar19 + 1;
          } while (iVar19 < 4);
        }
        bVar2 = DAT_104d4dd8 == local_170[1];
        bVar5 = DAT_104d4dd8 == local_170[2];
        bVar8 = DAT_104d4dd8 == local_170[3];
        bVar3 = DAT_104d4dd4 == local_180[1];
        bVar6 = DAT_104d4dd4 == local_180[2];
        bVar9 = DAT_104d4dd4 == local_180[3];
        bVar4 = DAT_104d4ddc == local_160[1];
        bVar7 = DAT_104d4ddc == local_160[2];
        bVar10 = DAT_104d4ddc == local_160[3];
        fVar46 = (fVar46 - local_180[0]) * local_a0;
        fVar47 = (fVar47 - local_180[1]) * fStack_9c;
        fVar48 = (fVar48 - local_180[2]) * fStack_98;
        fVar49 = (fVar49 - local_180[3]) * fStack_94;
        fVar26 = (fVar55 - local_170[0]) * local_90;
        fVar31 = (fVar56 - local_170[1]) * fStack_8c;
        fVar32 = (fVar57 - local_170[2]) * fStack_88;
        fVar33 = (fVar58 - local_170[3]) * fStack_84;
        auVar35._0_4_ = fVar46 * fVar46;
        auVar35._4_4_ = fVar47 * fVar47;
        auVar35._8_4_ = fVar48 * fVar48;
        auVar35._12_4_ = fVar49 * fVar49;
        fVar55 = (local_190[0] - local_160[0]) * local_80;
        fVar56 = (local_190[1] - local_160[1]) * fStack_7c;
        fVar57 = (local_190[2] - local_160[2]) * fStack_78;
        fVar58 = (local_190[3] - local_160[3]) * fStack_74;
        auVar38._0_4_ = (float)local_e0._0_4_ + 1.1920929e-07;
        auVar38._4_4_ = (float)local_e0._4_4_ + 1.1920929e-07;
        auVar38._8_4_ = fStack_d8 + 1.1920929e-07;
        auVar38._12_4_ = fStack_d4 + 1.1920929e-07;
        auVar12._4_4_ = fVar31 * fVar31 + auVar35._4_4_ + fVar56 * fVar56;
        auVar12._0_4_ = fVar26 * fVar26 + auVar35._0_4_ + fVar55 * fVar55;
        auVar12._8_4_ = fVar32 * fVar32 + auVar35._8_4_ + fVar57 * fVar57;
        auVar12._12_4_ = fVar33 * fVar33 + auVar35._12_4_ + fVar58 * fVar58;
        auVar50 = sqrtps(auVar35,auVar12);
        auVar36._0_4_ = auVar50._0_4_ + local_c0;
        auVar36._4_4_ = auVar50._4_4_ + fStack_bc;
        auVar36._8_4_ = auVar50._8_4_ + fStack_b8;
        auVar36._12_4_ = auVar50._12_4_ + fStack_b4;
        auVar50 = divps(auVar36,auVar38);
        *local_1dc = (float)(~-(uint)((DAT_104d4dd8 == local_170[0] || DAT_104d4dd4 == local_180[0])
                                     || DAT_104d4ddc == local_160[0]) & auVar50._0_4_ &
                             local_70._0_4_ | ~local_70._0_4_ & (uint)*local_1dc);
        local_1dc[1] = (float)(~-(uint)((bVar2 || bVar3) || bVar4) & auVar50._4_4_ & local_70._4_4_
                              | ~local_70._4_4_ & (uint)local_1dc[1]);
        local_1dc[2] = (float)(~-(uint)((bVar5 || bVar6) || bVar7) & auVar50._8_4_ & local_70._8_4_
                              | ~local_70._8_4_ & (uint)local_1dc[2]);
        local_1dc[3] = (float)(~-(uint)((bVar8 || bVar9) || bVar10) & auVar50._12_4_ &
                               local_70._12_4_ | ~local_70._12_4_ & (uint)local_1dc[3]);
        auVar50 = local_b0;
      }
      local_1dc = (float *)((int)local_1dc + (int)local_1bc);
      local_214 = local_214 + uVar15 * 0xc;
      local_1e0 = local_1e0 + uVar15 * 0xc;
    } while (param_4 != 0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10264e40(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  char local_fd;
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
  undefined1 local_b0 [8];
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
  float local_70 [4];
  float fStack_60;
  float fStack_50;
  int iStack_40;
  undefined1 auStack_30 [16];
  undefined1 local_20 [16];
  
  if (((*(float *)(param_1 + 0x38) != DAT_1056cff0) || (*(float *)(param_1 + 0x3c) != DAT_1056cff4))
     || (local_fd = '\0', *(float *)(param_1 + 0x40) != DAT_1056cff8)) {
    local_fd = '\x01';
  }
  if (*(char *)(param_1 + 0x48) == '\0') {
    if (param_4 != 0) {
      do {
        iVar7 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
        param_4 = param_4 + -1;
        pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                          (*(int *)(param_2 + 0x18b4) * iVar7 + (param_3 & 3)) * 4);
        pfVar2 = (float *)(*(int *)(param_2 + 0x17b8) +
                          (*(int *)(param_2 + 0x18b8) * iVar7 + (param_3 & 3)) * 4);
        if (*pfVar2 != -1.0) {
          local_d0 = *pfVar1;
          local_a0 = *(float *)(param_1 + 0x2c);
          local_c0 = pfVar1[4];
          local_90 = *(float *)(param_1 + 0x30);
          fVar5 = pfVar1[8];
          local_80 = *(float *)(param_1 + 0x34);
          local_b0._4_4_ = fVar5;
          local_b0._0_4_ = fVar5;
          fStack_a8 = fVar5;
          fStack_a4 = fVar5;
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
          fStack_7c = local_80;
          fStack_78 = local_80;
          fStack_74 = local_80;
          (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x34))
                    (*(undefined4 *)(param_1 + 0x44),&local_d0,local_70,0);
          if (local_fd == '\0') {
            if (iStack_40 != -1) goto LAB_102652c9;
LAB_1026529b:
            cVar6 = *(char *)(param_1 + 0x49);
LAB_1026529f:
            if (cVar6 == '\0') goto LAB_102652a9;
          }
          else {
            if (((iStack_40 == -1) || (local_70[0] != *(float *)(param_1 + 0x38))) ||
               ((fStack_60 != *(float *)(param_1 + 0x3c) ||
                (fStack_50 != *(float *)(param_1 + 0x40))))) goto LAB_1026529b;
LAB_102652c9:
            if (*(char *)(param_1 + 0x49) != '\0') {
              cVar6 = local_fd;
              goto LAB_1026529f;
            }
          }
          *pfVar2 = -1.0;
        }
LAB_102652a9:
        param_3 = param_3 + 1;
      } while (param_4 != 0);
    }
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 0x30);
    local_20._4_4_ = uVar4;
    local_20._0_4_ = uVar4;
    local_20._8_4_ = uVar4;
    local_20._12_4_ = uVar4;
    if (param_4 != 0) {
      do {
        iVar7 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
        uVar8 = param_3 & 3;
        pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                          (*(int *)(param_2 + 0x18b4) * iVar7 + uVar8) * 4);
        param_4 = param_4 + -1;
        pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                          (*(int *)(param_2 + 0x18bc) * iVar7 + uVar8) * 4);
        pfVar3 = (float *)(*(int *)(param_2 + 0x17b8) +
                          (*(int *)(param_2 + 0x18b8) * iVar7 + uVar8) * 4);
        if (*pfVar3 != -1.0) {
          local_d0 = *pfVar1;
          local_c0 = pfVar1[4];
          local_b0._4_4_ = pfVar1[8];
          fVar5 = local_d0 - *pfVar2;
          fStack_84 = local_c0 - pfVar2[4];
          fStack_74 = (float)local_b0._4_4_ - pfVar2[8];
          auVar12._0_4_ = fStack_74 * fStack_74;
          auVar12._4_4_ = fStack_74 * fStack_74;
          auVar12._8_4_ = fStack_74 * fStack_74;
          auVar12._12_4_ = fStack_74 * fStack_74;
          auVar10._0_4_ = fVar5 * fVar5 + fStack_84 * fStack_84 + auVar12._0_4_;
          auVar10._4_4_ = fVar5 * fVar5 + fStack_84 * fStack_84 + auVar12._4_4_;
          auVar10._8_4_ = fVar5 * fVar5 + fStack_84 * fStack_84 + auVar12._8_4_;
          auVar10._12_4_ = fVar5 * fVar5 + fStack_84 * fStack_84 + auVar12._12_4_;
          auVar12 = sqrtps(auVar12,auVar10);
          auVar12 = divps(auVar12,local_20);
          auVar10 = rsqrtps(auVar10,auVar10);
          local_a0 = auVar10._0_4_;
          local_90 = fStack_84 * local_a0;
          fStack_9c = auVar10._4_4_;
          fStack_8c = fStack_84 * fStack_9c;
          fStack_98 = auVar10._8_4_;
          fStack_88 = fStack_84 * fStack_98;
          fStack_94 = auVar10._12_4_;
          fStack_84 = fStack_84 * fStack_94;
          local_80 = fStack_74 * local_a0;
          fStack_7c = fStack_74 * fStack_9c;
          fStack_78 = fStack_74 * fStack_98;
          fStack_74 = fStack_74 * fStack_94;
          local_b0._0_4_ = local_b0._4_4_;
          fStack_a8 = (float)local_b0._4_4_;
          fStack_a4 = (float)local_b0._4_4_;
          local_a0 = local_a0 * fVar5;
          fStack_9c = fStack_9c * fVar5;
          fStack_98 = fStack_98 * fVar5;
          fStack_94 = fStack_94 * fVar5;
          fStack_cc = local_d0;
          fStack_c8 = local_d0;
          fStack_c4 = local_d0;
          fStack_bc = local_c0;
          fStack_b8 = local_c0;
          fStack_b4 = local_c0;
          (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x34))
                    (*(undefined4 *)(param_1 + 0x44),&local_d0,local_70,0);
          bVar9 = iStack_40 != -1;
          if (local_fd != '\0') {
            if (((!bVar9) || (local_70[0] != *(float *)(param_1 + 0x38))) ||
               ((fStack_60 != *(float *)(param_1 + 0x3c) ||
                (fStack_50 != *(float *)(param_1 + 0x40))))) {
              bVar9 = false;
            }
            else {
              bVar9 = true;
            }
          }
          if (*(char *)(param_1 + 0x4a) == '\0') {
            if (!bVar9) goto LAB_102650fb;
            if (*(char *)(param_1 + 0x49) != '\0') goto LAB_10265109;
LAB_10265101:
            local_e0 = -1.0;
          }
          else {
            if (!bVar9) {
LAB_102650fb:
              if (*(char *)(param_1 + 0x49) == '\0') goto LAB_10265109;
              goto LAB_10265101;
            }
            local_e0 = auVar12._0_4_;
            fStack_dc = auVar12._4_4_;
            fStack_d8 = auVar12._8_4_;
            fStack_d4 = auVar12._12_4_;
            auVar11._0_4_ = local_e0 + 1.1920929e-07;
            auVar11._4_4_ = fStack_dc + 1.1920929e-07;
            auVar11._8_4_ = fStack_d8 + 1.1920929e-07;
            auVar11._12_4_ = fStack_d4 + 1.1920929e-07;
            auVar10 = divps(auStack_30,auVar11);
            local_e0 = auVar10._0_4_;
            if (*pfVar3 <= local_e0) {
              local_e0 = *pfVar3;
            }
          }
          *pfVar3 = local_e0;
        }
LAB_10265109:
        param_3 = param_3 + 1;
        if (param_4 == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}



undefined4 FUN_102652e0(void)

{
  return DAT_1054f01c;
}



undefined4 FUN_102652f0(void)

{
  return DAT_1054efa0;
}



undefined4 FUN_10265300(void)

{
  return DAT_1054efb8;
}



undefined4 FUN_10265310(void)

{
  return DAT_1054efe0;
}



undefined4 FUN_10265320(void)

{
  return DAT_1054efa4;
}



undefined4 FUN_10265330(void)

{
  return DAT_1054efe4;
}



undefined4 FUN_10265340(void)

{
  return DAT_1054eff0;
}



undefined1 __fastcall FUN_10265350(int param_1)

{
  return *(undefined1 *)(param_1 + 0x18);
}



undefined4 FUN_10265360(void)

{
  return DAT_1054efb4;
}



undefined4 FUN_10265370(void)

{
  return DAT_1054f014;
}



undefined4 FUN_10265380(void)

{
  return DAT_1054ef9c;
}



int __fastcall FUN_10265390(int *param_1)

{
  byte bVar1;
  
  bVar1 = (**(code **)(*param_1 + 0x78))();
  return 1 << (bVar1 & 0x1f);
}



void __thiscall FUN_102653b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((float)param_1[0x11] == 1.0) {
    iVar4 = param_1[0xf];
    iVar3 = param_1[0xe];
    uVar1 = (**(code **)(*param_1 + 0x78))(iVar3,iVar4,param_2,param_3,param_4);
    FUN_10256ee0(uVar1,iVar3,iVar4,param_2,param_3,param_4);
    return;
  }
  iVar4 = param_1[0x11];
  iVar3 = param_1[0xf];
  iVar2 = param_1[0xe];
  uVar1 = (**(code **)(*param_1 + 0x78))(iVar2,iVar3,iVar4);
  FUN_10256f90(uVar1,iVar2,iVar3,iVar4,param_2,param_3,param_4);
  return;
}



void __thiscall FUN_10265420(int *param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  
  if (param_4 != 0) {
    do {
      param_4 = param_4 + -1;
      iVar4 = (**(code **)(*param_1 + 0x78))();
      fVar1 = (float)param_1[0xe];
      fVar2 = (float)param_1[0xf];
      iVar5 = param_3 + ((int)param_3 >> 0x1f & 3U);
      iVar3 = *(int *)(param_2 + 0x18b4 + iVar4 * 4);
      iVar4 = *(int *)(param_2 + 0x17b4 + iVar4 * 4);
      uVar6 = param_3 & 3;
      *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
      fVar7 = (float10)FUN_10324df0();
      param_3 = param_3 + 1;
      *(float *)(iVar4 + ((iVar5 >> 2) * iVar3 + uVar6) * 4) =
           (float)(fVar7 * ((float10)fVar2 - (float10)fVar1) + (float10)fVar1 +
                  (float10)(float)param_1[0x10]);
    } while (param_4 != 0);
  }
  return;
}



undefined4 FUN_102654e0(void)

{
  return DAT_1054f004;
}



void __fastcall FUN_102654f0(int param_1)

{
  *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x34) * 0.017453292;
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x2c) * 0.017453292;
  *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x30) * 0.017453292;
  return;
}



void __thiscall FUN_10265520(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x12);
  iVar5 = param_1[0x11];
  iVar4 = param_1[0xf];
  iVar3 = param_1[0xe];
  uVar2 = (**(code **)(*param_1 + 0x78))(iVar3,iVar4,iVar5,param_2,param_3,param_4,uVar1);
  FUN_10257060(uVar2,iVar3,iVar4,iVar5,param_2,param_3,param_4,uVar1);
  return;
}



void __thiscall FUN_10265570(int *param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  if ((char)param_1[0x12] == '\0') {
    if (param_4 != 0) {
      do {
        param_4 = param_4 + -1;
        iVar6 = (**(code **)(*param_1 + 0x78))();
        fVar2 = (float)param_1[0xe];
        fVar3 = (float)param_1[0xf];
        pfVar1 = (float *)(*(int *)(param_2 + 0x17b4 + iVar6 * 4) +
                          (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) *
                           *(int *)(param_2 + 0x18b4 + iVar6 * 4) + (param_3 & 3)) * 4);
        *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
        fVar7 = (float10)FUN_10324df0();
        param_3 = param_3 + 1;
        *pfVar1 = (float)(fVar7 * ((float10)fVar3 - (float10)fVar2) + (float10)fVar2 +
                          (float10)*pfVar1 + (float10)(float)param_1[0x10]);
      } while (param_4 != 0);
      return;
    }
  }
  else {
    while (param_4 != 0) {
      param_4 = param_4 + -1;
      iVar6 = (**(code **)(*param_1 + 0x78))();
      fVar2 = (float)param_1[0xe];
      fVar3 = (float)param_1[0xf];
      iVar4 = *(int *)(param_2 + 0x19e0);
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4 + iVar6 * 4) +
                        (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) *
                         *(int *)(param_2 + 0x18b4 + iVar6 * 4) + (param_3 & 3)) * 4);
      iVar5 = *(int *)(param_2 + 0x19dc);
      iVar6 = iVar5 + 1;
      *(int *)(param_2 + 0x19dc) = iVar6;
      fVar7 = (float10)FUN_10324df0();
      fVar7 = fVar7 * ((float10)fVar3 - (float10)fVar2) + (float10)fVar2 +
              (float10)(float)param_1[0x10];
      *(int *)(param_2 + 0x19dc) = iVar5 + 2;
      if (0.0 <= (*(float *)(&DAT_104c2ef0 + (iVar4 + iVar6 & 0xfffU) * 4) +
                 *(float *)(&DAT_104c2ef0 + (iVar4 + iVar6 & 0xfffU) * 4)) - 1.0) {
        fVar7 = -fVar7;
      }
      param_3 = param_3 + 1;
      *pfVar1 = (float)(fVar7 + (float10)*pfVar1);
    }
  }
  return;
}



undefined4 FUN_10265720(void)

{
  return DAT_1054efcc;
}



undefined4 FUN_10265730(void)

{
  return DAT_1054eff8;
}



undefined4 FUN_10265740(void)

{
  return DAT_1054efc0;
}



undefined4 FUN_10265750(void)

{
  return DAT_1054f034;
}



undefined4 FUN_10265760(void)

{
  return DAT_1054efbc;
}



undefined4 FUN_10265770(void)

{
  return DAT_1054f028;
}



undefined4 FUN_10265780(void)

{
  return DAT_1054efd8;
}



undefined4 FUN_10265790(void)

{
  return DAT_1054efec;
}



undefined4 FUN_102657a0(void)

{
  return DAT_1054efb0;
}



undefined4 FUN_102657b0(void)

{
  return DAT_1054efd4;
}



undefined4 FUN_102657c0(void)

{
  return DAT_1054efac;
}



undefined4 FUN_102657d0(void)

{
  return DAT_1054f00c;
}



undefined4 FUN_102657e0(void)

{
  return DAT_1054f030;
}



undefined4 FUN_102657f0(void)

{
  return DAT_1054efd0;
}



undefined4 FUN_10265800(void)

{
  return DAT_1054efe8;
}



undefined4 FUN_10265810(void)

{
  return DAT_1054f024;
}



undefined4 FUN_10265820(void)

{
  return DAT_1054efc4;
}



undefined4 FUN_10265830(void)

{
  return DAT_1054effc;
}



undefined4 FUN_10265840(void)

{
  return DAT_1054f000;
}



undefined4 FUN_10265850(void)

{
  return DAT_1054f008;
}



undefined4 FUN_10265860(void)

{
  return DAT_1054f02c;
}



undefined4 FUN_10265870(void)

{
  return DAT_1054efdc;
}



undefined4 FUN_10265880(void)

{
  return DAT_1054efa8;
}



undefined4 FUN_10265890(void)

{
  return DAT_1054efc8;
}



undefined4 FUN_102658a0(void)

{
  return DAT_1054f018;
}



undefined4 FUN_102658b0(void)

{
  return DAT_1054f020;
}



undefined4 FUN_102658c0(void)

{
  return DAT_1054eff4;
}



undefined4 FUN_102658d0(void)

{
  return DAT_1054f010;
}



undefined4 FUN_102658e0(void)

{
  return DAT_1054f038;
}



undefined4 FUN_102658f0(void)

{
  return 0xc005;
}



uint __fastcall FUN_10265900(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x5e) == '\0') {
    uVar1 = __allshl();
    return uVar1;
  }
  iVar2 = __allshl();
  return ~(iVar2 - 1U);
}



void __fastcall FUN_10265930(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x4c);
  if (iVar2 < 0x40) {
    if (iVar2 < 0) {
      iVar2 = 0;
      goto LAB_1026594a;
    }
    if (iVar2 < 0x40) goto LAB_1026594a;
  }
  iVar2 = 0x3f;
LAB_1026594a:
  *(int *)(param_1 + 0x4c) = iVar2;
  if (((*(float *)(param_1 + 0x34) == 1.0) && (*(float *)(param_1 + 0x38) == 1.0)) &&
     (*(float *)(param_1 + 0x3c) == 1.0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0x5f) = uVar1;
  if (((*(float *)(param_1 + 0x40) == 0.0) && (*(float *)(param_1 + 0x44) == 0.0)) &&
     (*(float *)(param_1 + 0x48) == 0.0)) {
    *(undefined1 *)(param_1 + 0x5d) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x5d) = 1;
  return;
}



undefined4 FUN_102659b0(void)

{
  return 0x100;
}



void FUN_102659c0(void)

{
  __allshl();
  return;
}



undefined4 FUN_102659d0(void)

{
  return 0x10d;
}



undefined4 __fastcall FUN_102659e0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    return 0;
  }
  uVar1 = __allshl();
  return uVar1;
}



void __fastcall FUN_10265a00(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 < 0x40) {
    if (iVar3 < 0) {
      iVar3 = 0;
      goto LAB_10265a1a;
    }
    if (iVar3 < 0x40) goto LAB_10265a1a;
  }
  iVar3 = 0x3f;
LAB_10265a1a:
  *(int *)(param_1 + 0x2c) = iVar3;
  if ((((DAT_1056cff0 == *(float *)(param_1 + 0x38)) && (DAT_1056cff4 == *(float *)(param_1 + 0x3c))
       ) && (DAT_1056cff8 == *(float *)(param_1 + 0x40))) &&
     (((*(float *)(param_1 + 0x44) == DAT_1056cff0 && (*(float *)(param_1 + 0x48) == DAT_1056cff4))
      && (*(float *)(param_1 + 0x4c) == DAT_1056cff8)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0x50) = uVar2;
  if (*(float *)(param_1 + 0x34) < *(float *)(param_1 + 0x30)) {
    uVar1 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
  }
  return;
}



void FUN_10265ac0(void)

{
  __allshl();
  return;
}



void __fastcall FUN_10265ad0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x78);
  if (iVar1 < 0x40) {
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      return;
    }
    if (iVar1 < 0x40) goto LAB_10265aee;
  }
  iVar1 = 0x3f;
LAB_10265aee:
  *(int *)(param_1 + 0x78) = iVar1;
  return;
}



void __thiscall FUN_10265b00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(float *)(param_1 + 0x34) == 1.0) {
    FUN_10256ee0(1,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),param_2,param_3,
                 param_4);
    return;
  }
  FUN_10256f90(1,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
               *(undefined4 *)(param_1 + 0x34),param_2,param_3,param_4);
  return;
}



void __thiscall FUN_10265b70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(float *)(param_1 + 0x34) == 1.0) {
    FUN_10256ee0(3,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),param_2,param_3,
                 param_4);
    return;
  }
  FUN_10256f90(3,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
               *(undefined4 *)(param_1 + 0x34),param_2,param_3,param_4);
  return;
}



undefined4 FUN_10265be0(void)

{
  return 0x80;
}



void __fastcall FUN_10265bf0(int param_1)

{
  *(float *)(param_1 + 0x34) = (float)*(int *)(param_1 + 0x2c) * 0.003921569;
  *(float *)(param_1 + 0x38) = (float)*(int *)(param_1 + 0x30) * 0.003921569;
  return;
}



void __thiscall FUN_10265c10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(float *)(param_1 + 0x3c) == 1.0) {
    FUN_10256ee0(7,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),param_2,param_3,
                 param_4);
    return;
  }
  FUN_10256f90(7,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
               *(undefined4 *)(param_1 + 0x3c),param_2,param_3,param_4);
  return;
}



void __thiscall FUN_10265c80(int param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  if (param_4 != 0) {
    do {
      fVar1 = *(float *)(param_1 + 0x34);
      fVar2 = *(float *)(param_1 + 0x38);
      *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
      param_4 = param_4 + -1;
      fVar5 = (float10)FUN_10324df0();
      iVar3 = param_3 + ((int)param_3 >> 0x1f & 3U);
      uVar4 = param_3 & 3;
      param_3 = param_3 + 1;
      *(float *)(*(int *)(param_2 + 0x17d0) +
                ((iVar3 >> 2) * *(int *)(param_2 + 0x18d0) + uVar4) * 4) =
           (float)(fVar5 * ((float10)fVar2 - (float10)fVar1) + (float10)fVar1);
    } while (param_4 != 0);
  }
  return;
}



undefined4 FUN_10265d20(void)

{
  return 0x40;
}



void FUN_10265d30(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = DAT_1056cff0;
  param_2[1] = DAT_1056cff4;
  param_2[2] = DAT_1056cff8;
  return;
}



void __fastcall FUN_10265d60(int param_1)

{
  *(float *)(param_1 + 0x2c) = (float)*(byte *)(param_1 + 0x44) * 0.003921569;
  *(float *)(param_1 + 0x30) = (float)*(byte *)(param_1 + 0x45) * 0.003921569;
  *(float *)(param_1 + 0x34) = (float)*(byte *)(param_1 + 0x46) * 0.003921569;
  *(float *)(param_1 + 0x38) = (float)*(byte *)(param_1 + 0x48) * 0.003921569;
  *(float *)(param_1 + 0x3c) = (float)*(byte *)(param_1 + 0x49) * 0.003921569;
  *(float *)(param_1 + 0x40) = (float)*(byte *)(param_1 + 0x4a) * 0.003921569;
  return;
}



void FUN_10265dd0(void)

{
  __allshl();
  return;
}



void __thiscall
FUN_10265de0(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,float *param_6)

{
  float *pfVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  float10 fVar6;
  undefined4 local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = 0xffffffff;
  if (*(float *)(param_1 + 0x54) != 0.0) {
    iVar4 = *(int *)(param_2 + 0x1774);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x50) != *(int *)(param_1 + 0x5c))) {
      FUN_1024ae00(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_2 + 0x24),&local_c);
      fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                 ((param_6[2] - local_4) * (param_6[2] - local_4) +
                                  (param_6[1] - local_8) * (param_6[1] - local_8) +
                                  (*param_6 - local_c) * (*param_6 - local_c));
      if (((float10)*(float *)(param_1 + 0x58) <= fVar6) || (*(int *)(param_2 + 0x50) == -1)) {
        (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x14))(&local_c,&local_10);
        *(uint *)(param_2 + 0x54) = local_10;
        *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x5c);
        *param_6 = local_c;
        param_6[1] = local_8;
        param_6[2] = local_4;
      }
      else {
        local_10 = *(uint *)(param_2 + 0x54);
      }
    }
    else {
      local_10 = *(uint *)(iVar4 + 0x54);
    }
    bVar3 = *(byte *)(param_1 + 0x50);
    bVar5 = (byte)local_10;
    if (bVar3 <= (byte)local_10) {
      bVar5 = bVar3;
    }
    if (bVar5 < *(byte *)(param_1 + 0x4c)) {
      local_10 = CONCAT31(local_10._1_3_,*(byte *)(param_1 + 0x4c));
    }
    else if (bVar3 <= (byte)local_10) {
      local_10 = CONCAT31(local_10._1_3_,bVar3);
    }
    bVar3 = *(byte *)(param_1 + 0x51);
    bVar5 = local_10._1_1_;
    if (bVar3 <= local_10._1_1_) {
      bVar5 = bVar3;
    }
    if (bVar5 < *(byte *)(param_1 + 0x4d)) {
      local_10._0_2_ = CONCAT11(*(byte *)(param_1 + 0x4d),(byte)local_10);
    }
    else if (bVar3 <= local_10._1_1_) {
      local_10._0_2_ = CONCAT11(bVar3,(byte)local_10);
    }
    bVar3 = *(byte *)(param_1 + 0x52);
    bVar5 = local_10._2_1_;
    if (bVar3 <= local_10._2_1_) {
      bVar5 = bVar3;
    }
    if (bVar5 < *(byte *)(param_1 + 0x4e)) {
      local_10._0_3_ = CONCAT12(*(byte *)(param_1 + 0x4e),(undefined2)local_10);
      local_10 = (uint)(uint3)local_10;
    }
    else if (bVar3 <= local_10._2_1_) {
      local_10._0_3_ = CONCAT12(bVar3,(undefined2)local_10);
      local_10 = (uint)(uint3)local_10;
    }
  }
  if (param_4 != 0) {
    do {
      pfVar1 = (float *)(*(int *)(param_2 + 0x17cc) +
                        (((int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2) *
                         *(int *)(param_2 + 0x18cc) + (param_3 & 3)) * 4);
      iVar4 = *(int *)(param_2 + 0x19dc);
      *(int *)(param_2 + 0x19dc) = iVar4 + 1;
      param_4 = param_4 + -1;
      fVar2 = *(float *)(&DAT_104c2ef0 + (*(int *)(param_2 + 0x19e0) + iVar4 & 0xfffU) * 4);
      *pfVar1 = (*(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c)) * fVar2 +
                *(float *)(param_1 + 0x2c);
      pfVar1[4] = (*(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30)) * fVar2 +
                  *(float *)(param_1 + 0x30);
      pfVar1[8] = (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x34)) * fVar2 +
                  *(float *)(param_1 + 0x34);
      if (*(float *)(param_1 + 0x54) != 0.0) {
        *pfVar1 = ((float)(local_10 & 0xff) * 0.003921569 - *pfVar1) * *(float *)(param_1 + 0x54) +
                  *pfVar1;
        pfVar1[4] = ((float)(local_10 >> 8 & 0xff) * 0.003921569 - pfVar1[4]) *
                    *(float *)(param_1 + 0x54) + pfVar1[4];
        pfVar1[8] = ((float)(local_10 >> 0x10 & 0xff) * 0.003921569 - pfVar1[8]) *
                    *(float *)(param_1 + 0x54) + pfVar1[8];
      }
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}



void __thiscall
FUN_10266040(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,float *param_6)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  float *pfVar5;
  float10 fVar6;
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
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 local_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  uint local_ac;
  undefined4 local_a8;
  uint local_a4;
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
  
  local_c4 = 0xffffffff;
  local_70 = *(float *)(param_1 + 0x2c);
  local_60 = *(float *)(param_1 + 0x30);
  local_50 = *(float *)(param_1 + 0x34);
  local_c0 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c);
  fStack_bc = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30);
  fVar7 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x34);
  local_a4 = *(uint *)(param_2 + 0x18cc) / 0xc;
  pfVar5 = (float *)(local_a4 * param_3 * 0x30 + *(int *)(param_2 + 0x17cc));
  fVar8 = fVar7;
  fVar9 = fVar7;
  fVar10 = fVar7;
  fStack_b8 = fVar7;
  local_a0 = local_c0;
  fStack_9c = local_c0;
  fStack_98 = local_c0;
  fStack_94 = local_c0;
  local_90 = fStack_bc;
  fStack_8c = fStack_bc;
  fStack_88 = fStack_bc;
  fStack_84 = fStack_bc;
  local_80 = fVar7;
  fStack_7c = fVar7;
  fStack_78 = fVar7;
  fStack_74 = fVar7;
  fStack_6c = local_70;
  fStack_68 = local_70;
  fStack_64 = local_70;
  fStack_5c = local_60;
  fStack_58 = local_60;
  fStack_54 = local_60;
  fStack_4c = local_50;
  fStack_48 = local_50;
  fStack_44 = local_50;
  local_a8 = FUN_102c1dc0();
  uVar2 = local_a4;
  if (*(float *)(param_1 + 0x54) == 0.0) {
    for (; param_4 != 0; param_4 = param_4 + -1) {
      FUN_102c1d90(local_a8);
      *pfVar5 = local_a0 * fVar7 + local_70;
      pfVar5[1] = fStack_9c * fVar8 + fStack_6c;
      pfVar5[2] = fStack_98 * fVar9 + fStack_68;
      pfVar5[3] = fStack_94 * fVar10 + fStack_64;
      pfVar5[4] = local_90 * fVar7 + local_60;
      pfVar5[5] = fStack_8c * fVar8 + fStack_5c;
      pfVar5[6] = fStack_88 * fVar9 + fStack_58;
      pfVar5[7] = fStack_84 * fVar10 + fStack_54;
      pfVar5[8] = local_80 * fVar7 + local_50;
      pfVar5[9] = fStack_7c * fVar8 + fStack_4c;
      pfVar5[10] = fStack_78 * fVar9 + fStack_48;
      pfVar5[0xb] = fStack_74 * fVar10 + fStack_44;
      pfVar5 = pfVar5 + uVar2 * 0xc;
    }
    goto LAB_1026642b;
  }
  iVar1 = *(int *)(param_2 + 0x1774);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x50) != *(int *)(param_1 + 0x5c))) {
    FUN_1024ae00(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_2 + 0x24),&local_c0);
    fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               ((param_6[1] - fStack_bc) * (param_6[1] - fStack_bc) +
                                (param_6[2] - fStack_b8) * (param_6[2] - fStack_b8) +
                                (*param_6 - local_c0) * (*param_6 - local_c0));
    if (((float10)*(float *)(param_1 + 0x58) <= fVar6) || (*(int *)(param_2 + 0x50) == -1)) {
      (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x14))(&local_c0,&local_c4);
      *(uint *)(param_2 + 0x54) = local_c4;
      *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x5c);
      *param_6 = local_c0;
      param_6[1] = fStack_bc;
      param_6[2] = fStack_b8;
    }
    else {
      local_c4 = *(uint *)(param_2 + 0x54);
    }
  }
  else {
    local_c4 = *(uint *)(iVar1 + 0x54);
  }
  uVar2 = local_a4;
  bVar3 = *(byte *)(param_1 + 0x50);
  bVar4 = (byte)local_c4;
  if (bVar3 <= (byte)local_c4) {
    bVar4 = bVar3;
  }
  if (bVar4 < *(byte *)(param_1 + 0x4c)) {
    local_c4 = CONCAT31(local_c4._1_3_,*(byte *)(param_1 + 0x4c));
  }
  else if (bVar3 <= (byte)local_c4) {
    local_c4 = CONCAT31(local_c4._1_3_,bVar3);
  }
  bVar3 = *(byte *)(param_1 + 0x51);
  bVar4 = local_c4._1_1_;
  if (bVar3 <= local_c4._1_1_) {
    bVar4 = bVar3;
  }
  if (bVar4 < *(byte *)(param_1 + 0x4d)) {
    local_c4._0_2_ = CONCAT11(*(byte *)(param_1 + 0x4d),(byte)local_c4);
  }
  else if (bVar3 <= local_c4._1_1_) {
    local_c4._0_2_ = CONCAT11(bVar3,(byte)local_c4);
  }
  bVar3 = *(byte *)(param_1 + 0x52);
  bVar4 = local_c4._2_1_;
  if (bVar3 <= local_c4._2_1_) {
    bVar4 = bVar3;
  }
  if (bVar4 < *(byte *)(param_1 + 0x4e)) {
    bVar3 = *(byte *)(param_1 + 0x4e);
LAB_10266280:
    local_c4._0_3_ = CONCAT12(bVar3,(undefined2)local_c4);
    bVar4 = bVar3;
  }
  else {
    bVar4 = local_c4._2_1_;
    if (bVar3 <= local_c4._2_1_) goto LAB_10266280;
  }
  local_ac = (uint)bVar4;
  fStack_34 = (float)(local_c4 & 0xff);
  fStack_24 = (float)(local_c4 >> 8 & 0xff);
  fStack_14 = (float)local_ac;
  local_40 = fStack_34 * 0.003921569;
  fStack_3c = fStack_34 * 0.003921569;
  fStack_38 = fStack_34 * 0.003921569;
  fStack_34 = fStack_34 * 0.003921569;
  local_30 = fStack_24 * 0.003921569;
  fStack_2c = fStack_24 * 0.003921569;
  fStack_28 = fStack_24 * 0.003921569;
  fStack_24 = fStack_24 * 0.003921569;
  fVar7 = *(float *)(param_1 + 0x54);
  local_20 = fStack_14 * 0.003921569;
  fStack_1c = fStack_14 * 0.003921569;
  fStack_18 = fStack_14 * 0.003921569;
  fStack_14 = fStack_14 * 0.003921569;
  fVar8 = fVar7;
  fVar9 = fVar7;
  fVar10 = fVar7;
  local_c0 = fVar7;
  fStack_bc = fVar7;
  fStack_b8 = fVar7;
  fStack_b4 = fVar7;
  for (; param_4 != 0; param_4 = param_4 + -1) {
    FUN_102c1d90(local_a8);
    fVar11 = local_a0 * fVar7 + local_70;
    fVar12 = fStack_9c * fVar8 + fStack_6c;
    fVar13 = fStack_98 * fVar9 + fStack_68;
    fVar14 = fStack_94 * fVar10 + fStack_64;
    fVar15 = local_90 * fVar7 + local_60;
    fVar16 = fStack_8c * fVar8 + fStack_5c;
    fVar17 = fStack_88 * fVar9 + fStack_58;
    fVar18 = fStack_84 * fVar10 + fStack_54;
    fVar19 = local_80 * fVar7 + local_50;
    fVar20 = fStack_7c * fVar8 + fStack_4c;
    fVar21 = fStack_78 * fVar9 + fStack_48;
    fVar22 = fStack_74 * fVar10 + fStack_44;
    fVar7 = (local_40 - fVar11) * local_c0 + fVar11;
    fVar8 = (fStack_3c - fVar12) * fStack_bc + fVar12;
    fVar9 = (fStack_38 - fVar13) * fStack_b8 + fVar13;
    fVar10 = (fStack_34 - fVar14) * fStack_b4 + fVar14;
    *pfVar5 = fVar7;
    pfVar5[1] = fVar8;
    pfVar5[2] = fVar9;
    pfVar5[3] = fVar10;
    pfVar5[4] = (local_30 - fVar15) * local_c0 + fVar15;
    pfVar5[5] = (fStack_2c - fVar16) * fStack_bc + fVar16;
    pfVar5[6] = (fStack_28 - fVar17) * fStack_b8 + fVar17;
    pfVar5[7] = (fStack_24 - fVar18) * fStack_b4 + fVar18;
    pfVar5[8] = (local_20 - fVar19) * local_c0 + fVar19;
    pfVar5[9] = (fStack_1c - fVar20) * fStack_bc + fVar20;
    pfVar5[10] = (fStack_18 - fVar21) * fStack_b8 + fVar21;
    pfVar5[0xb] = (fStack_14 - fVar22) * fStack_b4 + fVar22;
    pfVar5 = pfVar5 + uVar2 * 0xc;
  }
LAB_1026642b:
  FUN_102c1e10(local_a8);
  return;
}



void __thiscall FUN_10266450(int param_1,int param_2,uint param_3,int param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  byte local_10;
  byte local_f;
  byte local_e;
  undefined1 local_d;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0xff;
  local_f = 0xff;
  local_e = 0xff;
  local_d = 0xff;
  if (param_4 != 0) {
    do {
      iVar5 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17cc) +
                        (*(int *)(param_2 + 0x18cc) * iVar5 + (param_3 & 3)) * 4);
      param_4 = param_4 + -1;
      puVar2 = (undefined4 *)
               (*(int *)(param_2 + 0x17b4) +
               (*(int *)(param_2 + 0x18b4) * iVar5 + (param_3 & 3)) * 4);
      local_c = *puVar2;
      local_8 = puVar2[4];
      local_4 = puVar2[8];
      (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x14))(&local_c,&local_10);
      bVar4 = *(byte *)(param_1 + 0x50);
      bVar6 = local_10;
      if (bVar4 <= local_10) {
        bVar6 = bVar4;
      }
      if (bVar6 < *(byte *)(param_1 + 0x4c)) {
        local_10 = *(byte *)(param_1 + 0x4c);
      }
      else if (bVar4 <= local_10) {
        local_10 = bVar4;
      }
      bVar4 = *(byte *)(param_1 + 0x51);
      bVar6 = local_f;
      if (bVar4 <= local_f) {
        bVar6 = bVar4;
      }
      if (bVar6 < *(byte *)(param_1 + 0x4d)) {
        local_f = *(byte *)(param_1 + 0x4d);
      }
      else if (bVar4 <= local_f) {
        local_f = bVar4;
      }
      bVar4 = *(byte *)(param_1 + 0x52);
      bVar6 = local_e;
      if (bVar4 <= local_e) {
        bVar6 = bVar4;
      }
      if (bVar6 < *(byte *)(param_1 + 0x4e)) {
        local_e = *(byte *)(param_1 + 0x4e);
      }
      else if (bVar4 <= local_e) {
        local_e = bVar4;
      }
      iVar5 = *(int *)(param_2 + 0x19dc);
      *(int *)(param_2 + 0x19dc) = iVar5 + 1;
      fVar3 = *(float *)(&DAT_104c2ef0 + (*(int *)(param_2 + 0x19e0) + iVar5 & 0xfffU) * 4);
      param_3 = param_3 + 1;
      *pfVar1 = (*(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c)) * fVar3 +
                *(float *)(param_1 + 0x2c);
      pfVar1[4] = (*(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30)) * fVar3 +
                  *(float *)(param_1 + 0x30);
      pfVar1[8] = (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x34)) * fVar3 +
                  *(float *)(param_1 + 0x34);
      *pfVar1 = ((float)local_10 * 0.003921569 - *pfVar1) * *(float *)(param_1 + 0x54) + *pfVar1;
      pfVar1[4] = ((float)local_f * 0.003921569 - pfVar1[4]) * *(float *)(param_1 + 0x54) +
                  pfVar1[4];
      pfVar1[8] = ((float)local_e * 0.003921569 - pfVar1[8]) * *(float *)(param_1 + 0x54) +
                  pfVar1[8];
    } while (param_4 != 0);
  }
  return;
}



undefined4 FUN_10266620(void)

{
  return 0x400;
}



void __thiscall FUN_10266630(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(float *)(param_1 + 0x34) == 1.0) {
    FUN_10256ee0(10,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),param_2,param_3,
                 param_4);
    return;
  }
  FUN_10256f90(10,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
               *(undefined4 *)(param_1 + 0x34),param_2,param_3,param_4);
  return;
}



void __thiscall FUN_102666a0(int param_1,int param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  if (param_4 != 0) {
    do {
      fVar1 = *(float *)(param_1 + 0x2c);
      fVar2 = *(float *)(param_1 + 0x30);
      *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
      param_4 = param_4 + -1;
      fVar5 = (float10)FUN_10324df0();
      iVar3 = param_3 + ((int)param_3 >> 0x1f & 3U);
      uVar4 = param_3 & 3;
      param_3 = param_3 + 1;
      *(float *)(*(int *)(param_2 + 0x17dc) +
                ((iVar3 >> 2) * *(int *)(param_2 + 0x18dc) + uVar4) * 4) =
           (float)(fVar5 * ((float10)fVar2 - (float10)fVar1) + (float10)fVar1);
    } while (param_4 != 0);
  }
  return;
}



void __thiscall FUN_10266740(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if ((*(char *)(param_1 + 0x34) != '\0') || (*(char *)(param_1 + 0x35) != '\0')) {
    *param_3 = *(undefined4 *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x2c);
    if (iVar2 <= *(int *)(param_1 + 0x30)) {
      piVar4 = param_3 + iVar2 + 1;
      do {
        *piVar4 = iVar2;
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar2 <= *(int *)(param_1 + 0x30));
    }
    if (*(char *)(param_1 + 0x34) != '\0') {
      iVar2 = *(int *)(param_1 + 0x2c);
      iVar6 = *(int *)(param_1 + 0x30);
      if (iVar2 < iVar6) {
        puVar5 = param_3 + iVar6 + 1;
        do {
          *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
          iVar3 = FUN_10323720();
          uVar1 = *puVar5;
          *puVar5 = param_3[iVar3 + iVar2 + 1];
          param_3[iVar3 + iVar2 + 1] = uVar1;
          iVar2 = *(int *)(param_1 + 0x2c);
          iVar6 = iVar6 + -1;
          puVar5 = puVar5 + -1;
        } while (iVar2 < iVar6);
      }
    }
  }
  return;
}



undefined4 FUN_10266810(void)

{
  return 0x104;
}



void __thiscall
FUN_10266820(int param_1,int *param_2,uint param_3,int param_4,undefined4 param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = (int)param_2;
  if ((*(char *)(param_1 + 0x34) == '\0') && (*(char *)(param_1 + 0x35) == '\0')) {
    if (param_4 != 0) {
      do {
        iVar1 = *(int *)(param_1 + 0x2c);
        iVar2 = param_3 + ((int)param_3 >> 0x1f & 3U);
        iVar6 = *(int *)((int)param_2 + 0x17d8);
        iVar5 = *(int *)((int)param_2 + 0x18d8);
        param_4 = param_4 + -1;
        uVar4 = param_3 & 3;
        *(int *)((int)param_2 + 0x19dc) = *(int *)((int)param_2 + 0x19dc) + 1;
        iVar3 = FUN_10323720();
        param_3 = param_3 + 1;
        *(float *)(iVar6 + ((iVar2 >> 2) * iVar5 + uVar4) * 4) = (float)(iVar3 + iVar1);
      } while (param_4 != 0);
      return;
    }
  }
  else {
    while (param_4 != 0) {
      iVar6 = *(int *)(param_1 + 0x30);
      param_4 = param_4 + -1;
      if (iVar6 < *param_6) {
        if ((*(char *)(param_1 + 0x34) != '\0') && (iVar5 = *(int *)(param_1 + 0x2c), iVar5 < iVar6)
           ) {
          param_2 = param_6 + iVar6 + 1;
          do {
            *(int *)(iVar1 + 0x19dc) = *(int *)(iVar1 + 0x19dc) + 1;
            iVar3 = FUN_10323720();
            iVar2 = *param_2;
            *param_2 = param_6[iVar3 + iVar5 + 1];
            param_6[iVar3 + iVar5 + 1] = iVar2;
            iVar5 = *(int *)(param_1 + 0x2c);
            iVar6 = iVar6 + -1;
            param_2 = param_2 + -1;
          } while (iVar5 < iVar6);
        }
        *param_6 = *(int *)(param_1 + 0x2c);
      }
      iVar6 = param_3 + ((int)param_3 >> 0x1f & 3U);
      uVar4 = param_3 & 3;
      param_3 = param_3 + 1;
      *(float *)(*(int *)(iVar1 + 0x17d8) + ((iVar6 >> 2) * *(int *)(iVar1 + 0x18d8) + uVar4) * 4) =
           (float)param_6[*param_6 + 1];
      *param_6 = *param_6 + 1;
    }
  }
  return;
}



void __fastcall FUN_102669e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 < 0x40) {
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      return;
    }
    if (iVar1 < 0x40) goto LAB_102669fe;
  }
  iVar1 = 0x3f;
LAB_102669fe:
  *(int *)(param_1 + 0x44) = iVar1;
  return;
}



undefined8 FUN_10266a10(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = __allshl();
  lVar2 = __allshl();
  return CONCAT44((uint)((ulonglong)(lVar1 + -1) >> 0x20) & ~(uint)((ulonglong)(lVar2 + -1) >> 0x20)
                  ,(uint)(lVar1 + -1) & ~(uint)(lVar2 + -1));
}



void __fastcall FUN_10266a60(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 < 0x40) {
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else if (0x3f < iVar1) goto LAB_10266a75;
  }
  else {
LAB_10266a75:
    iVar1 = 0x3f;
  }
  *(int *)(param_1 + 0x30) = iVar1;
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 < 0x40) {
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      return;
    }
    if (iVar1 < 0x40) goto LAB_10266a9b;
  }
  iVar1 = 0x3f;
LAB_10266a9b:
  *(int *)(param_1 + 0x34) = iVar1;
  return;
}



void FUN_10266ab0(void)

{
  __allshl();
  return;
}



undefined4 FUN_10266ac0(void)

{
  return 0x103;
}



undefined4 FUN_10266ad0(void)

{
  return 2;
}



undefined4 FUN_10266ae0(void)

{
  return 0x200;
}



undefined8 __fastcall FUN_10266af0(int param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = __allshl();
  uVar2 = (uint)(lVar3 + -1);
  uVar1 = (uint)((ulonglong)(lVar3 + -1) >> 0x20);
  if (*(char *)(param_1 + 0x48) == '\0') {
    lVar3 = __allshl();
    return CONCAT44(~uVar1 & (uint)((ulonglong)(lVar3 + -1) >> 0x20),~uVar2 & (uint)(lVar3 + -1));
  }
  return CONCAT44(~uVar1,~uVar2);
}



void __fastcall FUN_10266b60(int param_1)

{
  undefined1 uVar1;
  
  if (((*(float *)(param_1 + 0x4c) == 1.0) && (*(float *)(param_1 + 0x50) == 1.0)) &&
     (*(float *)(param_1 + 0x54) == 1.0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 100) = uVar1;
  if (((*(float *)(param_1 + 0x58) == 0.0) && (*(float *)(param_1 + 0x5c) == 0.0)) &&
     (*(float *)(param_1 + 0x60) == 0.0)) {
    *(undefined1 *)(param_1 + 0x65) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x65) = 1;
  return;
}



void FUN_10266bd0(void)

{
  __allshl();
  return;
}



undefined4 FUN_10266be0(void)

{
  return 5;
}



undefined8 FUN_10266bf0(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = __allshl();
  lVar2 = __allshl();
  return CONCAT44((uint)((ulonglong)(lVar1 + -1) >> 0x20) & ~(uint)((ulonglong)(lVar2 + -1) >> 0x20)
                  ,(uint)(lVar1 + -1) & ~(uint)(lVar2 + -1));
}



void __thiscall FUN_10266c40(int param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  
  *param_3 = 0;
  if (1.0 < *(float *)(param_1 + 0x30)) {
    fVar1 = *(float *)(param_1 + 0x30);
    param_3[2] = 1;
    param_3[1] = 1.0 / (fVar1 - 1.0);
    return;
  }
  param_3[2] = 1;
  param_3[1] = 0;
  return;
}



void __fastcall FUN_10266c80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 < 0x40) {
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else if (0x3f < iVar1) goto LAB_10266c95;
  }
  else {
LAB_10266c95:
    iVar1 = 0x3f;
  }
  *(int *)(param_1 + 0x38) = iVar1;
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 < 0x40) {
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      return;
    }
    if (iVar1 < 0x40) goto LAB_10266cbb;
  }
  iVar1 = 0x3f;
LAB_10266cbb:
  *(int *)(param_1 + 0x3c) = iVar1;
  return;
}



undefined4 FUN_10266cd0(void)

{
  return 0x108;
}



void FUN_10266ce0(void)

{
  __allshl();
  return;
}



void __fastcall FUN_10266d00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x28))(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  iVar2 = *(int *)(param_1 + 0xcc);
  if (iVar2 < 0x40) {
    if (iVar2 < 0) {
      *(undefined4 *)(param_1 + 0xcc) = 0;
      return;
    }
    if (iVar2 < 0x40) goto LAB_10266d44;
  }
  iVar2 = 0x3f;
LAB_10266d44:
  *(int *)(param_1 + 0xcc) = iVar2;
  return;
}



undefined4 FUN_10266d50(void)

{
  return 0x1000;
}



undefined4 FUN_10266d60(void)

{
  return 0x2000;
}



void __thiscall FUN_10266d70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10256ee0(0xd,(float)*(int *)(param_1 + 0x2c),(float)*(int *)(param_1 + 0x30),param_2,param_3,
               param_4);
  return;
}



void __thiscall FUN_10266da0(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_4 != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x2c);
      *(int *)(param_2 + 0x19dc) = *(int *)(param_2 + 0x19dc) + 1;
      param_4 = param_4 + -1;
      iVar2 = FUN_10323720();
      iVar3 = param_3 + ((int)param_3 >> 0x1f & 3U);
      uVar4 = param_3 & 3;
      param_3 = param_3 + 1;
      *(float *)(*(int *)(param_2 + 0x17e8) +
                ((iVar3 >> 2) * *(int *)(param_2 + 0x18e8) + uVar4) * 4) = (float)(iVar2 + iVar1);
    } while (param_4 != 0);
  }
  return;
}



int __fastcall FUN_10266e40(int param_1)

{
  return 1 << ((byte)*(undefined4 *)(param_1 + 0x30) & 0x1f);
}



uint __fastcall FUN_10266e50(int param_1)

{
  return 1 << ((byte)*(undefined4 *)(param_1 + 0x30) & 0x1f) | 4;
}



void FUN_10266e60(void)

{
  __allshl();
  return;
}



void FUN_10266e70(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return;
}



undefined4 FUN_10266e90(void)

{
  return 0xc;
}



undefined4 FUN_10266ea0(void)

{
  return 4;
}



void FUN_10266eb0(void)

{
  __allshl();
  return;
}



void __fastcall FUN_10266ec0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x28))(param_1 + 0x45);
  *(undefined4 *)(param_1 + 200) = uVar1;
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 < 0x40) {
    if (iVar2 < 0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      return;
    }
    if (iVar2 < 0x40) goto LAB_10266efe;
  }
  iVar2 = 0x3f;
LAB_10266efe:
  *(int *)(param_1 + 0x40) = iVar2;
  return;
}



undefined4 FUN_10266f10(void)

{
  return 0x105;
}



void __fastcall FUN_10266f20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x28))(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  iVar2 = *(int *)(param_1 + 0x48);
  if (0x29 < iVar2) {
    iVar2 = 0x29;
  }
  *(int *)(param_1 + 0x4c) = iVar2 + -1;
  return;
}



undefined4 FUN_10266f60(void)

{
  return 7;
}



void __fastcall FUN_10266f70(int param_1)

{
  if (((DAT_1056cff0 != *(float *)(param_1 + 0x2c)) || (*(float *)(param_1 + 0x30) != DAT_1056cff4))
     || (*(float *)(param_1 + 0x34) != DAT_1056cff8)) {
    if ((*(float *)(param_1 + 0x38) != DAT_1056cff0) || (*(float *)(param_1 + 0x3c) != DAT_1056cff4)
       ) {
      *(undefined1 *)(param_1 + 0x44) = 1;
      return;
    }
    if (*(float *)(param_1 + 0x40) != DAT_1056cff8) {
      *(undefined1 *)(param_1 + 0x44) = 1;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x44) = 0;
  return;
}



void __fastcall FUN_10267000(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x24))(param_1 + 0x4b);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  return;
}



undefined4 * __thiscall FUN_10267020(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_CreateOnModel::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267060(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x80);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_CreateWithinSphere::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102670a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x48);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_CreateWithinBox::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102670e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_PositionOffset::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267120(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x54);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_VelocityRandom::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267160(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x80);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_InitialVelocityNoise::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102671a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RandomLifeTime::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102671e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RandomRadius::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267220(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RandomAlpha::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267260(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x48);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RandomRotation::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102672a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RandomRotationSpeed::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102672e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x48);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RandomYaw::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267320(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x60);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = C_INIT_RandomColor::vftable;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar2 = puVar1;
  }
  puVar2[6] = param_1;
  FUN_102cef90(param_2,puVar2 + 7);
  return puVar2;
}



undefined4 * __thiscall FUN_10267370(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x58);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = C_INIT_ColorLitPerParticle::vftable;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar2 = puVar1;
  }
  puVar2[6] = param_1;
  FUN_102cef90(param_2,puVar2 + 7);
  return puVar2;
}



undefined4 * __thiscall FUN_102673c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RandomTrailLength::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267400(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RandomSequence::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267440(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x54);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_PositionWarp::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267480(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x58);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_CreationNoise::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102674c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_CreateAlongPath::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267500(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_MoveBetweenPoints::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267540(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x50);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RemapScalar::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267580(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_InheritVelocity::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102675c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x50);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_AgeNoise::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267600(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_SequenceLifeTime::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267640(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x68);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_CreateInHierarchy::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267680(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x68);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RemapScalarToVector::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102676c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_CreateSequentialPath::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267700(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0xe4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_InitialRepulsionVelocity::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267740(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RandomYawFlip::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267780(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RandomSecondSequence::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102677c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x54);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RemapCPtoScalar::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267800(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x78);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RemapCPtoVector::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267840(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x50);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_ChaoticAttractor::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267880(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_CreateFromParentParticles::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102678c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0xd8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_DistanceToCPInit::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267900(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0xd0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_LifespanFromVelocity::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267940(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x48);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_CreateFromPlaneCache::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267980(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_ModelCull::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102679c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0xcc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_RtEnvCull::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10267a00(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x48);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_INIT_NormalAlignToCP::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



void __thiscall FUN_10267a40(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  param_4 = *(int *)(param_1 + 0x19e0) + param_4;
  uVar1 = *(undefined4 *)(&DAT_104c2ef0 + (param_3[1] + param_4 & 0xfffU) * 4);
  uVar2 = *(undefined4 *)(&DAT_104c2ef0 + (param_3[2] + param_4 & 0xfffU) * 4);
  uVar3 = *(undefined4 *)(&DAT_104c2ef0 + (param_3[3] + param_4 & 0xfffU) * 4);
  *param_2 = *(undefined4 *)(&DAT_104c2ef0 + (*param_3 + param_4 & 0xfffU) * 4);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  return;
}



void __thiscall FUN_102698d0(int param_1,int param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float10 fVar13;
  float10 fVar14;
  
  iVar2 = *(int *)(param_2 + 0x19e4);
  uVar12 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    do {
      iVar3 = *(int *)(param_2 + 0x17d4);
      fVar1 = *(float *)(param_1 + 0x30);
      iVar4 = *(int *)(param_2 + 0x18d4);
      iVar10 = (int)(uVar12 + ((int)uVar12 >> 0x1f & 3U)) >> 2;
      uVar11 = uVar12 & 3;
      iVar5 = *(int *)(param_2 + 0x17b8);
      iVar6 = *(int *)(param_2 + 0x18b8);
      iVar7 = *(int *)(*(int *)(param_2 + 0x17e0) +
                      (*(int *)(param_2 + 0x18e0) * iVar10 + uVar11) * 4);
      iVar8 = *(int *)(param_2 + 0x19e0);
      fVar13 = (float10)FUN_10324df0();
      if (*(float *)(&DAT_104c2ef0 + (iVar7 + iVar2 + iVar8 + 0xfU & 0xfff) * 4) <=
          *(float *)(param_1 + 0x2c) * param_3) {
        fVar14 = ((float10)*(float *)(param_2 + 0x24) -
                 (float10)*(float *)(iVar3 + (iVar4 * iVar10 + uVar11) * 4)) /
                 (float10)*(float *)(iVar5 + (iVar6 * iVar10 + uVar11) * 4);
        if (fVar14 <= (float10)1) {
          if (fVar14 < (float10)0) {
            fVar14 = (float10)0;
          }
        }
        else {
          fVar14 = (float10)1;
        }
        if ((((float10)*(float *)(param_1 + 0x30) <= fVar14) &&
            (fVar9 = (float10)*(float *)(param_1 + 0x34),
            (!NAN(fVar14) && !NAN(fVar9)) && fVar14 < fVar9 != (fVar14 == fVar9))) &&
           (fVar13 * ((float10)*(float *)(param_1 + 0x34) - (float10)fVar1) + (float10)fVar1 <=
            fVar14)) {
          *(uint *)(*(int *)(param_2 + 0x1a0c) + *(int *)(param_2 + 0x1a08) * 4) = uVar12;
          *(int *)(param_2 + 0x1a08) = *(int *)(param_2 + 0x1a08) + 1;
        }
      }
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < *(int *)(param_2 + 0x28));
  }
  return;
}



void __thiscall FUN_1026b2e0(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34;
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
  
  iVar3 = *(int *)(param_1 + 400);
  local_30 = *(float *)(param_1 + 0x1a0) + *(float *)(param_2 + 0x58 + iVar3 * 0x44);
  local_2c = *(float *)(param_1 + 0x1a4) + *(float *)(param_2 + 0x5c + iVar3 * 0x44);
  pfVar1 = (float *)(param_2 + 0x58 + *(int *)(param_1 + 0x194) * 0x44);
  local_28 = *(float *)(param_1 + 0x1a8) + *(float *)(param_2 + iVar3 * 0x44 + 0x60);
  local_24 = *(float *)(param_1 + 0x1ac) + *pfVar1;
  local_20 = *(float *)(param_1 + 0x1b0) + pfVar1[1];
  pfVar2 = (float *)(param_2 + 0x58 + *(int *)(param_1 + 0x198) * 0x44);
  local_1c = *(float *)(param_1 + 0x1b4) + pfVar1[2];
  local_18 = *(float *)(param_1 + 0x1b8) + *pfVar2;
  local_14 = *(float *)(param_1 + 0x1bc) + pfVar2[1];
  pfVar1 = (float *)(param_2 + 0x58 + *(int *)(param_1 + 0x19c) * 0x44);
  local_10 = *(float *)(param_1 + 0x1c0) + pfVar2[2];
  local_c = *pfVar1 + *(float *)(param_1 + 0x1c4);
  local_8 = *(float *)(param_1 + 0x1c8) + pfVar1[1];
  local_4 = *(float *)(param_1 + 0x1cc) + pfVar1[2];
  local_38._0_1_ = (undefined1)(int)ROUND((float)*(byte *)(param_1 + 0x1f1) * 0.5);
  uVar4 = CONCAT11((undefined1)local_38,(char)(int)ROUND((float)*(byte *)(param_1 + 0x1f0) * 0.5));
  local_38._0_1_ = (undefined1)(int)ROUND((float)*(byte *)(param_1 + 0x1f2) * 0.5);
  local_44 = CONCAT13(0xff,CONCAT12((undefined1)local_38,uVar4));
  local_38._0_1_ = (undefined1)(int)ROUND((float)*(byte *)(param_1 + 0x1f5) * 0.5);
  uVar4 = CONCAT11((undefined1)local_38,(char)(int)ROUND((float)*(byte *)(param_1 + 500) * 0.5));
  local_38._0_1_ = (undefined1)(int)ROUND((float)*(byte *)(param_1 + 0x1f6) * 0.5);
  local_40 = CONCAT13(0xff,CONCAT12((undefined1)local_38,uVar4));
  local_38._0_1_ = (undefined1)(int)ROUND((float)*(byte *)(param_1 + 0x1f8) * 0.5);
  uVar5 = (undefined1)local_38;
  local_38._0_1_ = (undefined1)(int)ROUND((float)*(byte *)(param_1 + 0x1f9) * 0.5);
  local_3c._0_2_ = CONCAT11((undefined1)local_38,uVar5);
  local_38._0_1_ = (undefined1)(int)ROUND((float)*(byte *)(param_1 + 0x1fa) * 0.5);
  local_3c = CONCAT13(0xff,CONCAT12((undefined1)local_38,(undefined2)local_3c));
  local_34 = (undefined1)(int)ROUND((float)*(byte *)(param_1 + 0x1fd) * 0.5);
  uVar4 = CONCAT11(local_34,(char)(int)ROUND((float)*(byte *)(param_1 + 0x1fc) * 0.5));
  local_34 = (undefined1)(int)ROUND((float)*(byte *)(param_1 + 0x1fe) * 0.5);
  local_38 = CONCAT13(0xff,CONCAT12(local_34,uVar4));
  if (*(char *)(param_1 + 0x20a) != '\0') {
    FUN_10284f60(&local_30,*(undefined4 *)(param_1 + 0x1d0),0x10,8,*(undefined4 *)(param_1 + 0x1f0),
                 0);
    FUN_10284f60(&local_30,*(undefined4 *)(param_1 + 0x1d4),0x10,8,local_44,0);
  }
  if (*(char *)(param_1 + 0x20b) != '\0') {
    FUN_10284f60(&local_24,*(undefined4 *)(param_1 + 0x1d8),0x10,8,*(undefined4 *)(param_1 + 500),0)
    ;
    FUN_10284f60(&local_24,*(undefined4 *)(param_1 + 0x1dc),0x10,8,local_40,0);
  }
  if (*(char *)(param_1 + 0x20c) != '\0') {
    FUN_10284f60(&local_18,*(undefined4 *)(param_1 + 0x1e0),0x10,8,*(undefined4 *)(param_1 + 0x1f8),
                 0);
    FUN_10284f60(&local_18,*(undefined4 *)(param_1 + 0x1e4),0x10,8,local_3c,0);
  }
  if (*(char *)(param_1 + 0x20d) != '\0') {
    FUN_10284f60(&local_c,*(undefined4 *)(param_1 + 0x1e8),0x10,8,*(undefined4 *)(param_1 + 0x1fc),0
                );
    FUN_10284f60(&local_c,*(undefined4 *)(param_1 + 0x1ec),0x10,8,local_38,0);
  }
  return;
}



void __thiscall FUN_1026bed0(int param_1,int param_2)

{
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [48];
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    FUN_1024aed0(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_2 + 0x24),local_30);
    local_3c = DAT_1056cff0;
    local_38 = DAT_1056cff4;
    local_34 = DAT_1056cff8;
    FUN_102bb5a0(param_1 + 0x50,local_30,&local_3c);
    FUN_1011efd0(*(undefined4 *)(param_1 + 0x30),&local_3c);
    FUN_1007ab60(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    FUN_102bb5a0(param_1 + 0x5c,local_30,&local_3c);
    FUN_1011efd0(*(undefined4 *)(param_1 + 0x38),&local_3c);
    FUN_1007ab60(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
    FUN_102bb5a0(param_1 + 0x68,local_30,&local_3c);
    FUN_1011efd0(*(undefined4 *)(param_1 + 0x40),&local_3c);
    FUN_1007ab60(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
    FUN_102bb5a0(param_1 + 0x74,local_30,&local_3c);
    FUN_1011efd0(*(undefined4 *)(param_1 + 0x48),&local_3c);
    FUN_1007ab60(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
    return;
  }
  FUN_1011efd0(*(undefined4 *)(param_1 + 0x30),param_1 + 0x50);
  FUN_1007ab60(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
  FUN_1011efd0(*(undefined4 *)(param_1 + 0x38),param_1 + 0x5c);
  FUN_1007ab60(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  FUN_1011efd0(*(undefined4 *)(param_1 + 0x40),param_1 + 0x68);
  FUN_1007ab60(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
  FUN_1011efd0(*(undefined4 *)(param_1 + 0x48),param_1 + 0x74);
  FUN_1007ab60(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
  return;
}



void __thiscall FUN_1026c280(int param_1,int param_2,float param_3)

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
  uint uVar16;
  float10 fVar17;
  float10 fVar18;
  
  if (0.0 < *(float *)(param_1 + 0x30)) {
    fVar9 = *(float *)(param_2 + 0x58 + *(int *)(param_1 + 0x2c) * 0x44);
    iVar15 = param_2 + 0x58 + *(int *)(param_1 + 0x2c) * 0x44;
    fVar10 = *(float *)(iVar15 + 4);
    fVar11 = *(float *)(iVar15 + 8);
    uVar16 = 0;
    if (0 < *(int *)(param_2 + 0x28)) {
      do {
        iVar15 = (int)(uVar16 + ((int)uVar16 >> 0x1f & 3U)) >> 2;
        pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                          (*(int *)(param_2 + 0x18b4) * iVar15 + (uVar16 & 3)) * 4);
        fVar3 = *pfVar1;
        fVar4 = pfVar1[4];
        fVar5 = pfVar1[8];
        pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                          (*(int *)(param_2 + 0x18bc) * iVar15 + (uVar16 & 3)) * 4);
        fVar6 = *pfVar2;
        fVar7 = pfVar2[4];
        fVar8 = pfVar2[8];
        fVar12 = fVar3 - fVar9;
        fVar13 = fVar4 - fVar10;
        fVar14 = fVar5 - fVar11;
        fVar17 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                    (fVar12 * fVar12 + fVar14 * fVar14 + fVar13 * fVar13);
        if (fVar17 <= (float10)*(float *)(param_1 + 0x30)) {
          fVar17 = (float10)FUN_10324df0();
          fVar18 = (float10)param_3;
          *pfVar1 = (float)(((((float10)fVar3 - (float10)fVar6) * fVar17 + (float10)fVar6) -
                            (float10)*pfVar1) * fVar18 + (float10)*pfVar1);
          pfVar1[4] = (float)((((float10)fVar7 + ((float10)fVar4 - (float10)fVar7) * fVar17) -
                              (float10)pfVar1[4]) * fVar18 + (float10)pfVar1[4]);
          pfVar1[8] = (float)(((((float10)fVar5 - (float10)fVar8) * fVar17 + (float10)fVar8) -
                              (float10)pfVar1[8]) * fVar18 + (float10)pfVar1[8]);
        }
        uVar16 = uVar16 + 1;
      } while ((int)uVar16 < *(int *)(param_2 + 0x28));
    }
  }
  return;
}



void __fastcall FUN_1026ce00(int param_1)

{
  float unaff_ESI;
  float local_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [16];
  
  (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x38))(&local_3c);
  fStack_34 = *(float *)(param_1 + 0x30) + unaff_ESI;
  fStack_30 = *(float *)(param_1 + 0x34) + local_3c;
  fStack_2c = *(float *)(param_1 + 0x38) + fStack_38;
  FUN_1011efd0(*(undefined4 *)(param_1 + 0x2c),&fStack_34);
  (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x3c))(auStack_28,auStack_10,auStack_1c);
  if (*(char *)(param_1 + 0x3c) == '\0') {
    fStack_2c = 0.0;
    (*(code *)PTR_FUN_104d4da8)();
  }
  FUN_1011f070(*(undefined4 *)(param_1 + 0x2c),&fStack_34,auStack_1c,auStack_28);
  return;
}



undefined4 __fastcall FUN_1026ceb0(int param_1)

{
  if (*(float *)(param_1 + 0x40) == 0.0) {
    return 1;
  }
  return 0;
}



uint __thiscall FUN_1026ced0(int param_1,int param_2,uint param_3)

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
        fVar1 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x2c);
        fVar2 = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x40);
        param_3 = CONCAT22((short)((uint)param_2 >> 0x10),
                           (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                           (ushort)(fVar2 == fVar1) << 0xe);
        if (fVar2 < fVar1) goto LAB_1026cee8;
      }
      return CONCAT31((int3)(param_3 >> 8),1);
    }
  }
LAB_1026cee8:
  return param_3 & 0xffffff00;
}



void __thiscall FUN_1026d7b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  
  if (*(int *)(param_2 + 0x94 + *(int *)(param_1 + 0x2c) * 0x44) != 0) {
    FUN_1024b820(*(int *)(param_1 + 0x2c));
    iVar4 = *(int *)(param_1 + 0x2c) + 0xb9;
    iVar2 = *(int *)(param_2 + 8 + iVar4 * 0x18);
    if (((iVar2 != 0) && (*(int *)(param_2 + iVar4 * 0x18 + 0xc) == iVar2)) &&
       (uVar5 = 0, 0 < *(int *)(param_2 + 0x28))) {
      do {
        puVar1 = (undefined4 *)
                 (*(int *)(param_2 + 0x17b4) +
                 (((int)(uVar5 + ((int)uVar5 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x18b4) +
                 (uVar5 & 3)) * 4);
        cVar3 = (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x20))
                          (param_2,*(undefined4 *)(param_1 + 0x2c),*puVar1,puVar1[4],puVar1[8],
                           *(undefined1 *)(param_1 + 0x30));
        if (cVar3 == '\0') {
          if (*(char *)(param_1 + 0x31) != '\0') goto LAB_1026d88d;
        }
        else if (*(char *)(param_1 + 0x31) == '\0') {
LAB_1026d88d:
          *(uint *)(*(int *)(param_2 + 0x1a0c) + *(int *)(param_2 + 0x1a08) * 4) = uVar5;
          *(int *)(param_2 + 0x1a08) = *(int *)(param_2 + 0x1a08) + 1;
        }
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < *(int *)(param_2 + 0x28));
    }
  }
  return;
}



void __fastcall FUN_1026da90(int param_1)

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
  
  FUN_1024a930(&local_18,&local_24);
  local_c = *(float *)(param_1 + 0x30) + (local_24 + local_18) * 0.5;
  local_8 = (local_20 + local_14) * 0.5 + *(float *)(param_1 + 0x34);
  local_4 = (local_1c + local_10) * 0.5 + *(float *)(param_1 + 0x38);
  FUN_1011efd0(*(undefined4 *)(param_1 + 0x2c),&local_c);
  return;
}



void __thiscall FUN_1026e060(int param_1,int param_2)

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
  float10 fVar12;
  
  uVar11 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    do {
      iVar10 = (int)(uVar11 + ((int)uVar11 >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar10 + (uVar11 & 3)) * 4);
      pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar10 + (uVar11 & 3)) * 4);
      fVar3 = *pfVar2;
      fVar4 = pfVar2[4];
      fVar5 = pfVar2[8];
      fVar6 = *pfVar1 - fVar3;
      fVar7 = pfVar1[4] - fVar4;
      fVar8 = pfVar1[8] - fVar5;
      fVar12 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7);
      (*(code *)PTR_FUN_104d4dac)();
      fVar9 = *(float *)(param_1 + 0x2c) * *(float *)(param_2 + 0x2c);
      if ((float)fVar12 < fVar9) {
        fVar9 = (float)fVar12;
      }
      uVar11 = uVar11 + 1;
      *pfVar1 = fVar6 * fVar9 + fVar3;
      pfVar1[4] = fVar9 * fVar7 + fVar4;
      pfVar1[8] = fVar9 * fVar8 + fVar5;
    } while ((int)uVar11 < *(int *)(param_2 + 0x28));
  }
  return;
}



void __thiscall FUN_1026e4e0(int param_1,int param_2,undefined4 param_3,int *param_4)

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
  float10 fVar16;
  float10 fVar17;
  uint local_6c;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_8;
  
  fVar3 = 1.0 - *(float *)(param_1 + 0x38);
  local_6c = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    do {
      iVar15 = (int)(local_6c + ((int)local_6c >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar15 + (local_6c & 3)) * 4);
      pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar15 + (local_6c & 3)) * 4);
      FUN_1024b5e0(param_1 + 0x3c,*(undefined4 *)(param_2 + 0x24),&local_3c,&local_30,&local_18);
      if ((*(float *)(param_1 + 0x30) <= (float)*param_4) || (*param_4 < 0)) {
        if (*(char *)(param_1 + 0x34) == '\0') {
          param_4[2] = -param_4[2];
          iVar15 = FUN_10323720();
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
      local_20 = local_2c - local_38;
      local_1c = local_28 - local_34;
      local_8 = local_20 * fVar4;
      fVar9 = (local_30 - local_3c) * fVar4 + local_3c;
      fVar5 = local_1c * fVar4 + local_34;
      fVar9 = (((local_18 - local_30) * fVar4 + local_30) - fVar9) * fVar4 + fVar9;
      fVar12 = (((local_14 - local_2c) * fVar4 + local_2c) - (local_8 + local_38)) * fVar4 +
               local_8 + local_38;
      fVar5 = (((local_10 - local_28) * fVar4 + local_28) - fVar5) * fVar4 + fVar5;
      fVar7 = *pfVar1 - fVar9;
      fVar10 = pfVar1[4] - fVar12;
      fVar4 = pfVar1[8] - fVar5;
      fVar8 = *pfVar2 - fVar9;
      fVar11 = pfVar2[4] - fVar12;
      fVar6 = pfVar2[8] - fVar5;
      fVar16 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar7 * fVar7 + fVar4 * fVar4 + fVar10 * fVar10)
      ;
      if ((float10)*(float *)(param_1 + 0x2c) <= fVar16) {
        fVar16 = (float10)*(float *)(param_1 + 0x2c);
      }
      else {
        fVar16 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                    (fVar7 * fVar7 + fVar10 * fVar10 + fVar4 * fVar4);
      }
      fVar17 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar8 * fVar8 + fVar11 * fVar11 + fVar6 * fVar6)
      ;
      if ((float10)*(float *)(param_1 + 0x2c) <= fVar17) {
        fVar17 = (float10)*(float *)(param_1 + 0x2c);
      }
      else {
        fVar17 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                    (fVar8 * fVar8 + fVar11 * fVar11 + fVar6 * fVar6);
      }
      (*(code *)PTR_FUN_104d4dac)();
      fVar13 = (float)fVar16 * fVar3;
      (*(code *)PTR_FUN_104d4dac)();
      fVar14 = (float)fVar17 * fVar3;
      *pfVar1 = fVar7 * fVar13 + fVar9;
      pfVar1[4] = fVar10 * fVar13 + fVar12;
      pfVar1[8] = fVar13 * fVar4 + fVar5;
      *pfVar2 = fVar9 + fVar8 * fVar14;
      pfVar2[4] = fVar12 + fVar14 * fVar11;
      pfVar2[8] = fVar14 * fVar6 + fVar5;
      *param_4 = *param_4 + param_4[2];
      local_6c = local_6c + 1;
    } while ((int)local_6c < *(int *)(param_2 + 0x28));
  }
  return;
}



void __thiscall FUN_1026f160(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90 [12];
  undefined1 local_60 [48];
  undefined1 local_30 [48];
  
  FUN_1024aed0(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x24),local_90);
  FUN_102be7a0(param_4,local_60);
  FUN_102bb940(local_90,local_60,local_30);
  uVar3 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    do {
      iVar2 = (int)(uVar3 + ((int)uVar3 >> 0x1f & 3U)) >> 2;
      local_94 = *(float *)(param_2 + 0x24) -
                 *(float *)(*(int *)(param_2 + 0x17d4) +
                           (*(int *)(param_2 + 0x18d4) * iVar2 + (uVar3 & 3)) * 4);
      if (*(float *)(param_2 + 0x2c) <= local_94) {
        local_94 = *(float *)(param_2 + 0x2c);
      }
      pfVar1 = (float *)(*(int *)(param_2 + 0x1808) +
                        (*(int *)(param_2 + 0x1908) * iVar2 + (uVar3 & 3)) * 4);
      local_94 = (1.0 / *(float *)(param_2 + 0x2c)) * local_94;
      local_a0 = *pfVar1;
      local_9c = pfVar1[4];
      local_98 = pfVar1[8];
      FUN_102bb660(&local_a0,local_30,&local_ac);
      uVar3 = uVar3 + 1;
      local_ac = (local_ac - local_a0) * local_94 + local_a0;
      local_a8 = (local_a8 - local_9c) * local_94 + local_9c;
      local_a4 = local_98 + (local_a4 - local_98) * local_94;
      *pfVar1 = local_ac;
      pfVar1[4] = local_a8;
      pfVar1[8] = local_a4;
    } while ((int)uVar3 < *(int *)(param_2 + 0x28));
  }
  puVar4 = local_90;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_4 = *puVar4;
    puVar4 = puVar4 + 1;
    param_4 = param_4 + 1;
  }
  return;
}



void FUN_1026f970(void)

{
  FUN_1024d260(1,&PTR_vftable_104cdd04);
  FUN_1024d260(1,&PTR_vftable_104cde00);
  FUN_1024d260(1,&PTR_vftable_104cde1c);
  FUN_1024d260(1,&PTR_vftable_104cdd20);
  FUN_1024d260(1,&PTR_vftable_104cdd3c);
  FUN_1024d260(1,&PTR_vftable_104cdd58);
  FUN_1024d260(1,&PTR_vftable_104cde54);
  FUN_1024d260(1,&PTR_vftable_104cde70);
  FUN_1024d260(1,&PTR_vftable_104cde8c);
  FUN_1024d260(1,&PTR_vftable_104ce068);
  FUN_1024d260(1,&PTR_vftable_104cdea8);
  FUN_1024d260(1,&PTR_vftable_104cdec4);
  FUN_1024d260(1,&PTR_vftable_104cdd74);
  FUN_1024d260(1,&PTR_vftable_104cdd90);
  FUN_1024d260(1,&PTR_vftable_104cdf50);
  FUN_1024d260(1,&PTR_vftable_104cdee0);
  FUN_1024d260(1,&PTR_vftable_104cdfdc);
  FUN_1024d260(1,&PTR_vftable_104cdf6c);
  FUN_1024d260(1,&PTR_vftable_104cdf88);
  FUN_1024d260(1,&PTR_vftable_104cdfa4);
  FUN_1024d260(1,&PTR_vftable_104ce030);
  FUN_1024d260(1,&PTR_vftable_104cdf18);
  FUN_1024d260(1,&PTR_vftable_104cdf34);
  FUN_1024d260(1,&PTR_vftable_104ce110);
  FUN_1024d260(1,&PTR_vftable_104cdff8);
  FUN_1024d260(1,&PTR_vftable_104ce014);
  FUN_1024d260(1,&PTR_vftable_104cde38);
  FUN_1024d260(1,&PTR_vftable_104cdefc);
  FUN_1024d260(1,&PTR_vftable_104cddac);
  FUN_1024d260(1,&PTR_vftable_104cddc8);
  FUN_1024d260(1,&PTR_vftable_104cdde4);
  FUN_1024d260(1,&PTR_vftable_104ce04c);
  FUN_1024d260(1,&PTR_vftable_104ce084);
  FUN_1024d260(1,&PTR_vftable_104ce0a0);
  FUN_1024d260(1,&PTR_vftable_104ce0bc);
  FUN_1024d260(1,&PTR_vftable_104ce0d8);
  FUN_1024d260(1,&PTR_vftable_104ce12c);
  FUN_1024d260(1,&PTR_vftable_104ce0f4);
  return;
}



void __fastcall FUN_1026fc20(int param_1)

{
  undefined4 uVar1;
  
  if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x2c)) {
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x2c);
  }
  if (*(float *)(param_1 + 0x38) < *(float *)(param_1 + 0x34)) {
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
  }
  if (*(float *)(param_1 + 0x34) < *(float *)(param_1 + 0x2c)) {
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
  }
  if (*(float *)(param_1 + 0x38) < *(float *)(param_1 + 0x30)) {
    uVar1 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1026fc80(int param_1,int param_2)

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
  uVar7 = *(uint *)(param_2 + 0x18d4);
  local_d8 = *(float **)(param_2 + 0x1850);
  fVar5 = *(float *)(param_1 + 0x38);
  fVar6 = *(float *)(param_1 + 0x3c);
  uVar8 = *(uint *)(param_2 + 0x18d0);
  auVar25._0_4_ = fVar4 - fVar1;
  fVar13 = *(float *)(param_2 + 0x10);
  fVar14 = *(float *)(param_2 + 0x14);
  fVar15 = *(float *)(param_2 + 0x18);
  fVar16 = *(float *)(param_2 + 0x1c);
  local_e0 = *(uint **)(param_2 + 0x17d0);
  local_c4 = *(float **)(param_2 + 0x17d4);
  local_b8 = *(undefined1 (**) [16])(param_2 + 0x17b8);
  auVar25._4_4_ = auVar25._0_4_;
  auVar25._8_4_ = auVar25._0_4_;
  auVar25._12_4_ = auVar25._0_4_;
  auVar25 = rcpps(auVar25,auVar25);
  uVar9 = *(uint *)(param_2 + 0x1950);
  fVar29 = fVar5 - fVar2;
  iVar12 = *(int *)(param_2 + 0x20) * 4;
  uVar19 = *(uint *)(param_2 + 0x18b8) >> 2;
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
        auVar27 = maxps(_DAT_10463850,auVar32);
        auVar27 = minps(_DAT_10463860,auVar27);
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
        auVar27 = maxps(_DAT_10463850,auVar28);
        auVar27 = minps(_DAT_10463860,auVar27);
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
          pfVar20 = *(float **)(param_2 + 0x1a08);
          *(int *)(*(int *)(param_2 + 0x1a0c) + (int)pfVar20 * 4) = iVar17 + -2;
          *(int *)(param_2 + 0x1a08) = *(int *)(param_2 + 0x1a08) + 1;
          uVar22 = uVar21 & 0xff;
        }
        if ((uVar22 & 2) != 0) {
          pfVar20 = *(float **)(param_2 + 0x1a08);
          *(int *)(*(int *)(param_2 + 0x1a0c) + (int)pfVar20 * 4) = iVar17 + -1;
          *(int *)(param_2 + 0x1a08) = *(int *)(param_2 + 0x1a08) + 1;
          uVar22 = uVar21 & 0xff;
        }
        if ((uVar22 & 4) != 0) {
          pfVar20 = *(float **)(param_2 + 0x1a08);
          *(int *)(*(int *)(param_2 + 0x1a0c) + (int)pfVar20 * 4) = iVar17;
          *(int *)(param_2 + 0x1a08) = *(int *)(param_2 + 0x1a08) + 1;
        }
        if ((uVar22 & 8) != 0) {
          pfVar20 = *(float **)(param_2 + 0x1a08);
          *(int *)(*(int *)(param_2 + 0x1a0c) + (int)pfVar20 * 4) = iVar17 + 1;
          *(int *)(param_2 + 0x1a08) = *(int *)(param_2 + 0x1a08) + 1;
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

void __thiscall FUN_10270010(int param_1,int param_2)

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
  
  local_88 = *(undefined1 (**) [16])(param_2 + 0x17d4);
  local_7c = *(undefined1 (**) [16])(param_2 + 0x17b8);
  uVar2 = *(uint *)(param_2 + 0x18b8);
  local_20 = *(float *)(param_2 + 0x10);
  fStack_1c = *(float *)(param_2 + 0x14);
  fStack_18 = *(float *)(param_2 + 0x18);
  fStack_14 = *(float *)(param_2 + 0x1c);
  uVar3 = *(uint *)(param_2 + 0x1950);
  local_a8 = *(float **)(param_2 + 0x1850);
  uVar4 = *(uint *)(param_2 + 0x18d0);
  uVar5 = *(uint *)(param_2 + 0x18e0);
  local_a0 = *(uint **)(param_2 + 0x17d0);
  local_90 = *(int **)(param_2 + 0x17e0);
  uVar6 = *(uint *)(param_2 + 0x18d4);
  iVar7 = *(int *)(param_2 + 0x19e4);
  local_98 = *(int *)(param_2 + 0x20);
  uVar10 = FUN_10323720();
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar16 = *(float *)(param_1 + 0x30) - fVar1;
  do {
    iVar11 = *(int *)(param_2 + 0x19e0) + iVar7;
    fVar17 = *(float *)(&DAT_104c2ef0 + (*local_90 + iVar11 & 0xfffU) * 4);
    fVar19 = *(float *)(&DAT_104c2ef0 + (local_90[1] + iVar11 & 0xfffU) * 4);
    fVar20 = *(float *)(&DAT_104c2ef0 + (local_90[2] + iVar11 & 0xfffU) * 4);
    fVar21 = *(float *)(&DAT_104c2ef0 + (local_90[3] + iVar11 & 0xfffU) * 4);
    local_30 = fVar17;
    fStack_2c = fVar19;
    fStack_28 = fVar20;
    fStack_24 = fVar21;
    FUN_102c1e20(&local_30,uVar10);
    auVar23 = *local_88;
    auVar18._0_4_ = fVar17 * fVar16 + fVar1;
    auVar18._4_4_ = fVar19 * fVar16 + fVar1;
    auVar18._8_4_ = fVar20 * fVar16 + fVar1;
    auVar18._12_4_ = fVar21 * fVar16 + fVar1;
    fVar17 = DAT_10463850._4_4_;
    fVar19 = DAT_10463850._8_4_;
    fVar20 = DAT_10463850._12_4_;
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
      auVar23 = minps(_DAT_10463860,auVar24);
      auVar25 = maxps(_DAT_10463850,auVar23);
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
      auVar22._0_4_ = (auVar25._0_4_ - (float)DAT_10463850) * auVar23._0_4_;
      auVar22._4_4_ = (auVar25._4_4_ - fVar17) * auVar23._4_4_;
      auVar22._8_4_ = (auVar25._8_4_ - fVar19) * auVar23._8_4_;
      auVar22._12_4_ = (auVar25._12_4_ - fVar20) * auVar23._12_4_;
      auVar23 = maxps(_DAT_10463850,auVar22);
      auVar23 = minps(_DAT_10463860,auVar23);
      fVar26 = auVar23._0_4_;
      fVar27 = auVar23._4_4_;
      fVar28 = auVar23._8_4_;
      fVar29 = auVar23._12_4_;
      fVar21 = local_a8[1];
      fVar8 = local_a8[2];
      fVar9 = local_a8[3];
      *local_a0 = (uint)((fVar26 * fVar26 * 3.0 - fVar26 * 2.0 * fVar26 * fVar26) * *local_a8 +
                        (float)DAT_10463850) & uVar12 | ~uVar12 & *local_a0;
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

void __thiscall FUN_102702a0(int param_1,int param_2)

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
  
  local_7c = *(float **)(param_2 + 0x17d4);
  local_90 = *(undefined1 (**) [16])(param_2 + 0x17b8);
  uVar2 = *(uint *)(param_2 + 0x18b8);
  local_20 = *(float *)(param_2 + 0x10);
  fStack_1c = *(float *)(param_2 + 0x14);
  fStack_18 = *(float *)(param_2 + 0x18);
  fStack_14 = *(float *)(param_2 + 0x1c);
  uVar3 = *(uint *)(param_2 + 0x1950);
  local_a8 = *(float **)(param_2 + 0x1850);
  uVar4 = *(uint *)(param_2 + 0x18d0);
  uVar5 = *(uint *)(param_2 + 0x18e0);
  local_a0 = *(uint **)(param_2 + 0x17d0);
  local_88 = *(int **)(param_2 + 0x17e0);
  uVar6 = *(uint *)(param_2 + 0x18d4);
  iVar7 = *(int *)(param_2 + 0x19e4);
  local_98 = *(int *)(param_2 + 0x20);
  uVar12 = FUN_10323720();
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar19 = *(float *)(param_1 + 0x30) - fVar1;
  do {
    iVar13 = *(int *)(param_2 + 0x19e0) + iVar7;
    fVar29 = *(float *)(&DAT_104c2ef0 + (*local_88 + iVar13 & 0xfffU) * 4);
    fVar30 = *(float *)(&DAT_104c2ef0 + (local_88[1] + iVar13 & 0xfffU) * 4);
    fVar31 = *(float *)(&DAT_104c2ef0 + (local_88[2] + iVar13 & 0xfffU) * 4);
    fVar32 = *(float *)(&DAT_104c2ef0 + (local_88[3] + iVar13 & 0xfffU) * 4);
    local_30 = fVar29;
    fStack_2c = fVar30;
    fStack_28 = fVar31;
    fStack_24 = fVar32;
    FUN_102c1e20(&local_30,uVar12);
    fVar20 = fVar29 * fVar19 + fVar1;
    fVar22 = fVar30 * fVar19 + fVar1;
    fVar23 = fVar31 * fVar19 + fVar1;
    fVar24 = fVar32 * fVar19 + fVar1;
    fVar25 = local_20 - *local_7c;
    fVar26 = fStack_1c - local_7c[1];
    fVar27 = fStack_18 - local_7c[2];
    fVar28 = fStack_14 - local_7c[3];
    fVar29 = (float)DAT_10463860;
    fVar30 = DAT_10463860._4_4_;
    fVar31 = DAT_10463860._8_4_;
    fVar32 = DAT_10463860._12_4_;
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
        auVar33 = maxps(_DAT_10463850,auVar9);
        auVar33 = minps(_DAT_10463860,auVar33);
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
        auVar33 = maxps(_DAT_10463850,auVar8);
        auVar33 = minps(_DAT_10463860,auVar33);
        fVar29 = auVar33._0_4_;
        fVar30 = auVar33._4_4_;
        fVar31 = auVar33._8_4_;
        fVar32 = auVar33._12_4_;
        auVar21._0_4_ =
             (fVar29 * fVar29 * 3.0 - fVar29 * 2.0 * fVar29 * fVar29) *
             ((float)DAT_10463850 - *local_a8) + *local_a8;
        auVar21._4_4_ =
             (fVar30 * fVar30 * 3.0 - fVar30 * 2.0 * fVar30 * fVar30) *
             (DAT_10463850._4_4_ - local_a8[1]) + local_a8[1];
        auVar21._8_4_ =
             (fVar31 * fVar31 * 3.0 - fVar31 * 2.0 * fVar31 * fVar31) *
             (DAT_10463850._8_4_ - local_a8[2]) + local_a8[2];
        auVar21._12_4_ =
             (fVar32 * fVar32 * 3.0 - fVar32 * 2.0 * fVar32 * fVar32) *
             (DAT_10463850._12_4_ - local_a8[3]) + local_a8[3];
        auVar34 = maxps(_DAT_10463850,auVar21);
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

void __thiscall FUN_10270580(int param_1,int param_2,float param_3)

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
  
  local_20 = *(float *)(param_2 + 0x2c) * param_3;
  fVar22 = *(float *)(param_2 + 0x10);
  fVar23 = *(float *)(param_2 + 0x14);
  fVar24 = *(float *)(param_2 + 0x18);
  fVar25 = *(float *)(param_2 + 0x1c);
  local_164 = *(undefined1 (**) [16])(param_2 + 0x17b8);
  uVar1 = *(uint *)(param_2 + 0x18d4);
  local_80 = *(float *)(param_1 + 0x54);
  local_60 = *(float *)(param_1 + 0x58);
  local_174 = *(float **)(param_2 + 0x17d4);
  local_40 = local_80 * fVar22 + local_60;
  fStack_3c = local_80 * fVar23 + local_60;
  fStack_38 = local_80 * fVar24 + local_60;
  fStack_34 = local_80 * fVar25 + local_60;
  local_70 = *(float *)(param_1 + 0x44);
  local_90 = *(float *)(param_1 + 0x48) - local_70;
  piVar7 = *(int **)(param_2 + 0x17e0);
  uVar2 = *(uint *)(param_2 + 0x18e0);
  local_30 = *(float *)(param_1 + 0x4c);
  local_b0 = *(float *)(param_1 + 0x50) - local_30;
  uVar3 = *(uint *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x3c) * 4);
  uVar4 = *(uint *)(param_2 + 0x18b8);
  local_50 = *(float *)(param_1 + 0x34);
  local_17c = *(float **)(param_2 + 0x17b4 + *(int *)(param_1 + 0x3c) * 4);
  iVar5 = *(int *)(param_2 + 0x19e4);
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
    iVar6 = *(int *)(param_2 + 0x19e0) + iVar5;
    auVar15._0_4_ =
         *(float *)(&DAT_104c2ef0 + (iVar6 + 0xc + *piVar7 & 0xfffU) * 4) * local_b0 + local_30;
    auVar15._4_4_ =
         *(float *)(&DAT_104c2ef0 + (iVar6 + 0xc + piVar7[1] & 0xfffU) * 4) * fStack_ac + fStack_2c;
    auVar15._8_4_ =
         *(float *)(&DAT_104c2ef0 + (iVar6 + 0xc + piVar7[2] & 0xfffU) * 4) * fStack_a8 + fStack_28;
    auVar15._12_4_ =
         *(float *)(&DAT_104c2ef0 + (iVar6 + 0xc + piVar7[3] & 0xfffU) * 4) * fStack_a4 + fStack_24;
    local_120._0_4_ =
         -(uint)((0.0 < local_a0._0_4_ &&
                 *(float *)(&DAT_104c2ef0 + (iVar6 + 0xb + *piVar7 & 0xfffU) * 4) * local_90 +
                 local_70 <= fVar13) && fVar13 < auVar15._0_4_);
    local_120._4_4_ =
         -(uint)((0.0 < local_a0._4_4_ &&
                 *(float *)(&DAT_104c2ef0 + (iVar6 + 0xb + piVar7[1] & 0xfffU) * 4) * fStack_8c +
                 fStack_6c <= fVar16) && fVar16 < auVar15._4_4_);
    local_120._8_4_ =
         -(uint)((0.0 < local_a0._8_4_ &&
                 *(float *)(&DAT_104c2ef0 + (iVar6 + 0xb + piVar7[2] & 0xfffU) * 4) * fStack_88 +
                 fStack_68 <= fVar18) && fVar18 < auVar15._8_4_);
    local_120._12_4_ =
         -(uint)((0.0 < local_a0._12_4_ &&
                 *(float *)(&DAT_104c2ef0 + (iVar6 + 0xb + piVar7[3] & 0xfffU) * 4) * fStack_84 +
                 fStack_64 <= fVar20) && fVar20 < auVar15._12_4_);
    iVar6 = movmskps(iVar6,local_120);
    if (iVar6 != 0) {
      FUN_10267a40(&local_130,piVar7,iVar5);
      local_130 = local_130 * local_e0 + local_50;
      fStack_12c = fStack_12c * fStack_dc + fStack_4c;
      fStack_128 = fStack_128 * fStack_d8 + fStack_48;
      fStack_124 = fStack_124 * fStack_d4 + fStack_44;
      FUN_10267a40(&local_110,piVar7,iVar5 + 1);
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
      uVar8 = -(uint)((float)DAT_10463860 <= fVar13);
      uVar9 = -(uint)(DAT_10463860._4_4_ <= fVar16);
      uVar10 = -(uint)(DAT_10463860._8_4_ <= fVar18);
      uVar11 = -(uint)(DAT_10463860._12_4_ <= fVar20);
      fVar13 = fVar13 - (float)(uVar8 & (uint)(float)DAT_10463860);
      fVar16 = fVar16 - (float)(uVar9 & (uint)DAT_10463860._4_4_);
      fVar18 = fVar18 - (float)(uVar10 & (uint)DAT_10463860._8_4_);
      fVar20 = fVar20 - (float)(uVar11 & (uint)DAT_10463860._12_4_);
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
        auVar15 = minps(auVar12,_DAT_10463860);
        auVar12 = maxps(auVar15,_DAT_10463850);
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

void __thiscall FUN_10270a70(int param_1,int param_2,float param_3)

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
  param_3 = *(float *)(param_2 + 0x2c) * param_3;
  fVar22 = *(float *)(param_2 + 0x10);
  fVar23 = *(float *)(param_2 + 0x14);
  fVar24 = *(float *)(param_2 + 0x18);
  fVar25 = *(float *)(param_2 + 0x1c);
  local_314 = *(float **)(param_2 + 0x17d4);
  fVar2 = *(float *)(param_1 + 0x74);
  local_320 = *(undefined1 (**) [16])(param_2 + 0x17b8);
  fVar49 = fVar2 * fVar22 + fVar1;
  fVar53 = fVar2 * fVar23 + fVar1;
  fVar55 = fVar2 * fVar24 + fVar1;
  fVar57 = fVar2 * fVar25 + fVar1;
  fVar3 = *(float *)(param_1 + 100);
  fVar50 = *(float *)(param_1 + 0x68) - fVar3;
  uVar11 = *(uint *)(param_2 + 0x18d4);
  uVar12 = *(uint *)(param_2 + 0x18b8);
  piVar44 = *(int **)(param_2 + 0x17e0);
  uVar13 = *(uint *)(param_2 + 0x18e0);
  fVar4 = *(float *)(param_1 + 0x6c);
  fVar51 = *(float *)(param_1 + 0x70) - fVar4;
  uVar14 = *(uint *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x5c) * 4);
  local_304 = *(float **)(param_2 + 0x17b4 + *(int *)(param_1 + 0x5c) * 4);
  fVar5 = *(float *)(param_1 + 0x44);
  fVar6 = *(float *)(param_1 + 0x48);
  iVar15 = *(int *)(param_2 + 0x19e4);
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
    iVar42 = *(int *)(param_2 + 0x19e0) + iVar15;
    auVar61._0_4_ =
         -(uint)((0.0 < auVar72._0_4_ &&
                 *(float *)(&DAT_104c2ef0 + (iVar42 + 0xb + *piVar44 & 0xfffU) * 4) * fVar50 + fVar3
                 <= fVar59) &&
                fVar59 < *(float *)(&DAT_104c2ef0 + (iVar42 + 0xc + *piVar44 & 0xfffU) * 4) * fVar51
                         + fVar4);
    auVar61._4_4_ =
         -(uint)((0.0 < auVar72._4_4_ &&
                 *(float *)(&DAT_104c2ef0 + (iVar42 + 0xb + piVar44[1] & 0xfffU) * 4) * fVar50 +
                 fVar3 <= fVar64) &&
                fVar64 < *(float *)(&DAT_104c2ef0 + (iVar42 + 0xc + piVar44[1] & 0xfffU) * 4) *
                         fVar51 + fVar4);
    auVar61._8_4_ =
         -(uint)((0.0 < auVar72._8_4_ &&
                 *(float *)(&DAT_104c2ef0 + (iVar42 + 0xb + piVar44[2] & 0xfffU) * 4) * fVar50 +
                 fVar3 <= fVar66) &&
                fVar66 < *(float *)(&DAT_104c2ef0 + (iVar42 + 0xc + piVar44[2] & 0xfffU) * 4) *
                         fVar51 + fVar4);
    auVar61._12_4_ =
         -(uint)((0.0 < auVar72._12_4_ &&
                 *(float *)(&DAT_104c2ef0 + (iVar42 + 0xb + piVar44[3] & 0xfffU) * 4) * fVar50 +
                 fVar3 <= fVar68) &&
                fVar68 < *(float *)(&DAT_104c2ef0 + (iVar42 + 0xc + piVar44[3] & 0xfffU) * 4) *
                         fVar51 + fVar4);
    iVar42 = movmskps(iVar42,auVar61);
    if (iVar42 != 0) {
      pfVar43 = (float *)FUN_10267a40(local_30,piVar44,iVar15 + 8);
      fVar59 = *pfVar43;
      fVar64 = pfVar43[1];
      fVar66 = pfVar43[2];
      fVar68 = pfVar43[3];
      pfVar43 = (float *)FUN_10267a40(local_70,piVar44,iVar15 + 0xc);
      fVar26 = *pfVar43;
      fVar27 = pfVar43[1];
      fVar28 = pfVar43[2];
      fVar29 = pfVar43[3];
      pfVar43 = (float *)FUN_10267a40(local_60,piVar44,iVar15 + 0xf);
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
      pfVar43 = (float *)FUN_10267a40(local_40,piVar44,iVar15 + 3);
      fVar59 = *pfVar43;
      fVar64 = pfVar43[1];
      fVar66 = pfVar43[2];
      fVar68 = pfVar43[3];
      pfVar43 = (float *)FUN_10267a40(local_20,piVar44,iVar15 + 7);
      fVar26 = *pfVar43;
      fVar27 = pfVar43[1];
      fVar28 = pfVar43[2];
      fVar29 = pfVar43[3];
      pfVar43 = (float *)FUN_10267a40(local_50,piVar44,iVar15 + 9);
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
      fVar60 = (float)DAT_10463860;
      fVar65 = DAT_10463860._4_4_;
      fVar67 = DAT_10463860._8_4_;
      fVar69 = DAT_10463860._12_4_;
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
        auVar63 = minps(auVar62,_DAT_10463860);
        auVar63 = maxps(auVar63,_DAT_10463850);
        *local_304 = (float)(auVar63._0_4_ & auVar61._0_4_ | ~auVar61._0_4_ & (uint)fVar30);
        local_304[1] = (float)(auVar63._4_4_ & auVar61._4_4_ | ~auVar61._4_4_ & (uint)fVar31);
        local_304[2] = (float)(auVar63._8_4_ & auVar61._8_4_ | ~auVar61._8_4_ & (uint)fVar32);
        local_304[3] = (float)(auVar63._12_4_ & auVar61._12_4_ | ~auVar61._12_4_ & (uint)fVar33);
        auVar63 = minps(auVar70,_DAT_10463860);
        auVar63 = maxps(auVar63,_DAT_10463850);
        local_304[4] = (float)(auVar63._0_4_ & auVar61._0_4_ | ~auVar61._0_4_ & (uint)fVar34);
        local_304[5] = (float)(auVar63._4_4_ & auVar61._4_4_ | ~auVar61._4_4_ & (uint)fVar35);
        local_304[6] = (float)(auVar63._8_4_ & auVar61._8_4_ | ~auVar61._8_4_ & (uint)fVar36);
        local_304[7] = (float)(auVar63._12_4_ & auVar61._12_4_ | ~auVar61._12_4_ & (uint)fVar37);
        auVar72 = minps(auVar72,_DAT_10463860);
        auVar72 = maxps(auVar72,_DAT_10463850);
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



void __thiscall FUN_102713b0(int param_1,int param_2,float param_3)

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
  if (0 < *(int *)(param_2 + 0x28)) {
    do {
      iVar2 = (int)(uVar3 + ((int)uVar3 >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4 + *(int *)(param_1 + 0x30) * 4) +
                        (*(int *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x30) * 4) * iVar2 +
                        (uVar3 & 3)) * 4);
      fVar4 = (float10)FUN_10030af0(*(undefined4 *)
                                     (*(int *)(param_2 + 0x17b4 + *(int *)(param_1 + 0x2c) * 4) +
                                     (*(int *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x2c) * 4) *
                                      iVar2 + (uVar3 & 3)) * 4),*(undefined4 *)(param_1 + 0x34),
                                    *(undefined4 *)(param_1 + 0x38),local_4,local_8);
      uVar3 = uVar3 + 1;
      *pfVar1 = (float)((fVar4 - (float10)*pfVar1) * (float10)param_3 + (float10)*pfVar1);
    } while ((int)uVar3 < *(int *)(param_2 + 0x28));
  }
  return;
}



void __thiscall FUN_102714e0(int param_1,int param_2)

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
  pfVar10 = *(float **)(param_2 + 0x17b4);
  uVar3 = *(uint *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x2c) * 4);
  local_78 = *(float **)(param_2 + 0x17b4 + *(int *)(param_1 + 0x2c) * 4);
  uVar4 = *(uint *)(param_2 + 0x18b4);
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
    FUN_102c2650(&local_40);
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



int __thiscall FUN_10271600(int param_1,int param_2)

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
  uVar1 = *(uint *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x2c) * 4);
  local_90 = (*(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30)) * 0.5 +
             *(float *)(param_1 + 0x30);
  local_e0 = (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x34)) * 0.5;
  pfVar5 = *(float **)(param_2 + 0x17b4 + *(int *)(param_1 + 0x2c) * 4);
  local_50 = (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x34)) * 0.5 +
             *(float *)(param_1 + 0x34);
  uVar2 = *(uint *)(param_2 + 0x18b4);
  iVar3 = uVar2 * -0x55555555;
  local_d0 = (*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x38)) * 0.5;
  local_c0 = (*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x38)) * 0.5 +
             *(float *)(param_1 + 0x38);
  pfVar6 = *(float **)(param_2 + 0x17b4);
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
  if (0 < *(int *)(param_2 + 0x28)) {
    iVar4 = (*(int *)(param_2 + 0x28) - 1U >> 2) + 1;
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
      FUN_102c2650(&local_110);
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
      FUN_102c2650(&local_110);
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
      iVar3 = FUN_102c2650(&local_110);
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



void FUN_10271950(int param_1)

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
  
  uVar2 = *(uint *)(param_1 + 0x18d4);
  uVar3 = *(uint *)(param_1 + 0x18b8);
  fVar6 = *(float *)(param_1 + 0x10);
  fVar7 = *(float *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x18);
  fVar9 = *(float *)(param_1 + 0x1c);
  local_18 = *(float **)(param_1 + 0x17b8);
  iVar5 = *(int *)(param_1 + 0x20) * 4;
  local_20 = *(float **)(param_1 + 0x17d4);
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
          *(int *)(*(int *)(param_1 + 0x1a0c) + *(int *)(param_1 + 0x1a08) * 4) = iVar10 + -2;
          *(int *)(param_1 + 0x1a08) = *(int *)(param_1 + 0x1a08) + 1;
        }
        if ((uVar11 & 2) != 0) {
          *(int *)(*(int *)(param_1 + 0x1a0c) + *(int *)(param_1 + 0x1a08) * 4) = iVar10 + -1;
          *(int *)(param_1 + 0x1a08) = *(int *)(param_1 + 0x1a08) + 1;
        }
        if ((uVar11 & 4) != 0) {
          *(int *)(*(int *)(param_1 + 0x1a0c) + *(int *)(param_1 + 0x1a08) * 4) = iVar10;
          *(int *)(param_1 + 0x1a08) = *(int *)(param_1 + 0x1a08) + 1;
        }
        if ((uVar11 & 8) != 0) {
          *(int *)(*(int *)(param_1 + 0x1a0c) + *(int *)(param_1 + 0x1a08) * 4) = iVar10 + 1;
          *(int *)(param_1 + 0x1a08) = *(int *)(param_1 + 0x1a08) + 1;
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



void __thiscall FUN_10271a80(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float *local_20;
  float *local_18;
  
  fVar2 = *(float *)(param_1 + 0x2c);
  uVar3 = *(undefined4 *)(param_2 + 0x2c);
  uVar4 = *(uint *)(param_2 + 0x18b4);
  uVar5 = *(uint *)(param_2 + 0x18bc);
  local_18 = *(float **)(param_2 + 0x17bc);
  iVar7 = *(int *)(param_2 + 0x20) * 4;
  local_20 = *(float **)(param_2 + 0x17b4);
  auVar6._4_4_ = uVar3;
  auVar6._0_4_ = uVar3;
  if (0 < iVar7) {
    iVar8 = 2;
    do {
      auVar10._0_4_ = *local_20 - *local_18;
      auVar10._4_4_ = local_20[1] - local_18[1];
      auVar10._8_4_ = local_20[2] - local_18[2];
      auVar10._12_4_ = local_20[3] - local_18[3];
      auVar6._8_4_ = uVar3;
      auVar6._12_4_ = uVar3;
      auVar10 = divps(auVar10,auVar6);
      auVar11._4_4_ = -(uint)(auVar10._4_4_ <= fVar2);
      auVar11._0_4_ = -(uint)(auVar10._0_4_ <= fVar2);
      auVar11._8_4_ = -(uint)(auVar10._8_4_ <= fVar2);
      auVar11._12_4_ = -(uint)(auVar10._12_4_ <= fVar2);
      uVar9 = movmskps(local_18,auVar11);
      if (uVar9 != 0) {
        if ((uVar9 & 1) != 0) {
          *(int *)(*(int *)(param_2 + 0x1a0c) + *(int *)(param_2 + 0x1a08) * 4) = iVar8 + -2;
          *(int *)(param_2 + 0x1a08) = *(int *)(param_2 + 0x1a08) + 1;
        }
        if ((uVar9 & 2) != 0) {
          *(int *)(*(int *)(param_2 + 0x1a0c) + *(int *)(param_2 + 0x1a08) * 4) = iVar8 + -1;
          *(int *)(param_2 + 0x1a08) = *(int *)(param_2 + 0x1a08) + 1;
        }
        if ((uVar9 & 4) != 0) {
          *(int *)(*(int *)(param_2 + 0x1a0c) + *(int *)(param_2 + 0x1a08) * 4) = iVar8;
          *(int *)(param_2 + 0x1a08) = *(int *)(param_2 + 0x1a08) + 1;
        }
        if ((uVar9 & 8) != 0) {
          *(int *)(*(int *)(param_2 + 0x1a0c) + *(int *)(param_2 + 0x1a08) * 4) = iVar8 + 1;
          *(int *)(param_2 + 0x1a08) = *(int *)(param_2 + 0x1a08) + 1;
        }
      }
      local_20 = local_20 + (uVar4 & 0xfffffffc);
      local_18 = local_18 + (uVar5 & 0xfffffffc);
      iVar1 = iVar8 + 2;
      iVar8 = iVar8 + 4;
    } while (iVar1 < iVar7);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10271bd0(int *param_1,int param_2,float param_3)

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
    fVar2 = *(float *)(param_2 + 0x2c);
    fVar14 = ABS((fVar13 + fVar13) * (float10)3.141592653589793) * (float10)fVar2;
    if ((float10)0 == (float10)(float)param_1[0xe]) {
      fVar14 = (float10)FUN_103241da();
      fVar13 = (float10)(float)fVar13;
    }
    if (fVar13 < (float10)0) {
      fVar14 = -fVar14;
    }
    local_88 = (float)fVar14;
    local_78 = *(float **)(param_2 + 0x17b8);
    local_80 = *(float **)(param_2 + 0x17d4);
    uVar3 = *(uint *)(param_2 + 0x18b8);
    fVar2 = ABS(((float)param_1[0xf] + (float)param_1[0xf]) * 3.1415927) * fVar2;
    fVar1 = (float)param_1[0xe];
    uVar4 = *(uint *)(param_2 + 0x18d4);
    fVar7 = *(float *)(param_2 + 0x10);
    fVar8 = *(float *)(param_2 + 0x14);
    fVar9 = *(float *)(param_2 + 0x18);
    fVar10 = *(float *)(param_2 + 0x1c);
    iVar11 = (**(code **)(*param_1 + 0x78))();
    uVar5 = *(uint *)(param_2 + 0x18b4 + iVar11 * 4);
    pfVar12 = *(float **)(param_2 + 0x17b4 + iVar11 * 4);
    if (0 < *(int *)(param_2 + 0x28)) {
      iVar11 = (*(int *)(param_2 + 0x28) - 1U >> 2) + 1;
      do {
        auVar23 = _DAT_10463850;
        if ((float)param_1[0xe] != 0.0) {
          auVar23._0_4_ = *local_78 * fVar1;
          auVar23._4_4_ = local_78[1] * fVar1;
          auVar23._8_4_ = local_78[2] * fVar1;
          auVar23._12_4_ = local_78[3] * fVar1;
          auVar23 = divps(_DAT_10463860,auVar23);
        }
        local_78 = local_78 + (uVar3 & 0xfffffffc);
        auVar6._4_4_ = DAT_10463860._4_4_ - (fVar8 - local_80[1]) * auVar23._4_4_;
        auVar6._0_4_ = (float)DAT_10463860 - (fVar7 - *local_80) * auVar23._0_4_;
        auVar6._8_4_ = DAT_10463860._8_4_ - (fVar9 - local_80[2]) * auVar23._8_4_;
        auVar6._12_4_ = DAT_10463860._12_4_ - (fVar10 - local_80[3]) * auVar23._12_4_;
        auVar23 = maxps(_DAT_10463850,auVar6);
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



void __thiscall FUN_10271e40(int *param_1,int param_2,float param_3)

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
  
  local_18 = *(float **)(param_2 + 0x17d4);
  uVar2 = *(uint *)(param_2 + 0x18d4);
  iVar15 = (**(code **)(*param_1 + 0x7c))();
  pfStack_20 = *(float **)(param_2 + 0x17b4 + iVar15 * 4);
  uVar3 = *(uint *)(param_2 + 0x18b4 + iVar15 * 4);
  iVar15 = (**(code **)(*param_1 + 0x78))();
  uVar1 = *(undefined4 *)(param_2 + 0x2c);
  uVar4 = *(uint *)(param_2 + 0x18b4 + iVar15 * 4);
  pfVar16 = *(float **)(param_2 + 0x17b4 + iVar15 * 4);
  fVar5 = *(float *)(param_2 + 0x10);
  fVar6 = *(float *)(param_2 + 0x14);
  fVar7 = *(float *)(param_2 + 0x18);
  fVar8 = *(float *)(param_2 + 0x1c);
  if (0 < *(int *)(param_2 + 0x28)) {
    iVar15 = (*(int *)(param_2 + 0x28) - 1U >> 2) + 1;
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



void __thiscall FUN_10271f30(int param_1,int param_2)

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
    local_50 = *(undefined1 (**) [16])(param_2 + 0x17d4);
    local_40 = *(undefined1 (**) [16])(param_2 + 0x17b8);
    puVar7 = *(uint **)(param_2 + 0x17c0);
    fVar3 = *(float *)(param_2 + 0x10);
    fVar4 = *(float *)(param_2 + 0x14);
    fVar5 = *(float *)(param_2 + 0x18);
    fVar6 = *(float *)(param_2 + 0x1c);
    local_48 = *(float **)(param_2 + 0x1840);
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
    uVar9 = *(uint *)(param_2 + 0x18d4) >> 2;
    uVar11 = *(uint *)(param_2 + 0x18b8) >> 2;
    uVar12 = *(uint *)(param_2 + 0x18c0) >> 2;
    uVar10 = *(uint *)(param_2 + 0x1940) >> 2;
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

void __thiscall FUN_10272240(int param_1,int param_2)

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
  
  local_58 = *(float **)(param_2 + 0x17d4);
  puVar20 = *(uint **)(param_2 + 0x17cc);
  uVar16 = *(uint *)(param_2 + 0x18cc) / 0xc;
  local_50 = *(undefined1 (**) [16])(param_2 + 0x17b8);
  uVar17 = *(uint *)(param_2 + 0x194c) / 0xc;
  uVar19 = *(uint *)(param_2 + 0x18d4) >> 2;
  uVar15 = *(uint *)(param_2 + 0x18b8) >> 2;
  pfVar18 = *(float **)(param_2 + 0x184c);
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
    auVar27 = _DAT_10463850;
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
          auVar27 = minps(_DAT_10463860,auVar27);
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
          auVar27 = _DAT_10463850;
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
        auVar27 = minps(_DAT_10463860,auVar27);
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
        auVar27 = _DAT_10463850;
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

void __thiscall FUN_10272540(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  float fVar16;
  uint uVar17;
  undefined4 extraout_EDX;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float fVar21;
  float *pfVar23;
  float fVar24;
  float *pfVar25;
  float fVar26;
  float *pfVar27;
  float fVar28;
  undefined1 auVar22 [16];
  float fVar29;
  float fVar33;
  float fVar34;
  undefined1 auVar30 [16];
  float fVar35;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar36;
  float fVar47;
  float fVar48;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar49;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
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
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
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
