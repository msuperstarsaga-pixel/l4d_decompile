FUN_10325dd0(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5,int param_6)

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
      goto LAB_10325e25;
    }
    if (param_6 != 0xc) {
      return 0;
    }
    local_4 = 0x20;
  }
  local_12 = 2;
LAB_10325e25:
  FUN_1015ca10(0);
  FUN_1015ca10(0);
  FUN_1015ca10(local_12);
  FUN_1015ca10(0);
  FUN_1015ca10(0);
  FUN_1015ca10(0);
  FUN_1015ca10(0);
  FUN_1015ca10(0);
  FUN_1015ca10(0);
  FUN_1015ca10(0);
  FUN_1015ca10(0);
  FUN_1015ca10(0);
  FUN_1015ca10(param_3);
  FUN_1015ca10(CONCAT13((undefined1)param_4,param_3._1_3_));
  FUN_1015ca10(param_4);
  FUN_1015ca10(CONCAT13((undefined1)param_5,param_4._1_3_));
  FUN_1015ca10(local_4);
  FUN_1015ca10(0x20);
  iVar2 = FUN_10325b80(param_6);
  iVar2 = *(int *)(iVar2 + 4) * param_3 * param_4;
  FUN_102e2e00(param_2[4] + iVar2);
  cVar1 = FUN_1032c560(param_1,param_5,(param_2[4] - param_2[8]) + *param_2,param_6,param_3,param_4,
                       0,0);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_102e3380(1,iVar2);
  return 1;
}



void FUN_10325f50(undefined4 *param_1,int *param_2,uint param_3,uint param_4,uint param_5,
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
LAB_10326060:
                uVar8 = uVar8 - 1 & uVar10;
              }
              else {
                uVar8 = uVar8 - 1;
                if ((int)uVar10 <= (int)uVar8) {
                  uVar8 = (uint)((int)uVar10 < 0);
                  goto LAB_10326060;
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



void FUN_10326120(undefined4 *param_1,int *param_2,uint param_3,uint param_4,uint param_5,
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
LAB_103261d8:
            uVar7 = uVar7 - 1 & (uint)param_7;
          }
          else {
            uVar7 = uVar7 - 1;
            if ((int)param_7 <= (int)uVar7) {
              uVar7 = (uint)((int)param_7 < 0);
              goto LAB_103261d8;
            }
          }
          iVar4 = param_2[2];
          iVar9 = 0;
          if (0 < iVar12) {
            uVar10 = param_3;
            do {
              uVar8 = param_2[2];
              if ((*(byte *)(param_2 + 0x14) & 8) == 0) {
LAB_1032621f:
                uVar8 = uVar8 - 1 & uVar10;
              }
              else {
                uVar8 = uVar8 - 1;
                if ((int)uVar10 <= (int)uVar8) {
                  uVar8 = (uint)((int)uVar10 < 0);
                  goto LAB_1032621f;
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



void FUN_103262f0(undefined4 *param_1,int *param_2,uint param_3,uint param_4,uint param_5,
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
LAB_1032634f:
        uVar7 = uVar7 - 1 & uVar12;
      }
      else {
        uVar7 = uVar7 - 1;
        if ((int)uVar12 <= (int)uVar7) {
          uVar7 = (uint)((int)uVar12 < 0);
          goto LAB_1032634f;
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
LAB_10326398:
            uVar8 = uVar8 - 1 & uVar10;
          }
          else {
            uVar8 = uVar8 - 1;
            if ((int)uVar10 <= (int)uVar8) {
              uVar8 = (uint)((int)uVar10 < 0);
              goto LAB_10326398;
            }
          }
          iVar4 = param_2[2];
          param_7 = (float *)0x0;
          if (0 < (int)param_1[2]) {
            uVar11 = param_3;
            do {
              uVar9 = param_2[2];
              if ((*(byte *)(param_2 + 0x14) & 8) == 0) {
LAB_103263df:
                uVar9 = uVar9 - 1 & uVar11;
              }
              else {
                uVar9 = uVar9 - 1;
                if ((int)uVar11 <= (int)uVar9) {
                  uVar9 = (uint)((int)uVar11 < 0);
                  goto LAB_103263df;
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



void FUN_103264a0(int param_1,int param_2,uint param_3,uint param_4,uint param_5,float param_6,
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
LAB_103264ec:
        uVar4 = uVar4 - 1 & uVar10;
      }
      else {
        uVar4 = uVar4 - 1;
        if ((int)uVar10 <= (int)uVar4) {
          uVar4 = (uint)((int)uVar10 < 0);
          goto LAB_103264ec;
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
LAB_10326538:
            uVar7 = uVar7 - 1 & uVar11;
          }
          else {
            uVar7 = uVar7 - 1;
            if ((int)uVar11 <= (int)uVar7) {
              uVar7 = (uint)((int)uVar11 < 0);
              goto LAB_10326538;
            }
          }
          iVar3 = *(int *)(param_2 + 8);
          iVar9 = 0;
          if (0 < iVar6) {
            uVar8 = param_3;
            do {
              uVar5 = *(uint *)(param_2 + 8);
              if ((*(byte *)(param_2 + 0x50) & 8) == 0) {
LAB_1032656f:
                uVar5 = uVar5 - 1 & uVar8;
              }
              else {
                uVar5 = uVar5 - 1;
                if ((int)uVar8 <= (int)uVar5) {
                  uVar5 = (uint)((int)uVar8 < 0);
                  goto LAB_1032656f;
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



void FUN_103265e0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
          local_30 = 0;
          if (0 < param_2[5]) {
            local_5c = (param_3 >> 1) - (iVar22 * param_3 >> 1);
            do {
              if (*(char *)(param_2[1] + 3 + local_2c) != -1) {
                local_60 = local_48;
                fVar4 = 0.0;
                if (0 < param_5) {
                  uVar2 = param_2[0x14];
                  iVar20 = param_2[2];
                  uVar3 = param_2[3];
                  uVar6 = param_2[4] - 1;
                  local_34 = param_5;
                  do {
                    uVar7 = uVar6;
                    if ((uVar2 & 0x20) == 0) {
LAB_103267b5:
                      uVar7 = uVar7 & local_60;
                    }
                    else if ((int)local_60 <= (int)uVar6) {
                      uVar7 = ((int)local_60 < 0) - 1;
                      goto LAB_103267b5;
                    }
                    iVar15 = iVar20 * uVar3 * uVar7;
                    if (0 < param_4) {
                      local_38 = param_4;
                      uVar7 = local_50;
                      do {
                        uVar8 = uVar3;
                        if ((uVar2 & 0x10) == 0) {
LAB_10326810:
                          uVar8 = uVar8 - 1 & uVar7;
                        }
                        else {
                          uVar8 = uVar3 - 1;
                          if ((int)uVar7 <= (int)uVar8) {
                            uVar8 = (uint)((int)uVar7 < 0);
                            goto LAB_10326810;
                          }
                        }
                        iVar14 = 0;
                        uVar18 = local_5c;
                        if (3 < param_3) {
                          iVar19 = iVar20 * uVar8 + iVar15;
                          uVar9 = uVar2 & 8;
                          uVar17 = iVar20 - 1;
                          uVar16 = local_5c + 2;
                          iVar21 = (param_3 - 4U >> 2) + 1;
                          iVar14 = iVar21 * 4;
                          do {
                            if (uVar9 == 0) {
                              uVar10 = uVar17;
LAB_10326873:
                              uVar10 = uVar10 & uVar18;
                            }
                            else {
                              if ((int)uVar18 <= (int)uVar17) {
                                uVar10 = ((int)uVar18 < 0) - 1;
                                goto LAB_10326873;
                              }
                              uVar10 = uVar17;
                            }
                            if (uVar9 == 0) {
                              uVar11 = uVar16 - 1 & uVar17;
                            }
                            else {
                              uVar11 = uVar16 - 1;
                              if ((int)uVar17 < (int)uVar11) {
                                uVar11 = uVar17;
                              }
                              else {
                                uVar11 = ((int)uVar11 < 0) - 1 & uVar11;
                              }
                            }
                            if (uVar9 == 0) {
                              uVar12 = uVar16 & uVar17;
                            }
                            else if ((int)uVar17 < (int)uVar16) {
                              uVar12 = uVar17;
                            }
                            else {
                              uVar12 = ((int)uVar16 < 0) - 1 & uVar16;
                            }
                            if (uVar9 == 0) {
                              uVar13 = uVar16 + 1 & uVar17;
                            }
                            else {
                              uVar13 = uVar16 + 1;
                              if ((int)uVar17 < (int)uVar13) {
                                uVar13 = uVar17;
                              }
                              else {
                                uVar13 = ((int)uVar13 < 0) - 1 & uVar13;
                              }
                            }
                            fVar4 = fVar4 + *(float *)(param_6 + (uVar10 + iVar19) * 4) +
                                    *(float *)(param_6 + (uVar11 + iVar19) * 4) +
                                    *(float *)(param_6 + (uVar12 + iVar19) * 4) +
                                    *(float *)(param_6 + (uVar13 + iVar19) * 4);
                            uVar18 = uVar18 + 4;
                            uVar16 = uVar16 + 4;
                            iVar21 = iVar21 + -1;
                          } while (iVar21 != 0);
                        }
                        if (iVar14 < param_3) {
                          uVar9 = iVar20 - 1;
                          iVar14 = param_3 - iVar14;
                          do {
                            if ((uVar2 & 8) == 0) {
                              uVar16 = uVar9;
LAB_1032695e:
                              uVar16 = uVar16 & uVar18;
                            }
                            else {
                              if ((int)uVar18 <= (int)uVar9) {
                                uVar16 = ((int)uVar18 < 0) - 1;
                                goto LAB_1032695e;
                              }
                              uVar16 = uVar9;
                            }
                            fVar4 = fVar4 + *(float *)(param_6 +
                                                      (uVar16 + iVar20 * uVar8 + iVar15) * 4);
                            uVar18 = uVar18 + 1;
                            iVar14 = iVar14 + -1;
                          } while (iVar14 != 0);
                        }
                        uVar7 = uVar7 + 1;
                        local_38 = local_38 + -1;
                      } while (local_38 != 0);
                    }
                    local_60 = local_60 + 1;
                    local_34 = local_34 + -1;
                  } while (local_34 != 0);
                }
                if (fVar1 < fVar4 * (1.0 / (float)iVar5)) {
                  *(undefined1 *)(param_2[1] + 3 + local_2c) = 0xff;
                }
              }
              local_5c = local_5c + param_3;
              local_30 = local_30 + 1;
              local_2c = local_2c + 4;
            } while (local_30 < param_2[5]);
          }
          iVar20 = param_2[6];
          local_50 = local_50 + param_4;
          local_28 = local_28 + 1;
        } while (local_28 < iVar20);
      }
      local_48 = local_48 + param_5;
      local_4c = local_4c + 1;
    } while (local_4c < param_2[7]);
  }
  return;
}



void FUN_10326a40(int *param_1,int *param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 float *param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_18;
  int local_14;
  
  pfVar6 = param_7;
  piVar5 = param_1;
  param_7[3] = 0.0;
  param_7[2] = 0.0;
  param_7[1] = 0.0;
  local_18 = 0;
  *param_7 = 0.0;
  uVar10 = param_5;
  if (0 < param_1[4]) {
    do {
      uVar7 = param_2[4];
      if ((*(byte *)(param_2 + 0x14) & 0x20) == 0) {
LAB_10326a9a:
        uVar7 = uVar7 - 1 & uVar10;
      }
      else {
        uVar7 = uVar7 - 1;
        if ((int)uVar10 <= (int)uVar7) {
          uVar7 = (uint)((int)uVar10 < 0);
          goto LAB_10326a9a;
        }
      }
      iVar2 = param_2[3];
      iVar3 = param_2[2];
      iVar8 = piVar5[3];
      param_1 = (int *)0x0;
      param_7 = (float *)param_4;
      if (0 < iVar8) {
        do {
          if ((*(byte *)(param_2 + 0x14) & 0x10) == 0) {
            uVar11 = param_2[3] - 1U & (uint)param_7;
          }
          else {
            uVar11 = param_2[3] - 1;
            if ((int)param_7 <= (int)uVar11) {
              uVar11 = ((int)param_7 < 0) - 1 & (uint)param_7;
            }
          }
          iVar4 = param_2[2];
          local_14 = 0;
          if (0 < piVar5[2]) {
            param_5 = (iVar8 * local_18 + (int)param_1) * piVar5[2] * 4;
            uVar12 = param_3;
            do {
              uVar9 = param_2[2];
              if ((*(byte *)(param_2 + 0x14) & 8) == 0) {
LAB_10326b4e:
                uVar9 = uVar9 - 1 & uVar12;
              }
              else {
                uVar9 = uVar9 - 1;
                if ((int)uVar12 <= (int)uVar9) {
                  uVar9 = (uint)((int)uVar12 < 0);
                  goto LAB_10326b4e;
                }
              }
              fVar1 = *(float *)(param_5 + *piVar5);
              iVar8 = (iVar4 * uVar11 + iVar2 * uVar7 * iVar3 + uVar9) * 4;
              if (fVar1 != 0.0) {
                *pfVar6 = *(float *)(param_6 + (uint)*(byte *)(*param_2 + iVar8) * 4) * fVar1 +
                          *pfVar6;
                pfVar6[1] = *(float *)(param_6 + (uint)*(byte *)(*param_2 + 1 + iVar8) * 4) * fVar1
                            + pfVar6[1];
                pfVar6[2] = *(float *)(param_6 + (uint)*(byte *)(*param_2 + 2 + iVar8) * 4) * fVar1
                            + pfVar6[2];
                pfVar6[3] = fVar1 * (float)*(byte *)(*param_2 + 3 + iVar8) + pfVar6[3];
              }
              param_5 = param_5 + 4;
              local_14 = local_14 + 1;
              uVar12 = uVar12 + 1;
            } while (local_14 < piVar5[2]);
          }
          iVar8 = piVar5[3];
          param_7 = (float *)((int)param_7 + 1);
          param_1 = (int *)((int)param_1 + 1);
        } while ((int)param_1 < iVar8);
      }
      local_18 = local_18 + 1;
      uVar10 = uVar10 + 1;
    } while (local_18 < piVar5[4]);
  }
  return;
}



void FUN_10326c20(int *param_1,int *param_2,uint param_3,uint param_4,uint param_5,
                 undefined4 param_6,float *param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint local_18;
  int local_14;
  
  piVar5 = param_1;
  param_7[3] = 0.0;
  param_7[2] = 0.0;
  param_7[1] = 0.0;
  *param_7 = 0.0;
  local_14 = 0;
  uVar11 = param_5;
  if (0 < param_1[4]) {
    do {
      uVar6 = param_2[4];
      if ((*(byte *)(param_2 + 0x14) & 0x20) == 0) {
LAB_10326c79:
        uVar6 = uVar6 - 1 & uVar11;
      }
      else {
        uVar6 = uVar6 - 1;
        if ((int)uVar11 <= (int)uVar6) {
          uVar6 = (uint)((int)uVar11 < 0);
          goto LAB_10326c79;
        }
      }
      iVar2 = param_2[3];
      iVar3 = param_2[2];
      iVar7 = piVar5[3];
      param_1 = (int *)0x0;
      local_18 = param_4;
      if (0 < iVar7) {
        do {
          if ((*(byte *)(param_2 + 0x14) & 0x10) == 0) {
            uVar9 = param_2[3] - 1U & local_18;
          }
          else {
            uVar9 = param_2[3] - 1;
            if ((int)local_18 <= (int)uVar9) {
              uVar9 = ((int)local_18 < 0) - 1 & local_18;
            }
          }
          iVar4 = param_2[2];
          iVar10 = 0;
          if (0 < piVar5[2]) {
            param_5 = (iVar7 * local_14 + (int)param_1) * piVar5[2] * 4;
            uVar12 = param_3;
            do {
              uVar8 = param_2[2];
              if ((*(byte *)(param_2 + 0x14) & 8) == 0) {
LAB_10326d26:
                uVar8 = uVar8 - 1 & uVar12;
              }
              else {
                uVar8 = uVar8 - 1;
                if ((int)uVar12 <= (int)uVar8) {
                  uVar8 = (uint)((int)uVar12 < 0);
                  goto LAB_10326d26;
                }
              }
              fVar1 = *(float *)(param_5 + *piVar5);
              iVar7 = (iVar4 * uVar9 + iVar2 * uVar6 * iVar3 + uVar8) * 4;
              if (fVar1 != 0.0) {
                *param_7 = (float)*(byte *)(*param_2 + iVar7) * fVar1 + *param_7;
                param_7[1] = (float)*(byte *)(*param_2 + 1 + iVar7) * fVar1 + param_7[1];
                param_7[2] = (float)*(byte *)(*param_2 + 2 + iVar7) * fVar1 + param_7[2];
                param_7[3] = fVar1 * (float)*(byte *)(*param_2 + 3 + iVar7) + param_7[3];
              }
              param_5 = param_5 + 4;
              iVar10 = iVar10 + 1;
              uVar12 = uVar12 + 1;
            } while (iVar10 < piVar5[2]);
          }
          iVar7 = piVar5[3];
          local_18 = local_18 + 1;
          param_1 = (int *)((int)param_1 + 1);
        } while ((int)param_1 < iVar7);
      }
      local_14 = local_14 + 1;
      uVar11 = uVar11 + 1;
    } while (local_14 < piVar5[4]);
  }
  return;
}



void FUN_10326e00(int *param_1,int *param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 float *param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_14;
  int local_10;
  
  pfVar6 = param_7;
  piVar5 = param_1;
  param_7[3] = 0.0;
  param_7[2] = 0.0;
  param_7[1] = 0.0;
  local_14 = 0;
  *param_7 = 0.0;
  if (0 < param_1[4]) {
    uVar11 = param_5;
    do {
      uVar7 = param_2[4];
      if ((*(byte *)(param_2 + 0x14) & 0x20) == 0) {
LAB_10326e60:
        uVar7 = uVar7 - 1 & uVar11;
      }
      else {
        uVar7 = uVar7 - 1;
        if ((int)uVar11 <= (int)uVar7) {
          uVar7 = (uint)((int)uVar11 < 0);
          goto LAB_10326e60;
        }
      }
      iVar2 = param_2[3];
      iVar3 = param_2[2];
      iVar8 = piVar5[3];
      param_1 = (int *)0x0;
      param_7 = (float *)param_4;
      if (0 < iVar8) {
        do {
          if ((*(byte *)(param_2 + 0x14) & 0x10) == 0) {
            uVar10 = param_2[3] - 1U & (uint)param_7;
          }
          else {
            uVar10 = param_2[3] - 1;
            if ((int)param_7 <= (int)uVar10) {
              uVar10 = ((int)param_7 < 0) - 1 & (uint)param_7;
            }
          }
          iVar4 = param_2[2];
          local_10 = 0;
          if (0 < piVar5[2]) {
            param_5 = (iVar8 * local_14 + (int)param_1) * piVar5[2] * 4;
            uVar12 = param_3;
            do {
              uVar9 = param_2[2];
              if ((*(byte *)(param_2 + 0x14) & 8) == 0) {
LAB_10326f14:
                uVar9 = uVar9 - 1 & uVar12;
              }
              else {
                uVar9 = uVar9 - 1;
                if ((int)uVar12 <= (int)uVar9) {
                  uVar9 = (uint)((int)uVar12 < 0);
                  goto LAB_10326f14;
                }
              }
              fVar1 = *(float *)(param_5 + *piVar5);
              iVar8 = (iVar4 * uVar10 + iVar2 * uVar7 * iVar3 + uVar9) * 4;
              if (fVar1 != 0.0) {
                *pfVar6 = *(float *)(param_6 + (uint)*(byte *)(*param_2 + iVar8) * 4) * fVar1 +
                          *pfVar6;
                pfVar6[1] = *(float *)(param_6 + (uint)*(byte *)(*param_2 + 1 + iVar8) * 4) * fVar1
                            + pfVar6[1];
                pfVar6[2] = *(float *)(param_6 + (uint)*(byte *)(*param_2 + 2 + iVar8) * 4) * fVar1
                            + pfVar6[2];
                if (0xc0 < *(byte *)(*param_2 + 3 + iVar8)) {
                  pfVar6[3] = fVar1 * 255.0 + pfVar6[3];
                }
              }
              param_5 = param_5 + 4;
              local_10 = local_10 + 1;
              uVar12 = uVar12 + 1;
            } while (local_10 < piVar5[2]);
          }
          iVar8 = piVar5[3];
          param_7 = (float *)((int)param_7 + 1);
          param_1 = (int *)((int)param_1 + 1);
        } while ((int)param_1 < iVar8);
      }
      local_14 = local_14 + 1;
      uVar11 = uVar11 + 1;
    } while (local_14 < piVar5[4]);
  }
  return;
}



void FUN_10326ff0(int param_1,int param_2,uint param_3,uint param_4,uint param_5,float param_6,
                 int param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int local_10;
  
  iVar5 = param_1;
  local_10 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    uVar11 = param_5;
    do {
      uVar6 = *(uint *)(param_2 + 0x10);
      if ((*(byte *)(param_2 + 0x50) & 0x20) == 0) {
LAB_1032703e:
        uVar6 = uVar6 - 1 & uVar11;
      }
      else {
        uVar6 = uVar6 - 1;
        if ((int)uVar11 <= (int)uVar6) {
          uVar6 = (uint)((int)uVar11 < 0);
          goto LAB_1032703e;
        }
      }
      iVar2 = *(int *)(param_2 + 8);
      iVar3 = *(int *)(param_2 + 0xc);
      iVar12 = *(int *)(iVar5 + 0xc);
      param_1 = 0;
      param_5 = param_4;
      if (0 < iVar12) {
        do {
          if ((*(byte *)(param_2 + 0x50) & 0x10) == 0) {
            uVar9 = *(uint *)(param_2 + 0xc);
LAB_1032708f:
            uVar9 = uVar9 - 1 & param_5;
          }
          else {
            uVar9 = *(int *)(param_2 + 0xc) - 1;
            if ((int)param_5 <= (int)uVar9) {
              uVar9 = (uint)((int)param_5 < 0);
              goto LAB_1032708f;
            }
          }
          iVar4 = *(int *)(param_2 + 8);
          iVar13 = 0;
          if (0 < *(int *)(iVar5 + 8)) {
            iVar12 = (iVar12 * local_10 + param_1) * *(int *)(iVar5 + 8) * 4;
            uVar10 = param_3;
            do {
              uVar7 = *(uint *)(param_2 + 8);
              if ((*(byte *)(param_2 + 0x50) & 8) == 0) {
LAB_103270dd:
                uVar7 = uVar7 - 1 & uVar10;
              }
              else {
                uVar7 = uVar7 - 1;
                if ((int)uVar10 <= (int)uVar7) {
                  uVar7 = (uint)((int)uVar10 < 0);
                  goto LAB_103270dd;
                }
              }
              iVar8 = iVar4 * uVar9 + iVar2 * uVar6 * iVar3 + uVar7;
              fVar1 = *(float *)(iVar12 + *(int *)(iVar5 + 4));
              if (fVar1 != 0.0) {
                *(float *)(param_7 + iVar8 * 4) = fVar1 * param_6 + *(float *)(param_7 + iVar8 * 4);
              }
              iVar13 = iVar13 + 1;
              uVar10 = uVar10 + 1;
              iVar12 = iVar12 + 4;
            } while (iVar13 < *(int *)(iVar5 + 8));
          }
          iVar12 = *(int *)(iVar5 + 0xc);
          param_5 = param_5 + 1;
          param_1 = param_1 + 1;
        } while (param_1 < iVar12);
      }
      local_10 = local_10 + 1;
      uVar11 = uVar11 + 1;
    } while (local_10 < *(int *)(iVar5 + 0x10));
  }
  return;
}



void FUN_10327160(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  float local_10 [4];
  
  iVar2 = param_2;
  iVar1 = *(int *)(param_1 + 0x14);
  local_2c = (param_5 >> 1) - (iVar1 * param_5 >> 1);
  local_20 = 0;
  if (0 < *(int *)(param_2 + 0x1c)) {
    do {
      iVar5 = *(int *)(iVar2 + 0x18);
      local_24 = 0;
      if (0 < iVar5) {
        local_30 = (param_4 >> 1) - (iVar1 * param_4 >> 1);
        do {
          iVar5 = (iVar5 * local_20 + local_24) * *(int *)(iVar2 + 0x14) * 4;
          local_28 = 0;
          if (0 < *(int *)(iVar2 + 0x14)) {
            param_2 = (param_3 >> 1) - (iVar1 * param_3 >> 1);
            do {
              FUN_10325f50(param_1,iVar2,param_2,local_30,local_2c,param_6,local_10);
              iVar6 = 0;
              do {
                FUN_10363fc0();
                iVar3 = FUN_10362b70();
                if (iVar3 < 0) {
                  iVar3 = 0;
                }
                else if (0xff < iVar3) {
                  iVar3 = 0xff;
                }
                iVar4 = *(int *)(iVar2 + 4) + iVar6;
                iVar6 = iVar6 + 1;
                *(char *)(iVar4 + iVar5) = (char)iVar3;
              } while (iVar6 < 3);
              iVar6 = FUN_10362b70();
              if (iVar6 < 0) {
                iVar6 = 0;
              }
              else if (0xff < iVar6) {
                iVar6 = 0xff;
              }
              param_2 = param_2 + param_3;
              *(char *)(*(int *)(iVar2 + 4) + 3 + iVar5) = (char)iVar6;
              local_28 = local_28 + 1;
              iVar5 = iVar5 + 4;
            } while (local_28 < *(int *)(iVar2 + 0x14));
          }
          iVar5 = *(int *)(iVar2 + 0x18);
          local_30 = local_30 + param_4;
          local_24 = local_24 + 1;
        } while (local_24 < iVar5);
      }
      local_2c = local_2c + param_5;
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(iVar2 + 0x1c));
  }
  return;
}



void FUN_103274c0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 extraout_ST0;
  int local_38;
  int local_34;
  int local_28;
  int local_24;
  int local_20;
  float local_10 [4];
  
  iVar2 = param_2;
  iVar1 = *(int *)(param_1 + 0x14);
  local_38 = (param_5 >> 1) - (iVar1 * param_5 >> 1);
  local_20 = 0;
  if (0 < *(int *)(param_2 + 0x1c)) {
    do {
      iVar5 = *(int *)(iVar2 + 0x18);
      local_24 = 0;
      if (0 < iVar5) {
        param_2 = (param_4 >> 1) - (iVar1 * param_4 >> 1);
        do {
          iVar5 = (iVar5 * local_20 + local_24) * *(int *)(iVar2 + 0x14) * 4;
          local_28 = 0;
          if (0 < *(int *)(iVar2 + 0x14)) {
            local_34 = (param_3 >> 1) - (iVar1 * param_3 >> 1);
            do {
              FUN_103262f0(param_1,iVar2,local_34,param_2,local_38,param_6,local_10);
              iVar6 = 0;
              do {
                FUN_10363fc0();
                iVar3 = FUN_10362b70();
                if (iVar3 < 0) {
                  iVar3 = 0;
                }
                else if (0xff < iVar3) {
                  iVar3 = 0xff;
                }
                iVar4 = *(int *)(iVar2 + 4) + iVar6;
                iVar6 = iVar6 + 1;
                *(char *)(iVar4 + iVar5) = (char)iVar3;
              } while (iVar6 < 3);
              iVar6 = FUN_10362b70();
              if (iVar6 < 0) {
                iVar6 = 0;
              }
              else if (0xff < iVar6) {
                iVar6 = 0xff;
              }
              *(char *)(*(int *)(iVar2 + 4) + 3 + iVar5) = (char)iVar6;
              FUN_103264a0(param_1,iVar2,local_34,param_2,local_38,(float)extraout_ST0,param_7);
              local_34 = local_34 + param_3;
              local_28 = local_28 + 1;
              iVar5 = iVar5 + 4;
            } while (local_28 < *(int *)(iVar2 + 0x14));
          }
          iVar5 = *(int *)(iVar2 + 0x18);
          param_2 = param_2 + param_4;
          local_24 = local_24 + 1;
        } while (local_24 < iVar5);
      }
      FUN_103265e0(param_1,iVar2,param_3,param_4,param_5,param_7);
      local_38 = local_38 + param_5;
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(iVar2 + 0x1c));
  }
  return;
}



void FUN_10327730(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  float local_10 [4];
  
  iVar2 = param_2;
  iVar1 = *(int *)(param_1 + 0x14);
  local_2c = (param_5 >> 1) - (iVar1 * param_5 >> 1);
  local_20 = 0;
  if (0 < *(int *)(param_2 + 0x1c)) {
    do {
      iVar5 = *(int *)(iVar2 + 0x18);
      local_24 = 0;
      if (0 < iVar5) {
        local_30 = (param_4 >> 1) - (iVar1 * param_4 >> 1);
        do {
          iVar5 = (iVar5 * local_20 + local_24) * *(int *)(iVar2 + 0x14) * 4;
          local_28 = 0;
          if (0 < *(int *)(iVar2 + 0x14)) {
            param_2 = (param_3 >> 1) - (iVar1 * param_3 >> 1);
            do {
              FUN_10326a40(param_1,iVar2,param_2,local_30,local_2c,param_6,local_10);
              iVar6 = 0;
              do {
                FUN_10363fc0();
                iVar3 = FUN_10362b70();
                if (iVar3 < 0) {
                  iVar3 = 0;
                }
                else if (0xff < iVar3) {
                  iVar3 = 0xff;
                }
                iVar4 = *(int *)(iVar2 + 4) + iVar6;
                iVar6 = iVar6 + 1;
                *(char *)(iVar4 + iVar5) = (char)iVar3;
              } while (iVar6 < 3);
              iVar6 = FUN_10362b70();
              if (iVar6 < 0) {
                iVar6 = 0;
              }
              else if (0xff < iVar6) {
                iVar6 = 0xff;
              }
              param_2 = param_2 + param_3;
              *(char *)(*(int *)(iVar2 + 4) + 3 + iVar5) = (char)iVar6;
              local_28 = local_28 + 1;
              iVar5 = iVar5 + 4;
            } while (local_28 < *(int *)(iVar2 + 0x14));
          }
          iVar5 = *(int *)(iVar2 + 0x18);
          local_30 = local_30 + param_4;
          local_24 = local_24 + 1;
        } while (local_24 < iVar5);
      }
      local_2c = local_2c + param_5;
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(iVar2 + 0x1c));
  }
  return;
}



void FUN_10327a90(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 extraout_ST0;
  int local_38;
  int local_34;
  int local_28;
  int local_24;
  int local_20;
  float local_10 [4];
  
  iVar2 = param_2;
  iVar1 = *(int *)(param_1 + 0x14);
  local_38 = (param_5 >> 1) - (iVar1 * param_5 >> 1);
  local_20 = 0;
  if (0 < *(int *)(param_2 + 0x1c)) {
    do {
      iVar5 = *(int *)(iVar2 + 0x18);
      local_24 = 0;
      if (0 < iVar5) {
        param_2 = (param_4 >> 1) - (iVar1 * param_4 >> 1);
        do {
          iVar5 = (iVar5 * local_20 + local_24) * *(int *)(iVar2 + 0x14) * 4;
          local_28 = 0;
          if (0 < *(int *)(iVar2 + 0x14)) {
            local_34 = (param_3 >> 1) - (iVar1 * param_3 >> 1);
            do {
              FUN_10326e00(param_1,iVar2,local_34,param_2,local_38,param_6,local_10);
              iVar6 = 0;
              do {
                FUN_10363fc0();
                iVar3 = FUN_10362b70();
                if (iVar3 < 0) {
                  iVar3 = 0;
                }
                else if (0xff < iVar3) {
                  iVar3 = 0xff;
                }
                iVar4 = *(int *)(iVar2 + 4) + iVar6;
                iVar6 = iVar6 + 1;
                *(char *)(iVar4 + iVar5) = (char)iVar3;
              } while (iVar6 < 3);
              iVar6 = FUN_10362b70();
              if (iVar6 < 0) {
                iVar6 = 0;
              }
              else if (0xff < iVar6) {
                iVar6 = 0xff;
              }
              *(char *)(*(int *)(iVar2 + 4) + 3 + iVar5) = (char)iVar6;
              FUN_10326ff0(param_1,iVar2,local_34,param_2,local_38,(float)extraout_ST0,param_7);
              local_34 = local_34 + param_3;
              local_28 = local_28 + 1;
              iVar5 = iVar5 + 4;
            } while (local_28 < *(int *)(iVar2 + 0x14));
          }
          iVar5 = *(int *)(iVar2 + 0x18);
          param_2 = param_2 + param_4;
          local_24 = local_24 + 1;
        } while (local_24 < iVar5);
      }
      FUN_103265e0(param_1,iVar2,param_3,param_4,param_5,param_7);
      local_38 = local_38 + param_5;
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(iVar2 + 0x1c));
  }
  return;
}



void __thiscall FUN_10327d00(ushort *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar2 = *param_1;
  uVar3 = (ushort)(param_2[2] >> 3) << 10;
  *param_1 = uVar3 | uVar2 & 0x83ff;
  uVar4 = (ushort)(param_2[1] >> 3) << 5;
  *param_1 = uVar4 | uVar3 | uVar2 & 0x801f;
  bVar1 = *param_2;
  *param_1 = (ushort)(bVar1 >> 3) | uVar4 | uVar3 | uVar2 & 0x8000;
  *param_1 = (ushort)(param_2[3] >> 7) << 0xf | (ushort)(bVar1 >> 3) | uVar4 | uVar3;
  return;
}



void __thiscall FUN_10327d80(ushort *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar3 = (ushort)(param_2[2] >> 4) << 8;
  uVar2 = *param_1;
  *param_1 = uVar3 | uVar2 & 0xf0ff;
  uVar4 = (ushort)(param_2[1] >> 4) << 4;
  *param_1 = uVar4 | uVar3 | uVar2 & 0xf00f;
  bVar1 = *param_2;
  *param_1 = (ushort)(bVar1 >> 4) | uVar4 | uVar3 | uVar2 & 0xf000;
  *param_1 = (ushort)(param_2[3] >> 4) << 0xc | (ushort)(bVar1 >> 4) | uVar4 | uVar3;
  return;
}



undefined4 FUN_10327e00(float *param_1)

{
  float fVar1;
  float fVar2;
  undefined2 uVar3;
  undefined3 uVar4;
  undefined1 local_4;
  
  fVar1 = *param_1 * 255.0;
  if ((255.0 < fVar1) || (0.0 <= fVar1)) {
    if (255.0 < fVar1) {
      fVar1 = 255.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  fVar2 = param_1[1] * 255.0;
  if ((255.0 < fVar2) || (0.0 <= fVar2)) {
    if (255.0 < fVar2) {
      fVar2 = 255.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  local_4 = (undefined1)(int)ROUND(fVar2);
  uVar3 = CONCAT11(local_4,(char)(int)ROUND(fVar1));
  fVar1 = param_1[2] * 255.0;
  if ((255.0 < fVar1) || (0.0 <= fVar1)) {
    if (255.0 < fVar1) {
      fVar1 = 255.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  local_4 = (undefined1)(int)ROUND(fVar1);
  uVar4 = CONCAT12(local_4,uVar3);
  fVar1 = param_1[3] * 255.0;
  if ((255.0 < fVar1) || (0.0 <= fVar1)) {
    if (255.0 < fVar1) {
      fVar1 = 255.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  local_4 = (undefined1)(int)ROUND(fVar1);
  return CONCAT13(local_4,uVar4);
}



void __fastcall
FUN_10327f60(undefined2 *param_1,ushort *param_2,undefined1 *param_3,undefined1 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  byte *unaff_ESI;
  byte *unaff_EDI;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  unaff_ESI[2] = (byte)(uVar1 >> 8) & 0xf8;
  *unaff_ESI = (char)uVar1 * '\b';
  unaff_ESI[1] = (char)(uVar1 >> 5) * '\x04';
  bVar3 = (byte)(uVar2 >> 8) & 0xf8;
  unaff_ESI[3] = 0xff;
  unaff_EDI[2] = bVar3;
  *unaff_EDI = (char)uVar2 * '\b';
  unaff_EDI[3] = 0xff;
  unaff_EDI[1] = (char)(uVar2 >> 5) * '\x04';
  if (uVar2 < uVar1) {
    uVar4 = ((uint)bVar3 + (uint)unaff_ESI[2] * 2) / 3;
    *param_1 = (short)uVar4;
    param_3[2] = (char)uVar4;
    uVar4 = ((uint)unaff_EDI[1] + (uint)unaff_ESI[1] * 2) / 3;
    *param_1 = (short)uVar4;
    param_3[1] = (char)uVar4;
    uVar4 = ((uint)*unaff_EDI + (uint)*unaff_ESI * 2) / 3;
    *param_1 = (short)uVar4;
    *param_3 = (char)uVar4;
    param_3[3] = 0xff;
    uVar4 = ((uint)unaff_ESI[2] + (uint)unaff_EDI[2] * 2) / 3;
    *param_1 = (short)uVar4;
    param_4[2] = (char)uVar4;
    uVar4 = ((uint)unaff_ESI[1] + (uint)unaff_EDI[1] * 2) / 3;
    *param_1 = (short)uVar4;
    param_4[1] = (char)uVar4;
    uVar4 = ((uint)*unaff_ESI + (uint)*unaff_EDI * 2) / 3;
    *param_1 = (short)uVar4;
    *param_4 = (char)uVar4;
    param_4[3] = 0xff;
    return;
  }
  uVar4 = ((uint)bVar3 + (uint)unaff_ESI[2]) / 2;
  *param_1 = (short)uVar4;
  param_3[2] = (char)uVar4;
  uVar4 = ((uint)unaff_ESI[1] + (uint)unaff_EDI[1]) / 2;
  *param_1 = (short)uVar4;
  param_3[1] = (char)uVar4;
  uVar4 = ((uint)*unaff_ESI + (uint)*unaff_EDI) / 2;
  *param_1 = (short)uVar4;
  *param_3 = (char)uVar4;
  param_3[3] = 0xff;
  param_4[2] = 0;
  param_4[1] = 0xff;
  *param_4 = 0xff;
  param_4[3] = 0;
  return;
}



undefined4 FUN_10328120(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  default:
    return 0;
  case 0xe:
    return 0x100;
  case 0xf:
    return 0x200;
  case 0x14:
    return 2;
  }
}



// WARNING: Removing unreachable block (ram,0x10328218)
// WARNING: Removing unreachable block (ram,0x1032825d)

bool FUN_10328170(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  void *unaff_retaddr;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  size_t local_58;
  void *local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  
  if (((param_7 == 0) && (param_8 == 0)) && (param_2 == 0xb)) {
    local_68 = 0x1c;
    local_64 = param_5;
    local_60 = param_6;
    local_5c = 0;
    local_58 = 0;
    local_54 = (void *)FUN_1032d5d0(&local_68);
    local_54 = (void *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(local_54);
    _memcpy(local_54,unaff_retaddr,local_58);
    uStack_50 = 0x1c;
    uStack_4c = param_5;
    uStack_48 = param_6;
    uStack_44 = 0;
    iStack_40 = (param_3 == 0x25) + 0xe;
    uStack_3c = FUN_1032d5d0(&uStack_50);
    iStack_38 = param_2;
    iVar1 = FUN_1032d690((int)register0x00000010 + -0x6c,&uStack_50,0,0,0,0);
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_54);
    return iVar1 == 0;
  }
  return false;
}



undefined4
FUN_103282d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6,int param_7,int param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  int local_cc;
  int local_c8;
  undefined4 local_b4;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c [27];
  
  if ((param_7 != 0) || (param_8 != 0)) {
    return 0;
  }
  _memset(&local_d8,0,0x6c);
  _memset(local_6c,0,0x6c);
  local_e4 = 0x3e9e00d2;
  local_e0 = 0x3f1c01a3;
  local_dc = 0x3da7ef9e;
  uVar1 = FUN_10328120();
  local_d8 = 0x6c;
  local_d4 = 0x1806;
  local_cc = param_5;
  local_d0 = param_6;
  iVar2 = FUN_10325b80(param_2);
  local_c8 = *(int *)(iVar2 + 4) * param_5;
  local_b4 = param_1;
  local_90 = 0x20;
  switch(param_2) {
  case 0:
    local_8c = 0x41;
    local_84 = 0x20;
    break;
  default:
    return 0;
  case 2:
    local_8c = 0x40;
    local_84 = 0x18;
    break;
  case 0xc:
    local_8c = 0x41;
    local_84 = 0x20;
    local_80 = 0xff0000;
    local_78 = 0xff;
    goto LAB_10328415;
  case 0x10:
    local_8c = 0x40;
    local_84 = 0x20;
    local_80 = 0xff0000;
    local_78 = 0xff;
    goto LAB_10328415;
  }
  local_78 = 0xff0000;
  local_80 = 0xff;
LAB_10328415:
  local_74 = 0xff000000;
  local_7c = 0xff00;
  local_6c[0] = 0x6c;
  FUN_1032dbe0(&local_d8,0,local_6c,param_3,uVar1,&local_e4);
  return 1;
}



void FUN_103284b0(ushort *param_1,float *param_2,int param_3,int param_4)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  float *pfVar4;
  
  puVar1 = param_1 + param_3 * param_4 * 4;
  iVar2 = (int)puVar1 + (7 - (int)param_1);
  if (3 < (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) {
    puVar3 = param_1;
    pfVar4 = param_2;
    do {
      param_1 = puVar3 + 0x10;
      param_2 = pfVar4 + 0xc;
      *pfVar4 = (float)*puVar3 * 0.00024414062;
      pfVar4[1] = (float)puVar3[1] * 0.00024414062;
      pfVar4[2] = (float)puVar3[2] * 0.00024414062;
      pfVar4[3] = (float)puVar3[4] * 0.00024414062;
      pfVar4[4] = (float)puVar3[5] * 0.00024414062;
      pfVar4[5] = (float)puVar3[6] * 0.00024414062;
      pfVar4[6] = (float)puVar3[8] * 0.00024414062;
      pfVar4[7] = (float)puVar3[9] * 0.00024414062;
      pfVar4[8] = (float)puVar3[10] * 0.00024414062;
      pfVar4[9] = (float)puVar3[0xc] * 0.00024414062;
      pfVar4[10] = (float)puVar3[0xd] * 0.00024414062;
      pfVar4[0xb] = (float)puVar3[0xe] * 0.00024414062;
      puVar3 = param_1;
      pfVar4 = param_2;
    } while ((int)param_1 < (int)(puVar1 + -0xc));
  }
  for (; param_1 < puVar1; param_1 = param_1 + 4) {
    *param_2 = (float)*param_1 * 0.00024414062;
    param_2[1] = (float)param_1[1] * 0.00024414062;
    param_2[2] = (float)param_1[2] * 0.00024414062;
    param_2 = param_2 + 3;
  }
  return;
}



void FUN_10328610(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined2 *puVar4;
  int iVar5;
  float *pfVar6;
  
  uVar1 = param_1 + param_3 * param_4 * 0xc;
  if (param_1 < uVar1) {
    fVar3 = 65535.0;
    pfVar6 = (float *)(param_1 + 8);
    iVar5 = ((uVar1 - param_1) - 1) / 0xc + 1;
    puVar4 = (undefined2 *)(param_2 + 4);
    do {
      fVar2 = pfVar6[-2] * 4096.0;
      if (65535.0 < pfVar6[-2] * 4096.0) {
        fVar2 = fVar3;
      }
      param_4._0_2_ = (undefined2)(int)ROUND(fVar2);
      puVar4[-2] = (undefined2)param_4;
      fVar2 = pfVar6[-1] * 4096.0;
      if (65535.0 < pfVar6[-1] * 4096.0) {
        fVar2 = fVar3;
      }
      param_4._0_2_ = (undefined2)(int)ROUND(fVar2);
      puVar4[-1] = (undefined2)param_4;
      fVar2 = *pfVar6 * 4096.0;
      if (65535.0 < *pfVar6 * 4096.0) {
        fVar2 = fVar3;
      }
      puVar4[1] = 0xffff;
      pfVar6 = pfVar6 + 3;
      iVar5 = iVar5 + -1;
      param_4._0_2_ = (undefined2)(int)ROUND(fVar2);
      *puVar4 = (undefined2)param_4;
      puVar4 = puVar4 + 4;
    } while (iVar5 != 0);
  }
  return;
}



void __fastcall
FUN_10329270(undefined4 param_1,int param_2,int param_3,undefined1 *param_4,undefined1 *param_5,
            undefined1 *param_6)

{
  undefined1 *in_EAX;
  undefined1 uVar1;
  int iVar2;
  undefined1 *unaff_EDI;
  byte *local_2c;
  int local_28;
  uint local_20 [8];
  
  local_2c = (byte *)(param_3 + 4);
  local_20[0] = 3;
  local_20[1] = 0xc;
  local_20[2] = 0x30;
  local_20[3] = 0xc0;
  local_20[4] = 0;
  local_20[5] = 2;
  local_20[6] = 4;
  local_20[7] = 6;
  local_28 = 4;
  do {
    iVar2 = 0;
    do {
      switch((*(uint *)((int)local_20 + iVar2) & (uint)*local_2c) >>
             ((byte)*(undefined4 *)((int)local_20 + iVar2 + 0x10) & 0x1f)) {
      case 0:
        *in_EAX = param_4[2];
        in_EAX[1] = param_4[1];
        in_EAX[2] = *param_4;
        uVar1 = param_4[3];
        break;
      case 1:
        *in_EAX = param_5[2];
        in_EAX[1] = param_5[1];
        in_EAX[2] = *param_5;
        uVar1 = param_5[3];
        break;
      case 2:
        *in_EAX = param_6[2];
        in_EAX[1] = param_6[1];
        in_EAX[2] = *param_6;
        uVar1 = param_6[3];
        break;
      case 3:
        *in_EAX = unaff_EDI[2];
        in_EAX[1] = unaff_EDI[1];
        in_EAX[2] = *unaff_EDI;
        uVar1 = unaff_EDI[3];
        break;
      default:
        goto switchD_103292fa_default;
      }
      in_EAX[3] = uVar1;
switchD_103292fa_default:
      iVar2 = iVar2 + 4;
      in_EAX = in_EAX + 4;
    } while (iVar2 < 0x10);
    in_EAX = in_EAX + param_2 * 4 + -0x10;
    local_2c = local_2c + 1;
    local_28 = local_28 + -1;
    if (local_28 == 0) {
      return;
    }
  } while( true );
}



void __thiscall
FUN_103293b0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint local_20 [8];
  
  iVar2 = 4;
  local_20[0] = 3;
  local_20[1] = 0xc;
  local_20[2] = 0x30;
  local_20[3] = 0xc0;
  local_20[4] = 0;
  local_20[5] = 2;
  local_20[6] = 4;
  local_20[7] = 6;
  pbVar4 = (byte *)(param_1 + 4);
  do {
    iVar3 = 0;
    do {
      switch((*(uint *)((int)local_20 + iVar3) & (uint)*pbVar4) >>
             ((byte)*(undefined4 *)((int)local_20 + iVar3 + 0x10) & 0x1f)) {
      case 0:
        puVar1 = param_3;
        break;
      case 1:
        puVar1 = param_4;
        break;
      case 2:
        puVar1 = param_5;
        break;
      case 3:
        puVar1 = param_6;
        break;
      default:
        goto switchD_10329424_default;
      }
      *in_EAX = *puVar1;
switchD_10329424_default:
      iVar3 = iVar3 + 4;
      in_EAX = in_EAX + 1;
    } while (iVar3 < 0x10);
    pbVar4 = pbVar4 + 1;
    in_EAX = in_EAX + param_2 + -4;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}



void __thiscall
FUN_10329480(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4,undefined1 *param_5,
            undefined1 *param_6)

{
  undefined1 *in_EAX;
  undefined1 uVar1;
  int iVar2;
  byte *pbVar3;
  int local_28;
  uint local_20 [8];
  
  local_20[0] = 3;
  local_20[1] = 0xc;
  local_20[2] = 0x30;
  local_20[3] = 0xc0;
  local_20[4] = 0;
  local_20[5] = 2;
  local_20[6] = 4;
  local_20[7] = 6;
  pbVar3 = (byte *)(param_2 + 4);
  local_28 = 4;
  do {
    iVar2 = 0;
    do {
      switch((*(uint *)((int)local_20 + iVar2) & (uint)*pbVar3) >>
             ((byte)*(undefined4 *)((int)local_20 + iVar2 + 0x10) & 0x1f)) {
      case 0:
        *in_EAX = param_3[2];
        in_EAX[1] = param_3[1];
        uVar1 = *param_3;
        break;
      case 1:
        *in_EAX = param_4[2];
        in_EAX[1] = param_4[1];
        uVar1 = *param_4;
        break;
      case 2:
        *in_EAX = param_5[2];
        in_EAX[1] = param_5[1];
        in_EAX[2] = *param_5;
        goto switchD_103294f8_default;
      case 3:
        *in_EAX = param_6[2];
        in_EAX[1] = param_6[1];
        uVar1 = *param_6;
        break;
      default:
        goto switchD_103294f8_default;
      }
      in_EAX[2] = uVar1;
switchD_103294f8_default:
      iVar2 = iVar2 + 4;
      in_EAX = in_EAX + 3;
    } while (iVar2 < 0x10);
    in_EAX = in_EAX + param_1 * 3 + -0xc;
    pbVar3 = pbVar3 + 1;
    local_28 = local_28 + -1;
    if (local_28 == 0) {
      return;
    }
  } while( true );
}



void __thiscall
FUN_10329590(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4,undefined1 *param_5,
            undefined1 *param_6)

{
  undefined1 *in_EAX;
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  byte *pbVar4;
  int local_28;
  uint local_20 [8];
  
  local_20[0] = 3;
  local_20[1] = 0xc;
  local_20[2] = 0x30;
  local_20[3] = 0xc0;
  local_20[4] = 0;
  local_20[5] = 2;
  local_20[6] = 4;
  local_20[7] = 6;
  pbVar4 = (byte *)(param_2 + 4);
  local_28 = 4;
  do {
    iVar3 = 0;
    do {
      switch((*(uint *)((int)local_20 + iVar3) & (uint)*pbVar4) >>
             ((byte)*(undefined4 *)((int)local_20 + iVar3 + 0x10) & 0x1f)) {
      case 0:
        puVar2 = param_3;
        goto LAB_10329613;
      case 1:
        puVar2 = param_4;
LAB_10329613:
        in_EAX[2] = puVar2[2];
        in_EAX[1] = puVar2[1];
        uVar1 = *puVar2;
LAB_10329650:
        *in_EAX = uVar1;
        break;
      case 2:
        in_EAX[2] = param_5[2];
        in_EAX[1] = param_5[1];
        *in_EAX = *param_5;
        break;
      case 3:
        in_EAX[2] = param_6[2];
        in_EAX[1] = param_6[1];
        uVar1 = *param_6;
        goto LAB_10329650;
      }
      iVar3 = iVar3 + 4;
      in_EAX = in_EAX + 3;
    } while (iVar3 < 0x10);
    in_EAX = in_EAX + param_1 * 3 + -0xc;
    pbVar4 = pbVar4 + 1;
    local_28 = local_28 + -1;
    if (local_28 == 0) {
      return;
    }
  } while( true );
}



void __fastcall FUN_10329690(undefined4 param_1,int param_2,int param_3,byte *param_4,byte *param_5)

{
  ushort *in_EAX;
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte *unaff_ESI;
  byte *unaff_EDI;
  int local_30;
  byte *local_2c;
  int local_28;
  uint local_20 [8];
  
  local_2c = (byte *)(param_3 + 4);
  local_20[0] = 3;
  local_20[1] = 0xc;
  local_20[2] = 0x30;
  local_20[3] = 0xc0;
  local_20[4] = 0;
  local_20[5] = 2;
  local_20[6] = 4;
  local_20[7] = 6;
  local_28 = 4;
  do {
    local_30 = 0;
    do {
      switch((*(uint *)((int)local_20 + local_30) & (uint)*local_2c) >>
             ((byte)*(undefined4 *)((int)local_20 + local_30 + 0x10) & 0x1f)) {
      case 0:
        uVar3 = *in_EAX;
        uVar2 = (ushort)(param_4[2] >> 3) << 0xb;
        *in_EAX = uVar2 | uVar3 & 0x7ff;
        uVar3 = (ushort)(param_4[1] >> 2) << 5 | uVar2 | uVar3 & 0x1f;
        *in_EAX = uVar3;
        bVar1 = *param_4;
        break;
      case 1:
        uVar3 = *in_EAX;
        uVar2 = (ushort)(param_5[2] >> 3) << 0xb;
        *in_EAX = uVar2 | uVar3 & 0x7ff;
        uVar3 = (ushort)(param_5[1] >> 2) << 5 | uVar2 | uVar3 & 0x1f;
        *in_EAX = uVar3;
        bVar1 = *param_5;
        break;
      case 2:
        uVar3 = *in_EAX;
        uVar2 = (ushort)(unaff_EDI[2] >> 3) << 0xb;
        *in_EAX = uVar2 | uVar3 & 0x7ff;
        uVar3 = (ushort)(unaff_EDI[1] >> 2) << 5 | uVar2 | uVar3 & 0x1f;
        *in_EAX = uVar3;
        bVar1 = *unaff_EDI;
        break;
      case 3:
        uVar3 = *in_EAX;
        uVar2 = (ushort)(unaff_ESI[2] >> 3) << 0xb;
        *in_EAX = uVar2 | uVar3 & 0x7ff;
        uVar3 = (ushort)(unaff_ESI[1] >> 2) << 5 | uVar2 | uVar3 & 0x1f;
        *in_EAX = uVar3;
        bVar1 = *unaff_ESI;
        break;
      default:
        goto switchD_10329734_default;
      }
      *in_EAX = (ushort)(bVar1 >> 3) | uVar3 & 0xffe0;
switchD_10329734_default:
      local_30 = local_30 + 4;
      in_EAX = in_EAX + 1;
    } while (local_30 < 0x10);
    in_EAX = in_EAX + param_2 + -4;
    local_2c = local_2c + 1;
    local_28 = local_28 + -1;
    if (local_28 == 0) {
      return;
    }
  } while( true );
}



void FUN_10329880(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint local_20 [8];
  
  iVar3 = 4;
  local_20[0] = 3;
  local_20[1] = 0xc;
  local_20[2] = 0x30;
  local_20[3] = 0xc0;
  local_20[4] = 0;
  local_20[5] = 2;
  local_20[6] = 4;
  local_20[7] = 6;
  pbVar2 = (byte *)(param_1 + 4);
  do {
    iVar4 = 0;
    do {
      switch((*(uint *)((int)local_20 + iVar4) & (uint)*pbVar2) >>
             ((byte)*(undefined4 *)((int)local_20 + iVar4 + 0x10) & 0x1f)) {
      case 0:
        uVar1 = param_2;
        goto LAB_10329915;
      case 1:
        uVar1 = param_3;
        break;
      case 2:
        uVar1 = param_4;
        break;
      case 3:
        uVar1 = param_5;
LAB_10329915:
        break;
      default:
        goto switchD_103298f6_default;
      }
      FUN_10327d00(uVar1);
switchD_103298f6_default:
      iVar4 = iVar4 + 4;
    } while (iVar4 < 0x10);
    pbVar2 = pbVar2 + 1;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}



void FUN_10329950(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint local_20 [8];
  
  iVar3 = 4;
  local_20[0] = 3;
  local_20[1] = 0xc;
  local_20[2] = 0x30;
  local_20[3] = 0xc0;
  local_20[4] = 0;
  local_20[5] = 2;
  local_20[6] = 4;
  local_20[7] = 6;
  pbVar2 = (byte *)(param_1 + 4);
  do {
    iVar4 = 0;
    do {
      switch((*(uint *)((int)local_20 + iVar4) & (uint)*pbVar2) >>
             ((byte)*(undefined4 *)((int)local_20 + iVar4 + 0x10) & 0x1f)) {
      case 0:
        uVar1 = param_2;
        goto LAB_103299e5;
      case 1:
        uVar1 = param_3;
        break;
      case 2:
        uVar1 = param_4;
        break;
      case 3:
        uVar1 = param_5;
LAB_103299e5:
        break;
      default:
        goto switchD_103299c6_default;
      }
      FUN_10327d80(uVar1);
switchD_103299c6_default:
      iVar4 = iVar4 + 4;
    } while (iVar4 < 0x10);
    pbVar2 = pbVar2 + 1;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10329a20(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 *in_EAX;
  undefined1 *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  
  bVar1 = *param_1;
  _DAT_105e2540 = (ushort)bVar1;
  uVar5 = (uint)param_1[1];
  _DAT_105e2542 = (ushort)param_1[1];
  uVar3 = (uint)(ushort)bVar1;
  if (_DAT_105e2540 < _DAT_105e2542 || bVar1 == _DAT_105e2542) {
    _DAT_105e2544 = (undefined2)((uVar5 + uVar3 * 4) / 5);
    _DAT_105e2546 = (undefined2)((uVar3 * 3 + uVar5 * 2) / 5);
    _DAT_105e2548 = (undefined2)((uVar5 * 3 + uVar3 * 2) / 5);
    _DAT_105e254a = (undefined2)((uVar3 + uVar5 * 4) / 5);
    _DAT_105e254c = 0;
    _DAT_105e254e = 0xff;
  }
  else {
    _DAT_105e2544 = (undefined2)((uVar5 + uVar3 * 6) / 7);
    _DAT_105e2546 = (undefined2)((uVar3 * 5 + uVar5 * 2) / 7);
    _DAT_105e2548 = (undefined2)((uVar5 * 3 + uVar3 * 4) / 7);
    _DAT_105e254a = (undefined2)((uVar3 * 3 + uVar5 * 4) / 7);
    _DAT_105e254c = (undefined2)((uVar5 * 5 + uVar3 * 2) / 7);
    _DAT_105e254e = (undefined2)((uVar3 + uVar5 * 6) / 7);
  }
  uVar3 = *(uint *)(param_1 + 2);
  DAT_105e2530 = (byte)uVar3 & 7;
  DAT_105e2531 = (byte)(uVar3 >> 3) & 7;
  DAT_105e2532 = (byte)(uVar3 >> 6) & 7;
  DAT_105e2533 = (byte)(uVar3 >> 9) & 7;
  DAT_105e2534 = (byte)(uVar3 >> 0xc) & 7;
  DAT_105e2535 = (byte)(uVar3 >> 0xf) & 7;
  DAT_105e2537 = (byte)(uVar3 >> 0x15) & 7;
  DAT_105e2536 = (byte)(uVar3 >> 0x12) & 7;
  uVar3 = *(uint *)(param_1 + 5);
  DAT_105e2538 = (byte)uVar3 & 7;
  DAT_105e2539 = (byte)(uVar3 >> 3) & 7;
  DAT_105e253a = (byte)(uVar3 >> 6) & 7;
  DAT_105e253b = (byte)(uVar3 >> 9) & 7;
  DAT_105e253c = (byte)(uVar3 >> 0xc) & 7;
  DAT_105e253e = (byte)(uVar3 >> 0x12) & 7;
  DAT_105e253d = (byte)(uVar3 >> 0xf) & 7;
  DAT_105e253f = (byte)(uVar3 >> 0x15) & 7;
  pbVar4 = &DAT_105e2531;
  puVar2 = &DAT_105e24f7;
  do {
    puVar2[-4] = (&DAT_105e2540)[(uint)pbVar4[-1] * 2];
    *puVar2 = (&DAT_105e2540)[(uint)*pbVar4 * 2];
    puVar2[4] = (&DAT_105e2540)[(uint)pbVar4[1] * 2];
    puVar2[8] = (&DAT_105e2540)[(uint)pbVar4[2] * 2];
    puVar2 = puVar2 + 0x10;
    pbVar4 = pbVar4 + 4;
  } while ((int)puVar2 < 0x105e2537);
  puVar2 = &DAT_105e24f3;
  do {
    iVar6 = 4;
    do {
      if (param_3 == 0) {
        in_EAX[2] = *puVar2;
        in_EAX[1] = 0;
        *in_EAX = 0;
        in_EAX[3] = 0;
      }
      else if (param_3 == 1) {
        in_EAX[1] = *puVar2;
      }
      else if (param_3 == 2) {
        *in_EAX = *puVar2;
      }
      else {
        in_EAX[3] = *puVar2;
      }
      in_EAX = in_EAX + 4;
      puVar2 = puVar2 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    in_EAX = in_EAX + param_2 * 4 + -0x10;
  } while ((int)puVar2 < 0x105e2533);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10329d30(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 *in_EAX;
  undefined1 *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  
  bVar1 = *param_1;
  _DAT_105e25a0 = (ushort)bVar1;
  uVar5 = (uint)param_1[1];
  _DAT_105e25a2 = (ushort)param_1[1];
  uVar3 = (uint)(ushort)bVar1;
  if (_DAT_105e25a0 < _DAT_105e25a2 || bVar1 == _DAT_105e25a2) {
    _DAT_105e25a4 = (undefined2)((uVar5 + uVar3 * 4) / 5);
    _DAT_105e25a6 = (undefined2)((uVar3 * 3 + uVar5 * 2) / 5);
    _DAT_105e25a8 = (undefined2)((uVar5 * 3 + uVar3 * 2) / 5);
    _DAT_105e25aa = (undefined2)((uVar3 + uVar5 * 4) / 5);
    _DAT_105e25ac = 0;
    _DAT_105e25ae = 0xff;
  }
  else {
    _DAT_105e25a4 = (undefined2)((uVar5 + uVar3 * 6) / 7);
    _DAT_105e25a6 = (undefined2)((uVar3 * 5 + uVar5 * 2) / 7);
    _DAT_105e25a8 = (undefined2)((uVar5 * 3 + uVar3 * 4) / 7);
    _DAT_105e25aa = (undefined2)((uVar3 * 3 + uVar5 * 4) / 7);
    _DAT_105e25ac = (undefined2)((uVar5 * 5 + uVar3 * 2) / 7);
    _DAT_105e25ae = (undefined2)((uVar3 + uVar5 * 6) / 7);
  }
  uVar3 = *(uint *)(param_1 + 2);
  DAT_105e2590 = (byte)uVar3 & 7;
  DAT_105e2591 = (byte)(uVar3 >> 3) & 7;
  DAT_105e2592 = (byte)(uVar3 >> 6) & 7;
  DAT_105e2593 = (byte)(uVar3 >> 9) & 7;
  DAT_105e2594 = (byte)(uVar3 >> 0xc) & 7;
  DAT_105e2595 = (byte)(uVar3 >> 0xf) & 7;
  DAT_105e2597 = (byte)(uVar3 >> 0x15) & 7;
  DAT_105e2596 = (byte)(uVar3 >> 0x12) & 7;
  uVar3 = *(uint *)(param_1 + 5);
  DAT_105e2598 = (byte)uVar3 & 7;
  DAT_105e2599 = (byte)(uVar3 >> 3) & 7;
  DAT_105e259a = (byte)(uVar3 >> 6) & 7;
  DAT_105e259b = (byte)(uVar3 >> 9) & 7;
  DAT_105e259c = (byte)(uVar3 >> 0xc) & 7;
  DAT_105e259e = (byte)(uVar3 >> 0x12) & 7;
  DAT_105e259d = (byte)(uVar3 >> 0xf) & 7;
  DAT_105e259f = (byte)(uVar3 >> 0x15) & 7;
  pbVar4 = &DAT_105e2591;
  puVar2 = &DAT_105e2557;
  do {
    puVar2[-4] = (&DAT_105e25a0)[(uint)pbVar4[-1] * 2];
    *puVar2 = (&DAT_105e25a0)[(uint)*pbVar4 * 2];
    puVar2[4] = (&DAT_105e25a0)[(uint)pbVar4[1] * 2];
    puVar2[8] = (&DAT_105e25a0)[(uint)pbVar4[2] * 2];
    puVar2 = puVar2 + 0x10;
    pbVar4 = pbVar4 + 4;
  } while ((int)puVar2 < 0x105e2597);
  puVar2 = &DAT_105e2553;
  do {
    iVar6 = 4;
    do {
      if (param_3 == 0) {
        *in_EAX = *puVar2;
        in_EAX[1] = 0;
        in_EAX[2] = 0;
        in_EAX[3] = 0;
      }
      else if (param_3 == 1) {
        in_EAX[1] = *puVar2;
      }
      else if (param_3 == 2) {
        in_EAX[2] = *puVar2;
      }
      else {
        in_EAX[3] = *puVar2;
      }
      in_EAX = in_EAX + 4;
      puVar2 = puVar2 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    in_EAX = in_EAX + param_2 * 4 + -0x10;
  } while ((int)puVar2 < 0x105e2593);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1032a040(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort *in_EAX;
  undefined1 *puVar2;
  ushort uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  
  bVar1 = *param_1;
  _DAT_105e2600 = (ushort)bVar1;
  uVar6 = (uint)param_1[1];
  _DAT_105e2602 = (ushort)param_1[1];
  uVar4 = (uint)(ushort)bVar1;
  if (_DAT_105e2600 < _DAT_105e2602 || bVar1 == _DAT_105e2602) {
    _DAT_105e2604 = (undefined2)((uVar6 + uVar4 * 4) / 5);
    _DAT_105e2606 = (undefined2)((uVar4 * 3 + uVar6 * 2) / 5);
    _DAT_105e2608 = (undefined2)((uVar6 * 3 + uVar4 * 2) / 5);
    _DAT_105e260a = (undefined2)((uVar4 + uVar6 * 4) / 5);
    _DAT_105e260c = 0;
    _DAT_105e260e = 0xff;
  }
  else {
    _DAT_105e2604 = (undefined2)((uVar6 + uVar4 * 6) / 7);
    _DAT_105e2606 = (undefined2)((uVar4 * 5 + uVar6 * 2) / 7);
    _DAT_105e2608 = (undefined2)((uVar6 * 3 + uVar4 * 4) / 7);
    _DAT_105e260a = (undefined2)((uVar4 * 3 + uVar6 * 4) / 7);
    _DAT_105e260c = (undefined2)((uVar6 * 5 + uVar4 * 2) / 7);
    _DAT_105e260e = (undefined2)((uVar4 + uVar6 * 6) / 7);
  }
  uVar4 = *(uint *)(param_1 + 2);
  DAT_105e25f0 = (byte)uVar4 & 7;
  DAT_105e25f1 = (byte)(uVar4 >> 3) & 7;
  DAT_105e25f2 = (byte)(uVar4 >> 6) & 7;
  DAT_105e25f3 = (byte)(uVar4 >> 9) & 7;
  DAT_105e25f4 = (byte)(uVar4 >> 0xc) & 7;
  DAT_105e25f5 = (byte)(uVar4 >> 0xf) & 7;
  DAT_105e25f7 = (byte)(uVar4 >> 0x15) & 7;
  DAT_105e25f6 = (byte)(uVar4 >> 0x12) & 7;
  uVar4 = *(uint *)(param_1 + 5);
  DAT_105e25f8 = (byte)uVar4 & 7;
  DAT_105e25f9 = (byte)(uVar4 >> 3) & 7;
  DAT_105e25fa = (byte)(uVar4 >> 6) & 7;
  DAT_105e25fb = (byte)(uVar4 >> 9) & 7;
  DAT_105e25fc = (byte)(uVar4 >> 0xc) & 7;
  DAT_105e25fe = (byte)(uVar4 >> 0x12) & 7;
  DAT_105e25fd = (byte)(uVar4 >> 0xf) & 7;
  DAT_105e25ff = (byte)(uVar4 >> 0x15) & 7;
  pbVar5 = &DAT_105e25f1;
  puVar2 = &DAT_105e25b7;
  do {
    puVar2[-4] = (&DAT_105e2600)[(uint)pbVar5[-1] * 2];
    *puVar2 = (&DAT_105e2600)[(uint)*pbVar5 * 2];
    puVar2[4] = (&DAT_105e2600)[(uint)pbVar5[1] * 2];
    puVar2[8] = (&DAT_105e2600)[(uint)pbVar5[2] * 2];
    puVar2 = puVar2 + 0x10;
    pbVar5 = pbVar5 + 4;
  } while ((int)puVar2 < 0x105e25f7);
  pbVar5 = &DAT_105e25b3;
  do {
    iVar7 = 4;
    do {
      if (param_3 == 0) {
        uVar3 = (ushort)(*pbVar5 & 0x1f) << 10;
      }
      else {
        uVar3 = *in_EAX;
        if (param_3 == 1) {
          uVar3 = (ushort)(*pbVar5 & 0x1f) << 5 | uVar3 & 0xfc1f;
        }
        else if (param_3 == 2) {
          uVar3 = (ushort)(*pbVar5 & 0x1f) | uVar3 & 0xffe0;
        }
        else {
          uVar3 = (ushort)*pbVar5 << 0xf | uVar3 & 0x7fff;
        }
      }
      *in_EAX = uVar3;
      in_EAX = in_EAX + 1;
      pbVar5 = pbVar5 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    in_EAX = in_EAX + param_2 + -4;
  } while ((int)pbVar5 < 0x105e25f3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1032a370(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort *in_EAX;
  undefined1 *puVar2;
  uint uVar3;
  byte *pbVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  
  bVar1 = *param_1;
  _DAT_105e2660 = (ushort)bVar1;
  uVar6 = (uint)param_1[1];
  _DAT_105e2662 = (ushort)param_1[1];
  uVar3 = (uint)(ushort)bVar1;
  if (_DAT_105e2660 < _DAT_105e2662 || bVar1 == _DAT_105e2662) {
    _DAT_105e2664 = (undefined2)((uVar6 + uVar3 * 4) / 5);
    _DAT_105e2666 = (undefined2)((uVar3 * 3 + uVar6 * 2) / 5);
    _DAT_105e2668 = (undefined2)((uVar6 * 3 + uVar3 * 2) / 5);
    _DAT_105e266a = (undefined2)((uVar3 + uVar6 * 4) / 5);
    _DAT_105e266c = 0;
    _DAT_105e266e = 0xff;
  }
  else {
    _DAT_105e2664 = (undefined2)((uVar6 + uVar3 * 6) / 7);
    _DAT_105e2666 = (undefined2)((uVar3 * 5 + uVar6 * 2) / 7);
    _DAT_105e2668 = (undefined2)((uVar6 * 3 + uVar3 * 4) / 7);
    _DAT_105e266a = (undefined2)((uVar3 * 3 + uVar6 * 4) / 7);
    _DAT_105e266c = (undefined2)((uVar6 * 5 + uVar3 * 2) / 7);
    _DAT_105e266e = (undefined2)((uVar3 + uVar6 * 6) / 7);
  }
  uVar3 = *(uint *)(param_1 + 2);
  DAT_105e2650 = (byte)uVar3 & 7;
  DAT_105e2651 = (byte)(uVar3 >> 3) & 7;
  DAT_105e2652 = (byte)(uVar3 >> 6) & 7;
  DAT_105e2653 = (byte)(uVar3 >> 9) & 7;
  DAT_105e2654 = (byte)(uVar3 >> 0xc) & 7;
  DAT_105e2655 = (byte)(uVar3 >> 0xf) & 7;
  DAT_105e2657 = (byte)(uVar3 >> 0x15) & 7;
  DAT_105e2656 = (byte)(uVar3 >> 0x12) & 7;
  uVar3 = *(uint *)(param_1 + 5);
  DAT_105e2658 = (byte)uVar3 & 7;
  DAT_105e2659 = (byte)(uVar3 >> 3) & 7;
  DAT_105e265a = (byte)(uVar3 >> 6) & 7;
  DAT_105e265b = (byte)(uVar3 >> 9) & 7;
  DAT_105e265c = (byte)(uVar3 >> 0xc) & 7;
  DAT_105e265e = (byte)(uVar3 >> 0x12) & 7;
  DAT_105e265d = (byte)(uVar3 >> 0xf) & 7;
  DAT_105e265f = (byte)(uVar3 >> 0x15) & 7;
  pbVar4 = &DAT_105e2651;
  puVar2 = &DAT_105e2617;
  do {
    puVar2[-4] = (&DAT_105e2660)[(uint)pbVar4[-1] * 2];
    *puVar2 = (&DAT_105e2660)[(uint)*pbVar4 * 2];
    puVar2[4] = (&DAT_105e2660)[(uint)pbVar4[1] * 2];
    puVar2[8] = (&DAT_105e2660)[(uint)pbVar4[2] * 2];
    puVar2 = puVar2 + 0x10;
    pbVar4 = pbVar4 + 4;
  } while ((int)puVar2 < 0x105e2657);
  pbVar4 = &DAT_105e2613;
  do {
    iVar7 = 4;
    do {
      if (param_3 == 0) {
        uVar5 = (ushort)(*pbVar4 & 0xf) << 8;
LAB_1032a687:
        *in_EAX = uVar5;
      }
      else if (param_3 == 1) {
        *in_EAX = (ushort)(*pbVar4 & 0xf) << 4 | *in_EAX & 0xff0f;
      }
      else {
        if (param_3 == 2) {
          uVar5 = (ushort)(*pbVar4 & 0xf) | *in_EAX & 0xfff0;
          goto LAB_1032a687;
        }
        *in_EAX = (ushort)*pbVar4 << 0xc | *in_EAX & 0xfff;
      }
      in_EAX = in_EAX + 1;
      pbVar4 = pbVar4 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    in_EAX = in_EAX + param_2 + -4;
    if (0x105e2652 < (int)pbVar4) {
      return;
    }
  } while( true );
}



undefined1 * FUN_1032a6b0(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 0:
    return &LAB_10328720;
  case 1:
    return &LAB_10328c60;
  case 2:
    return &LAB_10328ca0;
  case 3:
    return &LAB_10328cf0;
  default:
    return (undefined1 *)0x0;
  case 5:
    return &LAB_10328d40;
  case 6:
    return &LAB_10328d80;
  case 8:
    return &LAB_10328dc0;
  case 9:
    return &LAB_10328e00;
  case 10:
    return &LAB_10328e60;
  case 0xb:
    return &LAB_10328ec0;
  case 0xc:
    return &LAB_10328a00;
  case 0x10:
    return &LAB_10328f00;
  case 0x11:
    return &LAB_10328f50;
  case 0x12:
    return &LAB_10328fd0;
  case 0x13:
    return &LAB_103290d0;
  case 0x15:
    return &LAB_10329040;
  case 0x16:
    return &LAB_10329160;
  case 0x17:
    return &LAB_10328720;
  case 0x19:
    return &LAB_103291a0;
  case 0x1a:
    return &LAB_10328720;
  }
}



undefined1 * FUN_1032a7b0(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 0:
    return &LAB_10328720;
  case 1:
    return &LAB_10328c60;
  case 2:
    return &LAB_10328740;
  case 3:
    return &LAB_10328780;
  default:
    return (undefined1 *)0x0;
  case 5:
    return &LAB_103287c0;
  case 6:
    return &LAB_10328850;
  case 8:
    return &LAB_103288f0;
  case 9:
    return &LAB_10328920;
  case 10:
    return &LAB_10328970;
  case 0xb:
    return &LAB_103289c0;
  case 0xc:
    return &LAB_10328a00;
  case 0x10:
    return &LAB_10328a40;
  case 0x11:
    return &LAB_10328a80;
  case 0x12:
    return &LAB_10328af0;
  case 0x13:
    return &LAB_10328bc0;
  case 0x15:
    return &LAB_10328b50;
  case 0x16:
    return &LAB_10328c30;
  case 0x17:
    return &LAB_10328720;
  case 0x1a:
    return &LAB_10328720;
  }
}



void FUN_1032a8a0(undefined2 *param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  float *pfVar2;
  float10 fVar3;
  
  puVar1 = param_1 + param_3 * param_4 * 4;
  if (param_1 < puVar1) {
    pfVar2 = (float *)(param_2 + 8);
    do {
      fVar3 = (float10)FUN_10026af0(*param_1);
      pfVar2[-2] = (float)fVar3;
      fVar3 = (float10)FUN_10026af0(param_1[1]);
      pfVar2[-1] = (float)fVar3;
      fVar3 = (float10)FUN_10026af0(param_1[2]);
      param_1 = param_1 + 4;
      *pfVar2 = (float)fVar3;
      pfVar2 = pfVar2 + 3;
    } while (param_1 < puVar1);
  }
  return;
}



void FUN_1032a900(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  undefined2 *puVar4;
  float10 fVar5;
  
  if (0 < param_4) {
    uVar1 = param_5 & 0xfffffffe;
    param_5 = param_4;
    do {
      if (0 < param_3) {
        pfVar3 = (float *)(param_2 + 8);
        puVar4 = (undefined2 *)(param_1 + 4);
        iVar2 = param_3;
        do {
          fVar5 = (float10)FUN_10026af0(puVar4[-2]);
          pfVar3[-2] = (float)fVar5;
          fVar5 = (float10)FUN_10026af0(puVar4[-1]);
          pfVar3[-1] = (float)fVar5;
          fVar5 = (float10)FUN_10026af0(*puVar4);
          *pfVar3 = (float)fVar5;
          fVar5 = (float10)FUN_10026af0(puVar4[1]);
          pfVar3[1] = (float)fVar5;
          pfVar3 = pfVar3 + 4;
          puVar4 = puVar4 + 4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      param_1 = param_1 + uVar1;
      param_2 = param_2 + param_3 * 0x10;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}



void FUN_1032a9a0(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar1 = param_1 + param_3 * param_4 * 3;
  if (param_1 < puVar1) {
    puVar3 = (undefined2 *)(param_2 + 4);
    do {
      uVar2 = FUN_100cc540(*param_1);
      puVar3[-2] = uVar2;
      uVar2 = FUN_100cc540(param_1[1]);
      puVar3[-1] = uVar2;
      uVar2 = FUN_100cc540(param_1[2]);
      *puVar3 = uVar2;
      param_1 = param_1 + 3;
      puVar3 = puVar3 + 4;
    } while (param_1 < puVar1);
  }
  return;
}



void FUN_1032aa00(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *local_2cc;
  int local_2c8;
  undefined4 *local_2c4;
  int local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_288;
  undefined4 *local_284;
  undefined4 *local_280;
  undefined4 *local_27c;
  undefined4 *local_278;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  uint local_4;
  
  _memset(&local_204,0xff,0x80);
  local_288 = 0;
  local_294 = 0;
  local_298 = 0;
  local_290 = 0;
  local_29c = 0;
  local_4 = 0;
  FUN_10386190();
  local_4 = local_4 | 0xf;
  local_204 = 0;
  local_200 = 0;
  local_1fc = 0;
  local_1f8 = 0;
  FUN_10386260(param_3,param_4,1);
  iVar5 = 0;
  if (0 < param_4) {
    local_2cc = (undefined4 *)(param_1 + 8);
    do {
      iVar11 = 0;
      puVar4 = local_2cc;
      if (0 < param_3) {
        do {
          puVar6 = puVar4 + -2;
          uVar3 = puVar4[-1];
          uVar2 = *puVar4;
          iVar1 = iVar11 * 4;
          iVar11 = iVar11 + 1;
          puVar4 = puVar4 + 3;
          *(undefined4 *)(local_104 * iVar5 + iVar1 + (int)local_284) = *puVar6;
          *(undefined4 *)(local_100 * iVar5 + iVar1 + (int)local_280) = uVar3;
          *(undefined4 *)(local_fc * iVar5 + iVar1 + (int)local_27c) = uVar2;
          *(undefined4 *)(local_f8 * iVar5 + iVar1 + (int)local_278) = 0;
        } while (iVar11 < param_3);
      }
      iVar5 = iVar5 + 1;
      local_2cc = local_2cc + param_3 * 3;
    } while (iVar5 < param_4);
  }
  FUN_1032e900(0x41000000);
  if (0 < param_4) {
    local_2cc = (undefined4 *)(param_2 + 2);
    local_2c8 = param_4;
    puVar4 = local_278;
    puVar6 = local_284;
    puVar8 = local_280;
    puVar10 = local_27c;
    do {
      if (0 < param_3) {
        local_2b0 = param_3;
        puVar7 = puVar8;
        puVar9 = puVar10;
        puVar12 = local_2cc;
        puVar13 = puVar6;
        local_2c4 = puVar4;
        do {
          local_2ac = *puVar13;
          local_2a8 = *puVar7;
          local_2a4 = *puVar9;
          local_2a0 = *local_2c4;
          uVar3 = FUN_10327e00(&local_2ac);
          local_2c4 = local_2c4 + 1;
          *(char *)((int)puVar12 + -2) = (char)uVar3;
          *(char *)((int)puVar12 + -1) = (char)((uint)uVar3 >> 8);
          *(char *)puVar12 = (char)((uint)uVar3 >> 0x10);
          *(char *)((int)puVar12 + 1) = (char)((uint)uVar3 >> 0x18);
          puVar13 = puVar13 + 1;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
          puVar12 = (undefined4 *)((int)puVar12 + 4);
          local_2b0 = local_2b0 + -1;
        } while (local_2b0 != 0);
      }
      puVar4 = (undefined4 *)((int)puVar4 + local_f8);
      puVar10 = (undefined4 *)((int)puVar10 + local_fc);
      puVar8 = (undefined4 *)((int)puVar8 + local_100);
      puVar6 = (undefined4 *)((int)puVar6 + local_104);
      local_2cc = (undefined4 *)((int)local_2cc + param_3 * 4);
      local_2c8 = local_2c8 + -1;
    } while (local_2c8 != 0);
  }
  thunk_FUN_10386190();
  return;
}



void FUN_1032aca0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *local_2cc;
  int local_2c8;
  undefined4 *local_2c4;
  int local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_288;
  undefined4 *local_284;
  undefined4 *local_280;
  undefined4 *local_27c;
  undefined4 *local_278;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  uint local_4;
  
  _memset(&local_204,0xff,0x80);
  local_288 = 0;
  local_294 = 0;
  local_298 = 0;
  local_290 = 0;
  local_29c = 0;
  local_4 = 0;
  FUN_10386190();
  local_4 = local_4 | 0xf;
  local_204 = 0;
  local_200 = 0;
  local_1fc = 0;
  local_1f8 = 0;
  FUN_10386260(param_3,param_4,1);
  iVar5 = 0;
  if (0 < param_4) {
    local_2cc = (undefined4 *)(param_1 + 8);
    do {
      iVar11 = 0;
      puVar4 = local_2cc;
      if (0 < param_3) {
        do {
          puVar6 = puVar4 + -2;
          uVar3 = puVar4[-1];
          uVar2 = *puVar4;
          iVar1 = iVar11 * 4;
          iVar11 = iVar11 + 1;
          puVar4 = puVar4 + 3;
          *(undefined4 *)(local_104 * iVar5 + iVar1 + (int)local_284) = *puVar6;
          *(undefined4 *)(local_100 * iVar5 + iVar1 + (int)local_280) = uVar3;
          *(undefined4 *)(local_fc * iVar5 + iVar1 + (int)local_27c) = uVar2;
          *(undefined4 *)(local_f8 * iVar5 + iVar1 + (int)local_278) = 0;
        } while (iVar11 < param_3);
      }
      iVar5 = iVar5 + 1;
      local_2cc = local_2cc + param_3 * 3;
    } while (iVar5 < param_4);
  }
  FUN_1032e900(0x41000000);
  if (0 < param_4) {
    local_2cc = (undefined4 *)(param_2 + 2);
    local_2c8 = param_4;
    puVar4 = local_278;
    puVar6 = local_284;
    puVar8 = local_280;
    puVar10 = local_27c;
    do {
      if (0 < param_3) {
        local_2b0 = param_3;
        puVar7 = puVar8;
        puVar9 = puVar10;
        puVar12 = local_2cc;
        puVar13 = puVar6;
        local_2c4 = puVar4;
        do {
          local_2ac = *puVar13;
          local_2a8 = *puVar7;
          local_2a4 = *puVar9;
          local_2a0 = *local_2c4;
          uVar3 = FUN_10327e00(&local_2ac);
          local_2c4 = local_2c4 + 1;
          *(char *)puVar12 = (char)uVar3;
          *(char *)((int)puVar12 + -2) = (char)((uint)uVar3 >> 0x10);
          *(char *)((int)puVar12 + -1) = (char)((uint)uVar3 >> 8);
          *(char *)((int)puVar12 + 1) = (char)((uint)uVar3 >> 0x18);
          puVar13 = puVar13 + 1;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
          puVar12 = (undefined4 *)((int)puVar12 + 4);
          local_2b0 = local_2b0 + -1;
        } while (local_2b0 != 0);
      }
      puVar4 = (undefined4 *)((int)puVar4 + local_f8);
      puVar10 = (undefined4 *)((int)puVar10 + local_fc);
      puVar8 = (undefined4 *)((int)puVar8 + local_100);
      puVar6 = (undefined4 *)((int)puVar6 + local_104);
      local_2cc = (undefined4 *)((int)local_2cc + param_3 * 4);
      local_2c8 = local_2c8 + -1;
    } while (local_2c8 != 0);
  }
  thunk_FUN_10386190();
  return;
}



void FUN_1032af40(ushort *param_1,int param_2,int param_3,int param_4)

{
  ushort *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar1 = param_1 + param_3 * param_4 * 4;
  if (param_1 < puVar1) {
    puVar3 = (undefined2 *)(param_2 + 4);
    param_2 = (int)param_1 - param_2;
    do {
      uVar2 = FUN_100cc540((float)*param_1 * 1.5258789e-05);
      puVar3[-2] = uVar2;
      uVar2 = FUN_100cc540((float)param_1[1] * 1.5258789e-05);
      puVar3[-1] = uVar2;
      uVar2 = FUN_100cc540((float)*(ushort *)(param_2 + (int)puVar3) * 1.5258789e-05);
      *puVar3 = uVar2;
      uVar2 = FUN_100cc540((float)param_1[3] * 1.5258789e-05);
      puVar3[1] = uVar2;
      param_1 = param_1 + 4;
      puVar3 = puVar3 + 4;
    } while (param_1 < puVar1);
  }
  return;
}



void FUN_1032b000(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  float10 fVar6;
  
  uVar1 = param_1 + param_3 * param_4 * 8;
  if (param_1 < uVar1) {
    param_2 = param_2 - param_1;
    uVar2 = param_1;
    do {
      puVar3 = (undefined2 *)(param_2 + uVar2);
      iVar5 = 4;
      puVar4 = puVar3;
      do {
        fVar6 = (float10)FUN_10026af0(*(undefined2 *)((uVar2 - (int)puVar3) + (int)puVar4));
        fVar6 = fVar6 * (float10)4096.0;
        if ((float10)0 < fVar6) {
          if ((float10)65535.0 <= fVar6) {
            fVar6 = (float10)65535.0;
          }
        }
        else {
          fVar6 = (float10)0;
        }
        iVar5 = iVar5 + -1;
        param_1._0_2_ = (undefined2)(int)ROUND(fVar6);
        *puVar4 = (undefined2)param_1;
        puVar4 = puVar4 + 1;
      } while (iVar5 != 0);
      uVar2 = uVar2 + 8;
    } while (uVar2 < uVar1);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032b0c0(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint in_EAX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = 0;
  local_24 = 0;
  local_20 = (undefined4 *)0x0;
  if (((int)param_3 < 4) || (uVar5 = in_EAX, (int)in_EAX < 4)) {
    uVar5 = in_EAX + 3 & 0xfffffffc;
    local_8 = param_3;
    local_20 = param_2;
    param_2 = (undefined4 *)(local_34 + -0x14);
    param_3 = param_3 + 3 & 0xfffffffc;
    local_24 = in_EAX;
  }
  uVar1 = param_3;
  iVar2 = (int)param_3 >> 2;
  local_1c = (int)uVar5 >> 2;
  uVar5 = local_8;
  if (0 < local_1c) {
    local_c = param_2;
    do {
      local_18 = param_1;
      if (0 < iVar2) {
        local_10 = local_c;
        local_14 = iVar2;
        do {
          FUN_10327f60(local_28,local_34);
          puVar3 = local_10;
          FUN_10329270(param_1,local_30,local_2c,local_28);
          local_10 = puVar3 + 4;
          param_1 = param_1 + 8;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        uVar5 = local_8;
      }
      local_c = local_c + param_3 * 4;
      param_1 = local_18 + iVar2 * 8;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined4 *)0x0) && (0 < (int)local_24)) {
    param_3 = local_24;
    do {
      if (0 < (int)uVar5) {
        puVar3 = param_2;
        puVar4 = local_20;
        do {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        uVar5 = local_8;
      }
      param_2 = param_2 + uVar1;
      local_20 = local_20 + uVar5;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032b210(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint in_EAX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = 0;
  local_24 = 0;
  local_20 = (undefined4 *)0x0;
  if (((int)param_3 < 4) || (uVar5 = in_EAX, (int)in_EAX < 4)) {
    uVar5 = in_EAX + 3 & 0xfffffffc;
    local_8 = param_3;
    local_20 = param_2;
    param_2 = (undefined4 *)(local_34 + -0x14);
    param_3 = param_3 + 3 & 0xfffffffc;
    local_24 = in_EAX;
  }
  uVar1 = param_3;
  iVar2 = (int)param_3 >> 2;
  local_1c = (int)uVar5 >> 2;
  uVar5 = local_8;
  if (0 < local_1c) {
    local_c = param_2;
    local_18 = param_1;
    do {
      if (0 < iVar2) {
        local_10 = local_c;
        local_14 = iVar2;
        do {
          FUN_10327f60(local_2c,local_28);
          puVar3 = local_10;
          FUN_103293b0(param_3,local_34,local_30,local_2c,local_28);
          local_10 = puVar3 + 4;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        uVar5 = local_8;
      }
      local_c = local_c + param_3 * 4;
      local_18 = local_18 + iVar2 * 8;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined4 *)0x0) && (0 < (int)local_24)) {
    param_3 = local_24;
    do {
      if (0 < (int)uVar5) {
        puVar3 = param_2;
        puVar4 = local_20;
        do {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        uVar5 = local_8;
      }
      param_2 = param_2 + uVar1;
      local_20 = local_20 + uVar5;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032b370(int param_1,undefined2 *param_2,uint param_3)

{
  uint in_EAX;
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined2 auStack_3a [3];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined2 *local_20;
  int local_1c;
  int local_18;
  undefined2 *local_14;
  undefined2 *local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_24 = 0;
  local_20 = (undefined2 *)0x0;
  if (((int)param_3 < 4) || (uVar5 = in_EAX, (int)in_EAX < 4)) {
    local_8 = param_3;
    local_20 = param_2;
    param_3 = param_3 + 3 & 0xfffffffc;
    uVar5 = in_EAX + 3 & 0xfffffffc;
    param_2 = auStack_3a + -7;
    local_24 = in_EAX;
  }
  puVar4 = param_2;
  iVar1 = (int)param_3 >> 2;
  local_1c = (int)uVar5 >> 2;
  if (0 < local_1c) {
    local_10 = param_2;
    local_c = param_1;
    do {
      param_1 = local_c;
      if (0 < iVar1) {
        local_14 = local_10;
        local_18 = iVar1;
        do {
          FUN_10327f60(local_2c,local_28);
          puVar2 = local_14;
          FUN_10329480(param_1,local_34,local_30,local_2c,local_28);
          local_14 = puVar2 + 6;
          param_1 = param_1 + 8;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      local_10 = local_10 + param_3 * 6;
      local_c = local_c + iVar1 * 8;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined2 *)0x0) && (0 < (int)local_24)) {
    param_2 = (undefined2 *)local_24;
    do {
      if (0 < (int)local_8) {
        puVar2 = puVar4;
        puVar3 = local_20;
        uVar5 = local_8;
        do {
          *puVar3 = *puVar2;
          *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar2 + 1);
          puVar2 = (undefined2 *)((int)puVar2 + 3);
          puVar3 = (undefined2 *)((int)puVar3 + 3);
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      local_20 = (undefined2 *)((int)local_20 + local_8 * 3);
      puVar4 = (undefined2 *)((int)puVar4 + param_3 * 3);
      param_2 = (undefined2 *)((int)param_2 - 1);
    } while (param_2 != (undefined2 *)0x0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032b4d0(int param_1,undefined2 *param_2,uint param_3)

{
  uint in_EAX;
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined2 auStack_3a [3];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined2 *local_20;
  int local_1c;
  int local_18;
  undefined2 *local_14;
  undefined2 *local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_24 = 0;
  local_20 = (undefined2 *)0x0;
  if (((int)param_3 < 4) || (uVar5 = in_EAX, (int)in_EAX < 4)) {
    local_8 = param_3;
    local_20 = param_2;
    param_3 = param_3 + 3 & 0xfffffffc;
    uVar5 = in_EAX + 3 & 0xfffffffc;
    param_2 = auStack_3a + -7;
    local_24 = in_EAX;
  }
  puVar4 = param_2;
  iVar1 = (int)param_3 >> 2;
  local_1c = (int)uVar5 >> 2;
  if (0 < local_1c) {
    local_10 = param_2;
    local_c = param_1;
    do {
      param_1 = local_c;
      if (0 < iVar1) {
        local_14 = local_10;
        local_18 = iVar1;
        do {
          FUN_10327f60(local_2c,local_28);
          puVar2 = local_14;
          FUN_10329590(param_1,local_34,local_30,local_2c,local_28);
          local_14 = puVar2 + 6;
          param_1 = param_1 + 8;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      local_10 = local_10 + param_3 * 6;
      local_c = local_c + iVar1 * 8;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined2 *)0x0) && (0 < (int)local_24)) {
    param_2 = (undefined2 *)local_24;
    do {
      if (0 < (int)local_8) {
        puVar2 = puVar4;
        puVar3 = local_20;
        uVar5 = local_8;
        do {
          *puVar3 = *puVar2;
          *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar2 + 1);
          puVar2 = (undefined2 *)((int)puVar2 + 3);
          puVar3 = (undefined2 *)((int)puVar3 + 3);
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      local_20 = (undefined2 *)((int)local_20 + local_8 * 3);
      puVar4 = (undefined2 *)((int)puVar4 + param_3 * 3);
      param_2 = (undefined2 *)((int)param_2 - 1);
    } while (param_2 != (undefined2 *)0x0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032b630(int param_1,undefined2 *param_2,uint param_3)

{
  uint uVar1;
  uint in_EAX;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined2 uStack_36;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined2 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined2 *local_10;
  undefined2 *local_c;
  uint local_8;
  
  local_8 = 0;
  local_24 = 0;
  local_20 = (undefined2 *)0x0;
  if (((int)param_3 < 4) || (uVar5 = in_EAX, (int)in_EAX < 4)) {
    local_8 = param_3;
    param_3 = param_3 + 3 & 0xfffffffc;
    uVar5 = in_EAX + 3 & 0xfffffffc;
    local_20 = param_2;
    param_2 = (undefined2 *)(local_34 + -0x10);
    local_24 = in_EAX;
  }
  uVar1 = param_3;
  iVar3 = (int)param_3 >> 2;
  local_1c = (int)uVar5 >> 2;
  uVar5 = local_8;
  if (0 < local_1c) {
    local_10 = param_2;
    do {
      local_18 = param_1;
      if (0 < iVar3) {
        local_c = local_10;
        local_14 = iVar3;
        do {
          FUN_10327f60(local_34,local_30);
          FUN_10329690(param_1,local_2c,local_28);
          local_c = local_c + 4;
          param_1 = param_1 + 8;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        uVar5 = local_8;
      }
      param_1 = local_18 + iVar3 * 8;
      local_10 = local_10 + param_3 * 4;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined2 *)0x0) && (0 < (int)local_24)) {
    param_3 = local_24;
    do {
      if (0 < (int)uVar5) {
        puVar2 = param_2;
        puVar4 = local_20;
        do {
          *puVar4 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar4 = puVar4 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        uVar5 = local_8;
      }
      param_2 = param_2 + uVar1;
      local_20 = local_20 + uVar5;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032b780(int param_1,undefined2 *param_2,uint param_3)

{
  uint uVar1;
  uint in_EAX;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined2 uStack_36;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined2 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined2 *local_10;
  undefined2 *local_c;
  uint local_8;
  
  local_8 = 0;
  local_24 = 0;
  local_20 = (undefined2 *)0x0;
  if (((int)param_3 < 4) || (uVar5 = in_EAX, (int)in_EAX < 4)) {
    local_8 = param_3;
    param_3 = param_3 + 3 & 0xfffffffc;
    uVar5 = in_EAX + 3 & 0xfffffffc;
    local_20 = param_2;
    param_2 = (undefined2 *)(local_34 + -0x10);
    local_24 = in_EAX;
  }
  uVar1 = param_3;
  iVar3 = (int)param_3 >> 2;
  local_1c = (int)uVar5 >> 2;
  uVar5 = local_8;
  if (0 < local_1c) {
    local_c = param_2;
    do {
      local_18 = param_1;
      if (0 < iVar3) {
        local_10 = local_c;
        local_14 = iVar3;
        do {
          FUN_10327f60(local_2c,local_28);
          puVar2 = local_10;
          FUN_10329880(param_1,local_34,local_30,local_2c,local_28);
          local_10 = puVar2 + 4;
          param_1 = param_1 + 8;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        uVar5 = local_8;
      }
      param_1 = local_18 + iVar3 * 8;
      local_c = local_c + param_3 * 4;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined2 *)0x0) && (0 < (int)local_24)) {
    param_3 = local_24;
    do {
      if (0 < (int)uVar5) {
        puVar2 = param_2;
        puVar4 = local_20;
        do {
          *puVar4 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar4 = puVar4 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        uVar5 = local_8;
      }
      param_2 = param_2 + uVar1;
      local_20 = local_20 + uVar5;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032b8d0(int param_1,undefined2 *param_2,uint param_3)

{
  uint uVar1;
  uint in_EAX;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined2 uStack_36;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined2 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined2 *local_10;
  undefined2 *local_c;
  uint local_8;
  
  local_8 = 0;
  local_24 = 0;
  local_20 = (undefined2 *)0x0;
  if (((int)param_3 < 4) || (uVar5 = in_EAX, (int)in_EAX < 4)) {
    local_8 = param_3;
    param_3 = param_3 + 3 & 0xfffffffc;
    uVar5 = in_EAX + 3 & 0xfffffffc;
    local_20 = param_2;
    param_2 = (undefined2 *)(local_34 + -0x10);
    local_24 = in_EAX;
  }
  uVar1 = param_3;
  iVar3 = (int)param_3 >> 2;
  local_1c = (int)uVar5 >> 2;
  uVar5 = local_8;
  if (0 < local_1c) {
    local_c = param_2;
    do {
      local_18 = param_1;
      if (0 < iVar3) {
        local_10 = local_c;
        local_14 = iVar3;
        do {
          FUN_10327f60(local_2c,local_28);
          puVar2 = local_10;
          FUN_10329950(param_1,local_34,local_30,local_2c,local_28);
          local_10 = puVar2 + 4;
          param_1 = param_1 + 8;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        uVar5 = local_8;
      }
      param_1 = local_18 + iVar3 * 8;
      local_c = local_c + param_3 * 4;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined2 *)0x0) && (0 < (int)local_24)) {
    param_3 = local_24;
    do {
      if (0 < (int)uVar5) {
        puVar2 = param_2;
        puVar4 = local_20;
        do {
          *puVar4 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar4 = puVar4 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        uVar5 = local_8;
      }
      param_2 = param_2 + uVar1;
      local_20 = local_20 + uVar5;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void __thiscall FUN_1032ba20(uint param_1,int param_2,undefined4 *param_3,char param_4)

{
  uint in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_24 [2];
  uint local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  uint local_c;
  
  local_c = 0;
  local_1c = 0;
  local_18 = (undefined4 *)0x0;
  if (((int)param_1 < 4) || (uVar4 = in_EAX, uVar6 = param_1, (int)in_EAX < 4)) {
    uVar6 = param_1 + 3 & 0xfffffffc;
    uVar4 = in_EAX + 3 & 0xfffffffc;
    local_18 = param_3;
    param_3 = local_24 + -4;
    local_1c = in_EAX;
    local_c = param_1;
  }
  iVar1 = (int)uVar6 >> 2;
  local_14 = (int)uVar4 >> 2;
  if (0 < local_14) {
    do {
      if (0 < iVar1) {
        iVar5 = param_2;
        local_10 = iVar1;
        do {
          FUN_10329a20(iVar5,uVar6,0);
          if (param_4 != '\0') {
            iVar5 = iVar5 + 8;
            FUN_10329a20(iVar5,uVar6,1);
          }
          iVar5 = iVar5 + 8;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      param_2 = param_2 + ((uint)(param_4 != '\0') * 8 + 8) * iVar1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  if ((local_18 != (undefined4 *)0x0) && (0 < (int)local_1c)) {
    _param_4 = local_1c;
    do {
      if (0 < (int)local_c) {
        puVar2 = param_3;
        puVar3 = local_18;
        uVar4 = local_c;
        do {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      param_3 = param_3 + uVar6;
      local_18 = local_18 + local_c;
      _param_4 = _param_4 - 1;
    } while (_param_4 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032bb60(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_40 [3];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = 0;
  local_24 = 0;
  local_20 = (undefined4 *)0x0;
  if (((int)param_3 < 4) || (uVar4 = in_EAX, (int)in_EAX < 4)) {
    local_8 = param_3;
    param_3 = param_3 + 3 & 0xfffffffc;
    uVar4 = in_EAX + 3 & 0xfffffffc;
    local_20 = param_2;
    param_2 = local_40 + -4;
    local_24 = in_EAX;
  }
  uVar1 = param_3;
  iVar5 = (int)param_3 >> 2;
  local_1c = (int)uVar4 >> 2;
  if (0 < local_1c) {
    local_c = param_2;
    do {
      local_18 = param_1;
      if (0 < iVar5) {
        local_10 = local_c;
        local_14 = iVar5;
        do {
          FUN_10327f60(local_28,local_34);
          puVar2 = local_10;
          FUN_10329270(param_1 + 8,local_30,local_2c,local_28);
          FUN_10329d30(param_1,param_3,3);
          local_10 = puVar2 + 4;
          param_1 = param_1 + 0x10;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      local_c = local_c + param_3 * 4;
      param_1 = local_18 + iVar5 * 0x10;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined4 *)0x0) && (0 < (int)local_24)) {
    param_3 = local_24;
    do {
      if (0 < (int)local_8) {
        puVar2 = param_2;
        puVar3 = local_20;
        uVar4 = local_8;
        do {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      param_2 = param_2 + uVar1;
      local_20 = local_20 + local_8;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032bce0(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_40 [3];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = 0;
  local_24 = 0;
  local_20 = (undefined4 *)0x0;
  if (((int)param_3 < 4) || (uVar4 = in_EAX, (int)in_EAX < 4)) {
    local_8 = param_3;
    param_3 = param_3 + 3 & 0xfffffffc;
    uVar4 = in_EAX + 3 & 0xfffffffc;
    local_20 = param_2;
    param_2 = local_40 + -4;
    local_24 = in_EAX;
  }
  uVar1 = param_3;
  iVar5 = (int)param_3 >> 2;
  local_1c = (int)uVar4 >> 2;
  if (0 < local_1c) {
    local_c = param_2;
    do {
      local_18 = param_1;
      if (0 < iVar5) {
        local_10 = local_c;
        local_14 = iVar5;
        do {
          FUN_10327f60(local_2c,local_28);
          puVar2 = local_10;
          FUN_103293b0(param_3,local_34,local_30,local_2c,local_28);
          FUN_10329a20(param_1,param_3,3);
          local_10 = puVar2 + 4;
          param_1 = param_1 + 0x10;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      local_c = local_c + param_3 * 4;
      param_1 = local_18 + iVar5 * 0x10;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined4 *)0x0) && (0 < (int)local_24)) {
    param_3 = local_24;
    do {
      if (0 < (int)local_8) {
        puVar2 = param_2;
        puVar3 = local_20;
        uVar4 = local_8;
        do {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      param_2 = param_2 + uVar1;
      local_20 = local_20 + local_8;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032be50(int param_1,undefined2 *param_2,uint param_3)

{
  uint in_EAX;
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 auStack_3e [5];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined2 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined2 *local_10;
  uint local_c;
  undefined2 *local_8;
  
  local_c = 0;
  local_24 = 0;
  local_20 = (undefined2 *)0x0;
  if (((int)param_3 < 4) || (uVar4 = in_EAX, (int)in_EAX < 4)) {
    local_c = param_3;
    param_3 = param_3 + 3 & 0xfffffffc;
    uVar4 = in_EAX + 3 & 0xfffffffc;
    local_20 = param_2;
    param_2 = auStack_3e + -7;
    local_24 = in_EAX;
  }
  puVar2 = param_2;
  iVar5 = (int)param_3 >> 2;
  local_1c = (int)uVar4 >> 2;
  if (0 < local_1c) {
    local_8 = param_2;
    do {
      local_18 = param_1;
      if (0 < iVar5) {
        local_10 = local_8;
        local_14 = iVar5;
        do {
          FUN_10327f60(local_2c,local_28);
          puVar1 = local_10;
          FUN_10329480(param_1 + 8,local_34,local_30,local_2c,local_28);
          local_10 = puVar1 + 6;
          param_1 = param_1 + 0x10;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      local_8 = local_8 + param_3 * 6;
      param_1 = local_18 + iVar5 * 0x10;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined2 *)0x0) && (0 < (int)local_24)) {
    param_2 = (undefined2 *)local_24;
    do {
      if (0 < (int)local_c) {
        puVar1 = puVar2;
        puVar3 = local_20;
        uVar4 = local_c;
        do {
          *puVar3 = *puVar1;
          *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar1 + 1);
          puVar1 = (undefined2 *)((int)puVar1 + 3);
          puVar3 = (undefined2 *)((int)puVar3 + 3);
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      local_20 = (undefined2 *)((int)local_20 + local_c * 3);
      puVar2 = (undefined2 *)((int)puVar2 + param_3 * 3);
      param_2 = (undefined2 *)((int)param_2 - 1);
    } while (param_2 != (undefined2 *)0x0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032bfc0(int param_1,undefined2 *param_2,uint param_3)

{
  uint in_EAX;
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 auStack_3e [5];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined2 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined2 *local_10;
  uint local_c;
  undefined2 *local_8;
  
  local_c = 0;
  local_24 = 0;
  local_20 = (undefined2 *)0x0;
  if (((int)param_3 < 4) || (uVar4 = in_EAX, (int)in_EAX < 4)) {
    local_c = param_3;
    param_3 = param_3 + 3 & 0xfffffffc;
    uVar4 = in_EAX + 3 & 0xfffffffc;
    local_20 = param_2;
    param_2 = auStack_3e + -7;
    local_24 = in_EAX;
  }
  puVar2 = param_2;
  iVar5 = (int)param_3 >> 2;
  local_1c = (int)uVar4 >> 2;
  if (0 < local_1c) {
    local_8 = param_2;
    do {
      local_18 = param_1;
      if (0 < iVar5) {
        local_10 = local_8;
        local_14 = iVar5;
        do {
          FUN_10327f60(local_2c,local_28);
          puVar1 = local_10;
          FUN_10329590(param_1 + 8,local_34,local_30,local_2c,local_28);
          local_10 = puVar1 + 6;
          param_1 = param_1 + 0x10;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      local_8 = local_8 + param_3 * 6;
      param_1 = local_18 + iVar5 * 0x10;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined2 *)0x0) && (0 < (int)local_24)) {
    param_2 = (undefined2 *)local_24;
    do {
      if (0 < (int)local_c) {
        puVar1 = puVar2;
        puVar3 = local_20;
        uVar4 = local_c;
        do {
          *puVar3 = *puVar1;
          *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar1 + 1);
          puVar1 = (undefined2 *)((int)puVar1 + 3);
          puVar3 = (undefined2 *)((int)puVar3 + 3);
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      local_20 = (undefined2 *)((int)local_20 + local_c * 3);
      puVar2 = (undefined2 *)((int)puVar2 + param_3 * 3);
      param_2 = (undefined2 *)((int)param_2 - 1);
    } while (param_2 != (undefined2 *)0x0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032c130(int param_1,undefined2 *param_2,uint param_3)

{
  uint uVar1;
  uint in_EAX;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 auStack_3a [3];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined2 *local_20;
  int local_1c;
  int local_18;
  undefined2 *local_14;
  int local_10;
  undefined2 *local_c;
  uint local_8;
  
  local_8 = 0;
  local_24 = 0;
  local_20 = (undefined2 *)0x0;
  if (((int)param_3 < 4) || (uVar6 = in_EAX, (int)in_EAX < 4)) {
    local_8 = param_3;
    param_3 = param_3 + 3 & 0xfffffffc;
    uVar6 = in_EAX + 3 & 0xfffffffc;
    local_20 = param_2;
    param_2 = auStack_3a + -7;
    local_24 = in_EAX;
  }
  uVar1 = param_3;
  iVar4 = (int)param_3 >> 2;
  local_1c = (int)uVar6 >> 2;
  uVar6 = local_8;
  if (0 < local_1c) {
    local_14 = param_2;
    local_10 = param_1;
    do {
      if (0 < iVar4) {
        local_c = local_14;
        iVar5 = local_10;
        local_18 = iVar4;
        do {
          FUN_10327f60(local_34,local_30);
          FUN_10329690(iVar5 + 8,local_2c,local_28);
          local_c = local_c + 4;
          iVar5 = iVar5 + 0x10;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
        uVar6 = local_8;
      }
      local_10 = local_10 + iVar4 * 0x10;
      local_14 = local_14 + param_3 * 4;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined2 *)0x0) && (0 < (int)local_24)) {
    param_3 = local_24;
    do {
      if (0 < (int)uVar6) {
        puVar2 = param_2;
        puVar3 = local_20;
        do {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        uVar6 = local_8;
      }
      param_2 = param_2 + uVar1;
      local_20 = local_20 + uVar6;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032c280(int param_1,undefined2 *param_2,uint param_3)

{
  uint uVar1;
  uint in_EAX;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 auStack_3e [5];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined2 *local_20;
  int local_1c;
  int local_18;
  undefined2 *local_14;
  undefined2 *local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_24 = 0;
  local_20 = (undefined2 *)0x0;
  if (((int)param_3 < 4) || (uVar6 = in_EAX, (int)in_EAX < 4)) {
    local_8 = param_3;
    param_3 = param_3 + 3 & 0xfffffffc;
    uVar6 = in_EAX + 3 & 0xfffffffc;
    local_20 = param_2;
    param_2 = auStack_3e + -7;
    local_24 = in_EAX;
  }
  uVar1 = param_3;
  iVar4 = (int)param_3 >> 2;
  local_1c = (int)uVar6 >> 2;
  uVar6 = local_8;
  if (0 < local_1c) {
    local_10 = param_2;
    local_c = param_1;
    do {
      if (0 < iVar4) {
        local_14 = local_10;
        iVar5 = local_c;
        local_18 = iVar4;
        do {
          FUN_10327f60(local_2c,local_28);
          puVar2 = local_14;
          FUN_10329880(iVar5 + 8,local_34,local_30,local_2c,local_28);
          FUN_1032a040(iVar5,param_3,3);
          local_14 = puVar2 + 4;
          iVar5 = iVar5 + 0x10;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
        uVar6 = local_8;
      }
      local_c = local_c + iVar4 * 0x10;
      local_10 = local_10 + param_3 * 4;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined2 *)0x0) && (0 < (int)local_24)) {
    param_3 = local_24;
    do {
      if (0 < (int)uVar6) {
        puVar2 = param_2;
        puVar3 = local_20;
        do {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        uVar6 = local_8;
      }
      param_2 = param_2 + uVar1;
      local_20 = local_20 + uVar6;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void FUN_1032c3f0(int param_1,undefined2 *param_2,uint param_3)

{
  uint uVar1;
  uint in_EAX;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 auStack_3e [5];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  uint local_24;
  undefined2 *local_20;
  int local_1c;
  int local_18;
  undefined2 *local_14;
  undefined2 *local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_24 = 0;
  local_20 = (undefined2 *)0x0;
  if (((int)param_3 < 4) || (uVar6 = in_EAX, (int)in_EAX < 4)) {
    local_8 = param_3;
    param_3 = param_3 + 3 & 0xfffffffc;
    uVar6 = in_EAX + 3 & 0xfffffffc;
    local_20 = param_2;
    param_2 = auStack_3e + -7;
    local_24 = in_EAX;
  }
  uVar1 = param_3;
  iVar4 = (int)param_3 >> 2;
  local_1c = (int)uVar6 >> 2;
  uVar6 = local_8;
  if (0 < local_1c) {
    local_10 = param_2;
    local_c = param_1;
    do {
      if (0 < iVar4) {
        local_14 = local_10;
        iVar5 = local_c;
        local_18 = iVar4;
        do {
          FUN_10327f60(local_2c,local_28);
          puVar2 = local_14;
          FUN_10329950(iVar5 + 8,local_34,local_30,local_2c,local_28);
          FUN_1032a370(iVar5,param_3,3);
          local_14 = puVar2 + 4;
          iVar5 = iVar5 + 0x10;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
        uVar6 = local_8;
      }
      local_c = local_c + iVar4 * 0x10;
      local_10 = local_10 + param_3 * 4;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if ((local_20 != (undefined2 *)0x0) && (0 < (int)local_24)) {
    param_3 = local_24;
    do {
      if (0 < (int)uVar6) {
        puVar2 = param_2;
        puVar3 = local_20;
        do {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        uVar6 = local_8;
      }
      param_2 = param_2 + uVar1;
      local_20 = local_20 + uVar6;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

undefined4
FUN_1032c560(void *param_1,int param_2,void *param_3,int param_4,int param_5,int param_6,int param_7
            ,int param_8)

{
  size_t _Size;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  int extraout_ECX;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_e [2];
  int local_c [2];
  
  if (param_2 == 0x19) {
    if (param_4 == 0x1c) {
      FUN_103284b0(param_1,param_3,param_5);
      return 1;
    }
    if (param_4 == 0x18) {
      FUN_1032af40(param_1,param_3,param_5);
      return 1;
    }
  }
  else if (param_2 == 0x18) {
    if (param_4 == 0x1c) {
      FUN_1032a8a0(param_1,param_3,param_5);
      return 1;
    }
    if (param_4 == 0x1d) {
      FUN_1032a900(param_1,param_3,param_5,param_6);
      return 1;
    }
    if (param_4 == 0x19) {
      FUN_1032b000(param_1,param_3,param_5);
      return 1;
    }
  }
  else if (param_2 == 0x1c) {
    if (param_4 == 0x19) {
      FUN_10328610(param_1,param_3,param_5);
      return 1;
    }
    if (param_4 == 0x18) {
      FUN_1032a9a0(param_1,param_3,param_5);
      return 1;
    }
    if (param_4 == 0) {
      FUN_1032aa00(param_1,param_3,param_5);
      return 1;
    }
    if (param_4 == 0xc) {
      FUN_1032aca0(param_1,param_3,param_5);
      return 1;
    }
  }
  if (((((param_4 == 0xd) || (param_4 == 0xe)) || (param_4 == 0xf)) ||
      ((param_4 == 0x26 || (param_4 == 0x25)))) && (param_2 == param_4)) {
    _Size = FUN_10325bb0(param_5,param_6,1,param_2);
    _memcpy(param_3,param_1,_Size);
    return 1;
  }
  if ((((param_2 == 0) || (param_2 == 2)) || ((param_2 == 0xc || (param_2 == 0x10)))) &&
     (((param_4 == 0xd || (param_4 == 0xe)) || (param_4 == 0xf)))) {
    uVar1 = FUN_103282d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return uVar1;
  }
  if ((param_2 == 0xb) && ((param_4 == 0x26 || (param_4 == 0x25)))) {
    uVar1 = FUN_10328170(param_1,0xb,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar1;
  }
  if ((((param_4 == 0) || (param_4 == 0x10)) ||
      (((param_4 == 0xc || (((param_4 == 0x13 || (param_4 == 0x15)) || (param_4 == 0x12)))) ||
       (((param_4 == 0x11 || (param_4 == 3)) || (param_4 == 2)))))) &&
     (((param_2 == 0xd || (param_2 == 0xe)) ||
      ((param_2 == 0xf || ((param_2 == 0x26 || (param_2 == 0x25)))))))) {
    if ((param_7 == 0) && (param_8 == 0)) {
      if (param_2 == 0xd) {
        if (param_4 == 0) {
          FUN_1032b0c0(param_1,param_3);
          return 1;
        }
        if ((param_4 == 0xc) || (param_4 == 0x10)) {
          FUN_1032b210(param_1,param_3);
          return 1;
        }
        if (param_4 == 2) {
          FUN_1032b370(param_1,param_3);
          return 1;
        }
        if (param_4 == 3) {
          FUN_1032b4d0(param_1,param_3);
          return 1;
        }
        if (param_4 == 0x11) {
          FUN_1032b630(param_1,param_3);
          return 1;
        }
        if ((param_4 == 0x15) || (param_4 == 0x12)) {
          FUN_1032b780(param_1,param_3);
          return 1;
        }
        if (param_4 == 0x13) {
          FUN_1032b8d0(param_1,param_3);
          return 1;
        }
      }
      else if ((param_2 == 0x25) || (param_2 == 0x26)) {
        if (param_4 == 0xc) {
          FUN_1032ba20(param_1,param_3);
          return 1;
        }
      }
      else if (param_2 == 0xf) {
        if (param_4 == 0) {
          FUN_1032bb60(param_1,param_3);
          return 1;
        }
        if ((param_4 == 0xc) || (param_4 == 0x10)) {
          FUN_1032bce0(param_1,param_3);
          return 1;
        }
        if (param_4 == 2) {
          FUN_1032be50(param_1,param_3);
          return 1;
        }
        if (param_4 == 3) {
          FUN_1032bfc0(param_1,param_3);
          return 1;
        }
        if (param_4 == 0x11) {
          FUN_1032c130(param_1,param_3);
          return 1;
        }
        if ((param_4 == 0x15) || (param_4 == 0x12)) {
          FUN_1032c280(param_1,param_3);
          return 1;
        }
        if (param_4 == 0x13) {
          FUN_1032c3f0(param_1,param_3);
          return 1;
        }
      }
    }
  }
  else if (((param_4 != 0xd) &&
           ((((param_4 != 0xe && (param_4 != 0xf)) && (param_4 != 0x26)) &&
            ((param_4 != 0x25 && (param_2 != 0xd)))))) &&
          (((param_2 != 0xe && ((param_2 != 0xf && (param_2 != 0x26)))) && (param_2 != 0x25)))) {
    iVar2 = FUN_10325b60();
    iVar3 = FUN_10325b60(param_4);
    if (param_7 == 0) {
      param_7 = iVar2 * param_5;
    }
    if (param_8 == 0) {
      param_8 = iVar3 * param_5;
    }
    if ((param_2 == param_4) || ((param_2 == 0xc && (param_4 == 0x10)))) {
      if (0 < param_6) {
        param_2 = param_6;
        do {
          _memcpy(param_3,param_1,iVar2 * param_5);
          param_3 = (void *)((int)param_3 + param_8);
          param_1 = (void *)((int)param_1 + param_7);
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        return 1;
      }
    }
    else {
      iVar2 = -(param_5 * 4 + 0xfU & 0xfffffff0);
      *(undefined4 *)(auStack_e + iVar2 + -0x12) = 0x1032c8c8;
      pcVar4 = (code *)FUN_1032a6b0();
      *(undefined4 *)(auStack_e + iVar2 + -0x12) = 0x1032c8d4;
      pcVar5 = (code *)FUN_1032a7b0();
      puVar8 = auStack_e + iVar2 + -0xe;
      if (extraout_ECX == 0) {
        return 0;
      }
      if (pcVar5 == (code *)0x0) {
        return 0;
      }
      if (0 < param_6) {
        local_c[1] = param_6;
        do {
          *(int *)(puVar8 + -4) = param_5;
          *(undefined1 **)(puVar8 + -8) = auStack_e + iVar2 + -0xe;
          *(void **)(puVar8 + -0xc) = param_1;
          puVar6 = puVar8 + -0x10;
          *(undefined4 *)(puVar8 + -0x10) = 0x1032c909;
          (*pcVar4)();
          *(int *)(puVar6 + -4) = param_5;
          *(void **)(puVar6 + -8) = param_3;
          *(undefined1 **)(puVar6 + -0xc) = auStack_e + iVar2 + -0xe;
          puVar7 = puVar6 + -0x10;
          *(undefined4 *)(puVar6 + -0x10) = 0x1032c912;
          (*pcVar5)();
          param_1 = (void *)((int)param_1 + param_7);
          param_3 = (void *)((int)param_3 + param_8);
          puVar8 = puVar7 + 0x18;
          local_c[1] = local_c[1] + -1;
        } while (local_c[1] != 0);
        return 1;
      }
    }
    return 1;
  }
  return 0;
}



DWORD FUN_1032cc70(void)

{
  _SYSTEM_INFO local_24;
  
  GetSystemInfo(&local_24);
  return local_24.dwNumberOfProcessors;
}



undefined4 FUN_1032cc90(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    return 1;
  case 5:
    return 2;
  case 6:
    return 3;
  case 7:
    return 4;
  case 8:
    return 5;
  case 9:
    return 6;
  case 10:
    return 7;
  case 0xb:
    return 8;
  case 0xc:
    return 9;
  case 0xd:
    return 10;
  case 0xe:
    return 0xb;
  case 0xf:
    return 0xc;
  case 0x10:
    return 0xd;
  case 0x11:
    return 0xe;
  default:
    return 0;
  }
}



undefined4 FUN_1032cd40(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if ((param_1 == 1) || (param_1 != 2)) {
    return 8;
  }
  return 1;
}



int FUN_1032cd70(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  switch(param_1) {
  case 0:
  case 1:
    if (param_4 == 0) {
      return param_2 * param_3 * 4;
    }
    break;
  case 2:
  case 3:
    if (param_4 == 0) {
      return param_2 * param_3 * 8;
    }
    break;
  case 4:
    if (param_4 == 0) {
      return param_2 * param_3 * 0x10;
    }
    break;
  default:
    uVar1 = FUN_1032cc90(param_1,param_2,param_3);
    iVar2 = FUN_1032f010(uVar1);
    return iVar2;
  }
  return param_3 * param_4;
}



undefined4 FUN_1032ce00(int param_1,int param_2,int *param_3)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint _NewValue;
  undefined4 uVar6;
  undefined4 unaff_retaddr;
  undefined4 in_stack_0000001c;
  undefined4 *puVar7;
  
  piVar3 = (int *)FUN_1032ece0(in_stack_0000001c);
  if (piVar3 == (int *)0x0) {
    return 7;
  }
  if ((param_3 != (int *)0x0) && (*param_3 == 0x30)) {
    if ((param_3[1] != 0) &&
       (((0.0 < *(double *)(param_3 + 2) || (0.0 < *(double *)(param_3 + 4))) ||
        (0.0 < *(double *)(param_3 + 6))))) {
      (**(code **)(*piVar3 + 8))("UseChannelWeighting",1);
      if (*(double *)(param_3 + 2) <= 0.009999999776482582) {
        fVar2 = 0.01;
      }
      else {
        fVar2 = (float)*(double *)(param_3 + 2);
      }
      (**(code **)(*piVar3 + 4))("WeightR",fVar2);
      if (*(double *)(param_3 + 4) <= 0.009999999776482582) {
        fVar2 = 0.01;
      }
      else {
        fVar2 = (float)*(double *)(param_3 + 4);
      }
      (**(code **)(*piVar3 + 4))("WeightG",fVar2);
      if (*(double *)(param_3 + 6) <= 0.009999999776482582) {
        fVar2 = 0.01;
      }
      else {
        fVar2 = (float)*(double *)(param_3 + 6);
      }
      (**(code **)(*piVar3 + 4))("WeightB",fVar2);
    }
    (**(code **)(*piVar3 + 8))("UseAdaptiveWeighting",param_3[8]);
    (**(code **)(*piVar3 + 8))("DXT1UseAlpha",param_3[9]);
    (**(code **)(*piVar3 + 8))("AlphaThreshold",(char)param_3[10]);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  uVar6 = 1;
  if (iVar1 == 4) {
    uVar6 = 5;
  }
  if (iVar1 == 3) {
    uVar6 = 4;
  }
  else if (iVar1 == 2) {
    uVar6 = 3;
  }
  else if (iVar1 == 1) {
    uVar6 = 2;
  }
  puVar4 = (undefined4 *)
           FUN_1032f2b0(uVar6,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                        *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x18));
  puVar5 = (undefined4 *)
           (**(code **)(*piVar3 + 0x1c))
                     (*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                      *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x18));
  if ((puVar4 == (undefined4 *)0x0) || (puVar5 == (undefined4 *)0x0)) {
    (**(code **)*piVar3)(1);
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
  }
  else {
    _NewValue = __controlfp(0,0);
    __controlfp(0x8001f,0x8001f);
    puVar7 = puVar5;
    (**(code **)(*piVar3 + 0x20))(puVar4,puVar5,unaff_retaddr,param_1,param_2);
    __controlfp(_NewValue,0x8001f);
    (**(code **)*piVar3)(1);
    (**(code **)*puVar4)(1);
    (**(code **)*puVar5)(1);
    if (puVar7 == (undefined4 *)0x0) {
      return 0;
    }
    if ((puVar7 != (undefined4 *)&DAT_00000001) && (puVar7 == (undefined4 *)0x2)) {
      return 1;
    }
  }
  return 8;
}



void __fastcall FUN_1032d0a0(int *param_1)

{
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*param_1)(1);
    *param_1 = 0;
  }
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
    param_1[1] = 0;
  }
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
    param_1[2] = 0;
  }
  return;
}



undefined4
FUN_1032d150(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  HANDLE pvVar9;
  BOOL BVar10;
  undefined4 *lpParameter;
  HANDLE pvVar11;
  HANDLE pvVar12;
  uint uVar13;
  int *unaff_FS_OFFSET;
  undefined4 local_72c;
  HANDLE local_728;
  uint local_724;
  uint local_720;
  int local_71c;
  uint local_718;
  int local_714;
  DWORD DStack_710;
  HANDLE apvStack_70c [64];
  undefined4 local_60c [384];
  int local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10387566;
  local_c = *unaff_FS_OFFSET;
  uVar3 = DAT_10538340 ^ (uint)(apvStack_70c + -0xc);
  *unaff_FS_OFFSET = (int)&local_c;
  local_720 = DAT_105e2678;
  if (0x3f < DAT_105e2678) {
    local_720 = 0x40;
  }
  local_724 = *(uint *)(param_2 + 8);
  local_714 = *(int *)(param_1 + 0x18);
  local_71c = *(int *)(param_2 + 0x18);
  _eh_vector_constructor_iterator_
            (local_60c,0x18,0x40,(_func_void_void_ptr *)&LAB_1032d090,FUN_1032d0a0);
  local_4 = 0;
  local_728 = (HANDLE)0x0;
  local_718 = 0;
  if (local_720 != 0) {
    lpParameter = local_60c;
    do {
      piVar4 = (int *)FUN_1032ece0(param_7,uVar3);
      *lpParameter = piVar4;
      if (piVar4 == (int *)0x0) {
        local_4 = 0xffffffff;
        _eh_vector_destructor_iterator_(local_60c,0x18,0x40,FUN_1032d0a0);
        uVar6 = 7;
        goto LAB_1032d5aa;
      }
      if ((param_3 != (int *)0x0) && (*param_3 == 0x30)) {
        if ((param_3[1] != 0) &&
           (((0.0 < *(double *)(param_3 + 2) || (0.0 < *(double *)(param_3 + 4))) ||
            (0.0 < *(double *)(param_3 + 6))))) {
          (**(code **)(*piVar4 + 8))("UseChannelWeighting",1);
          if (*(double *)(param_3 + 2) <= 0.009999999776482582) {
            fVar2 = 0.01;
          }
          else {
            fVar2 = (float)*(double *)(param_3 + 2);
          }
          (**(code **)(*(int *)*lpParameter + 4))("WeightR",fVar2);
          if (*(double *)(param_3 + 4) <= 0.009999999776482582) {
            fVar2 = 0.01;
          }
          else {
            fVar2 = (float)*(double *)(param_3 + 4);
          }
          (**(code **)(*(int *)*lpParameter + 4))("WeightG",fVar2);
          if (*(double *)(param_3 + 6) <= 0.009999999776482582) {
            fVar2 = 0.01;
          }
          else {
            fVar2 = (float)*(double *)(param_3 + 6);
          }
          (**(code **)(*(int *)*lpParameter + 4))("WeightB",fVar2);
        }
        (**(code **)(*(int *)*lpParameter + 8))("UseAdaptiveWeighting",param_3[8]);
        (**(code **)(*(int *)*lpParameter + 8))("DXT1UseAlpha",param_3[9]);
        (**(code **)(*(int *)*lpParameter + 8))("AlphaThreshold",(char)param_3[10]);
      }
      iVar8 = *(int *)(param_1 + 0x10);
      local_72c = 1;
      if (iVar8 == 4) {
        local_72c = 5;
      }
      else if (iVar8 == 3) {
        local_72c = 4;
      }
      else if (iVar8 == 2) {
        local_72c = 3;
      }
      else if (iVar8 == 1) {
        local_72c = 2;
      }
      uVar13 = local_720 - local_718;
      if (uVar13 < 2) {
        uVar5 = local_724;
      }
      else {
        uVar5 = (**(code **)(*(int *)*lpParameter + 0x18))();
        uVar5 = (((local_724 / uVar13 - 1) + uVar5) / uVar5) * uVar5;
        local_724 = local_724 - uVar5;
      }
      if (uVar5 != 0) {
        uVar6 = FUN_1032f2b0(local_72c,*(undefined4 *)(param_1 + 4),uVar5,
                             *(undefined4 *)(param_1 + 0xc),local_714);
        lpParameter[1] = uVar6;
        uVar7 = (**(code **)(*(int *)*lpParameter + 0x1c))
                          (*(undefined4 *)(param_2 + 4),uVar5,*(undefined4 *)(param_2 + 0xc),
                           local_71c);
        uVar6 = *(undefined4 *)(param_1 + 4);
        uVar1 = *(undefined4 *)(param_1 + 0x10);
        lpParameter[2] = uVar7;
        iVar8 = FUN_1032cd70(uVar1,uVar6,uVar5,*(undefined4 *)(param_1 + 0xc));
        local_714 = local_714 + iVar8;
        iVar8 = FUN_1032f010(param_7,*(undefined4 *)(param_2 + 4),uVar5);
        local_71c = local_71c + iVar8;
        if ((lpParameter[1] == 0) || (lpParameter[2] == 0)) {
          local_4 = 0xffffffff;
          _eh_vector_destructor_iterator_(local_60c,0x18,0x40,FUN_1032d0a0);
          uVar6 = 8;
          goto LAB_1032d5aa;
        }
        lpParameter[3] = param_4;
        lpParameter[4] = param_5;
        lpParameter[5] = param_6;
        pvVar9 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_1032d0f0,
                              lpParameter,4,&DStack_710);
        apvStack_70c[(int)local_728] = pvVar9;
        local_728 = (HANDLE)((int)local_728 + 1);
      }
      local_718 = local_718 + 1;
      lpParameter = lpParameter + 6;
    } while (local_718 < local_720);
  }
  pvVar9 = local_728;
  pvVar11 = (HANDLE)0x0;
  if (local_728 != (HANDLE)0x0) {
    do {
      ResumeThread(apvStack_70c[(int)pvVar11]);
      pvVar11 = (HANDLE)((int)pvVar11 + 1);
    } while (pvVar11 < pvVar9);
  }
  WaitForMultipleObjects((DWORD)pvVar9,apvStack_70c,1,0xffffffff);
  pvVar11 = (HANDLE)0x0;
  pvVar12 = (HANDLE)0x0;
  if (pvVar9 != (HANDLE)0x0) {
    do {
      if ((pvVar11 == (HANDLE)0x0) &&
         (BVar10 = GetExitCodeThread(apvStack_70c[(int)pvVar12],(LPDWORD)&local_728), BVar10 != 0))
      {
        pvVar11 = local_728;
      }
      CloseHandle(apvStack_70c[(int)pvVar12]);
      pvVar12 = (HANDLE)((int)pvVar12 + 1);
    } while (pvVar12 < pvVar9);
  }
  if (pvVar11 == (HANDLE)0x0) {
    uVar6 = 0;
  }
  else if ((pvVar11 == (HANDLE)0x1) || (pvVar11 != (HANDLE)0x2)) {
    uVar6 = 8;
  }
  else {
    uVar6 = 1;
  }
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(local_60c,0x18,0x40,FUN_1032d0a0);
LAB_1032d5aa:
  *unaff_FS_OFFSET = local_c;
  return uVar6;
}



undefined4 FUN_1032d5d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0x1c)) {
    return 0;
  }
  if ((param_1[1] == 0) ||
     (((param_1[2] == 0 || (iVar1 = param_1[4], iVar1 < 0)) || (0x11 < iVar1)))) {
    return 0;
  }
  uVar2 = FUN_1032cd70(iVar1,param_1[1],param_1[2],param_1[3]);
  return uVar2;
}



int FUN_1032d610(int *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((((param_1 != (int *)0x0) && (*param_1 == 0x1c)) && (param_1[1] != 0)) && (param_1[2] != 0)) {
    iVar1 = param_1[4];
    if (((iVar1 < 0) || (0x11 < iVar1)) ||
       (((iVar1 == 0 || (iVar1 == 1)) &&
        ((param_1[3] != 0 && ((uint)param_1[3] < (uint)(param_1[1] * 4))))))) {
      return 5 - (uint)(param_2 != '\0');
    }
    if (param_1[6] != 0) {
      uVar2 = FUN_1032d5d0(param_1);
      if (uVar2 <= (uint)param_1[5]) {
        return 0;
      }
    }
  }
  return 3 - (uint)(param_2 != '\0');
}



undefined4
FUN_1032d690(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  size_t _Size;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int extraout_ECX;
  int iVar10;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 uVar11;
  int *unaff_ESI;
  undefined8 uVar12;
  
  if ((((param_1 == (int *)0x0) || (*param_1 != 0x1c)) || (param_1[1] == 0)) || (param_1[2] == 0)) {
    return 2;
  }
  iVar2 = param_1[4];
  if (((iVar2 < 0) || (0x11 < iVar2)) ||
     (((iVar2 == 0 || (iVar2 == 1)) &&
      ((param_1[3] != 0 && ((uint)param_1[3] < (uint)(param_1[1] * 4))))))) {
    return 4;
  }
  if (param_1[6] == 0) {
    return 2;
  }
  uVar1 = FUN_1032d5d0(param_1);
  if ((uint)param_1[5] < uVar1) {
    return 2;
  }
  if ((((param_2 == (int *)0x0) || (*param_2 != 0x1c)) || (param_2[1] == 0)) || (param_2[2] == 0)) {
    return 3;
  }
  iVar2 = param_2[4];
  if (((iVar2 < 0) || (0x11 < iVar2)) ||
     (((iVar2 == 0 || (iVar2 == 1)) &&
      ((param_2[3] != 0 && ((uint)param_2[3] < (uint)(param_2[1] * 4))))))) {
    return 5;
  }
  if (param_2[6] == 0) {
    return 3;
  }
  uVar1 = FUN_1032d5d0(param_2);
  if ((uint)param_2[5] < uVar1) {
    return 3;
  }
  if ((param_1[1] != param_2[1]) || (param_1[2] != param_2[2])) {
    return 6;
  }
  iVar2 = FUN_1032cc90(param_1[4]);
  if (iVar2 == 0) {
    return 4;
  }
  iVar2 = param_2[4];
  uVar12 = FUN_1032cc90(iVar2);
  iVar10 = (int)((ulonglong)uVar12 >> 0x20);
  iVar9 = (int)uVar12;
  if (iVar9 == 0) {
    return 4;
  }
  if (iVar10 == iVar9) {
    if ((extraout_ECX == iVar2) && (param_1[3] == param_2[3])) {
      _Size = FUN_1032d5d0(param_1);
      _memcpy((void *)param_2[6],(void *)param_1[6],_Size);
      return 0;
    }
    if (extraout_ECX == 4) {
      uVar3 = 5;
    }
    else if (extraout_ECX == 3) {
      uVar3 = 4;
    }
    else if (extraout_ECX == 2) {
      uVar3 = 3;
    }
    else if (extraout_ECX == 0) {
      uVar3 = 1;
    }
    else {
      if (extraout_ECX != 1) {
        return 4;
      }
      uVar3 = 2;
    }
    if (iVar2 == 4) {
      uVar11 = 5;
    }
    else if (iVar2 == 3) {
      uVar11 = 4;
    }
    else if (iVar2 == 2) {
      uVar11 = 3;
    }
    else if (iVar2 == 0) {
      uVar11 = 1;
    }
    else {
      if (iVar2 != 1) {
        return 5;
      }
      uVar11 = 2;
    }
    puVar4 = (undefined4 *)FUN_1032f2b0(uVar3,param_1[1],param_1[2],param_1[3],param_1[6]);
    if (puVar4 == (undefined4 *)0x0) {
      return 8;
    }
    piVar5 = (int *)FUN_1032f2b0(uVar11,param_2[1],param_2[2],param_2[3],param_2[6]);
    if (piVar5 == (int *)0x0) {
      (**(code **)*puVar4)(1);
      return 8;
    }
    uVar1 = __controlfp(0,0);
    __controlfp(0x8001f,0x8001f);
    (**(code **)(*piVar5 + 4))(puVar4);
    __controlfp(uVar1,0x8001f);
    (**(code **)*puVar4)(1);
    (**(code **)*piVar5)(1);
    return 0;
  }
  if (iVar10 == 1) {
    if (iVar9 != 1) {
      if (DAT_105e2678 < 2) {
        uVar3 = FUN_1032ce00(param_1,param_2,param_3,param_4,param_5,param_6,iVar9);
        return uVar3;
      }
      uVar3 = FUN_1032d150(param_1,param_2,param_3,param_4,param_5,param_6);
      return uVar3;
    }
LAB_1032da97:
    piVar5 = (int *)FUN_1032ece0(iVar10);
    puVar4 = (undefined4 *)FUN_1032ece0(iVar9);
    if (piVar5 == (int *)0x0) {
LAB_1032dbbc:
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)(1);
      }
      return 7;
    }
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*piVar5)(1);
      goto LAB_1032dbbc;
    }
    iVar2 = param_1[6];
    puVar6 = (undefined4 *)
             (*(code *)((undefined4 *)*piVar5)[7])(param_1[1],param_1[2],param_1[3],iVar2);
    puVar4 = (undefined4 *)FUN_1032f2b0(5,param_2[1],param_2[2],0,0);
    uVar1 = param_2[3];
    puVar7 = (undefined4 *)(**(code **)(*unaff_ESI + 0x1c))(param_2[1],param_2[2],uVar1,param_2[6]);
    if (((puVar6 != (undefined4 *)0x0) && (puVar4 != (undefined4 *)0x0)) &&
       (puVar7 != (undefined4 *)0x0)) {
      piVar8 = (int *)__controlfp(0,0);
      __controlfp(0x8001f,0x8001f);
      iVar9 = (**(code **)(*piVar5 + 0x24))(puVar6,puVar4);
      if (iVar9 == 0) {
        iVar9 = (**(code **)(*piVar8 + 0x20))(puVar4,puVar7,iVar2,unaff_EBP,unaff_EBX);
      }
      __controlfp(uVar1,0x8001f);
      uVar3 = FUN_1032cd40(iVar9);
      return uVar3;
    }
    (**(code **)*piVar5)(1);
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)*puVar6)(1);
    }
    if (puVar4 == (undefined4 *)0x0) goto LAB_1032da7e;
    puVar4 = (undefined4 *)*puVar4;
  }
  else {
    if (iVar9 != 1) goto LAB_1032da97;
    piVar5 = (int *)FUN_1032ece0(iVar10);
    if (piVar5 == (int *)0x0) {
      return 7;
    }
    iVar2 = param_2[4];
    if (iVar2 == 4) {
      uVar3 = 5;
    }
    else if (iVar2 == 3) {
      uVar3 = 4;
    }
    else if (iVar2 == 2) {
      uVar3 = 3;
    }
    else {
      uVar3 = 1;
      if (iVar2 == 1) {
        uVar3 = 2;
      }
    }
    iVar2 = param_1[2];
    puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x1c))(param_1[1],iVar2,param_1[3],param_1[6]);
    puVar7 = (undefined4 *)FUN_1032f2b0(uVar3,param_2[1],param_2[2],param_2[3],param_2[6]);
    if ((puVar4 != (undefined4 *)0x0) && (puVar7 != (undefined4 *)0x0)) {
      uVar1 = __controlfp(0,0);
      __controlfp(0x8001f,0x8001f);
      (**(code **)(*piVar5 + 0x24))(puVar4,puVar7);
      __controlfp(uVar1,0x8001f);
      (**(code **)*piVar5)(1);
      (**(code **)*puVar4)(1);
      (**(code **)*puVar7)(1);
      uVar3 = FUN_1032cd40(iVar2);
      return uVar3;
    }
    (**(code **)*piVar5)(1);
    if (puVar4 == (undefined4 *)0x0) goto LAB_1032da7e;
    puVar4 = (undefined4 *)*puVar4;
  }
  (*(code *)*puVar4)(1);
LAB_1032da7e:
  if (puVar7 != (undefined4 *)0x0) {
    (**(code **)*puVar7)(1);
  }
  return 8;
}



void FUN_1032dbe0(int param_1,int param_2,int param_3,uint *param_4,uint param_5,int param_6)

{
  byte *pbVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  undefined2 extraout_var;
  uint uVar10;
  int iVar11;
  double *pdVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  bool bVar17;
  float10 fVar18;
  uint local_890;
  int *local_88c;
  int local_888;
  int local_884;
  uint *local_880;
  uint *local_878;
  uint local_874;
  undefined4 local_870;
  undefined4 local_86c;
  uint *local_868;
  uint local_864;
  int local_860;
  int local_85c;
  int local_858;
  uint *local_854;
  int local_850;
  uint local_84c [5];
  uint local_838;
  uint local_834;
  uint local_830;
  undefined4 uStack_82c;
  uint local_828;
  undefined4 uStack_824;
  uint local_820;
  undefined4 uStack_81c;
  uint local_818;
  undefined4 uStack_814;
  uint local_810;
  undefined4 uStack_80c;
  uint local_808;
  undefined4 uStack_804;
  uint local_800;
  undefined4 uStack_7fc;
  uint local_7f8;
  uint auStack_7f4 [4];
  undefined4 uStack_7e4;
  int local_7e0 [15];
  int local_7a4 [33];
  int local_720;
  float afStack_71c [48];
  undefined4 local_65c;
  undefined4 local_658;
  int local_654;
  uint local_650 [50];
  int local_588 [2];
  double local_580 [143];
  double adStack_108 [4];
  int local_e8;
  int local_e4;
  ushort local_dc [10];
  uint auStack_c8 [49];
  
  local_838 = param_5 & 0xff00;
  if (local_838 == 0) {
    DAT_105e2680 = 0;
  }
  else if ((local_838 == 0x100) || (local_838 == 0x200)) {
    DAT_105e2680 = 1;
  }
  *(undefined4 *)(param_3 + 4) = 0x1806;
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
  *(uint **)(param_3 + 0x24) = param_4;
  *(undefined4 *)(param_3 + 0x48) = 0x20;
  *(undefined4 *)(param_3 + 0x4c) = 4;
  *(uint *)(param_3 + 0x54) = param_5;
  *(undefined4 *)(param_3 + 0x50) = 0x12345678;
  uVar3 = *(int *)(param_1 + 0x54) + 7U >> 3;
  iVar8 = 0;
  local_860 = (param_1 + 0x58) - (int)local_84c;
  do {
    uVar10 = 0;
    for (uVar4 = *(uint *)((int)auStack_7f4 + local_860 + iVar8 * 4 + -0x58); (uVar4 & 1) == 0;
        uVar4 = uVar4 >> 1) {
      uVar10 = uVar10 + 1;
    }
    local_84c[iVar8] = uVar10;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 3);
  if (local_838 != 0) {
    local_858 = 0;
    for (uVar4 = *(uint *)(param_1 + 100); (uVar4 & 1) == 0; uVar4 = uVar4 >> 1) {
      local_858 = local_858 + 1;
    }
    local_834 = (int)(((longlong)(int)(*(uint *)(param_1 + 100) >> ((byte)local_858 & 0x1f)) *
                       (longlong)DAT_105e267c & 0xffffffffU) / 0xff) << ((byte)local_858 & 0x1f);
  }
  local_854 = *(uint **)(param_1 + 0x24);
  iVar8 = *(int *)(param_1 + 8);
  local_878 = param_4;
  local_85c = 0;
  if (0 < iVar8) {
    do {
      local_870 = iVar8 - local_85c;
      if (3 < local_870) {
        local_870 = 4;
      }
      local_850 = 0;
      local_868 = local_854;
      iVar8 = *(int *)(param_1 + 0xc);
      if (0 < iVar8) {
        local_84c[3] = param_5 & 0xff;
        do {
          piVar13 = local_588;
          for (iVar9 = 0x160; iVar9 != 0; iVar9 = iVar9 + -1) {
            *piVar13 = 0;
            piVar13 = piVar13 + 1;
          }
          piVar13 = local_7e0;
          for (iVar9 = 0x30; iVar9 != 0; iVar9 = iVar9 + -1) {
            *piVar13 = -1;
            piVar13 = piVar13 + 1;
          }
          iVar9 = 0;
          do {
            iVar9 = iVar9 + 1;
            adStack_108[iVar9] = (double)*(float *)(param_6 + -4 + iVar9 * 4);
          } while (iVar9 < 3);
          local_874 = iVar8 - local_850;
          if (DAT_1053226c <= local_874) {
            local_874 = DAT_1053226c;
          }
          iVar8 = 0;
          local_588[0] = 0;
          bVar6 = (byte)local_858;
          if (local_838 == 0x100) {
            local_890 = 0;
            puVar16 = local_868;
            do {
              if ((int)local_890 < (int)local_870) {
                local_88c = (int *)0x0;
                uVar4 = DAT_1053226c;
                if (0 < (int)DAT_1053226c) {
                  do {
                    if ((int)local_88c < (int)local_874) {
                      local_7f8 = (*(uint *)(param_1 + 100) & *puVar16) >> (bVar6 & 0x1f);
                      local_818 = *(uint *)(param_1 + 100) >> (bVar6 & 0x1f);
                      auStack_7f4[0] = 0;
                      uStack_814 = 0;
                      FUN_103639d0(((double)local_7f8 / (double)local_818) * 15.0 + 0.5);
                      iVar8 = __ftol();
                      local_864 = iVar8 << 0xc | CONCAT22(extraout_var,(ushort)local_864 >> 4);
                      uVar4 = DAT_1053226c;
                      iVar8 = local_588[0];
                    }
                    else {
                      local_864 = CONCAT22(local_864._2_2_,(ushort)local_864 >> 4);
                    }
                    local_88c = (int *)((int)local_88c + 1);
                    puVar16 = (uint *)((int)puVar16 + uVar3);
                  } while ((int)local_88c < (int)uVar4);
                }
                *(ushort *)local_878 = (ushort)local_864;
              }
              else {
                *(undefined2 *)local_878 = 0;
              }
              local_878 = (uint *)((int)local_878 + 2);
              local_890 = local_890 + 1;
              puVar16 = (uint *)((int)puVar16 + (*(int *)(param_1 + 0x10) - DAT_1053226c * uVar3));
            } while ((int)local_890 < 4);
          }
          else if (local_838 == 0x200) {
            iVar9 = *(int *)(param_1 + 0x10);
            iVar14 = 0;
            local_720 = 0;
            local_890 = 0;
            puVar16 = local_868;
            do {
              local_888 = 0;
              if (0 < (int)DAT_1053226c) {
                do {
                  if ((local_888 < (int)local_874) && ((int)local_890 < (int)local_870)) {
                    uVar4 = (*(uint *)(param_1 + 100) & *puVar16) >> (bVar6 & 0x1f);
                    uVar10 = *(uint *)(param_1 + 100) >> (bVar6 & 0x1f);
                    local_7e0[iVar14] = local_720;
                    if (uVar4 == uVar10) {
                      fVar18 = (float10)1.0;
                    }
                    else {
                      local_808 = uVar4;
                      uStack_804 = 0;
                      local_800 = uVar10;
                      uStack_7fc = 0;
                      fVar18 = (float10)uVar4 / (float10)uVar10;
                    }
                    afStack_71c[local_720] = (float)fVar18;
                    local_720 = local_720 + 1;
                  }
                  else {
                    local_7e0[iVar14] = -1;
                  }
                  iVar14 = iVar14 + 1;
                  local_888 = local_888 + 1;
                  puVar16 = (uint *)((int)puVar16 + uVar3);
                } while (local_888 < (int)DAT_1053226c);
              }
              local_890 = local_890 + 1;
              puVar16 = (uint *)((int)puVar16 + (iVar9 - DAT_1053226c * uVar3));
            } while ((int)local_890 < 4);
            local_65c = 0;
            local_658 = 0;
            if (local_720 == 0) {
              local_650[1] = 0;
              local_650[0] = 0;
LAB_1032def6:
              local_650[1] = local_650[1] + 1;
              iVar9 = 0;
              uVar4 = local_650[1];
              if (0 < local_720) {
                do {
                  local_650[iVar9 + 2] = 0;
                  iVar9 = iVar9 + 1;
                } while (iVar9 < local_720);
                uVar4 = local_650[1];
              }
              local_654 = 6;
            }
            else {
              FUN_10338640();
              iVar8 = local_588[0];
              uVar4 = local_650[1];
              if (local_650[0] == local_650[1]) goto LAB_1032def6;
            }
            uVar10 = local_650[0];
            bVar17 = (int)uVar4 < (int)local_650[0] == (local_654 == 6);
            if (bVar17) {
              local_650[0] = uVar4;
              local_650[1] = uVar10;
            }
            iVar9 = 0;
            do {
              *(char *)local_878 = (char)local_650[iVar9];
              local_878 = (uint *)((int)local_878 + 1);
              iVar9 = iVar9 + 1;
            } while (iVar9 < 2);
            local_884 = 0;
            local_880 = (uint *)0x0;
            uVar4 = ((int)(DAT_1053226c + ((int)DAT_1053226c >> 0x1f & 3U)) >> 2) * 6;
            puVar16 = local_878;
            for (uVar10 = uVar4 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar16 = 0;
              puVar16 = puVar16 + 1;
            }
            for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined1 *)puVar16 = 0;
              puVar16 = (uint *)((int)puVar16 + 1);
            }
            uVar4 = 0;
            if (0 < (int)(DAT_1053226c + ((int)DAT_1053226c >> 0x1f & 3U)) >> 2) {
              do {
                local_890 = 0;
                puVar16 = local_878;
                do {
                  local_88c = (int *)0x4;
                  do {
                    uVar4 = uVar4 >> 3;
                    if (-1 < local_7e0[local_884]) {
                      uVar10 = local_650[local_7e0[local_884] + 2];
                      if (bVar17) {
                        if (local_654 == 8) {
                          if ((int)uVar10 < 2) {
LAB_1032e039:
                            uVar10 = (uint)(uVar10 == 0);
                          }
                          else {
                            uVar10 = 9 - uVar10;
                          }
                        }
                        else if ((local_654 == 6) && ((int)uVar10 < 6)) {
                          if ((int)uVar10 < 2) goto LAB_1032e039;
                          uVar10 = 7 - uVar10;
                        }
                      }
                      uVar4 = uVar4 | uVar10 << 0x15;
                    }
                    local_884 = local_884 + 1;
                    local_88c = (int *)((int)local_88c + -1);
                  } while (local_88c != (int *)0x0);
                  local_878 = puVar16;
                  if ((local_890 & 1) != 0) {
                    local_878 = (uint *)((int)puVar16 + 3);
                    uVar10 = *puVar16 | uVar4;
                    uVar4 = 0;
                    *puVar16 = uVar10;
                  }
                  local_890 = local_890 + 1;
                  puVar16 = local_878;
                } while ((int)local_890 < 4);
                local_880 = (uint *)((int)local_880 + 1);
              } while ((int)local_880 < (int)(DAT_1053226c + ((int)DAT_1053226c >> 0x1f & 3U)) >> 2)
              ;
            }
          }
          iVar9 = 0;
          if (param_2 == 0) {
            local_880 = local_868;
            if (local_84c[3] == 0) {
              iVar9 = *(int *)(param_1 + 0x10);
              iVar14 = 0;
              local_890 = 0;
              do {
                local_888 = 0;
                if (0 < (int)DAT_1053226c) {
                  do {
                    if ((local_888 < (int)local_874) && ((int)local_890 < (int)local_870)) {
                      local_7e0[iVar14] = iVar8;
                      uVar4 = *local_880;
                      local_588[0] = iVar8 + 1;
                      iVar11 = 0;
                      pdVar12 = local_580 + iVar8 * 3;
                      do {
                        local_810 = *(uint *)((int)local_84c + local_860 + iVar11 * 4);
                        local_820 = (uVar4 & local_810) >> ((byte)local_84c[iVar11] & 0x1f);
                        local_810 = local_810 >> ((byte)local_84c[iVar11] & 0x1f);
                        uStack_81c = 0;
                        uStack_80c = 0;
                        iVar11 = iVar11 + 1;
                        *pdVar12 = (double)local_820 / (double)local_810;
                        pdVar12 = pdVar12 + 1;
                      } while (iVar11 < 3);
                      iVar8 = local_588[0];
                    }
                    else {
                      local_7e0[iVar14] = -1;
                    }
                    iVar14 = iVar14 + 1;
                    local_880 = (uint *)((int)local_880 + uVar3);
                    local_888 = local_888 + 1;
                  } while (local_888 < (int)DAT_1053226c);
                }
                local_890 = local_890 + 1;
                local_880 = (uint *)((int)local_880 + (iVar9 - DAT_1053226c * uVar3));
              } while ((int)local_890 < 4);
            }
            else if (local_84c[3] == 1) {
              iVar9 = *(int *)(param_1 + 0x10);
              local_884 = 0;
              local_890 = 0;
              do {
                local_888 = 0;
                do {
                  if ((local_888 < (int)local_874) && ((int)local_890 < (int)local_870)) {
                    local_84c[4] = *local_880;
                    if ((*(uint *)(param_1 + 0x40) <= local_84c[4]) &&
                       (local_84c[4] <= *(uint *)(param_1 + 0x44))) goto LAB_1032e5a2;
                    local_7e0[local_884] = iVar8;
                    local_588[0] = iVar8 + 1;
                    iVar14 = 0;
                    pdVar12 = local_580 + iVar8 * 3;
                    do {
                      uVar4 = *(uint *)((int)local_84c + local_860 + iVar14 * 4);
                      local_828 = uVar4 >> ((byte)local_84c[iVar14] & 0x1f);
                      auStack_7f4[1] = (uVar4 & local_84c[4]) >> ((byte)local_84c[iVar14] & 0x1f);
                      auStack_7f4[2] = 0;
                      uStack_824 = 0;
                      iVar14 = iVar14 + 1;
                      *pdVar12 = (double)auStack_7f4[1] / (double)local_828;
                      pdVar12 = pdVar12 + 1;
                    } while (iVar14 < 3);
                    iVar8 = local_588[0];
                  }
                  else {
LAB_1032e5a2:
                    local_7e0[local_884] = -1;
                  }
                  local_884 = local_884 + 1;
                  local_888 = local_888 + 1;
                  local_880 = (uint *)((int)local_880 + uVar3);
                } while (local_888 < 4);
                local_890 = local_890 + 1;
                local_880 = (uint *)((int)local_880 + iVar9 + uVar3 * -4);
              } while ((int)local_890 < 4);
            }
            else if (local_84c[3] == 2) {
              iVar14 = 0;
              iVar9 = *(int *)(param_1 + 0x10);
              local_890 = 0;
              do {
                local_888 = 0;
                do {
                  if (((local_888 < (int)local_874) && ((int)local_890 < (int)local_870)) &&
                     (uVar4 = *local_880, local_834 < (*(uint *)(param_1 + 100) & uVar4))) {
                    local_7e0[iVar14] = iVar8;
                    local_588[0] = iVar8 + 1;
                    iVar11 = 0;
                    auStack_7f4[3] =
                         *(uint *)(param_1 + 0x58 + (iVar14 + 1) * 4) >>
                         ((byte)local_84c[iVar14 + 1] & 0x1f);
                    uStack_7e4 = 0;
                    pdVar12 = local_580 + iVar8 * 3;
                    do {
                      uStack_82c = 0;
                      local_830 = (*(uint *)((int)local_84c + local_860 + iVar11 * 4) & uVar4) >>
                                  ((byte)local_84c[iVar11] & 0x1f);
                      iVar11 = iVar11 + 1;
                      *pdVar12 = (double)local_830 / (double)auStack_7f4[3];
                      pdVar12 = pdVar12 + 1;
                    } while (iVar11 < 3);
                    iVar8 = local_588[0];
                  }
                  else {
                    local_7e0[iVar14] = -1;
                  }
                  iVar14 = iVar14 + 1;
                  local_888 = local_888 + 1;
                  local_880 = (uint *)((int)local_880 + uVar3);
                } while (local_888 < 4);
                local_890 = local_890 + 1;
                local_880 = (uint *)((int)local_880 + iVar9 + uVar3 * -4);
              } while ((int)local_890 < 4);
            }
          }
          else if (local_84c[3] == 0) {
            iVar14 = 0;
            iVar9 = *(int *)(param_1 + 0x10);
            local_890 = 0;
            puVar16 = local_868;
            do {
              iVar11 = 0;
              do {
                puVar15 = puVar16;
                if ((iVar11 < (int)local_874) && ((int)local_890 < (int)local_870)) {
                  uVar4 = *puVar15;
                  local_7e0[iVar14] = iVar8;
                  pbVar1 = (byte *)(param_2 + (uint)(byte)uVar4 * 4);
                  local_588[0] = iVar8 + 1;
                  local_580[iVar8 * 3] = (double)*pbVar1 * 0.00392156862745098;
                  local_580[iVar8 * 3 + 1] = (double)pbVar1[1] * 0.00392156862745098;
                  local_580[iVar8 * 3 + 2] = (double)pbVar1[2] * 0.00392156862745098;
                  iVar8 = local_588[0];
                }
                else {
                  local_7e0[iVar14] = -1;
                }
                iVar14 = iVar14 + 1;
                iVar11 = iVar11 + 1;
                puVar16 = (uint *)((int)puVar15 + 1);
              } while (iVar11 < 4);
              local_890 = local_890 + 1;
              puVar16 = (uint *)((int)puVar15 + iVar9 + -3);
            } while ((int)local_890 < 4);
          }
          else if (local_84c[3] == 1) {
            local_890 = 0;
            iVar14 = *(int *)(param_1 + 0x10);
            puVar16 = local_868;
            do {
              local_88c = (int *)0x0;
              do {
                puVar15 = puVar16;
                if (((int)local_88c < (int)local_874) && ((int)local_890 < (int)local_870)) {
                  puVar16 = (uint *)(param_2 + (uint)(byte)*puVar15 * 4);
                  if ((*(uint *)(param_1 + 0x40) <= (*puVar16 & 0xffffff)) &&
                     ((*puVar16 & 0xffffff) <= *(uint *)(param_1 + 0x44))) goto LAB_1032e297;
                  local_7e0[iVar9] = iVar8;
                  local_588[0] = iVar8 + 1;
                  local_580[iVar8 * 3] = (double)(byte)*puVar16 * 0.00392156862745098;
                  local_580[iVar8 * 3 + 1] =
                       (double)*(byte *)((int)puVar16 + 1) * 0.00392156862745098;
                  local_580[iVar8 * 3 + 2] =
                       (double)*(byte *)((int)puVar16 + 2) * 0.00392156862745098;
                  iVar8 = local_588[0];
                }
                else {
LAB_1032e297:
                  local_7e0[iVar9] = -1;
                }
                iVar9 = iVar9 + 1;
                local_88c = (int *)((int)local_88c + 1);
                puVar16 = (uint *)((int)puVar15 + 1);
              } while ((int)local_88c < 4);
              local_890 = local_890 + 1;
              puVar16 = (uint *)((int)puVar15 + iVar14 + -3);
            } while ((int)local_890 < 4);
          }
          local_e8 = ((int)(local_874 * local_870) <= iVar8) + 3;
          if (iVar8 == 0) {
            puVar5 = local_dc;
            iVar8 = 2;
            do {
              puVar5[2] = 0;
              puVar5[3] = 0;
              puVar5[0] = 0;
              puVar5[1] = 0;
              puVar5[-0xffffffff00000002] = 0;
              puVar5[-0xffffffff00000001] = 0;
              puVar5 = puVar5 + 6;
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
          else {
            FUN_10335620();
          }
          iVar8 = 0;
          puVar5 = local_dc;
          do {
            iVar8 = iVar8 + 1;
            *(ushort *)((int)local_84c + iVar8 * 2 + -0x22) =
                 (puVar5[-2] << 6 | *puVar5) << 5 | puVar5[2];
            puVar5 = puVar5 + 6;
          } while (iVar8 < 2);
          uVar2 = (ushort)local_86c;
          uVar7 = local_86c._2_2_;
          if (local_86c._2_2_ == (ushort)local_86c) {
            uVar7 = local_86c._2_2_ + 1;
            iVar8 = 0;
            local_86c = CONCAT22(uVar7,(ushort)local_86c);
            if (0 < local_588[0]) {
              do {
                auStack_c8[iVar8] = 0;
                iVar8 = iVar8 + 1;
              } while (iVar8 < local_588[0]);
            }
            local_e4 = 3;
          }
          bVar17 = uVar7 < uVar2 == (local_e4 == 3);
          if (bVar17) {
            local_86c = CONCAT22((short)local_86c,uVar7);
          }
          iVar8 = 0;
          *local_878 = local_86c;
          local_878 = local_878 + 1;
          if (0 < (int)(DAT_1053226c + ((int)DAT_1053226c >> 0x1f & 3U)) >> 2) {
            local_88c = local_7a4;
            do {
              uVar4 = 0;
              iVar9 = 0x10;
              piVar13 = local_88c;
              do {
                if (*piVar13 < 0) {
                  uVar4 = uVar4 << 2 | 3;
                }
                else {
                  uVar4 = uVar4 << 2 | auStack_c8[*piVar13];
                  if (bVar17) {
                    if (local_e4 == 4) {
                      uVar4 = uVar4 ^ 1;
                    }
                    else {
                      uVar4 = uVar4 ^ ~uVar4 >> 1 & 1;
                    }
                  }
                }
                piVar13 = piVar13 + -1;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              *local_878 = uVar4;
              local_88c = local_88c + 0x10;
              local_878 = local_878 + 1;
              iVar8 = iVar8 + 1;
            } while (iVar8 < (int)(DAT_1053226c + ((int)DAT_1053226c >> 0x1f & 3U)) >> 2);
          }
          local_850 = local_850 + 4;
          local_868 = local_868 + uVar3;
          iVar8 = *(int *)(param_1 + 0xc);
        } while (local_850 < iVar8);
      }
      local_85c = local_85c + 4;
      iVar8 = *(int *)(param_1 + 8);
      local_854 = local_854 + *(int *)(param_1 + 0x10);
    } while (local_85c < iVar8);
  }
  return;
}



void __thiscall FUN_1032e900(int *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 fVar10;
  int local_2e4;
  undefined1 local_2e0 [24];
  int local_2c8;
  int local_2c4;
  int local_2c0;
  int local_2bc;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  
  FUN_103393f0(*param_1,param_1[1]);
  fVar8 = (float10)param_2;
  iVar7 = 0;
  if (0 < param_1[1]) {
    do {
      iVar6 = 0;
      if (0 < *param_1) {
        do {
          iVar2 = iVar6 * 4;
          pfVar3 = (float *)(param_1[0x66] * iVar7 + iVar2 + param_1[6]);
          if ((float10)*pfVar3 <= fVar8) {
            fVar9 = (float10)*pfVar3;
          }
          else {
            fVar9 = fVar8;
          }
          *pfVar3 = (float)fVar9;
          pfVar3 = (float *)(param_1[0x67] * iVar7 + iVar2 + param_1[7]);
          if ((float10)*pfVar3 <= fVar8) {
            fVar9 = (float10)*pfVar3;
          }
          else {
            fVar9 = fVar8;
          }
          *pfVar3 = (float)fVar9;
          pfVar3 = (float *)(param_1[0x68] * iVar7 + iVar2 + param_1[8]);
          if ((float10)*pfVar3 <= fVar8) {
            fVar9 = (float10)*pfVar3;
          }
          else {
            fVar9 = fVar8;
          }
          iVar6 = iVar6 + 1;
          *pfVar3 = (float)fVar9;
        } while (iVar6 < *param_1);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_1[1]);
  }
  iVar7 = 0;
  if (0 < param_1[1]) {
    fVar9 = (float10)255.0;
    do {
      local_2e4 = 0;
      if (0 < *param_1) {
        do {
          fVar10 = (float10)0;
          iVar6 = local_2e4 * 4;
          pfVar3 = (float *)(param_1[0x66] * iVar7 + iVar6 + param_1[6]);
          pfVar4 = (float *)(param_1[7] + param_1[0x67] * iVar7 + iVar6);
          if (*pfVar3 <= *pfVar4) {
            fVar1 = *pfVar4;
          }
          else {
            fVar1 = *pfVar3;
          }
          pfVar5 = (float *)(param_1[8] + param_1[0x68] * iVar7 + iVar6);
          if ((fVar1 <= *pfVar5) || (pfVar5 = pfVar4, *pfVar3 <= *pfVar4)) {
            fVar1 = *pfVar5;
          }
          else {
            fVar1 = *pfVar3;
          }
          if (fVar10 == (float10)fVar1) {
            *(float *)(local_148 * iVar7 + iVar6 + local_2c8) = (float)fVar10;
            *(float *)(local_144 * iVar7 + iVar6 + local_2c4) = (float)fVar10;
            *(float *)(local_140 * iVar7 + iVar6 + local_2c0) = (float)fVar10;
            *(float *)(local_13c * iVar7 + iVar6 + local_2bc) = (float)fVar10;
          }
          else {
            fVar9 = ((float10)1 / fVar8) * (float10)fVar1 * fVar9;
            fVar8 = (float10)FUN_103643b0((double)fVar9);
            if (fVar8 <= (float10)255.0) {
              FUN_103643b0((double)fVar9);
            }
            iVar2 = FUN_10362b70();
            fVar9 = (float10)iVar2;
            fVar8 = (float10)param_2;
            iVar2 = FUN_10362b70();
            *(float *)(local_13c * iVar7 + iVar6 + local_2bc) = (float)fVar8;
            fVar8 = (float10)1 / ((float10)iVar2 * extraout_ST0);
            *(float *)(local_148 * iVar7 + iVar6 + local_2c8) =
                 (float)((float10)*(float *)(param_1[0x66] * iVar7 + iVar6 + param_1[6]) * fVar8);
            *(float *)(local_144 * iVar7 + iVar6 + local_2c4) =
                 (float)((float10)*(float *)(param_1[0x67] * iVar7 + iVar6 + param_1[7]) * fVar8);
            *(float *)(local_140 * iVar7 + iVar6 + local_2c0) =
                 (float)((float10)*(float *)(param_1[0x68] * iVar7 + iVar6 + param_1[8]) * fVar8);
            fVar8 = extraout_ST1;
          }
          local_2e4 = local_2e4 + 1;
        } while (local_2e4 < *param_1);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_1[1]);
  }
  FUN_10386350(local_2e0,0);
  FUN_10386350(local_2e0,1);
  FUN_10386350(local_2e0,2);
  FUN_10386350(local_2e0,3);
  iVar7 = 0;
  if (0 < param_1[1]) {
    iVar6 = *param_1;
    do {
      iVar2 = 0;
      if (0 < iVar6) {
        do {
          pfVar3 = (float *)(param_1[0x69] * iVar7 + iVar2 * 4 + param_1[9]);
          iVar2 = iVar2 + 1;
          *pfVar3 = *pfVar3 * 0.003921569;
          iVar6 = *param_1;
        } while (iVar2 < iVar6);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_1[1]);
  }
  thunk_FUN_10386190();
  return;
}



void __thiscall FUN_1032ec60(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_LAB_104886a4;
  param_1[1] = param_2;
  return;
}



void __fastcall FUN_1032ec80(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_104886a4;
  return;
}



undefined1 FUN_1032ec90(void)

{
  return 0;
}



undefined1 FUN_1032ecb0(void)

{
  return 0;
}



undefined1 FUN_1032ecc0(void)

{
  return 0;
}



bool FUN_1032ecd0(void)

{
  BOOL BVar1;
  
  BVar1 = IsProcessorFeaturePresent(10);
  return BVar1 != 0;
}



undefined4 FUN_1032ece0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_1038761f;
  local_c = *unaff_FS_OFFSET;
  uVar1 = DAT_10538340 ^ (uint)&local_c;
  *unaff_FS_OFFSET = &local_c;
  switch(param_1) {
  case 2:
    iVar2 = FUN_10001090(0x2c,uVar1);
    local_4 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_1033bfa0();
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 3:
    iVar2 = FUN_10001090(0x28,uVar1);
    local_4 = 1;
    if (iVar2 != 0) {
      uVar3 = FUN_1033bc20();
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 4:
    iVar2 = FUN_10001090(0x28,uVar1);
    local_4 = 2;
    if (iVar2 != 0) {
      uVar3 = FUN_1033b8a0();
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 5:
    iVar2 = FUN_10001090(0x28,uVar1);
    local_4 = 3;
    if (iVar2 != 0) {
      uVar3 = FUN_1033b560();
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 6:
    iVar2 = FUN_10001090(0x28,uVar1);
    local_4 = 4;
    if (iVar2 != 0) {
      uVar3 = FUN_1033b240();
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 7:
    iVar2 = FUN_10001090(0x28,uVar1);
    local_4 = 5;
    if (iVar2 != 0) {
      uVar3 = FUN_1033ae00();
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 8:
    iVar2 = FUN_10001090(0x28,uVar1);
    local_4 = 6;
    if (iVar2 != 0) {
      uVar3 = FUN_1033a9c0();
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 9:
    iVar2 = FUN_10001090(0x28,uVar1);
    local_4 = 7;
    if (iVar2 != 0) {
      uVar3 = FUN_1033a670();
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 10:
    iVar2 = FUN_10001090(0x28,uVar1);
    local_4 = 8;
    if (iVar2 != 0) {
      uVar3 = FUN_1033a3a0();
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 0xb:
    iVar2 = FUN_10001090(0x28,uVar1);
    local_4 = 9;
    if (iVar2 != 0) {
      uVar3 = FUN_10339f40(0xb);
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 0xc:
    iVar2 = FUN_10001090(0x28,uVar1);
    local_4 = 10;
    if (iVar2 != 0) {
      uVar3 = FUN_10339900(0xc);
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 0xd:
    iVar2 = FUN_10001090(0x28,uVar1);
    local_4 = 0xb;
    if (iVar2 != 0) {
      uVar3 = FUN_10339900(0xd);
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 0xe:
    iVar2 = FUN_10001090(0x28,uVar1);
    local_4 = 0xc;
    if (iVar2 != 0) {
      uVar3 = FUN_10339420();
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
  }
  *unaff_FS_OFFSET = local_c;
  return 0;
}



uint FUN_1032f010(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  switch(param_1) {
  case 2:
  case 0xb:
    iVar1 = 1;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0xe:
    iVar1 = 2;
    break;
  default:
    return 0;
  }
  return (iVar1 * (param_2 + 3U & 0xfffffffc) * (param_3 + 3U & 0xfffffffc) & 0x3fffffff) >> 1;
}



ushort FUN_1032f080(void)

{
  float fVar1;
  undefined2 in_FPUControlWord;
  undefined1 uVar2;
  float10 fVar3;
  float fStack00000004;
  undefined1 uStack00000008;
  
  uVar2 = (undefined1)((ushort)in_FPUControlWord >> 8);
  fVar3 = (float10)FUN_10368b10();
  fStack00000004 = (float)fVar3 * 127.0 + 128.0;
  if (fStack00000004 < 255.0) {
    fVar1 = 0.0;
    if (0.0 < fStack00000004) goto LAB_1032f161;
  }
  else {
    fVar1 = 255.0;
  }
  fStack00000004 = fVar1;
LAB_1032f161:
  uStack00000008 = (undefined1)(int)ROUND(fStack00000004);
  return CONCAT11(uVar2,uStack00000008) | 0xc00;
}



float10 FUN_1032f190(void)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_10368b10();
  return (float10)(((float)fVar1 + 1.0) * 0.5);
}



short * __thiscall FUN_1032f240(short *param_1,float param_2)

{
  short sVar1;
  
  if (param_2 == 0.0) {
    *param_1 = 0;
    return param_1;
  }
  if (*(short *)(&DAT_104c8e08 + ((uint)param_2 >> 0x17) * 2) == 0) {
    sVar1 = FUN_1033c490(param_2);
    *param_1 = sVar1;
    return param_1;
  }
  *param_1 = (short)(((uint)param_2 & 0x7fffff) + 0x1000 >> 0xd) +
             *(short *)(&DAT_104c8e08 + ((uint)param_2 >> 0x17) * 2);
  return param_1;
}



undefined4
FUN_1032f2b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10387682;
  local_c = *unaff_FS_OFFSET;
  uVar1 = DAT_10538340 ^ (int)register0x00000010 - 0x10U;
  *unaff_FS_OFFSET = (int)&local_c;
  switch(param_1) {
  case 1:
    iVar2 = FUN_10001090(0x1c,uVar1);
    local_4 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_1033e870(param_2,param_3,param_4,param_5);
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 2:
    iVar2 = FUN_10001090(0x1c,uVar1);
    local_4 = 1;
    if (iVar2 != 0) {
      uVar3 = FUN_1033de50(param_2,param_3,param_4,param_5);
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 3:
    iVar2 = FUN_10001090(0x1c,uVar1);
    local_4 = 2;
    if (iVar2 != 0) {
      uVar3 = FUN_1033d750(param_2,param_3,param_4,param_5);
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 4:
    iVar2 = FUN_10001090(0x1c,uVar1);
    local_4 = 3;
    if (iVar2 != 0) {
      uVar3 = FUN_1033d040(param_2,param_3,param_4,param_5);
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 5:
    iVar2 = FUN_10001090(0x1c,uVar1);
    local_4 = 4;
    if (iVar2 != 0) {
      uVar3 = FUN_1033c790(param_2,param_3,param_4,param_5);
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
    break;
  case 6:
  case 7:
  case 8:
  case 10:
  case 0xb:
  case 0xc:
    iVar2 = FUN_10001090(0x30,uVar1);
    local_4 = 5;
    if (iVar2 != 0) {
      uVar3 = FUN_1033c550(param_1,param_2,param_3,param_4,param_5);
      *unaff_FS_OFFSET = local_c;
      return uVar3;
    }
  }
  *unaff_FS_OFFSET = local_c;
  return 0;
}



void __thiscall
FUN_1032f4e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  param_1[1] = param_2;
  param_1[3] = param_4;
  param_1[2] = param_3;
  *param_1 = &PTR_FUN_104886e0;
  param_1[5] = param_5;
  *(bool *)(param_1 + 4) = param_5 != 0;
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}



void __fastcall FUN_1032f520(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104886e0;
  if ((param_1[5] != 0) && (*(char *)(param_1 + 4) == '\0')) {
    FUN_10046ec0(param_1[5]);
    param_1[5] = 0;
  }
  return;
}



void FUN_1032f630(int param_1,int param_2,uint param_3)

{
  float *pfVar1;
  double *pdVar2;
  int iVar3;
  uint uVar4;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    uVar4 = 0;
    if (3 < (int)param_3) {
      iVar3 = (param_3 - 4 >> 2) + 1;
      uVar4 = iVar3 * 4;
      pfVar1 = (float *)(param_2 + 8);
      pdVar2 = (double *)(param_1 + 0x10);
      do {
        pdVar2[-2] = (double)pfVar1[-2];
        iVar3 = iVar3 + -1;
        pdVar2[-1] = (double)pfVar1[-1];
        *pdVar2 = (double)*pfVar1;
        pdVar2[1] = (double)pfVar1[1];
        pfVar1 = pfVar1 + 4;
        pdVar2 = pdVar2 + 4;
      } while (iVar3 != 0);
    }
    while (uVar4 < param_3) {
      iVar3 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(double *)(param_1 + -8 + uVar4 * 8) = (double)*(float *)(param_2 + iVar3);
    }
  }
  return;
}



void FUN_1032f6b0(int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  double *pdVar2;
  int iVar3;
  uint uVar4;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    uVar4 = 0;
    if (3 < (int)param_3) {
      iVar3 = (param_3 - 4 >> 2) + 1;
      uVar4 = iVar3 * 4;
      puVar1 = (ushort *)(param_2 + 4);
      pdVar2 = (double *)(param_1 + 0x10);
      do {
        iVar3 = iVar3 + -1;
        pdVar2[-2] = (double)*(float *)(&DAT_10488e08 + (uint)puVar1[-2] * 4);
        pdVar2[-1] = (double)*(float *)(&DAT_10488e08 + (uint)puVar1[-1] * 4);
        *pdVar2 = (double)*(float *)(&DAT_10488e08 + (uint)*puVar1 * 4);
        pdVar2[1] = (double)*(float *)(&DAT_10488e08 + (uint)puVar1[1] * 4);
        puVar1 = puVar1 + 4;
        pdVar2 = pdVar2 + 4;
      } while (iVar3 != 0);
    }
    while (uVar4 < param_3) {
      iVar3 = uVar4 * 2;
      uVar4 = uVar4 + 1;
      *(double *)(param_1 + -8 + uVar4 * 8) =
           (double)*(float *)(&DAT_10488e08 + (uint)*(ushort *)(param_2 + iVar3) * 4);
    }
  }
  return;
}



void FUN_1032f760(int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  double *pdVar2;
  int iVar3;
  uint uVar4;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    uVar4 = 0;
    if (3 < (int)param_3) {
      iVar3 = (param_3 - 4 >> 2) + 1;
      uVar4 = iVar3 * 4;
      puVar1 = (ushort *)(param_2 + 4);
      pdVar2 = (double *)(param_1 + 0x10);
      do {
        iVar3 = iVar3 + -1;
        pdVar2[-2] = (double)puVar1[-2] / 65535.0;
        pdVar2[-1] = (double)puVar1[-1] / 65535.0;
        *pdVar2 = (double)*puVar1 / 65535.0;
        pdVar2[1] = (double)puVar1[1] / 65535.0;
        puVar1 = puVar1 + 4;
        pdVar2 = pdVar2 + 4;
      } while (iVar3 != 0);
    }
    while (uVar4 < param_3) {
      iVar3 = uVar4 * 2;
      uVar4 = uVar4 + 1;
      *(double *)(param_1 + -8 + uVar4 * 8) = (double)*(ushort *)(param_2 + iVar3) / 65535.0;
    }
  }
  return;
}



void FUN_1032f830(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  double *pdVar3;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    uVar2 = 0;
    if (3 < (int)param_3) {
      pdVar3 = (double *)(param_1 + 0x10);
      do {
        pbVar1 = (byte *)(param_2 + uVar2);
        uVar2 = uVar2 + 4;
        pdVar3[-2] = (double)*pbVar1 / 255.0;
        pdVar3[-1] = (double)*(byte *)(param_2 + -3 + uVar2) / 255.0;
        *pdVar3 = (double)*(byte *)(param_2 + -2 + uVar2) / 255.0;
        pdVar3[1] = (double)*(byte *)(param_2 + -1 + uVar2) / 255.0;
        pdVar3 = pdVar3 + 4;
      } while (uVar2 < param_3 - 3);
    }
    while (uVar2 < param_3) {
      pbVar1 = (byte *)(uVar2 + param_2);
      uVar2 = uVar2 + 1;
      *(double *)(param_1 + -8 + uVar2 * 8) = (double)*pbVar1 / 255.0;
    }
  }
  return;
}



void FUN_1032f8f0(int param_1,int param_2,uint param_3)

{
  double *pdVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    uVar4 = 0;
    if (3 < (int)param_3) {
      iVar3 = (param_3 - 4 >> 2) + 1;
      uVar4 = iVar3 * 4;
      pdVar1 = (double *)(param_2 + 0x10);
      pfVar2 = (float *)(param_1 + 8);
      do {
        pfVar2[-2] = (float)pdVar1[-2];
        iVar3 = iVar3 + -1;
        pfVar2[-1] = (float)pdVar1[-1];
        *pfVar2 = (float)*pdVar1;
        pfVar2[1] = (float)pdVar1[1];
        pdVar1 = pdVar1 + 4;
        pfVar2 = pfVar2 + 4;
      } while (iVar3 != 0);
    }
    while (uVar4 < param_3) {
      iVar3 = uVar4 * 8;
      uVar4 = uVar4 + 1;
      *(float *)(param_1 + -4 + uVar4 * 4) = (float)*(double *)(param_2 + iVar3);
    }
  }
  return;
}



void FUN_1032f970(int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    uVar4 = 0;
    if (3 < (int)param_3) {
      iVar3 = (param_3 - 4 >> 2) + 1;
      uVar4 = iVar3 * 4;
      puVar1 = (ushort *)(param_2 + 4);
      puVar2 = (undefined4 *)(param_1 + 8);
      do {
        iVar3 = iVar3 + -1;
        puVar2[-2] = *(undefined4 *)(&DAT_10488e08 + (uint)puVar1[-2] * 4);
        puVar2[-1] = *(undefined4 *)(&DAT_10488e08 + (uint)puVar1[-1] * 4);
        *puVar2 = *(undefined4 *)(&DAT_10488e08 + (uint)*puVar1 * 4);
        puVar2[1] = *(undefined4 *)(&DAT_10488e08 + (uint)puVar1[1] * 4);
        puVar1 = puVar1 + 4;
        puVar2 = puVar2 + 4;
      } while (iVar3 != 0);
    }
    while (uVar4 < param_3) {
      iVar3 = uVar4 * 2;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(param_1 + -4 + uVar4 * 4) =
           *(undefined4 *)(&DAT_10488e08 + (uint)*(ushort *)(param_2 + iVar3) * 4);
    }
  }
  return;
}



void FUN_1032fa20(int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    uVar4 = 0;
    if (3 < (int)param_3) {
      iVar3 = (param_3 - 4 >> 2) + 1;
      uVar4 = iVar3 * 4;
      puVar1 = (ushort *)(param_2 + 4);
      pfVar2 = (float *)(param_1 + 8);
      do {
        iVar3 = iVar3 + -1;
        pfVar2[-2] = (float)puVar1[-2] / 65535.0;
        pfVar2[-1] = (float)puVar1[-1] / 65535.0;
        *pfVar2 = (float)*puVar1 / 65535.0;
        pfVar2[1] = (float)puVar1[1] / 65535.0;
        puVar1 = puVar1 + 4;
        pfVar2 = pfVar2 + 4;
      } while (iVar3 != 0);
    }
    while (uVar4 < param_3) {
      iVar3 = uVar4 * 2;
      uVar4 = uVar4 + 1;
      *(float *)(param_1 + -4 + uVar4 * 4) = (float)*(ushort *)(param_2 + iVar3) / 65535.0;
    }
  }
  return;
}



void FUN_1032faf0(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  float *pfVar3;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    uVar2 = 0;
    if (3 < (int)param_3) {
      pfVar3 = (float *)(param_1 + 8);
      do {
        pbVar1 = (byte *)(param_2 + uVar2);
        uVar2 = uVar2 + 4;
        pfVar3[-2] = (float)*pbVar1 / 255.0;
        pfVar3[-1] = (float)*(byte *)(param_2 + -3 + uVar2) / 255.0;
        *pfVar3 = (float)*(byte *)(param_2 + -2 + uVar2) / 255.0;
        pfVar3[1] = (float)*(byte *)(param_2 + -1 + uVar2) / 255.0;
        pfVar3 = pfVar3 + 4;
      } while (uVar2 < param_3 - 3);
    }
    while (uVar2 < param_3) {
      pbVar1 = (byte *)(uVar2 + param_2);
      uVar2 = uVar2 + 1;
      *(float *)(param_1 + -4 + uVar2 * 4) = (float)*pbVar1 / 255.0;
    }
  }
  return;
}



void FUN_1032fbb0(int param_1,int param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (uVar2 = 0, param_3 != 0)) {
    do {
      puVar1 = (undefined2 *)FUN_1032f240((float)*(double *)(param_2 + uVar2 * 8));
      *(undefined2 *)(param_1 + uVar2 * 2) = *puVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return;
}



void FUN_1032fc00(int param_1,int param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (uVar2 = 0, param_3 != 0)) {
    do {
      puVar1 = (undefined2 *)FUN_1032f240(*(undefined4 *)(param_2 + uVar2 * 4));
      *(undefined2 *)(param_1 + uVar2 * 2) = *puVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return;
}



void FUN_1032fc50(undefined2 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  
  if (((param_1 != (undefined2 *)0x0) && (param_2 != 0)) && (param_3 != 0)) {
    param_2 = param_2 - (int)param_1;
    do {
      puVar1 = (undefined2 *)FUN_1032f240((float)*(ushort *)(param_2 + (int)param_1) / 65535.0);
      *param_1 = *puVar1;
      param_1 = param_1 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



void FUN_1032fcb0(int param_1,int param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (uVar2 = 0, param_3 != 0)) {
    do {
      puVar1 = (undefined2 *)FUN_1032f240((float)*(byte *)(uVar2 + param_2) / 255.0);
      *(undefined2 *)(param_1 + uVar2 * 2) = *puVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return;
}



void FUN_1032fd10(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_2;
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (uVar3 = 0, param_3 != 0)) {
    do {
      iVar1 = uVar3 * 8;
      uVar3 = uVar3 + 1;
      param_2._0_2_ = (undefined2)(int)ROUND(*(double *)(iVar2 + iVar1) * 65535.0 + 0.5);
      *(undefined2 *)(param_1 + -2 + uVar3 * 2) = (undefined2)param_2;
    } while (uVar3 < param_3);
  }
  return;
}



void FUN_1032fd80(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_2;
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (uVar3 = 0, param_3 != 0)) {
    do {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      param_2._0_2_ = (undefined2)(int)ROUND(*(float *)(iVar2 + iVar1) * 65535.0 + 0.5);
      *(undefined2 *)(param_1 + -2 + uVar3 * 2) = (undefined2)param_2;
    } while (uVar3 < param_3);
  }
  return;
}



void FUN_1032fdf0(undefined2 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (((param_1 != (undefined2 *)0x0) && (param_2 != 0)) && (param_3 != 0)) {
    iVar1 = param_2 - (int)param_1;
    do {
      param_3 = param_3 + -1;
      param_2._0_2_ =
           (undefined2)
           (int)ROUND(*(float *)(&DAT_10488e08 + (uint)*(ushort *)(iVar1 + (int)param_1) * 4) *
                      65535.0 + 0.5);
      *param_1 = (undefined2)param_2;
      param_1 = param_1 + 1;
    } while (param_3 != 0);
  }
  return;
}



void FUN_1032fe60(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (uVar2 = 0, param_3 != 0)) {
    do {
      puVar1 = (undefined1 *)(uVar2 + param_2);
      uVar2 = uVar2 + 1;
      *(ushort *)(param_1 + -2 + uVar2 * 2) = CONCAT11(*puVar1,*puVar1);
    } while (uVar2 < param_3);
  }
  return;
}



void FUN_1032fea0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = param_2;
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (uVar2 = 0, param_3 != 0)) {
    do {
      uVar3 = uVar2 + 1;
      param_2._0_1_ = (undefined1)(int)ROUND(*(double *)(iVar1 + uVar2 * 8) * 255.0 + 0.5);
      *(undefined1 *)(uVar2 + param_1) = (undefined1)param_2;
      uVar2 = uVar3;
    } while (uVar3 < param_3);
  }
  return;
}



void FUN_1032ff10(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = param_2;
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (uVar2 = 0, param_3 != 0)) {
    do {
      uVar3 = uVar2 + 1;
      param_2._0_1_ = (undefined1)(int)ROUND(*(float *)(iVar1 + uVar2 * 4) * 255.0 + 0.5);
      *(undefined1 *)(uVar2 + param_1) = (undefined1)param_2;
      uVar2 = uVar3;
    } while (uVar3 < param_3);
  }
  return;
}



void FUN_1032ff80(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = param_2;
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (uVar2 = 0, param_3 != 0)) {
    do {
      uVar3 = uVar2 + 1;
      param_2._0_1_ =
           (undefined1)
           (int)ROUND(*(float *)(&DAT_10488e08 + (uint)*(ushort *)(iVar1 + uVar2 * 2) * 4) * 255.0 +
                      0.5);
      *(undefined1 *)(uVar2 + param_1) = (undefined1)param_2;
      uVar2 = uVar3;
    } while (uVar3 < param_3);
  }
  return;
}



void FUN_10330000(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  char cVar3;
  uint uVar4;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (uVar4 = 0, param_3 != 0)) {
    do {
      uVar1 = *(ushort *)(param_2 + uVar4 * 2);
      if ((ushort)((ushort)(0x7f < (byte)uVar1) + (uVar1 >> 8)) < 0xff) {
        uVar2 = *(undefined2 *)(param_2 + uVar4 * 2);
        cVar3 = ('\x01' - ((byte)uVar2 < 0x80)) + (char)((ushort)uVar2 >> 8);
      }
      else {
        cVar3 = -1;
      }
      *(char *)(uVar4 + param_1) = cVar3;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  return;
}



void FUN_10330080(int param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar4 = 0;
    if (3 < (int)param_2) {
      iVar3 = (param_2 - 4 >> 2) + 1;
      uVar4 = iVar3 * 4;
      puVar2 = (undefined8 *)(param_1 + 0x20);
      do {
        uVar1 = puVar2[-4];
        iVar3 = iVar3 + -1;
        puVar2[-4] = puVar2[-2];
        puVar2[-2] = uVar1;
        uVar1 = *puVar2;
        *puVar2 = puVar2[2];
        puVar2[2] = uVar1;
        uVar1 = puVar2[4];
        puVar2[4] = puVar2[6];
        puVar2[6] = uVar1;
        uVar1 = puVar2[8];
        puVar2[8] = puVar2[10];
        puVar2[10] = uVar1;
        puVar2 = puVar2 + 0x10;
      } while (iVar3 != 0);
    }
    if (uVar4 < param_2) {
      iVar3 = param_2 - uVar4;
      puVar2 = (undefined8 *)(uVar4 * 0x20 + param_1);
      do {
        uVar1 = *puVar2;
        iVar3 = iVar3 + -1;
        *puVar2 = puVar2[2];
        puVar2[2] = uVar1;
        puVar2 = puVar2 + 4;
      } while (iVar3 != 0);
    }
  }
  return;
}



void FUN_10330120(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar4 = 0;
    if (3 < (int)param_2) {
      iVar3 = (param_2 - 4 >> 2) + 1;
      uVar4 = iVar3 * 4;
      puVar2 = (undefined4 *)(param_1 + 0x10);
      do {
        uVar1 = puVar2[-4];
        iVar3 = iVar3 + -1;
        puVar2[-4] = puVar2[-2];
        puVar2[-2] = uVar1;
        uVar1 = *puVar2;
        *puVar2 = puVar2[2];
        puVar2[2] = uVar1;
        uVar1 = puVar2[4];
        puVar2[4] = puVar2[6];
        puVar2[6] = uVar1;
        uVar1 = puVar2[8];
        puVar2[8] = puVar2[10];
        puVar2[10] = uVar1;
        puVar2 = puVar2 + 0x10;
      } while (iVar3 != 0);
    }
    if (uVar4 < param_2) {
      iVar3 = param_2 - uVar4;
      puVar2 = (undefined4 *)(uVar4 * 0x10 + param_1);
      do {
        uVar1 = *puVar2;
        iVar3 = iVar3 + -1;
        *puVar2 = puVar2[2];
        puVar2[2] = uVar1;
        puVar2 = puVar2 + 4;
      } while (iVar3 != 0);
    }
  }
  return;
}



void FUN_103301e0(int param_1,uint param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (((param_1 != 0) && (param_2 != 0)) && (uVar2 = 0, param_2 != 0)) {
    do {
      uVar1 = *(undefined2 *)(param_1 + uVar2 * 8);
      *(undefined2 *)(param_1 + uVar2 * 8) = *(undefined2 *)(param_1 + 4 + uVar2 * 8);
      *(undefined2 *)(param_1 + 4 + uVar2 * 8) = uVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return;
}



void FUN_10330220(int param_1,uint param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (((param_1 != 0) && (param_2 != 0)) && (uVar2 = 0, param_2 != 0)) {
    do {
      uVar1 = *(undefined2 *)(param_1 + uVar2 * 8);
      *(undefined2 *)(param_1 + uVar2 * 8) = *(undefined2 *)(param_1 + 4 + uVar2 * 8);
      *(undefined2 *)(param_1 + 4 + uVar2 * 8) = uVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall
FUN_103344b0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
            undefined4 param_6)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined1 *puStack_101c;
  undefined4 local_1008 [252];
  undefined1 auStack_c18 [2048];
  undefined1 auStack_418 [532];
  undefined1 local_204 [492];
  uint uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_4;
  
  local_4 = DAT_10538340 ^ (uint)local_1008;
  local_1008[0] = param_6;
  if ((char)param_1[6] != '\0') {
    __security_check_cookie(local_4 ^ (uint)local_1008);
    return;
  }
  puVar3 = (undefined1 *)((param_4 & 0xff) * (param_5 & 0xff));
  puVar1 = (undefined1 *)((int)puVar3 * 4);
  *(undefined1 *)(param_1 + 6) = 1;
  puStack_101c = puVar1;
  FUN_1032fe60(local_204,param_6);
  puStack_101c = puVar3;
  FUN_10330220(local_204);
  puStack_101c = local_204;
  cVar2 = (**(code **)(*param_1 + 0xcc))(param_2,param_3,param_4,param_5);
  if (cVar2 == '\0') {
    FUN_1032f830(auStack_c18,puStack_101c,puVar1);
    FUN_10330080(auStack_c18,puVar3);
    cVar2 = (**(code **)(*param_1 + 0xc0))(uStack_10,uStack_c,param_4,local_4,auStack_c18);
    if (cVar2 == '\0') {
      FUN_1032faf0(local_1008 + -4,puStack_101c,puVar1);
      FUN_10330120(local_1008 + -4,puVar3);
      cVar2 = (**(code **)(*param_1 + 0xc4))(uStack_10,uStack_c,param_4,local_4,local_1008 + -4);
      if (cVar2 == '\0') {
        FUN_1032fcb0(auStack_418,puStack_101c,puVar1);
        FUN_103301e0(auStack_418,puVar3);
        (**(code **)(*param_1 + 200))(uStack_10,uStack_c,param_4,local_4,auStack_418);
      }
    }
  }
  *(undefined1 *)(param_1 + 6) = 0;
  __security_check_cookie(uStack_18 ^ (uint)&puStack_101c);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall
FUN_103346a0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
            undefined4 param_6)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined1 auStack_1004 [1024];
  undefined1 local_c04 [2048];
  undefined1 auStack_404 [512];
  undefined1 auStack_204 [512];
  uint local_4;
  
  local_4 = DAT_10538340 ^ (uint)auStack_1004;
  if ((char)param_1[6] == '\0') {
    pcVar1 = *(code **)(*param_1 + 0xac);
    *(undefined1 *)(param_1 + 6) = 1;
    cVar2 = (*pcVar1)(param_2,param_3,param_4,param_5,local_c04);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*param_1 + 0xb0))(param_2,param_3,param_4,param_5,auStack_1004);
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*param_1 + 0xb4))(param_2,param_3,param_4,param_5,auStack_204);
        if (cVar2 == '\0') {
          cVar2 = (**(code **)(*param_1 + 0xb8))(param_2,param_3,param_4,param_5,auStack_404);
          if (cVar2 != '\0') {
            iVar3 = (param_4 & 0xff) * (param_5 & 0xff);
            FUN_10330220(auStack_404,iVar3);
            FUN_10330000(param_6,auStack_404,iVar3 * 4);
          }
        }
        else {
          iVar3 = (param_4 & 0xff) * (param_5 & 0xff);
          FUN_103301e0(auStack_204,iVar3);
          FUN_1032ff80(param_6,auStack_204,iVar3 * 4);
        }
      }
      else {
        iVar3 = (param_4 & 0xff) * (param_5 & 0xff);
        FUN_10330120(auStack_1004,iVar3);
        FUN_1032ff10(param_6,auStack_1004,iVar3 * 4);
      }
    }
    else {
      iVar3 = (param_4 & 0xff) * (param_5 & 0xff);
      FUN_10330080(local_c04,iVar3);
      FUN_1032fea0(param_6,local_c04,iVar3 * 4);
    }
    *(undefined1 *)(param_1 + 6) = 0;
  }
  __security_check_cookie(local_4 ^ (uint)auStack_1004);
  return;
}



undefined4 * __thiscall FUN_103355e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104886e0;
  if ((param_1[5] != 0) && (*(char *)(param_1 + 4) == '\0')) {
    FUN_10046ec0(param_1[5]);
    param_1[5] = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10335620(double *param_1)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  int iVar11;
  double *pdVar12;
  double *pdVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  float10 fVar17;
  undefined4 *local_f48;
  int local_f44;
  uint local_f40;
  int local_f3c;
  double *local_f38;
  undefined4 *local_f34;
  int local_f30;
  int local_f28;
  undefined8 *local_f20;
  undefined8 local_f18;
  int *local_f0c;
  int local_f08 [48];
  int aiStack_e48 [48];
  undefined4 local_d88 [96];
  undefined4 local_c08 [769];
  
  local_f3c = -1;
  bVar6 = true;
  dVar2 = _DAT_105e8d90;
  if ((param_1 != (double *)0x0) && (iVar4 = *(int *)param_1, iVar4 != 0)) {
    pdVar13 = param_1 + 0x91;
    dVar2 = 1.0 / (double)iVar4;
    pdVar9 = (double *)&DAT_105e6ea8;
    _DAT_105e8d90 = dVar2;
    do {
      if (0.0 <= *pdVar13) {
        dVar3 = *pdVar13;
      }
      else {
        dVar3 = 0.0;
      }
      *pdVar9 = dVar3;
      pdVar9 = pdVar9 + 1;
      pdVar13 = pdVar13 + 1;
    } while ((int)pdVar9 < 0x105e6ec0);
    if (DAT_105e2680 != '\0') {
      *(undefined4 *)((int)param_1 + 0x4a4) = 4;
      *(undefined4 *)(param_1 + 0x94) = 4;
    }
    iVar10 = 0;
    local_f38 = param_1;
    do {
      local_f38 = local_f38 + 1;
      *(undefined4 *)((int)&DAT_105eb0e0 + iVar10) = 0;
      *(undefined4 *)((int)&DAT_105eb0e4 + iVar10) = 0;
      if (0 < iVar4) {
        pdVar13 = local_f38;
        pdVar9 = (double *)((int)&DAT_105eb460 + iVar10);
        iVar15 = iVar4;
        do {
          dVar3 = *pdVar13 * *(double *)((int)&DAT_105e6ea8 + iVar10);
          bVar6 = (bool)(bVar6 & ABS(*pdVar13 - *local_f38) < 0.00048828125);
          pdVar13 = pdVar13 + 3;
          iVar15 = iVar15 + -1;
          *pdVar9 = dVar3;
          *(double *)((int)&DAT_105eb0e0 + iVar10) =
               dVar3 + *(double *)((int)&DAT_105eb0e0 + iVar10);
          pdVar9 = pdVar9 + 3;
        } while (iVar15 != 0);
      }
      iVar10 = iVar10 + 8;
    } while (iVar10 < 0x18);
    iVar10 = 0;
    if (bVar6) {
      local_f18 = (double)CONCAT44((int)((ulonglong)dVar2 >> 0x20),*(undefined4 *)(param_1 + 0x94));
      FUN_10337730(&local_f18,iVar4,&DAT_105eb460,&DAT_105e6ea8,param_1 + 0x95,param_1 + 0x98);
      *(int *)((int)param_1 + 0x4a4) = (int)local_f18;
      return;
    }
    iVar15 = 0;
    do {
      dVar3 = dVar2 * *(double *)((int)&DAT_105eb0e0 + iVar15);
      *(double *)((int)&DAT_105eb0e0 + iVar15) = dVar3;
      if (0 < iVar4) {
        iVar7 = iVar15;
        iVar11 = iVar4;
        do {
          iVar11 = iVar11 + -1;
          *(double *)((int)&DAT_105e8910 + iVar7) = *(double *)((int)&DAT_105eb460 + iVar7) - dVar3;
          iVar7 = iVar7 + 0x18;
        } while (iVar11 != 0);
      }
      *(double *)((int)&DAT_105eb138 + iVar15) = -dVar3;
      iVar7 = iVar15 + 8;
      *(double *)((int)&DAT_105eb150 + iVar15) = *(double *)((int)&DAT_105e6ea8 + iVar15) - dVar3;
      iVar15 = iVar7;
    } while (iVar7 < 0x18);
    local_f28 = 0;
    local_f38 = (double *)0x0;
    if (0 < iVar4) {
      iVar15 = 0;
      do {
        iVar7 = 0;
        if (0 < iVar10) {
          pdVar13 = (double *)&DAT_105e8fc0;
          do {
            if (((pdVar13[-1] == *(double *)((int)&DAT_105eb460 + iVar15)) &&
                (*pdVar13 == *(double *)((int)&DAT_105eb468 + iVar15))) &&
               (pdVar13[1] == *(double *)((int)&DAT_105eb470 + iVar15))) break;
            iVar7 = iVar7 + 1;
            pdVar13 = pdVar13 + 3;
          } while (iVar7 < iVar10);
        }
        iVar11 = iVar7 * 0x18;
        if (iVar7 == iVar10) {
          uVar5 = *(undefined4 *)((int)&DAT_105eb460 + iVar15);
          *(undefined4 *)(&DAT_105e8da8 + iVar7) = 0;
          *(undefined4 *)(&DAT_105e8fb8 + iVar7 * 3) = uVar5;
          *(undefined4 *)((int)&DAT_105e8fb8 + iVar11 + 4) =
               *(undefined4 *)((int)&DAT_105eb460 + iVar15 + 4);
          *(undefined4 *)(&DAT_105e8fc0 + iVar7 * 3) = *(undefined4 *)((int)&DAT_105eb468 + iVar15);
          *(undefined4 *)((int)&DAT_105e8fc0 + iVar11 + 4) =
               *(undefined4 *)((int)&DAT_105eb468 + iVar15 + 4);
          *(undefined4 *)(&DAT_105e8fc8 + iVar7 * 3) = *(undefined4 *)((int)&DAT_105eb470 + iVar15);
          *(undefined4 *)((int)&DAT_105e8fc8 + iVar11 + 4) =
               *(undefined4 *)((int)&DAT_105eb470 + iVar15 + 4);
          *(undefined4 *)(&DAT_105e7358 + iVar7 * 3) = *(undefined4 *)((int)&DAT_105e8910 + iVar15);
          *(undefined4 *)((int)&DAT_105e7358 + iVar11 + 4) =
               *(undefined4 *)((int)&DAT_105e8914 + iVar15);
          *(undefined4 *)(&DAT_105e7360 + iVar7 * 3) = *(undefined4 *)((int)&DAT_105e8918 + iVar15);
          *(undefined4 *)((int)&DAT_105e7360 + iVar11 + 4) =
               *(undefined4 *)((int)&DAT_105e891c + iVar15);
          *(undefined4 *)(&DAT_105e7368 + iVar7 * 3) = *(undefined4 *)((int)&DAT_105e8920 + iVar15);
          *(undefined4 *)((int)&DAT_105e7368 + iVar11 + 4) =
               *(undefined4 *)((int)&DAT_105e8924 + iVar15);
          *(undefined4 *)((int)&DAT_105e8da8 + iVar7 * 8 + 4) = 0x3ff00000;
          iVar10 = iVar10 + 1;
        }
        else {
          (&DAT_105e7358)[iVar7 * 3] =
               *(double *)((int)&DAT_105e8910 + iVar15) + (double)(&DAT_105e7358)[iVar7 * 3];
          (&DAT_105e7360)[iVar7 * 3] =
               *(double *)((int)&DAT_105e8918 + iVar15) + (double)(&DAT_105e7360)[iVar7 * 3];
          (&DAT_105e7368)[iVar7 * 3] =
               (double)(&DAT_105e7368)[iVar7 * 3] + *(double *)((int)&DAT_105e8920 + iVar15);
          (&DAT_105e8da8)[iVar7] = (double)(&DAT_105e8da8)[iVar7] + 1.0;
        }
        iVar15 = iVar15 + 0x18;
        aiStack_e48[local_f28] = iVar7;
        local_f28 = local_f28 + 1;
      } while (local_f28 < iVar4);
      local_f38 = (double *)iVar10;
    }
    iVar10 = 0;
    if (0 < (int)local_f38) {
      pdVar13 = (double *)&DAT_105e7360;
      do {
        pdVar9 = (double *)(&DAT_105e8da8 + iVar10);
        iVar10 = iVar10 + 1;
        (&DAT_105e8da0)[iVar10] = _DAT_105e8d90 * *pdVar9;
        pdVar13[-1] = _DAT_105e8d90 * pdVar13[-1];
        *pdVar13 = _DAT_105e8d90 * *pdVar13;
        pdVar13[1] = _DAT_105e8d90 * pdVar13[1];
        pdVar13 = pdVar13 + 3;
      } while (iVar10 < (int)local_f38);
    }
    local_f18 = dVar2;
    if ((local_f38 != (double *)0x2) || (DAT_105e2680 != '\0')) {
      local_f40 = 0;
      bVar6 = false;
      FUN_10335fb0(iVar4,&DAT_105e8910,&DAT_105e7e68);
      FUN_103364c0(local_f38,&DAT_105e8fb8,&DAT_105e7e68,local_c08,0);
      local_f48 = local_d88;
      local_f0c = (int *)&local_f18;
      local_f28 = 0;
      local_f20 = &DAT_105eb200;
      iVar10 = iVar4;
LAB_10335a83:
      local_f44 = 0x10;
LAB_10335a8b:
      piVar1 = local_f0c;
      *local_f0c = *(int *)(param_1 + 0x94) + -1;
      if (local_f28 + -1 + local_f44 == 0x10) {
        FUN_103363b0(local_f38,&DAT_105e8fb8,&DAT_105e7e68);
      }
      else {
        fVar17 = (float10)FUN_10336680(piVar1,local_f38,&DAT_105e7358,&DAT_105e8da8,
                                       local_c08 + local_f40 * 0x30,local_f20);
        local_f3c = local_f28;
        *(double *)(&DAT_105e8f78 + local_f28 * 8) = (double)fVar17;
      }
      local_f40 = local_f40 + 1 & 0x8000000f;
      if ((int)local_f40 < 0) {
        local_f40 = (local_f40 - 1 | 0xfffffff0) + 1;
      }
      bVar6 = (bool)(bVar6 | local_f40 == 0);
      local_f30 = 0;
      puVar14 = local_c08 + local_f40 * 0x30;
      do {
        FUN_103364c0(local_f38,&DAT_105e8fb8,&DAT_105e7e68,puVar14,local_f30);
        iVar15 = local_f40 - 1;
        if (iVar15 < 0) {
          if (iVar10 == 0) goto LAB_10335ba8;
        }
        else {
          local_f34 = local_c08 + iVar15 * 0x30;
          do {
            iVar10 = FUN_10336610(local_f38,local_f34,puVar14);
            if (iVar10 != 0) goto LAB_10335bfc;
            iVar15 = iVar15 + -1;
            local_f34 = local_f34 + -0x30;
          } while (-1 < iVar15);
LAB_10335ba8:
          if ((!bVar6) || (iVar15 = local_f40 + 1, 0xf < iVar15)) goto LAB_10335c16;
          local_f34 = local_c08 + iVar15 * 0x30;
          while( true ) {
            iVar10 = FUN_10336610(local_f38,local_f34,puVar14);
            if (iVar10 != 0) break;
            iVar15 = iVar15 + 1;
            local_f34 = local_f34 + 0x30;
            if (0xf < iVar15) goto LAB_10335c16;
          }
        }
LAB_10335bfc:
        if ((local_f44 == 0) || (local_f30 = local_f30 + 1, 1 < local_f30)) goto LAB_10335c16;
      } while( true );
    }
    *(undefined4 *)((int)param_1 + 0x4a4) = 2;
    FUN_10337c80((undefined4 *)((int)param_1 + 0x4a4),*(undefined4 *)(param_1 + 0x94),2,
                 &DAT_105e8fb8,&DAT_105e8da8,&DAT_105e6ea8,&DAT_105e8fb8,param_1 + 0x95,local_f08);
    iVar10 = 0;
    dVar2 = _DAT_105e8d90;
    if (0 < iVar4) {
      pdVar13 = param_1 + 0x98;
      do {
        piVar1 = aiStack_e48 + iVar10;
        iVar10 = iVar10 + 1;
        *(int *)pdVar13 = local_f08[*piVar1];
        pdVar13 = (double *)((int)pdVar13 + 4);
      } while (iVar10 < iVar4);
      return;
    }
  }
LAB_10335fa9:
  _DAT_105e8d94 = (undefined4)((ulonglong)dVar2 >> 0x20);
  _DAT_105e8d90 = SUB84(dVar2,0);
  return;
LAB_10335c16:
  if ((local_f44 == 0) || (local_f44 = local_f44 + -1, iVar10 != 0)) goto LAB_10335c2d;
  goto LAB_10335a8b;
LAB_10335c2d:
  if (0 < (int)local_f38) {
    puVar14 = local_c08 + local_f40 * 0x30;
    puVar16 = local_f48;
    for (pdVar13 = local_f38; pdVar13 != (double *)0x0; pdVar13 = (double *)((int)pdVar13 + -1)) {
      *puVar16 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar16 = puVar16 + 1;
    }
  }
  local_f0c = local_f0c + 1;
  local_f20 = local_f20 + 6;
  local_f28 = local_f28 + 1;
  local_f48 = local_f48 + 0x30;
  if (0x105eb25f < (int)local_f20) goto code_r0x10335c88;
  goto LAB_10335a83;
code_r0x10335c88:
  if ((local_f3c == 1) && (local_f3c = 0, DAT_105e8f80 <= _DAT_105e8f78)) {
    local_f3c = 1;
  }
  bVar6 = false;
  iVar15 = 0;
  do {
    iVar7 = 0;
    do {
      if (((bVar6) ||
          (iVar11 = iVar7 + (iVar15 + local_f3c * 2) * 3,
          (double)(&DAT_105eb200)[iVar11] < (double)(&DAT_105eb138)[iVar7])) ||
         ((double)(&DAT_105eb150)[iVar7] < (double)(&DAT_105eb200)[iVar11])) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 3);
    iVar15 = iVar15 + 1;
  } while (iVar15 < 2);
  if (bVar6) {
    if (0 < (int)local_f38) {
      puVar14 = local_d88 + local_f3c * 0x30;
      puVar16 = local_c08;
      for (pdVar13 = local_f38; pdVar13 != (double *)0x0; pdVar13 = (double *)((int)pdVar13 + -1)) {
        *puVar16 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar16 = puVar16 + 1;
      }
    }
    local_f44 = 8;
    local_f40 = 0;
    bVar6 = false;
    do {
      local_f08[local_f3c + -4] = *(int *)(param_1 + 0x94) + -1;
      fVar17 = (float10)FUN_10336d20(local_f08 + local_f3c + -4,local_f38,&DAT_105e7358,
                                     &DAT_105e8da8,local_c08 + local_f40 * 0x30,&DAT_105eb138,
                                     &DAT_105eb200 + local_f3c * 6,&DAT_105e7e68);
      *(double *)(&DAT_105e8f78 + local_f3c * 8) = (double)fVar17;
      local_f40 = local_f40 + 1 & 0x8000000f;
      if ((int)local_f40 < 0) {
        local_f40 = (local_f40 - 1 | 0xfffffff0) + 1;
      }
      bVar6 = (bool)(bVar6 | local_f40 == 0);
      local_f30 = 0;
      puVar14 = local_c08 + local_f40 * 0x30;
      do {
        FUN_103364c0(local_f38,&DAT_105e8fb8,&DAT_105e7e68,puVar14,local_f30);
        iVar15 = local_f40 - 1;
        if (iVar15 < 0) {
          if (iVar10 == 0) goto LAB_10335e5e;
        }
        else {
          local_f48 = local_c08 + iVar15 * 0x30;
          do {
            iVar10 = FUN_10336610(local_f38,local_f48,puVar14);
            if (iVar10 != 0) goto LAB_10335eb2;
            iVar15 = iVar15 + -1;
            local_f48 = local_f48 + -0x30;
          } while (-1 < iVar15);
LAB_10335e5e:
          if ((!bVar6) || (iVar15 = local_f40 + 1, 0xf < iVar15)) break;
          local_f48 = local_c08 + iVar15 * 0x30;
          while( true ) {
            iVar10 = FUN_10336610(local_f38,local_f48,puVar14);
            if (iVar10 != 0) break;
            iVar15 = iVar15 + 1;
            local_f48 = local_f48 + 0x30;
            if (0xf < iVar15) goto LAB_10335ec4;
          }
        }
LAB_10335eb2:
        local_f30 = local_f30 + 1;
      } while (local_f30 < 2);
LAB_10335ec4:
    } while ((local_f44 != 0) && (local_f44 = local_f44 + -1, iVar10 == 0));
  }
  iVar10 = 2;
  pdVar13 = (double *)(&DAT_105eb200 + local_f3c * 6);
  pdVar9 = (double *)(&DAT_105eb230 + local_f3c * -6);
  do {
    pdVar8 = (double *)&DAT_105eb0e0;
    pdVar12 = pdVar9;
    do {
      dVar2 = *pdVar8;
      dVar3 = *pdVar13;
      pdVar8 = pdVar8 + 1;
      pdVar13 = pdVar13 + 1;
      pdVar9 = pdVar12 + 1;
      *pdVar12 = dVar2 + dVar3;
      pdVar12 = pdVar9;
    } while ((int)pdVar8 < 0x105eb0f8);
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  piVar1 = (int *)((int)param_1 + 0x4a4);
  *piVar1 = local_f08[local_f3c + -4] + 1;
  if (DAT_105e2680 != '\0') {
    *piVar1 = 4;
  }
  FUN_10337c80(piVar1,*(undefined4 *)(param_1 + 0x94),local_f38,&DAT_105e8fb8,&DAT_105e8da8,
               &DAT_105e6ea8,&DAT_105eb230 + local_f3c * -6,param_1 + 0x95,local_f08);
  if ((DAT_105e2680 != '\0') && (*piVar1 != 4)) {
    *piVar1 = 4;
  }
  iVar10 = 0;
  dVar2 = _DAT_105e8d90;
  if (0 < iVar4) {
    pdVar13 = param_1 + 0x98;
    do {
      piVar1 = aiStack_e48 + iVar10;
      iVar10 = iVar10 + 1;
      *(int *)pdVar13 = local_f08[*piVar1];
      pdVar13 = (double *)((int)pdVar13 + 4);
      dVar2 = _DAT_105e8d90;
    } while (iVar10 < iVar4);
  }
  goto LAB_10335fa9;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10335fb0(int param_1,int param_2,int param_3)

{
  double dVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  
  DAT_105e7e60 = 0.0;
  _DAT_105e7e48 = 0.0;
  DAT_105e7e40 = 0.0;
  _DAT_105e7e30 = 0.0;
  DAT_105e7e28 = 0.0;
  DAT_105e7e20 = 0.0;
  if (0 < param_1) {
    pdVar4 = (double *)(param_2 + 0x10);
    do {
      param_1 = param_1 + -1;
      DAT_105e7e20 = pdVar4[-2] * pdVar4[-2] + DAT_105e7e20;
      DAT_105e7e28 = pdVar4[-1] * pdVar4[-2] + DAT_105e7e28;
      _DAT_105e7e30 = *pdVar4 * pdVar4[-2] + _DAT_105e7e30;
      DAT_105e7e40 = pdVar4[-1] * pdVar4[-1] + DAT_105e7e40;
      _DAT_105e7e48 = *pdVar4 * pdVar4[-1] + _DAT_105e7e48;
      DAT_105e7e60 = *pdVar4 * *pdVar4 + DAT_105e7e60;
      pdVar4 = pdVar4 + 3;
    } while (param_1 != 0);
  }
  iVar6 = 3;
  do {
    pdVar4 = &DAT_105e7e20;
    iVar5 = 0;
    _DAT_105eb168 = DAT_105e7e20 + DAT_105e7e40 + DAT_105e7e60;
    dVar1 = 3.5 / _DAT_105eb168;
    do {
      iVar3 = 3 - iVar5;
      pdVar2 = pdVar4;
      do {
        iVar3 = iVar3 + -1;
        *pdVar2 = dVar1 * *pdVar2;
        pdVar2 = pdVar2 + 1;
      } while (iVar3 != 0);
      pdVar4 = pdVar4 + 4;
      iVar5 = iVar5 + 1;
    } while ((int)pdVar4 < 0x105e7e80);
    iVar5 = 4;
    do {
      DAT_105eb3f8 = DAT_105e7e20 * DAT_105e7e20 + _DAT_105e7e30 * _DAT_105e7e30 +
                     DAT_105e7e28 * DAT_105e7e28;
      DAT_105eb400 = _DAT_105e7e30 * _DAT_105e7e48 + (DAT_105e7e20 + DAT_105e7e40) * DAT_105e7e28;
      DAT_105eb408 = DAT_105e7e28 * _DAT_105e7e48 + (DAT_105e7e20 + DAT_105e7e60) * _DAT_105e7e30;
      _DAT_105eb418 =
           DAT_105e7e40 * DAT_105e7e40 + _DAT_105e7e48 * _DAT_105e7e48 + DAT_105e7e28 * DAT_105e7e28
      ;
      _DAT_105eb420 = DAT_105e7e28 * _DAT_105e7e30 + (DAT_105e7e40 + DAT_105e7e60) * _DAT_105e7e48;
      _DAT_105eb438 =
           DAT_105e7e60 * DAT_105e7e60 + _DAT_105e7e48 * _DAT_105e7e48 +
           _DAT_105e7e30 * _DAT_105e7e30;
      DAT_105e7e20 = DAT_105eb3f8 * DAT_105eb3f8 + DAT_105eb400 * DAT_105eb400 +
                     DAT_105eb408 * DAT_105eb408;
      DAT_105e7e28 = _DAT_105eb420 * DAT_105eb408 + (_DAT_105eb418 + DAT_105eb3f8) * DAT_105eb400;
      _DAT_105e7e30 = _DAT_105eb420 * DAT_105eb400 + (_DAT_105eb438 + DAT_105eb3f8) * DAT_105eb408;
      DAT_105e7e40 = _DAT_105eb418 * _DAT_105eb418 + _DAT_105eb420 * _DAT_105eb420 +
                     DAT_105eb400 * DAT_105eb400;
      iVar5 = iVar5 + -1;
      _DAT_105e7e48 = DAT_105eb408 * DAT_105eb400 + (_DAT_105eb438 + _DAT_105eb418) * _DAT_105eb420;
      DAT_105e7e60 = _DAT_105eb438 * _DAT_105eb438 + _DAT_105eb420 * _DAT_105eb420 +
                     DAT_105eb408 * DAT_105eb408;
    } while (iVar5 != 0);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (DAT_105e7e20 <= DAT_105e7e40) {
    iVar6 = 1;
    if (DAT_105e7e60 < DAT_105e7e40) goto LAB_10336339;
  }
  else if (DAT_105e7e60 < DAT_105e7e20) {
    iVar6 = 0;
    goto LAB_10336339;
  }
  iVar6 = 2;
LAB_10336339:
  iVar5 = 0;
  _DAT_105e8f70 = 1.0 / SQRT((&DAT_105e7e20)[iVar6 * 4]);
  if (iVar6 != 0) {
    pdVar4 = &DAT_105eb3f8 + iVar6;
    do {
      dVar1 = *pdVar4;
      iVar5 = iVar5 + 1;
      pdVar4 = pdVar4 + 3;
      *(double *)(param_3 + -8 + iVar5 * 8) = _DAT_105e8f70 * dVar1;
    } while (iVar5 < iVar6);
    if (2 < iVar5) {
      return;
    }
  }
  pdVar4 = &DAT_105eb3f8 + iVar5 + iVar6 * 3;
  do {
    dVar1 = *pdVar4;
    iVar5 = iVar5 + 1;
    pdVar4 = pdVar4 + 1;
    *(double *)(param_3 + -8 + iVar5 * 8) = _DAT_105e8f70 * dVar1;
  } while (iVar5 < 3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_103363b0(int param_1,int param_2,double *param_3)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  int local_10;
  int local_c;
  
  iVar3 = 0;
  _DAT_105e7350 = 0.0;
  if (0 < param_1) {
    pdVar4 = (double *)(param_2 + 0x10);
    do {
      if (iVar3 < param_1) {
        iVar1 = iVar3;
        pdVar2 = pdVar4;
        do {
          _DAT_105e95d0 =
               (pdVar4[-2] - pdVar2[-2]) * (pdVar4[-2] - pdVar2[-2]) +
               (pdVar4[-1] - pdVar2[-1]) * (pdVar4[-1] - pdVar2[-1]) +
               (*pdVar4 - *pdVar2) * (*pdVar4 - *pdVar2);
          if (_DAT_105e7350 < _DAT_105e95d0) {
            _DAT_105e7350 = _DAT_105e95d0;
            local_10 = iVar3;
            local_c = iVar1;
          }
          iVar1 = iVar1 + 1;
          pdVar2 = pdVar2 + 3;
        } while (iVar1 < param_1);
      }
      iVar3 = iVar3 + 1;
      pdVar4 = pdVar4 + 3;
    } while (iVar3 < param_1);
  }
  pdVar4 = (double *)(param_2 + local_10 * 0x18);
  pdVar2 = (double *)(param_2 + local_c * 0x18);
  _DAT_105e7350 = 1.0 / SQRT(_DAT_105e7350);
  *param_3 = (*pdVar4 - *pdVar2) * _DAT_105e7350;
  param_3[1] = (pdVar4[1] - pdVar2[1]) * _DAT_105e7350;
  param_3[2] = (pdVar4[2] - pdVar2[2]) * _DAT_105e7350;
  return;
}



void FUN_103364c0(int param_1,int param_2,double *param_3,int param_4,int param_5)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_c0 [48];
  
  iVar6 = 0;
  if (0 < param_1) {
    piVar8 = local_c0;
    for (iVar3 = param_1; pdVar5 = (double *)(param_2 + 8), iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar8 = 1;
      piVar8 = piVar8 + 1;
    }
    do {
      iVar6 = iVar6 + 1;
      *(double *)(&DAT_105e7e80 + iVar6 * 2) =
           param_3[1] * *pdVar5 + pdVar5[-1] * *param_3 + pdVar5[1] * param_3[2];
      pdVar5 = pdVar5 + 3;
    } while (iVar6 < param_1);
  }
  iVar6 = 0;
  if (param_5 == 0) {
    if (0 < param_1) {
      do {
        iVar3 = 0;
        do {
          if (local_c0[iVar3] != 0) break;
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_1);
        iVar4 = iVar3 + 1;
        if (iVar4 < param_1) {
          iVar7 = iVar3 * 8;
          do {
            if ((local_c0[iVar4] != 0) &&
               ((double)(&DAT_105e7e88)[iVar4] < *(double *)((int)&DAT_105e7e88 + iVar7))) {
              iVar7 = iVar4 * 8;
              iVar3 = iVar4;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < param_1);
        }
        iVar6 = iVar6 + 1;
        local_c0[iVar3] = 0;
        *(int *)(param_4 + -4 + iVar6 * 4) = iVar3;
      } while (iVar6 < param_1);
    }
  }
  else if (0 < param_1) {
    do {
      iVar3 = 0;
      do {
        if (local_c0[iVar3] != 0) break;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1);
      iVar4 = iVar3 + 1;
      if (iVar4 < param_1) {
        iVar7 = iVar3 * 8;
        do {
          if (local_c0[iVar4] != 0) {
            dVar1 = (double)(&DAT_105e7e88)[iVar4];
            dVar2 = *(double *)((int)&DAT_105e7e88 + iVar7);
            if ((!NAN(dVar1) && !NAN(dVar2)) && dVar1 < dVar2 != (dVar1 == dVar2)) {
              iVar7 = iVar4 * 8;
              iVar3 = iVar4;
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < param_1);
      }
      iVar6 = iVar6 + 1;
      local_c0[iVar3] = 0;
      *(int *)(param_4 + -4 + iVar6 * 4) = iVar3;
      if (param_1 <= iVar6) {
        return;
      }
    } while( true );
  }
  return;
}



bool FUN_10336610(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < param_1) {
    piVar2 = param_3;
    while (*(int *)((param_2 - (int)param_3) + (int)piVar2) == *piVar2) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if (param_1 <= iVar1) {
        return iVar1 == param_1;
      }
    }
    if (iVar1 < param_1) {
      iVar1 = 0;
      param_3 = param_3 + param_1 + -1;
      do {
        if (*(int *)(param_2 + iVar1 * 4) != *param_3) break;
        iVar1 = iVar1 + 1;
        param_3 = param_3 + -1;
      } while (iVar1 < param_1);
    }
  }
  return iVar1 == param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10336680(int *param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                    int param_7)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  double *pdVar9;
  char cVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  double *pdVar15;
  double *pdVar16;
  undefined8 *puVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  double *local_24;
  int local_18 [5];
  
  if (0 < param_2) {
    puVar11 = &DAT_105e77d8;
    puVar17 = &DAT_105e9438;
    iVar8 = param_2;
    do {
      iVar14 = 0;
      puVar12 = puVar11;
      do {
        puVar11 = puVar12 + 1;
        iVar13 = iVar14 + *param_5 * 3;
        iVar14 = iVar14 + 1;
        *(undefined4 *)puVar12 = *(undefined4 *)(param_3 + iVar13 * 8);
        *(undefined4 *)((int)puVar12 + 4) = *(undefined4 *)(param_3 + 4 + iVar13 * 8);
        iVar13 = *param_5;
        *(undefined4 *)puVar17 = *(undefined4 *)(param_4 + iVar13 * 8);
        *(undefined4 *)((int)puVar17 + 4) = *(undefined4 *)(param_4 + 4 + iVar13 * 8);
        puVar12 = puVar11;
      } while (iVar14 < 3);
      param_5 = param_5 + 1;
      puVar17 = puVar17 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  pdVar9 = (double *)(&DAT_105e77e0 + param_2 * 6);
  _DAT_105e8fb0 = 0.0;
  _DAT_105e8f98 = 0.0;
  _DAT_105e7c98 = 0.0;
  _DAT_105e7c90 = 0.0;
  _DAT_105e7c88 = 0.0;
  iVar8 = param_2;
  local_24 = pdVar9;
  while( true ) {
    _DAT_105e8fa0 = _DAT_105e8fb0;
    _DAT_105e8f88 = _DAT_105e8f98;
    _DAT_105e7c68 = _DAT_105e7c98;
    _DAT_105e7c60 = _DAT_105e7c90;
    _DAT_105e7c58 = _DAT_105e7c88;
    iVar14 = param_2;
    pdVar15 = pdVar9;
    while( true ) {
      _DAT_105e8fa8 = _DAT_105e8fb0;
      _DAT_105e8f90 = _DAT_105e8f98;
      _DAT_105e7c80 = _DAT_105e7c98;
      _DAT_105e7c78 = _DAT_105e7c90;
      _DAT_105e7c70 = _DAT_105e7c88;
      iVar13 = param_2;
      pdVar16 = pdVar9;
      while( true ) {
        dVar5 = (-(_DAT_105e7c88 * _DAT_105e7c88) - _DAT_105e7c90 * _DAT_105e7c90) -
                _DAT_105e7c98 * _DAT_105e7c98;
        dVar7 = _DAT_105eb8e0 * _DAT_105e8f98;
        dVar6 = (double)CONCAT44(_DAT_1053227c,_DAT_10532278) * dVar5;
        if ((!NAN(dVar6) && !NAN(dVar7)) && dVar6 < dVar7 != (dVar6 == dVar7)) {
          _DAT_1053227c = DAT_105e8f9c;
          _DAT_10532278 = DAT_105e8f98;
          local_18[0] = iVar8;
          local_18[1] = iVar14;
          local_18[2] = iVar13;
          _DAT_105eb8e0 = dVar5;
        }
        iVar13 = iVar13 + -1;
        if ((iVar13 < iVar14) || (*param_1 < 3)) break;
        _DAT_105e7c88 = _DAT_105e7c88 + pdVar16[-4];
        _DAT_105e7c90 = _DAT_105e7c90 + pdVar16[-3];
        _DAT_105e7c98 = _DAT_105e7c98 + pdVar16[-2];
        _DAT_105e8f98 =
             ((5.0 - (_DAT_105e8fb0 + _DAT_105e8fb0)) - (double)(&DAT_105e9438)[iVar13]) *
             (double)(&DAT_105e9438)[iVar13] + _DAT_105e8f98;
        _DAT_105e8fb0 = _DAT_105e8fb0 + (double)(&DAT_105e9438)[iVar13];
        pdVar16 = pdVar16 + -3;
      }
      iVar14 = iVar14 + -1;
      if (iVar14 < iVar8) break;
      _DAT_105e7c88 = _DAT_105e7c70 + pdVar15[-4];
      _DAT_105e7c90 = _DAT_105e7c78 + pdVar15[-3];
      _DAT_105e7c98 = _DAT_105e7c80 + pdVar15[-2];
      _DAT_105e8f98 =
           ((3.0 - (_DAT_105e8fa8 + _DAT_105e8fa8)) - (double)(&DAT_105e9438)[iVar14]) *
           (double)(&DAT_105e9438)[iVar14] + _DAT_105e8f90;
      _DAT_105e8fb0 = _DAT_105e8fa8 + (double)(&DAT_105e9438)[iVar14];
      pdVar15 = pdVar15 + -3;
    }
    iVar8 = iVar8 + -1;
    if (iVar8 < 1) break;
    _DAT_105e7c88 = _DAT_105e7c58 + local_24[-4];
    _DAT_105e7c90 = _DAT_105e7c60 + local_24[-3];
    _DAT_105e7c98 = _DAT_105e7c68 + local_24[-2];
    _DAT_105e8f98 =
         ((1.0 - (_DAT_105e8fa0 + _DAT_105e8fa0)) - (double)(&DAT_105e9438)[iVar8]) *
         (double)(&DAT_105e9438)[iVar8] + _DAT_105e8f88;
    _DAT_105e8fb0 = _DAT_105e8fa0 + (double)(&DAT_105e9438)[iVar8];
    local_24 = local_24 + -3;
  }
  local_18[3] = param_2;
  cVar10 = (local_18[1] != local_18[2]) + (local_18[0] != local_18[1]) + (local_18[2] != param_2);
  if ((cVar10 == '\x01') && (local_18[2] != param_2)) {
    if (local_18[1] == local_18[2]) {
      local_18[2] = param_2;
    }
    else if (local_18[0] == local_18[1]) {
      local_18[3] = local_18[0];
      local_18[2] = local_18[0];
    }
  }
  iVar14 = 0;
  iVar8 = 0;
  iVar13 = 0;
  _DAT_105e8f98 = 0.0;
  _DAT_105e8fb0 = 0.0;
  _DAT_105e7c98 = 0.0;
  _DAT_105e7c90 = 0.0;
  _DAT_105e7c88 = 0.0;
  do {
    iVar1 = local_18[iVar14];
    if (iVar8 < iVar1) {
      dVar5 = (double)iVar14;
      pdVar9 = (double *)(&DAT_105e77e0 + iVar8 * 6);
      do {
        pdVar15 = (double *)(&DAT_105e9438 + iVar8);
        iVar8 = iVar8 + 1;
        _DAT_105e8fb0 = dVar5 * *pdVar15 + _DAT_105e8fb0;
        _DAT_105e8f98 = dVar5 * *pdVar15 * dVar5 + _DAT_105e8f98;
        _DAT_105e7c88 = dVar5 * pdVar9[-1] + _DAT_105e7c88;
        _DAT_105e7c90 = dVar5 * *pdVar9 + _DAT_105e7c90;
        _DAT_105e7c98 = dVar5 * pdVar9[1] + _DAT_105e7c98;
        pdVar9 = pdVar9 + 3;
      } while (iVar8 < iVar1);
    }
    iVar13 = iVar13 + (uint)(iVar1 != param_2);
    iVar14 = iVar14 + 1;
  } while (iVar14 < 4);
  _DAT_105e8f98 = _DAT_105e8f98 - _DAT_105e8fb0 * _DAT_105e8fb0;
  dVar6 = -_DAT_105e8fb0;
  dVar5 = (double)iVar13 - _DAT_105e8fb0;
  fVar18 = (float10)_DAT_105e7c88;
  fVar2 = (float10)_DAT_105e7c88;
  fVar19 = (float10)_DAT_105e7c90;
  fVar3 = (float10)_DAT_105e7c90;
  fVar20 = (float10)_DAT_105e7c98;
  fVar4 = (float10)_DAT_105e7c98;
  pdVar9 = (double *)&DAT_105e7c88;
  do {
    pdVar15 = pdVar9 + 1;
    *(double *)(param_6 + -0x105e7c90 + (int)pdVar15) = (dVar6 * *pdVar9) / _DAT_105e8f98;
    *(double *)(param_6 + -0x105e7c78 + (int)pdVar15) = (dVar5 * *pdVar9) / _DAT_105e8f98;
    *(undefined4 *)(param_7 + -0x105e7c90 + (int)pdVar15) = *(undefined4 *)pdVar9;
    *(undefined4 *)(param_7 + -0x105e7c8c + (int)pdVar15) = *(undefined4 *)((int)pdVar9 + 4);
    pdVar9 = pdVar15;
  } while ((int)pdVar15 < 0x105e7ca0);
  iVar8 = 1;
  if (cVar10 != '\x01') {
    iVar8 = iVar13;
  }
  *param_1 = iVar8;
  return ((-(fVar18 * fVar2) - fVar19 * fVar3) - fVar20 * fVar4) / (float10)_DAT_105e8f98;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10336d20(int *param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                    int param_7,int param_8)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double *pdVar14;
  double *pdVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  int iVar19;
  double *pdVar20;
  char cVar21;
  int iVar22;
  int iVar23;
  undefined8 *puVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float10 fVar28;
  float10 fVar29;
  double *local_84;
  double *local_74;
  int local_18 [5];
  
  iVar19 = 0;
  if (0 < param_2) {
    puVar16 = &DAT_105e6ec8;
    puVar24 = &DAT_105eb278;
    local_84 = (double *)param_2;
    do {
      iVar22 = 0;
      puVar17 = puVar16;
      do {
        puVar16 = puVar17 + 1;
        iVar23 = iVar22 + *param_5 * 3;
        iVar22 = iVar22 + 1;
        *(undefined4 *)puVar17 = *(undefined4 *)(param_3 + iVar23 * 8);
        *(undefined4 *)((int)puVar17 + 4) = *(undefined4 *)(param_3 + 4 + iVar23 * 8);
        iVar23 = *param_5;
        *(undefined4 *)puVar24 = *(undefined4 *)(param_4 + iVar23 * 8);
        *(undefined4 *)((int)puVar24 + 4) = *(undefined4 *)(param_4 + 4 + iVar23 * 8);
        puVar17 = puVar16;
      } while (iVar22 < 3);
      param_5 = param_5 + 1;
      puVar24 = puVar24 + 1;
      local_84 = (double *)((int)local_84 + -1);
    } while (local_84 != (double *)0x0);
  }
  _DAT_105eb1b0 = 0.0;
  _DAT_105eb1a8 = 0.0;
  _DAT_105eb1a0 = 0.0;
  _DAT_105eb458 = 0.0;
  _DAT_105eb180 = 0.0;
  iVar22 = param_2;
  local_74 = (double *)(&DAT_105e6ed0 + param_2 * 6);
  while( true ) {
    _DAT_105eb448 = _DAT_105eb458;
    _DAT_105eb198 = _DAT_105eb1b0;
    _DAT_105eb190 = _DAT_105eb1a8;
    _DAT_105eb188 = _DAT_105eb1a0;
    _DAT_105eb170 = _DAT_105eb180;
    iVar23 = param_2;
    local_84 = (double *)(&DAT_105e6ed0 + param_2 * 6);
    while( true ) {
      _DAT_105eb450 = _DAT_105eb458;
      _DAT_105eb178 = _DAT_105eb180;
      iVar18 = param_2;
      while( true ) {
        dVar4 = -_DAT_105eb458;
        dVar6 = (double)iVar19;
        dVar5 = dVar6 - _DAT_105eb458;
        dVar7 = dVar4 * dVar4 + _DAT_105eb180;
        dVar8 = dVar5 * dVar4 + _DAT_105eb180;
        dVar9 = dVar5 * dVar5 + _DAT_105eb180;
        dVar1 = dVar9 * dVar7;
        dVar6 = dVar6 * dVar6 * _DAT_105eb180 * dVar1 * dVar1;
        dVar2 = 0.0;
        pdVar14 = (double *)&DAT_105eb1b8;
        do {
          dVar10 = _DAT_105eb180 * *(double *)(param_6 + -0x105eb1b8 + (int)pdVar14);
          dVar3 = _DAT_105eb180 * *(double *)(param_6 + -0x105eb1a0 + (int)pdVar14);
          dVar13 = dVar10 - dVar4 * *pdVar14;
          dVar12 = dVar3 - dVar4 * *pdVar14;
          dVar11 = (dVar10 - dVar5 * *pdVar14) * dVar7;
          dVar10 = (dVar3 - dVar5 * *pdVar14) * dVar7;
          dVar3 = (ABS(dVar13) + dVar13 + (dVar12 - ABS(dVar12))) * 0.5 * dVar8;
          dVar11 = (ABS(dVar11 - dVar3) + dVar11 + (dVar10 - ABS(dVar10 - dVar3))) * 0.5;
          dVar3 = dVar8 * dVar11;
          dVar11 = dVar11 * dVar9;
          dVar3 = (ABS(dVar13 * dVar1 - dVar3) + dVar13 * dVar1 +
                  (dVar12 * dVar1 - ABS(dVar12 * dVar1 - dVar3))) * 0.5;
          dVar10 = dVar3 - dVar11;
          pdVar20 = pdVar14 + 1;
          dVar3 = dVar11 * dVar4 - dVar3 * dVar5;
          dVar2 = ((dVar3 * dVar3 + _DAT_105eb180 * dVar10 * dVar10) - *pdVar14 * *pdVar14 * dVar6)
                  + dVar2;
          pdVar14 = pdVar20;
        } while ((int)pdVar20 < 0x105eb1d0);
        dVar6 = _DAT_105eb180 * dVar6;
        dVar5 = _DAT_105eb8e8 * dVar6;
        dVar4 = _DAT_10532280 * dVar2;
        if ((!NAN(dVar4) && !NAN(dVar5)) && dVar4 < dVar5 != (dVar4 == dVar5)) {
          local_18[0] = iVar22;
          local_18[1] = iVar23;
          local_18[2] = iVar18;
          _DAT_105eb8e8 = dVar2;
          _DAT_10532280 = dVar6;
        }
        iVar18 = iVar18 + -1;
        if ((iVar18 < iVar23) || (*param_1 < 3)) break;
        iVar19 = 3;
        _DAT_105eb180 =
             ((5.0 - (_DAT_105eb458 + _DAT_105eb458)) - (double)(&DAT_105eb278)[iVar18]) *
             (double)(&DAT_105eb278)[iVar18] + _DAT_105eb180;
        _DAT_105eb458 = _DAT_105eb458 + (double)(&DAT_105eb278)[iVar18];
      }
      iVar23 = iVar23 + -1;
      if (iVar23 < iVar22) break;
      _DAT_105eb1a0 = _DAT_105eb1a0 + local_84[-4];
      iVar19 = 2;
      _DAT_105eb1a8 = _DAT_105eb1a8 + local_84[-3];
      _DAT_105eb1b0 = _DAT_105eb1b0 + local_84[-2];
      _DAT_105eb180 =
           ((3.0 - (_DAT_105eb450 + _DAT_105eb450)) - (double)(&DAT_105eb278)[iVar23]) *
           (double)(&DAT_105eb278)[iVar23] + _DAT_105eb178;
      _DAT_105eb458 = _DAT_105eb450 + (double)(&DAT_105eb278)[iVar23];
      local_84 = local_84 + -3;
    }
    iVar22 = iVar22 + -1;
    if (iVar22 < 1) break;
    _DAT_105eb1a0 = _DAT_105eb188 + local_74[-4];
    iVar19 = 1;
    _DAT_105eb1a8 = _DAT_105eb190 + local_74[-3];
    _DAT_105eb1b0 = _DAT_105eb198 + local_74[-2];
    _DAT_105eb180 =
         ((1.0 - (_DAT_105eb448 + _DAT_105eb448)) - (double)(&DAT_105eb278)[iVar22]) *
         (double)(&DAT_105eb278)[iVar22] + _DAT_105eb170;
    _DAT_105eb458 = _DAT_105eb448 + (double)(&DAT_105eb278)[iVar22];
    local_74 = local_74 + -3;
  }
  local_18[3] = param_2;
  cVar21 = (local_18[1] != local_18[2]) + (local_18[2] != param_2) + (local_18[0] != local_18[1]);
  if ((cVar21 == '\x01') && (local_18[2] != param_2)) {
    if (local_18[1] == local_18[2]) {
      local_18[2] = param_2;
    }
    else if (local_18[0] == local_18[1]) {
      local_18[3] = local_18[0];
      local_18[2] = local_18[0];
    }
  }
  iVar23 = 0;
  iVar19 = 0;
  iVar22 = 0;
  _DAT_105eb180 = 0.0;
  _DAT_105eb458 = 0.0;
  _DAT_105eb1c8 = 0.0;
  DAT_105eb1c0 = 0.0;
  _DAT_105eb1b8 = 0.0;
  do {
    iVar18 = local_18[iVar23];
    if (iVar19 < iVar18) {
      dVar4 = (double)iVar23;
      pdVar14 = (double *)(&DAT_105e6ed0 + iVar19 * 6);
      do {
        pdVar20 = (double *)(&DAT_105eb278 + iVar19);
        iVar19 = iVar19 + 1;
        _DAT_105eb458 = dVar4 * *pdVar20 + _DAT_105eb458;
        _DAT_105eb180 = dVar4 * *pdVar20 * dVar4 + _DAT_105eb180;
        _DAT_105eb1b8 = dVar4 * pdVar14[-1] + _DAT_105eb1b8;
        DAT_105eb1c0 = dVar4 * *pdVar14 + DAT_105eb1c0;
        _DAT_105eb1c8 = dVar4 * pdVar14[1] + _DAT_105eb1c8;
        pdVar14 = pdVar14 + 3;
      } while (iVar19 < iVar18);
    }
    iVar22 = iVar22 + (uint)(iVar18 != param_2);
    iVar23 = iVar23 + 1;
  } while (iVar23 < 4);
  _DAT_105eb180 = _DAT_105eb180 - _DAT_105eb458 * _DAT_105eb458;
  dVar5 = -_DAT_105eb458;
  dVar4 = (double)iVar22 - _DAT_105eb458;
  dVar6 = dVar5 * dVar5 + _DAT_105eb180;
  dVar7 = dVar4 * dVar5 + _DAT_105eb180;
  dVar8 = dVar4 * dVar4 + _DAT_105eb180;
  dVar9 = dVar8 * dVar6;
  fVar25 = (float10)iVar22 * (float10)iVar22 * (float10)dVar9 * (float10)dVar9 *
           (float10)_DAT_105eb180;
  fVar26 = (float10)0.0;
  pdVar14 = (double *)&DAT_105eb1b8;
  pdVar20 = (double *)(param_7 + 0x18);
  do {
    fVar27 = (float10)_DAT_105eb180 * (float10)*(double *)((int)pdVar14 + param_6 + -0x105eb1b8);
    fVar28 = (float10)_DAT_105eb180 * (float10)*(double *)((param_6 - param_7) + (int)pdVar20);
    fVar29 = (float10)dVar5 * (float10)*pdVar14;
    dVar1 = (double)(fVar27 - fVar29);
    dVar2 = (double)(fVar28 - fVar29);
    dVar3 = (double)((fVar27 - (float10)(dVar4 * *pdVar14)) * (float10)dVar6);
    fVar27 = (fVar28 - (float10)(dVar4 * *pdVar14)) * (float10)dVar6;
    fVar28 = (ABS((float10)dVar1) + (float10)dVar1 + ((float10)dVar2 - ABS((float10)dVar2))) *
             (float10)0.5 * (float10)dVar7;
    fVar27 = (ABS((float10)dVar3 - fVar28) + (float10)dVar3 + (fVar27 - ABS(fVar27 - fVar28))) *
             (float10)0.5;
    fVar28 = (float10)dVar7 * fVar27;
    dVar3 = (double)(fVar27 * (float10)dVar8);
    fVar27 = (ABS((float10)(dVar1 * dVar9) - fVar28) + (float10)(dVar1 * dVar9) +
             ((float10)(dVar2 * dVar9) - ABS((float10)(dVar2 * dVar9) - fVar28))) * (float10)0.5;
    pdVar15 = pdVar14 + 1;
    fVar28 = (float10)dVar3 * (float10)dVar5 - fVar27 * (float10)dVar4;
    fVar26 = ((fVar28 * fVar28 +
              (fVar27 - (float10)dVar3) * (fVar27 - (float10)dVar3) * (float10)_DAT_105eb180) -
             (float10)*pdVar14 * (float10)*pdVar14 * fVar25) + fVar26;
    pdVar20[-3] = (double)(((float10)(1.0 / dVar9) * fVar27 + (float10)(double)fVar29) /
                          (float10)_DAT_105eb180);
    *pdVar20 = ((1.0 / dVar9) * dVar3 + dVar4 * *pdVar14) / _DAT_105eb180;
    *(undefined4 *)((int)pdVar14 + param_8 + -0x105eb1b8) = *(undefined4 *)pdVar14;
    *(undefined4 *)((int)pdVar14 + param_8 + -0x105eb1b4) = *(undefined4 *)((int)pdVar14 + 4);
    pdVar14 = pdVar15;
    pdVar20 = pdVar20 + 1;
  } while ((int)pdVar15 < 0x105eb1d0);
  iVar19 = 1;
  if (cVar21 != '\x01') {
    iVar19 = iVar22;
  }
  *param_1 = iVar19;
  return fVar26 / (fVar25 * (float10)_DAT_105eb180);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10337730(int *param_1,int param_2,double *param_3,int param_4,uint *param_5,int *param_6
                    )

{
  double dVar1;
  char cVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  double *pdVar8;
  byte *pbVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  double *pdVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  int *piVar19;
  int local_60;
  int local_5c;
  uint local_58;
  double *local_54;
  double *local_50;
  uint *local_4c;
  uint local_48;
  uint *local_40;
  uint *local_3c;
  int local_38;
  uint local_34 [12];
  
  if (DAT_105eb8f0 == 0) {
    DAT_105eb8f0 = 1;
    local_4c = (uint *)0x0;
    do {
      bVar10 = (byte)(&DAT_10532288)[(int)local_4c];
      iVar4 = (1 << (bVar10 & 0x1f)) + -1;
      for (iVar17 = iVar4; -1 < iVar17; iVar17 = iVar17 + -1) {
        if (-1 < iVar4) {
          bVar11 = 8 - bVar10;
          uVar12 = iVar17 << (bVar11 & 0x1f) | iVar17 >> (bVar10 * '\x02' - 8 & 0x1f);
          local_60 = iVar4;
          do {
            local_58 = 0;
            piVar19 = &DAT_10532294;
            uVar16 = local_60 >> (bVar10 * '\x02' - 8 & 0x1f) | local_60 << (bVar11 & 0x1f);
            do {
              iVar5 = ((int)local_4c +
                      ((int)(piVar19[1] * uVar16 + *piVar19 * uVar12 + piVar19[2]) / piVar19[3]) * 3
                      ) * 3 + local_58;
              if (((&DAT_105e95e0)[iVar5 * 3] == '\0') ||
                 (uVar13 = (int)((uint)(byte)(&DAT_105e95e2)[iVar5 * 3] -
                                (uint)(byte)(&DAT_105e95e1)[iVar5 * 3]) >> 0x1f,
                 uVar6 = uVar16 - uVar12, uVar14 = (int)uVar6 >> 0x1f,
                 (int)((uVar6 ^ uVar14) - uVar14) <
                 (int)(((uint)(byte)(&DAT_105e95e2)[iVar5 * 3] -
                        (uint)(byte)(&DAT_105e95e1)[iVar5 * 3] ^ uVar13) - uVar13))) {
                local_5c._0_1_ = (char)iVar17;
                (&DAT_105e95e0)[iVar5 * 3] = 1;
                (&DAT_105e95e1)[iVar5 * 3] = (char)local_5c << (bVar11 & 0x1f);
                (&DAT_105e95e2)[iVar5 * 3] = (char)local_60 << (bVar11 & 0x1f);
              }
              piVar19 = piVar19 + 4;
              local_58 = local_58 + 1;
            } while ((int)piVar19 < 0x105322c4);
            local_60 = local_60 + -1;
          } while (-1 < local_60);
        }
      }
      local_4c = (uint *)((int)local_4c + 1);
    } while ((int)local_4c < 3);
  }
  local_60 = 0;
  if (0 < *param_1 + -1) {
    param_4 = param_4 - (int)param_3;
    local_40 = local_34 + 2;
    local_50 = &DAT_105e95b8;
    do {
      *(undefined4 *)local_50 = 0;
      *(undefined4 *)((int)local_50 + 4) = 0;
      local_5c = 0;
      local_54 = param_3;
      local_4c = local_40;
      do {
        FUN_103639d0((255.0 / *(double *)(param_4 + (int)local_54)) * *local_54 + 0.5);
        local_48 = __ftol();
        if ((int)local_48 < 0) {
          local_48 = 0;
        }
        else if (0xff < (int)local_48) {
          local_48 = 0xff;
        }
        local_38 = 1;
        cVar2 = (&DAT_105e95e0)[((local_5c + local_48 * 3) * 3 + local_60) * 3];
        local_3c = local_34;
        pdVar15 = &DAT_105eb268;
        do {
          if ((cVar2 == '\0') ||
             (local_58 = local_48,
             0.0 < ((255.0 / *(double *)(param_4 + (int)local_54)) * *local_54 -
                   (double)(int)local_48) * (double)local_38)) {
            local_58 = local_38 + local_48;
            if ((int)local_58 < 0) {
              local_58 = 0;
            }
            else if (0xff < (int)local_58) {
              local_58 = 0xff;
            }
            iVar17 = (local_5c + local_58 * 3) * 3 + local_60;
            pcVar7 = &DAT_105e95e0 + iVar17 * 3;
            if ((&DAT_105e95e0)[iVar17 * 3] == '\0') {
              do {
                pcVar7 = pcVar7 + local_38 * 0x1b;
                local_58 = local_58 + local_38;
              } while (*pcVar7 == '\0');
            }
          }
          uVar12 = local_58;
          *(undefined4 *)pdVar15 = 0;
          *(undefined4 *)((int)pdVar15 + 4) = 0;
          if (0 < param_2) {
            dVar1 = (double)(int)local_58;
            local_58 = param_2;
            pdVar8 = local_54;
            do {
              local_58 = local_58 + -1;
              dVar3 = dVar1 * *(double *)(param_4 + (int)local_54) - *pdVar8 * 255.0;
              *pdVar15 = dVar3 * dVar3 + *pdVar15;
              pdVar8 = pdVar8 + 3;
            } while (local_58 != 0);
          }
          dVar3 = _DAT_105eb270;
          dVar1 = DAT_105eb268;
          pdVar15 = pdVar15 + 1;
          local_38 = -local_38;
          *local_3c = uVar12;
          local_3c = local_3c + 1;
        } while ((int)pdVar15 < 0x105eb278);
        if (_DAT_105eb270 <= DAT_105eb268) {
          *local_50 = _DAT_105eb270 + *local_50;
          if (dVar1 <= dVar3) {
            uVar12 = local_34[0];
            if ((local_48 & 1) == 0) {
              uVar12 = local_34[1];
            }
            *local_4c = uVar12;
          }
          else {
            *local_4c = local_34[1];
          }
        }
        else {
          dVar1 = *local_50;
          *local_4c = local_34[0];
          *local_50 = DAT_105eb268 + dVar1;
        }
        local_5c = local_5c + 1;
        local_54 = local_54 + 1;
        local_4c = local_4c + 3;
      } while (local_5c < 3);
      local_60 = local_60 + 1;
      local_50 = local_50 + 1;
      local_40 = local_40 + 1;
    } while (local_60 < *param_1 + -1);
  }
  if (*param_1 == 4) {
    if ((DAT_105e2680 != '\0') ||
       (!((NAN(DAT_105e95b8) || NAN(_DAT_105e95c0)) ||
         DAT_105e95b8 < _DAT_105e95c0 == (DAT_105e95b8 == _DAT_105e95c0)))) {
      if ((!NAN(DAT_105e95b8) && !NAN(_DAT_105e95c8)) &&
          DAT_105e95b8 < _DAT_105e95c8 != (DAT_105e95b8 == _DAT_105e95c8)) {
        local_60 = 0;
        goto LAB_10337bd4;
      }
    }
    else if ((!NAN(_DAT_105e95c0) && !NAN(_DAT_105e95c8)) &&
             _DAT_105e95c0 < _DAT_105e95c8 != (_DAT_105e95c0 == _DAT_105e95c8)) goto LAB_10337bcc;
    local_60 = 2;
  }
  else {
    if ((*param_1 != 3) ||
       (local_60 = 0,
       (!NAN(DAT_105e95b8) && !NAN(_DAT_105e95c0)) &&
       DAT_105e95b8 < _DAT_105e95c0 != (DAT_105e95b8 == _DAT_105e95c0))) goto LAB_10337bd4;
LAB_10337bcc:
    local_60 = 1;
  }
LAB_10337bd4:
  local_40 = local_34 + local_60 + 2;
  local_5c = 0;
  iVar17 = (int)&DAT_10532288 - (int)param_5;
  do {
    iVar4 = 2;
    pbVar9 = &DAT_105e95e1 + ((local_5c + *local_40 * 3) * 3 + local_60) * 3;
    puVar18 = param_5;
    do {
      bVar10 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      iVar4 = iVar4 + -1;
      *puVar18 = (uint)(bVar10 >> (8U - *(char *)(iVar17 + (int)param_5) & 0x1f));
      puVar18 = puVar18 + 3;
    } while (iVar4 != 0);
    local_5c = local_5c + 1;
    local_40 = local_40 + 3;
    param_5 = param_5 + 1;
  } while (local_5c < 3);
  if (0 < param_2) {
    for (; param_2 != 0; param_2 = param_2 + -1) {
      *param_6 = local_60 + 1;
      param_6 = param_6 + 1;
    }
  }
  if (local_60 != 0) {
    *param_1 = local_60 + 2;
  }
  return (float10)(&DAT_105e95b8)[local_60];
}



float10 FUN_10337c80(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                    undefined4 param_6,int param_7,uint *param_8,undefined4 *param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int iVar9;
  float10 fVar10;
  uint local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  uint local_1c0 [14];
  undefined4 local_188 [97];
  
  local_1c0[0] = (uint)(*param_1 == 4);
  fVar10 = (float10)FUN_10337e60(local_1c0[0] + 3,param_3,param_4,param_5,param_6,param_7,
                                 local_1c0 + 2,local_188);
  DAT_105eb128 = (double)fVar10;
  iVar9 = 1;
  local_1c4 = 1;
  *param_1 = *param_1 + -2;
  local_1d0 = 0;
  if (0 < param_2 + -2) {
    local_1cc = 0;
    do {
      local_1c8 = 0;
      if (0 < *(int *)(&DAT_105322c4 + (*param_1 + local_1cc) * 4)) {
        do {
          iVar9 = 0;
          pdVar5 = (double *)&DAT_105eb1d0;
          do {
            iVar4 = 0;
            pdVar6 = pdVar5;
            do {
              pdVar5 = pdVar6 + 1;
              iVar1 = iVar4 * 8;
              iVar3 = (iVar9 + (local_1c8 + (*param_1 + local_1d0 * 2) * 6) * 2) * 0x10;
              iVar4 = iVar4 + 1;
              *pdVar6 = *(double *)(&DAT_105322e8 + iVar3) * *(double *)(param_7 + 0x10 + iVar4 * 8)
                        + *(double *)(param_7 + iVar1) * *(double *)(&DAT_105322e0 + iVar3);
              pdVar6 = pdVar5;
            } while (iVar4 < 3);
            iVar9 = iVar9 + 1;
          } while ((int)pdVar5 < 0x105eb200);
          local_1c0[local_1c4] = local_1d0;
          fVar10 = (float10)FUN_10337e60(local_1d0 + 3,param_3,param_4,param_5,param_6,&DAT_105eb1d0
                                         ,local_1c0 + local_1c4 * 6 + 2,local_188 + local_1c4 * 0x30
                                        );
          (&DAT_105eb128)[local_1c4] = (double)fVar10;
          if (fVar10 < (float10)(double)(&DAT_105eb130)[-local_1c4]) {
            local_1c4 = 1 - local_1c4;
          }
          local_1c8 = local_1c8 + 1;
          iVar9 = local_1c4;
        } while (local_1c8 < *(int *)(&DAT_105322c4 + (*param_1 + local_1cc) * 4));
      }
      local_1d0 = local_1d0 + 1;
      local_1cc = local_1cc + 3;
    } while ((int)local_1d0 < param_2 + -2);
  }
  iVar9 = 1 - iVar9;
  if (0 < param_3) {
    puVar7 = local_188 + iVar9 * 0x30;
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *param_9 = *puVar7;
      puVar7 = puVar7 + 1;
      param_9 = param_9 + 1;
    }
  }
  uVar2 = local_1c0[iVar9];
  puVar8 = local_1c0 + iVar9 * 6 + 2;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_8 = *puVar8;
    puVar8 = puVar8 + 1;
    param_8 = param_8 + 1;
  }
  *param_1 = uVar2 + 3;
  return (float10)(&DAT_105eb128)[iVar9];
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10337e60(int param_1,int param_2,int param_3,double *param_4,double *param_5,
                    double *param_6,int *param_7,int param_8)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  double *pdVar8;
  int *piVar9;
  byte bVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  double *pdVar14;
  double *pdVar15;
  double *pdVar16;
  int iVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  double *local_f4;
  double *local_f0;
  int *local_ec;
  int local_e8;
  int *local_dc;
  int local_c8 [49];
  
  local_ec = local_c8 + 4;
  iVar11 = (int)param_5 - (int)param_6;
  local_f4 = (double *)&DAT_104887c8;
  do {
    iVar17 = 1 << (8U - (char)*(undefined4 *)local_f4 & 0x1f);
    local_e8 = 2;
    local_dc = local_ec + 4;
    piVar9 = local_ec;
    piVar7 = local_ec + 8;
    local_f0 = param_6;
    do {
      if (*(double *)(iVar11 + (int)param_6) == 0.0) {
        _DAT_105e7e80 = 0.0;
      }
      else {
        _DAT_105e7e80 = (*local_f0 / *(double *)(iVar11 + (int)param_6)) * 255.0;
      }
      FUN_103639d0(DAT_105e7e80,DAT_105e7e84);
      uVar5 = __ftol();
      if ((int)uVar5 < 0) {
        uVar5 = 0;
      }
      else if (0xff < (int)uVar5) {
        uVar5 = 0x100U - iVar17;
      }
      uVar5 = uVar5 & 0x100U - iVar17;
      bVar10 = (byte)*(undefined4 *)local_f4;
      if (_DAT_105e7e80 < (double)(int)(((int)uVar5 >> (bVar10 & 0x1f)) + uVar5)) {
        if (-1 < (int)(uVar5 - iVar17)) {
          uVar5 = uVar5 - iVar17;
        }
      }
      iVar6 = ((int)uVar5 >> (bVar10 & 0x1f)) + uVar5;
      *piVar9 = iVar6;
      piVar7[-0xc] = iVar6;
      if ((int)(uVar5 + iVar17) < 0x100) {
        uVar5 = uVar5 + iVar17;
      }
      piVar9 = piVar9 + 5;
      local_f0 = local_f0 + 3;
      iVar6 = uVar5 + ((int)uVar5 >> (bVar10 & 0x1f));
      *piVar7 = iVar6;
      *local_dc = iVar6;
      local_dc = local_dc + -3;
      local_e8 = local_e8 + -1;
      piVar7 = piVar7 + 1;
    } while (local_e8 != 0);
    local_f4 = (double *)((int)local_f4 + 4);
    local_ec = local_ec + 0x10;
    param_6 = param_6 + 1;
  } while ((int)local_f4 < 0x104887d4);
  if (param_1 == 3) {
    piVar9 = local_c8;
    local_dc = (int *)0x0;
    local_f4 = (double *)&DAT_105e2690;
    pdVar16 = (double *)&DAT_105e7ca0;
    do {
      local_e8 = 4;
      do {
        local_ec = (int *)0x3;
        piVar9[2] = (piVar9[1] + *piVar9) / 2;
        piVar7 = piVar9;
        pdVar15 = pdVar16;
        do {
          iVar11 = *piVar7;
          piVar7 = piVar7 + 1;
          local_ec = (int *)((int)local_ec + -1);
          *pdVar15 = (double)iVar11 * *(double *)((int)local_dc + (int)param_5) *
                     0.00392156862745098;
          pdVar15 = pdVar15 + 1;
        } while (local_ec != (int *)0x0);
        if (0 < param_2) {
          pdVar15 = local_f4;
          iVar11 = 0;
          pdVar8 = (double *)(param_3 + (int)local_dc);
          do {
            iVar17 = iVar11 + 1;
            *pdVar15 = (*pdVar8 - *pdVar16) * param_4[iVar11] * (*pdVar8 - *pdVar16);
            pdVar15[1] = (*pdVar8 - pdVar16[1]) * param_4[iVar11] * (*pdVar8 - pdVar16[1]);
            pdVar15[2] = (*pdVar8 - pdVar16[2]) * param_4[iVar11] * (*pdVar8 - pdVar16[2]);
            pdVar15 = pdVar15 + 3;
            iVar11 = iVar17;
            pdVar8 = pdVar8 + 3;
          } while (iVar17 < param_2);
        }
        piVar9 = piVar9 + 4;
        local_f4 = local_f4 + 0xc0;
        pdVar16 = pdVar16 + 4;
        local_e8 = local_e8 + -1;
      } while (local_e8 != 0);
      local_dc = (int *)((int)local_dc + 8);
    } while ((int)pdVar16 < 0x105e7e20);
    local_f4 = (double *)0xffffffff;
    local_f0 = (double *)0x0;
    _DAT_105e6ec0 = (param_5[2] * param_5[2] + param_5[1] * param_5[1] + *param_5 * *param_5) * 96.0
    ;
    do {
      iVar11 = (int)local_f0 >> 4;
      dVar1 = 0.0;
      puVar12 = &DAT_105e2690 + ((uint)local_f0 & 3) * 0xc0;
      puVar13 = &DAT_105e3e90 + ((int)local_f0 >> 2 & 3U) * 0x600;
      if (0 < param_2) {
        local_ec = (int *)param_2;
        pdVar16 = (double *)(puVar13 + param_2 * 0x18 + -0x18);
        pdVar15 = (double *)(&DAT_105e5690 + param_2 * 0x18 + -8 + iVar11 * 0x600);
        pdVar8 = (double *)(puVar12 + param_2 * 3 + -2);
        do {
          local_ec = (int *)((int)local_ec + -1);
          dVar3 = *(double *)((int)pdVar16 + ((int)puVar12 - (int)puVar13)) +
                  *(double *)((int)pdVar16 + (int)(&DAT_105e5690 + (iVar11 * 0x600 - (int)puVar13)))
                  + *pdVar16;
          dVar2 = *(double *)((int)pdVar8 + (int)(&DAT_105e5690 + (iVar11 * 0x600 - (int)puVar12)))
                  + pdVar16[1] + *pdVar8;
          dVar2 = (dVar2 + dVar3) - ABS(dVar3 - dVar2);
          dVar3 = pdVar16[2] + pdVar8[1] + *pdVar15;
          dVar3 = dVar3 + dVar3;
          dVar1 = ((dVar2 + dVar3) - ABS(dVar3 - dVar2)) + dVar1;
          pdVar16 = pdVar16 + -3;
          pdVar15 = pdVar15 + -3;
          pdVar8 = pdVar8 + -3;
        } while (local_ec != (int *)0x0);
      }
      if (dVar1 < _DAT_105e6ec0) {
        _DAT_105e6ec0 = dVar1;
        local_f4 = local_f0;
      }
      local_f0 = (double *)((int)local_f0 + 1);
    } while ((int)local_f0 < 0x40);
  }
  else if (param_1 == 4) {
    local_f4 = (double *)0x0;
    piVar9 = local_c8 + 1;
    local_f0 = (double *)&DAT_105e2690;
    pdVar16 = (double *)&DAT_105e7ca0;
    do {
      local_e8 = 4;
      pdVar15 = pdVar16;
      do {
        piVar7 = piVar9 + -1;
        local_ec = (int *)0x4;
        piVar9[1] = (*piVar9 + 1 + piVar9[-1] * 2) / 3;
        piVar9[2] = (piVar9[-1] + 1 + *piVar9 * 2) / 3;
        pdVar8 = pdVar15;
        do {
          iVar11 = *piVar7;
          piVar7 = piVar7 + 1;
          pdVar16 = pdVar8 + 1;
          local_ec = (int *)((int)local_ec + -1);
          *pdVar8 = (double)iVar11 * *(double *)((int)local_f4 + (int)param_5) * 0.00392156862745098
          ;
          pdVar8 = pdVar16;
        } while (local_ec != (int *)0x0);
        if (0 < param_2) {
          pdVar8 = local_f0;
          iVar11 = 0;
          pdVar14 = (double *)(param_3 + (int)local_f4);
          do {
            iVar17 = iVar11 + 1;
            *pdVar8 = (*pdVar14 - *pdVar15) * (*pdVar14 - *pdVar15) * param_4[iVar11];
            pdVar8[1] = (*pdVar14 - pdVar15[1]) * (*pdVar14 - pdVar15[1]) * param_4[iVar11];
            pdVar8[2] = (*pdVar14 - pdVar15[2]) * (*pdVar14 - pdVar15[2]) * param_4[iVar11];
            pdVar8[3] = (*pdVar14 - pdVar15[3]) * (*pdVar14 - pdVar15[3]) * param_4[iVar11];
            pdVar8 = pdVar8 + 4;
            iVar11 = iVar17;
            pdVar14 = pdVar14 + 3;
          } while (iVar17 < param_2);
        }
        piVar9 = piVar9 + 4;
        local_f0 = local_f0 + 0xc0;
        local_e8 = local_e8 + -1;
        pdVar15 = pdVar16;
      } while (local_e8 != 0);
      local_f4 = (double *)((int)local_f4 + 8);
    } while ((int)pdVar16 < 0x105e7e20);
    local_f4 = (double *)0xffffffff;
    local_f0 = (double *)0x0;
    _DAT_105e6ec0 = (param_5[2] * param_5[2] + param_5[1] * param_5[1] + *param_5 * *param_5) * 96.0
    ;
    do {
      iVar11 = (int)local_f0 >> 4;
      dVar1 = 0.0;
      puVar12 = &DAT_105e2690 + ((uint)local_f0 & 3) * 0xc0;
      puVar13 = &DAT_105e3e90 + ((int)local_f0 >> 2 & 3U) * 0x600;
      if (0 < param_2) {
        local_ec = (int *)param_2;
        pdVar16 = (double *)(puVar13 + param_2 * 0x20 + -0x20);
        pdVar15 = (double *)(puVar12 + param_2 * 4 + -3);
        pdVar8 = (double *)(&DAT_105e5690 + param_2 * 0x20 + -8 + iVar11 * 0x600);
        do {
          local_ec = (int *)((int)local_ec + -1);
          dVar3 = *(double *)(((int)puVar12 - (int)puVar13) + (int)pdVar16) +
                  *(double *)(&DAT_105e5690 + (iVar11 * 0x600 - (int)puVar13) + (int)pdVar16) +
                  *pdVar16;
          dVar2 = *(double *)
                   (&DAT_105e5690 + (iVar11 * 0x600 - (int)puVar12) + 0x20 + (int)(pdVar15 + -4)) +
                  pdVar16[1] + *pdVar15;
          dVar2 = (dVar2 + dVar3) - ABS(dVar3 - dVar2);
          dVar4 = pdVar16[2] + pdVar15[1] + pdVar8[-1];
          dVar3 = pdVar16[3] + pdVar15[2] + *pdVar8;
          dVar3 = (dVar3 + dVar4) - ABS(dVar4 - dVar3);
          dVar1 = ((dVar2 + dVar3) - ABS(dVar3 - dVar2)) + dVar1;
          pdVar16 = pdVar16 + -4;
          pdVar15 = pdVar15 + -4;
          pdVar8 = pdVar8 + -4;
        } while (local_ec != (int *)0x0);
      }
      if (dVar1 < _DAT_105e6ec0) {
        _DAT_105e6ec0 = dVar1;
        local_f4 = local_f0;
      }
      local_f0 = (double *)((int)local_f0 + 1);
    } while ((int)local_f0 < 0x40);
  }
  uVar5 = (uint)local_f4 & 3;
  pdVar16 = (double *)(&DAT_105e7d20 + ((int)local_f4 >> 2 & 3U) * 0x20);
  iVar11 = (int)local_f4 >> 4;
  iVar17 = (int)&DAT_104887c8 - (int)param_7;
  local_f0 = (double *)0x0;
  do {
    iVar6 = 2;
    piVar9 = local_c8 +
             (((int)local_f4 >> ((char)local_f0 * '\x02' & 0x1fU) & 3U) + (int)local_f0 * 4) * 4;
    piVar7 = param_7;
    do {
      iVar6 = iVar6 + -1;
      *piVar7 = *piVar9 >> (8U - (char)*(undefined4 *)(iVar17 + (int)param_7) & 0x1f);
      piVar9 = piVar9 + 1;
      piVar7 = piVar7 + 3;
    } while (iVar6 != 0);
    param_7 = param_7 + 1;
    local_f0 = (double *)((int)local_f0 + 1);
  } while ((int)local_f0 < 3);
  local_f0 = (double *)0x0;
  fVar18 = (float10)0.0;
  if (0 < param_2) {
    local_f4 = param_4;
    pdVar15 = (double *)(param_3 + 8);
    do {
      iVar17 = 0;
      local_ec = (int *)0xffffffff;
      fVar20 = (float10)param_5[2] * (float10)param_5[2] +
               (float10)param_5[1] * (float10)param_5[1] + (float10)*param_5 * (float10)*param_5;
      fVar20 = fVar20 + fVar20;
      if (0 < param_1) {
        pdVar8 = pdVar16;
        do {
          fVar19 = (float10)pdVar15[-1] -
                   (float10)*(double *)
                             ((int)&DAT_105e7ca0 + (uVar5 * 0x20 - (int)pdVar16) + (int)pdVar8);
          fVar19 = (((float10)pdVar15[1] -
                    (float10)*(double *)
                              (&DAT_105e7da0 + (iVar11 * 0x20 - (int)pdVar16) + (int)pdVar8)) *
                    ((float10)pdVar15[1] -
                    (float10)*(double *)
                              (&DAT_105e7da0 + (iVar11 * 0x20 - (int)pdVar16) + (int)pdVar8)) +
                   fVar19 * fVar19 +
                   ((float10)*pdVar15 - (float10)*pdVar8) * ((float10)*pdVar15 - (float10)*pdVar8))
                   * (float10)*local_f4;
          if (fVar19 < fVar20) {
            fVar20 = (float10)(double)fVar19;
            local_ec = (int *)iVar17;
          }
          iVar17 = iVar17 + 1;
          pdVar8 = pdVar8 + 1;
        } while (iVar17 < param_1);
      }
      pdVar15 = pdVar15 + 3;
      *(int **)(param_8 + (int)local_f0 * 4) = local_ec;
      local_f0 = (double *)((int)local_f0 + 1);
      local_f4 = local_f4 + 1;
      fVar18 = fVar20 + fVar18;
    } while ((int)local_f0 < param_2);
  }
  return fVar18;
}



void FUN_10338640(float *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float *local_458;
  int local_454 [12];
  int local_424 [5];
  float local_410 [5];
  int local_3fc [5];
  float local_3e8 [250];
  
  iVar6 = 0;
  local_410[1] = 8.40779e-45;
  local_410[2] = 8.40779e-45;
  local_410[3] = 8.40779e-45;
  local_410[4] = 8.40779e-45;
  iVar11 = 0;
  iVar3 = 0;
  iVar10 = 0;
  iVar9 = 0;
  local_410[0] = 1.12104e-44;
  local_3fc[0] = 0;
  local_3fc[1] = 0;
  local_3fc[2] = 1;
  local_3fc[3] = 0;
  local_3fc[4] = 1;
  local_424[0] = 0;
  local_424[1] = 0;
  local_424[2] = 0;
  local_424[3] = 1;
  local_424[4] = 1;
  local_454[4] = 0;
  local_454[0] = 0;
  local_454[1] = 0;
  local_454[2] = 0;
  local_454[3] = 0;
  pfVar7 = param_1;
  if (0 < (int)*param_1) {
    do {
      pfVar7 = pfVar7 + 1;
      (&DAT_105e8190)[iVar3] = (double)*pfVar7;
      iVar3 = iVar3 + 1;
      (&DAT_105e8310)[iVar10] = (double)*pfVar7;
      local_454[0] = iVar3;
      iVar10 = iVar10 + 1;
      if (*pfVar7 != 0.0) {
        *(double *)(&DAT_105e8490 + local_454[2] * 8) = (double)*pfVar7;
        local_454[2] = local_454[2] + 1;
      }
      if (*pfVar7 != 1.0) {
        (&DAT_105e8610)[iVar9] = (double)*pfVar7;
        iVar9 = iVar9 + 1;
      }
      if ((*pfVar7 != 0.0) && (*pfVar7 != 1.0)) {
        (&DAT_105e8790)[iVar6] = (double)*pfVar7;
        iVar6 = iVar6 + 1;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)*param_1);
    local_454[4] = iVar6;
    local_454[3] = iVar9;
    local_454[1] = iVar10;
  }
  if ((param_1[0x31] == 0.0) || (local_454[5] = 1, local_454[0] == local_454[2])) {
    local_454[5] = 0;
  }
  iVar3 = 0;
  if ((param_1[0x32] == 0.0) || (local_454[6] = 1, local_454[0] == local_454[3])) {
    local_454[6] = 0;
  }
  local_454[7] = 1;
  local_454[8] = 1;
  puVar8 = &DAT_105e8190;
  local_454[9] = (uint)(local_454[2] != local_454[1]);
  local_454[10] = (uint)(local_454[3] != local_454[1]);
  local_458 = local_3e8 + 10;
  local_454[0xb] = (uint)(local_454[4] != local_454[1]);
  iVar6 = 0;
  do {
    if (*(int *)((int)local_454 + iVar6 + 0x1c) != 0) {
      piVar2 = (int *)((int)local_3e8 + iVar3);
      fVar12 = (float10)FUN_10338990(*(undefined4 *)((int)local_410 + iVar6),
                                     *(undefined4 *)((int)local_454 + iVar6),puVar8,piVar2,local_458
                                    );
      *(double *)((int)&DAT_105eb100 + iVar3) = (double)fVar12;
      *(undefined4 *)((int)local_454 + iVar6 + 0x1c) = 1;
      if ((local_454[5] != 0) && (*(int *)((int)local_3fc + iVar6) == 0)) {
        if ((*piVar2 == 0) || (*(int *)((int)local_3e8 + iVar3 + 4) == 0)) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        *(undefined4 *)((int)local_454 + iVar6 + 0x1c) = uVar4;
      }
      if ((local_454[6] != 0) && (*(int *)((int)local_424 + iVar6) == 0)) {
        if ((*piVar2 == 1) || (*(int *)((int)local_3e8 + iVar3 + 4) == 1)) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        puVar1 = (uint *)((int)local_454 + iVar6 + 0x1c);
        *puVar1 = *puVar1 & uVar5;
      }
    }
    puVar8 = puVar8 + 0x30;
    local_458 = local_458 + 0x30;
    iVar3 = iVar3 + 8;
    iVar6 = iVar6 + 4;
  } while ((int)puVar8 < 0x105e8910);
  iVar3 = 0;
  do {
    if (local_454[iVar3 + 7] != 0) break;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 5);
  iVar6 = iVar3 + 1;
  if (iVar6 < 5) {
    iVar9 = iVar3 * 8;
    do {
      if ((local_454[iVar6 + 7] != 0) &&
         ((double)(&DAT_105eb100)[iVar6] < *(double *)((int)&DAT_105eb100 + iVar9))) {
        iVar3 = iVar6;
        iVar9 = iVar6 * 8;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 5);
  }
  iVar9 = 0;
  iVar6 = 0;
  param_1[0x33] = local_410[iVar3];
  param_1[0x34] = local_3e8[iVar3 * 2];
  param_1[0x35] = local_3e8[iVar3 * 2 + 1];
  if (0 < (int)*param_1) {
    pfVar7 = param_1 + 0x36;
    do {
      if ((pfVar7[-0x35] == 0.0) && (local_3fc[iVar3] != 0)) {
        *pfVar7 = 8.40779e-45;
      }
      else if ((pfVar7[-0x35] == 1.0) && (local_424[iVar3] != 0)) {
        *pfVar7 = 9.80909e-45;
      }
      else {
        iVar10 = iVar3 * 0x30 + iVar9;
        iVar9 = iVar9 + 1;
        *pfVar7 = local_3e8[iVar10 + 10];
      }
      iVar6 = iVar6 + 1;
      pfVar7 = pfVar7 + 1;
    } while (iVar6 < (int)*param_1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10338990(int param_1,int param_2,double *param_3,int *param_4,undefined4 *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  bool bVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  double *pdVar21;
  int *piVar22;
  int iVar23;
  int local_ec;
  uint uStack_b4;
  int local_ac;
  int local_98 [8];
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  int local_48 [8];
  int aiStack_28 [9];
  
  local_ac = 0x40;
  if (param_2 == 0) {
    return (float10)0.0;
  }
  _DAT_105e8f68 = (double)param_2;
  iVar17 = 1;
  _DAT_105e6e90 = 1.0 / _DAT_105e8f68;
  _DAT_105e8008 = *param_3;
  DAT_105e8d98 = _DAT_105e8008;
  DAT_105e8da0 = _DAT_105e8008;
  *param_5 = 0;
  if (1 < param_2) {
    do {
      if (param_3[iVar17] < DAT_105e8d98) {
        DAT_105e8d98 = param_3[iVar17];
      }
      if (DAT_105e8da0 < param_3[iVar17]) {
        DAT_105e8da0 = param_3[iVar17];
      }
      _DAT_105e8008 = _DAT_105e8008 + param_3[iVar17];
      iVar17 = iVar17 + 1;
      *param_5 = 0;
    } while (iVar17 < param_2);
  }
  _DAT_105e8008 = _DAT_105e8008 * _DAT_105e6e90;
  iVar17 = 0;
  if (0 < param_2) {
    do {
      pdVar21 = param_3 + iVar17;
      iVar17 = iVar17 + 1;
      *(double *)(&DAT_105e8008 + iVar17 * 8) = *pdVar21 - _DAT_105e8008;
    } while (iVar17 < param_2);
  }
  DAT_105e8d98 = DAT_105e8d98 - _DAT_105e8008;
  iVar17 = param_1 + -1;
  DAT_105e8da0 = DAT_105e8da0 - _DAT_105e8008;
  do {
    bVar5 = true;
    local_ec = 0;
    if (0 < iVar17) {
      dVar1 = DAT_105e8da0 - DAT_105e8d98;
      piVar22 = local_98;
      for (iVar18 = iVar17; iVar18 != 0; iVar18 = iVar18 + -1) {
        *piVar22 = 0;
        piVar22 = piVar22 + 1;
      }
      do {
        dVar6 = (double)local_ec;
        local_ec = local_ec + 1;
        *(double *)(local_ec * 8 + 0x105e8f20) =
             (dVar6 + 0.5) * (dVar1 / (double)iVar17) + DAT_105e8d98;
      } while (local_ec < iVar17);
    }
    iVar18 = 0;
    local_98[param_1 + -1] = 0;
    if (0 < param_2) {
      pdVar21 = (double *)&DAT_105e8010;
      do {
        iVar19 = 0;
        if (0 < iVar17) {
          do {
            if (*pdVar21 < (double)(&DAT_105e8f28)[iVar19]) break;
            iVar19 = iVar19 + 1;
          } while (iVar19 < iVar17);
        }
        local_98[iVar19] = local_98[iVar19] + 1;
        bVar5 = (bool)(bVar5 & param_5[iVar18] == iVar19);
        pdVar21 = pdVar21 + 1;
        param_5[iVar18] = iVar19;
        iVar18 = iVar18 + 1;
      } while (iVar18 < param_2);
    }
    iVar19 = 0;
    iVar18 = 0;
    local_ec = 0;
    if (0 < param_1) {
      do {
        iVar19 = iVar19 + (uint)(local_98[iVar18] != 0);
        iVar18 = iVar18 + 1;
      } while (iVar18 < param_1);
      local_ec = iVar19;
      if (iVar19 == 1) goto LAB_10339214;
    }
    _DAT_105e8f60 = 0.0;
    _DAT_105e95d8 = 0.0;
    _DAT_105eb0f8 = 0.0;
    iVar18 = 0;
    if (0 < param_2) {
      do {
        iVar19 = iVar18 + 1;
        _DAT_105eb0f8 =
             (double)(int)param_5[iVar18] * *(double *)(&DAT_105e8008 + iVar19 * 8) + _DAT_105eb0f8;
        _DAT_105e95d8 = (double)(int)param_5[iVar18] + _DAT_105e95d8;
        _DAT_105e8f60 = (double)(int)param_5[iVar18] * (double)(int)param_5[iVar18] + _DAT_105e8f60;
        iVar18 = iVar19;
      } while (iVar19 < param_2);
    }
    _DAT_105e95d8 = _DAT_105e95d8 * _DAT_105e6e90;
    _DAT_105e8f60 = _DAT_105e8f60 - _DAT_105e95d8 * _DAT_105e95d8 * _DAT_105e8f68;
    dVar6 = -_DAT_105e95d8;
    dVar14 = (double)param_1 - 1.0;
    dVar3 = dVar14 - _DAT_105e95d8;
    dVar9 = _DAT_105e8f68 * dVar6 * dVar6 + _DAT_105e8f60;
    dVar1 = _DAT_105e8f68 * dVar3 * dVar6 + _DAT_105e8f60;
    dVar7 = _DAT_105e8f68 * dVar3 * dVar3 + _DAT_105e8f60;
    dVar8 = dVar7 * dVar9;
    local_78 = dVar14 * dVar14;
    dVar15 = local_78 * _DAT_105e8f60 * dVar8 * dVar8;
    local_68 = 1.0 - _DAT_105e8008;
    dVar2 = _DAT_105eb0f8 * dVar6;
    dVar4 = _DAT_105eb0f8 * dVar3;
    dVar13 = -(_DAT_105e8f60 * _DAT_105e8008) - dVar2;
    dVar12 = local_68 * _DAT_105e8f60 - dVar2;
    dVar10 = (-(_DAT_105e8f60 * _DAT_105e8008) - dVar4) * dVar9;
    dVar9 = (local_68 * _DAT_105e8f60 - dVar4) * dVar9;
    _DAT_105e6e98 = DAT_105e8d98._0_4_;
    dVar11 = (ABS(dVar13) + dVar13 + (dVar12 - ABS(dVar12))) * 0.5 * dVar1;
    _DAT_105e6e9c = DAT_105e8d98._4_4_;
    _DAT_105e6ea0 = DAT_105e8da0._0_4_;
    dVar9 = (ABS(dVar10 - dVar11) + dVar10 + (dVar9 - ABS(dVar9 - dVar11))) * 0.5;
    dVar1 = dVar9 * dVar1;
    dVar9 = dVar9 * dVar7;
    dVar1 = (ABS(dVar13 * dVar8 - dVar1) + dVar13 * dVar8 +
            (dVar12 * dVar8 - ABS(dVar12 * dVar8 - dVar1))) * 0.5;
    dVar6 = dVar9 * dVar6 - dVar1 * dVar3;
    dVar6 = (_DAT_105e8f68 * dVar6 * dVar6 + _DAT_105e8f60 * (dVar1 - dVar9) * (dVar1 - dVar9)) -
            _DAT_105eb0f8 * _DAT_105eb0f8 * dVar15;
    dVar15 = _DAT_105e8f60 * dVar15;
    _DAT_105e6ea4 = DAT_105e8da0._4_4_;
    DAT_105e8d98 = ((1.0 / dVar8) * dVar1 + dVar2) * (1.0 / _DAT_105e8f60);
    DAT_105e8da0 = ((1.0 / dVar8) * dVar9 + dVar4) * (1.0 / _DAT_105e8f60);
    _DAT_105e7348 = dVar15;
    _DAT_105eb260 = dVar6;
    if (local_ac == 0) goto LAB_10339214;
    if (bVar5) {
      if (0 < param_1) {
        piVar22 = local_48;
        for (iVar18 = param_1; iVar18 != 0; iVar18 = iVar18 + -1) {
          *piVar22 = -1;
          piVar22 = piVar22 + 1;
        }
      }
      iVar18 = 0;
      if (0 < param_2) {
        do {
          iVar19 = param_5[iVar18];
          if (local_48[iVar19] == -1) {
            aiStack_28[iVar19] = iVar18;
            local_48[iVar19] = iVar18;
          }
          else {
            if ((double)(&DAT_105e8010)[iVar18] < (double)(&DAT_105e8010)[local_48[iVar19]]) {
              local_48[iVar19] = iVar18;
            }
            if ((double)(&DAT_105e8010)[aiStack_28[iVar19]] < (double)(&DAT_105e8010)[iVar18]) {
              aiStack_28[iVar19] = iVar18;
            }
          }
          iVar18 = iVar18 + 1;
        } while (iVar18 < param_2);
      }
      iVar18 = 0;
      local_58 = _DAT_105e8f60 + 1.0;
      do {
        uStack_b4 = 0x3ff00000;
        if (iVar18 != 0) {
          uStack_b4 = 0xbff00000;
        }
        local_70 = _DAT_105e6e90 * (double)((ulonglong)uStack_b4 << 0x20) + _DAT_105e95d8;
        dVar1 = _DAT_105e95d8 * (double)((ulonglong)uStack_b4 << 0x20);
        local_50 = ((_DAT_105e8f60 + 1.0) - (dVar1 + dVar1)) - _DAT_105e6e90;
        iVar19 = iVar18;
        if (iVar18 < iVar17 + iVar18) {
          do {
            if ((local_98[iVar19] != 0) && ((1 < local_98[iVar19] || (2 < local_ec)))) {
              dVar7 = (double)((ulonglong)uStack_b4 << 0x20) *
                      (double)(&DAT_105e8010)[aiStack_28[iVar19 + iVar18 * -8]] + _DAT_105eb0f8;
              dVar1 = (double)iVar19 * (double)((ulonglong)uStack_b4 << 0x20);
              dVar1 = dVar1 + dVar1 + local_50;
              dVar2 = -local_70;
              dVar3 = dVar14 - local_70;
              dVar4 = dVar2 * dVar2 * _DAT_105e8f68 + dVar1;
              dVar10 = dVar3 * dVar2 * _DAT_105e8f68 + dVar1;
              dVar13 = dVar3 * dVar3 * _DAT_105e8f68 + dVar1;
              dVar8 = dVar13 * dVar4;
              _DAT_105e7348 = local_78 * dVar8 * dVar8 * dVar1;
              dVar12 = -(dVar1 * _DAT_105e8008) - dVar2 * dVar7;
              dVar11 = local_68 * dVar1 - dVar2 * dVar7;
              local_60 = (-(dVar1 * _DAT_105e8008) - dVar3 * dVar7) * dVar4;
              dVar4 = (local_68 * dVar1 - dVar3 * dVar7) * dVar4;
              dVar9 = (ABS(dVar12) + dVar12 + (dVar11 - ABS(dVar11))) * 0.5 * dVar10;
              dVar4 = (ABS(local_60 - dVar9) + local_60 + (dVar4 - ABS(dVar4 - dVar9))) * 0.5;
              dVar10 = dVar4 * dVar10;
              dVar4 = dVar4 * dVar13;
              dVar9 = (ABS(dVar12 * dVar8 - dVar10) + dVar12 * dVar8 +
                      (dVar11 * dVar8 - ABS(dVar11 * dVar8 - dVar10))) * 0.5;
              dVar10 = dVar4 * dVar2 - dVar9 * dVar3;
              _DAT_105eb260 =
                   ((dVar9 - dVar4) * (dVar9 - dVar4) * dVar1 + dVar10 * dVar10 * _DAT_105e8f68) -
                   _DAT_105e7348 * dVar7 * dVar7;
              _DAT_105e7348 = _DAT_105e7348 * dVar1;
              if (_DAT_105eb260 * dVar15 < _DAT_105e7348 * dVar6) {
                DAT_105e8d98 = (dVar2 * dVar7 + dVar9 * (1.0 / dVar8)) * (1.0 / dVar1);
                DAT_105e8da0 = (dVar3 * dVar7 + dVar4 * (1.0 / dVar8)) * (1.0 / dVar1);
                goto LAB_10338ab4;
              }
            }
            iVar19 = iVar19 + 1;
          } while (iVar19 < iVar18 + -1 + param_1);
        }
        iVar18 = iVar18 + 1;
        _DAT_105e7348 = dVar15;
        _DAT_105eb260 = dVar6;
      } while (iVar18 < 2);
LAB_10339214:
      piVar22 = local_98;
      pdVar21 = &DAT_105e8d98;
      do {
        FUN_103639d0((_DAT_105e8008 + *pdVar21) * 255.0 + 0.5);
        iVar18 = __ftol();
        *piVar22 = iVar18;
        if (iVar18 < 0) {
          iVar18 = 0;
        }
        else if (0xff < iVar18) {
          iVar18 = 0xff;
        }
        *piVar22 = iVar18;
        pdVar21 = pdVar21 + 1;
        piVar22 = piVar22 + 1;
      } while ((int)pdVar21 < 0x105e8da8);
      if (2 < param_1) {
        iVar19 = param_1 + -2;
        iVar23 = iVar19 / 2;
        iVar18 = 2;
        do {
          iVar16 = iVar19 * local_98[0];
          iVar20 = iVar18 + 1;
          iVar19 = iVar19 + -1;
          local_98[iVar18] = (iVar16 + iVar23 + (iVar18 + -1) * local_98[1]) / iVar17;
          iVar18 = iVar20;
        } while (iVar20 < param_1);
      }
      iVar17 = 0;
      *param_4 = local_98[0];
      param_4[1] = local_98[1];
      _DAT_105eb440 = 0.0;
      if (0 < param_2) {
        do {
          iVar19 = 1;
          iVar18 = 0;
          if (1 < param_1) {
            iVar23 = 0;
            do {
              if (ABS((double)local_98[iVar19] - param_3[iVar17] * 255.0) <
                  ABS((double)*(int *)((int)local_98 + iVar23) - param_3[iVar17] * 255.0)) {
                iVar18 = iVar19;
                iVar23 = iVar19 * 4;
              }
              iVar19 = iVar19 + 1;
            } while (iVar19 < param_1);
          }
          iVar19 = local_98[iVar18];
          param_5[iVar17] = iVar18;
          pdVar21 = param_3 + iVar17;
          iVar17 = iVar17 + 1;
          dVar1 = (double)iVar19 - *pdVar21 * 255.0;
          _DAT_105eb440 = dVar1 * dVar1 + _DAT_105eb440;
        } while (iVar17 < param_2);
      }
      return (float10)_DAT_105eb440;
    }
LAB_10338ab4:
    local_ac = local_ac + -1;
  } while( true );
}



undefined4 __thiscall FUN_103393f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10386380(param_1,param_2,param_3,0,0,1,0,2,0,3,0,0xffffffff);
  return param_1;
}



undefined4 * __fastcall FUN_10339420(undefined4 *param_1)

{
  FUN_10339900(0xe);
  *param_1 = &PTR_FUN_104887f8;
  return param_1;
}



undefined4 * __thiscall FUN_103398d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104887f8;
  FUN_10339920();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10339900(undefined4 *param_1,undefined4 param_2)

{
  FUN_1033eff0(param_2);
  *param_1 = &PTR_FUN_10488878;
  return param_1;
}



void __fastcall FUN_10339920(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10488878;
  FUN_1033f090();
  return;
}



void FUN_10339e70(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  param_2 = param_2 - (int)param_1;
  param_3 = param_3 - (int)param_1;
  iVar2 = 0x10;
  do {
    uVar1 = FUN_1032f080(*param_1,param_1[param_2]);
    param_1[param_3] = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



void FUN_10339ec0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  float10 fVar2;
  
  param_2 = param_2 - (int)param_1;
  param_3 = param_3 - (int)param_1;
  iVar1 = 0x10;
  do {
    fVar2 = (float10)FUN_1032f190(*param_1,*(undefined4 *)(param_2 + (int)param_1));
    *(float *)(param_3 + (int)param_1) = (float)fVar2;
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



undefined4 * __thiscall FUN_10339f10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10488878;
  FUN_1033f090();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10339f40(undefined4 *param_1,undefined4 param_2)

{
  FUN_1033eff0(param_2);
  *param_1 = &PTR_FUN_104888f8;
  return param_1;
}



void FUN_10339fa0(int *param_1,int param_2,code *param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  code **ppcVar6;
  int *piVar7;
  int iVar8;
  int *unaff_EDI;
  uint uVar9;
  undefined1 auStack_8c [3];
  char cStack_89;
  int *piStack_88;
  int local_84;
  int iStack_80;
  uint uStack_7c;
  int *local_78;
  code *local_74;
  uint local_70;
  int local_6c;
  undefined1 auStack_60 [48];
  code *apcStack_30 [5];
  undefined1 auStack_1c [16];
  uint local_c;
  
  local_c = DAT_10538340 ^ (uint)auStack_8c;
  local_74 = param_3;
  local_6c = param_2;
  if ((param_1[1] != *(int *)(param_2 + 4)) || (param_1[2] != *(int *)(param_2 + 8))) {
    __security_check_cookie(local_c ^ (uint)auStack_8c);
    return;
  }
  piVar7 = (int *)(param_1[1] + 3U >> 2);
  uVar9 = param_1[2] + 3U >> 2;
  local_78 = piVar7;
  local_70 = uVar9;
  iVar4 = (**(code **)(*param_1 + 8))();
  if ((iVar4 != 1) || (cStack_89 = '\x01', *(char *)(local_84 + 0xb) != '\0')) {
    cStack_89 = '\0';
  }
  uStack_7c = 0;
  if (uVar9 != 0) {
    iStack_80 = 0;
    do {
      if (piVar7 != (int *)0x0) {
        iVar4 = uStack_7c * 4;
        iVar8 = 0;
        piStack_88 = local_78;
        do {
          if (cStack_89 == '\0') {
            (**(code **)(*param_1 + 0x14))(iVar8,iVar4,4,4,auStack_60);
            pcVar5 = *(code **)(*unaff_EDI + 0x28);
            ppcVar6 = &local_74;
          }
          else {
            (**(code **)(*param_1 + 0x1c))(iVar8,iVar4,4,4,auStack_1c);
            pcVar5 = *(code **)(*unaff_EDI + 0x2c);
            ppcVar6 = apcStack_30;
          }
          (*pcVar5)(ppcVar6,&uStack_7c);
          (**(code **)(*piStack_88 + 0xd8))(iVar8,iVar4,&local_84,2);
          iVar8 = iVar8 + 4;
          piStack_88 = (int *)((int)piStack_88 + -1);
        } while (piStack_88 != (int *)0x0);
        piStack_88 = (int *)0x0;
        piVar7 = local_78;
        uVar9 = local_70;
      }
      if (local_74 != (code *)0x0) {
        fVar1 = (float)iStack_80;
        if (iStack_80 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar2 = (float)(int)(uVar9 * (int)piVar7);
        if ((int)(uVar9 * (int)piVar7) < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        piStack_88 = (int *)((fVar1 * 100.0) / fVar2);
        cVar3 = (*local_74)(piStack_88,param_4,param_5);
        if (cVar3 != '\0') {
          __security_check_cookie(local_c ^ (uint)auStack_8c);
          return;
        }
      }
      iStack_80 = iStack_80 + (int)piVar7;
      uStack_7c = uStack_7c + 1;
    } while (uStack_7c < uVar9);
  }
  __security_check_cookie(local_c ^ (uint)auStack_8c);
  return;
}



void FUN_1033a190(int *param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  code *pcVar3;
  uint uVar4;
  int *unaff_EDI;
  uint uVar5;
  int iVar6;
  uint auStack_b4 [2];
  uint *puStack_ac;
  uint *puStack_a8;
  uint *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_84 [3];
  undefined1 uStack_81;
  int local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  uint local_70;
  int *local_6c;
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [20];
  undefined1 auStack_48 [20];
  uint auStack_34 [2];
  uint auStack_2c [8];
  uint local_c;
  
  local_c = DAT_10538340 ^ (uint)auStack_84;
  local_6c = param_1;
  if ((param_1[1] != param_2[1]) || (param_1[2] != param_2[2])) {
    __security_check_cookie(local_c ^ (uint)auStack_84);
    return;
  }
  uVar4 = param_1[1] + 3U >> 2;
  uVar5 = param_1[2] + 3U >> 2;
  uStack_94 = 0x1033a1ea;
  local_78 = uVar4;
  local_70 = uVar5;
  iVar1 = (**(code **)(*param_2 + 8))();
  if ((iVar1 != 1) || (uStack_81 = 1, *(char *)(local_80 + 0xb) != '\0')) {
    uStack_81 = 0;
  }
  uStack_7c = 0;
  if (uVar5 != 0) {
    do {
      if (uVar4 != 0) {
        iVar1 = uStack_7c * 4;
        iVar6 = 0;
        uStack_74 = local_78;
        do {
          uStack_94 = 2;
          puStack_98 = auStack_68;
          puStack_a4 = (uint *)0x1033a247;
          iStack_a0 = iVar6;
          iStack_9c = iVar1;
          (**(code **)(*local_6c + 0xd4))();
          puStack_a4 = &local_78;
          if (uStack_94._3_1_ == '\0') {
            puStack_a8 = &local_70;
            puStack_ac = (uint *)0x1033a2bd;
            (**(code **)(*unaff_EDI + 0x50))();
            puStack_ac = &local_78;
            auStack_b4[1] = 4;
            auStack_b4[0] = 4;
            (**(code **)(*param_2 + 0x60))(iVar6,iVar1);
            (**(code **)(*param_2 + 0x74))(iVar6,iVar1,4,4,auStack_84 + -8);
            (**(code **)(*param_2 + 0x88))(iVar6,iVar1,4,4,&iStack_a0);
            pcVar3 = *(code **)(*param_2 + 0x9c);
            puVar2 = auStack_b4;
          }
          else {
            puStack_a8 = auStack_2c;
            puStack_ac = (uint *)0x1033a263;
            (**(code **)(*unaff_EDI + 0x54))();
            puStack_ac = auStack_34;
            auStack_b4[1] = 4;
            auStack_b4[0] = 4;
            (**(code **)(*param_2 + 0x6c))(iVar6,iVar1);
            (**(code **)(*param_2 + 0x80))(iVar6,iVar1,4,4,auStack_48);
            (**(code **)(*param_2 + 0x94))(iVar6,iVar1,4,4,auStack_5c);
            pcVar3 = *(code **)(*param_2 + 0xa8);
            puVar2 = &local_70;
          }
          (*pcVar3)(iVar6,iVar1,4,4,puVar2);
          iVar6 = iVar6 + 4;
          uStack_74 = uStack_74 - 1;
        } while (uStack_74 != 0);
        uStack_74 = 0;
        uVar4 = local_78;
        uVar5 = local_70;
      }
      uStack_7c = uStack_7c + 1;
    } while (uStack_7c < uVar5);
  }
  __security_check_cookie(local_c ^ (uint)auStack_84);
  return;
}



undefined4 * __thiscall FUN_1033a370(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104888f8;
  FUN_1033f090();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1033a3a0(undefined4 *param_1)

{
  FUN_103419a0(10);
  *param_1 = &PTR_FUN_10488970;
  return param_1;
}



void FUN_1033a3d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  byte abStackY_e4 [128];
  undefined1 local_40 [2];
  byte abStack_3e [46];
  undefined1 *puStack_10;
  int iStack_4;
  
  (**(code **)(*param_1 + 0xbc))(param_2,param_3,4,4,local_40);
  piVar3 = (int *)(iStack_4 + 8);
  puStack_10 = local_40 + (-0xf - iStack_4);
  uVar4 = 0;
  do {
    bVar1 = local_40[uVar4 * 4 + -0xf];
    piVar3[-2] = ((uint)(byte)local_40[uVar4 * 4 + -0x12] << 0x10 |
                 (uint)abStackY_e4[uVar4 * 4 + 0x91]) << 8;
    bVar2 = (abStackY_e4 + (0x91 - iStack_4))[(int)piVar3];
    piVar3[-1] = ((uint)(byte)local_40[uVar4 * 4 + -0xe] << 0x10 | (uint)bVar1) << 8;
    bVar1 = *(byte *)((int)piVar3 + (int)(local_40 + (-0xf - iStack_4)));
    *piVar3 = ((uint)(byte)(local_40 + (-0x12 - iStack_4))[(int)piVar3] << 0x10 | (uint)bVar2) << 8;
    piVar3[1] = ((uint)(byte)(local_40 + (-0xe - iStack_4))[(int)piVar3] << 0x10 | (uint)bVar1) << 8
    ;
    uVar4 = uVar4 + 4;
    piVar3 = piVar3 + 4;
  } while (uVar4 < 0x10);
  return;
}



void FUN_1033a490(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  byte local_40 [7];
  byte local_39 [4];
  byte local_35 [53];
  
  uVar4 = 0;
  pbVar3 = (byte *)(param_4 + 1);
  do {
    bVar1 = pbVar3[4];
    *(uint *)(local_39 + uVar4 * 4 + -7) = ((pbVar3[2] | 0xffffff00) << 8 | (uint)*pbVar3) << 8;
    bVar2 = pbVar3[8];
    *(uint *)(pbVar3 + (int)(local_39 + (-4 - param_4))) =
         ((pbVar3[6] | 0xffffff00) << 8 | (uint)bVar1) << 8;
    bVar1 = pbVar3[0xc];
    *(uint *)(pbVar3 + (int)(local_39 + -param_4)) =
         ((pbVar3[10] | 0xffffff00) << 8 | (uint)bVar2) << 8;
    *(uint *)(pbVar3 + (int)(local_35 + -param_4)) =
         ((pbVar3[0xe] | 0xffffff00) << 8 | (uint)bVar1) << 8;
    uVar4 = uVar4 + 4;
    pbVar3 = pbVar3 + 0x10;
  } while (uVar4 < 0x10);
  (**(code **)(*param_1 + 0xd0))(param_2,param_3,4,4,local_40);
  return;
}



undefined4 * __thiscall FUN_1033a640(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10488970;
  FUN_103419c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1033a670(undefined4 *param_1)

{
  FUN_103419a0(9);
  *param_1 = &PTR_FUN_104889f8;
  return param_1;
}



void FUN_1033a6a0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uStack_54;
  undefined1 local_40 [48];
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  uStack_54 = local_40;
  (**(code **)(*param_1 + 0xbc))(param_2,param_3,4,4);
  puStack_10 = local_40 + (-0x10 - iStack_4);
  puStack_8 = local_40 + (-0xe - iStack_4);
  uVar4 = 0;
  piVar3 = (int *)(iStack_4 + 8);
  puStack_c = local_40 + (-0xf - iStack_4);
  do {
    bVar1 = local_40[uVar4 * 4 + -0xe];
    piVar3[-2] = ((*(int *)(local_40 + uVar4 * 4 + -0x14) << 8 |
                  (uint)(byte)local_40[uVar4 * 4 + -0x12]) << 8 |
                 (uint)(byte)local_40[uVar4 * 4 + -0x13]) << 8;
    iVar2 = *(int *)(local_40 + (-0x14 - iStack_4) + (int)piVar3);
    piVar3[-1] = ((*(int *)(local_40 + uVar4 * 4 + -0x10) << 8 | (uint)bVar1) << 8 |
                 (uint)(byte)local_40[uVar4 * 4 + -0xf]) << 8;
    bVar1 = *(byte *)((int)piVar3 + (int)(local_40 + (-0xe - iStack_4)));
    *piVar3 = (((uint)(byte)(local_40 + (-0x12 - iStack_4))[(int)piVar3] | iVar2 << 8) << 8 |
              (uint)(byte)(local_40 + (-0x13 - iStack_4))[(int)piVar3]) << 8;
    piVar3[1] = ((*(int *)(local_40 + (-0x10 - iStack_4) + (int)piVar3) << 8 | (uint)bVar1) << 8 |
                (uint)*(byte *)((int)piVar3 + (int)(local_40 + (-0xf - iStack_4)))) << 8;
    uVar4 = uVar4 + 4;
    piVar3 = piVar3 + 4;
  } while (uVar4 < 0x10);
  return;
}



void FUN_1033a7a0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 local_40 [7];
  uint local_39 [14];
  
  uVar4 = 0;
  pbVar3 = (byte *)(param_4 + 1);
  do {
    bVar1 = pbVar3[4];
    *(uint *)(local_40 + uVar4 * 4) =
         ((pbVar3[1] | 0xffffff00) << 8 | (uint)*pbVar3) << 8 | (uint)pbVar3[2];
    bVar2 = pbVar3[8];
    *(uint *)(pbVar3 + (int)(local_40 + (3 - param_4))) =
         ((pbVar3[5] | 0xffffff00) << 8 | (uint)bVar1) << 8 | (uint)pbVar3[6];
    bVar1 = pbVar3[0xc];
    *(uint *)(pbVar3 + ((int)local_39 - param_4)) =
         ((pbVar3[9] | 0xffffff00) << 8 | (uint)bVar2) << 8 | (uint)pbVar3[10];
    *(uint *)(pbVar3 + (int)local_39 + (4 - param_4)) =
         ((pbVar3[0xd] | 0xffffff00) << 8 | (uint)bVar1) << 8 | (uint)pbVar3[0xe];
    uVar4 = uVar4 + 4;
    pbVar3 = pbVar3 + 0x10;
  } while (uVar4 < 0x10);
  (**(code **)(*param_1 + 0xd0))(param_2,param_3,4,4,local_40);
  return;
}



undefined4 * __thiscall FUN_1033a990(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104889f8;
  FUN_103419c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1033a9c0(undefined4 *param_1)

{
  FUN_103419a0(8);
  *param_1 = &PTR_FUN_10488a80;
  return param_1;
}



void FUN_1033a9f0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uStack_54;
  undefined1 local_40 [48];
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  uStack_54 = local_40;
  (**(code **)(*param_1 + 0xbc))(param_2,param_3,4,4);
  puStack_10 = local_40 + (-0xf - iStack_4);
  puStack_8 = local_40 + (-0xe - iStack_4);
  uVar4 = 0;
  puVar3 = (uint *)(iStack_4 + 8);
  puStack_c = local_40 + (-0x10 - iStack_4);
  do {
    bVar1 = local_40[uVar4 * 4 + -0xe];
    puVar3[-2] = ((uint)(byte)local_40[uVar4 * 4 + -0x13] << 0x10 |
                 (uint)(byte)local_40[uVar4 * 4 + -0x12]) << 8 |
                 (uint)(byte)local_40[uVar4 * 4 + -0x14];
    bVar2 = (local_40 + (-0x12 - iStack_4))[(int)puVar3];
    puVar3[-1] = ((uint)(byte)local_40[uVar4 * 4 + -0xf] << 0x10 | (uint)bVar1) << 8 |
                 (uint)(byte)local_40[uVar4 * 4 + -0x10];
    bVar1 = *(byte *)((int)puVar3 + (int)(local_40 + (-0xe - iStack_4)));
    *puVar3 = ((uint)(byte)(local_40 + (-0x13 - iStack_4))[(int)puVar3] << 0x10 | (uint)bVar2) << 8
              | (uint)(byte)(local_40 + (-0x14 - iStack_4))[(int)puVar3];
    puVar3[1] = ((uint)(byte)(local_40 + (-0xf - iStack_4))[(int)puVar3] << 0x10 | (uint)bVar1) << 8
                | (uint)*(byte *)((int)puVar3 + (int)(local_40 + (-0x10 - iStack_4)));
    uVar4 = uVar4 + 4;
    puVar3 = puVar3 + 4;
  } while (uVar4 < 0x10);
  return;
}



void FUN_1033aae0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 local_40 [5];
  uint local_3b [14];
  
  uVar4 = 0;
  pbVar3 = (byte *)(param_4 + 3);
  do {
    bVar1 = pbVar3[4];
    *(uint *)(local_40 + uVar4 * 4) =
         ((pbVar3[-2] | 0xffffff00) << 8 | (uint)*pbVar3) << 8 | (uint)pbVar3[-3];
    bVar2 = pbVar3[8];
    *(uint *)(pbVar3 + (int)(local_40 + (1 - param_4))) =
         ((pbVar3[2] | 0xffffff00) << 8 | (uint)bVar1) << 8 | (uint)pbVar3[1];
    bVar1 = pbVar3[0xc];
    *(uint *)(pbVar3 + ((int)local_3b - param_4)) =
         ((pbVar3[6] | 0xffffff00) << 8 | (uint)bVar2) << 8 | (uint)pbVar3[5];
    *(uint *)(pbVar3 + (int)local_3b + (4 - param_4)) =
         ((pbVar3[10] | 0xffffff00) << 8 | (uint)bVar1) << 8 | (uint)pbVar3[9];
    uVar4 = uVar4 + 4;
    pbVar3 = pbVar3 + 0x10;
  } while (uVar4 < 0x10);
  (**(code **)(*param_1 + 0xd0))(param_2,param_3,4,4,local_40);
  return;
}



undefined4 * __thiscall FUN_1033add0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10488a80;
  FUN_103419c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1033ae00(undefined4 *param_1)

{
  FUN_103419a0(7);
  *param_1 = &PTR_FUN_10488b08;
  return param_1;
}



void FUN_1033ae30(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_40 [48];
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  uStack_54 = local_40;
  uStack_58 = 4;
  uStack_5c = 4;
  uStack_60 = param_3;
  (**(code **)(*param_1 + 0xbc))(param_2);
  puStack_10 = local_40 + -iStack_4 + -0xf;
  puStack_8 = local_40 + -iStack_4 + -0xe;
  uVar6 = 0;
  puStack_c = local_40 + -iStack_4 + -0x10;
  piVar4 = (int *)(iStack_4 + 8);
  do {
    iVar1 = uVar6 * 4;
    iVar2 = uVar6 * 4;
    uVar6 = uVar6 + 4;
    piVar5 = piVar4 + 4;
    piVar4[-2] = (uint)CONCAT21(CONCAT11(local_40[iVar1 + -0x13],local_40[uVar6 * 4 + -0x22]),
                                local_40[iVar2 + -0x14]) << 8;
    uVar3 = *(undefined1 *)((int)piVar4 + (int)(local_40 + (-0x14 - iStack_4)));
    piVar4[-1] = (uint)CONCAT21(CONCAT11(local_40[uVar6 * 4 + -0x1f],local_40[uVar6 * 4 + -0x1e]),
                                local_40[uVar6 * 4 + -0x20]) << 8;
    *piVar4 = (uint)CONCAT21(CONCAT11((local_40 + (-0x23 - iStack_4))[(int)piVar5],
                                      (local_40 + (-0x22 - iStack_4))[(int)piVar5]),uVar3) << 8;
    piVar4[1] = (uint)CONCAT21(CONCAT11((local_40 + -iStack_4 + -0x1f)[(int)piVar5],
                                        (local_40 + -iStack_4 + -0x1e)[(int)piVar5]),
                               (local_40 + -iStack_4 + -0x20)[(int)piVar5]) << 8;
    piVar4 = piVar5;
  } while (uVar6 < 0x10);
  return;
}



void FUN_1033af20(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 local_40 [5];
  uint local_3b [14];
  
  uVar4 = 0;
  pbVar3 = (byte *)(param_4 + 3);
  do {
    bVar1 = pbVar3[4];
    *(uint *)(local_40 + uVar4 * 4) =
         ((pbVar3[-1] | 0xffffff00) << 8 | (uint)*pbVar3) << 8 | (uint)pbVar3[-2];
    bVar2 = pbVar3[8];
    *(uint *)(pbVar3 + (int)(local_40 + (1 - param_4))) =
         ((pbVar3[3] | 0xffffff00) << 8 | (uint)bVar1) << 8 | (uint)pbVar3[2];
    bVar1 = pbVar3[0xc];
    *(uint *)(pbVar3 + ((int)local_3b - param_4)) =
         ((pbVar3[7] | 0xffffff00) << 8 | (uint)bVar2) << 8 | (uint)pbVar3[6];
    *(uint *)(pbVar3 + (int)local_3b + (4 - param_4)) =
         ((pbVar3[0xb] | 0xffffff00) << 8 | (uint)bVar1) << 8 | (uint)pbVar3[10];
    uVar4 = uVar4 + 4;
    pbVar3 = pbVar3 + 0x10;
  } while (uVar4 < 0x10);
  (**(code **)(*param_1 + 0xd0))(param_2,param_3,4,4,local_40);
  return;
}



undefined4 * __thiscall FUN_1033b210(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10488b08;
  FUN_103419c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1033b240(undefined4 *param_1)

{
  FUN_103419a0(6);
  *param_1 = &PTR_FUN_10488b90;
  return param_1;
}



void FUN_1033b270(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_40 [48];
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  uStack_54 = local_40;
  uStack_58 = 4;
  uStack_5c = 4;
  uStack_60 = param_3;
  (**(code **)(*param_1 + 0xbc))(param_2);
  puStack_10 = local_40 + -iStack_4 + -0xf;
  puStack_8 = local_40 + -iStack_4 + -0xe;
  uVar7 = 0;
  puStack_c = local_40 + -iStack_4 + -0x10;
  puVar5 = (uint *)(iStack_4 + 8);
  do {
    iVar1 = uVar7 * 4;
    iVar2 = uVar7 * 4;
    uVar7 = uVar7 + 4;
    puVar6 = puVar5 + 4;
    bVar3 = local_40[uVar7 * 4 + -0x20];
    puVar5[-2] = (uint)CONCAT11(local_40[iVar1 + -0x13],local_40[uVar7 * 4 + -0x22]) << 0x10 |
                 (uint)(byte)local_40[iVar2 + -0x14];
    bVar4 = *(byte *)((int)puVar5 + (int)(local_40 + (-0x14 - iStack_4)));
    puVar5[-1] = (uint)CONCAT11(local_40[uVar7 * 4 + -0x1f],local_40[uVar7 * 4 + -0x1e]) << 0x10 |
                 (uint)bVar3;
    *puVar5 = (uint)CONCAT11((local_40 + (-0x23 - iStack_4))[(int)puVar6],
                             (local_40 + (-0x22 - iStack_4))[(int)puVar6]) << 0x10 | (uint)bVar4;
    puVar5[1] = (uint)CONCAT11((local_40 + -iStack_4 + -0x1f)[(int)puVar6],
                               (local_40 + -iStack_4 + -0x1e)[(int)puVar6]) << 0x10 |
                (uint)(byte)(local_40 + -iStack_4 + -0x20)[(int)puVar6];
    puVar5 = puVar6;
  } while (uVar7 < 0x10);
  return;
}



void FUN_1033b350(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 local_40 [5];
  uint local_3b [14];
  
  uVar4 = 0;
  pbVar3 = (byte *)(param_4 + 3);
  do {
    bVar1 = pbVar3[4];
    *(uint *)(local_40 + uVar4 * 4) =
         ((pbVar3[-1] | 0xffffff00) << 8 | (uint)*pbVar3) << 8 | (uint)pbVar3[-3];
    bVar2 = pbVar3[8];
    *(uint *)(pbVar3 + (int)(local_40 + (1 - param_4))) =
         ((pbVar3[3] | 0xffffff00) << 8 | (uint)bVar1) << 8 | (uint)pbVar3[1];
    bVar1 = pbVar3[0xc];
    *(uint *)(pbVar3 + ((int)local_3b - param_4)) =
         ((pbVar3[7] | 0xffffff00) << 8 | (uint)bVar2) << 8 | (uint)pbVar3[5];
    *(uint *)(pbVar3 + (int)local_3b + (4 - param_4)) =
         ((pbVar3[0xb] | 0xffffff00) << 8 | (uint)bVar1) << 8 | (uint)pbVar3[9];
    uVar4 = uVar4 + 4;
    pbVar3 = pbVar3 + 0x10;
  } while (uVar4 < 0x10);
  (**(code **)(*param_1 + 0xd0))(param_2,param_3,4,4,local_40);
  return;
}



undefined4 * __thiscall FUN_1033b530(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10488b90;
  FUN_103419c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1033b560(undefined4 *param_1)

{
  FUN_103419a0(5);
  *param_1 = &PTR_FUN_10488c18;
  return param_1;
}



void FUN_1033b590(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uStack_54;
  undefined1 local_40 [48];
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  uStack_54 = local_40;
  (**(code **)(*param_1 + 0xbc))(param_2,param_3,4,4);
  puStack_10 = local_40 + (-0xe - iStack_4);
  puStack_8 = local_40 + (-0xf - iStack_4);
  uVar4 = 0;
  puVar3 = (uint *)(iStack_4 + 8);
  puStack_c = local_40 + (-0x10 - iStack_4);
  do {
    bVar1 = local_40[uVar4 * 4 + -0xf];
    puVar3[-2] = ((uint)(byte)local_40[uVar4 * 4 + -0x12] << 0x10 |
                 (uint)(byte)local_40[uVar4 * 4 + -0x13]) << 8 |
                 (uint)(byte)local_40[uVar4 * 4 + -0x14];
    bVar2 = (local_40 + (-0x13 - iStack_4))[(int)puVar3];
    puVar3[-1] = ((uint)(byte)local_40[uVar4 * 4 + -0xe] << 0x10 | (uint)bVar1) << 8 |
                 (uint)(byte)local_40[uVar4 * 4 + -0x10];
    bVar1 = *(byte *)((int)puVar3 + (int)(local_40 + (-0xf - iStack_4)));
    *puVar3 = ((uint)(byte)(local_40 + (-0x12 - iStack_4))[(int)puVar3] << 0x10 | (uint)bVar2) << 8
              | (uint)(byte)(local_40 + (-0x14 - iStack_4))[(int)puVar3];
    puVar3[1] = ((uint)(byte)(local_40 + (-0xe - iStack_4))[(int)puVar3] << 0x10 | (uint)bVar1) << 8
                | (uint)*(byte *)((int)puVar3 + (int)(local_40 + (-0x10 - iStack_4)));
    uVar4 = uVar4 + 4;
    puVar3 = puVar3 + 4;
  } while (uVar4 < 0x10);
  return;
}



void FUN_1033b680(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 local_40 [7];
  uint local_39 [14];
  
  uVar4 = 0;
  pbVar3 = (byte *)(param_4 + 1);
  do {
    bVar1 = pbVar3[4];
    *(uint *)(local_40 + uVar4 * 4) =
         ((pbVar3[2] | 0xffffff00) << 8 | (uint)*pbVar3) << 8 | (uint)pbVar3[-1];
    bVar2 = pbVar3[8];
    *(uint *)(pbVar3 + (int)(local_40 + (3 - param_4))) =
         ((pbVar3[6] | 0xffffff00) << 8 | (uint)bVar1) << 8 | (uint)pbVar3[3];
    bVar1 = pbVar3[0xc];
    *(uint *)(pbVar3 + ((int)local_39 - param_4)) =
         ((pbVar3[10] | 0xffffff00) << 8 | (uint)bVar2) << 8 | (uint)pbVar3[7];
    *(uint *)(pbVar3 + (int)local_39 + (4 - param_4)) =
         ((pbVar3[0xe] | 0xffffff00) << 8 | (uint)bVar1) << 8 | (uint)pbVar3[0xb];
    uVar4 = uVar4 + 4;
    pbVar3 = pbVar3 + 0x10;
  } while (uVar4 < 0x10);
  (**(code **)(*param_1 + 0xd0))(param_2,param_3,4,4,local_40);
  return;
}



undefined4 * __thiscall FUN_1033b870(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10488c18;
  FUN_103419c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1033b8a0(undefined4 *param_1)

{
  FUN_1033eff0(4);
  *param_1 = &PTR_FUN_10488ca0;
  return param_1;
}



undefined4 * __thiscall FUN_1033bbf0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10488ca0;
  FUN_1033f090();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1033bc20(undefined4 *param_1)

{
  FUN_1033eff0(3);
  *param_1 = &PTR_FUN_10488d18;
  return param_1;
}



undefined4 * __thiscall FUN_1033bf70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10488d18;
  FUN_1033f090();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1033bfa0(undefined4 *param_1)

{
  FUN_1033eff0(2);
  *param_1 = &PTR_FUN_10488d90;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0x80;
  return param_1;
}



undefined4 __thiscall
FUN_1033c000(int *param_1,int *param_2,int *param_3,code *param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 auStack_172 [6];
  float fStack_16c;
  uint uStack_168;
  int iStack_164;
  uint uStack_160;
  uint local_15c;
  uint local_158;
  float fStack_154;
  undefined1 auStack_148 [44];
  undefined1 auStack_11c [20];
  undefined1 auStack_108 [260];
  
  if ((param_2[1] != param_3[1]) || (param_2[2] != param_3[2])) {
    return 1;
  }
  local_15c = param_2[2] + 3U >> 2;
  uVar9 = param_2[1] + 3U >> 2;
  local_158 = uVar9;
  iVar5 = (**(code **)(*param_2 + 8))();
  if ((iVar5 != 1) || (bVar3 = true, *(char *)((int)param_1 + 0xb) != '\0')) {
    bVar3 = false;
  }
  uStack_160 = 0;
  fStack_154 = (float)*(byte *)((int)param_1 + 0x29) / 255.0;
  if (local_15c != 0) {
    iStack_164 = 0;
    do {
      if (uVar9 != 0) {
        iVar5 = 0;
        uStack_168 = local_158;
        fVar6 = (float)(uStack_160 * 4);
        while( true ) {
          if (bVar3) {
            iVar11 = 4;
            (**(code **)(*param_2 + 0xbc))(iVar5,fVar6,4,4,auStack_148);
            iVar1 = *param_1;
            uVar8 = (uint)*(byte *)(param_1 + 10);
            uVar9 = (uint)*(byte *)((int)param_1 + 0x29);
            uVar10 = 1;
            uVar7 = FUN_10341290(&local_15c);
            (**(code **)(iVar1 + 0x3c))(&local_15c,&iStack_164,uVar7,uVar10,uVar8,uVar9);
          }
          else {
            iVar11 = 4;
            (**(code **)(*param_2 + 0xb0))(iVar5,fVar6,4,4,auStack_108);
            uVar8 = (uint)*(byte *)(param_1 + 10);
            iVar1 = *param_1;
            uVar10 = 1;
            uVar9 = uStack_168;
            uVar7 = FUN_10341670(auStack_11c);
            (**(code **)(iVar1 + 0x38))(auStack_11c,&iStack_164,uVar7,uVar10,uVar8,uVar9);
          }
          (**(code **)(*param_3 + 0xd8))(iVar5,iVar11 * 4,auStack_172 + -10,2);
          iVar5 = iVar5 + 4;
          uStack_168 = uStack_168 - 1;
          if (uStack_168 == 0) break;
          fVar6 = fStack_16c;
        }
        uVar9 = local_158;
      }
      if (param_4 != (code *)0x0) {
        fVar6 = (float)iStack_164;
        if (iStack_164 < 0) {
          fVar6 = fVar6 + 4.2949673e+09;
        }
        fVar2 = (float)(int)(local_15c * uVar9);
        if ((int)(local_15c * uVar9) < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fStack_16c = (fVar6 * 100.0) / fVar2;
        cVar4 = (*param_4)(fStack_16c,param_5,param_6);
        if (cVar4 != '\0') {
          return 2;
        }
      }
      iStack_164 = iStack_164 + uVar9;
      uStack_160 = uStack_160 + 1;
    } while (uStack_160 < local_15c);
  }
  return 0;
}



undefined4 FUN_1033c220(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  int *unaff_ESI;
  uint uVar5;
  int iVar6;
  undefined4 unaff_EDI;
  int local_164;
  uint uStack_160;
  uint local_15c;
  uint uStack_158;
  uint local_154;
  undefined1 auStack_150 [44];
  int aiStack_124 [3];
  undefined1 auStack_118 [276];
  
  if ((param_1[1] != param_2[1]) || (param_1[2] != param_2[2])) {
    return 1;
  }
  uVar4 = param_1[1] + 3U >> 2;
  uVar5 = param_1[2] + 3U >> 2;
  local_15c = uVar4;
  local_154 = uVar5;
  (**(code **)(*param_2 + 8))();
  uStack_160 = 0;
  if (uVar5 != 0) {
    do {
      if (uVar4 != 0) {
        iVar1 = uStack_160 * 4;
        iVar6 = 0;
        uStack_158 = local_15c;
        do {
          (**(code **)(*param_1 + 0xd4))(iVar6,iVar1,auStack_150,2);
          if ((char)((uint)unaff_EDI >> 0x18) == '\0') {
            (**(code **)(*unaff_ESI + 0x60))(auStack_118,&uStack_160,1);
            pcVar3 = *(code **)(*param_2 + 0xc4);
            piVar2 = aiStack_124;
          }
          else {
            (**(code **)(*unaff_ESI + 100))(&uStack_158);
            pcVar3 = *(code **)(*param_2 + 0xd0);
            piVar2 = &local_164;
          }
          (*pcVar3)(iVar6,iVar1,4,4,piVar2);
          iVar6 = iVar6 + 4;
          uStack_158 = uStack_158 - 1;
        } while (uStack_158 != 0);
        uVar4 = local_15c;
        uVar5 = local_154;
      }
      uStack_160 = uStack_160 + 1;
    } while (uStack_160 < uVar5);
  }
  return 0;
}



undefined4 * __thiscall FUN_1033c430(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10488d90;
  FUN_1033f090();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



float10 FUN_1033c460(void)

{
  int iVar1;
  float local_4;
  
  iVar1 = 10;
  local_4 = 1e+10;
  do {
    iVar1 = iVar1 + -1;
    local_4 = local_4 * local_4;
  } while (iVar1 != 0);
  return (float10)local_4;
}



uint FUN_1033c490(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = (int)param_1 >> 0x17 & 0xff;
  iVar3 = uVar2 - 0x70;
  uVar4 = (int)param_1 >> 0x10 & 0x8000;
  uVar1 = param_1 & 0x7fffff;
  if (iVar3 < 1) {
    if (iVar3 < -10) {
      return param_1 & 0x7f0000;
    }
    uVar1 = (int)(uVar1 | 0x800000) >> (1U - (char)iVar3 & 0x1f);
    if ((uVar1 & 0x1000) != 0) {
      uVar1 = uVar1 + 0x2000;
    }
    return (int)uVar1 >> 0xd | uVar4;
  }
  if (iVar3 == 0x8f) {
    if (uVar1 != 0) {
      return (ushort)((ushort)((int)uVar1 >> 0xd == 0) | (ushort)((int)uVar1 >> 0xd) | (ushort)uVar4
                     ) | 0x7c00;
    }
  }
  else {
    if (((param_1 & 0x1000) != 0) && (uVar1 = uVar1 + 0x2000, (uVar1 & 0x800000) != 0)) {
      uVar1 = 0;
      iVar3 = uVar2 - 0x6f;
    }
    if (iVar3 < 0x1f) {
      return (int)uVar1 >> 0xd | iVar3 << 10 | uVar4;
    }
    FUN_1033c460();
  }
  return uVar4 | 0x7c00;
}



undefined4 * __thiscall
FUN_1033c550(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  FUN_1032f4e0(param_3,param_4,param_5,param_6);
  param_1[7] = param_2;
  *param_1 = &PTR_FUN_104c9208;
  switch(param_2) {
  case 6:
    uVar3 = 4;
    param_1[0xb] = 4;
    break;
  case 7:
    uVar3 = 4;
    param_1[0xb] = 8;
    break;
  case 8:
    uVar3 = 4;
    param_1[0xb] = 0x10;
    break;
  case 9:
    uVar3 = 4;
    goto LAB_1033c5e5;
  case 10:
    uVar3 = 8;
    param_1[0xb] = 4;
    break;
  case 0xb:
    uVar3 = 8;
    param_1[0xb] = 8;
    break;
  case 0xc:
    uVar3 = 8;
    param_1[0xb] = 0x10;
    break;
  case 0xd:
    uVar3 = 8;
LAB_1033c5e5:
    param_1[0xb] = 0x20;
    break;
  default:
    goto switchD_1033c586_default;
  }
  param_1[10] = uVar3;
  param_1[9] = uVar3;
switchD_1033c586_default:
  uVar4 = param_1[9];
  uVar1 = param_1[10];
  uVar2 = (param_1[1] + -1 + uVar4) / uVar4;
  uVar4 = param_1[0xb] * uVar1 * uVar4 >> 3;
  param_1[8] = uVar4;
  param_1[3] = uVar4 * uVar2;
  if (param_1[5] == 0) {
    uVar3 = FUN_10001090(((param_1[2] + -1 + uVar1) / uVar1) * uVar4 * uVar2);
    param_1[5] = uVar3;
  }
  return param_1;
}



undefined4 __thiscall FUN_1033c680(int param_1,uint param_2,uint param_3,void *param_4,uint param_5)

{
  if (param_4 != (void *)0x0) {
    if (((param_5 == *(uint *)(param_1 + 0x20) >> 2) && (param_2 < *(uint *)(param_1 + 4))) &&
       (param_3 < *(uint *)(param_1 + 8))) {
      _memcpy(param_4,(void *)((param_3 / *(uint *)(param_1 + 0x28)) * *(int *)(param_1 + 0xc) +
                               (param_2 / *(uint *)(param_1 + 0x24)) * param_5 * 4 +
                              *(int *)(param_1 + 0x14)),param_5 * 4);
      return 1;
    }
  }
  return 0;
}



undefined4 * __thiscall FUN_1033c760(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104c9208;
  FUN_1032f520();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1033c790(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_1032f4e0(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_104c92e8;
  if ((uint)param_1[3] <= (uint)(param_1[1] * 0x10)) {
    param_1[3] = param_1[1] * 0x10;
  }
  if (param_1[5] == 0) {
    uVar1 = FUN_10001090(param_1[2] * param_1[3]);
    param_1[5] = uVar1;
  }
  return param_1;
}



uint __thiscall
FUN_1033c8c0(int param_1,uint param_2,uint param_3,byte param_4,byte param_5,int param_6,
            uint param_7)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_8;
  
  iVar2 = param_7;
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return param_2 & 0xffffff00;
  }
  local_8 = 0;
  uVar3 = 0;
  if (param_5 != 0) {
    do {
      uVar3 = param_3 + local_8;
      if (*(uint *)(param_1 + 8) <= uVar3) break;
      uVar6 = (uint)param_4;
      iVar4 = *(int *)(param_1 + 0xc) * uVar3 + param_2 * 0x10 + *(int *)(param_1 + 0x14);
      uVar3 = 0;
      if (3 < uVar6) {
        do {
          if (*(uint *)(param_1 + 4) <= param_2 + uVar3) goto LAB_1033ca02;
          iVar5 = uVar6 * local_8;
          puVar1 = (undefined4 *)(param_6 + (iVar5 + uVar3) * 4);
          *(undefined4 *)(iVar4 + iVar2 * 4) = *puVar1;
          if (((*(uint *)(param_1 + 4) <= uVar3 + 1 + param_2) ||
              (*(undefined4 *)(iVar4 + 0x10 + iVar2 * 4) = puVar1[1],
              *(uint *)(param_1 + 4) <= uVar3 + 2 + param_2)) ||
             (*(undefined4 *)(iVar4 + 0x20 + iVar2 * 4) =
                   *(undefined4 *)(param_6 + 8 + (iVar5 + uVar3) * 4),
             *(uint *)(param_1 + 4) <= uVar3 + 3 + param_2)) goto LAB_1033ca02;
          iVar5 = iVar5 + uVar3;
          uVar3 = uVar3 + 4;
          *(undefined4 *)(iVar4 + 0x30 + iVar2 * 4) = *(undefined4 *)(param_6 + 0xc + iVar5 * 4);
          iVar4 = iVar4 + 0x40;
        } while (uVar3 < uVar6 - 3);
      }
      if (uVar3 < uVar6) {
        param_7 = param_2 + uVar3;
        do {
          if (*(uint *)(param_1 + 4) <= param_7) break;
          param_7 = param_7 + 1;
          iVar5 = uVar6 * local_8 + uVar3;
          uVar3 = uVar3 + 1;
          *(undefined4 *)(iVar4 + iVar2 * 4) = *(undefined4 *)(param_6 + iVar5 * 4);
          iVar4 = iVar4 + 0x10;
        } while (uVar3 < uVar6);
      }
LAB_1033ca02:
      uVar3 = (uint)param_5;
      local_8 = local_8 + 1;
    } while (local_8 < uVar3);
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



uint __thiscall
FUN_1033cbb0(int param_1,uint param_2,uint param_3,byte param_4,byte param_5,void *param_6)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (uint)param_4;
  uVar3 = *(uint *)(param_1 + 4) - param_2;
  _param_4 = uVar1;
  if (uVar3 <= uVar1) {
    _param_4 = uVar3;
  }
  uVar3 = 0;
  if (param_5 != 0) {
    uVar2 = uVar1 * 0x10;
    uVar1 = uVar2;
    do {
      if (*(uint *)(param_1 + 8) <= param_3) break;
      _memcpy((void *)(*(int *)(param_1 + 0xc) * param_3 + param_2 * 0x10 + *(int *)(param_1 + 0x14)
                      ),param_6,_param_4 << 4);
      uVar1 = (uint)param_5;
      param_6 = (void *)((int)param_6 + uVar2);
      uVar3 = uVar3 + 1;
      param_3 = param_3 + 1;
    } while (uVar3 < uVar1);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



undefined4 __thiscall
FUN_1033cc50(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6,
            uint param_7)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint local_c;
  
  iVar2 = param_7;
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return 0;
  }
  uVar4 = (uint)param_5;
  local_c = 0;
  uVar3 = 0;
  if (uVar4 != 0) {
    do {
      uVar3 = local_c;
      if (*(uint *)(param_1 + 8) <= param_3 + local_c) break;
      uVar7 = param_4 & 0xff;
      iVar5 = *(int *)(param_1 + 0xc) * (param_3 + local_c) + param_2 * 0x10 +
              *(int *)(param_1 + 0x14);
      uVar3 = 0;
      if (3 < uVar7) {
        do {
          if (*(uint *)(param_1 + 4) <= param_2 + uVar3) goto LAB_1033cdb2;
          iVar6 = uVar7 * local_c;
          puVar1 = (undefined4 *)((int)param_6 + (iVar6 + uVar3) * 4);
          *puVar1 = *(undefined4 *)(iVar5 + iVar2 * 4);
          if (*(uint *)(param_1 + 4) <= uVar3 + 1 + param_2) {
            uVar3 = uVar3 + 1;
            goto LAB_1033cdb2;
          }
          puVar1[1] = *(undefined4 *)(iVar5 + 0x10 + iVar2 * 4);
          if (*(uint *)(param_1 + 4) <= uVar3 + 2 + param_2) {
            uVar3 = uVar3 + 2;
            goto LAB_1033cdb2;
          }
          *(undefined4 *)((int)param_6 + (iVar6 + uVar3) * 4 + 8) =
               *(undefined4 *)(iVar5 + 0x20 + iVar2 * 4);
          if (*(uint *)(param_1 + 4) <= uVar3 + 3 + param_2) {
            uVar3 = uVar3 + 3;
            goto LAB_1033cdb2;
          }
          *(undefined4 *)((int)param_6 + (iVar6 + uVar3) * 4 + 0xc) =
               *(undefined4 *)(iVar5 + 0x30 + iVar2 * 4);
          uVar3 = uVar3 + 4;
          iVar5 = iVar5 + 0x40;
        } while (uVar3 < uVar7 - 3);
      }
      if (uVar3 < uVar7) {
        param_7 = param_2 + uVar3;
        do {
          if (*(uint *)(param_1 + 4) <= param_7) break;
          puVar1 = (undefined4 *)(iVar5 + iVar2 * 4);
          param_7 = param_7 + 1;
          iVar6 = uVar7 * local_c + uVar3;
          uVar3 = uVar3 + 1;
          iVar5 = iVar5 + 0x10;
          *(undefined4 *)((int)param_6 + iVar6 * 4) = *puVar1;
        } while (uVar3 < uVar7);
LAB_1033cdb2:
        if (uVar3 < uVar7) {
          _Src = (void *)((int)param_6 + uVar7 * local_c * 4);
          if (uVar3 < uVar7 - uVar3) {
            FUN_1033cfd0(uVar3,param_4 >> 1 & 0x7f,_Src);
          }
          else {
            _memcpy((void *)((int)_Src + uVar3 * 4),_Src,(uVar7 - uVar3) * 4);
          }
        }
      }
      uVar3 = local_c + 1;
      local_c = uVar3;
    } while (uVar3 < uVar4);
  }
  if (uVar3 < uVar4) {
    if (uVar4 - uVar3 <= uVar3) {
      _memcpy((void *)((int)param_6 + (param_4 & 0xff) * uVar3 * 4),param_6,
              (param_4 & 0xff) * (uVar4 - uVar3) * 4);
      return 1;
    }
    FUN_1033e7f0(uVar3,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



undefined4 __thiscall
FUN_1033ce70(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6)

{
  undefined4 *puVar1;
  void *_Src;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return 0;
  }
  uVar3 = (uint)param_5;
  uVar7 = 0;
  if (uVar3 != 0) {
    uVar7 = 0;
    do {
      if (*(uint *)(param_1 + 8) <= uVar7 + param_3) break;
      uVar6 = param_4 & 0xff;
      puVar4 = (undefined4 *)
               (*(int *)(param_1 + 0xc) * (uVar7 + param_3) + param_2 * 0x10 +
               *(int *)(param_1 + 0x14));
      uVar5 = 0;
      if (uVar6 != 0) {
        do {
          if (*(uint *)(param_1 + 4) <= param_2 + uVar5) break;
          puVar2 = (undefined4 *)((uVar6 * uVar7 + uVar5) * 0x10 + (int)param_6);
          *puVar2 = *puVar4;
          puVar2[1] = puVar4[1];
          puVar2[2] = puVar4[2];
          puVar1 = puVar4 + 3;
          uVar5 = uVar5 + 1;
          puVar4 = puVar4 + 4;
          puVar2[3] = *puVar1;
        } while (uVar5 < uVar6);
      }
      if (uVar5 < uVar6) {
        _Src = (void *)((int)param_6 + uVar6 * uVar7 * 4);
        if (uVar5 < uVar6 - uVar5) {
          FUN_1033cfd0(uVar5,param_4 >> 1 & 0x7f,_Src);
        }
        else {
          _memcpy((void *)((int)_Src + uVar5 * 4),_Src,(uVar6 - uVar5) * 4);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar3);
  }
  if (uVar7 < uVar3) {
    if (uVar3 - uVar7 <= uVar7) {
      _memcpy((void *)((int)param_6 + (param_4 & 0xff) * uVar7 * 4),param_6,
              (param_4 & 0xff) * (uVar3 - uVar7) * 4);
      return 1;
    }
    FUN_1033e7f0(uVar7,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



void FUN_1033cfd0(uint param_1,byte param_2,void *param_3)

{
  while( true ) {
    if (param_2 - param_1 <= param_1) break;
    param_2 = param_2 >> 1;
  }
  _memcpy((void *)((int)param_3 + param_1 * 4),param_3,(param_2 - param_1) * 4);
  return;
}



undefined4 * __thiscall FUN_1033d010(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104c92e8;
  FUN_1032f520();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1033d040(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_1032f4e0(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_104c93d0;
  if ((uint)param_1[3] <= (uint)(param_1[1] * 8)) {
    param_1[3] = param_1[1] * 8;
  }
  if (param_1[5] == 0) {
    uVar1 = FUN_10001090(param_1[2] * param_1[3]);
    param_1[5] = uVar1;
  }
  return param_1;
}



undefined4 __thiscall
FUN_1033d450(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6,
            int param_7)

{
  undefined2 *puVar1;
  void *_Src;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return 0;
  }
  uVar3 = (uint)param_5;
  uVar6 = 0;
  if (uVar3 != 0) {
    do {
      if (*(uint *)(param_1 + 8) <= uVar6 + param_3) break;
      iVar5 = *(int *)(param_1 + 0xc) * (uVar6 + param_3) + param_2 * 8 + *(int *)(param_1 + 0x14);
      uVar4 = param_4 & 0xff;
      uVar2 = 0;
      if (uVar4 != 0) {
        do {
          if (*(uint *)(param_1 + 4) <= param_2 + uVar2) break;
          puVar1 = (undefined2 *)(iVar5 + param_7 * 2);
          iVar7 = uVar4 * uVar6 + uVar2;
          uVar2 = uVar2 + 1;
          iVar5 = iVar5 + 8;
          *(undefined2 *)((int)param_6 + iVar7 * 2) = *puVar1;
        } while (uVar2 < uVar4);
      }
      if (uVar2 < uVar4) {
        _Src = (void *)((int)param_6 + uVar4 * uVar6 * 2);
        if (uVar2 < uVar4 - uVar2) {
          FUN_1033dde0(uVar2,param_4 >> 1 & 0x7f,_Src);
        }
        else {
          _memcpy((void *)((int)_Src + uVar2 * 2),_Src,(uVar4 - uVar2) * 2);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  if (uVar6 < uVar3) {
    if (uVar3 - uVar6 <= uVar6) {
      _memcpy((void *)((int)param_6 + (param_4 & 0xff) * uVar6 * 2),param_6,
              (param_4 & 0xff) * (uVar3 - uVar6) * 2);
      return 1;
    }
    FUN_1033d6d0(uVar6,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



undefined4 __thiscall
FUN_1033d590(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6)

{
  undefined4 *puVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return 0;
  }
  uVar3 = (uint)param_5;
  uVar7 = 0;
  if (uVar3 != 0) {
    uVar7 = 0;
    do {
      if (*(uint *)(param_1 + 8) <= uVar7 + param_3) break;
      uVar5 = param_4 & 0xff;
      puVar6 = (undefined4 *)
               (*(int *)(param_1 + 0xc) * (uVar7 + param_3) + param_2 * 8 + *(int *)(param_1 + 0x14)
               );
      uVar4 = 0;
      if (uVar5 != 0) {
        do {
          if (*(uint *)(param_1 + 4) <= param_2 + uVar4) break;
          iVar2 = uVar5 * uVar7 + uVar4;
          *(undefined4 *)((int)param_6 + iVar2 * 8) = *puVar6;
          puVar1 = puVar6 + 1;
          uVar4 = uVar4 + 1;
          puVar6 = puVar6 + 2;
          *(undefined4 *)((int)param_6 + iVar2 * 8 + 4) = *puVar1;
        } while (uVar4 < uVar5);
      }
      if (uVar4 < uVar5) {
        _Src = (void *)((int)param_6 + uVar5 * uVar7 * 2);
        if (uVar4 < uVar5 - uVar4) {
          FUN_1033dde0(uVar4,param_4 >> 1 & 0x7f,_Src);
        }
        else {
          _memcpy((void *)((int)_Src + uVar4 * 2),_Src,(uVar5 - uVar4) * 2);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar3);
  }
  if (uVar7 < uVar3) {
    if (uVar3 - uVar7 <= uVar7) {
      _memcpy((void *)((int)param_6 + (param_4 & 0xff) * uVar7 * 2),param_6,
              (param_4 & 0xff) * (uVar3 - uVar7) * 2);
      return 1;
    }
    FUN_1033d6d0(uVar7,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



void FUN_1033d6d0(uint param_1,byte param_2,byte param_3,void *param_4)

{
  while( true ) {
    if (param_3 - param_1 <= param_1) break;
    param_3 = param_3 >> 1;
  }
  _memcpy((void *)((int)param_4 + param_2 * param_1 * 2),param_4,
          (uint)param_2 * (param_3 - param_1) * 2);
  return;
}



undefined4 * __thiscall FUN_1033d720(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104c93d0;
  FUN_1032f520();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1033d750(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_1032f4e0(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_104c94b8;
  if ((uint)param_1[3] <= (uint)(param_1[1] * 8)) {
    param_1[3] = param_1[1] * 8;
  }
  if (param_1[5] == 0) {
    uVar1 = FUN_10001090(param_1[2] * param_1[3]);
    param_1[5] = uVar1;
  }
  return param_1;
}



undefined4 __thiscall
FUN_1033db60(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6,
            int param_7)

{
  undefined2 *puVar1;
  void *_Src;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return 0;
  }
  uVar3 = (uint)param_5;
  uVar6 = 0;
  if (uVar3 != 0) {
    do {
      if (*(uint *)(param_1 + 8) <= uVar6 + param_3) break;
      iVar5 = *(int *)(param_1 + 0xc) * (uVar6 + param_3) + param_2 * 8 + *(int *)(param_1 + 0x14);
      uVar4 = param_4 & 0xff;
      uVar2 = 0;
      if (uVar4 != 0) {
        do {
          if (*(uint *)(param_1 + 4) <= param_2 + uVar2) break;
          puVar1 = (undefined2 *)(iVar5 + param_7 * 2);
          iVar7 = uVar4 * uVar6 + uVar2;
          uVar2 = uVar2 + 1;
          iVar5 = iVar5 + 8;
          *(undefined2 *)((int)param_6 + iVar7 * 2) = *puVar1;
        } while (uVar2 < uVar4);
      }
      if (uVar2 < uVar4) {
        _Src = (void *)((int)param_6 + uVar4 * uVar6 * 2);
        if (uVar2 < uVar4 - uVar2) {
          FUN_1033dde0(uVar2,param_4 >> 1 & 0x7f,_Src);
        }
        else {
          _memcpy((void *)((int)_Src + uVar2 * 2),_Src,(uVar4 - uVar2) * 2);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  if (uVar6 < uVar3) {
    if (uVar3 - uVar6 <= uVar6) {
      _memcpy((void *)((int)param_6 + (param_4 & 0xff) * uVar6 * 2),param_6,
              (param_4 & 0xff) * (uVar3 - uVar6) * 2);
      return 1;
    }
    FUN_1033d6d0(uVar6,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



undefined4 __thiscall
FUN_1033dca0(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6)

{
  undefined4 *puVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return 0;
  }
  uVar3 = (uint)param_5;
  uVar7 = 0;
  if (uVar3 != 0) {
    uVar7 = 0;
    do {
      if (*(uint *)(param_1 + 8) <= uVar7 + param_3) break;
      uVar5 = param_4 & 0xff;
      puVar6 = (undefined4 *)
               (*(int *)(param_1 + 0xc) * (uVar7 + param_3) + param_2 * 8 + *(int *)(param_1 + 0x14)
               );
      uVar4 = 0;
      if (uVar5 != 0) {
        do {
          if (*(uint *)(param_1 + 4) <= param_2 + uVar4) break;
          iVar2 = uVar5 * uVar7 + uVar4;
          *(undefined4 *)((int)param_6 + iVar2 * 8) = *puVar6;
          puVar1 = puVar6 + 1;
          uVar4 = uVar4 + 1;
          puVar6 = puVar6 + 2;
          *(undefined4 *)((int)param_6 + iVar2 * 8 + 4) = *puVar1;
        } while (uVar4 < uVar5);
      }
      if (uVar4 < uVar5) {
        _Src = (void *)((int)param_6 + uVar5 * uVar7 * 2);
        if (uVar4 < uVar5 - uVar4) {
          FUN_1033dde0(uVar4,param_4 >> 1 & 0x7f,_Src);
        }
        else {
          _memcpy((void *)((int)_Src + uVar4 * 2),_Src,(uVar5 - uVar4) * 2);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar3);
  }
  if (uVar7 < uVar3) {
    if (uVar3 - uVar7 <= uVar7) {
      _memcpy((void *)((int)param_6 + (param_4 & 0xff) * uVar7 * 2),param_6,
              (param_4 & 0xff) * (uVar3 - uVar7) * 2);
      return 1;
    }
    FUN_1033d6d0(uVar7,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



void FUN_1033dde0(uint param_1,byte param_2,void *param_3)

{
  while( true ) {
    if (param_2 - param_1 <= param_1) break;
    param_2 = param_2 >> 1;
  }
  _memcpy((void *)((int)param_3 + param_1 * 2),param_3,(param_2 - param_1) * 2);
  return;
}



undefined4 * __thiscall FUN_1033de20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104c94b8;
  FUN_1032f520();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1033de50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_1032f4e0(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_104c95a0;
  if ((uint)param_1[3] <= (uint)(param_1[1] * 4)) {
    param_1[3] = param_1[1] * 4;
  }
  if (param_1[5] == 0) {
    uVar1 = FUN_10001090(param_1[2] * param_1[3]);
    param_1[5] = uVar1;
  }
  return param_1;
}



void __thiscall FUN_1033dec0(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_4c;
  undefined1 local_40 [64];
  
  piVar1 = param_2;
  if ((param_1[1] == param_2[1]) && (param_1[2] == param_2[2])) {
    uVar2 = param_1[1] + 3U >> 2;
    uVar3 = param_1[2] + 3U >> 2;
    local_4c = 0;
    if (uVar3 != 0) {
      do {
        if (uVar2 != 0) {
          iVar4 = 0;
          param_2 = (int *)uVar2;
          do {
            (**(code **)(*piVar1 + 0xbc))(iVar4,local_4c * 4,4,4,local_40);
            (**(code **)(*param_1 + 0xd0))(iVar4,local_4c * 4,4,4,local_40 + -0x14);
            iVar4 = iVar4 + 4;
            param_2 = (int *)((int)param_2 - 1);
          } while (param_2 != (int *)0x0);
        }
        local_4c = local_4c + 1;
      } while (local_4c < uVar3);
    }
  }
  return;
}



uint __thiscall
FUN_1033df80(int param_1,uint param_2,uint param_3,byte param_4,byte param_5,int param_6,
            uint param_7,byte param_8)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return param_2 & 0xffffff00;
  }
  uVar5 = 0;
  uVar3 = 0;
  if (param_5 != 0) {
    do {
      uVar3 = uVar5 + param_3;
      if (*(uint *)(param_1 + 8) <= uVar3) break;
      uVar4 = (uint)param_4;
      puVar1 = (uint *)(*(int *)(param_1 + 0xc) * uVar3 + param_2 * 4 + *(int *)(param_1 + 0x14));
      uVar3 = 0;
      if (uVar4 != 0) {
        do {
          if (*(uint *)(param_1 + 4) <= param_2 + uVar3) break;
          iVar2 = uVar4 * uVar5 + uVar3;
          uVar3 = uVar3 + 1;
          *puVar1 = (*(ushort *)(param_6 + iVar2 * 2) & param_7) << (param_8 & 0x1f) |
                    *puVar1 & ~(param_7 << (param_8 & 0x1f));
          puVar1 = puVar1 + 1;
        } while (uVar3 < uVar4);
      }
      uVar3 = (uint)param_5;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



uint __thiscall
FUN_1033e280(int param_1,uint param_2,uint param_3,byte param_4,byte param_5,int param_6)

{
  ushort *puVar1;
  uint uVar2;
  uint *puVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = param_3;
  uVar5 = *(uint *)(param_1 + 4);
  if ((uVar5 <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return uVar5 & 0xffffff00;
  }
  uVar2 = (uint)param_4;
  _param_4 = uVar5 - param_2;
  if (uVar2 < _param_4) {
    _param_4 = uVar2;
  }
  param_3 = 0;
  uVar5 = 0;
  if (param_5 != 0) {
    uVar5 = uVar2 * 8;
    puVar4 = (ushort *)(param_6 + 6);
    do {
      if (*(uint *)(param_1 + 8) <= uVar6) break;
      puVar3 = (uint *)(*(int *)(param_1 + 0xc) * uVar6 + param_2 * 4 + *(int *)(param_1 + 0x14));
      if (_param_4 != 0) {
        puVar1 = puVar4;
        uVar5 = _param_4;
        do {
          *puVar3 = ((puVar1[-3] & 0xffffffc0) << 10 | puVar1[-2] & 0xffffffc0 |
                    (*puVar1 & 0xffffffc0) << 0x14) << 4 | (uint)(puVar1[-1] >> 6);
          puVar3 = puVar3 + 1;
          puVar1 = puVar1 + 4;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      uVar5 = (uint)param_5;
      puVar4 = puVar4 + uVar2 * 4;
      param_3 = param_3 + 1;
      uVar6 = uVar6 + 1;
    } while (param_3 < uVar5);
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}



undefined4 __thiscall
FUN_1033e380(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6,
            ushort param_7,byte param_8)

{
  void *_Src;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return 0;
  }
  uVar3 = (uint)param_5;
  uVar7 = 0;
  if (uVar3 != 0) {
    uVar7 = 0;
    do {
      if (*(uint *)(param_1 + 8) <= uVar7 + param_3) break;
      uVar5 = param_4 & 0xff;
      puVar6 = (uint *)(*(int *)(param_1 + 0xc) * (uVar7 + param_3) + param_2 * 4 +
                       *(int *)(param_1 + 0x14));
      uVar2 = 0;
      if (uVar5 != 0) {
        do {
          if (*(uint *)(param_1 + 4) <= param_2 + uVar2) break;
          uVar1 = *puVar6;
          iVar4 = uVar5 * uVar7 + uVar2;
          uVar2 = uVar2 + 1;
          puVar6 = puVar6 + 1;
          *(ushort *)((int)param_6 + iVar4 * 2) = (ushort)(uVar1 >> (param_8 & 0x1f)) & param_7;
        } while (uVar2 < uVar5);
      }
      if (uVar2 < uVar5) {
        _Src = (void *)((int)param_6 + uVar5 * uVar7 * 2);
        if (uVar2 < uVar5 - uVar2) {
          FUN_1033dde0(uVar2,param_4 >> 1 & 0x7f,_Src);
        }
        else {
          _memcpy((void *)((int)_Src + uVar2 * 2),_Src,(uVar5 - uVar2) * 2);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar3);
  }
  if (uVar7 < uVar3) {
    if (uVar3 - uVar7 <= uVar7) {
      _memcpy((void *)((int)param_6 + (param_4 & 0xff) * uVar7 * 2),param_6,
              (param_4 & 0xff) * (uVar3 - uVar7) * 2);
      return 1;
    }
    FUN_1033d6d0(uVar7,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



undefined4 __thiscall
FUN_1033e4d0(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6)

{
  void *_Src;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return 0;
  }
  uVar3 = (uint)param_5;
  uVar6 = 0;
  if (uVar3 != 0) {
    do {
      if (*(uint *)(param_1 + 8) <= uVar6 + param_3) break;
      puVar5 = (undefined4 *)
               (*(int *)(param_1 + 0xc) * (uVar6 + param_3) + param_2 * 4 + *(int *)(param_1 + 0x14)
               );
      uVar4 = param_4 & 0xff;
      uVar2 = 0;
      if (uVar4 != 0) {
        do {
          if (*(uint *)(param_1 + 4) <= param_2 + uVar2) break;
          uVar1 = *puVar5;
          iVar7 = uVar4 * uVar6 + uVar2;
          uVar2 = uVar2 + 1;
          puVar5 = puVar5 + 1;
          *(undefined4 *)((int)param_6 + iVar7 * 4) = uVar1;
        } while (uVar2 < uVar4);
      }
      if (uVar2 < uVar4) {
        _Src = (void *)((int)param_6 + uVar4 * uVar6 * 4);
        if (uVar2 < uVar4 - uVar2) {
          FUN_1033cfd0(uVar2,param_4 >> 1 & 0x7f,_Src);
        }
        else {
          _memcpy((void *)((int)_Src + uVar2 * 4),_Src,(uVar4 - uVar2) * 4);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  if (uVar6 < uVar3) {
    if (uVar3 - uVar6 <= uVar6) {
      _memcpy((void *)((int)param_6 + (param_4 & 0xff) * uVar6 * 4),param_6,
              (param_4 & 0xff) * (uVar3 - uVar6) * 4);
      return 1;
    }
    FUN_1033e7f0(uVar6,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



undefined4 __thiscall
FUN_1033e610(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6)

{
  ushort *puVar1;
  void *_Src;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return 0;
  }
  uVar4 = (uint)param_5;
  uVar6 = 0;
  if (uVar4 != 0) {
    uVar6 = 0;
    do {
      if (*(uint *)(param_1 + 8) <= uVar6 + param_3) break;
      uVar7 = param_4 & 0xff;
      puVar5 = (uint *)(*(int *)(param_1 + 0xc) * (uVar6 + param_3) + param_2 * 4 +
                       *(int *)(param_1 + 0x14));
      uVar8 = 0;
      if (uVar7 != 0) {
        do {
          if (*(uint *)(param_1 + 4) <= uVar8 + param_2) break;
          puVar1 = (ushort *)((int)param_6 + (uVar7 * uVar6 + uVar8) * 8);
          *puVar1 = (ushort)(*puVar5 >> 0x16) & 0xff | (ushort)((*puVar5 >> 0x14) << 6);
          puVar1[1] = (ushort)(*puVar5 >> 0xc) & 0xff | (ushort)((*puVar5 >> 10) << 6);
          puVar1[2] = (ushort)*puVar5 >> 2 & 0xff | (ushort)*puVar5 << 6;
          uVar3 = (ushort)(*puVar5 >> 0x10);
          uVar2 = uVar3 >> 0xe;
          uVar8 = uVar8 + 1;
          puVar5 = puVar5 + 1;
          puVar1[3] = (((((((uVar3 >> 0xe) * 4 | uVar2) * 4 | uVar2) * 4 | uVar2) * 4 | uVar2) * 4 |
                       uVar2) * 4 | uVar2) * 4 | uVar2;
        } while (uVar8 < uVar7);
      }
      if (uVar8 < uVar7) {
        _Src = (void *)((int)param_6 + uVar7 * uVar6 * 2);
        if (uVar8 < uVar7 - uVar8) {
          FUN_1033dde0(uVar8,param_4 >> 1 & 0x7f,_Src);
        }
        else {
          _memcpy((void *)((int)_Src + uVar8 * 2),_Src,(uVar7 - uVar8) * 2);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
  }
  if (uVar6 < uVar4) {
    if (uVar4 - uVar6 <= uVar6) {
      _memcpy((void *)((int)param_6 + (param_4 & 0xff) * uVar6 * 2),param_6,
              (param_4 & 0xff) * (uVar4 - uVar6) * 2);
      return 1;
    }
    FUN_1033d6d0(uVar6,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



void FUN_1033e7f0(uint param_1,byte param_2,byte param_3,void *param_4)

{
  while( true ) {
    if (param_3 - param_1 <= param_1) break;
    param_3 = param_3 >> 1;
  }
  _memcpy((void *)((int)param_4 + param_2 * param_1 * 4),param_4,
          (uint)param_2 * (param_3 - param_1) * 4);
  return;
}



undefined4 * __thiscall FUN_1033e840(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104c95a0;
  FUN_1032f520();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1033e870(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_1032f4e0(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_104c9688;
  if ((uint)param_1[3] <= (uint)(param_1[1] * 4)) {
    param_1[3] = param_1[1] * 4;
  }
  if (param_1[5] == 0) {
    uVar1 = FUN_10001090(param_1[2] * param_1[3]);
    param_1[5] = uVar1;
  }
  return param_1;
}



void __thiscall FUN_1033e8e0(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_4c;
  undefined1 local_40 [64];
  
  piVar1 = param_2;
  if ((param_1[1] == param_2[1]) && (param_1[2] == param_2[2])) {
    uVar2 = param_1[1] + 3U >> 2;
    uVar3 = param_1[2] + 3U >> 2;
    local_4c = 0;
    if (uVar3 != 0) {
      do {
        if (uVar2 != 0) {
          iVar4 = 0;
          param_2 = (int *)uVar2;
          do {
            (**(code **)(*piVar1 + 0xbc))(iVar4,local_4c * 4,4,4,local_40);
            (**(code **)(*param_1 + 0xd0))(iVar4,local_4c * 4,4,4,local_40 + -0x14);
            iVar4 = iVar4 + 4;
            param_2 = (int *)((int)param_2 - 1);
          } while (param_2 != (int *)0x0);
        }
        local_4c = local_4c + 1;
      } while (local_4c < uVar3);
    }
  }
  return;
}



uint __thiscall
FUN_1033e9a0(int param_1,uint param_2,uint param_3,byte param_4,byte param_5,int param_6,
            byte param_7)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return param_2 & 0xffffff00;
  }
  uVar5 = 0;
  uVar3 = 0;
  if (param_5 != 0) {
    do {
      uVar3 = uVar5 + param_3;
      if (*(uint *)(param_1 + 8) <= uVar3) break;
      uVar4 = (uint)param_4;
      puVar1 = (uint *)(*(int *)(param_1 + 0xc) * uVar3 + param_2 * 4 + *(int *)(param_1 + 0x14));
      uVar3 = 0;
      if (uVar4 != 0) {
        do {
          if (*(uint *)(param_1 + 4) <= param_2 + uVar3) break;
          iVar2 = uVar4 * uVar5 + uVar3;
          uVar3 = uVar3 + 1;
          *puVar1 = (uint)*(byte *)(iVar2 + param_6) << (param_7 & 0x1f) |
                    *puVar1 & ~(0xff << (param_7 & 0x1f));
          puVar1 = puVar1 + 1;
        } while (uVar3 < uVar4);
      }
      uVar3 = (uint)param_5;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



undefined4 __thiscall
FUN_1033eca0(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6,
            byte param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *_Src;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return 0;
  }
  uVar3 = (uint)param_5;
  uVar5 = 0;
  if (uVar3 != 0) {
    do {
      if (*(uint *)(param_1 + 8) <= param_3 + uVar5) break;
      uVar6 = param_4 & 0xff;
      puVar7 = (uint *)(*(int *)(param_1 + 0xc) * (param_3 + uVar5) + param_2 * 4 +
                       *(int *)(param_1 + 0x14));
      uVar2 = 0;
      if (uVar6 != 0) {
        do {
          if (*(uint *)(param_1 + 4) <= uVar2 + param_2) break;
          uVar1 = *puVar7;
          iVar4 = uVar6 * uVar5 + uVar2;
          uVar2 = uVar2 + 1;
          puVar7 = puVar7 + 1;
          *(char *)(iVar4 + (int)param_6) = (char)(uVar1 >> (param_7 & 0x1f));
        } while (uVar2 < uVar6);
      }
      if (uVar2 < uVar6) {
        _Src = (void *)(uVar6 * uVar5 + (int)param_6);
        if (uVar2 < uVar6 - uVar2) {
          FUN_1033ef30(uVar2,param_4 >> 1 & 0x7f,_Src);
        }
        else {
          _memcpy((void *)((int)_Src + uVar2),_Src,uVar6 - uVar2);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  if (uVar5 < uVar3) {
    if (uVar3 - uVar5 <= uVar5) {
      _memcpy((void *)((param_4 & 0xff) * uVar5 + (int)param_6),param_6,
              (param_4 & 0xff) * (uVar3 - uVar5));
      return 1;
    }
    FUN_1033ef70(uVar5,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



undefined4 __thiscall
FUN_1033edf0(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6)

{
  void *_Src;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  
  if ((*(uint *)(param_1 + 4) <= param_2) || (*(uint *)(param_1 + 8) <= param_3)) {
    return 0;
  }
  uVar3 = (uint)param_5;
  uVar6 = 0;
  if (uVar3 != 0) {
    do {
      if (*(uint *)(param_1 + 8) <= uVar6 + param_3) break;
      puVar5 = (undefined4 *)
               (*(int *)(param_1 + 0xc) * (uVar6 + param_3) + param_2 * 4 + *(int *)(param_1 + 0x14)
               );
      uVar4 = param_4 & 0xff;
      uVar2 = 0;
      if (uVar4 != 0) {
        do {
          if (*(uint *)(param_1 + 4) <= param_2 + uVar2) break;
          uVar1 = *puVar5;
          iVar7 = uVar4 * uVar6 + uVar2;
          uVar2 = uVar2 + 1;
          puVar5 = puVar5 + 1;
          *(undefined4 *)((int)param_6 + iVar7 * 4) = uVar1;
        } while (uVar2 < uVar4);
      }
      if (uVar2 < uVar4) {
        _Src = (void *)((int)param_6 + uVar4 * uVar6 * 4);
        if (uVar2 < uVar4 - uVar2) {
          FUN_1033cfd0(uVar2,param_4 >> 1 & 0x7f,_Src);
        }
        else {
          _memcpy((void *)((int)_Src + uVar2 * 4),_Src,(uVar4 - uVar2) * 4);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  if (uVar6 < uVar3) {
    if (uVar3 - uVar6 <= uVar6) {
      _memcpy((void *)((int)param_6 + (param_4 & 0xff) * uVar6 * 4),param_6,
              (param_4 & 0xff) * (uVar3 - uVar6) * 4);
      return 1;
    }
    FUN_1033e7f0(uVar6,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



void FUN_1033ef30(uint param_1,byte param_2,void *param_3)

{
  while( true ) {
    if (param_2 - param_1 <= param_1) break;
    param_2 = param_2 >> 1;
  }
  _memcpy((void *)(param_1 + (int)param_3),param_3,param_2 - param_1);
  return;
}



void FUN_1033ef70(uint param_1,byte param_2,byte param_3,void *param_4)

{
  while( true ) {
    if (param_3 - param_1 <= param_1) break;
    param_3 = param_3 >> 1;
  }
  _memcpy((void *)(param_2 * param_1 + (int)param_4),param_4,(uint)param_2 * (param_3 - param_1));
  return;
}



undefined4 * __thiscall FUN_1033efc0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104c9688;
  FUN_1032f520();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1033eff0(undefined4 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int *unaff_FS_OFFSET;
  undefined1 auStack_e [2];
  int local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_103876a8;
  local_c = *unaff_FS_OFFSET;
  uVar2 = DAT_10538340 ^ (uint)(auStack_e + -10);
  *unaff_FS_OFFSET = (int)&local_c;
  FUN_1033f420(param_2);
  param_1[4] = 0x3e9e00d2;
  param_1[7] = 0x3e9e00d2;
  local_4 = 0;
  *param_1 = &PTR_FUN_104c9770;
  param_1[5] = 0x3f1c01a3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[8] = 0x3f1c01a3;
  *(undefined1 *)((int)param_1 + 9) = 0;
  param_1[6] = 0x3da7ef9e;
  param_1[9] = 0x3da7ef9e;
  uVar1 = FUN_1032ecd0(uVar2);
  *(undefined1 *)((int)param_1 + 10) = uVar1;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  *unaff_FS_OFFSET = local_c;
  return param_1;
}



void __fastcall FUN_1033f090(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104c9770;
  FUN_1033f440();
  return;
}



undefined4 __thiscall FUN_1033f0a0(int param_1,uchar *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = __mbscmp(param_2,(uchar *)"UseChannelWeighting");
  if (iVar2 == 0) {
    *(bool *)(param_1 + 8) = param_3 != 0;
    return 1;
  }
  iVar2 = __mbscmp(param_2,(uchar *)"UseAdaptiveWeighting");
  if (iVar2 == 0) {
    *(bool *)(param_1 + 9) = param_3 != 0;
    return 1;
  }
  iVar2 = __mbscmp(param_2,(uchar *)"UseSSE2");
  if (iVar2 == 0) {
    if (param_3 == 0) {
      *(undefined1 *)(param_1 + 10) = 0;
      return 1;
    }
    uVar1 = FUN_1032ecd0();
    *(undefined1 *)(param_1 + 10) = uVar1;
    return 1;
  }
  iVar2 = __mbscmp(param_2,(uchar *)"3DRefinement");
  if (iVar2 == 0) {
    *(bool *)(param_1 + 0xc) = param_3 != 0;
    return 1;
  }
  iVar2 = __mbscmp(param_2,(uchar *)"RefinementSteps");
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0xd) = (undefined1)param_3;
    return 1;
  }
  iVar2 = __mbscmp(param_2,(uchar *)"ForceFloatPath");
  if (iVar2 == 0) {
    *(bool *)(param_1 + 0xb) = param_3 != 0;
    return 1;
  }
  uVar3 = FUN_1032ec90(param_2,param_3);
  return uVar3;
}



undefined4 __thiscall FUN_1033f1a0(int param_1,uchar *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = __mbscmp(param_2,(uchar *)"UseChannelWeighting");
  if (iVar1 == 0) {
    *param_3 = (uint)*(byte *)(param_1 + 8);
    return 1;
  }
  iVar1 = __mbscmp(param_2,(uchar *)"UseAdaptiveWeighting");
  if (iVar1 == 0) {
    *param_3 = (uint)*(byte *)(param_1 + 9);
    return 1;
  }
  iVar1 = __mbscmp(param_2,(uchar *)"UseSSE2");
  if (iVar1 == 0) {
    *param_3 = (uint)*(byte *)(param_1 + 10);
    return 1;
  }
  iVar1 = __mbscmp(param_2,(uchar *)"3DRefinement");
  if (iVar1 == 0) {
    *param_3 = (uint)*(byte *)(param_1 + 0xc);
    return 1;
  }
  iVar1 = __mbscmp(param_2,(uchar *)"RefinementSteps");
  if (iVar1 == 0) {
    *param_3 = (uint)*(byte *)(param_1 + 0xd);
    return 1;
  }
  iVar1 = __mbscmp(param_2,(uchar *)"ForceFloatPath");
  if (iVar1 == 0) {
    *param_3 = (uint)*(byte *)(param_1 + 0xb);
    return 1;
  }
  uVar2 = FUN_1032ec90(param_2,*param_3);
  return uVar2;
}



undefined4 __thiscall FUN_1033f290(int param_1,uchar *param_2,float param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = __mbscmp(param_2,(uchar *)"WeightR");
  if (iVar1 == 0) {
    *(float *)(param_1 + 0x10) = param_3 * param_3;
    *(float *)(param_1 + 0x1c) = param_3 * param_3;
    return 1;
  }
  iVar1 = __mbscmp(param_2,(uchar *)"WeightG");
  if (iVar1 == 0) {
    *(float *)(param_1 + 0x14) = param_3 * param_3;
    *(float *)(param_1 + 0x20) = param_3 * param_3;
    return 1;
  }
  iVar1 = __mbscmp(param_2,(uchar *)"WeightB");
  if (iVar1 == 0) {
    *(float *)(param_1 + 0x18) = param_3 * param_3;
    *(float *)(param_1 + 0x24) = param_3 * param_3;
    return 1;
  }
  uVar2 = FUN_1032ecb0(param_2,param_3);
  return uVar2;
}



undefined4 FUN_1033f340(uchar *param_1,float *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  iVar1 = __mbscmp(param_1,(uchar *)"WeightR");
  if (iVar1 == 0) {
    fVar3 = (float10)FUN_10368b10();
    *param_2 = (float)fVar3;
    return 1;
  }
  iVar1 = __mbscmp(param_1,(uchar *)"WeightG");
  if (iVar1 == 0) {
    fVar3 = (float10)FUN_10368b10();
    *param_2 = (float)fVar3;
    return 1;
  }
  iVar1 = __mbscmp(param_1,(uchar *)"WeightB");
  if (iVar1 == 0) {
    fVar3 = (float10)FUN_10368b10();
    *param_2 = (float)fVar3;
    return 1;
  }
  uVar2 = FUN_1032ecc0(param_1,param_2);
  return uVar2;
}



undefined4 * __thiscall FUN_1033f3f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104c9770;
  FUN_1033f440();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1033f420(undefined4 *param_1,undefined4 param_2)

{
  FUN_10341d10(param_2);
  *param_1 = &PTR_FUN_104c9820;
  return param_1;
}



void __fastcall FUN_1033f440(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104c9820;
  FUN_10341d30();
  return;
}



undefined4 * __thiscall FUN_1033f480(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104c9820;
  FUN_10341d30();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_1033f4b0(uint *param_1,ushort *param_2,byte *param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = 0;
  uVar1 = *param_2;
  iVar5 = 1 - (int)param_3;
  param_1[1] = 0;
  iVar7 = -0x10;
  *param_1 = (uint)uVar1;
  iVar3 = 2 - (int)param_3;
  iVar4 = 3 - (int)param_3;
  do {
    bVar2 = (byte)iVar7;
    if (iVar6 < 5) {
      *param_1 = *param_1 | (*param_3 & 7) << (bVar2 + 0x20 & 0x1f);
    }
    else if (iVar6 < 6) {
      *param_1 = *param_1 | (uint)*param_3 << 0x1f;
      param_1[1] = param_1[1] | *param_3 >> 1 & 3;
    }
    else {
      param_1[1] = param_1[1] | (*param_3 & 7) << (bVar2 & 0x1f);
    }
    if ((int)(param_3 + iVar5) < 5) {
      *param_1 = *param_1 | (param_3[1] & 7) << (bVar2 + 0x23 & 0x1f);
    }
    else if ((int)(param_3 + iVar5) < 6) {
      *param_1 = *param_1 | (uint)param_3[1] << 0x1f;
      param_1[1] = param_1[1] | param_3[1] >> 1 & 3;
    }
    else {
      param_1[1] = param_1[1] | (param_3[1] & 7) << (bVar2 + 3 & 0x1f);
    }
    if ((int)(param_3 + iVar3) < 5) {
      *param_1 = *param_1 | (param_3[2] & 7) << (bVar2 + 0x26 & 0x1f);
    }
    else if ((int)(param_3 + iVar3) < 6) {
      *param_1 = *param_1 | (uint)param_3[2] << 0x1f;
      param_1[1] = param_1[1] | param_3[2] >> 1 & 3;
    }
    else {
      param_1[1] = param_1[1] | (param_3[2] & 7) << (bVar2 + 6 & 0x1f);
    }
    if ((int)(param_3 + iVar4) < 5) {
      *param_1 = *param_1 | (param_3[3] & 7) << (bVar2 + 0x29 & 0x1f);
    }
    else if ((int)(param_3 + iVar4) < 6) {
      *param_1 = *param_1 | (uint)param_3[3] << 0x1f;
      param_1[1] = param_1[1] | param_3[3] >> 1 & 3;
    }
    else {
      param_1[1] = param_1[1] | (param_3[3] & 7) << (bVar2 + 9 & 0x1f);
    }
    iVar7 = iVar7 + 0xc;
    iVar6 = iVar6 + 4;
    param_3 = param_3 + 4;
  } while (iVar7 < 0x20);
  return;
}



undefined4 FUN_1033f610(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  
  puVar3 = param_2;
  param_2 = (undefined4 *)0x1;
  puVar3[1] = 0;
  *puVar3 = 0;
  pbVar4 = (byte *)(param_1 + 1);
  do {
    bVar2 = pbVar4[-1];
    uVar5 = (int)(((8 - (uint)((bVar2 & 0xf0) < 0x80)) - (uint)(bVar2 >> 4)) + (uint)bVar2) >> 4;
    if (0xf < (byte)uVar5) {
      uVar5 = 0xf;
    }
    puVar3[7 < (int)(pbVar4 + (-1 - param_1))] =
         puVar3[7 < (int)(pbVar4 + (-1 - param_1))] |
         (uVar5 & 0xff) << ((byte)(pbVar4 + (-1 - param_1)) & 7) * '\x04';
    bVar2 = *pbVar4;
    uVar5 = (int)(((8 - (uint)((bVar2 & 0xf0) < 0x80)) - (uint)(bVar2 >> 4)) + (uint)bVar2) >> 4;
    if (0xf < (byte)uVar5) {
      uVar5 = 0xf;
    }
    puVar3[7 < (int)param_2] =
         puVar3[7 < (int)param_2] | (uVar5 & 0xff) << ((byte)param_2 & 7) * '\x04';
    bVar2 = pbVar4[1];
    uVar5 = (int)(((8 - (uint)((bVar2 & 0xf0) < 0x80)) - (uint)(bVar2 >> 4)) + (uint)bVar2) >> 4;
    if (0xf < (byte)uVar5) {
      uVar5 = 0xf;
    }
    pbVar1 = pbVar4 + (2 - param_1);
    puVar3[7 < (int)(pbVar4 + (1 - param_1))] =
         puVar3[7 < (int)(pbVar4 + (1 - param_1))] |
         (uVar5 & 0xff) << ((byte)(pbVar4 + (1 - param_1)) & 7) * '\x04';
    bVar2 = pbVar4[2];
    uVar5 = (int)(((8 - (uint)((bVar2 & 0xf0) < 0x80)) - (uint)(bVar2 >> 4)) + (uint)bVar2) >> 4;
    if (0xf < (byte)uVar5) {
      uVar5 = 0xf;
    }
    param_2 = (undefined4 *)((int)param_2 + 4);
    pbVar4 = pbVar4 + 4;
    puVar3[7 < (int)pbVar1] =
         puVar3[7 < (int)pbVar1] | (uVar5 & 0xff) << ((byte)pbVar1 & 7) * '\x04';
  } while ((int)(pbVar4 + (-1 - param_1)) < 0x10);
  return 0;
}



void FUN_1033f840(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    bVar1 = (byte)(*(uint *)(param_2 + (uint)(7 < iVar2) * 4) >> ((byte)iVar2 & 7) * '\x04');
    *(byte *)(iVar2 + param_1) = bVar1 << 4 | bVar1 & 0xf;
    iVar2 = iVar3;
  } while (iVar3 < 0x10);
  return;
}



void FUN_1033fa50(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  
  bVar1 = *param_2;
  *param_1 = bVar1;
  bVar2 = param_2[1];
  param_1[1] = bVar2;
  uVar3 = (uint)bVar1;
  if (bVar2 < bVar1) {
    param_1[2] = (byte)((bVar2 + 3 + uVar3 * 6) / 7);
    param_1[3] = (byte)((uVar3 * 5 + 3 + (uint)param_1[1] * 2) / 7);
    param_1[4] = (byte)(((param_1[1] + 1) * 3 + uVar3 * 4) / 7);
    param_1[5] = (byte)((uVar3 * 3 + 3 + (uint)param_1[1] * 4) / 7);
    param_1[6] = (byte)(((uint)param_1[1] * 5 + 3 + uVar3 * 2) / 7);
    param_1[7] = (byte)((uVar3 + 3 + (uint)param_1[1] * 6) / 7);
    return;
  }
  param_1[2] = (byte)((bVar2 + 2 + uVar3 * 4) / 5);
  param_1[3] = (byte)((uVar3 * 3 + 2 + (uint)param_1[1] * 2) / 5);
  param_1[4] = (byte)(((uint)param_1[1] * 3 + 2 + uVar3 * 2) / 5);
  param_1[5] = (byte)((uVar3 + 2 + (uint)param_1[1] * 4) / 5);
  param_1[6] = 0;
  param_1[7] = 0xff;
  return;
}



void FUN_1033fbc0(float *param_1,byte *param_2)

{
  float fVar1;
  
  *param_1 = (float)*param_2 / 255.0;
  fVar1 = (float)param_2[1] / 255.0;
  param_1[1] = fVar1;
  if (fVar1 < *param_1) {
    param_1[2] = (*param_1 * 6.0 + fVar1) / 7.0;
    param_1[3] = (param_1[1] * 2.0 + *param_1 * 5.0) / 7.0;
    param_1[4] = (param_1[1] * 3.0 + *param_1 * 4.0) / 7.0;
    param_1[5] = (*param_1 * 3.0 + param_1[1] * 4.0) / 7.0;
    param_1[6] = (*param_1 * 2.0 + param_1[1] * 5.0) / 7.0;
    param_1[7] = (param_1[1] * 6.0 + *param_1) / 7.0;
    return;
  }
  param_1[2] = (*param_1 * 4.0 + fVar1) / 5.0;
  param_1[3] = (param_1[1] * 2.0 + *param_1 * 3.0) / 5.0;
  param_1[4] = (*param_1 * 2.0 + param_1[1] * 3.0) / 5.0;
  param_1[5] = (param_1[1] * 4.0 + *param_1) / 5.0;
  param_1[6] = 0.0;
  param_1[7] = 1.0;
  return;
}



void __thiscall FUN_1033fdb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 local_30 [2];
  undefined1 local_2e [2];
  float local_2c;
  float local_28;
  undefined1 local_24 [16];
  undefined1 local_14 [16];
  uint local_4;
  
  local_4 = DAT_10538340 ^ (uint)local_30;
  fVar1 = (float10)FUN_10343810(param_2,0x10,local_30,local_24,8,0,*(undefined1 *)(param_1 + 10),8,0
                                ,1);
  local_2c = (float)fVar1;
  if (local_2c == 0.0) {
    fVar1 = (float10)3.4028235e+38;
  }
  else {
    fVar1 = (float10)FUN_10343810(param_2,0x10,local_2e,local_14,6,1,*(undefined1 *)(param_1 + 10),8
                                  ,0,1);
  }
  local_28 = (float)fVar1;
  if (local_28 < local_2c) {
    puVar3 = local_14;
    puVar2 = local_2e;
  }
  else {
    puVar3 = local_24;
    puVar2 = local_30;
  }
  FUN_1033f4b0(param_3,puVar2,puVar3);
  __security_check_cookie(local_4 ^ (uint)local_30);
  return;
}



void FUN_1033fe80(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  char *pcVar5;
  int iVar6;
  char local_c [8];
  uint local_4;
  
  local_4 = DAT_10538340 ^ (uint)local_c;
  FUN_1033fa50(local_c,param_2);
  if (local_c[0] == local_c[1]) {
    uVar2 = CONCAT22(CONCAT11(local_c[0],local_c[0]),CONCAT11(local_c[0],local_c[0]));
    *param_1 = uVar2;
    param_1[1] = uVar2;
    param_1[2] = uVar2;
    param_1[3] = uVar2;
    __security_check_cookie(local_4 ^ (uint)local_c);
    return;
  }
  pcVar5 = (char *)((int)param_1 + 3);
  bVar4 = 0xf3;
  iVar6 = 1;
  do {
    if (iVar6 + -1 < 5) {
      uVar3 = (7 << (bVar4 + 0x1d & 0x1f) & *param_2) >> (bVar4 + 0x1d & 0x1f);
    }
    else if (iVar6 + -1 < 6) {
      uVar3 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
      uVar3 = (7 << (bVar4 - 3 & 0x1f) & param_2[1]) >> (bVar4 - 3 & 0x1f);
    }
    *(char *)(iVar6 + -1 + (int)param_1) = local_c[uVar3];
    if (iVar6 < 5) {
      uVar3 = (7 << (bVar4 + 0x20 & 0x1f) & *param_2) >> (bVar4 + 0x20 & 0x1f);
    }
    else if (iVar6 < 6) {
      uVar3 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
      uVar3 = (7 << (bVar4 & 0x1f) & param_2[1]) >> (bVar4 & 0x1f);
    }
    *(char *)(iVar6 + (int)param_1) = local_c[uVar3];
    if (iVar6 + 1 < 5) {
      uVar3 = (7 << (bVar4 + 0x23 & 0x1f) & *param_2) >> (bVar4 + 0x23 & 0x1f);
    }
    else if (iVar6 + 1 < 6) {
      uVar3 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
      uVar3 = (7 << (bVar4 + 3 & 0x1f) & param_2[1]) >> (bVar4 + 3 & 0x1f);
    }
    pcVar5[-1] = local_c[uVar3];
    if (iVar6 + 2 < 5) {
      uVar3 = (7 << (bVar4 + 0x26 & 0x1f) & *param_2) >> (bVar4 + 0x26 & 0x1f);
    }
    else if (iVar6 + 2 < 6) {
      uVar3 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
      uVar3 = (7 << (bVar4 + 6 & 0x1f) & param_2[1]) >> (bVar4 + 6 & 0x1f);
    }
    *pcVar5 = local_c[uVar3];
    iVar1 = iVar6 + 3;
    bVar4 = bVar4 + 0xc;
    pcVar5 = pcVar5 + 4;
    iVar6 = iVar6 + 4;
  } while (iVar1 < 0x10);
  __security_check_cookie(local_4 ^ (uint)local_c);
  return;
}



void FUN_10340020(float *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  float local_20 [8];
  
  FUN_1033fbc0(local_20,param_2);
  if (local_20[1] == local_20[0]) {
    *param_1 = local_20[0];
    param_1[1] = local_20[0];
    param_1[2] = local_20[0];
    param_1[3] = local_20[0];
    param_1[4] = local_20[0];
    param_1[5] = local_20[0];
    param_1[6] = local_20[0];
    param_1[7] = local_20[0];
    param_1[8] = local_20[0];
    param_1[9] = local_20[0];
    param_1[10] = local_20[0];
    param_1[0xb] = local_20[0];
    param_1[0xc] = local_20[0];
    param_1[0xd] = local_20[0];
    param_1[0xe] = local_20[0];
    param_1[0xf] = local_20[0];
    return;
  }
  param_1 = param_1 + 2;
  bVar3 = 0xf3;
  iVar4 = 2;
  do {
    if (iVar4 + -2 < 5) {
      uVar2 = (7 << (bVar3 + 0x1d & 0x1f) & *param_2) >> (bVar3 + 0x1d & 0x1f);
    }
    else if (iVar4 + -2 < 6) {
      uVar2 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
      uVar2 = (7 << (bVar3 - 3 & 0x1f) & param_2[1]) >> (bVar3 - 3 & 0x1f);
    }
    param_1[-2] = local_20[uVar2];
    if (iVar4 + -1 < 5) {
      uVar2 = (7 << (bVar3 + 0x20 & 0x1f) & *param_2) >> (bVar3 + 0x20 & 0x1f);
    }
    else if (iVar4 + -1 < 6) {
      uVar2 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
      uVar2 = (7 << (bVar3 & 0x1f) & param_2[1]) >> (bVar3 & 0x1f);
    }
    param_1[-1] = local_20[uVar2];
    if (iVar4 < 5) {
      uVar2 = (7 << (bVar3 + 0x23 & 0x1f) & *param_2) >> (bVar3 + 0x23 & 0x1f);
    }
    else if (iVar4 < 6) {
      uVar2 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
      uVar2 = (7 << (bVar3 + 3 & 0x1f) & param_2[1]) >> (bVar3 + 3 & 0x1f);
    }
    *param_1 = local_20[uVar2];
    if (iVar4 + 1 < 5) {
      uVar2 = (7 << (bVar3 + 0x26 & 0x1f) & *param_2) >> (bVar3 + 0x26 & 0x1f);
    }
    else if (iVar4 + 1 < 6) {
      uVar2 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
      uVar2 = (7 << (bVar3 + 6 & 0x1f) & param_2[1]) >> (bVar3 + 6 & 0x1f);
    }
    param_1[1] = local_20[uVar2];
    if (iVar4 + 2 < 5) {
      uVar2 = (7 << (bVar3 + 0x29 & 0x1f) & *param_2) >> (bVar3 + 0x29 & 0x1f);
    }
    else if (iVar4 + 2 < 6) {
      uVar2 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
      uVar2 = (7 << (bVar3 + 9 & 0x1f) & param_2[1]) >> (bVar3 + 9 & 0x1f);
    }
    param_1[2] = local_20[uVar2];
    if (iVar4 + 3 < 5) {
      uVar2 = (7 << (bVar3 + 0x2c & 0x1f) & *param_2) >> (bVar3 + 0x2c & 0x1f);
    }
    else if (iVar4 + 3 < 6) {
      uVar2 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
