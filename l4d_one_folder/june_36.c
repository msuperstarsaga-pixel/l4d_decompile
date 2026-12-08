          fVar1 = local_110[iVar5 + 3];
          local_310[uVar7] = fVar1;
          afStack_214[uVar7 + 1] = 1.0;
          uVar7 = uVar7 + 1;
          local_360 = fVar1;
        }
        iVar5 = iVar5 + 4;
      } while (iVar5 < (int)(param_4 - 3));
    }
    for (; iVar5 < (int)param_4; iVar5 = iVar5 + 1) {
      if (local_110[iVar5] == fVar1) {
        afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
      }
      else {
        fVar1 = local_110[iVar5];
        local_310[uVar7] = fVar1;
        afStack_214[uVar7 + 1] = 1.0;
        uVar7 = uVar7 + 1;
        local_360 = fVar1;
      }
    }
    if (uVar7 < 3) {
      local_338 = (double)(local_358 - 1.0);
      local_35c = (local_358 - 1.0) * local_310[0] + 0.5;
      fVar8 = (float10)FUN_10324800((double)local_35c);
      local_344 = (float)fVar8;
      if (uVar7 == 1) {
        local_340 = local_344 + 1.0;
        local_354 = 0.0;
      }
      else {
        local_35c = local_310[1] * (float)local_338 + 0.5;
        fVar8 = (float10)FUN_10324800((double)local_35c);
        local_340 = (float)fVar8;
        local_354 = 0.0;
      }
      goto LAB_102a3c8f;
    }
  }
  else {
    if (3 < (int)param_4) {
      fVar1 = -2.0;
      do {
        if (local_110[iVar5] == fVar1) {
          if ((uVar7 != 0) && (local_310[uVar7 - 1] == fVar1)) {
            afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
          }
        }
        else {
          fVar1 = local_110[iVar5];
          local_360 = fVar1;
          if ((NAN(fVar1) || fVar1 < 0.005882353 == (fVar1 == 0.005882353)) && (fVar1 < 0.9941176))
          {
            local_310[uVar7] = local_110[iVar5];
            afStack_214[uVar7 + 1] = 1.0;
            uVar7 = uVar7 + 1;
          }
        }
        if (local_110[iVar5 + 1] == fVar1) {
          if ((uVar7 != 0) && (local_310[uVar7 - 1] == fVar1)) {
            afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
          }
        }
        else {
          fVar1 = local_110[iVar5 + 1];
          local_360 = fVar1;
          if ((NAN(fVar1) || fVar1 < 0.005882353 == (fVar1 == 0.005882353)) && (fVar1 < 0.9941176))
          {
            local_310[uVar7] = local_110[iVar5 + 1];
            afStack_214[uVar7 + 1] = 1.0;
            uVar7 = uVar7 + 1;
          }
        }
        if (local_110[iVar5 + 2] == fVar1) {
          if ((uVar7 != 0) && (local_310[uVar7 - 1] == fVar1)) {
            afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
          }
        }
        else {
          fVar1 = local_110[iVar5 + 2];
          local_360 = fVar1;
          if ((NAN(fVar1) || fVar1 < 0.005882353 == (fVar1 == 0.005882353)) && (fVar1 < 0.9941176))
          {
            local_310[uVar7] = local_110[iVar5 + 2];
            afStack_214[uVar7 + 1] = 1.0;
            uVar7 = uVar7 + 1;
          }
        }
        if (local_110[iVar5 + 3] == fVar1) {
          if ((uVar7 != 0) && (local_310[uVar7 - 1] == fVar1)) {
            afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
          }
        }
        else {
          fVar1 = local_110[iVar5 + 3];
          local_360 = fVar1;
          if ((NAN(fVar1) || fVar1 < 0.005882353 == (fVar1 == 0.005882353)) && (fVar1 < 0.9941176))
          {
            local_310[uVar7] = local_110[iVar5 + 3];
            afStack_214[uVar7 + 1] = 1.0;
            uVar7 = uVar7 + 1;
          }
        }
        iVar5 = iVar5 + 4;
      } while (iVar5 < (int)(param_4 - 3));
    }
    if (iVar5 < (int)param_4) {
      fVar1 = local_360;
      do {
        if (local_110[iVar5] == fVar1) {
          if ((uVar7 != 0) && (local_310[uVar7 - 1] == fVar1)) {
            afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
          }
        }
        else {
          fVar1 = local_110[iVar5];
          local_360 = fVar1;
          if ((!(!NAN(fVar1) && fVar1 < 0.005882353 != (fVar1 == 0.005882353))) &&
             (fVar1 < 0.9941176)) {
            local_310[uVar7] = local_110[iVar5];
            afStack_214[uVar7 + 1] = 1.0;
            uVar7 = uVar7 + 1;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)param_4);
    }
    if (uVar7 < 3) {
      if (uVar7 == 2) {
        local_338 = (double)(local_358 - 1.0);
        local_35c = (local_358 - 1.0) * local_310[0] + 0.5;
        fVar8 = (float10)FUN_10324800((double)local_35c);
        local_344 = (float)fVar8;
        local_35c = local_310[1] * (float)local_338 + 0.5;
        fVar8 = (float10)FUN_10324800((double)local_35c);
        local_340 = (float)fVar8;
        local_354 = 0.0;
      }
      else if (uVar7 == 1) {
        local_35c = (local_358 - 1.0) * local_310[0] + 0.5;
        fVar8 = (float10)FUN_10324800((double)local_35c);
        local_344 = (float)fVar8;
        local_340 = local_344 + 1.0;
        local_354 = 0.0;
      }
      else {
        local_344 = 128.0;
        local_340 = 129.0;
        local_354 = 0.0;
      }
      goto LAB_102a3c8f;
    }
  }
  local_348 = local_310[uVar7 - 1];
  local_33c = local_310[0];
  local_344 = 0.0;
  local_35c = 0.0;
  fVar1 = (local_348 + local_310[0]) * 0.5;
  local_338 = (double)CONCAT44(local_338._4_4_,fVar1);
  local_360 = 128000.0;
  if (((param_8 == '\0') || (param_7 != 0)) || (48.0 / local_358 < local_348 - local_310[0])) {
    local_354 = local_310[0] - 0.1;
    if (local_354 < 0.0) {
      local_354 = 0.0;
    }
    local_33c = local_348 + 0.1;
    if (1.0 < local_33c) {
      local_33c = 1.0;
    }
    fVar2 = local_310[0] + 0.1;
    if (fVar1 < local_310[0] + 0.1) {
      fVar2 = fVar1;
    }
    local_338 = (double)CONCAT44(local_338._4_4_,fVar2);
    local_348 = local_348 - 0.1;
    if (local_348 < fVar1) {
      local_348 = fVar1;
    }
    local_350 = (double)CONCAT44(local_350._4_4_,local_348);
    fVar8 = (float10)local_354;
    fVar9 = (float10)fVar2;
    local_330 = (double)fVar2;
    if (fVar9 <= fVar8) {
      fVar1 = 128000.0;
    }
    else {
      fVar10 = (float10)local_348;
      local_318 = (double)local_348;
      fVar11 = (float10)local_33c;
      local_328 = (double)local_33c;
      local_320 = (double)local_354;
      fVar1 = 128000.0;
      local_348 = local_354;
      do {
        local_354 = local_33c;
        if (!((NAN(fVar10) || NAN(fVar11)) || fVar10 < fVar11 == (fVar10 == fVar11))) {
          local_350 = (double)fVar11;
          fVar9 = (float10)local_33c;
          do {
            if ((char)param_9 == '\0') {
              fVar8 = (float10)FUN_102a2e50(local_310,fVar1,(float)fVar8,(float)fVar9,uVar7);
            }
            else {
              fVar8 = (float10)FUN_102a2d60(fVar1,(float)fVar8,(float)fVar9);
            }
            fVar1 = (float)fVar8;
            local_338 = (double)CONCAT44(local_338._4_4_,fVar1);
            if (fVar1 < local_360) {
              local_344 = local_348;
              local_35c = local_354;
              local_360 = fVar1;
            }
            fVar8 = (float10)local_348;
            local_354 = (float)((float10)local_350 - (float10)0.017999999225139618);
            fVar9 = (float10)local_354;
            local_350 = (double)local_354;
            fVar10 = (float10)local_318;
            fVar1 = local_360;
          } while (!((NAN(fVar10) || NAN(fVar9)) || fVar10 < fVar9 == (fVar10 == fVar9)));
          fVar11 = (float10)local_328;
          fVar8 = (float10)local_320;
          fVar9 = (float10)local_330;
        }
        local_348 = (float)(fVar8 + (float10)0.017999999225139618);
        fVar8 = (float10)local_348;
        local_320 = (double)local_348;
      } while (fVar8 < fVar9);
    }
    local_33c = local_344;
    local_348 = local_35c;
  }
  else {
    fVar1 = 128000.0;
  }
  local_330 = (double)local_358;
  local_350._0_4_ = 0.6 / local_358;
  fVar8 = (float10)FUN_102a2fb0(local_310,fVar1,&local_33c,&local_348,local_350._0_4_,0,0x3f800000,
                                uVar7,param_5,param_9);
  local_354 = (float)fVar8;
  fVar8 = (float10)local_330 - (float10)1.0;
  local_338 = (double)fVar8;
  local_360 = (float)((float10)local_348 * fVar8);
  local_358 = (float)(fVar8 * (float10)local_33c);
  if (((param_8 == '\0') || (param_7 != 0)) &&
     (local_330 = (double)local_360, 0.0 < local_360 - local_358)) {
    local_350._0_4_ = local_358 + 0.5;
    fVar8 = (float10)FUN_10324800((double)local_350._0_4_);
    local_35c = (float)fVar8;
    local_328 = (double)local_35c;
    local_350._0_4_ = (float)((float10)local_330 + (float10)0.5);
    fVar8 = (float10)FUN_10324800((double)local_350._0_4_);
    local_350._0_4_ = (float)fVar8;
    if ((float)local_328 == local_350._0_4_) {
      fVar1 = (float)local_338;
      uVar3 = 0;
      if (3 < (int)uVar7) {
        uVar4 = uVar3;
        do {
          uVar3 = uVar4 + 4;
          local_310[uVar4] = local_310[uVar4] * fVar1;
          local_310[uVar4 + 1] = local_310[uVar4 + 1] * fVar1;
          local_310[uVar4 + 2] = local_310[uVar4 + 2] * fVar1;
          local_310[uVar4 + 3] = local_310[uVar4 + 3] * fVar1;
          uVar4 = uVar3;
        } while (uVar3 < uVar7 - 3);
      }
      for (; uVar3 < uVar7; uVar3 = uVar3 + 1) {
        local_310[uVar3] = local_310[uVar3] * fVar1;
      }
      local_358 = local_35c;
      local_360 = local_35c;
      fVar8 = (float10)FUN_102a2fb0(local_310,0x47fa0000,&local_358,&local_360,0x3f800000,0,
                                    0x437f0000,uVar7,param_5,param_9);
      local_354 = (float)fVar8;
    }
  }
  local_350._0_4_ = local_360 + 0.5;
  fVar8 = (float10)FUN_10324800((double)local_350._0_4_);
  local_340 = (float)fVar8;
  local_350 = (double)CONCAT44(local_350._4_4_,local_358 + 0.5);
  fVar8 = (float10)FUN_10324800((double)(local_358 + 0.5));
  local_344 = (float)fVar8;
LAB_102a3c8f:
  *param_3 = local_344;
  param_3[1] = local_340;
  return (float10)local_354;
}



float10 FUN_102a3cb0(undefined4 param_1,undefined2 param_2,undefined1 *param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                    undefined4 param_9,undefined4 param_10)

{
  float10 fVar1;
  float local_8;
  float local_4;
  
  if ((char)param_10 == '\0') {
    param_8 = 8;
    param_9 = 0;
  }
  FUN_102a31b0(&local_8,param_2,param_5,param_6,param_9,param_10,param_7);
  fVar1 = (float10)FUN_102a2bf0(param_4,param_1,&local_8,param_2,param_6,param_8,param_10);
  param_10._0_1_ = (undefined1)(int)ROUND(local_8);
  *param_3 = (undefined1)param_10;
  param_10._0_1_ = (undefined1)(int)ROUND(local_4);
  param_3[1] = (undefined1)param_10;
  return (float10)(float)fVar1;
}



void FUN_102a3d90(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float local_104 [65];
  
  uVar5 = param_2 & 0xffff;
  iVar3 = 0;
  if (3 < uVar5) {
    iVar4 = iVar3;
    do {
      bVar1 = *(byte *)(param_1 + 1 + iVar4);
      bVar2 = *(byte *)(param_1 + 2 + iVar4);
      iVar3 = iVar4 + 4;
      local_104[iVar4 + 1] = (float)*(byte *)(param_1 + iVar4) / 255.0;
      local_104[0] = (float)(uint)*(byte *)(param_1 + -1 + iVar3);
      local_104[iVar4 + 2] = (float)bVar1 / 255.0;
      local_104[iVar4 + 3] = (float)bVar2 / 255.0;
      local_104[iVar3] = (float)(int)local_104[0] / 255.0;
      iVar4 = iVar3;
    } while (iVar3 < (int)(uVar5 - 3));
  }
  while (iVar3 < (int)uVar5) {
    local_104[0] = (float)(uint)*(byte *)(iVar3 + param_1);
    iVar3 = iVar3 + 1;
    local_104[iVar3] = (float)(int)local_104[0] / 255.0;
  }
  FUN_102a3cb0(local_104 + 1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



void FUN_102a3e80(float *param_1,int param_2,float param_3,float param_4,byte param_5,byte param_6)

{
  float fVar1;
  float fVar2;
  byte in_AL;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float local_58 [21];
  
  local_58[2] = (float)(1 << (in_AL & 0x1f));
  local_58[1] = (float)(1 << (param_5 & 0x1f));
  local_58[0] = (float)(1 << (param_6 & 0x1f));
  local_58[5] = (float)(1 << (8 - in_AL & 0x1f));
  local_58[4] = (float)(1 << (8 - param_5 & 0x1f));
  local_58[3] = (float)(1 << (8 - param_6 & 0x1f));
  param_2 = param_2 - (int)param_1;
  iVar5 = 0;
  do {
    iVar3 = 2;
    pfVar4 = param_1;
    do {
      fVar6 = (float10)FUN_10324800((double)*(float *)((int)pfVar4 + param_2));
      fVar1 = (float)fVar6;
      *pfVar4 = fVar1;
      fVar2 = param_3;
      if (param_3 < fVar1) {
        fVar6 = (float10)FUN_10324800((double)(128.0 / *(float *)((int)local_58 + iVar5)));
        fVar7 = (float10)FUN_10324800((double)(fVar1 / *(float *)((int)local_58 + iVar5)));
        fVar1 = ((float)fVar6 - (float)fVar7) + fVar1;
        *pfVar4 = fVar1;
        fVar2 = param_4;
        if (fVar1 < param_4) {
          fVar2 = fVar1;
        }
      }
      *pfVar4 = fVar2;
      fVar6 = (float10)FUN_10324800((double)(*pfVar4 / *(float *)((int)local_58 + iVar5 + 0xc)));
      param_1 = pfVar4 + 1;
      iVar3 = iVar3 + -1;
      *pfVar4 = (float)fVar6 * *(float *)((int)local_58 + iVar5 + 0xc);
      pfVar4 = param_1;
    } while (iVar3 != 0);
    iVar5 = iVar5 + 4;
  } while (iVar5 < 0xc);
  return;
}



void __thiscall
FUN_102a4050(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 local_124;
  undefined1 local_120 [32];
  undefined1 local_100 [256];
  
  local_124 = CONCAT31(local_124._1_3_,1);
  FUN_102aa540(&local_124,local_120,param_4,param_9,param_1);
  puVar3 = local_100;
  puVar2 = local_120;
  iVar1 = 3;
  do {
    FUN_102aa6a0(puVar3,puVar2,param_6);
    puVar2 = puVar2 + 8;
    puVar3 = puVar3 + 0x40;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_102a2720(param_2,local_100,param_5,param_6,local_124,param_8);
  return;
}



void FUN_102a4100(int param_1,ushort param_2,byte *param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,byte param_8,uint param_9,byte param_10,
                 byte param_11)

{
  int iVar1;
  float *pfVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float local_428;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  undefined1 local_400 [4];
  float local_3fc [255];
  
  bVar3 = (param_11 - 8) + param_10;
  bVar4 = param_11 + param_10 + -8 + (char)param_9;
  uVar8 = (uint)(param_3[2] & (&DAT_104d4ac0)[param_10]) << (bVar3 & 0x1f) |
          (uint)(param_3[4] & (&DAT_104d4ac0)[param_9 & 0xff]) << (bVar4 & 0x1f) |
          (uint)(byte)((*param_3 & (&DAT_104d4ac0)[param_11]) >> (8 - param_11 & 0x1f));
  iVar1 = 0;
  iVar7 = 1;
  uVar10 = (uint)(byte)((param_3[1] & (&DAT_104d4ac0)[param_11]) >> (8 - param_11 & 0x1f)) |
           (uint)(param_3[3] & (&DAT_104d4ac0)[param_10]) << (bVar3 & 0x1f) |
           (uint)(param_3[5] & (&DAT_104d4ac0)[param_9 & 0xff]) << (bVar4 & 0x1f);
  if ((((param_5 & 1) == 0) && (uVar8 <= uVar10)) || (((param_5 & 1) != 0 && (uVar10 < uVar8)))) {
    iVar1 = 1;
    iVar7 = 0;
  }
  local_410 = (float)param_3[iVar1 + 4];
  local_40c = (float)param_3[iVar7 + 4];
  local_418 = (float)param_3[iVar1 + 2];
  local_414 = (float)param_3[iVar7 + 2];
  uVar8 = (uint)param_8 << 0x18;
  iVar9 = 0;
  local_420 = (float)param_3[iVar1];
  local_41c = (float)param_3[iVar7];
  cVar6 = (char)param_7;
  if (3 < param_2) {
    pbVar5 = (byte *)(param_1 + 1);
    iVar1 = (param_2 - 4 >> 2) + 1;
    pfVar2 = local_3fc;
    iVar9 = iVar1 * 4;
    do {
      bVar3 = *pbVar5;
      bVar4 = pbVar5[-1];
      pfVar2[1] = (float)pbVar5[1];
      *pfVar2 = (float)bVar3;
      pfVar2[-1] = (float)bVar4;
      if (cVar6 != '\0') {
        if ((*(uint *)(pbVar5 + -1) & 0xff000000) < uVar8) {
          local_428 = 0.0;
        }
        else {
          local_428 = 1.0;
        }
        pfVar2[2] = local_428;
      }
      bVar3 = pbVar5[4];
      bVar4 = pbVar5[3];
      pfVar2[5] = (float)pbVar5[5];
      pfVar2[4] = (float)bVar3;
      pfVar2[3] = (float)bVar4;
      if (cVar6 != '\0') {
        if ((*(uint *)(pbVar5 + 3) & 0xff000000) < uVar8) {
          local_428 = 0.0;
        }
        else {
          local_428 = 1.0;
        }
        pfVar2[6] = local_428;
      }
      bVar3 = pbVar5[8];
      bVar4 = pbVar5[7];
      pfVar2[9] = (float)pbVar5[9];
      pfVar2[8] = (float)bVar3;
      pfVar2[7] = (float)bVar4;
      if (cVar6 != '\0') {
        if ((*(uint *)(pbVar5 + 7) & 0xff000000) < uVar8) {
          local_428 = 0.0;
        }
        else {
          local_428 = 1.0;
        }
        pfVar2[10] = local_428;
      }
      bVar3 = pbVar5[0xc];
      bVar4 = pbVar5[0xb];
      pfVar2[0xd] = (float)pbVar5[0xd];
      pfVar2[0xc] = (float)bVar3;
      pfVar2[0xb] = (float)bVar4;
      if (cVar6 != '\0') {
        if ((*(uint *)(pbVar5 + 0xb) & 0xff000000) < uVar8) {
          local_428 = 0.0;
        }
        else {
          local_428 = 1.0;
        }
        pfVar2[0xe] = local_428;
      }
      pbVar5 = pbVar5 + 0x10;
      pfVar2 = pfVar2 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (iVar9 < (int)(uint)param_2) {
    pfVar2 = local_3fc + iVar9 * 4;
    do {
      bVar3 = *(byte *)(param_1 + 1 + iVar9 * 4);
      bVar4 = *(byte *)(param_1 + iVar9 * 4);
      pfVar2[1] = (float)*(byte *)(param_1 + 2 + iVar9 * 4);
      *pfVar2 = (float)bVar3;
      pfVar2[-1] = (float)bVar4;
      if (cVar6 != '\0') {
        if ((*(uint *)(param_1 + iVar9 * 4) & 0xff000000) < uVar8) {
          local_428 = 0.0;
        }
        else {
          local_428 = 1.0;
        }
        pfVar2[2] = local_428;
      }
      iVar9 = iVar9 + 1;
      pfVar2 = pfVar2 + 4;
    } while (iVar9 < (int)(uint)param_2);
  }
  FUN_102a4050(param_4,local_400,&local_420,param_2,param_5,param_6,param_7,param_9);
  return;
}



void FUN_102a44c0(int param_1,ushort param_2,byte *param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,float param_8,uint param_9,byte param_10,
                 byte param_11)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_428;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  undefined4 local_400 [256];
  
  bVar1 = param_11 + param_10 + -8 + (char)param_9;
  bVar2 = (param_11 - 8) + param_10;
  uVar4 = (uint)(param_3[2] & (&DAT_104d4ac0)[param_10]) << (bVar2 & 0x1f) |
          (uint)(param_3[4] & (&DAT_104d4ac0)[param_9 & 0xff]) << (bVar1 & 0x1f) |
          (uint)(byte)((*param_3 & (&DAT_104d4ac0)[param_11]) >> (8 - param_11 & 0x1f));
  iVar6 = 1;
  iVar8 = 0;
  uVar7 = (uint)(byte)((param_3[1] & (&DAT_104d4ac0)[param_11]) >> (8 - param_11 & 0x1f)) |
          (uint)(param_3[3] & (&DAT_104d4ac0)[param_10]) << (bVar2 & 0x1f) |
          (uint)(param_3[5] & (&DAT_104d4ac0)[param_9 & 0xff]) << (bVar1 & 0x1f);
  if ((((param_5 & 1) == 0) && (uVar4 <= uVar7)) || (((param_5 & 1) != 0 && (uVar7 < uVar4)))) {
    iVar8 = 1;
    iVar6 = 0;
  }
  local_410 = (float)param_3[iVar8 + 4];
  local_40c = (float)param_3[iVar6 + 4];
  local_418 = (float)param_3[iVar8 + 2];
  local_414 = (float)param_3[iVar6 + 2];
  uVar4 = (uint)param_2;
  local_420 = (float)param_3[iVar8];
  local_41c = (float)param_3[iVar6];
  if (uVar4 != 0) {
    puVar5 = local_400;
    iVar6 = (int)puVar5 - param_1;
    puVar3 = (undefined4 *)(param_1 + 4);
    uVar7 = uVar4;
    do {
      *(undefined4 *)((int)local_400 + (4 - param_1) + (int)puVar3) = puVar3[1];
      *(undefined4 *)(iVar6 + (int)puVar3) = *puVar3;
      *puVar5 = puVar3[-1];
      if ((char)param_7 != '\0') {
        if ((float)puVar3[2] < param_8 * 255.0) {
          local_428 = 0;
        }
        else {
          local_428 = 0x3f800000;
        }
        *(undefined4 *)((int)local_400 + (8 - param_1) + (int)puVar3) = local_428;
      }
      puVar5 = puVar5 + 4;
      puVar3 = puVar3 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  FUN_102a4050(param_4,local_400,&local_420,uVar4,param_5,param_6,param_7,param_9);
  return;
}



float10 __thiscall
FUN_102a46f0(int param_1,float *param_2,int param_3,float param_4,float param_5,float param_6,
            int param_7)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  float10 fVar4;
  float local_58;
  float local_54;
  
  local_58 = 0.0;
  iVar3 = 0;
  fVar1 = (param_6 - param_5) / (float)(in_EAX + -1);
  if (param_7 < 1) {
    return (float10)0.0;
  }
  param_3 = param_3 - (int)param_2;
  param_1 = param_1 - (int)param_2;
  while( true ) {
    fVar2 = *param_2 - param_5;
    if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
      if (*param_2 - param_6 < 0.0) {
        fVar4 = (float10)FUN_10324800((double)((fVar2 + fVar1 * 0.5) * (1.0 / fVar1)));
        local_54 = param_5 + (float)fVar4 * fVar1;
      }
      else {
        local_54 = param_6;
      }
    }
    else {
      local_54 = param_5;
    }
    local_58 = (*param_2 - local_54) * (*param_2 - local_54) * *(float *)(param_3 + (int)param_2) +
               *(float *)(param_1 + (int)param_2) + local_58;
    if ((float10)param_4 < (float10)local_58) break;
    iVar3 = iVar3 + 1;
    param_2 = param_2 + 1;
    if (param_7 <= iVar3) {
      return (float10)local_58;
    }
  }
  return (float10)param_4;
}



void FUN_102a4860(float *param_1,float *param_2,byte *param_3,float *param_4,int param_5,int param_6
                 ,float *param_7)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  float *in_EAX;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  float10 fVar18;
  float *local_4c;
  float *local_48;
  int local_40;
  float local_30 [4];
  float local_20 [8];
  
  in_EAX[2] = 0.0;
  in_EAX[1] = 0.0;
  *in_EAX = 0.0;
  iVar11 = 0;
  local_20[6] = 0.0;
  local_20[5] = 0.0;
  local_20[4] = 0.0;
  local_20[2] = 0.0;
  local_20[1] = 0.0;
  local_20[0] = 0.0;
  param_2[2] = 0.0;
  param_2[1] = 0.0;
  *param_2 = 0.0;
  local_4c = (float *)0x0;
  if (3 < (int)param_7) {
    iVar16 = ((int)param_7 - 4U >> 2) + 1;
    iVar11 = iVar16 * 4;
    pfVar7 = (float *)(param_5 + 8);
    pfVar8 = param_4 + 2;
    do {
      iVar16 = iVar16 + -1;
      *in_EAX = pfVar8[-2] * pfVar7[-2] + *in_EAX;
      in_EAX[1] = pfVar8[-1] * pfVar7[-2] + in_EAX[1];
      in_EAX[2] = *pfVar8 * pfVar7[-2] + in_EAX[2];
      fVar3 = pfVar7[-2];
      *in_EAX = pfVar8[2] * pfVar7[-1] + *in_EAX;
      in_EAX[1] = pfVar8[3] * pfVar7[-1] + in_EAX[1];
      in_EAX[2] = pfVar8[4] * pfVar7[-1] + in_EAX[2];
      fVar4 = pfVar7[-1];
      *in_EAX = pfVar8[6] * *pfVar7 + *in_EAX;
      in_EAX[1] = pfVar8[7] * *pfVar7 + in_EAX[1];
      in_EAX[2] = pfVar8[8] * *pfVar7 + in_EAX[2];
      fVar5 = *pfVar7;
      *in_EAX = pfVar8[10] * pfVar7[1] + *in_EAX;
      in_EAX[1] = pfVar8[0xb] * pfVar7[1] + in_EAX[1];
      in_EAX[2] = pfVar8[0xc] * pfVar7[1] + in_EAX[2];
      local_4c = (float *)(fVar5 + (float)local_4c + fVar3 + fVar4 + pfVar7[1]);
      pfVar7 = pfVar7 + 4;
      pfVar8 = pfVar8 + 0x10;
    } while (iVar16 != 0);
  }
  if (iVar11 < (int)param_7) {
    pfVar7 = param_4 + iVar11 * 4 + 2;
    do {
      iVar11 = iVar11 + 1;
      *in_EAX = pfVar7[-2] * *(float *)(param_5 + -4 + iVar11 * 4) + *in_EAX;
      in_EAX[1] = pfVar7[-1] * *(float *)(param_5 + -4 + iVar11 * 4) + in_EAX[1];
      in_EAX[2] = *pfVar7 * *(float *)(param_5 + -4 + iVar11 * 4) + in_EAX[2];
      local_4c = (float *)(*(float *)(param_5 + -4 + iVar11 * 4) + (float)local_4c);
      pfVar7 = pfVar7 + 4;
    } while (iVar11 < (int)param_7);
  }
  pfVar7 = local_4c;
  *in_EAX = *in_EAX / (float)local_4c;
  in_EAX[1] = in_EAX[1] / (float)local_4c;
  in_EAX[2] = in_EAX[2] / (float)local_4c;
  if (0 < (int)param_7) {
    iVar16 = 0;
    iVar11 = (int)param_4 - (int)param_1;
    local_4c = param_1 + 1;
    local_48 = param_1;
    local_40 = (int)param_7;
    do {
      local_4c[-1] = *param_4 - *in_EAX;
      iVar9 = 0;
      *local_4c = *(float *)(iVar11 + (int)local_4c) - in_EAX[1];
      local_4c[1] = param_4[2] - in_EAX[2];
      if (3 < param_6) {
        fVar3 = *(float *)(iVar16 + param_5);
        iVar14 = 2;
        param_7 = local_48;
        iVar10 = iVar9;
        do {
          fVar4 = *param_7;
          local_30[iVar10 + 4] = fVar4 * fVar4 * fVar3 + local_30[iVar10 + 4];
          iVar9 = iVar10 + 4;
          local_30[iVar10 + 8] =
               fVar4 * param_1[(iVar14 + -1) % 3 + iVar16] * fVar3 + local_30[iVar10 + 8];
          fVar4 = param_7[1];
          local_30[iVar10 + 5] = fVar4 * fVar4 * fVar3 + local_30[iVar10 + 5];
          iVar1 = iVar14 + 1;
          local_30[iVar10 + 9] = fVar4 * param_1[iVar14 % 3 + iVar16] * fVar3 + local_30[iVar10 + 9]
          ;
          fVar4 = param_7[2];
          local_30[iVar10 + 6] = fVar4 * fVar4 * fVar3 + local_30[iVar10 + 6];
          iVar2 = iVar14 + 2;
          iVar14 = iVar14 + 4;
          local_30[iVar10 + 10] =
               fVar4 * param_1[iVar1 % 3 + iVar16] * fVar3 + local_30[iVar10 + 10];
          fVar4 = param_7[3];
          local_30[iVar10 + 7] = fVar4 * fVar4 * fVar3 + local_30[iVar10 + 7];
          local_30[iVar10 + 0xb] =
               fVar4 * param_1[iVar2 % 3 + iVar16] * fVar3 + local_30[iVar10 + 0xb];
          iVar10 = iVar9;
          param_7 = param_7 + 4;
        } while (iVar9 < param_6 + -3);
      }
      if (iVar9 < param_6) {
        fVar3 = *(float *)(iVar16 + param_5);
        param_7 = param_1 + iVar9 + iVar16;
        iVar10 = iVar9;
        do {
          iVar9 = iVar9 + 1;
          fVar4 = *param_7;
          local_30[iVar10 + 4] = fVar4 * fVar4 * fVar3 + local_30[iVar10 + 4];
          param_7 = param_7 + 1;
          iVar14 = iVar10 + 1;
          local_30[iVar10 + 8] = fVar4 * param_1[iVar9 % 3 + iVar16] * fVar3 + local_30[iVar10 + 8];
          iVar10 = iVar14;
        } while (iVar14 < param_6);
      }
      local_48 = local_48 + 4;
      param_4 = param_4 + 4;
      local_4c = local_4c + 4;
      iVar16 = iVar16 + 4;
      local_40 = local_40 + -1;
    } while (local_40 != 0);
  }
  param_7 = (float *)0x0;
  fVar3 = (float)pfVar7 * 0.007843138 * 0.007843138;
  bVar6 = local_20[0] < fVar3;
  if (bVar6) {
    local_20[0] = 0.0;
  }
  cVar15 = !bVar6;
  if (0.0 < local_20[0]) {
    param_7 = (float *)local_20[0];
  }
  if (local_20[1] < fVar3) {
    local_20[1] = 0.0;
  }
  else {
    cVar15 = cVar15 + '\x01';
  }
  bVar6 = local_20[1] <= (float)param_7;
  if (!bVar6) {
    param_7 = (float *)local_20[1];
  }
  uVar17 = (uint)!bVar6;
  if (local_20[2] < fVar3) {
    local_20[2] = 0.0;
  }
  else {
    cVar15 = cVar15 + '\x01';
  }
  if ((float)param_7 < local_20[2]) {
    uVar17 = 2;
  }
  *param_3 = 1;
  fVar3 = (float)pfVar7 * 3.0 * 0.007843138 * 0.007843138;
  *param_3 = local_20[0] < fVar3;
  *param_3 = *param_3 & local_20[1] < fVar3;
  *param_3 = *param_3 & local_20[2] < fVar3;
  if (*param_3 != 0) {
    return;
  }
  if (cVar15 == '\x01') {
    param_2[uVar17] = 1.0;
  }
  else if (cVar15 == '\x02') {
    uVar12 = (uVar17 + 1) % 3;
    if (local_30[uVar12 + 4] <= 0.0) {
      uVar13 = (uVar17 + 2) % 3;
    }
    else {
      uVar13 = uVar12;
    }
    if (uVar13 == uVar12) {
      fVar3 = local_30[uVar17 + 8];
    }
    else {
      fVar3 = local_30[(uVar17 + 2) % 3 + 8];
    }
    param_2[uVar13] = fVar3 / local_30[uVar17 + 4];
    param_2[uVar17] = 1.0;
  }
  else {
    param_7 = (float *)0x47c35000;
    uVar12 = 0;
    if (0 < param_6) {
      do {
        uVar13 = uVar12 + 1;
        fVar3 = local_30[uVar12 + 8];
        fVar4 = local_30[(int)uVar13 % 3 + 4] * local_30[uVar12 + 4] - fVar3 * fVar3;
        fVar18 = (float10)FUN_10327170();
        local_30[uVar12] = ABS(fVar3 / (float)fVar18);
        if ((float)param_7 < fVar4) {
          uVar17 = uVar12;
          param_7 = (float *)fVar4;
        }
        uVar12 = uVar13;
      } while ((int)uVar13 < param_6);
    }
    iVar11 = (int)(uVar17 + 2) % 3;
    iVar16 = (int)(uVar17 + 1) % 3;
    fVar3 = local_30[iVar11 + 8];
    fVar4 = local_30[iVar16 + 8];
    local_30[0] = local_30[iVar16 + 4];
    local_30[3] = local_30[uVar17 + 4];
    local_30[1] = -local_30[uVar17 + 8];
    param_2[uVar17] = 1.0;
    param_2[iVar16] = 1.0;
    param_2[iVar11] =
         (local_30[3] * fVar4 + fVar3 * local_30[1]) / (float)param_7 +
         (fVar4 * local_30[1] + local_30[0] * fVar3) / (float)param_7;
  }
  fVar18 = (float10)FUN_10327170();
  fVar3 = (float)fVar18;
  if (fVar3 <= 0.0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = *param_2 / fVar3;
  }
  *param_2 = fVar4;
  if (fVar3 <= 0.0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = param_2[1] / fVar3;
  }
  param_2[1] = fVar4;
  if (fVar3 <= 0.0) {
    param_2[2] = 0.0;
    return;
  }
  param_2[2] = param_2[2] / fVar3;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

float10 FUN_102a4f50(float *param_1,int param_2,undefined4 *param_3,float *param_4,int param_5,
                    uint param_6,undefined4 *param_7,undefined4 param_8,undefined4 param_9,
                    undefined4 param_10,byte param_11)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  undefined1 *puVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float local_15e4;
  float *local_15e0;
  int local_15dc;
  float *local_15d8;
  float local_15d4;
  int local_15d0;
  undefined4 local_15cc;
  float *local_15c8;
  float local_15c4;
  float local_15c0;
  float local_15bc;
  float local_15b8;
  uint local_15b4;
  uint local_15b0;
  float local_15ac;
  int local_15a8;
  int local_15a4;
  double local_15a0;
  float local_1598 [4];
  float local_1588;
  float local_1584;
  double local_1578;
  double local_1570;
  double local_1568;
  float local_155c;
  float local_1558;
  float local_1554;
  undefined1 local_1550 [8];
  undefined1 local_1548 [8];
  undefined1 local_1540 [16];
  float local_1530 [4];
  float local_1520 [4];
  float local_1510 [12];
  float afStack_14e0 [4];
  float local_14d0 [13];
  float afStack_149c [35];
  float local_1410 [256];
  float local_1010 [64];
  float local_f10 [959];
  undefined4 uStack_14;
  
  uStack_14 = 0x102a4f60;
  if (0 < param_5) {
    iVar10 = -(int)param_3;
    iVar7 = param_5;
    do {
      *(undefined4 *)((int)local_1410 + iVar10 + (int)param_3) = *param_3;
      *(undefined4 *)((int)local_1410 + iVar10 + 4 + (int)param_3) = param_3[1];
      *(undefined4 *)((int)local_1410 + iVar10 + 8 + (int)param_3) = param_3[2];
      param_3 = param_3 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (param_7 == (undefined4 *)0x0) {
    local_15b8 = 1.0;
    local_15c8 = (float *)0x3f800000;
    local_15ac = 1.0;
  }
  else {
    local_15c8 = (float *)*param_7;
    local_15ac = (float)param_7[1];
    local_15b8 = (float)param_7[2];
  }
  local_1554 = (float)(1 << (8U - (char)param_8 & 0x1f));
  local_1558 = (float)(1 << (8U - (char)param_9 & 0x1f));
  local_155c = (float)(1 << (8U - (char)param_10 & 0x1f));
  local_15e0 = (float *)0x2;
  pfVar8 = param_1;
  do {
    iVar10 = 3;
    pfVar3 = pfVar8;
    do {
      fVar1 = *(float *)((param_2 - (int)param_1) + (int)pfVar3);
      pfVar4 = pfVar3 + 2;
      iVar10 = iVar10 + -1;
      *pfVar3 = fVar1;
      *(float *)((int)local_1598 + (-8 - (int)param_1) + (int)pfVar4) = fVar1;
      *(float *)(local_1540 + (8 - (int)param_1) + (int)pfVar4) = fVar1;
      pfVar3 = pfVar4;
    } while (iVar10 != 0);
    pfVar8 = pfVar8 + 1;
    local_15e0 = (float *)((int)local_15e0 + -1);
  } while (local_15e0 != (float *)0x0);
  FUN_102aa540(&local_15cc,local_1550,local_1598,param_8,param_9,param_10);
  pfVar8 = local_1520 + 4;
  puVar9 = local_1550;
  iVar10 = 3;
  do {
    FUN_102aa6a0(pfVar8,puVar9,param_6);
    puVar9 = puVar9 + 8;
    pfVar8 = pfVar8 + 0x10;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  local_15b0 = param_6 & 0xff;
  fVar11 = (float10)FUN_102a22f0(param_4,local_1520 + 4,param_5,local_15b0,local_15cc,param_7);
  local_15c4 = (float)fVar11;
  fVar11 = (float10)local_15c4;
  if ((fVar11 != (float10)0) && (param_11 != 0)) {
    iVar10 = 0;
    if (0 < param_5) {
      local_15d8 = local_f10;
      pfVar8 = local_1410;
      do {
        iVar7 = 0;
        if (3 < (int)local_15b0) {
          fVar1 = pfVar8[1];
          fVar2 = *pfVar8;
          iVar5 = iVar7;
          pfVar3 = local_15d8;
          do {
            iVar7 = iVar5 + 4;
            pfVar3[-0x40] =
                 (local_1520[iVar7] - fVar2) * (local_1520[iVar7] - fVar2) * local_15b8 +
                 (afStack_14e0[iVar5 + 4] - fVar1) * (afStack_14e0[iVar5 + 4] - fVar1) * local_15ac;
            *pfVar3 = (local_1520[iVar5 + 5] - fVar2) * (local_1520[iVar5 + 5] - fVar2) * local_15b8
                      + (afStack_14e0[iVar5 + 5] - fVar1) * (afStack_14e0[iVar5 + 5] - fVar1) *
                        local_15ac;
            pfVar3[0x40] = (local_1520[iVar5 + 6] - fVar2) * (local_1520[iVar5 + 6] - fVar2) *
                           local_15b8 +
                           (afStack_14e0[iVar5 + 6] - fVar1) * (afStack_14e0[iVar5 + 6] - fVar1) *
                           local_15ac;
            pfVar3[0x80] = (local_1520[iVar5 + 7] - fVar2) * (local_1520[iVar5 + 7] - fVar2) *
                           local_15b8 +
                           (afStack_14e0[iVar5 + 7] - fVar1) * (afStack_14e0[iVar5 + 7] - fVar1) *
                           local_15ac;
            iVar5 = iVar7;
            pfVar3 = pfVar3 + 0x100;
          } while (iVar7 < (int)(local_15b0 - 3));
        }
        if (iVar7 < (int)local_15b0) {
          fVar1 = pfVar8[1];
          fVar2 = *pfVar8;
          pfVar3 = local_1010 + iVar7 * 0x40 + iVar10;
          do {
            iVar5 = iVar7 + 1;
            *pfVar3 = (local_1520[iVar7 + 4] - fVar2) * (local_1520[iVar7 + 4] - fVar2) * local_15b8
                      + (afStack_14e0[iVar7 + 4] - fVar1) * (afStack_14e0[iVar7 + 4] - fVar1) *
                        local_15ac;
            iVar7 = iVar5;
            pfVar3 = pfVar3 + 0x40;
          } while (iVar5 < (int)local_15b0);
        }
        local_15d8 = local_15d8 + 1;
        iVar10 = iVar10 + 1;
        pfVar8 = pfVar8 + 4;
      } while (iVar10 < param_5);
    }
    uVar6 = (uint)param_11;
    local_15c0 = local_1520[0];
    local_15bc = local_1520[1];
    if (7 < param_11) {
      uVar6 = 8;
    }
    local_15e0 = (float *)-uVar6;
    local_15b4 = (uint)param_11;
    if (7 < param_11) {
      local_15b4 = 8;
    }
    local_15a4 = (int)local_15e0;
    if (-local_15b4 == uVar6 || (int)local_15e0 < (int)local_15b4) {
      local_1578 = (double)local_1520[0];
      local_15a0 = (double)local_1554;
      local_1568 = (double)local_1520[1];
LAB_102a5348:
      local_15d0 = local_15a4;
      fVar11 = (float10)(int)local_15e0 * (float10)local_15a0 + (float10)local_1578;
      local_1570 = (double)fVar11;
      do {
        fVar13 = (float10)255.0;
        fVar12 = (float10)0;
        if ((fVar11 <= fVar12) || (fVar11 < fVar13)) {
          if (fVar11 <= fVar12) {
            fVar11 = fVar12;
          }
        }
        else {
          fVar11 = fVar13;
        }
        local_1588 = (float)fVar11;
        fVar11 = (float10)local_15d0 * (float10)local_15a0 + (float10)local_1568;
        if ((fVar11 <= fVar12) || (fVar11 < fVar13)) {
          if (fVar12 < fVar11) goto LAB_102a53de;
        }
        else {
          fVar11 = fVar13;
LAB_102a53de:
          fVar12 = fVar11;
        }
        local_1584 = (float)fVar12;
        FUN_102aa540(&local_15cc,local_1550,local_1598,param_8,param_9,param_10);
        FUN_102aa6a0(afStack_149c + 3,local_1540,param_6);
        local_15d4 = 0.0;
        uVar6 = 1;
        if ((char)local_15cc == '\0') {
          uVar6 = local_15b0;
        }
        local_15dc = 0;
        if (0 < param_5) {
          local_15d8 = local_1410 + 2;
          local_15a8 = (int)local_f10 - (int)param_4;
          pfVar8 = param_4;
          do {
            iVar10 = 0;
            local_15e4 = 1e+07;
            if (3 < (int)uVar6) {
              fVar1 = *local_15d8;
              pfVar3 = (float *)(local_15a8 + (int)pfVar8);
              do {
                fVar2 = (afStack_149c[iVar10 + 3] - fVar1) * (afStack_149c[iVar10 + 3] - fVar1) *
                        (float)local_15c8 + pfVar3[-0x40];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (afStack_149c[iVar10 + 4] - fVar1) * (afStack_149c[iVar10 + 4] - fVar1) *
                        (float)local_15c8 + *pfVar3;
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (afStack_149c[iVar10 + 5] - fVar1) * (afStack_149c[iVar10 + 5] - fVar1) *
                        (float)local_15c8 + pfVar3[0x40];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (afStack_149c[iVar10 + 6] - fVar1) * (afStack_149c[iVar10 + 6] - fVar1) *
                        (float)local_15c8 + pfVar3[0x80];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                iVar10 = iVar10 + 4;
                pfVar3 = pfVar3 + 0x100;
              } while (iVar10 < (int)(uVar6 - 3));
            }
            if (iVar10 < (int)uVar6) {
              pfVar3 = local_1010 + iVar10 * 0x40 + local_15dc;
              do {
                fVar1 = (afStack_149c[iVar10 + 3] - *local_15d8) *
                        (afStack_149c[iVar10 + 3] - *local_15d8) * (float)local_15c8 + *pfVar3;
                if (fVar1 <= local_15e4) {
                  local_15e4 = fVar1;
                }
                iVar10 = iVar10 + 1;
                pfVar3 = pfVar3 + 0x40;
              } while (iVar10 < (int)uVar6);
            }
            local_15d8 = local_15d8 + 4;
            fVar1 = *pfVar8;
            local_15dc = local_15dc + 1;
            pfVar8 = pfVar8 + 1;
            local_15d4 = local_15e4 * fVar1 + local_15d4;
          } while (local_15dc < param_5);
        }
        if (local_15d4 < local_15c4) {
          local_15c0 = local_1588;
          local_15bc = local_1584;
          local_15c4 = local_15d4;
        }
        local_15d0 = local_15d0 + 1;
        if ((int)local_15b4 < local_15d0) goto code_r0x102a5656;
        fVar11 = (float10)local_1570;
      } while( true );
    }
LAB_102a5673:
    local_1588 = local_15c0;
    local_1584 = local_15bc;
    FUN_102aa540(&local_15cc,local_1550,local_1598,param_8,param_9,param_10);
    pfVar8 = local_1520 + 4;
    puVar9 = local_1550;
    iVar10 = 3;
    do {
      FUN_102aa6a0(pfVar8,puVar9,param_6);
      puVar9 = puVar9 + 8;
      pfVar8 = pfVar8 + 0x10;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    iVar10 = 0;
    if (0 < param_5) {
      local_15e0 = local_f10;
      pfVar8 = local_1410;
      do {
        iVar7 = 0;
        if (3 < (int)local_15b0) {
          fVar1 = pfVar8[2];
          fVar2 = *pfVar8;
          iVar5 = iVar7;
          pfVar3 = local_15e0;
          do {
            iVar7 = iVar5 + 4;
            pfVar3[-0x40] =
                 (local_1520[iVar7] - fVar2) * (local_1520[iVar7] - fVar2) * local_15b8 +
                 (afStack_149c[iVar5 + 3] - fVar1) * (afStack_149c[iVar5 + 3] - fVar1) *
                 (float)local_15c8;
            *pfVar3 = (local_1520[iVar5 + 5] - fVar2) * (local_1520[iVar5 + 5] - fVar2) * local_15b8
                      + (afStack_149c[iVar7] - fVar1) * (afStack_149c[iVar7] - fVar1) *
                        (float)local_15c8;
            pfVar3[0x40] = (local_1520[iVar5 + 6] - fVar2) * (local_1520[iVar5 + 6] - fVar2) *
                           local_15b8 +
                           (afStack_149c[iVar5 + 5] - fVar1) * (afStack_149c[iVar5 + 5] - fVar1) *
                           (float)local_15c8;
            pfVar3[0x80] = (local_1520[iVar5 + 7] - fVar2) * (local_1520[iVar5 + 7] - fVar2) *
                           local_15b8 +
                           (afStack_149c[iVar5 + 6] - fVar1) * (afStack_149c[iVar5 + 6] - fVar1) *
                           (float)local_15c8;
            iVar5 = iVar7;
            pfVar3 = pfVar3 + 0x100;
          } while (iVar7 < (int)(local_15b0 - 3));
        }
        if (iVar7 < (int)local_15b0) {
          fVar1 = pfVar8[2];
          fVar2 = *pfVar8;
          pfVar3 = local_1010 + iVar7 * 0x40 + iVar10;
          do {
            iVar5 = iVar7 + 1;
            *pfVar3 = (local_1520[iVar7 + 4] - fVar2) * (local_1520[iVar7 + 4] - fVar2) * local_15b8
                      + (afStack_149c[iVar7 + 3] - fVar1) * (afStack_149c[iVar7 + 3] - fVar1) *
                        (float)local_15c8;
            iVar7 = iVar5;
            pfVar3 = pfVar3 + 0x40;
          } while (iVar5 < (int)local_15b0);
        }
        local_15e0 = local_15e0 + 1;
        iVar10 = iVar10 + 1;
        pfVar8 = pfVar8 + 4;
      } while (iVar10 < param_5);
    }
    local_15c0 = local_1530[2];
    local_15d4 = (float)local_15a4;
    local_15bc = local_1530[3];
    if (local_15a4 <= (int)local_15b4) {
      local_1568 = (double)local_1530[2];
      local_15a0 = (double)local_1558;
      local_1578 = (double)local_1530[3];
LAB_102a58cd:
      local_15d0 = local_15a4;
      fVar11 = (float10)(int)local_15d4 * (float10)local_15a0 + (float10)local_1568;
      local_1570 = (double)fVar11;
      do {
        fVar12 = (float10)0;
        if ((fVar11 <= fVar12) || (fVar11 < (float10)255.0)) {
          if (fVar11 <= fVar12) {
            fVar11 = fVar12;
          }
        }
        else {
          fVar11 = (float10)255.0;
        }
        local_1598[2] = (float)fVar11;
        fVar11 = (float10)local_15d0 * (float10)local_15a0 + (float10)local_1578;
        if ((fVar11 <= fVar12) || (fVar11 < (float10)255.0)) {
          if (fVar12 < fVar11) goto LAB_102a5966;
        }
        else {
          fVar11 = (float10)255.0;
LAB_102a5966:
          fVar12 = fVar11;
        }
        local_1598[3] = (float)fVar12;
        FUN_102aa540(&local_15cc,local_1550,local_1598,param_8,param_9,param_10);
        FUN_102aa6a0(afStack_14e0 + 4,local_1548,param_6);
        local_15e0 = (float *)0x0;
        uVar6 = 1;
        if ((char)local_15cc == '\0') {
          uVar6 = local_15b0;
        }
        local_15dc = 0;
        if (0 < param_5) {
          local_15d8 = local_1410 + 1;
          local_15a8 = (int)local_f10 - (int)param_4;
          pfVar8 = param_4;
          do {
            iVar10 = 0;
            local_15e4 = 1e+07;
            if (3 < (int)uVar6) {
              fVar1 = *local_15d8;
              pfVar3 = (float *)((int)pfVar8 + local_15a8);
              do {
                fVar2 = (afStack_14e0[iVar10 + 4] - fVar1) * (afStack_14e0[iVar10 + 4] - fVar1) *
                        local_15ac + pfVar3[-0x40];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (afStack_14e0[iVar10 + 5] - fVar1) * (afStack_14e0[iVar10 + 5] - fVar1) *
                        local_15ac + *pfVar3;
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (afStack_14e0[iVar10 + 6] - fVar1) * (afStack_14e0[iVar10 + 6] - fVar1) *
                        local_15ac + pfVar3[0x40];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (afStack_14e0[iVar10 + 7] - fVar1) * (afStack_14e0[iVar10 + 7] - fVar1) *
                        local_15ac + pfVar3[0x80];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                iVar10 = iVar10 + 4;
                pfVar3 = pfVar3 + 0x100;
              } while (iVar10 < (int)(uVar6 - 3));
            }
            if (iVar10 < (int)uVar6) {
              pfVar3 = local_1010 + iVar10 * 0x40 + local_15dc;
              do {
                fVar1 = (afStack_14e0[iVar10 + 4] - *local_15d8) *
                        (afStack_14e0[iVar10 + 4] - *local_15d8) * local_15ac + *pfVar3;
                if (fVar1 <= local_15e4) {
                  local_15e4 = fVar1;
                }
                iVar10 = iVar10 + 1;
                pfVar3 = pfVar3 + 0x40;
              } while (iVar10 < (int)uVar6);
            }
            local_15d8 = local_15d8 + 4;
            fVar1 = *pfVar8;
            local_15dc = local_15dc + 1;
            pfVar8 = pfVar8 + 1;
            local_15e0 = (float *)(local_15e4 * fVar1 + (float)local_15e0);
          } while (local_15dc < param_5);
        }
        if ((float)local_15e0 < local_15c4) {
          local_15c0 = local_1598[2];
          local_15bc = local_1598[3];
          local_15c4 = (float)local_15e0;
        }
        local_15d0 = local_15d0 + 1;
        if ((int)local_15b4 < local_15d0) goto code_r0x102a5bde;
        fVar11 = (float10)local_1570;
      } while( true );
    }
LAB_102a5bf7:
    local_1598[2] = local_15c0;
    local_1598[3] = local_15bc;
    FUN_102aa540(&local_15cc,local_1550,local_1598,param_8,param_9,param_10);
    pfVar8 = local_1520 + 4;
    puVar9 = local_1550;
    iVar10 = 3;
    do {
      FUN_102aa6a0(pfVar8,puVar9,param_6);
      puVar9 = puVar9 + 8;
      pfVar8 = pfVar8 + 0x10;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    iVar10 = 0;
    if (0 < param_5) {
      local_15e0 = local_f10;
      pfVar8 = local_1410 + 1;
      do {
        iVar7 = 0;
        if (3 < (int)local_15b0) {
          fVar1 = pfVar8[1];
          fVar2 = *pfVar8;
          iVar5 = iVar7;
          pfVar3 = local_15e0;
          do {
            iVar7 = iVar5 + 4;
            pfVar3[-0x40] =
                 (afStack_14e0[iVar7] - fVar2) * (afStack_14e0[iVar7] - fVar2) * local_15ac +
                 (afStack_149c[iVar5 + 3] - fVar1) * (afStack_149c[iVar5 + 3] - fVar1) *
                 (float)local_15c8;
            *pfVar3 = (afStack_14e0[iVar5 + 5] - fVar2) * (afStack_14e0[iVar5 + 5] - fVar2) *
                      local_15ac +
                      (afStack_149c[iVar7] - fVar1) * (afStack_149c[iVar7] - fVar1) *
                      (float)local_15c8;
            pfVar3[0x40] = (afStack_14e0[iVar5 + 6] - fVar2) * (afStack_14e0[iVar5 + 6] - fVar2) *
                           local_15ac +
                           (afStack_149c[iVar5 + 5] - fVar1) * (afStack_149c[iVar5 + 5] - fVar1) *
                           (float)local_15c8;
            pfVar3[0x80] = (afStack_14e0[iVar5 + 7] - fVar2) * (afStack_14e0[iVar5 + 7] - fVar2) *
                           local_15ac +
                           (afStack_149c[iVar5 + 6] - fVar1) * (afStack_149c[iVar5 + 6] - fVar1) *
                           (float)local_15c8;
            iVar5 = iVar7;
            pfVar3 = pfVar3 + 0x100;
          } while (iVar7 < (int)(local_15b0 - 3));
        }
        if (iVar7 < (int)local_15b0) {
          fVar1 = pfVar8[1];
          fVar2 = *pfVar8;
          pfVar3 = local_1010 + iVar7 * 0x40 + iVar10;
          do {
            iVar5 = iVar7 + 1;
            *pfVar3 = (afStack_14e0[iVar7 + 4] - fVar2) * (afStack_14e0[iVar7 + 4] - fVar2) *
                      local_15ac +
                      (afStack_149c[iVar7 + 3] - fVar1) * (afStack_149c[iVar7 + 3] - fVar1) *
                      (float)local_15c8;
            iVar7 = iVar5;
            pfVar3 = pfVar3 + 0x40;
          } while (iVar5 < (int)local_15b0);
        }
        local_15e0 = local_15e0 + 1;
        iVar10 = iVar10 + 1;
        pfVar8 = pfVar8 + 4;
      } while (iVar10 < param_5);
    }
    local_15c0 = local_1530[0];
    local_15d4 = (float)local_15a4;
    local_15bc = local_1530[1];
    if (local_15a4 <= (int)local_15b4) {
      local_1568 = (double)local_1530[0];
      local_15a0 = (double)local_155c;
      local_1578 = (double)local_1530[1];
LAB_102a5e4d:
      local_15d0 = local_15a4;
      fVar11 = (float10)(int)local_15d4 * (float10)local_15a0 + (float10)local_1568;
      local_1570 = (double)fVar11;
      do {
        fVar12 = (float10)0;
        if ((fVar11 <= fVar12) || (fVar11 < (float10)255.0)) {
          if (fVar11 <= fVar12) {
            fVar11 = fVar12;
          }
        }
        else {
          fVar11 = (float10)255.0;
        }
        local_1598[0] = (float)fVar11;
        fVar11 = (float10)local_15d0 * (float10)local_15a0 + (float10)local_1578;
        if ((fVar11 <= fVar12) || (fVar11 < (float10)255.0)) {
          if (fVar12 < fVar11) goto LAB_102a5ee6;
        }
        else {
          fVar11 = (float10)255.0;
LAB_102a5ee6:
          fVar12 = fVar11;
        }
        local_1598[1] = (float)fVar12;
        FUN_102aa540(&local_15cc,local_1550,local_1598,param_8,param_9,param_10);
        FUN_102aa6a0(local_1520 + 4,local_1550,param_6);
        local_15e0 = (float *)0x0;
        uVar6 = 1;
        if ((char)local_15cc == '\0') {
          uVar6 = local_15b0;
        }
        local_15dc = 0;
        if (0 < param_5) {
          local_15c8 = local_1410;
          local_15a8 = (int)local_f10 - (int)param_4;
          pfVar8 = param_4;
          do {
            iVar10 = 0;
            local_15e4 = 1e+07;
            if (3 < (int)uVar6) {
              fVar1 = *local_15c8;
              pfVar3 = (float *)((int)pfVar8 + local_15a8);
              do {
                fVar2 = (local_1520[iVar10 + 4] - fVar1) * (local_1520[iVar10 + 4] - fVar1) *
                        local_15b8 + pfVar3[-0x40];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (local_1520[iVar10 + 5] - fVar1) * (local_1520[iVar10 + 5] - fVar1) *
                        local_15b8 + *pfVar3;
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (local_1520[iVar10 + 6] - fVar1) * (local_1520[iVar10 + 6] - fVar1) *
                        local_15b8 + pfVar3[0x40];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                fVar2 = (local_1520[iVar10 + 7] - fVar1) * (local_1520[iVar10 + 7] - fVar1) *
                        local_15b8 + pfVar3[0x80];
                if (fVar2 <= local_15e4) {
                  local_15e4 = fVar2;
                }
                iVar10 = iVar10 + 4;
                pfVar3 = pfVar3 + 0x100;
              } while (iVar10 < (int)(uVar6 - 3));
            }
            if (iVar10 < (int)uVar6) {
              pfVar3 = local_1010 + iVar10 * 0x40 + local_15dc;
              do {
                fVar1 = (local_1520[iVar10 + 4] - *local_15c8) *
                        (local_1520[iVar10 + 4] - *local_15c8) * local_15b8 + *pfVar3;
                if (fVar1 <= local_15e4) {
                  local_15e4 = fVar1;
                }
                iVar10 = iVar10 + 1;
                pfVar3 = pfVar3 + 0x40;
              } while (iVar10 < (int)uVar6);
            }
            local_15c8 = local_15c8 + 4;
            fVar1 = *pfVar8;
            local_15dc = local_15dc + 1;
            pfVar8 = pfVar8 + 1;
            local_15e0 = (float *)(local_15e4 * fVar1 + (float)local_15e0);
          } while (local_15dc < param_5);
        }
        if ((float)local_15e0 < local_15c4) {
          local_15c0 = local_1598[0];
          local_15bc = local_1598[1];
          local_15c4 = (float)local_15e0;
        }
        local_15d0 = local_15d0 + 1;
        if ((int)local_15b4 < local_15d0) goto code_r0x102a615e;
        fVar11 = (float10)local_1570;
      } while( true );
    }
LAB_102a6177:
    *param_1 = local_15c0;
    fVar11 = (float10)local_15c4;
    param_1[1] = local_15bc;
    param_1[2] = local_1598[2];
    param_1[3] = local_1598[3];
    param_1[4] = local_1588;
    param_1[5] = local_1584;
  }
  return fVar11;
code_r0x102a5656:
  local_15e0 = (float *)((int)local_15e0 + 1);
  if ((int)local_15b4 < (int)local_15e0) goto LAB_102a5673;
  goto LAB_102a5348;
code_r0x102a5bde:
  local_15d4 = (float)((int)local_15d4 + 1);
  if ((int)local_15b4 < (int)local_15d4) goto LAB_102a5bf7;
  goto LAB_102a58cd;
code_r0x102a615e:
  local_15d4 = (float)((int)local_15d4 + 1);
  if ((int)local_15b4 < (int)local_15d4) goto LAB_102a6177;
  goto LAB_102a5e4d;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

float10 FUN_102a61c0(undefined4 *param_1,int param_2,undefined4 *param_3,float *param_4,int param_5,
                    uint param_6,float *param_7,undefined4 param_8,undefined4 param_9,
                    undefined4 param_10,byte param_11)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  undefined4 *puVar13;
  float *pfVar14;
  int iVar15;
  undefined1 *puVar16;
  float10 fVar17;
  float local_2614;
  int local_260c;
  int local_2608;
  undefined4 local_2600;
  int local_25fc;
  uint local_25f8;
  float *local_25f4;
  float local_25f0;
  int local_25ec;
  int local_25e8;
  int local_25e4;
  float local_25e0;
  int local_25dc;
  int local_25d8;
  float local_25d4;
  float local_25d0;
  float local_25cc;
  undefined8 local_25c8;
  float local_25c0;
  int local_25b8;
  int local_25b4;
  double local_25b0;
  double local_25a8;
  double local_25a0;
  float local_2598 [4];
  float local_2588;
  float local_2584;
  double local_2578;
  undefined1 local_2570 [8];
  undefined1 local_2568 [8];
  undefined1 local_2560 [16];
  double local_2550;
  double local_2548;
  double local_2540;
  double local_2538;
  float local_2530 [4];
  float local_2520;
  float local_251c [16];
  float afStack_24dc [19];
  float local_2490 [32];
  float local_2410 [256];
  float local_2010 [64];
  float local_1f10 [64];
  float local_1e10 [64];
  float local_1d10 [832];
  float afStack_1010 [64];
  float local_f10 [64];
  float afStack_e10 [64];
  float afStack_d10 [831];
  undefined4 uStack_14;
  
  uStack_14 = 0x102a61d0;
  if (0 < param_5) {
    iVar15 = -(int)param_3;
    iVar11 = param_5;
    do {
      *(undefined4 *)((int)local_2410 + iVar15 + (int)param_3) = *param_3;
      *(undefined4 *)((int)local_2410 + iVar15 + 4 + (int)param_3) = param_3[1];
      *(undefined4 *)((int)local_2410 + iVar15 + 8 + (int)param_3) = param_3[2];
      param_3 = param_3 + 4;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  if (param_7 == (float *)0x0) {
    local_25d0 = 1.0;
    local_25cc = 1.0;
    local_25d4 = 1.0;
  }
  else {
    local_25cc = *param_7;
    local_25d4 = param_7[1];
    local_25d0 = param_7[2];
  }
  local_25c0 = (float)(1 << (8U - (char)param_8 & 0x1f));
  local_25b4 = (int)local_2598 + -(int)param_1;
  local_25c8 = (double)CONCAT44((float)(1 << (8U - (char)param_9 & 0x1f)),
                                (float)(1 << (8U - (char)param_10 & 0x1f)));
  local_2608 = 2;
  puVar13 = param_1;
  do {
    iVar15 = 3;
    puVar8 = puVar13;
    do {
      uVar1 = *(undefined4 *)((param_2 - (int)param_1) + (int)puVar8);
      puVar4 = puVar8 + 2;
      iVar15 = iVar15 + -1;
      *puVar8 = uVar1;
      *(undefined4 *)((int)local_2598 + -(int)param_1 + -8 + (int)puVar4) = uVar1;
      *(undefined4 *)((int)local_2530 + (-8 - (int)param_1) + (int)puVar4) = uVar1;
      puVar8 = puVar4;
    } while (iVar15 != 0);
    puVar13 = puVar13 + 1;
    local_2608 = local_2608 + -1;
  } while (local_2608 != 0);
  FUN_102aa540(&local_2600,local_2570,local_2598,param_8,param_9,param_10);
  pfVar14 = local_251c + 3;
  puVar16 = local_2570;
  iVar15 = 3;
  do {
    FUN_102aa6a0(pfVar14,puVar16,param_6);
    puVar16 = puVar16 + 8;
    pfVar14 = pfVar14 + 0x10;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  uVar5 = param_6 & 0xff;
  fVar17 = (float10)FUN_102a22f0(param_4,local_251c + 3,param_5,uVar5,local_2600,param_7);
  local_25f0 = (float)fVar17;
  if (((float10)local_25f0 != (float10)0) && (param_11 != 0)) {
    uVar6 = (uint)param_11;
    if (7 < param_11) {
      uVar6 = 8;
    }
    local_2608 = -uVar6;
    local_25f8 = (uint)param_11;
    if (7 < param_11) {
      local_25f8 = 8;
    }
    if (-local_25f8 == uVar6 || local_2608 < (int)local_25f8) {
      local_25a8 = (double)local_25c8._4_4_;
      local_2540 = (double)local_2530[2];
      local_2550 = (double)local_2530[3];
      local_2548 = (double)local_2530[0];
      local_25a0 = (double)(float)local_25c8;
      local_2538 = (double)local_2530[1];
      local_2578 = (double)local_2520;
      local_25b0 = (double)local_25c0;
      local_25c8 = (double)local_251c[0];
      local_25fc = local_2608;
      do {
        local_2598[2] = 255.0;
        fVar2 = (float)local_2608 * (float)local_25a8 + (float)local_2540;
        if (((0.0 < fVar2) && (255.0 <= fVar2)) || (local_2598[2] = fVar2, 0.0 < fVar2)) {
          local_25e8 = local_25fc;
        }
        else {
          local_25e8 = local_25fc;
          local_2598[2] = 0.0;
        }
        do {
          local_2598[3] = 0.0;
          fVar2 = (float)local_25e8 * (float)local_25a8 + (float)local_2550;
          if ((fVar2 <= 0.0) || (fVar2 < 255.0)) {
            if (0.0 < fVar2) goto LAB_102a64ca;
          }
          else {
            fVar2 = 255.0;
LAB_102a64ca:
            local_2598[3] = fVar2;
          }
          FUN_102aa540(&local_2600,local_2570,local_2598,param_8,param_9,param_10);
          FUN_102aa6a0(afStack_24dc + 3,local_2568,param_6);
          iVar15 = 0;
          if (0 < param_5) {
            pfVar14 = local_2410 + 1;
            pfVar12 = local_1f10;
            do {
              iVar11 = 0;
              if (3 < uVar5) {
                fVar2 = *pfVar14;
                iVar7 = iVar11;
                pfVar9 = pfVar12;
                do {
                  iVar11 = iVar7 + 4;
                  pfVar9[-0x40] =
                       (afStack_24dc[iVar7 + 3] - fVar2) * (afStack_24dc[iVar7 + 3] - fVar2) *
                       local_25d4;
                  *pfVar9 = (afStack_24dc[iVar11] - fVar2) * (afStack_24dc[iVar11] - fVar2) *
                            local_25d4;
                  pfVar9[0x40] = (afStack_24dc[iVar7 + 5] - fVar2) *
                                 (afStack_24dc[iVar7 + 5] - fVar2) * local_25d4;
                  pfVar9[0x80] = (afStack_24dc[iVar7 + 6] - fVar2) *
                                 (afStack_24dc[iVar7 + 6] - fVar2) * local_25d4;
                  iVar7 = iVar11;
                  pfVar9 = pfVar9 + 0x100;
                } while (iVar11 < (int)(uVar5 - 3));
              }
              if (iVar11 < (int)uVar5) {
                fVar2 = *pfVar14;
                pfVar9 = local_2010 + iVar11 * 0x40 + iVar15;
                do {
                  iVar7 = iVar11 + 3;
                  iVar11 = iVar11 + 1;
                  *pfVar9 = (afStack_24dc[iVar7] - fVar2) * (afStack_24dc[iVar7] - fVar2) *
                            local_25d4;
                  pfVar9 = pfVar9 + 0x40;
                } while (iVar11 < (int)uVar5);
              }
              iVar15 = iVar15 + 1;
              pfVar12 = pfVar12 + 1;
              pfVar14 = pfVar14 + 4;
            } while (iVar15 < param_5);
          }
          local_25dc = local_25fc;
          do {
            local_2598[0] = (float)local_25dc * (float)local_25a0 + (float)local_2548;
            if ((local_2598[0] <= 0.0) || (local_2598[0] < 255.0)) {
              if (0.0 < local_2598[0]) goto LAB_102a6664;
              local_25ec = local_25fc;
              local_2598[0] = 0.0;
            }
            else {
              local_2598[0] = 255.0;
LAB_102a6664:
              local_25ec = local_25fc;
            }
            do {
              local_2598[1] = 0.0;
              fVar2 = (float)local_25ec * (float)local_25a0 + (float)local_2538;
              if ((fVar2 <= 0.0) || (fVar2 < 255.0)) {
                if (0.0 < fVar2) goto LAB_102a66dd;
              }
              else {
                fVar2 = 255.0;
LAB_102a66dd:
                local_2598[1] = fVar2;
              }
              FUN_102aa540(&local_2600,local_2570,local_2598,param_8,param_9,param_10);
              FUN_102aa6a0(local_251c + 3,local_2570,param_6);
              iVar15 = 0;
              if (0 < param_5) {
                pfVar14 = local_2410;
                do {
                  iVar11 = 0;
                  if (3 < uVar5) {
                    fVar2 = *pfVar14;
                    iVar7 = iVar11;
                    iVar10 = iVar15 * 4;
                    do {
                      iVar11 = iVar7 + 4;
                      *(float *)((int)afStack_1010 + iVar10) =
                           (local_251c[iVar7 + 3] - fVar2) * (local_251c[iVar7 + 3] - fVar2) *
                           local_25d0 + *(float *)((int)local_2010 + iVar10);
                      *(float *)((int)local_f10 + iVar10) =
                           (local_251c[iVar11] - fVar2) * (local_251c[iVar11] - fVar2) * local_25d0
                           + *(float *)((int)local_1f10 + iVar10);
                      *(float *)((int)afStack_e10 + iVar10) =
                           (local_251c[iVar7 + 5] - fVar2) * (local_251c[iVar7 + 5] - fVar2) *
                           local_25d0 + *(float *)((int)local_1e10 + iVar10);
                      *(float *)((int)afStack_d10 + iVar10) =
                           (local_251c[iVar7 + 6] - fVar2) * (local_251c[iVar7 + 6] - fVar2) *
                           local_25d0 + *(float *)((int)local_1d10 + iVar10);
                      iVar7 = iVar11;
                      iVar10 = iVar10 + 0x400;
                    } while (iVar11 < (int)(uVar5 - 3));
                  }
                  if (iVar11 < (int)uVar5) {
                    fVar2 = *pfVar14;
                    iVar7 = (iVar11 * 0x40 + iVar15) * 4;
                    do {
                      iVar10 = iVar11 + 3;
                      iVar11 = iVar11 + 1;
                      *(float *)((int)afStack_1010 + iVar7) =
                           (local_251c[iVar10] - fVar2) * (local_251c[iVar10] - fVar2) * local_25d0
                           + *(float *)((int)local_2010 + iVar7);
                      iVar7 = iVar7 + 0x100;
                    } while (iVar11 < (int)uVar5);
                  }
                  iVar15 = iVar15 + 1;
                  pfVar14 = pfVar14 + 4;
                } while (iVar15 < param_5);
              }
              local_25e4 = local_25fc;
              do {
                local_2588 = (float)local_25e4 * (float)local_25b0 + (float)local_2578;
                if ((local_2588 <= 0.0) || (local_2588 < 255.0)) {
                  if (0.0 < local_2588) goto LAB_102a6891;
                  local_25d8 = local_25fc;
                  local_2588 = 0.0;
                }
                else {
                  local_2588 = 255.0;
LAB_102a6891:
                  local_25d8 = local_25fc;
                }
                do {
                  local_2584 = 0.0;
                  fVar2 = (float)local_25d8 * (float)local_25b0 + (float)local_25c8;
                  if ((fVar2 <= 0.0) || (fVar2 < 255.0)) {
                    if (0.0 < fVar2) goto LAB_102a6907;
                  }
                  else {
                    fVar2 = 255.0;
LAB_102a6907:
                    local_2584 = fVar2;
                  }
                  FUN_102aa540(&local_2600,local_2570,local_2598,param_8,param_9,param_10);
                  FUN_102aa6a0(local_2490,local_2560,param_6);
                  local_25e0 = 0.0;
                  uVar6 = 1;
                  if ((char)local_2600 == '\0') {
                    uVar6 = uVar5;
                  }
                  local_260c = 0;
                  if (0 < param_5) {
                    local_25f4 = local_2410 + 2;
                    local_25b8 = (int)local_f10 - (int)param_4;
                    pfVar14 = param_4;
                    do {
                      iVar15 = 0;
                      local_2614 = 1e+07;
                      if (3 < uVar6) {
                        fVar2 = *local_25f4;
                        pfVar12 = (float *)(local_25b8 + (int)pfVar14);
                        do {
                          fVar3 = (local_2490[iVar15] - fVar2) * (local_2490[iVar15] - fVar2) *
                                  local_25cc + pfVar12[-0x40];
                          if (fVar3 <= local_2614) {
                            local_2614 = fVar3;
                          }
                          fVar3 = (local_2490[iVar15 + 1] - fVar2) *
                                  (local_2490[iVar15 + 1] - fVar2) * local_25cc + *pfVar12;
                          if (fVar3 <= local_2614) {
                            local_2614 = fVar3;
                          }
                          fVar3 = (local_2490[iVar15 + 2] - fVar2) *
                                  (local_2490[iVar15 + 2] - fVar2) * local_25cc + pfVar12[0x40];
                          if (fVar3 <= local_2614) {
                            local_2614 = fVar3;
                          }
                          fVar3 = (local_2490[iVar15 + 3] - fVar2) *
                                  (local_2490[iVar15 + 3] - fVar2) * local_25cc + pfVar12[0x80];
                          if (fVar3 <= local_2614) {
                            local_2614 = fVar3;
                          }
                          iVar15 = iVar15 + 4;
                          pfVar12 = pfVar12 + 0x100;
                        } while (iVar15 < (int)(uVar6 - 3));
                      }
                      if (iVar15 < (int)uVar6) {
                        pfVar12 = afStack_1010 + iVar15 * 0x40 + local_260c;
                        do {
                          fVar2 = (local_2490[iVar15] - *local_25f4) *
                                  (local_2490[iVar15] - *local_25f4) * local_25cc + *pfVar12;
                          if (fVar2 <= local_2614) {
                            local_2614 = fVar2;
                          }
                          iVar15 = iVar15 + 1;
                          pfVar12 = pfVar12 + 0x40;
                        } while (iVar15 < (int)uVar6);
                      }
                      fVar2 = *pfVar14;
                      local_25f4 = local_25f4 + 4;
                      local_260c = local_260c + 1;
                      pfVar14 = pfVar14 + 1;
                      local_25e0 = fVar2 * local_2614 + local_25e0;
                    } while (local_260c < param_5);
                  }
                  if (local_25e0 < local_25f0) {
                    local_25f0 = local_25e0;
                    iVar15 = 2;
                    puVar13 = param_1;
                    do {
                      iVar11 = 3;
                      puVar8 = puVar13;
                      do {
                        iVar11 = iVar11 + -1;
                        *puVar8 = *(undefined4 *)((int)puVar8 + local_25b4);
                        puVar8 = puVar8 + 2;
                      } while (iVar11 != 0);
                      puVar13 = puVar13 + 1;
                      iVar15 = iVar15 + -1;
                    } while (iVar15 != 0);
                  }
                  local_25d8 = local_25d8 + 1;
                } while (local_25d8 <= (int)local_25f8);
                local_25e4 = local_25e4 + 1;
              } while (local_25e4 <= (int)local_25f8);
              local_25ec = local_25ec + 1;
            } while (local_25ec <= (int)local_25f8);
            local_25dc = local_25dc + 1;
          } while (local_25dc <= (int)local_25f8);
          local_25e8 = local_25e8 + 1;
        } while (local_25e8 <= (int)local_25f8);
        local_2608 = local_2608 + 1;
        if ((int)local_25f8 < local_2608) {
          return (float10)local_25f0;
        }
      } while( true );
    }
  }
  return (float10)local_25f0;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

float10 __fastcall
FUN_102a6c10(undefined4 param_1,float *param_2,int param_3,int param_4,float *param_5,int param_6,
            uint param_7,float *param_8,undefined4 param_9,undefined4 param_10,undefined4 param_11,
            byte param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  undefined1 *puVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float local_1a6c;
  float local_1a68;
  int local_1a64;
  int local_1a60;
  int local_1a5c;
  float local_1a58;
  float *local_1a54;
  undefined4 local_1a50;
  int local_1a4c;
  int local_1a48;
  uint local_1a44;
  float local_1a40;
  int local_1a3c;
  float local_1a38;
  float local_1a34;
  double local_1a30;
  float local_1a28 [4];
  float local_1a18;
  float local_1a14;
  double local_1a08;
  double local_1a00;
  double local_19f8;
  float local_19f0;
  float local_19ec;
  float local_19e8;
  float *local_19e4;
  undefined1 local_19e0 [8];
  undefined1 local_19d8 [8];
  undefined1 local_19d0 [16];
  float local_19c0;
  float fStack_19bc;
  float fStack_19b8;
  float fStack_19b4;
  float local_19b0;
  float fStack_19ac;
  float fStack_19a8;
  float fStack_19a4;
  float local_19a0;
  float fStack_199c;
  float fStack_1998;
  float fStack_1994;
  float local_1990;
  float fStack_198c;
  float fStack_1988;
  float fStack_1984;
  float local_1980;
  float fStack_197c;
  float fStack_1978;
  float fStack_1974;
  float local_1970;
  float fStack_196c;
  float fStack_1968;
  float fStack_1964;
  float local_1960;
  float fStack_195c;
  float fStack_1958;
  float fStack_1954;
  float local_1950 [4];
  float local_1940 [4];
  float local_1930 [12];
  float afStack_1900 [4];
  float local_18f0 [13];
  float afStack_18bc [35];
  float local_1830 [256];
  float local_1430 [64];
  float local_1330 [64];
  float local_1230 [128];
  float local_1030 [16];
  float local_ff0 [1008];
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 local_20 [8];
  float fStack_18;
  float fStack_14;
  
  fStack_14 = 3.3609885e-29;
  local_1a48 = (int)(param_6 + 3 + (param_6 + 3 >> 0x1f & 3U)) >> 2;
  if (0 < param_6) {
    pfVar14 = local_1830;
    local_1a54 = local_1430;
    param_4 = param_4 - (int)pfVar14;
    local_1a60 = param_6;
    do {
      iVar13 = 3;
      pfVar6 = pfVar14;
      pfVar12 = local_1a54;
      do {
        fVar1 = *(float *)(param_4 + (int)pfVar6);
        iVar13 = iVar13 + -1;
        *pfVar6 = fVar1;
        *pfVar12 = fVar1;
        pfVar6 = pfVar6 + 1;
        pfVar12 = pfVar12 + 0x40;
      } while (iVar13 != 0);
      local_1a54 = local_1a54 + 1;
      pfVar14 = pfVar14 + 4;
      local_1a60 = local_1a60 + -1;
    } while (local_1a60 != 0);
  }
  if (param_8 == (float *)0x0) {
    local_1a38 = 1.0;
    local_1a34 = 1.0;
    local_1a40 = 1.0;
  }
  else {
    local_1a34 = *param_8;
    local_1a40 = param_8[1];
    local_1a38 = param_8[2];
  }
  local_19e8 = (float)(1 << (8U - (char)param_9 & 0x1f));
  local_19ec = (float)(1 << (8U - (char)param_10 & 0x1f));
  local_19f0 = (float)(1 << (8U - (char)param_11 & 0x1f));
  local_1a60 = 2;
  pfVar14 = param_2;
  local_19e4 = param_2;
  do {
    iVar13 = 3;
    pfVar6 = pfVar14;
    do {
      fVar1 = *(float *)((param_3 - (int)param_2) + (int)pfVar6);
      pfVar12 = pfVar6 + 2;
      iVar13 = iVar13 + -1;
      *pfVar6 = fVar1;
      *(float *)((int)local_1a28 + (-8 - (int)param_2) + (int)pfVar12) = fVar1;
      *(float *)((int)local_1950 + (-8 - (int)param_2) + (int)pfVar12) = fVar1;
      pfVar6 = pfVar12;
    } while (iVar13 != 0);
    pfVar14 = pfVar14 + 1;
    local_1a60 = local_1a60 + -1;
  } while (local_1a60 != 0);
  FUN_102aa540(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
  pfVar14 = local_1940 + 4;
  puVar15 = local_19e0;
  iVar13 = 3;
  do {
    FUN_102aa6a0(pfVar14,puVar15,param_7);
    puVar15 = puVar15 + 8;
    pfVar14 = pfVar14 + 0x10;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  uVar7 = param_7 & 0xff;
  fVar16 = (float10)FUN_102a22f0(param_5,local_1940 + 4,param_6,uVar7,local_1a50,param_8);
  local_1a58 = (float)fVar16;
  fVar16 = (float10)local_1a58;
  if ((fVar16 != (float10)0) && (param_12 != 0)) {
    if (0 < param_6) {
      iVar13 = 0;
      pfVar14 = local_1030 + 1;
      local_1a60 = param_6;
      do {
        iVar8 = 0;
        if (3 < uVar7) {
          fVar1 = *(float *)((int)local_1830 + iVar13 + 4);
          fVar2 = *(float *)((int)local_1830 + iVar13);
          iVar9 = iVar8;
          pfVar6 = pfVar14;
          do {
            iVar8 = iVar9 + 4;
            pfVar6[-1] = (local_1940[iVar8] - fVar2) * (local_1940[iVar8] - fVar2) * local_1a38 +
                         (afStack_1900[iVar9 + 4] - fVar1) * (afStack_1900[iVar9 + 4] - fVar1) *
                         local_1a40;
            *pfVar6 = (local_1940[iVar9 + 5] - fVar2) * (local_1940[iVar9 + 5] - fVar2) * local_1a38
                      + (afStack_1900[iVar9 + 5] - fVar1) * (afStack_1900[iVar9 + 5] - fVar1) *
                        local_1a40;
            pfVar6[1] = (local_1940[iVar9 + 6] - fVar2) * (local_1940[iVar9 + 6] - fVar2) *
                        local_1a38 +
                        (afStack_1900[iVar9 + 6] - fVar1) * (afStack_1900[iVar9 + 6] - fVar1) *
                        local_1a40;
            pfVar6[2] = (local_1940[iVar9 + 7] - fVar2) * (local_1940[iVar9 + 7] - fVar2) *
                        local_1a38 +
                        (afStack_1900[iVar9 + 7] - fVar1) * (afStack_1900[iVar9 + 7] - fVar1) *
                        local_1a40;
            iVar9 = iVar8;
            pfVar6 = pfVar6 + 4;
          } while (iVar8 < (int)(uVar7 - 3));
        }
        if (iVar8 < (int)uVar7) {
          fVar1 = *(float *)((int)local_1830 + iVar13 + 4);
          fVar2 = *(float *)((int)local_1830 + iVar13);
          pfVar6 = local_1030 + iVar8 + iVar13;
          do {
            iVar9 = iVar8 + 1;
            fVar3 = afStack_1900[iVar8 + 4] - fVar1;
            fVar4 = local_1940[iVar8 + 4] - fVar2;
            *pfVar6 = fVar4 * fVar4 * local_1a38 + fVar3 * fVar3 * local_1a40;
            iVar8 = iVar9;
            pfVar6 = pfVar6 + 1;
          } while (iVar9 < (int)uVar7);
        }
        pfVar14 = pfVar14 + 0x10;
        iVar13 = iVar13 + 0x10;
        local_1a60 = local_1a60 + -1;
      } while (local_1a60 != 0);
    }
    uVar10 = (uint)param_12;
    local_1a68 = local_1940[0];
    local_1a6c = local_1940[1];
    if (7 < param_12) {
      uVar10 = 8;
    }
    local_1a60 = -uVar10;
    local_1a44 = (uint)param_12;
    if (7 < param_12) {
      local_1a44 = 8;
    }
    local_1a4c = (int)(uVar7 + 3) >> 2;
    local_1a3c = local_1a60;
    if (-local_1a44 == uVar10 || local_1a60 < (int)local_1a44) {
      local_1a00 = (double)local_1940[0];
      local_19a0 = local_1a34;
      fStack_199c = local_1a34;
      fStack_1998 = local_1a34;
      fStack_1994 = local_1a34;
      local_1a30 = (double)local_19e8;
      local_19b0 = 0.0;
      fStack_19ac = 0.0;
      fStack_19a8 = 0.0;
      fStack_19a4 = 0.0;
      local_19f8 = (double)local_1940[1];
LAB_102a7079:
      local_1a5c = local_1a3c;
      fVar16 = (float10)local_1a60 * (float10)local_1a30 + (float10)local_1a00;
      local_1a08 = (double)fVar16;
      do {
        fVar18 = (float10)255.0;
        fVar17 = (float10)0;
        if ((fVar16 <= fVar17) || (fVar16 < fVar18)) {
          if (fVar16 <= fVar17) {
            fVar16 = fVar17;
          }
        }
        else {
          fVar16 = fVar18;
        }
        local_1a18 = (float)fVar16;
        fVar16 = (float10)local_1a5c * (float10)local_1a30 + (float10)local_19f8;
        if ((fVar16 <= fVar17) || (fVar16 < fVar18)) {
          if (fVar17 < fVar16) goto LAB_102a7109;
        }
        else {
          fVar16 = fVar18;
LAB_102a7109:
          fVar17 = fVar16;
        }
        local_1a14 = (float)fVar17;
        FUN_102aa540(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
        FUN_102aa6a0(afStack_18bc + 3,local_19d0,param_7);
        local_30 = local_19b0;
        fStack_2c = fStack_19ac;
        fStack_28 = fStack_19a8;
        fStack_24 = fStack_19a4;
        if (0 < local_1a48) {
          local_1990 = 3.4028235e+38;
          pfVar14 = local_ff0;
          local_1a64 = local_1a48;
          pfVar6 = param_5;
          do {
            fStack_18 = 3.4028235e+38;
            local_20 = (undefined1  [8])0x7f7fffff7f7fffff;
            fStack_14 = 3.4028235e+38;
            if (0 < local_1a4c) {
              pfVar12 = (float *)(((int)local_1230 - (int)param_5) + (int)pfVar6);
              local_1980 = *pfVar12;
              local_19c0 = pfVar12[1];
              local_1970 = pfVar12[2];
              local_1960 = pfVar12[3];
              pfVar12 = afStack_18bc + 3;
              pfVar11 = pfVar14;
              iVar13 = local_1a4c;
              do {
                fVar1 = *pfVar12;
                fVar2 = pfVar12[1];
                fVar3 = pfVar12[2];
                fVar4 = pfVar12[3];
                auVar25._0_4_ =
                     (local_1980 - fVar1) * (local_1980 - fVar1) * local_19a0 + pfVar11[-0x10];
                auVar25._4_4_ =
                     (local_1980 - fVar2) * (local_1980 - fVar2) * fStack_199c + pfVar11[-0xf];
                auVar25._8_4_ =
                     (local_1980 - fVar3) * (local_1980 - fVar3) * fStack_1998 + pfVar11[-0xe];
                auVar25._12_4_ =
                     (local_1980 - fVar4) * (local_1980 - fVar4) * fStack_1994 + pfVar11[-0xd];
                auVar51._4_4_ = auVar25._12_4_;
                auVar51._0_4_ = auVar25._8_4_;
                auVar51._8_4_ = fStack_19a4;
                auVar51._12_4_ = fStack_19a4;
                auVar25 = minps(auVar51,auVar25);
                auVar50._4_4_ = auVar25._12_4_;
                auVar50._0_4_ = auVar25._4_4_;
                auVar50._8_4_ = fStack_19a4;
                auVar50._12_4_ = fStack_19a4;
                auVar51 = minps(auVar50,auVar25);
                auVar44._0_4_ = (local_19c0 - fVar1) * (local_19c0 - fVar1) * local_19a0 + *pfVar11;
                auVar44._4_4_ =
                     (local_19c0 - fVar2) * (local_19c0 - fVar2) * fStack_199c + pfVar11[1];
                auVar44._8_4_ =
                     (local_19c0 - fVar3) * (local_19c0 - fVar3) * fStack_1998 + pfVar11[2];
                auVar44._12_4_ =
                     (local_19c0 - fVar4) * (local_19c0 - fVar4) * fStack_1994 + pfVar11[3];
                auVar26._4_4_ = auVar44._12_4_;
                auVar26._0_4_ = auVar44._8_4_;
                auVar26._8_4_ = fStack_19a4;
                auVar26._12_4_ = fStack_19a4;
                auVar25 = minps(auVar26,auVar44);
                auVar55._4_4_ = auVar25._0_4_;
                auVar55._0_4_ = auVar25._12_4_;
                auVar55._8_4_ = fStack_19a4;
                auVar55._12_4_ = fStack_19a4;
                auVar25 = minps(auVar55,auVar25);
                auVar27._0_4_ =
                     (local_1970 - fVar1) * (local_1970 - fVar1) * local_19a0 + pfVar11[0x10];
                auVar27._4_4_ =
                     (local_1970 - fVar2) * (local_1970 - fVar2) * fStack_199c + pfVar11[0x11];
                auVar27._8_4_ =
                     (local_1970 - fVar3) * (local_1970 - fVar3) * fStack_1998 + pfVar11[0x12];
                auVar27._12_4_ =
                     (local_1970 - fVar4) * (local_1970 - fVar4) * fStack_1994 + pfVar11[0x13];
                auVar43._4_4_ = fStack_19a4;
                auVar43._0_4_ = fStack_19a4;
                auVar43._8_4_ = auVar27._0_4_;
                auVar43._12_4_ = auVar27._4_4_;
                auVar44 = minps(auVar43,auVar27);
                auVar54._4_4_ = fStack_19a4;
                auVar54._0_4_ = fStack_19a4;
                auVar54._8_4_ = auVar44._12_4_;
                auVar54._12_4_ = auVar44._0_4_;
                auVar55 = minps(auVar54,auVar44);
                auVar28._0_4_ =
                     (local_1960 - fVar1) * (local_1960 - fVar1) * local_19a0 + pfVar11[0x20];
                auVar28._4_4_ =
                     (local_1960 - fVar2) * (local_1960 - fVar2) * fStack_199c + pfVar11[0x21];
                auVar28._8_4_ =
                     (local_1960 - fVar3) * (local_1960 - fVar3) * fStack_1998 + pfVar11[0x22];
                auVar28._12_4_ =
                     (local_1960 - fVar4) * (local_1960 - fVar4) * fStack_1994 + pfVar11[0x23];
                auVar45._4_4_ = fStack_19a4;
                auVar45._0_4_ = fStack_19a4;
                auVar45._8_4_ = auVar28._0_4_;
                auVar45._12_4_ = auVar28._4_4_;
                auVar44 = minps(auVar45,auVar28);
                auVar29._4_4_ = fStack_19a4;
                auVar29._0_4_ = fStack_19a4;
                auVar29._8_4_ = auVar44._0_4_;
                auVar29._12_4_ = auVar44._8_4_;
                auVar44 = minps(auVar29,auVar44);
                auVar30._0_4_ = auVar44._0_4_ + auVar25._0_4_ + auVar51._0_4_ + auVar55._0_4_;
                auVar30._4_4_ = auVar44._4_4_ + auVar25._4_4_ + auVar51._4_4_ + auVar55._4_4_;
                auVar30._8_4_ = auVar44._8_4_ + auVar25._8_4_ + auVar51._8_4_ + auVar55._8_4_;
                auVar30._12_4_ = auVar44._12_4_ + auVar25._12_4_ + auVar51._12_4_ + auVar55._12_4_;
                pfVar12 = pfVar12 + 4;
                pfVar11 = pfVar11 + 4;
                iVar13 = iVar13 + -1;
                _local_20 = minps(_local_20,auVar30);
                fStack_19bc = local_19c0;
                fStack_19b8 = local_19c0;
                fStack_19b4 = local_19c0;
                fStack_197c = local_1980;
                fStack_1978 = local_1980;
                fStack_1974 = local_1980;
                fStack_196c = local_1970;
                fStack_1968 = local_1970;
                fStack_1964 = local_1970;
                fStack_195c = local_1960;
                fStack_1958 = local_1960;
                fStack_1954 = local_1960;
              } while (iVar13 != 0);
            }
            fVar1 = *pfVar6;
            pfVar12 = pfVar6 + 1;
            pfVar11 = pfVar6 + 2;
            pfVar5 = pfVar6 + 3;
            pfVar14 = pfVar14 + 0x40;
            pfVar6 = pfVar6 + 4;
            local_1a64 = local_1a64 + -1;
            local_30 = fVar1 * (float)local_20._0_4_ + local_30;
            fStack_2c = *pfVar12 * (float)local_20._4_4_ + fStack_2c;
            fStack_28 = *pfVar11 * fStack_18 + fStack_28;
            fStack_24 = *pfVar5 * fStack_14 + fStack_24;
            fStack_198c = local_1990;
            fStack_1988 = local_1990;
            fStack_1984 = local_1990;
          } while (local_1a64 != 0);
        }
        fVar1 = fStack_2c + local_30 + fStack_28 + fStack_24;
        if (fVar1 < local_1a58) {
          local_1a68 = local_1a18;
          local_1a6c = local_1a14;
          local_1a58 = fVar1;
        }
        local_1a5c = local_1a5c + 1;
        if ((int)local_1a44 < local_1a5c) goto code_r0x102a737f;
        fVar16 = (float10)local_1a08;
      } while( true );
    }
LAB_102a739c:
    local_1a18 = local_1a68;
    local_1a14 = local_1a6c;
    FUN_102aa540(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
    pfVar14 = local_1940 + 4;
    puVar15 = local_19e0;
    iVar13 = 3;
    do {
      FUN_102aa6a0(pfVar14,puVar15,param_7);
      puVar15 = puVar15 + 8;
      pfVar14 = pfVar14 + 0x10;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    if (0 < param_6) {
      iVar13 = 0;
      pfVar14 = local_1030 + 1;
      local_1a64 = param_6;
      do {
        iVar8 = 0;
        if (3 < uVar7) {
          fVar1 = *(float *)((int)local_1830 + iVar13 + 8);
          fVar2 = *(float *)((int)local_1830 + iVar13);
          iVar9 = iVar8;
          pfVar6 = pfVar14;
          do {
            iVar8 = iVar9 + 4;
            pfVar6[-1] = (local_1940[iVar8] - fVar2) * (local_1940[iVar8] - fVar2) * local_1a38 +
                         (afStack_18bc[iVar9 + 3] - fVar1) * (afStack_18bc[iVar9 + 3] - fVar1) *
                         local_1a34;
            *pfVar6 = (local_1940[iVar9 + 5] - fVar2) * (local_1940[iVar9 + 5] - fVar2) * local_1a38
                      + (afStack_18bc[iVar8] - fVar1) * (afStack_18bc[iVar8] - fVar1) * local_1a34;
            pfVar6[1] = (local_1940[iVar9 + 6] - fVar2) * (local_1940[iVar9 + 6] - fVar2) *
                        local_1a38 +
                        (afStack_18bc[iVar9 + 5] - fVar1) * (afStack_18bc[iVar9 + 5] - fVar1) *
                        local_1a34;
            pfVar6[2] = (local_1940[iVar9 + 7] - fVar2) * (local_1940[iVar9 + 7] - fVar2) *
                        local_1a38 +
                        (afStack_18bc[iVar9 + 6] - fVar1) * (afStack_18bc[iVar9 + 6] - fVar1) *
                        local_1a34;
            iVar9 = iVar8;
            pfVar6 = pfVar6 + 4;
          } while (iVar8 < (int)(uVar7 - 3));
        }
        if (iVar8 < (int)uVar7) {
          fVar1 = *(float *)((int)local_1830 + iVar13 + 8);
          fVar2 = *(float *)((int)local_1830 + iVar13);
          pfVar6 = local_1030 + iVar8 + iVar13;
          do {
            iVar9 = iVar8 + 1;
            fVar3 = afStack_18bc[iVar8 + 3] - fVar1;
            fVar4 = local_1940[iVar8 + 4] - fVar2;
            *pfVar6 = fVar4 * fVar4 * local_1a38 + fVar3 * fVar3 * local_1a34;
            iVar8 = iVar9;
            pfVar6 = pfVar6 + 1;
          } while (iVar9 < (int)uVar7);
        }
        pfVar14 = pfVar14 + 0x10;
        iVar13 = iVar13 + 0x10;
        local_1a64 = local_1a64 + -1;
      } while (local_1a64 != 0);
    }
    local_1a68 = local_1950[2];
    local_1a5c = local_1a3c;
    local_1a6c = local_1950[3];
    if (local_1a3c <= (int)local_1a44) {
      local_19f8 = (double)local_1950[2];
      local_1960 = local_1a40;
      fStack_195c = local_1a40;
      fStack_1958 = local_1a40;
      fStack_1954 = local_1a40;
      local_1a30 = (double)local_19ec;
      local_19b0 = 0.0;
      fStack_19ac = 0.0;
      fStack_19a8 = 0.0;
      fStack_19a4 = 0.0;
      local_1a00 = (double)local_1950[3];
LAB_102a7600:
      local_1a60 = local_1a3c;
      fVar16 = (float10)local_1a5c * (float10)local_1a30 + (float10)local_19f8;
      local_1a08 = (double)fVar16;
      do {
        fVar17 = (float10)0;
        if ((fVar16 <= fVar17) || (fVar16 < (float10)255.0)) {
          if (fVar16 <= fVar17) {
            fVar16 = fVar17;
          }
        }
        else {
          fVar16 = (float10)255.0;
        }
        local_1a28[2] = (float)fVar16;
        fVar16 = (float10)local_1a60 * (float10)local_1a30 + (float10)local_1a00;
        if ((fVar16 <= fVar17) || (fVar16 < (float10)255.0)) {
          if (fVar17 < fVar16) goto LAB_102a7693;
        }
        else {
          fVar16 = (float10)255.0;
LAB_102a7693:
          fVar17 = fVar16;
        }
        local_1a28[3] = (float)fVar17;
        FUN_102aa540(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
        FUN_102aa6a0(afStack_1900 + 4,local_19d8,param_7);
        local_30 = local_19b0;
        fStack_2c = fStack_19ac;
        fStack_28 = fStack_19a8;
        fStack_24 = fStack_19a4;
        if (0 < local_1a48) {
          local_1970 = 3.4028235e+38;
          pfVar14 = local_ff0;
          local_1a64 = local_1a48;
          pfVar6 = param_5;
          do {
            fStack_18 = 3.4028235e+38;
            local_20 = (undefined1  [8])0x7f7fffff7f7fffff;
            fStack_14 = 3.4028235e+38;
            if (0 < local_1a4c) {
              pfVar12 = (float *)(((int)local_1330 - (int)param_5) + (int)pfVar6);
              local_19c0 = *pfVar12;
              local_1980 = pfVar12[1];
              local_1990 = pfVar12[2];
              local_19a0 = pfVar12[3];
              pfVar12 = afStack_1900;
              pfVar11 = pfVar14;
              iVar13 = local_1a4c;
              do {
                pfVar12 = pfVar12 + 4;
                fVar1 = *pfVar12;
                fVar2 = pfVar12[1];
                fVar3 = pfVar12[2];
                fVar4 = pfVar12[3];
                auVar19._0_4_ =
                     (local_19c0 - fVar1) * (local_19c0 - fVar1) * local_1960 + pfVar11[-0x10];
                auVar19._4_4_ =
                     (local_19c0 - fVar2) * (local_19c0 - fVar2) * fStack_195c + pfVar11[-0xf];
                auVar19._8_4_ =
                     (local_19c0 - fVar3) * (local_19c0 - fVar3) * fStack_1958 + pfVar11[-0xe];
                auVar19._12_4_ =
                     (local_19c0 - fVar4) * (local_19c0 - fVar4) * fStack_1954 + pfVar11[-0xd];
                auVar31._4_4_ = auVar19._12_4_;
                auVar31._0_4_ = auVar19._8_4_;
                auVar31._8_4_ = fStack_19a4;
                auVar31._12_4_ = fStack_19a4;
                auVar25 = minps(auVar31,auVar19);
                auVar52._4_4_ = auVar25._12_4_;
                auVar52._0_4_ = auVar25._4_4_;
                auVar52._8_4_ = fStack_19a4;
                auVar52._12_4_ = fStack_19a4;
                auVar55 = minps(auVar52,auVar25);
                auVar20._0_4_ = (local_1980 - fVar1) * (local_1980 - fVar1) * local_1960 + *pfVar11;
                auVar20._4_4_ =
                     (local_1980 - fVar2) * (local_1980 - fVar2) * fStack_195c + pfVar11[1];
                auVar20._8_4_ =
                     (local_1980 - fVar3) * (local_1980 - fVar3) * fStack_1958 + pfVar11[2];
                auVar20._12_4_ =
                     (local_1980 - fVar4) * (local_1980 - fVar4) * fStack_1954 + pfVar11[3];
                auVar32._4_4_ = auVar20._12_4_;
                auVar32._0_4_ = auVar20._8_4_;
                auVar32._8_4_ = fStack_19a4;
                auVar32._12_4_ = fStack_19a4;
                auVar25 = minps(auVar32,auVar20);
                auVar21._4_4_ = auVar25._0_4_;
                auVar21._0_4_ = auVar25._12_4_;
                auVar21._8_4_ = fStack_19a4;
                auVar21._12_4_ = fStack_19a4;
                auVar25 = minps(auVar21,auVar25);
                auVar33._0_4_ =
                     (local_1990 - fVar1) * (local_1990 - fVar1) * local_1960 + pfVar11[0x10];
                auVar33._4_4_ =
                     (local_1990 - fVar2) * (local_1990 - fVar2) * fStack_195c + pfVar11[0x11];
                auVar33._8_4_ =
                     (local_1990 - fVar3) * (local_1990 - fVar3) * fStack_1958 + pfVar11[0x12];
                auVar33._12_4_ =
                     (local_1990 - fVar4) * (local_1990 - fVar4) * fStack_1954 + pfVar11[0x13];
                auVar46._4_4_ = fStack_19a4;
                auVar46._0_4_ = fStack_19a4;
                auVar46._8_4_ = auVar33._0_4_;
                auVar46._12_4_ = auVar33._4_4_;
                auVar44 = minps(auVar46,auVar33);
                auVar56._4_4_ = fStack_19a4;
                auVar56._0_4_ = fStack_19a4;
                auVar56._8_4_ = auVar44._12_4_;
                auVar56._12_4_ = auVar44._0_4_;
                auVar51 = minps(auVar56,auVar44);
                auVar34._0_4_ =
                     (local_19a0 - fVar1) * (local_19a0 - fVar1) * local_1960 + pfVar11[0x20];
                auVar34._4_4_ =
                     (local_19a0 - fVar2) * (local_19a0 - fVar2) * fStack_195c + pfVar11[0x21];
                auVar34._8_4_ =
                     (local_19a0 - fVar3) * (local_19a0 - fVar3) * fStack_1958 + pfVar11[0x22];
                auVar34._12_4_ =
                     (local_19a0 - fVar4) * (local_19a0 - fVar4) * fStack_1954 + pfVar11[0x23];
                auVar47._4_4_ = fStack_19a4;
                auVar47._0_4_ = fStack_19a4;
                auVar47._8_4_ = auVar34._0_4_;
                auVar47._12_4_ = auVar34._4_4_;
                auVar44 = minps(auVar47,auVar34);
                auVar35._4_4_ = fStack_19a4;
                auVar35._0_4_ = fStack_19a4;
                auVar35._8_4_ = auVar44._0_4_;
                auVar35._12_4_ = auVar44._8_4_;
                auVar44 = minps(auVar35,auVar44);
                auVar36._0_4_ = auVar44._0_4_ + auVar25._0_4_ + auVar55._0_4_ + auVar51._0_4_;
                auVar36._4_4_ = auVar44._4_4_ + auVar25._4_4_ + auVar55._4_4_ + auVar51._4_4_;
                auVar36._8_4_ = auVar44._8_4_ + auVar25._8_4_ + auVar55._8_4_ + auVar51._8_4_;
                auVar36._12_4_ = auVar44._12_4_ + auVar25._12_4_ + auVar55._12_4_ + auVar51._12_4_;
                pfVar11 = pfVar11 + 4;
                iVar13 = iVar13 + -1;
                _local_20 = minps(_local_20,auVar36);
                fStack_19bc = local_19c0;
                fStack_19b8 = local_19c0;
                fStack_19b4 = local_19c0;
                fStack_199c = local_19a0;
                fStack_1998 = local_19a0;
                fStack_1994 = local_19a0;
                fStack_198c = local_1990;
                fStack_1988 = local_1990;
                fStack_1984 = local_1990;
                fStack_197c = local_1980;
                fStack_1978 = local_1980;
                fStack_1974 = local_1980;
              } while (iVar13 != 0);
            }
            fVar1 = *pfVar6;
            pfVar12 = pfVar6 + 1;
            pfVar11 = pfVar6 + 2;
            pfVar5 = pfVar6 + 3;
            pfVar14 = pfVar14 + 0x40;
            pfVar6 = pfVar6 + 4;
            local_1a64 = local_1a64 + -1;
            local_30 = fVar1 * (float)local_20._0_4_ + local_30;
            fStack_2c = *pfVar12 * (float)local_20._4_4_ + fStack_2c;
            fStack_28 = *pfVar11 * fStack_18 + fStack_28;
            fStack_24 = *pfVar5 * fStack_14 + fStack_24;
            fStack_196c = local_1970;
            fStack_1968 = local_1970;
            fStack_1964 = local_1970;
          } while (local_1a64 != 0);
        }
        fVar1 = fStack_2c + local_30 + fStack_28 + fStack_24;
        if (fVar1 < local_1a58) {
          local_1a68 = local_1a28[2];
          local_1a6c = local_1a28[3];
          local_1a58 = fVar1;
        }
        local_1a60 = local_1a60 + 1;
        if ((int)local_1a44 < local_1a60) goto code_r0x102a790f;
        fVar16 = (float10)local_1a08;
      } while( true );
    }
LAB_102a7928:
    local_1a28[2] = local_1a68;
    local_1a28[3] = local_1a6c;
    FUN_102aa540(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
    pfVar14 = local_1940 + 4;
    puVar15 = local_19e0;
    iVar13 = 3;
    do {
      FUN_102aa6a0(pfVar14,puVar15,param_7);
      puVar15 = puVar15 + 8;
      pfVar14 = pfVar14 + 0x10;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    if (0 < param_6) {
      iVar13 = 0;
      pfVar14 = local_1030 + 1;
      local_1a64 = param_6;
      do {
        iVar8 = 0;
        if (3 < uVar7) {
          fVar1 = *(float *)((int)local_1830 + iVar13 + 8);
          fVar2 = *(float *)((int)local_1830 + iVar13 + 4);
          iVar9 = iVar8;
          pfVar6 = pfVar14;
          do {
            iVar8 = iVar9 + 4;
            pfVar6[-1] = (afStack_18bc[iVar9 + 3] - fVar1) * (afStack_18bc[iVar9 + 3] - fVar1) *
                         local_1a34 +
                         (afStack_1900[iVar8] - fVar2) * (afStack_1900[iVar8] - fVar2) * local_1a40;
            *pfVar6 = (afStack_18bc[iVar8] - fVar1) * (afStack_18bc[iVar8] - fVar1) * local_1a34 +
                      (afStack_1900[iVar9 + 5] - fVar2) * (afStack_1900[iVar9 + 5] - fVar2) *
                      local_1a40;
            pfVar6[1] = (afStack_18bc[iVar9 + 5] - fVar1) * (afStack_18bc[iVar9 + 5] - fVar1) *
                        local_1a34 +
                        (afStack_1900[iVar9 + 6] - fVar2) * (afStack_1900[iVar9 + 6] - fVar2) *
                        local_1a40;
            pfVar6[2] = (afStack_18bc[iVar9 + 6] - fVar1) * (afStack_18bc[iVar9 + 6] - fVar1) *
                        local_1a34 +
                        (afStack_1900[iVar9 + 7] - fVar2) * (afStack_1900[iVar9 + 7] - fVar2) *
                        local_1a40;
            iVar9 = iVar8;
            pfVar6 = pfVar6 + 4;
          } while (iVar8 < (int)(uVar7 - 3));
        }
        if (iVar8 < (int)uVar7) {
          fVar1 = *(float *)((int)local_1830 + iVar13 + 8);
          fVar2 = *(float *)((int)local_1830 + iVar13 + 4);
          pfVar6 = local_1030 + iVar13 + iVar8;
          do {
            iVar9 = iVar8 + 1;
            fVar3 = afStack_18bc[iVar8 + 3] - fVar1;
            fVar4 = afStack_1900[iVar8 + 4] - fVar2;
            *pfVar6 = fVar3 * fVar3 * local_1a34 + fVar4 * fVar4 * local_1a40;
            iVar8 = iVar9;
            pfVar6 = pfVar6 + 1;
          } while (iVar9 < (int)uVar7);
        }
        pfVar14 = pfVar14 + 0x10;
        iVar13 = iVar13 + 0x10;
        local_1a64 = local_1a64 + -1;
      } while (local_1a64 != 0);
    }
    local_1a68 = local_1950[0];
    local_1a5c = local_1a3c;
    local_1a6c = local_1950[1];
    if (local_1a3c <= (int)local_1a44) {
      local_19f8 = (double)local_1950[0];
      local_1960 = local_1a38;
      fStack_195c = local_1a38;
      fStack_1958 = local_1a38;
      fStack_1954 = local_1a38;
      local_1a30 = (double)local_19f0;
      local_19b0 = 0.0;
      fStack_19ac = 0.0;
      fStack_19a8 = 0.0;
      fStack_19a4 = 0.0;
      local_1a00 = (double)local_1950[1];
LAB_102a7b9e:
      local_1a60 = local_1a3c;
      fVar16 = (float10)local_1a5c * (float10)local_1a30 + (float10)local_19f8;
      local_1a08 = (double)fVar16;
      do {
        fVar17 = (float10)0;
        if ((fVar16 <= fVar17) || (fVar16 < (float10)255.0)) {
          if (fVar16 <= fVar17) {
            fVar16 = fVar17;
          }
        }
        else {
          fVar16 = (float10)255.0;
        }
        local_1a28[0] = (float)fVar16;
        fVar16 = (float10)local_1a60 * (float10)local_1a30 + (float10)local_1a00;
        if ((fVar16 <= fVar17) || (fVar16 < (float10)255.0)) {
          if (fVar17 < fVar16) goto LAB_102a7c33;
        }
        else {
          fVar16 = (float10)255.0;
LAB_102a7c33:
          fVar17 = fVar16;
        }
        local_1a28[1] = (float)fVar17;
        FUN_102aa540(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
        FUN_102aa6a0(local_1940 + 4,local_19e0,param_7);
        local_30 = local_19b0;
        fStack_2c = fStack_19ac;
        fStack_28 = fStack_19a8;
        fStack_24 = fStack_19a4;
        if (0 < local_1a48) {
          local_1970 = 3.4028235e+38;
          pfVar14 = local_ff0;
          local_1a64 = local_1a48;
          pfVar6 = param_5;
          do {
            fStack_18 = 3.4028235e+38;
            local_20 = (undefined1  [8])0x7f7fffff7f7fffff;
            fStack_14 = 3.4028235e+38;
            if (0 < local_1a4c) {
              pfVar12 = (float *)(((int)local_1430 - (int)param_5) + (int)pfVar6);
              local_19c0 = *pfVar12;
              local_1980 = pfVar12[1];
              local_1990 = pfVar12[2];
              local_19a0 = pfVar12[3];
              pfVar12 = local_1940;
              pfVar11 = pfVar14;
              iVar13 = local_1a4c;
              do {
                pfVar12 = pfVar12 + 4;
                fVar1 = *pfVar12;
                fVar2 = pfVar12[1];
                fVar3 = pfVar12[2];
                fVar4 = pfVar12[3];
                auVar22._0_4_ =
                     (local_19c0 - fVar1) * (local_19c0 - fVar1) * local_1960 + pfVar11[-0x10];
                auVar22._4_4_ =
                     (local_19c0 - fVar2) * (local_19c0 - fVar2) * fStack_195c + pfVar11[-0xf];
                auVar22._8_4_ =
                     (local_19c0 - fVar3) * (local_19c0 - fVar3) * fStack_1958 + pfVar11[-0xe];
                auVar22._12_4_ =
                     (local_19c0 - fVar4) * (local_19c0 - fVar4) * fStack_1954 + pfVar11[-0xd];
                auVar37._4_4_ = auVar22._12_4_;
                auVar37._0_4_ = auVar22._8_4_;
                auVar37._8_4_ = fStack_19a4;
                auVar37._12_4_ = fStack_19a4;
                auVar25 = minps(auVar37,auVar22);
                auVar53._4_4_ = auVar25._12_4_;
                auVar53._0_4_ = auVar25._4_4_;
                auVar53._8_4_ = fStack_19a4;
                auVar53._12_4_ = fStack_19a4;
                auVar55 = minps(auVar53,auVar25);
                auVar23._0_4_ = (local_1980 - fVar1) * (local_1980 - fVar1) * local_1960 + *pfVar11;
                auVar23._4_4_ =
                     (local_1980 - fVar2) * (local_1980 - fVar2) * fStack_195c + pfVar11[1];
                auVar23._8_4_ =
                     (local_1980 - fVar3) * (local_1980 - fVar3) * fStack_1958 + pfVar11[2];
                auVar23._12_4_ =
                     (local_1980 - fVar4) * (local_1980 - fVar4) * fStack_1954 + pfVar11[3];
                auVar38._4_4_ = auVar23._12_4_;
                auVar38._0_4_ = auVar23._8_4_;
                auVar38._8_4_ = fStack_19a4;
                auVar38._12_4_ = fStack_19a4;
                auVar25 = minps(auVar38,auVar23);
                auVar24._4_4_ = auVar25._0_4_;
                auVar24._0_4_ = auVar25._12_4_;
                auVar24._8_4_ = fStack_19a4;
                auVar24._12_4_ = fStack_19a4;
                auVar25 = minps(auVar24,auVar25);
                auVar39._0_4_ =
                     (local_1990 - fVar1) * (local_1990 - fVar1) * local_1960 + pfVar11[0x10];
                auVar39._4_4_ =
                     (local_1990 - fVar2) * (local_1990 - fVar2) * fStack_195c + pfVar11[0x11];
                auVar39._8_4_ =
                     (local_1990 - fVar3) * (local_1990 - fVar3) * fStack_1958 + pfVar11[0x12];
                auVar39._12_4_ =
                     (local_1990 - fVar4) * (local_1990 - fVar4) * fStack_1954 + pfVar11[0x13];
                auVar48._4_4_ = fStack_19a4;
                auVar48._0_4_ = fStack_19a4;
                auVar48._8_4_ = auVar39._0_4_;
                auVar48._12_4_ = auVar39._4_4_;
                auVar44 = minps(auVar48,auVar39);
                auVar57._4_4_ = fStack_19a4;
                auVar57._0_4_ = fStack_19a4;
                auVar57._8_4_ = auVar44._12_4_;
                auVar57._12_4_ = auVar44._0_4_;
                auVar51 = minps(auVar57,auVar44);
                auVar40._0_4_ =
                     (local_19a0 - fVar1) * (local_19a0 - fVar1) * local_1960 + pfVar11[0x20];
                auVar40._4_4_ =
                     (local_19a0 - fVar2) * (local_19a0 - fVar2) * fStack_195c + pfVar11[0x21];
                auVar40._8_4_ =
                     (local_19a0 - fVar3) * (local_19a0 - fVar3) * fStack_1958 + pfVar11[0x22];
                auVar40._12_4_ =
                     (local_19a0 - fVar4) * (local_19a0 - fVar4) * fStack_1954 + pfVar11[0x23];
                auVar49._4_4_ = fStack_19a4;
                auVar49._0_4_ = fStack_19a4;
                auVar49._8_4_ = auVar40._0_4_;
                auVar49._12_4_ = auVar40._4_4_;
                auVar44 = minps(auVar49,auVar40);
                auVar41._4_4_ = fStack_19a4;
                auVar41._0_4_ = fStack_19a4;
                auVar41._8_4_ = auVar44._0_4_;
                auVar41._12_4_ = auVar44._8_4_;
                auVar44 = minps(auVar41,auVar44);
                auVar42._0_4_ = auVar44._0_4_ + auVar25._0_4_ + auVar55._0_4_ + auVar51._0_4_;
                auVar42._4_4_ = auVar44._4_4_ + auVar25._4_4_ + auVar55._4_4_ + auVar51._4_4_;
                auVar42._8_4_ = auVar44._8_4_ + auVar25._8_4_ + auVar55._8_4_ + auVar51._8_4_;
                auVar42._12_4_ = auVar44._12_4_ + auVar25._12_4_ + auVar55._12_4_ + auVar51._12_4_;
                pfVar11 = pfVar11 + 4;
                iVar13 = iVar13 + -1;
                _local_20 = minps(_local_20,auVar42);
                fStack_19bc = local_19c0;
                fStack_19b8 = local_19c0;
                fStack_19b4 = local_19c0;
                fStack_199c = local_19a0;
                fStack_1998 = local_19a0;
                fStack_1994 = local_19a0;
                fStack_198c = local_1990;
                fStack_1988 = local_1990;
                fStack_1984 = local_1990;
                fStack_197c = local_1980;
                fStack_1978 = local_1980;
                fStack_1974 = local_1980;
              } while (iVar13 != 0);
            }
            fVar1 = *pfVar6;
            pfVar12 = pfVar6 + 1;
            pfVar11 = pfVar6 + 2;
            pfVar5 = pfVar6 + 3;
            pfVar14 = pfVar14 + 0x40;
            pfVar6 = pfVar6 + 4;
            local_1a64 = local_1a64 + -1;
            local_30 = fVar1 * (float)local_20._0_4_ + local_30;
            fStack_2c = *pfVar12 * (float)local_20._4_4_ + fStack_2c;
            fStack_28 = *pfVar11 * fStack_18 + fStack_28;
            fStack_24 = *pfVar5 * fStack_14 + fStack_24;
            fStack_196c = local_1970;
            fStack_1968 = local_1970;
            fStack_1964 = local_1970;
          } while (local_1a64 != 0);
        }
        fVar1 = fStack_2c + local_30 + fStack_28 + fStack_24;
        if (fVar1 < local_1a58) {
          local_1a68 = local_1a28[0];
          local_1a6c = local_1a28[1];
          local_1a58 = fVar1;
        }
        local_1a60 = local_1a60 + 1;
        if ((int)local_1a44 < local_1a60) goto code_r0x102a7eaf;
        fVar16 = (float10)local_1a08;
      } while( true );
    }
LAB_102a7ec8:
    local_1a28[0] = local_1a68;
    local_1a28[1] = local_1a6c;
    FUN_102aa540(&local_1a50,local_19e0,local_1a28,param_9,param_10,param_11);
    pfVar14 = local_1940 + 4;
    puVar15 = local_19e0;
    iVar13 = 3;
    do {
      FUN_102aa6a0(pfVar14,puVar15,param_7);
      puVar15 = puVar15 + 8;
      pfVar14 = pfVar14 + 0x10;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    fVar16 = (float10)FUN_102a22f0(param_5,local_1940 + 4,param_6,uVar7,local_1a50,param_8);
    fVar16 = (float10)(float)fVar16;
    *local_19e4 = local_1a28[0];
    local_19e4[1] = local_1a28[1];
    local_19e4[2] = local_1a28[2];
    local_19e4[3] = local_1a28[3];
    local_19e4[4] = local_1a18;
    local_19e4[5] = local_1a14;
  }
  return fVar16;
code_r0x102a737f:
  local_1a60 = local_1a60 + 1;
  if ((int)local_1a44 < local_1a60) goto LAB_102a739c;
  goto LAB_102a7079;
code_r0x102a790f:
  local_1a5c = local_1a5c + 1;
  if ((int)local_1a44 < local_1a5c) goto LAB_102a7928;
  goto LAB_102a7600;
code_r0x102a7eaf:
  local_1a5c = local_1a5c + 1;
  if ((int)local_1a44 < local_1a5c) goto LAB_102a7ec8;
  goto LAB_102a7b9e;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall
FUN_102a7fa0(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,float *param_5,
            int param_6,uint param_7,float *param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,byte param_12)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  undefined4 *puVar17;
  float *pfVar18;
  undefined1 *puVar19;
  uint uVar20;
  uint uVar21;
  float10 fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  int local_2a84;
  int local_2a80;
  int local_2a7c;
  float *local_2a78;
  undefined4 local_2a74;
  int local_2a70;
  int local_2a6c;
  int local_2a68;
  int local_2a64;
  int local_2a60;
  float local_2a5c;
  int local_2a58;
  float local_2a54;
  float local_2a50;
  int local_2a4c;
  float local_2a48;
  int local_2a44;
  undefined8 local_2a40;
  float local_2a38;
  int local_2a30;
  undefined4 *local_2a2c;
  double local_2a28;
  double local_2a20;
  float local_2a18 [4];
  float local_2a08;
  float local_2a04;
  double local_29f8;
  undefined1 local_29f0 [8];
  undefined1 local_29e8 [8];
  undefined1 local_29e0 [16];
  float local_29d0 [4];
  float local_29c0;
  float local_29bc;
  double local_29a8;
  double local_29a0;
  double local_2998;
  double local_2990;
  double local_2988;
  undefined4 local_2980;
  undefined4 uStack_297c;
  undefined4 uStack_2978;
  undefined4 uStack_2974;
  float local_2970;
  float fStack_296c;
  float fStack_2968;
  float fStack_2964;
  float local_2960;
  float fStack_295c;
  float fStack_2958;
  float fStack_2954;
  float local_2950;
  float fStack_294c;
  float fStack_2948;
  float fStack_2944;
  float local_2940;
  float afStack_293c [16];
  float afStack_28fc [19];
  float local_28b0 [32];
  float local_2830 [256];
  float local_2430 [16];
  float local_23f0 [1008];
  float local_1430 [128];
  float local_1230 [128];
  float local_1030 [1024];
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 local_20 [8];
  float fStack_18;
  float fStack_14;
  
  fStack_14 = 3.3624955e-29;
  local_2a44 = (int)(param_6 + 3 + (param_6 + 3 >> 0x1f & 3U)) >> 2;
  if (0 < param_6) {
    pfVar18 = local_2830;
    local_2a78 = local_1430;
    param_4 = param_4 - (int)pfVar18;
    local_2a7c = param_6;
    do {
      iVar16 = 3;
      pfVar6 = pfVar18;
      pfVar15 = local_2a78;
      do {
        fVar1 = *(float *)(param_4 + (int)pfVar6);
        iVar16 = iVar16 + -1;
        *pfVar6 = fVar1;
        *pfVar15 = fVar1;
        pfVar6 = pfVar6 + 1;
        pfVar15 = pfVar15 + 0x40;
      } while (iVar16 != 0);
      local_2a78 = local_2a78 + 1;
      pfVar18 = pfVar18 + 4;
      local_2a7c = local_2a7c + -1;
    } while (local_2a7c != 0);
  }
  if (param_8 == (float *)0x0) {
    local_2a48 = 1.0;
    local_2a54 = 1.0;
    local_2a50 = 1.0;
  }
  else {
    local_2a54 = *param_8;
    local_2a50 = param_8[1];
    local_2a48 = param_8[2];
  }
  local_2a38 = (float)(1 << (8U - (char)param_9 & 0x1f));
  local_2a30 = (int)local_2a18 + -(int)param_2;
  local_2a40 = (double)CONCAT44((float)(1 << (8U - (char)param_10 & 0x1f)),
                                (float)(1 << (8U - (char)param_11 & 0x1f)));
  local_2a7c = 2;
  puVar17 = param_2;
  do {
    iVar16 = 3;
    puVar12 = puVar17;
    do {
      uVar2 = *(undefined4 *)((param_3 - (int)param_2) + (int)puVar12);
      puVar7 = puVar12 + 2;
      iVar16 = iVar16 + -1;
      *puVar12 = uVar2;
      *(undefined4 *)((int)local_2a18 + -(int)param_2 + -8 + (int)puVar7) = uVar2;
      *(undefined4 *)(local_29e0 + (8 - (int)param_2) + (int)puVar7) = uVar2;
      puVar12 = puVar7;
    } while (iVar16 != 0);
    puVar17 = puVar17 + 1;
    local_2a7c = local_2a7c + -1;
  } while (local_2a7c != 0);
  local_2a2c = param_2;
  FUN_102aa540(&local_2a74,local_29f0,local_2a18,param_9,param_10,param_11);
  pfVar18 = afStack_293c + 3;
  puVar19 = local_29f0;
  iVar16 = 3;
  do {
    FUN_102aa6a0(pfVar18,puVar19,param_7);
    puVar19 = puVar19 + 8;
    pfVar18 = pfVar18 + 0x10;
    iVar16 = iVar16 + -1;
  } while (iVar16 != 0);
  uVar21 = param_7 & 0xff;
  fVar22 = (float10)FUN_102a22f0(param_5,afStack_293c + 3,param_6,uVar21,local_2a74,param_8);
  local_2a5c = (float)fVar22;
  if ((local_2a5c != 0.0) && (param_12 != 0)) {
    uVar8 = (uint)param_12;
    if (7 < param_12) {
      uVar8 = 8;
    }
    local_2a6c = -uVar8;
    uVar20 = (uint)param_12;
    if (7 < param_12) {
      uVar20 = 8;
    }
    local_2a4c = (int)(uVar21 + 3) >> 2;
    local_2a68 = local_2a6c;
    if (-uVar20 == uVar8 || local_2a6c < (int)uVar20) {
      local_29f8 = (double)local_2a40._4_4_;
      local_2960 = 0.0;
      fStack_295c = 0.0;
      fStack_2958 = 0.0;
      fStack_2954 = 0.0;
      local_2998 = (double)local_29d0[2];
      local_2990 = (double)local_29d0[3];
      local_29a0 = (double)local_29d0[0];
      local_2a20 = (double)(float)local_2a40;
      local_29a8 = (double)local_29d0[1];
      local_2988 = (double)local_29c0;
      local_2a28 = (double)local_2a38;
      local_2a40 = (double)local_29bc;
      do {
        local_2a18[2] = 255.0;
        fVar1 = (float)local_2a68 * (float)local_29f8 + (float)local_2998;
        if (((0.0 < fVar1) && (255.0 <= fVar1)) || (local_2a18[2] = fVar1, 0.0 < fVar1)) {
          local_2a60 = local_2a6c;
        }
        else {
          local_2a60 = local_2a6c;
          local_2a18[2] = 0.0;
        }
        do {
          local_2a18[3] = 0.0;
          fVar1 = (float)local_2a60 * (float)local_29f8 + (float)local_2990;
          if ((fVar1 <= 0.0) || (fVar1 < 255.0)) {
            if (0.0 < fVar1) goto LAB_102a831d;
          }
          else {
            fVar1 = 255.0;
LAB_102a831d:
            local_2a18[3] = fVar1;
          }
          FUN_102aa540(&local_2a74,local_29f0,local_2a18,param_9,param_10,param_11);
          FUN_102aa6a0(afStack_28fc + 3,local_29e8,param_7);
          if (0 < param_6) {
            iVar16 = 0;
            pfVar18 = local_1030 + 1;
            local_2a70 = param_6;
            do {
              iVar9 = 0;
              if (3 < uVar21) {
                fVar1 = *(float *)((int)local_2830 + iVar16 + 4);
                iVar13 = iVar9;
                pfVar6 = pfVar18;
                do {
                  iVar9 = iVar13 + 4;
                  pfVar6[-1] = (afStack_28fc[iVar13 + 3] - fVar1) *
                               (afStack_28fc[iVar13 + 3] - fVar1) * local_2a50;
                  *pfVar6 = (afStack_28fc[iVar9] - fVar1) * (afStack_28fc[iVar9] - fVar1) *
                            local_2a50;
                  pfVar6[1] = (afStack_28fc[iVar13 + 5] - fVar1) *
                              (afStack_28fc[iVar13 + 5] - fVar1) * local_2a50;
                  pfVar6[2] = (afStack_28fc[iVar13 + 6] - fVar1) *
                              (afStack_28fc[iVar13 + 6] - fVar1) * local_2a50;
                  iVar13 = iVar9;
                  pfVar6 = pfVar6 + 4;
                } while (iVar9 < (int)(uVar21 - 3));
              }
              if (iVar9 < (int)uVar21) {
                fVar1 = *(float *)((int)local_2830 + iVar16 + 4);
                pfVar6 = local_1030 + iVar9 + iVar16;
                do {
                  iVar13 = iVar9 + 3;
                  iVar9 = iVar9 + 1;
                  fVar3 = afStack_28fc[iVar13] - fVar1;
                  *pfVar6 = fVar3 * fVar3 * local_2a50;
                  pfVar6 = pfVar6 + 1;
                } while (iVar9 < (int)uVar21);
              }
              pfVar18 = pfVar18 + 0x10;
              iVar16 = iVar16 + 0x10;
              local_2a70 = local_2a70 + -1;
            } while (local_2a70 != 0);
          }
          local_2a70 = local_2a6c;
          do {
            local_2a18[0] = (float)local_2a70 * (float)local_2a20 + (float)local_29a0;
            if ((local_2a18[0] <= 0.0) || (local_2a18[0] < 255.0)) {
              if (0.0 < local_2a18[0]) goto LAB_102a84a1;
              local_2a58 = local_2a6c;
              local_2a18[0] = 0.0;
            }
            else {
              local_2a18[0] = 255.0;
LAB_102a84a1:
              local_2a58 = local_2a6c;
            }
            do {
              local_2a18[1] = 0.0;
              fVar1 = (float)local_2a58 * (float)local_2a20 + (float)local_29a8;
              if ((fVar1 <= 0.0) || (fVar1 < 255.0)) {
                if (0.0 < fVar1) goto LAB_102a850c;
              }
              else {
                fVar1 = 255.0;
LAB_102a850c:
                local_2a18[1] = fVar1;
              }
              FUN_102aa540(&local_2a74,local_29f0,local_2a18,param_9,param_10,param_11);
              FUN_102aa6a0(afStack_293c + 3,local_29f0,param_7);
              iVar16 = 0;
              if (0 < param_6) {
                iVar9 = 0;
                do {
                  iVar13 = 0;
                  if (3 < uVar21) {
                    fVar1 = *(float *)((int)local_2830 + iVar9);
                    iVar10 = iVar16 << 6;
                    iVar14 = iVar13;
                    do {
                      iVar13 = iVar14 + 4;
                      *(float *)((int)local_2430 + iVar10) =
                           (afStack_293c[iVar14 + 3] - fVar1) * (afStack_293c[iVar14 + 3] - fVar1) *
                           local_2a48 + *(float *)((int)local_1030 + iVar10);
                      *(float *)((int)local_2430 + iVar10 + 4) =
                           (afStack_293c[iVar13] - fVar1) * (afStack_293c[iVar13] - fVar1) *
                           local_2a48 + *(float *)((int)local_1030 + iVar10 + 4);
                      *(float *)((int)local_2430 + iVar10 + 8) =
                           (afStack_293c[iVar14 + 5] - fVar1) * (afStack_293c[iVar14 + 5] - fVar1) *
                           local_2a48 + *(float *)((int)local_1030 + iVar10 + 8);
                      *(float *)((int)local_2430 + iVar10 + 0xc) =
                           (afStack_293c[iVar14 + 6] - fVar1) * (afStack_293c[iVar14 + 6] - fVar1) *
                           local_2a48 + *(float *)((int)local_1030 + iVar10 + 0xc);
                      iVar10 = iVar10 + 0x10;
                      iVar14 = iVar13;
                    } while (iVar13 < (int)(uVar21 - 3));
                  }
                  if (iVar13 < (int)uVar21) {
                    fVar1 = *(float *)((int)local_2830 + iVar9);
                    iVar10 = (iVar9 + iVar13) * 4;
                    do {
                      iVar14 = iVar13 + 3;
                      iVar13 = iVar13 + 1;
                      fVar3 = afStack_293c[iVar14] - fVar1;
                      *(float *)((int)local_2430 + iVar10) =
                           fVar3 * fVar3 * local_2a48 + *(float *)((int)local_1030 + iVar10);
                      iVar10 = iVar10 + 4;
                    } while (iVar13 < (int)uVar21);
                  }
                  iVar16 = iVar16 + 1;
                  iVar9 = iVar9 + 0x10;
                } while (iVar16 < param_6);
              }
              local_2a64 = local_2a6c;
              do {
                local_2a08 = (float)local_2a64 * (float)local_2a28 + (float)local_2988;
                if ((local_2a08 <= 0.0) || (local_2a08 < 255.0)) {
                  if (0.0 < local_2a08) goto LAB_102a86b2;
                  local_2a84 = local_2a6c;
                  local_2a08 = 0.0;
                }
                else {
                  local_2a08 = 255.0;
LAB_102a86b2:
                  local_2a84 = local_2a6c;
                }
                do {
                  local_2a04 = 0.0;
                  fVar1 = (float)local_2a84 * (float)local_2a28 + (float)local_2a40;
                  if ((fVar1 <= 0.0) || (fVar1 < 255.0)) {
                    if (0.0 < fVar1) goto LAB_102a8727;
                  }
                  else {
                    fVar1 = 255.0;
LAB_102a8727:
                    local_2a04 = fVar1;
                  }
                  FUN_102aa540(&local_2a74,local_29f0,local_2a18,param_9,param_10,param_11);
                  FUN_102aa6a0(local_28b0,local_29e0,param_7);
                  local_30 = local_2960;
                  fStack_2c = fStack_295c;
                  fStack_28 = fStack_2958;
                  fStack_24 = fStack_2954;
                  if (0 < local_2a44) {
                    local_2980 = 0x7f7fffff;
                    pfVar18 = local_23f0;
                    local_2a80 = local_2a44;
                    pfVar6 = param_5;
                    do {
                      fStack_18 = 3.4028235e+38;
                      local_20 = (undefined1  [8])0x7f7fffff7f7fffff;
                      fStack_14 = 3.4028235e+38;
                      if (0 < local_2a4c) {
                        pfVar15 = (float *)(((int)local_1230 - (int)param_5) + (int)pfVar6);
                        local_2970 = *pfVar15;
                        local_2940 = pfVar15[1];
                        local_2950 = pfVar15[2];
                        local_29d0[0] = pfVar15[3];
                        pfVar15 = local_28b0;
                        pfVar11 = pfVar18;
                        iVar16 = local_2a4c;
                        do {
                          fVar1 = *pfVar15;
                          fVar3 = pfVar15[1];
                          fVar4 = pfVar15[2];
                          fVar5 = pfVar15[3];
                          auVar23._0_4_ =
                               (local_2970 - fVar1) * (local_2970 - fVar1) * local_2a54 +
                               pfVar11[-0x10];
                          auVar23._4_4_ =
                               (local_2970 - fVar3) * (local_2970 - fVar3) * local_2a54 +
                               pfVar11[-0xf];
                          auVar23._8_4_ =
                               (local_2970 - fVar4) * (local_2970 - fVar4) * local_2a54 +
                               pfVar11[-0xe];
                          auVar23._12_4_ =
                               (local_2970 - fVar5) * (local_2970 - fVar5) * local_2a54 +
                               pfVar11[-0xd];
                          auVar33._4_4_ = auVar23._12_4_;
                          auVar33._0_4_ = auVar23._8_4_;
                          auVar33._8_4_ = fStack_2954;
                          auVar33._12_4_ = fStack_2954;
                          auVar23 = minps(auVar33,auVar23);
                          auVar32._4_4_ = auVar23._12_4_;
                          auVar32._0_4_ = auVar23._4_4_;
                          auVar32._8_4_ = fStack_2954;
                          auVar32._12_4_ = fStack_2954;
                          auVar33 = minps(auVar32,auVar23);
                          auVar30._0_4_ =
                               (local_2940 - fVar1) * (local_2940 - fVar1) * local_2a54 + *pfVar11;
                          auVar30._4_4_ =
                               (local_2940 - fVar3) * (local_2940 - fVar3) * local_2a54 + pfVar11[1]
                          ;
                          auVar30._8_4_ =
                               (local_2940 - fVar4) * (local_2940 - fVar4) * local_2a54 + pfVar11[2]
                          ;
                          auVar30._12_4_ =
                               (local_2940 - fVar5) * (local_2940 - fVar5) * local_2a54 + pfVar11[3]
                          ;
                          auVar24._4_4_ = auVar30._12_4_;
                          auVar24._0_4_ = auVar30._8_4_;
                          auVar24._8_4_ = fStack_2954;
                          auVar24._12_4_ = fStack_2954;
                          auVar23 = minps(auVar24,auVar30);
                          auVar35._4_4_ = auVar23._0_4_;
                          auVar35._0_4_ = auVar23._12_4_;
                          auVar35._8_4_ = fStack_2954;
                          auVar35._12_4_ = fStack_2954;
                          auVar23 = minps(auVar35,auVar23);
                          auVar25._0_4_ =
                               (local_2950 - fVar1) * (local_2950 - fVar1) * local_2a54 +
                               pfVar11[0x10];
                          auVar25._4_4_ =
                               (local_2950 - fVar3) * (local_2950 - fVar3) * local_2a54 +
                               pfVar11[0x11];
                          auVar25._8_4_ =
                               (local_2950 - fVar4) * (local_2950 - fVar4) * local_2a54 +
                               pfVar11[0x12];
                          auVar25._12_4_ =
                               (local_2950 - fVar5) * (local_2950 - fVar5) * local_2a54 +
                               pfVar11[0x13];
                          auVar29._4_4_ = fStack_2954;
                          auVar29._0_4_ = fStack_2954;
                          auVar29._8_4_ = auVar25._0_4_;
                          auVar29._12_4_ = auVar25._4_4_;
                          auVar30 = minps(auVar29,auVar25);
                          auVar34._4_4_ = fStack_2954;
                          auVar34._0_4_ = fStack_2954;
                          auVar34._8_4_ = auVar30._12_4_;
                          auVar34._12_4_ = auVar30._0_4_;
                          auVar35 = minps(auVar34,auVar30);
                          auVar26._0_4_ =
                               (local_29d0[0] - fVar1) * (local_29d0[0] - fVar1) * local_2a54 +
                               pfVar11[0x20];
                          auVar26._4_4_ =
                               (local_29d0[0] - fVar3) * (local_29d0[0] - fVar3) * local_2a54 +
                               pfVar11[0x21];
                          auVar26._8_4_ =
                               (local_29d0[0] - fVar4) * (local_29d0[0] - fVar4) * local_2a54 +
                               pfVar11[0x22];
                          auVar26._12_4_ =
                               (local_29d0[0] - fVar5) * (local_29d0[0] - fVar5) * local_2a54 +
                               pfVar11[0x23];
                          auVar31._4_4_ = fStack_2954;
                          auVar31._0_4_ = fStack_2954;
                          auVar31._8_4_ = auVar26._0_4_;
                          auVar31._12_4_ = auVar26._4_4_;
                          auVar30 = minps(auVar31,auVar26);
                          auVar27._4_4_ = fStack_2954;
                          auVar27._0_4_ = fStack_2954;
                          auVar27._8_4_ = auVar30._0_4_;
                          auVar27._12_4_ = auVar30._8_4_;
                          auVar30 = minps(auVar27,auVar30);
                          auVar28._0_4_ =
                               auVar30._0_4_ + auVar23._0_4_ + auVar33._0_4_ + auVar35._0_4_;
                          auVar28._4_4_ =
                               auVar30._4_4_ + auVar23._4_4_ + auVar33._4_4_ + auVar35._4_4_;
                          auVar28._8_4_ =
                               auVar30._8_4_ + auVar23._8_4_ + auVar33._8_4_ + auVar35._8_4_;
                          auVar28._12_4_ =
                               auVar30._12_4_ + auVar23._12_4_ + auVar33._12_4_ + auVar35._12_4_;
                          pfVar15 = pfVar15 + 4;
                          pfVar11 = pfVar11 + 4;
                          iVar16 = iVar16 + -1;
                          _local_20 = minps(_local_20,auVar28);
                          local_29d0[1] = local_29d0[0];
                          local_29d0[2] = local_29d0[0];
                          local_29d0[3] = local_29d0[0];
                          fStack_296c = local_2970;
                          fStack_2968 = local_2970;
                          fStack_2964 = local_2970;
                          fStack_294c = local_2950;
                          fStack_2948 = local_2950;
                          fStack_2944 = local_2950;
                          afStack_293c[0] = local_2940;
                          afStack_293c[1] = local_2940;
                          afStack_293c[2] = local_2940;
                        } while (iVar16 != 0);
                      }
                      fVar1 = *pfVar6;
                      pfVar15 = pfVar6 + 1;
                      pfVar11 = pfVar6 + 2;
                      fStack_24 = pfVar6[3] * fStack_14 + fStack_24;
                      pfVar18 = pfVar18 + 0x40;
                      pfVar6 = pfVar6 + 4;
                      local_2a80 = local_2a80 + -1;
                      local_30 = fVar1 * (float)local_20._0_4_ + local_30;
                      fStack_2c = *pfVar15 * (float)local_20._4_4_ + fStack_2c;
                      fStack_28 = *pfVar11 * fStack_18 + fStack_28;
                      uStack_297c = local_2980;
                      uStack_2978 = local_2980;
                      uStack_2974 = local_2980;
                    } while (local_2a80 != 0);
                  }
                  fVar1 = fStack_2c + local_30 + fStack_28 + fStack_24;
                  if (fVar1 < local_2a5c) {
                    iVar16 = 2;
                    puVar17 = local_2a2c;
                    do {
                      iVar9 = 3;
                      puVar12 = puVar17;
                      do {
                        iVar9 = iVar9 + -1;
                        *puVar12 = *(undefined4 *)(local_2a30 + (int)puVar12);
                        puVar12 = puVar12 + 2;
                      } while (iVar9 != 0);
                      puVar17 = puVar17 + 1;
                      iVar16 = iVar16 + -1;
                      local_2a5c = fVar1;
                    } while (iVar16 != 0);
                  }
                  local_2a84 = local_2a84 + 1;
                } while (local_2a84 <= (int)uVar20);
                local_2a64 = local_2a64 + 1;
              } while (local_2a64 <= (int)uVar20);
              local_2a58 = local_2a58 + 1;
            } while (local_2a58 <= (int)uVar20);
            local_2a70 = local_2a70 + 1;
          } while (local_2a70 <= (int)uVar20);
          local_2a60 = local_2a60 + 1;
        } while (local_2a60 <= (int)uVar20);
        local_2a68 = local_2a68 + 1;
      } while (local_2a68 <= (int)uVar20);
    }
    FUN_102aa540(&local_2a74,local_29f0,local_2a18,param_9,param_10,param_11);
    pfVar18 = afStack_293c + 3;
    puVar19 = local_29f0;
    iVar16 = 3;
    do {
      FUN_102aa6a0(pfVar18,puVar19,param_7);
      puVar19 = puVar19 + 8;
      pfVar18 = pfVar18 + 0x10;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    FUN_102a22f0(param_5,afStack_293c + 3,param_6,uVar21,local_2a74,param_8);
  }
  return;
}



void FUN_102a8ac0(undefined4 param_1,float *param_2,int param_3,int param_4,uint param_5,
                 char param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int local_de4;
  char local_ddd;
  int local_ddc;
  undefined8 local_dd8;
  float local_dcc;
  float local_dc8;
  float local_dc4;
  float local_dc0;
  float local_dbc;
  float local_db8;
  float local_da4;
  float local_da0;
  float local_d9c;
  undefined8 local_d98;
  float local_d90;
  float local_d8c;
  float local_d88;
  undefined4 local_d84;
  double local_d80;
  float local_d74;
  undefined4 local_d70;
  float local_d6c [8];
  float local_d4c;
  float local_d48;
  int local_d44;
  float local_d40;
  float local_d3c;
  float local_d38;
  float local_d20 [2];
  double local_d18;
  float local_d10 [60];
  float afStack_c20 [4];
  float local_c10 [64];
  float local_b10 [64];
  float local_a10 [64];
  float local_910 [64];
  float local_810 [256];
  float local_410 [259];
  
  local_d84 = param_1;
  local_ddc = param_3;
  local_d70 = param_8;
  if (0 < param_4) {
    pfVar4 = param_2 + 2;
    pfVar5 = local_810 + 1;
    iVar7 = param_4;
    do {
      iVar7 = iVar7 + -1;
      pfVar5[-1] = pfVar4[-2] / 255.0;
      *pfVar5 = pfVar4[-1] / 255.0;
      *(float *)((int)local_910 + (0xf0 - (int)param_2) + (int)(pfVar4 + 4)) = *pfVar4 / 255.0;
      pfVar4 = pfVar4 + 4;
      pfVar5 = pfVar5 + 4;
    } while (iVar7 != 0);
  }
  local_d44 = (int)(param_4 + 3 + (param_4 + 3 >> 0x1f & 3U)) >> 2;
  if (param_4 < 3) {
    local_d6c[0] = *param_2;
    local_d6c[1] = param_2[param_4 * 4 + -4];
    local_d6c[2] = param_2[1];
    local_d6c[3] = param_2[param_4 * 4 + -3];
    local_d6c[4] = param_2[2];
    local_d6c[5] = param_2[param_4 * 4 + -2];
  }
  else {
    local_ddd = '\x01';
    FUN_102a4860(local_410,&local_d40,&local_ddd,local_810,param_3,3,param_4);
    if (local_ddd == '\0') {
      local_d74 = 1e+07;
      local_dc0 = local_d40;
      local_dbc = local_d3c;
      local_db8 = local_d38;
      while( true ) {
        local_dc8 = 1000.0;
        pfVar4 = local_a10;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar4 = 0.0;
          pfVar4 = pfVar4 + 1;
        }
        local_dc4 = -1000.0;
        pfVar4 = local_d10;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar4 = 0.0;
          pfVar4 = pfVar4 + 1;
        }
        pfVar4 = local_910;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar4 = 0.0;
          pfVar4 = pfVar4 + 1;
        }
        pfVar4 = afStack_c20 + 4;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar4 = 0.0;
          pfVar4 = pfVar4 + 1;
        }
        iVar7 = 0;
        if (0 < param_4) {
          pfVar4 = local_410;
          local_d98._4_4_ = (undefined4)((ulonglong)(double)local_dc0 >> 0x20);
          local_dd8._4_4_ = (undefined4)((ulonglong)(double)local_db8 >> 0x20);
          do {
            fVar1 = pfVar4[1];
            fVar2 = *pfVar4;
            fVar3 = pfVar4[2];
            fVar9 = local_db8 * fVar3 + local_dbc * fVar1 + local_dc0 * fVar2;
            local_d10[iVar7] = fVar9;
            local_a10[iVar7] = fVar9;
            fVar1 = fVar1 - fVar9 * local_dbc;
            fVar2 = fVar2 - fVar9 * local_dc0;
            fVar3 = fVar3 - fVar9 * local_db8;
            local_910[iVar7] = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
            if (fVar9 <= local_dc8) {
              local_dc8 = fVar9;
            }
            if (local_dc4 <= fVar9) {
              local_dc4 = fVar9;
            }
            iVar7 = iVar7 + 1;
            pfVar4 = pfVar4 + 4;
          } while (iVar7 < param_4);
        }
        local_da4 = 1.0;
        iVar7 = 0;
        local_d48 = (local_dc4 - local_dc8) * 0.125;
        local_d4c = local_dc8 - local_d48;
        local_d48 = local_d48 + local_dc4;
        local_d80 = (double)local_d4c;
        fVar1 = local_d48 - local_d4c;
        local_d18 = (double)fVar1;
        fVar2 = fVar1 * fVar1;
        fVar1 = 1.0 / fVar1;
        if (3 < param_4) {
          pfVar4 = (float *)(param_3 + 8);
          iVar6 = iVar7;
          do {
            iVar7 = iVar6 + 4;
            pfVar5 = pfVar4 + 4;
            local_d20[iVar7] = (local_d10[iVar6] - local_d4c) * fVar1;
            afStack_c20[iVar7] = pfVar4[-2] * fVar2;
            local_d20[iVar6 + 5] = (local_d20[iVar6 + 5] - local_d4c) * fVar1;
            afStack_c20[iVar6 + 5] = pfVar4[-1] * fVar2;
            *(float *)((int)local_d20 + -param_3 + (int)pfVar5) =
                 (*(float *)((int)local_d20 + -param_3 + (int)pfVar5) - local_d4c) * fVar1;
            *(float *)(((int)afStack_c20 - param_3) + (int)pfVar5) = *pfVar4 * fVar2;
            *(float *)((int)local_d20 + -local_ddc + 4 + (int)pfVar5) =
                 (*(float *)((int)local_d20 + -local_ddc + 4 + (int)pfVar5) - local_d4c) * fVar1;
            *(float *)((int)afStack_c20 + (4 - local_ddc) + (int)pfVar5) = pfVar4[1] * fVar2;
            pfVar4 = pfVar5;
            iVar6 = iVar7;
          } while (iVar7 < param_4 + -3);
          param_3 = local_ddc;
        }
        if (iVar7 < param_4) {
          do {
            iVar6 = iVar7 + 1;
            local_d10[iVar7] = (local_d10[iVar7] - local_d4c) * fVar1;
            afStack_c20[iVar7 + 4] =
                 *(float *)((int)(local_d10 + iVar7) + (param_3 - (int)local_d10)) * fVar2;
            iVar7 = iVar6;
          } while (iVar6 < param_4);
        }
        local_dc8 = (local_dc8 - local_d4c) * fVar1;
        local_dc4 = fVar1 * (local_dc4 - local_d4c);
        local_dd8 = (double)CONCAT44(local_dd8._4_4_,0x47fa0000);
        local_dcc = local_dc8 - 0.05;
        if (local_dcc <= 0.0) {
          local_dcc = 0.0;
        }
        if (local_dc4 + 0.05 < 1.0) {
          local_da4 = local_dc4 + 0.05;
        }
        iVar7 = 8;
        local_d98 = (double)CONCAT44(local_d98._4_4_,local_da4);
        local_de4 = 8;
        while( true ) {
          do {
            fVar8 = (float10)FUN_102a28a0(0,local_dcc,local_da4,param_4,param_5);
            fVar3 = local_d6c[2];
            fVar2 = local_d6c[1];
            fVar1 = local_d6c[0];
            if ((float)fVar8 < (float)local_dd8) {
              local_dd8 = (double)CONCAT44(local_dd8._4_4_,(float)fVar8);
              local_da0 = local_dcc;
              local_d9c = local_da4;
            }
            iVar7 = iVar7 + -1;
            local_da4 = local_da4 - 0.025;
          } while (iVar7 != 0);
          local_de4 = local_de4 + -1;
          local_dcc = local_dcc + 0.025;
          if (local_de4 == 0) break;
          iVar7 = 8;
          local_da4 = (float)local_d98;
        }
        local_da0 = local_da0 * (float)local_d18 + (float)local_d80;
        local_d9c = (float)local_d18 * local_d9c + (float)local_d80;
        if (local_d74 <= (float)local_dd8 + 0.001) break;
        local_d74 = (float)local_dd8;
        iVar7 = (param_5 & 0xff) - 1;
        local_d40 = local_dc0;
        local_d3c = local_dbc;
        local_d38 = local_db8;
        local_d20[0] = local_da0;
        local_d20[1] = local_d9c;
        fVar2 = (float)iVar7;
        fVar3 = 1.0 / ((local_d9c - local_da0) / fVar2);
        fVar1 = 1.0 / fVar2;
        fVar2 = fVar2 * 0.5;
        local_d98 = (double)CONCAT44(local_d98._4_4_,fVar2);
        if (0 < local_d44) {
          fVar9 = (float)iVar7;
          iVar6 = 0;
          iVar7 = local_d44;
          do {
            auVar10._0_4_ = (float)(int)((*(float *)((int)local_a10 + iVar6) - local_da0) * fVar3);
            auVar10._4_4_ =
                 (float)(int)((*(float *)((int)local_a10 + iVar6 + 4) - local_da0) * fVar3);
            auVar10._8_4_ =
                 (float)(int)((*(float *)((int)local_a10 + iVar6 + 8) - local_da0) * fVar3);
            auVar10._12_4_ =
                 (float)(int)((*(float *)((int)local_a10 + iVar6 + 0xc) - local_da0) * fVar3);
            auVar10 = maxps(auVar10,ZEXT816(0));
            auVar11._4_4_ = fVar9;
            auVar11._0_4_ = fVar9;
            auVar11._8_4_ = fVar9;
            auVar11._12_4_ = fVar9;
            auVar11 = minps(auVar10,auVar11);
            *(float *)((int)local_b10 + iVar6) = (auVar11._0_4_ - fVar2) * fVar1;
            *(float *)((int)local_b10 + iVar6 + 4) = (auVar11._4_4_ - fVar2) * fVar1;
            *(float *)((int)local_b10 + iVar6 + 8) = (auVar11._8_4_ - fVar2) * fVar1;
            *(float *)((int)local_b10 + iVar6 + 0xc) = (auVar11._12_4_ - fVar2) * fVar1;
            iVar6 = iVar6 + 0x10;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        iVar7 = 0;
        local_dd8 = (double)((ulonglong)local_dd8 & 0xffffffff00000000);
        local_d88 = 0.0;
        local_d8c = 0.0;
        local_d90 = 0.0;
        if (0 < param_4) {
          pfVar4 = local_410 + 1;
          do {
            pfVar5 = local_b10 + iVar7;
            iVar6 = iVar7 * 4;
            iVar7 = iVar7 + 1;
            fVar1 = *(float *)(local_ddc + iVar6) * *pfVar5;
            local_dd8 = (double)CONCAT44(local_dd8._4_4_,(float)local_dd8 + fVar1 * *pfVar5);
            local_d90 = pfVar4[-1] * fVar1 + local_d90;
            local_d8c = *pfVar4 * fVar1 + local_d8c;
            local_d88 = fVar1 * pfVar4[1] + local_d88;
            pfVar4 = pfVar4 + 4;
          } while (iVar7 < param_4);
        }
        local_db8 = 0.0;
        local_dbc = 0.0;
        local_dc0 = 0.0;
        if (0.0 < (float)local_dd8) {
          local_dc0 = local_d90 / (float)local_dd8;
          local_dbc = local_d8c / (float)local_dd8;
          local_db8 = local_d88 / (float)local_dd8;
          local_d80 = (double)local_dbc;
          local_d98 = (double)local_dc0;
          local_dd8 = (double)local_db8;
          fVar8 = (float10)FUN_10327170();
          local_db8 = (float)fVar8;
          local_dc0 = (float)local_d98 / local_db8;
          local_dbc = (float)local_d80 / local_db8;
          local_db8 = (float)local_dd8 / local_db8;
        }
        param_3 = local_ddc;
      }
      local_d80 = (double)local_d6c[2];
      iVar7 = 0;
      do {
        fVar9 = *(float *)((int)local_d20 + iVar7);
        iVar6 = iVar7 + 4;
        *(float *)((int)local_d6c + iVar7) = (local_d40 * fVar9 + fVar1) * 255.0;
        *(float *)((int)local_d6c + iVar7 + 8) = (local_d3c * fVar9 + fVar2) * 255.0;
        *(float *)((int)local_d6c + iVar7 + 0x10) = (fVar9 * local_d38 + fVar3) * 255.0;
        iVar7 = iVar6;
      } while (iVar6 < 8);
    }
    else {
      local_d6c[0] = *param_2;
      local_d6c[1] = param_2[param_4 * 4 + -4];
      local_d6c[2] = param_2[1];
      local_d6c[3] = param_2[param_4 * 4 + -3];
      local_d6c[4] = param_2[2];
      local_d6c[5] = param_2[param_4 * 4 + -2];
    }
  }
  FUN_102a3e80(&local_d40,local_d6c,0,0x437f0000,param_10,param_11);
  if (param_6 == '\0') {
    FUN_102a6c10(&local_d40,param_2,local_ddc,param_4,param_5,local_d70,param_9,param_10,param_11,
                 param_7);
    return;
  }
  FUN_102a7fa0(&local_d40,param_2,local_ddc,param_4,param_5,local_d70,param_9,param_10,param_11,
               param_7);
  return;
}



void FUN_102a93b0(undefined4 param_1,float *param_2,int param_3,int param_4,uint param_5,
                 char param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float local_dd0;
  char local_dc9;
  undefined8 local_dc8;
  float local_dbc;
  float local_db8;
  float local_db4;
  float local_db0;
  float local_dac;
  float local_da8;
  undefined8 local_da0;
  float local_d98;
  float local_d94;
  float local_d90;
  float local_d8c;
  float local_d88;
  uint local_d84;
  double local_d80;
  float local_d74;
  float local_d70 [8];
  double local_d50;
  float local_d48;
  float local_d44;
  double local_d40;
  float local_d38;
  float local_d34;
  float local_d30;
  float afStack_d20 [67];
  float afStack_c14 [61];
  float afStack_b20 [4];
  float local_b10 [64];
  float local_a10 [64];
  float local_910 [64];
  float local_810 [256];
  float local_410 [259];
  
  if (0 < param_4) {
    pfVar7 = param_2 + 2;
    pfVar8 = local_810 + 1;
    iVar10 = param_4;
    do {
      iVar10 = iVar10 + -1;
      pfVar8[-1] = pfVar7[-2] / 255.0;
      *pfVar8 = pfVar7[-1] / 255.0;
      *(float *)((int)local_910 + (0xf0 - (int)param_2) + (int)(pfVar7 + 4)) = *pfVar7 / 255.0;
      pfVar7 = pfVar7 + 4;
      pfVar8 = pfVar8 + 4;
    } while (iVar10 != 0);
  }
  if (param_4 < 3) {
    local_d70[0] = *param_2;
    local_d70[1] = param_2[param_4 * 4 + -4];
    local_d70[2] = param_2[1];
    local_d70[3] = param_2[param_4 * 4 + -3];
    local_d70[4] = param_2[2];
    local_d70[5] = param_2[param_4 * 4 + -2];
  }
  else {
    local_dc9 = '\x01';
    FUN_102a4860(local_410,&local_d38,&local_dc9,local_810,param_3,3,param_4);
    if (local_dc9 == '\0') {
      local_d84 = param_5 & 0xff;
      local_d74 = 1e+07;
      local_db0 = local_d38;
      local_dac = local_d34;
      local_da8 = local_d30;
      while( true ) {
        local_db8 = 1000.0;
        pfVar7 = local_a10;
        for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar7 = 0.0;
          pfVar7 = pfVar7 + 1;
        }
        local_db4 = -1000.0;
        pfVar7 = afStack_d20 + 4;
        for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar7 = 0.0;
          pfVar7 = pfVar7 + 1;
        }
        pfVar7 = local_910;
        for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar7 = 0.0;
          pfVar7 = pfVar7 + 1;
        }
        pfVar7 = afStack_b20 + 4;
        for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar7 = 0.0;
          pfVar7 = pfVar7 + 1;
        }
        iVar10 = 0;
        if (0 < param_4) {
          pfVar7 = local_410;
          local_da0._4_4_ = (undefined4)((ulonglong)(double)local_db0 >> 0x20);
          local_dc8._4_4_ = (uint)((ulonglong)(double)local_da8 >> 0x20);
          do {
            fVar1 = pfVar7[1];
            fVar2 = *pfVar7;
            fVar3 = pfVar7[2];
            fVar4 = local_da8 * fVar3 + local_dac * fVar1 + local_db0 * fVar2;
            afStack_d20[iVar10 + 4] = fVar4;
            local_a10[iVar10] = fVar4;
            fVar1 = fVar1 - fVar4 * local_dac;
            fVar2 = fVar2 - fVar4 * local_db0;
            fVar3 = fVar3 - fVar4 * local_da8;
            local_910[iVar10] = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
            if (fVar4 <= local_db8) {
              local_db8 = fVar4;
            }
            if (local_db4 <= fVar4) {
              local_db4 = fVar4;
            }
            iVar10 = iVar10 + 1;
            pfVar7 = pfVar7 + 4;
          } while (iVar10 < param_4);
        }
        iVar10 = 0;
        local_d44 = (local_db4 - local_db8) * 0.125;
        local_d48 = local_db8 - local_d44;
        local_d44 = local_d44 + local_db4;
        local_d40 = (double)local_d48;
        fVar1 = local_d44 - local_d48;
        local_d50 = (double)fVar1;
        fVar2 = fVar1 * fVar1;
        fVar1 = 1.0 / fVar1;
        if (3 < param_4) {
          pfVar7 = (float *)(param_3 + 8);
          iVar9 = iVar10;
          do {
            iVar10 = iVar9 + 4;
            pfVar8 = pfVar7 + 4;
            afStack_d20[iVar10] = (afStack_d20[iVar9 + 4] - local_d48) * fVar1;
            afStack_b20[iVar10] = pfVar7[-2] * fVar2;
            afStack_d20[iVar9 + 5] = (afStack_d20[iVar9 + 5] - local_d48) * fVar1;
            afStack_b20[iVar9 + 5] = pfVar7[-1] * fVar2;
            *(float *)((int)afStack_d20 + -param_3 + (int)pfVar8) =
                 (*(float *)((int)afStack_d20 + -param_3 + (int)pfVar8) - local_d48) * fVar1;
            *(float *)(((int)afStack_b20 - param_3) + (int)pfVar8) = *pfVar7 * fVar2;
            *(float *)((int)afStack_d20 + -param_3 + 4 + (int)pfVar8) =
                 (*(float *)((int)afStack_d20 + -param_3 + 4 + (int)pfVar8) - local_d48) * fVar1;
            *(float *)((int)afStack_b20 + (4 - param_3) + (int)pfVar8) = pfVar7[1] * fVar2;
            pfVar7 = pfVar8;
            iVar9 = iVar10;
          } while (iVar10 < param_4 + -3);
        }
        local_dc8 = (double)((ulonglong)local_dc8._4_4_ << 0x20);
        if (iVar10 < param_4) {
          do {
            iVar9 = iVar10 + 1;
            afStack_d20[iVar10 + 4] = (afStack_d20[iVar10 + 4] - local_d48) * fVar1;
            afStack_b20[iVar10 + 4] =
                 *(float *)((int)(afStack_d20 + iVar10 + 4) + (param_3 - (int)(afStack_d20 + 4))) *
                 fVar2;
            iVar10 = iVar9;
          } while (iVar9 < param_4);
        }
        local_db8 = (local_db8 - local_d48) * fVar1;
        local_db4 = fVar1 * (local_db4 - local_d48);
        local_dbc = 128000.0;
        local_dd0 = local_db8 - 0.05;
        if (local_dd0 <= 0.0) {
          local_dd0 = 0.0;
        }
        fVar1 = local_db4 + 0.05;
        if (1.0 <= fVar1) {
          fVar1 = 1.0;
        }
        local_da0 = (double)CONCAT44(local_da0._4_4_,fVar1);
        iVar10 = 8;
        do {
          iVar9 = 8;
          local_dc8 = (double)CONCAT44(local_dc8._4_4_,(undefined4)local_da0);
          do {
            fVar11 = (float10)FUN_102a46f0(afStack_d20 + 4,afStack_b20 + 4,local_dbc,local_dd0,
                                           (float)local_dc8,param_4);
            fVar3 = local_d70[2];
            fVar2 = local_d70[1];
            fVar1 = local_d70[0];
            if ((float)fVar11 < local_dbc) {
              local_d8c = local_dd0;
              local_d88 = (float)local_dc8;
              local_dbc = (float)fVar11;
            }
            iVar9 = iVar9 + -1;
            local_dc8 = (double)CONCAT44(local_dc8._4_4_,(float)local_dc8 - 0.025);
          } while (iVar9 != 0);
          iVar10 = iVar10 + -1;
          local_dd0 = local_dd0 + 0.025;
        } while (iVar10 != 0);
        fVar4 = local_d8c * (float)local_d50 + (float)local_d40;
        fVar5 = (float)local_d50 * local_d88 + (float)local_d40;
        local_d8c = fVar4;
        local_d88 = fVar5;
        if (local_d74 <= local_dbc + 0.001) break;
        local_d38 = local_db0;
        iVar10 = 0;
        local_d34 = local_dac;
        local_d30 = local_da8;
        afStack_d20[2] = fVar4;
        afStack_d20[3] = fVar5;
        local_d40 = (double)fVar5;
        local_d50 = (double)fVar4;
        fVar2 = (float)(int)(local_d84 - 1);
        fVar1 = (fVar5 - fVar4) / fVar2;
        local_dc8 = (double)CONCAT44(local_dc8._4_4_,fVar1 * 0.5);
        fVar1 = 1.0 / fVar1;
        local_da0 = (double)CONCAT44(local_da0._4_4_,1.0 / fVar2);
        local_d74 = local_dbc;
        if (0 < param_4) {
          local_d80 = (double)(fVar2 * 0.5);
          local_da0 = (double)(1.0 / fVar2);
          do {
            local_dbc = fVar1;
            fVar1 = local_a10[iVar10] - fVar4;
            if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
              if (local_a10[iVar10] - fVar5 < 0.0) {
                fVar11 = (float10)FUN_10324800();
                afStack_c14[iVar10 + 1] = (float)fVar11;
                fVar4 = (float)local_d50;
                fVar5 = (float)local_d40;
              }
              else {
                afStack_c14[iVar10 + 1] = fVar2;
              }
            }
            else {
              afStack_c14[iVar10 + 1] = 0.0;
            }
            iVar9 = iVar10 + 1;
            iVar10 = iVar10 + 1;
            afStack_c14[iVar10] = (afStack_c14[iVar9] - (float)local_d80) * (float)local_da0;
            fVar1 = local_dbc;
          } while (iVar10 < param_4);
        }
        local_dbc = fVar1;
        local_dd0 = 0.0;
        iVar10 = 0;
        local_d90 = 0.0;
        local_d94 = 0.0;
        local_d98 = 0.0;
        if (0 < param_4) {
          pfVar7 = local_410 + 1;
          do {
            iVar6 = iVar10 + 1;
            iVar9 = iVar10 * 4;
            iVar10 = iVar10 + 1;
            fVar1 = *(float *)(param_3 + iVar9) * afStack_c14[iVar6];
            local_dd0 = local_dd0 + fVar1 * afStack_c14[iVar6];
            local_d98 = pfVar7[-1] * fVar1 + local_d98;
            local_d94 = *pfVar7 * fVar1 + local_d94;
            local_d90 = fVar1 * pfVar7[1] + local_d90;
            pfVar7 = pfVar7 + 4;
          } while (iVar10 < param_4);
        }
        local_da8 = 0.0;
        local_dac = 0.0;
        local_db0 = 0.0;
        if (0.0 < local_dd0) {
          local_db0 = local_d98 / local_dd0;
          local_dac = local_d94 / local_dd0;
          local_da8 = local_d90 / local_dd0;
          local_d80 = (double)local_dac;
          local_da0 = (double)local_db0;
          local_dc8 = (double)local_da8;
          fVar11 = (float10)FUN_10327170();
          local_da8 = (float)fVar11;
          local_db0 = (float)local_da0 / local_da8;
          local_dac = (float)local_d80 / local_da8;
          local_da8 = (float)local_dc8 / local_da8;
        }
      }
      local_d80 = (double)local_d70[2];
      iVar10 = 0;
      do {
        fVar4 = *(float *)((int)afStack_d20 + iVar10 + 8);
        iVar9 = iVar10 + 4;
        *(float *)((int)local_d70 + iVar10) = (fVar4 * local_d38 + fVar1) * 255.0;
        *(float *)((int)local_d70 + iVar10 + 8) = (fVar4 * local_d34 + fVar2) * 255.0;
        *(float *)((int)local_d70 + iVar10 + 0x10) = (fVar4 * local_d30 + fVar3) * 255.0;
        iVar10 = iVar9;
      } while (iVar9 < 8);
    }
    else {
      local_d70[0] = *param_2;
      local_d70[1] = param_2[param_4 * 4 + -4];
      local_d70[2] = param_2[1];
      local_d70[3] = param_2[param_4 * 4 + -3];
      local_d70[4] = param_2[2];
      local_d70[5] = param_2[param_4 * 4 + -2];
    }
  }
  FUN_102a3e80(&local_d38,local_d70,0,0x437f0000,param_10,param_11);
  if (param_6 == '\0') {
    FUN_102a4f50(param_1,&local_d38,param_2,param_3,param_4,param_5,param_8,param_9,param_10,
                 param_11,param_7);
    return;
  }
  FUN_102a61c0(param_1,&local_d38,param_2,param_3,param_4,param_5,param_8,param_9,param_10,param_11,
               param_7);
  return;
}



float10 FUN_102a9c80(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined1 *param_6,void *param_7,uint param_8,char param_9,
                    undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                    float param_14)

{
  float fVar1;
  float fVar2;
  uint _Size;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  float *pfVar15;
  float10 fVar16;
  float *local_944;
  int local_940;
  int local_93c;
  float *local_934;
  undefined4 local_930;
  float local_92c;
  float local_928;
  float local_924;
  float local_910 [64];
  float local_810 [256];
  float local_410 [259];
  
  _memset(local_910,0,0x100);
  _memset(local_410,0,0x400);
  _Size = param_2 & 0xffff;
  uVar14 = 0;
  local_944 = (float *)0x0;
  if (3 < _Size) {
    local_940 = (_Size - 4 >> 2) + 1;
    pfVar5 = (float *)(param_1 + 8);
    uVar14 = local_940 * 4;
    pfVar4 = local_810 + 3;
    pfVar9 = local_810 + 2;
    pfVar6 = local_810 + 1;
    pfVar7 = local_810;
    do {
      if ((char)param_13 == '\0') {
LAB_102a9d1e:
        local_944 = (float *)((int)local_944 + 1);
        *pfVar7 = *pfVar5;
        pfVar7 = pfVar7 + 4;
        pfVar11 = pfVar6 + 4;
        *pfVar6 = pfVar5[-1];
        pfVar15 = pfVar9 + 4;
        pfVar10 = pfVar4 + 4;
        *pfVar9 = pfVar5[-2];
        *pfVar4 = 0.0;
      }
      else {
        pfVar10 = pfVar4;
        pfVar11 = pfVar6;
        pfVar15 = pfVar9;
        if (param_14 <= pfVar5[1]) goto LAB_102a9d1e;
      }
      if ((char)param_13 == '\0') {
LAB_102a9d54:
        local_944 = (float *)((int)local_944 + 1);
        *pfVar7 = pfVar5[4];
        pfVar7 = pfVar7 + 4;
        pfVar9 = pfVar11 + 4;
        *pfVar11 = pfVar5[3];
        pfVar6 = pfVar15 + 4;
        pfVar4 = pfVar10 + 4;
        *pfVar15 = pfVar5[2];
        *pfVar10 = 0.0;
      }
      else {
        pfVar4 = pfVar10;
        pfVar9 = pfVar11;
        pfVar6 = pfVar15;
        if (param_14 <= pfVar5[5]) goto LAB_102a9d54;
      }
      if ((char)param_13 == '\0') {
LAB_102a9d8b:
        local_944 = (float *)((int)local_944 + 1);
        *pfVar7 = pfVar5[8];
        pfVar7 = pfVar7 + 4;
        pfVar11 = pfVar9 + 4;
        *pfVar9 = pfVar5[7];
        pfVar15 = pfVar6 + 4;
        pfVar10 = pfVar4 + 4;
        *pfVar6 = pfVar5[6];
        *pfVar4 = 0.0;
      }
      else {
        pfVar10 = pfVar4;
        pfVar11 = pfVar9;
        pfVar15 = pfVar6;
        if (param_14 <= pfVar5[9]) goto LAB_102a9d8b;
      }
      if ((char)param_13 == '\0') {
LAB_102a9dc2:
        local_944 = (float *)((int)local_944 + 1);
        *pfVar7 = pfVar5[0xc];
        pfVar7 = pfVar7 + 4;
        pfVar6 = pfVar11 + 4;
        *pfVar11 = pfVar5[0xb];
        pfVar9 = pfVar15 + 4;
        pfVar4 = pfVar10 + 4;
        *pfVar15 = pfVar5[10];
        *pfVar10 = 0.0;
      }
      else {
        pfVar4 = pfVar10;
        pfVar6 = pfVar11;
        pfVar9 = pfVar15;
        if (param_14 <= pfVar5[0xd]) goto LAB_102a9dc2;
      }
      pfVar5 = pfVar5 + 0x10;
      local_940 = local_940 + -1;
    } while (local_940 != 0);
  }
  if (uVar14 < _Size) {
    pfVar4 = (float *)(uVar14 * 0x10 + 8 + param_1);
    local_940 = _Size - uVar14;
    pfVar9 = local_810 + (int)local_944 * 4 + 1;
    do {
      if (((char)param_13 == '\0') || (pfVar6 = pfVar9, param_14 <= pfVar4[1])) {
        local_944 = (float *)((int)local_944 + 1);
        pfVar9[-1] = *pfVar4;
        pfVar6 = pfVar9 + 4;
        *pfVar9 = pfVar4[-1];
        pfVar9[1] = pfVar4[-2];
        pfVar9[2] = 0.0;
      }
      pfVar4 = pfVar4 + 4;
      local_940 = local_940 + -1;
      pfVar9 = pfVar6;
    } while (local_940 != 0);
  }
  if (local_944 == (float *)0x0) {
    param_6[5] = 0xff;
    param_6[3] = 0xff;
    param_6[1] = 0xff;
    param_6[4] = 0;
    param_6[2] = 0;
    *param_6 = 0;
    _memset(param_7,0xff,_Size);
    return (float10)0;
  }
  if (((local_944 != (float *)_Size) && ((char)param_13 != '\0')) && ((param_8 & 1) == 0)) {
    return (float10)3.4028235e+38;
  }
  _qsort(local_810,(size_t)local_944,0x10,(_PtFuncCompare *)&LAB_102a2280);
  local_910[0] = 1.0;
  local_940 = 0;
  local_410[0] = local_810[0];
  local_410[1] = local_810[1];
  local_410[2] = local_810[2];
  local_410[3] = local_810[3];
  local_930 = local_810[0];
  local_92c = local_810[1];
  local_928 = local_810[2];
  local_924 = local_810[3];
  iVar12 = 0;
  if (1 < local_944) {
    local_934 = local_910;
    pfVar4 = local_410;
    local_93c = (int)local_944 - 1;
    pfVar9 = local_810;
    local_944 = pfVar4;
    do {
      pfVar9 = pfVar9 + 4;
      uVar14 = 0x10;
      pfVar6 = (float *)&local_930;
      pfVar7 = pfVar9;
      do {
        if (*pfVar6 != *pfVar7) goto LAB_102a9f47;
        uVar14 = uVar14 - 4;
        pfVar7 = pfVar7 + 1;
        pfVar6 = pfVar6 + 1;
      } while (3 < uVar14);
      if (uVar14 == 0) {
LAB_102a9fac:
        iVar3 = 0;
      }
      else {
LAB_102a9f47:
        iVar12 = (uint)*(byte *)pfVar6 - (uint)*(byte *)pfVar7;
        pfVar4 = local_944;
        if (iVar12 == 0) {
          if (uVar14 == 1) goto LAB_102a9fac;
          iVar12 = (uint)*(byte *)((int)pfVar6 + 1) - (uint)*(byte *)((int)pfVar7 + 1);
          if (iVar12 == 0) {
            if (uVar14 == 2) goto LAB_102a9fac;
            iVar12 = (uint)*(byte *)((int)pfVar6 + 2) - (uint)*(byte *)((int)pfVar7 + 2);
            if (iVar12 == 0) {
              if ((uVar14 == 3) ||
                 (iVar12 = (uint)*(byte *)((int)pfVar6 + 3) - (uint)*(byte *)((int)pfVar7 + 3),
                 iVar12 == 0)) goto LAB_102a9fac;
            }
          }
        }
        iVar3 = 1;
        if (iVar12 < 1) {
          iVar3 = -1;
        }
      }
      if (iVar3 == 0) {
        *local_934 = *local_934 + 1.0;
      }
      else {
        fVar1 = *pfVar9;
        fVar2 = pfVar9[1];
        local_940 = local_940 + 1;
        local_944 = pfVar4 + 4;
        local_910[local_940] = 1.0;
        *local_944 = fVar1;
        fVar1 = pfVar9[2];
        pfVar4[5] = fVar2;
        fVar2 = pfVar9[3];
        pfVar4[6] = fVar1;
        local_930 = *pfVar9;
        pfVar4[7] = fVar2;
        local_92c = pfVar9[1];
        local_934 = local_910 + local_940;
        local_928 = pfVar9[2];
        local_924 = pfVar9[3];
        pfVar4 = local_944;
      }
      local_93c = local_93c + -1;
    } while (local_93c != 0);
    iVar12 = local_940;
  }
  iVar12 = iVar12 + 1;
  if (iVar12 != 0) {
    pfVar4 = local_410 + 1;
    iVar3 = iVar12;
    do {
      iVar3 = iVar3 + -1;
      pfVar4[-1] = pfVar4[-1] * 255.0;
      *pfVar4 = *pfVar4 * 255.0;
      pfVar4[1] = pfVar4[1] * 255.0;
      pfVar4[2] = pfVar4[2] * 255.0;
      pfVar4 = pfVar4 + 4;
    } while (iVar3 != 0);
  }
  if (param_9 == '\0') {
    FUN_102a93b0(&local_930,local_410,local_910,iVar12,param_8,param_10,param_11,param_12,param_3,
                 param_4,param_5);
  }
  else {
    FUN_102a8ac0(&local_930,local_410,local_910,iVar12,param_8,param_10,param_11,param_12,param_3,
                 param_4,param_5);
  }
  pfVar4 = (float *)&local_930;
  iVar12 = 3;
  puVar13 = param_6;
  do {
    iVar3 = 0;
    do {
      fVar1 = *pfVar4;
      iVar8 = iVar3 + 1;
      pfVar4 = pfVar4 + 1;
      local_93c._0_1_ = (undefined1)(int)ROUND(fVar1);
      puVar13[iVar3] = (undefined1)local_93c;
      iVar3 = iVar8;
    } while (iVar8 < 2);
    puVar13 = puVar13 + 2;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  if (_Size != 0) {
    pfVar4 = (float *)(param_1 + 4);
    pfVar9 = local_810;
    do {
      pfVar6 = pfVar4 + 4;
      _Size = _Size - 1;
      *pfVar9 = pfVar4[1] * 255.0;
      *(float *)((int)local_910 + (0xf0 - param_1) + (int)pfVar6) = *pfVar4 * 255.0;
      *(float *)((int)local_910 + (0xf4 - param_1) + (int)pfVar6) = pfVar4[-1] * 255.0;
      *(undefined4 *)((int)local_910 + (0xf8 - param_1) + (int)pfVar6) = 0;
      pfVar4 = pfVar6;
      pfVar9 = pfVar9 + 4;
    } while (_Size != 0);
  }
  fVar16 = (float10)FUN_102a44c0(local_810,param_2,param_6,param_7,param_8,param_12,param_13,
                                 param_14,param_3,param_4,param_5);
  return fVar16;
}



float10 FUN_102aa200(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined1 *param_6,void *param_7,uint param_8,char param_9,
                    undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                    int param_14)

{
  byte bVar1;
  byte bVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint _Size;
  undefined1 *puVar10;
  float10 fVar11;
  undefined1 local_734;
  float local_730 [8];
  float local_710 [64];
  undefined4 local_610;
  float local_510 [64];
  float local_410 [259];
  
  _memset(local_710,0,0x100);
  _memset(local_410,0,0x400);
  _Size = param_2 & 0xffff;
  uVar9 = 0;
  uVar4 = 0;
  if (_Size != 0) {
    do {
      if (((char)param_13 == '\0') ||
         ((uint)(param_14 << 0x18) <= (*(uint *)(param_1 + uVar4 * 4) & 0xff000000))) {
        local_510[uVar9] = (float)(*(uint *)(param_1 + uVar4 * 4) | 0xff000000);
        uVar9 = uVar9 + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < _Size);
    if (uVar9 != 0) {
      if (((uVar9 != _Size) && ((char)param_13 != '\0')) && ((param_8 & 1) == 0)) {
        return (float10)3.4028235e+38;
      }
      _qsort(local_510,uVar9,4,(_PtFuncCompare *)&LAB_102a2270);
      local_710[0] = 1.0;
      iVar5 = 0;
      local_610 = local_510[0];
      uVar4 = 1;
      if (3 < (int)(uVar9 - 1)) {
        pfVar6 = local_710;
        do {
          fVar3 = local_510[uVar4];
          if (local_510[0] == fVar3) {
            *pfVar6 = *pfVar6 + 1.0;
          }
          else {
            pfVar6 = local_710 + iVar5 + 1;
            *pfVar6 = 1.0;
            local_710[iVar5 + 0x41] = fVar3;
            iVar5 = iVar5 + 1;
            local_510[0] = fVar3;
          }
          fVar3 = local_510[uVar4 + 1];
          if (local_510[0] == fVar3) {
            *pfVar6 = *pfVar6 + 1.0;
          }
          else {
            pfVar6 = local_710 + iVar5 + 1;
            *pfVar6 = 1.0;
            local_710[iVar5 + 0x41] = fVar3;
            iVar5 = iVar5 + 1;
            local_510[0] = fVar3;
          }
          fVar3 = local_510[uVar4 + 2];
          if (local_510[0] == fVar3) {
            *pfVar6 = *pfVar6 + 1.0;
          }
          else {
            pfVar6 = local_710 + iVar5 + 1;
            *pfVar6 = 1.0;
            local_710[iVar5 + 0x41] = fVar3;
            iVar5 = iVar5 + 1;
            local_510[0] = fVar3;
          }
          fVar3 = local_510[uVar4 + 3];
          if (local_510[0] == fVar3) {
            *pfVar6 = *pfVar6 + 1.0;
          }
          else {
            pfVar6 = local_710 + iVar5 + 1;
            *pfVar6 = 1.0;
            local_710[iVar5 + 0x41] = fVar3;
            iVar5 = iVar5 + 1;
            local_510[0] = fVar3;
          }
          uVar4 = uVar4 + 4;
        } while (uVar4 < uVar9 - 3);
      }
      for (; uVar4 < uVar9; uVar4 = uVar4 + 1) {
        fVar3 = local_510[uVar4];
        if (local_510[0] == fVar3) {
          local_710[iVar5] = local_710[iVar5] + 1.0;
        }
        else {
          local_710[iVar5 + 1] = 1.0;
          local_710[iVar5 + 0x41] = fVar3;
          iVar5 = iVar5 + 1;
          local_510[0] = fVar3;
        }
      }
      uVar4 = iVar5 + 1;
      uVar9 = 0;
      if (uVar4 != 0) {
        pfVar6 = local_410 + 1;
        do {
          bVar1 = *(byte *)((int)local_710 + uVar9 * 4 + 0x101);
          bVar2 = *(byte *)(local_710 + uVar9 + 0x40);
          pfVar6[1] = (float)*(byte *)((int)local_710 + uVar9 * 4 + 0x102);
          uVar9 = uVar9 + 1;
          *pfVar6 = (float)bVar1;
          pfVar6[-1] = (float)bVar2;
          pfVar6[2] = 255.0;
          pfVar6 = pfVar6 + 4;
        } while (uVar9 < uVar4);
      }
      if (param_9 == '\0') {
        FUN_102a93b0(local_730,local_410,local_710,uVar4,param_8,param_10,param_11,param_12,param_3,
                     param_4,param_5);
      }
      else {
        FUN_102a8ac0();
      }
      pfVar6 = local_730;
      iVar5 = 3;
      puVar10 = param_6;
      do {
        iVar7 = 0;
        do {
          fVar3 = *pfVar6;
          iVar8 = iVar7 + 1;
          pfVar6 = pfVar6 + 1;
          local_734 = (undefined1)(int)ROUND(fVar3);
          puVar10[iVar7] = local_734;
          iVar7 = iVar8;
        } while (iVar8 < 2);
        puVar10 = puVar10 + 2;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      fVar11 = (float10)FUN_102a4100(param_1,param_2,param_6,param_7,param_8,param_12,param_13,
                                     param_14,param_3,param_4,param_5);
      return fVar11;
    }
  }
  param_6[4] = 0;
  param_6[2] = 0;
  *param_6 = 0;
  param_6[5] = 0xff;
  param_6[3] = 0xff;
  param_6[1] = 0xff;
  _memset(param_7,0xff,_Size);
  return (float10)0;
}



void FUN_102aa540(byte *param_1,float *param_2,float *param_3,byte param_4,byte param_5,byte param_6
                 )

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float local_4c [18];
  
  local_4c[2] = (float)(1 << (param_4 & 0x1f));
  *param_1 = 1;
  local_4c[1] = (float)(1 << (param_5 & 0x1f));
  local_4c[0] = (float)(1 << (param_6 & 0x1f));
  *param_1 = param_3[1] == *param_3;
  *param_1 = *param_1 & param_3[3] == param_3[2];
  *param_1 = *param_1 & param_3[5] == param_3[4];
  iVar7 = 0;
  iVar4 = (int)param_3 - (int)param_2;
  do {
    fVar1 = local_4c[iVar7];
    iVar5 = 2;
    pfVar6 = param_2;
    do {
      fVar2 = *(float *)(iVar4 + (int)pfVar6);
      fVar8 = (float10)FUN_10324800((double)(fVar2 / fVar1));
      fVar2 = (float)fVar8 + fVar2;
      *pfVar6 = fVar2;
      fVar3 = 0.0;
      if (0.0 < fVar2) {
        fVar3 = fVar2;
      }
      *pfVar6 = fVar3;
      if (255.0 <= fVar3) {
        fVar3 = 255.0;
      }
      param_2 = pfVar6 + 1;
      iVar5 = iVar5 + -1;
      *pfVar6 = fVar3;
      pfVar6 = param_2;
    } while (iVar5 != 0);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 3);
  return;
}



// WARNING: Removing unreachable block (ram,0x102aa6d1)

void FUN_102aa6a0(float *param_1,float *param_2,byte param_3)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  float10 fVar4;
  int local_54;
  int local_50;
  
  uVar3 = (uint)param_3;
  *param_1 = *param_2;
  param_1[uVar3 - 1] = param_2[1];
  if ((param_3 & 1) != 0) {
    param_1[uVar3] = 1e+06;
  }
  iVar1 = uVar3 - 1;
  local_50 = 1;
  if (1 < iVar1) {
    local_54 = uVar3 - 2;
    do {
      fVar2 = (float)*(int *)(&DAT_104d4acc + uVar3 * 4);
      if (*(int *)(&DAT_104d4acc + uVar3 * 4) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar4 = (float10)FUN_10324800((double)((fVar2 + (float)local_54 * *param_1 +
                                                      (float)local_50 * param_1[uVar3 - 1]) /
                                            (float)iVar1));
      local_54 = local_54 + -1;
      param_1[local_50] = (float)fVar4;
      local_50 = local_50 + 1;
    } while (local_50 < iVar1);
  }
  return;
}



float10 __fastcall FUN_102aa780(int param_1)

{
  return (float10)*(float *)(param_1 + 0x10);
}



undefined1 * __fastcall FUN_102aa790(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(param_1 + 4);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_10372001;
  }
  return puVar1;
}



byte __fastcall FUN_102aa7a0(int param_1)

{
  return *(byte *)(param_1 + 0x5c) & 1;
}



void __thiscall FUN_102aa7b0(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x5c) = *(byte *)(param_1 + 0x5c) ^ (*(byte *)(param_1 + 0x5c) ^ param_2) & 1;
  return;
}



void __thiscall FUN_102aa7c0(int param_1,char param_2,undefined2 param_3,undefined4 param_4)

{
  param_1 = (uint)(param_2 == '\0') * 7 + param_1;
  *(undefined4 *)(param_1 + 0x4b) = param_4;
  *(undefined2 *)(param_1 + 0x49) = param_3;
  return;
}



void __thiscall FUN_102aa7f0(int param_1,char param_2,undefined1 param_3)

{
  *(undefined1 *)((uint)(param_2 == '\0') * 7 + 0x48 + param_1) = param_3;
  return;
}



float10 __thiscall FUN_102aa810(int param_1,int param_2,char param_3)

{
  int iVar1;
  float10 fVar2;
  
  if (param_2 == 1) {
    return (float10)0.5;
  }
  iVar1 = (uint)(param_3 == '\0') * 7;
  if (*(char *)(iVar1 + 0x48 + param_1) != '\0') {
    return (float10)*(float *)(iVar1 + param_1 + 0x4b);
  }
  fVar2 = (float10)0;
  if (*(float *)(param_1 + 0xc) != *(float *)(param_1 + 8)) {
    fVar2 = -(float10)*(float *)(param_1 + 8) /
            ((float10)*(float *)(param_1 + 0xc) - (float10)*(float *)(param_1 + 8));
  }
  return fVar2;
}



void __thiscall FUN_102aa870(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  *(undefined4 *)(param_1 + 0x38 + param_4 * 4) = param_3;
  *(undefined4 *)(param_1 + 0x40 + param_4 * 4) = param_2;
  return;
}



void __thiscall FUN_102aa890(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x5c) =
       *(byte *)(param_1 + 0x5c) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0x5c)) & 2;
  return;
}



byte __fastcall FUN_102aa8b0(int param_1)

{
  return *(byte *)(param_1 + 0x5c) >> 1 & 1;
}



void __thiscall FUN_102aa8c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



void __thiscall FUN_102aa8d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



undefined1 __fastcall FUN_102aa8e0(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}



void __thiscall FUN_102aa8f0(int param_1,char param_2)

{
  *(char *)(param_1 + 4) = param_2;
  if ((param_2 == '\x05') || (param_2 == '\v')) {
    *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) | 1;
    return;
  }
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xfe;
  return;
}



void FUN_102aa920(void)

{
  FUN_102ca0c0();
  return;
}



void FUN_102aa930(void)

{
  FUN_102ca060();
  return;
}



void FUN_102aa940(void)

{
  FUN_102ca0c0();
  return;
}



void FUN_102aa950(void)

{
  FUN_102ca060();
  return;
}



void FUN_102aa960(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 local_400 [1024];
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_1 + 1);
  FUN_102ca0c0(param_1);
  if ((0 < iVar3) && (param_1[iVar3 + -1] == ' ')) {
    FUN_102c53f0(local_400,param_1,0x400);
    local_400[iVar3 + -1] = 0;
    FUN_102c9fe0(local_400);
  }
  return;
}



void FUN_102aa9d0(void)

{
  FUN_102ca060();
  return;
}



void FUN_102aa9e0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 local_400 [1024];
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_1 + 1);
  FUN_102ca0c0(param_1);
  if ((0 < iVar3) && (param_1[iVar3 + -1] == ' ')) {
    FUN_102c53f0(local_400,param_1,0x400);
    local_400[iVar3 + -1] = 0;
    FUN_102c9fe0(local_400);
  }
  return;
}



void __thiscall FUN_102aaa50(int param_1,float param_2)

{
  *(float *)(param_1 + 0x48) = param_2;
  if ((*(float *)(param_1 + 0x4c) != -1.0) && (*(float *)(param_1 + 0x4c) < param_2)) {
    *(float *)(param_1 + 0x4c) = param_2;
    return;
  }
  return;
}



float10 __fastcall FUN_102aaa80(int param_1)

{
  return (float10)*(float *)(param_1 + 0x48);
}



short __fastcall FUN_102aaa90(int param_1)

{
  float fVar1;
  byte bVar2;
  
  fVar1 = *(float *)(param_1 + 0x4c);
  bVar2 = -1.0 < fVar1 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == -1.0) << 0xe) >> 8);
  if (fVar1 == -1.0) {
    return (ushort)bVar2 << 8;
  }
  return CONCAT11(bVar2,1);
}



void __thiscall FUN_102aaab0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x16c) = param_2;
  return;
}



undefined4 __fastcall FUN_102aaac0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x16c);
}



void __thiscall FUN_102aaad0(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x4c) != -1.0) {
    *(float *)(param_1 + 0x4c) = param_2 + *(float *)(param_1 + 0x4c);
  }
  *(float *)(param_1 + 0x48) = param_2 + *(float *)(param_1 + 0x48);
  return;
}



void __thiscall FUN_102aab00(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xb4) = param_2;
  return;
}



undefined4 __fastcall FUN_102aab10(int param_1)

{
  return *(undefined4 *)(param_1 + 0xb4);
}



void __thiscall FUN_102aab20(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xb8) = param_2;
  return;
}



undefined4 __fastcall FUN_102aab30(int param_1)

{
  return *(undefined4 *)(param_1 + 0xb8);
}



undefined4 __fastcall FUN_102aab40(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&PTR_s_unspecified_104d4afc)[iVar1 * 2] == (undefined *)0x0) {
      Error("g_NameMap:  Event type at %i has NULL name string!",iVar1);
    }
    if (iVar1 != (&DAT_104d4af8)[iVar1 * 2]) {
      Error("g_NameMap:  Event type at %i has wrong value (%i)!",iVar1,(&DAT_104d4af8)[iVar1 * 2]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x11);
  return param_1;
}



undefined4 FUN_102aab90(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_104d4af8;
  do {
    iVar1 = __stricmp(param_1,(char *)puVar2[1]);
    if (iVar1 == 0) {
      return *puVar2;
    }
    puVar2 = puVar2 + 2;
  } while ((int)puVar2 < 0x104d4b80);
  return 0;
}



undefined4 __fastcall FUN_102aabd0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&PTR_s_cc_master_104d4b84)[iVar1 * 2] == (undefined *)0x0) {
      Error("g_NameMap:  CC type at %i has NULL name string!",iVar1);
    }
    if (iVar1 != (&DAT_104d4b80)[iVar1 * 2]) {
      Error("g_CCNameMap:  Event type at %i has wrong value (%i)!",iVar1,(&DAT_104d4b80)[iVar1 * 2])
      ;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return param_1;
}



undefined4 FUN_102aac20(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_104d4b80;
  do {
    iVar1 = __stricmp(param_1,(char *)puVar2[1]);
    if (iVar1 == 0) {
      return *puVar2;
    }
    puVar2 = puVar2 + 2;
  } while ((int)puVar2 < 0x104d4b98);
  return 0;
}



void __thiscall FUN_102aac60(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x178) =
       *(byte *)(param_1 + 0x178) ^ (*(byte *)(param_1 + 0x178) ^ param_2) & 1;
  return;
}



void __thiscall FUN_102aac80(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x178) =
       *(byte *)(param_1 + 0x178) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0x178)) & 2;
  return;
}



byte __fastcall FUN_102aaca0(int param_1)

{
  return *(byte *)(param_1 + 0x178) >> 1 & 1;
}



void __thiscall FUN_102aacb0(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x178) =
       *(byte *)(param_1 + 0x178) ^ (param_2 << 5 ^ *(byte *)(param_1 + 0x178)) & 0x20;
  return;
}



void __thiscall FUN_102aacd0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x134) = param_2;
  return;
}



void __thiscall FUN_102aace0(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x179) =
       *(byte *)(param_1 + 0x179) ^ (param_2 * '\b' ^ *(byte *)(param_1 + 0x179)) & 8;
  return;
}



void __thiscall FUN_102aad00(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x179) =
       *(byte *)(param_1 + 0x179) ^ (param_2 << 4 ^ *(byte *)(param_1 + 0x179)) & 0x10;
  return;
}



byte __fastcall FUN_102aad20(int param_1)

{
  return *(byte *)(param_1 + 0x179) >> 4 & 1;
}



void __thiscall FUN_102aad30(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x179) =
       *(byte *)(param_1 + 0x179) ^ (param_2 << 6 ^ *(byte *)(param_1 + 0x179)) & 0x40;
  return;
}



float10 __fastcall FUN_102aad50(int param_1)

{
  if (*(float *)(param_1 + 0x4c) == -1.0) {
    return (float10)0;
  }
  return (float10)*(float *)(param_1 + 0x4c) - (float10)*(float *)(param_1 + 0x48);
}



byte __fastcall FUN_102aad70(int param_1)

{
  return *(byte *)(param_1 + 0x178) >> 2 & 1;
}



void __thiscall FUN_102aad80(int param_1,char param_2,int param_3,int param_4)

{
  *(byte *)(param_1 + 0x178) =
       *(byte *)(param_1 + 0x178) ^ (param_2 * '\x04' ^ *(byte *)(param_1 + 0x178)) & 4;
  if (param_3 == 0) {
    FUN_102c9fe0(&DAT_10372001);
  }
  else {
    FUN_102ca0c0(param_3);
  }
  if (param_4 == 0) {
    FUN_102c9fe0(&DAT_10372001);
    return;
  }
  FUN_102ca0c0(param_4);
  return;
}



void FUN_102aade0(void)

{
  FUN_102ca060();
  return;
}



void FUN_102aadf0(void)

{
  FUN_102ca060();
  return;
}



byte __fastcall FUN_102aae00(int param_1)

{
  return *(byte *)(param_1 + 0x178) >> 3 & 1;
}



byte __fastcall FUN_102aae10(int param_1)

{
  return *(byte *)(param_1 + 0x178) >> 4 & 1;
}



void __thiscall FUN_102aae20(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) | 0x10;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_4,param_3,param_1);
  }
  return;
}



void __thiscall FUN_102aae50(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))(param_4,param_3,param_1);
  }
  return;
}



void __thiscall FUN_102aae80(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_4,param_3,param_1);
  }
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xef;
  return;
}



void __fastcall FUN_102aaeb0(int param_1)

{
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xef;
  if (*(char *)(param_1 + 4) == '\f') {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
  }
  return;
}



undefined4 __fastcall FUN_102aaed0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x128);
}



int FUN_102aaee0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102c4b80(param_1,"playback_time");
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_102c4b80(param_1,"shifted_time");
  return (-(uint)(iVar1 != 0) & 0xfffffffe) + 1;
}



void __thiscall FUN_102aaf20(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  return;
}



void __thiscall FUN_102aaf30(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 300) = param_2;
  return;
}



void __thiscall FUN_102aaf40(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x130) = param_2;
  return;
}



void __thiscall FUN_102aaf50(int param_1,uint param_2)

{
  if (0x7fffffff < param_2) {
    param_2 = 0xffffffff;
  }
  *(uint *)(param_1 + 0x54) = param_2;
  return;
}



undefined4 __fastcall FUN_102aaf70(int param_1)

{
  return *(undefined4 *)(param_1 + 0x58);
}



void __thiscall FUN_102aaf80(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return;
}



undefined4 __fastcall FUN_102aaf90(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



void __thiscall FUN_102aafa0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 5) = param_2;
  return;
}



undefined1 __fastcall FUN_102aafb0(int param_1)

{
  return *(undefined1 *)(param_1 + 5);
}



void FUN_102aafc0(void)

{
  FUN_102ca0c0();
  return;
}



void FUN_102aafd0(void)

{
  FUN_102c9f30();
  return;
}



void __thiscall FUN_102aafe0(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0x7f | param_2 << 7;
  return;
}



byte __fastcall FUN_102ab000(int param_1)

{
  return *(byte *)(param_1 + 0x178) >> 7;
}



void __thiscall FUN_102ab010(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14c) = param_2;
  return;
}



void __thiscall FUN_102ab020(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x150) = param_2;
  return;
}



void __thiscall FUN_102ab030(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x154) = param_2;
  return;
}



float10 __fastcall FUN_102ab040(int param_1)

{
  return (float10)*(float *)(param_1 + 0x154);
}



void __thiscall FUN_102ab050(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x179) =
       *(byte *)(param_1 + 0x179) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0x179)) & 2;
  return;
}



void __thiscall FUN_102ab070(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x179) =
       *(byte *)(param_1 + 0x179) ^ (param_2 * '\x04' ^ *(byte *)(param_1 + 0x179)) & 4;
  return;
}



void __thiscall FUN_102ab090(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x179) =
       *(byte *)(param_1 + 0x179) ^ (param_2 << 5 ^ *(byte *)(param_1 + 0x179)) & 0x20;
  return;
}



void __thiscall FUN_102ab0b0(int *param_1,int param_2)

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
        iVar1 = 4;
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
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 10);
    *param_1 = iVar2;
  }
  return;
}



float10 __fastcall FUN_102ab150(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    return (float10)0;
  }
  fVar1 = (float)(*(undefined4 **)(param_1 + 0x14))[0x12];
  fVar2 = (float10)(**(code **)**(undefined4 **)(param_1 + 0x14))();
  return fVar2 * (float10)*(float *)(param_1 + 0x10) + (float10)fVar1;
}



float10 __fastcall FUN_102ab180(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return (float10)0;
  }
  fVar1 = (float)(*(undefined4 **)(param_1 + 0x18))[0x12];
  fVar2 = (float10)(**(code **)**(undefined4 **)(param_1 + 0x18))();
  return fVar2 * (float10)*(float *)(param_1 + 0x10) + (float10)fVar1;
}



void __thiscall FUN_102ab1b0(int param_1,float param_2)

{
  float fVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 != (undefined4 *)0x0) {
    fVar1 = (float)puVar2[0x12];
    fVar3 = (float10)(**(code **)*puVar2)();
    *(float *)(param_1 + 0x10) = (float)((float10)(param_2 - fVar1) / fVar3);
  }
  return;
}



undefined4 __thiscall FUN_102ab1e0(int param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x5c) & 2) == 0) {
    return *(undefined4 *)(param_1 + 0x40);
  }
  return *(undefined4 *)(param_1 + 0x40 + param_2 * 4);
}



void __thiscall FUN_102ab200(int param_1,undefined4 param_2)

{
  *(int *)(param_1 + 0x138) = DAT_104d4af0;
  DAT_104d4af0 = DAT_104d4af0 + 1;
  *(undefined4 *)(param_1 + 0x16c) = 0x101;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_102c9fe0(&DAT_10372001);
  FUN_102c9fe0(&DAT_10372001);
  FUN_102c9fe0(&DAT_10372001);
  FUN_102c9fe0(&DAT_10372001);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xf8;
  *(undefined4 *)(param_1 + 0x128) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  FUN_102c9fe0(&DAT_10372001);
  FUN_102c9fe0(&DAT_10372001);
  *(byte *)(param_1 + 0x179) = *(byte *)(param_1 + 0x179) & 0xa7;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 199;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x58) = 0;
  FUN_102c9fe0(&DAT_10372001);
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0x7f;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(byte *)(param_1 + 0x179) = *(byte *)(param_1 + 0x179) & 0xf8 | 0x20;
  return;
}



undefined * __fastcall FUN_102ab330(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 local_100 [256];
  
  DAT_1056c818 = 0;
  if (*(int *)(param_1 + 0xb4) == 0) {
    uVar1 = FUN_102ca060();
    FUN_102c5470(&DAT_1056c818,0x100,"global %s",uVar1);
    return &DAT_1056c818;
  }
  uVar1 = FUN_102ca060();
  if (*(byte *)(param_1 + 4) < 0x11) {
    puVar3 = (&PTR_s_unspecified_104d4afc)[(uint)*(byte *)(param_1 + 4) * 2];
  }
  else {
    puVar3 = PTR_s_unspecified_104d4afc;
  }
  uVar2 = FUN_102ca060();
  uVar1 = FUN_10149b50(uVar2,puVar3,uVar1);
  uVar1 = FUN_10014d90(uVar1);
  FUN_102c5470(&DAT_1056c818,0x100,"%s : %s : %s -- %s \"%s\"",uVar1);
  if (*(char *)(param_1 + 4) == '\x02') {
    uVar1 = FUN_102ca060();
    FUN_102c5470(local_100,0x100," \"%s\"",uVar1);
    FUN_102c50c0(&DAT_1056c818,local_100,0x100,0xffffffff);
  }
  return &DAT_1056c818;
}



undefined4 __fastcall FUN_102ab420(int param_1)

{
  return *(undefined4 *)(param_1 + 0x118);
}



undefined4 __thiscall FUN_102ab430(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  if (*(char *)(param_1 + 5) == '\0') {
    FUN_102c9f30();
  }
  else {
    if ((*(char *)(param_1 + 5) != '\x01') || ((*(byte *)(param_1 + 0x178) & 0x80) != 0)) {
      return 0;
    }
    FUN_102c9f30();
  }
  uVar1 = FUN_102ca060(param_3);
  FUN_102c53f0(param_2,uVar1);
  return 1;
}



void __thiscall FUN_102ab4c0(byte *param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if ((0 < param_4) && (param_2 != (undefined1 *)0x0)) {
    if (param_3 == (undefined1 *)0x0) {
      param_3 = param_2;
    }
    if ((*param_1 & 1) == 0) {
      if (param_3 != (undefined1 *)0x0) {
        _memcpy(param_2,param_3,param_4 * 2);
      }
    }
    else if (0 < param_4) {
      iVar1 = (int)param_2 - (int)param_3;
      iVar2 = param_4;
      do {
        param_4._0_2_ = CONCAT11(*param_3,param_3[1]);
        *(undefined2 *)(param_3 + iVar1) = (undefined2)param_4;
        param_3 = param_3 + 2;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __thiscall FUN_102ab540(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  short sVar2;
  float10 fVar3;
  
  if (param_2 < 0) {
    _DAT_1056c924 = 0.0;
    if ((_DAT_1056c930 & 1) == 0) {
      _DAT_1056c930 = _DAT_1056c930 | 1;
      _DAT_1056c92c = 0;
    }
    _DAT_1056c928 = 0;
    if (param_4 == 1) {
      _DAT_1056c924 = 0.5;
    }
    else if (*(char *)(param_1 + 0x48) == '\0') {
      if (*(float *)(param_1 + 0xc) != *(float *)(param_1 + 8)) {
        _DAT_1056c924 =
             -*(float *)(param_1 + 8) / (*(float *)(param_1 + 0xc) - *(float *)(param_1 + 8));
      }
    }
    else {
      _DAT_1056c924 = *(float *)(param_1 + 0x4b);
    }
    if (param_4 != 0) {
      _DAT_1056c92c = _DAT_1056c92c & 1;
      *param_3 = 1;
      return &DAT_1056c924;
    }
    if (*(char *)(param_1 + 0x48) == '\0') {
      sVar2 = 0;
    }
    else {
      sVar2 = *(short *)(param_1 + 0x49);
    }
    _DAT_1056c92c = _DAT_1056c92c & 1 | sVar2 * 2;
    *param_3 = 1;
    return &DAT_1056c924;
  }
  iVar1 = param_1 + param_4 * 0x14;
  if (param_2 < *(int *)(param_1 + 0x1c + param_4 * 0x14)) {
    *param_3 = 0;
    if (param_2 < *(int *)(iVar1 + 0x1c)) {
      return (undefined *)(*(int *)(iVar1 + 0x10) + param_2 * 10);
    }
    return (undefined *)0x0;
  }
  if ((_DAT_1056c930 & 2) == 0) {
    _DAT_1056c930 = _DAT_1056c930 | 2;
    _DAT_1056c918 = 0.0;
    _DAT_1056c91c = 0.0;
    _DAT_1056c920 = 0;
  }
  fVar3 = (float10)(**(code **)**(undefined4 **)(param_1 + 0x58))();
  _DAT_1056c91c = (float)fVar3;
  if (param_4 == 1) {
    _DAT_1056c918 = 0.5;
  }
  else if (*(char *)(param_1 + 0x4f) == '\0') {
    _DAT_1056c918 = 0.0;
    if (*(float *)(param_1 + 0xc) != *(float *)(param_1 + 8)) {
      _DAT_1056c918 =
           -*(float *)(param_1 + 8) / (*(float *)(param_1 + 0xc) - *(float *)(param_1 + 8));
    }
  }
  else {
    _DAT_1056c918 = *(float *)(param_1 + 0x52);
  }
  if (param_4 != 0) {
    _DAT_1056c920 = _DAT_1056c920 & 1;
    *param_3 = 1;
    return &DAT_1056c918;
  }
  if (*(char *)(param_1 + 0x4f) == '\0') {
    sVar2 = 0;
  }
  else {
    sVar2 = *(short *)(param_1 + 0x50);
  }
  _DAT_1056c920 = sVar2 * 2 | _DAT_1056c920 & 1;
  *param_3 = 1;
  return &DAT_1056c918;
}



float10 __thiscall FUN_102ab710(int param_1,float param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 local_74;
  int local_70;
  int local_6c;
  float local_68;
  float *local_64;
  int local_60;
  undefined1 local_5c [4];
  int local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  float local_20;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  if (param_3 == 1) {
    fVar8 = (float10)0.5;
  }
  else if (*(char *)(param_1 + 0x48) == '\0') {
    fVar8 = (float10)0;
    if (*(float *)(param_1 + 0xc) != *(float *)(param_1 + 8)) {
      fVar8 = -(float10)*(float *)(param_1 + 8) /
              ((float10)*(float *)(param_1 + 0xc) - (float10)*(float *)(param_1 + 8));
    }
  }
  else {
    fVar8 = (float10)*(float *)(param_1 + 0x4b);
  }
  local_68 = (float)fVar8;
  pfVar6 = (float *)0x0;
  if (((*(int *)(param_1 + 0x58) != 0) && (*(float *)(*(int *)(param_1 + 0x58) + 0x4c) != -1.0)) &&
     (local_6c = *(int *)(param_1 + 0x1c + param_3 * 0x14), 0 < local_6c)) {
    local_70 = local_6c / 2;
    local_64 = (float *)0x0;
    if (local_70 < 2) {
      local_70 = 1;
    }
    iVar3 = local_70;
    if (-2 < local_70) {
      while (iVar7 = iVar3, iVar3 < local_6c + 1) {
        pfVar6 = (float *)FUN_102ab540(iVar3,&local_74,param_3);
        local_64 = (float *)FUN_102ab540(iVar3 + 1,&local_74,param_3);
        local_70 = local_70 / 2;
        if (local_70 < 2) {
          local_70 = 1;
        }
        if (pfVar6[1] <= param_2) {
          iVar1 = local_70;
          if (param_2 <= local_64[1]) {
            if (local_64[1] == param_2) {
              iVar7 = iVar3 + 1;
              pfVar6 = (float *)FUN_102ab540(iVar7,&local_74,param_3);
              local_64 = (float *)FUN_102ab540(iVar3 + 2,&local_74,param_3);
            }
            break;
          }
        }
        else {
          iVar1 = -local_70;
        }
        iVar7 = iVar3 + iVar1;
        iVar3 = iVar7;
        if (iVar7 < -1) break;
      }
      if (pfVar6 == (float *)0x0) {
        return (float10)local_68;
      }
      iVar3 = iVar7 + -1;
      local_68 = (float)(iVar7 + 2);
      if (iVar3 < -1) {
        iVar3 = -1;
      }
      if (local_6c <= (int)local_68) {
        local_68 = (float)local_6c;
      }
      puVar4 = (undefined4 *)FUN_102ab540(iVar3,&local_74,param_3);
      puVar5 = (undefined4 *)FUN_102ab540(local_68,(int)&local_74 + 1,param_3);
      pfVar2 = local_64;
      local_2c = *puVar4;
      local_30 = puVar4[1];
      local_28 = 0;
      local_44 = *pfVar6;
      local_48 = pfVar6[1];
      local_40 = 0;
      local_50 = *local_64;
      local_54 = local_64[1];
      local_4c = 0;
      local_38 = *puVar5;
      local_3c = puVar5[1];
      local_34 = 0;
      local_74 = 0.0;
      if (0.0 < local_64[1] - pfVar6[1]) {
        local_74 = (param_2 - pfVar6[1]) / (local_64[1] - pfVar6[1]);
        if (local_74 <= 1.0) {
          if (local_74 < 0.0) {
            local_74 = 0.0;
          }
        }
        else {
          local_74 = 1.0;
        }
      }
      FUN_101056b0(*(ushort *)(pfVar6 + 2) >> 1,local_5c,&local_58);
      FUN_101056b0(*(ushort *)(pfVar2 + 2) >> 1,&local_60,local_5c);
      if (local_58 == 0xf) {
        fVar8 = (float10)local_44;
      }
      else if (local_60 == 0xf) {
        fVar8 = (float10)local_50;
      }
      else {
        if (local_58 == local_60) {
          FUN_10105750(local_60,&local_30,&local_48,&local_54,&local_3c,local_74,local_24);
        }
        else {
          FUN_10105750(local_58,&local_30,&local_48,&local_54,&local_3c,local_74,local_c);
          FUN_10105750(local_60,&local_30,&local_48,&local_54,&local_3c,local_74,local_18);
          FUN_10015510(local_c,local_18,local_74,local_24);
        }
        fVar8 = (float10)local_20;
      }
      fVar9 = (float10)1;
      if ((fVar9 < fVar8) || (fVar9 = (float10)0, fVar8 < fVar9)) {
        return fVar9;
      }
    }
  }
  return fVar8;
}



int __thiscall FUN_102abaa0(int param_1,char *param_2)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 200)) {
    iVar3 = 0;
    do {
      iVar4 = *(int *)(param_1 + 0xbc) + iVar3;
      if (iVar4 != 0) {
        _Str1 = (char *)FUN_102ca060();
        iVar1 = __stricmp(_Str1,param_2);
        if (iVar1 == 0) {
          return iVar4;
        }
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x18;
    } while (iVar2 < *(int *)(param_1 + 200));
  }
  return 0;
}



undefined4 __thiscall FUN_102abb00(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x118) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x10c) + param_2 * 4);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __thiscall
FUN_102abb30(int *param_1,undefined4 *param_2,int param_3,undefined1 *param_4)

{
  short sVar1;
  float10 fVar2;
  
  if (param_3 < 0) {
    _DAT_1056c940 = 0;
    if ((_DAT_1056c94c & 1) == 0) {
      _DAT_1056c94c = _DAT_1056c94c | 1;
      _DAT_1056c948 = 0;
    }
    _DAT_1056c944 = 0;
    if ((char)param_1[5] != '\0') {
      _DAT_1056c940 = *(undefined4 *)((int)param_1 + 0x17);
    }
    if ((char)param_1[5] == '\0') {
      sVar1 = 0;
    }
    else {
      sVar1 = *(short *)((int)param_1 + 0x15);
    }
    _DAT_1056c948 = _DAT_1056c948 & 1 | sVar1 * 2;
    *param_4 = 1;
    return &DAT_1056c940;
  }
  if (param_3 < param_1[3]) {
    *param_4 = 0;
    if (param_3 < param_1[3]) {
      return (undefined *)(*param_1 + param_3 * 10);
    }
    return (undefined *)0x0;
  }
  if ((_DAT_1056c94c & 2) == 0) {
    _DAT_1056c94c = _DAT_1056c94c | 2;
    _DAT_1056c934 = 0;
    _DAT_1056c938 = 0.0;
    _DAT_1056c93c = 0;
  }
  fVar2 = (float10)(**(code **)*param_2)();
  _DAT_1056c938 = (float)fVar2;
  if (*(char *)((int)param_1 + 0x1b) == '\0') {
    _DAT_1056c934 = 0;
  }
  else {
    _DAT_1056c934 = *(undefined4 *)((int)param_1 + 0x1e);
  }
  if (*(char *)((int)param_1 + 0x1b) == '\0') {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)param_1[7];
  }
  _DAT_1056c93c = _DAT_1056c93c & 1 | sVar1 * 2;
  *param_4 = 1;
  return &DAT_1056c934;
}



void __thiscall FUN_102abc60(undefined4 *param_1,float param_2,float param_3,char param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  fVar1 = param_2;
  if ((*(char *)(param_1 + 1) == '\x06') &&
     ((param_2 != (float)param_1[0x12] || ((float)param_1[0x13] != param_3)))) {
    param_3 = param_3 - param_2;
    param_2 = 0.0;
    if ((float)param_1[0x12] != fVar1) {
      param_2 = -(fVar1 - (float)param_1[0x12]);
    }
    if (param_4 != '\0') {
      iVar2 = param_1[0x3c];
      if (iVar2 < 1) {
        return;
      }
      iVar4 = 0;
      do {
        fVar1 = *(float *)(param_1[0x39] + 0x10 + iVar4);
        iVar3 = param_1[0x39] + iVar4;
        fVar5 = (float10)(**(code **)*param_1)();
        fVar5 = (fVar5 * (float10)fVar1 + (float10)param_2) * (float10)(1.0 / param_3);
        if (fVar5 <= (float10)1) {
          if (fVar5 < (float10)0) {
            fVar5 = (float10)0;
          }
        }
        else {
          fVar5 = (float10)1;
        }
        iVar4 = iVar4 + 0x1c;
        *(float *)(iVar3 + 0x10) = (float)fVar5;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
  }
  return;
}



undefined4 __fastcall FUN_102abd40(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 local_d;
  int local_c;
  int local_8;
  
  iVar9 = *(int *)(param_1 + 0xf0);
  fVar6 = 0.0;
  fVar4 = 0.01;
  fVar3 = 1.0;
  fVar5 = 0.01;
  iVar8 = iVar9 + -1;
  local_d = 0;
  if (3 < iVar9) {
    local_8 = iVar9 + -2;
    iVar11 = iVar8 * 0x1c;
    local_c = iVar8;
    do {
      iVar8 = *(int *)(param_1 + 0xe4) + iVar11;
      if (*(float *)(*(int *)(param_1 + 0xe4) + 0x10 + iVar11) <= fVar3) {
        fVar3 = *(float *)(iVar8 + 0x10);
      }
      else {
        *(float *)(iVar8 + 0x10) = fVar3;
        fVar4 = fVar3 / (float)(local_8 + 2);
        if (0.01 < fVar4) {
          fVar4 = fVar5;
        }
        local_d = 1;
      }
      fVar1 = fVar3 - fVar4;
      if (fVar3 - fVar4 <= 0.0) {
        fVar1 = fVar6;
      }
      iVar8 = *(int *)(param_1 + 0xe4) + -0x1c + iVar11;
      if (*(float *)(*(int *)(param_1 + 0xe4) + -0xc + iVar11) <= fVar1) {
        fVar1 = *(float *)(iVar8 + 0x10);
      }
      else {
        *(float *)(iVar8 + 0x10) = fVar1;
        fVar4 = fVar1 / (float)local_c;
        if (0.01 < fVar1 / (float)local_c) {
          fVar4 = fVar5;
        }
        local_d = 1;
      }
      fVar2 = fVar1 - fVar4;
      if (fVar1 - fVar4 <= 0.0) {
        fVar2 = fVar6;
      }
      iVar10 = *(int *)(param_1 + 0xe4);
      iVar8 = iVar11 + -0x54;
      iVar9 = iVar10 + 0x1c + iVar8;
      uVar7 = (undefined2)((uint)iVar10 >> 0x10);
      if (*(float *)(iVar10 + 0x2c + iVar8) <= fVar2) {
        fVar2 = *(float *)(iVar9 + 0x10);
      }
      else {
        *(float *)(iVar9 + 0x10) = fVar2;
        fVar4 = fVar2 / (float)local_8;
        if (0.01 < fVar2 / (float)local_8) {
          fVar4 = fVar5;
        }
        local_d = 1;
      }
      fVar3 = fVar2 - fVar4;
      if (fVar2 - fVar4 <= 0.0) {
        fVar3 = fVar6;
      }
      iVar9 = *(int *)(param_1 + 0xe4) + iVar8;
      if (*(float *)(*(int *)(param_1 + 0xe4) + 0x10 + iVar8) <= fVar3) {
        fVar3 = *(float *)(iVar9 + 0x10);
      }
      else {
        *(float *)(iVar9 + 0x10) = fVar3;
        fVar4 = fVar3 / (float)(local_8 + -1);
        uVar7 = (undefined2)((uint)(local_8 + -1) >> 0x10);
        if (0.01 < fVar4) {
          fVar4 = fVar5;
        }
        local_d = 1;
      }
      fVar3 = fVar3 - fVar4;
      iVar9 = CONCAT22(uVar7,(ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 |
                             (ushort)(fVar3 == 0.0) << 0xe);
      if (fVar3 < 0.0 != 0 || (fVar3 == 0.0) != 0) {
        fVar3 = fVar6;
      }
      iVar8 = local_c + -4;
      local_8 = local_8 + -4;
      iVar11 = iVar11 + -0x70;
      local_c = iVar8;
    } while (2 < iVar8);
  }
  if (iVar8 < 0) {
    return CONCAT31((int3)((uint)iVar9 >> 8),local_d);
  }
  local_c = iVar8 + 1;
  iVar11 = iVar8 * 0x1c;
  do {
    iVar10 = *(int *)(param_1 + 0xe4) + iVar11;
    if (*(float *)(*(int *)(param_1 + 0xe4) + 0x10 + iVar11) <= fVar3) {
      fVar3 = *(float *)(iVar10 + 0x10);
    }
    else {
      *(float *)(iVar10 + 0x10) = fVar3;
      fVar4 = fVar3 / (float)local_c;
      if (0.01 < fVar3 / (float)local_c) {
        fVar4 = fVar5;
      }
      local_d = 1;
    }
    fVar3 = fVar3 - fVar4;
    iVar9 = CONCAT22((short)((uint)iVar9 >> 0x10),
                     (ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 |
                     (ushort)(fVar3 == 0.0) << 0xe);
    if (fVar3 < 0.0 != 0 || (fVar3 == 0.0) != 0) {
      fVar3 = fVar6;
    }
    local_c = local_c + -1;
    iVar8 = iVar8 + -1;
    iVar11 = iVar11 + -0x1c;
  } while (-1 < iVar8);
  return CONCAT31((int3)((uint)iVar9 >> 8),local_d);
}



int __thiscall FUN_102abfa0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + (param_2 * 5 + 0x3c) * 4);
  iVar3 = 0;
  if (0 < iVar1) {
    iVar2 = *(int *)(param_1 + 0xe4 + param_2 * 0x14);
    do {
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x14) & 4) != 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x1c;
    } while (iVar3 < iVar1);
  }
  return 0;
}



int __thiscall FUN_102abfe0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + (param_2 * 5 + 0x3c) * 4);
  iVar3 = 0;
  if (0 < iVar1) {
    iVar2 = *(int *)(param_1 + 0xe4 + param_2 * 0x14);
    do {
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x14) & 8) != 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x1c;
    } while (iVar3 < iVar1);
  }
  return 0;
}



float10 __thiscall FUN_102ac020(int param_1,float param_2,int param_3)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (((iVar1 == 0) || (*(float *)(iVar1 + 0x4c) == -1.0)) || (param_2 < *(float *)(iVar1 + 0x48)))
  {
    if (param_3 == 1) {
      return (float10)0.5;
    }
    if (*(char *)(param_1 + 0x48) == '\0') {
      fVar2 = (float10)0;
      if (*(float *)(param_1 + 0xc) != *(float *)(param_1 + 8)) {
        fVar2 = -(float10)*(float *)(param_1 + 8) /
                ((float10)*(float *)(param_1 + 0xc) - (float10)*(float *)(param_1 + 8));
      }
    }
    else {
      fVar2 = (float10)*(float *)(param_1 + 0x4b);
    }
  }
  else if (param_2 <= *(float *)(iVar1 + 0x4c)) {
    fVar2 = (float10)FUN_102ab710(param_2 - *(float *)(iVar1 + 0x48),param_3);
  }
  else {
    fVar2 = (float10)FUN_102aa810(param_3,0);
  }
  if ((param_3 == 0) && (*(float *)(param_1 + 0xc) != *(float *)(param_1 + 8))) {
    fVar2 = ((float10)*(float *)(param_1 + 0xc) - (float10)*(float *)(param_1 + 8)) * fVar2 +
            (float10)*(float *)(param_1 + 8);
  }
  return fVar2;
}



float10 __thiscall FUN_102ac0e0(int param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  
  if ((*(byte *)(param_1 + 0x5c) & 2) == 0) {
    return (float10)1;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  if ((((iVar1 != 0) && (*(float *)(iVar1 + 0x4c) != -1.0)) && (*(float *)(iVar1 + 0x48) <= param_2)
      ) && (param_2 <= *(float *)(iVar1 + 0x4c))) {
    fVar2 = (float10)FUN_102ab710(param_2 - *(float *)(iVar1 + 0x48),1);
    return fVar2;
  }
  return (float10)0.5;
}



float10 __thiscall FUN_102ac140(int param_1,undefined4 param_2,int param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)FUN_102ac020(param_2,0);
  fVar3 = (float10)1;
  if ((*(byte *)(param_1 + 0x5c) & 2) != 0) {
    fVar2 = (float10)FUN_102ac0e0(param_2);
    if (param_3 == 0) {
      if ((float10)0.5 < fVar2) {
        fVar2 = (float10)1 - fVar2;
LAB_102ac191:
        return (fVar2 + fVar2) * (float10)(float)fVar1;
      }
    }
    else if ((param_3 == 1) && (fVar2 < (float10)0.5)) goto LAB_102ac191;
    fVar3 = (float10)(float)fVar3;
  }
  return fVar3 * (float10)(float)fVar1;
}



void __thiscall FUN_102ac1d0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  void *_Dst;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    fVar5 = (float10)(**(code **)**(undefined4 **)(param_1 + 0x58))();
    param_1 = param_1 + param_2 * 0x14;
    iVar4 = *(int *)(param_1 + 0x1c) + -1;
    if (-1 < iVar4) {
      iVar3 = iVar4 * 10;
      do {
        fVar1 = *(float *)(*(int *)(param_1 + 0x10) + 4 + iVar3);
        if ((fVar1 < 0.0) || ((float)fVar5 < fVar1)) {
          iVar2 = (*(int *)(param_1 + 0x1c) - iVar4) + -1;
          if (0 < iVar2) {
            _Dst = (void *)(*(int *)(param_1 + 0x10) + iVar3);
            _memmove(_Dst,(void *)((int)_Dst + 10),iVar2 * 10);
          }
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
        }
        iVar4 = iVar4 + -1;
        iVar3 = iVar3 + -10;
      } while (-1 < iVar4);
    }
  }
  return;
}



float10 __thiscall FUN_102ac280(int param_1,int *param_2,float param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  float10 fVar12;
  float10 fVar13;
  undefined1 uStack_69;
  int local_68;
  int iStack_64;
  int iStack_60;
  undefined1 auStack_5c [4];
  int iStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  float fStack_20;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  local_68 = param_1;
  cVar3 = (**(code **)(*param_2 + 4))();
  if (cVar3 == '\0') {
    return (float10)0;
  }
  iStack_64 = *(int *)(param_1 + 0xc);
  if (iStack_64 < 1) {
    return (float10)1;
  }
  iVar4 = iStack_64 / 2;
  pfVar10 = (float *)0x0;
  pfVar8 = (float *)0x0;
  if (iVar4 < 2) {
    iVar4 = 1;
  }
  iVar9 = iVar4;
  if (-2 < iVar4) {
    do {
      if (iStack_64 + 1 <= iVar9) break;
      pfVar10 = (float *)FUN_102abb30(param_2,iVar9,&uStack_69);
      pfVar8 = (float *)FUN_102abb30(param_2,iVar9 + 1,&uStack_69);
      iVar4 = iVar4 / 2;
      if (iVar4 < 2) {
        iVar4 = 1;
      }
      if (pfVar10[1] <= param_3) {
        iVar1 = iVar4;
        if (param_3 <= pfVar8[1]) break;
      }
      else {
        iVar1 = -iVar4;
      }
      iVar9 = iVar9 + iVar1;
    } while (-2 < iVar9);
    piVar2 = param_2;
    if (pfVar10 != (float *)0x0) {
      iVar4 = iVar9 + -1;
      if (iVar4 < -1) {
        iVar4 = -1;
      }
      iVar1 = iVar9 + 2;
      if (iStack_64 <= iVar9 + 2) {
        iVar1 = iStack_64;
      }
      iStack_64 = iVar1;
      puVar5 = (undefined4 *)FUN_102abb30(param_2,iVar4,&param_2);
      puVar6 = (undefined4 *)FUN_102abb30(piVar2,iStack_64,(int)&param_2 + 1);
      uStack_2c = *puVar5;
      fStack_30 = (float)puVar5[1];
      uStack_28 = 0;
      fStack_38 = *pfVar10;
      fStack_3c = pfVar10[1];
      uStack_34 = 0;
      fStack_44 = *pfVar8;
      fStack_48 = pfVar8[1];
      uStack_40 = 0;
      uStack_50 = *puVar6;
      fStack_54 = (float)puVar6[1];
      uStack_4c = 0;
      if ((char)param_2 != '\0') {
        fStack_30 = fStack_3c;
      }
      if ((char)((uint)param_2 >> 8) != '\0') {
        fStack_54 = fStack_48;
      }
      param_2 = (int *)0x0;
      if (0.0 < pfVar8[1] - pfVar10[1]) {
        param_2 = (int *)((param_3 - pfVar10[1]) / (pfVar8[1] - pfVar10[1]));
        if (1.0 < (float)param_2) {
          param_2 = (int *)0x3f800000;
        }
        else if ((float)param_2 < 0.0) {
          param_2 = (int *)0x0;
        }
      }
      uVar11 = (uint)(*(ushort *)(pfVar10 + 2) >> 1);
      uVar7 = (uint)(*(ushort *)(pfVar8 + 2) >> 1);
      if (uVar11 == 0) {
        uVar11 = (**(code **)(*piVar2 + 8))();
      }
      if (uVar7 == 0) {
        uVar7 = (**(code **)(*piVar2 + 8))();
      }
      FUN_101056b0(uVar11,auStack_5c,&iStack_58);
      FUN_101056b0(uVar7,&iStack_60,auStack_5c);
      if (iStack_58 == 0xf) {
        fVar12 = (float10)fStack_38;
      }
      else if (iStack_60 == 0xf) {
        fVar12 = (float10)fStack_44;
      }
      else {
        if (iStack_58 == iStack_60) {
          FUN_10105750(iStack_60,&fStack_30,&fStack_3c,&fStack_48,&fStack_54,param_2,auStack_24);
        }
        else {
          FUN_10105750(iStack_58,&fStack_30,&fStack_3c,&fStack_48,&fStack_54,param_2,auStack_c);
          FUN_10105750(iStack_60,&fStack_30,&fStack_3c,&fStack_48,&fStack_54,param_2,auStack_18);
          FUN_10015510(auStack_c,auStack_18,param_2,auStack_24);
        }
        fVar12 = (float10)fStack_20;
      }
      fVar13 = (float10)1;
      if ((fVar12 <= fVar13) && (fVar13 = (float10)0, fVar13 <= fVar12)) {
        return fVar12;
      }
      return fVar13;
    }
  }
  return (float10)1;
}



void __fastcall FUN_102ac5f0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x118);
  while (0 < iVar2) {
    puVar1 = (undefined4 *)**(int **)(param_1 + 0x10c);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = *(int *)(param_1 + 0x118) + -1;
      if (0 < iVar2) {
        _memmove(*(void **)(param_1 + 0x10c),(void *)((int)*(void **)(param_1 + 0x10c) + 4),
                 iVar2 * 4);
      }
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + -1;
      (**(code **)*puVar1)(1);
    }
    iVar2 = *(int *)(param_1 + 0x118);
  }
  return;
}



void __fastcall FUN_102ac650(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



void __thiscall FUN_102ac660(int *param_1,undefined4 *param_2)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = (float10)(**(code **)*param_2)();
  iVar3 = param_1[3] + -1;
  if (-1 < iVar3) {
    iVar2 = iVar3 * 10;
    do {
      _Dst = (void *)(iVar2 + *param_1);
      if ((*(float *)((int)_Dst + 4) < 0.0) || ((float)fVar4 + 0.01 < *(float *)((int)_Dst + 4))) {
        iVar1 = (param_1[3] - iVar3) + -1;
        if (0 < iVar1) {
          _memmove(_Dst,(void *)((int)_Dst + 10),iVar1 * 10);
        }
        param_1[3] = param_1[3] + -1;
      }
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -10;
    } while (-1 < iVar3);
  }
  return;
}



void __fastcall FUN_102ac700(int param_1)

{
  *(undefined4 *)(param_1 + 0x164) = 0;
  return;
}



int __thiscall FUN_102ac710(int *param_1,int param_2,undefined4 *param_3)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102ab0b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 10);
    _memmove((void *)((int)_Src + 10),_Src,iVar2 * 10);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_3 + 2);
  }
  return param_2;
}



int __thiscall FUN_102ac790(int param_1,int param_2)

{
  byte bVar1;
  
  FUN_102ca400();
  FUN_102ca0a0(param_2);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(byte *)(param_1 + 0x14) =
       *(byte *)(param_1 + 0x14) ^ (*(byte *)(param_1 + 0x14) ^ *(byte *)(param_2 + 0x14)) & 1;
  bVar1 = (*(byte *)(param_2 + 0x14) ^ *(byte *)(param_1 + 0x14)) & 2 ^ *(byte *)(param_1 + 0x14);
  *(byte *)(param_1 + 0x14) = bVar1;
  bVar1 = (*(byte *)(param_2 + 0x14) ^ bVar1) & 4 ^ bVar1;
  *(byte *)(param_1 + 0x14) = bVar1;
  *(byte *)(param_1 + 0x14) = (*(byte *)(param_2 + 0x14) ^ bVar1) & 8 ^ bVar1;
  return param_1;
}



void __thiscall FUN_102ac7f0(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int local_20;
  
  param_1 = param_1 + param_2 * 0x14;
  iVar8 = *(int *)(param_1 + 0x1c);
  if (0 < iVar8) {
    iVar10 = 0;
    local_20 = 1;
    do {
      if (local_20 < iVar8) {
        iVar8 = iVar10;
        param_2 = local_20;
        do {
          iVar11 = iVar8 + 10;
          iVar3 = *(int *)(param_1 + 0x10);
          uVar1 = *(undefined2 *)(iVar10 + 8 + iVar3);
          fVar4 = *(float *)(iVar10 + 4 + iVar3);
          uVar5 = *(undefined4 *)(iVar10 + iVar3);
          fVar6 = *(float *)(iVar8 + 0xe + iVar3);
          uVar2 = *(undefined2 *)(iVar8 + 0x12 + iVar3);
          if (fVar6 < fVar4) {
            *(undefined4 *)(iVar10 + iVar3) = *(undefined4 *)(iVar11 + iVar3);
            *(float *)(iVar10 + 4 + iVar3) = fVar6;
            *(undefined2 *)(iVar10 + 8 + iVar3) = uVar2;
            puVar9 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar11);
            *puVar9 = uVar5;
            puVar9[1] = fVar4;
            *(undefined2 *)(puVar9 + 2) = uVar1;
          }
          param_2 = param_2 + 1;
          iVar8 = iVar11;
        } while (param_2 < *(int *)(param_1 + 0x1c));
      }
      iVar8 = *(int *)(param_1 + 0x1c);
      iVar10 = iVar10 + 10;
      bVar7 = local_20 < iVar8;
      local_20 = local_20 + 1;
    } while (bVar7);
  }
  FUN_102ac1d0(0);
  FUN_102ac1d0(1);
  return;
}



float10 __thiscall FUN_102ac8f0(int param_1,float param_2)

{
  float10 fVar1;
  float local_4;
  
  local_4 = 1.0;
  if (*(int *)(param_1 + 0x128) != 0) {
    fVar1 = (float10)FUN_102ac280(*(int *)(param_1 + 0x128),param_2);
    local_4 = (float)fVar1;
  }
  fVar1 = (float10)FUN_102ac280(param_1,param_2 - *(float *)(param_1 + 0x48));
  return fVar1 * (float10)local_4;
}



void __fastcall FUN_102ac940(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x118);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 0x118))) &&
         (*(int *)(*(int *)(param_1 + 0x10c) + iVar2 * 4) != 0)) {
        FUN_102ac7f0(0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}



void __fastcall FUN_102ac980(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int local_20;
  int local_1c;
  
  iVar8 = param_1[3];
  if (0 < iVar8) {
    iVar10 = 0;
    local_1c = 1;
    do {
      if (local_1c < iVar8) {
        iVar8 = iVar10;
        local_20 = local_1c;
        do {
          iVar11 = iVar8 + 10;
          iVar3 = *param_1;
          uVar1 = *(undefined2 *)(iVar10 + 8 + iVar3);
          fVar4 = *(float *)(iVar10 + 4 + iVar3);
          uVar5 = *(undefined4 *)(iVar10 + iVar3);
          fVar6 = *(float *)(iVar8 + 0xe + iVar3);
          uVar2 = *(undefined2 *)(iVar8 + 0x12 + iVar3);
          if (fVar6 < fVar4) {
            *(undefined4 *)(iVar10 + iVar3) = *(undefined4 *)(iVar11 + iVar3);
            *(float *)(iVar10 + 4 + iVar3) = fVar6;
            *(undefined2 *)(iVar10 + 8 + iVar3) = uVar2;
            puVar9 = (undefined4 *)(*param_1 + iVar11);
            *puVar9 = uVar5;
            puVar9[1] = fVar4;
            *(undefined2 *)(puVar9 + 2) = uVar1;
          }
          local_20 = local_20 + 1;
          iVar8 = iVar11;
        } while (local_20 < param_1[3]);
      }
      iVar8 = param_1[3];
      iVar10 = iVar10 + 10;
      bVar7 = local_1c < iVar8;
      local_1c = local_1c + 1;
    } while (bVar7);
  }
  FUN_102ac660();
  return;
}



void __thiscall FUN_102aca50(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = CFlexAnimationTrack::vftable;
  puVar1 = param_1 + 4;
  iVar2 = 1;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)((int)param_1 + 0x4b) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x49) = 0;
  *(undefined4 *)((int)param_1 + 0x52) = 0;
  *(undefined1 *)((int)param_1 + 0x4f) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  param_1[2] = 0;
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) & 0xf8;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[0x16] = param_2;
  param_1[0xf] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  return;
}



void __fastcall FUN_102acac0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  *param_1 = CFlexAnimationTrack::vftable;
  FUN_100012f0(param_1[1]);
  piVar3 = param_1 + 4;
  iVar1 = 2;
  do {
    iVar2 = iVar1;
    piVar3[3] = 0;
    if (-1 < piVar3[2]) {
      if (*piVar3 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar3);
        *piVar3 = 0;
      }
      piVar3[1] = 0;
    }
    piVar3[4] = *piVar3;
    piVar3 = piVar3 + 5;
    iVar1 = iVar2 + -1;
  } while (iVar2 + -1 != 0);
  piVar3 = param_1 + 0xe;
  do {
    piVar4 = piVar3 + -5;
    piVar3[-2] = 0;
    if (-1 < piVar3[-3]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar1 = *piVar4;
    piVar3[-1] = iVar1;
    if (-1 < piVar3[-3]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  return;
}



int __thiscall FUN_102acb80(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  local_8 = param_2;
  local_c = param_3;
  local_4 = 0;
  iVar1 = FUN_102ac710(*(undefined4 *)(param_1 + 0x1c + param_4 * 0x14),&local_c);
  return *(int *)(param_1 + 0x10 + param_4 * 0x14) + iVar1 * 10;
}



void __thiscall FUN_102acbd0(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x4c);
  *(float *)(param_1 + 0x4c) = param_2;
  if (param_2 != -1.0) {
    if (param_2 < *(float *)(param_1 + 0x48)) {
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
    }
    if (param_2 != fVar1) {
      FUN_102ac940();
      return;
    }
  }
  return;
}



int __thiscall FUN_102acc20(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_4;
  
  local_4 = param_1;
  iVar2 = FUN_10001310(0x60);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_102aca50(param_1);
  }
  local_4 = iVar2;
  FUN_100012f0(*(undefined4 *)(iVar2 + 4));
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_10001310(pcVar3 + (1 - (int)(param_2 + 1)));
  *(undefined4 *)(iVar2 + 4) = uVar4;
  FUN_102c53f0(uVar4,param_2,pcVar3 + (1 - (int)(param_2 + 1)));
  FUN_100608e0(*(undefined4 *)(param_1 + 0x118),&local_4);
  return iVar2;
}



int __thiscall FUN_102accb0(int *param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  ushort local_4;
  
  local_8 = param_2;
  local_c = param_3;
  local_4 = (ushort)(param_4 & 1);
  iVar1 = FUN_102ac710(param_1[3],&local_c);
  return *param_1 + iVar1 * 10;
}



void __thiscall FUN_102acd00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x164);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_1 + 0x158);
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



undefined4 __thiscall FUN_102acd60(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 local_14;
  uint local_10;
  float local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  piVar1 = param_2;
  uVar3 = FUN_101f2440();
  uVar3 = uVar3 & 0xff;
  if (uVar3 == 0) {
    return 1;
  }
  local_4 = 0;
  do {
    if ((*(byte *)((int)piVar1 + 0x15) & 1) == 0) {
      cVar2 = FUN_102cbe50(4);
      if (cVar2 == '\0') {
        local_14 = 0;
      }
      else {
        local_14 = *(undefined4 *)((piVar1[3] - piVar1[8]) + *piVar1);
        if ((*(byte *)(piVar1 + 0xb) & 1) != 0) {
          FUN_1014aec0(&local_14,&local_14,1);
        }
        piVar1[3] = piVar1[3] + 4;
      }
    }
    else {
      local_14 = 0;
      FUN_102cd140(piVar1,&DAT_1038242c,&local_14);
    }
    if ((*(byte *)((int)piVar1 + 0x15) & 1) == 0) {
      cVar2 = FUN_102cbe50(1);
      if (cVar2 == '\0') {
        param_2 = (int *)((uint)param_2._1_3_ << 8);
      }
      else {
        param_2 = (int *)CONCAT31(param_2._1_3_,
                                  *(undefined1 *)((*piVar1 - piVar1[8]) + -1 + piVar1[3] + 1));
        piVar1[3] = piVar1[3] + 1;
      }
    }
    else {
      param_2 = (int *)((uint)param_2 & 0xffffff00);
      FUN_102cd140(piVar1,&DAT_103e8cb4,&param_2);
    }
    local_10 = (uint)param_2 & 0xff;
    local_8 = local_14;
    local_c = (float)local_10 * 0.003921569;
    FUN_102ac710(*(undefined4 *)(param_1 + 0xc),&local_c);
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0);
  return 1;
}



undefined4 FUN_102ace90(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  byte bStack_157;
  byte bStack_156;
  byte bStack_155;
  uint uStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  uint local_130;
  uint uStack_12c;
  uint uStack_128;
  int local_124;
  uint local_120;
  float fStack_118;
  undefined4 uStack_114;
  undefined2 uStack_110;
  float fStack_10c;
  uint uStack_108;
  undefined2 uStack_104;
  undefined1 local_100 [256];
  
  local_120 = FUN_101f2440();
  local_120 = local_120 & 0xff;
  local_124 = 0;
  iVar4 = 0;
  if (local_120 != 0) {
    do {
      if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
        cVar2 = FUN_102cbe50(2);
        if (cVar2 == '\0') {
          local_130 = 0;
        }
        else if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
          local_130 = (uint)*(ushort *)((param_1[3] - param_1[8]) + *param_1);
          param_1[3] = param_1[3] + 2;
        }
        else {
          FUN_102ab4c0(&local_130,(param_1[3] - param_1[8]) + *param_1,1);
          param_1[3] = param_1[3] + 2;
        }
      }
      else {
        local_130 = 0;
        FUN_102cd140(param_1,&DAT_1038254c,&local_130);
      }
      (**(code **)(*param_2 + 4))(local_130,local_100,0x100);
      uVar3 = FUN_102acc20(local_100);
      uStack_128 = uVar3;
      if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
        cVar2 = FUN_102cbe50(1);
        if (cVar2 == '\0') {
          bStack_156 = 0;
        }
        else {
          bStack_156 = *(byte *)((*param_1 - param_1[8]) + -1 + param_1[3] + 1);
          param_1[3] = param_1[3] + 1;
        }
      }
      else {
        bStack_156 = 0;
        FUN_102cd140(param_1,&DAT_103e8cb4,&bStack_156);
      }
      *(byte *)(uVar3 + 0x5c) =
           (bStack_156 >> 1 & 1) * '\x02' | bStack_156 & 1 | *(byte *)(uVar3 + 0x5c) & 0xfc;
      if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
        cVar2 = FUN_102cbe50(4);
        if (cVar2 == '\0') {
          uStack_13c = 0;
        }
        else {
          uStack_13c = *(undefined4 *)((param_1[3] - param_1[8]) + *param_1);
          if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
            FUN_1014aec0(&uStack_13c,&uStack_13c,1);
          }
          param_1[3] = param_1[3] + 4;
        }
      }
      else {
        uStack_13c = 0;
        FUN_102cd140(param_1,&DAT_1038242c,&uStack_13c);
      }
      *(undefined4 *)(uVar3 + 8) = uStack_13c;
      if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
        cVar2 = FUN_102cbe50(4);
        if (cVar2 == '\0') {
          uStack_140 = 0;
        }
        else {
          uStack_140 = *(undefined4 *)((param_1[3] - param_1[8]) + *param_1);
          if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
            FUN_1014aec0(&uStack_140,&uStack_140,1);
          }
          param_1[3] = param_1[3] + 4;
        }
      }
      else {
        uStack_140 = 0;
        FUN_102cd140(param_1,&DAT_1038242c,&uStack_140);
      }
      *(undefined4 *)(uVar3 + 0xc) = uStack_140;
      if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
        cVar2 = FUN_102cbe50(2);
        if (cVar2 == '\0') {
          uStack_134 = 0;
        }
        else if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
          uStack_134 = (uint)*(ushort *)((param_1[3] - param_1[8]) + *param_1);
          param_1[3] = param_1[3] + 2;
        }
        else {
          FUN_102ab4c0(&uStack_134,(param_1[3] - param_1[8]) + *param_1,1);
          param_1[3] = param_1[3] + 2;
        }
      }
      else {
        uStack_134 = 0;
        FUN_102cd140(param_1,&DAT_1038254c,&uStack_134);
      }
      uVar8 = uVar3;
      if (0 < (short)uStack_134) {
        uStack_110 = 0;
        uStack_150 = (int)(short)uStack_134;
        do {
          if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
            cVar2 = FUN_102cbe50(4);
            if (cVar2 == '\0') {
              uStack_138 = 0;
            }
            else {
              uStack_138 = *(undefined4 *)((param_1[3] - param_1[8]) + *param_1);
              if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
                FUN_1014aec0(&uStack_138,&uStack_138,1);
              }
              param_1[3] = param_1[3] + 4;
            }
          }
          else {
            uStack_138 = 0;
            FUN_102cd140(param_1,&DAT_1038242c,&uStack_138);
          }
          if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
            cVar2 = FUN_102cbe50(1);
            if (cVar2 == '\0') {
              bStack_157 = 0;
            }
            else {
              bStack_157 = *(byte *)((*param_1 - param_1[8]) + -1 + param_1[3] + 1);
              param_1[3] = param_1[3] + 1;
            }
          }
          else {
            bStack_157 = 0;
            FUN_102cd140(param_1,&DAT_103e8cb4,&bStack_157);
          }
          uStack_144 = (uint)bStack_157;
          uStack_114 = uStack_138;
          fStack_118 = (float)uStack_144 * 0.003921569;
          iVar4 = FUN_102ac710(*(undefined4 *)(uVar3 + 0x1c),&fStack_118);
          iVar4 = *(int *)(uVar3 + 0x10) + iVar4 * 10;
          if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
            cVar2 = FUN_102cbe50(2);
            if (cVar2 == '\0') {
              uStack_148 = 0;
            }
            else {
              iVar1 = param_1[3];
              uVar8 = uStack_128;
              if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
                uStack_148 = (uint)*(ushort *)((*param_1 - param_1[8]) + iVar1);
LAB_102ad2ac:
                param_1[3] = iVar1 + 2;
              }
              else {
                puVar6 = (uint *)((*param_1 - param_1[8]) + iVar1);
                if (puVar6 == (uint *)0x0) {
                  puVar6 = &uStack_148;
                }
                if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
                  if (puVar6 == (uint *)0x0) goto LAB_102ad2ac;
                  uVar5 = *puVar6;
                  param_1[3] = iVar1 + 2;
                  uStack_148 = CONCAT22(uStack_148._2_2_,(short)uVar5);
                }
                else {
                  uVar5 = 0;
                  uStack_144 = uStack_148 & 0xffff;
                  puVar7 = (undefined1 *)((int)puVar6 + 1);
                  do {
                    local_100[uVar5 - 0x44] = *puVar7;
                    uVar5 = uVar5 + 1;
                    puVar7 = puVar7 + -1;
                  } while (uVar5 < 2);
                  param_1[3] = iVar1 + 2;
                  uStack_148 = CONCAT22(uStack_148._2_2_,(undefined2)uStack_144);
                }
              }
            }
          }
          else {
            uStack_148 = 0;
            FUN_102cd140(param_1,&DAT_103e8cb4,&uStack_148);
          }
          uStack_150 = uStack_150 - 1;
          *(ushort *)(iVar4 + 8) = *(byte *)(iVar4 + 8) & 1 | (short)uStack_148 * 2;
        } while (uStack_150 != 0);
      }
      if ((*(byte *)(uVar8 + 0x5c) & 2) != 0) {
        if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
          cVar2 = FUN_102cbe50(2);
          if (cVar2 == '\0') {
            uStack_12c = 0;
          }
          else if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
            uStack_12c = (uint)*(ushort *)((param_1[3] - param_1[8]) + *param_1);
            param_1[3] = param_1[3] + 2;
          }
          else {
            FUN_102ab4c0(&uStack_12c,(param_1[3] - param_1[8]) + *param_1,1);
            param_1[3] = param_1[3] + 2;
          }
        }
        else {
          uStack_12c = 0;
          FUN_102cd140(param_1,&DAT_103e8cb4,&uStack_12c);
        }
        if ((uStack_12c & 0xffff) != 0) {
          uStack_104 = 0;
          uStack_144 = uStack_12c & 0xffff;
          do {
            if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
              cVar2 = FUN_102cbe50(4);
              if (cVar2 == '\0') {
                uStack_14c = 0;
              }
              else {
                iVar4 = param_1[3];
                uStack_14c = *(uint *)((*param_1 - param_1[8]) + iVar4);
                if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
                  param_1[3] = iVar4 + 4;
                }
                else {
                  uStack_150 = uStack_14c;
                  uVar3 = 0;
                  puVar7 = (undefined1 *)((int)&uStack_14c + 3);
                  do {
                    local_100[uVar3 - 0x50] = *puVar7;
                    uVar3 = uVar3 + 1;
                    puVar7 = puVar7 + -1;
                  } while (uVar3 < 4);
                  uStack_14c = uStack_150;
                  param_1[3] = iVar4 + 4;
                }
              }
            }
            else {
              uStack_14c = 0;
              FUN_102cd140(param_1,&DAT_1038242c,&uStack_14c);
            }
            if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
              cVar2 = FUN_102cbe50(1);
              if (cVar2 == '\0') {
                bStack_155 = 0;
              }
              else {
                bStack_155 = *(byte *)((*param_1 - param_1[8]) + -1 + param_1[3] + 1);
                param_1[3] = param_1[3] + 1;
              }
            }
            else {
              bStack_155 = 0;
              FUN_102cd140(param_1,&DAT_103e8cb4,&bStack_155);
            }
            uStack_128 = (uint)bStack_155;
            uStack_108 = uStack_14c;
            fStack_10c = (float)uStack_128 * 0.003921569;
            iVar4 = FUN_102ac710(*(undefined4 *)(uVar8 + 0x30),&fStack_10c);
            iVar4 = *(int *)(uVar8 + 0x24) + iVar4 * 10;
            if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
              cVar2 = FUN_102cbe50(2);
              if (cVar2 == '\0') {
                uStack_154 = 0;
              }
              else {
                iVar1 = param_1[3];
                if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
                  uStack_154 = (uint)*(ushort *)((*param_1 - param_1[8]) + iVar1);
LAB_102ad517:
                  param_1[3] = iVar1 + 2;
                }
                else {
                  puVar6 = (uint *)((*param_1 - param_1[8]) + iVar1);
                  if (puVar6 == (uint *)0x0) {
                    puVar6 = &uStack_154;
                  }
                  if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
                    if (puVar6 == (uint *)0x0) goto LAB_102ad517;
                    uStack_154 = CONCAT22(uStack_154._2_2_,(short)*puVar6);
                    param_1[3] = iVar1 + 2;
                  }
                  else {
                    uStack_150 = uStack_154 & 0xffff;
                    uVar3 = 0;
                    puVar7 = (undefined1 *)((int)puVar6 + 1);
                    do {
                      local_100[uVar3 - 0x50] = *puVar7;
                      uVar3 = uVar3 + 1;
                      puVar7 = puVar7 + -1;
                    } while (uVar3 < 2);
                    uStack_154 = CONCAT22(uStack_154._2_2_,(undefined2)uStack_150);
                    param_1[3] = iVar1 + 2;
                  }
                }
              }
            }
            else {
              uStack_154 = 0;
              FUN_102cd140(param_1,&DAT_103e8cb4,&uStack_154);
            }
            uStack_144 = uStack_144 - 1;
            *(ushort *)(iVar4 + 8) = *(byte *)(iVar4 + 8) & 1 | (short)uStack_154 * 2;
          } while (uStack_144 != 0);
        }
      }
      iVar4 = local_124 + 1;
      local_124 = iVar4;
    } while (iVar4 < (int)local_120);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}



int __thiscall FUN_102ad590(int *param_1,int param_2,int param_3)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1024b8b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x18);
    _memmove((void *)((int)_Src + 0x18),_Src,iVar1 * 0x18);
  }
  iVar1 = *param_1 + param_2 * 0x18;
  if (iVar1 != 0) {
    FUN_102ca400();
    FUN_102ca0a0(param_3);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_3 + 0x14);
  }
  return param_2;
}



int __thiscall FUN_102ad620(int *param_1,int param_2,int param_3)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10117150((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x1c);
    _memmove((void *)((int)_Src + 0x1c),_Src,iVar1 * 0x1c);
  }
  iVar1 = *param_1 + param_2 * 0x1c;
  if (iVar1 != 0) {
    FUN_102ca400();
    FUN_102ca0a0(param_3);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_3 + 0x14);
    *(undefined1 *)(iVar1 + 0x18) = *(undefined1 *)(param_3 + 0x18);
  }
  return param_2;
}



int __thiscall FUN_102ad6c0(int *param_1,int param_2,undefined4 param_3)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10117150((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x1c);
    _memmove((void *)((int)_Src + 0x1c),_Src,iVar1 * 0x1c);
  }
  if (*param_1 + param_2 * 0x1c != 0) {
    FUN_102ac790(param_3);
  }
  return param_2;
}



undefined4 __thiscall FUN_102ad750(undefined4 param_1,byte param_2)

{
  FUN_102acac0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102ad770(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1[3] + -1;
  if (-1 < iVar3) {
    iVar1 = iVar3 * 0x18;
    do {
      piVar2 = (int *)(*param_1 + iVar1);
      if (-1 < piVar2[2]) {
        if (*piVar2 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
          *piVar2 = 0;
        }
        piVar2[1] = 0;
      }
      iVar3 = iVar3 + -1;
      iVar1 = iVar1 + -0x18;
    } while (-1 < iVar3);
  }
  param_1[3] = 0;
  return;
}



void __fastcall FUN_102ad7e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1[3] + -1;
  if (-1 < iVar3) {
    iVar1 = iVar3 * 0x1c;
    do {
      piVar2 = (int *)(*param_1 + iVar1);
      if (-1 < piVar2[2]) {
        if (*piVar2 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
          *piVar2 = 0;
        }
        piVar2[1] = 0;
      }
      iVar3 = iVar3 + -1;
      iVar1 = iVar1 + -0x1c;
    } while (-1 < iVar3);
  }
  param_1[3] = 0;
  return;
}



void __thiscall FUN_102ad850(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_18 [2];
  int local_10;
  undefined4 local_8;
  int local_4;
  
  FUN_102ca400();
  FUN_102ca0c0(param_2);
  local_8 = param_3;
  local_4 = param_1;
  FUN_102ad590(*(undefined4 *)(param_1 + 200),local_18);
  if ((-1 < local_10) && (local_18[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_18[0]);
  }
  return;
}



void __thiscall FUN_102ad8c0(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int local_1c [2];
  int local_14;
  undefined4 local_c;
  int local_8;
  undefined1 local_4;
  
  FUN_102ca400();
  FUN_102ca0c0(param_2);
  local_c = param_3;
  local_4 = param_4;
  local_8 = param_1;
  FUN_102ad620(*(undefined4 *)(param_1 + 0xdc),local_1c);
  FUN_102ca400();
  FUN_102ca0c0(&DAT_10372001);
  iVar5 = *(int *)(param_1 + 0xdc);
  local_28 = 0;
  local_24 = 1;
  local_20 = 0;
  if (0 < iVar5) {
    param_3 = 0;
    param_2 = 1;
    do {
      if (param_2 < iVar5) {
        iVar5 = param_3;
        _param_4 = param_2;
        do {
          iVar5 = iVar5 + 0x1c;
          iVar3 = *(int *)(param_1 + 0xd0);
          iVar1 = iVar3 + iVar5;
          iVar2 = param_3 + iVar3;
          if (*(float *)(iVar3 + 0x10 + iVar5) < *(float *)(param_3 + 0x10 + iVar3)) {
            FUN_102ca0a0(iVar2);
            local_28 = *(undefined4 *)(iVar2 + 0x10);
            local_24 = *(undefined4 *)(iVar2 + 0x14);
            local_20 = *(undefined1 *)(iVar2 + 0x18);
            FUN_102ca0a0(iVar1);
            *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
            *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
            *(undefined1 *)(iVar2 + 0x18) = *(undefined1 *)(iVar1 + 0x18);
            FUN_102ca0a0(local_38);
            *(undefined4 *)(iVar1 + 0x10) = local_28;
            *(undefined4 *)(iVar1 + 0x14) = local_24;
            *(undefined1 *)(iVar1 + 0x18) = local_20;
          }
          _param_4 = _param_4 + 1;
        } while (_param_4 < *(int *)(param_1 + 0xdc));
      }
      iVar5 = *(int *)(param_1 + 0xdc);
      param_3 = param_3 + 0x1c;
      bVar4 = param_2 < iVar5;
      param_2 = param_2 + 1;
    } while (bVar4);
  }
  if (-1 < local_38[2]) {
    if (local_38[0] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_38[0]);
      local_38[0] = 0;
    }
    local_38[1] = 0;
  }
  if ((-1 < local_14) && (local_1c[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_1c[0]);
  }
  return;
}



void __thiscall FUN_102ada70(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int local_38 [4];
  undefined4 local_28;
  byte local_24;
  undefined4 local_20;
  int local_1c [2];
  int local_14;
  undefined4 local_c;
  byte local_8;
  int local_4;
  
  FUN_102ca400();
  FUN_102ca0c0(param_3);
  local_c = param_4;
  local_8 = local_8 & 0xf0;
  local_4 = param_1;
  FUN_102ad6c0(*(undefined4 *)(param_1 + 0xf0 + param_2 * 0x14),local_1c);
  FUN_102ca400();
  FUN_102ca0c0(&DAT_10372001);
  local_24 = local_24 & 0xf0;
  local_28 = 0;
  iVar3 = param_2 * 5 + 0x3c;
  iVar7 = *(int *)(param_1 + iVar3 * 4);
  piVar1 = (int *)(param_1 + iVar3 * 4);
  local_20 = 1;
  if (0 < iVar7) {
    param_4 = 0;
    param_3 = 1;
    do {
      iVar8 = param_3;
      iVar3 = param_4;
      if (param_3 < iVar7) {
        do {
          iVar4 = *(int *)(param_1 + 0xe4 + param_2 * 0x14);
          iVar7 = iVar3 + 0x1c + iVar4;
          iVar2 = param_4 + iVar4;
          if (*(float *)(iVar3 + 0x2c + iVar4) < *(float *)(param_4 + 0x10 + iVar4)) {
            FUN_102ca0a0(iVar2);
            local_28 = *(undefined4 *)(iVar2 + 0x10);
            local_24 = local_24 ^ (*(byte *)(iVar2 + 0x14) ^ local_24) & 1;
            local_24 = local_24 ^ (*(byte *)(iVar2 + 0x14) ^ local_24) & 2;
            local_24 = local_24 ^ (*(byte *)(iVar2 + 0x14) ^ local_24) & 4;
            local_24 = local_24 ^ (*(byte *)(iVar2 + 0x14) ^ local_24) & 8;
            local_20 = *(undefined4 *)(iVar2 + 0x18);
            FUN_102ca0a0(iVar7);
            *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar7 + 0x10);
            *(byte *)(iVar2 + 0x14) =
                 *(byte *)(iVar2 + 0x14) ^ (*(byte *)(iVar2 + 0x14) ^ *(byte *)(iVar7 + 0x14)) & 1;
            bVar6 = (*(byte *)(iVar7 + 0x14) ^ *(byte *)(iVar2 + 0x14)) & 2 ^
                    *(byte *)(iVar2 + 0x14);
            *(byte *)(iVar2 + 0x14) = bVar6;
            bVar6 = (*(byte *)(iVar7 + 0x14) ^ bVar6) & 4 ^ bVar6;
            *(byte *)(iVar2 + 0x14) = bVar6;
            *(byte *)(iVar2 + 0x14) = (*(byte *)(iVar7 + 0x14) ^ bVar6) & 8 ^ bVar6;
            *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar7 + 0x18);
            FUN_102ca0a0(local_38);
            *(undefined4 *)(iVar7 + 0x10) = local_28;
            *(byte *)(iVar7 + 0x14) =
                 *(byte *)(iVar7 + 0x14) ^ (*(byte *)(iVar7 + 0x14) ^ local_24) & 1;
            bVar6 = (*(byte *)(iVar7 + 0x14) ^ local_24) & 2 ^ *(byte *)(iVar7 + 0x14);
            *(byte *)(iVar7 + 0x14) = bVar6;
            bVar6 = (bVar6 ^ local_24) & 4 ^ bVar6;
            *(byte *)(iVar7 + 0x14) = bVar6;
            *(byte *)(iVar7 + 0x14) = (bVar6 ^ local_24) & 8 ^ bVar6;
            *(undefined4 *)(iVar7 + 0x18) = local_20;
          }
          iVar8 = iVar8 + 1;
          iVar3 = iVar3 + 0x1c;
        } while (iVar8 < *piVar1);
      }
      iVar7 = *piVar1;
      param_4 = param_4 + 0x1c;
      bVar5 = param_3 < iVar7;
      param_3 = param_3 + 1;
    } while (bVar5);
  }
  if (-1 < local_38[2]) {
    if (local_38[0] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_38[0]);
      local_38[0] = 0;
    }
    local_38[1] = 0;
  }
  if ((-1 < local_14) && (local_1c[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_1c[0]);
  }
  return;
}



undefined4 __thiscall FUN_102adcc0(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  undefined2 uVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  int ***pppiVar11;
  float unaff_EBX;
  int *unaff_EBP;
  int *piVar12;
  int unaff_ESI;
  int *piVar13;
  undefined4 uStack_b6c;
  int *piStack_b68;
  undefined4 uStack_b64;
  int **ppiStack_b60;
  int *piStack_b5c;
  undefined4 uStack_b58;
  undefined1 *puStack_b54;
  int *piStack_b50;
  undefined *puStack_b4c;
  int *piStack_b48;
  undefined1 auStack_b32 [2];
  int local_b30 [4];
  int local_b20;
  undefined1 auStack_a3c [12];
  undefined1 auStack_a30 [292];
  undefined1 auStack_90c [12];
  undefined1 local_900 [208];
  undefined1 auStack_830 [12];
  undefined1 auStack_824 [12];
  int *apiStack_818 [3];
  int aiStack_80c [506];
  int *piStack_24;
  
  piStack_b48 = (int *)0x102adcde;
  local_b20 = param_1;
  cVar4 = FUN_1014b460();
  *(char *)(param_1 + 4) = cVar4;
  if ((cVar4 == '\x05') || (cVar4 == '\v')) {
    *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) | 1;
  }
  else {
    *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xfe;
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    piStack_b48 = local_b30;
    puStack_b4c = (undefined *)0x102add0d;
    FUN_1014b060();
  }
  else {
    piStack_b48 = local_b30;
    puStack_b4c = &DAT_1038254c;
    piStack_b50 = param_2;
    local_b30[0] = 0;
    puStack_b54 = (undefined1 *)0x102add23;
    FUN_102cd140();
  }
  piStack_b48 = (int *)0x100;
  puStack_b4c = local_900;
  piStack_b50 = (int *)local_b30[0];
  puStack_b54 = (undefined1 *)0x102add48;
  (**(code **)(*param_4 + 4))();
  puStack_b54 = auStack_90c;
  uStack_b58 = (int *)0x102add58;
  FUN_102ca0c0();
  puStack_b54 = &DAT_1038242c;
  uStack_b58 = (int *)(auStack_b32 + -6);
  piStack_b5c = (int *)0x102add69;
  FUN_1014afc0();
  *(float *)(param_1 + 0x48) = unaff_EBX;
  if ((*(float *)(param_1 + 0x4c) != -1.0) && (*(float *)(param_1 + 0x4c) < unaff_EBX)) {
    *(float *)(param_1 + 0x4c) = unaff_EBX;
  }
  puStack_b54 = &DAT_1038242c;
  uStack_b58 = (int *)(auStack_b32 + -6);
  piStack_b5c = (int *)0x102adda2;
  FUN_1014afc0();
  fVar1 = *(float *)(param_1 + 0x4c);
  *(float *)(param_1 + 0x4c) = unaff_EBX;
  if (unaff_EBX != -1.0) {
    if (unaff_EBX < *(float *)(param_1 + 0x48)) {
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
    }
    if (unaff_EBX != fVar1) {
      puStack_b54 = (undefined1 *)0x102adde3;
      FUN_102ac940();
    }
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    puStack_b54 = auStack_b32 + -10;
    uStack_b58 = (int *)0x102addf9;
    FUN_1014b060();
    piStack_b5c = unaff_EBP;
  }
  else {
    puStack_b54 = auStack_b32 + -10;
    uStack_b58 = (int *)&DAT_1038254c;
    piStack_b5c = param_2;
    ppiStack_b60 = (int **)0x102ade0f;
    FUN_102cd140();
    piStack_b5c = (int *)0x0;
  }
  puStack_b54 = (undefined1 *)0x800;
  uStack_b58 = aiStack_80c;
  ppiStack_b60 = (int **)0x102ade2d;
  (**(code **)(*param_4 + 4))();
  ppiStack_b60 = apiStack_818;
  uStack_b64 = (int **)0x102ade3d;
  FUN_102ca0c0();
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    ppiStack_b60 = &piStack_b48;
    uStack_b64 = (int **)0x102ade4f;
    FUN_1014b060();
  }
  else {
    ppiStack_b60 = &piStack_b48;
    uStack_b64 = (int **)&DAT_1038254c;
    piStack_b68 = param_2;
    piStack_b48 = (int *)0x0;
    uStack_b6c = (undefined1 **)0x102ade65;
    FUN_102cd140();
  }
  ppiStack_b60 = (int **)0x800;
  uStack_b64 = apiStack_818;
  piStack_b68 = piStack_b48;
  uStack_b6c = (undefined1 **)0x102ade83;
  (**(code **)(*param_4 + 4))();
  uStack_b6c = (undefined1 **)auStack_824;
  FUN_102aa960();
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    uStack_b6c = &puStack_b54;
    FUN_1014b060();
  }
  else {
    uStack_b6c = &puStack_b54;
    puStack_b54 = (undefined1 *)0x0;
    FUN_102cd140(param_2,&DAT_1038254c);
  }
  uStack_b6c = (undefined1 **)0x800;
  (**(code **)(*param_4 + 4))(puStack_b54);
  FUN_102aa9e0(auStack_830);
  cVar4 = FUN_102acd60(param_2,param_4);
  if (cVar4 == '\0') {
    return 0;
  }
  uVar6 = FUN_101f2440();
  uVar7 = uVar6 & 0xff;
  *(byte *)(param_1 + 0x178) =
       (((byte)(uVar7 >> 1) & 1) << 4 | (byte)uVar6 & 1) * '\x02' | (byte)(uVar7 >> 2) & 1 |
       *(byte *)(param_1 + 0x178) & 0xdc;
  *(byte *)(param_1 + 0x179) =
       ((((byte)(uVar7 >> 5) & 1) * '\x02' | (byte)(uVar7 >> 3) & 1) * '\x04' |
       (byte)(uVar7 >> 4) & 1) * '\b' | *(byte *)(param_1 + 0x179) & 0x97;
  FUN_1014afc0(&piStack_b5c,&DAT_1038242c);
  *(int **)(param_1 + 0x134) = piStack_b5c;
  uVar6 = FUN_101f2440();
  uVar6 = uVar6 & 0xff;
  if (uVar6 != 0) {
    do {
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        cVar4 = FUN_102cbe50(2);
        if (cVar4 == '\0') {
          ppiStack_b60 = (int **)0x0;
        }
        else if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
          ppiStack_b60 = (int **)(uint)*(ushort *)((*param_2 - param_2[8]) + param_2[3]);
          param_2[3] = param_2[3] + 2;
        }
        else {
          FUN_102ab4c0(&ppiStack_b60,(*param_2 - param_2[8]) + param_2[3],1);
          param_2[3] = param_2[3] + 2;
        }
      }
      else {
        ppiStack_b60 = (int **)0x0;
        FUN_102cd140(param_2,&DAT_1038254c,&ppiStack_b60);
      }
      (**(code **)(*piStack_24 + 4))(ppiStack_b60,local_b30,0x100);
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        cVar4 = FUN_102cbe50(1);
        if (cVar4 == '\0') {
          uStack_b64 = (int **)((uint)uStack_b64 & 0xffffff);
        }
        else {
          uStack_b64 = (int **)CONCAT13(*(undefined1 *)
                                         ((*param_2 - param_2[8]) + -1 + param_2[3] + 1),
                                        (undefined3)uStack_b64);
          param_2[3] = param_2[3] + 1;
        }
      }
      else {
        uStack_b64 = (int **)((uint)uStack_b64 & 0xffffff);
        FUN_102cd140(param_2,&DAT_103e8cb4,(int)&uStack_b64 + 3);
      }
      FUN_102ca400();
      FUN_102ca0c0(local_b30);
      piStack_b5c = (int *)((uint)uStack_b64 >> 0x18);
      FUN_102ad590(*(undefined4 *)(param_1 + 200),&piStack_b48);
      if ((-1 < unaff_ESI) && (piStack_b48 != (int *)0x0)) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piStack_b48);
      }
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar4 = FUN_102cbe50(1);
    if (cVar4 == '\0') {
      bVar8 = 0;
    }
    else {
      bVar8 = *(byte *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1);
      param_2[3] = param_2[3] + 1;
    }
  }
  else {
    uStack_b64 = (int **)((uint)uStack_b64 & 0xffffff);
    FUN_102cd140(param_2,&DAT_103e8cb4,(int)&uStack_b64 + 3);
    bVar8 = uStack_b64._3_1_;
  }
  uVar6 = (uint)bVar8;
  if (uVar6 != 0) {
    do {
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        cVar4 = FUN_102cbe50(2);
        if (cVar4 == '\0') {
          ppiStack_b60 = (int **)0x0;
        }
        else if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
          ppiStack_b60 = (int **)(uint)*(ushort *)((*param_2 - param_2[8]) + param_2[3]);
          param_2[3] = param_2[3] + 2;
        }
        else {
          FUN_102ab4c0(&ppiStack_b60,(*param_2 - param_2[8]) + param_2[3],1);
          param_2[3] = param_2[3] + 2;
        }
      }
      else {
        ppiStack_b60 = (int **)0x0;
        FUN_102cd140(param_2,&DAT_1038254c,&ppiStack_b60);
      }
      (**(code **)(*piStack_24 + 4))(ppiStack_b60,local_b30,0x100);
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        cVar4 = FUN_102cbe50(1);
        if (cVar4 == '\0') {
          uStack_b64 = (int **)((uint)uStack_b64 & 0xffffff);
        }
        else {
          uStack_b64 = (int **)CONCAT13(*(undefined1 *)
                                         ((*param_2 - param_2[8]) + -1 + param_2[3] + 1),
                                        (undefined3)uStack_b64);
          param_2[3] = param_2[3] + 1;
        }
      }
      else {
        uStack_b64 = (int **)((uint)uStack_b64 & 0xffffff);
        FUN_102cd140(param_2,&DAT_103e8cb4,(int)&uStack_b64 + 3);
      }
      piStack_b5c = (int *)((uint)uStack_b64 >> 0x18);
      FUN_102ad8c0(local_b30,(float)(int)piStack_b5c * 0.003921569,0);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  piStack_b5c = (int *)0x0;
  do {
    piVar12 = piStack_b5c;
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      cVar4 = FUN_102cbe50(1);
      if (cVar4 == '\0') {
        uStack_b64 = (int **)((uint)uStack_b64 & 0xffffff);
      }
      else {
        uStack_b64 = (int **)CONCAT13(*(undefined1 *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1)
                                      ,(undefined3)uStack_b64);
        param_2[3] = param_2[3] + 1;
      }
    }
    else {
      uStack_b64 = (int **)((uint)uStack_b64 & 0xffffff);
      FUN_102cd140(param_2,&DAT_103e8cb4,(int)&uStack_b64 + 3);
    }
    if ((undefined1 *)((uint)uStack_b64 >> 0x18) != (undefined1 *)0x0) {
      puStack_b4c = (undefined1 *)((uint)uStack_b64 >> 0x18);
      do {
        if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
          cVar4 = FUN_102cbe50(2);
          if (cVar4 == '\0') {
            uStack_b58 = (int *)0x0;
          }
          else {
            iVar3 = param_2[3];
            if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
              uStack_b58 = (int *)(uint)*(ushort *)((*param_2 - param_2[8]) + iVar3);
LAB_102ae327:
              param_2[3] = iVar3 + 2;
            }
            else {
              puVar9 = (undefined4 *)((*param_2 - param_2[8]) + iVar3);
              if (puVar9 == (undefined4 *)0x0) {
                puVar9 = &uStack_b58;
              }
              if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
                if (puVar9 == (undefined4 *)0x0) goto LAB_102ae327;
                uStack_b58 = (int *)CONCAT22(uStack_b58._2_2_,*(undefined2 *)puVar9);
                param_2[3] = iVar3 + 2;
              }
              else {
                uVar6 = 0;
                puStack_b54 = (undefined1 *)((uint)uStack_b58 & 0xffff);
                puVar10 = (undefined1 *)((int)puVar9 + 1);
                do {
                  auStack_b32[uVar6 - 0x22] = *puVar10;
                  uVar6 = uVar6 + 1;
                  puVar10 = puVar10 + -1;
                } while (uVar6 < 2);
                uStack_b58 = (int *)CONCAT22(uStack_b58._2_2_,puStack_b54._0_2_);
                param_2[3] = iVar3 + 2;
              }
            }
          }
        }
        else {
          uStack_b58 = (int *)0x0;
          FUN_102cd140(param_2,&DAT_1038254c,&uStack_b58);
        }
        (**(code **)(*piStack_24 + 4))(uStack_b58,local_b30,0x100);
        if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
          cVar4 = FUN_102cbe50(2);
          if (cVar4 == '\0') {
            ppiStack_b60 = (int **)0x0;
          }
          else {
            iVar3 = param_2[3];
            if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
              ppiStack_b60 = (int **)(uint)*(ushort *)((*param_2 - param_2[8]) + iVar3);
LAB_102ae3f6:
              param_2[3] = iVar3 + 2;
            }
            else {
              pppiVar11 = (int ***)((*param_2 - param_2[8]) + iVar3);
              if (pppiVar11 == (int ***)0x0) {
                pppiVar11 = &ppiStack_b60;
              }
              if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
                if (pppiVar11 == (int ***)0x0) goto LAB_102ae3f6;
                ppiStack_b60 = (int **)CONCAT22(ppiStack_b60._2_2_,*(undefined2 *)pppiVar11);
                param_2[3] = iVar3 + 2;
              }
              else {
                puStack_b54 = (undefined1 *)((uint)ppiStack_b60 & 0xffff);
                uVar6 = 0;
                puVar10 = (undefined1 *)((int)pppiVar11 + 1);
                do {
                  auStack_b32[uVar6 - 0x22] = *puVar10;
                  uVar6 = uVar6 + 1;
                  puVar10 = puVar10 + -1;
                } while (uVar6 < 2);
                ppiStack_b60 = (int **)CONCAT22(ppiStack_b60._2_2_,puStack_b54._0_2_);
                param_2[3] = iVar3 + 2;
              }
            }
          }
        }
        else {
          ppiStack_b60 = (int **)0x0;
          FUN_102cd140(param_2,&DAT_103e8cb4,&ppiStack_b60);
        }
        piVar12 = piStack_b5c;
        puStack_b54 = (undefined1 *)((uint)ppiStack_b60 & 0xffff);
        FUN_102ada70(piStack_b5c,local_b30,(float)(int)puStack_b54 * 0.00024414062);
        puStack_b4c = puStack_b4c + -1;
      } while (puStack_b4c != (undefined1 *)0x0);
    }
    piStack_b5c = (int *)((int)piVar12 + 1);
  } while ((int)piStack_b5c < 2);
  if (*(char *)((int)piStack_b50 + 4) == '\x06') {
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      cVar4 = FUN_102cbe50(4);
      if (cVar4 == '\0') {
        *(undefined4 *)((int)piStack_b50 + 0x50) = 0;
        goto LAB_102ae507;
      }
      iVar3 = param_2[3];
      uStack_b58 = *(int **)((*param_2 - param_2[8]) + iVar3);
      if ((*(byte *)(param_2 + 0xb) & 1) != 0) {
        piStack_b5c = uStack_b58;
        uVar6 = 0;
        puVar10 = (undefined1 *)((int)&uStack_b58 + 3);
        do {
          auStack_b32[uVar6 - 0x2a] = *puVar10;
          uVar6 = uVar6 + 1;
          puVar10 = puVar10 + -1;
        } while (uVar6 < 4);
        uStack_b58 = piStack_b5c;
      }
      param_2[3] = iVar3 + 4;
    }
    else {
      uStack_b58 = (int *)0x0;
      FUN_102cd140(param_2,&DAT_1038242c,&uStack_b58);
    }
    if ((float)uStack_b58 != -1.0) {
      *(int **)((int)piStack_b50 + 0x50) = uStack_b58;
    }
  }
LAB_102ae507:
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar4 = FUN_102cbe50(1);
    if (cVar4 != '\0') {
      cVar4 = *(char *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1);
      param_2[3] = param_2[3] + 1;
      goto LAB_102ae54e;
    }
LAB_102ae72c:
    piVar12 = piStack_24;
  }
  else {
    uStack_b64 = (int **)((uint)uStack_b64 & 0xffffff);
    FUN_102cd140(param_2,&DAT_103ba89c,(int)&uStack_b64 + 3);
    cVar4 = uStack_b64._3_1_;
LAB_102ae54e:
    if (cVar4 != '\x01') goto LAB_102ae72c;
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      cVar4 = FUN_102cbe50(2);
      if (cVar4 == '\0') {
        ppiStack_b60 = (int **)0x0;
      }
      else {
        iVar3 = param_2[3];
        if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
          ppiStack_b60 = (int **)(uint)*(ushort *)((*param_2 - param_2[8]) + iVar3);
LAB_102ae5db:
          param_2[3] = iVar3 + 2;
        }
        else {
          pppiVar11 = (int ***)((*param_2 - param_2[8]) + iVar3);
          if (pppiVar11 == (int ***)0x0) {
            pppiVar11 = &ppiStack_b60;
          }
          if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
            if (pppiVar11 == (int ***)0x0) goto LAB_102ae5db;
            ppiStack_b60 = (int **)CONCAT22(ppiStack_b60._2_2_,*(undefined2 *)pppiVar11);
            param_2[3] = iVar3 + 2;
          }
          else {
            piStack_b5c = (int *)((uint)ppiStack_b60 & 0xffff);
            uVar6 = 0;
            puVar10 = (undefined1 *)((int)pppiVar11 + 1);
            do {
              auStack_b32[uVar6 - 0x2a] = *puVar10;
              uVar6 = uVar6 + 1;
              puVar10 = puVar10 + -1;
            } while (uVar6 < 2);
            ppiStack_b60 = (int **)CONCAT22(ppiStack_b60._2_2_,piStack_b5c._0_2_);
            param_2[3] = iVar3 + 2;
          }
        }
      }
    }
    else {
      ppiStack_b60 = (int **)0x0;
      FUN_102cd140(param_2,&DAT_1038254c,&ppiStack_b60);
    }
    piVar12 = piStack_24;
    (**(code **)(*piStack_24 + 4))(ppiStack_b60,local_b30,0x100);
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      cVar4 = FUN_102cbe50(2);
      if (cVar4 == '\0') {
        uStack_b6c = (undefined1 **)0x0;
      }
      else {
        iVar3 = param_2[3];
        if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
          uStack_b6c = (undefined1 **)(uint)*(ushort *)((*param_2 - param_2[8]) + iVar3);
LAB_102ae6b4:
          param_2[3] = iVar3 + 2;
        }
        else {
          puVar9 = (undefined4 *)((*param_2 - param_2[8]) + iVar3);
          if (puVar9 == (undefined4 *)0x0) {
            puVar9 = &uStack_b6c;
          }
          if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
            if (puVar9 == (undefined4 *)0x0) goto LAB_102ae6b4;
            uStack_b6c = (undefined1 **)CONCAT22(uStack_b6c._2_2_,*(undefined2 *)puVar9);
            param_2[3] = iVar3 + 2;
          }
          else {
            piStack_b68 = (int *)((uint)uStack_b6c & 0xffff);
            uVar6 = 0;
            puVar10 = (undefined1 *)((int)puVar9 + 1);
            do {
              auStack_b32[uVar6 - 0x36] = *puVar10;
              uVar6 = uVar6 + 1;
              puVar10 = puVar10 + -1;
            } while (uVar6 < 2);
            uStack_b6c = (undefined1 **)CONCAT22(uStack_b6c._2_2_,piStack_b68._0_2_);
            param_2[3] = iVar3 + 2;
          }
        }
      }
    }
    else {
      uStack_b6c = (undefined1 **)0x0;
      FUN_102cd140(param_2,&DAT_1038254c,&uStack_b6c);
    }
    (**(code **)(*piVar12 + 4))(uStack_b6c,auStack_a3c,0x100);
    *(byte *)((int)piStack_b50 + 0x178) = *(byte *)((int)piStack_b50 + 0x178) | 4;
    FUN_102ca0c0(local_b30);
    FUN_102ca0c0(auStack_a30);
  }
  piVar13 = piStack_b50;
  cVar4 = FUN_102ace90(param_2,piVar12);
  if (cVar4 == '\0') {
    return 0;
  }
  if (*(char *)((int)piVar13 + 4) == '\f') {
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      cVar4 = FUN_102cbe50(1);
      if (cVar4 == '\0') {
        cVar4 = '\0';
      }
      else {
        cVar4 = *(char *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1);
        param_2[3] = param_2[3] + 1;
      }
    }
    else {
      uStack_b64 = (int **)((uint)uStack_b64 & 0xffffff);
      FUN_102cd140(param_2,&DAT_103ba89c,(int)&uStack_b64 + 3);
      cVar4 = uStack_b64._3_1_;
    }
    uVar6 = (uint)cVar4;
    if (0x7fffffff < uVar6) {
      uVar6 = 0xffffffff;
    }
    *(uint *)((int)piVar13 + 0x54) = uVar6;
  }
  if (*(char *)((int)piVar13 + 4) != '\x05') {
    return 1;
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar4 = FUN_102cbe50(1);
    if (cVar4 == '\0') {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined1 *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1);
      param_2[3] = param_2[3] + 1;
    }
  }
  else {
    uStack_b64 = (int **)((uint)uStack_b64 & 0xffffff);
    FUN_102cd140(param_2,&DAT_103ba89c,(int)&uStack_b64 + 3);
    uVar5 = uStack_b64._3_1_;
  }
  *(undefined1 *)((int)piVar13 + 5) = uVar5;
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar4 = FUN_102cbe50(2);
    if (cVar4 == '\0') {
      ppiStack_b60 = (int **)0x0;
    }
    else {
      iVar3 = param_2[3];
      piVar13 = piStack_b50;
      if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
        ppiStack_b60 = (int **)(uint)*(ushort *)((*param_2 - param_2[8]) + iVar3);
      }
      else {
        pppiVar11 = (int ***)((*param_2 - param_2[8]) + iVar3);
        if (pppiVar11 == (int ***)0x0) {
          pppiVar11 = &ppiStack_b60;
        }
        if ((*(byte *)(param_2 + 0xb) & 1) != 0) {
          uVar6 = 0;
          piStack_b5c = (int *)((uint)ppiStack_b60 & 0xffff);
          puVar10 = (undefined1 *)((int)pppiVar11 + 1);
          do {
            auStack_b32[uVar6 - 0x2a] = *puVar10;
            uVar6 = uVar6 + 1;
            puVar10 = puVar10 + -1;
          } while (uVar6 < 2);
          param_2[3] = iVar3 + 2;
          ppiStack_b60 = (int **)CONCAT22(ppiStack_b60._2_2_,piStack_b5c._0_2_);
          piVar12 = piStack_24;
          goto LAB_102ae8c4;
        }
        if (pppiVar11 != (int ***)0x0) {
          uVar2 = *(undefined2 *)pppiVar11;
          param_2[3] = iVar3 + 2;
          ppiStack_b60 = (int **)CONCAT22(ppiStack_b60._2_2_,uVar2);
          goto LAB_102ae8c4;
        }
      }
      param_2[3] = iVar3 + 2;
    }
  }
  else {
    ppiStack_b60 = (int **)0x0;
    FUN_102cd140(param_2,&DAT_1038254c,&ppiStack_b60);
  }
LAB_102ae8c4:
  (**(code **)(*piVar12 + 4))(ppiStack_b60,auStack_a30,0x100);
  FUN_102ca0c0(auStack_a3c);
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar4 = FUN_102cbe50(1);
    if (cVar4 == '\0') {
      bVar8 = 0;
    }
    else {
      bVar8 = *(byte *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1);
      param_2[3] = param_2[3] + 1;
    }
  }
  else {
    bVar8 = 0;
    FUN_102cd140(param_2,&DAT_103ba89c,auStack_b32 + -0x3b);
  }
  if ((bVar8 & 1) != 0) {
    *(byte *)((int)piVar13 + 0x178) = *(byte *)((int)piVar13 + 0x178) | 0x80;
  }
  if ((bVar8 & 2) != 0) {
    *(byte *)((int)piVar13 + 0x179) = *(byte *)((int)piVar13 + 0x179) | 2;
  }
  if ((bVar8 & 4) != 0) {
    *(byte *)((int)piVar13 + 0x179) = *(byte *)((int)piVar13 + 0x179) | 4;
  }
  return 1;
}



void __fastcall FUN_102ae970(int *param_1)

{
  int iVar1;
  
  FUN_102ad770();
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



void __fastcall FUN_102ae9d0(int *param_1)

{
  int iVar1;
  
  FUN_102ad7e0();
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



undefined4 * __thiscall FUN_102aea30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = CChoreoEvent::vftable;
  FUN_102ca400();
  FUN_102ca400();
  FUN_102ca400();
  FUN_102ca400();
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined4 *)((int)param_1 + 0x73) = 0;
  *(undefined4 *)((int)param_1 + 0x7a) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined2 *)((int)param_1 + 0x71) = 0;
  *(undefined1 *)((int)param_1 + 0x77) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  FUN_102ca400();
  FUN_102ca400();
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  puVar1 = param_1 + 0x39;
  iVar2 = 1;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  FUN_102ca400();
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  FUN_102ab200(param_2);
  return param_1;
}



void __fastcall FUN_102aeb70(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  *param_1 = CChoreoEvent::vftable;
  FUN_102ac5f0();
  param_1[0x59] = 0;
  iVar2 = param_1[0x48];
  if (iVar2 != 0) {
    FUN_102b28f0();
    FUN_100012f0(iVar2);
  }
  FUN_101499e0();
  if (-1 < (int)param_1[0x51]) {
    if (param_1[0x4f] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x4f]);
      param_1[0x4f] = 0;
    }
    param_1[0x50] = 0;
  }
  FUN_101499e0();
  iVar2 = 1;
  piVar3 = param_1 + 0x43;
  do {
    piVar4 = piVar3 + -5;
    FUN_102ad7e0();
    if (-1 < piVar3[-3]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar1 = *piVar4;
    piVar3[-1] = iVar1;
    if (-1 < piVar3[-3]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  FUN_102ae9d0();
  FUN_102ae970();
  if (-1 < (int)param_1[0x2b]) {
    if (param_1[0x29] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x29]);
      param_1[0x29] = 0;
    }
    param_1[0x2a] = 0;
  }
  if (-1 < (int)param_1[0x27]) {
    if (param_1[0x25] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x25]);
      param_1[0x25] = 0;
    }
    param_1[0x26] = 0;
  }
  FUN_101499e0();
  FUN_101499e0();
  if (-1 < (int)param_1[0x10]) {
    if (param_1[0xe] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0xe]);
      param_1[0xe] = 0;
    }
    param_1[0xf] = 0;
  }
  if (-1 < (int)param_1[0xc]) {
    if (param_1[10] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[10]);
      param_1[10] = 0;
    }
    param_1[0xb] = 0;
  }
  if (-1 < (int)param_1[8]) {
    if (param_1[6] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[6]);
      param_1[6] = 0;
    }
    param_1[7] = 0;
  }
  if (-1 < (int)param_1[4]) {
    if (param_1[2] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[2]);
      param_1[2] = 0;
    }
    param_1[3] = 0;
  }
  return;
}



undefined4 FUN_102aed60(int *param_1,int param_2)

{
  if ((param_2 < 5) || (*param_1 != 0x64637662)) {
    return 0;
  }
  return 1;
}



void FUN_102aed80(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  char local_800 [2048];
  
  FUN_102c54c0(local_800,0x800,param_3,&param_4);
  while (0 < param_2) {
    param_2 = param_2 + -1;
    if (*(code **)(param_1 + 0x9c) == (code *)0x0) {
      FID_conflict__wprintf("  ");
    }
    else {
      (**(code **)(param_1 + 0x9c))();
    }
    Msg(&DAT_10462e08);
  }
  if (*(code **)(param_1 + 0x9c) == (code *)0x0) {
    FID_conflict__wprintf(local_800);
  }
  else {
    (**(code **)(param_1 + 0x9c))(local_800);
  }
  Msg(&DAT_10381128,local_800);
  return;
}



void __thiscall FUN_102aee30(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  return;
}



void FUN_102aee40(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_800 [2048];
  
  FUN_102c54c0(local_800,0x800,param_2,&param_3);
  if (*(code **)(param_1 + 0x9c) == (code *)0x0) {
    Msg(&DAT_10381128,local_800);
    return;
  }
  (**(code **)(param_1 + 0x9c))(local_800);
  return;
}



void FUN_102aeea0(int *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  char *_String;
  double dVar3;
  
  (**(code **)(*param_1 + 4))(0);
  *(undefined1 *)param_1 = 1;
  uVar2 = (**(code **)*param_1)();
  uVar1 = FUN_10105570(uVar2);
  *(undefined2 *)((int)param_1 + 1) = uVar1;
  (**(code **)(*param_1 + 4))(0);
  _String = (char *)(**(code **)*param_1)();
  dVar3 = _atof(_String);
  *(float *)((int)param_1 + 3) = (float)dVar3;
  (**(code **)(*param_1 + 4))(1);
  return;
}



void __fastcall FUN_102aef00(int param_1)

{
  char *_Str;
  long lVar1;
  
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  _Str = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
  lVar1 = _atol(_Str);
  *(long *)(param_1 + 0x128) = lVar1;
  if (0xf0 < lVar1) {
    *(undefined4 *)(param_1 + 0x128) = 0xf0;
    return;
  }
  if (lVar1 < 10) {
    lVar1 = 10;
  }
  *(long *)(param_1 + 0x128) = lVar1;
  return;
}



void __fastcall FUN_102aef60(int param_1)

{
  char *_Str1;
  int iVar1;
  
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  _Str1 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
  iVar1 = __stricmp(_Str1,"on");
  *(byte *)(param_1 + 0x20c) =
       *(byte *)(param_1 + 0x20c) ^ ((iVar1 == 0) * '\b' ^ *(byte *)(param_1 + 0x20c)) & 8;
  return;
}



void __fastcall FUN_102aefb0(int param_1)

{
  char *_Str1;
  int iVar1;
  
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  _Str1 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
  iVar1 = __stricmp(_Str1,"on");
  *(byte *)(param_1 + 0x20c) =
       *(byte *)(param_1 + 0x20c) ^ ((iVar1 == 0) * '\x02' ^ *(byte *)(param_1 + 0x20c)) & 2;
  return;
}



undefined4 FUN_102af000(float param_1,float param_2,float param_3)

{
  if (param_3 < param_1) {
    return 2;
  }
  if (param_1 < param_2) {
    return 1;
  }
  return 0;
}



float10 __fastcall FUN_102af200(int param_1)

{
  return (float10)*(float *)(param_1 + 0x7c);
}



void __thiscall FUN_102af210(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return;
}



void __thiscall FUN_102af220(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x9c) = param_2;
  return;
}



undefined4 FUN_102af230(void)

{
  return 0x101;
}



void __thiscall FUN_102af240(int param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 0x20c) = *(byte *)(param_1 + 0x20c) & 0xf2;
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0x3c;
  *(undefined1 *)(param_1 + 0x188) = 0;
  if ((undefined4 *)(param_1 + 0x208) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  *(byte *)(param_1 + 0x20c) = *(byte *)(param_1 + 0x20c) & 0xfd;
  *(undefined4 *)(param_1 + 0x210) = 0xffffffff;
  return;
}



undefined4 __thiscall FUN_102af2d0(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x10) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
}



undefined4 __thiscall FUN_102af2f0(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x24) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x18) + param_2 * 4);
}



void __fastcall FUN_102af310(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  if ((undefined4 *)(param_1 + 0x208) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + local_4 * 4) != 0) {
        local_8 = 0;
        iVar2 = FUN_102b36f0();
        if (0 < iVar2) {
          do {
            iVar2 = FUN_102b3700(local_8);
            if (iVar2 != 0) {
              iVar3 = 0;
              iVar2 = FUN_102d0e30();
              if (0 < iVar2) {
                do {
                  iVar2 = FUN_102b3ae0(iVar3);
                  if (iVar2 != 0) {
                    iVar2 = FUN_102aa8e0();
                    puVar1 = (uint *)(param_1 + 0x208 + (iVar2 >> 5) * 4);
                    *puVar1 = *puVar1 | 1 << ((byte)iVar2 & 0x1f);
                  }
                  iVar3 = iVar3 + 1;
                  iVar2 = FUN_102d0e30();
                } while (iVar3 < iVar2);
              }
            }
            local_8 = local_8 + 1;
            iVar2 = FUN_102b36f0();
          } while (local_8 < iVar2);
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_1 + 0x24));
  }
  return;
}



float10 __fastcall FUN_102af3e0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float local_4;
  
  fVar5 = (float10)0;
  if (fVar5 != (float10)*(float *)(param_1 + 0x214)) {
    return (float10)*(float *)(param_1 + 0x214);
  }
  local_4 = (float)fVar5;
  iVar1 = *(int *)(param_1 + 0x10);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      cVar2 = FUN_102aaa90();
      if (cVar2 == '\0') {
        fVar4 = (float10)FUN_102aaa80();
      }
      else {
        fVar4 = (float10)FUN_10131800();
      }
      fVar5 = (float10)local_4;
      if (fVar5 < fVar4) {
        local_4 = (float)fVar4;
        fVar5 = fVar4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return fVar5;
}



void __fastcall FUN_102af460(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_4;
  
  local_4 = 0.0;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      fVar4 = (float10)FUN_102aaa80();
      fVar1 = (float)fVar4;
      iVar2 = FUN_102aa8e0();
      if (iVar2 == 5) {
        fVar1 = fVar1 - *(float *)(param_1 + 0x94);
      }
      if (fVar1 < local_4) {
        local_4 = fVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x10));
  }
  return;
}



void __fastcall FUN_102af4d0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_8;
  float local_4;
  
  local_4 = 0.0;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      fVar4 = (float10)FUN_102aaa80();
      cVar1 = FUN_102aaa90();
      if (cVar1 != '\0') {
        fVar4 = (float10)FUN_10131800();
      }
      local_8 = (float)fVar4;
      iVar2 = FUN_102aa8e0();
      if (iVar2 == 5) {
        local_8 = *(float *)(param_1 + 0x94) + local_8;
      }
      if (local_4 < local_8) {
        local_4 = local_8;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x10));
  }
  return;
}



int __thiscall FUN_102af550(int param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x68) + iVar2 * 4);
      if (((iVar1 != 0) && (fVar3 = (float10)FUN_102aaa80(), fVar3 <= (float10)param_3)) &&
         ((float10)param_2 <= fVar3)) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x74));
  }
  return 0;
}



undefined4 __thiscall
FUN_102af5b0(int param_1,float param_2,float param_3,float param_4,char param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar2 = param_3;
  *param_6 = 0;
  cVar3 = FUN_102aaa90();
  fVar6 = (float10)FUN_102aaa80();
  fVar1 = (float)fVar6;
  if (cVar3 == '\0') {
    fVar6 = (float10)FUN_102aaa80();
  }
  else {
    fVar6 = (float10)FUN_10131800();
  }
  if (param_5 == '\0') {
    param_3 = param_4;
    param_4 = fVar2;
  }
  iVar5 = FUN_102aa8e0();
  if (iVar5 == 5) {
    if (param_5 != '\0') {
      fVar1 = fVar1 - *(float *)(param_1 + 0x94);
      iVar5 = FUN_102af550(fVar1,fVar1 + *(float *)(param_1 + 0x94));
      if ((iVar5 != 0) && (fVar7 = (float10)FUN_102aaa80(), (float10)param_3 <= fVar7)) {
        FUN_102acd00(param_2);
        goto LAB_102af6da;
      }
    }
  }
  else if ((iVar5 == 0xb) && ((*(byte *)(param_1 + 0x20c) & 4) != 0)) {
LAB_102af6da:
    cVar3 = FUN_102aae10();
    if (cVar3 != '\0') {
      *param_6 = 4;
    }
    return 0;
  }
  param_2 = fVar1;
  cVar4 = FUN_102aae10();
  if (cVar4 != '\0') {
    if ((param_3 <= (float)fVar6) && (param_2 <= param_3)) {
      *param_6 = 3;
      return 1;
    }
    *param_6 = 4;
    return 0;
  }
  if ((param_3 <= (float)fVar6) && (param_2 <= param_3)) {
    cVar3 = FUN_102aaca0();
    *param_6 = (cVar3 != '\0') + 1;
    return 1;
  }
  if ((cVar3 == '\0') && (iVar5 = FUN_102af000(param_2,param_3,param_4), iVar5 == 0)) {
    *param_6 = 1;
    return 1;
  }
  return 0;
}



int __thiscall FUN_102af7a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    piVar2 = *(int **)(param_1 + 0x18);
    do {
      if (param_2 == *piVar2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x24));
  }
  return -1;
}



int __thiscall FUN_102af7d0(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  char *_Str;
  char *pcVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + local_8 * 4) != 0) {
        local_c = 0;
        iVar1 = FUN_102b36f0();
        if (0 < iVar1) {
          do {
            iVar1 = FUN_102b3700(local_c);
            if (iVar1 != 0) {
              iVar3 = 0;
              iVar1 = FUN_102d0e30();
              if (0 < iVar1) {
                do {
                  iVar1 = FUN_102b3ae0(iVar3);
                  if ((iVar1 != 0) && (iVar1 = FUN_102aa8e0(), iVar1 == 5)) {
                    pcVar2 = param_2;
                    _Str = (char *)FUN_102aa950();
                    pcVar2 = _strstr(_Str,pcVar2);
                    if ((pcVar2 != (char *)0x0) && (iVar1 = FUN_102abaa0(param_3), iVar1 != 0)) {
                      return iVar1;
                    }
                  }
                  iVar3 = iVar3 + 1;
                  iVar1 = FUN_102d0e30();
                } while (iVar3 < iVar1);
              }
            }
            local_c = local_c + 1;
            iVar1 = FUN_102b36f0();
          } while (local_c < iVar1);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0x24));
  }
  return 0;
}



void __fastcall FUN_102af8c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + iVar2 * 4) != 0) {
        iVar3 = 0;
        iVar1 = FUN_102b36f0();
        if (0 < iVar1) {
          do {
            iVar1 = FUN_102b3700(iVar3);
            if (iVar1 != 0) {
              FUN_102b5920();
            }
            iVar3 = iVar3 + 1;
            iVar1 = FUN_102b36f0();
          } while (iVar3 < iVar1);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x24));
  }
  return;
}



void __fastcall FUN_102af920(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + iVar2 * 4) != 0) {
        iVar3 = 0;
        iVar1 = FUN_102b36f0();
        if (0 < iVar1) {
          do {
            iVar1 = FUN_102b3700(iVar3);
            if (iVar1 != 0) {
              FUN_102b5f20();
            }
            iVar3 = iVar3 + 1;
            iVar1 = FUN_102b36f0();
          } while (iVar3 < iVar1);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x24));
  }
  return;
}



undefined4 __thiscall FUN_102af980(int param_1,int param_2)

{
  if ((DAT_1056c978 & 1) == 0) {
    DAT_1056c978 = DAT_1056c978 | 1;
    DAT_1056c968 = 0xffffffff;
    DAT_1056c96c = 0xffffffff;
    DAT_1056c970 = 0xffffffff;
    DAT_1056c974 = 1;
  }
  if (param_2 == -1) {
    return DAT_1056c970;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_102af9d0(int param_1,int param_2)

{
  if ((DAT_1056c978 & 1) == 0) {
    DAT_1056c978 = DAT_1056c978 | 1;
    DAT_1056c968 = 0xffffffff;
    DAT_1056c96c = 0xffffffff;
    DAT_1056c970 = 0xffffffff;
    DAT_1056c974 = 1;
  }
  if (param_2 == -1) {
    return DAT_1056c968;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_102afa20(int param_1,int param_2)

{
  if ((DAT_1056c978 & 1) == 0) {
    DAT_1056c978 = DAT_1056c978 | 1;
    DAT_1056c968 = 0xffffffff;
    DAT_1056c96c = 0xffffffff;
    DAT_1056c970 = 0xffffffff;
    DAT_1056c974 = 1;
  }
  if (param_2 == -1) {
    return DAT_1056c96c;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_102afa70(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_1056c978 & 1) == 0) {
        DAT_1056c978 = DAT_1056c978 | 1;
        DAT_1056c968 = -1;
        DAT_1056c96c = 0xffffffff;
        DAT_1056c970 = 0xffffffff;
        DAT_1056c974 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1056c968;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1056c978 & 1) == 0) {
        DAT_1056c978 = DAT_1056c978 | 1;
        DAT_1056c968 = -1;
        DAT_1056c96c = 0xffffffff;
        DAT_1056c970 = 0xffffffff;
        DAT_1056c974 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1056c968;
        iVar1 = DAT_1056c968;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_102afb60(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_102af980(param_2);
  if ((DAT_1056c978 & 1) == 0) {
    DAT_1056c978 = DAT_1056c978 | 1;
    DAT_1056c968 = -1;
    DAT_1056c96c = 0xffffffff;
    DAT_1056c970 = 0xffffffff;
    DAT_1056c974 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x1056c9,DAT_1056c968 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_102afbd0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_102afa20(param_2);
  if ((DAT_1056c978 & 1) == 0) {
    DAT_1056c978 = DAT_1056c978 | 1;
    DAT_1056c968 = 0xffffffff;
    DAT_1056c96c = 0xffffffff;
    DAT_1056c970 = 0xffffffff;
    DAT_1056c974 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_1056c968;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_1056c978 & 1) == 0) {
    DAT_1056c978 = DAT_1056c978 | 1;
    DAT_1056c968 = 0xffffffff;
    DAT_1056c96c = 0xffffffff;
    DAT_1056c970 = 0xffffffff;
    DAT_1056c974 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_1056c968;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_102af9d0(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_102af980(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_102afb60(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_102af980(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_102af980(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_102afd00(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_1056c978 & 1) == 0) {
    DAT_1056c978 = DAT_1056c978 | 1;
    DAT_1056c968 = 0xffffffff;
    DAT_1056c96c = 0xffffffff;
    DAT_1056c970 = 0xffffffff;
    DAT_1056c974 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_1056c968;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_102afa20(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_102afa20(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_102afa20(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_102af980(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_102af980(param_2);
    iVar4 = FUN_102afa20(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_102af980(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_102af980(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __thiscall FUN_102afe00(int param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 4) + iVar1 * 4) == param_2) {
      iVar2 = (*(int *)(param_1 + 0x10) - iVar1) + -1;
      if (0 < iVar2) {
        _Dst = (void *)(*(int *)(param_1 + 4) + iVar1 * 4);
        _memmove(_Dst,(void *)((int)_Dst + 4),iVar2 * 4);
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  if (param_2 != 0) {
    FUN_102aeb70();
    FUN_100012f0(param_2);
  }
  return;
}



void __fastcall FUN_102afe70(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  int local_10;
  int local_c;
  
  local_c = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + local_c * 4) != 0) {
        local_10 = 0;
        iVar2 = FUN_102b36f0();
        if (0 < iVar2) {
          do {
            iVar2 = FUN_102b3700(local_10);
            if (iVar2 != 0) {
              iVar5 = 0;
              iVar2 = FUN_102d0e30();
              if (0 < iVar2) {
                do {
                  iVar2 = FUN_102b3ae0(iVar5);
                  if ((iVar2 != 0) && (cVar1 = FUN_102aad70(), cVar1 != '\0')) {
                    uVar3 = FUN_102aade0();
                    uVar4 = FUN_102aadf0(uVar3);
                    iVar2 = FUN_102af7d0(uVar4,uVar3);
                    if (iVar2 == 0) {
                      uVar3 = FUN_102aade0();
                      uVar3 = FUN_102aadf0(uVar3);
                      uVar3 = FUN_102aa930(uVar3);
                      FUN_102aed80(param_1,0,"Event %s was missing tag %s for wav %s\n",uVar3);
                      FUN_102aad80(0,&DAT_10372001,&DAT_10372001);
                    }
                    else {
                      fVar6 = (float10)FUN_102ab150();
                      fVar7 = (float10)FUN_102aaa80();
                      FUN_102aaad0((float)((float10)(float)fVar6 - fVar7));
                    }
                  }
                  iVar5 = iVar5 + 1;
                  iVar2 = FUN_102d0e30();
                } while (iVar5 < iVar2);
              }
            }
            local_10 = local_10 + 1;
            iVar2 = FUN_102b36f0();
          } while (local_10 < iVar2);
        }
      }
      local_c = local_c + 1;
    } while (local_c < *(int *)(param_1 + 0x24));
  }
  return;
}



void __fastcall FUN_102affc0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1056c978;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056c968 = -1;
      DAT_1056c96c = 0xffffffff;
      DAT_1056c970 = 0xffffffff;
      DAT_1056c974 = 1;
      DAT_1056c978 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_1056c968;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056c968 = -1;
      DAT_1056c96c = 0xffffffff;
      DAT_1056c970 = 0xffffffff;
      DAT_1056c974 = 1;
      DAT_1056c978 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_1056c968;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_102b0060(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_102afa20(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_102af980(param_2);
    uVar5 = DAT_1056c978;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c968 = -1;
        DAT_1056c96c = 0xffffffff;
        DAT_1056c970 = 0xffffffff;
        DAT_1056c974 = 1;
        DAT_1056c978 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_1056c968;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c968 = -1;
        DAT_1056c96c = 0xffffffff;
        DAT_1056c970 = 0xffffffff;
        DAT_1056c974 = 1;
        DAT_1056c978 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_1056c968;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c968 = -1;
        DAT_1056c96c = 0xffffffff;
        DAT_1056c970 = 0xffffffff;
        DAT_1056c974 = 1;
        DAT_1056c978 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_102afa20(param_2);
    uVar5 = DAT_1056c978;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c968 = -1;
        DAT_1056c96c = 0xffffffff;
        DAT_1056c970 = 0xffffffff;
        DAT_1056c974 = 1;
        DAT_1056c978 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1056c968;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c968 = -1;
        DAT_1056c96c = 0xffffffff;
        DAT_1056c970 = 0xffffffff;
        DAT_1056c974 = 1;
        DAT_1056c978 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_1056c968;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



int __thiscall FUN_102b01f0(int *param_1,int param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102ab0b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 10);
    _memmove((void *)((int)_Src + 10),_Src,iVar2 * 10);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 10);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar1 + 2) = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return param_2;
}



void __fastcall FUN_102b0260(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_102af9d0(iVar2), iVar1 != iVar2)) {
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



void __thiscall FUN_102b02f0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1056c978 & 1) == 0) {
        DAT_1056c978 = DAT_1056c978 | 1;
        DAT_1056c968 = 0xffffffff;
        DAT_1056c96c = 0xffffffff;
        DAT_1056c970 = 0xffffffff;
        DAT_1056c974 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1056c968;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_1056c978 & 1) == 0) {
        DAT_1056c978 = DAT_1056c978 | 1;
        DAT_1056c968 = 0xffffffff;
        DAT_1056c96c = 0xffffffff;
        DAT_1056c970 = 0xffffffff;
        DAT_1056c974 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_1056c968;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1056c978 & 1) == 0) {
        DAT_1056c978 = DAT_1056c978 | 1;
        DAT_1056c968 = 0xffffffff;
        DAT_1056c96c = 0xffffffff;
        DAT_1056c970 = 0xffffffff;
        DAT_1056c974 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1056c968;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_1056c978 & 1) == 0) {
        DAT_1056c978 = DAT_1056c978 | 1;
        DAT_1056c968 = 0xffffffff;
        DAT_1056c96c = 0xffffffff;
        DAT_1056c970 = 0xffffffff;
        DAT_1056c974 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1056c968;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_1056c978 & 1) == 0) {
        DAT_1056c978 = DAT_1056c978 | 1;
        DAT_1056c968 = 0xffffffff;
        DAT_1056c96c = 0xffffffff;
        DAT_1056c970 = 0xffffffff;
        DAT_1056c974 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1056c968;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_1056c978 & 1) == 0) {
        DAT_1056c978 = DAT_1056c978 | 1;
        DAT_1056c968 = 0xffffffff;
        DAT_1056c96c = 0xffffffff;
        DAT_1056c970 = 0xffffffff;
        DAT_1056c974 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_1056c968;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_1056c978 & 1) == 0) {
          DAT_1056c978 = DAT_1056c978 | 1;
          DAT_1056c968 = 0xffffffff;
          DAT_1056c96c = 0xffffffff;
          DAT_1056c970 = 0xffffffff;
          DAT_1056c974 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1056c968;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_1056c978 & 1) == 0) {
          DAT_1056c978 = DAT_1056c978 | 1;
          DAT_1056c968 = 0xffffffff;
          DAT_1056c96c = 0xffffffff;
          DAT_1056c970 = 0xffffffff;
          DAT_1056c974 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1056c968;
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
          if ((DAT_1056c978 & 1) == 0) {
            DAT_1056c978 = DAT_1056c978 | 1;
            DAT_1056c968 = 0xffffffff;
            DAT_1056c96c = 0xffffffff;
            DAT_1056c970 = 0xffffffff;
            DAT_1056c974 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1056c968;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_1056c978 & 1) == 0) {
            DAT_1056c978 = DAT_1056c978 | 1;
            DAT_1056c968 = 0xffffffff;
            DAT_1056c96c = 0xffffffff;
            DAT_1056c970 = 0xffffffff;
            DAT_1056c974 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_1056c968;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_102afbd0(iVar1);
            if ((DAT_1056c978 & 1) == 0) {
              DAT_1056c978 = DAT_1056c978 | 1;
              DAT_1056c968 = 0xffffffff;
              DAT_1056c96c = 0xffffffff;
              DAT_1056c970 = 0xffffffff;
              DAT_1056c974 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1056c968;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1056c978 & 1) == 0) {
              DAT_1056c978 = DAT_1056c978 | 1;
              DAT_1056c968 = 0xffffffff;
              DAT_1056c96c = 0xffffffff;
              DAT_1056c970 = 0xffffffff;
              DAT_1056c974 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1056c968;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_102afd00(iVar5);
        }
      }
      else {
        if ((DAT_1056c978 & 1) == 0) {
          DAT_1056c978 = DAT_1056c978 | 1;
          DAT_1056c968 = 0xffffffff;
          DAT_1056c96c = 0xffffffff;
          DAT_1056c970 = 0xffffffff;
          DAT_1056c974 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_1056c968;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_1056c978 & 1) == 0) {
          DAT_1056c978 = DAT_1056c978 | 1;
          DAT_1056c968 = 0xffffffff;
          DAT_1056c96c = 0xffffffff;
          DAT_1056c970 = 0xffffffff;
          DAT_1056c974 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1056c968;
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
          cVar2 = FUN_102afb60(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_102afd00(iVar1);
            if ((DAT_1056c978 & 1) == 0) {
              DAT_1056c978 = DAT_1056c978 | 1;
              DAT_1056c968 = 0xffffffff;
              DAT_1056c96c = 0xffffffff;
              DAT_1056c970 = 0xffffffff;
              DAT_1056c974 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1056c968;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1056c978 & 1) == 0) {
              DAT_1056c978 = DAT_1056c978 | 1;
              DAT_1056c968 = 0xffffffff;
              DAT_1056c96c = 0xffffffff;
              DAT_1056c970 = 0xffffffff;
              DAT_1056c974 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1056c968;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_102afbd0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __thiscall FUN_102b0830(int param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x74);
  iVar1 = 0;
  if (0 < iVar2) {
    piVar3 = *(int **)(param_1 + 0x68);
    while (*piVar3 != param_2) {
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
      if (iVar2 <= iVar1) {
        FUN_102afe00(param_2);
        return;
      }
    }
    if (iVar1 != -1) {
      iVar2 = (iVar2 - iVar1) + -1;
      if (0 < iVar2) {
        _Dst = (void *)(*(int *)(param_1 + 0x68) + iVar1 * 4);
        _memmove(_Dst,(void *)((int)_Dst + 4),iVar2 * 4);
      }
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -1;
    }
  }
  FUN_102afe00(param_2);
  return;
}



void __thiscall FUN_102b08a0(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_102b02f0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_102b02f0(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_102b02f0(param_2);
  return;
}



int __fastcall FUN_102b0910(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  iVar1 = FUN_10001310(0x17c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_102aea30(param_1);
  }
  local_4 = iVar1;
  FUN_100608e0(*(undefined4 *)(param_1 + 0x10),&local_4);
  return iVar1;
}



int __fastcall FUN_102b0950(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  iVar1 = FUN_10001310(0x9c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_102b53e0();
  }
  local_4 = iVar1;
  FUN_100608e0(*(undefined4 *)(param_1 + 0x38),&local_4);
  return iVar1;
}



// WARNING: Removing unreachable block (ram,0x102b0b1a)
// WARNING: Removing unreachable block (ram,0x102b0b1e)
// WARNING: Removing unreachable block (ram,0x102b0b22)

void __thiscall FUN_102b0990(int param_1,int *param_2)

{
  float *pfVar1;
  char cVar2;
  short sVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  undefined4 unaff_retaddr;
  char *pcVar8;
  int iStack_20;
  float fStack_8;
  
  FUN_102ac650();
  (**(code **)(*param_2 + 4))(1);
  pcVar4 = (char *)(**(code **)*param_2)();
  iVar5 = __stricmp(pcVar4,"leftedge");
  if (iVar5 == 0) {
    FUN_102aeea0(param_2,param_1 + 0x14);
  }
  pcVar4 = (char *)(**(code **)*param_2)();
  iVar5 = __stricmp(pcVar4,"rightedge");
  if (iVar5 == 0) {
    FUN_102aeea0(param_2,param_1 + 0x1b);
  }
  pcVar8 = "{";
  pcVar4 = (char *)(**(code **)*param_2)();
  iVar5 = __stricmp(pcVar4,pcVar8);
  if (iVar5 != 0) {
    (**(code **)(*param_2 + 0xc))(param_2,"expecting {\n");
  }
  (**(code **)(*param_2 + 4))(1);
  pcVar8 = (char *)(**(code **)*param_2)();
  pcVar4 = pcVar8 + 1;
  do {
    cVar2 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar2 != '\0');
  if (pcVar8 != pcVar4) {
    do {
      pcVar4 = (char *)(**(code **)*param_2)();
      iVar5 = __stricmp(pcVar4,"}");
      if (iVar5 == 0) goto LAB_102b0bc8;
      pcVar4 = (char *)(**(code **)*param_2)();
      _atof(pcVar4);
      (**(code **)(*param_2 + 4))(0);
      pcVar4 = (char *)(**(code **)*param_2)();
      dVar7 = _atof(pcVar4);
      iVar5 = FUN_102b01f0(0);
      pfVar1 = (float *)(iStack_20 + iVar5 * 10);
      pfVar1[1] = fStack_8;
      *pfVar1 = (float)dVar7;
      cVar2 = (**(code **)(*param_2 + 8))();
      if (cVar2 != '\0') {
        (**(code **)(*param_2 + 4))(0);
        uVar6 = (**(code **)*param_2)();
        sVar3 = FUN_10105570(uVar6);
        *(ushort *)(pfVar1 + 2) = *(byte *)(pfVar1 + 2) & 1 | sVar3 * 2;
      }
      if (iStack_20 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_20);
      }
      (**(code **)(*param_2 + 4))(1);
      pcVar8 = (char *)(**(code **)*param_2)();
      pcVar4 = pcVar8 + 1;
      do {
        cVar2 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar2 != '\0');
    } while (pcVar8 != pcVar4);
  }
  (**(code **)(*param_2 + 0xc))(param_2,"expecting ramp data\n");
LAB_102b0bc8:
  FUN_102ac980(unaff_retaddr);
  return;
}



void FUN_102b0be0(int *param_1,undefined4 param_2,char param_3)

{
  void *_Src;
  char cVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int unaff_EBX;
  undefined4 *puVar9;
  float unaff_ESI;
  undefined4 unaff_EDI;
  float *pfVar10;
  float fVar11;
  int *piVar12;
  float10 fVar13;
  float10 fVar14;
  double dVar15;
  char *pcVar16;
  float fStack_e8;
  char cStack_e0;
  uint uStack_dc;
  float fStack_d4;
  undefined1 uStack_cc;
  undefined2 uStack_cb;
  undefined4 uStack_c9;
  undefined1 uStack_c5;
  undefined2 uStack_c4;
  undefined2 uStack_c2;
  undefined2 uStack_c0;
  undefined2 uStack_be;
  int aiStack_bc [2];
  float fStack_b4;
  int aiStack_b0 [8];
  int iStack_90;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [136];
  
  if (param_3 != '\0') {
    FUN_102ac5f0();
    FUN_102fe390(0);
  }
  (**(code **)(*param_1 + 4))(1);
  fVar13 = (float10)FUN_10131800();
  fVar14 = (float10)FUN_102aaa80();
  fStack_b4 = (float)((float10)(float)fVar13 - fVar14);
  pcVar3 = (char *)(**(code **)*param_1)();
  iVar4 = __stricmp(pcVar3,"samples_use_time");
  if (iVar4 == 0) {
    unaff_EBX = CONCAT13(1,(int3)unaff_EBX);
    (**(code **)(*param_1 + 4))(1);
  }
  uVar5 = (**(code **)*param_1)("defaultcurvetype",0x10);
  iVar4 = FUN_102c4bb0(uVar5);
  if (iVar4 == 0) {
    iVar4 = (**(code **)*param_1)();
    pcVar3 = (char *)(iVar4 + 0x10);
    if (*pcVar3 == '\0') {
      (**(code **)(*param_1 + 4))(1);
      pcVar3 = (char *)(**(code **)*param_1)();
    }
    if (*pcVar3 != '=') {
      (**(code **)(*param_1 + 0xc))(param_1,"expecting =\n");
    }
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\0') {
      (**(code **)(*param_1 + 4))(1);
      pcVar3 = (char *)(**(code **)*param_1)();
    }
    uVar5 = FUN_10105570(pcVar3);
    (**(code **)(*param_1 + 4))(1);
    FUN_102aaab0(uVar5);
  }
  pcVar16 = "{";
  pcVar3 = (char *)(**(code **)*param_1)();
  iVar4 = __stricmp(pcVar3,pcVar16);
  if (iVar4 != 0) {
    (**(code **)(*param_1 + 0xc))(param_1,"expecting {\n");
  }
  (**(code **)(*param_1 + 4))(1);
  pcVar16 = (char *)(**(code **)*param_1)();
  pcVar3 = pcVar16 + 1;
  do {
    cVar1 = *pcVar16;
    pcVar16 = pcVar16 + 1;
  } while (cVar1 != '\0');
  if (pcVar16 != pcVar3) {
    do {
      fVar11 = 0.0;
      pcVar3 = (char *)(**(code **)*param_1)();
      iVar4 = __stricmp(pcVar3,"}");
      if (iVar4 == 0) {
        return;
      }
      uVar5 = (**(code **)*param_1)(0x80);
      FUN_102c53f0(auStack_88,uVar5);
      (**(code **)(*param_1 + 4))(1);
      uStack_c9 = 0;
      uStack_c2 = 0;
      uStack_c0 = 0;
      uStack_cc = 0;
      uStack_cb = 0;
      uStack_c5 = 0;
      uStack_c4 = 0;
      pcVar3 = (char *)(**(code **)*param_1)();
      iVar4 = __stricmp(pcVar3,"disabled");
      if (iVar4 == 0) {
        (**(code **)(*param_1 + 4))(1);
      }
      uStack_dc = uStack_dc & 0xffffff00;
      pcVar3 = (char *)(**(code **)*param_1)();
      iVar4 = __stricmp(pcVar3,"combo");
      if (iVar4 == 0) {
        cStack_e0 = '\x01';
        (**(code **)(*param_1 + 4))(1);
      }
      pcVar3 = (char *)(**(code **)*param_1)();
      iVar6 = __stricmp(pcVar3,"range");
      if (iVar6 == 0) {
        (**(code **)(*param_1 + 4))(0);
        pcVar3 = (char *)(**(code **)*param_1)();
        _atof(pcVar3);
        (**(code **)(*param_1 + 4))(0);
        pcVar3 = (char *)(**(code **)*param_1)();
        dVar15 = _atof(pcVar3);
        unaff_ESI = (float)dVar15;
        (**(code **)(*param_1 + 4))(1);
      }
      pcVar3 = (char *)(**(code **)*param_1)();
      iVar6 = __stricmp(pcVar3,"leftedge");
      if (iVar6 == 0) {
        FUN_102aeea0(param_1,&uStack_cc);
      }
      pcVar3 = (char *)(**(code **)*param_1)();
      iVar6 = __stricmp(pcVar3,"rightedge");
      if (iVar6 == 0) {
        FUN_102aeea0(param_1,&uStack_c5);
      }
      iVar6 = 1;
      piVar7 = aiStack_b0;
      do {
        piVar7[-2] = 0;
        piVar7[-1] = 0;
        *piVar7 = 0;
        piVar7[1] = 0;
        piVar7[2] = 0;
        piVar7 = piVar7 + 5;
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
      fStack_e8 = (float)((iVar4 == 0) + 1);
      if (fStack_e8 != 0.0) {
        do {
          pcVar16 = "{";
          pcVar3 = (char *)(**(code **)*param_1)();
          iVar4 = __stricmp(pcVar3,pcVar16);
          if (iVar4 != 0) {
            (**(code **)(*param_1 + 0xc))(param_1,"expecting {\n");
          }
          (**(code **)(*param_1 + 4))(1);
          pcVar16 = (char *)(**(code **)*param_1)();
          pcVar3 = pcVar16 + 1;
          do {
            cVar1 = *pcVar16;
            pcVar16 = pcVar16 + 1;
          } while (cVar1 != '\0');
          if (pcVar16 != pcVar3) {
            do {
              pcVar3 = (char *)(**(code **)*param_1)();
              iVar4 = __stricmp(pcVar3,"}");
              if (iVar4 == 0) goto LAB_102b10c6;
              pcVar3 = (char *)(**(code **)*param_1)();
              _atof(pcVar3);
              (**(code **)(*param_1 + 4))(0);
              pcVar3 = (char *)(**(code **)*param_1)();
              dVar15 = _atof(pcVar3);
              fStack_e8 = (float)dVar15;
              iVar4 = aiStack_b0[(int)fVar11 * 5];
              if (aiStack_bc[(int)fVar11 * 5 + 1] < iVar4 + 1) {
                FUN_102ab0b0((iVar4 - aiStack_bc[(int)fVar11 * 5 + 1]) + 1);
              }
              aiStack_b0[(int)fVar11 * 5] = aiStack_b0[(int)fVar11 * 5] + 1;
              iVar6 = aiStack_bc[(int)fVar11 * 5];
              iVar8 = (aiStack_b0[(int)fVar11 * 5] - iVar4) + -1;
              aiStack_b0[(int)fVar11 * 5 + 1] = iVar6;
              if (0 < iVar8) {
                _Src = (void *)(iVar6 + iVar4 * 10);
                _memmove((void *)((int)_Src + 10),_Src,iVar8 * 10);
              }
              puVar9 = (undefined4 *)(iVar6 + iVar4 * 10);
              if (puVar9 != (undefined4 *)0x0) {
                *(undefined2 *)(puVar9 + 2) = 0;
                *puVar9 = 0;
                puVar9[1] = 0;
              }
              pfVar10 = (float *)(aiStack_bc[(int)fVar11 * 5] + iVar4 * 10);
              fVar11 = fStack_d4;
              if ((char)((uint)unaff_EDI >> 0x18) == '\0') {
                fVar11 = fStack_d4 * (float)CONCAT22(uStack_be,uStack_c0);
              }
              pfVar10[1] = fVar11;
              *pfVar10 = fStack_e8;
              cVar1 = (**(code **)(*param_1 + 8))();
              if (cVar1 == '\0') {
                *(ushort *)(pfVar10 + 2) = *(byte *)(pfVar10 + 2) & 1 | (short)uStack_dc * 2;
              }
              else {
                (**(code **)(*param_1 + 4))(0);
                uVar5 = (**(code **)*param_1)();
                sVar2 = FUN_10105570(uVar5);
                *(ushort *)(pfVar10 + 2) = *(byte *)(pfVar10 + 2) & 1 | sVar2 * 2;
              }
              (**(code **)(*param_1 + 4))(1);
              pcVar16 = (char *)(**(code **)*param_1)();
              pcVar3 = pcVar16 + 1;
              do {
                cVar1 = *pcVar16;
                pcVar16 = pcVar16 + 1;
              } while (cVar1 != '\0');
              fVar11 = unaff_ESI;
            } while (pcVar16 != pcVar3);
          }
          (**(code **)(*param_1 + 0xc))(param_1,"expecting flex animation data\n");
LAB_102b10c6:
          if ((cStack_e0 != '\0') && (fVar11 == 0.0)) {
            (**(code **)(*param_1 + 4))(1);
          }
          fVar11 = (float)((int)fVar11 + 1);
        } while ((int)fVar11 < (int)fStack_e8);
      }
      if (0 < aiStack_b0[1]) {
        FUN_102acc20(auStack_8c);
        FUN_102aa7b0(uStack_dc);
        FUN_102aa890(cStack_e0);
        FUN_102aa8c0(fStack_d4);
        FUN_102aa8d0(unaff_EBX);
        iVar4 = 0;
        if (0 < (int)fStack_e8) {
          piVar7 = aiStack_bc + 1;
          do {
            if (0 < piVar7[3]) {
              puVar9 = (undefined4 *)*piVar7;
              unaff_EBX = piVar7[3];
              do {
                iVar6 = FUN_102acb80(puVar9[1],*puVar9,iVar4);
                unaff_EBX = unaff_EBX + -1;
                *(ushort *)(iVar6 + 8) =
                     (*(byte *)(puVar9 + 2) ^ *(byte *)(iVar6 + 8)) & 1 ^ *(ushort *)(puVar9 + 2);
                puVar9 = (undefined4 *)((int)puVar9 + 10);
              } while (unaff_EBX != 0);
            }
            piVar7 = piVar7 + 5;
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)fStack_e8);
        }
        fStack_e8 = 0.0;
        puVar9 = &uStack_c9;
        do {
          if (*(char *)((int)puVar9 + -3) != '\0') {
            iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),fStack_e8 == 0.0);
            FUN_102aa7f0(iVar4,1);
            FUN_102aa7c0(iVar4,*(undefined2 *)((int)puVar9 + -2),*puVar9);
          }
          fStack_e8 = (float)((int)fStack_e8 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 7);
        } while ((int)fStack_e8 < 2);
        FUN_102ac7f0(0);
        FUN_102ac7f0(1);
      }
      iVar4 = 1;
      piVar7 = &iStack_90;
      do {
        piVar12 = piVar7 + -5;
        piVar7[-2] = 0;
        if (-1 < piVar7[-3]) {
          if (*piVar12 != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar12);
            *piVar12 = 0;
          }
          piVar7[-4] = 0;
        }
        iVar6 = *piVar12;
        piVar7[-1] = iVar6;
        if (-1 < piVar7[-3]) {
          if (iVar6 != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar6);
            *piVar12 = 0;
          }
          piVar7[-4] = 0;
        }
        iVar4 = iVar4 + -1;
        piVar7 = piVar12;
      } while (-1 < iVar4);
      (**(code **)(*param_1 + 4))(1);
      pcVar16 = (char *)(**(code **)*param_1)();
      pcVar3 = pcVar16 + 1;
      do {
        cVar1 = *pcVar16;
        pcVar16 = pcVar16 + 1;
      } while (cVar1 != '\0');
    } while (pcVar16 != pcVar3);
  }
  (**(code **)(*param_1 + 0xc))(param_1,"expecting flex animation data\n");
  return;
}



void __thiscall FUN_102b12b0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + local_8 * 4) != 0) {
        local_c = 0;
        iVar2 = FUN_102b36f0();
        if (0 < iVar2) {
          do {
            iVar2 = FUN_102b3700(local_c);
            if (iVar2 != 0) {
              iVar2 = FUN_102d0e30();
joined_r0x102b1311:
              iVar2 = iVar2 + -1;
              if (-1 < iVar2) {
                iVar3 = FUN_102b3ae0(iVar2);
                if (iVar3 != 0) {
                  iVar5 = 0;
                  if (0 < param_3) {
                    do {
                      iVar4 = FUN_102aa8e0();
                      if (iVar4 == *(int *)(param_2 + iVar5 * 4)) goto joined_r0x102b1311;
                      iVar5 = iVar5 + 1;
                    } while (iVar5 < param_3);
                  }
                  FUN_102b4310(iVar3);
                  FUN_102b0830(iVar3);
                }
                goto joined_r0x102b1311;
              }
            }
            local_c = local_c + 1;
            iVar2 = FUN_102b36f0();
          } while (local_c < iVar2);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0x24));
  }
  iVar2 = *(int *)(param_1 + 0x10);
joined_r0x102b139c:
  do {
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return;
      }
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4);
      iVar3 = FUN_102aab10();
    } while (iVar3 != 0);
    iVar3 = 0;
    if (0 < param_3) {
      do {
        iVar5 = FUN_102aa8e0();
        if (iVar5 == *(int *)(param_2 + iVar3 * 4)) goto joined_r0x102b139c;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_3);
    }
    FUN_102b0830(uVar1);
  } while( true );
}



void __thiscall FUN_102b13f0(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  void *_Src;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  int local_8;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + local_8 * 4);
      local_4 = uVar2;
      FUN_102aaeb0();
      iVar5 = FUN_102aa8e0();
      if (iVar5 == 1) {
        iVar5 = *(int *)(param_1 + 0x74);
        if (*(int *)(param_1 + 0x6c) < iVar5 + 1) {
          FUN_10227a50((iVar5 - *(int *)(param_1 + 0x6c)) + 1);
        }
        *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
        iVar3 = *(int *)(param_1 + 0x68);
        iVar6 = (*(int *)(param_1 + 0x74) - iVar5) + -1;
        *(int *)(param_1 + 0x78) = iVar3;
        if (0 < iVar6) {
          _Src = (void *)(iVar3 + iVar5 * 4);
          _memmove((void *)((int)_Src + 4),_Src,iVar6 * 4);
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x68) + iVar5 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uVar2;
        }
      }
      else {
        cVar4 = FUN_102aaca0();
        if (cVar4 != '\0') {
          FUN_100608e0(*(undefined4 *)(param_1 + 0x4c),&local_4);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0x10));
  }
  fVar7 = (float10)FUN_102af460();
  *(float *)(param_1 + 0x88) = (float)fVar7;
  fVar7 = (float10)FUN_102af4d0();
  *(float *)(param_1 + 0x8c) = (float)fVar7;
  if (param_2 != '\0') {
    fVar7 = (float10)*(float *)(param_1 + 0x88);
  }
  *(float *)(param_1 + 0x7c) = (float)fVar7;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x80) = param_3;
  *(undefined4 *)(param_1 + 0x84) = param_4;
  return;
}



undefined4 __thiscall FUN_102b1520(int param_1,int *param_2,uint param_3,uint param_4)

{
  void *_Src;
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float10 extraout_ST0;
  
  FUN_102c53f0(param_1 + 0x188,param_3,0x80);
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    FUN_10064720(&param_3);
  }
  else {
    param_3 = 0;
    FUN_102cd140(param_2,&DAT_1038254c,&param_3);
  }
  if ((param_3 != 0x64637662) || (cVar2 = FUN_1014b460(), cVar2 != '\x04')) {
    return 0;
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    FUN_10064720(&param_3);
  }
  else {
    param_3 = 0;
    FUN_102cd140(param_2,&DAT_1038254c,&param_3);
  }
  uVar3 = FUN_101f2440();
  if ((uVar3 & 0xff) != 0) {
    iVar7 = 0;
    do {
      iVar4 = FUN_10001310(0x17c);
      if (iVar4 == 0) {
        param_3 = 0;
      }
      else {
        param_3 = FUN_102aea30(param_1);
      }
      FUN_100608e0(*(undefined4 *)(param_1 + 0x10),&param_3);
      cVar2 = FUN_102adcc0(param_2,param_1,param_4);
      if (cVar2 == '\0') {
        return 0;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uVar3 & 0xff));
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar2 = FUN_102cbe50(1);
    if (cVar2 == '\0') {
      param_3._0_1_ = 0;
    }
    else {
      param_3._0_1_ = *(byte *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1);
      param_2[3] = param_2[3] + 1;
    }
  }
  else {
    param_3 = param_3 & 0xffffff00;
    FUN_102cd140(param_2,&DAT_103e8cb4,&param_3);
  }
  uVar3 = (uint)(byte)param_3;
  param_3 = 0;
  if (uVar3 != 0) {
    do {
      iVar7 = FUN_10001310(0x118);
      if (iVar7 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_102b3760();
      }
      iVar7 = *(int *)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x1c) < iVar7 + 1) {
        FUN_10227a50((iVar7 - *(int *)(param_1 + 0x1c)) + 1);
      }
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      iVar4 = *(int *)(param_1 + 0x18);
      iVar6 = (*(int *)(param_1 + 0x24) - iVar7) + -1;
      *(int *)(param_1 + 0x28) = iVar4;
      if (0 < iVar6) {
        _Src = (void *)(iVar4 + iVar7 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar6 * 4);
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar7 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar5;
      }
      cVar2 = FUN_102b37c0(param_2,param_1,param_4);
      if (cVar2 == '\0') {
        return 0;
      }
      param_3 = param_3 + 1;
    } while ((int)param_3 < (int)uVar3);
  }
  cVar2 = FUN_102acd60(param_2,param_4);
  if (cVar2 == '\0') {
    return 0;
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar2 = FUN_102cbe50(1);
    if (cVar2 == '\0') {
      cVar2 = '\0';
    }
    else {
      cVar2 = *(char *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1);
      param_2[3] = param_2[3] + 1;
    }
  }
  else {
    param_4 = param_4 & 0xffffff00;
    FUN_102cd140(param_2,&DAT_103e8cb4,&param_4);
    cVar2 = (char)param_4;
  }
  *(byte *)(param_1 + 0x20c) =
       *(byte *)(param_1 + 0x20c) ^ ((cVar2 != '\0') * '\x02' ^ *(byte *)(param_1 + 0x20c)) & 2;
  FUN_102af920();
  FUN_102af310();
  if (DAT_1056c95c != '\0') {
    FUN_102af3e0();
    *(float *)(param_1 + 0x214) = (float)extraout_ST0;
  }
  return 1;
}



void FUN_102b17f0(undefined4 param_1,undefined4 param_2)

{
  FUN_102b0990(param_1,param_2);
  return;
}



undefined4 * __fastcall FUN_102b1810(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  long lVar8;
  int iVar9;
  float unaff_EBX;
  float unaff_ESI;
  float10 fVar10;
  double dVar11;
  char *pcVar12;
  float fVar13;
  float fVar14;
  undefined4 uStack_118;
  undefined4 *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [136];
  undefined4 uStack_c;
  int iStack_8;
  
  local_108 = 0x3f800000;
  local_10c = 0x3f800000;
  local_110 = 0x3f800000;
  bVar1 = false;
  iVar3 = FUN_10001310(0x17c);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_102aea30(param_1);
  }
  local_114 = puVar4;
  FUN_100608e0(*(undefined4 *)(param_1 + 0x10),&local_114);
  fVar14 = 0.0;
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
  uVar5 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
  uVar5 = FUN_102aab90(uVar5);
  FUN_102aa8f0(uVar5);
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
  uVar5 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
  FUN_102aa920(uVar5);
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  pcVar12 = "{";
  pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
  iVar3 = __stricmp(pcVar6,pcVar12);
  if (iVar3 != 0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(*(int **)(param_1 + 0xa4),"expecting {\n");
  }
  uVar5 = 1;
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
  iVar3 = __stricmp(pcVar6,"}");
  do {
    if (iVar3 == 0) {
LAB_102b247c:
      if (iStack_8 != 0) {
        FUN_102b5550(puVar4);
      }
      FUN_102aab00(uStack_c);
      FUN_102aab20(iStack_8);
      if (((bVar1) && (iVar3 = FUN_103164e0(), iVar3 == 0)) &&
         ((uStack_118 != 1.0 || ((unaff_EBX != 1.0 || (unaff_ESI != 1.0)))))) {
        fVar10 = (float10)(**(code **)*puVar4)();
        fVar14 = (float)(((float10)1 - (float10)uStack_118) * fVar10);
        fVar10 = (float10)(**(code **)*puVar4)();
        FUN_102accb0(fVar14,unaff_EBX,0);
        FUN_102accb0(((float)(fVar10 * (float10)unaff_ESI) + fVar14) * 0.5,unaff_EBX,0);
        FUN_102accb0((float)(fVar10 * (float10)unaff_ESI),unaff_EBX,0);
        FUN_102ac980(puVar4);
      }
      return puVar4;
    }
    pcVar12 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
    pcVar6 = pcVar12 + 1;
    do {
      cVar2 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar2 != '\0');
    if (pcVar12 == pcVar6) {
      (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))
                (*(int **)(param_1 + 0xa4),"expecting more tokens!");
      goto LAB_102b247c;
    }
    pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
    iVar3 = __stricmp(pcVar6,"time");
    if (iVar3 == 0) {
      (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
      pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
      dVar11 = _atof(pcVar6);
      fVar13 = (float)dVar11;
      cVar2 = (**(code **)(**(int **)(param_1 + 0xa4) + 8))();
      if (cVar2 != '\0') {
        (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
        pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
        dVar11 = _atof(pcVar6);
        fVar14 = (float)dVar11;
      }
      FUN_102aaa50(fVar13);
      FUN_102acbd0(fVar14);
    }
    else {
      pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
      iVar3 = __stricmp(pcVar6,"ramp");
      if (iVar3 == 0) {
        bVar1 = true;
        (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
        pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
        dVar11 = _atof(pcVar6);
        unaff_EBX = (float)dVar11;
        cVar2 = (**(code **)(**(int **)(param_1 + 0xa4) + 8))();
        if (cVar2 != '\0') {
          (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
          pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
          dVar11 = _atof(pcVar6);
          unaff_ESI = (float)dVar11;
        }
        cVar2 = (**(code **)(**(int **)(param_1 + 0xa4) + 8))();
        if (cVar2 != '\0') {
          (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
          pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
          _atof(pcVar6);
        }
      }
      else {
        pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
        iVar3 = __stricmp(pcVar6,"param");
        if (iVar3 == 0) {
          (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
          uVar7 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
          FUN_102aa940(uVar7);
        }
        else {
          pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
          iVar3 = __stricmp(pcVar6,"param2");
          if (iVar3 == 0) {
            (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
            uVar7 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
            FUN_102aa960(uVar7);
          }
          else {
            pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
            iVar3 = __stricmp(pcVar6,"param3");
            if (iVar3 == 0) {
              (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
              uVar7 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
              FUN_102aa9e0(uVar7);
            }
            else {
              pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
              iVar3 = __stricmp(pcVar6,"pitch");
              if (iVar3 == 0) {
                (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
                pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                lVar8 = _atol(pcVar6);
                FUN_102aaf30(lVar8);
              }
              else {
                pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
                iVar3 = __stricmp(pcVar6,"yaw");
                if (iVar3 == 0) {
                  (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
                  pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                  lVar8 = _atol(pcVar6);
                  FUN_102aaf40(lVar8);
                }
                else {
                  pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
                  iVar3 = __stricmp(pcVar6,"loopcount");
                  if (iVar3 == 0) {
                    (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
                    pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                    lVar8 = _atol(pcVar6);
                    FUN_102aaf50(lVar8);
                  }
                  else {
                    pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
                    iVar3 = __stricmp(pcVar6,"resumecondition");
                    if (iVar3 == 0) {
                      FUN_102aac80(1);
                    }
                    else {
                      pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                      iVar3 = __stricmp(pcVar6,"fixedlength");
                      if (iVar3 == 0) {
                        FUN_102aac60(1);
                      }
                      else {
                        pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                        iVar3 = __stricmp(pcVar6,"lockbodyfacing");
                        if (iVar3 == 0) {
                          FUN_102aacb0(1);
                        }
                        else {
                          pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                          iVar3 = __stricmp(pcVar6,"distancetotarget");
                          if (iVar3 == 0) {
                            (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
                            pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                            dVar11 = _atof(pcVar6);
                            FUN_102aacd0((float)dVar11);
                          }
                          else {
                            pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
                            iVar3 = __stricmp(pcVar6,"forceshortmovement");
                            if (iVar3 == 0) {
                              FUN_102aace0(1);
                            }
                            else {
                              pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                              iVar3 = __stricmp(pcVar6,"synctofollowinggesture");
                              if (iVar3 == 0) {
                                FUN_102aad00(1);
                              }
                              else {
                                pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                                iVar3 = __stricmp(pcVar6,"active");
                                if (iVar3 == 0) {
                                  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                  pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                                  lVar8 = _atol(pcVar6);
                                  FUN_102ab090(lVar8 != 0);
                                }
                                else {
                                  pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
                                  iVar3 = __stricmp(pcVar6,"playoverscript");
                                  if (iVar3 == 0) {
                                    FUN_102aad30(1);
                                  }
                                  else {
                                    pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                               ();
                                    iVar3 = __stricmp(pcVar6,"tags");
                                    if (iVar3 == 0) {
                                      (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                      pcVar12 = "{";
                                      pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4)
                                                       )();
                                      iVar3 = __stricmp(pcVar6,pcVar12);
                                      if (iVar3 != 0) {
                                        (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))
                                                  (*(int **)(param_1 + 0xa4),"expecting {\n");
                                      }
                                      (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                      pcVar12 = (char *)(**(code **)**(undefined4 **)
                                                                      (param_1 + 0xa4))();
                                      pcVar6 = pcVar12 + 1;
                                      do {
                                        cVar2 = *pcVar12;
                                        pcVar12 = pcVar12 + 1;
                                      } while (cVar2 != '\0');
                                      if (pcVar12 != pcVar6) {
                                        do {
                                          pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                         (param_1 + 0xa4))();
                                          iVar3 = __stricmp(pcVar6,"}");
                                          if (iVar3 == 0) goto LAB_102b2432;
                                          uVar7 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                            (0x80);
                                          FUN_102c53f0(&local_114,uVar7);
                                          (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                          pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                         (param_1 + 0xa4))();
                                          dVar11 = _atof(pcVar6);
                                          FUN_102ad850(&uStack_118,(float)dVar11);
                                          (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                          pcVar12 = (char *)(**(code **)**(undefined4 **)
                                                                          (param_1 + 0xa4))();
                                          pcVar6 = pcVar12 + 1;
                                          do {
                                            cVar2 = *pcVar12;
                                            pcVar12 = pcVar12 + 1;
                                          } while (cVar2 != '\0');
                                        } while (pcVar12 != pcVar6);
                                      }
                                    }
                                    else {
                                      pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
                                      iVar3 = __stricmp(pcVar6,"sequenceduration");
                                      if (iVar3 == 0) {
                                        (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
                                        pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                       (param_1 + 0xa4))();
                                        dVar11 = _atof(pcVar6);
                                        FUN_102aaf20((float)dVar11);
                                        goto LAB_102b2432;
                                      }
                                      pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
                                      iVar3 = __stricmp(pcVar6,"absolutetags");
                                      if (iVar3 == 0) {
                                        (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(1);
                                        uVar7 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
                                        iVar3 = FUN_102aaee0(uVar7);
                                        if (iVar3 == -1) {
                                          (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))
                                                    (*(int **)(param_1 + 0xa4),
                                                     "expecting valid tag type!!!");
                                        }
                                        (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                        pcVar12 = "{";
                                        pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                       (param_1 + 0xa4))();
                                        iVar9 = __stricmp(pcVar6,pcVar12);
                                        if (iVar9 != 0) {
                                          (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))
                                                    (*(int **)(param_1 + 0xa4),"expecting {\n");
                                        }
                                        (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                        pcVar12 = (char *)(**(code **)**(undefined4 **)
                                                                        (param_1 + 0xa4))();
                                        pcVar6 = pcVar12 + 1;
                                        do {
                                          cVar2 = *pcVar12;
                                          pcVar12 = pcVar12 + 1;
                                        } while (cVar2 != '\0');
                                        if (pcVar12 != pcVar6) {
                                          do {
                                            pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                           (param_1 + 0xa4))();
                                            iVar9 = __stricmp(pcVar6,"}");
                                            if (iVar9 == 0) goto LAB_102b2432;
                                            uVar7 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                              (0x80);
                                            FUN_102c53f0(&local_114,uVar7);
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                            pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                           (param_1 + 0xa4))();
                                            dVar11 = _atof(pcVar6);
                                            FUN_102ada70(iVar3,&uStack_118,(float)dVar11);
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                            pcVar12 = (char *)(**(code **)**(undefined4 **)
                                                                            (param_1 + 0xa4))();
                                            pcVar6 = pcVar12 + 1;
                                            do {
                                              cVar2 = *pcVar12;
                                              pcVar12 = pcVar12 + 1;
                                            } while (cVar2 != '\0');
                                          } while (pcVar12 != pcVar6);
                                        }
                                      }
                                      else {
                                        pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
                                        iVar3 = __stricmp(pcVar6,"flextimingtags");
                                        if (iVar3 != 0) {
                                          pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))()
                                          ;
                                          iVar3 = __stricmp(pcVar6,"relativetag");
                                          if (iVar3 == 0) {
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                            uVar7 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                              (0x80);
                                            FUN_102c53f0(auStack_98,uVar7);
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                            uVar7 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                              (0x80);
                                            FUN_102c53f0(&local_114,uVar7);
                                            FUN_102aad80(1,auStack_94,&local_114);
                                          }
                                          else {
                                            pcVar6 = (char *)(**(code **)**(int **)(param_1 + 0xa4))
                                                                       ();
                                            iVar3 = __stricmp(pcVar6,"flexanimations");
                                            if (iVar3 == 0) {
                                              FUN_102b0be0(*(undefined4 **)(param_1 + 0xa4),puVar4,1
                                                          );
                                            }
                                            else {
                                              pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                             (param_1 + 0xa4))();
                                              iVar3 = __stricmp(pcVar6,"event_ramp");
                                              if (iVar3 == 0) {
                                                FUN_102b17f0(*(undefined4 **)(param_1 + 0xa4),puVar4
                                                            );
                                              }
                                              else {
                                                pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                               (param_1 + 0xa4))();
                                                iVar3 = __stricmp(pcVar6,"cctype");
                                                if (iVar3 == 0) {
                                                  (*(code *)((undefined4 *)
                                                            **(int **)(param_1 + 0xa4))[1])(0);
                                                  uVar7 = (**(code **)**(undefined4 **)
                                                                        (param_1 + 0xa4))();
                                                  uVar7 = FUN_102aac20(uVar7);
                                                  FUN_102aafa0(uVar7);
                                                }
                                                else {
                                                  pcVar6 = (char *)(**(code **)**(int **)(param_1 +
                                                                                         0xa4))();
                                                  iVar3 = __stricmp(pcVar6,"cctoken");
                                                  if (iVar3 == 0) {
                                                    (*(code *)((undefined4 *)
                                                              **(int **)(param_1 + 0xa4))[1])(0);
                                                    uVar7 = (**(code **)**(undefined4 **)
                                                                          (param_1 + 0xa4))();
                                                    FUN_102aafc0(uVar7);
                                                  }
                                                  else {
                                                    pcVar6 = (char *)(**(code **)**(int **)(param_1 
                                                  + 0xa4))();
                                                  iVar3 = __stricmp(pcVar6,"cc_usingcombinedfile");
                                                  if (iVar3 == 0) {
                                                    FUN_102aafe0(1);
                                                  }
                                                  else {
                                                    pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                                   (param_1 + 0xa4))
                                                                               ();
                                                    iVar3 = __stricmp(pcVar6,"cc_combinedusesgender"
                                                                     );
                                                    if (iVar3 == 0) {
                                                      FUN_102ab050(1);
                                                    }
                                                    else {
                                                      pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                                     (param_1 + 0xa4
                                                                                     ))();
                                                      iVar3 = __stricmp(pcVar6,"cc_noattenuate");
                                                      if (iVar3 == 0) {
                                                        FUN_102ab070(1);
                                                      }
                                                    }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          goto LAB_102b2432;
                                        }
                                        (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(1);
                                        pcVar12 = "{";
                                        pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                       (param_1 + 0xa4))();
                                        iVar3 = __stricmp(pcVar6,pcVar12);
                                        if (iVar3 != 0) {
                                          (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))
                                                    (*(int **)(param_1 + 0xa4),"expecting {\n");
                                        }
                                        (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                        pcVar12 = (char *)(**(code **)**(undefined4 **)
                                                                        (param_1 + 0xa4))();
                                        pcVar6 = pcVar12 + 1;
                                        do {
                                          cVar2 = *pcVar12;
                                          pcVar12 = pcVar12 + 1;
                                        } while (cVar2 != '\0');
                                        if (pcVar12 != pcVar6) {
                                          do {
                                            pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                           (param_1 + 0xa4))();
                                            iVar3 = __stricmp(pcVar6,"}");
                                            if (iVar3 == 0) goto LAB_102b2432;
                                            uVar7 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                              (0x80);
                                            FUN_102c53f0(&local_114,uVar7);
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                            pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                           (param_1 + 0xa4))();
                                            _atof(pcVar6);
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                            pcVar6 = (char *)(**(code **)**(undefined4 **)
                                                                           (param_1 + 0xa4))();
                                            lVar8 = _atol(pcVar6);
                                            unaff_ESI = (float)CONCAT31((int3)((uint)unaff_ESI >> 8)
                                                                        ,lVar8 != 0);
                                            FUN_102ad8c0((int)register0x00000010 + -0x11c,uVar5,
                                                         unaff_ESI);
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                            pcVar12 = (char *)(**(code **)**(undefined4 **)
                                                                            (param_1 + 0xa4))();
                                            pcVar6 = pcVar12 + 1;
                                            do {
                                              cVar2 = *pcVar12;
                                              pcVar12 = pcVar12 + 1;
                                            } while (cVar2 != '\0');
                                          } while (pcVar12 != pcVar6);
                                        }
                                      }
                                    }
                                    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))
                                              (*(int **)(param_1 + 0xa4),"expecting relative tag\n")
                                    ;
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
LAB_102b2432:
    (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
    pcVar6 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
    iVar3 = __stricmp(pcVar6,"}");
  } while( true );
}



int __fastcall FUN_102b2580(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  long lVar6;
  int unaff_EBX;
  char *_Str2;
  int local_4;
  
  local_4 = param_1;
  iVar2 = FUN_10001310(0x9c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_102b53e0();
  }
  local_4 = iVar2;
  FUN_100608e0(*(undefined4 *)(param_1 + 0x38),&local_4);
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
  uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
  FUN_102b3980(uVar3);
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  _Str2 = "{";
  pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
  iVar5 = __stricmp(pcVar4,_Str2);
  if (iVar5 != 0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(*(int **)(param_1 + 0xa4),"expecting {");
  }
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
  iVar5 = __stricmp(pcVar4,"}");
  while (iVar5 != 0) {
    pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
    iVar5 = __stricmp(pcVar4,"event");
    if (iVar5 == 0) {
      FUN_102b1810(unaff_EBX,iVar2);
    }
    else {
      pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
      iVar5 = __stricmp(pcVar4,"active");
      piVar1 = *(int **)(param_1 + 0xa4);
      if (iVar5 == 0) {
        (**(code **)(*piVar1 + 4))(1);
        pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
        lVar6 = _atol(pcVar4);
        FUN_102b39a0(lVar6 != 0);
      }
      else {
        iVar5 = *piVar1;
        uVar3 = (**(code **)*piVar1)();
        (**(code **)(iVar5 + 0xc))(*(undefined4 *)(param_1 + 0xa4),"expecting event got %s\n",uVar3)
        ;
      }
    }
    (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
    pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
    iVar5 = __stricmp(pcVar4,"}");
  }
  if (unaff_EBX != 0) {
    FUN_102b37a0(iVar2);
    FUN_10061620(unaff_EBX);
  }
  return iVar2;
}



int __thiscall FUN_102b2740(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_102afa70(param_2,&local_4,&param_2);
  iVar3 = FUN_101597c0();
  FUN_102b08a0(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



undefined4 __thiscall FUN_102b27a0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  
  *param_1 = CChoreoScene::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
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
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined4 *)((int)param_1 + 0x143) = 0;
  *(undefined4 *)((int)param_1 + 0x14a) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined2 *)((int)param_1 + 0x141) = 0;
  *(undefined1 *)((int)param_1 + 0x147) = 0;
  *(undefined2 *)(param_1 + 0x52) = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0xffffffff;
  param_1[0x5f] = 0xffffffff;
  param_1[0x5e] = 0;
  param_1[0x60] = 0xffffffff;
  param_1[0x61] = param_1[0x5a];
  if (param_1[0x59] == 0) {
    param_1[0x59] = &LAB_100035f0;
  }
  if (param_1 + 0x82 != (undefined4 *)0x0) {
    param_1[0x82] = 0;
  }
  FUN_102af240(param_2);
  return extraout_ECX;
}



float10 __fastcall thunk_FUN_102af3e0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float fStack_4;
  
  fVar5 = (float10)0;
  if (fVar5 != (float10)*(float *)(param_1 + 0x214)) {
    return (float10)*(float *)(param_1 + 0x214);
  }
  fStack_4 = (float)fVar5;
  iVar1 = *(int *)(param_1 + 0x10);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      cVar2 = FUN_102aaa90();
      if (cVar2 == '\0') {
        fVar4 = (float10)FUN_102aaa80();
      }
      else {
        fVar4 = (float10)FUN_10131800();
      }
      fVar5 = (float10)fStack_4;
      if (fVar5 < fVar4) {
        fStack_4 = (float)fVar4;
        fVar5 = fVar4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return fVar5;
}



void __fastcall FUN_102b28f0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_1 = CChoreoScene::vftable;
  if (0 < (int)param_1[9]) {
    do {
      iVar1 = *(int *)(param_1[6] + iVar3 * 4);
      if (iVar1 != 0) {
        FUN_101499e0();
        FUN_100012f0(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[9]);
  }
  param_1[9] = 0;
  iVar3 = 0;
  if (0 < (int)param_1[4]) {
    do {
      iVar1 = *(int *)(param_1[1] + iVar3 * 4);
      if (iVar1 != 0) {
        FUN_102aeb70();
        FUN_100012f0(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[4]);
  }
  param_1[4] = 0;
  iVar3 = 0;
  if (0 < (int)param_1[0xe]) {
    do {
      iVar1 = *(int *)(param_1[0xb] + iVar3 * 4);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x90) = 0;
        if (-1 < *(int *)(iVar1 + 0x8c)) {
          if (*(int *)(iVar1 + 0x84) != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar1 + 0x84));
            *(undefined4 *)(iVar1 + 0x84) = 0;
          }
          *(undefined4 *)(iVar1 + 0x88) = 0;
        }
        iVar2 = *(int *)(iVar1 + 0x84);
        *(int *)(iVar1 + 0x94) = iVar2;
        if (-1 < *(int *)(iVar1 + 0x8c)) {
          if (iVar2 != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
            *(undefined4 *)(iVar1 + 0x84) = 0;
          }
          *(undefined4 *)(iVar1 + 0x88) = 0;
        }
        FUN_100012f0(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[0xe]);
  }
  param_1[0xe] = 0;
  for (iVar3 = FUN_1000e7e0(); iVar3 != -1; iVar3 = FUN_1000f460(iVar3)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)(param_1[0x5a] + 0x10 + iVar3 * 0x18));
  }
  FUN_1000f3d0();
  FUN_1000f3d0();
  param_1[0x5f] = 0xffffffff;
  if (-1 < (int)param_1[0x5c]) {
    if (param_1[0x5a] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x5a]);
      param_1[0x5a] = 0;
    }
    param_1[0x5b] = 0;
  }
  param_1[0x60] = 0xffffffff;
  if (-1 < (int)param_1[0x5c]) {
    if (param_1[0x5a] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x5a]);
      param_1[0x5a] = 0;
    }
    param_1[0x5b] = 0;
  }
  param_1[0x57] = 0;
  if (-1 < (int)param_1[0x56]) {
    if (param_1[0x54] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x54]);
      param_1[0x54] = 0;
    }
    param_1[0x55] = 0;
  }
  iVar3 = param_1[0x54];
  param_1[0x58] = iVar3;
  if (-1 < (int)param_1[0x56]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x54] = 0;
    }
    param_1[0x55] = 0;
  }
  param_1[0x4e] = 0;
  if (-1 < (int)param_1[0x4d]) {
    if (param_1[0x4b] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x4b]);
      param_1[0x4b] = 0;
    }
    param_1[0x4c] = 0;
  }
  iVar3 = param_1[0x4b];
  param_1[0x4f] = iVar3;
  if (-1 < (int)param_1[0x4d]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x4b] = 0;
    }
    param_1[0x4c] = 0;
  }
  param_1[0x1d] = 0;
  if (-1 < (int)param_1[0x1c]) {
    if (param_1[0x1a] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x1a]);
      param_1[0x1a] = 0;
    }
    param_1[0x1b] = 0;
  }
  iVar3 = param_1[0x1a];
  param_1[0x1e] = iVar3;
  if (-1 < (int)param_1[0x1c]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x1a] = 0;
    }
    param_1[0x1b] = 0;
  }
  param_1[0x18] = 0;
  if (-1 < (int)param_1[0x17]) {
    if (param_1[0x15] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x15]);
      param_1[0x15] = 0;
    }
    param_1[0x16] = 0;
  }
  iVar3 = param_1[0x15];
  param_1[0x19] = iVar3;
  if (-1 < (int)param_1[0x17]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x15] = 0;
    }
    param_1[0x16] = 0;
  }
  param_1[0x13] = 0;
  if (-1 < (int)param_1[0x12]) {
    if (param_1[0x10] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x10]);
      param_1[0x10] = 0;
    }
    param_1[0x11] = 0;
  }
  iVar3 = param_1[0x10];
  param_1[0x14] = iVar3;
  if (-1 < (int)param_1[0x12]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x10] = 0;
    }
    param_1[0x11] = 0;
  }
  param_1[0xe] = 0;
  if (-1 < (int)param_1[0xd]) {
    if (param_1[0xb] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0xb]);
      param_1[0xb] = 0;
    }
    param_1[0xc] = 0;
  }
  iVar3 = param_1[0xb];
  param_1[0xf] = iVar3;
  if (-1 < (int)param_1[0xd]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0xb] = 0;
    }
    param_1[0xc] = 0;
  }
  param_1[9] = 0;
  if (-1 < (int)param_1[8]) {
    if (param_1[6] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[6]);
      param_1[6] = 0;
    }
    param_1[7] = 0;
  }
  iVar3 = param_1[6];
  param_1[10] = iVar3;
  if (-1 < (int)param_1[8]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[6] = 0;
    }
    param_1[7] = 0;
  }
  param_1[4] = 0;
  if (-1 < (int)param_1[3]) {
    if (param_1[1] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[1]);
      param_1[1] = 0;
    }
    param_1[2] = 0;
  }
  iVar3 = param_1[1];
  param_1[5] = iVar3;
  if (-1 < (int)param_1[3]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[1] = 0;
    }
    param_1[2] = 0;
  }
  return;
}



int __fastcall FUN_102b2d30(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  long lVar6;
  char *_Str2;
  int local_4;
  
  local_4 = param_1;
  iVar2 = FUN_10001310(0x118);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_102b3760();
  }
  local_4 = iVar2;
  FUN_100608e0(*(undefined4 *)(param_1 + 0x24),&local_4);
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
  uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
  FUN_102b36a0(uVar3);
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  _Str2 = "{";
  pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
  iVar5 = __stricmp(pcVar4,_Str2);
  if (iVar5 != 0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(*(int **)(param_1 + 0xa4),"expecting {");
  }
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
  iVar5 = __stricmp(pcVar4,"}");
  while (iVar5 != 0) {
    pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
    iVar5 = __stricmp(pcVar4,"channel");
    if (iVar5 == 0) {
      FUN_102b2580(iVar2);
    }
    else {
      pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
      iVar5 = __stricmp(pcVar4,"faceposermodel");
      if (iVar5 == 0) {
        (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(1);
        uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
        FUN_102b36c0(uVar3);
      }
      else {
        pcVar4 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
        iVar5 = __stricmp(pcVar4,"active");
        piVar1 = *(int **)(param_1 + 0xa4);
        if (iVar5 == 0) {
          (**(code **)(*piVar1 + 4))(1);
          pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
          lVar6 = _atol(pcVar4);
          FUN_102b36e0(lVar6 != 0);
        }
        else {
          iVar5 = *piVar1;
          uVar3 = (**(code **)*piVar1)();
          (**(code **)(iVar5 + 0xc))
                    (*(undefined4 *)(param_1 + 0xa4),"expecting channel got %s\n",uVar3);
        }
      }
    }
    (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
    pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
    iVar5 = __stricmp(pcVar4,"}");
  }
  return iVar2;
}



// WARNING: Removing unreachable block (ram,0x102b3189)

void __thiscall FUN_102b2f10(int param_1,float param_2)

{
  void *_Src;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_34;
  float local_30;
  int local_2c;
  int local_28;
  undefined1 *local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_30 = *(float *)(param_1 + 0x7c);
  local_34 = CONCAT31(local_34._1_3_,1);
  if (param_2 - local_30 < 0.0) {
    local_34 = (uint)local_34._1_3_ << 8;
  }
  iVar3 = *(int *)(param_1 + 0x74);
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  if (0 < iVar3) {
    do {
      FUN_102ac700();
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  iVar3 = local_34;
  iVar6 = 0;
  local_24 = &LAB_102af040;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0xffffffff;
  local_10 = 0;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 4) + iVar6 * 4);
      if (iVar4 != 0) {
        iVar2 = FUN_102af5b0(iVar4,*(undefined4 *)(param_1 + 0x7c),param_2,iVar3,&local_34);
        *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + iVar2;
        if (local_34 != 0) {
          local_2c = local_34;
          local_28 = iVar4;
          FUN_102b2740(&local_2c);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x10));
  }
  iVar3 = FUN_102affc0();
  do {
    local_34 = iVar3;
    if (iVar3 == -1) {
      if (*(float *)(param_1 + 0x7c) == local_30) {
        *(float *)(param_1 + 0x7c) = param_2;
      }
      if (*(int *)(param_1 + 0x90) != 0) {
        *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x7c);
      }
      FUN_102b0260();
      if ((-1 < local_18) && (local_20 != 0)) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_20);
      }
      return;
    }
    piVar1 = (int *)(local_20 + 0x10 + iVar3 * 0x18);
    switch(*(undefined4 *)(local_20 + 0x10 + iVar3 * 0x18)) {
    case 1:
    case 2:
      FUN_102aae20(*(undefined4 *)(param_1 + 0xa0),param_1,*(undefined4 *)(param_1 + 0x7c));
      if (*piVar1 == 2) {
        iVar3 = *(int *)(param_1 + 0x60);
        if (*(int *)(param_1 + 0x58) < iVar3 + 1) {
          FUN_10227a50((iVar3 - *(int *)(param_1 + 0x58)) + 1);
        }
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        iVar6 = *(int *)(param_1 + 0x54);
        iVar4 = (*(int *)(param_1 + 0x60) - iVar3) + -1;
        *(int *)(param_1 + 100) = iVar6;
        if (0 < iVar4) {
          _Src = (void *)(iVar6 + iVar3 * 4);
          _memmove((void *)((int)_Src + 4),_Src,iVar4 * 4);
        }
        piVar5 = (int *)(*(int *)(param_1 + 0x54) + iVar3 * 4);
        iVar3 = local_34;
        if (piVar5 != (int *)0x0) {
          *piVar5 = piVar1[1];
        }
      }
      iVar6 = FUN_102aa8e0();
      if (iVar6 == 1) {
        iVar6 = 0;
        if (0 < *(int *)(param_1 + 0x74)) {
          piVar5 = *(int **)(param_1 + 0x68);
          do {
            if (*piVar5 == piVar1[1]) goto LAB_102b30e1;
            iVar6 = iVar6 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar6 < *(int *)(param_1 + 0x74));
        }
        iVar6 = -1;
LAB_102b30e1:
        *(int *)(param_1 + 0x210) = iVar6;
      }
      break;
    case 3:
      FUN_102aae50(*(undefined4 *)(param_1 + 0xa0),param_1,*(undefined4 *)(param_1 + 0x7c));
      break;
    case 4:
      FUN_102aae80(*(undefined4 *)(param_1 + 0xa0),param_1,*(undefined4 *)(param_1 + 0x7c));
    }
    iVar3 = FUN_102b0060(iVar3);
  } while( true );
}



void FUN_102b31c0(int *param_1)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 unaff_ESI;
  char *pcVar10;
  undefined1 auStack_11a [2];
  int iStack_118;
  char *apcStack_114 [2];
  char acStack_10c [4];
  undefined1 auStack_108 [260];
  int iStack_4;
  
  (**(code **)(*param_1 + 4))(1);
  pcVar10 = "{";
  pcVar3 = (char *)(**(code **)*param_1)();
  iVar4 = __stricmp(pcVar3,pcVar10);
  if (iVar4 != 0) {
    (**(code **)(*param_1 + 0xc))(param_1,"expecting {\n");
  }
  (**(code **)(*param_1 + 4))(1);
  pcVar10 = (char *)(**(code **)*param_1)();
  pcVar3 = pcVar10 + 1;
  do {
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  if (pcVar10 != pcVar3) {
    do {
      pcVar3 = (char *)(**(code **)*param_1)();
      iVar4 = __stricmp(pcVar3,"}");
      if (iVar4 == 0) {
        return;
      }
      uVar5 = (**(code **)*param_1)(0x100);
      FUN_102c53f0(auStack_108,uVar5);
      (**(code **)(*param_1 + 4))(0);
      uVar5 = (**(code **)*param_1)();
      iVar6 = FUN_102c4c50(uVar5);
      iVar4 = iStack_4;
      if (iVar6 < 1) {
        iVar6 = 100;
      }
      apcStack_114[0] = acStack_10c;
      iVar7 = FUN_1000f2e0(apcStack_114);
      if (iVar7 == -1) {
        pcVar3 = acStack_10c;
        do {
          cVar2 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        iVar8 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))
                          (pcVar3 + (1 - (int)(acStack_10c + 1)));
        if (iVar8 == 0) {
          iVar8 = 0;
        }
        else {
          pcVar3 = acStack_10c;
          iVar7 = iVar8 - (int)pcVar3;
          do {
            cVar2 = *pcVar3;
            pcVar3[iVar7] = cVar2;
            pcVar3 = pcVar3 + 1;
          } while (cVar2 != '\0');
        }
        FUN_1000e6f0(auStack_11a + -6,&iStack_118,auStack_11a + -0xb);
        iVar7 = FUN_101597c0();
        puVar9 = (undefined4 *)(*(int *)(iVar4 + 0x168) + iVar7 * 0x18);
        puVar9[2] = iStack_118;
        puVar9[1] = 0xffffffff;
        *puVar9 = 0xffffffff;
        puVar9[3] = 0;
        if (iStack_118 == -1) {
          *(int *)(iVar4 + 0x174) = iVar7;
        }
        else if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
          *(int *)(*(int *)(iVar4 + 0x168) + 4 + iStack_118 * 0x18) = iVar7;
        }
        else {
          *(int *)(*(int *)(iVar4 + 0x168) + iStack_118 * 0x18) = iVar7;
        }
        FUN_1000f5f0(iVar7);
        *(int *)(iVar4 + 0x178) = *(int *)(iVar4 + 0x178) + 1;
        piVar1 = (int *)(*(int *)(iVar4 + 0x168) + 0x10 + iVar7 * 0x18);
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar8;
          piVar1[1] = 100;
        }
      }
      *(int *)(*(int *)(iStack_4 + 0x168) + 0x14 + iVar7 * 0x18) = iVar6;
      (**(code **)(*param_1 + 4))(1);
      pcVar10 = (char *)(**(code **)*param_1)();
      pcVar3 = pcVar10 + 1;
      do {
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
    } while (pcVar10 != pcVar3);
  }
  (**(code **)(*param_1 + 0xc))(param_1,"expecting scalesettings data\n");
  return;
}



undefined4 __thiscall FUN_102b3400(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  float10 extraout_ST0;
  
  FUN_102c53f0(param_1 + 0x188,param_2,0x80);
  *(int **)(param_1 + 0xa4) = param_3;
  cVar2 = (**(code **)(*param_3 + 4))(1);
  do {
    if (cVar2 == '\0') {
LAB_102b3612:
      FUN_102afe70();
      FUN_102af8c0();
      FUN_102af920();
      FUN_102af310();
      if (DAT_1056c95c != '\0') {
        FUN_102af3e0();
        *(float *)(param_1 + 0x214) = (float)extraout_ST0;
      }
      return 1;
    }
    pcVar3 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
    pcVar4 = pcVar3 + 1;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (pcVar3 == pcVar4) goto LAB_102b3612;
    pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
    iVar5 = __stricmp(pcVar4,"event");
    if (iVar5 == 0) {
      FUN_102b1810(0,0);
    }
    else {
      pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
      iVar5 = __stricmp(pcVar4,"actor");
      if (iVar5 == 0) {
        FUN_102b2d30();
      }
      else {
        pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
        iVar5 = __stricmp(pcVar4,"mapname");
        if (iVar5 == 0) {
          *(undefined1 *)(param_1 + 0xa8) = 0;
          (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
          uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(0x80);
          FUN_102c53f0((undefined1 *)(param_1 + 0xa8),uVar6);
        }
        else {
          pcVar4 = (char *)(**(code **)**(int **)(param_1 + 0xa4))();
          iVar5 = __stricmp(pcVar4,"fps");
          if (iVar5 == 0) {
            FUN_102aef00();
          }
          else {
            pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
            iVar5 = __stricmp(pcVar4,"snap");
            if (iVar5 == 0) {
              FUN_102aef60();
            }
            else {
              pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
              iVar5 = __stricmp(pcVar4,"ignorePhonemes");
              if (iVar5 == 0) {
                FUN_102aefb0();
              }
              else {
                pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                iVar5 = __stricmp(pcVar4,"scene_ramp");
                if (iVar5 == 0) {
                  FUN_102b0990(*(undefined4 **)(param_1 + 0xa4),param_1);
                }
                else {
                  pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                  iVar5 = __stricmp(pcVar4,"scalesettings");
                  if (iVar5 != 0) {
                    puVar1 = (undefined4 *)**(int **)(param_1 + 0xa4);
                    uVar6 = (*(code *)*puVar1)();
                    (*(code *)puVar1[3])
                              (*(undefined4 *)(param_1 + 0xa4),"%s: unexpected token %s\n",
                               param_1 + 0x188,uVar6);
                    goto LAB_102b3612;
                  }
                  FUN_102b31c0(*(int **)(param_1 + 0xa4),param_1);
                }
              }
            }
          }
        }
      }
    }
    cVar2 = (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  } while( true );
}



int FUN_102b3650(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_10001310(0x218);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_102b27a0(param_2);
  }
  FUN_102b3400(param_1,param_3);
  *(undefined4 *)(iVar1 + 0x9c) = param_4;
  return iVar1;
}



void __thiscall FUN_102b36a0(undefined4 param_1,undefined4 param_2)

{
  FUN_102c53f0(param_1,param_2,0x80);
  return;
}



void __thiscall FUN_102b36c0(int param_1,undefined4 param_2)

{
  FUN_102c53f0(param_1 + 0x80,param_2,0x80);
  return;
}



void __thiscall FUN_102b36e0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x114) = param_2;
  return;
}



undefined4 __fastcall FUN_102b36f0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10c);
}



undefined4 __thiscall FUN_102b3700(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x10c) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x100) + param_2 * 4);
}



int __thiscall FUN_102b3730(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x10c)) {
    piVar2 = *(int **)(param_1 + 0x100);
    do {
      if (param_2 == *piVar2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x10c));
  }
  return -1;
}



void __fastcall FUN_102b3760(undefined1 *param_1)

{
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *param_1 = 0;
  param_1[0x80] = 0;
  param_1[0x114] = 1;
  return;
}



void __thiscall FUN_102b37a0(int param_1,undefined1 param_2)

{
  FUN_100608e0(*(undefined4 *)(param_1 + 0x10c),&param_2);
  return;
}



undefined4 __thiscall FUN_102b37c0(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_retaddr;
  int iVar9;
  undefined1 auStack_10e [2];
  undefined4 local_10c [3];
  undefined1 local_100 [252];
  undefined4 uStack_4;
  
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    FUN_1014b060(local_10c);
  }
  else {
    local_10c[0] = 0;
    FUN_102cd140(param_2,&DAT_1038254c,local_10c);
  }
  (**(code **)(*param_4 + 4))(local_10c[0],local_100,0x100);
  FUN_102c53f0(param_1,local_10c,0x80);
  uVar6 = FUN_101f2440();
  iVar9 = 0;
  if ((uVar6 & 0xff) != 0) {
    while( true ) {
      uVar4 = uStack_4;
      uVar7 = FUN_102b0950();
      cVar5 = FUN_102b5570(param_2,uVar4,param_1,param_4);
      if (cVar5 == '\0') {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x10c);
      if (*(int *)(param_1 + 0x104) < iVar2 + 1) {
        FUN_10227a50((iVar2 - *(int *)(param_1 + 0x104)) + 1);
      }
      *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
      iVar3 = *(int *)(param_1 + 0x100);
      iVar8 = (*(int *)(param_1 + 0x10c) - iVar2) + -1;
      *(int *)(param_1 + 0x110) = iVar3;
      if (0 < iVar8) {
        _Src = (void *)(iVar3 + iVar2 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar8 * 4);
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x100) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar7;
      }
      FUN_10061620(param_1);
      iVar9 = iVar9 + 1;
      if ((int)(uVar6 & 0xff) <= iVar9) break;
      param_4 = unaff_retaddr;
    }
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar5 = FUN_102cbe50(1);
    if (cVar5 == '\0') {
      cVar5 = '\0';
    }
    else {
      cVar5 = *(char *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1);
      param_2[3] = param_2[3] + 1;
    }
  }
  else {
    FUN_102cd140(param_2,&DAT_103ba89c,auStack_10e + -0xb);
    cVar5 = '\0';
  }
  *(bool *)(param_1 + 0x114) = cVar5 == '\x01';
  return 1;
}



void __thiscall FUN_102b3980(int param_1,undefined4 param_2)

{
  FUN_102c53f0(param_1 + 4,param_2,0x80);
  return;
}



void __thiscall FUN_102b39a0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x98) = param_2;
  return;
}



void __thiscall FUN_102b39f0(int param_1,short *param_2,short *param_3)

{
  if ((int)(uint)(ushort)(*param_3 + 1) < *(int *)(param_1 + 4)) {
    *param_2 = *param_3 + 1;
    return;
  }
  *param_2 = -1;
  return;
}



undefined2 * __thiscall FUN_102b3a30(int param_1,ushort param_2)

{
  if ((DAT_1056c98c & 1) == 0) {
    DAT_1056c98c = DAT_1056c98c | 1;
    DAT_1056c984 = 0xffff;
    DAT_1056c986 = 0xffff;
    DAT_1056c988 = 0xffff;
    DAT_1056c98a = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1056c984;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
}



undefined4 __thiscall FUN_102b3a90(int param_1,int param_2)

{
  if ((DAT_1056c9a0 & 1) == 0) {
    DAT_1056c9a0 = DAT_1056c9a0 | 1;
    DAT_1056c990 = 0xffffffff;
    DAT_1056c994 = 0xffffffff;
    DAT_1056c998 = 0xffffffff;
    DAT_1056c99c = 1;
  }
  if (param_2 == -1) {
    return DAT_1056c998;
  }
  return *(undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4) + 8);
}



undefined4 __thiscall FUN_102b3ae0(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x90) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x84) + param_2 * 4);
}



ushort * __thiscall
FUN_102b3b10(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_1056c98c & 1) == 0) {
        DAT_1056c98c = DAT_1056c98c | 1;
        DAT_1056c984 = 0xffff;
        DAT_1056c986 = 0xffff;
        DAT_1056c988 = 0xffff;
        DAT_1056c98a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1056c984;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1056c98c & 1) == 0) {
        DAT_1056c98c = DAT_1056c98c | 1;
        DAT_1056c984 = 0xffff;
        DAT_1056c986 = 0xffff;
        DAT_1056c988 = 0xffff;
        DAT_1056c98a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1056c984;
        uVar1 = DAT_1056c984;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



undefined4 __thiscall FUN_102b3c20(int param_1,int param_2)

{
  if ((DAT_1056c9a0 & 1) == 0) {
    DAT_1056c9a0 = DAT_1056c9a0 | 1;
    DAT_1056c990 = 0xffffffff;
    DAT_1056c994 = 0xffffffff;
    DAT_1056c998 = 0xffffffff;
    DAT_1056c99c = 1;
  }
  if (param_2 == -1) {
    return DAT_1056c990;
  }
  return *(undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4));
}



undefined4 __thiscall FUN_102b3c70(int param_1,int param_2)

{
  if ((DAT_1056c9a0 & 1) == 0) {
    DAT_1056c9a0 = DAT_1056c9a0 | 1;
    DAT_1056c990 = 0xffffffff;
    DAT_1056c994 = 0xffffffff;
    DAT_1056c998 = 0xffffffff;
    DAT_1056c99c = 1;
  }
  if (param_2 == -1) {
    return DAT_1056c994;
  }
  return *(undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4) + 4);
}



int * __thiscall
FUN_102b3cc0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
    iVar4 = iVar1 * 0x30;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar4);
    if (cVar2 == '\0') {
      *param_4 = 0;
      if ((DAT_1056c9a0 & 1) == 0) {
        DAT_1056c9a0 = DAT_1056c9a0 | 1;
        DAT_1056c990 = -1;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1056c990;
      }
      else {
        piVar3 = (int *)(param_1[1] + iVar4);
      }
      iVar1 = piVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1056c9a0 & 1) == 0) {
        DAT_1056c9a0 = DAT_1056c9a0 | 1;
        DAT_1056c990 = -1;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1056c990;
        iVar1 = DAT_1056c990;
      }
      else {
        piVar3 = (int *)(param_1[1] + iVar4);
        iVar1 = *(int *)(param_1[1] + iVar4);
      }
    }
  }
  return piVar3;
}



void __fastcall FUN_102b3db0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1056c9a0;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056c990 = -1;
      DAT_1056c994 = 0xffffffff;
      DAT_1056c998 = 0xffffffff;
      DAT_1056c99c = 1;
      DAT_1056c9a0 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_1056c990;
    }
    else {
      piVar2 = (int *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056c990 = -1;
      DAT_1056c994 = 0xffffffff;
      DAT_1056c998 = 0xffffffff;
      DAT_1056c99c = 1;
      DAT_1056c9a0 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_1056c990;
    }
    else {
      iVar1 = *(int *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_102b3e50(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_102b3a30(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_102b3a30(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_102b3a30(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_102b3a30(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0xc) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_102b3a30(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_102b3a30(param_2);
    psVar4 = (short *)FUN_102b3a30(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_102b3a30(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
    else {
      iVar6 = FUN_102b3a30(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_102b3f50(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_102b3a30(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_102b3a30(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_102b3a30(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_102b3a30(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0xc) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_102b3a30(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_102b3a30(param_2);
    iVar4 = FUN_102b3a30(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_102b3a30(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
    else {
      iVar4 = FUN_102b3a30(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0xc) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



undefined4 __thiscall FUN_102b4050(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_102b3a90(param_2);
  if ((DAT_1056c9a0 & 1) == 0) {
    DAT_1056c9a0 = DAT_1056c9a0 | 1;
    DAT_1056c990 = -1;
    DAT_1056c994 = 0xffffffff;
    DAT_1056c998 = 0xffffffff;
    DAT_1056c99c = 1;
  }
  if (iVar1 == -1) {
    return CONCAT31(0x1056c9,DAT_1056c990 == param_2);
  }
  piVar2 = (int *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
  return CONCAT31((int3)((uint)piVar2 >> 8),*piVar2 == param_2);
}



void __thiscall FUN_102b40c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_102b3c70(param_2);
  if ((DAT_1056c9a0 & 1) == 0) {
    DAT_1056c9a0 = DAT_1056c9a0 | 1;
    DAT_1056c990 = 0xffffffff;
    DAT_1056c994 = 0xffffffff;
    DAT_1056c998 = 0xffffffff;
    DAT_1056c99c = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_1056c990;
  }
  else {
    puVar3 = (undefined4 *)(iVar2 * 0x30 + *(int *)(param_1 + 4));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x30) = *puVar3;
  if ((DAT_1056c9a0 & 1) == 0) {
    DAT_1056c9a0 = DAT_1056c9a0 | 1;
    DAT_1056c990 = 0xffffffff;
    DAT_1056c994 = 0xffffffff;
    DAT_1056c998 = 0xffffffff;
    DAT_1056c99c = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_1056c990;
  }
  else {
    piVar4 = (int *)(iVar2 * 0x30 + *(int *)(param_1 + 4));
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_102b3c20(iVar2);
    *(int *)(iVar5 * 0x30 + 8 + *(int *)(param_1 + 4)) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_102b3a90(param_2);
    *(undefined4 *)(iVar2 * 0x30 + 8 + *(int *)(param_1 + 4)) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_102b4050(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_102b3a90(param_2);
      *(int *)(iVar5 * 0x30 + 4 + *(int *)(param_1 + 4)) = iVar2;
    }
    else {
      iVar5 = FUN_102b3a90(param_2);
      *(int *)(iVar5 * 0x30 + *(int *)(param_1 + 4)) = iVar2;
    }
  }
  *(int *)(iVar2 * 0x30 + *(int *)(param_1 + 4)) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x30) = iVar2;
  }
  return;
}



void __thiscall FUN_102b4200(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_1056c9a0 & 1) == 0) {
    DAT_1056c9a0 = DAT_1056c9a0 | 1;
    DAT_1056c990 = 0xffffffff;
    DAT_1056c994 = 0xffffffff;
    DAT_1056c998 = 0xffffffff;
    DAT_1056c99c = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_1056c990;
  }
  else {
    piVar2 = (int *)(param_2 * 0x30 + *(int *)(param_1 + 4));
  }
  iVar1 = *piVar2;
  uVar3 = FUN_102b3c70(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x30) = uVar3;
  iVar4 = FUN_102b3c70(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_102b3c70(iVar1);
    *(int *)(iVar4 * 0x30 + 8 + *(int *)(param_1 + 4)) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_102b3a90(param_2);
    *(undefined4 *)(iVar1 * 0x30 + 8 + *(int *)(param_1 + 4)) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_102b3a90(param_2);
    iVar4 = FUN_102b3c70(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_102b3a90(param_2);
      *(int *)(iVar4 * 0x30 + 4 + *(int *)(param_1 + 4)) = iVar1;
    }
    else {
      iVar4 = FUN_102b3a90(param_2);
      *(int *)(iVar4 * 0x30 + *(int *)(param_1 + 4)) = iVar1;
    }
  }
  *(int *)(iVar1 * 0x30 + 4 + *(int *)(param_1 + 4)) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x30) = iVar1;
  }
  return;
}



void __thiscall FUN_102b4310(int param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x90);
  iVar1 = 0;
  if (0 < iVar3) {
    piVar2 = *(int **)(param_1 + 0x84);
    while (param_2 != *piVar2) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if (iVar3 <= iVar1) {
        return;
      }
    }
    if (iVar1 != -1) {
      iVar3 = (iVar3 - iVar1) + -1;
      if (0 < iVar3) {
        _Dst = (void *)(*(int *)(param_1 + 0x84) + iVar1 * 4);
        _memmove(_Dst,(void *)((int)_Dst + 4),iVar3 * 4);
      }
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
    }
  }
  return;
}



void __fastcall FUN_102b4380(int param_1)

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
         (puVar4 = (ushort *)FUN_102b3a30(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0xc) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0xc + *(int *)(param_1 + 4)) = uVar7;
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



void __fastcall FUN_102b4440(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_1056c98c;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056c984 = 0xffff;
      DAT_1056c986 = 0xffff;
      DAT_1056c988 = 0xffff;
      DAT_1056c98a = 1;
      DAT_1056c98c = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_1056c984;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056c984 = 0xffff;
      DAT_1056c986 = 0xffff;
      DAT_1056c988 = 0xffff;
      DAT_1056c98a = 1;
      DAT_1056c98c = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_1056c984;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
  }
  return;
}



void __thiscall FUN_102b4500(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_102b3a30(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_102b3a30(param_2);
    uVar5 = DAT_1056c98c;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c984 = 0xffff;
        DAT_1056c986 = 0xffff;
        DAT_1056c988 = 0xffff;
        DAT_1056c98a = 1;
        DAT_1056c98c = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_1056c984;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0xc);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c984 = 0xffff;
        DAT_1056c986 = 0xffff;
        DAT_1056c988 = 0xffff;
        DAT_1056c98a = 1;
        DAT_1056c98c = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1056c984;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c984 = 0xffff;
        DAT_1056c986 = 0xffff;
        DAT_1056c988 = 0xffff;
        DAT_1056c98a = 1;
        DAT_1056c98c = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0xc;
    }
  }
  else {
    iVar2 = FUN_102b3a30(param_2);
    uVar5 = DAT_1056c98c;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c984 = 0xffff;
        DAT_1056c986 = 0xffff;
        DAT_1056c988 = 0xffff;
        DAT_1056c98a = 1;
        DAT_1056c98c = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_1056c984;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c984 = 0xffff;
        DAT_1056c986 = 0xffff;
        DAT_1056c988 = 0xffff;
        DAT_1056c98a = 1;
        DAT_1056c98c = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_1056c984;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
    }
  }
  return;
}



int __thiscall FUN_102b46c0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  if (iVar4 == -1) {
    return -1;
  }
  do {
    iVar3 = iVar4 * 0x30;
    cVar1 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar3);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar3,param_2);
      if (cVar1 == '\0') {
        return iVar4;
      }
      if ((DAT_1056c9a0 & 1) == 0) {
        DAT_1056c9a0 = DAT_1056c9a0 | 1;
        DAT_1056c990 = -1;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
      }
      if (iVar4 == -1) {
        puVar2 = &DAT_1056c990;
      }
      else {
        puVar2 = (undefined4 *)(param_1[1] + iVar3);
      }
      iVar4 = puVar2[1];
    }
    else {
      if ((DAT_1056c9a0 & 1) == 0) {
        DAT_1056c9a0 = DAT_1056c9a0 | 1;
        DAT_1056c990 = -1;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_1056c990;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar3);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __thiscall FUN_102b47b0(int param_1,ushort param_2)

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
      if ((DAT_1056c98c & 1) == 0) {
        DAT_1056c98c = DAT_1056c98c | 1;
        DAT_1056c984 = 0xffff;
        DAT_1056c986 = 0xffff;
        DAT_1056c988 = 0xffff;
        DAT_1056c98a = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1056c984;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      if ((DAT_1056c98c & 1) == 0) {
        DAT_1056c98c = DAT_1056c98c | 1;
        DAT_1056c984 = 0xffff;
        DAT_1056c986 = 0xffff;
        DAT_1056c988 = 0xffff;
        DAT_1056c98a = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1056c984;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_1056c98c & 1) == 0) {
        DAT_1056c98c = DAT_1056c98c | 1;
        DAT_1056c984 = 0xffff;
        DAT_1056c986 = 0xffff;
        DAT_1056c988 = 0xffff;
        DAT_1056c98a = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1056c984;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1056c98c & 1) == 0) {
        DAT_1056c98c = DAT_1056c98c | 1;
        DAT_1056c984 = 0xffff;
        DAT_1056c986 = 0xffff;
        DAT_1056c988 = 0xffff;
        DAT_1056c98a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1056c984;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_1056c98c & 1) == 0) {
        DAT_1056c98c = DAT_1056c98c | 1;
        DAT_1056c984 = 0xffff;
        DAT_1056c986 = 0xffff;
        DAT_1056c988 = 0xffff;
        DAT_1056c98a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1056c984;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if ((DAT_1056c98c & 1) == 0) {
        DAT_1056c98c = DAT_1056c98c | 1;
        DAT_1056c984 = 0xffff;
        DAT_1056c986 = 0xffff;
        DAT_1056c988 = 0xffff;
        DAT_1056c98a = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_1056c984;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_1056c98c & 1) == 0) {
          DAT_1056c98c = DAT_1056c98c | 1;
          DAT_1056c984 = 0xffff;
          DAT_1056c986 = 0xffff;
          DAT_1056c988 = 0xffff;
          DAT_1056c98a = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1056c984;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = puVar4[1];
        if ((DAT_1056c98c & 1) == 0) {
          DAT_1056c98c = DAT_1056c98c | 1;
          DAT_1056c984 = 0xffff;
          DAT_1056c986 = 0xffff;
          DAT_1056c988 = 0xffff;
          DAT_1056c98a = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1056c984;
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
          if ((DAT_1056c98c & 1) == 0) {
            DAT_1056c98c = DAT_1056c98c | 1;
            DAT_1056c984 = 0xffff;
            DAT_1056c986 = 0xffff;
            DAT_1056c988 = 0xffff;
            DAT_1056c98a = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1056c984;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_1056c98c & 1) == 0) {
            DAT_1056c98c = DAT_1056c98c | 1;
            DAT_1056c984 = 0xffff;
            DAT_1056c986 = 0xffff;
            DAT_1056c988 = 0xffff;
            DAT_1056c98a = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_1056c984;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (puVar4[1] == param_2) {
            FUN_102b3e50(uVar8);
            iVar5 = FUN_102b3a30(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_102b3a30(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_102b3f50(uVar7);
        }
      }
      else {
        if ((DAT_1056c98c & 1) == 0) {
          DAT_1056c98c = DAT_1056c98c | 1;
          DAT_1056c984 = 0xffff;
          DAT_1056c986 = 0xffff;
          DAT_1056c988 = 0xffff;
          DAT_1056c98a = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_1056c984;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = *puVar6;
        if ((DAT_1056c98c & 1) == 0) {
          DAT_1056c98c = DAT_1056c98c | 1;
          DAT_1056c984 = 0xffff;
          DAT_1056c986 = 0xffff;
          DAT_1056c988 = 0xffff;
          DAT_1056c98a = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1056c984;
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
          if ((DAT_1056c98c & 1) == 0) {
            DAT_1056c98c = DAT_1056c98c | 1;
            DAT_1056c984 = 0xffff;
            DAT_1056c986 = 0xffff;
            DAT_1056c988 = 0xffff;
            DAT_1056c98a = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1056c984;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_1056c98c & 1) == 0) {
            DAT_1056c98c = DAT_1056c98c | 1;
            DAT_1056c984 = 0xffff;
            DAT_1056c986 = 0xffff;
            DAT_1056c988 = 0xffff;
            DAT_1056c98a = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_1056c984;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (*puVar6 == param_2) {
            FUN_102b3f50(uVar8);
            iVar5 = FUN_102b3a30(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_102b3a30(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_102b3e50(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0xc) = 1;
  return;
}



void __thiscall FUN_102b4d20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_102b3c70(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_102b3a90(param_2);
    uVar5 = DAT_1056c9a0;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c990 = -1;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
        DAT_1056c9a0 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_1056c990;
      }
      else {
        puVar4 = (undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c990 = -1;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
        DAT_1056c9a0 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_1056c990;
      }
      else {
        puVar4 = (undefined4 *)(puVar4[2] * 0x30 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c990 = -1;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
        DAT_1056c9a0 = uVar5;
      }
      iVar1 = *(int *)(iVar2 * 0x30 + *(int *)(param_1 + 4) + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_102b3c70(param_2);
    uVar5 = DAT_1056c9a0;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c990 = -1;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
        DAT_1056c9a0 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1056c990;
      }
      else {
        piVar3 = (int *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056c990 = -1;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
        DAT_1056c9a0 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_1056c990;
      }
      else {
        iVar1 = *(int *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_102b4ea0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1056c9a0 & 1) == 0) {
        DAT_1056c9a0 = DAT_1056c9a0 | 1;
        DAT_1056c990 = 0xffffffff;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1056c990;
      }
      else {
        puVar3 = (undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4));
      }
      if ((DAT_1056c9a0 & 1) == 0) {
        DAT_1056c9a0 = DAT_1056c9a0 | 1;
        DAT_1056c990 = 0xffffffff;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_1056c990;
      }
      else {
        puVar3 = (undefined4 *)(puVar3[2] * 0x30 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1056c9a0 & 1) == 0) {
        DAT_1056c9a0 = DAT_1056c9a0 | 1;
        DAT_1056c990 = 0xffffffff;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1056c990;
      }
      else {
        puVar3 = (undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4));
      }
      iVar1 = puVar3[2];
      if ((DAT_1056c9a0 & 1) == 0) {
        DAT_1056c9a0 = DAT_1056c9a0 | 1;
        DAT_1056c990 = 0xffffffff;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1056c990;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
      }
      iVar5 = puVar3[2];
      if ((DAT_1056c9a0 & 1) == 0) {
        DAT_1056c9a0 = DAT_1056c9a0 | 1;
        DAT_1056c990 = 0xffffffff;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1056c990;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
      }
      if ((DAT_1056c9a0 & 1) == 0) {
        DAT_1056c9a0 = DAT_1056c9a0 | 1;
        DAT_1056c990 = 0xffffffff;
        DAT_1056c994 = 0xffffffff;
        DAT_1056c998 = 0xffffffff;
        DAT_1056c99c = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_1056c990;
      }
      else {
        piVar4 = (int *)(puVar3[2] * 0x30 + *(int *)(param_1 + 4));
      }
      if (*piVar4 == iVar1) {
        if ((DAT_1056c9a0 & 1) == 0) {
          DAT_1056c9a0 = DAT_1056c9a0 | 1;
          DAT_1056c990 = 0xffffffff;
          DAT_1056c994 = 0xffffffff;
          DAT_1056c998 = 0xffffffff;
          DAT_1056c99c = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1056c990;
        }
        else {
          puVar3 = (undefined4 *)(iVar5 * 0x30 + *(int *)(param_1 + 4));
        }
        iVar6 = puVar3[1];
        if ((DAT_1056c9a0 & 1) == 0) {
          DAT_1056c9a0 = DAT_1056c9a0 | 1;
          DAT_1056c990 = 0xffffffff;
          DAT_1056c994 = 0xffffffff;
