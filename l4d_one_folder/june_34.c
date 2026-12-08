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
  
  fVar1 = *(float *)(param_2 + 0x58 + *(int *)(param_1 + 0x2c) * 0x44);
  iVar15 = param_2 + 0x58 + *(int *)(param_1 + 0x2c) * 0x44;
  fVar2 = *(float *)(iVar15 + 4);
  fVar3 = *(float *)(iVar15 + 8);
  if (((*param_4 == 0.0) && (param_4[1] == 0.0)) && (param_4[2] == 0.0)) {
    *param_4 = fVar1;
    param_4[1] = fVar2;
    param_4[2] = fVar3;
    FUN_1024aed0(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x24),param_4 + 3);
  }
  if (*(char *)(param_1 + 0x58) != '\0') {
    FUN_1024aed0(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x24),local_40);
    FUN_102be7a0(param_4 + 3,&local_120);
    FUN_102bb940(local_40,&local_120,local_70);
  }
  uVar12 = FUN_102c1dc0();
  auVar30 = _local_260;
  local_180 = (fVar1 - *param_4) * (float)param_3;
  local_170 = (fVar2 - param_4[1]) * (float)param_3;
  local_260._4_4_ = local_170;
  local_260._0_4_ = local_180;
  local_160 = (fVar3 - param_4[2]) * (float)param_3;
  pfStack_254 = auVar30._12_4_;
  pfStack_258 = (float *)local_160;
  fVar16 = (float)(*(uint *)(param_2 + 0x18b4) / 0xc);
  pfVar18 = *(float **)(param_2 + 0x17b4);
  pfVar19 = *(float **)(param_2 + 0x17bc);
  local_288 = *(int *)(param_2 + 0x20);
  uVar17 = *(uint *)(param_2 + 0x18bc) / 0xc;
  local_260._4_4_ = uVar17;
  bVar5 = *(float *)(param_1 + 0x54) != 0.0;
  local_190 = *(undefined4 *)(param_2 + 0x2c);
  if (bVar5) {
    local_1a0 = 1.0 / *(float *)(param_1 + 0x54);
    fStack_19c = local_1a0;
    fStack_198 = local_1a0;
    fStack_194 = local_1a0;
  }
  auVar38._0_12_ = ZEXT812(0x3e4ccccd);
  auVar38._12_4_ = 0;
  fVar21 = *(float *)(param_1 + 0x3c);
  fVar24 = auVar38._0_4_;
  auVar30._4_4_ = fVar24;
  auVar30._0_4_ = fVar24;
  auVar30._8_4_ = fVar24;
  auVar30._12_4_ = fVar24;
  auVar30 = rcpps(auVar38,auVar30);
  fVar26 = auVar30._0_4_;
  fVar28 = auVar30._4_4_;
  fVar50 = auVar30._8_4_;
  fVar51 = auVar30._12_4_;
  local_f0 = ((fVar26 + fVar26) - fVar26 * fVar26 * fVar24) - 2.0;
  fStack_ec = ((fVar28 + fVar28) - fVar28 * fVar28 * fVar24) - 2.0;
  fStack_e8 = ((fVar50 + fVar50) - fVar50 * fVar50 * fVar24) - 2.0;
  fStack_e4 = ((fVar51 + fVar51) - fVar51 * fVar51 * fVar24) - 2.0;
  uVar4 = *(uint *)(param_2 + 0x18d4);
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
  if (NAN(fVar21) || 1.0 < fVar21 == (fVar21 == 1.0)) {
    local_c0 = *(float *)(param_2 + 0x10);
    fStack_bc = *(float *)(param_2 + 0x14);
    fStack_b8 = *(float *)(param_2 + 0x18);
    fStack_b4 = *(float *)(param_2 + 0x1c);
    local_e0 = *(float *)(param_1 + 0x3c);
    local_274 = *(undefined1 (**) [16])(param_2 + 0x17b8);
    local_90 = *(float *)(param_1 + 0x40) - local_e0;
    local_80 = *(float *)(param_1 + 0x48);
    pfStack_23c = (float *)(uVar4 >> 2);
    local_b0 = *(float *)(param_1 + 0x4c) - local_80;
    local_240 = *(float **)(param_2 + 0x17d4);
    uVar17 = *(uint *)(param_2 + 0x18b8);
    fStack_21c = fVar16;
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
    uVar13 = FUN_10323720();
    uVar14 = FUN_10323720();
    fVar16 = fStack_21c;
    local_224 = (int)pfStack_23c << 4;
    local_244 = (uVar17 >> 2) << 4;
    uVar11 = local_260._4_4_;
    do {
      auVar10._4_4_ = uStack_18c;
      auVar10._0_4_ = local_190;
      auVar10._8_4_ = uStack_188;
      auVar10._12_4_ = uStack_184;
      auVar42._4_4_ = fStack_bc - local_240[1];
      auVar42._0_4_ = local_c0 - *local_240;
      auVar42._8_4_ = fStack_b8 - local_240[2];
      auVar42._12_4_ = fStack_b4 - local_240[3];
      auVar30 = minps(auVar42,auVar10);
      auVar38 = divps(_DAT_10463860,auVar10);
      local_1b0._0_4_ = auVar30._0_4_ * auVar38._0_4_;
      local_1b0._4_4_ = auVar30._4_4_ * auVar38._4_4_;
      fStack_1a8 = auVar30._8_4_ * auVar38._8_4_;
      fStack_1a4 = auVar30._12_4_ * auVar38._12_4_;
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
      auVar30 = rcpps(_local_1b0,*local_274);
      auVar43._0_4_ = auVar30._0_4_ * (local_c0 - *local_240);
      auVar43._4_4_ = auVar30._4_4_ * (fStack_bc - local_240[1]);
      auVar43._8_4_ = auVar30._8_4_ * (fStack_b8 - local_240[2]);
      auVar43._12_4_ = auVar30._12_4_ * (fStack_b4 - local_240[3]);
      auVar30 = minps(_DAT_10463860,auVar43);
      auVar30 = maxps(_DAT_10463850,auVar30);
      _local_a0 = auVar30;
      FUN_102c1d90(uVar12);
      _local_260 = auVar30;
      FUN_102c1e20(local_260,uVar13);
      fVar21 = auVar30._0_4_ * local_90 + local_e0;
      fVar24 = auVar30._4_4_ * fStack_8c + fStack_dc;
      fVar26 = auVar30._8_4_ * fStack_88 + fStack_d8;
      fVar28 = auVar30._12_4_ * fStack_84 + fStack_d4;
      local_d0 = fVar21;
      fStack_cc = fVar24;
      fStack_c8 = fVar26;
      fStack_c4 = fVar28;
      FUN_102c1d90(uVar12);
      local_220 = fVar21;
      fStack_21c = fVar24;
      fStack_218 = fVar26;
      fStack_214 = fVar28;
      FUN_102c1e20(&local_220,uVar14);
      auVar31._0_4_ = (float)local_a0._0_4_ - local_d0;
      auVar31._4_4_ = (float)local_a0._4_4_ - fStack_cc;
      auVar31._8_4_ = fStack_98 - fStack_c8;
      auVar31._12_4_ = fStack_94 - fStack_c4;
      auVar22._0_4_ = (fVar21 * local_b0 + local_80) - local_d0;
      auVar22._4_4_ = (fVar24 * fStack_ac + fStack_7c) - fStack_cc;
      auVar22._8_4_ = (fVar26 * fStack_a8 + fStack_78) - fStack_c8;
      auVar22._12_4_ = (fVar28 * fStack_a4 + fStack_74) - fStack_c4;
      auVar30 = divps(auVar31,auVar22);
      fVar21 = (float)DAT_10463860;
      fVar24 = DAT_10463860._4_4_;
      fVar26 = DAT_10463860._8_4_;
      fVar28 = DAT_10463860._12_4_;
      auVar30 = minps(_DAT_10463860,auVar30);
      auVar30 = maxps(_DAT_10463850,auVar30);
      fVar50 = fVar21 - auVar30._0_4_;
      fVar51 = fVar24 - auVar30._4_4_;
      fVar52 = fVar26 - auVar30._8_4_;
      fVar53 = fVar28 - auVar30._12_4_;
      auVar32._4_4_ = -(uint)(DAT_10463850._4_4_ < fVar51);
      auVar32._0_4_ = -(uint)((float)DAT_10463850 < fVar50);
      auVar32._8_4_ = -(uint)(DAT_10463850._8_4_ < fVar52);
      auVar32._12_4_ = -(uint)(DAT_10463850._12_4_ < fVar53);
      iVar15 = movmskps(extraout_EDX,auVar32);
      if (iVar15 != 0) {
        local_1f0 = local_1f0 * fVar50;
        fStack_1ec = fStack_1ec * fVar51;
        fStack_1e8 = fStack_1e8 * fVar52;
        fStack_1e4 = fStack_1e4 * fVar53;
        fVar58 = local_210 * fVar50;
        fVar59 = fStack_20c * fVar51;
        fVar60 = fStack_208 * fVar52;
        fVar61 = fStack_204 * fVar53;
        fVar29 = local_200 * fVar50;
        fVar33 = fStack_1fc * fVar51;
        fVar34 = fStack_1f8 * fVar52;
        fVar35 = fStack_1f4 * fVar53;
        fVar54 = local_1f0;
        fVar55 = fStack_1ec;
        fVar56 = fStack_1e8;
        fVar57 = fStack_1e4;
        if (bVar5) {
          fVar36 = (pfVar18[4] + fVar29) - local_140;
          fVar47 = (pfVar18[5] + fVar33) - fStack_13c;
          fVar48 = (pfVar18[6] + fVar34) - fStack_138;
          fVar49 = (pfVar18[7] + fVar35) - fStack_134;
          fVar54 = (*pfVar18 + fVar58) - local_150;
          fVar55 = (pfVar18[1] + fVar59) - fStack_14c;
          fVar56 = (pfVar18[2] + fVar60) - fStack_148;
          fVar57 = (pfVar18[3] + fVar61) - fStack_144;
          fVar62 = (pfVar18[8] + local_1f0) - local_130;
          fVar63 = (pfVar18[9] + fStack_1ec) - fStack_12c;
          fVar64 = (pfVar18[10] + fStack_1e8) - fStack_128;
          fVar65 = (pfVar18[0xb] + fStack_1e4) - fStack_124;
          auVar44._0_4_ = fVar62 * fVar62;
          auVar44._4_4_ = fVar63 * fVar63;
          auVar44._8_4_ = fVar64 * fVar64;
          auVar44._12_4_ = fVar65 * fVar65;
          auVar9._4_4_ = fVar55 * fVar55 + fVar47 * fVar47 + auVar44._4_4_;
          auVar9._0_4_ = fVar54 * fVar54 + fVar36 * fVar36 + auVar44._0_4_;
          auVar9._8_4_ = fVar56 * fVar56 + fVar48 * fVar48 + auVar44._8_4_;
          auVar9._12_4_ = fVar57 * fVar57 + fVar49 * fVar49 + auVar44._12_4_;
          auVar30 = sqrtps(auVar44,auVar9);
          auVar45._0_4_ = auVar30._0_4_ * local_1a0;
          auVar45._4_4_ = auVar30._4_4_ * fStack_19c;
          auVar45._8_4_ = auVar30._8_4_ * fStack_198;
          auVar45._12_4_ = auVar30._12_4_ * fStack_194;
          auVar30 = minps(_DAT_10463860,auVar45);
          auVar46._0_4_ = (fVar21 - auVar30._0_4_) * local_f0 + fVar21;
          auVar46._4_4_ = (fVar24 - auVar30._4_4_) * fStack_ec + fVar24;
          auVar46._8_4_ = (fVar26 - auVar30._8_4_) * fStack_e8 + fVar26;
          auVar46._12_4_ = (fVar28 - auVar30._12_4_) * fStack_e4 + fVar28;
          auVar30 = divps(auVar30,auVar46);
          fVar54 = fVar21 - auVar30._0_4_;
          fVar55 = fVar24 - auVar30._4_4_;
          fVar56 = fVar26 - auVar30._8_4_;
          fVar57 = fVar28 - auVar30._12_4_;
          fVar50 = fVar21 - auVar30._0_4_ * fVar50;
          fVar51 = fVar24 - auVar30._4_4_ * fVar51;
          fVar52 = fVar26 - auVar30._8_4_ * fVar52;
          fVar53 = fVar28 - auVar30._12_4_ * fVar53;
          fVar58 = fVar58 * fVar54;
          fVar59 = fVar59 * fVar55;
          fVar60 = fVar60 * fVar56;
          fVar61 = fVar61 * fVar57;
          fVar29 = fVar29 * fVar54;
          fVar33 = fVar33 * fVar55;
          fVar34 = fVar34 * fVar56;
          fVar35 = fVar35 * fVar57;
          fVar54 = local_1f0 * fVar54;
          fVar55 = fStack_1ec * fVar55;
          fVar56 = fStack_1e8 * fVar56;
          fVar57 = fStack_1e4 * fVar57;
        }
        if (*(char *)(param_1 + 0x58) == '\0') {
          *pfVar18 = *pfVar18 + fVar58;
          pfVar18[1] = pfVar18[1] + fVar59;
          pfVar18[2] = pfVar18[2] + fVar60;
          pfVar18[3] = pfVar18[3] + fVar61;
          pfVar18[4] = fVar29 + pfVar18[4];
          pfVar18[5] = fVar33 + pfVar18[5];
          pfVar18[6] = fVar34 + pfVar18[6];
          pfVar18[7] = fVar35 + pfVar18[7];
          pfVar18[8] = fVar54 + pfVar18[8];
          pfVar18[9] = fVar55 + pfVar18[9];
          pfVar18[10] = fVar56 + pfVar18[10];
          pfVar18[0xb] = fVar57 + pfVar18[0xb];
          *pfVar19 = fVar58 + *pfVar19;
          pfVar19[1] = fVar59 + pfVar19[1];
          pfVar19[2] = fVar60 + pfVar19[2];
          pfVar19[3] = fVar61 + pfVar19[3];
          pfVar19[4] = fVar29 + pfVar19[4];
          pfVar19[5] = fVar33 + pfVar19[5];
          pfVar19[6] = fVar34 + pfVar19[6];
          pfVar19[7] = fVar35 + pfVar19[7];
          pfVar19[8] = fVar54 + pfVar19[8];
          pfVar19[9] = fVar55 + pfVar19[9];
          pfVar19[10] = fVar56 + pfVar19[10];
          pfVar19[0xb] = fVar57 + pfVar19[0xb];
        }
        else {
          local_1d0 = pfVar18[4];
          fStack_1cc = pfVar18[5];
          fStack_1c8 = pfVar18[6];
          fStack_1c4 = pfVar18[7];
          local_1c0 = pfVar18[8];
          fStack_1bc = pfVar18[9];
          fStack_1b8 = pfVar18[10];
          fStack_1b4 = pfVar18[0xb];
          local_120 = *pfVar19;
          fStack_11c = pfVar19[1];
          fStack_118 = pfVar19[2];
          fStack_114 = pfVar19[3];
          local_110 = pfVar19[4];
          fStack_10c = pfVar19[5];
          fStack_108 = pfVar19[6];
          fStack_104 = pfVar19[7];
          local_100 = pfVar19[8];
          fStack_fc = pfVar19[9];
          fStack_f8 = pfVar19[10];
          fStack_f4 = pfVar19[0xb];
          local_1b0._4_4_ = fVar51 * (float)local_1b0._4_4_;
          local_1b0._0_4_ = fVar50 * (float)local_1b0._0_4_;
          fStack_1a8 = fVar52 * fStack_1a8;
          fStack_1a4 = fVar53 * fStack_1a4;
          local_1e0 = *pfVar18;
          fStack_1dc = pfVar18[1];
          fStack_1d8 = pfVar18[2];
          fStack_1d4 = pfVar18[3];
          FUN_100aa750(local_70);
          FUN_100aa750(local_70);
          fVar21 = *pfVar19;
          fVar24 = pfVar19[1];
          fVar26 = pfVar19[2];
          fVar28 = pfVar19[3];
          fVar50 = pfVar19[4];
          fVar51 = pfVar19[5];
          fVar52 = pfVar19[6];
          fVar53 = pfVar19[7];
          fVar54 = pfVar19[8];
          fVar55 = pfVar19[9];
          fVar56 = pfVar19[10];
          fVar57 = pfVar19[0xb];
          *pfVar18 = (local_1e0 - *pfVar18) * (float)local_1b0._0_4_ + *pfVar18;
          pfVar18[1] = (fStack_1dc - pfVar18[1]) * (float)local_1b0._4_4_ + pfVar18[1];
          pfVar18[2] = (fStack_1d8 - pfVar18[2]) * fStack_1a8 + pfVar18[2];
          pfVar18[3] = (fStack_1d4 - pfVar18[3]) * fStack_1a4 + pfVar18[3];
          pfVar18[4] = (local_1d0 - pfVar18[4]) * (float)local_1b0._0_4_ + pfVar18[4];
          pfVar18[5] = (fStack_1cc - pfVar18[5]) * (float)local_1b0._4_4_ + pfVar18[5];
          pfVar18[6] = (fStack_1c8 - pfVar18[6]) * fStack_1a8 + pfVar18[6];
          pfVar18[7] = (fStack_1c4 - pfVar18[7]) * fStack_1a4 + pfVar18[7];
          pfVar18[8] = (local_1c0 - pfVar18[8]) * (float)local_1b0._0_4_ + pfVar18[8];
          pfVar18[9] = (fStack_1bc - pfVar18[9]) * (float)local_1b0._4_4_ + pfVar18[9];
          pfVar18[10] = (fStack_1b8 - pfVar18[10]) * fStack_1a8 + pfVar18[10];
          pfVar18[0xb] = (fStack_1b4 - pfVar18[0xb]) * fStack_1a4 + pfVar18[0xb];
          *pfVar19 = (local_120 - fVar21) * (float)local_1b0._0_4_ + *pfVar19;
          pfVar19[1] = (fStack_11c - fVar24) * (float)local_1b0._4_4_ + pfVar19[1];
          pfVar19[2] = (fStack_118 - fVar26) * fStack_1a8 + pfVar19[2];
          pfVar19[3] = (fStack_114 - fVar28) * fStack_1a4 + pfVar19[3];
          pfVar19[4] = (local_110 - fVar50) * (float)local_1b0._0_4_ + pfVar19[4];
          pfVar19[5] = (fStack_10c - fVar51) * (float)local_1b0._4_4_ + pfVar19[5];
          pfVar19[6] = (fStack_108 - fVar52) * fStack_1a8 + pfVar19[6];
          pfVar19[7] = (fStack_104 - fVar53) * fStack_1a4 + pfVar19[7];
          pfVar19[8] = (local_100 - fVar54) * (float)local_1b0._0_4_ + pfVar19[8];
          pfVar19[9] = (fStack_fc - fVar55) * (float)local_1b0._4_4_ + pfVar19[9];
          pfVar19[10] = (fStack_f8 - fVar56) * fStack_1a8 + pfVar19[10];
          pfVar19[0xb] = (fStack_f4 - fVar57) * fStack_1a4 + pfVar19[0xb];
        }
      }
      local_240 = (float *)((int)local_240 + local_224);
      local_274 = (undefined1 (*) [16])(*local_274 + local_244);
      pfVar19 = pfVar19 + uVar11 * 0xc;
      pfVar18 = pfVar18 + (int)fVar16 * 0xc;
      local_288 = local_288 + -1;
    } while (local_288 != 0);
  }
  else {
    local_274 = *(undefined1 (**) [16])(param_2 + 0x17d4);
    local_240 = param_3;
    pfStack_23c = param_3;
    pfStack_238 = param_3;
    pfStack_234 = param_3;
    do {
      auVar37._0_4_ = *(float *)(param_2 + 0x10) - *(float *)local_274;
      auVar37._4_4_ = *(float *)(param_2 + 0x14) - *(float *)((int)local_274 + 4);
      auVar37._8_4_ = *(float *)(param_2 + 0x18) - *(float *)((int)local_274 + 8);
      auVar37._12_4_ = *(float *)(param_2 + 0x1c) - *(float *)((int)local_274 + 0xc);
      fVar21 = (float)DAT_10463860;
      fVar24 = DAT_10463860._4_4_;
      fVar26 = DAT_10463860._8_4_;
      fVar28 = DAT_10463860._12_4_;
      auVar6._4_4_ = uStack_18c;
      auVar6._0_4_ = local_190;
      auVar6._8_4_ = uStack_188;
      auVar6._12_4_ = uStack_184;
      auVar38 = minps(auVar37,auVar6);
      auVar7._4_4_ = uStack_18c;
      auVar7._0_4_ = local_190;
      auVar7._8_4_ = uStack_188;
      auVar7._12_4_ = uStack_184;
      auVar30 = divps(_DAT_10463860,auVar7);
      local_220 = auVar38._0_4_ * auVar30._0_4_;
      fStack_21c = auVar38._4_4_ * auVar30._4_4_;
      fStack_218 = auVar38._8_4_ * auVar30._8_4_;
      fStack_214 = auVar38._12_4_ * auVar30._12_4_;
      fVar50 = local_180 * local_220;
      fVar51 = fStack_17c * fStack_21c;
      fVar52 = fStack_178 * fStack_218;
      fVar53 = fStack_174 * fStack_214;
      fVar54 = local_170 * local_220;
      fVar55 = fStack_16c * fStack_21c;
      fVar56 = fStack_168 * fStack_218;
      fVar57 = fStack_164 * fStack_214;
      fVar58 = local_160 * local_220;
      fVar59 = fStack_15c * fStack_21c;
      fVar60 = fStack_158 * fStack_218;
      fVar61 = fStack_154 * fStack_214;
      local_260._4_4_ = pfStack_23c;
      local_260._0_4_ = local_240;
      pfStack_258 = pfStack_238;
      pfStack_254 = pfStack_234;
      pfVar20 = local_240;
      pfVar23 = pfStack_23c;
      pfVar25 = pfStack_238;
      pfVar27 = pfStack_234;
      if (bVar5) {
        fVar36 = (pfVar18[4] + fVar54) - local_140;
        fVar47 = (pfVar18[5] + fVar55) - fStack_13c;
        fVar48 = (pfVar18[6] + fVar56) - fStack_138;
        fVar49 = (pfVar18[7] + fVar57) - fStack_134;
        fVar29 = (*pfVar18 + fVar50) - local_150;
        fVar33 = (pfVar18[1] + fVar51) - fStack_14c;
        fVar34 = (pfVar18[2] + fVar52) - fStack_148;
        fVar35 = (pfVar18[3] + fVar53) - fStack_144;
        fVar62 = (pfVar18[8] + fVar58) - local_130;
        fVar63 = (pfVar18[9] + fVar59) - fStack_12c;
        fVar64 = (pfVar18[10] + fVar60) - fStack_128;
        fVar65 = (pfVar18[0xb] + fVar61) - fStack_124;
        auVar39._0_4_ = fVar62 * fVar62;
        auVar39._4_4_ = fVar63 * fVar63;
        auVar39._8_4_ = fVar64 * fVar64;
        auVar39._12_4_ = fVar65 * fVar65;
        auVar8._4_4_ = fVar47 * fVar47 + fVar33 * fVar33 + auVar39._4_4_;
        auVar8._0_4_ = fVar36 * fVar36 + fVar29 * fVar29 + auVar39._0_4_;
        auVar8._8_4_ = fVar48 * fVar48 + fVar34 * fVar34 + auVar39._8_4_;
        auVar8._12_4_ = fVar49 * fVar49 + fVar35 * fVar35 + auVar39._12_4_;
        auVar30 = sqrtps(auVar39,auVar8);
        auVar40._0_4_ = auVar30._0_4_ * local_1a0;
        auVar40._4_4_ = auVar30._4_4_ * fStack_19c;
        auVar40._8_4_ = auVar30._8_4_ * fStack_198;
        auVar40._12_4_ = auVar30._12_4_ * fStack_194;
        auVar30 = minps(_DAT_10463860,auVar40);
        auVar41._0_4_ = (fVar21 - auVar30._0_4_) * local_f0 + fVar21;
        auVar41._4_4_ = (fVar24 - auVar30._4_4_) * fStack_ec + fVar24;
        auVar41._8_4_ = (fVar26 - auVar30._8_4_) * fStack_e8 + fVar26;
        auVar41._12_4_ = (fVar28 - auVar30._12_4_) * fStack_e4 + fVar28;
        auVar30 = divps(auVar30,auVar41);
        fVar29 = fVar21 - auVar30._0_4_;
        fVar33 = fVar24 - auVar30._4_4_;
        fVar34 = fVar26 - auVar30._8_4_;
        fVar35 = fVar28 - auVar30._12_4_;
        fVar50 = fVar50 * fVar29;
        fVar51 = fVar51 * fVar33;
        fVar52 = fVar52 * fVar34;
        fVar53 = fVar53 * fVar35;
        fVar54 = fVar54 * fVar29;
        fVar55 = fVar55 * fVar33;
        fVar56 = fVar56 * fVar34;
        fVar57 = fVar57 * fVar35;
        fVar58 = fVar58 * fVar29;
        fVar59 = fVar59 * fVar33;
        fVar60 = fVar60 * fVar34;
        fVar61 = fVar61 * fVar35;
        pfVar20 = (float *)(fVar21 - auVar30._0_4_ * (float)local_240);
        pfVar23 = (float *)(fVar24 - auVar30._4_4_ * (float)pfStack_23c);
        pfVar25 = (float *)(fVar26 - auVar30._8_4_ * (float)pfStack_238);
        pfVar27 = (float *)(fVar28 - auVar30._12_4_ * (float)pfStack_234);
      }
      if (*(char *)(param_1 + 0x58) == '\0') {
        *pfVar18 = *pfVar18 + fVar50;
        pfVar18[1] = pfVar18[1] + fVar51;
        pfVar18[2] = pfVar18[2] + fVar52;
        pfVar18[3] = pfVar18[3] + fVar53;
        pfVar18[4] = fVar54 + pfVar18[4];
        pfVar18[5] = fVar55 + pfVar18[5];
        pfVar18[6] = fVar56 + pfVar18[6];
        pfVar18[7] = fVar57 + pfVar18[7];
        pfVar18[8] = fVar58 + pfVar18[8];
        pfVar18[9] = fVar59 + pfVar18[9];
        pfVar18[10] = fVar60 + pfVar18[10];
        pfVar18[0xb] = fVar61 + pfVar18[0xb];
        *pfVar19 = fVar50 + *pfVar19;
        pfVar19[1] = fVar51 + pfVar19[1];
        pfVar19[2] = fVar52 + pfVar19[2];
        pfVar19[3] = fVar53 + pfVar19[3];
        pfVar19[4] = fVar54 + pfVar19[4];
        pfVar19[5] = fVar55 + pfVar19[5];
        pfVar19[6] = fVar56 + pfVar19[6];
        pfVar19[7] = fVar57 + pfVar19[7];
        pfVar19[8] = fVar58 + pfVar19[8];
        pfVar19[9] = fVar59 + pfVar19[9];
        pfVar19[10] = fVar60 + pfVar19[10];
        pfVar19[0xb] = fVar61 + pfVar19[0xb];
      }
      else {
        local_200 = pfVar18[4];
        fStack_1fc = pfVar18[5];
        fStack_1f8 = pfVar18[6];
        fStack_1f4 = pfVar18[7];
        local_1f0 = pfVar18[8];
        fStack_1ec = pfVar18[9];
        fStack_1e8 = pfVar18[10];
        fStack_1e4 = pfVar18[0xb];
        local_1e0 = *pfVar19;
        fStack_1dc = pfVar19[1];
        fStack_1d8 = pfVar19[2];
        fStack_1d4 = pfVar19[3];
        local_1d0 = pfVar19[4];
        fStack_1cc = pfVar19[5];
        fStack_1c8 = pfVar19[6];
        fStack_1c4 = pfVar19[7];
        local_1c0 = pfVar19[8];
        fStack_1bc = pfVar19[9];
        fStack_1b8 = pfVar19[10];
        fStack_1b4 = pfVar19[0xb];
        local_260._4_4_ = (float)pfVar23 * fStack_21c;
        local_260._0_4_ = (float)pfVar20 * local_220;
        pfStack_258 = (float *)((float)pfVar25 * fStack_218);
        pfStack_254 = (float *)((float)pfVar27 * fStack_214);
        local_210 = *pfVar18;
        fStack_20c = pfVar18[1];
        fStack_208 = pfVar18[2];
        fStack_204 = pfVar18[3];
        FUN_100aa750(local_70);
        FUN_100aa750(local_70);
        fVar21 = *pfVar19;
        fVar24 = pfVar19[1];
        fVar26 = pfVar19[2];
        fVar28 = pfVar19[3];
        fVar50 = pfVar19[4];
        fVar51 = pfVar19[5];
        fVar52 = pfVar19[6];
        fVar53 = pfVar19[7];
        fVar54 = pfVar19[8];
        fVar55 = pfVar19[9];
        fVar56 = pfVar19[10];
        fVar57 = pfVar19[0xb];
        *pfVar18 = (local_210 - *pfVar18) * (float)local_260._0_4_ + *pfVar18;
        pfVar18[1] = (fStack_20c - pfVar18[1]) * (float)local_260._4_4_ + pfVar18[1];
        pfVar18[2] = (fStack_208 - pfVar18[2]) * (float)pfStack_258 + pfVar18[2];
        pfVar18[3] = (fStack_204 - pfVar18[3]) * (float)pfStack_254 + pfVar18[3];
        pfVar18[4] = (local_200 - pfVar18[4]) * (float)local_260._0_4_ + pfVar18[4];
        pfVar18[5] = (fStack_1fc - pfVar18[5]) * (float)local_260._4_4_ + pfVar18[5];
        pfVar18[6] = (fStack_1f8 - pfVar18[6]) * (float)pfStack_258 + pfVar18[6];
        pfVar18[7] = (fStack_1f4 - pfVar18[7]) * (float)pfStack_254 + pfVar18[7];
        pfVar18[8] = (local_1f0 - pfVar18[8]) * (float)local_260._0_4_ + pfVar18[8];
        pfVar18[9] = (fStack_1ec - pfVar18[9]) * (float)local_260._4_4_ + pfVar18[9];
        pfVar18[10] = (fStack_1e8 - pfVar18[10]) * (float)pfStack_258 + pfVar18[10];
        pfVar18[0xb] = (fStack_1e4 - pfVar18[0xb]) * (float)pfStack_254 + pfVar18[0xb];
        *pfVar19 = (local_1e0 - fVar21) * (float)local_260._0_4_ + *pfVar19;
        pfVar19[1] = (fStack_1dc - fVar24) * (float)local_260._4_4_ + pfVar19[1];
        pfVar19[2] = (fStack_1d8 - fVar26) * (float)pfStack_258 + pfVar19[2];
        pfVar19[3] = (fStack_1d4 - fVar28) * (float)pfStack_254 + pfVar19[3];
        pfVar19[4] = (local_1d0 - fVar50) * (float)local_260._0_4_ + pfVar19[4];
        pfVar19[5] = (fStack_1cc - fVar51) * (float)local_260._4_4_ + pfVar19[5];
        pfVar19[6] = (fStack_1c8 - fVar52) * (float)pfStack_258 + pfVar19[6];
        pfVar19[7] = (fStack_1c4 - fVar53) * (float)pfStack_254 + pfVar19[7];
        pfVar19[8] = (local_1c0 - fVar54) * (float)local_260._0_4_ + pfVar19[8];
        pfVar19[9] = (fStack_1bc - fVar55) * (float)local_260._4_4_ + pfVar19[9];
        pfVar19[10] = (fStack_1b8 - fVar56) * (float)pfStack_258 + pfVar19[10];
        pfVar19[0xb] = (fStack_1b4 - fVar57) * (float)pfStack_254 + pfVar19[0xb];
      }
      local_274 = (undefined1 (*) [16])((int)local_274 + (uVar4 & 0xfffffffc) * 4);
      pfVar18 = pfVar18 + (int)fVar16 * 0xc;
      pfVar19 = pfVar19 + uVar17 * 0xc;
      local_288 = local_288 + -1;
    } while (local_288 != 0);
  }
  *param_4 = fVar1;
  param_4[1] = fVar2;
  param_4[2] = fVar3;
  pfVar18 = local_40;
  pfVar19 = param_4 + 3;
  for (iVar15 = 0xc; iVar15 != 0; iVar15 = iVar15 + -1) {
    *pfVar19 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    pfVar19 = pfVar19 + 1;
  }
  FUN_102c1e10(uVar12);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10272fb0(int param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined1 (*pauVar8) [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar18;
  float fVar19;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar20;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int iStack_340;
  uint local_33c;
  uint local_338;
  int iStack_334;
  uint local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float fStack_31c;
  float fStack_318;
  float local_314;
  float local_310;
  float local_30c;
  undefined1 (*local_308) [16];
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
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
  
  local_2c8 = *(float *)(param_2 + 0x58 + *(int *)(param_1 + 400) * 0x44);
  iVar5 = param_2 + 0x58 + *(int *)(param_1 + 400) * 0x44;
  local_2c4 = *(float *)(iVar5 + 4);
  local_2c0 = *(float *)(iVar5 + 8);
  local_2bc = *(float *)(param_2 + 0x58 + *(int *)(param_1 + 0x194) * 0x44);
  iVar5 = param_2 + 0x58 + *(int *)(param_1 + 0x194) * 0x44;
  local_2b8 = *(float *)(iVar5 + 4);
  local_2b4 = *(float *)(iVar5 + 8);
  local_32c = *(float *)(param_2 + 0x58 + *(int *)(param_1 + 0x198) * 0x44);
  iVar5 = param_2 + 0x58 + *(int *)(param_1 + 0x198) * 0x44;
  local_328 = *(float *)(iVar5 + 4);
  local_324 = *(float *)(iVar5 + 8);
  local_314 = *(float *)(param_2 + 0x58 + *(int *)(param_1 + 0x19c) * 0x44);
  iVar5 = param_2 + 0x58 + *(int *)(param_1 + 0x19c) * 0x44;
  local_310 = *(float *)(iVar5 + 4);
  local_30c = *(float *)(iVar5 + 8);
  pfVar6 = (float *)(param_1 + 0x30);
  pfVar7 = local_218;
  for (iVar5 = 0x16; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  local_320 = local_2c8 + *(float *)(param_1 + 0x1a0);
  local_204 = *(float *)(param_1 + 0x1a4) + local_2c4;
  local_200 = *(float *)(param_1 + 0x1a8) + local_2c0;
  pfVar6 = (float *)(param_1 + 0x88);
  pfVar7 = local_188;
  for (iVar5 = 0x16; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  local_178 = *(float *)(param_1 + 0x1ac) + local_2bc;
  pfVar6 = (float *)(param_1 + 0xe0);
  pfVar7 = local_f8;
  for (iVar5 = 0x16; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  pfVar6 = (float *)(param_1 + 0xe0);
  pfVar7 = local_68;
  for (iVar5 = 0x16; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  local_174 = local_2b8 + *(float *)(param_1 + 0x1b0);
  pauVar8 = *(undefined1 (**) [16])(param_2 + 0x17cc);
  local_170 = *(float *)(param_1 + 0x1b4) + local_2b4;
  pfVar6 = *(float **)(param_2 + 0x17b4);
  local_e8 = local_32c + *(float *)(param_1 + 0x1b8);
  local_e4 = *(float *)(param_1 + 0x1bc) + local_328;
  local_338 = *(uint *)(param_2 + 0x18cc) / 0xc;
  local_e0 = *(float *)(param_1 + 0x1c0) + local_324;
  local_58 = local_314 + *(float *)(param_1 + 0x1c4);
  local_54 = *(float *)(param_1 + 0x1c8) + local_310;
  local_330 = *(uint *)(param_2 + 0x18b4) / 0xc;
  local_50 = *(float *)(param_1 + 0x1cc) + local_30c;
  local_308 = pauVar8;
  local_208 = local_320;
  if (*(char *)(param_1 + 0x204) != '\0') {
    local_33c = 0;
    (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x14))(&local_208,&local_33c);
    local_218[1] = (float)(local_33c & 0xff) * 0.003921569;
    local_218[2] = (float)(local_33c >> 8 & 0xff) * 0.003921569;
    local_218[3] = (float)(local_33c >> 0x10 & 0xff) * 0.003921569;
  }
  if (*(char *)(param_1 + 0x205) != '\0') {
    local_33c = 0;
    (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x14))(&local_178,&local_33c);
    local_188[1] = (float)(local_33c & 0xff) * 0.003921569;
    local_188[2] = (float)(local_33c >> 8 & 0xff) * 0.003921569;
    local_188[3] = (float)(local_33c >> 0x10 & 0xff) * 0.003921569;
  }
  if (*(char *)(param_1 + 0x206) != '\0') {
    local_33c = 0;
    (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x14))(&local_e8,&local_33c);
    local_f8[1] = (float)(local_33c & 0xff) * 0.003921569;
    local_f8[2] = (float)(local_33c >> 8 & 0xff) * 0.003921569;
    local_f8[3] = (float)(local_33c >> 0x10 & 0xff) * 0.003921569;
  }
  if (*(char *)(param_1 + 0x207) != '\0') {
    local_33c = 0;
    (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x14))(&local_58,&local_33c);
    local_68[1] = (float)(local_33c & 0xff) * 0.003921569;
    local_68[2] = (float)(local_33c >> 8 & 0xff) * 0.003921569;
    local_68[3] = (float)(local_33c >> 0x10 & 0xff) * 0.003921569;
  }
  FUN_102c1350();
  FUN_102c1350();
  FUN_102c1350();
  FUN_102c1350();
  local_320 = *(float *)(param_1 + 0x2c);
  fStack_31c = *(float *)(param_1 + 0x2c);
  fStack_318 = *(float *)(param_1 + 0x2c);
  fStack_280 = local_320;
  fStack_27c = local_320;
  fStack_278 = local_320;
  fStack_274 = local_320;
  fStack_270 = fStack_31c;
  fStack_26c = fStack_31c;
  fStack_268 = fStack_31c;
  fStack_264 = fStack_31c;
  fStack_260 = fStack_318;
  fStack_25c = fStack_318;
  fStack_258 = fStack_318;
  fStack_254 = fStack_318;
  if (*(char *)(param_1 + 0x208) == '\0') {
    iStack_340 = *(int *)(param_2 + 0x20);
    local_33c = local_338 * 0x30;
    iStack_334 = local_330 * 0x30;
    local_338 = local_338 * 0x30;
    do {
      fStack_300 = *(float *)*pauVar8 * fStack_280;
      fStack_2fc = *(float *)(*pauVar8 + 4) * fStack_27c;
      fStack_2f8 = *(float *)(*pauVar8 + 8) * fStack_278;
      fStack_2f4 = *(float *)(*pauVar8 + 0xc) * fStack_274;
      fStack_2f0 = fStack_270 * *(float *)pauVar8[1];
      fStack_2ec = fStack_26c * *(float *)(pauVar8[1] + 4);
      fStack_2e8 = fStack_268 * *(float *)(pauVar8[1] + 8);
      fStack_2e4 = fStack_264 * *(float *)(pauVar8[1] + 0xc);
      fStack_2e0 = fStack_260 * *(float *)pauVar8[2];
      fStack_2dc = fStack_25c * *(float *)(pauVar8[2] + 4);
      fStack_2d8 = fStack_258 * *(float *)(pauVar8[2] + 8);
      fStack_2d4 = fStack_254 * *(float *)(pauVar8[2] + 0xc);
      FUN_102c1830(pfVar6,&fStack_300);
      FUN_102c1830(pfVar6,&fStack_300);
      FUN_102c1830(pfVar6,&fStack_300);
      FUN_102c1830(pfVar6,&fStack_300);
      auVar14._4_4_ = fStack_2fc;
      auVar14._0_4_ = fStack_300;
      auVar14._8_4_ = fStack_2f8;
      auVar14._12_4_ = fStack_2f4;
      if (*(char *)(param_1 + 0x20e) == '\0') {
        auVar9._4_4_ = fStack_2ec;
        auVar9._0_4_ = fStack_2f0;
        auVar9._8_4_ = fStack_2e8;
        auVar9._12_4_ = fStack_2e4;
        auVar10 = maxps(auVar14,_DAT_10463850);
        auVar9 = maxps(auVar9,_DAT_10463850);
        auVar14 = _DAT_10463850;
      }
      else {
        auVar10 = maxps(auVar14,*pauVar8);
        auVar11._4_4_ = fStack_2ec;
        auVar11._0_4_ = fStack_2f0;
        auVar11._8_4_ = fStack_2e8;
        auVar11._12_4_ = fStack_2e4;
        auVar9 = maxps(auVar11,pauVar8[1]);
        auVar14 = pauVar8[2];
      }
      auVar4._4_4_ = fStack_2dc;
      auVar4._0_4_ = fStack_2e0;
      auVar4._8_4_ = fStack_2d8;
      auVar4._12_4_ = fStack_2d4;
      auVar14 = maxps(auVar4,auVar14);
      if (*(char *)(param_1 + 0x20f) == '\0') {
        auVar9 = minps(auVar9,_DAT_10463860);
        auVar11 = minps(auVar14,_DAT_10463860);
        auVar14 = _DAT_10463860;
      }
      else {
        auVar9 = minps(auVar9,pauVar8[1]);
        auVar11 = minps(auVar14,pauVar8[2]);
        auVar14 = *pauVar8;
      }
      pfVar6 = (float *)((int)pfVar6 + iStack_334);
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + local_338);
      auVar14 = minps(auVar10,auVar14);
      *local_308 = auVar14;
      local_308[1] = auVar9;
      local_308[2] = auVar11;
      local_308 = (undefined1 (*) [16])(*local_308 + local_33c);
      iStack_340 = iStack_340 + -1;
    } while (iStack_340 != 0);
    return;
  }
  fStack_130 = local_2c8;
  fStack_12c = local_2c8;
  fStack_128 = local_2c8;
  fStack_124 = local_2c8;
  fStack_120 = local_2c4;
  fStack_11c = local_2c4;
  fStack_118 = local_2c4;
  fStack_114 = local_2c4;
  fStack_110 = local_2c0;
  fStack_10c = local_2c0;
  fStack_108 = local_2c0;
  fStack_104 = local_2c0;
  fStack_1c0 = local_2bc;
  fStack_1bc = local_2bc;
  fStack_1b8 = local_2bc;
  fStack_1b4 = local_2bc;
  fStack_1b0 = local_2b8;
  fStack_1ac = local_2b8;
  fStack_1a8 = local_2b8;
  fStack_1a4 = local_2b8;
  iStack_340 = *(int *)(param_2 + 0x20);
  fStack_1a0 = local_2b4;
  fStack_19c = local_2b4;
  fStack_198 = local_2b4;
  fStack_194 = local_2b4;
  fStack_a0 = local_32c;
  fStack_9c = local_32c;
  fStack_98 = local_32c;
  fStack_94 = local_32c;
  fStack_90 = local_328;
  fStack_8c = local_328;
  fStack_88 = local_328;
  fStack_84 = local_328;
  fStack_80 = local_324;
  fStack_7c = local_324;
  fStack_78 = local_324;
  fStack_74 = local_324;
  local_33c = local_338 * 0x30;
  fStack_250 = local_314;
  fStack_24c = local_314;
  fStack_248 = local_314;
  fStack_244 = local_314;
  fStack_240 = local_310;
  fStack_23c = local_310;
  fStack_238 = local_310;
  fStack_234 = local_310;
  iStack_334 = local_330 * 0x30;
  local_338 = local_338 * 0x30;
  fStack_230 = local_30c;
  fStack_22c = local_30c;
  fStack_228 = local_30c;
  fStack_224 = local_30c;
  do {
    fStack_300 = *(float *)*pauVar8 * fStack_280;
    fStack_2fc = *(float *)(*pauVar8 + 4) * fStack_27c;
    fStack_2f8 = *(float *)(*pauVar8 + 8) * fStack_278;
    fStack_2f4 = *(float *)(*pauVar8 + 0xc) * fStack_274;
    fStack_2b0 = *pfVar6 - fStack_130;
    fStack_2ac = pfVar6[1] - fStack_12c;
    fStack_2a8 = pfVar6[2] - fStack_128;
    fStack_2a4 = pfVar6[3] - fStack_124;
    fStack_2f0 = fStack_270 * *(float *)pauVar8[1];
    fStack_2ec = fStack_26c * *(float *)(pauVar8[1] + 4);
    fStack_2e8 = fStack_268 * *(float *)(pauVar8[1] + 8);
    fStack_2e4 = fStack_264 * *(float *)(pauVar8[1] + 0xc);
    fStack_2e0 = fStack_260 * *(float *)pauVar8[2];
    fStack_2dc = fStack_25c * *(float *)(pauVar8[2] + 4);
    fStack_2d8 = fStack_258 * *(float *)(pauVar8[2] + 8);
    fStack_2d4 = fStack_254 * *(float *)(pauVar8[2] + 0xc);
    fStack_290 = pfVar6[8] - fStack_110;
    fStack_28c = pfVar6[9] - fStack_10c;
    fStack_288 = pfVar6[10] - fStack_108;
    fStack_284 = pfVar6[0xb] - fStack_104;
    fStack_2a0 = pfVar6[4] - fStack_120;
    fStack_29c = pfVar6[5] - fStack_11c;
    fStack_298 = pfVar6[6] - fStack_118;
    fStack_294 = pfVar6[7] - fStack_114;
    auVar13._0_4_ = fStack_2b0 * fStack_2b0 + fStack_2a0 * fStack_2a0 + fStack_290 * fStack_290;
    auVar13._4_4_ = fStack_2ac * fStack_2ac + fStack_29c * fStack_29c + fStack_28c * fStack_28c;
    auVar13._8_4_ = fStack_2a8 * fStack_2a8 + fStack_298 * fStack_298 + fStack_288 * fStack_288;
    auVar13._12_4_ = fStack_2a4 * fStack_2a4 + fStack_294 * fStack_294 + fStack_284 * fStack_284;
    auVar14 = rsqrtps(auVar13,auVar13);
    fVar12 = auVar14._0_4_;
    fVar18 = auVar14._4_4_;
    fVar19 = auVar14._8_4_;
    fVar20 = auVar14._12_4_;
    fStack_2b0 = fVar12 * fStack_2b0;
    fStack_2ac = fVar18 * fStack_2ac;
    fStack_2a8 = fVar19 * fStack_2a8;
    fStack_2a4 = fVar20 * fStack_2a4;
    fStack_2a0 = fStack_2a0 * fVar12;
    fStack_29c = fStack_29c * fVar18;
    fStack_298 = fStack_298 * fVar19;
    fStack_294 = fStack_294 * fVar20;
    fStack_290 = fStack_290 * fVar12;
    fStack_28c = fStack_28c * fVar18;
    fStack_288 = fStack_288 * fVar19;
    fStack_284 = fStack_284 * fVar20;
    FUN_102c1500(pfVar6,&fStack_2b0,&fStack_300,*(undefined1 *)(param_1 + 0x209));
    fStack_2b0 = *pfVar6 - fStack_1c0;
    fStack_2ac = pfVar6[1] - fStack_1bc;
    fStack_2a8 = pfVar6[2] - fStack_1b8;
    fStack_2a4 = pfVar6[3] - fStack_1b4;
    fStack_2a0 = pfVar6[4] - fStack_1b0;
    fStack_29c = pfVar6[5] - fStack_1ac;
    fStack_298 = pfVar6[6] - fStack_1a8;
    fStack_294 = pfVar6[7] - fStack_1a4;
    fStack_290 = pfVar6[8] - fStack_1a0;
    fStack_28c = pfVar6[9] - fStack_19c;
    fStack_288 = pfVar6[10] - fStack_198;
    fStack_284 = pfVar6[0xb] - fStack_194;
    auVar15._0_4_ = fStack_2b0 * fStack_2b0 + fStack_2a0 * fStack_2a0 + fStack_290 * fStack_290;
    auVar15._4_4_ = fStack_2ac * fStack_2ac + fStack_29c * fStack_29c + fStack_28c * fStack_28c;
    auVar15._8_4_ = fStack_2a8 * fStack_2a8 + fStack_298 * fStack_298 + fStack_288 * fStack_288;
    auVar15._12_4_ = fStack_2a4 * fStack_2a4 + fStack_294 * fStack_294 + fStack_284 * fStack_284;
    auVar14 = rsqrtps(auVar15,auVar15);
    fVar12 = auVar14._0_4_;
    fVar18 = auVar14._4_4_;
    fVar19 = auVar14._8_4_;
    fVar20 = auVar14._12_4_;
    fStack_2b0 = fVar12 * fStack_2b0;
    fStack_2ac = fVar18 * fStack_2ac;
    fStack_2a8 = fVar19 * fStack_2a8;
    fStack_2a4 = fVar20 * fStack_2a4;
    fStack_2a0 = fStack_2a0 * fVar12;
    fStack_29c = fStack_29c * fVar18;
    fStack_298 = fStack_298 * fVar19;
    fStack_294 = fStack_294 * fVar20;
    fStack_290 = fStack_290 * fVar12;
    fStack_28c = fStack_28c * fVar18;
    fStack_288 = fStack_288 * fVar19;
    fStack_284 = fStack_284 * fVar20;
    FUN_102c1500(pfVar6,&fStack_2b0,&fStack_300,*(undefined1 *)(param_1 + 0x209));
    fStack_2b0 = *pfVar6 - fStack_a0;
    fStack_2ac = pfVar6[1] - fStack_9c;
    fStack_2a8 = pfVar6[2] - fStack_98;
    fStack_2a4 = pfVar6[3] - fStack_94;
    fStack_2a0 = pfVar6[4] - fStack_90;
    fStack_29c = pfVar6[5] - fStack_8c;
    fStack_298 = pfVar6[6] - fStack_88;
    fStack_294 = pfVar6[7] - fStack_84;
    fStack_290 = pfVar6[8] - fStack_80;
    fStack_28c = pfVar6[9] - fStack_7c;
    fStack_288 = pfVar6[10] - fStack_78;
    fStack_284 = pfVar6[0xb] - fStack_74;
    auVar16._0_4_ = fStack_2b0 * fStack_2b0 + fStack_2a0 * fStack_2a0 + fStack_290 * fStack_290;
    auVar16._4_4_ = fStack_2ac * fStack_2ac + fStack_29c * fStack_29c + fStack_28c * fStack_28c;
    auVar16._8_4_ = fStack_2a8 * fStack_2a8 + fStack_298 * fStack_298 + fStack_288 * fStack_288;
    auVar16._12_4_ = fStack_2a4 * fStack_2a4 + fStack_294 * fStack_294 + fStack_284 * fStack_284;
    auVar14 = rsqrtps(auVar16,auVar16);
    fVar12 = auVar14._0_4_;
    fVar18 = auVar14._4_4_;
    fVar19 = auVar14._8_4_;
    fVar20 = auVar14._12_4_;
    fStack_2b0 = fVar12 * fStack_2b0;
    fStack_2ac = fVar18 * fStack_2ac;
    fStack_2a8 = fVar19 * fStack_2a8;
    fStack_2a4 = fVar20 * fStack_2a4;
    fStack_2a0 = fStack_2a0 * fVar12;
    fStack_29c = fStack_29c * fVar18;
    fStack_298 = fStack_298 * fVar19;
    fStack_294 = fStack_294 * fVar20;
    fStack_290 = fStack_290 * fVar12;
    fStack_28c = fStack_28c * fVar18;
    fStack_288 = fStack_288 * fVar19;
    fStack_284 = fStack_284 * fVar20;
    FUN_102c1500(pfVar6,&fStack_2b0,&fStack_300,*(undefined1 *)(param_1 + 0x209));
    fStack_2b0 = *pfVar6 - fStack_250;
    fStack_2ac = pfVar6[1] - fStack_24c;
    fStack_2a8 = pfVar6[2] - fStack_248;
    fStack_2a4 = pfVar6[3] - fStack_244;
    fStack_2a0 = pfVar6[4] - fStack_240;
    fStack_29c = pfVar6[5] - fStack_23c;
    fStack_298 = pfVar6[6] - fStack_238;
    fStack_294 = pfVar6[7] - fStack_234;
    fStack_290 = pfVar6[8] - fStack_230;
    fStack_28c = pfVar6[9] - fStack_22c;
    fStack_288 = pfVar6[10] - fStack_228;
    fStack_284 = pfVar6[0xb] - fStack_224;
    auVar17._0_4_ = fStack_2b0 * fStack_2b0 + fStack_2a0 * fStack_2a0 + fStack_290 * fStack_290;
    auVar17._4_4_ = fStack_2ac * fStack_2ac + fStack_29c * fStack_29c + fStack_28c * fStack_28c;
    auVar17._8_4_ = fStack_2a8 * fStack_2a8 + fStack_298 * fStack_298 + fStack_288 * fStack_288;
    auVar17._12_4_ = fStack_2a4 * fStack_2a4 + fStack_294 * fStack_294 + fStack_284 * fStack_284;
    auVar14 = rsqrtps(auVar17,auVar17);
    fVar12 = auVar14._0_4_;
    fVar18 = auVar14._4_4_;
    fVar19 = auVar14._8_4_;
    fVar20 = auVar14._12_4_;
    fStack_2b0 = fVar12 * fStack_2b0;
    fStack_2ac = fVar18 * fStack_2ac;
    fStack_2a8 = fVar19 * fStack_2a8;
    fStack_2a4 = fVar20 * fStack_2a4;
    fStack_2a0 = fStack_2a0 * fVar12;
    fStack_29c = fStack_29c * fVar18;
    fStack_298 = fStack_298 * fVar19;
    fStack_294 = fStack_294 * fVar20;
    fStack_290 = fStack_290 * fVar12;
    fStack_28c = fStack_28c * fVar18;
    fStack_288 = fStack_288 * fVar19;
    fStack_284 = fStack_284 * fVar20;
    FUN_102c1500(pfVar6,&fStack_2b0,&fStack_300,*(undefined1 *)(param_1 + 0x209));
    auVar10._4_4_ = fStack_2fc;
    auVar10._0_4_ = fStack_300;
    auVar10._8_4_ = fStack_2f8;
    auVar10._12_4_ = fStack_2f4;
    if (*(char *)(param_1 + 0x20e) == '\0') {
      auVar2._4_4_ = fStack_2ec;
      auVar2._0_4_ = fStack_2f0;
      auVar2._8_4_ = fStack_2e8;
      auVar2._12_4_ = fStack_2e4;
      auVar9 = maxps(auVar10,_DAT_10463850);
      auVar10 = maxps(auVar2,_DAT_10463850);
      auVar14 = _DAT_10463850;
    }
    else {
      auVar9 = maxps(auVar10,*pauVar8);
      auVar1._4_4_ = fStack_2ec;
      auVar1._0_4_ = fStack_2f0;
      auVar1._8_4_ = fStack_2e8;
      auVar1._12_4_ = fStack_2e4;
      auVar10 = maxps(auVar1,pauVar8[1]);
      auVar14 = pauVar8[2];
    }
    auVar3._4_4_ = fStack_2dc;
    auVar3._0_4_ = fStack_2e0;
    auVar3._8_4_ = fStack_2d8;
    auVar3._12_4_ = fStack_2d4;
    auVar14 = maxps(auVar3,auVar14);
    if (*(char *)(param_1 + 0x20f) == '\0') {
      auVar10 = minps(auVar10,_DAT_10463860);
      auVar11 = minps(auVar14,_DAT_10463860);
      auVar14 = _DAT_10463860;
    }
    else {
      auVar10 = minps(auVar10,pauVar8[1]);
      auVar11 = minps(auVar14,pauVar8[2]);
      auVar14 = *pauVar8;
    }
    pfVar6 = (float *)((int)pfVar6 + iStack_334);
    pauVar8 = (undefined1 (*) [16])(*pauVar8 + local_338);
    auVar14 = minps(auVar9,auVar14);
    *local_308 = auVar14;
    local_308[1] = auVar10;
    local_308[2] = auVar11;
    local_308 = (undefined1 (*) [16])(*local_308 + local_33c);
    iStack_340 = iStack_340 + -1;
  } while (iStack_340 != 0);
  return;
}



void __thiscall FUN_102739f0(int param_1,int param_2)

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
      goto LAB_10273a1d;
    }
    if (local_14 < 0x40) goto LAB_10273a1d;
  }
  local_14 = 0x3f;
LAB_10273a1d:
  iVar2 = *(int *)(param_2 + 0x28) - *(int *)(param_1 + 0x38);
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar2 < *(int *)(param_1 + 0x34)) {
    iVar4 = iVar2;
  }
  if (0x40 - local_14 <= iVar4) {
    iVar4 = 0x40 - local_14;
  }
  if ((iVar4 != 0) && (iVar2 = *(int *)(param_2 + 0x1778), iVar2 != 0)) {
    do {
      if ((*(int *)(*(int *)(iVar2 + 0x40) + 0x1ec) == *(int *)(param_1 + 0x2c)) &&
         (iVar5 = 0, 0 < iVar4)) {
        do {
          uVar3 = *(int *)(param_1 + 0x30) + iVar5;
          puVar1 = (undefined4 *)
                   (*(int *)(param_2 + 0x17b4) +
                   (((int)(uVar3 + ((int)uVar3 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x18b4) +
                   (uVar3 & 3)) * 4);
          local_8 = puVar1[4];
          local_4 = puVar1[8];
          local_c = *puVar1;
          FUN_1011efd0(iVar5 + local_14,&local_c);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
      iVar2 = *(int *)(iVar2 + 0x175c);
    } while (iVar2 != 0);
  }
  return;
}



void __thiscall FUN_10273af0(int param_1,float param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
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
  
  iVar5 = (int)param_2;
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
  local_50 = *(float *)((int)param_2 + 0x58 + *(int *)(param_1 + 0x40) * 0x44);
  iVar2 = (int)param_2 + 0x58 + *(int *)(param_1 + 0x40) * 0x44;
  local_4c = *(float *)(iVar2 + 4);
  local_48 = *(float *)(iVar2 + 8);
  iVar2 = *(int *)(param_1 + 0x44);
  fVar3 = *(float *)((int)param_2 + 0x58 + iVar2 * 0x44);
  fVar4 = *(float *)((int)param_2 + 0x5c + iVar2 * 0x44);
  local_3c = *(float *)((int)param_2 + 0x60 + iVar2 * 0x44);
  local_44 = fVar3;
  local_40 = fVar4;
  fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((local_48 - local_3c) * (local_48 - local_3c) +
                              (local_4c - fVar4) * (local_4c - fVar4) +
                              (local_50 - fVar3) * (local_50 - fVar3));
  param_2 = (float)fVar7;
  if (*(char *)(param_1 + 0x48) != '\0') {
    fStack_54 = local_3c;
    fStack_5c = fVar3;
    fStack_58 = fVar4;
    if ((*(float *)(param_1 + 0xd0) != -1.0) && ((float10)*(float *)(param_1 + 0xd0) < fVar7)) {
      (*(code *)PTR_FUN_104d4da8)();
      fVar3 = *(float *)(param_1 + 0xd0);
      fStack_54 = fStack_54 * fVar3 + local_48;
      fStack_5c = local_50 + fStack_5c * fVar3;
      fStack_58 = fStack_58 * fVar3 + local_4c;
    }
    (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x18))
              (&local_50,&fStack_5c,0x2004081,0,*(undefined4 *)(param_1 + 0xcc),auStack_38);
    if (fStack_c != 1.0) {
      param_2 = fStack_c * *(float *)(param_1 + 0xd4) * param_2;
    }
  }
  uVar6 = 0;
  if (0 < *(int *)(iVar5 + 0x28)) {
    do {
      fVar7 = (float10)FUN_10030af0(param_2,*(undefined4 *)(param_1 + 0x30),
                                    *(undefined4 *)(param_1 + 0x34),local_60,local_64);
      if (*(char *)(param_1 + 0xd8) != '\0') {
        fVar7 = fVar7 * (float10)*(float *)(*(int *)(iVar5 + 0x1834 + *(int *)(param_1 + 0x2c) * 4)
                                           + (((int)(uVar6 + ((int)uVar6 >> 0x1f & 3U)) >> 2) *
                                              *(int *)(iVar5 + 0x1934 + *(int *)(param_1 + 0x2c) * 4
                                                      ) + (uVar6 & 3)) * 4);
      }
      pfVar1 = (float *)(*(int *)(iVar5 + 0x17b4 + *(int *)(param_1 + 0x2c) * 4) +
                        (((int)(uVar6 + ((int)uVar6 >> 0x1f & 3U)) >> 2) *
                         *(int *)(iVar5 + 0x18b4 + *(int *)(param_1 + 0x2c) * 4) + (uVar6 & 3)) * 4)
      ;
      uVar6 = uVar6 + 1;
      *pfVar1 = (float)((fVar7 - (float10)*pfVar1) * (float10)param_3 + (float10)*pfVar1);
    } while ((int)uVar6 < *(int *)(iVar5 + 0x28));
  }
  return;
}



void __thiscall FUN_10273d90(int param_1,uint param_2,float param_3)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  undefined4 local_68;
  undefined4 local_64;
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
  
  iVar4 = param_2;
  local_64 = *(undefined4 *)(param_1 + 0x38);
  local_68 = *(undefined4 *)(param_1 + 0x3c);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f) & 0x10080U) != 0) {
    if (*(float *)(param_1 + 0x38) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x38)) {
        local_64 = *(undefined4 *)(param_1 + 0x38);
      }
      else {
        local_64 = 0;
      }
    }
    else {
      local_64 = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x3c) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x3c)) {
        local_68 = *(undefined4 *)(param_1 + 0x3c);
      }
      else {
        local_68 = 0;
      }
    }
    else {
      local_68 = 0x3f800000;
    }
  }
  local_50 = *(float *)(param_2 + 0x58 + *(int *)(param_1 + 0x40) * 0x44);
  iVar5 = param_2 + 0x58 + *(int *)(param_1 + 0x40) * 0x44;
  local_4c = *(float *)(iVar5 + 4);
  piVar1 = (int *)(param_2 + 0x28);
  local_48 = *(float *)(iVar5 + 8);
  param_2 = 0;
  if (0 < *piVar1) {
    do {
      iVar5 = (int)(param_2 + ((int)param_2 >> 0x1f & 3U)) >> 2;
      uVar6 = param_2 & 3;
      pfVar2 = (float *)(*(int *)(iVar4 + 0x17b4) + (*(int *)(iVar4 + 0x18b4) * iVar5 + uVar6) * 4);
      local_44 = *pfVar2;
      local_40 = pfVar2[4];
      local_3c = pfVar2[8];
      fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                 ((local_50 - local_44) * (local_50 - local_44) +
                                  (local_48 - local_3c) * (local_48 - local_3c) +
                                  (local_4c - local_40) * (local_4c - local_40));
      if ((*(char *)(param_1 + 0xd9) == '\0') ||
         (((float10)*(float *)(param_1 + 0x30) <= fVar7 &&
          (fVar7 <= (float10)*(float *)(param_1 + 0x34))))) {
        if (*(char *)(param_1 + 0x48) != '\0') {
          fStack_58 = local_40;
          fStack_5c = local_44;
          fStack_54 = local_3c;
          if ((*(float *)(param_1 + 0xd0) != -1.0) && ((float10)*(float *)(param_1 + 0xd0) < fVar7))
          {
            (*(code *)PTR_FUN_104d4da8)();
            fVar3 = *(float *)(param_1 + 0xd0);
            fStack_5c = local_50 + fStack_5c * fVar3;
            fStack_58 = fStack_58 * fVar3 + local_4c;
            fStack_54 = fStack_54 * fVar3 + local_48;
          }
          (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x18))
                    (&local_50,&fStack_5c,0x2004081,0,*(undefined4 *)(param_1 + 0xcc),auStack_38);
          if ((float10)fStack_c == (float10)1) {
            fVar7 = (float10)(float)fVar7;
          }
          else {
            fVar7 = (float10)fStack_c * (float10)*(float *)(param_1 + 0xd4) * (float10)(float)fVar7;
          }
        }
        fVar7 = (float10)FUN_10030af0((float)fVar7,*(undefined4 *)(param_1 + 0x30),
                                      *(undefined4 *)(param_1 + 0x34),local_64,local_68);
        if (*(char *)(param_1 + 0xd8) != '\0') {
          fVar7 = fVar7 * (float10)*(float *)(*(int *)(iVar4 + 0x1834 + *(int *)(param_1 + 0x2c) * 4
                                                      ) +
                                             (*(int *)(iVar4 + 0x1934 + *(int *)(param_1 + 0x2c) * 4
                                                      ) * iVar5 + uVar6) * 4);
        }
        pfVar2 = (float *)(*(int *)(iVar4 + 0x17b4 + *(int *)(param_1 + 0x2c) * 4) +
                          (*(int *)(iVar4 + 0x18b4 + *(int *)(param_1 + 0x2c) * 4) * iVar5 + uVar6)
                          * 4);
        *pfVar2 = (float)((fVar7 - (float10)*pfVar2) * (float10)param_3 + (float10)*pfVar2);
      }
      param_2 = param_2 + 1;
    } while ((int)param_2 < *(int *)(iVar4 + 0x28));
  }
  return;
}



void __thiscall FUN_10274060(int param_1,int param_2,float param_3,float *param_4)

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
  float fVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  char cVar18;
  int iVar19;
  uint uVar20;
  float10 fVar21;
  float fStack_90;
  float fStack_8c;
  uint uStack_84;
  float local_80;
  int local_7c;
  uint local_78;
  
  for (iVar10 = *(int *)(param_2 + 0x1778); iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x175c)) {
    if ((*(int *)(*(int *)(iVar10 + 0x40) + 0x1ec) == *(int *)(param_1 + 0x2c)) &&
       (local_78 = 0, 0 < *(int *)(param_2 + 0x28))) {
      do {
        iVar19 = (int)(local_78 + ((int)local_78 >> 0x1f & 3U)) >> 2;
        pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                          (*(int *)(param_2 + 0x18b4) * iVar19 + (local_78 & 3)) * 4);
        fVar4 = *pfVar1;
        fVar5 = pfVar1[8];
        pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                          (*(int *)(param_2 + 0x18bc) * iVar19 + (local_78 & 3)) * 4);
        fVar6 = *pfVar2;
        fVar7 = pfVar2[4];
        fVar8 = pfVar2[8];
        fVar9 = pfVar1[4];
        fVar21 = (float10)*(float *)(param_1 + 0x34) * (float10)param_3;
        local_80 = (float)fVar21;
        if (*(float *)(param_1 + 0x38) != 0.0) {
          fVar21 = (float10)(*(code *)PTR_FUN_104d4d9c)();
          fVar21 = (float10)*(float *)(param_2 + 0x2c) * (float10)*(float *)(param_1 + 0x38) *
                   fVar21 * (float10)local_80;
          local_80 = (float)fVar21;
        }
        if (((float10)0 != fVar21) && (cVar18 = FUN_1026ced0(iVar10,param_4), cVar18 != '\0')) {
          fStack_8c = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x2c);
          fStack_90 = *(float *)(param_2 + 0x24);
          cVar18 = FUN_1026ceb0();
          if (cVar18 == '\0') {
            if (fStack_8c < *(float *)(param_1 + 0x3c)) {
              fStack_8c = *(float *)(param_1 + 0x3c);
            }
            fVar11 = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x3c);
            if (fVar11 < fStack_90) {
              fStack_90 = fVar11;
            }
          }
          fVar11 = param_4[1];
          *param_4 = (fStack_90 - fStack_8c) * local_80 + *param_4;
          FUN_10324800();
          local_7c = FUN_10323720();
          param_4[1] = (float)((int)fVar11 + local_7c);
          if (local_7c != 0) {
            iVar19 = *(int *)(iVar10 + 0x48) - *(int *)(param_2 + 0x28);
            if (iVar19 < local_7c) {
              local_7c = iVar19;
            }
            if (local_7c != 0) {
              uStack_84 = *(uint *)(iVar10 + 0x28);
              fVar3 = (float)(uStack_84 + local_7c);
              fVar16 = 1.0 / (float)local_7c;
              *(int *)(iVar10 + 0x20) = (int)((int)fVar3 + 3 + ((int)fVar3 + 3 >> 0x1f & 3U)) >> 2;
              *(float *)(iVar10 + 0x28) = fVar3;
              fVar14 = (fStack_90 - fStack_8c) * fVar16;
              fVar15 = fStack_8c + fVar14;
              fVar17 = fVar16 * (fVar4 - fVar6);
              fVar4 = (fVar9 - fVar7) * fVar16;
              fVar16 = (fVar5 - fVar8) * fVar16;
              fVar6 = fVar17 + fVar6;
              fVar7 = fVar4 + fVar7;
              fVar8 = fVar16 + fVar8;
              if (fVar11 != fVar3) {
                FUN_1024bda0(fVar11,(int)fVar3 - (int)fVar11,0x105);
              }
              if (3 < (int)((int)fVar3 - uStack_84)) {
                fStack_8c = (float)(uStack_84 + 1);
                do {
                  iVar19 = (int)(uStack_84 + ((int)uStack_84 >> 0x1f & 3U)) >> 2;
                  uVar20 = uStack_84 & 3;
                  if (fStack_90 <= fVar15) {
                    fVar15 = fStack_90;
                  }
                  *(float *)(*(int *)(iVar10 + 0x17d4) +
                            (*(int *)(iVar10 + 0x18d4) * iVar19 + uVar20) * 4) = fVar15;
                  pfVar1 = (float *)(*(int *)(iVar10 + 0x17b4) +
                                    (*(int *)(iVar10 + 0x18b4) * iVar19 + uVar20) * 4);
                  iVar12 = *(int *)(iVar10 + 0x18bc);
                  iVar13 = *(int *)(iVar10 + 0x17bc);
                  *pfVar1 = fVar6;
                  pfVar1[4] = fVar7;
                  pfVar1[8] = fVar8;
                  if (*(char *)(param_1 + 0x30) == '\0') {
                    fVar5 = *pfVar1;
                  }
                  else {
                    fVar5 = *pfVar2;
                  }
                  *(float *)(iVar13 + (iVar12 * iVar19 + uVar20) * 4) = fVar5;
                  iVar19 = (int)((int)fStack_8c + ((int)fStack_8c >> 0x1f & 3U)) >> 2;
                  uVar20 = (uint)fStack_8c & 3;
                  fVar5 = fVar15 + fVar14;
                  if (fStack_90 <= fVar15 + fVar14) {
                    fVar5 = fStack_90;
                  }
                  *(float *)(*(int *)(iVar10 + 0x17d4) +
                            (*(int *)(iVar10 + 0x18d4) * iVar19 + uVar20) * 4) = fVar5;
                  pfVar1 = (float *)(*(int *)(iVar10 + 0x17b4) +
                                    (*(int *)(iVar10 + 0x18b4) * iVar19 + uVar20) * 4);
                  iVar12 = *(int *)(iVar10 + 0x18bc);
                  iVar13 = *(int *)(iVar10 + 0x17bc);
                  *pfVar1 = fVar6 + fVar17;
                  pfVar1[4] = fVar7 + fVar4;
                  pfVar1[8] = fVar8 + fVar16;
                  fVar6 = fVar6 + fVar17 + fVar17;
                  fVar7 = fVar7 + fVar4 + fVar4;
                  fVar8 = fVar8 + fVar16 + fVar16;
                  if (*(char *)(param_1 + 0x30) == '\0') {
                    fVar9 = *pfVar1;
                  }
                  else {
                    fVar9 = *pfVar2;
                  }
                  *(float *)(iVar13 + (iVar12 * iVar19 + uVar20) * 4) = fVar9;
                  iVar19 = (int)((int)fStack_8c + 1U + ((int)((int)fStack_8c + 1U) >> 0x1f & 3U)) >>
                           2;
                  uVar20 = (int)fStack_8c + 1U & 3;
                  fVar9 = fVar5 + fVar14;
                  if (fStack_90 <= fVar5 + fVar14) {
                    fVar9 = fStack_90;
                  }
                  *(float *)(*(int *)(iVar10 + 0x17d4) +
                            (*(int *)(iVar10 + 0x18d4) * iVar19 + uVar20) * 4) = fVar9;
                  pfVar1 = (float *)(*(int *)(iVar10 + 0x17b4) +
                                    (*(int *)(iVar10 + 0x18b4) * iVar19 + uVar20) * 4);
                  iVar12 = *(int *)(iVar10 + 0x18bc);
                  iVar13 = *(int *)(iVar10 + 0x17bc);
                  *pfVar1 = fVar6;
                  pfVar1[4] = fVar7;
                  pfVar1[8] = fVar8;
                  fVar6 = fVar6 + fVar17;
                  fVar7 = fVar7 + fVar4;
                  fVar8 = fVar8 + fVar16;
                  if (*(char *)(param_1 + 0x30) == '\0') {
                    fVar5 = *pfVar1;
                  }
                  else {
                    fVar5 = *pfVar2;
                  }
                  *(float *)(iVar13 + (iVar12 * iVar19 + uVar20) * 4) = fVar5;
                  iVar19 = (int)((int)fStack_8c + 2U + ((int)((int)fStack_8c + 2U) >> 0x1f & 3U)) >>
                           2;
                  uVar20 = (int)fStack_8c - 2U & 3;
                  fVar15 = fVar9 + fVar14;
                  if (fStack_90 <= fVar9 + fVar14) {
                    fVar15 = fStack_90;
                  }
                  *(float *)(*(int *)(iVar10 + 0x17d4) +
                            (*(int *)(iVar10 + 0x18d4) * iVar19 + uVar20) * 4) = fVar15;
                  fVar15 = fVar15 + fVar14;
                  pfVar1 = (float *)(*(int *)(iVar10 + 0x17b4) +
                                    (*(int *)(iVar10 + 0x18b4) * iVar19 + uVar20) * 4);
                  iVar12 = *(int *)(iVar10 + 0x18bc);
                  iVar13 = *(int *)(iVar10 + 0x17bc);
                  *pfVar1 = fVar6;
                  pfVar1[4] = fVar7;
                  pfVar1[8] = fVar8;
                  fVar6 = fVar6 + fVar17;
                  fVar7 = fVar7 + fVar4;
                  fVar8 = fVar8 + fVar16;
                  if (*(char *)(param_1 + 0x30) == '\0') {
                    fVar5 = *pfVar1;
                  }
                  else {
                    fVar5 = *pfVar2;
                  }
                  *(float *)(iVar13 + (iVar12 * iVar19 + uVar20) * 4) = fVar5;
                  fStack_8c = (float)((int)fStack_8c + 4);
                  uStack_84 = uStack_84 + 4;
                } while ((int)uStack_84 < (int)fVar3 + -3);
              }
              if ((int)uStack_84 < (int)fVar3) {
                do {
                  iVar19 = (int)(uStack_84 + ((int)uStack_84 >> 0x1f & 3U)) >> 2;
                  uVar20 = uStack_84 & 3;
                  if (fStack_90 <= fVar15) {
                    fVar15 = fStack_90;
                  }
                  *(float *)(*(int *)(iVar10 + 0x17d4) +
                            (*(int *)(iVar10 + 0x18d4) * iVar19 + uVar20) * 4) = fVar15;
                  fVar15 = fVar15 + fVar14;
                  pfVar1 = (float *)(*(int *)(iVar10 + 0x17b4) +
                                    (*(int *)(iVar10 + 0x18b4) * iVar19 + uVar20) * 4);
                  iVar12 = *(int *)(iVar10 + 0x18bc);
                  iVar13 = *(int *)(iVar10 + 0x17bc);
                  *pfVar1 = fVar6;
                  pfVar1[4] = fVar7;
                  pfVar1[8] = fVar8;
                  fVar6 = fVar6 + fVar17;
                  fVar7 = fVar7 + fVar4;
                  fVar8 = fVar8 + fVar16;
                  if (*(char *)(param_1 + 0x30) == '\0') {
                    fVar5 = *pfVar1;
                  }
                  else {
                    fVar5 = *pfVar2;
                  }
                  *(float *)(iVar13 + (iVar12 * iVar19 + uVar20) * 4) = fVar5;
                  uStack_84 = uStack_84 + 1;
                } while ((int)uStack_84 < (int)fVar3);
              }
            }
          }
        }
        local_78 = local_78 + 1;
      } while ((int)local_78 < *(int *)(param_2 + 0x28));
    }
  }
  return;
}



void __thiscall FUN_102746d0(int param_1,int param_2,float param_3)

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
  uint uVar11;
  float *pfVar12;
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
  
  FUN_1024b820(*(undefined4 *)(param_1 + 0x2c));
  iVar10 = param_2 + (*(int *)(param_1 + 0x2c) + 0xb9) * 0x18;
  iVar4 = *(int *)(iVar10 + 8);
  if ((iVar4 != 0) && (*(int *)(iVar10 + 0xc) == iVar4)) {
    local_94 = *(float *)(param_1 + 0x34);
    if (local_94 <= 0.0) {
      local_94 = 1e+20;
    }
    local_98 = 0.0;
    if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x34)) {
      local_98 = 1.0 / (*(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x30));
    }
    local_a0 = 0;
    if (0 < *(int *)(param_2 + 0x28)) {
      do {
        iVar10 = (int)(local_a0 + ((int)local_a0 >> 0x1f & 3U)) >> 2;
        uVar11 = local_a0 & 3;
        pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                          (*(int *)(param_2 + 0x18b4) * iVar10 + uVar11) * 4);
        pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                          (*(int *)(param_2 + 0x18bc) * iVar10 + uVar11) * 4);
        pfVar3 = (float *)(*(int *)(param_2 + 0x17f0) +
                          (*(int *)(param_2 + 0x18f0) * iVar10 + uVar11) * 4);
        fVar5 = *(float *)(param_2 + 0x24) -
                *(float *)(*(int *)(param_2 + 0x17d4) +
                          (*(int *)(param_2 + 0x18d4) * iVar10 + uVar11) * 4);
        if (fVar5 < local_94) {
          iVar4 = *(int *)(*(int *)(param_2 + 0x17ec) +
                          (*(int *)(param_2 + 0x18ec) * iVar10 + uVar11) * 4);
          iVar10 = param_2 + *(int *)(param_1 + 0x2c) * 0x18;
          if ((iVar4 < *(int *)(param_2 + 0x1160 + *(int *)(param_1 + 0x2c) * 0x18)) &&
             (iVar4 < *(int *)(iVar10 + 0x1164))) {
            iVar10 = *(int *)(iVar10 + 0x1168);
            iVar4 = iVar4 * 0x48;
            pfVar9 = (float *)(iVar10 + iVar4);
            local_80 = (*(float *)(iVar10 + 0xc + iVar4) - *pfVar9) * *pfVar3 + *pfVar9;
            local_7c = (pfVar9[4] - pfVar9[1]) * pfVar3[4] + pfVar9[1];
            local_78 = (pfVar9[5] - pfVar9[2]) * pfVar3[8] + pfVar9[2];
            FUN_102bb5a0(&local_80,pfVar9 + 6,&local_74);
            pfVar9 = (float *)(*(int *)(param_2 + 0x116c + *(int *)(param_1 + 0x2c) * 0x18) + iVar4)
            ;
            pfVar12 = local_50;
            for (iVar10 = 0x12; iVar10 != 0; iVar10 = iVar10 + -1) {
              *pfVar12 = *pfVar9;
              pfVar9 = pfVar9 + 1;
              pfVar12 = pfVar12 + 1;
            }
            local_5c = (local_50[3] - local_50[0]) * *pfVar3 + local_50[0];
            local_58 = (local_40 - local_50[1]) * pfVar3[4] + local_50[1];
            local_54 = (local_3c - local_50[2]) * pfVar3[8] + local_50[2];
            FUN_102bb5a0(&local_5c,local_38,&local_68);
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
        local_a0 = local_a0 + 1;
      } while ((int)local_a0 < *(int *)(param_2 + 0x28));
    }
  }
  return;
}



void __thiscall FUN_102749a0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float *local_48;
  
  fVar2 = *(float *)(param_1 + 0x30);
  fVar3 = *(float *)(param_1 + 0x38);
  fVar4 = *(float *)(param_1 + 0x34);
  auVar18._0_4_ = fVar3 * fVar3;
  auVar18._4_4_ = fVar3 * fVar3;
  auVar18._8_4_ = fVar3 * fVar3;
  auVar18._12_4_ = fVar3 * fVar3;
  fVar10 = fVar4 * fVar4 + fVar2 * fVar2 + auVar18._0_4_;
  fVar12 = fVar4 * fVar4 + fVar2 * fVar2 + auVar18._4_4_;
  fVar14 = fVar4 * fVar4 + fVar2 * fVar2 + auVar18._8_4_;
  fVar16 = fVar4 * fVar4 + fVar2 * fVar2 + auVar18._12_4_;
  auVar19._4_4_ = fVar12;
  auVar19._0_4_ = fVar10;
  auVar19._8_4_ = fVar14;
  auVar19._12_4_ = fVar16;
  auVar19 = rsqrtps(auVar18,auVar19);
  uVar5 = *(uint *)(param_2 + 0x18b4);
  local_48 = *(float **)(param_2 + 0x17b4);
  fVar11 = auVar19._0_4_;
  fVar13 = auVar19._4_4_;
  fVar15 = auVar19._8_4_;
  fVar17 = auVar19._12_4_;
  fVar11 = (3.0 - fVar11 * fVar11 * fVar10) * fVar11 * 0.5;
  fVar13 = (3.0 - fVar13 * fVar13 * fVar12) * fVar13 * 0.5;
  fVar15 = (3.0 - fVar15 * fVar15 * fVar14) * fVar15 * 0.5;
  fVar17 = (3.0 - fVar17 * fVar17 * fVar16) * fVar17 * 0.5;
  iVar7 = *(int *)(param_2 + 0x20) * 4;
  fVar10 = *(float *)(param_2 + 0x58 + *(int *)(param_1 + 0x2c) * 0x44);
  iVar8 = param_2 + 0x58 + *(int *)(param_1 + 0x2c) * 0x44;
  fVar12 = *(float *)(iVar8 + 4);
  fVar14 = *(float *)(iVar8 + 8);
  fVar16 = *(float *)(param_1 + 0x3c);
  if (0 < iVar7) {
    iVar8 = 2;
    do {
      auVar6._4_4_ = (local_48[5] - (fVar12 - fVar4 * fVar13 * fVar16)) * fVar4 * fVar13 +
                     (local_48[1] - (fVar10 - fVar13 * fVar2 * fVar16)) * fVar13 * fVar2 +
                     (local_48[9] - (fVar14 - fVar3 * fVar13 * fVar16)) * fVar3 * fVar13;
      auVar6._0_4_ = (local_48[4] - (fVar12 - fVar4 * fVar11 * fVar16)) * fVar4 * fVar11 +
                     (*local_48 - (fVar10 - fVar11 * fVar2 * fVar16)) * fVar11 * fVar2 +
                     (local_48[8] - (fVar14 - fVar3 * fVar11 * fVar16)) * fVar3 * fVar11;
      auVar6._8_4_ = (local_48[6] - (fVar12 - fVar4 * fVar15 * fVar16)) * fVar4 * fVar15 +
                     (local_48[2] - (fVar10 - fVar15 * fVar2 * fVar16)) * fVar15 * fVar2 +
                     (local_48[10] - (fVar14 - fVar3 * fVar15 * fVar16)) * fVar3 * fVar15;
      auVar6._12_4_ =
           (local_48[7] - (fVar12 - fVar4 * fVar17 * fVar16)) * fVar4 * fVar17 +
           (local_48[3] - (fVar10 - fVar17 * fVar2 * fVar16)) * fVar17 * fVar2 +
           (local_48[0xb] - (fVar14 - fVar3 * fVar17 * fVar16)) * fVar3 * fVar17;
      uVar9 = movmskps(local_48,auVar6);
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
      local_48 = local_48 + (uVar5 / 0xc) * 0xc;
      iVar1 = iVar8 + 2;
      iVar8 = iVar8 + 4;
    } while (iVar1 < iVar7);
  }
  return;
}



void __thiscall FUN_10274bc0(int param_1,int param_2,undefined4 param_3,float *param_4)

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
  int iVar12;
  uint uVar13;
  float10 fVar14;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_c;
  float local_8;
  float local_4;
  
  local_34 = 0.0;
  uVar13 = 0;
  local_30 = DAT_1056cff0;
  local_2c = DAT_1056cff4;
  local_28 = DAT_1056cff8;
  if (0 < *(int *)(param_2 + 0x28)) {
    do {
      iVar12 = (int)(uVar13 + ((int)uVar13 >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar12 + (uVar13 & 3)) * 4);
      pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar12 + (uVar13 & 3)) * 4);
      local_c = *pfVar2;
      local_8 = pfVar2[4];
      local_4 = pfVar2[8];
      fVar10 = 1.0 / *(float *)(param_2 + 0x2c);
      fVar8 = fVar10 * (*pfVar1 - local_c);
      fVar9 = (pfVar1[4] - local_8) * fVar10;
      fVar10 = (pfVar1[8] - local_4) * fVar10;
      local_30 = fVar8 + local_30;
      local_2c = local_2c + fVar9;
      local_28 = local_28 + fVar10;
      fVar14 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar8 * fVar8 + fVar10 * fVar10 + fVar9 * fVar9)
      ;
      local_34 = (float)(fVar14 + (float10)local_34);
      if (((*param_4 != DAT_1056cff0) || (param_4[1] != DAT_1056cff4)) ||
         (param_4[2] != DAT_1056cff8)) {
        (*(code *)PTR_FUN_104d4dac)();
        fVar3 = *(float *)(param_1 + 0x2c);
        fVar4 = *param_4;
        fVar5 = param_4[1];
        fVar6 = param_4[2];
        (*(code *)PTR_FUN_104d4dac)();
        fVar11 = (param_4[3] - (float)fVar14) * *(float *)(param_1 + 0x30) + (float)fVar14;
        fVar7 = *(float *)(param_2 + 0x2c);
        *pfVar1 = ((fVar4 - fVar8) * fVar3 + fVar8) * fVar11 * fVar7 + local_c;
        pfVar1[4] = ((fVar5 - fVar9) * fVar3 + fVar9) * fVar11 * fVar7 + local_8;
        pfVar1[8] = fVar7 * (fVar10 + (fVar6 - fVar10) * fVar3) * fVar11 + local_4;
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < *(int *)(param_2 + 0x28));
  }
  (*(code *)PTR_FUN_104d4dac)();
  *param_4 = local_30;
  param_4[1] = local_2c;
  param_4[2] = local_28;
  local_c = (1.0 / (float)*(int *)(param_2 + 0x28)) * local_34;
  param_4[3] = local_c;
  if (*(int *)(param_1 + 0x34) == -1) {
    return;
  }
  local_8 = local_c;
  local_4 = local_c;
  FUN_1011efd0(*(int *)(param_1 + 0x34),&local_c);
  FUN_1011f110(*(undefined4 *)(param_1 + 0x34),param_4);
  return;
}



void __thiscall FUN_10274e30(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  
  fVar3 = *(float *)(param_1 + 0x2c);
  uVar10 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    do {
      iVar8 = (int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2;
      uVar9 = uVar10 & 3;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar8 + uVar9) * 4);
      fVar4 = pfVar1[4];
      pfVar2 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar8 + uVar9) * 4);
      fVar5 = *pfVar2;
      fVar6 = pfVar2[4];
      fVar7 = *pfVar1;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17c4) +
                        (*(int *)(param_2 + 0x18c4) * iVar8 + uVar9) * 4);
      (*(code *)PTR_FUN_104d4dac)();
      fVar11 = (float10)*pfVar1;
      uVar10 = uVar10 + 1;
      fVar12 = (float10)fpatan((float10)(fVar4 - fVar6),(float10)(fVar7 - fVar5));
      *pfVar1 = (float)(((-((fVar12 + (float10)3.141592653589793) * (float10)57.29577951308232) *
                          (float10)0.017453292519943295 + (float10)(fVar3 * 0.017453292)) - fVar11)
                        * (float10)*(float *)(param_1 + 0x30) + fVar11);
    } while ((int)uVar10 < *(int *)(param_2 + 0x28));
  }
  return;
}



void __thiscall FUN_10274f20(int param_1,int param_2)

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
  float10 fVar10;
  uint local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined1 local_190 [48];
  float local_160;
  float local_150;
  float local_140;
  undefined1 local_d0 [48];
  float local_a0;
  float local_90;
  float local_80;
  
  local_1b8 = *(undefined4 *)(param_1 + 0x40);
  local_1b4 = *(undefined4 *)(param_1 + 0x44);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x34) & 0x1f) & 0x10080U) != 0) {
    local_1b4 = 0x3f800000;
    if (*(float *)(param_1 + 0x40) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x40)) {
        local_1b8 = *(undefined4 *)(param_1 + 0x40);
      }
      else {
        local_1b8 = 0;
      }
    }
    else {
      local_1b8 = 0x3f800000;
    }
    if ((*(float *)(param_1 + 0x44) <= 1.0) && (local_1b4 = 0, 0.0 <= *(float *)(param_1 + 0x44))) {
      local_1b4 = *(undefined4 *)(param_1 + 0x44);
    }
  }
  FUN_1024af70(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x24),local_190);
  FUN_1024af70(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_2 + 0x24),local_d0);
  fVar8 = local_80 * local_140 + local_90 * local_150 + local_a0 * local_160;
  if ((((*(char *)(param_1 + 0x4a) != '\0') && (*(char *)(param_1 + 0x48) == '\0')) &&
      ((fVar8 < *(float *)(param_1 + 0x38) || (*(float *)(param_1 + 0x3c) < fVar8)))) ||
     (local_1bc = 0, *(int *)(param_2 + 0x28) < 1)) {
    return;
  }
  do {
    if (*(char *)(param_1 + 0x48) == '\0') {
LAB_10275118:
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4 + *(int *)(param_1 + 0x34) * 4) +
                        (((int)(local_1bc + ((int)local_1bc >> 0x1f & 3U)) >> 2) *
                         *(int *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x34) * 4) + (local_1bc & 3)
                        ) * 4);
      fVar10 = (float10)FUN_10030af0(fVar8,*(undefined4 *)(param_1 + 0x38),
                                     *(undefined4 *)(param_1 + 0x3c),local_1b8,local_1b4);
      if (*(char *)(param_1 + 0x49) != '\0') {
        fVar10 = fVar10 * (float10)*pfVar1;
      }
      if ((1 << ((byte)*(undefined4 *)(param_1 + 0x34) & 0x1f) & 0x4800U) == 0) {
        *pfVar1 = (float)fVar10;
      }
      else {
        iVar9 = FUN_10323720();
        *pfVar1 = (float)iVar9;
      }
    }
    else {
      iVar9 = (int)(local_1bc + ((int)local_1bc >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0x17b4) +
                        (*(int *)(param_2 + 0x18b4) * iVar9 + (local_1bc & 3)) * 4);
      fVar2 = *pfVar1;
      fVar3 = pfVar1[4];
      fVar4 = pfVar1[8];
      pfVar1 = (float *)(*(int *)(param_2 + 0x17bc) +
                        (*(int *)(param_2 + 0x18bc) * iVar9 + (local_1bc & 3)) * 4);
      fVar5 = *pfVar1;
      fVar6 = pfVar1[4];
      fVar7 = pfVar1[8];
      (*(code *)PTR_FUN_104d4dac)();
      fVar2 = local_a0 * (fVar2 - fVar5) + local_90 * (fVar3 - fVar6) + local_80 * (fVar4 - fVar7);
      if ((*(char *)(param_1 + 0x4a) == '\0') ||
         ((*(float *)(param_1 + 0x38) <= fVar2 && (fVar2 <= *(float *)(param_1 + 0x3c)))))
      goto LAB_10275118;
    }
    local_1bc = local_1bc + 1;
    if (*(int *)(param_2 + 0x28) <= (int)local_1bc) {
      return;
    }
  } while( true );
}



void __thiscall FUN_102751e0(int param_1,int param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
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
  iVar5 = param_2 + 0x58 + *(int *)(param_1 + 0x2c) * 0x44;
  local_c[0] = *(undefined4 *)(param_2 + 0x58 + *(int *)(param_1 + 0x2c) * 0x44);
  local_c[1] = *(undefined4 *)(iVar5 + 4);
  local_c[2] = *(undefined4 *)(iVar5 + 8);
  uVar2 = local_c[*(int *)(param_1 + 0x34)];
  uVar6 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    do {
      iVar5 = (int)(uVar6 + ((int)uVar6 >> 0x1f & 3U)) >> 2;
      fVar3 = *(float *)(*(int *)(param_2 + 0x17d4) +
                        (*(int *)(param_2 + 0x18d4) * iVar5 + (uVar6 & 3)) * 4);
      if ((((*(float *)(param_1 + 0x48) <= fVar3) && (fVar3 < *(float *)(param_1 + 0x4c))) ||
          (*(float *)(param_1 + 0x48) == -1.0)) || (*(float *)(param_1 + 0x4c) == -1.0)) {
        iVar4 = *(int *)(param_1 + 0x30);
        pfVar1 = (float *)(*(int *)(param_2 + 0x17b4 + iVar4 * 4) +
                          (*(int *)(param_2 + 0x18b4 + iVar4 * 4) * iVar5 + (uVar6 & 3)) * 4);
        fVar7 = (float10)FUN_10030af0(uVar2,*(undefined4 *)(param_1 + 0x38),
                                      *(undefined4 *)(param_1 + 0x3c),local_18,local_1c);
        if (*(char *)(param_1 + 0x50) != '\0') {
          fVar7 = fVar7 * (float10)*pfVar1;
        }
        if ((1 << ((byte)iVar4 & 0x1f) & 0x4800U) == 0) {
          *pfVar1 = (float)fVar7;
        }
        else {
          iVar5 = FUN_10323720();
          *pfVar1 = (float)iVar5;
        }
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < *(int *)(param_2 + 0x28));
  }
  return;
}



void __thiscall FUN_102753b0(int param_1,int param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
  float fVar2;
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
    if (((*(float *)(param_1 + 0x40) == DAT_1056cff0) &&
        (*(float *)(param_1 + 0x44) == DAT_1056cff4)) &&
       (*(float *)(param_1 + 0x48) == DAT_1056cff8)) {
      FUN_1024a8b0(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_2 + 0x24),&local_74,
                   local_44,local_50);
    }
    fVar2 = *(float *)(param_1 + 0x3c);
    local_68 = *(float *)(param_2 + 0x58 + *(int *)(param_1 + 0x30) * 0x44);
    iVar1 = param_2 + 0x58 + *(int *)(param_1 + 0x30) * 0x44;
    local_64 = *(float *)(iVar1 + 4);
    local_60 = *(float *)(iVar1 + 8);
    local_5c = local_68 + local_74 * fVar2;
    local_58 = local_70 * fVar2 + local_64;
    local_54 = local_6c * fVar2 + local_60;
    (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x18))
              (&local_68,&local_5c,0xffffffff,0,*(undefined4 *)(param_1 + 0x34),local_38);
    FUN_1011efd0(*(undefined4 *)(param_1 + 0x2c),local_44);
    FUN_1011f110(*(undefined4 *)(param_1 + 0x2c),local_38);
    *param_4 = *(float *)(param_1 + 0x38) + *(float *)(param_2 + 0x24);
  }
  return;
}



void __thiscall FUN_102754f0(int param_1,int param_2)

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
  uint local_80;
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
  local_80 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    do {
      iVar5 = (int)(local_80 + ((int)local_80 >> 0x1f & 3U)) >> 2;
      uVar4 = local_80 & 3;
      fVar3 = *(float *)(*(int *)(param_2 + 0x17d4) +
                        (*(int *)(param_2 + 0x18d4) * iVar5 + uVar4) * 4);
      if ((((*(float *)(param_1 + 0x68) <= fVar3) && (fVar3 < *(float *)(param_1 + 0x6c))) ||
          (*(float *)(param_1 + 0x68) == -1.0)) || (*(float *)(param_1 + 0x6c) == -1.0)) {
        pfVar1 = (float *)(*(int *)(param_2 + 0x17b4 + *(int *)(param_1 + 0x30) * 4) +
                          (*(int *)(param_2 + 0x18b4 + *(int *)(param_1 + 0x30) * 4) * iVar5 + uVar4
                          ) * 4);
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
              goto LAB_102758b3;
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
LAB_102758b3:
      local_80 = local_80 + 1;
    } while ((int)local_80 < *(int *)(param_2 + 0x28));
  }
  return;
}



undefined4 FUN_102758e0(void)

{
  return DAT_1054f220;
}



undefined4 FUN_102758f0(void)

{
  return DAT_1054f1c4;
}



undefined4 FUN_10275900(void)

{
  return DAT_1054f1dc;
}



undefined4 FUN_10275910(void)

{
  return DAT_1054f1b8;
}



undefined4 FUN_10275920(void)

{
  return DAT_1054f1f8;
}



undefined4 FUN_10275930(void)

{
  return DAT_1054f1e8;
}



undefined4 FUN_10275940(void)

{
  return DAT_1054f1fc;
}



undefined4 FUN_10275950(void)

{
  return DAT_1054f21c;
}



undefined4 FUN_10275960(void)

{
  return DAT_1054f1b0;
}



undefined4 FUN_10275970(void)

{
  return DAT_1054f19c;
}



undefined4 FUN_10275980(void)

{
  return DAT_1054f210;
}



undefined4 FUN_10275990(void)

{
  return DAT_1054f198;
}



undefined4 FUN_102759a0(void)

{
  return DAT_1054f1c8;
}



int __fastcall FUN_102759b0(int *param_1)

{
  byte bVar1;
  
  if ((double)param_1[0xb] == 0.0) {
    return 0;
  }
  bVar1 = (**(code **)(*param_1 + 0x78))();
  return 1 << (bVar1 & 0x1f);
}



void __fastcall FUN_102759e0(int param_1)

{
  *(float *)(param_1 + 0x34) = (float)*(int *)(param_1 + 0x2c) * 0.017453292;
  *(float *)(param_1 + 0x3c) = (float)*(int *)(param_1 + 0x30) * 0.017453292;
  return;
}



undefined4 FUN_10275a00(void)

{
  return DAT_1054f1ec;
}



uint __fastcall FUN_10275a10(int *param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = (**(code **)(*param_1 + 0x7c))();
  bVar2 = (**(code **)(*param_1 + 0x78))();
  return 1 << (bVar2 & 0x1f) | 1 << (bVar1 & 0x1f) | 0x100;
}



undefined4 FUN_10275a50(void)

{
  return DAT_1054f1e4;
}



undefined4 FUN_10275a60(void)

{
  return DAT_1054f208;
}



undefined4 FUN_10275a70(void)

{
  return DAT_1054f1e0;
}



undefined4 FUN_10275a80(void)

{
  return DAT_1054f1d4;
}



undefined4 FUN_10275a90(void)

{
  return DAT_1054f194;
}



undefined4 FUN_10275aa0(void)

{
  return DAT_1054f1c0;
}



undefined4 FUN_10275ab0(void)

{
  return DAT_1054f1f4;
}



undefined4 FUN_10275ac0(void)

{
  return DAT_1054f214;
}



undefined4 __fastcall FUN_10275ad0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



undefined4 FUN_10275ae0(void)

{
  return DAT_1054f1cc;
}



undefined4 __fastcall FUN_10275af0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



undefined4 FUN_10275b00(void)

{
  return DAT_1054f1d0;
}



undefined4 FUN_10275b10(void)

{
  return DAT_1054f20c;
}



undefined4 FUN_10275b20(void)

{
  return DAT_1054f1a4;
}



undefined4 FUN_10275b30(void)

{
  return DAT_1054f1bc;
}



undefined4 FUN_10275b40(void)

{
  return DAT_1054f1ac;
}



undefined4 FUN_10275b50(void)

{
  return DAT_1054f204;
}



undefined4 FUN_10275b60(void)

{
  return DAT_1054f200;
}



undefined4 FUN_10275b70(void)

{
  return DAT_1054f224;
}



undefined4 FUN_10275b80(void)

{
  return DAT_1054f1b4;
}



undefined4 FUN_10275b90(void)

{
  return DAT_1054f1d8;
}



undefined4 FUN_10275ba0(void)

{
  return DAT_1054f1a0;
}



undefined4 FUN_10275bb0(void)

{
  return DAT_1054f1a8;
}



undefined4 FUN_10275bc0(void)

{
  return DAT_1054f218;
}



undefined4 FUN_10275bd0(void)

{
  return DAT_1054f190;
}



undefined4 FUN_10275be0(void)

{
  return DAT_1054f18c;
}



undefined4 FUN_10275bf0(void)

{
  return DAT_1054f1f0;
}



undefined4 FUN_10275c00(void)

{
  return 0x902;
}



void __fastcall FUN_10275c10(int param_1)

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



int __fastcall FUN_10275ca0(int param_1)

{
  return 1 << ((byte)*(undefined4 *)(param_1 + 0x3c) & 0x1f);
}



int __fastcall FUN_10275cb0(int param_1)

{
  return 1 << ((byte)*(undefined4 *)(param_1 + 0x5c) & 0x1f);
}



undefined4 FUN_10275cc0(void)

{
  return 8;
}



undefined4 FUN_10275cd0(void)

{
  return 0x102;
}



void __fastcall FUN_10275ce0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar5;
  float fVar6;
  undefined1 auVar4 [16];
  float fVar7;
  
  if (*(float *)(param_1 + 0x40) == 0.0) {
    uVar2 = 0x3f000000;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x40);
  }
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  fVar1 = *(float *)(param_1 + 0x40);
  auVar4._4_4_ = fVar1;
  auVar4._0_4_ = fVar1;
  auVar4._8_4_ = fVar1;
  auVar4._12_4_ = fVar1;
  auVar4 = rcpps(ZEXT416((uint)fVar1),auVar4);
  fVar3 = auVar4._0_4_;
  fVar5 = auVar4._4_4_;
  fVar6 = auVar4._8_4_;
  fVar7 = auVar4._12_4_;
  *(float *)(param_1 + 0x50) = ((fVar3 + fVar3) - fVar3 * fVar3 * fVar1) - 2.0;
  *(float *)(param_1 + 0x54) = ((fVar5 + fVar5) - fVar5 * fVar5 * fVar1) - 2.0;
  *(float *)(param_1 + 0x58) = ((fVar6 + fVar6) - fVar6 * fVar6 * fVar1) - 2.0;
  *(float *)(param_1 + 0x5c) = ((fVar7 + fVar7) - fVar7 * fVar7 * fVar1) - 2.0;
  return;
}



void __fastcall FUN_10275d30(int param_1)

{
  *(float *)(param_1 + 0x30) = (float)*(byte *)(param_1 + 0x2c) * 0.003921569;
  *(float *)(param_1 + 0x34) = (float)*(byte *)(param_1 + 0x2d) * 0.003921569;
  *(float *)(param_1 + 0x38) = (float)*(byte *)(param_1 + 0x2e) * 0.003921569;
  return;
}



undefined4 FUN_10275d70(void)

{
  return 0x3c;
}



void __thiscall FUN_10275d80(int param_1,int param_2,undefined4 *param_3)

{
  *param_3 = DAT_1056cff0;
  param_3[1] = DAT_1056cff4;
  param_3[2] = DAT_1056cff8;
  FUN_1024aed0(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x24),param_3 + 3);
  return;
}



ulonglong FUN_10275dc0(void)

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



void __fastcall FUN_10275e30(int param_1)

{
  *(float *)(param_1 + 0x34) = (float)*(byte *)(param_1 + 0x1f0) * 0.003921569;
  *(float *)(param_1 + 0x38) = (float)*(byte *)(param_1 + 0x1f1) * 0.003921569;
  *(float *)(param_1 + 0x3c) = (float)*(byte *)(param_1 + 0x1f2) * 0.003921569;
  *(float *)(param_1 + 0x8c) = (float)*(byte *)(param_1 + 500) * 0.003921569;
  *(float *)(param_1 + 0x90) = (float)*(byte *)(param_1 + 0x1f5) * 0.003921569;
  *(float *)(param_1 + 0x94) = (float)*(byte *)(param_1 + 0x1f6) * 0.003921569;
  *(float *)(param_1 + 0xe4) = (float)*(byte *)(param_1 + 0x1f8) * 0.003921569;
  *(float *)(param_1 + 0xe8) = (float)*(byte *)(param_1 + 0x1f9) * 0.003921569;
  *(float *)(param_1 + 0xec) = (float)*(byte *)(param_1 + 0x1fa) * 0.003921569;
  *(float *)(param_1 + 0x13c) = (float)*(byte *)(param_1 + 0x1fc) * 0.003921569;
  *(float *)(param_1 + 0x140) = (float)*(byte *)(param_1 + 0x1fd) * 0.003921569;
  *(float *)(param_1 + 0x144) = (float)*(byte *)(param_1 + 0x1fe) * 0.003921569;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0x40a00000;
  *(undefined4 *)(param_1 + 0xb4) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x10c) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x164) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xc0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x118) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x170) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  if (*(char *)(param_1 + 0x200) == '\0') {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = 3;
  }
  if (*(char *)(param_1 + 0x201) == '\0') {
    *(undefined4 *)(param_1 + 0x88) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x88) = 3;
  }
  if (*(char *)(param_1 + 0x202) == '\0') {
    *(undefined4 *)(param_1 + 0xe0) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0xe0) = 3;
  }
  if (*(char *)(param_1 + 0x203) == '\0') {
    *(undefined4 *)(param_1 + 0x138) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x138) = 3;
  }
  if (*(char *)(param_1 + 0x204) == '\0') {
    if (*(int *)(param_1 + 0x1f0) == -0x1000000) goto LAB_1027605a;
    *(undefined1 *)(param_1 + 0x20a) = 1;
  }
  else {
LAB_1027605a:
    *(undefined1 *)(param_1 + 0x20a) = 0;
  }
  if (*(char *)(param_1 + 0x205) == '\0') {
    if (*(int *)(param_1 + 500) == -0x1000000) goto LAB_1027608d;
    *(undefined1 *)(param_1 + 0x20b) = 1;
  }
  else {
LAB_1027608d:
    *(undefined1 *)(param_1 + 0x20b) = 0;
  }
  if (*(char *)(param_1 + 0x206) == '\0') {
    if (*(int *)(param_1 + 0x1f8) == -0x1000000) goto LAB_102760c0;
    *(undefined1 *)(param_1 + 0x20c) = 1;
  }
  else {
LAB_102760c0:
    *(undefined1 *)(param_1 + 0x20c) = 0;
  }
  if (*(char *)(param_1 + 0x207) == '\0') {
    if (*(int *)(param_1 + 0x1fc) != -0x1000000) {
      *(undefined1 *)(param_1 + 0x20d) = 1;
      goto LAB_102760f9;
    }
  }
  *(undefined1 *)(param_1 + 0x20d) = 0;
LAB_102760f9:
  FUN_102c1af0(*(undefined4 *)(param_1 + 0x1d0),*(undefined4 *)(param_1 + 0x1d4));
  FUN_102c1af0(*(undefined4 *)(param_1 + 0x1d8),*(undefined4 *)(param_1 + 0x1dc));
  FUN_102c1af0(*(undefined4 *)(param_1 + 0x1e0),*(undefined4 *)(param_1 + 0x1e4));
  FUN_102c1af0(*(undefined4 *)(param_1 + 0x1e8),*(undefined4 *)(param_1 + 0x1ec));
  return;
}



int __fastcall FUN_10276180(int param_1)

{
  return 1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f);
}



ulonglong FUN_10276190(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = __allshl();
  uVar2 = __allshl();
  return uVar1 | uVar2;
}



void __fastcall FUN_102761d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x28))(param_1 + 0x49);
  *(undefined4 *)(param_1 + 0xcc) = uVar1;
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 < 0x40) {
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    else if (0x3f < iVar2) goto LAB_10276204;
  }
  else {
LAB_10276204:
    iVar2 = 0x3f;
  }
  *(int *)(param_1 + 0x40) = iVar2;
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 < 0x40) {
    if (iVar2 < 0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      return;
    }
    if (iVar2 < 0x40) goto LAB_1027622b;
  }
  iVar2 = 0x3f;
LAB_1027622b:
  *(int *)(param_1 + 0x44) = iVar2;
  return;
}



void __fastcall FUN_10276240(int param_1)

{
  if (*(float *)(param_1 + 0x34) < 0.0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(float *)(param_1 + 0x40) < 0.0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    return;
  }
  return;
}



void FUN_10276270(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  return;
}



undefined4 FUN_10276290(void)

{
  return 0xc105;
}



void __fastcall FUN_102762a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 < 0x40) {
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      return;
    }
    if (iVar1 < 0x40) goto LAB_102762be;
  }
  iVar1 = 0x3f;
LAB_102762be:
  *(int *)(param_1 + 0x2c) = iVar1;
  return;
}



void FUN_102762d0(void)

{
  __allshl();
  return;
}



void FUN_102762e0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = DAT_1056cff0;
  param_2[1] = DAT_1056cff4;
  param_2[2] = DAT_1056cff8;
  param_2[3] = 0;
  return;
}



undefined8 FUN_10276310(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = __allshl();
  lVar2 = __allshl();
  return CONCAT44((uint)((ulonglong)(lVar1 + -1) >> 0x20) & ~(uint)((ulonglong)(lVar2 + -1) >> 0x20)
                  ,(uint)(lVar1 + -1) & ~(uint)(lVar2 + -1));
}



void __fastcall FUN_10276360(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 < 0x40) {
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else if (0x3f < iVar1) goto LAB_10276375;
  }
  else {
LAB_10276375:
    iVar1 = 0x3f;
  }
  *(int *)(param_1 + 0x3c) = iVar1;
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 < 0x40) {
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      return;
    }
    if (iVar1 < 0x40) goto LAB_1027639b;
  }
  iVar1 = 0x3f;
LAB_1027639b:
  *(int *)(param_1 + 0x40) = iVar1;
  return;
}



int __fastcall FUN_102763b0(int param_1)

{
  return 1 << ((byte)*(undefined4 *)(param_1 + 0x34) & 0x1f);
}



ulonglong FUN_102763c0(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = __allshl();
  uVar2 = __allshl();
  return uVar1 | uVar2;
}



void __fastcall FUN_10276400(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x34);
  if ((int)uVar1 < 3) {
    *(uint *)(param_1 + 0x34) = uVar1 & ((int)uVar1 < 0) - 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x34) = 2;
  return;
}



undefined4 FUN_10276430(void)

{
  return 0x200000;
}



undefined4 FUN_10276440(void)

{
  return 0x30;
}



void __thiscall FUN_10276450(int param_1,int param_2,undefined4 param_3)

{
  FUN_1024aed0(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x24),param_3);
  return;
}



void __fastcall FUN_10276470(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x28))(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 < 0x40) {
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    else if (0x3f < iVar2) goto LAB_102764a1;
  }
  else {
LAB_102764a1:
    iVar2 = 0x3f;
  }
  *(int *)(param_1 + 0x30) = iVar2;
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 < 0x40) {
    if (iVar2 < 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      return;
    }
    if (iVar2 < 0x40) goto LAB_102764c8;
  }
  iVar2 = 0x3f;
LAB_102764c8:
  *(int *)(param_1 + 0x2c) = iVar2;
  return;
}



void __thiscall FUN_102764d0(int param_1,undefined4 param_2,float *param_3)

{
  *param_3 = -*(float *)(param_1 + 0x38);
  return;
}



uint __fastcall FUN_102764e0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = __allshl();
  if (*(int *)(param_1 + 0x74) != -1) {
    uVar2 = __allshl();
    uVar1 = uVar1 | uVar2;
  }
  return uVar1;
}



undefined4 * __thiscall FUN_10276520(undefined4 *param_1,byte param_2)

{
  *param_1 = CParticleOperatorInstance::vftable;
  if ((param_2 & 1) != 0) {
    FUN_10249980(param_1);
  }
  return param_1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_10276540(int param_1,int param_2)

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
  
  uStack_14 = 0x10276550;
  local_eb68 = *(uint *)(param_2 + 0x18b4) / 0xc;
  local_eb54 = *(uint *)(param_2 + 0x18bc) / 0xc;
  local_eb6c = *(float **)(param_2 + 0x17b4);
  pfVar25 = *(float **)(param_2 + 0x17bc);
  if (0.0 <= *(float *)(param_1 + 0x38)) {
    fVar27 = (float10)*(float *)(param_1 + 0x38);
  }
  else {
    fVar27 = (float10)0;
  }
  local_eb64 = *(float *)(param_1 + 0x2c);
  local_eb60 = *(undefined4 *)(param_1 + 0x30);
  fVar27 = (float10)log2((float10)1 - fVar27);
  local_eb5c = *(undefined4 *)(param_1 + 0x34);
  iVar26 = *(int *)(*(int *)(param_2 + 0x40) + 0x298);
  local_eb84 = 0;
  fVar28 = (float10)1.4426950408889634 *
           (float10)0.6931471805599453 * fVar27 * (float10)*(float *)(param_2 + 0x2c) *
           (float10)29.999998;
  fVar27 = ROUND(fVar28);
  fVar28 = (float10)f2xm1(fVar28 - fVar27);
  fVar27 = (float10)fscale((float10)1 + fVar28,fVar27);
  local_eb7c = (float)fVar27;
  local_eb50 = (*(float *)(param_2 + 0x2c) / *(float *)(param_2 + 0x30)) * local_eb7c;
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
        iVar2 = *(int *)(*(int *)(*(int *)(param_2 + 0x40) + 0x28c) + iVar24 * 4);
        cVar20 = FUN_10249e00(iVar2,&local_eb7c);
        if (cVar20 != '\0') {
          fVar27 = (float10)Plat_FloatTime();
          fStack_eb78 = (float)fVar27;
          (**(code **)(**(int **)(*(int *)(*(int *)(param_2 + 0x40) + 0x28c) + iVar24 * 4) + 0x48))
                    (&local_ea70,param_2,local_eb70,local_eb7c,
                     *(int *)(*(int *)(*(int *)(param_2 + 0x40) + 0x318) + iVar24 * 4) +
                     *(int *)(param_2 + 0x1758));
          fVar27 = (float10)Plat_FloatTime();
          fVar27 = fVar27 - (float10)fStack_eb78;
          iVar2 = *(int *)(iVar2 + 0x18);
          *(float *)(iVar2 + 0xc) = (float)(fVar27 + (float10)*(float *)(iVar2 + 0xc));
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
  fVar29 = *(float *)(param_2 + 0x2c) * *(float *)(param_2 + 0x2c);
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
  uVar3 = *(undefined4 *)(param_2 + 0x17b4);
  *(undefined4 *)(param_2 + 0x17b4) = *(undefined4 *)(param_2 + 0x17bc);
  *(undefined4 *)(param_2 + 0x17bc) = uVar3;
  _Size = *(size_t *)(*(int *)(param_2 + 0x40) + 0x2ac);
  if ((_Size != 0) && (*(int *)(param_2 + 0x20) != 0)) {
    iVar26 = 0;
    if (0 < (int)_Size) {
      _memset(acStack_eb40,0,_Size);
      do {
        cVar20 = (**(code **)(**(int **)(*(int *)(*(int *)(param_2 + 0x40) + 0x2a0) + iVar26 * 4) +
                             0x54))();
        acStack_ead8[iVar26] = cVar20;
        (**(code **)(**(int **)(*(int *)(*(int *)(param_2 + 0x40) + 0x2a0) + iVar26 * 4) + 0x4c))
                  (param_2,*(int *)(*(int *)(*(int *)(param_2 + 0x40) + 0x32c) + iVar26 * 4) +
                           *(int *)(param_2 + 0x1758));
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
              piVar4 = *(int **)(local_eb84 * 4 + *(int *)(*(int *)(param_2 + 0x40) + 0x2a0));
              acStack_eb40[local_eb84] = '\x01';
              if ((acStack_ead8[local_eb84] == '\0') &&
                 (cVar20 = FUN_10249e00(piVar4,0), cVar20 != '\0')) {
                fVar27 = (float10)Plat_FloatTime();
                cVar20 = (**(code **)(*piVar4 + 0x50))
                                   (0,*(undefined4 *)(param_2 + 0x20),param_2,
                                    *(int *)(param_2 + 0x1758) +
                                    *(int *)(*(int *)(*(int *)(param_2 + 0x40) + 0x32c) +
                                            local_eb84 * 4),*(undefined4 *)(param_2 + 0x28));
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
        piVar4 = *(int **)(*(int *)(*(int *)(param_2 + 0x40) + 0x2a0) + iVar26 * 4);
        if ((acStack_ead8[iVar26] != '\0') && (cVar20 = FUN_10249e00(piVar4,0), cVar20 != '\0')) {
          fVar27 = (float10)Plat_FloatTime();
          (**(code **)(*piVar4 + 0x50))
                    (0,*(undefined4 *)(param_2 + 0x20),param_2,
                     *(int *)(*(int *)(*(int *)(param_2 + 0x40) + 0x32c) + iVar26 * 4) +
                     *(int *)(param_2 + 0x1758),*(undefined4 *)(param_2 + 0x28));
          fVar28 = (float10)Plat_FloatTime();
          fVar28 = fVar28 - (float10)(float)fVar27;
          iVar24 = piVar4[6];
          *(float *)(iVar24 + 0xc) = (float)(fVar28 + (float10)*(float *)(iVar24 + 0xc));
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



undefined4 * __thiscall FUN_10276a70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_BasicMovement::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276ab0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_FadeAndKill::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276af0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_FadeIn::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276b30(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x60);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_FadeOut::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276b70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x5c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_OscillateScalar::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276bb0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x7c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_OscillateVector::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276bf0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_RemapScalar::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276c30(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x50);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_Noise::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276c70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x60);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_VectorNoise::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276cb0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_Decay::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276cf0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_VelocityDecay::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276d30(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_Cull::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276d70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_Spin::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276db0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_SpinUpdate::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276df0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_SpinYaw::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276e30(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x60);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_InterpolateRadius::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276e70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x48);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = C_OP_ColorInterpolate::vftable;
    puVar1[0xb] = 0;
    puVar2 = puVar1;
  }
  puVar2[6] = param_1;
  FUN_102cef90(param_2,puVar2 + 7);
  return puVar2;
}



undefined4 * __thiscall FUN_10276eb0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x5c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_PositionLock::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276ef0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x210);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = C_OP_ControlpointLight::vftable;
    puVar1[0x7c] = 0;
    puVar1[0x7d] = 0;
    puVar1[0x7e] = 0;
    puVar1[0x7f] = 0;
    puVar2 = puVar1;
  }
  puVar2[6] = param_1;
  FUN_102cef90(param_2,puVar2 + 7);
  return puVar2;
}



undefined4 * __thiscall FUN_10276f50(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_SetChildControlPoints::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276f90(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x84);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_SetControlPointPositions::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10276fd0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_DampenToCP::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10277010(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0xdc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_DistanceBetweenCPs::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10277050(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0xdc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_DistanceToCP::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10277090(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_SetControlPointToPlayer::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102770d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_PerParticleEmitter::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10277110(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_LockToBone::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10277150(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_PlaneCull::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10277190(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_ModelCull::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102771d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_SetControlPointToCenter::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10277210(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_VelocityMatchingForce::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10277250(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_OrientTo2dDirection::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10277290(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_MaxVelocity::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102772d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x50);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_MaintainSequentialPath::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10277310(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_RemapDotProductToScalar::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10277350(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x54);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_RemapCPtoScalar::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10277390(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_NormalLock::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_102773d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0xcc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_SetControlPointToImpactPoint::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_10277410(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x78);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_RemapCPtoVector::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



void __thiscall
FUN_10277830(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  
  param_1[0x12] = param_2;
  *param_1 = *(uint *)(param_2 + 0x18b4) >> 2;
  param_1[1] = *(uint *)(param_2 + 0x17b4);
  param_1[2] = *(uint *)(param_2 + 0x18c4) >> 2;
  param_1[3] = *(uint *)(param_2 + 0x17c4);
  param_1[4] = *(uint *)(param_2 + 0x18e4) >> 2;
  param_1[5] = *(uint *)(param_2 + 0x17e4);
  param_1[6] = *(uint *)(param_2 + 0x18cc) >> 2;
  param_1[7] = *(uint *)(param_2 + 0x17cc);
  param_1[8] = *(uint *)(param_2 + 0x18d4) >> 2;
  param_1[9] = *(uint *)(param_2 + 0x17d4);
  param_1[10] = *(uint *)(param_2 + 0x18d8) >> 2;
  param_1[0xb] = *(uint *)(param_2 + 0x17d8);
  param_1[0xc] = *(uint *)(param_2 + 0x18e8) >> 2;
  uVar1 = *(uint *)(param_2 + 0x17e8);
  param_1[0xe] = param_4;
  param_1[0xd] = uVar1;
  param_1[0xf] = param_5;
  param_1[0x10] = param_6;
  param_1[0x11] = param_3;
  return;
}



int FUN_10277e20(int param_1,float param_2,float param_3,float param_4,int param_5)

{
  uint local_8;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x184 + param_5 * 4) == 1) {
    return *(int *)(param_1 + 4 + param_5 * 4);
  }
  local_8 = (uint)(longlong)ROUND((param_3 - param_2) * param_4);
  if (*(char *)(param_1 + 0x104 + param_5) == '\0') {
    local_8 = local_8 & 0x3ff;
  }
  else if (0x3fe < local_8) {
    return *(int *)(param_1 + 4 + param_5 * 4) + 0x10fbc;
  }
  return *(int *)(param_1 + 4 + param_5 * 4) + local_8 * 0x44;
}



void FUN_10277ec0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int *param_6,
                 int *param_7)

{
  int iVar1;
  
  iVar1 = (int)(param_4 + (param_4 >> 0x1f & 3U)) >> 2;
  if (param_5 / 6 < iVar1) {
    iVar1 = param_5 / 6;
  }
  param_3 = *(int *)(param_1 + 0x28) - param_3;
  if (iVar1 < param_3) {
    param_3 = iVar1;
  }
  *param_6 = param_3 * 4;
  *param_7 = param_3 * 6;
  return;
}



void FUN_10277f20(int param_1,int *param_2,uint param_3,float *param_4,int param_5)

{
  int iVar1;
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
  float fVar14;
  float fVar15;
  char cVar16;
  int iVar17;
  float *pfVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  float10 fVar24;
  float10 fVar25;
  undefined1 local_28;
  undefined1 local_24;
  undefined1 local_20;
  
  cVar16 = *(char *)(param_5 + 0xc);
  iVar21 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
  param_3 = param_3 & 3;
  if (cVar16 != '\0') {
    iVar17 = param_2[7];
    iVar1 = param_3 + param_2[6] * iVar21 * 4;
    fVar2 = *(float *)(iVar17 + 0x10 + iVar1 * 4);
    fVar3 = *(float *)(iVar17 + (param_3 + 8 + param_2[6] * iVar21 * 4) * 4);
    fVar4 = *(float *)(iVar17 + iVar1 * 4);
    iVar17 = param_2[1];
    fVar5 = *(float *)(param_5 + 8);
    fVar24 = -(float10)*(float *)(param_2[3] + (param_3 + param_2[2] * iVar21 * 4) * 4);
    fVar25 = (float10)fcos(fVar24);
    iVar1 = param_3 + *param_2 * iVar21 * 4;
    fVar6 = (float)fVar25;
    fVar24 = (float10)fsin(fVar24);
    fVar7 = (float)fVar24;
    fVar8 = *(float *)(iVar17 + iVar1 * 4);
    fVar9 = *(float *)(iVar17 + 0x10 + iVar1 * 4);
    fVar10 = *(float *)(iVar17 + (param_3 + 8 + *param_2 * iVar21 * 4) * 4);
    fVar24 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                ((fVar8 - *param_4) * (fVar8 - *param_4) +
                                 (fVar10 - param_4[2]) * (fVar10 - param_4[2]) +
                                 (fVar9 - param_4[1]) * (fVar9 - param_4[1]));
    if ((float10)fVar5 * (float10)0.5 <= fVar24) {
      fVar11 = param_4[2];
      fVar12 = param_4[1];
      fVar13 = *param_4;
      fVar14 = param_4[1];
      fVar15 = *param_4;
      (*(code *)PTR_FUN_104d4da8)();
      puVar23 = (undefined4 *)&DAT_104d2e70;
      if (param_2[0x10] != 0) {
        uVar20 = FUN_10323720();
        puVar23 = (undefined4 *)
                  FUN_10277e20(param_2[0x10],
                               *(undefined4 *)(param_2[9] + (param_3 + param_2[8] * iVar21 * 4) * 4)
                               ,*(undefined4 *)(param_2[0x12] + 0x24),param_2[0xe],uVar20);
      }
      pfVar18 = *(float **)(param_1 + 0x1ac);
      fVar12 = (fVar11 * 0.0 - fVar12) * fVar5;
      local_24 = SUB41(fVar2 * 255.0 + 8388608.0,0);
      local_20 = SUB41(fVar3 * 255.0 + 8388608.0,0);
      fVar3 = (fVar13 - fVar11 * 0.0) * fVar5;
      fVar2 = (fVar14 * 0.0 - fVar15 * 0.0) * fVar5;
      local_28 = SUB41(fVar4 * 255.0 + 8388608.0,0);
      fVar11 = -fVar6 - fVar7;
      uVar22 = CONCAT31(CONCAT21(CONCAT11(cVar16,local_28),local_24),local_20);
      *pfVar18 = fVar12 * fVar11 + fVar8;
      pfVar18[1] = fVar3 * fVar11 + fVar9;
      fVar4 = fVar7 - fVar6;
      pfVar18[2] = fVar2 * fVar11 + fVar10 + fVar4 * fVar5;
      **(undefined4 **)(param_1 + 0x1d4) = uVar22;
      uVar20 = puVar23[3];
      puVar19 = *(undefined4 **)(param_1 + 0x1b4);
      *puVar19 = *puVar23;
      puVar19[1] = uVar20;
      FUN_1001e0e0();
      pfVar18 = *(float **)(param_1 + 0x1ac);
      *pfVar18 = fVar12 * fVar4 + fVar8;
      pfVar18[1] = fVar3 * fVar4 + fVar9;
      fVar13 = fVar7 + fVar6;
      puVar19 = *(undefined4 **)(param_1 + 0x1d4);
      pfVar18[2] = fVar13 * fVar5 + fVar2 * fVar4 + fVar10;
      *puVar19 = uVar22;
      uVar20 = puVar23[1];
      puVar19 = *(undefined4 **)(param_1 + 0x1b4);
      *puVar19 = *puVar23;
      puVar19[1] = uVar20;
      FUN_1001e0e0();
      pfVar18 = *(float **)(param_1 + 0x1ac);
      puVar19 = *(undefined4 **)(param_1 + 0x1d4);
      *pfVar18 = fVar12 * fVar13 + fVar8;
      pfVar18[1] = fVar3 * fVar13 + fVar9;
      fVar6 = fVar6 - fVar7;
      pfVar18[2] = fVar6 * fVar5 + fVar2 * fVar13 + fVar10;
      *puVar19 = uVar22;
      uVar20 = puVar23[1];
      puVar19 = *(undefined4 **)(param_1 + 0x1b4);
      *puVar19 = puVar23[2];
      puVar19[1] = uVar20;
      FUN_1001e0e0();
      pfVar18 = *(float **)(param_1 + 0x1ac);
      *pfVar18 = fVar12 * fVar6 + fVar8;
      pfVar18[1] = fVar3 * fVar6 + fVar9;
      pfVar18[2] = fVar11 * fVar5 + fVar2 * fVar6 + fVar10;
      **(undefined4 **)(param_1 + 0x1d4) = uVar22;
      uVar20 = puVar23[3];
      puVar19 = *(undefined4 **)(param_1 + 0x1b4);
      *puVar19 = puVar23[2];
      puVar19[1] = uVar20;
      FUN_1001e0e0();
      *(short *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xe0) * 2) =
           *(short *)(param_1 + 0xdc) + (short)param_2[0x11];
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uint)*(byte *)(param_1 + 0xcc);
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xe0);
      *(short *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xe0) * 2) =
           *(short *)(param_1 + 0xdc) + (short)param_2[0x11] + 1;
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uint)*(byte *)(param_1 + 0xcc);
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xe0);
      *(short *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xe0) * 2) =
           *(short *)(param_1 + 0xdc) + (short)param_2[0x11] + 2;
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uint)*(byte *)(param_1 + 0xcc);
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xe0);
      *(short *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xe0) * 2) =
           *(short *)(param_1 + 0xdc) + (short)param_2[0x11];
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uint)*(byte *)(param_1 + 0xcc);
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xe0);
      *(short *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xe0) * 2) =
           *(short *)(param_1 + 0xdc) + (short)param_2[0x11] + 2;
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uint)*(byte *)(param_1 + 0xcc);
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xe0);
      *(short *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xe0) * 2) =
           *(short *)(param_1 + 0xdc) + (short)param_2[0x11] + 3;
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uint)*(byte *)(param_1 + 0xcc);
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xe0);
      param_2[0x11] = param_2[0x11] + 4;
    }
  }
  return;
}



void __thiscall
FUN_10278400(int param_1,int param_2,int *param_3,uint param_4,float *param_5,int param_6)

{
  int iVar1;
  int iVar2;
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
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  float10 fVar21;
  float10 fVar22;
  undefined1 local_30;
  undefined1 local_2c;
  undefined1 local_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  cVar13 = *(char *)(param_6 + 0xc);
  iVar18 = (int)(param_4 + ((int)param_4 >> 0x1f & 3U)) >> 2;
  param_4 = param_4 & 3;
  if (cVar13 != '\0') {
    iVar14 = param_3[7];
    iVar1 = param_4 + param_3[6] * iVar18 * 4;
    fVar3 = *(float *)(iVar14 + 0x10 + iVar1 * 4);
    fVar4 = *(float *)(iVar14 + (param_4 + 8 + param_3[6] * iVar18 * 4) * 4);
    fVar5 = *(float *)(iVar14 + iVar1 * 4);
    iVar14 = param_3[1];
    fVar6 = *(float *)(param_6 + 8);
    fVar21 = -(float10)*(float *)(param_3[3] + (param_4 + param_3[2] * iVar18 * 4) * 4);
    fVar22 = (float10)fcos(fVar21);
    iVar1 = param_4 + *param_3 * iVar18 * 4;
    fVar7 = (float)fVar22;
    fVar21 = (float10)fsin(fVar21);
    fVar8 = (float)fVar21;
    fVar9 = *(float *)(iVar14 + iVar1 * 4);
    fVar10 = *(float *)(iVar14 + 0x10 + iVar1 * 4);
    fVar11 = *(float *)(iVar14 + (param_4 + 8 + *param_3 * iVar18 * 4) * 4);
    fVar21 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                ((fVar9 - *param_5) * (fVar9 - *param_5) +
                                 (fVar11 - param_5[2]) * (fVar11 - param_5[2]) +
                                 (fVar10 - param_5[1]) * (fVar10 - param_5[1]));
    if ((float10)0.5 * (float10)fVar6 <= fVar21) {
      iVar1 = *(int *)(param_1 + 0x6c);
      if (iVar1 < 0) {
        fStack_18 = 1.0;
        fVar12 = 0.0;
        fStack_14 = 0.0;
        fStack_10 = 0.0;
        fStack_24 = 0.0;
        fStack_20 = -1.0;
      }
      else {
        iVar14 = param_3[0x12];
        fStack_18 = *(float *)(iVar14 + 0x70 + iVar1 * 0x44);
        iVar2 = iVar14 + 0x70 + iVar1 * 0x44;
        fStack_14 = *(float *)(iVar2 + 4);
        fStack_10 = *(float *)(iVar2 + 8);
        fStack_24 = *(float *)(iVar14 + (iVar1 + 2) * 0x44);
        iVar14 = iVar14 + (iVar1 + 2) * 0x44;
        fStack_20 = *(float *)(iVar14 + 4);
        fVar12 = *(float *)(iVar14 + 8);
      }
      puVar20 = (undefined4 *)&DAT_104d2e70;
      if (param_3[0x10] != 0) {
        uVar17 = FUN_10323720();
        puVar20 = (undefined4 *)
                  FUN_10277e20(param_3[0x10],
                               *(undefined4 *)(param_3[9] + (param_4 + param_3[8] * iVar18 * 4) * 4)
                               ,*(undefined4 *)(param_3[0x12] + 0x24),param_3[0xe],uVar17);
      }
      fStack_18 = fStack_18 * fVar6;
      pfVar15 = *(float **)(param_2 + 0x1ac);
      local_28 = SUB41(fVar4 * 255.0 + 8388608.0,0);
      puVar16 = *(undefined4 **)(param_2 + 0x1d4);
      fStack_14 = fStack_14 * fVar6;
      fStack_10 = fStack_10 * fVar6;
      local_30 = SUB41(fVar5 * 255.0 + 8388608.0,0);
      fStack_24 = fStack_24 * fVar6;
      fStack_20 = fStack_20 * fVar6;
      fVar12 = fVar12 * fVar6;
      fVar4 = fVar7 - fVar8;
      fVar5 = -fVar7 - fVar8;
      *pfVar15 = fStack_24 * fVar5 + fStack_18 * fVar4 + fVar9;
      pfVar15[1] = fStack_20 * fVar5 + fStack_14 * fVar4 + fVar10;
      pfVar15[2] = fVar12 * fVar5 + fStack_10 * fVar4 + fVar11;
      local_2c = SUB41(fVar3 * 255.0 + 8388608.0,0);
      uVar19 = CONCAT31(CONCAT21(CONCAT11(cVar13,local_30),local_2c),local_28);
      *puVar16 = uVar19;
      puVar16 = *(undefined4 **)(param_2 + 0x1b4);
      uVar17 = puVar20[3];
      *puVar16 = puVar20[2];
      puVar16[1] = uVar17;
      FUN_1001e0e0();
      fVar3 = fVar8 + fVar7;
      pfVar15 = *(float **)(param_2 + 0x1ac);
      *pfVar15 = fStack_24 * fVar4 + fStack_18 * fVar3 + fVar9;
      pfVar15[1] = fStack_20 * fVar4 + fStack_14 * fVar3 + fVar10;
      pfVar15[2] = fStack_10 * fVar3 + fVar11 + fVar12 * fVar4;
      **(undefined4 **)(param_2 + 0x1d4) = uVar19;
      uVar17 = puVar20[1];
      puVar16 = *(undefined4 **)(param_2 + 0x1b4);
      *puVar16 = puVar20[2];
      puVar16[1] = uVar17;
      FUN_1001e0e0();
      pfVar15 = *(float **)(param_2 + 0x1ac);
      fVar8 = fVar8 - fVar7;
      puVar16 = *(undefined4 **)(param_2 + 0x1d4);
      *pfVar15 = fStack_24 * fVar3 + fStack_18 * fVar8 + fVar9;
      pfVar15[1] = fStack_20 * fVar3 + fStack_14 * fVar8 + fVar10;
      pfVar15[2] = fStack_10 * fVar8 + fVar11 + fVar12 * fVar3;
      *puVar16 = uVar19;
      uVar17 = puVar20[1];
      puVar16 = *(undefined4 **)(param_2 + 0x1b4);
      *puVar16 = *puVar20;
      puVar16[1] = uVar17;
      FUN_1001e0e0();
      pfVar15 = *(float **)(param_2 + 0x1ac);
      puVar16 = *(undefined4 **)(param_2 + 0x1d4);
      *pfVar15 = fStack_24 * fVar8 + fStack_18 * fVar5 + fVar9;
      pfVar15[1] = fStack_20 * fVar8 + fStack_14 * fVar5 + fVar10;
      pfVar15[2] = fStack_10 * fVar5 + fVar11 + fVar12 * fVar8;
      *puVar16 = uVar19;
      uVar17 = puVar20[3];
      puVar16 = *(undefined4 **)(param_2 + 0x1b4);
      *puVar16 = *puVar20;
      puVar16[1] = uVar17;
      FUN_1001e0e0();
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)param_3[0x11];
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)param_3[0x11] + 1;
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)param_3[0x11] + 2;
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)param_3[0x11];
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)param_3[0x11] + 2;
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)param_3[0x11] + 3;
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0xe0);
      param_3[0x11] = param_3[0x11] + 4;
      return;
    }
  }
  return;
}



void FUN_10278980(int param_1,int *param_2,uint param_3,int param_4)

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
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined1 local_c;
  undefined1 local_8;
  undefined1 local_4;
  
  uVar19 = param_3 & 3;
  iVar14 = param_2[7];
  iVar21 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
  iVar1 = uVar19 + param_2[6] * iVar21 * 4;
  fVar2 = *(float *)(iVar14 + 0x10 + iVar1 * 4);
  fVar3 = *(float *)(iVar14 + (uVar19 + 8 + param_2[6] * iVar21 * 4) * 4);
  fVar4 = *(float *)(iVar14 + iVar1 * 4);
  uVar13 = *(undefined1 *)(param_4 + 0xc);
  uVar5 = *(undefined4 *)(param_4 + 8);
  uVar6 = *(undefined4 *)(param_2[3] + (uVar19 + param_2[2] * iVar21 * 4) * 4);
  uVar7 = *(undefined4 *)(param_2[5] + (uVar19 + param_2[4] * iVar21 * 4) * 4);
  iVar14 = param_2[1];
  iVar1 = uVar19 + *param_2 * iVar21 * 4;
  uVar8 = *(undefined4 *)(iVar14 + iVar1 * 4);
  uVar9 = *(undefined4 *)(iVar14 + 0x10 + iVar1 * 4);
  puVar22 = (undefined4 *)&DAT_104d2e70;
  puVar20 = (undefined4 *)&DAT_104d2e70;
  uVar10 = *(undefined4 *)(iVar14 + (uVar19 + 8 + *param_2 * iVar21 * 4) * 4);
  if (param_2[0x10] != 0) {
    iVar1 = param_2[0x12];
    puVar20 = (undefined4 *)(param_2[9] + (uVar19 + param_2[8] * iVar21 * 4) * 4);
    uVar17 = FUN_10323720();
    iVar14 = param_2[0x10];
    puVar22 = (undefined4 *)
              FUN_10277e20(iVar14,*puVar20,*(undefined4 *)(iVar1 + 0x24),param_2[0xe],uVar17);
    uVar17 = FUN_10323720();
    puVar20 = (undefined4 *)
              FUN_10277e20(iVar14,*puVar20,*(undefined4 *)(param_2[0x12] + 0x24),param_2[0xf],uVar17
                          );
  }
  puVar15 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar15 = uVar8;
  local_8 = SUB41(fVar2 * 255.0 + 8388608.0,0);
  puVar15[1] = uVar9;
  local_4 = SUB41(fVar3 * 255.0 + 8388608.0,0);
  puVar15[2] = uVar10;
  local_c = SUB41(fVar4 * 255.0 + 8388608.0,0);
  uVar18 = CONCAT31(CONCAT21(CONCAT11(uVar13,local_c),local_8),local_4);
  **(undefined4 **)(param_1 + 0x1d4) = uVar18;
  uVar17 = puVar22[1];
  uVar11 = puVar22[2];
  uVar12 = puVar22[3];
  puVar15 = *(undefined4 **)(param_1 + 0x1b4);
  *puVar15 = *puVar22;
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1b8);
  uVar17 = puVar22[5];
  uVar11 = puVar22[6];
  uVar12 = puVar22[7];
  *puVar15 = puVar22[4];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1bc);
  *puVar15 = puVar22[0x10];
  puVar15[1] = uVar6;
  puVar15[2] = uVar5;
  puVar15[3] = uVar7;
  puVar15 = *(undefined4 **)(param_1 + 0x1c0);
  *puVar15 = 0;
  puVar15[1] = 0;
  uVar17 = puVar22[9];
  puVar15 = *(undefined4 **)(param_1 + 0x1c4);
  uVar11 = puVar22[10];
  uVar12 = puVar22[0xb];
  *puVar15 = puVar22[8];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1c8);
  uVar17 = puVar20[1];
  uVar11 = puVar20[2];
  uVar12 = puVar20[3];
  *puVar15 = *puVar20;
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1cc);
  uVar17 = puVar20[5];
  uVar11 = puVar20[6];
  uVar12 = puVar20[7];
  *puVar15 = puVar20[4];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1d0);
  *puVar15 = puVar20[0x10];
  puVar15[1] = 0;
  puVar15[2] = 0;
  puVar15[3] = 0;
  FUN_1001e0e0();
  puVar15 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar15 = uVar8;
  puVar16 = *(undefined4 **)(param_1 + 0x1d4);
  puVar15[1] = uVar9;
  puVar15[2] = uVar10;
  *puVar16 = uVar18;
  uVar17 = puVar22[1];
  uVar11 = puVar22[2];
  puVar15 = *(undefined4 **)(param_1 + 0x1b4);
  uVar12 = puVar22[3];
  *puVar15 = *puVar22;
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1b8);
  uVar17 = puVar22[5];
  uVar11 = puVar22[6];
  uVar12 = puVar22[7];
  *puVar15 = puVar22[4];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1bc);
  *puVar15 = puVar22[0x10];
  puVar15[1] = uVar6;
  puVar15[2] = uVar5;
  puVar15[3] = uVar7;
  puVar15 = *(undefined4 **)(param_1 + 0x1c0);
  *puVar15 = 0x3f800000;
  puVar15[1] = 0;
  uVar17 = puVar22[9];
  uVar11 = puVar22[10];
  puVar15 = *(undefined4 **)(param_1 + 0x1c4);
  uVar12 = puVar22[0xb];
  *puVar15 = puVar22[8];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1c8);
  uVar17 = puVar20[1];
  uVar11 = puVar20[2];
  uVar12 = puVar20[3];
  *puVar15 = *puVar20;
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1cc);
  uVar17 = puVar20[5];
  uVar11 = puVar20[6];
  uVar12 = puVar20[7];
  *puVar15 = puVar20[4];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1d0);
  *puVar15 = puVar20[0x10];
  puVar15[1] = 0;
  puVar15[2] = 0;
  puVar15[3] = 0;
  FUN_1001e0e0();
  puVar15 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar15 = uVar8;
  puVar16 = *(undefined4 **)(param_1 + 0x1d4);
  puVar15[1] = uVar9;
  puVar15[2] = uVar10;
  *puVar16 = uVar18;
  uVar17 = puVar22[1];
  puVar15 = *(undefined4 **)(param_1 + 0x1b4);
  uVar11 = puVar22[2];
  uVar12 = puVar22[3];
  *puVar15 = *puVar22;
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1b8);
  uVar17 = puVar22[5];
  uVar11 = puVar22[6];
  uVar12 = puVar22[7];
  *puVar15 = puVar22[4];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1bc);
  *puVar15 = puVar22[0x10];
  puVar15[1] = uVar6;
  puVar15[2] = uVar5;
  puVar15[3] = uVar7;
  puVar15 = *(undefined4 **)(param_1 + 0x1c0);
  *puVar15 = 0x3f800000;
  puVar15[1] = 0x3f800000;
  uVar17 = puVar22[9];
  puVar15 = *(undefined4 **)(param_1 + 0x1c4);
  uVar11 = puVar22[10];
  uVar12 = puVar22[0xb];
  *puVar15 = puVar22[8];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1c8);
  uVar17 = puVar20[1];
  uVar11 = puVar20[2];
  uVar12 = puVar20[3];
  *puVar15 = *puVar20;
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1cc);
  uVar17 = puVar20[5];
  uVar11 = puVar20[6];
  uVar12 = puVar20[7];
  *puVar15 = puVar20[4];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_1 + 0x1d0);
  *puVar15 = puVar20[0x10];
  puVar15[1] = 0;
  puVar15[2] = 0;
  puVar15[3] = 0;
  FUN_1001e0e0();
  puVar15 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar15 = uVar8;
  puVar15[1] = uVar9;
  puVar15[2] = uVar10;
  **(undefined4 **)(param_1 + 0x1d4) = uVar18;
  uVar8 = puVar22[1];
  uVar9 = puVar22[2];
  puVar15 = *(undefined4 **)(param_1 + 0x1b4);
  uVar10 = puVar22[3];
  *puVar15 = *puVar22;
  puVar15[1] = uVar8;
  puVar15[2] = uVar9;
  puVar15[3] = uVar10;
  uVar8 = puVar22[5];
  uVar9 = puVar22[6];
  puVar15 = *(undefined4 **)(param_1 + 0x1b8);
  uVar10 = puVar22[7];
  *puVar15 = puVar22[4];
  puVar15[1] = uVar8;
  puVar15[2] = uVar9;
  puVar15[3] = uVar10;
  puVar15 = *(undefined4 **)(param_1 + 0x1bc);
  *puVar15 = puVar22[0x10];
  puVar15[1] = uVar6;
  puVar15[2] = uVar5;
  puVar15[3] = uVar7;
  puVar15 = *(undefined4 **)(param_1 + 0x1c0);
  *puVar15 = 0;
  puVar15[1] = 0x3f800000;
  uVar5 = puVar22[9];
  uVar6 = puVar22[10];
  puVar15 = *(undefined4 **)(param_1 + 0x1c4);
  uVar7 = puVar22[0xb];
  *puVar15 = puVar22[8];
  puVar15[1] = uVar5;
  puVar15[2] = uVar6;
  puVar15[3] = uVar7;
  puVar22 = *(undefined4 **)(param_1 + 0x1c8);
  uVar5 = puVar20[1];
  uVar6 = puVar20[2];
  uVar7 = puVar20[3];
  *puVar22 = *puVar20;
  puVar22[1] = uVar5;
  puVar22[2] = uVar6;
  puVar22[3] = uVar7;
  puVar22 = *(undefined4 **)(param_1 + 0x1cc);
  uVar5 = puVar20[5];
  uVar6 = puVar20[6];
  uVar7 = puVar20[7];
  *puVar22 = puVar20[4];
  puVar22[1] = uVar5;
  puVar22[2] = uVar6;
  puVar22[3] = uVar7;
  puVar22 = *(undefined4 **)(param_1 + 0x1d0);
  *puVar22 = puVar20[0x10];
  puVar22[1] = 0;
  puVar22[2] = 0;
  puVar22[3] = 0;
  FUN_1001e0e0();
  *(short *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xe0) * 2) =
       *(short *)(param_1 + 0xdc) + (short)param_2[0x11];
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uint)*(byte *)(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xe0);
  *(short *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xe0) * 2) =
       *(short *)(param_1 + 0xdc) + (short)param_2[0x11] + 1;
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uint)*(byte *)(param_1 + 0xcc);
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xe0);
  *(short *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xe0) * 2) =
       *(short *)(param_1 + 0xdc) + (short)param_2[0x11] + 2;
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uint)*(byte *)(param_1 + 0xcc);
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xe0);
  *(short *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xe0) * 2) =
       *(short *)(param_1 + 0xdc) + (short)param_2[0x11];
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uint)*(byte *)(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xe0);
  *(short *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xe0) * 2) =
       *(short *)(param_1 + 0xdc) + (short)param_2[0x11] + 2;
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uint)*(byte *)(param_1 + 0xcc);
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xe0);
  *(short *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xe0) * 2) =
       *(short *)(param_1 + 0xdc) + (short)param_2[0x11] + 3;
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uint)*(byte *)(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xe0);
  param_2[0x11] = param_2[0x11] + 4;
  return;
}



void __thiscall
FUN_10279140(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  FUN_10277830(param_2,param_3,param_4,0,param_5);
  *(int *)(param_1 + 0x48) = param_2;
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_2 + 0x18bc) >> 2;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x17bc);
  *(uint *)(param_1 + 0x54) = *(uint *)(param_2 + 0x18dc) >> 2;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x17dc);
  *(uint *)(param_1 + 0x60) = *(uint *)(param_2 + 0x18d4) >> 2;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x17d4);
  return;
}



void __thiscall
FUN_10279680(int param_1,int param_2,int *param_3,uint param_4,undefined4 param_5,float param_6,
            float param_7)

{
  int iVar1;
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
  char cVar13;
  int iVar14;
  float *pfVar15;
  undefined4 *puVar16;
  float fVar17;
  int *piVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  int iVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float10 fVar28;
  float10 fVar29;
  undefined1 local_44;
  undefined1 local_40;
  
  piVar18 = param_3;
  cVar13 = *(char *)((int)param_7 + 0xc);
  iVar21 = (int)(param_4 + ((int)param_4 >> 0x1f & 3U)) >> 2;
  param_4 = param_4 & 3;
  if (cVar13 != '\0') {
    iVar14 = param_3[7];
    iVar1 = param_4 + param_3[6] * iVar21 * 4;
    fVar2 = *(float *)(iVar14 + 0x10 + iVar1 * 4);
    fVar3 = *(float *)(iVar14 + (param_4 + 8 + param_3[6] * iVar21 * 4) * 4);
    fVar4 = *(float *)(iVar14 + iVar1 * 4);
    param_7 = *(float *)((int)param_7 + 8);
    puVar20 = (undefined4 *)&DAT_104d2e70;
    if (param_3[0x10] != 0) {
      uVar19 = FUN_10323720();
      puVar20 = (undefined4 *)
                FUN_10277e20(param_3[0x10],
                             *(undefined4 *)
                              (param_3[9] + (param_4 + param_3[0x18] * iVar21 * 4) * 4),
                             *(undefined4 *)(param_3[0x12] + 0x24),param_3[0xe],uVar19);
    }
    fVar17 = *(float *)(param_3[0x12] + 0x24) -
             *(float *)(param_3[9] + (param_4 + param_3[0x18] * iVar21 * 4) * 4);
    if (fVar17 < *(float *)(param_1 + 0x60)) {
      fVar17 = fVar17 / *(float *)(param_1 + 0x60);
    }
    else {
      fVar17 = 1.0;
    }
    iVar14 = param_3[1];
    iVar1 = param_4 + *param_3 * iVar21 * 4;
    fVar5 = *(float *)(iVar14 + iVar1 * 4);
    fVar6 = *(float *)(iVar14 + 0x10 + iVar1 * 4);
    fVar7 = *(float *)(iVar14 + (param_4 + 8 + *param_3 * iVar21 * 4) * 4);
    iVar14 = param_3[0x14];
    iVar1 = param_4 + param_3[0x13] * iVar21 * 4;
    fVar8 = *(float *)(iVar14 + iVar1 * 4);
    fVar9 = *(float *)(iVar14 + 0x10 + iVar1 * 4);
    fVar10 = *(float *)(iVar14 + (param_4 + 8 + param_3[0x13] * iVar21 * 4) * 4);
    fVar22 = (float10)(*(code *)PTR_FUN_104d4da8)();
    fVar22 = (float10)fVar17 *
             (float10)*(float *)(param_3[0x16] + (param_4 + param_3[0x15] * iVar21 * 4) * 4) *
             fVar22 * (float10)param_6;
    if ((float10)0 < fVar22) {
      if (fVar22 <= (float10)*(float *)(param_1 + 100)) {
        fVar26 = fVar22;
      }
      else {
        fVar26 = (float10)*(float *)(param_1 + 100);
      }
      if ((float10)*(float *)(param_1 + 0x68) <= fVar26) {
        if ((float10)*(float *)(param_1 + 100) < fVar22) {
          fVar22 = (float10)*(float *)(param_1 + 100);
        }
      }
      else {
        fVar22 = (float10)*(float *)(param_1 + 0x68);
      }
      fVar23 = (float10)(fVar8 - fVar5) * fVar22;
      fVar24 = (float10)(fVar9 - fVar6) * fVar22;
      fVar25 = (float10)(fVar10 - fVar7) * fVar22;
      fVar26 = (float10)param_7;
      if (fVar22 < fVar26) {
        param_7 = (float)fVar22;
        fVar26 = fVar22;
      }
      fVar22 = (float10)fVar5;
      local_44 = SUB41(fVar2 * 255.0 + 8388608.0,0);
      local_40 = SUB41(fVar3 * 255.0 + 8388608.0,0);
      fVar27 = (float10)fVar6;
      iVar21 = 0;
      fVar28 = (float10)fVar7;
      param_3._0_1_ = SUB41(fVar4 * 255.0 + 8388608.0,0);
      fVar29 = (float10)2.0;
      while( true ) {
        **(undefined4 **)(param_2 + 0x1d4) =
             CONCAT31(CONCAT21(CONCAT11(cVar13,param_3._0_1_),local_44),local_40);
        if ((iVar21 == 1) || (param_4 = 0, iVar21 == 2)) {
          param_4 = 1;
        }
        pfVar15 = *(float **)(param_2 + 0x1ac);
        *pfVar15 = (float)(1 < iVar21);
        pfVar15[1] = (float)(iVar21 < 2);
        pfVar15[2] = (float)param_4;
        pfVar15 = *(float **)(param_2 + 0x1b4);
        *pfVar15 = (float)(fVar22 - fVar23);
        pfVar15[1] = (float)(fVar27 - fVar24);
        pfVar15[2] = (float)(fVar28 - fVar25);
        pfVar15[3] = (float)fVar26;
        pfVar15 = *(float **)(param_2 + 0x1b8);
        *pfVar15 = fVar5;
        pfVar15[1] = fVar6;
        pfVar15[2] = fVar7;
        pfVar15[3] = (float)fVar26;
        pfVar15 = *(float **)(param_2 + 0x1bc);
        *pfVar15 = (float)(fVar23 + fVar22);
        pfVar15[1] = (float)(fVar24 + fVar27);
        pfVar15[2] = (float)(fVar25 + fVar28);
        pfVar15[3] = (float)fVar26;
        pfVar15 = *(float **)(param_2 + 0x1c0);
        *pfVar15 = (float)(fVar23 * fVar29 + fVar22);
        pfVar15[1] = (float)(fVar24 * fVar29 + fVar27);
        pfVar15[2] = (float)(fVar29 * fVar25 + fVar28);
        pfVar15[3] = (float)fVar26;
        puVar16 = *(undefined4 **)(param_2 + 0x1c4);
        uVar19 = puVar20[1];
        uVar11 = puVar20[6];
        uVar12 = puVar20[7];
        *puVar16 = *puVar20;
        puVar16[1] = uVar19;
        puVar16[2] = uVar11;
        puVar16[3] = uVar12;
        FUN_1001e0e0();
        iVar21 = iVar21 + 1;
        if (3 < iVar21) break;
        fVar26 = (float10)param_7;
      }
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)piVar18[0x11];
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)piVar18[0x11] + 1;
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)piVar18[0x11] + 2;
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)piVar18[0x11];
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)piVar18[0x11] + 2;
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)piVar18[0x11] + 3;
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0xe0);
      piVar18[0x11] = piVar18[0x11] + 4;
      return;
    }
  }
  return;
}



void __thiscall
FUN_10279ba0(int param_1,int param_2,int *param_3,uint param_4,float *param_5,float param_6,
            float param_7)

{
  int iVar1;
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
  char cVar12;
  int iVar13;
  float *pfVar14;
  undefined4 *puVar15;
  float fVar16;
  float fVar17;
  int *piVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  undefined1 local_64;
  undefined1 local_60;
  
  piVar18 = param_3;
  cVar12 = *(char *)((int)param_7 + 0xc);
  iVar20 = (int)(param_4 + ((int)param_4 >> 0x1f & 3U)) >> 2;
  param_4 = param_4 & 3;
  if (cVar12 != '\0') {
    iVar13 = param_3[7];
    iVar1 = param_4 + param_3[6] * iVar20 * 4;
    fVar2 = *(float *)(iVar13 + 0x10 + iVar1 * 4);
    fVar3 = *(float *)(iVar13 + (param_4 + 8 + param_3[6] * iVar20 * 4) * 4);
    fVar4 = *(float *)(iVar13 + iVar1 * 4);
    param_7 = *(float *)((int)param_7 + 8);
    puVar22 = (undefined4 *)&DAT_104d2e70;
    if (param_3[0x10] != 0) {
      uVar19 = FUN_10323720();
      puVar22 = (undefined4 *)
                FUN_10277e20(param_3[0x10],
                             *(undefined4 *)
                              (param_3[9] + (param_4 + param_3[0x18] * iVar20 * 4) * 4),
                             *(undefined4 *)(param_3[0x12] + 0x24),param_3[0xe],uVar19);
    }
    fVar11 = *(float *)(param_3[0x12] + 0x24) -
             *(float *)(param_3[9] + (param_4 + param_3[0x18] * iVar20 * 4) * 4);
    if (fVar11 < *(float *)(param_1 + 0x60)) {
      fVar11 = fVar11 / *(float *)(param_1 + 0x60);
    }
    else {
      fVar11 = 1.0;
    }
    iVar13 = param_3[1];
    iVar1 = param_4 + *param_3 * iVar20 * 4;
    fVar5 = *(float *)(iVar13 + iVar1 * 4);
    fVar6 = *(float *)(iVar13 + 0x10 + iVar1 * 4);
    fVar7 = *(float *)(iVar13 + (param_4 + 8 + *param_3 * iVar20 * 4) * 4);
    iVar13 = param_3[0x14];
    iVar1 = param_4 + param_3[0x13] * iVar20 * 4;
    fVar8 = *(float *)(iVar13 + iVar1 * 4);
    fVar9 = *(float *)(iVar13 + 0x10 + iVar1 * 4);
    fVar10 = *(float *)(iVar13 + (param_4 + 8 + param_3[0x13] * iVar20 * 4) * 4);
    fVar23 = (float10)(*(code *)PTR_FUN_104d4da8)();
    fVar23 = (float10)fVar11 *
             (float10)*(float *)(param_3[0x16] + (param_4 + param_3[0x15] * iVar20 * 4) * 4) *
             fVar23 * (float10)param_6;
    if ((float10)0 < fVar23) {
      if (fVar23 <= (float10)*(float *)(param_1 + 100)) {
        fVar24 = fVar23;
      }
      else {
        fVar24 = (float10)*(float *)(param_1 + 100);
      }
      if ((float10)*(float *)(param_1 + 0x68) <= fVar24) {
        if ((float10)*(float *)(param_1 + 100) < fVar23) {
          fVar23 = (float10)*(float *)(param_1 + 100);
        }
      }
      else {
        fVar23 = (float10)*(float *)(param_1 + 0x68);
      }
      fVar24 = (float10)(fVar8 - fVar5) * fVar23;
      fVar25 = (float10)(fVar9 - fVar6) * fVar23;
      fVar26 = (float10)(fVar10 - fVar7) * fVar23;
      if (fVar23 < (float10)param_7) {
        param_7 = (float)fVar23;
      }
      fVar11 = (float)(((float10)fVar6 - (float10)param_5[1]) * fVar26 -
                      ((float10)fVar7 - (float10)param_5[2]) * fVar25);
      fVar8 = (float)(((float10)fVar7 - (float10)param_5[2]) * fVar24 -
                     fVar26 * ((float10)fVar5 - (float10)*param_5));
      fVar9 = (float)(((float10)fVar5 - (float10)*param_5) * fVar25 -
                     ((float10)fVar6 - (float10)param_5[1]) * fVar24);
      (*(code *)PTR_FUN_104d4dac)();
      fVar10 = param_7 * 0.5;
      fVar17 = fVar10 * fVar11 + fVar5;
      fVar16 = fVar8 * fVar10 + fVar6;
      fVar10 = fVar9 * fVar10 + fVar7;
      param_7 = param_7 * -0.5;
      fVar5 = param_7 * fVar11 + fVar5;
      fVar6 = fVar8 * param_7 + fVar6;
      fVar7 = fVar9 * param_7 + fVar7;
      pfVar14 = *(float **)(param_2 + 0x1ac);
      local_64 = SUB41(fVar2 * 255.0 + 8388608.0,0);
      *pfVar14 = fVar17;
      local_60 = SUB41(fVar3 * 255.0 + 8388608.0,0);
      pfVar14[1] = fVar16;
      pfVar14[2] = fVar10;
      param_3._0_1_ = SUB41(fVar4 * 255.0 + 8388608.0,0);
      uVar21 = CONCAT31(CONCAT21(CONCAT11(cVar12,param_3._0_1_),local_64),local_60);
      **(undefined4 **)(param_2 + 0x1d4) = uVar21;
      uVar19 = puVar22[3];
      puVar15 = *(undefined4 **)(param_2 + 0x1b4);
      *puVar15 = *puVar22;
      puVar15[1] = uVar19;
      FUN_1001e0e0();
      pfVar14 = *(float **)(param_2 + 0x1ac);
      puVar15 = *(undefined4 **)(param_2 + 0x1d4);
      *pfVar14 = fVar5;
      pfVar14[1] = fVar6;
      pfVar14[2] = fVar7;
      *puVar15 = uVar21;
      uVar19 = puVar22[3];
      puVar15 = *(undefined4 **)(param_2 + 0x1b4);
      *puVar15 = puVar22[2];
      puVar15[1] = uVar19;
      FUN_1001e0e0();
      pfVar14 = *(float **)(param_2 + 0x1ac);
      puVar15 = *(undefined4 **)(param_2 + 0x1d4);
      *pfVar14 = fVar5 + (float)fVar24;
      pfVar14[1] = fVar6 + (float)fVar25;
      pfVar14[2] = fVar7 + (float)fVar26;
      *puVar15 = uVar21;
      uVar19 = puVar22[1];
      puVar15 = *(undefined4 **)(param_2 + 0x1b4);
      *puVar15 = puVar22[2];
      puVar15[1] = uVar19;
      FUN_1001e0e0();
      pfVar14 = *(float **)(param_2 + 0x1ac);
      *pfVar14 = fVar17 + (float)fVar24;
      pfVar14[1] = fVar16 + (float)fVar25;
      pfVar14[2] = fVar10 + (float)fVar26;
      **(undefined4 **)(param_2 + 0x1d4) = uVar21;
      uVar19 = puVar22[1];
      puVar15 = *(undefined4 **)(param_2 + 0x1b4);
      *puVar15 = *puVar22;
      puVar15[1] = uVar19;
      FUN_1001e0e0();
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)piVar18[0x11];
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)piVar18[0x11] + 1;
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)piVar18[0x11] + 2;
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)piVar18[0x11];
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)piVar18[0x11] + 2;
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0xe0);
      *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
           *(short *)(param_2 + 0xdc) + (short)piVar18[0x11] + 3;
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
      *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0xe0);
      piVar18[0x11] = piVar18[0x11] + 4;
      return;
    }
  }
  return;
}



void __thiscall FUN_1027a120(uint *param_1,uint param_2)

{
  param_1[8] = param_2;
  *param_1 = *(uint *)(param_2 + 0x18b4) >> 2;
  param_1[1] = *(uint *)(param_2 + 0x17b4);
  param_1[2] = *(uint *)(param_2 + 0x18c0) >> 2;
  param_1[3] = *(uint *)(param_2 + 0x17c0);
  param_1[4] = *(uint *)(param_2 + 0x18cc) >> 2;
  param_1[5] = *(uint *)(param_2 + 0x17cc);
  param_1[6] = *(uint *)(param_2 + 0x18d0) >> 2;
  param_1[7] = *(uint *)(param_2 + 0x17d0);
  return;
}



void __thiscall FUN_1027a180(int *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = param_1[1];
  iVar7 = (int)(param_2 + ((int)param_2 >> 0x1f & 3U)) >> 2;
  iVar6 = param_1[4];
  param_2 = param_2 & 3;
  iVar1 = param_2 + *param_1 * iVar7 * 4;
  uVar3 = *(undefined4 *)(iVar5 + (param_2 + 8 + *param_1 * iVar7 * 4) * 4);
  uVar4 = *(undefined4 *)(iVar5 + 0x10 + iVar1 * 4);
  iVar2 = param_2 + iVar6 * iVar7 * 4;
  *param_3 = *(undefined4 *)(iVar5 + iVar1 * 4);
  param_3[1] = uVar4;
  param_3[2] = uVar3;
  iVar1 = param_1[5];
  uVar3 = *(undefined4 *)(iVar1 + (param_2 + 8 + iVar6 * iVar7 * 4) * 4);
  uVar4 = *(undefined4 *)(iVar1 + 0x10 + iVar2 * 4);
  param_3[3] = *(undefined4 *)(iVar1 + iVar2 * 4);
  param_3[4] = uVar4;
  param_3[5] = uVar3;
  param_3[8] = *(undefined4 *)(param_1[7] + (param_2 + param_1[6] * iVar7 * 4) * 4);
  param_3[7] = *(undefined4 *)(param_1[3] + (param_2 + param_1[2] * iVar7 * 4) * 4);
  return;
}



int __thiscall
FUN_1027a410(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x28);
  if ((iVar1 + -1 <= param_4) || (iVar1 < 2)) {
    *param_7 = 0;
    *param_8 = 0;
    return 0;
  }
  param_6 = param_6 / (*(int *)(param_1 + 0x2c) * 6);
  iVar2 = (param_5 + -2) / (*(int *)(param_1 + 0x2c) * 2) + 1;
  if (param_6 < iVar2) {
    iVar2 = param_6;
  }
  iVar1 = iVar1 - param_4;
  if (iVar2 == iVar1 + -1) {
    iVar2 = iVar2 + -1;
  }
  if (iVar2 < iVar1) {
    iVar1 = iVar2;
  }
  *param_7 = (iVar1 + -1) * *(int *)(param_1 + 0x2c) * 2 + 2;
  *param_8 = *(int *)(param_1 + 0x2c) * iVar1 * 6;
  return iVar1;
}



void FUN_1027ad90(void)

{
  FUN_1024d260(0,&PTR_vftable_104d2ee8);
  FUN_1024d260(0,&PTR_vftable_104d2f04);
  FUN_1024d260(0,&PTR_vftable_104d2f20);
  FUN_1024d260(0,&PTR_vftable_104d2f58);
  FUN_1024d260(0,&PTR_vftable_104d2f3c);
  return;
}



void FUN_1027adf0(int param_1,float *param_2,float *param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  undefined8 in_stack_fffffebc;
  float fVar6;
  undefined8 in_stack_fffffec4;
  undefined8 in_stack_fffffecc;
  undefined4 uVar7;
  undefined8 in_stack_fffffed4;
  undefined1 auStack_100 [4];
  float local_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined1 local_d0 [48];
  float fStack_a0;
  float fStack_90;
  float fStack_80;
  
  fVar6 = (float)((ulonglong)in_stack_fffffebc >> 0x20);
  fVar5 = (float10)1;
  local_fc = (float)fVar5;
  local_ec = *(undefined4 *)(param_1 + 0x58 + (int)param_3[0xb] * 0x44);
  iVar1 = param_1 + 0x58 + (int)param_3[0xb] * 0x44;
  local_e8 = *(undefined4 *)(iVar1 + 4);
  local_e4 = *(undefined4 *)(iVar1 + 8);
  if (param_3[1] != *param_3) {
    local_e0 = param_3[6];
    fVar5 = (float10)(**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x44))
                               (param_4,&local_ec,local_e0);
    local_fc = (float)fVar5;
    in_stack_fffffed4 = CONCAT44(0x1027ae8f,(int)in_stack_fffffed4);
    fVar5 = (float10)FUN_10030af0(local_e0,*param_3,param_3[1],0,0x3f800000);
    fVar5 = fVar5 * (float10)local_fc;
    local_fc = (float)fVar5;
  }
  if (param_3[10] != param_3[9]) {
    FUN_1024af70(param_3[0xb],*(undefined4 *)(param_1 + 0x24),local_d0);
    uVar7 = (undefined4)in_stack_fffffed4;
    fStack_f8 = fStack_a0;
    fStack_f4 = fStack_90;
    fStack_f0 = fStack_80;
    (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x40))(&fStack_dc);
    in_stack_fffffed4 = CONCAT44(0x1027af3a,uVar7);
    fVar5 = (float10)FUN_10030af0(fStack_f8 * fStack_dc +
                                  fStack_d8 * fStack_f4 + fStack_d4 * fStack_f0,param_3[9],
                                  param_3[10],0,0x3f800000);
    fVar5 = fVar5 * (float10)local_fc;
    local_fc = (float)fVar5;
  }
  if (param_3[8] != param_3[7]) {
    if (*(char *)(*(int *)(param_1 + 0x40) + 0x201) == '\0') {
      (**(code **)(*param_5 + 0x24c))(&fStack_f8);
    }
    else {
      (**(code **)(*param_5 + 0x50))(0);
      (**(code **)(*param_5 + 0x58))();
      (**(code **)(*param_5 + 0x50))(1);
      (**(code **)(*param_5 + 0x58))();
      (**(code **)(*param_5 + 0x24c))(auStack_100);
      (**(code **)(*param_5 + 0x50))(0);
      (**(code **)(*param_5 + 0x54))();
      (**(code **)(*param_5 + 0x7c))();
      (**(code **)(*param_5 + 0x50))(1);
      (**(code **)(*param_5 + 0x54))();
      (**(code **)(*param_5 + 0x7c))();
      in_stack_fffffed4 = 0x4059000000000000;
      in_stack_fffffecc = 0xc059000000000000;
      in_stack_fffffec4 = 0x4059000000000000;
      fVar6 = 3.390625;
      (**(code **)(*param_5 + 0x80))
                (0xc059000000000000,0xc059000000000000,0x4059000000000000,0x4059000000000000,
                 0xc059000000000000,0x4059000000000000);
    }
    fVar2 = (float)((ulonglong)in_stack_fffffecc >> 0x20) - (float)in_stack_fffffec4;
    fVar3 = (float)in_stack_fffffed4 - (float)((ulonglong)in_stack_fffffec4 >> 0x20);
    fVar4 = (float)((ulonglong)in_stack_fffffed4 >> 0x20) - (float)in_stack_fffffecc;
    fVar5 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
    fVar5 = (float10)FUN_10030af0((float)fVar5,param_3[7],param_3[8],0,0x3f800000);
    fVar5 = fVar5 * (float10)fVar6;
  }
  *param_2 = (float)(((float10)param_3[3] - (float10)param_3[2]) * fVar5 + (float10)param_3[2]);
  param_2[1] = (float)(((float10)param_3[5] - (float10)param_3[4]) * fVar5 + (float10)param_3[4]);
  return;
}



void FUN_1027b0b0(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *unaff_ESI;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined4 uStack_21c;
  undefined1 auStack_20a [2];
  int local_208 [2];
  undefined4 local_200;
  uint local_1f4;
  int iStack_1cc;
  undefined4 uStack_180;
  int iStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  undefined1 uStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  char cStack_160;
  int *piStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  int *piStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int *piStack_12c;
  undefined4 auStack_128 [16];
  undefined4 uStack_e8;
  uint uStack_d8;
  undefined4 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined1 uStack_80;
  int *piStack_7c;
  int iStack_78;
  undefined4 *puStack_70;
  int *piStack_64;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  
  uStack_21c = 0x1027b0ca;
  iVar6 = FUN_102498b0();
  uStack_21c = param_3;
  local_200 = FUN_1027fd00(param_1,1,local_208);
  iVar3 = *(int *)(param_2 + 0x17b4);
  local_1f4 = *(uint *)(param_2 + 0x18b4) >> 2;
  uStack_21c = 0;
  (**(code **)(*param_1 + 0x24))(iVar6);
  FUN_1001e2e0();
  iVar7 = (**(code **)(*param_1 + 0x204))();
  while (local_208[0] = iVar7, unaff_ESI != (int *)0x0) {
    iVar13 = 0;
    piVar11 = (int *)0x0;
    unaff_ESI = (int *)(**(code **)(*param_1 + 0xe0))(1,0,0,0);
    if (iVar7 < iVar6) {
    }
    else {
      iVar7 = iVar6;
    }
    uStack_150 = 1;
    uStack_154 = 0;
    iVar14 = iVar7;
    piStack_158 = unaff_ESI;
    (**(code **)(*unaff_ESI + 0x28))(0);
    (**(code **)(*piStack_15c + 0x44))(iVar7,iVar7,auStack_20a + -6);
    uStack_140 = uStack_180;
    piStack_14c = unaff_ESI + 1;
    iStack_148 = iVar7;
    piStack_84 = unaff_ESI;
    uStack_144 = 0;
    piStack_12c = (int *)((uint)piStack_12c & 0xffffff00);
    piStack_15c = piStack_178;
    uStack_150 = uStack_16c;
    puVar9 = &uStack_21c;
    puVar10 = auStack_128;
    for (iVar7 = 0x29; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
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
    piVar12 = piVar11;
    piStack_7c = piVar11;
    FUN_1001e060();
    if (0 < (int)piVar11) {
      do {
        uVar4 = *(uint *)(iVar13 + -0xc);
        iVar13 = iVar13 + -0x10;
        iVar8 = ((int)(uVar4 + ((int)uVar4 >> 0x1f & 3U)) >> 2) * iVar14;
        iVar7 = (uVar4 & 3) + iVar8 * 4;
        uVar1 = *(undefined4 *)(iVar3 + ((uVar4 & 3) + 8 + iVar8 * 4) * 4);
        uVar2 = *(undefined4 *)(iVar3 + 0x10 + iVar7 * 4);
        *puStack_70 = *(undefined4 *)(iVar3 + iVar7 * 4);
        puStack_70[1] = uVar2;
        puStack_70[2] = uVar1;
        *puStack_48 = 0xffffffff;
        FUN_1001e0e0();
        piVar11 = (int *)((int)piVar11 + -1);
      } while (piVar11 != (int *)0x0);
    }
    if (cStack_160 != '\0') {
      switch(uStack_164) {
      case 4:
        iVar7 = iStack_78 * 2 + -2;
        break;
      case 5:
        iVar7 = iStack_78 * 2;
        break;
      case 6:
        iVar7 = iStack_78 * 3 + -6;
        break;
      case 7:
        iVar7 = (int)(iStack_78 * 6 + (iStack_78 * 6 >> 0x1f & 3U)) >> 2;
        break;
      case 8:
        iVar7 = 0;
        break;
      default:
        iVar7 = iStack_78;
      }
      FUN_1001e1c0(uStack_164,iVar7);
    }
    (**(code **)(*piStack_168 + 0x50))(iStack_78,uStack_144,&uStack_21c);
    piStack_158 = (int *)0x0;
    uStack_154 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_e8 = 0xffffffff;
    uStack_174 = 0;
    (**(code **)(*piVar12 + 0x30))(0xffffffff,0);
    iVar7 = local_208[0];
  }
  if ((piStack_64 != (int *)0x0) && (cVar5 = (**(code **)(*piStack_64 + 8))(), cVar5 != '\0')) {
    (**(code **)(*piStack_64 + 0x10))();
  }
  if ((piStack_12c != (int *)0x0) && (cVar5 = (**(code **)(*piStack_12c + 8))(), cVar5 != '\0')) {
    (**(code **)(*piStack_12c + 0x10))();
  }
  return;
}



void __thiscall FUN_1027b430(int param_1,int param_2,undefined4 param_3,int *param_4)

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
  
  uStack_260 = local_240;
  local_244 = param_1;
  (**(code **)(*param_4 + 0x24c))();
  FUN_10277830(unaff_retaddr,0,*(float *)(param_1 + 0x5c) * 1024.0,0,
               *(undefined4 *)(unaff_retaddr + 8));
  auStack_24c[0] = FUN_1027fd00(param_4,1,auStack_24e + -6,param_2 + 8);
  iVar2 = (**(code **)(*param_4 + 0x204))(param_4);
  iVar3 = (**(code **)(*param_4 + 0x208))();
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
    piVar4 = (int *)(**(code **)(*param_4 + 0xe0))(1,0,0,0);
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
    FUN_10083ea0(piVar4,2,iVar2 * 4,iVar2 * 6);
    uStack_20 = 0;
    if (0 < iVar2) {
      do {
        puVar5 = uStack_260 + -0x10;
        FUN_10277f20(auStack_24c,auStack_64,*(undefined4 *)(uStack_260 + -0xc),auStack_24e + -10,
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
      FUN_1001e1c0(uStack_194,iVar2);
    }
    (**(code **)(*piStack_198 + 0x50))(iStack_a8,uStack_174,auStack_24c);
    uStack_188 = 0;
    uStack_184 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_118 = 0xffffffff;
    uStack_1a4 = 0;
    (**(code **)(*piVar4 + 0x30))(0xffffffff,0);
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
FUN_1027b740(int param_1,int param_2,undefined1 param_3,int *param_4,undefined4 param_5,int param_6,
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
  (**(code **)(*param_4 + 0x24c))(local_58);
  FUN_10277830(unaff_retaddr,param_5,*(float *)(param_1 + 0x5c) * 1024.0,0,
               *(undefined4 *)(unaff_retaddr + 8));
  uVar2 = FUN_1027fd00(piVar1,0,&param_3,param_2 + 8);
  iVar3 = param_7;
  iVar4 = param_6;
  if (0 < param_7) {
    do {
      FUN_10277f20(param_4,auStack_50,iVar4,local_58 + -4,uVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



void __thiscall FUN_1027b7e0(int param_1,int param_2,undefined4 param_3,int *param_4)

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
  
  uStack_260 = local_240;
  local_244 = param_1;
  (**(code **)(*param_4 + 0x24c))();
  FUN_10277830(unaff_retaddr,0,*(float *)(param_1 + 0x5c) * 1024.0,0,
               *(undefined4 *)(unaff_retaddr + 8));
  auStack_24c[0] = FUN_1027fd00(param_4,1,auStack_24e + -6,param_2 + 8);
  iVar2 = (**(code **)(*param_4 + 0x204))(param_4);
  iVar3 = (**(code **)(*param_4 + 0x208))();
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
    piVar4 = (int *)(**(code **)(*param_4 + 0xe0))(1,0,0,0);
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
    FUN_10083ea0(piVar4,2,iVar2 * 4,iVar2 * 6);
    uStack_20 = 0;
    if (0 < iVar2) {
      do {
        puVar5 = uStack_260 + -0x10;
        FUN_10278400(auStack_24c,auStack_64,*(undefined4 *)(uStack_260 + -0xc),auStack_24e + -10,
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
      FUN_1001e1c0(uStack_194,iVar2);
    }
    (**(code **)(*piStack_198 + 0x50))(iStack_a8,uStack_174,auStack_24c);
    uStack_188 = 0;
    uStack_184 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_118 = 0xffffffff;
    uStack_1a4 = 0;
    (**(code **)(*piVar4 + 0x30))(0xffffffff,0);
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
FUN_1027baf0(int param_1,int param_2,undefined1 param_3,int *param_4,undefined4 param_5,int param_6,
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
  (**(code **)(*param_4 + 0x24c))(local_58);
  FUN_10277830(unaff_retaddr,param_5,*(float *)(param_1 + 0x5c) * 1024.0,0,
               *(undefined4 *)(unaff_retaddr + 8));
  uVar2 = FUN_1027fd00(piVar1,0,&param_3,param_2 + 8);
  iVar3 = param_7;
  iVar4 = param_6;
  if (0 < param_7) {
    do {
      FUN_10278400(param_4,auStack_50,iVar4,local_58 + -4,uVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



void __thiscall FUN_1027bb90(int param_1,int param_2,int *param_3,uint param_4,int param_5)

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
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 *puVar20;
  float10 extraout_ST0;
  undefined1 local_c;
  undefined1 local_8;
  undefined1 local_4;
  
  iVar14 = param_3[7];
  iVar19 = (int)(param_4 + ((int)param_4 >> 0x1f & 3U)) >> 2;
  param_4 = param_4 & 3;
  iVar1 = param_4 + param_3[6] * iVar19 * 4;
  fVar2 = *(float *)(iVar14 + 0x10 + iVar1 * 4);
  fVar3 = *(float *)(iVar14 + (param_4 + 8 + param_3[6] * iVar19 * 4) * 4);
  fVar4 = *(float *)(iVar14 + iVar1 * 4);
  uVar13 = *(undefined1 *)(param_5 + 0xc);
  uVar5 = *(undefined4 *)(param_5 + 8);
  uVar6 = *(undefined4 *)(param_3[3] + (param_4 + param_3[2] * iVar19 * 4) * 4);
  uVar7 = *(undefined4 *)(param_3[5] + (param_4 + param_3[4] * iVar19 * 4) * 4);
  iVar14 = param_3[1];
  iVar1 = param_4 + *param_3 * iVar19 * 4;
  uVar8 = *(undefined4 *)(iVar14 + iVar1 * 4);
  uVar9 = *(undefined4 *)(iVar14 + 0x10 + iVar1 * 4);
  puVar20 = (undefined4 *)&DAT_104d2e70;
  uVar10 = *(undefined4 *)(iVar14 + (param_4 + 8 + *param_3 * iVar19 * 4) * 4);
  if (param_3[0x10] != 0) {
    if (*(char *)(param_1 + 0x65) != '\0') {
      FUN_10323720();
    }
    uVar17 = FUN_10323720();
    puVar20 = (undefined4 *)
              FUN_10277e20(param_3[0x10],
                           *(undefined4 *)(param_3[9] + (param_4 + param_3[8] * iVar19 * 4) * 4),
                           *(undefined4 *)(param_3[0x12] + 0x24),(float)extraout_ST0,uVar17);
  }
  puVar15 = *(undefined4 **)(param_2 + 0x1ac);
  *puVar15 = uVar8;
  local_8 = SUB41(fVar2 * 255.0 + 8388608.0,0);
  local_4 = SUB41(fVar3 * 255.0 + 8388608.0,0);
  puVar15[1] = uVar9;
  puVar15[2] = uVar10;
  local_c = SUB41(fVar4 * 255.0 + 8388608.0,0);
  uVar18 = CONCAT31(CONCAT21(CONCAT11(uVar13,local_c),local_8),local_4);
  **(undefined4 **)(param_2 + 0x1d4) = uVar18;
  uVar17 = puVar20[1];
  uVar11 = puVar20[2];
  puVar15 = *(undefined4 **)(param_2 + 0x1b4);
  uVar12 = puVar20[3];
  *puVar15 = *puVar20;
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_2 + 0x1b8);
  uVar17 = puVar20[5];
  uVar11 = puVar20[6];
  uVar12 = puVar20[7];
  *puVar15 = puVar20[4];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_2 + 0x1bc);
  *puVar15 = puVar20[0x10];
  puVar15[1] = uVar6;
  puVar15[2] = uVar5;
  puVar15[3] = uVar7;
  puVar15 = *(undefined4 **)(param_2 + 0x1c0);
  *puVar15 = 0;
  puVar15[1] = 0;
  uVar17 = puVar20[9];
  puVar15 = *(undefined4 **)(param_2 + 0x1c4);
  uVar11 = puVar20[10];
  uVar12 = puVar20[0xb];
  *puVar15 = puVar20[8];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  FUN_1001e0e0();
  puVar15 = *(undefined4 **)(param_2 + 0x1ac);
  *puVar15 = uVar8;
  puVar15[1] = uVar9;
  puVar15[2] = uVar10;
  **(undefined4 **)(param_2 + 0x1d4) = uVar18;
  uVar17 = puVar20[1];
  uVar11 = puVar20[2];
  puVar15 = *(undefined4 **)(param_2 + 0x1b4);
  uVar12 = puVar20[3];
  *puVar15 = *puVar20;
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_2 + 0x1b8);
  uVar17 = puVar20[5];
  uVar11 = puVar20[6];
  uVar12 = puVar20[7];
  *puVar15 = puVar20[4];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_2 + 0x1bc);
  *puVar15 = puVar20[0x10];
  puVar15[1] = uVar6;
  puVar15[2] = uVar5;
  puVar15[3] = uVar7;
  puVar15 = *(undefined4 **)(param_2 + 0x1c0);
  *puVar15 = 0x3f800000;
  puVar15[1] = 0;
  uVar17 = puVar20[9];
  uVar11 = puVar20[10];
  puVar15 = *(undefined4 **)(param_2 + 0x1c4);
  uVar12 = puVar20[0xb];
  *puVar15 = puVar20[8];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  FUN_1001e0e0();
  puVar15 = *(undefined4 **)(param_2 + 0x1ac);
  puVar16 = *(undefined4 **)(param_2 + 0x1d4);
  *puVar15 = uVar8;
  puVar15[1] = uVar9;
  puVar15[2] = uVar10;
  *puVar16 = uVar18;
  uVar17 = puVar20[1];
  puVar15 = *(undefined4 **)(param_2 + 0x1b4);
  uVar11 = puVar20[2];
  uVar12 = puVar20[3];
  *puVar15 = *puVar20;
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  uVar17 = puVar20[5];
  uVar11 = puVar20[6];
  uVar12 = puVar20[7];
  puVar15 = *(undefined4 **)(param_2 + 0x1b8);
  *puVar15 = puVar20[4];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  puVar15 = *(undefined4 **)(param_2 + 0x1bc);
  *puVar15 = puVar20[0x10];
  puVar15[1] = uVar6;
  puVar15[2] = uVar5;
  puVar15[3] = uVar7;
  puVar15 = *(undefined4 **)(param_2 + 0x1c0);
  *puVar15 = 0x3f800000;
  puVar15[1] = 0x3f800000;
  uVar17 = puVar20[9];
  puVar15 = *(undefined4 **)(param_2 + 0x1c4);
  uVar11 = puVar20[10];
  uVar12 = puVar20[0xb];
  *puVar15 = puVar20[8];
  puVar15[1] = uVar17;
  puVar15[2] = uVar11;
  puVar15[3] = uVar12;
  FUN_1001e0e0();
  puVar15 = *(undefined4 **)(param_2 + 0x1ac);
  *puVar15 = uVar8;
  puVar15[1] = uVar9;
  puVar15[2] = uVar10;
  **(undefined4 **)(param_2 + 0x1d4) = uVar18;
  uVar8 = puVar20[1];
  uVar9 = puVar20[2];
  puVar15 = *(undefined4 **)(param_2 + 0x1b4);
  uVar10 = puVar20[3];
  *puVar15 = *puVar20;
  puVar15[1] = uVar8;
  puVar15[2] = uVar9;
  puVar15[3] = uVar10;
  puVar15 = *(undefined4 **)(param_2 + 0x1b8);
  uVar8 = puVar20[5];
  uVar9 = puVar20[6];
  uVar10 = puVar20[7];
  *puVar15 = puVar20[4];
  puVar15[1] = uVar8;
  puVar15[2] = uVar9;
  puVar15[3] = uVar10;
  puVar15 = *(undefined4 **)(param_2 + 0x1bc);
  *puVar15 = puVar20[0x10];
  puVar15[1] = uVar6;
  puVar15[2] = uVar5;
  puVar15[3] = uVar7;
  puVar15 = *(undefined4 **)(param_2 + 0x1c0);
  *puVar15 = 0;
  puVar15[1] = 0x3f800000;
  uVar5 = puVar20[9];
  uVar6 = puVar20[10];
  puVar15 = *(undefined4 **)(param_2 + 0x1c4);
  uVar7 = puVar20[0xb];
  *puVar15 = puVar20[8];
  puVar15[1] = uVar5;
  puVar15[2] = uVar6;
  puVar15[3] = uVar7;
  FUN_1001e0e0();
  *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
       *(short *)(param_2 + 0xdc) + (short)param_3[0x11];
  *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
  *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xe0);
  *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
       *(short *)(param_2 + 0xdc) + (short)param_3[0x11] + 1;
  *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
  *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0xe0);
  *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
       *(short *)(param_2 + 0xdc) + (short)param_3[0x11] + 2;
  *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
  *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xe0);
  *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
       *(short *)(param_2 + 0xdc) + (short)param_3[0x11];
  *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
  *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xe0);
  *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
       *(short *)(param_2 + 0xdc) + (short)param_3[0x11] + 2;
  *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
  *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0xe0);
  *(short *)(*(int *)(param_2 + 0xc0) + *(int *)(param_2 + 0xe0) * 2) =
       *(short *)(param_2 + 0xdc) + (short)param_3[0x11] + 3;
  *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + (uint)*(byte *)(param_2 + 0xcc);
  *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0xe0);
  param_3[0x11] = param_3[0x11] + 4;
  return;
}



void __thiscall
FUN_1027c180(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_4c [76];
  
  iVar5 = param_2;
  piVar2 = (int *)FUN_102498b0();
  cVar1 = (**(code **)(*piVar2 + 0xcc))();
  if (cVar1 == '\0') {
    iVar4 = *(int *)(param_1 + 0x68);
    if (iVar4 == 0) {
      uVar3 = FUN_102498a0();
      Warning("C_OP_RenderSprites::RenderUnsorted: Attempting to use an unimplemented sprite renderer for system \"%s\"!\n"
              ,uVar3);
      return;
    }
    if (iVar4 == 1) {
      FUN_1027b740(iVar5,param_3,param_4,param_5,param_6,param_7,param_8);
      return;
    }
    if (iVar4 == 2) {
      FUN_1027baf0(iVar5,param_3,param_4,param_5,param_6,param_7,param_8);
      return;
    }
  }
  else {
    FUN_10277830(iVar5,0,*(float *)(param_1 + 0x5c) * 1024.0,*(float *)(param_1 + 0x60) * 1024.0,
                 *(undefined4 *)(iVar5 + 8));
    iVar5 = param_7;
    uVar3 = FUN_1027fd00(param_4,0,&param_2,param_3 + 8);
    iVar4 = param_8;
    if (0 < param_8) {
      do {
        FUN_1027bb90(param_5,auStack_4c,iVar5,uVar3);
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}



void FUN_1027c2c0(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  undefined1 *puVar11;
  int *piVar12;
  undefined4 uStack_270;
  undefined1 auStack_26c [4];
  int local_268;
  undefined1 auStack_260 [156];
  undefined4 uStack_1c4;
  int *piStack_1b8;
  undefined4 uStack_1b4;
  char cStack_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_138;
  undefined4 uStack_12c;
  undefined4 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_cc;
  int iStack_c8;
  int *piStack_c4;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_84 [68];
  undefined4 uStack_40;
  
  piVar4 = (int *)FUN_102498b0();
  if (*(char *)(param_3 + 8) != '\0') {
    FUN_1027adf0(param_2,param_3,local_268 + 0x2c,param_3 + 0xc,param_1);
  }
  uVar2 = (**(code **)(*piVar4 + 0xcc))();
  uStack_270 = (float)CONCAT13(uVar2,(undefined3)uStack_270);
  piVar12 = piVar4;
  (**(code **)(*param_1 + 0x24))(piVar4,0);
  fVar9 = *(float *)((int)uStack_270 + 0x5c) * 1024.0;
  puVar11 = auStack_260;
  (**(code **)(*param_1 + 0x24c))(puVar11);
  FUN_10279140(param_2,0,unaff_EBP,*(undefined4 *)(param_2 + 8));
  iVar5 = FUN_1027fd00(param_1,1,&uStack_270,unaff_retaddr);
  iVar6 = (**(code **)(*param_1 + 0x204))();
  iVar7 = (**(code **)(*param_1 + 0x208))();
  uStack_270 = (float)(iVar7 / 6);
  fVar8 = (float)((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2);
  if ((int)fVar8 < (int)uStack_270) {
    uStack_270 = fVar8;
  }
  while (fVar9 != 0.0) {
    fVar8 = uStack_270;
    if ((int)fVar9 <= (int)uStack_270) {
      fVar8 = fVar9;
    }
    fVar9 = (float)((int)fVar9 - (int)fVar8);
    uVar10 = (**(code **)(*param_1 + 0xe0))(1,0,0,0);
    uStack_184 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uStack_12c = 0xffffffff;
    piStack_1b8 = (int *)0x0;
    cStack_1b0 = '\0';
    uStack_19c = 0;
    uStack_198 = 0;
    uStack_194 = 0;
    piStack_18c = (int *)0x0;
    uStack_188 = 0;
    uStack_180 = 0;
    uStack_d4 = 0;
    uStack_8c = 0;
    iStack_c8 = 0;
    piStack_c4 = (int *)0x0;
    uStack_cc = 0;
    uStack_94 = 0;
    FUN_10083ea0(uVar10,2,(int)fVar8 * 4,(int)fVar8 * 6);
    uStack_40 = 0;
    iVar6 = iVar5;
    if ((char)((uint)piVar4 >> 0x18) == '\0') {
      if (0 < (int)fVar8) {
        do {
          puVar1 = (undefined4 *)(iVar6 + -0xc);
          iVar6 = iVar6 + -0x10;
          FUN_10279ba0(auStack_26c,auStack_84,*puVar1,auStack_26c + -0xc,puVar11,iVar6);
          fVar8 = (float)((int)fVar8 + -1);
        } while (fVar8 != 0.0);
      }
    }
    else if (0 < (int)fVar8) {
      do {
        iVar6 = iVar5 + -0x10;
        FUN_10279680(auStack_26c,auStack_84,*(undefined4 *)(iVar5 + -0xc),auStack_26c + -0xc,puVar11
                     ,iVar6);
        fVar8 = (float)((int)fVar8 + -1);
        iVar5 = iVar6;
      } while (fVar8 != 0.0);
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
      FUN_1001e1c0(uStack_1b4,iVar5);
    }
    (**(code **)(*piStack_1b8 + 0x50))(iStack_c8,uStack_194,auStack_26c);
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_138 = 0xffffffff;
    uStack_1c4 = 0;
    (**(code **)(*piVar12 + 0x30))(0xffffffff,0);
    if ((piStack_c4 != (int *)0x0) && (cVar3 = (**(code **)(*piStack_c4 + 8))(), cVar3 != '\0')) {
      (**(code **)(*piStack_c4 + 0x10))();
    }
    iVar5 = iVar6;
    if ((piStack_18c != (int *)0x0) && (cVar3 = (**(code **)(*piStack_18c + 8))(), cVar3 != '\0')) {
      (**(code **)(*piStack_18c + 0x10))();
    }
  }
  return;
}



void __thiscall
FUN_1027c670(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5,
            int param_6,int param_7)

{
  float fVar1;
  undefined4 uVar2;
  int unaff_retaddr;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 local_70 [8];
  undefined1 auStack_68 [104];
  
  (**(code **)(*param_4 + 0x24c))(local_70);
  FUN_10279140(unaff_retaddr,param_5,*(float *)(param_1 + 0x5c) * 1024.0,
               *(undefined4 *)(unaff_retaddr + 8));
  uVar2 = FUN_1027fd00(param_4,0,auStack_78,param_2);
  fVar1 = 1.0;
  if (*(float *)(unaff_retaddr + 0x2c) != 0.0) {
    fVar1 = 1.0 / *(float *)(unaff_retaddr + 0x2c);
  }
  if (0 < param_7) {
    do {
      FUN_10279ba0(param_4,auStack_68,param_6,auStack_74,fVar1,uVar2);
      param_6 = param_6 + 1;
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return;
}



void __thiscall FUN_1027c740(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *unaff_EBP;
  int aiStack_23c [2];
  int *piStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  int **ppiStack_228;
  undefined1 *puStack_224;
  int *piStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  undefined1 auStack_200 [4];
  int *local_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_194;
  int *piStack_188;
  undefined4 uStack_184;
  char cStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_16c;
  uint uStack_164;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int *piStack_124;
  undefined4 uStack_108;
  undefined4 uStack_e0;
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_98;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *piStack_5c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_4;
  
  local_1fc = param_1;
  piVar3 = (int *)FUN_102498b0();
  cVar2 = (**(code **)(*piVar3 + 0xcc))();
  if (cVar2 != '\0') {
    uStack_218 = param_4;
    piStack_21c = (int *)param_3;
    piStack_220 = (int *)0x1027c784;
    (**(code **)(*param_1 + 0x78))();
    return;
  }
  uStack_218 = 0;
  piStack_220 = (int *)0x1027c7a5;
  piStack_21c = piVar3;
  (**(code **)(*param_2 + 0x24))();
  puStack_224 = (undefined1 *)0x1027c7b2;
  piStack_220 = piVar3;
  uStack_1f8 = (**(code **)(*param_2 + 0x204))();
  puStack_224 = (undefined1 *)0x1027c7c2;
  uVar4 = (**(code **)(*param_2 + 0x208))();
  iVar1 = *(int *)(iStack_4 + 0x28);
  piVar3 = (int *)0x0;
  if (iVar1 != 0) {
    while( true ) {
      puStack_224 = auStack_200;
      ppiStack_228 = &local_1fc;
      uStack_230 = uStack_1f8;
      aiStack_23c[0] = iStack_4;
      piStack_234 = piVar3;
      uStack_22c = uVar4;
      iVar5 = (**(code **)(*param_1 + 0x30))();
      if (iVar5 == 0) break;
      ppiStack_228 = (int **)((int)ppiStack_228 - iVar5);
      piVar6 = (int *)(**(code **)(*param_2 + 0xe0))(1,0,0,0);
      uStack_138 = 0xffffffff;
      uStack_44 = 0xffffffff;
      uStack_e0 = 0xffffffff;
      uStack_16c = 0;
      uStack_164 = uStack_164 & 0xffffff00;
      uStack_150 = 0;
      uStack_14c = 0;
      uStack_148 = 0;
      uStack_140 = 0;
      uStack_13c = 0;
      uStack_134 = 0;
      uStack_88 = 0;
      uStack_40 = 0;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      uStack_48 = 0;
      FUN_10083ea0(piVar6,2,ppiStack_228,uStack_22c);
      (**(code **)(*piStack_234 + 0x2c))
                (uStack_30,uStack_2c,param_2,&piStack_220,0,aiStack_23c[0],iVar5);
      if (cStack_180 != '\0') {
        uVar7 = FUN_1001e460(uStack_184,uStack_98);
        FUN_1001e1c0(uStack_184,uVar7);
      }
      (**(code **)(*piStack_188 + 0x50))(uStack_98,uStack_164,aiStack_23c);
      uStack_178 = 0;
      uStack_174 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_108 = 0xffffffff;
      uStack_194 = 0;
      (**(code **)(*piVar6 + 0x30))(0xffffffff,0);
      piVar3 = (int *)((int)piVar3 + iVar5);
      if (piStack_5c != (int *)0x0) {
        puStack_224 = (undefined1 *)0x1027c99c;
        cVar2 = (**(code **)(*piStack_5c + 8))();
        if (cVar2 != '\0') {
          puStack_224 = (undefined1 *)0x1027c9ae;
          (**(code **)(*piStack_5c + 0x10))();
        }
      }
      if (piStack_124 != (int *)0x0) {
        puStack_224 = (undefined1 *)0x1027c9c0;
        cVar2 = (**(code **)(*piStack_124 + 8))();
        if (cVar2 != '\0') {
          puStack_224 = (undefined1 *)0x1027c9d2;
          (**(code **)(*piStack_124 + 0x10))();
        }
      }
      if (iVar1 == 0) {
        return;
      }
      param_1 = unaff_EBP;
    }
  }
  return;
}



void __thiscall
FUN_1027c9f0(int param_1,int param_2,float *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8)

{
  float *pfVar1;
  int iVar2;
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
  char cVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  float *pfVar29;
  float10 fVar30;
  float10 fVar31;
  int iStack_310;
  uint uStack_30c;
  float afStack_2cc [4];
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  float afStack_29c [6];
  float fStack_284;
  int iStack_254;
  int iStack_250;
  int iStack_234;
  undefined **ppuStack_230;
  int *piStack_154;
  int *piStack_8c;
  undefined4 uStack_4;
  
  piVar19 = (int *)FUN_102498b0();
  cVar18 = (**(code **)(*piVar19 + 0xcc))();
  if (cVar18 == '\0') {
    if (param_7 == 0) {
      *param_3 = 0.0;
    }
    fVar16 = *(float *)(param_2 + 0x24) * *(float *)(param_1 + 0x38);
    FUN_1027a120(param_2);
    ppuStack_230 = CBeamSegDraw::vftable;
    FUN_1001e2e0();
    uStack_4 = 0;
    FUN_10284560(param_4,(param_8 + -1) * *(int *)(param_1 + 0x2c) + 1,piVar19,param_5,param_6);
    FUN_1027a180(param_7,afStack_29c);
    fStack_284 = (*param_3 + fVar16) * *(float *)(param_1 + 0x34);
    FUN_10284660(afStack_29c);
    afStack_2cc[3] = afStack_29c[0];
    uStack_2bc = afStack_29c[1];
    uStack_2b8 = afStack_29c[2];
    if (param_7 != 0) {
      uVar23 = param_7 - 1;
      iVar20 = ((int)(uVar23 + ((int)uVar23 >> 0x1f & 3U)) >> 2) * iStack_254;
      iVar2 = (uVar23 & 3) + iVar20 * 4;
      afStack_29c[2] = *(float *)(iStack_250 + ((uVar23 & 3) + 8 + iVar20 * 4) * 4);
      afStack_29c[1] = *(float *)(iStack_250 + 0x10 + iVar2 * 4);
      afStack_29c[0] = *(float *)(iStack_250 + iVar2 * 4);
    }
    uStack_30c = 1;
    iVar2 = *(int *)(param_1 + 0x2c);
    afStack_2cc[0] = afStack_29c[0];
    afStack_2cc[1] = afStack_29c[1];
    afStack_2cc[2] = afStack_29c[2];
    if (1 < param_8) {
      iVar20 = -2 - param_7;
      iVar21 = 1 - param_7;
      iVar22 = -1 - param_7;
      do {
        iStack_310 = param_7 + 1;
        uVar23 = uStack_30c & 1;
        pfVar1 = afStack_29c + uVar23 * 9;
        iVar28 = 1 - uVar23;
        FUN_1027a180(iStack_310,pfVar1);
        fVar30 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                    ((afStack_29c[uVar23 * 9 + 2] - afStack_29c[iVar28 * 9 + 2]) *
                                     (afStack_29c[uVar23 * 9 + 2] - afStack_29c[iVar28 * 9 + 2]) +
                                     (afStack_29c[uVar23 * 9 + 1] - afStack_29c[iVar28 * 9 + 1]) *
                                     (afStack_29c[uVar23 * 9 + 1] - afStack_29c[iVar28 * 9 + 1]) +
                                     (*pfVar1 - afStack_29c[iVar28 * 9]) *
                                     (*pfVar1 - afStack_29c[iVar28 * 9]));
        fVar3 = *param_3;
        *param_3 = (float)(fVar30 + (float10)fVar3);
        fVar30 = (fVar30 + (float10)fVar3 + (float10)fVar16) * (float10)*(float *)(param_1 + 0x34);
        iVar15 = *(int *)(param_1 + 0x2c);
        afStack_29c[uVar23 * 9 + 6] = (float)fVar30;
        iVar27 = iStack_234;
        if (1 < iVar15) {
          uVar24 = iVar21 + iStack_310 & 3;
          afStack_2cc[uVar24 * 3] = *pfVar1;
          afStack_2cc[uVar24 * 3 + 1] = afStack_29c[uVar23 * 9 + 1];
          afStack_2cc[uVar24 * 3 + 2] = afStack_29c[uVar23 * 9 + 2];
          if (iStack_310 == *(int *)(iVar27 + 0x28) + -1) {
            uVar26 = iVar20 + iStack_310 & 3;
            pfVar29 = afStack_2cc + uVar26 * 3;
            *pfVar29 = afStack_2cc[uVar24 * 3];
            afStack_2cc[uVar26 * 3 + 1] = afStack_2cc[uVar24 * 3 + 1];
            fVar3 = afStack_2cc[uVar24 * 3 + 2];
          }
          else {
            uVar26 = param_7 + 2;
            iVar25 = ((int)(uVar26 + ((int)uVar26 >> 0x1f & 3U)) >> 2) * iStack_254;
            iVar27 = (uVar26 & 3) + iVar25 * 4;
            fVar3 = *(float *)(iStack_250 + ((uVar26 & 3) + 8 + iVar25 * 4) * 4);
            fVar4 = *(float *)(iStack_250 + 0x10 + iVar27 * 4);
            uVar26 = iVar20 + iStack_310 & 3;
            pfVar29 = afStack_2cc + uVar26 * 3;
            *pfVar29 = *(float *)(iStack_250 + iVar27 * 4);
            afStack_2cc[uVar26 * 3 + 1] = fVar4;
          }
          pfVar29[2] = fVar3;
          fVar3 = afStack_29c[uVar23 * 9 + 3];
          fVar4 = afStack_29c[iVar28 * 9 + 3];
          fVar5 = afStack_29c[uVar23 * 9 + 4];
          fVar6 = afStack_29c[iVar28 * 9 + 4];
          fVar7 = afStack_29c[uVar23 * 9 + 5];
          fVar8 = afStack_29c[iVar28 * 9 + 5];
          fVar31 = (float10)(1.0 / (float)iVar2);
          fVar9 = afStack_29c[uVar23 * 9 + 8];
          fVar10 = afStack_29c[iVar28 * 9 + 8];
          fVar11 = afStack_29c[iVar28 * 9 + 6];
          fVar12 = afStack_29c[uVar23 * 9 + 7];
          iVar27 = 1;
          fVar13 = afStack_29c[iVar28 * 9 + 7];
          if (1 < iVar15) {
            do {
              afStack_29c[iVar28 * 9 + 3] =
                   (float)(((float10)fVar3 - (float10)fVar4) * fVar31) + afStack_29c[iVar28 * 9 + 3]
              ;
              afStack_29c[iVar28 * 9 + 4] =
                   afStack_29c[iVar28 * 9 + 4] + (float)(((float10)fVar5 - (float10)fVar6) * fVar31)
              ;
              afStack_29c[iVar28 * 9 + 5] =
                   afStack_29c[iVar28 * 9 + 5] + (float)(((float10)fVar7 - (float10)fVar8) * fVar31)
              ;
              fVar17 = 1.0;
              if (afStack_29c[iVar28 * 9 + 3] <= 1.0) {
                if (0.0 <= afStack_29c[iVar28 * 9 + 3]) {
                  fVar14 = afStack_29c[iVar28 * 9 + 3];
                }
                else {
                  fVar14 = 0.0;
                }
              }
              else {
                fVar14 = fVar17;
              }
              afStack_29c[iVar28 * 9 + 3] = fVar14;
              if (afStack_29c[iVar28 * 9 + 4] <= 1.0) {
                if (0.0 <= afStack_29c[iVar28 * 9 + 4]) {
                  fVar14 = afStack_29c[iVar28 * 9 + 4];
                }
                else {
                  fVar14 = 0.0;
                }
              }
              else {
                fVar14 = fVar17;
              }
              afStack_29c[iVar28 * 9 + 4] = fVar14;
              if (afStack_29c[iVar28 * 9 + 5] <= 1.0) {
                if (0.0 <= afStack_29c[iVar28 * 9 + 5]) {
                  fVar14 = afStack_29c[iVar28 * 9 + 5];
                }
                else {
                  fVar14 = 0.0;
                }
              }
              else {
                fVar14 = fVar17;
              }
              afStack_29c[iVar28 * 9 + 5] = fVar14;
              fVar14 = afStack_29c[iVar28 * 9 + 8] +
                       (float)(((float10)fVar9 - (float10)fVar10) * fVar31);
              afStack_29c[iVar28 * 9 + 8] = fVar14;
              if (fVar14 <= 1.0) {
                if (fVar14 < 0.0) {
                  fVar14 = 0.0;
                }
              }
              else {
                fVar14 = fVar17;
              }
              afStack_29c[iVar28 * 9 + 8] = fVar14;
              afStack_29c[iVar28 * 9 + 6] =
                   afStack_29c[iVar28 * 9 + 6] + (float)((fVar30 - (float10)fVar11) * fVar31);
              afStack_29c[iVar28 * 9 + 7] =
                   afStack_29c[iVar28 * 9 + 7] +
                   (float)(((float10)fVar12 - (float10)fVar13) * fVar31);
              FUN_102bcef0(afStack_2cc + (iStack_310 + iVar22 & 3U) * 3,
                           afStack_2cc + (uStack_30c & 3) * 3,afStack_2cc + uVar24 * 3,pfVar29,
                           param_3[iVar27 + 1],afStack_29c + iVar28 * 9);
              FUN_10284660(afStack_29c + iVar28 * 9);
              iVar27 = iVar27 + 1;
            } while (iVar27 < *(int *)(param_1 + 0x2c));
          }
        }
        FUN_10284660(pfVar1);
        uStack_30c = uStack_30c + 1;
        param_7 = iStack_310;
      } while ((int)uStack_30c < param_8);
    }
    FUN_102844c0();
    if ((piStack_8c != (int *)0x0) && (cVar18 = (**(code **)(*piStack_8c + 8))(), cVar18 != '\0')) {
      (**(code **)(*piStack_8c + 0x10))();
    }
    if ((piStack_154 != (int *)0x0) && (cVar18 = (**(code **)(*piStack_154 + 8))(), cVar18 != '\0'))
    {
      (**(code **)(*piStack_154 + 0x10))();
    }
  }
  return;
}



undefined4 FUN_1027cf60(void)

{
  return DAT_1054f290;
}



undefined4 FUN_1027cf70(void)

{
  return DAT_1054f284;
}



undefined4 FUN_1027cf80(void)

{
  return DAT_1054f28c;
}



undefined4 FUN_1027cf90(void)

{
  return DAT_1054f288;
}



undefined4 FUN_1027cfa0(void)

{
  return DAT_1054f294;
}



undefined4 FUN_1027cfb0(void)

{
  return DAT_1054f280;
}



undefined4 FUN_1027cfc0(void)

{
  return 0xc9;
}



int __fastcall FUN_1027cfd0(int param_1)

{
  return *(int *)(param_1 + 0x2c) * 4 + 4;
}



void __fastcall FUN_1027cfe0(int param_1)

{
  if (*(int *)(param_1 + 0x2c) < 1) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
  if (*(float *)(param_1 + 0x30) <= 0.0) {
    *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  }
  *(float *)(param_1 + 0x3c) = 1.0 / (float)*(int *)(param_1 + 0x2c);
  return;
}



void __thiscall FUN_1027d010(int param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar2 = param_3;
  *param_3 = 0;
  param_3 = (undefined4 *)0x0;
  if (0 < *(int *)(param_1 + 0x2c)) {
    do {
      fVar1 = (float)(int)param_3;
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar2[(int)param_3] = fVar1 / (float)*(int *)(param_1 + 0x2c);
    } while ((int)param_3 < *(int *)(param_1 + 0x2c));
  }
  piVar3 = (int *)FUN_102498b0();
  iVar4 = (**(code **)(*piVar3 + 0x14))();
  *(float *)(param_1 + 0x34) = 1.0 / ((float)iVar4 * *(float *)(param_1 + 0x30));
  return;
}



void FUN_1027d080(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int unaff_EBP;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 unaff_EDI;
  undefined4 *puVar12;
  undefined4 uVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 extraout_ST0;
  float fVar18;
  float fVar19;
  undefined1 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int iStack_2a8;
  undefined1 uStack_2a4;
  int iStack_2a0;
  float fStack_29c;
  float fStack_298;
  int *piStack_290;
  int local_280;
  int iStack_27c;
  int *piStack_274;
  int iStack_270;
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
  float local_23c;
  float fStack_238;
  float afStack_234 [3];
  undefined1 local_228 [8];
  undefined4 auStack_220 [3];
  undefined1 auStack_214 [68];
  int iStack_1d0;
  undefined4 uStack_184;
  int iStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  undefined1 uStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  char cStack_164;
  int *piStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_154;
  int *piStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int *piStack_130;
  undefined4 auStack_12c [16];
  undefined4 uStack_ec;
  uint uStack_dc;
  undefined4 uStack_d0;
  undefined4 uStack_94;
  undefined4 uStack_8c;
  int *piStack_88;
  undefined1 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  float *pfStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int *piStack_68;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_4;
  
  FUN_1027fd00(param_3,1,&local_280,param_2 + 8);
  (**(code **)(*param_3 + 0x78))(0,local_228);
  (**(code **)(*param_3 + 0x15c))(1);
  (**(code **)(*param_3 + 0x160))(afStack_234);
  (**(code **)(*param_3 + 0x50))(0);
  (**(code **)(*param_3 + 0x54))();
  (**(code **)(*param_3 + 0x7c))();
  fStack_258 = (float)(*(uint *)(param_1 + 0x18b4) >> 2);
  iStack_27c = *(int *)(param_1 + 0x17b4);
  piStack_274 = *(int **)(param_1 + 0x17c4);
  iStack_270 = *(int *)(param_1 + 0x17cc);
  fStack_25c = (float)(*(uint *)(param_1 + 0x18cc) >> 2);
  fStack_264 = (float)(*(uint *)(param_1 + 0x18d4) >> 2);
  fStack_24c = *(float *)(param_1 + 0x17d4);
  iVar2 = *(int *)(param_1 + 0x17d8);
  fStack_26c = (float)(*(uint *)(param_1 + 0x18b8) >> 2);
  fStack_254 = *(float *)(param_1 + 0x17b8);
  iVar4 = (**(code **)(*param_3 + 0x204))(uStack_4);
  iVar5 = (**(code **)(*param_3 + 0x208))();
  fStack_29c = (float)(iVar5 / 6);
  fVar6 = (float)((int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2);
  if ((int)fVar6 < (int)fStack_29c) {
    fStack_29c = fVar6;
  }
  iVar4 = *(int *)(param_1 + 8);
  while (fStack_298 != 0.0) {
    if ((int)fStack_29c < (int)fStack_298) {
      fVar6 = fStack_29c;
    }
    else {
      fVar6 = fStack_298;
    }
    fStack_298 = (float)((int)fStack_298 - (int)fVar6);
    iVar5 = 1;
    fVar22 = fVar6;
    piVar7 = (int *)(**(code **)(*param_3 + 0xe0))(1,0,0,0);
    auStack_12c[1] = 0xffffffff;
    iStack_34 = -1;
    uStack_d0 = 0xffffffff;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    piStack_130 = (int *)0x0;
    auStack_12c[0] = 0;
    auStack_12c[2] = 0;
    uStack_78 = 0;
    uStack_30 = 0;
    puStack_6c = (undefined4 *)0x0;
    piStack_68 = (int *)0x0;
    uStack_70 = 0;
    uStack_38 = 0;
    uStack_154 = 1;
    uStack_158 = 7;
    piStack_274 = piVar7;
    piStack_15c = piVar7;
    (**(code **)(*piVar7 + 0x28))(2);
    (**(code **)(*piStack_160 + 0x44))(unaff_EDI,(int)fVar6 * 6,auStack_214);
    piStack_150 = piVar7 + 1;
    uStack_144 = uStack_184;
    uStack_154 = uStack_170;
    iStack_14c = (int)fVar6 * 6;
    piStack_88 = piVar7;
    uStack_148 = 0;
    piStack_130 = (int *)((uint)piStack_130 & 0xffffff00);
    piStack_160 = piStack_17c;
    puVar11 = auStack_220;
    puVar12 = auStack_12c;
    for (iVar9 = 0x29; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
    iStack_80 = iVar5 * 4;
    uStack_dc = -(uint)(iStack_1d0 != 0) & 2;
    iStack_7c = 0;
    uStack_84 = 0;
    if (iStack_44 == -1) {
      uStack_48 = 0;
      iStack_44 = iStack_180;
      uStack_40 = uStack_184;
    }
    uStack_140 = 0;
    FUN_1001e060();
    if (0 < iVar5) {
      do {
        uVar10 = *(uint *)((int)fVar22 + -0xc);
        fVar6 = (float)((int)fVar22 + -0x10);
        cVar3 = *(char *)((int)fVar22 + -4);
        iVar9 = (int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2;
        uVar10 = uVar10 & 3;
        if (cVar3 != '\0') {
          iVar1 = uVar10 + iVar9 * local_280 * 4;
          fVar21 = *(float *)(iVar4 + iVar1 * 4);
          fStack_29c = *(float *)(iVar4 + 0x10 + iVar1 * 4) * 255.0 + 8388608.0;
          uVar20 = SUB41(*(float *)(iVar4 + (uVar10 + 8 + iVar9 * local_280 * 4) * 4) * 255.0 +
                         8388608.0,0);
          fVar22 = *(float *)((int)fVar22 + -8);
          iVar1 = uVar10 + iVar9 * iStack_27c * 4;
          fStack_26c = *(float *)(iStack_2a0 + iVar1 * 4);
          fVar14 = (float10)fStack_26c;
          fStack_268 = *(float *)(iStack_2a0 + 0x10 + iVar1 * 4);
          fVar15 = (float10)fStack_268;
          fStack_264 = *(float *)(iStack_2a0 + (uVar10 + 8 + iVar9 * iStack_27c * 4) * 4);
          fVar16 = (float10)fStack_264;
          fVar17 = (float10)fStack_25c * fVar15 +
                   (float10)fStack_258 * fVar16 + (float10)fStack_260 * fVar14 + (float10)fStack_254
          ;
          fVar23 = (float)fVar17;
          fVar24 = (float)((float10)fStack_24c * fVar15 +
                           (float10)fStack_248 * fVar16 + (float10)fStack_250 * fVar14 +
                          (float10)fStack_244);
          fVar25 = (float)((float10)fStack_238 * fVar16 + (float10)local_23c * fVar15 +
                           (float10)fStack_240 * fVar14 + (float10)afStack_234[0]);
          if (((uint)(float)fVar17 & 0x7f800000) != 0x7f800000) {
            puVar11 = (undefined4 *)&DAT_104d2e70;
            fVar14 = (float10)*(float *)((int)fStack_298 + (uVar10 + iVar9 * iStack_2a8 * 4) * 4);
            fVar15 = (float10)fcos(fVar14);
            fVar19 = (float)fVar15;
            fVar14 = (float10)fsin(fVar14);
            fVar18 = (float)fVar14;
            if (unaff_EBP != 0) {
              if (((char)piStack_274[0x19] == '\0') && (*(char *)((int)piStack_274 + 0x65) != '\0'))
              {
                FUN_10323720();
              }
              uVar8 = FUN_10323720();
              puVar11 = (undefined4 *)
                        FUN_10277e20(unaff_EBP,
                                     *(undefined4 *)(iStack_270 + (uVar10 + iVar9 * iVar2 * 4) * 4),
                                     *(undefined4 *)(iStack_34 + 0x24),(float)extraout_ST0,uVar8);
              fVar14 = (float10)fVar18;
              fVar15 = (float10)fVar19;
              fVar17 = (float10)fVar23;
            }
            fVar16 = (fVar14 - fVar15) * (float10)fVar22;
            *pfStack_74 = (float)(fVar16 + fVar17);
            pfStack_74[1] = (float)((float10)fVar22 * (-fVar14 - fVar15) + (float10)fVar24);
            pfStack_74[2] = fVar25;
            uStack_2a4 = SUB41(fVar21 * 255.0 + 8388608.0,0);
            uVar13 = CONCAT31(CONCAT21(CONCAT11(cVar3,uStack_2a4),fStack_29c._0_1_),uVar20);
            *puStack_4c = uVar13;
            uVar8 = puVar11[3];
            *puStack_6c = *puVar11;
            puStack_6c[1] = uVar8;
            FUN_1001e0e0();
            *pfStack_74 = (-fVar19 - fVar18) * fVar22 + fVar23;
            fVar21 = fVar22 * (fVar19 - fVar18);
            pfStack_74[1] = fVar21 + fVar24;
            pfStack_74[2] = fVar25;
            *puStack_4c = uVar13;
            uVar8 = puVar11[1];
            *puStack_6c = *puVar11;
            puStack_6c[1] = uVar8;
            FUN_1001e0e0();
            *pfStack_74 = fVar21 + fVar23;
            fVar22 = (fVar18 + fVar19) * fVar22;
            pfStack_74[1] = fVar22 + fVar24;
            pfStack_74[2] = fVar25;
            *puStack_4c = uVar13;
            uVar8 = puVar11[1];
            *puStack_6c = puVar11[2];
            puStack_6c[1] = uVar8;
            FUN_1001e0e0();
            *pfStack_74 = fVar22 + fVar23;
            pfStack_74[1] = (float)fVar16 + fVar24;
            pfStack_74[2] = fVar25;
            *puStack_4c = uVar13;
            uVar8 = puVar11[3];
            *puStack_6c = puVar11[2];
            puStack_6c[1] = uVar8;
            FUN_1001e0e0();
          }
        }
        iVar5 = iVar5 + -1;
        fVar22 = fVar6;
      } while (iVar5 != 0);
    }
    if (cStack_164 != '\0') {
      switch(uStack_168) {
      case 4:
        iVar5 = iStack_7c * 2 + -2;
        break;
      case 5:
        iVar5 = iStack_7c * 2;
        break;
      case 6:
        iVar5 = iStack_7c * 3 + -6;
        break;
      case 7:
        iVar5 = (int)(iStack_7c * 6 + (iStack_7c * 6 >> 0x1f & 3U)) >> 2;
        break;
      case 8:
        iVar5 = 0;
        break;
      default:
        iVar5 = iStack_7c;
      }
      FUN_1001e1c0(uStack_168,iVar5);
    }
    (**(code **)(*piStack_16c + 0x50))(iStack_7c,uStack_148,auStack_220);
    piStack_15c = (int *)0x0;
    uStack_158 = 0;
    uStack_8c = 0;
    uStack_94 = 0;
    uStack_ec = 0xffffffff;
    uStack_178 = 0;
    (**(code **)(*piStack_290 + 0x30))(0xffffffff,0);
    if ((piStack_68 != (int *)0x0) && (cVar3 = (**(code **)(*piStack_68 + 8))(), cVar3 != '\0')) {
      (**(code **)(*piStack_68 + 0x10))();
    }
    if ((piStack_130 != (int *)0x0) && (cVar3 = (**(code **)(*piStack_130 + 8))(), cVar3 != '\0')) {
      (**(code **)(*piStack_130 + 0x10))();
    }
  }
  (**(code **)(*param_3 + 0x15c))(0);
  (**(code **)(*param_3 + 0x50))(0);
  (**(code **)(*param_3 + 0x58))();
  return;
}



void __thiscall FUN_1027d960(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *unaff_EDI;
  int iStack_258;
  char *pcStack_254;
  undefined4 uStack_250;
  undefined1 auStack_23a [46];
  undefined1 auStack_20c [44];
  int iStack_1e0;
  undefined4 uStack_164;
  int *piStack_158;
  undefined4 uStack_154;
  char cStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_134;
  int *piStack_12c;
  undefined4 uStack_d8;
  undefined4 uStack_80;
  undefined4 uStack_78;
  int iStack_68;
  int *piStack_64;
  int *piStack_10;
  int *piStack_c;
  int *piStack_4;
  
  uStack_250 = (int *)0x1027d97b;
  piVar3 = (int *)FUN_102498b0();
  if (*(char *)(param_4 + 0x10) != '\0') {
    uStack_250 = (int *)param_2;
    pcStack_254 = (char *)(param_4 + 0x14);
    iStack_258 = param_1 + 0x2c;
    FUN_1027adf0(param_3,param_4 + 8);
  }
  uStack_250 = (int *)param_4;
  pcStack_254 = "$orientation";
  iStack_258 = 0x1027d9b9;
  piVar4 = (int *)(**(code **)(*piVar3 + 0xbc))();
  if (piVar4 != (int *)0x0) {
    iStack_258 = *(int *)(param_1 + 0x68);
    (**(code **)(*piVar4 + 0x10))();
  }
  iStack_258 = 0;
  (**(code **)(*piStack_4 + 0x24))(piVar3);
  cVar2 = (**(code **)(*piVar3 + 0xcc))();
  if (cVar2 == '\0') {
    iVar5 = *(int *)(param_1 + 0x68);
    if (iVar5 == 0) {
      FUN_1027d080(param_3,param_4,piStack_c,piVar3);
      return;
    }
    if (iVar5 == 1) {
      FUN_1027b430(param_3,param_4,piStack_c,piVar3);
      return;
    }
    if (iVar5 == 2) {
      FUN_1027b7e0(param_3,param_4,piStack_c,piVar3);
      return;
    }
  }
  else {
    if ((*(int *)(param_1 + 0x68) == 2) &&
       (unaff_EDI = (int *)(**(code **)(*piVar3 + 0xbc))("$orientationMatrix",param_4 + 4),
       unaff_EDI != (int *)0x0)) {
      if (*(int *)(param_1 + 0x6c) < 0) {
        FUN_102bff30(auStack_23a + -10);
      }
      else {
        FUN_1024a880(*(int *)(param_1 + 0x6c),auStack_23a + -10);
      }
      (**(code **)(*unaff_EDI + 0x4c))(auStack_23a + -10);
    }
    FUN_10277830(param_3,0,*(float *)(param_1 + 0x5c) * 1024.0,*(float *)(param_1 + 0x60) * 1024.0,
                 *(undefined4 *)(param_3 + 8));
    uStack_250 = (int *)(**(code **)(*piStack_c + 0x204))(piVar3);
    piVar3 = piStack_10;
    iVar5 = (**(code **)(*piStack_10 + 0x208))();
    uStack_250 = (int *)((int)((int)uStack_250 + ((int)uStack_250 >> 0x1f & 3U)) >> 2);
    if (iVar5 / 6 <= (int)uStack_250) {
      uStack_250 = (int *)(iVar5 / 6);
    }
    iVar5 = FUN_1027fd00(piVar3,1,auStack_23a + -0x12,param_4 + 8);
    while (unaff_EDI != (int *)0x0) {
      piVar3 = uStack_250;
      if ((int)unaff_EDI <= (int)uStack_250) {
        piVar3 = unaff_EDI;
      }
      unaff_EDI = (int *)((int)unaff_EDI - (int)piVar3);
      piVar4 = (int *)(**(code **)(*piStack_10 + 0xe0))(1,0,0,0);
      FUN_1001e2e0();
      FUN_10083ea0(piVar4,2,(int)piVar3 * 4,(int)piVar3 * 6);
      if (iStack_1e0 == 0) {
        if (0 < (int)piVar3) {
          do {
            puVar1 = (undefined4 *)(iVar5 + -0xc);
            iVar5 = iVar5 + -0x10;
            FUN_1027bb90(auStack_20c,&iStack_258,*puVar1,iVar5);
            piVar3 = (int *)((int)piVar3 + -1);
          } while (piVar3 != (int *)0x0);
        }
      }
      else if (0 < (int)piVar3) {
        do {
          puVar1 = (undefined4 *)(iVar5 + -0xc);
          iVar5 = iVar5 + -0x10;
          FUN_10278980(auStack_20c,&iStack_258,*puVar1,iVar5);
          piVar3 = (int *)((int)piVar3 + -1);
        } while (piVar3 != (int *)0x0);
      }
      if (cStack_150 != '\0') {
        switch(uStack_154) {
        case 4:
          iVar6 = iStack_68 * 2 + -2;
          break;
        case 5:
          iVar6 = iStack_68 * 2;
          break;
        case 6:
          iVar6 = iStack_68 * 3 + -6;
          break;
        case 7:
          iVar6 = (int)(iStack_68 * 6 + (iStack_68 * 6 >> 0x1f & 3U)) >> 2;
          break;
        case 8:
          iVar6 = 0;
          break;
        default:
          iVar6 = iStack_68;
        }
        FUN_1001e1c0(uStack_154,iVar6);
      }
      (**(code **)(*piStack_158 + 0x50))(iStack_68,uStack_134,auStack_20c);
      uStack_148 = 0;
      uStack_144 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      uStack_d8 = 0xffffffff;
      uStack_164 = 0;
      (**(code **)(*piVar4 + 0x30))(0xffffffff,0);
      if ((piStack_64 != (int *)0x0) && (cVar2 = (**(code **)(*piStack_64 + 8))(), cVar2 != '\0')) {
        (**(code **)(*piStack_64 + 0x10))();
      }
      if ((piStack_12c != (int *)0x0) && (cVar2 = (**(code **)(*piStack_12c + 8))(), cVar2 != '\0'))
      {
        (**(code **)(*piStack_12c + 0x10))();
      }
    }
  }
  return;
}



void FUN_1027dd50(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  short sVar5;
  undefined3 uVar6;
  bool bVar7;
  char cVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  short sVar18;
  float10 fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 uStack_2b8;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float *pfStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float *pfStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  float *pfStack_244;
  int iStack_240;
  int iStack_23c;
  int iStack_238;
  int *piStack_230;
  int iStack_22c;
  undefined1 auStack_214 [4];
  int local_210;
  int *piStack_200;
  undefined4 uStack_16c;
  int *piStack_160;
  undefined4 uStack_15c;
  int *piStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  byte bStack_148;
  int iStack_13c;
  short sStack_138;
  int iStack_134;
  undefined4 uStack_e0;
  int *piStack_90;
  undefined4 uStack_88;
  undefined4 uStack_80;
  int iStack_70;
  float *pfStack_68;
  float *pfStack_60;
  float *pfStack_5c;
  float *pfStack_58;
  float *pfStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_40;
  float fStack_24;
  int iStack_18;
  
  local_210 = *(int *)(param_1 + 0x28);
  if (local_210 != 1) {
    piVar9 = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
    piStack_200 = piVar9;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 8))();
    }
    (**(code **)(*piVar9 + 0x24))();
    iVar10 = (**(code **)(*piVar9 + 0x204))(param_3);
    iVar11 = (**(code **)(*piVar9 + 0x208))();
    iStack_22c = (iVar10 + -2) / (piStack_230[0xb] * 2);
    iVar11 = iVar11 / (piStack_230[0xb] * 6);
    if (iVar11 <= iStack_22c) {
      iStack_22c = iVar11;
    }
    iVar10 = *(int *)(param_1 + 0x17cc);
    pfVar4 = *(float **)(param_1 + 0x17b4);
    piVar9 = (int *)(**(code **)(*piVar9 + 0xe0))(1,0,0,0);
    FUN_1001e2e0();
    if (iStack_238 <= iStack_23c) {
      iStack_23c = iStack_238;
    }
    fStack_25c = *(float *)(param_1 + 0x24) * *(float *)(iStack_240 + 0x38);
    bVar7 = true;
    fStack_28c = *pfVar4;
    fStack_288 = pfVar4[4];
    fStack_284 = pfVar4[8];
    fStack_280 = *pfStack_258;
    fVar22 = pfVar4[1];
    fVar24 = pfVar4[5];
    fVar26 = pfVar4[9];
    fVar28 = pfStack_258[1];
    uStack_254 = *param_3;
    uStack_250 = param_3[4];
    uStack_24c = param_3[8];
    uStack_278 = param_3[1];
    uStack_274 = param_3[5];
    uStack_270 = param_3[9];
    uStack_2b8 = SUB41(pfStack_244[4] * 255.0 + 8388608.0,0);
    uVar6 = CONCAT21(SUB42(*pfStack_244 * 255.0 + 8388608.0,0),uStack_2b8);
    uStack_2b8 = SUB41(pfStack_244[8] * 255.0 + 8388608.0,0);
    uVar20 = CONCAT31(uVar6,uStack_2b8);
    uStack_2b8 = SUB41(*pfStack_27c * 255.0 + 8388608.0,0);
    uVar20 = CONCAT13(uStack_2b8,(int3)uVar20);
    fStack_24 = fVar26 - fStack_284;
    fStack_26c = fStack_28c - (fVar22 - fStack_28c);
    fStack_268 = fStack_288 - (fVar24 - fStack_288);
    fStack_264 = fStack_284 - fStack_24;
    fStack_260 = fStack_280 - (fVar28 - fStack_280);
    if (iStack_22c < 3) {
      fStack_2a0 = (fVar22 - fStack_28c) + fVar22;
      fStack_29c = (fVar24 - fStack_288) + fVar24;
      fStack_298 = fStack_24 + fVar26;
      fStack_294 = (fVar28 - fStack_280) + fVar28;
    }
    else {
      fStack_2a0 = pfVar4[2];
      fStack_29c = pfVar4[6];
      fStack_298 = pfVar4[10];
      fStack_294 = pfStack_258[2];
    }
    pfStack_27c = (float *)0x3;
    iVar10 = iStack_23c * iVar10;
    iVar11 = iStack_23c * (int)fStack_290 + 2;
    sVar18 = 0;
    FUN_10083ea0(piVar9,2,iVar11,iVar10);
    fVar2 = *(float *)(iStack_240 + 0x30);
    fVar3 = *(float *)(iStack_240 + 0x3c);
    fStack_290 = 0.0;
    pfStack_258 = (float *)iStack_23c;
    do {
      uVar21 = uStack_15c;
      if (pfStack_258 == (float *)0x0) {
        uVar12 = uVar20;
        if ((char)piStack_158 != '\0') {
          uVar12 = FUN_1001e460(uStack_15c,iStack_70);
          FUN_1001e1c0(uVar21,uVar12);
          uVar12 = uVar20;
        }
        (**(code **)(*piStack_160 + 0x50))(iStack_70,iStack_13c,auStack_214);
        uStack_150 = 0;
        uStack_14c = 0;
        uStack_80 = 0;
        uStack_88 = 0;
        uStack_e0 = 0xffffffff;
        uStack_16c = 0;
        (**(code **)(*piVar9 + 0x30))(0xffffffff,0);
        FUN_10083ea0(piVar9,2,iVar11,iVar10);
        *puStack_40 = uVar12;
        *pfStack_68 = fStack_290;
        pfStack_68[1] = fStack_25c;
        pfStack_68[2] = 0.0;
        *pfStack_60 = fStack_26c;
        pfStack_60[1] = fStack_268;
        pfStack_60[2] = fStack_264;
        pfStack_60[3] = fStack_260;
        *pfStack_5c = fStack_28c;
        pfStack_5c[1] = fStack_288;
        pfStack_5c[2] = fStack_284;
        pfStack_5c[3] = fStack_280;
        *pfStack_58 = fVar22;
        pfStack_58[1] = fVar24;
        pfStack_58[2] = fVar26;
        pfStack_58[3] = fVar28;
        *pfStack_54 = fStack_2a0;
        pfStack_54[1] = fStack_29c;
        pfStack_54[2] = fStack_298;
        pfStack_54[3] = fStack_294;
        *puStack_50 = 0;
        puStack_50[1] = 0;
        puStack_50[2] = 0x3f800000;
        puStack_50[3] = 0x3f800000;
        *puStack_4c = uStack_254;
        puStack_4c[1] = uStack_250;
        puStack_4c[2] = uStack_24c;
        *puStack_48 = uStack_278;
        puStack_48[1] = uStack_274;
        puStack_48[2] = uStack_270;
        uVar20 = uVar12;
        FUN_1001e0e0();
        *puStack_40 = uVar12;
        *pfStack_68 = fStack_290;
        pfStack_68[1] = fStack_25c;
        pfStack_68[2] = 1.0;
        *pfStack_60 = fStack_26c;
        pfStack_60[1] = fStack_268;
        pfStack_60[2] = fStack_264;
        pfStack_60[3] = fStack_260;
        *pfStack_5c = fStack_28c;
        pfStack_5c[1] = fStack_288;
        pfStack_5c[2] = fStack_284;
        pfStack_5c[3] = fStack_280;
        *pfStack_58 = fVar22;
        pfStack_58[1] = fVar24;
        pfStack_58[2] = fVar26;
        pfStack_58[3] = fVar28;
        *pfStack_54 = fStack_2a0;
        pfStack_54[1] = fStack_29c;
        pfStack_54[2] = fStack_298;
        pfStack_54[3] = fStack_294;
        *puStack_50 = 0;
        puStack_50[1] = 0;
        puStack_50[2] = 0x3f800000;
        puStack_50[3] = 0x3f800000;
        *puStack_4c = uStack_254;
        puStack_4c[1] = uStack_250;
        puStack_4c[2] = uStack_24c;
        *puStack_48 = uStack_278;
        puStack_48[1] = uStack_274;
        puStack_48[2] = uStack_270;
        FUN_1001e0e0();
        pfStack_258 = (float *)iStack_23c;
        sVar18 = 0;
      }
      pfStack_258 = (float *)((int)pfStack_258 + -1);
      fStack_290 = 0.0;
      fVar19 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                  ((fVar24 - fStack_288) * (fVar24 - fStack_288) +
                                   (fVar26 - fStack_284) * (fVar26 - fStack_284) +
                                   (fVar22 - fStack_28c) * (fVar22 - fStack_28c));
      pfStack_244 = (float *)0x0;
      if (0 < *(int *)(iStack_240 + 0x2c)) {
        uVar21 = uVar20;
        do {
          *puStack_40 = uVar20;
          *pfStack_68 = fStack_290;
          pfStack_68[1] = fStack_25c;
          pfStack_68[2] = 0.0;
          *pfStack_60 = fStack_26c;
          pfStack_60[1] = fStack_268;
          pfStack_60[2] = fStack_264;
          pfStack_60[3] = fStack_260;
          *pfStack_5c = fStack_28c;
          pfStack_5c[1] = fStack_288;
          pfStack_5c[2] = fStack_284;
          pfStack_5c[3] = fStack_280;
          *pfStack_58 = fVar22;
          pfStack_58[1] = fVar24;
          pfStack_58[2] = fVar26;
          pfStack_58[3] = fVar28;
          *pfStack_54 = fStack_2a0;
          pfStack_54[1] = fStack_29c;
          pfStack_54[2] = fStack_298;
          pfStack_54[3] = fStack_294;
          *puStack_50 = 0;
          puStack_50[1] = 0;
          puStack_50[2] = 0x3f800000;
          puStack_50[3] = 0x3f800000;
          *puStack_4c = uStack_254;
          puStack_4c[1] = uStack_250;
          puStack_4c[2] = uStack_24c;
          *puStack_48 = uStack_278;
          puStack_48[1] = uStack_274;
          puStack_48[2] = uStack_270;
          FUN_1001e0e0();
          *puStack_40 = uVar20;
          *pfStack_68 = fStack_290;
          pfStack_68[1] = fStack_25c;
          pfStack_68[2] = 1.0;
          *pfStack_60 = fStack_26c;
          pfStack_60[1] = fStack_268;
          pfStack_60[2] = fStack_264;
          pfStack_60[3] = fStack_260;
          *pfStack_5c = fStack_28c;
          pfStack_5c[1] = fStack_288;
          pfStack_5c[2] = fStack_284;
          pfStack_5c[3] = fStack_280;
          *pfStack_58 = fVar22;
          pfStack_58[1] = fVar24;
          pfStack_58[2] = fVar26;
          pfStack_58[3] = fVar28;
          *pfStack_54 = fStack_2a0;
          pfStack_54[1] = fStack_29c;
          pfStack_54[2] = fStack_298;
          pfStack_54[3] = fStack_294;
          *puStack_50 = 0;
          puStack_50[1] = 0;
          puStack_50[2] = 0x3f800000;
          puStack_50[3] = 0x3f800000;
          *puStack_4c = uStack_254;
          puStack_4c[1] = uStack_250;
          puStack_4c[2] = uStack_24c;
          *puStack_48 = uStack_278;
          puStack_48[1] = uStack_274;
          puStack_48[2] = uStack_270;
          FUN_1001e0e0();
          fStack_290 = *(float *)(iStack_240 + 0x3c) + fStack_290;
          fStack_25c = (float)(fVar19 * (float10)(fVar2 * fVar3)) + fStack_25c;
          if (!bVar7) {
            sVar5 = (short)_sStack_138;
            *(short *)(iStack_154 + iStack_134 * 2) = sVar5 + sVar18;
            *(short *)(iStack_154 + (iStack_134 + (uint)bStack_148) * 2) = sVar5 + 1 + sVar18;
            iStack_13c = iStack_134 + (uint)bStack_148 + (uint)bStack_148;
            *(short *)(iStack_154 + iStack_13c * 2) = sVar5 + 2 + sVar18;
            iStack_13c = iStack_13c + (uint)bStack_148;
            *(short *)(iStack_154 + iStack_13c * 2) = sVar5 + 1 + sVar18;
            iStack_13c = iStack_13c + (uint)bStack_148;
            *(short *)(iStack_154 + iStack_13c * 2) = sVar5 + 3 + sVar18;
            iStack_13c = iStack_13c + (uint)bStack_148;
            *(short *)(iStack_154 + iStack_13c * 2) = sVar5 + 2 + sVar18;
            iStack_13c = iStack_13c + (uint)bStack_148;
            sVar18 = sVar18 + 2;
            iStack_134 = iStack_13c;
          }
          pfStack_244 = (float *)((int)pfStack_244 + 1);
          bVar7 = false;
        } while ((int)pfStack_244 < *(int *)(iStack_240 + 0x2c));
        param_1 = iStack_18;
        uVar20 = uVar21;
      }
      if (iStack_238 < 2) {
        fVar23 = fVar22;
        fVar25 = fVar24;
        fVar27 = fVar26;
        fVar29 = fVar28;
      }
      else {
        fStack_26c = fStack_28c;
        fStack_268 = fStack_288;
        fStack_264 = fStack_284;
        uVar13 = (uint)pfStack_27c & 3;
        fStack_260 = fStack_280;
        iVar16 = (int)((int)pfStack_27c + ((int)pfStack_27c >> 0x1f & 3U)) >> 2;
        uVar17 = (int)pfStack_27c - 2U & 3;
        iVar14 = (int)(((int)pfStack_27c - 2U) + ((int)((int)pfStack_27c - 2U) >> 0x1f & 3U)) >> 2;
        pfVar4 = (float *)(*(int *)(param_1 + 0x17cc) +
                          (*(int *)(param_1 + 0x18cc) * iVar14 + uVar17) * 4);
        uStack_248 = SUB41(pfVar4[4] * 255.0 + 8388608.0,0);
        uVar6 = CONCAT21(SUB42(*pfVar4 * 255.0 + 8388608.0,0),uStack_248);
        uStack_248 = SUB41(pfVar4[8] * 255.0 + 8388608.0,0);
        piStack_230 = (int *)(*(float *)(*(int *)(param_1 + 0x17d0) +
                                        (*(int *)(param_1 + 0x18d0) * iVar14 + uVar17) * 4) * 255.0
                             + 8388608.0);
        uStack_254 = uStack_278;
        uVar20 = CONCAT13(piStack_230._0_1_,(int3)CONCAT31(uVar6,uStack_248));
        uStack_250 = uStack_274;
        uStack_24c = uStack_270;
        fVar23 = fStack_2a0;
        fVar25 = fStack_29c;
        fVar27 = fStack_298;
        fVar29 = fStack_294;
        fStack_28c = fVar22;
        fStack_288 = fVar24;
        fStack_284 = fVar26;
        fStack_280 = fVar28;
        if ((int)pfStack_27c < iStack_22c) {
          iVar15 = *(int *)(param_1 + 0x18b4) * iVar16 + uVar13;
          iVar14 = *(int *)(param_1 + 0x17b4) + iVar15 * 4;
          pfStack_27c = (float *)((int)pfStack_27c + 1);
          puVar1 = (undefined4 *)
                   (*(int *)(param_1 + 0x1808) + (*(int *)(param_1 + 0x1908) * iVar16 + uVar13) * 4)
          ;
          uStack_278 = *puVar1;
          uStack_274 = puVar1[4];
          uStack_270 = puVar1[8];
          fStack_2a0 = *(float *)(*(int *)(param_1 + 0x17b4) + iVar15 * 4);
          fStack_29c = *(float *)(iVar14 + 0x10);
          fStack_298 = *(float *)(iVar14 + 0x20);
          fStack_294 = *(float *)(*(int *)(param_1 + 0x17c0) +
                                 (*(int *)(param_1 + 0x18c0) * iVar16 + uVar13) * 4);
        }
        else {
          fStack_2a0 = fStack_2a0 * 2.0 - fVar22;
          fStack_29c = fStack_29c * 2.0 - fVar24;
          fStack_298 = fStack_298 * 2.0 - fVar26;
          fStack_294 = fStack_294 * 2.0 - fVar28;
        }
      }
      iStack_238 = iStack_238 + -1;
      fVar22 = fVar23;
      fVar24 = fVar25;
      fVar26 = fVar27;
      fVar28 = fVar29;
    } while (iStack_238 != 0);
    *puStack_40 = uVar20;
    *pfStack_68 = 1.0;
    pfStack_68[1] = fStack_25c;
    pfStack_68[2] = 0.0;
    *pfStack_60 = fStack_26c;
    pfStack_60[1] = fStack_268;
    pfStack_60[2] = fStack_264;
    pfStack_60[3] = fStack_260;
    *pfStack_5c = fStack_28c;
    pfStack_5c[1] = fStack_288;
    pfStack_5c[2] = fStack_284;
    pfStack_5c[3] = fStack_280;
    *pfStack_58 = fVar23;
    pfStack_58[1] = fVar25;
    pfStack_58[2] = fVar27;
    pfStack_58[3] = fVar29;
    *pfStack_54 = fStack_2a0;
    pfStack_54[1] = fStack_29c;
    pfStack_54[2] = fStack_298;
    pfStack_54[3] = fStack_294;
    *puStack_50 = 0;
    puStack_50[1] = 0;
    puStack_50[2] = 0x3f800000;
    puStack_50[3] = 0x3f800000;
    *puStack_4c = uStack_254;
    puStack_4c[1] = uStack_250;
    puStack_4c[2] = uStack_24c;
    *puStack_48 = uStack_278;
    puStack_48[1] = uStack_274;
    puStack_48[2] = uStack_270;
    FUN_1001e0e0();
    *puStack_40 = uVar20;
    *pfStack_68 = 1.0;
    pfStack_68[1] = fStack_25c;
    pfStack_68[2] = 1.0;
    *pfStack_60 = fStack_26c;
    pfStack_60[1] = fStack_268;
    pfStack_60[2] = fStack_264;
    pfStack_60[3] = fStack_260;
    *pfStack_5c = fStack_28c;
    pfStack_5c[1] = fStack_288;
    pfStack_5c[2] = fStack_284;
    pfStack_5c[3] = fStack_280;
    *pfStack_58 = fVar23;
    pfStack_58[1] = fVar25;
    pfStack_58[2] = fVar27;
    pfStack_58[3] = fVar29;
    *pfStack_54 = fStack_2a0;
    pfStack_54[1] = fStack_29c;
    pfStack_54[2] = fStack_298;
    pfStack_54[3] = fStack_294;
    *puStack_50 = 0;
    puStack_50[1] = 0;
    puStack_50[2] = 0x3f800000;
    puStack_50[3] = 0x3f800000;
    *puStack_4c = uStack_254;
    puStack_4c[1] = uStack_250;
    puStack_4c[2] = uStack_24c;
    *puStack_48 = uStack_278;
    puStack_48[1] = uStack_274;
    puStack_48[2] = uStack_270;
    FUN_1001e0e0();
    *(short *)(iStack_154 + iStack_134 * 2) = sStack_138 + sVar18;
    *(short *)(iStack_154 + (iStack_134 + (uint)bStack_148) * 2) = sStack_138 + 1 + sVar18;
    iStack_13c = iStack_134 + (uint)bStack_148 + (uint)bStack_148;
    *(short *)(iStack_154 + iStack_13c * 2) = sStack_138 + 2 + sVar18;
    iStack_13c = iStack_13c + (uint)bStack_148;
    *(short *)(iStack_154 + iStack_13c * 2) = sStack_138 + 1 + sVar18;
    iStack_13c = iStack_13c + (uint)bStack_148;
    *(short *)(iStack_154 + iStack_13c * 2) = sStack_138 + 3 + sVar18;
    iStack_13c = iStack_13c + (uint)bStack_148;
    *(short *)(iStack_154 + iStack_13c * 2) = sStack_138 + 2 + sVar18;
    iStack_13c = iStack_13c + (uint)bStack_148;
    iStack_134 = iStack_13c;
    if ((char)piStack_158 != '\0') {
      switch(uStack_15c) {
      case 4:
        iVar10 = iStack_70 * 2 + -2;
        break;
      case 5:
        iVar10 = iStack_70 * 2;
        break;
      case 6:
        iVar10 = iStack_70 * 3 + -6;
        break;
      case 7:
        iVar10 = (int)(iStack_70 * 6 + (iStack_70 * 6 >> 0x1f & 3U)) >> 2;
        break;
      case 8:
        iVar10 = 0;
        break;
      default:
        iVar10 = iStack_70;
      }
      FUN_1001e1c0(uStack_15c,iVar10);
    }
    (**(code **)(*piStack_160 + 0x50))(iStack_70,iStack_13c,auStack_214);
    uStack_150 = 0;
    uStack_14c = 0;
    uStack_80 = 0;
    uStack_88 = 0;
    uStack_e0 = 0xffffffff;
    uStack_16c = 0;
    (**(code **)(*piVar9 + 0x30))(0xffffffff,0);
    if ((piStack_90 != (int *)0x0) && (cVar8 = (**(code **)(*piStack_90 + 8))(), cVar8 != '\0')) {
      (**(code **)(*piStack_90 + 0x10))();
    }
    if ((piStack_158 != (int *)0x0) && (cVar8 = (**(code **)(*piStack_158 + 8))(), cVar8 != '\0')) {
      (**(code **)(*piStack_158 + 0x10))();
    }
    (**(code **)(*piStack_230 + 0xc))();
    (**(code **)(*piStack_230 + 4))();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1027ef40(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  int local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 uStack_30;
  
  FUN_10280030();
  iVar4 = param_4;
  iVar7 = param_3;
  if (*(char *)(param_4 + 8) != '\0') {
    FUN_1027adf0(param_3,param_4,param_1 + 0x2c,param_4 + 0xc,param_2);
  }
  if ((_DAT_1054f24c & 1) == 0) {
    _DAT_1054f24c = _DAT_1054f24c | 1;
    DAT_1054f244 = 0;
    DAT_1054f248 = 0x10;
    DAT_1054f240 = FUN_10001310(0x200);
    _atexit((_func_4879 *)&LAB_1036c000);
  }
  FUN_10280940(*(undefined4 *)(param_1 + 0x5c));
  FUN_10280a50(*(undefined4 *)(param_1 + 100));
  FUN_10280980(*(undefined4 *)(param_1 + 0x60));
  FUN_102805d0(&LAB_102821a0);
  FUN_102805e0(&LAB_102822b0);
  FUN_102805f0(0x20,FUN_102823d0);
  FUN_10280620(FUN_10282580);
  local_5c = FUN_102498b0();
  local_58 = FUN_1027fd00(param_2,0,&local_60,iVar4);
  iVar4 = *(int *)(iVar7 + 0x17b4);
  uVar8 = *(uint *)(iVar7 + 0x18b4) >> 2;
  FUN_1024a930(&local_3c,&local_48);
  local_54 = (local_48 + local_3c) * 0.5;
  local_50 = (local_44 + local_38) * 0.5;
  local_4c = (local_40 + local_34) * 0.5;
  (**(code **)(**(int **)(PTR_DAT_104c2ee4 + 0xf0) + 0x48))(&local_54);
  (**(code **)(*param_2 + 0x24))(local_60,&local_58);
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  uStack_30 = 0;
  FUN_1027fd80(&local_3c,&param_2,1);
  uVar10 = uVar8;
  if (DAT_1054f244 < iStack_6c) {
    do {
      puVar5 = (undefined4 *)FUN_102805b0();
      if (DAT_1054f248 <= DAT_1054f244) {
        DAT_1054f248 = DAT_1054f244 * 2 + 2;
        DAT_1054f240 = FUN_10001090(DAT_1054f240,DAT_1054f248 * 0x20);
      }
      puVar9 = (undefined4 *)(DAT_1054f244 * 0x20 + DAT_1054f240);
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar9 = puVar9 + 1;
      }
      DAT_1054f244 = DAT_1054f244 + 1;
    } while (DAT_1054f244 < iStack_6c);
    uVar10 = uStack_70;
  }
  local_68 = 0;
  if (0 < iStack_6c) {
    uStack_70 = 0;
    iVar7 = uVar8 + 4;
    do {
      uVar8 = *(uint *)(iVar7 + -0x10);
      iVar7 = iVar7 + -0x10;
      iVar6 = ((int)(uVar8 + ((int)uVar8 >> 0x1f & 3U)) >> 2) * uVar10;
      iVar1 = (uVar8 & 3) + iVar6 * 4;
      uVar2 = *(undefined4 *)(iVar4 + 0x10 + iVar1 * 4);
      uVar3 = *(undefined4 *)(iVar4 + ((uVar8 & 3) + 8 + iVar6 * 4) * 4);
      puVar5 = (undefined4 *)(DAT_1054f240 + uStack_70);
      *puVar5 = *(undefined4 *)(iVar4 + iVar1 * 4);
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5[5] = 0x3f800000;
      puVar5[4] = 0x3f800000;
      FUN_10280330(puVar5);
      uStack_70 = uStack_70 + 0x20;
      local_68 = local_68 + 1;
    } while (local_68 < iStack_6c);
  }
  FUN_1027ff10();
  FUN_10280250();
  FUN_10280210(uStack_74);
  return;
}



void __thiscall FUN_1027f200(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int unaff_EBP;
  float10 fVar13;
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
  
  if (*(char *)(param_4 + 8) != '\0') {
    FUN_1027adf0(param_3,param_4,param_1 + 0x2c,param_4 + 0xc,param_2);
  }
  (**(code **)(*param_2 + 0x78))(0,&local_40);
  iVar9 = FUN_1027fd00(param_2,0,&uStack00000000,param_4);
  uVar3 = *(uint *)(param_3 + 0x18bc);
  fVar2 = *(float *)(unaff_EBP + 0x60);
  uVar4 = *(uint *)(param_3 + 0x18b4);
  iVar5 = *(int *)(param_3 + 0x17b4);
  iVar6 = *(int *)(param_3 + 0x17bc);
  uVar7 = *(uint *)(param_3 + 0x18c4);
  iVar8 = *(int *)(param_3 + 0x17c4);
  param_2 = (int *)0x0;
  if (0 < _uStack00000000) {
    iVar9 = iVar9 + 4;
    do {
      uVar11 = *(uint *)(iVar9 + -0x10);
      iVar9 = iVar9 + -0x10;
      iVar10 = (int)(uVar11 + ((int)uVar11 >> 0x1f & 3U)) >> 2;
      iVar12 = iVar10 * (uVar4 >> 2);
      uVar11 = uVar11 & 3;
      iVar1 = uVar11 + iVar12 * 4;
      fVar13 = (float10)*(float *)(iVar5 + iVar1 * 4);
      fVar14 = (float10)*(float *)(iVar5 + 0x10 + iVar1 * 4);
      fVar15 = (float10)*(float *)(iVar5 + (uVar11 + 8 + iVar12 * 4) * 4);
      fVar16 = (float10)fStack_48 * fVar13 +
               (float10)fStack_44 * fVar14 + (float10)local_40 * fVar15 + (float10)fStack_3c;
      if (((uint)(float)fVar16 & 0x7f800000) != 0x7f800000) {
        iVar12 = iVar10 * (uVar3 >> 2);
        iVar1 = uVar11 + iVar12 * 4;
        fVar17 = (float10)*(float *)(iVar6 + iVar1 * 4);
        fVar18 = (float10)*(float *)(iVar6 + 0x10 + iVar1 * 4);
        fVar19 = (float10)*(float *)(iVar6 + (uVar11 + 8 + iVar12 * 4) * 4);
        fVar13 = (float10)fpatan((float10)(float)((float10)fStack_30 * fVar15 +
                                                  (float10)fStack_34 * fVar14 +
                                                  (float10)fStack_38 * fVar13 + (float10)fStack_2c)
                                 - (fVar17 * (float10)fStack_38 +
                                    (float10)fStack_34 * fVar18 + (float10)fStack_30 * fVar19 +
                                   (float10)fStack_2c),
                                 fVar16 - ((float10)fStack_48 * fVar17 +
                                           (float10)local_40 * fVar19 + (float10)fStack_44 * fVar18
                                          + (float10)fStack_3c));
        *(float *)(iVar8 + (uVar11 + iVar10 * (uVar7 >> 2) * 4) * 4) =
             (float)(fVar13 + (float10)(fVar2 * 0.017453292));
      }
      param_2 = (int *)((int)param_2 + 1);
    } while ((int)param_2 < _uStack00000000);
  }
  return;
}



undefined4 * __thiscall FUN_1027f3e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_RenderRope::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 FUN_1027f420(void)

{
  return 0x10;
}



void FUN_1027f430(undefined4 param_1,int param_2)

{
  *(undefined1 *)(param_2 + 8) = 0;
  return;
}



undefined4 FUN_1027f440(void)

{
  return 0x18;
}



void __thiscall FUN_1027f450(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[1] = 0;
  *(bool *)(param_3 + 4) = -1 < *(int *)(param_1 + 0x58);
  return;
}



undefined4 __fastcall FUN_1027f470(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x6c) < 0) {
    return 0;
  }
  uVar1 = __allshl();
  return uVar1;
}



undefined4 FUN_1027f490(void)

{
  return 0x23db;
}



undefined4 FUN_1027f4a0(void)

{
  return 0x7cd;
}



void __thiscall FUN_1027f4b0(int param_1,undefined4 param_2,int param_3)

{
  *(bool *)(param_3 + 8) = -1 < *(int *)(param_1 + 0x58);
  return;
}



undefined4 FUN_1027f4d0(void)

{
  return 0x15;
}



undefined4 * __thiscall FUN_1027f4e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x5c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_RenderPoints::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_1027f520(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x70);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_RenderSprites::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_1027f560(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x6c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_RenderSpritesTrail::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_1027f5a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(0x68);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_RenderBlobs::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



undefined4 * __thiscall FUN_1027f5e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_102499a0(100);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = C_OP_RenderScreenVelocityRotate::vftable;
  }
  puVar1[6] = param_1;
  FUN_102cef90(param_2,puVar1 + 7);
  return puVar1;
}



void FUN_1027f620(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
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



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1027f6b0(float param_1,float param_2,float param_3,float *param_4,int param_5)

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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float *local_80;
  float *local_78;
  float *local_70;
  
  local_70 = *(float **)(param_5 + 0x17c0);
  uVar4 = *(uint *)(param_5 + 0x18b4);
  pfVar19 = *(float **)(param_5 + 0x17b4);
  local_80 = *(float **)(param_5 + 0x17d0);
  fVar1 = *param_4;
  fVar2 = param_4[1];
  cVar3 = *(char *)(param_4 + 2);
  local_78 = *(float **)(param_5 + 0x17f4);
  uVar5 = *(uint *)(param_5 + 0x18d0);
  uVar6 = *(uint *)(param_5 + 0x18f4);
  uVar7 = *(uint *)(param_5 + 0x18c0);
  iVar18 = *(int *)(param_5 + 0x28);
  fVar26 = 8388608.0;
  fVar27 = 8388609.0;
  fVar28 = 8.38861e+06;
  fVar29 = 8388611.0;
  pfVar17 = (float *)&DAT_1054f2c0;
  do {
    fVar8 = *pfVar19;
    fVar9 = pfVar19[2];
    fVar10 = pfVar19[3];
    fVar11 = pfVar19[8];
    fVar12 = pfVar19[10];
    fVar13 = pfVar19[0xb];
    fVar14 = pfVar19[4];
    fVar15 = pfVar19[6];
    fVar16 = pfVar19[7];
    auVar25._0_4_ = *local_78 * *local_80;
    auVar25._4_4_ = local_78[1] * local_80[1];
    auVar25._8_4_ = local_78[2] * local_80[2];
    auVar25._12_4_ = local_78[3] * local_80[3];
    fVar21 = *local_70;
    fVar22 = local_70[1];
    fVar23 = local_70[2];
    fVar24 = local_70[3];
    if (cVar3 != '\0') {
      auVar20._0_4_ = auVar25._0_4_ * fVar1;
      auVar20._4_4_ = auVar25._4_4_ * fVar1;
      auVar20._8_4_ = auVar25._8_4_ * fVar1;
      auVar20._12_4_ = auVar25._12_4_ * fVar1;
      fVar21 = fVar21 * fVar2;
      fVar22 = fVar22 * fVar2;
      fVar23 = fVar23 * fVar2;
      fVar24 = fVar24 * fVar2;
      auVar25 = minps(_DAT_10463860,auVar20);
      auVar25 = maxps(_DAT_10463850,auVar25);
    }
    local_80 = local_80 + (uVar5 & 0xfffffffc);
    pfVar17[-4] = (param_3 - pfVar19[9]) * (param_3 - pfVar19[9]) +
                  (param_2 - pfVar19[5]) * (param_2 - pfVar19[5]) +
                  (param_1 - pfVar19[1]) * (param_1 - pfVar19[1]);
    pfVar17[-3] = (float)((uint)fVar27 & 0xffff);
    pfVar17[-2] = fVar22;
    pfVar17[-1] = auVar25._4_4_ * 255.0 + 8388608.0;
    local_78 = local_78 + (uVar6 & 0xfffffffc);
    local_70 = local_70 + (uVar7 & 0xfffffffc);
    *pfVar17 = (param_3 - fVar12) * (param_3 - fVar12) + (param_2 - fVar15) * (param_2 - fVar15) +
               (param_1 - fVar9) * (param_1 - fVar9);
    pfVar17[1] = (float)((uint)fVar28 & 0xffff);
    pfVar17[2] = fVar23;
    pfVar17[3] = auVar25._8_4_ * 255.0 + 8388608.0;
    pfVar17[-8] = (param_3 - fVar11) * (param_3 - fVar11) + (param_2 - fVar14) * (param_2 - fVar14)
                  + (param_1 - fVar8) * (param_1 - fVar8);
    pfVar17[-7] = (float)((uint)fVar26 & 0xffff);
    pfVar17[-6] = fVar21;
    pfVar17[-5] = auVar25._0_4_ * 255.0 + 8388608.0;
    pfVar17[4] = (param_3 - fVar13) * (param_3 - fVar13) + (param_2 - fVar16) * (param_2 - fVar16) +
                 (param_1 - fVar10) * (param_1 - fVar10);
    pfVar17[5] = (float)((uint)fVar29 & 0xffff);
    pfVar17[6] = fVar24;
    pfVar17[7] = auVar25._12_4_ * 255.0 + 8388608.0;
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

void FUN_1027f8e0(void)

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
  float *in_stack_00000010;
  int in_stack_00000014;
  float *local_50;
  float *local_48;
  
  uVar4 = *(uint *)(in_stack_00000014 + 0x18d0);
  uVar5 = *(uint *)(in_stack_00000014 + 0x18f4);
  pfVar8 = *(float **)(in_stack_00000014 + 0x17d0);
  local_50 = *(float **)(in_stack_00000014 + 0x17f4);
  local_48 = *(float **)(in_stack_00000014 + 0x17c0);
  uVar6 = *(uint *)(in_stack_00000014 + 0x18c0);
  iVar9 = *(int *)(in_stack_00000014 + 0x28);
  fVar1 = *in_stack_00000010;
  fVar2 = in_stack_00000010[1];
  cVar3 = *(char *)(in_stack_00000010 + 2);
  fVar18 = 255.0;
  fVar21 = 8388608.0;
  fVar22 = 8388609.0;
  fVar23 = 8.38861e+06;
  fVar24 = 8388611.0;
  pfVar7 = (float *)&DAT_1054f2c0;
  fVar19 = fVar18;
  fVar20 = fVar18;
  do {
    fVar14 = *local_48;
    fVar15 = local_48[1];
    fVar16 = local_48[2];
    fVar17 = local_48[3];
    auVar12._0_4_ = *local_50 * *pfVar8;
    auVar12._4_4_ = local_50[1] * pfVar8[1];
    auVar12._8_4_ = local_50[2] * pfVar8[2];
    auVar12._12_4_ = local_50[3] * pfVar8[3];
    if (cVar3 != '\0') {
      auVar11._0_4_ = auVar12._0_4_ * fVar1;
      auVar11._4_4_ = auVar12._4_4_ * fVar1;
      auVar11._8_4_ = auVar12._8_4_ * fVar1;
      auVar11._12_4_ = auVar12._12_4_ * fVar1;
      fVar14 = fVar14 * fVar2;
      fVar15 = fVar15 * fVar2;
      fVar16 = fVar16 * fVar2;
      fVar17 = fVar17 * fVar2;
      auVar12 = minps(_DAT_10463860,auVar11);
      auVar12 = maxps(_DAT_10463850,auVar12);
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



void FUN_1027fa60(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
  FUN_1027f620(param_1,iVar2,param_2,param_4,param_5,param_6,param_7,param_8);
  return;
}



void FUN_1027fb30(int param_1,int param_2,undefined4 param_3)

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
      FUN_1027fa60(param_1,iVar3,iVar1,*(undefined4 *)(iVar2 + -0x10),*(undefined4 *)(iVar2 + -0xc),
                   *(undefined4 *)(iVar2 + -8),*(undefined4 *)(iVar2 + -4),param_3);
      iVar2 = iVar2 + -0x10;
    } while (0 < iVar3);
  }
  return;
}



void FUN_1027fb90(undefined4 *param_1,int param_2,undefined4 param_3)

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
    FUN_1027fa60(param_1,0,param_2 + -0x10 >> 4,uVar1,uVar2,uVar3,uVar4,param_3);
  }
  return;
}



void __thiscall
FUN_1027fc10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,char param_6)

{
  int iVar1;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CParticleCollection::GenerateSortedIndexList"
             ,0,"Particle/Effect_Rendering",false,4);
  if (param_6 == '\0') {
    FUN_1027f8e0(param_2,param_3,param_4,param_5,param_1);
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  FUN_1027f6b0(param_2,param_3,param_4,param_5);
  iVar1 = *(int *)(param_1 + 0x28) * 0x10;
  if (0x10 < iVar1) {
    FUN_1027fb30(&DAT_1054f2a0,&DAT_1054f2a0 + iVar1,&LAB_101b43d0,0,0);
  }
  FUN_1027fb90(&DAT_1054f2a0,&DAT_1054f2a0 + *(int *)(param_1 + 0x28) * 0x10,&LAB_101b43d0);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



undefined * __thiscall FUN_1027fd00(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 unaff_ESI;
  undefined4 local_c;
  undefined4 uStack_8;
  
  if ((char)param_3 != '\0') {
    param_3 = (undefined4 *)
              CONCAT31(param_3._1_3_,*(undefined1 *)(*(int *)(param_1 + 0x40) + 0x350));
  }
  (**(code **)(*param_2 + 0x24c))(&local_c);
  *param_3 = *(undefined4 *)(param_1 + 0x28);
  FUN_1027fc10(unaff_ESI,local_c,uStack_8,param_4,param_2);
  return &DAT_1054f2a0 + *(int *)(param_1 + 0x28) * 0x10;
}



void __thiscall FUN_1027fd80(int param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  float10 fVar2;
  
  *(undefined8 *)(param_1 + 0x30) = *param_2;
  *(undefined8 *)(param_1 + 0x38) = param_2[1];
  puVar1 = (undefined8 *)FUN_10280640();
  *(undefined8 *)(param_1 + 0x40) = *puVar1;
  *(undefined8 *)(param_1 + 0x48) = puVar1[1];
  fVar2 = (float10)FUN_10280630();
  *(float *)(param_1 + 0x50) = (float)fVar2;
  *(ulonglong *)(param_1 + 0x60) =
       CONCAT44(*(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x44) * 0.5,
                *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x40) * 0.5);
  *(ulonglong *)(param_1 + 0x68) =
       (ulonglong)(uint)(*(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x48) * 0.5);
  FUN_10280f10(param_4,param_3);
  return;
}



int __thiscall FUN_1027fe50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x10;
  uVar1 = FUN_10001310(0x40);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1027fea0(int param_1)

{
  int iVar1;
  
  _DAT_10562b70 = *(undefined8 *)(param_1 + 0x30);
  _DAT_10562b78 = *(undefined8 *)(param_1 + 0x38);
  FUN_102808e0(param_1 + 0x10);
  FUN_10280900(param_1);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      FUN_10280fb0(*(undefined4 *)(*(int *)(param_1 + 0x44) + iVar1 * 4),0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x48));
  }
  FUN_10282110();
  return;
}



void __fastcall FUN_1027ff10(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)param_1[2]) {
    do {
      if (param_1[4] == iVar2) {
        return;
      }
      iVar1 = *(int *)(param_1[1] + iVar2 * 4);
      FUN_1027fea0(iVar1,*param_1);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(iVar1 + 0x10);
      iVar2 = iVar2 + 1;
      *(undefined8 *)(param_1 + 10) = *(undefined8 *)(iVar1 + 0x18);
    } while (iVar2 < (int)param_1[2]);
  }
  return;
}



int __thiscall FUN_1027ff60(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    piVar3 = *(int **)(param_1 + 4);
    do {
      iVar1 = *piVar3;
      if (((*(int *)(iVar1 + 4) == param_2) && (*(int *)(iVar1 + 8) == param_3)) &&
         (*(int *)(iVar1 + 0xc) == param_4)) {
        if (*(char *)(iVar1 + 0x20) == '\x01') {
          *(undefined1 *)(iVar1 + 0x20) = 0;
          local_20._0_4_ = (float)*(undefined8 *)(param_1 + 0x30);
          local_20._4_4_ = (float)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20);
          local_20 = CONCAT44((float)param_3 * *(float *)(param_1 + 0x44) + local_20._4_4_,
                              (float)param_2 * *(float *)(param_1 + 0x40) + (float)local_20);
          local_18._0_4_ = (float)*(undefined8 *)(param_1 + 0x38);
          local_18 = CONCAT44((int)((ulonglong)*(undefined8 *)(param_1 + 0x38) >> 0x20),
                              (float)param_4 * *(float *)(param_1 + 0x48) + (float)local_18);
          *(undefined8 *)(iVar1 + 0x10) = local_20;
          *(undefined8 *)(iVar1 + 0x18) = local_18;
          return iVar1;
        }
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)(param_1 + 8));
  }
  return 0;
}



undefined4 * __fastcall FUN_10280030(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (0 < param_1[1]) {
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    return *(undefined4 **)(*param_1 + iVar1 * 4);
  }
  puVar2 = (undefined4 *)FUN_10001310(0x70);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar3 = FUN_10282710();
  *puVar2 = uVar3;
  puVar2[2] = 0;
  puVar2[3] = 0x10;
  uVar3 = FUN_10001310(0x40);
  puVar2[1] = uVar3;
  puVar2[4] = 0xffffffff;
  puVar2[0xb] = 0;
  puVar2[0xf] = 0;
  puVar2[0x13] = 0;
  puVar2[0x1b] = 0;
  return puVar2;
}



int __thiscall FUN_102800b0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar1 = FUN_1027ff60(param_2,param_3,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_10001310(0x50);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_1027fe50(param_2,param_3,param_4);
    }
    local_20._0_4_ = (float)*(undefined8 *)(param_1 + 0x30);
    local_20._4_4_ = (float)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20);
    local_20 = CONCAT44((float)param_3 * *(float *)(param_1 + 0x44) + local_20._4_4_,
                        (float)param_2 * *(float *)(param_1 + 0x40) + (float)local_20);
    local_18._0_4_ = (float)*(undefined8 *)(param_1 + 0x38);
    local_18 = CONCAT44((int)((ulonglong)*(undefined8 *)(param_1 + 0x38) >> 0x20),
                        (float)param_4 * *(float *)(param_1 + 0x48) + (float)local_18);
    *(undefined8 *)(iVar1 + 0x10) = local_20;
    *(undefined8 *)(iVar1 + 0x18) = local_18;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined1 *)(iVar1 + 0x20) = 0;
    iVar2 = FUN_10144ec0();
    iVar3 = FUN_10144ec0();
    iVar4 = FUN_10144ec0();
    *(float *)(iVar1 + 0x30) = (float)iVar4 * 3.051851e-05;
    *(float *)(iVar1 + 0x34) = (float)iVar3 * 3.051851e-05;
    *(float *)(iVar1 + 0x38) = (float)iVar2 * 3.051851e-05;
    if (*(int *)(param_1 + 0xc) <= *(int *)(param_1 + 8)) {
      iVar2 = *(int *)(param_1 + 8) * 2 + 2;
      *(int *)(param_1 + 0xc) = iVar2;
      uVar5 = FUN_10001090(*(undefined4 *)(param_1 + 4),iVar2 * 4);
      *(undefined4 *)(param_1 + 4) = uVar5;
    }
    *(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4) = iVar1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return iVar1;
}



void __thiscall FUN_10280210(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1[2] <= param_1[1]) {
    iVar1 = param_1[1] * 2 + 2;
    param_1[2] = iVar1;
    iVar1 = FUN_10001090(*param_1,iVar1 * 4);
    *param_1 = iVar1;
  }
  *(undefined4 *)(*param_1 + param_1[1] * 4) = param_2;
  param_1[1] = param_1[1] + 1;
  return;
}



void __fastcall FUN_10280250(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_10;
  int local_c;
  
  iVar5 = 0;
  iVar4 = 0x10;
  local_c = FUN_10001310(0x40);
  local_10 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      iVar3 = local_10 * 4;
      iVar1 = *(int *)(iVar3 + *(int *)(param_1 + 4));
      if (*(int *)(iVar1 + 0x48) < 1) {
        if (iVar1 != 0) {
          FUN_100012f0(*(undefined4 *)(iVar1 + 0x44));
          FUN_100012f0(iVar1);
        }
      }
      else {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + iVar3) + 0x20) = 1;
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + iVar3) + 0x48) = 0;
        iVar1 = *(int *)(param_1 + 4);
        if (iVar4 <= iVar5) {
          iVar4 = iVar5 * 2 + 2;
          local_c = FUN_10001090(local_c,iVar4 * 4);
        }
        *(undefined4 *)(local_c + iVar5 * 4) = *(undefined4 *)(iVar1 + iVar3);
        iVar5 = iVar5 + 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_1 + 8));
  }
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_c;
  *(int *)(param_1 + 8) = iVar5;
  *(int *)(param_1 + 0xc) = iVar4;
  FUN_10280b10();
  FUN_100012f0(uVar2);
  return;
}



void __thiscall FUN_10280330(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  bool *pbVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  bool local_53 [7];
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  bool *local_2c;
  bool *local_28;
  bool *local_24;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = (int)ROUND((*param_2 - *(float *)(param_1 + 0x60)) / *(float *)(param_1 + 0x40) -
                     0.49999988);
  iVar7 = (int)ROUND((param_2[1] - *(float *)(param_1 + 100)) / *(float *)(param_1 + 0x44) -
                     0.49999988);
  local_44 = iVar7;
  iVar11 = (int)ROUND((param_2[2] - *(float *)(param_1 + 0x68)) / *(float *)(param_1 + 0x48) -
                      0.49999988);
  local_48 = iVar11;
  local_20 = *(undefined8 *)(param_1 + 0x60);
  fVar1 = *(float *)(param_1 + 0x50);
  uVar4 = local_20;
  local_18 = *(undefined8 *)(param_1 + 0x68);
  uVar5 = local_18;
  local_20._4_4_ = (float)((ulonglong)local_20 >> 0x20);
  local_20._4_4_ = (float)iVar7 * *(float *)(param_1 + 0x44) + local_20._4_4_;
  local_18._0_4_ = (float)*(undefined8 *)(param_1 + 0x68);
  local_18._0_4_ = (float)iVar11 * *(float *)(param_1 + 0x48) + (float)local_18;
  bVar3 = *param_2 <
          (*(float *)(param_1 + 0x40) + (float)iVar6 * *(float *)(param_1 + 0x40) + (float)local_20)
          - fVar1;
  local_53[0] = true;
  local_53[1] = true;
  if (bVar3) {
    local_53[1] = false;
  }
  local_53[1] = !bVar3;
  fVar2 = param_2[1];
  bVar3 = fVar1 + local_20._4_4_ < fVar2;
  local_53[3] = true;
  if (bVar3) {
    local_53[3] = false;
  }
  local_53[3] = !bVar3;
  bVar3 = fVar2 < (*(float *)(param_1 + 0x44) + local_20._4_4_) - fVar1;
  local_53[4] = true;
  local_53[5] = true;
  if (bVar3) {
    local_53[5] = false;
  }
  local_53[5] = !bVar3;
  local_4c._1_3_ = (uint3)((uint)iVar6 >> 8);
  local_4c = CONCAT31(local_4c._1_3_,1);
  if (fVar1 + (float)local_18 < param_2[2]) {
    local_4c = (uint)local_4c._1_3_ << 8;
  }
  iVar9 = local_4c;
  local_4c._0_2_ = CONCAT11(1,(undefined1)local_4c);
  local_4c._3_1_ = SUB41(iVar9,3);
  local_4c._0_3_ = CONCAT12(1,(ushort)local_4c);
  if (param_2[2] < (*(float *)(param_1 + 0x48) + (float)local_18) - fVar1) {
    local_4c = CONCAT13(local_4c._3_1_,(uint3)(ushort)local_4c);
  }
  iVar9 = iVar6 + -1;
  pbVar8 = local_53 + -iVar6;
  local_34 = iVar9;
  local_24 = pbVar8;
  local_30 = 3;
  local_20 = uVar4;
  local_18 = uVar5;
  do {
    if (pbVar8[iVar9] != false) {
      iVar6 = iVar7 + -1;
      pbVar8 = local_53 + (4 - iVar7);
      local_3c = iVar6;
      local_28 = pbVar8;
      local_38 = 3;
      local_34 = iVar9;
      do {
        if (pbVar8[iVar6] != false) {
          pbVar8 = local_53 + (8 - iVar11);
          iVar11 = iVar11 + -1;
          local_2c = pbVar8;
          local_40 = 3;
          local_3c = iVar6;
          do {
            if (pbVar8[iVar11] != false) {
              iVar6 = FUN_102800b0(iVar9,iVar6,iVar11);
              piVar10 = (int *)(iVar6 + 0x44);
              if (*(int *)(iVar6 + 0x4c) <= *(int *)(iVar6 + 0x48)) {
                iVar7 = *(int *)(iVar6 + 0x48) * 2 + 2;
                *(int *)(iVar6 + 0x4c) = iVar7;
                iVar7 = FUN_10001090(*piVar10,iVar7 * 4);
                *piVar10 = iVar7;
              }
              *(float **)(*piVar10 + *(int *)(iVar6 + 0x48) * 4) = param_2;
              *(int *)(iVar6 + 0x48) = *(int *)(iVar6 + 0x48) + 1;
              iVar6 = local_3c;
              pbVar8 = local_2c;
              iVar9 = local_34;
            }
            iVar11 = iVar11 + 1;
            local_40 = local_40 + -1;
          } while (local_40 != 0);
          pbVar8 = local_28;
          iVar11 = local_48;
        }
        iVar6 = iVar6 + 1;
        local_38 = local_38 + -1;
        local_3c = iVar6;
      } while (local_38 != 0);
      pbVar8 = local_24;
      iVar7 = local_44;
    }
    iVar9 = iVar9 + 1;
    local_30 = local_30 + -1;
    local_34 = iVar9;
  } while (local_30 != 0);
  return;
}



void __fastcall FUN_102805b0(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  return;
}



void FUN_102805d0(undefined4 param_1)

{
  DAT_10562b9c = param_1;
  return;
}



void FUN_102805e0(undefined4 param_1)

{
  DAT_10562ba0 = param_1;
  return;
}



void FUN_102805f0(int param_1,undefined4 param_2)

{
  DAT_10562ba4 = param_2;
  DAT_104d40b0 = ((int)(param_1 + 0xf + (param_1 + 0xf >> 0x1f & 0xfU)) >> 4) << 4;
  return;
}



void FUN_10280620(undefined4 param_1)

{
  DAT_10562ba8 = param_1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10280630(void)

{
  return (float10)_DAT_10562b98;
}



undefined4 * FUN_10280640(void)

{
  return &DAT_10562be0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10280650(void)

{
  DAT_10562c04 = (short)(int)(DAT_104d40ac * DAT_104d40b4);
  DAT_10562b94 = (int)ROUND(DAT_104d40b4 / DAT_104d40a8 + 0.001 + 0.5000001);
  _DAT_10562b98 = (float)DAT_10562b94 * DAT_104d40a8;
  DAT_10562bd0 = DAT_104d40a8 * 100.0;
  DAT_10562bd4 = DAT_10562bd0;
  DAT_10562bd8 = DAT_10562bd0;
  DAT_10562be0 = (float)((0x32 - DAT_10562b94) * 2) * DAT_104d40a8;
  DAT_10562be4 = DAT_10562be0;
  DAT_10562be8 = DAT_10562be0;
  return;
}



void __fastcall FUN_10280710(int param_1)

{
  float fVar1;
  
  fVar1 = DAT_10562bd8 * 0.5;
  *(ulonglong *)(param_1 + 0x30) =
       CONCAT44(*(float *)(param_1 + 0x24) - DAT_10562bd4 * 0.5,
                *(float *)(param_1 + 0x20) - DAT_10562bd0 * 0.5);
  *(ulonglong *)(param_1 + 0x38) = (ulonglong)(uint)(*(float *)(param_1 + 0x28) - fVar1);
  fVar1 = DAT_10562bd8 * 0.5;
  *(ulonglong *)(param_1 + 0x40) =
       CONCAT44(*(float *)(param_1 + 0x24) + DAT_10562bd4 * 0.5,
                *(float *)(param_1 + 0x20) + DAT_10562bd0 * 0.5);
  *(ulonglong *)(param_1 + 0x48) = (ulonglong)(uint)(*(float *)(param_1 + 0x28) + fVar1);
  fVar1 = DAT_10562be8 * 0.5;
  *(ulonglong *)(param_1 + 0x50) =
       CONCAT44(*(float *)(param_1 + 0x24) - DAT_10562be4 * 0.5,
                *(float *)(param_1 + 0x20) - DAT_10562be0 * 0.5);
  *(ulonglong *)(param_1 + 0x58) = (ulonglong)(uint)(*(float *)(param_1 + 0x28) - fVar1);
  fVar1 = DAT_10562be8 * 0.5;
  *(ulonglong *)(param_1 + 0x60) =
       CONCAT44(*(float *)(param_1 + 0x24) + DAT_10562be4 * 0.5,
                *(float *)(param_1 + 0x20) + DAT_10562be0 * 0.5);
  *(ulonglong *)(param_1 + 0x68) = (ulonglong)(uint)(*(float *)(param_1 + 0x28) + fVar1);
  return;
}



void __thiscall FUN_102808e0(int param_1,undefined8 *param_2)

{
  *(undefined8 *)(param_1 + 0x20) = *param_2;
  *(undefined8 *)(param_1 + 0x28) = param_2[1];
  FUN_10280710();
  return;
}



void FUN_10280900(void)

{
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"IsoSurface",0,"Blobulator",false,4);
  FUN_10245e20();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_10280940(float param_1)

{
  if (param_1 == DAT_104d40a8) {
    return;
  }
  DAT_104d40ac = 1.0 / param_1;
  DAT_104d40a8 = param_1;
  FUN_10280650();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10280980(float param_1)

{
  if (param_1 == DAT_104d40b4) {
    return;
  }
  if (param_1 <= DAT_104d40b8) {
    DAT_104d40b8 = param_1;
  }
  _DAT_10562bf0 = param_1 * param_1;
  DAT_104d40b4 = param_1;
  DAT_10562c00 = 1.0 / (param_1 * 1.4142135);
  DAT_10562bf8 = DAT_10562c00 * DAT_10562c00;
  DAT_10562bf4 = DAT_10562bf8 * DAT_104d40b8 * DAT_104d40b8;
  _DAT_10562c08 = (DAT_10562bf4 * DAT_10562bf4 + 0.25) - DAT_10562bf4;
  _DAT_10562bfc = 1.0 / _DAT_10562c08;
  _DAT_104d40bc = 0x3e800000;
  FUN_10280650();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10280a50(float param_1)

{
  if (param_1 == DAT_104d40b8) {
    return;
  }
  if (DAT_104d40b4 <= param_1) {
    param_1 = DAT_104d40b4;
  }
  _DAT_10562bf0 = DAT_104d40b4 * DAT_104d40b4;
  DAT_10562c00 = 1.0 / (DAT_104d40b4 * 1.4142135);
  DAT_10562bf8 = DAT_10562c00 * DAT_10562c00;
  DAT_10562bf4 = DAT_10562bf8 * param_1 * param_1;
  _DAT_10562c08 = (DAT_10562bf4 * DAT_10562bf4 + 0.25) - DAT_10562bf4;
  _DAT_10562bfc = 1.0 / _DAT_10562c08;
  _DAT_104d40bc = 0x3e800000;
  DAT_104d40b8 = param_1;
  FUN_10280650();
  return;
}



void __fastcall FUN_10280b10(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"IsoSurface",0,"Blobulator",false,4);
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 8);
  if (*(char *)(iVar2 + 0xbc) != '\0') {
    uVar3 = *(undefined4 *)(iVar2 + 0xb8);
    uVar4 = FUN_1001e460(uVar3,*(undefined4 *)(iVar2 + 0x1a4));
    FUN_1001e1c0(uVar3,uVar4);
  }
  (**(code **)(**(int **)(iVar2 + 0xb4) + 0x50))
            (*(undefined4 *)(iVar2 + 0x1a4),*(undefined4 *)(iVar2 + 0xd8),iVar2);
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  *(undefined4 *)(iVar2 + 0xd4) = 0;
  *(undefined4 *)(iVar2 + 0x1a0) = 0;
  *(undefined4 *)(iVar2 + 0x198) = 0;
  *(undefined4 *)(iVar2 + 0x140) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0xb4) = 0;
  (**(code **)(**(int **)(iVar1 + 4) + 0x30))(0xffffffff,0);
  iVar2 = *(int *)(iVar1 + 8);
  if (iVar2 != 0) {
    FUN_1001e280();
    FUN_100012f0(iVar2);
    *(undefined4 *)(iVar1 + 8) = 0;
  }
                    // WARNING: Could not recover jumptable at 0x10280bd7. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_10280be0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  
  if (*param_2 == 0) {
    if (*(int *)(param_1 + 0x1070) < 1) {
      iVar2 = FUN_100010f0(0x27d9,0x20);
      *param_2 = iVar2;
      *(int *)(param_1 + 0x1090) = *(int *)(param_1 + 0x1090) + 1;
      ConMsg("Allocated %d slice corner arrays\n",*(undefined4 *)(param_1 + 0x1090));
    }
    else {
      *(int *)(param_1 + 0x1070) = *(int *)(param_1 + 0x1070) + -1;
      *param_2 = *(int *)(*(int *)(param_1 + 0x106c) + *(int *)(param_1 + 0x1070) * 4);
    }
  }
  if (param_2[3] == 0) {
    if (0 < *(int *)(param_1 + 0x107c)) {
      *(int *)(param_1 + 0x107c) = *(int *)(param_1 + 0x107c) + -1;
      iVar2 = *(int *)(param_1 + 0x107c);
      iVar1 = *(int *)(param_1 + 0x1078);
      *(undefined8 *)(param_2 + 1) = *(undefined8 *)(iVar1 + iVar2 * 0xc);
      param_2[3] = *(int *)(iVar1 + iVar2 * 0xc + 8);
      return;
    }
    iVar2 = DAT_104d40b0 * 0x10;
    param_2[3] = iVar2;
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar2 + 0x13);
    if (iVar2 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)(iVar2 + 0x13U & 0xfffffff0);
      *(int *)((int)_Dst - 4) = iVar2;
    }
    _memcpy(_Dst,(void *)param_2[1],param_2[2]);
    if (param_2[1] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)((param_2[1] & 0xfffffffcU) - 4));
    }
    param_2[1] = (int)_Dst;
    param_2[2] = 1;
    *(int *)(param_1 + 0x1094) = *(int *)(param_1 + 0x1094) + 1;
    ConMsg("Allocated %d slice corner info arrays\n",*(undefined4 *)(param_1 + 0x1094));
  }
  return;
}



void __thiscall FUN_10280d10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_2 + 0x18) == 0) {
    if (0 < *(int *)(param_1 + 0x1088)) {
      *(int *)(param_1 + 0x1088) = *(int *)(param_1 + 0x1088) + -1;
      iVar1 = *(int *)(param_1 + 0x1088);
      iVar2 = *(int *)(param_1 + 0x1084);
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(iVar2 + iVar1 * 0xc);
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar2 + iVar1 * 0xc + 8);
      return;
    }
    *(undefined4 *)(param_2 + 0x18) = 0x10;
    uVar3 = FUN_10001090(*(undefined4 *)(param_2 + 0x10),0x20);
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    *(int *)(param_1 + 0x1098) = *(int *)(param_1 + 0x1098) + 1;
    ConMsg("Allocated %d todo lists\n",*(undefined4 *)(param_1 + 0x1098));
  }
  return;
}



undefined4 * __fastcall FUN_10280d90(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  
  param_1[2] = 0xffffffff;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xf] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0x10;
  uVar1 = FUN_10001310(0x40);
  param_1[0x1c] = uVar1;
  iVar3 = 0x65;
  puVar2 = param_1 + 0x22;
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[-2] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[1] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0x10;
    uVar1 = FUN_10001310(0x20);
    puVar2[4] = uVar1;
    puVar2 = puVar2 + 10;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  param_1[0x41c] = 0;
  param_1[0x41d] = 0x10;
  uVar1 = FUN_10001310(0x40);
  param_1[0x41b] = uVar1;
  param_1[0x41f] = 0;
  param_1[0x420] = 0x10;
  uVar1 = FUN_10001310(0xc0);
  param_1[0x41e] = uVar1;
  param_1[0x422] = 0;
  param_1[0x423] = 0x10;
  uVar1 = FUN_10001310(0xc0);
  param_1[0x421] = uVar1;
  param_1[0x424] = 0;
  param_1[0x425] = 0;
  param_1[0x426] = 0;
  param_1[0x428] = 0;
  param_1[0x429] = 0x10;
  uVar1 = FUN_10001310(0x10);
  param_1[0x427] = uVar1;
  iVar3 = FUN_10001310(0x38);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_102828a0();
  }
  *param_1 = uVar1;
  iVar3 = FUN_10001310(0x10);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_10282e80();
  }
  bVar4 = DAT_104d40d8 != '\0';
  param_1[1] = uVar1;
  if (bVar4) {
    FUN_10280650();
    DAT_104d40d8 = '\0';
  }
  puVar2 = param_1 + 0x1f;
  iVar3 = 0x66;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return param_1;
}



void __thiscall FUN_10280f10(int param_1,undefined1 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"IsoSurface",0,"Blobulator",false,4);
  DAT_10562b90 = param_2;
  puVar1 = *(undefined2 **)(param_1 + 4);
  uVar2 = (**(code **)(*(int *)*param_3 + 0xe0))(1,0,0,0);
  *(undefined4 *)(puVar1 + 2) = uVar2;
  iVar3 = FUN_10001310(0x1e8);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1001e2e0();
  }
  *(undefined4 *)(puVar1 + 4) = uVar2;
  *puVar1 = 1;
  FUN_10083ea0(*(undefined4 *)(puVar1 + 2),2,16000,32000);
  puVar1[1] = 0;
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_10280fb0(int param_1,float *param_2,char param_3)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  
  if ((param_3 != '\0') ||
     ((((fVar2 = *param_2,
        *(float *)(param_1 + 0x30) <= fVar2 && fVar2 != *(float *)(param_1 + 0x30) &&
        (fVar2 < *(float *)(param_1 + 0x40))) &&
       (fVar2 = param_2[1],
       *(float *)(param_1 + 0x34) <= fVar2 && fVar2 != *(float *)(param_1 + 0x34))) &&
      (((fVar2 < *(float *)(param_1 + 0x44) &&
        (fVar2 = param_2[2],
        *(float *)(param_1 + 0x38) <= fVar2 && fVar2 != *(float *)(param_1 + 0x38))) &&
       (fVar2 < *(float *)(param_1 + 0x48))))))) {
    if (*(int *)(param_1 + 0x78) <= *(int *)(param_1 + 0x74)) {
      iVar1 = *(int *)(param_1 + 0x74) * 2 + 2;
      *(int *)(param_1 + 0x78) = iVar1;
      uVar3 = FUN_10001090(*(undefined4 *)(param_1 + 0x70),iVar1 * 4);
      *(undefined4 *)(param_1 + 0x70) = uVar3;
    }
    *(float **)(*(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x74) * 4) = param_2;
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
    FUN_10282a40(param_2);
  }
  return;
}



void __thiscall FUN_10281040(undefined4 *param_1,float *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 local_2c;
  int local_28;
  int local_20;
  int local_1c;
  
  local_20 = (int)ROUND(DAT_104d40ac * (*param_2 - (float)param_1[0xc]));
  if (local_20 < 0) {
    local_20 = 0;
  }
  else if (99 < local_20) {
    local_20 = 99;
  }
  local_2c = (int)ROUND((param_2[1] - (float)param_1[0xd]) * DAT_104d40ac);
  if (local_2c < 0) {
    local_2c = 0;
  }
  else if (99 < local_2c) {
    local_2c = 99;
  }
  local_28 = (int)ROUND((param_2[2] - (float)param_1[0xe]) * DAT_104d40ac);
  if (local_28 < 0) {
    local_28 = 0;
  }
  else if (99 < local_28) {
    local_28 = 99;
  }
  iVar3 = (int)DAT_10562c04;
  local_1c = 0;
  if (0 < iVar3 + 2) {
    while( true ) {
      cVar2 = (*DAT_10562b9c)(local_20,local_2c,local_28,
                              (float)local_20 * DAT_104d40a8 + (float)param_1[0xc],
                              (float)local_2c * DAT_104d40a8 + (float)param_1[0xd],
                              (float)local_28 * DAT_104d40a8 + (float)param_1[0xe],*param_1);
      if (cVar2 == '\0') break;
      local_1c = local_1c + 1;
      local_20 = local_20 + -1;
      if (iVar3 + 2 <= local_1c) {
        return;
      }
    }
    piVar1 = param_1 + local_20 * 10 + 0x30;
    local_2c._0_2_ = CONCAT11((undefined1)local_28,(undefined1)local_2c);
    if (piVar1[2] <= piVar1[1]) {
      iVar3 = piVar1[1] * 2 + 2;
      piVar1[2] = iVar3;
      iVar3 = FUN_10001090(*piVar1,iVar3 * 2);
      *piVar1 = iVar3;
    }
    *(undefined2 *)(*piVar1 + piVar1[1] * 2) = (undefined2)local_2c;
    piVar1[1] = piVar1[1] + 1;
  }
  return;
}



void __thiscall FUN_10281200(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = param_2[1];
  iVar4 = 0;
  if (0 < param_2[2]) {
    do {
      iVar2 = DAT_104d40b0 * iVar4;
      iVar4 = iVar4 + 1;
      *(undefined4 *)
       (*param_2 +
       ((uint)*(byte *)(iVar2 + 0x1c + iVar1) * 0x65 + (uint)*(byte *)(iVar2 + iVar1 + 0x1d)) * 4) =
           0;
    } while (iVar4 < param_2[2]);
  }
  param_2[2] = 1;
  if (*(int *)(param_1 + 0x1074) <= *(int *)(param_1 + 0x1070)) {
    iVar1 = *(int *)(param_1 + 0x1070) * 2 + 2;
    *(int *)(param_1 + 0x1074) = iVar1;
    uVar3 = FUN_10001090(*(undefined4 *)(param_1 + 0x106c),iVar1 * 4);
    *(undefined4 *)(param_1 + 0x106c) = uVar3;
  }
  *(int *)(*(int *)(param_1 + 0x106c) + *(int *)(param_1 + 0x1070) * 4) = *param_2;
  *(int *)(param_1 + 0x1070) = *(int *)(param_1 + 0x1070) + 1;
  *param_2 = 0;
  if (*(int *)(param_1 + 0x1080) <= *(int *)(param_1 + 0x107c)) {
    iVar1 = *(int *)(param_1 + 0x107c) * 2 + 2;
    *(int *)(param_1 + 0x1080) = iVar1;
    uVar3 = FUN_10001090(*(undefined4 *)(param_1 + 0x1078),iVar1 * 0xc);
    *(undefined4 *)(param_1 + 0x1078) = uVar3;
  }
  iVar1 = *(int *)(param_1 + 0x107c);
  iVar4 = *(int *)(param_1 + 0x1078);
  *(undefined8 *)(iVar4 + iVar1 * 0xc) = *(undefined8 *)(param_2 + 1);
  *(int *)(iVar4 + iVar1 * 0xc + 8) = param_2[3];
  *(int *)(param_1 + 0x107c) = *(int *)(param_1 + 0x107c) + 1;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[1] = 0;
  return;
}



void __thiscall FUN_10281310(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x108c) <= *(int *)(param_1 + 0x1088)) {
    iVar1 = *(int *)(param_1 + 0x1088) * 2 + 2;
    *(int *)(param_1 + 0x108c) = iVar1;
    uVar3 = FUN_10001090(*(undefined4 *)(param_1 + 0x1084),iVar1 * 0xc);
    *(undefined4 *)(param_1 + 0x1084) = uVar3;
  }
  iVar1 = *(int *)(param_1 + 0x1088);
  iVar2 = *(int *)(param_1 + 0x1084);
  *(undefined8 *)(iVar2 + iVar1 * 0xc) = *(undefined8 *)(param_2 + 0x10);
  *(undefined4 *)(iVar2 + iVar1 * 0xc + 8) = *(undefined4 *)(param_2 + 0x18);
  *(int *)(param_1 + 0x1088) = *(int *)(param_1 + 0x1088) + 1;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  return;
}



void __thiscall FUN_10281390(undefined4 *param_1,uint param_2,int param_3,int *param_4,int *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  short *psVar13;
  float fVar14;
  undefined2 *puVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  short sVar19;
  uint uVar20;
  void *pvVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  char local_65;
  undefined2 uStack_64;
  undefined2 uStack_60;
  int local_48;
  int local_44;
  code *local_40;
  float local_38 [4];
  float local_28;
  float local_24;
  uint *puStack_20;
  int iStack_1c;
  int iStack_18;
  uint *puStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  uVar16 = param_2 & 0xff;
  iVar5 = *param_4;
  local_48 = param_4[2];
  local_28 = (float)uVar16 * DAT_104d40a8 + (float)param_1[0xc];
  iVar6 = *param_5;
  local_44 = param_5[2];
  local_24 = DAT_104d40a8 + local_28;
  do {
    if (param_4[5] < 1) {
      if (param_4[8] < 1) {
        param_4[2] = local_48;
        param_5[2] = local_44;
        return;
      }
      param_4[8] = param_4[8] + -1;
      iVar22 = param_4[8];
      iVar23 = param_4[7];
    }
    else {
      param_4[5] = param_4[5] + -1;
      iVar22 = param_4[5];
      iVar23 = param_4[4];
    }
    uVar4 = *(ushort *)(iVar23 + iVar22 * 2);
    iVar22 = ((uint)(uVar4 >> 8) + (uVar4 & 0xff) * 0x65) * 4;
    if (*(char *)(iVar22 + 2 + *param_4) == '\0') {
      *(undefined1 *)(iVar22 + 2 + *param_4) = 1;
      *(undefined1 *)(iVar22 + 3 + *param_5) = 1;
      if ((int)param_1[0x429] <= param_1[0x428] + 1) {
        iVar22 = param_1[0x428] * 2 + 4;
        param_1[0x429] = iVar22;
        uVar17 = FUN_10001090(param_1[0x427],iVar22);
        param_1[0x427] = uVar17;
      }
      *(char *)(param_1[0x428] + param_1[0x427]) = (char)uVar4;
      *(char *)(param_1[0x428] + 1 + param_1[0x427]) = (char)(uVar4 >> 8);
      param_1[0x428] = param_1[0x428] + 2;
      do {
        param_1[0x428] = param_1[0x428] + -1;
        bVar1 = *(byte *)(param_1[0x428] + param_1[0x427]);
        param_1[0x428] = param_1[0x428] + -1;
        bVar2 = *(byte *)(param_1[0x428] + param_1[0x427]);
        local_65 = *(char *)(param_1 + 4);
        local_40 = DAT_10562ba4;
        if ((DAT_10562b90 != '\0') &&
           ((((((int)uVar16 < DAT_10562b94 || (iVar22 = 100 - DAT_10562b94, iVar22 <= (int)uVar16))
              || ((int)(uint)bVar2 < DAT_10562b94)) ||
             ((iVar22 <= (int)(uint)bVar2 || ((int)(uint)bVar1 < DAT_10562b94)))) ||
            (iVar22 <= (int)(uint)bVar1)))) {
          iVar22 = DAT_10562b94 + -1;
          local_65 = '\0';
          if ((((int)uVar16 < iVar22) || (iVar23 = 100 - DAT_10562b94, iVar23 < (int)uVar16)) ||
             (((int)(uint)bVar2 < iVar22 ||
              (((iVar23 < (int)(uint)bVar2 || ((int)(uint)bVar1 < iVar22)) ||
               (iVar23 < (int)(uint)bVar1)))))) {
            local_40 = DAT_10562ba0;
          }
        }
        local_38[2] = (float)bVar2 * DAT_104d40a8 + (float)param_1[0xd];
        local_38[0] = (float)bVar1 * DAT_104d40a8 + (float)param_1[0xe];
        local_38[3] = DAT_104d40a8 + local_38[2];
        local_38[1] = DAT_104d40a8 + local_38[0];
        if ((int)param_1[0x429] < param_1[0x428] + 8) {
          iVar22 = (param_1[0x428] + 8) * 2;
          param_1[0x429] = iVar22;
          uVar17 = FUN_10001090(param_1[0x427],iVar22);
          param_1[0x427] = uVar17;
        }
        iVar22 = DAT_104d40b0 * local_48;
        param_4[2] = iVar22;
        iVar22 = iVar22 + DAT_104d40b0 * 4;
        if (param_4[3] < iVar22) {
          iVar22 = iVar22 * 2;
          param_4[3] = iVar22;
          iVar22 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar22 + 0x13);
          if (iVar22 == 0) {
            pvVar21 = (void *)0x0;
          }
          else {
            pvVar21 = (void *)(iVar22 + 0x13U & 0xfffffff0);
            *(int *)((int)pvVar21 - 4) = iVar22;
          }
          _memcpy(pvVar21,(void *)param_4[1],param_4[2]);
          if (param_4[1] != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                      (*(undefined4 *)((param_4[1] & 0xfffffffcU) - 4));
          }
          param_4[1] = (int)pvVar21;
        }
        iVar22 = DAT_104d40b0 * local_44;
        param_5[2] = iVar22;
        iVar22 = iVar22 + DAT_104d40b0 * 4;
        if (param_5[3] < iVar22) {
          iVar22 = iVar22 * 2;
          param_5[3] = iVar22;
          iVar22 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar22 + 0x13);
          if (iVar22 == 0) {
            pvVar21 = (void *)0x0;
          }
          else {
            pvVar21 = (void *)(iVar22 + 0x13U & 0xfffffff0);
            *(int *)((int)pvVar21 - 4) = iVar22;
          }
          _memcpy(pvVar21,(void *)param_5[1],param_5[2]);
          if (param_5[1] != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                      (*(undefined4 *)((param_5[1] & 0xfffffffcU) - 4));
          }
          param_5[1] = (int)pvVar21;
        }
        iVar22 = param_4[1];
        iVar24 = (uint)bVar2 * 0x65 + (uint)bVar1;
        iVar23 = param_5[1];
        if (*(short *)(iVar5 + iVar24 * 4) == 0) {
          *(short *)(iVar5 + iVar24 * 4) = (short)local_48;
          iVar18 = DAT_104d40b0 * local_48;
          local_48 = local_48 + 1;
          (*local_40)(param_2,bVar2,bVar1,local_28,local_38[2],local_38[0],iVar18 + iVar22,*param_1)
          ;
        }
        puStack_20 = (uint *)((uint)*(ushort *)(iVar5 + iVar24 * 4) * DAT_104d40b0 + iVar22);
        uVar20 = *puStack_20;
        if (*(short *)(iVar5 + 4 + iVar24 * 4) == 0) {
          *(short *)(iVar5 + 4 + iVar24 * 4) = (short)local_48;
          iVar18 = DAT_104d40b0 * local_48;
          local_48 = local_48 + 1;
          (*local_40)(param_2,bVar2,bVar1 + 1,local_28,local_38[2],local_38[1],iVar18 + iVar22,
                      *param_1);
        }
        iVar18 = (uint)*(ushort *)(iVar5 + 4 + iVar24 * 4) * DAT_104d40b0;
        uVar7 = *(uint *)(iVar18 + iVar22);
        iStack_1c = iVar18 + iVar22;
        if (*(short *)(iVar5 + 0x194 + iVar24 * 4) == 0) {
          *(short *)(iVar5 + 0x194 + iVar24 * 4) = (short)local_48;
          iVar18 = DAT_104d40b0 * local_48;
          local_48 = local_48 + 1;
          (*local_40)(param_2,bVar2 + 1,bVar1,local_28,local_38[3],local_38[0],iVar18 + iVar22,
                      *param_1);
        }
        iVar18 = (uint)*(ushort *)(iVar5 + 0x194 + iVar24 * 4) * DAT_104d40b0;
        uVar8 = *(uint *)(iVar18 + iVar22);
        iStack_18 = iVar18 + iVar22;
        if (*(short *)(iVar5 + 0x198 + iVar24 * 4) == 0) {
          *(short *)(iVar5 + 0x198 + iVar24 * 4) = (short)local_48;
          iVar18 = DAT_104d40b0 * local_48;
          local_48 = local_48 + 1;
          (*local_40)(param_2,bVar2 + 1,bVar1 + 1,local_28,local_38[3],local_38[1],iVar18 + iVar22,
                      *param_1);
        }
        puStack_14 = (uint *)((uint)*(ushort *)(iVar5 + 0x198 + iVar24 * 4) * DAT_104d40b0 + iVar22)
        ;
        uVar9 = *puStack_14;
        if (*(short *)(iVar6 + iVar24 * 4) == 0) {
          *(short *)(iVar6 + iVar24 * 4) = (short)local_44;
          iVar22 = DAT_104d40b0 * local_44;
          local_44 = local_44 + 1;
          (*local_40)((char)param_2 + '\x01',bVar2,bVar1,local_24,local_38[2],local_38[0],
                      iVar22 + iVar23,*param_1);
        }
        iVar22 = (uint)*(ushort *)(iVar6 + iVar24 * 4) * DAT_104d40b0;
        uVar10 = *(uint *)(iVar22 + iVar23);
        iStack_10 = iVar22 + iVar23;
        if (*(short *)(iVar6 + 4 + iVar24 * 4) == 0) {
          *(short *)(iVar6 + 4 + iVar24 * 4) = (short)local_44;
          iVar22 = DAT_104d40b0 * local_44;
          local_44 = local_44 + 1;
          (*local_40)((char)param_2 + '\x01',bVar2,bVar1 + 1,local_24,local_38[2],local_38[1],
                      iVar22 + iVar23,*param_1);
        }
        iVar22 = (uint)*(ushort *)(iVar6 + 4 + iVar24 * 4) * DAT_104d40b0;
        uVar11 = *(uint *)(iVar22 + iVar23);
        iStack_c = iVar22 + iVar23;
        if (*(short *)(iVar6 + 0x194 + iVar24 * 4) == 0) {
          *(short *)(iVar6 + 0x194 + iVar24 * 4) = (short)local_44;
          iVar22 = DAT_104d40b0 * local_44;
          local_44 = local_44 + 1;
          (*local_40)((char)param_2 + '\x01',bVar2 + 1,bVar1,local_24,local_38[3],local_38[0],
                      iVar22 + iVar23,*param_1);
        }
        iVar22 = (uint)*(ushort *)(iVar6 + 0x194 + iVar24 * 4) * DAT_104d40b0;
        uVar12 = *(uint *)(iVar22 + iVar23);
        iStack_8 = iVar22 + iVar23;
        if (*(short *)(iVar6 + 0x198 + iVar24 * 4) == 0) {
          *(short *)(iVar6 + 0x198 + iVar24 * 4) = (short)local_44;
          iVar22 = DAT_104d40b0 * local_44;
          local_44 = local_44 + 1;
          (*local_40)((char)param_2 + '\x01',bVar2 + 1,bVar1 + 1,local_24,local_38[3],local_38[1],
                      iVar22 + iVar23,*param_1);
        }
        iVar22 = (uint)*(ushort *)(iVar6 + 0x198 + iVar24 * 4) * DAT_104d40b0;
        iStack_4 = iVar22 + iVar23;
        uVar20 = uVar20 >> 0x1f | uVar7 >> 0x1e & 2 | uVar8 >> 0x1d & 4 | uVar9 >> 0x1c & 8 |
                 uVar10 >> 0x1b & 0x10 | uVar11 >> 0x1a & 0x20 | uVar12 >> 0x19 & 0x40 |
                 *(byte *)(iVar22 + 3 + iVar23) & 0x80;
        bVar3 = (&DAT_10420eb0)[uVar20];
        if (((bVar3 & 1) != 0) && (*(char *)(iVar5 + 3 + iVar24 * 4) == '\0')) {
          uStack_64 = CONCAT11(bVar1,bVar2);
          if (*(int *)(param_3 + 0x18) <= *(int *)(param_3 + 0x14)) {
            iVar22 = *(int *)(param_3 + 0x14) * 2 + 2;
            *(int *)(param_3 + 0x18) = iVar22;
            uVar17 = FUN_10001090(*(undefined4 *)(param_3 + 0x10),iVar22 * 2);
            *(undefined4 *)(param_3 + 0x10) = uVar17;
          }
          *(undefined2 *)(*(int *)(param_3 + 0x10) + *(int *)(param_3 + 0x14) * 2) = uStack_64;
          *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        }
        if (((bVar3 & 2) != 0) && (*(char *)(iVar6 + 2 + iVar24 * 4) == '\0')) {
          uStack_60 = CONCAT11(bVar1,bVar2);
          if (param_5[6] <= param_5[5]) {
            iVar22 = param_5[5] * 2 + 2;
            param_5[6] = iVar22;
            iVar22 = FUN_10001090(param_5[4],iVar22 * 2);
            param_5[4] = iVar22;
          }
          *(undefined2 *)(param_5[4] + param_5[5] * 2) = uStack_60;
          param_5[5] = param_5[5] + 1;
        }
        if (((bVar3 & 4) != 0) && (*(char *)(iVar5 + -0x192 + iVar24 * 4) == '\0')) {
          *(undefined1 *)(iVar5 + -0x192 + iVar24 * 4) = 1;
          *(undefined1 *)(iVar6 + -0x191 + iVar24 * 4) = 1;
          *(byte *)(param_1[0x428] + param_1[0x427]) = bVar2 - 1;
          *(byte *)(param_1[0x428] + 1 + param_1[0x427]) = bVar1;
          param_1[0x428] = param_1[0x428] + 2;
        }
        if (((bVar3 & 0x10) != 0) && (*(char *)(iVar5 + -2 + iVar24 * 4) == '\0')) {
          *(undefined1 *)(iVar5 + -2 + iVar24 * 4) = 1;
          *(undefined1 *)(iVar6 + -1 + iVar24 * 4) = 1;
          *(byte *)(param_1[0x428] + param_1[0x427]) = bVar2;
          *(byte *)(param_1[0x428] + 1 + param_1[0x427]) = bVar1 - 1;
          param_1[0x428] = param_1[0x428] + 2;
        }
        if (((bVar3 & 8) != 0) && (*(char *)(iVar5 + 0x196 + iVar24 * 4) == '\0')) {
          *(undefined1 *)(iVar5 + 0x196 + iVar24 * 4) = 1;
          *(undefined1 *)(iVar6 + 0x197 + iVar24 * 4) = 1;
          *(byte *)(param_1[0x428] + param_1[0x427]) = bVar2 + 1;
          *(byte *)(param_1[0x428] + 1 + param_1[0x427]) = bVar1;
          param_1[0x428] = param_1[0x428] + 2;
        }
        if (((bVar3 & 0x20) != 0) && (*(char *)(iVar5 + 6 + iVar24 * 4) == '\0')) {
          *(undefined1 *)(iVar5 + 6 + iVar24 * 4) = 1;
          *(undefined1 *)(iVar6 + 7 + iVar24 * 4) = 1;
          *(byte *)(param_1[0x427] + param_1[0x428]) = bVar2;
          *(byte *)(param_1[0x427] + 1 + param_1[0x428]) = bVar1 + 1;
          param_1[0x428] = param_1[0x428] + 2;
        }
        if (local_65 != '\0') {
          psVar13 = (short *)param_1[1];
          iVar22 = *(int *)(psVar13 + 4);
          if ((0x3e68 < *(int *)(iVar22 + 0x1a4)) || (0x7ce8 < *(int *)(iVar22 + 0xd8))) {
            if (*(char *)(iVar22 + 0xbc) != '\0') {
              iVar23 = *(int *)(iVar22 + 0x1a4);
              switch(*(undefined4 *)(iVar22 + 0xb8)) {
              case 4:
                iVar23 = iVar23 * 2 + -2;
                break;
              case 5:
                iVar23 = iVar23 * 2;
                break;
              case 6:
                iVar23 = iVar23 * 3 + -6;
                break;
              case 7:
                iVar23 = (int)(iVar23 * 6 + (iVar23 * 6 >> 0x1f & 3U)) >> 2;
                break;
              case 8:
                iVar23 = 0;
              }
              FUN_1001e1c0(*(undefined4 *)(iVar22 + 0xb8),iVar23);
            }
            (**(code **)(**(int **)(iVar22 + 0xb4) + 0x50))
                      (*(undefined4 *)(iVar22 + 0x1a4),*(undefined4 *)(iVar22 + 0xd8),iVar22);
            *(undefined4 *)(iVar22 + 0xd0) = 0;
            *(undefined4 *)(iVar22 + 0xd4) = 0;
            *(undefined4 *)(iVar22 + 0x1a0) = 0;
            *(undefined4 *)(iVar22 + 0x198) = 0;
            *(undefined4 *)(iVar22 + 0x140) = 0xffffffff;
            *(undefined4 *)(iVar22 + 0xb4) = 0;
            (**(code **)(**(int **)(psVar13 + 2) + 0x30))(0xffffffff,0);
            FUN_10083ea0(*(undefined4 *)(psVar13 + 2),2,16000,32000);
            *psVar13 = *psVar13 + 1;
            psVar13[1] = 0;
          }
          local_40 = (code *)(&DAT_1041fdb0 + uVar20 * 0x11);
          iVar22 = (int)(char)*local_40;
          if (iVar22 != -1) {
            do {
              fVar14 = local_38[*(int *)(&DAT_10421048 + iVar22 * 0x18) + 6];
              iVar23 = *(int *)(&DAT_10421044 + iVar22 * 0x18);
              iVar22 = iVar22 * 0x18;
              if (*(short *)((int)fVar14 + 0x10 + iVar23 * 4) == *(short *)param_1[1]) {
                iVar22 = *(int *)((short *)param_1[1] + 4);
                sVar19 = *(short *)(iVar22 + 0xdc) + *(short *)((int)fVar14 + 0x12 + iVar23 * 4);
              }
              else {
                puVar15 = (undefined2 *)param_1[1];
                *(undefined2 *)((int)fVar14 + 0x10 + iVar23 * 4) = *puVar15;
                *(undefined2 *)((int)fVar14 + 0x12 + iVar23 * 4) = puVar15[1];
                puVar15[1] = puVar15[1] + 1;
                (*DAT_10562ba8)(local_38[*(int *)(&DAT_10421038 + iVar22) + 4],
                                local_38[*(int *)(&DAT_1042103c + iVar22) + 2],
                                local_38[*(int *)(&DAT_10421040 + iVar22)],iVar23,fVar14,
                                local_38[*(int *)(&DAT_1042104c + iVar22) + 6],param_1[1]);
                iVar22 = param_1[1];
                FUN_1001e0e0();
                iVar22 = *(int *)(iVar22 + 8);
                sVar19 = *(short *)(iVar22 + 0xdc) + *(short *)((int)fVar14 + 0x12 + iVar23 * 4);
              }
              *(short *)(*(int *)(iVar22 + 0xc0) + *(int *)(iVar22 + 0xe0) * 2) = sVar19;
              *(int *)(iVar22 + 0xe0) = *(int *)(iVar22 + 0xe0) + (uint)*(byte *)(iVar22 + 0xcc);
              *(undefined4 *)(iVar22 + 0xd8) = *(undefined4 *)(iVar22 + 0xe0);
              local_40 = local_40 + 1;
              iVar22 = (int)(char)*local_40;
            } while (iVar22 != -1);
          }
        }
      } while (0 < (int)param_1[0x428]);
    }
  } while( true );
}



void __fastcall FUN_10281fe0(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  local_4 = 0;
  *(undefined1 *)(param_1 + 0x10) = 1;
  local_8 = 0;
  iVar4 = param_1 + 0xcc;
  iVar3 = param_1 + 0x7c;
  iVar5 = param_1 + 0xa4;
  do {
    if ((0 < *(int *)(iVar5 + 0x14)) || (0 < *(int *)(iVar5 + 0x20))) {
      if (local_4 == *(int *)(param_1 + 8)) {
        *(undefined1 *)(param_1 + 0x10) = 0;
      }
      else if (*(char *)(param_1 + 0x10) != '\0') {
        *(int *)(param_1 + 0xc) = local_8;
      }
      local_4 = local_4 + 1;
      FUN_10280d10(iVar3);
      FUN_10280d10(iVar5);
      FUN_10280d10(iVar4);
      FUN_10280be0(iVar5);
      FUN_10280be0(iVar4);
      FUN_10281390(local_8,iVar3,iVar5,iVar4);
      if ((*(int *)(iVar3 + 0x14) != 0) || (bVar1 = true, *(int *)(iVar3 + 0x20) != 0)) {
        bVar1 = false;
      }
      if ((*(int *)(iVar4 + 0x14) != 0) || (bVar2 = true, *(int *)(iVar4 + 0x20) != 0)) {
        bVar2 = false;
      }
      FUN_10281310(iVar5);
      if (bVar1) {
        FUN_10281310(iVar3);
        FUN_10281200(iVar5);
      }
      if (bVar2) {
        FUN_10281310(iVar4);
        FUN_10281200(iVar4);
      }
      if ((!bVar1) && (0 < local_8)) {
        local_8 = local_8 + -2;
        iVar5 = iVar5 + -0x50;
        iVar3 = iVar3 + -0x50;
        iVar4 = iVar4 + -0x50;
      }
    }
    local_8 = local_8 + 1;
    iVar5 = iVar5 + 0x28;
    iVar3 = iVar3 + 0x28;
    iVar4 = iVar4 + 0x28;
  } while (local_8 < 100);
  return;
}



void __fastcall FUN_10282110(int param_1)

{
  int iVar1;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"IsoSurface",0,"Blobulator",false,4);
  FUN_10282dc0(DAT_104d40a8,DAT_104d40b4,param_1 + 0x30,param_1 + 0x40);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    do {
      FUN_10281040(*(undefined4 *)(*(int *)(param_1 + 0x70) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x74));
  }
  FUN_10281fe0();
  *(undefined4 *)(param_1 + 0x74) = 0;
  FUN_10282a00();
                    // WARNING: Could not recover jumptable at 0x10282193. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102823d0(byte param_1,byte param_2,byte param_3,float param_4,float param_5,float param_6,
                 float *param_7,int param_8)

{
  undefined4 *puVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  float *pfVar5;
  short *psVar6;
  short sVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_8;
  float local_4;
  
  fVar8 = 0.0;
  sVar7 = ((ushort)param_1 - DAT_10562c04) + -1;
  puVar1 = (undefined4 *)(*(int *)(param_8 + 0x34) + ((uint)param_2 * 0x65 + (uint)param_3) * 4);
  psVar3 = (short *)*puVar1;
  psVar4 = *(short **)(psVar3 + 2);
  sVar2 = *psVar4;
  fVar10 = 0.0;
  fVar13 = 0.0;
  local_8 = 0.0;
  local_4 = 0.0;
  fVar12 = 0.0;
  while (sVar7 <= sVar2) {
    sVar2 = **(short **)(psVar4 + 2);
    psVar3 = psVar4;
    psVar4 = *(short **)(psVar4 + 2);
  }
  sVar2 = **(short **)(psVar3 + 4);
  psVar4 = *(short **)(psVar3 + 4);
  while (psVar6 = psVar4, sVar2 < sVar7) {
    psVar4 = *(short **)(psVar6 + 4);
    sVar2 = *psVar4;
    psVar3 = psVar6;
  }
  *puVar1 = psVar3;
  sVar2 = *psVar3;
  while (sVar2 <= (short)((ushort)param_1 + DAT_10562c04)) {
    if ((*(byte *)(psVar3 + 1) <= param_1) && (param_1 <= *(byte *)((int)psVar3 + 3))) {
      pfVar5 = *(float **)(psVar3 + 6);
      fVar8 = param_4 - *pfVar5;
      fVar10 = param_5 - pfVar5[1];
      fVar11 = param_6 - pfVar5[2];
      fVar9 = (fVar8 * fVar8 + fVar10 * fVar10 + fVar11 * fVar11) * pfVar5[4] * DAT_10562bf8;
      fVar9 = (fVar9 * fVar9 + 0.25) - fVar9;
      fVar13 = fVar9 * fVar8 + fVar13;
      fVar8 = fVar9 * fVar10 + local_8;
      fVar10 = fVar9 * fVar11 + local_4;
      fVar12 = fVar9 + fVar12;
      local_8 = fVar8;
      local_4 = fVar10;
    }
    psVar3 = *(short **)(psVar3 + 4);
    sVar2 = *psVar3;
  }
  *param_7 = fVar12 - _DAT_10562c08;
  param_7[1] = fVar13;
  param_7[2] = fVar8;
  param_7[3] = fVar10;
  *(undefined2 *)(param_7 + 4) = 0;
  *(undefined2 *)((int)param_7 + 0x12) = 0;
  *(undefined2 *)(param_7 + 5) = 0;
  *(undefined2 *)((int)param_7 + 0x16) = 0;
  *(undefined2 *)(param_7 + 6) = 0;
  *(undefined2 *)((int)param_7 + 0x1a) = 0;
  *(byte *)(param_7 + 7) = param_2;
  *(byte *)((int)param_7 + 0x1d) = param_3;
  return;
}



void FUN_10282580(float param_1,float param_2,float param_3,int param_4,float *param_5,
                 float *param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float local_30 [11];
  
  local_30[0] = param_1;
  local_30[1] = param_2;
  local_30[3] = 0.0;
  local_30[2] = param_3;
  fVar7 = *param_5 / (*param_5 - *param_6);
  local_30[param_4] = DAT_104d40a8 * fVar7 + local_30[param_4];
  iVar5 = *(int *)(param_7 + 8);
  pfVar6 = *(float **)(iVar5 + 0x1ac);
  *pfVar6 = local_30[0];
  pfVar6[1] = local_30[1];
  pfVar6[2] = local_30[2];
  fVar1 = param_6[2];
  pfVar6 = *(float **)(iVar5 + 0x1b0);
  fVar8 = 1.0 - fVar7;
  fVar2 = param_5[2];
  fVar3 = param_5[3];
  fVar4 = param_6[3];
  *pfVar6 = param_6[1] * fVar7 + param_5[1] * fVar8;
  pfVar6[1] = fVar2 * fVar8 + fVar1 * fVar7;
  pfVar6[2] = fVar3 * fVar8 + fVar4 * fVar7;
  **(uint **)(iVar5 + 0x1d4) =
       (((uint)(DAT_10562b70 * 255.0 + 8388608.0) & 0xff | 0xffffff00) << 8 |
       (uint)(DAT_10562b74 * 255.0 + 8388608.0) & 0xff) << 8 |
       (uint)(DAT_10562b78 * 255.0 + 8388608.0) & 0xff;
  return;
}



undefined4 __fastcall FUN_10282710(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0 < param_1[1]) {
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    return *(undefined4 *)(*param_1 + iVar1 * 4);
  }
  iVar1 = FUN_10001310(0x10b0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_10280d90();
  return uVar2;
}



void __thiscall FUN_10282740(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  while( true ) {
    iVar9 = *param_1;
    pfVar3 = *(float **)(iVar9 + param_3 * 4);
    pfVar4 = *(float **)(iVar9 + param_2 * 4);
    fVar2 = *pfVar3;
    iVar7 = (param_2 + param_3) / 2;
    if (*pfVar4 <= fVar2 && fVar2 != *pfVar4) {
      *(float **)(iVar9 + param_2 * 4) = pfVar3;
      *(float **)(*param_1 + param_3 * 4) = pfVar4;
    }
    iVar9 = *param_1;
    pfVar3 = *(float **)(iVar9 + iVar7 * 4);
    pfVar4 = *(float **)(iVar9 + param_2 * 4);
    fVar2 = *pfVar3;
    if (*pfVar4 <= fVar2 && fVar2 != *pfVar4) {
      *(float **)(iVar9 + param_2 * 4) = pfVar3;
      *(float **)(*param_1 + iVar7 * 4) = pfVar4;
    }
    iVar9 = *param_1;
    pfVar3 = *(float **)(iVar9 + param_3 * 4);
    pfVar4 = *(float **)(iVar9 + iVar7 * 4);
    fVar2 = *pfVar3;
    if (*pfVar4 <= fVar2 && fVar2 != *pfVar4) {
      *(float **)(iVar9 + iVar7 * 4) = pfVar3;
      *(float **)(*param_1 + param_3 * 4) = pfVar4;
    }
    if (param_3 - param_2 < 3) {
      return;
    }
    iVar9 = *param_1;
    pfVar3 = *(float **)(iVar9 + iVar7 * 4);
    fVar2 = *pfVar3;
    *(undefined4 *)(iVar9 + iVar7 * 4) = *(undefined4 *)(iVar9 + param_3 * 4);
    iVar9 = param_2 + -1;
    iVar7 = param_3;
    while( true ) {
      iVar5 = *param_1;
      iVar10 = iVar5 + iVar9 * 4;
      do {
        iVar8 = iVar9;
        puVar1 = (undefined4 *)(iVar10 + 4);
        iVar10 = iVar10 + 4;
        iVar9 = iVar8 + 1;
      } while (fVar2 < *(float *)*puVar1);
      iVar10 = iVar5 + iVar7 * 4;
      do {
        puVar1 = (undefined4 *)(iVar10 + -4);
        iVar10 = iVar10 + -4;
        iVar7 = iVar7 + -1;
      } while (*(float *)*puVar1 <= fVar2 && fVar2 != *(float *)*puVar1);
      if (iVar7 <= iVar9) break;
      uVar6 = *(undefined4 *)(iVar5 + iVar9 * 4);
      *(undefined4 *)(iVar5 + iVar9 * 4) = *(undefined4 *)(iVar5 + iVar7 * 4);
      *(undefined4 *)(*param_1 + iVar7 * 4) = uVar6;
    }
    *(undefined4 *)(iVar5 + param_3 * 4) = *(undefined4 *)(iVar5 + iVar9 * 4);
    *(float **)(*param_1 + iVar9 * 4) = pfVar3;
    iVar9 = iVar8 + 2;
    if (iVar8 - param_2 == 1) {
      iVar7 = *param_1;
      pfVar3 = *(float **)(iVar7 + iVar8 * 4);
      pfVar4 = *(float **)(iVar7 + param_2 * 4);
      fVar2 = *pfVar3;
      if (*pfVar4 <= fVar2 && fVar2 != *pfVar4) {
        *(float **)(iVar7 + param_2 * 4) = pfVar3;
        *(float **)(*param_1 + iVar8 * 4) = pfVar4;
      }
    }
    else if (1 < iVar8 - param_2) {
      FUN_10282740(param_2,iVar8);
    }
    if (param_3 - iVar9 == 1) break;
    if (param_3 - iVar9 < 2) {
      return;
    }
    param_2 = iVar9;
  }
  iVar7 = *param_1;
  pfVar3 = *(float **)(iVar7 + param_3 * 4);
  pfVar4 = *(float **)(iVar7 + iVar9 * 4);
  fVar2 = *pfVar3;
  if (*pfVar4 <= fVar2 && fVar2 != *pfVar4) {
    *(float **)(iVar7 + iVar9 * 4) = pfVar3;
    *(float **)(*param_1 + param_3 * 4) = pfVar4;
  }
  return;
}



int * __fastcall FUN_102828a0(int *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  
  param_1[4] = 0;
  param_1[5] = 0x10;
  iVar1 = FUN_10001310(0x40);
  param_1[3] = iVar1;
  param_1[7] = 0;
  param_1[8] = 0x10;
  iVar1 = FUN_10001310(0x40);
  param_1[6] = iVar1;
  param_1[10] = 0;
  param_1[0xb] = 0x10;
  iVar1 = FUN_10001310(0x20);
  param_1[9] = iVar1;
  param_1[0xc] = 0;
  iVar1 = FUN_10001310(0x9f64);
  param_1[0xd] = iVar1;
  puVar2 = (undefined8 *)FUN_10001310(0x10);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
  }
  *param_1 = (int)puVar2;
  puVar2 = (undefined8 *)FUN_10001310(0x10);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
  }
  param_1[1] = (int)puVar2;
  puVar2 = (undefined8 *)FUN_10001310(0x10);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
  }
  param_1[2] = (int)puVar2;
  *(undefined2 *)*param_1 = 0x8001;
  *(undefined1 *)(*param_1 + 2) = 0;
  *(undefined1 *)(*param_1 + 3) = 0;
  *(undefined4 *)(*param_1 + 4) = 0;
  *(int *)(*param_1 + 8) = param_1[1];
  *(undefined4 *)(*param_1 + 0xc) = 0;
  *(undefined2 *)param_1[1] = 0x7fff;
  *(undefined1 *)(param_1[1] + 2) = 0;
  *(undefined1 *)(param_1[1] + 3) = 0;
  *(int *)(param_1[1] + 4) = *param_1;
  *(int *)(param_1[1] + 8) = param_1[2];
  *(undefined4 *)(param_1[1] + 0xc) = 0;
  *(undefined2 *)param_1[2] = 0x7fff;
  *(undefined1 *)(param_1[2] + 2) = 0;
  *(undefined1 *)(param_1[2] + 3) = 0;
  *(int *)(param_1[2] + 4) = param_1[1];
  *(undefined4 *)(param_1[2] + 8) = 0;
  *(undefined4 *)(param_1[2] + 0xc) = 0;
  iVar1 = 0;
  do {
    iVar3 = 0x65;
    do {
      *(int *)(iVar1 + param_1[0xd]) = param_1[1];
      iVar1 = iVar1 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  } while (iVar1 < 0x9f64);
  return param_1;
}



void __fastcall FUN_10282a00(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      uVar1 = *(ushort *)(*(int *)(param_1 + 0x24) + iVar2 * 2);
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x34) + ((uint)(uVar1 >> 8) + (uVar1 & 0xff) * 0x65) * 4) =
           *(undefined4 *)(param_1 + 4);
    } while (iVar2 < *(int *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



void __thiscall FUN_10282a40(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x10)) {
    iVar1 = *(int *)(param_1 + 0x10) * 2 + 2;
    *(int *)(param_1 + 0x14) = iVar1;
    uVar2 = FUN_10001090(*(undefined4 *)(param_1 + 0xc),iVar1 * 4);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 4) = param_2;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



void __thiscall
FUN_10282a80(undefined4 *param_1,float *param_2,float param_3,float param_4,float *param_5)

{
  int *piVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined2 local_44;
  int local_40;
  undefined1 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  param_3 = 1.0 / param_3;
  fVar11 = param_3 * (*param_2 - *param_5);
  fVar9 = param_2[5] * param_4 * param_3;
  fVar12 = param_3 * (param_2[1] - param_5[1]);
  iVar4 = (int)(fVar9 * 2.0 + 2.0);
  iVar4 = iVar4 * iVar4;
  param_3 = param_3 * (param_2[2] - param_5[2]);
  if (((int)(param_1[7] - param_1[0xc]) < iVar4) &&
     (iVar4 = iVar4 - (param_1[7] - param_1[0xc]), 0 < iVar4)) {
    do {
      puVar5 = (undefined8 *)FUN_10001310(0x10);
      if (puVar5 == (undefined8 *)0x0) {
        puVar5 = (undefined8 *)0x0;
      }
      else {
        *puVar5 = 0;
        puVar5[1] = 0;
      }
      if ((int)param_1[8] <= (int)param_1[7]) {
        iVar7 = param_1[7] * 2 + 2;
        param_1[8] = iVar7;
        uVar6 = FUN_10001090(param_1[6],iVar7 * 4);
        param_1[6] = uVar6;
      }
      *(undefined8 **)(param_1[6] + param_1[7] * 4) = puVar5;
      param_1[7] = param_1[7] + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  local_34 = (int)((fVar12 - fVar9) + 1.0);
  if (local_34 < 2) {
    local_34 = 1;
  }
  local_2c = (int)(fVar12 + fVar9);
  if (0x62 < local_2c) {
    local_2c = 99;
  }
  local_38 = (int)((param_3 - fVar9) + 1.0);
  if (local_38 < 2) {
    local_38 = 1;
  }
  local_40 = (int)(param_3 + fVar9);
  if (0x62 < local_40) {
    local_40 = 99;
  }
  if (local_34 <= local_2c) {
    local_30 = local_34 * 0x65;
    do {
      for (iVar4 = local_38; iVar4 <= local_40; iVar4 = iVar4 + 1) {
        fVar10 = fVar9 * fVar9 -
                 ((param_3 - (float)iVar4) * (param_3 - (float)iVar4) +
                 (fVar12 - (float)local_34) * (fVar12 - (float)local_34));
        if (0.0 < fVar10) {
          fVar10 = SQRT(fVar10);
          iVar8 = (int)((fVar11 - fVar10) + 1.0);
          iVar7 = (int)(fVar11 + fVar10);
          if (iVar8 < 2) {
            iVar8 = 1;
          }
          if (0x62 < iVar7) {
            iVar7 = 99;
          }
          if (iVar8 <= iVar7) {
            piVar1 = (int *)(param_1[0xd] + (local_30 + iVar4) * 4);
            iVar2 = param_1[0xc];
            param_1[0xc] = iVar2 + 1;
            puVar3 = *(undefined2 **)(param_1[6] + iVar2 * 4);
            *(char *)(puVar3 + 1) = (char)iVar8;
            *(char *)((int)puVar3 + 3) = (char)iVar7;
            *puVar3 = (short)(int)fVar11;
            *(undefined4 *)(puVar3 + 2) = *param_1;
            *(int *)(puVar3 + 4) = *piVar1;
            *(float **)(puVar3 + 6) = param_2;
            if (*piVar1 == param_1[1]) {
              local_3c = (undefined1)iVar4;
              local_44 = CONCAT11(local_3c,(undefined1)local_34);
              if ((int)param_1[0xb] <= (int)param_1[10]) {
                iVar7 = param_1[10] * 2 + 2;
                param_1[0xb] = iVar7;
                uVar6 = FUN_10001090(param_1[9],iVar7 * 2);
                param_1[9] = uVar6;
              }
              *(undefined2 *)(param_1[9] + param_1[10] * 2) = local_44;
              param_1[10] = param_1[10] + 1;
            }
            else {
              *(undefined2 **)(*piVar1 + 4) = puVar3;
            }
            *piVar1 = (int)puVar3;
          }
        }
      }
      local_30 = local_30 + 0x65;
      local_34 = local_34 + 1;
    } while (local_34 <= local_2c);
  }
  return;
}



void __thiscall
FUN_10282dc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar4 = *(int *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0xc);
  if (iVar4 == 2) {
    puVar6 = (undefined4 *)*piVar1;
    pfVar3 = (float *)*puVar6;
    fVar2 = *(float *)puVar6[1];
    if (*pfVar3 <= fVar2 && fVar2 != *pfVar3) {
      *puVar6 = (float *)puVar6[1];
      *(float **)(*piVar1 + 4) = pfVar3;
    }
  }
  else if (2 < iVar4) {
    FUN_10282740(0,iVar4 + -1);
  }
  iVar4 = *(int *)(param_1 + 0x10) + -1;
  iVar5 = 0;
  if (0 < iVar4) {
    puVar6 = (undefined4 *)*piVar1;
    do {
      if (*(float *)*puVar6 <= *(float *)puVar6[1] && *(float *)puVar6[1] != *(float *)*puVar6) {
        ConMsg("Error: Sort failed\n");
        break;
      }
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < iVar4);
  }
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      FUN_10282a80(*(undefined4 *)(*piVar1 + iVar4 * 4),param_2,param_3,param_4,param_5);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x10));
  }
  return;
}



void __fastcall FUN_10282e80(undefined2 *param_1)

{
  *param_1 = 1;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



void __fastcall FUN_10282eb0(undefined4 *param_1)

{
  *param_1 = CCurveEditorPanel::vftable;
  FUN_102da780();
  return;
}



void FUN_10282ec0(int param_1,int param_2,float *param_3,float *param_4)

{
  int local_8;
  int local_4;
  
  FUN_102d0100(&local_8,&local_4);
  *param_3 = (float)param_1 / (float)(local_8 + -1);
  *param_4 = 1.0 - (float)param_2 / (float)(local_4 + -1);
  return;
}



void __thiscall FUN_10282f10(int *param_1,int param_2)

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
  FUN_102d0a60(param_2);
  (**(code **)(*DAT_105831a4 + 0x1c))(&local_20,&param_2);
  FUN_102d0d50(auStack_c + -0x1c,&iStack_4);
  if (iVar1 == 0x6b) {
    FUN_102d0100(auStack_c + -0x18,auStack_c);
    iStack_1c = iStack_4;
    iStack_14 = unaff_EDI;
    FUN_102d0100(&iStack_10,&iStack_18);
    local_20 = unaff_ESI + -1;
    iStack_18 = iStack_18 + -1;
    iStack_10 = iStack_10 + -1;
    iVar1 = (**(code **)(*param_1 + 0x300))
                      ((float)iStack_14 / (float)iStack_10,5.0 / (float)local_20,
                       1.0 - (float)iStack_1c / (float)iStack_18);
    param_1[0x34] = iVar1;
  }
  return;
}



void __thiscall FUN_10282ff0(int param_1,int param_2)

{
  FUN_102d0a60(param_2);
  if (param_2 == 0x6b) {
    *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  }
  return;
}



void __thiscall FUN_10283020(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_retaddr;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  FUN_10253190(param_2,param_3);
  FUN_102d0100(&local_10,local_8);
  iVar1 = local_10 + -1;
  FUN_102d0100(&local_c,&local_4);
  local_10 = local_c + -1;
  iVar1 = (**(code **)(*param_1 + 0x304))((float)param_2 / (float)iVar1,5.0 / (float)local_10);
  param_1[0x35] = iVar1;
  if (-1 < param_1[0x34]) {
    iVar1 = (**(code **)(*param_1 + 0x308))
                      (param_1[0x34],local_4,1.0 - (float)unaff_retaddr / (float)(local_10 + -1));
    param_1[0x34] = iVar1;
  }
  return;
}



void __thiscall FUN_102830f0(int *param_1,undefined4 param_2)

{
  FUN_102d0a70(param_2);
  if (-1 < param_1[0x34]) {
    (**(code **)(*param_1 + 0x30c))(param_1[0x34]);
    param_1[0x34] = -1;
  }
  return;
}



void FUN_10283130(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102d0100(local_8,local_4);
  uVar6 = 0xff;
  uVar5 = 0xff;
  (**(code **)(*DAT_105831a8 + 0x2c))(0xff,0xff,0xff,0xff);
  (**(code **)(*DAT_105831a8 + 0x30))(0,0,uVar5,uVar6);
  iVar4 = 0x80;
  iVar3 = 0x80;
  (**(code **)(*DAT_105831a8 + 0x2c))(0x80,0x80,0x80,0xff);
  iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
  (**(code **)(*DAT_105831a8 + 0x3c))(0,iVar4,iVar3,iVar4);
  iVar3 = iVar3 / 2;
  (**(code **)(*DAT_105831a8 + 0x3c))(0,iVar3,iVar4,iVar3);
  iVar4 = (int)(iVar4 * 3 + (iVar4 * 3 >> 0x1f & 3U)) >> 2;
  (**(code **)(*DAT_105831a8 + 0x3c))(0,iVar4,iVar3,iVar4);
  iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
  iVar2 = 0;
  (**(code **)(*DAT_105831a8 + 0x3c))(iVar4,0,iVar4,iVar3);
  iVar2 = iVar2 / 2;
  iVar3 = 0;
  (**(code **)(*DAT_105831a8 + 0x3c))(iVar2,0,iVar2,iVar4);
  iVar4 = (int)(iVar3 * 3 + (iVar3 * 3 >> 0x1f & 3U)) >> 2;
  (**(code **)(*DAT_105831a8 + 0x3c))(iVar4,0,iVar4,iVar2);
  uVar5 = 0;
  (**(code **)(*DAT_105831a8 + 0x2c))(0,0,0,0xff);
  uVar1 = 0;
  (**(code **)(*DAT_105831a8 + 0x3c))(0,0,uVar5,0);
  uVar6 = 0;
  (**(code **)(*DAT_105831a8 + 0x3c))(uVar1,0,uVar1,uVar5);
  uVar5 = 0;
  (**(code **)(*DAT_105831a8 + 0x3c))(uVar6,uVar1,0,uVar1);
  (**(code **)(*DAT_105831a8 + 0x3c))(0,uVar5,0,0);
  return;
}



void __fastcall FUN_10283300(int *param_1)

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
  uStack_40 = 0x1028331a;
  FUN_102d0100();
  uStack_38 = (undefined1 *)0xff;
  puStack_3c = (undefined1 *)0x0;
  uStack_40 = 0;
  local_24 = 0;
  local_20 = 0;
  (**(code **)(*DAT_105831a8 + 0x2c))(0);
  if (0 < unaff_EBX) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x310))((float)iVar2 / (float)(unaff_EBX + -1));
      iVar4 = local_24;
      uVar6 = local_24 - 1;
      iVar1 = FUN_10323720();
      uVar5 = (iVar4 - iVar1) - 1;
      if ((int)uVar5 <= (int)uVar6) {
        uVar6 = uVar5 & ((int)uVar5 < 0) - 1;
      }
      if (iVar2 != 0) {
        (**(code **)(*DAT_105831a8 + 0x3c))(unaff_EDI,unaff_ESI,iVar2,uVar6);
      }
      iVar4 = iVar2 + 1;
      unaff_EDI = iVar2;
      unaff_ESI = uVar6;
      iVar2 = iVar4;
    } while (iVar4 < unaff_EBX);
  }
  iVar2 = (**(code **)(*param_1 + 0x314))();
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    (**(code **)(*param_1 + 0x318))(iVar2,local_18 + -0x14,local_18 + -0x18);
    local_20 = puStack_3c;
    FUN_102d0100(&uStack_40,&local_24);
    iVar1 = FUN_10323720();
    iVar4 = local_24;
    iVar3 = FUN_10323720();
    iVar4 = iVar4 - iVar3;
    if ((iVar2 == param_1[0x34]) || ((param_1[0x34] == -1 && (iVar2 == param_1[0x35])))) {
      (**(code **)(*DAT_105831a8 + 0x2c))(0xff,0,0,0xff);
      (**(code **)(*DAT_105831a8 + 0x30))(iVar1 + -3,iVar4 + -4,iVar1 + 3,iVar4 + 2);
    }
    else {
      (**(code **)(*DAT_105831a8 + 0x2c))(0,0,0,0xff);
      (**(code **)(*DAT_105831a8 + 0x38))(iVar1 + -3,iVar4 + -4,iVar1 + 3,iVar4 + 2);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10283510(void)

{
  if ((_DAT_10562c68 & 1) == 0) {
    _DAT_10562c68 = _DAT_10562c68 | 1;
    DAT_10562c64 = FUN_102dc8c0("CCurveEditorPanel");
    return DAT_10562c64;
  }
  return DAT_10562c64;
}



void FUN_10283540(void)

{
  FUN_102e28e0("CCurveEditorPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10283550(void)

{
  if ((_DAT_10562c74 & 1) == 0) {
    _DAT_10562c74 = _DAT_10562c74 | 1;
    DAT_10562c70 = FUN_102dc900("CCurveEditorPanel");
    return DAT_10562c70;
  }
  return DAT_10562c70;
}



undefined4 * __thiscall FUN_10283580(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = CCurveEditorPanel::vftable;
  if (DAT_10562c60 == '\0') {
    DAT_10562c60 = '\x01';
    iVar1 = FUN_102dc8c0("CCurveEditorPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10282ea0;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10562c6c == '\0') {
    DAT_10562c6c = '\x01';
    iVar1 = FUN_102e28e0("CCurveEditorPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10282ea0;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10562c6d == '\0') {
    DAT_10562c6d = '\x01';
    iVar1 = FUN_102dc900("CCurveEditorPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10282ea0;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x34] = 0xffffffff;
  FUN_102d1c60(1);
  FUN_102d1b50(1);
  param_1[0x35] = 0xffffffff;
  return param_1;
}



undefined4 * __thiscall FUN_10283660(undefined4 *param_1,byte param_2)

{
  *param_1 = CCurveEditorPanel::vftable;
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int FUN_10283690(undefined4 param_1,int param_2)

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

undefined4 FUN_102836d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_103163f0(param_1,param_2,param_3);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  DAT_10562c80 = FUN_10283690("VMaterialSystem079",param_2);
  DAT_10562c8c = FUN_10283690("MatSystemSurface006",param_2);
  _DAT_10562c88 = FUN_10283690("MDLCache004",param_2);
  _DAT_10562c90 = FUN_10283690("VStudioRender025",param_2);
  _DAT_10562c84 = FUN_10283690("MaterialSystemHardwareConfig012",param_2);
  if (((DAT_10562c80 == 0) || (DAT_10562c8c == 0)) || (_DAT_10562c84 == 0)) {
    return 0;
  }
  return 1;
}



void __fastcall FUN_10283770(int *param_1)

{
  if (((int *)*param_1 != (int *)0x0) && (DAT_10562cc8 != 0)) {
    (**(code **)(*(int *)*param_1 + 0x34))();
    *param_1 = 0;
  }
  return;
}



int * __thiscall FUN_102837a0(int *param_1,int *param_2)

{
  param_2 = (int *)*param_2;
  *param_1 = (int)param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x28))();
  }
  return param_1;
}



void __thiscall FUN_102837c0(int *param_1,int *param_2)

{
  param_2 = (int *)*param_2;
  *param_1 = (int)param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x28))();
  }
  return;
}



void __thiscall FUN_102837e0(int *param_1,char param_2)

{
  if (((int *)*param_1 != (int *)0x0) && (DAT_10562cc8 != 0)) {
    (**(code **)(*(int *)*param_1 + 0x2c))();
    if (param_2 != '\0') {
      (**(code **)(*(int *)*param_1 + 100))();
    }
    *param_1 = 0;
  }
  return;
}



void __thiscall FUN_10283820(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((int *)*param_1 != (int *)0x0) && (DAT_10562cc8 != (int *)0x0)) {
    (**(code **)(*(int *)*param_1 + 0x34))();
    *param_1 = 0;
  }
  iVar1 = (**(code **)(*DAT_10562cc8 + 0x118))(param_2,param_3);
  *param_1 = iVar1;
  return;
}



void __thiscall FUN_10283860(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != param_2) {
    if ((piVar1 != (int *)0x0) && (DAT_10562cc8 != 0)) {
      (**(code **)(*piVar1 + 0x34))();
      *param_1 = 0;
    }
    *param_1 = (int)param_2;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x30))();
    }
  }
  return;
}



void __thiscall FUN_102838a0(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)*param_2) {
    if ((piVar1 != (int *)0x0) && (DAT_10562cc8 != 0)) {
      (**(code **)(*piVar1 + 0x34))();
      *param_1 = 0;
    }
    param_2 = (int *)*param_2;
    *param_1 = (int)param_2;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x30))();
    }
  }
  return;
}



void __fastcall FUN_102838e0(int *param_1)

{
  if (((int *)*param_1 != (int *)0x0) && (DAT_10562cc8 != 0)) {
    (**(code **)(*(int *)*param_1 + 0x2c))();
    *param_1 = 0;
  }
  return;
}



void __thiscall FUN_10283910(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (((int *)*param_1 != (int *)0x0) && (DAT_10562cc8 != (int *)0x0)) {
    (**(code **)(*(int *)*param_1 + 0x2c))();
    *param_1 = 0;
  }
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x134))(param_2,param_3,param_4);
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))();
  }
  return;
}



void __thiscall FUN_10283970(int *param_1,int *param_2)

{
  if (((int *)*param_1 != (int *)0x0) && (DAT_10562cc8 != 0)) {
    (**(code **)(*(int *)*param_1 + 0x2c))();
    *param_1 = 0;
  }
  *param_1 = (int)param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x28))();
  }
  return;
}



void __thiscall
FUN_102839b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,char param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((int *)*param_1 != (int *)0x0) && (DAT_10562cc8 != (int *)0x0)) {
    (**(code **)(*(int *)*param_1 + 0x2c))();
    *param_1 = 0;
  }
  uVar1 = 0xc;
  if (param_6 == 3) {
    uVar1 = 0xd;
  }
  iVar2 = (**(code **)(*DAT_10562cc8 + 0x14c))
                    (param_8,param_2,param_3,param_4,param_5,param_6,uVar1,param_7 != '\0');
  *param_1 = iVar2;
  return;
}



void __thiscall FUN_10283a30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x11c))(param_2,param_3,param_4,0);
  piVar1 = (int *)*param_1;
  if (piVar1 != piVar2) {
    if ((piVar1 != (int *)0x0) && (DAT_10562cc8 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x34))();
      *param_1 = 0;
    }
    *param_1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x30))();
    }
  }
  return;
}



void __thiscall FUN_10283a90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x1b0))(param_2,param_3,param_4);
  piVar1 = (int *)*param_1;
  if (piVar1 != piVar2) {
    if ((piVar1 != (int *)0x0) && (DAT_10562cc8 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x34))();
      *param_1 = 0;
    }
    *param_1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x30))();
    }
  }
  return;
}



undefined4 * __thiscall
FUN_10283af0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0;
  if (param_2 != 0) {
    FUN_10283a30(param_2,param_3,param_4);
  }
  return param_1;
}



void FUN_10283b20(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_2) {
    do {
      if (DAT_10562cc4 == 0) {
        DAT_10562cc4 = (**(code **)(param_1 + iVar1 * 4))("VFileSystem017",0);
      }
      if (DAT_10562cc8 == 0) {
        DAT_10562cc8 = (**(code **)(param_1 + iVar1 * 4))("VMaterialSystem079",0);
        DAT_10562ccc = DAT_10562cc8;
      }
      if (DAT_10562cd0 == 0) {
        DAT_10562cd0 = (**(code **)(param_1 + iVar1 * 4))("InputSystemVersion001",0);
      }
      if (DAT_10562cd4 == 0) {
        DAT_10562cd4 = (**(code **)(param_1 + iVar1 * 4))("NetworkSystemVersion001",0);
      }
      if (DAT_10562cd8 == 0) {
        DAT_10562cd8 = (**(code **)(param_1 + iVar1 * 4))("MaterialSystemHardwareConfig012",0);
      }
      if (DAT_10562cdc == 0) {
        DAT_10562cdc = (**(code **)(param_1 + iVar1 * 4))("DebugTextureInfo001",0);
      }
      if (DAT_10562ce0 == 0) {
        DAT_10562ce0 = (**(code **)(param_1 + iVar1 * 4))("VBAllocTracker001",0);
      }
      if (DAT_10562ce4 == 0) {
        DAT_10562ce4 = (**(code **)(param_1 + iVar1 * 4))("COLORCORRECTION_VERSION_1",0);
      }
      if (DAT_10562ce8 == 0) {
        DAT_10562ce8 = (**(code **)(param_1 + iVar1 * 4))("VP4001",0);
      }
      if (DAT_10562cec == 0) {
        DAT_10562cec = (**(code **)(param_1 + iVar1 * 4))("VMDLLIB001",0);
      }
      if (DAT_10562cf0 == 0) {
        DAT_10562cf0 = (**(code **)(param_1 + iVar1 * 4))("QueuedLoaderVersion001",0);
      }
      if (DAT_10562cf4 == 0) {
        DAT_10562cf4 = (**(code **)(param_1 + iVar1 * 4))("VResourceAccessControl001",0);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}



void FUN_10283cb0(void)

{
  DAT_10562cc4 = 0;
  DAT_10562ccc = 0;
  DAT_10562cc8 = 0;
  DAT_10562cd8 = 0;
  DAT_10562cdc = 0;
  DAT_10562cd0 = 0;
  DAT_10562cd4 = 0;
  DAT_10562ce4 = 0;
  DAT_10562ce8 = 0;
  DAT_10562cec = 0;
  DAT_10562cf0 = 0;
  DAT_10562cf4 = 0;
  return;
}



void FUN_10283cf0(int param_1,int param_2,short param_3)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = 0, 0 < param_2)) {
    do {
      *(short *)(param_1 + iVar1 * 2) = param_3 + (short)iVar1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}



void FUN_10283d30(short *param_1,int param_2,short param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != (short *)0x0) {
    param_2 = param_2 / 6;
    if (((uint)param_1 & 3) == 0) {
      if (0 < param_2) {
        piVar1 = (int *)(param_1 + 4);
        iVar2 = CONCAT22(param_3,param_3) + 2;
        do {
          piVar1[-2] = iVar2 + 0xfffe;
          piVar1[-1] = iVar2;
          *piVar1 = iVar2 + 0x30000;
          piVar1 = piVar1 + 3;
          iVar2 = iVar2 + 0x40004;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        return;
      }
    }
    else if (0 < param_2) {
      param_3 = param_3 + 2;
      do {
        *param_1 = param_3 + -2;
        param_1[3] = param_3 + -2;
        param_1[2] = param_3;
        param_1[4] = param_3;
        param_1[1] = param_3 + -1;
        param_1[5] = param_3 + 1;
        param_3 = param_3 + 4;
        param_1 = param_1 + 6;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  return;
}



void FUN_10283de0(short *param_1,int param_2,short param_3)

{
  int iVar1;
  
  if (param_1 != (short *)0x0) {
    iVar1 = 0;
    if (0 < param_2 / 3) {
      do {
        *param_1 = param_3;
        param_1[1] = (short)iVar1 + 1 + param_3;
        param_1[2] = (short)iVar1 + 2 + param_3;
        iVar1 = iVar1 + 1;
        param_1 = param_1 + 3;
      } while (iVar1 < param_2 / 3);
    }
  }
  return;
}



void FUN_10283e40(short *param_1,int param_2,short param_3)

{
  int iVar1;
  
  if (param_1 != (short *)0x0) {
    iVar1 = 0;
    if (0 < param_2 / 2) {
      do {
        *param_1 = (short)iVar1 + param_3;
        param_1[1] = (short)iVar1 + 1 + param_3;
        iVar1 = iVar1 + 1;
        param_1 = param_1 + 2;
      } while (iVar1 < param_2 / 2);
    }
  }
  return;
}



void FUN_10283e80(short *param_1,int param_2,short param_3)

{
  short sVar1;
  int iVar2;
  
  if (param_1 != (short *)0x0) {
    param_2 = param_2 / 2;
    *param_1 = (short)param_2 + -1 + param_3;
    param_1[1] = param_3;
    iVar2 = 1;
    if (1 < param_2) {
      do {
        sVar1 = (short)iVar2 + param_3;
        param_1[2] = sVar1 + -1;
        param_1[3] = sVar1;
        iVar2 = iVar2 + 1;
        param_1 = param_1 + 2;
      } while (iVar2 < param_2);
    }
  }
  return;
}



void FUN_10283ed0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar1 = *param_2;
  fVar2 = *param_3;
  fVar3 = param_2[1];
  fVar4 = param_3[1];
  fVar5 = param_2[2];
  fVar6 = param_3[2];
  fVar7 = *param_2;
  fVar8 = *param_1;
  fVar9 = param_2[1];
  fVar10 = param_1[1];
  fVar11 = param_2[2];
  fVar12 = param_1[2];
  *param_4 = (fVar11 - fVar12) * (fVar3 - fVar4) - (fVar9 - fVar10) * (fVar5 - fVar6);
  param_4[1] = (fVar7 - fVar8) * (fVar5 - fVar6) - (fVar11 - fVar12) * (fVar1 - fVar2);
  param_4[2] = (fVar1 - fVar2) * (fVar9 - fVar10) - (fVar7 - fVar8) * (fVar3 - fVar4);
  (*(code *)PTR_FUN_104d4dac)();
  return;
}



void __thiscall FUN_10283f30(int param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  short sVar14;
  
  fVar4 = *(float *)(param_1 + 500) - *param_2;
  fVar7 = *(float *)(param_1 + 0x1f8) - param_2[1];
  fVar6 = *(float *)(param_1 + 0x1fc) - param_2[2];
  fVar5 = fVar7 * param_3[2] - fVar6 * param_3[1];
  fVar6 = fVar6 * *param_3 - fVar4 * param_3[2];
  fVar4 = fVar4 * param_3[1] - *param_3 * fVar7;
  (*(code *)PTR_FUN_104d4dac)();
  fVar7 = *(float *)(param_1 + 0x210) * 0.5;
  fVar9 = *param_3 * fVar7 + *(float *)(param_1 + 500);
  fVar8 = fVar7 * param_3[1] + *(float *)(param_1 + 0x1f8);
  fVar7 = fVar7 * param_3[2] + *(float *)(param_1 + 0x1fc);
  fVar10 = *(float *)(param_1 + 0x210) * -0.5;
  fVar12 = *param_3 * fVar10 + *(float *)(param_1 + 500);
  fVar11 = fVar10 * param_3[1] + *(float *)(param_1 + 0x1f8);
  fVar10 = fVar10 * param_3[2] + *(float *)(param_1 + 0x1fc);
  if (*(int *)(param_1 + 4) == 0) {
    pfVar13 = *(float **)(param_1 + 0x1b8);
    *pfVar13 = fVar9;
    pfVar13[1] = fVar8;
    pfVar13[2] = fVar7;
    FUN_1006f750(*(undefined4 *)(param_1 + 0x200),*(undefined4 *)(param_1 + 0x204),
                 *(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 0x214));
    uVar1 = *(undefined4 *)(param_1 + 0x20c);
    puVar2 = *(undefined4 **)(param_1 + 0x1c0);
    *puVar2 = 0;
    puVar2[1] = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0x20c);
    puVar2 = *(undefined4 **)(param_1 + 0x1c4);
    *puVar2 = 0;
    puVar2[1] = uVar1;
    pfVar13 = (float *)(*(int *)(param_1 + 0x1b4) * *(int *)(param_1 + 0x138) +
                       *(int *)(param_1 + 0x18c));
    *pfVar13 = *param_3;
    pfVar13[1] = param_3[1];
    pfVar13[2] = param_3[2];
    pfVar13 = (float *)(*(int *)(param_1 + 0x1b4) * *(int *)(param_1 + 0x13c) +
                       *(int *)(param_1 + 400));
    *pfVar13 = fVar5;
    pfVar13[1] = fVar6;
    pfVar13[2] = fVar4;
    FUN_1001e0e0();
    pfVar13 = *(float **)(param_1 + 0x1b8);
    *pfVar13 = fVar12;
    pfVar13[1] = fVar11;
    pfVar13[2] = fVar10;
    FUN_1006f750(*(undefined4 *)(param_1 + 0x200),*(undefined4 *)(param_1 + 0x204),
                 *(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 0x214));
    uVar1 = *(undefined4 *)(param_1 + 0x20c);
    puVar2 = *(undefined4 **)(param_1 + 0x1c0);
    *puVar2 = 0x3f800000;
    puVar2[1] = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0x20c);
    puVar2 = *(undefined4 **)(param_1 + 0x1c4);
    *puVar2 = 0x3f800000;
    puVar2[1] = uVar1;
    pfVar13 = (float *)(*(int *)(param_1 + 0x1b4) * *(int *)(param_1 + 0x138) +
                       *(int *)(param_1 + 0x18c));
    *pfVar13 = *param_3;
    pfVar13[1] = param_3[1];
    pfVar13[2] = param_3[2];
    pfVar13 = (float *)(*(int *)(param_1 + 0x1b4) * *(int *)(param_1 + 0x13c) +
                       *(int *)(param_1 + 400));
    *pfVar13 = fVar5;
    pfVar13[1] = fVar6;
    pfVar13[2] = fVar4;
    FUN_1001e0e0();
  }
  else {
    pfVar13 = *(float **)(*(int *)(param_1 + 4) + 0x1ac);
    *pfVar13 = fVar9;
    pfVar13[1] = fVar8;
    pfVar13[2] = fVar7;
    FUN_1006f750(*(undefined4 *)(param_1 + 0x200),*(undefined4 *)(param_1 + 0x204),
                 *(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 0x214));
    uVar1 = *(undefined4 *)(param_1 + 0x20c);
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x1b4);
    *puVar2 = 0;
    puVar2[1] = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0x20c);
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x1b8);
    *puVar2 = 0;
    puVar2[1] = uVar1;
    iVar3 = *(int *)(param_1 + 4);
    pfVar13 = (float *)(*(int *)(iVar3 + 0x1a8) * *(int *)(iVar3 + 300) + *(int *)(iVar3 + 0x180));
    *pfVar13 = *param_3;
    pfVar13[1] = param_3[1];
    pfVar13[2] = param_3[2];
    iVar3 = *(int *)(param_1 + 4);
    pfVar13 = (float *)(*(int *)(iVar3 + 0x1a8) * *(int *)(iVar3 + 0x130) + *(int *)(iVar3 + 0x184))
    ;
    *pfVar13 = fVar5;
    pfVar13[1] = fVar6;
    pfVar13[2] = fVar4;
    FUN_1001e0e0();
    pfVar13 = *(float **)(*(int *)(param_1 + 4) + 0x1ac);
    *pfVar13 = fVar12;
    pfVar13[1] = fVar11;
    pfVar13[2] = fVar10;
    FUN_1006f750(*(undefined4 *)(param_1 + 0x200),*(undefined4 *)(param_1 + 0x204),
                 *(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 0x214));
    uVar1 = *(undefined4 *)(param_1 + 0x20c);
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x1b4);
    *puVar2 = 0x3f800000;
    puVar2[1] = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0x20c);
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x1b8);
    *puVar2 = 0x3f800000;
    puVar2[1] = uVar1;
    iVar3 = *(int *)(param_1 + 4);
    pfVar13 = (float *)(*(int *)(iVar3 + 0x1a8) * *(int *)(iVar3 + 300) + *(int *)(iVar3 + 0x180));
    *pfVar13 = *param_3;
    pfVar13[1] = param_3[1];
    pfVar13[2] = param_3[2];
    iVar3 = *(int *)(param_1 + 4);
    pfVar13 = (float *)(*(int *)(iVar3 + 0x1a8) * *(int *)(iVar3 + 0x130) + *(int *)(iVar3 + 0x184))
    ;
    *pfVar13 = fVar5;
    pfVar13[1] = fVar6;
    pfVar13[2] = fVar4;
    FUN_1001e0e0();
    if (1 < *(int *)(param_1 + 0x21c)) {
      sVar14 = (short)*(undefined4 *)(param_1 + 8) + -4 + (short)*(int *)(param_1 + 0x21c) * 2;
      iVar3 = *(int *)(param_1 + 4);
      *(short *)(*(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0xe0) * 2) =
           *(short *)(iVar3 + 0xdc) + sVar14;
      *(int *)(iVar3 + 0xe0) = *(int *)(iVar3 + 0xe0) + (uint)*(byte *)(iVar3 + 0xcc);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar3 + 0xe0);
      iVar3 = *(int *)(param_1 + 4);
      *(short *)(*(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0xe0) * 2) =
           *(short *)(iVar3 + 0xdc) + sVar14 + 1;
      *(int *)(iVar3 + 0xe0) = *(int *)(iVar3 + 0xe0) + (uint)*(byte *)(iVar3 + 0xcc);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar3 + 0xe0);
      iVar3 = *(int *)(param_1 + 4);
      *(short *)(*(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0xe0) * 2) =
           *(short *)(iVar3 + 0xdc) + sVar14 + 2;
      *(int *)(iVar3 + 0xe0) = *(int *)(iVar3 + 0xe0) + (uint)*(byte *)(iVar3 + 0xcc);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar3 + 0xe0);
      iVar3 = *(int *)(param_1 + 4);
      *(short *)(*(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0xe0) * 2) =
           *(short *)(iVar3 + 0xdc) + sVar14 + 1;
      *(int *)(iVar3 + 0xe0) = *(int *)(iVar3 + 0xe0) + (uint)*(byte *)(iVar3 + 0xcc);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar3 + 0xe0);
      iVar3 = *(int *)(param_1 + 4);
      *(short *)(*(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0xe0) * 2) =
           *(short *)(iVar3 + 0xdc) + sVar14 + 3;
      *(int *)(iVar3 + 0xe0) = *(int *)(iVar3 + 0xe0) + (uint)*(byte *)(iVar3 + 0xcc);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar3 + 0xe0);
      iVar3 = *(int *)(param_1 + 4);
      *(short *)(*(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0xe0) * 2) =
           *(short *)(iVar3 + 0xdc) + sVar14 + 2;
      *(int *)(iVar3 + 0xe0) = *(int *)(iVar3 + 0xe0) + (uint)*(byte *)(iVar3 + 0xcc);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar3 + 0xe0);
      return;
    }
  }
  return;
}



void __fastcall FUN_102844c0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  if (*(char *)(param_1 + 200) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0xc4);
    uVar2 = FUN_1001e460(uVar1,*(undefined4 *)(param_1 + 0x1b0));
    FUN_1001e1c0(uVar1,uVar2);
  }
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x50))
            (*(undefined4 *)(param_1 + 0x1b0),*(undefined4 *)(param_1 + 0xe4),param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0xffffffff;
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x30))(0xffffffff,0);
  *(undefined4 *)(param_1 + 0xc0) = 0;
  return;
}



void __thiscall
FUN_10284560(int param_1,int *param_2,int param_3,undefined4 param_4,int param_5,undefined4 param_6)

{
  int *piVar1;
  
  *(int **)(param_1 + 0x22c) = param_2;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(int *)(param_1 + 0x218) = param_3;
  if (param_5 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    piVar1 = (int *)(**(code **)(*param_2 + 0xe0))(1,0,0,param_4);
    *(int **)(param_1 + 0xc0) = piVar1;
    *(undefined1 *)(param_1 + 200) = 1;
    *(undefined4 *)(param_1 + 0xc4) = 3;
    param_3 = param_3 * 2;
    (**(code **)(*piVar1 + 0x28))(3);
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x44))(param_3,param_3,param_1 + 0xc);
    *(int **)(param_1 + 0xdc) = piVar1 + 1;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(int *)(param_1 + 0xe0) = param_3;
    *(undefined1 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined1 *)(param_1 + 0xd8) = *(undefined1 *)(param_1 + 0xbc);
    *(undefined4 *)(param_1 + 0xec) = 0;
    FUN_1001dff0(piVar1,param_3,param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xec) = 0;
    FUN_1001e060();
    return;
  }
  *(int *)(param_1 + 4) = param_5;
  *(undefined4 *)(param_1 + 8) = param_6;
  return;
}



void __fastcall FUN_10284660(int param_1)

{
  float unaff_ESI;
  undefined4 *unaff_retaddr;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_10 [4];
  undefined1 local_c [12];
  
  (**(code **)(**(int **)(param_1 + 0x22c) + 0x24c))(local_c);
  if (0 < *(int *)(param_1 + 0x21c)) {
    FUN_10283ed0(auStack_10,param_1 + 500,unaff_retaddr,auStack_10 + -0x18);
    if (*(int *)(param_1 + 0x21c) < 2) {
      fStack_18 = uStack_24;
      fStack_14 = fStack_20;
      fStack_1c = unaff_ESI;
    }
    else {
      fStack_1c = (*(float *)(param_1 + 0x220) + unaff_ESI) * 0.5;
      fStack_18 = (*(float *)(param_1 + 0x224) + uStack_24) * 0.5;
      fStack_14 = (*(float *)(param_1 + 0x228) + fStack_20) * 0.5;
      (*(code *)PTR_FUN_104d4dac)();
    }
    *(float *)(param_1 + 0x220) = unaff_ESI;
    *(float *)(param_1 + 0x224) = uStack_24;
    *(float *)(param_1 + 0x228) = fStack_20;
    FUN_10283f30(auStack_10,&fStack_1c);
  }
  *(undefined4 *)(param_1 + 500) = *unaff_retaddr;
  *(undefined4 *)(param_1 + 0x1f8) = unaff_retaddr[1];
  *(undefined4 *)(param_1 + 0x1fc) = unaff_retaddr[2];
  *(undefined4 *)(param_1 + 0x200) = unaff_retaddr[3];
  *(undefined4 *)(param_1 + 0x204) = unaff_retaddr[4];
  *(undefined4 *)(param_1 + 0x208) = unaff_retaddr[5];
  *(undefined4 *)(param_1 + 0x20c) = unaff_retaddr[6];
  *(undefined4 *)(param_1 + 0x210) = unaff_retaddr[7];
  *(undefined4 *)(param_1 + 0x214) = unaff_retaddr[8];
  *(int *)(param_1 + 0x21c) = *(int *)(param_1 + 0x21c) + 1;
  if (*(int *)(param_1 + 0x21c) == *(int *)(param_1 + 0x218)) {
    FUN_10283f30(auStack_10,param_1 + 0x220);
  }
  return;
}



bool __fastcall FUN_102847c0(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    return *(int *)(param_1 + 0x34) != 0;
  }
  return true;
}



undefined4 __thiscall
FUN_102847e0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 local_4;
  
  if ((*(byte *)(param_1 + 0x14) & 4) != 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x15);
  cVar4 = (-((bVar1 & 8) != 0) & 0xfbU) + 0x77;
  local_4 = param_1 & 0xff000000;
  uVar2 = local_4;
  local_4 = CONCAT31(local_4._1_3_,cVar4);
  if (((bVar1 & 1) == 0) ||
     (local_4._2_2_ = SUB42(uVar2,2), local_4._0_2_ = CONCAT11(0x74,cVar4), (bVar1 & 4) != 0)) {
    local_4._0_2_ = CONCAT11(0x62,(undefined1)local_4);
  }
  uVar3 = (**(code **)(*DAT_10562cc4 + 0x10c))(param_2,&local_4,param_4,param_3,0);
  return uVar3;
}



void __fastcall FUN_10284860(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(byte *)((int)param_1 + 0x15) & 8) == 0) &&
     (iVar1 = param_1[4], iVar2 = param_1[8], 0 < iVar1 - iVar2)) {
    if ((param_1[0xc] == 0) && (param_1[0xd] != 0)) {
      uVar3 = FUN_102847e0(param_1[0xd],param_1[0xe],param_1[0xf]);
      param_1[0xc] = uVar3;
    }
    if (param_1[0xc] != 0) {
      (**(code **)(*(int *)(DAT_10562cc4 + 4) + 4))(*param_1,iVar1 - iVar2,param_1[0xc]);
    }
  }
  if (param_1[0xc] != 0) {
    (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0xc))(param_1[0xc]);
    param_1[0xc] = 0;
  }
  if (param_1[0xd] != 0) {
    FUN_100012f0(param_1[0xd]);
    param_1[0xd] = 0;
  }
  if (param_1[0xe] != 0) {
    FUN_100012f0(param_1[0xe]);
    param_1[0xe] = 0;
  }
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}



int __thiscall FUN_10284900(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0xc] == 0) {
    if (param_1[0xd] == 0) {
      Warning("File has not been opened!\n");
      return 0;
    }
    iVar1 = FUN_102847e0(param_1[0xd],param_1[0xe],param_1[0xf]);
    param_1[0xc] = iVar1;
    if (iVar1 == 0) {
      Error("Unable to read file %s!\n",param_1[0xd]);
      return 0;
    }
    if (param_1[8] != 0) {
      (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0x10))(iVar1,param_1[8],0);
    }
  }
  iVar1 = *param_1;
  iVar2 = (*(code *)**(undefined4 **)(DAT_10562cc4 + 4))(iVar1 + param_3,param_2,param_1[0xc]);
  if ((iVar2 != param_2) && (iVar3 = param_1[3] + iVar2 + param_3, iVar3 < param_1[7])) {
    param_1[7] = iVar3;
  }
  if (iVar2 + param_3 < param_1[1]) {
    *(undefined1 *)(iVar2 + iVar1 + param_3) = 0;
  }
  return iVar2;
}



void __thiscall FUN_102849c0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 4) < param_2 + 1) {
    FUN_10022390();
    return;
  }
  return;
}



undefined4 __thiscall FUN_102849f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (((char)param_1[5] != '\0') || ((*(byte *)((int)param_1 + 0x15) & 8) != 0)) {
    return 0;
  }
  if (0 < param_2) {
    FUN_102849c0(param_2 + 2);
  }
  iVar2 = (param_1[4] - param_1[8]) + -1;
  if (((0 < iVar2) || (param_2 < 0)) && (param_1[0xc] == 0)) {
    iVar1 = FUN_102847e0(param_1[0xd],param_1[0xe],param_1[0xf]);
    param_1[0xc] = iVar1;
  }
  if (0 < iVar2) {
    iVar1 = (**(code **)(*(int *)(DAT_10562cc4 + 4) + 4))(*param_1,iVar2,param_1[0xc]);
    if (iVar1 != iVar2) {
      return 0;
    }
    *(undefined1 *)*param_1 = ((undefined1 *)*param_1)[(param_1[4] - param_1[8]) + -1];
    if (param_1[4] < param_1[1]) {
      *(undefined1 *)(*param_1 + 1) = *(undefined1 *)((*param_1 - param_1[8]) + param_1[4]);
    }
    param_1[8] = param_1[4] + -1;
  }
  if (param_2 < 0) {
    param_1[8] = -1 - param_2;
    (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0x10))(param_1[0xc],-1 - param_2,0);
  }
  return 1;
}



uint __thiscall FUN_10284ad0(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  size_t _Size;
  
  if ((*(char *)(param_1 + 5) != '\0') || ((*(byte *)((int)param_1 + 0x15) & 8) == 0)) {
    return in_EAX & 0xffffff00;
  }
  if (-1 < param_2) {
    iVar2 = param_1[8];
    iVar1 = param_1[3];
    if ((iVar2 <= iVar1) && (iVar1 <= param_1[1] + iVar2)) {
      _Size = (param_1[1] - iVar1) + iVar2;
      if ((iVar1 != iVar2) && (0 < (int)_Size)) {
        _memmove((void *)*param_1,(void *)((int)*param_1 + (iVar1 - iVar2)),_Size);
      }
      goto LAB_10284b48;
    }
  }
  param_1[8] = param_1[3];
  (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0x10))(param_1[0xc],param_1[3],0);
  _Size = 0;
LAB_10284b48:
  if (0 < param_2) {
    FUN_102849c0(param_2);
  }
  iVar2 = FUN_10284900(param_1[1] - _Size,_Size);
  if (iVar2 == 0) {
    return 0;
  }
  param_1[8] = param_1[3];
  return CONCAT31((int3)(iVar2 + _Size >> 8),param_2 <= (int)(iVar2 + _Size));
}



int __thiscall
FUN_10284b90(int param_1,char *param_2,char *param_3,undefined4 param_4,char param_5,
            undefined4 param_6)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  
  FUN_102cc850(0x4000,0x4000,param_4);
  FUN_102cbe20(FUN_10284ad0,FUN_102849f0);
  if (param_5 == '\0') {
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    iVar5 = FUN_102847e0(param_2,param_3,param_6);
    *(int *)(param_1 + 0x30) = iVar5;
    if (iVar5 == 0) {
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 4;
      return param_1;
    }
  }
  else {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)FUN_10001310(pcVar2 + (1 - (int)(param_2 + 1)));
    *(char **)(param_1 + 0x34) = pcVar2;
    do {
      cVar1 = *param_2;
      *pcVar2 = cVar1;
      param_2 = param_2 + 1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (param_3 == (char *)0x0) {
      puVar3 = (undefined1 *)FUN_10001310(1);
      *(undefined1 **)(param_1 + 0x38) = puVar3;
      *puVar3 = 0;
    }
    else {
      pcVar2 = param_3;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = (char *)FUN_10001310(pcVar2 + (1 - (int)(param_3 + 1)));
      *(char **)(param_1 + 0x38) = pcVar2;
      do {
        cVar1 = *param_3;
        *pcVar2 = cVar1;
        param_3 = param_3 + 1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
    *(undefined4 *)(param_1 + 0x3c) = param_6;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if ((*(byte *)(param_1 + 0x15) & 8) != 0) {
    iVar4 = (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0x1c))(*(undefined4 *)(param_1 + 0x30));
    iVar5 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 0x1c) = iVar4;
    if (0 < iVar5) {
      if (iVar5 < iVar4) {
        iVar4 = iVar5;
      }
      FUN_10284900(iVar4,0);
    }
  }
  return param_1;
}



void __fastcall FUN_10284cd0(int *param_1)

{
  FUN_10284860();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void FUN_10284d10(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_10562dc0 != '\0') {
    return;
  }
  DAT_10562dc0 = 1;
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("wireframe");
  }
  FUN_102c7fa0("$vertexcolor",1);
  DAT_10562db8 = (int *)(**(code **)(*DAT_10562ccc + 0x118))("__utilWireframe",uVar2);
  (**(code **)(*DAT_10562db8 + 0x30))();
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("wireframe");
  }
  FUN_102c7fa0("$vertexcolor",1);
  FUN_102c7fa0("$vertexalpha",1);
  FUN_102c7fa0("$ignorez",1);
  DAT_10562db4 = (int *)(**(code **)(*DAT_10562ccc + 0x118))("__utilWireframeIgnoreZ",uVar2);
  (**(code **)(*DAT_10562db4 + 0x30))();
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("unlitgeneric");
  }
  FUN_102c7fa0("$vertexcolor",1);
  FUN_102c7fa0("$vertexalpha",1);
  DAT_10562db0 = (int *)(**(code **)(*DAT_10562ccc + 0x118))("__utilVertexColor",uVar2);
  (**(code **)(*DAT_10562db0 + 0x30))();
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("unlitgeneric");
  }
  FUN_102c7fa0("$vertexcolor",1);
  FUN_102c7fa0("$vertexalpha",1);
  FUN_102c7fa0("$ignorez",1);
  DAT_10562dbc = (int *)(**(code **)(*DAT_10562ccc + 0x118))("__utilVertexColorIgnoreZ",uVar2);
                    // WARNING: Could not recover jumptable at 0x10284eb2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_10562dbc + 0x30))();
  return;
}



void __thiscall
FUN_10284ec0(undefined4 param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,int param_5)

{
  float *pfVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [48];
  
  FUN_102bc180(param_1,local_30);
  uVar2 = 0;
  pfVar3 = (float *)(param_5 + 8);
  do {
    if ((uVar2 & 1) == 0) {
      local_3c = *param_3;
    }
    else {
      local_3c = *param_4;
    }
    if ((uVar2 & 2) == 0) {
      local_38 = param_3[1];
    }
    else {
      local_38 = param_4[1];
    }
    if ((uVar2 & 4) == 0) {
      local_34 = param_3[2];
    }
    else {
      local_34 = param_4[2];
    }
    pfVar1 = pfVar3 + -2;
    FUN_102bb660(&local_3c,local_30,pfVar1);
    uVar2 = uVar2 + 1;
    *pfVar1 = *param_2 + *pfVar1;
    pfVar3[-1] = pfVar3[-1] + param_2[1];
    *pfVar3 = *pfVar3 + param_2[2];
    pfVar3 = pfVar3 + 3;
  } while ((int)uVar2 < 8);
  return;
}



void FUN_10284f60(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 char param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *unaff_ESI;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int *piStack_204;
  undefined1 auStack_200 [4];
  int *piStack_1fc;
  undefined4 uStack_158;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  byte bStack_134;
  int iStack_128;
  short sStack_124;
  int iStack_120;
  undefined4 uStack_cc;
  int *piStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  int iStack_5c;
  float *pfStack_54;
  uint *puStack_2c;
  float *pfStack_14;
  float fStack_10;
  int iStack_8;
  uint uStack_4;
  
  FUN_10284d10();
  iVar13 = param_3 + 1;
  piStack_1fc = (int *)(**(code **)(*DAT_10562ccc + 0x180))();
  if (piStack_1fc != (int *)0x0) {
    (**(code **)(*piStack_1fc + 8))();
  }
  iVar9 = DAT_10562db8;
  if (param_6 == '\0') {
    iVar9 = DAT_10562db4;
  }
  (**(code **)(*piStack_1fc + 0x24))(iVar9,0);
  FUN_1001e2e0();
  piVar20 = (int *)0x0;
  uVar10 = (**(code **)(*piStack_204 + 0xe0))(1,0,0,0);
  FUN_10083ea0(uVar10,1,iVar13 * param_4,(iVar13 * 4 + -4) * (param_4 + -1));
  iVar22 = 0;
  if (0 < param_4) {
    fVar15 = (float10)fStack_10;
    do {
      iVar21 = 0;
      if (0 < iVar13) {
        uVar6 = uStack_4 >> 0x18;
        uVar7 = uStack_4 >> 0x10;
        uVar11 = uStack_4 & 0xff;
        uVar4 = uStack_4 >> 8;
        fVar16 = ((float10)iVar22 / (float10)iVar9) * (float10)3.141592653589793;
        fVar17 = (float10)fcos(fVar16);
        fVar17 = fVar17 * fVar15;
        fVar16 = (float10)fsin(fVar16);
        fVar1 = (float)fVar16;
        while( true ) {
          fVar18 = ((float10)iVar21 / (float10)param_3) * (float10)6.283185307179586;
          fVar19 = (float10)fsin(fVar18);
          fVar2 = pfStack_14[1];
          fVar3 = pfStack_14[2];
          fVar18 = (float10)fcos(fVar18);
          *pfStack_54 = (float)(fVar18 * fVar16 * fVar15 + (float10)*pfStack_14);
          pfStack_54[1] = (float)(fVar19 * fVar16 * fVar15 + (float10)fVar2);
          pfStack_54[2] = fVar3 + (float)fVar17;
          *puStack_2c = ((uVar6 << 8 | uVar11) << 8 | uVar4 & 0xff) << 8 | uVar7 & 0xff;
          FUN_1001e0e0();
          fVar15 = (float10)fStack_10;
          iVar21 = iVar21 + 1;
          if (iVar13 <= iVar21) break;
          fVar16 = (float10)fVar1;
        }
        param_4 = iStack_8;
      }
      iVar22 = iVar22 + 1;
    } while (iVar22 < param_4);
  }
  if (0 < iVar9) {
    iVar21 = 0;
    iVar22 = iStack_120;
    do {
      iVar12 = iVar21;
      iVar14 = param_3;
      if (0 < param_3) {
        do {
          sVar5 = (short)iVar12;
          *(short *)(iStack_140 + iVar22 * 2) = sStack_124 + sVar5;
          iStack_120 = iStack_120 + (uint)bStack_134;
          if (iStack_128 < iStack_120) {
            iStack_128 = iStack_120;
          }
          *(short *)(iStack_140 + iStack_120 * 2) = sStack_124 + (short)iVar13 + sVar5;
          iStack_120 = iStack_120 + (uint)bStack_134;
          if (iStack_128 < iStack_120) {
            iStack_128 = iStack_120;
          }
          *(short *)(iStack_140 + iStack_120 * 2) = sStack_124 + sVar5;
          iStack_120 = iStack_120 + (uint)bStack_134;
          if (iStack_128 < iStack_120) {
            iStack_128 = iStack_120;
          }
          *(short *)(iStack_140 + iStack_120 * 2) = sStack_124 + 1 + sVar5;
          iVar22 = iStack_120 + (uint)bStack_134;
          if (iStack_128 < iVar22) {
            iStack_128 = iVar22;
          }
          iVar12 = iVar12 + 1;
          iVar14 = iVar14 + -1;
          iStack_120 = iVar22;
        } while (iVar14 != 0);
      }
      iVar21 = iVar21 + iVar13;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if ((char)piStack_144 != '\0') {
    switch(uStack_148) {
    case 4:
      iVar13 = iStack_5c * 2 + -2;
      break;
    case 5:
      iVar13 = iStack_5c * 2;
      break;
    case 6:
      iVar13 = iStack_5c * 3 + -6;
      break;
    case 7:
      iVar13 = (int)(iStack_5c * 6 + (iStack_5c * 6 >> 0x1f & 3U)) >> 2;
      break;
    case 8:
      iVar13 = 0;
      break;
    default:
      iVar13 = iStack_5c;
    }
    FUN_1001e1c0(uStack_148,iVar13);
  }
  (**(code **)(*piStack_14c + 0x50))(iStack_5c,iStack_128,auStack_200);
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_6c = 0;
  uStack_74 = 0;
  uStack_cc = 0xffffffff;
  uStack_158 = 0;
  (**(code **)(*unaff_ESI + 0x30))(0xffffffff,0);
  if ((piStack_7c != (int *)0x0) && (cVar8 = (**(code **)(*piStack_7c + 8))(), cVar8 != '\0')) {
    (**(code **)(*piStack_7c + 0x10))();
  }
  if ((piStack_144 != (int *)0x0) && (cVar8 = (**(code **)(*piStack_144 + 8))(), cVar8 != '\0')) {
    (**(code **)(*piStack_144 + 0x10))();
  }
  (**(code **)(*piVar20 + 0xc))();
  (**(code **)(*piVar20 + 4))();
  return;
}



void FUN_102853b0(char param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *unaff_EBX;
  int iVar16;
  int unaff_ESI;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  int iVar23;
  float fVar24;
  int iVar25;
  int *piVar26;
  int *piVar27;
  undefined1 auStack_200 [168];
  undefined4 uStack_158;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  byte bStack_134;
  int iStack_128;
  short sStack_124;
  int iStack_120;
  undefined4 uStack_cc;
  int *piStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  int iStack_5c;
  float *pfStack_54;
  float *pfStack_50;
  float *pfStack_4c;
  uint *puStack_2c;
  float *pfStack_14;
  float fStack_10;
  int iStack_8;
  uint uStack_4;
  
  FUN_10284d10();
  piVar11 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 8))();
  }
  iVar13 = (param_4 + -1) * param_3 * 2;
  if (iVar13 == 0) {
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0xc))();
      (**(code **)(*piVar11 + 4))();
      return;
    }
  }
  else {
    (**(code **)(*piVar11 + 0x24))(param_6,0);
    uVar12 = (**(code **)(*piVar11 + 0xe0))(1,0,0,0);
    FUN_1001e2e0();
    FUN_10083ea0(uVar12,3,iVar13,(param_4 * 2 + -2) * (param_3 + 1));
    iVar13 = param_3 + -1;
    piVar27 = (int *)(float)unaff_ESI;
    iVar25 = 0;
    if (0 < iStack_8) {
      fVar17 = (float10)fStack_10;
      do {
        iVar23 = 0;
        if (0 < param_3) {
          fVar18 = (float10)iVar25;
          uVar8 = uStack_4 >> 0x18;
          uVar9 = uStack_4 >> 0x10;
          uVar14 = uStack_4 & 0xff;
          uVar6 = uStack_4 >> 8;
          fVar19 = (fVar18 / (float10)unaff_ESI) * (float10)3.141592653589793;
          fVar20 = (float10)fsin(fVar19);
          fVar1 = (float)fVar20;
          fVar19 = (float10)fcos(fVar19);
          fVar19 = fVar19 * fVar17;
          while( true ) {
            fVar24 = (float)iVar23;
            fVar21 = ((float10)iVar23 / (float10)iVar13) * (float10)6.283185307179586;
            fVar22 = (float10)fcos(fVar21);
            fVar2 = (float)(fVar22 * fVar20 * fVar17);
            fVar21 = (float10)fsin(fVar21);
            fVar3 = (float)(fVar17 * fVar21 * fVar20);
            (*(code *)PTR_FUN_104d4da8)();
            fVar4 = pfStack_14[1];
            fVar5 = pfStack_14[2];
            *pfStack_54 = *pfStack_14 + fVar2;
            pfStack_54[1] = fVar4 + fVar3;
            pfStack_54[2] = fVar5 + (float)fVar19;
            *pfStack_50 = fVar2;
            pfStack_50[1] = fVar3;
            pfStack_50[2] = (float)fVar19;
            *puStack_2c = ((uVar8 << 8 | uVar14) << 8 | uVar6 & 0xff) << 8 | uVar9 & 0xff;
            *pfStack_4c = fVar24 * (1.0 / (float)iVar13);
            pfStack_4c[1] = (float)(fVar18 * (float10)(1.0 / (float)unaff_ESI));
            FUN_1001e0e0();
            iVar23 = iVar23 + 1;
            if (param_3 <= iVar23) break;
            fVar20 = (float10)fVar1;
            fVar17 = (float10)fStack_10;
          }
          fVar17 = (float10)fStack_10;
          piVar11 = unaff_EBX;
        }
        iVar25 = iVar25 + 1;
      } while (iVar25 < iStack_8);
    }
    piVar15 = (int *)0x0;
    iVar25 = 0;
    if (0 < unaff_ESI) {
      piVar26 = (int *)0x0;
      iVar23 = iStack_120;
      do {
        sVar7 = (short)param_3;
        if (param_1 == '\0') {
          if (0 < param_3) {
            piVar11 = piVar26;
            iVar16 = param_3;
            do {
              piVar15 = piVar11;
              *(short *)(iStack_140 + iVar23 * 2) = sStack_124 + (short)piVar15 + sVar7;
              iStack_120 = iStack_120 + (uint)bStack_134;
              if (iStack_128 < iStack_120) {
                iStack_128 = iStack_120;
              }
              *(short *)(iStack_140 + iStack_120 * 2) = (short)piVar15 + sStack_124;
              iVar23 = iStack_120 + (uint)bStack_134;
              if (iStack_128 < iVar23) {
                iStack_128 = iVar23;
              }
              iVar16 = iVar16 + -1;
              piVar11 = (int *)((int)piVar15 + 1);
              iStack_120 = iVar23;
            } while (iVar16 != 0);
            piVar11 = unaff_EBX;
          }
          if (iVar25 < iStack_8 + -2) {
            *(short *)(iStack_140 + iVar23 * 2) = sStack_124 + (short)piVar15;
            iStack_120 = iStack_120 + (uint)bStack_134;
            if (iStack_128 < iStack_120) {
              iStack_128 = iStack_120;
            }
            *(short *)(iStack_140 + iStack_120 * 2) = sStack_124 + sVar7 + 1 + (short)piVar15;
            iVar23 = iStack_120 + (uint)bStack_134;
            iStack_120 = iVar23;
            if (iStack_128 < iVar23) {
              iStack_128 = iVar23;
            }
          }
        }
        else if (-1 < iVar13) {
          iVar16 = iVar13;
          piVar11 = (int *)((int)piVar26 + iVar13);
          do {
            piVar15 = piVar11;
            *(short *)(iStack_140 + iVar23 * 2) = sStack_124 + (short)piVar15 + sVar7;
            iStack_120 = iStack_120 + (uint)bStack_134;
            if (iStack_128 < iStack_120) {
              iStack_128 = iStack_120;
            }
            *(short *)(iStack_140 + iStack_120 * 2) = (short)piVar15 + sStack_124;
            iVar23 = iStack_120 + (uint)bStack_134;
            if (iStack_128 < iVar23) {
              iStack_128 = iVar23;
            }
            iVar16 = iVar16 + -1;
            piVar11 = (int *)((int)piVar15 + -1);
            iStack_120 = iVar23;
          } while (-1 < iVar16);
          piVar11 = unaff_EBX;
          piVar27 = piVar15;
        }
        iVar25 = iVar25 + 1;
        piVar26 = (int *)((int)piVar26 + param_3);
      } while (iVar25 < unaff_ESI);
    }
    if ((char)piStack_144 != '\0') {
      switch(uStack_148) {
      case 4:
        iVar13 = iStack_5c * 2 + -2;
        break;
      case 5:
        iVar13 = iStack_5c * 2;
        break;
      case 6:
        iVar13 = iStack_5c * 3 + -6;
        break;
      case 7:
        iVar13 = (int)(iStack_5c * 6 + (iStack_5c * 6 >> 0x1f & 3U)) >> 2;
        break;
      case 8:
        iVar13 = 0;
        break;
      default:
        iVar13 = iStack_5c;
      }
      FUN_1001e1c0(uStack_148,iVar13);
    }
    (**(code **)(*piStack_14c + 0x50))(iStack_5c,iStack_128,auStack_200);
    uStack_13c = 0;
    uStack_138 = 0;
    uStack_6c = 0;
    uStack_74 = 0;
    uStack_cc = 0xffffffff;
    uStack_158 = 0;
    (**(code **)(*piVar27 + 0x30))(0xffffffff,0);
    if ((piStack_7c != (int *)0x0) && (cVar10 = (**(code **)(*piStack_7c + 8))(), cVar10 != '\0')) {
      (**(code **)(*piStack_7c + 0x10))();
    }
    if ((piStack_144 != (int *)0x0) && (cVar10 = (**(code **)(*piStack_144 + 8))(), cVar10 != '\0'))
    {
      (**(code **)(*piStack_144 + 0x10))();
    }
    (**(code **)(*piVar11 + 0xc))();
    (**(code **)(*piVar11 + 4))();
  }
  return;
}



void FUN_102859c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  FUN_10284d10();
  uVar1 = DAT_10562db0;
  if (param_6 == '\0') {
    uVar1 = DAT_10562dbc;
  }
  FUN_102853b0(param_1,param_2,param_3,param_4,param_5,uVar1,param_7);
  return;
}



void FUN_10285a20(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  char in_stack_00000018;
  int *piVar8;
  int iStack_270;
  undefined4 uStack_26c;
  undefined1 *puStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  int *piStack_ec;
  undefined4 uStack_cc;
  undefined4 *puStack_c4;
  uint *puStack_9c;
  undefined4 auStack_88 [8];
  undefined1 auStack_68 [84];
  uint uStack_14;
  undefined4 uStack_4;
  
  FUN_10284d10();
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  uStack_264 = DAT_10562db8;
  if (in_stack_00000018 == '\0') {
    uStack_264 = DAT_10562db4;
  }
  uStack_260 = 0;
  puStack_268 = (undefined1 *)0x10285a73;
  (**(code **)(*piVar2 + 0x24))();
  puStack_268 = auStack_68;
  uStack_26c = param_2;
  iStack_270 = param_1;
  FUN_10284ec0(uStack_4);
  puStack_268 = (undefined1 *)0x0;
  uStack_26c = 0;
  iStack_270 = 0;
  piVar2 = (int *)(**(code **)(*piVar2 + 0xe0))(1);
  FUN_1001e2e0();
  (**(code **)(*piVar2 + 0x28))(1);
  (**(code **)(*piStack_1b0 + 0x44))(0x30,0x30,&uStack_264);
  FUN_1001dff0(piVar2,0x30,&iStack_270);
  FUN_1001e060();
  uVar7 = (((uStack_14 >> 0x18) << 8 | uStack_14 & 0xff) << 8 | uStack_14 >> 8 & 0xff) << 8 |
          uStack_14 >> 0x10 & 0xff;
  puVar5 = &DAT_104d41a8;
  do {
    iVar6 = 0;
    do {
      iVar3 = puVar5[iVar6];
      *puStack_c4 = auStack_88[iVar3 * 3];
      puStack_c4[1] = auStack_88[iVar3 * 3 + 1];
      puStack_c4[2] = auStack_88[iVar3 * 3 + 2];
      *puStack_9c = uVar7;
      FUN_1001e0e0();
      if (iVar6 == 3) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar6 + 1;
      }
      iVar3 = puVar5[iVar3];
      *puStack_c4 = auStack_88[iVar3 * 3];
      puStack_c4[1] = auStack_88[iVar3 * 3 + 1];
      puStack_c4[2] = auStack_88[iVar3 * 3 + 2];
      *puStack_9c = uVar7;
      FUN_1001e0e0();
      iVar6 = iVar6 + 1;
    } while (iVar6 < 4);
    puVar5 = puVar5 + 4;
  } while ((int)puVar5 < 0x104d4208);
  if ((char)piStack_1b4 != '\0') {
    uVar4 = FUN_1001e460(uStack_1b8,uStack_cc);
    FUN_1001e1c0(uStack_1b8,uVar4);
  }
  piVar8 = &iStack_270;
  (**(code **)(*piStack_1bc + 0x50))(uStack_cc,0);
  (**(code **)(*piVar2 + 0x30))(0xffffffff,0);
  if (piStack_ec != (int *)0x0) {
    cVar1 = (**(code **)(*piStack_ec + 8))();
    if (cVar1 != '\0') {
      (**(code **)(*piStack_ec + 0x10))();
    }
  }
  if (piStack_1b4 != (int *)0x0) {
    cVar1 = (**(code **)(*piStack_1b4 + 8))();
    if (cVar1 != '\0') {
      (**(code **)(*piStack_1b4 + 0x10))();
    }
  }
  (**(code **)(*piVar8 + 0xc))();
  (**(code **)(*piVar8 + 4))();
  return;
}



// WARNING: Restarted to delay deadcode elimination for space: stack

void FUN_10285d60(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_ESI;
  uint uVar3;
  undefined4 *unaff_retaddr;
  undefined4 in_stack_00000014;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  int *piStack_15c;
  undefined4 uStack_158;
  char cStack_154;
  int *piStack_150;
  undefined4 uStack_6c;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  uint *puStack_3c;
  uint uStack_18;
  undefined4 *puStack_4;
  
  uStack_20c = 0x10285d6f;
  FUN_10284d10();
  uStack_20c = 0x10285d7f;
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    uStack_20c = 0x10285d92;
    (**(code **)(*piVar1 + 8))();
  }
  uStack_20c = 0;
  uStack_210 = in_stack_00000014;
  (**(code **)(*piVar1 + 0x24))();
  (*(code *)PTR_FUN_104d4da8)();
  piVar1 = (int *)(**(code **)(*piVar1 + 0xe0))();
  FUN_1001e2e0();
  (**(code **)(*piVar1 + 0x28))(2);
  (**(code **)(*piStack_150 + 0x44))(3,3);
  FUN_1001dff0(piVar1,3,&uStack_210);
  FUN_1001e060();
  *puStack_64 = *puStack_4;
  puStack_64[1] = puStack_4[1];
  puStack_64[2] = puStack_4[2];
  uVar3 = (((uStack_18 >> 0x18) << 8 | uStack_18 & 0xff) << 8 | uStack_18 >> 8 & 0xff) << 8 |
          uStack_18 >> 0x10 & 0xff;
  *puStack_3c = uVar3;
  *puStack_60 = 1;
  puStack_60[1] = 0;
  puStack_60[2] = 0;
  *puStack_5c = 0;
  puStack_5c[1] = 0;
  FUN_1001e0e0();
  *puStack_64 = *unaff_retaddr;
  puStack_64[1] = unaff_retaddr[1];
  puStack_64[2] = unaff_retaddr[2];
  *puStack_3c = uVar3;
  *puStack_60 = 1;
  puStack_60[1] = 0;
  puStack_60[2] = 0;
  *puStack_5c = 0;
  puStack_5c[1] = 0x3f800000;
  FUN_1001e0e0();
  *puStack_64 = *param_1;
  puStack_64[1] = param_1[1];
  puStack_64[2] = param_1[2];
  *puStack_3c = uVar3;
  *puStack_60 = 1;
  puStack_60[1] = 0;
  puStack_60[2] = 0;
  *puStack_5c = 0x3f800000;
  puStack_5c[1] = 0;
  FUN_1001e0e0();
  if (cStack_154 != '\0') {
    uVar2 = FUN_1001e460(uStack_158,uStack_6c);
    FUN_1001e1c0(uStack_158,uVar2);
  }
  (**(code **)(*piStack_15c + 0x50))(uStack_6c,0,&uStack_210);
  (**(code **)(*piVar1 + 0x30))(0xffffffff,0);
  FUN_1001e280();
  (**(code **)(unaff_ESI + 0xc))();
  (**(code **)(unaff_ESI + 4))();
  return;
}



void FUN_102860f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  undefined4 uVar1;
  
  FUN_10284d10();
  uVar1 = DAT_10562db0;
  if (param_5 == '\0') {
    uVar1 = DAT_10562dbc;
  }
  FUN_10285d60(param_1,param_2,param_3,param_4,uVar1);
  return;
}



undefined4 FUN_10286150(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_10286170(param_1);
  return *(undefined4 *)(iVar1 + 4);
}



undefined ** FUN_10286170(int param_1)

{
  return &PTR_s_RGBA8888_104d42a4 + param_1 * 7;
}



int FUN_10286190(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_3 < 1) {
    param_3 = 1;
  }
  if (param_5 != '\0') {
    iVar2 = 0;
    while( true ) {
      iVar1 = FUN_10286190(param_1,param_2,param_3,param_4,0);
      iVar2 = iVar2 + iVar1;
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
    return iVar2;
  }
  if (((param_4 != 0xd) && (param_4 != 0xe)) &&
     ((param_4 != 0xf && ((param_4 != 0x25 && (param_4 != 0x26)))))) {
    return *(int *)(&DAT_104d42a8 + param_4 * 0x1c) * param_1 * param_2 * param_3;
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



undefined1
FUN_102862d0(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  char cVar1;
  int iVar2;
  undefined4 local_12;
  undefined4 local_4;
  
  if (param_6 == 0) {
    param_6 = 0xc;
  }
  else if (param_6 == 2) {
    param_6 = 3;
  }
  if (param_6 == 3) {
    local_4 = 0x18;
  }
  else {
    if (param_6 == 5) {
      local_12 = 1;
      local_4 = 8;
      goto LAB_10286325;
    }
    if (param_6 != 0xc) {
      return 0;
    }
    local_4 = 0x20;
  }
  local_12 = 2;
LAB_10286325:
  FUN_1014b110(0);
  FUN_1014b110(0);
  FUN_1014b110(local_12);
  FUN_1014b110(0);
  FUN_1014b110(0);
  FUN_1014b110(0);
  FUN_1014b110(0);
  FUN_1014b110(0);
  FUN_1014b110(0);
  FUN_1014b110(0);
  FUN_1014b110(0);
  FUN_1014b110(0);
  FUN_1014b110(param_3);
  FUN_1014b110(CONCAT13((undefined1)param_4,param_3._1_3_));
  FUN_1014b110(param_4);
  FUN_1014b110(CONCAT13((undefined1)param_5,param_4._1_3_));
  FUN_1014b110(local_4);
  FUN_1014b110(0x20);
  iVar2 = FUN_10286170(param_6);
  iVar2 = *(int *)(iVar2 + 4) * param_3 * param_4;
  FUN_102cc250(param_2[4] + iVar2);
  cVar1 = FUN_1028c9f0(param_1,param_5,(param_2[4] - param_2[8]) + *param_2,param_6,param_3,param_4,
                       0,0);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_102cc7d0(1,iVar2);
  return 1;
}



void FUN_10286450(undefined4 *param_1,int *param_2,uint param_3,uint param_4,uint param_5,
                 int param_6,float *param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int local_14;
  int local_10;
  
  pfVar5 = param_7;
  param_7[3] = 0.0;
  param_7[2] = 0.0;
  param_7[1] = 0.0;
  *param_7 = 0.0;
  local_10 = 0;
  if (0 < (int)param_1[4]) {
    do {
      if ((*(byte *)(param_2 + 0x14) & 0x20) == 0) {
        uVar6 = param_2[4] - 1U & param_5;
      }
      else {
        uVar6 = param_2[4] - 1;
        if ((int)param_5 <= (int)uVar6) {
          uVar6 = ((int)param_5 < 0) - 1 & param_5;
        }
      }
      iVar2 = param_2[3];
      iVar3 = param_2[2];
      local_14 = 0;
      param_7 = (float *)param_4;
      if (0 < (int)param_1[3]) {
        iVar11 = param_1[2];
        do {
          if ((*(byte *)(param_2 + 0x14) & 0x10) == 0) {
            uVar7 = param_2[3] - 1U & (uint)param_7;
          }
          else {
            uVar7 = param_2[3] - 1;
            if ((int)param_7 <= (int)uVar7) {
              uVar7 = ((int)param_7 < 0) - 1 & (uint)param_7;
            }
          }
          iVar4 = param_2[2];
          iVar9 = 0;
          if (0 < iVar11) {
            uVar10 = param_3;
            do {
              uVar8 = param_2[2];
              if ((*(byte *)(param_2 + 0x14) & 8) == 0) {
LAB_10286560:
                uVar8 = uVar8 - 1 & uVar10;
              }
              else {
                uVar8 = uVar8 - 1;
                if ((int)uVar10 <= (int)uVar8) {
                  uVar8 = (uint)((int)uVar10 < 0);
                  goto LAB_10286560;
                }
              }
              fVar1 = *(float *)*param_1;
              iVar11 = (uVar8 + iVar4 * uVar7 + iVar2 * uVar6 * iVar3) * 4;
              iVar9 = iVar9 + 1;
              uVar10 = uVar10 + 1;
              *pfVar5 = *(float *)(param_6 + (uint)*(byte *)(*param_2 + iVar11) * 4) * fVar1 +
                        *pfVar5;
              pfVar5[1] = *(float *)(param_6 + (uint)*(byte *)(*param_2 + 1 + iVar11) * 4) * fVar1 +
                          pfVar5[1];
              pfVar5[2] = *(float *)(param_6 + (uint)*(byte *)(*param_2 + 2 + iVar11) * 4) * fVar1 +
                          pfVar5[2];
              pfVar5[3] = fVar1 * (float)*(byte *)(*param_2 + 3 + iVar11) + pfVar5[3];
              iVar11 = param_1[2];
            } while (iVar9 < iVar11);
          }
          param_7 = (float *)((int)param_7 + 1);
          local_14 = local_14 + 1;
        } while (local_14 < (int)param_1[3]);
      }
      local_10 = local_10 + 1;
      param_5 = param_5 + 1;
    } while (local_10 < (int)param_1[4]);
  }
  return;
}



void FUN_10286620(undefined4 *param_1,int *param_2,uint param_3,uint param_4,uint param_5,
                 undefined4 param_6,float *param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int local_14;
  
  pfVar5 = param_7;
  param_7[3] = 0.0;
  param_7[2] = 0.0;
  param_7[1] = 0.0;
  *param_7 = 0.0;
  local_14 = 0;
  uVar11 = param_5;
  if (0 < (int)param_1[4]) {
    do {
      if ((*(byte *)(param_2 + 0x14) & 0x20) == 0) {
        uVar6 = param_2[4] - 1U & uVar11;
      }
      else {
        uVar6 = param_2[4] - 1;
        if ((int)uVar11 <= (int)uVar6) {
          uVar6 = ((int)uVar11 < 0) - 1 & uVar11;
        }
      }
      iVar2 = param_2[3];
      iVar3 = param_2[2];
      param_5 = 0;
      param_7 = (float *)param_4;
      if (0 < (int)param_1[3]) {
        iVar12 = param_1[2];
        do {
          uVar7 = param_2[3];
          if ((*(byte *)(param_2 + 0x14) & 0x10) == 0) {
LAB_102866d8:
            uVar7 = uVar7 - 1 & (uint)param_7;
          }
          else {
            uVar7 = uVar7 - 1;
            if ((int)param_7 <= (int)uVar7) {
              uVar7 = (uint)((int)param_7 < 0);
              goto LAB_102866d8;
            }
          }
          iVar4 = param_2[2];
          iVar9 = 0;
          if (0 < iVar12) {
            uVar10 = param_3;
            do {
              uVar8 = param_2[2];
              if ((*(byte *)(param_2 + 0x14) & 8) == 0) {
LAB_1028671f:
                uVar8 = uVar8 - 1 & uVar10;
              }
              else {
                uVar8 = uVar8 - 1;
                if ((int)uVar10 <= (int)uVar8) {
                  uVar8 = (uint)((int)uVar10 < 0);
                  goto LAB_1028671f;
                }
              }
              fVar1 = *(float *)*param_1;
              iVar12 = (uVar8 + iVar4 * uVar7 + iVar2 * iVar3 * uVar6) * 4;
              iVar9 = iVar9 + 1;
              uVar10 = uVar10 + 1;
              *pfVar5 = (float)*(byte *)(*param_2 + iVar12) * fVar1 + *pfVar5;
              pfVar5[1] = (float)*(byte *)(*param_2 + 1 + iVar12) * fVar1 + pfVar5[1];
              pfVar5[2] = (float)*(byte *)(*param_2 + 2 + iVar12) * fVar1 + pfVar5[2];
              pfVar5[3] = fVar1 * (float)*(byte *)(*param_2 + 3 + iVar12) + pfVar5[3];
              iVar12 = param_1[2];
            } while (iVar9 < iVar12);
          }
          param_7 = (float *)((int)param_7 + 1);
          param_5 = param_5 + 1;
        } while ((int)param_5 < (int)param_1[3]);
      }
      local_14 = local_14 + 1;
      uVar11 = uVar11 + 1;
    } while (local_14 < (int)param_1[4]);
  }
  return;
}



void FUN_102867f0(undefined4 *param_1,int *param_2,uint param_3,uint param_4,uint param_5,
                 int param_6,float *param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_10;
  
  pfVar6 = param_7;
  param_7[3] = 0.0;
  param_7[2] = 0.0;
  param_7[1] = 0.0;
  *param_7 = 0.0;
  local_10 = 0;
  uVar12 = param_5;
  if (0 < (int)param_1[4]) {
    do {
      uVar7 = param_2[4];
      if ((*(byte *)(param_2 + 0x14) & 0x20) == 0) {
LAB_1028684f:
        uVar7 = uVar7 - 1 & uVar12;
      }
      else {
        uVar7 = uVar7 - 1;
        if ((int)uVar12 <= (int)uVar7) {
          uVar7 = (uint)((int)uVar12 < 0);
          goto LAB_1028684f;
        }
      }
      iVar2 = param_2[3];
      iVar3 = param_2[2];
      param_5 = 0;
      uVar10 = param_4;
      if (0 < (int)param_1[3]) {
        do {
          uVar8 = param_2[3];
          if ((*(byte *)(param_2 + 0x14) & 0x10) == 0) {
LAB_10286898:
            uVar8 = uVar8 - 1 & uVar10;
          }
          else {
            uVar8 = uVar8 - 1;
            if ((int)uVar10 <= (int)uVar8) {
              uVar8 = (uint)((int)uVar10 < 0);
              goto LAB_10286898;
            }
          }
          iVar4 = param_2[2];
          param_7 = (float *)0x0;
          if (0 < (int)param_1[2]) {
            uVar11 = param_3;
            do {
              uVar9 = param_2[2];
              if ((*(byte *)(param_2 + 0x14) & 8) == 0) {
LAB_102868df:
                uVar9 = uVar9 - 1 & uVar11;
              }
              else {
                uVar9 = uVar9 - 1;
                if ((int)uVar11 <= (int)uVar9) {
                  uVar9 = (uint)((int)uVar11 < 0);
                  goto LAB_102868df;
                }
              }
              fVar1 = *(float *)*param_1;
              iVar5 = (uVar9 + iVar4 * uVar8 + iVar2 * uVar7 * iVar3) * 4;
              *pfVar6 = *(float *)(param_6 + (uint)*(byte *)(*param_2 + iVar5) * 4) * fVar1 +
                        *pfVar6;
              pfVar6[1] = *(float *)(param_6 + (uint)*(byte *)(*param_2 + 1 + iVar5) * 4) * fVar1 +
                          pfVar6[1];
              pfVar6[2] = *(float *)(param_6 + (uint)*(byte *)(*param_2 + 2 + iVar5) * 4) * fVar1 +
                          pfVar6[2];
              if (0xc0 < *(byte *)(*param_2 + 3 + iVar5)) {
                pfVar6[3] = fVar1 * 255.0 + pfVar6[3];
              }
              param_7 = (float *)((int)param_7 + 1);
              uVar11 = uVar11 + 1;
            } while ((int)param_7 < (int)param_1[2]);
          }
          param_5 = param_5 + 1;
          uVar10 = uVar10 + 1;
        } while ((int)param_5 < (int)param_1[3]);
      }
      local_10 = local_10 + 1;
      uVar12 = uVar12 + 1;
    } while (local_10 < (int)param_1[4]);
  }
  return;
}



void FUN_102869a0(int param_1,int param_2,uint param_3,uint param_4,uint param_5,float param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int local_c;
  
  local_c = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    uVar10 = param_5;
    do {
      uVar4 = *(uint *)(param_2 + 0x10);
      if ((*(byte *)(param_2 + 0x50) & 0x20) == 0) {
LAB_102869ec:
        uVar4 = uVar4 - 1 & uVar10;
      }
      else {
        uVar4 = uVar4 - 1;
        if ((int)uVar10 <= (int)uVar4) {
          uVar4 = (uint)((int)uVar10 < 0);
          goto LAB_102869ec;
        }
      }
      iVar1 = *(int *)(param_2 + 8);
      iVar2 = *(int *)(param_2 + 0xc);
      param_5 = 0;
      if (0 < *(int *)(param_1 + 0xc)) {
        iVar6 = *(int *)(param_1 + 8);
        uVar11 = param_4;
        do {
          uVar7 = *(uint *)(param_2 + 0xc);
          if ((*(byte *)(param_2 + 0x50) & 0x10) == 0) {
LAB_10286a38:
            uVar7 = uVar7 - 1 & uVar11;
          }
          else {
            uVar7 = uVar7 - 1;
            if ((int)uVar11 <= (int)uVar7) {
              uVar7 = (uint)((int)uVar11 < 0);
              goto LAB_10286a38;
            }
          }
          iVar3 = *(int *)(param_2 + 8);
          iVar9 = 0;
          if (0 < iVar6) {
            uVar8 = param_3;
            do {
              uVar5 = *(uint *)(param_2 + 8);
              if ((*(byte *)(param_2 + 0x50) & 8) == 0) {
LAB_10286a6f:
                uVar5 = uVar5 - 1 & uVar8;
              }
              else {
                uVar5 = uVar5 - 1;
                if ((int)uVar8 <= (int)uVar5) {
                  uVar5 = (uint)((int)uVar8 < 0);
                  goto LAB_10286a6f;
                }
              }
              iVar6 = uVar5 + iVar3 * uVar7 + iVar1 * uVar4 * iVar2;
              iVar9 = iVar9 + 1;
              uVar8 = uVar8 + 1;
              *(float *)(param_7 + iVar6 * 4) =
                   **(float **)(param_1 + 4) * param_6 + *(float *)(param_7 + iVar6 * 4);
              iVar6 = *(int *)(param_1 + 8);
            } while (iVar9 < iVar6);
          }
          param_5 = param_5 + 1;
          uVar11 = uVar11 + 1;
        } while ((int)param_5 < *(int *)(param_1 + 0xc));
      }
      local_c = local_c + 1;
      uVar10 = uVar10 + 1;
    } while (local_c < *(int *)(param_1 + 0x10));
  }
  return;
}



void FUN_10286ae0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint local_60;
  uint local_5c;
  uint local_50;
  int local_4c;
  uint local_48;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  iVar22 = 0;
  if (0 < param_2[4]) {
    do {
      iVar5 = param_2[3];
      iVar20 = 0;
      if (0 < iVar5) {
        iVar15 = param_2[2];
        do {
          iVar14 = 0;
          if (0 < iVar15) {
            iVar5 = (iVar5 * iVar22 + iVar20) * param_2[2] * 4;
            do {
              iVar14 = iVar14 + 1;
              *(float *)(iVar5 + param_6) =
                   ABS(*(float *)(iVar5 + param_6) - (float)*(byte *)(iVar5 + 3 + *param_2));
              iVar15 = param_2[2];
              iVar5 = iVar5 + 4;
            } while (iVar14 < iVar15);
          }
          iVar5 = param_2[3];
          iVar20 = iVar20 + 1;
        } while (iVar20 < iVar5);
      }
      iVar22 = iVar22 + 1;
    } while (iVar22 < param_2[4]);
  }
  iVar22 = *(int *)(param_1 + 0x14);
  fVar1 = (float)param_2[0x13];
  local_48 = (param_5 >> 1) - (iVar22 * param_5 >> 1);
  if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) {
    fVar1 = 102.0;
  }
  else {
    fVar1 = (float)param_2[0x13] * 255.0;
  }
  iVar5 = param_3 * param_4;
  if (param_5 != 0) {
    iVar5 = iVar5 * param_5;
  }
  local_4c = 0;
  if (0 < param_2[7]) {
    do {
      iVar20 = param_2[6];
      local_28 = 0;
      if (0 < iVar20) {
        local_50 = (param_4 >> 1) - (iVar22 * param_4 >> 1);
        do {
          local_2c = (iVar20 * local_4c + local_28) * param_2[5] * 4;
