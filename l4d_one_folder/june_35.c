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
LAB_10286cb5:
                      uVar7 = uVar7 & local_60;
                    }
                    else if ((int)local_60 <= (int)uVar6) {
                      uVar7 = ((int)local_60 < 0) - 1;
                      goto LAB_10286cb5;
                    }
                    iVar15 = iVar20 * uVar3 * uVar7;
                    if (0 < param_4) {
                      local_38 = param_4;
                      uVar7 = local_50;
                      do {
                        uVar8 = uVar3;
                        if ((uVar2 & 0x10) == 0) {
LAB_10286d10:
                          uVar8 = uVar8 - 1 & uVar7;
                        }
                        else {
                          uVar8 = uVar3 - 1;
                          if ((int)uVar7 <= (int)uVar8) {
                            uVar8 = (uint)((int)uVar7 < 0);
                            goto LAB_10286d10;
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
LAB_10286d73:
                              uVar10 = uVar10 & uVar18;
                            }
                            else {
                              if ((int)uVar18 <= (int)uVar17) {
                                uVar10 = ((int)uVar18 < 0) - 1;
                                goto LAB_10286d73;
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
LAB_10286e5e:
                              uVar16 = uVar16 & uVar18;
                            }
                            else {
                              if ((int)uVar18 <= (int)uVar9) {
                                uVar16 = ((int)uVar18 < 0) - 1;
                                goto LAB_10286e5e;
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



void FUN_10286f40(int *param_1,int *param_2,uint param_3,uint param_4,uint param_5,int param_6,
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
LAB_10286f9a:
        uVar7 = uVar7 - 1 & uVar10;
      }
      else {
        uVar7 = uVar7 - 1;
        if ((int)uVar10 <= (int)uVar7) {
          uVar7 = (uint)((int)uVar10 < 0);
          goto LAB_10286f9a;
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
LAB_1028704e:
                uVar9 = uVar9 - 1 & uVar12;
              }
              else {
                uVar9 = uVar9 - 1;
                if ((int)uVar12 <= (int)uVar9) {
                  uVar9 = (uint)((int)uVar12 < 0);
                  goto LAB_1028704e;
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



void FUN_10287120(int *param_1,int *param_2,uint param_3,uint param_4,uint param_5,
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
LAB_10287179:
        uVar6 = uVar6 - 1 & uVar11;
      }
      else {
        uVar6 = uVar6 - 1;
        if ((int)uVar11 <= (int)uVar6) {
          uVar6 = (uint)((int)uVar11 < 0);
          goto LAB_10287179;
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
LAB_10287226:
                uVar8 = uVar8 - 1 & uVar12;
              }
              else {
                uVar8 = uVar8 - 1;
                if ((int)uVar12 <= (int)uVar8) {
                  uVar8 = (uint)((int)uVar12 < 0);
                  goto LAB_10287226;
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



void FUN_10287300(int *param_1,int *param_2,uint param_3,uint param_4,uint param_5,int param_6,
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
LAB_10287360:
        uVar7 = uVar7 - 1 & uVar11;
      }
      else {
        uVar7 = uVar7 - 1;
        if ((int)uVar11 <= (int)uVar7) {
          uVar7 = (uint)((int)uVar11 < 0);
          goto LAB_10287360;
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
LAB_10287414:
                uVar9 = uVar9 - 1 & uVar12;
              }
              else {
                uVar9 = uVar9 - 1;
                if ((int)uVar12 <= (int)uVar9) {
                  uVar9 = (uint)((int)uVar12 < 0);
                  goto LAB_10287414;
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



void FUN_102874f0(int param_1,int param_2,uint param_3,uint param_4,uint param_5,float param_6,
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
LAB_1028753e:
        uVar6 = uVar6 - 1 & uVar11;
      }
      else {
        uVar6 = uVar6 - 1;
        if ((int)uVar11 <= (int)uVar6) {
          uVar6 = (uint)((int)uVar11 < 0);
          goto LAB_1028753e;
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
LAB_1028758f:
            uVar9 = uVar9 - 1 & param_5;
          }
          else {
            uVar9 = *(int *)(param_2 + 0xc) - 1;
            if ((int)param_5 <= (int)uVar9) {
              uVar9 = (uint)((int)param_5 < 0);
              goto LAB_1028758f;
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
LAB_102875dd:
                uVar7 = uVar7 - 1 & uVar10;
              }
              else {
                uVar7 = uVar7 - 1;
                if ((int)uVar10 <= (int)uVar7) {
                  uVar7 = (uint)((int)uVar10 < 0);
                  goto LAB_102875dd;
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



void FUN_10287660(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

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
              FUN_10286450(param_1,iVar2,param_2,local_30,local_2c,param_6,local_10);
              iVar6 = 0;
              do {
                FUN_10324df0();
                iVar3 = FUN_10323720();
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
              iVar6 = FUN_10323720();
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



void FUN_102879c0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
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
              FUN_102867f0(param_1,iVar2,local_34,param_2,local_38,param_6,local_10);
              iVar6 = 0;
              do {
                FUN_10324df0();
                iVar3 = FUN_10323720();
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
              iVar6 = FUN_10323720();
              if (iVar6 < 0) {
                iVar6 = 0;
              }
              else if (0xff < iVar6) {
                iVar6 = 0xff;
              }
              *(char *)(*(int *)(iVar2 + 4) + 3 + iVar5) = (char)iVar6;
              FUN_102869a0(param_1,iVar2,local_34,param_2,local_38,(float)extraout_ST0,param_7);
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
      FUN_10286ae0(param_1,iVar2,param_3,param_4,param_5,param_7);
      local_38 = local_38 + param_5;
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(iVar2 + 0x1c));
  }
  return;
}



void FUN_10287c30(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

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
              FUN_10286f40(param_1,iVar2,param_2,local_30,local_2c,param_6,local_10);
              iVar6 = 0;
              do {
                FUN_10324df0();
                iVar3 = FUN_10323720();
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
              iVar6 = FUN_10323720();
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



void FUN_10287f90(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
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
              FUN_10287300(param_1,iVar2,local_34,param_2,local_38,param_6,local_10);
              iVar6 = 0;
              do {
                FUN_10324df0();
                iVar3 = FUN_10323720();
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
              iVar6 = FUN_10323720();
              if (iVar6 < 0) {
                iVar6 = 0;
              }
              else if (0xff < iVar6) {
                iVar6 = 0xff;
              }
              *(char *)(*(int *)(iVar2 + 4) + 3 + iVar5) = (char)iVar6;
              FUN_102874f0(param_1,iVar2,local_34,param_2,local_38,(float)extraout_ST0,param_7);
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
      FUN_10286ae0(param_1,iVar2,param_3,param_4,param_5,param_7);
      local_38 = local_38 + param_5;
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(iVar2 + 0x1c));
  }
  return;
}



void __thiscall FUN_10288200(ushort *param_1,byte *param_2)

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



void __thiscall FUN_10288280(ushort *param_1,byte *param_2)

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



undefined4 FUN_10288300(float *param_1)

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
FUN_10288460(undefined2 *param_1,ushort *param_2,undefined1 *param_3,undefined1 *param_4)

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



undefined4 FUN_10288620(void)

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



// WARNING: Removing unreachable block (ram,0x10288718)
// WARNING: Removing unreachable block (ram,0x1028875d)

bool FUN_10288670(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
    local_54 = (void *)FUN_1028da60(&local_68);
    local_54 = (void *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(local_54);
    _memcpy(local_54,unaff_retaddr,local_58);
    uStack_50 = 0x1c;
    uStack_4c = param_5;
    uStack_48 = param_6;
    uStack_44 = 0;
    iStack_40 = (param_3 == 0x25) + 0xe;
    uStack_3c = FUN_1028da60(&uStack_50);
    iStack_38 = param_2;
    iVar1 = FUN_1028db20((int)register0x00000010 + -0x6c,&uStack_50,0,0,0,0);
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_54);
    return iVar1 == 0;
  }
  return false;
}



undefined4
FUN_102887d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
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
  uVar1 = FUN_10288620();
  local_d8 = 0x6c;
  local_d4 = 0x1806;
  local_cc = param_5;
  local_d0 = param_6;
  iVar2 = FUN_10286170(param_2);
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
    goto LAB_10288915;
  case 0x10:
    local_8c = 0x40;
    local_84 = 0x20;
    local_80 = 0xff0000;
    local_78 = 0xff;
    goto LAB_10288915;
  }
  local_78 = 0xff0000;
  local_80 = 0xff;
LAB_10288915:
  local_74 = 0xff000000;
  local_7c = 0xff00;
  local_6c[0] = 0x6c;
  FUN_1028e070(&local_d8,0,local_6c,param_3,uVar1,&local_e4);
  return 1;
}



void FUN_102889b0(ushort *param_1,float *param_2,int param_3,int param_4)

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



void FUN_10288b10(uint param_1,int param_2,int param_3,int param_4)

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
FUN_10289770(undefined4 param_1,int param_2,int param_3,undefined1 *param_4,undefined1 *param_5,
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
        goto switchD_102897fa_default;
      }
      in_EAX[3] = uVar1;
switchD_102897fa_default:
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
FUN_102898b0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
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
        goto switchD_10289924_default;
      }
      *in_EAX = *puVar1;
switchD_10289924_default:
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
FUN_10289980(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4,undefined1 *param_5,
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
        goto switchD_102899f8_default;
      case 3:
        *in_EAX = param_6[2];
        in_EAX[1] = param_6[1];
        uVar1 = *param_6;
        break;
      default:
        goto switchD_102899f8_default;
      }
      in_EAX[2] = uVar1;
switchD_102899f8_default:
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
FUN_10289a90(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4,undefined1 *param_5,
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
        goto LAB_10289b13;
      case 1:
        puVar2 = param_4;
LAB_10289b13:
        in_EAX[2] = puVar2[2];
        in_EAX[1] = puVar2[1];
        uVar1 = *puVar2;
LAB_10289b50:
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
        goto LAB_10289b50;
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



void __fastcall FUN_10289b90(undefined4 param_1,int param_2,int param_3,byte *param_4,byte *param_5)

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
        goto switchD_10289c34_default;
      }
      *in_EAX = (ushort)(bVar1 >> 3) | uVar3 & 0xffe0;
switchD_10289c34_default:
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



void FUN_10289d80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
        goto LAB_10289e15;
      case 1:
        uVar1 = param_3;
        break;
      case 2:
        uVar1 = param_4;
        break;
      case 3:
        uVar1 = param_5;
LAB_10289e15:
        break;
      default:
        goto switchD_10289df6_default;
      }
      FUN_10288200(uVar1);
switchD_10289df6_default:
      iVar4 = iVar4 + 4;
    } while (iVar4 < 0x10);
    pbVar2 = pbVar2 + 1;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}



void FUN_10289e50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
        goto LAB_10289ee5;
      case 1:
        uVar1 = param_3;
        break;
      case 2:
        uVar1 = param_4;
        break;
      case 3:
        uVar1 = param_5;
LAB_10289ee5:
        break;
      default:
        goto switchD_10289ec6_default;
      }
      FUN_10288280(uVar1);
switchD_10289ec6_default:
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

void FUN_10289f20(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 *in_EAX;
  undefined1 *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  
  bVar1 = *param_1;
  _DAT_10563458 = (ushort)bVar1;
  uVar5 = (uint)param_1[1];
  _DAT_1056345a = (ushort)param_1[1];
  uVar3 = (uint)(ushort)bVar1;
  if (_DAT_10563458 < _DAT_1056345a || bVar1 == _DAT_1056345a) {
    _DAT_1056345c = (undefined2)((uVar5 + uVar3 * 4) / 5);
    _DAT_1056345e = (undefined2)((uVar3 * 3 + uVar5 * 2) / 5);
    _DAT_10563460 = (undefined2)((uVar5 * 3 + uVar3 * 2) / 5);
    _DAT_10563462 = (undefined2)((uVar3 + uVar5 * 4) / 5);
    _DAT_10563464 = 0;
    _DAT_10563466 = 0xff;
  }
  else {
    _DAT_1056345c = (undefined2)((uVar5 + uVar3 * 6) / 7);
    _DAT_1056345e = (undefined2)((uVar3 * 5 + uVar5 * 2) / 7);
    _DAT_10563460 = (undefined2)((uVar5 * 3 + uVar3 * 4) / 7);
    _DAT_10563462 = (undefined2)((uVar3 * 3 + uVar5 * 4) / 7);
    _DAT_10563464 = (undefined2)((uVar5 * 5 + uVar3 * 2) / 7);
    _DAT_10563466 = (undefined2)((uVar3 + uVar5 * 6) / 7);
  }
  uVar3 = *(uint *)(param_1 + 2);
  DAT_10563448 = (byte)uVar3 & 7;
  DAT_10563449 = (byte)(uVar3 >> 3) & 7;
  DAT_1056344a = (byte)(uVar3 >> 6) & 7;
  DAT_1056344b = (byte)(uVar3 >> 9) & 7;
  DAT_1056344c = (byte)(uVar3 >> 0xc) & 7;
  DAT_1056344d = (byte)(uVar3 >> 0xf) & 7;
  DAT_1056344f = (byte)(uVar3 >> 0x15) & 7;
  DAT_1056344e = (byte)(uVar3 >> 0x12) & 7;
  uVar3 = *(uint *)(param_1 + 5);
  DAT_10563450 = (byte)uVar3 & 7;
  DAT_10563451 = (byte)(uVar3 >> 3) & 7;
  DAT_10563452 = (byte)(uVar3 >> 6) & 7;
  DAT_10563453 = (byte)(uVar3 >> 9) & 7;
  DAT_10563454 = (byte)(uVar3 >> 0xc) & 7;
  DAT_10563456 = (byte)(uVar3 >> 0x12) & 7;
  DAT_10563455 = (byte)(uVar3 >> 0xf) & 7;
  DAT_10563457 = (byte)(uVar3 >> 0x15) & 7;
  pbVar4 = &DAT_10563449;
  puVar2 = &DAT_1056340f;
  do {
    puVar2[-4] = (&DAT_10563458)[(uint)pbVar4[-1] * 2];
    *puVar2 = (&DAT_10563458)[(uint)*pbVar4 * 2];
    puVar2[4] = (&DAT_10563458)[(uint)pbVar4[1] * 2];
    puVar2[8] = (&DAT_10563458)[(uint)pbVar4[2] * 2];
    puVar2 = puVar2 + 0x10;
    pbVar4 = pbVar4 + 4;
  } while ((int)puVar2 < 0x1056344f);
  puVar2 = &DAT_1056340b;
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
  } while ((int)puVar2 < 0x1056344b);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1028a230(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 *in_EAX;
  undefined1 *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  
  bVar1 = *param_1;
  _DAT_105634b8 = (ushort)bVar1;
  uVar5 = (uint)param_1[1];
  _DAT_105634ba = (ushort)param_1[1];
  uVar3 = (uint)(ushort)bVar1;
  if (_DAT_105634b8 < _DAT_105634ba || bVar1 == _DAT_105634ba) {
    _DAT_105634bc = (undefined2)((uVar5 + uVar3 * 4) / 5);
    _DAT_105634be = (undefined2)((uVar3 * 3 + uVar5 * 2) / 5);
    _DAT_105634c0 = (undefined2)((uVar5 * 3 + uVar3 * 2) / 5);
    _DAT_105634c2 = (undefined2)((uVar3 + uVar5 * 4) / 5);
    _DAT_105634c4 = 0;
    _DAT_105634c6 = 0xff;
  }
  else {
    _DAT_105634bc = (undefined2)((uVar5 + uVar3 * 6) / 7);
    _DAT_105634be = (undefined2)((uVar3 * 5 + uVar5 * 2) / 7);
    _DAT_105634c0 = (undefined2)((uVar5 * 3 + uVar3 * 4) / 7);
    _DAT_105634c2 = (undefined2)((uVar3 * 3 + uVar5 * 4) / 7);
    _DAT_105634c4 = (undefined2)((uVar5 * 5 + uVar3 * 2) / 7);
    _DAT_105634c6 = (undefined2)((uVar3 + uVar5 * 6) / 7);
  }
  uVar3 = *(uint *)(param_1 + 2);
  DAT_105634a8 = (byte)uVar3 & 7;
  DAT_105634a9 = (byte)(uVar3 >> 3) & 7;
  DAT_105634aa = (byte)(uVar3 >> 6) & 7;
  DAT_105634ab = (byte)(uVar3 >> 9) & 7;
  DAT_105634ac = (byte)(uVar3 >> 0xc) & 7;
  DAT_105634ad = (byte)(uVar3 >> 0xf) & 7;
  DAT_105634af = (byte)(uVar3 >> 0x15) & 7;
  DAT_105634ae = (byte)(uVar3 >> 0x12) & 7;
  uVar3 = *(uint *)(param_1 + 5);
  DAT_105634b0 = (byte)uVar3 & 7;
  DAT_105634b1 = (byte)(uVar3 >> 3) & 7;
  DAT_105634b2 = (byte)(uVar3 >> 6) & 7;
  DAT_105634b3 = (byte)(uVar3 >> 9) & 7;
  DAT_105634b4 = (byte)(uVar3 >> 0xc) & 7;
  DAT_105634b6 = (byte)(uVar3 >> 0x12) & 7;
  DAT_105634b5 = (byte)(uVar3 >> 0xf) & 7;
  DAT_105634b7 = (byte)(uVar3 >> 0x15) & 7;
  pbVar4 = &DAT_105634a9;
  puVar2 = &DAT_1056346f;
  do {
    puVar2[-4] = (&DAT_105634b8)[(uint)pbVar4[-1] * 2];
    *puVar2 = (&DAT_105634b8)[(uint)*pbVar4 * 2];
    puVar2[4] = (&DAT_105634b8)[(uint)pbVar4[1] * 2];
    puVar2[8] = (&DAT_105634b8)[(uint)pbVar4[2] * 2];
    puVar2 = puVar2 + 0x10;
    pbVar4 = pbVar4 + 4;
  } while ((int)puVar2 < 0x105634af);
  puVar2 = &DAT_1056346b;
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
  } while ((int)puVar2 < 0x105634ab);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1028a540(byte *param_1,int param_2,int param_3)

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
  _DAT_10563518 = (ushort)bVar1;
  uVar6 = (uint)param_1[1];
  _DAT_1056351a = (ushort)param_1[1];
  uVar4 = (uint)(ushort)bVar1;
  if (_DAT_10563518 < _DAT_1056351a || bVar1 == _DAT_1056351a) {
    _DAT_1056351c = (undefined2)((uVar6 + uVar4 * 4) / 5);
    _DAT_1056351e = (undefined2)((uVar4 * 3 + uVar6 * 2) / 5);
    _DAT_10563520 = (undefined2)((uVar6 * 3 + uVar4 * 2) / 5);
    _DAT_10563522 = (undefined2)((uVar4 + uVar6 * 4) / 5);
    _DAT_10563524 = 0;
    _DAT_10563526 = 0xff;
  }
  else {
    _DAT_1056351c = (undefined2)((uVar6 + uVar4 * 6) / 7);
    _DAT_1056351e = (undefined2)((uVar4 * 5 + uVar6 * 2) / 7);
    _DAT_10563520 = (undefined2)((uVar6 * 3 + uVar4 * 4) / 7);
    _DAT_10563522 = (undefined2)((uVar4 * 3 + uVar6 * 4) / 7);
    _DAT_10563524 = (undefined2)((uVar6 * 5 + uVar4 * 2) / 7);
    _DAT_10563526 = (undefined2)((uVar4 + uVar6 * 6) / 7);
  }
  uVar4 = *(uint *)(param_1 + 2);
  DAT_10563508 = (byte)uVar4 & 7;
  DAT_10563509 = (byte)(uVar4 >> 3) & 7;
  DAT_1056350a = (byte)(uVar4 >> 6) & 7;
  DAT_1056350b = (byte)(uVar4 >> 9) & 7;
  DAT_1056350c = (byte)(uVar4 >> 0xc) & 7;
  DAT_1056350d = (byte)(uVar4 >> 0xf) & 7;
  DAT_1056350f = (byte)(uVar4 >> 0x15) & 7;
  DAT_1056350e = (byte)(uVar4 >> 0x12) & 7;
  uVar4 = *(uint *)(param_1 + 5);
  DAT_10563510 = (byte)uVar4 & 7;
  DAT_10563511 = (byte)(uVar4 >> 3) & 7;
  DAT_10563512 = (byte)(uVar4 >> 6) & 7;
  DAT_10563513 = (byte)(uVar4 >> 9) & 7;
  DAT_10563514 = (byte)(uVar4 >> 0xc) & 7;
  DAT_10563516 = (byte)(uVar4 >> 0x12) & 7;
  DAT_10563515 = (byte)(uVar4 >> 0xf) & 7;
  DAT_10563517 = (byte)(uVar4 >> 0x15) & 7;
  pbVar5 = &DAT_10563509;
  puVar2 = &DAT_105634cf;
  do {
    puVar2[-4] = (&DAT_10563518)[(uint)pbVar5[-1] * 2];
    *puVar2 = (&DAT_10563518)[(uint)*pbVar5 * 2];
    puVar2[4] = (&DAT_10563518)[(uint)pbVar5[1] * 2];
    puVar2[8] = (&DAT_10563518)[(uint)pbVar5[2] * 2];
    puVar2 = puVar2 + 0x10;
    pbVar5 = pbVar5 + 4;
  } while ((int)puVar2 < 0x1056350f);
  pbVar5 = &DAT_105634cb;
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
  } while ((int)pbVar5 < 0x1056350b);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1028a870(byte *param_1,int param_2,int param_3)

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
  _DAT_10563578 = (ushort)bVar1;
  uVar6 = (uint)param_1[1];
  _DAT_1056357a = (ushort)param_1[1];
  uVar3 = (uint)(ushort)bVar1;
  if (_DAT_10563578 < _DAT_1056357a || bVar1 == _DAT_1056357a) {
    _DAT_1056357c = (undefined2)((uVar6 + uVar3 * 4) / 5);
    _DAT_1056357e = (undefined2)((uVar3 * 3 + uVar6 * 2) / 5);
    _DAT_10563580 = (undefined2)((uVar6 * 3 + uVar3 * 2) / 5);
    _DAT_10563582 = (undefined2)((uVar3 + uVar6 * 4) / 5);
    _DAT_10563584 = 0;
    _DAT_10563586 = 0xff;
  }
  else {
    _DAT_1056357c = (undefined2)((uVar6 + uVar3 * 6) / 7);
    _DAT_1056357e = (undefined2)((uVar3 * 5 + uVar6 * 2) / 7);
    _DAT_10563580 = (undefined2)((uVar6 * 3 + uVar3 * 4) / 7);
    _DAT_10563582 = (undefined2)((uVar3 * 3 + uVar6 * 4) / 7);
    _DAT_10563584 = (undefined2)((uVar6 * 5 + uVar3 * 2) / 7);
    _DAT_10563586 = (undefined2)((uVar3 + uVar6 * 6) / 7);
  }
  uVar3 = *(uint *)(param_1 + 2);
  DAT_10563568 = (byte)uVar3 & 7;
  DAT_10563569 = (byte)(uVar3 >> 3) & 7;
  DAT_1056356a = (byte)(uVar3 >> 6) & 7;
  DAT_1056356b = (byte)(uVar3 >> 9) & 7;
  DAT_1056356c = (byte)(uVar3 >> 0xc) & 7;
  DAT_1056356d = (byte)(uVar3 >> 0xf) & 7;
  DAT_1056356f = (byte)(uVar3 >> 0x15) & 7;
  DAT_1056356e = (byte)(uVar3 >> 0x12) & 7;
  uVar3 = *(uint *)(param_1 + 5);
  DAT_10563570 = (byte)uVar3 & 7;
  DAT_10563571 = (byte)(uVar3 >> 3) & 7;
  DAT_10563572 = (byte)(uVar3 >> 6) & 7;
  DAT_10563573 = (byte)(uVar3 >> 9) & 7;
  DAT_10563574 = (byte)(uVar3 >> 0xc) & 7;
  DAT_10563576 = (byte)(uVar3 >> 0x12) & 7;
  DAT_10563575 = (byte)(uVar3 >> 0xf) & 7;
  DAT_10563577 = (byte)(uVar3 >> 0x15) & 7;
  pbVar4 = &DAT_10563569;
  puVar2 = &DAT_1056352f;
  do {
    puVar2[-4] = (&DAT_10563578)[(uint)pbVar4[-1] * 2];
    *puVar2 = (&DAT_10563578)[(uint)*pbVar4 * 2];
    puVar2[4] = (&DAT_10563578)[(uint)pbVar4[1] * 2];
    puVar2[8] = (&DAT_10563578)[(uint)pbVar4[2] * 2];
    puVar2 = puVar2 + 0x10;
    pbVar4 = pbVar4 + 4;
  } while ((int)puVar2 < 0x1056356f);
  pbVar4 = &DAT_1056352b;
  do {
    iVar7 = 4;
    do {
      if (param_3 == 0) {
        uVar5 = (ushort)(*pbVar4 & 0xf) << 8;
LAB_1028ab87:
        *in_EAX = uVar5;
      }
      else if (param_3 == 1) {
        *in_EAX = (ushort)(*pbVar4 & 0xf) << 4 | *in_EAX & 0xff0f;
      }
      else {
        if (param_3 == 2) {
          uVar5 = (ushort)(*pbVar4 & 0xf) | *in_EAX & 0xfff0;
          goto LAB_1028ab87;
        }
        *in_EAX = (ushort)*pbVar4 << 0xc | *in_EAX & 0xfff;
      }
      in_EAX = in_EAX + 1;
      pbVar4 = pbVar4 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    in_EAX = in_EAX + param_2 + -4;
    if (0x1056356a < (int)pbVar4) {
      return;
    }
  } while( true );
}



undefined1 * FUN_1028abb0(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 0:
    return &LAB_10289100;
  case 1:
    return &LAB_10289120;
  case 2:
    return &LAB_10289160;
  case 3:
    return &LAB_102891b0;
  default:
    return (undefined1 *)0x0;
  case 5:
    return &LAB_10289200;
  case 6:
    return &LAB_10289240;
  case 8:
    return &LAB_10289280;
  case 9:
    return &LAB_102892c0;
  case 10:
    return &LAB_10289320;
  case 0xb:
    return &LAB_10289380;
  case 0xc:
    return &LAB_102893c0;
  case 0x10:
    return &LAB_10289400;
  case 0x11:
    return &LAB_10289450;
  case 0x12:
    return &LAB_102894d0;
  case 0x13:
    return &LAB_102895d0;
  case 0x15:
    return &LAB_10289540;
  case 0x16:
    return &LAB_10289660;
  case 0x17:
    return &LAB_10289100;
  case 0x19:
    return &LAB_102896a0;
  case 0x1a:
    return &LAB_10289100;
  }
}



undefined1 * FUN_1028acb0(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 0:
    return &LAB_10289100;
  case 1:
    return &LAB_10289120;
  case 2:
    return &LAB_10288c20;
  case 3:
    return &LAB_10288c60;
  default:
    return (undefined1 *)0x0;
  case 5:
    return &LAB_10288ca0;
  case 6:
    return &LAB_10288d30;
  case 8:
    return &LAB_10288dd0;
  case 9:
    return &LAB_10288e00;
  case 10:
    return &LAB_10288e50;
  case 0xb:
    return &LAB_10288ea0;
  case 0xc:
    return &LAB_102893c0;
  case 0x10:
    return &LAB_10288ee0;
  case 0x11:
    return &LAB_10288f20;
  case 0x12:
    return &LAB_10288f90;
  case 0x13:
    return &LAB_10289060;
  case 0x15:
    return &LAB_10288ff0;
  case 0x16:
    return &LAB_102890d0;
  case 0x17:
    return &LAB_10289100;
  case 0x1a:
    return &LAB_10289100;
  }
}



void FUN_1028ada0(undefined2 *param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  float *pfVar2;
  float10 fVar3;
  
  puVar1 = param_1 + param_3 * param_4 * 4;
  if (param_1 < puVar1) {
    pfVar2 = (float *)(param_2 + 8);
    do {
      fVar3 = (float10)FUN_10022b50(*param_1);
      pfVar2[-2] = (float)fVar3;
      fVar3 = (float10)FUN_10022b50(param_1[1]);
      pfVar2[-1] = (float)fVar3;
      fVar3 = (float10)FUN_10022b50(param_1[2]);
      param_1 = param_1 + 4;
      *pfVar2 = (float)fVar3;
      pfVar2 = pfVar2 + 3;
    } while (param_1 < puVar1);
  }
  return;
}



void FUN_1028ae00(int param_1,int param_2,int param_3,int param_4,uint param_5)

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
          fVar5 = (float10)FUN_10022b50(puVar4[-2]);
          pfVar3[-2] = (float)fVar5;
          fVar5 = (float10)FUN_10022b50(puVar4[-1]);
          pfVar3[-1] = (float)fVar5;
          fVar5 = (float10)FUN_10022b50(*puVar4);
          *pfVar3 = (float)fVar5;
          fVar5 = (float10)FUN_10022b50(puVar4[1]);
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



void FUN_1028aea0(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar1 = param_1 + param_3 * param_4 * 3;
  if (param_1 < puVar1) {
    puVar3 = (undefined2 *)(param_2 + 4);
    do {
      uVar2 = FUN_100bf830(*param_1);
      puVar3[-2] = uVar2;
      uVar2 = FUN_100bf830(param_1[1]);
      puVar3[-1] = uVar2;
      uVar2 = FUN_100bf830(param_1[2]);
      *puVar3 = uVar2;
      param_1 = param_1 + 3;
      puVar3 = puVar3 + 4;
    } while (param_1 < puVar1);
  }
  return;
}



void FUN_1028af00(int param_1,int param_2,int param_3,int param_4)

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
  FUN_102cf090();
  local_4 = local_4 | 0xf;
  local_204 = 0;
  local_200 = 0;
  local_1fc = 0;
  local_1f8 = 0;
  FUN_102cf160(param_3,param_4,1);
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
  FUN_1028ed90(0x41000000);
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
          uVar3 = FUN_10288300(&local_2ac);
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
  thunk_FUN_102cf090();
  return;
}



void FUN_1028b1a0(int param_1,int param_2,int param_3,int param_4)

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
  FUN_102cf090();
  local_4 = local_4 | 0xf;
  local_204 = 0;
  local_200 = 0;
  local_1fc = 0;
  local_1f8 = 0;
  FUN_102cf160(param_3,param_4,1);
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
  FUN_1028ed90(0x41000000);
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
          uVar3 = FUN_10288300(&local_2ac);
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
  thunk_FUN_102cf090();
  return;
}



void FUN_1028b440(ushort *param_1,int param_2,int param_3,int param_4)

{
  ushort *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar1 = param_1 + param_3 * param_4 * 4;
  if (param_1 < puVar1) {
    puVar3 = (undefined2 *)(param_2 + 4);
    param_2 = (int)param_1 - param_2;
    do {
      uVar2 = FUN_100bf830((float)*param_1 * 1.5258789e-05);
      puVar3[-2] = uVar2;
      uVar2 = FUN_100bf830((float)param_1[1] * 1.5258789e-05);
      puVar3[-1] = uVar2;
      uVar2 = FUN_100bf830((float)*(ushort *)(param_2 + (int)puVar3) * 1.5258789e-05);
      *puVar3 = uVar2;
      uVar2 = FUN_100bf830((float)param_1[3] * 1.5258789e-05);
      puVar3[1] = uVar2;
      param_1 = param_1 + 4;
      puVar3 = puVar3 + 4;
    } while (param_1 < puVar1);
  }
  return;
}



void FUN_1028b500(uint param_1,int param_2,int param_3,int param_4)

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
        fVar6 = (float10)FUN_10022b50(*(undefined2 *)((uVar2 - (int)puVar3) + (int)puVar4));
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

void FUN_1028b5c0(int param_1,undefined4 *param_2,uint param_3)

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
          FUN_10288460(local_28,local_34);
          puVar3 = local_10;
          FUN_10289770(param_1,local_30,local_2c,local_28);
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

void FUN_1028b710(int param_1,undefined4 *param_2,uint param_3)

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
          FUN_10288460(local_2c,local_28);
          puVar3 = local_10;
          FUN_102898b0(param_3,local_34,local_30,local_2c,local_28);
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

void FUN_1028b870(int param_1,undefined2 *param_2,uint param_3)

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
          FUN_10288460(local_2c,local_28);
          puVar2 = local_14;
          FUN_10289980(param_1,local_34,local_30,local_2c,local_28);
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

void FUN_1028b9d0(int param_1,undefined2 *param_2,uint param_3)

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
          FUN_10288460(local_2c,local_28);
          puVar2 = local_14;
          FUN_10289a90(param_1,local_34,local_30,local_2c,local_28);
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

void FUN_1028bb30(int param_1,undefined2 *param_2,uint param_3)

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
          FUN_10288460(local_34,local_30);
          FUN_10289b90(param_1,local_2c,local_28);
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

void FUN_1028bc70(int param_1,undefined2 *param_2,uint param_3)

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
          FUN_10288460(local_2c,local_28);
          puVar2 = local_10;
          FUN_10289d80(param_1,local_34,local_30,local_2c,local_28);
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

void FUN_1028bdc0(int param_1,undefined2 *param_2,uint param_3)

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
          FUN_10288460(local_2c,local_28);
          puVar2 = local_10;
          FUN_10289e50(param_1,local_34,local_30,local_2c,local_28);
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

void __thiscall FUN_1028bf10(uint param_1,int param_2,undefined4 *param_3,char param_4)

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
    local_18 = param_3;
    uVar6 = param_1 + 3 & 0xfffffffc;
    uVar4 = in_EAX + 3 & 0xfffffffc;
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
          FUN_10289f20(iVar5,uVar6,0);
          if (param_4 != '\0') {
            iVar5 = iVar5 + 8;
            FUN_10289f20(iVar5,uVar6,1);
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

void FUN_1028c040(int param_1,undefined4 *param_2,uint param_3)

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
          FUN_10288460(local_28,local_34);
          puVar2 = local_10;
          FUN_10289770(param_1 + 8,local_30,local_2c,local_28);
          FUN_1028a230(param_1,param_3,3);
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

void FUN_1028c1b0(int param_1,undefined4 *param_2,uint param_3)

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
          FUN_10288460(local_2c,local_28);
          puVar2 = local_10;
          FUN_102898b0(param_3,local_34,local_30,local_2c,local_28);
          FUN_10289f20(param_1,param_3,3);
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

void FUN_1028c320(int param_1,undefined2 *param_2,uint param_3)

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
          FUN_10288460(local_2c,local_28);
          puVar1 = local_10;
          FUN_10289980(param_1 + 8,local_34,local_30,local_2c,local_28);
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

void FUN_1028c480(int param_1,undefined2 *param_2,uint param_3)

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
          FUN_10288460(local_2c,local_28);
          puVar1 = local_10;
          FUN_10289a90(param_1 + 8,local_34,local_30,local_2c,local_28);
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

void FUN_1028c5e0(int param_1,undefined2 *param_2,uint param_3)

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
          FUN_10288460(local_34,local_30);
          FUN_10289b90(iVar5 + 8,local_2c,local_28);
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

void FUN_1028c730(int param_1,undefined2 *param_2,uint param_3)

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
          FUN_10288460(local_2c,local_28);
          puVar2 = local_14;
          FUN_10289d80(iVar5 + 8,local_34,local_30,local_2c,local_28);
          FUN_1028a540(iVar5,param_3,3);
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

void FUN_1028c890(int param_1,undefined2 *param_2,uint param_3)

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
          FUN_10288460(local_2c,local_28);
          puVar2 = local_14;
          FUN_10289e50(iVar5 + 8,local_34,local_30,local_2c,local_28);
          FUN_1028a870(iVar5,param_3,3);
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
FUN_1028c9f0(void *param_1,int param_2,void *param_3,int param_4,int param_5,int param_6,int param_7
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
      FUN_102889b0(param_1,param_3,param_5);
      return 1;
    }
    if (param_4 == 0x18) {
      FUN_1028b440(param_1,param_3,param_5);
      return 1;
    }
  }
  else if (param_2 == 0x18) {
    if (param_4 == 0x1c) {
      FUN_1028ada0(param_1,param_3,param_5);
      return 1;
    }
    if (param_4 == 0x1d) {
      FUN_1028ae00(param_1,param_3,param_5,param_6);
      return 1;
    }
    if (param_4 == 0x19) {
      FUN_1028b500(param_1,param_3,param_5);
      return 1;
    }
  }
  else if (param_2 == 0x1c) {
    if (param_4 == 0x19) {
      FUN_10288b10(param_1,param_3,param_5);
      return 1;
    }
    if (param_4 == 0x18) {
      FUN_1028aea0(param_1,param_3,param_5);
      return 1;
    }
    if (param_4 == 0) {
      FUN_1028af00(param_1,param_3,param_5);
      return 1;
    }
    if (param_4 == 0xc) {
      FUN_1028b1a0(param_1,param_3,param_5);
      return 1;
    }
  }
  if (((((param_4 == 0xd) || (param_4 == 0xe)) || (param_4 == 0xf)) ||
      ((param_4 == 0x26 || (param_4 == 0x25)))) && (param_2 == param_4)) {
    _Size = FUN_10286190(param_5,param_6,1,param_2);
    _memcpy(param_3,param_1,_Size);
    return 1;
  }
  if ((((param_2 == 0) || (param_2 == 2)) || ((param_2 == 0xc || (param_2 == 0x10)))) &&
     (((param_4 == 0xd || (param_4 == 0xe)) || (param_4 == 0xf)))) {
    uVar1 = FUN_102887d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return uVar1;
  }
  if ((param_2 == 0xb) && ((param_4 == 0x26 || (param_4 == 0x25)))) {
    uVar1 = FUN_10288670(param_1,0xb,param_3,param_4,param_5,param_6,param_7,param_8);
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
          FUN_1028b5c0(param_1,param_3);
          return 1;
        }
        if ((param_4 == 0xc) || (param_4 == 0x10)) {
          FUN_1028b710(param_1,param_3);
          return 1;
        }
        if (param_4 == 2) {
          FUN_1028b870(param_1,param_3);
          return 1;
        }
        if (param_4 == 3) {
          FUN_1028b9d0(param_1,param_3);
          return 1;
        }
        if (param_4 == 0x11) {
          FUN_1028bb30(param_1,param_3);
          return 1;
        }
        if ((param_4 == 0x15) || (param_4 == 0x12)) {
          FUN_1028bc70(param_1,param_3);
          return 1;
        }
        if (param_4 == 0x13) {
          FUN_1028bdc0(param_1,param_3);
          return 1;
        }
      }
      else if ((param_2 == 0x25) || (param_2 == 0x26)) {
        if (param_4 == 0xc) {
          FUN_1028bf10(param_1,param_3);
          return 1;
        }
      }
      else if (param_2 == 0xf) {
        if (param_4 == 0) {
          FUN_1028c040(param_1,param_3);
          return 1;
        }
        if ((param_4 == 0xc) || (param_4 == 0x10)) {
          FUN_1028c1b0(param_1,param_3);
          return 1;
        }
        if (param_4 == 2) {
          FUN_1028c320(param_1,param_3);
          return 1;
        }
        if (param_4 == 3) {
          FUN_1028c480(param_1,param_3);
          return 1;
        }
        if (param_4 == 0x11) {
          FUN_1028c5e0(param_1,param_3);
          return 1;
        }
        if ((param_4 == 0x15) || (param_4 == 0x12)) {
          FUN_1028c730(param_1,param_3);
          return 1;
        }
        if (param_4 == 0x13) {
          FUN_1028c890(param_1,param_3);
          return 1;
        }
      }
    }
  }
  else if (((param_4 != 0xd) &&
           ((((param_4 != 0xe && (param_4 != 0xf)) && (param_4 != 0x26)) &&
            ((param_4 != 0x25 && (param_2 != 0xd)))))) &&
          (((param_2 != 0xe && ((param_2 != 0xf && (param_2 != 0x26)))) && (param_2 != 0x25)))) {
    iVar2 = FUN_10286150();
    iVar3 = FUN_10286150(param_4);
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
      iVar2 = param_5 * -4;
      *(undefined4 *)(auStack_e + iVar2 + -0x12) = 0x1028cd55;
      pcVar4 = (code *)FUN_1028abb0();
      *(undefined4 *)(auStack_e + iVar2 + -0x12) = 0x1028cd61;
      pcVar5 = (code *)FUN_1028acb0();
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
          *(undefined4 *)(puVar8 + -0x10) = 0x1028cd91;
          (*pcVar4)();
          *(int *)(puVar6 + -4) = param_5;
          *(void **)(puVar6 + -8) = param_3;
          *(undefined1 **)(puVar6 + -0xc) = auStack_e + iVar2 + -0xe;
          puVar7 = puVar6 + -0x10;
          *(undefined4 *)(puVar6 + -0x10) = 0x1028cd9a;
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



DWORD FUN_1028d100(void)

{
  _SYSTEM_INFO local_24;
  
  GetSystemInfo(&local_24);
  return local_24.dwNumberOfProcessors;
}



undefined4 FUN_1028d120(undefined4 param_1)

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



undefined4 FUN_1028d1d0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if ((param_1 == 1) || (param_1 != 2)) {
    return 8;
  }
  return 1;
}



int FUN_1028d200(undefined4 param_1,int param_2,int param_3,int param_4)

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
    uVar1 = FUN_1028d120(param_1,param_2,param_3);
    iVar2 = FUN_1028f4a0(uVar1);
    return iVar2;
  }
  return param_3 * param_4;
}



undefined4 FUN_1028d290(int param_1,int param_2,int *param_3)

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
  
  piVar3 = (int *)FUN_1028f170(in_stack_0000001c);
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
           FUN_1028f760(uVar6,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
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
    if ((puVar7 != (undefined4 *)0x1) && (puVar7 == (undefined4 *)0x2)) {
      return 1;
    }
  }
  return 8;
}



void __fastcall FUN_1028d530(int *param_1)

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
FUN_1028d5e0(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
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
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10345416;
  local_c = ExceptionList;
  uVar3 = DAT_104dc240 ^ (uint)(apvStack_70c + -0xc);
  ExceptionList = &local_c;
  local_720 = DAT_10563590;
  if (0x3f < DAT_10563590) {
    local_720 = 0x40;
  }
  local_724 = *(uint *)(param_2 + 8);
  local_714 = *(int *)(param_1 + 0x18);
  local_71c = *(int *)(param_2 + 0x18);
  _eh_vector_constructor_iterator_
            (local_60c,0x18,0x40,(_func_void_void_ptr *)&LAB_1028d520,FUN_1028d530);
  local_4 = 0;
  local_728 = (HANDLE)0x0;
  local_718 = 0;
  if (local_720 != 0) {
    lpParameter = local_60c;
    do {
      piVar4 = (int *)FUN_1028f170(param_7,uVar3);
      *lpParameter = piVar4;
      if (piVar4 == (int *)0x0) {
        local_4 = 0xffffffff;
        _eh_vector_destructor_iterator_(local_60c,0x18,0x40,FUN_1028d530);
        ExceptionList = local_c;
        return 7;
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
        uVar6 = FUN_1028f760(local_72c,*(undefined4 *)(param_1 + 4),uVar5,
                             *(undefined4 *)(param_1 + 0xc),local_714);
        lpParameter[1] = uVar6;
        uVar7 = (**(code **)(*(int *)*lpParameter + 0x1c))
                          (*(undefined4 *)(param_2 + 4),uVar5,*(undefined4 *)(param_2 + 0xc),
                           local_71c);
        uVar6 = *(undefined4 *)(param_1 + 4);
        uVar1 = *(undefined4 *)(param_1 + 0x10);
        lpParameter[2] = uVar7;
        iVar8 = FUN_1028d200(uVar1,uVar6,uVar5,*(undefined4 *)(param_1 + 0xc));
        local_714 = local_714 + iVar8;
        iVar8 = FUN_1028f4a0(param_7,*(undefined4 *)(param_2 + 4),uVar5);
        local_71c = local_71c + iVar8;
        if ((lpParameter[1] == 0) || (lpParameter[2] == 0)) {
          local_4 = 0xffffffff;
          _eh_vector_destructor_iterator_(local_60c,0x18,0x40,FUN_1028d530);
          ExceptionList = local_c;
          return 8;
        }
        lpParameter[3] = param_4;
        lpParameter[4] = param_5;
        lpParameter[5] = param_6;
        pvVar9 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_1028d580,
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
  _eh_vector_destructor_iterator_(local_60c,0x18,0x40,FUN_1028d530);
  ExceptionList = local_c;
  return uVar6;
}



undefined4 FUN_1028da60(int *param_1)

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
  uVar2 = FUN_1028d200(iVar1,param_1[1],param_1[2],param_1[3]);
  return uVar2;
}



int FUN_1028daa0(int *param_1,char param_2)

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
      uVar2 = FUN_1028da60(param_1);
      if (uVar2 <= (uint)param_1[5]) {
        return 0;
      }
    }
  }
  return 3 - (uint)(param_2 != '\0');
}



undefined4
FUN_1028db20(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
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
  uVar1 = FUN_1028da60(param_1);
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
  uVar1 = FUN_1028da60(param_2);
  if ((uint)param_2[5] < uVar1) {
    return 3;
  }
  if ((param_1[1] != param_2[1]) || (param_1[2] != param_2[2])) {
    return 6;
  }
  iVar2 = FUN_1028d120(param_1[4]);
  if (iVar2 == 0) {
    return 4;
  }
  iVar2 = param_2[4];
  uVar12 = FUN_1028d120(iVar2);
  iVar10 = (int)((ulonglong)uVar12 >> 0x20);
  iVar9 = (int)uVar12;
  if (iVar9 == 0) {
    return 4;
  }
  if (iVar10 == iVar9) {
    if ((extraout_ECX == iVar2) && (param_1[3] == param_2[3])) {
      _Size = FUN_1028da60(param_1);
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
    puVar4 = (undefined4 *)FUN_1028f760(uVar3,param_1[1],param_1[2],param_1[3],param_1[6]);
    if (puVar4 == (undefined4 *)0x0) {
      return 8;
    }
    piVar5 = (int *)FUN_1028f760(uVar11,param_2[1],param_2[2],param_2[3],param_2[6]);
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
      if (DAT_10563590 < 2) {
        uVar3 = FUN_1028d290(param_1,param_2,param_3,param_4,param_5,param_6,iVar9);
        return uVar3;
      }
      uVar3 = FUN_1028d5e0(param_1,param_2,param_3,param_4,param_5,param_6);
      return uVar3;
    }
LAB_1028df27:
    piVar5 = (int *)FUN_1028f170(iVar10);
    puVar4 = (undefined4 *)FUN_1028f170(iVar9);
    if (piVar5 == (int *)0x0) {
LAB_1028e04c:
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)(1);
      }
      return 7;
    }
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*piVar5)(1);
      goto LAB_1028e04c;
    }
    iVar2 = param_1[6];
    puVar6 = (undefined4 *)
             (*(code *)((undefined4 *)*piVar5)[7])(param_1[1],param_1[2],param_1[3],iVar2);
    puVar4 = (undefined4 *)FUN_1028f760(5,param_2[1],param_2[2],0,0);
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
      uVar3 = FUN_1028d1d0(iVar9);
      return uVar3;
    }
    (**(code **)*piVar5)(1);
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)*puVar6)(1);
    }
    if (puVar4 == (undefined4 *)0x0) goto LAB_1028df0e;
    puVar4 = (undefined4 *)*puVar4;
  }
  else {
    if (iVar9 != 1) goto LAB_1028df27;
    piVar5 = (int *)FUN_1028f170(iVar10);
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
    puVar7 = (undefined4 *)FUN_1028f760(uVar3,param_2[1],param_2[2],param_2[3],param_2[6]);
    if ((puVar4 != (undefined4 *)0x0) && (puVar7 != (undefined4 *)0x0)) {
      uVar1 = __controlfp(0,0);
      __controlfp(0x8001f,0x8001f);
      (**(code **)(*piVar5 + 0x24))(puVar4,puVar7);
      __controlfp(uVar1,0x8001f);
      (**(code **)*piVar5)(1);
      (**(code **)*puVar4)(1);
      (**(code **)*puVar7)(1);
      uVar3 = FUN_1028d1d0(iVar2);
      return uVar3;
    }
    (**(code **)*piVar5)(1);
    if (puVar4 == (undefined4 *)0x0) goto LAB_1028df0e;
    puVar4 = (undefined4 *)*puVar4;
  }
  (*(code *)*puVar4)(1);
LAB_1028df0e:
  if (puVar7 != (undefined4 *)0x0) {
    (**(code **)*puVar7)(1);
  }
  return 8;
}



void FUN_1028e070(int param_1,int param_2,int param_3,uint *param_4,uint param_5,int param_6)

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
    DAT_10563598 = 0;
  }
  else if ((local_838 == 0x100) || (local_838 == 0x200)) {
    DAT_10563598 = 1;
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
                       (longlong)DAT_10563594 & 0xffffffffU) / 0xff) << ((byte)local_858 & 0x1f);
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
          if (DAT_104d4720 <= local_874) {
            local_874 = DAT_104d4720;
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
                uVar4 = DAT_104d4720;
                if (0 < (int)DAT_104d4720) {
                  do {
                    if ((int)local_88c < (int)local_874) {
                      local_7f8 = (*(uint *)(param_1 + 100) & *puVar16) >> (bVar6 & 0x1f);
                      local_818 = *(uint *)(param_1 + 100) >> (bVar6 & 0x1f);
                      auStack_7f4[0] = 0;
                      uStack_814 = 0;
                      FUN_10324800(((double)local_7f8 / (double)local_818) * 15.0 + 0.5);
                      iVar8 = __ftol();
                      local_864 = iVar8 << 0xc | CONCAT22(extraout_var,(ushort)local_864 >> 4);
                      uVar4 = DAT_104d4720;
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
              puVar16 = (uint *)((int)puVar16 + (*(int *)(param_1 + 0x10) - DAT_104d4720 * uVar3));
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
              if (0 < (int)DAT_104d4720) {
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
                } while (local_888 < (int)DAT_104d4720);
              }
              local_890 = local_890 + 1;
              puVar16 = (uint *)((int)puVar16 + (iVar9 - DAT_104d4720 * uVar3));
            } while ((int)local_890 < 4);
            local_65c = 0;
            local_658 = 0;
            if (local_720 == 0) {
              local_650[1] = 0;
              local_650[0] = 0;
LAB_1028e386:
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
              FUN_10298af0();
              iVar8 = local_588[0];
              uVar4 = local_650[1];
              if (local_650[0] == local_650[1]) goto LAB_1028e386;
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
            uVar4 = ((int)(DAT_104d4720 + ((int)DAT_104d4720 >> 0x1f & 3U)) >> 2) * 6;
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
            if (0 < (int)(DAT_104d4720 + ((int)DAT_104d4720 >> 0x1f & 3U)) >> 2) {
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
LAB_1028e4c9:
                            uVar10 = (uint)(uVar10 == 0);
                          }
                          else {
                            uVar10 = 9 - uVar10;
                          }
                        }
                        else if ((local_654 == 6) && ((int)uVar10 < 6)) {
                          if ((int)uVar10 < 2) goto LAB_1028e4c9;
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
              } while ((int)local_880 < (int)(DAT_104d4720 + ((int)DAT_104d4720 >> 0x1f & 3U)) >> 2)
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
                if (0 < (int)DAT_104d4720) {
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
                  } while (local_888 < (int)DAT_104d4720);
                }
                local_890 = local_890 + 1;
                local_880 = (uint *)((int)local_880 + (iVar9 - DAT_104d4720 * uVar3));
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
                       (local_84c[4] <= *(uint *)(param_1 + 0x44))) goto LAB_1028ea32;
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
LAB_1028ea32:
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
                     ((*puVar16 & 0xffffff) <= *(uint *)(param_1 + 0x44))) goto LAB_1028e727;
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
LAB_1028e727:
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
            FUN_10295ad0();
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
          if (0 < (int)(DAT_104d4720 + ((int)DAT_104d4720 >> 0x1f & 3U)) >> 2) {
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
            } while (iVar8 < (int)(DAT_104d4720 + ((int)DAT_104d4720 >> 0x1f & 3U)) >> 2);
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



void __thiscall FUN_1028ed90(int *param_1,float param_2)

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
  
  FUN_102998a0(*param_1,param_1[1]);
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
            fVar8 = (float10)FUN_10325540((double)fVar9);
            if (fVar8 <= (float10)255.0) {
              FUN_10325540((double)fVar9);
            }
            iVar2 = FUN_10323720();
            fVar9 = (float10)iVar2;
            fVar8 = (float10)param_2;
            iVar2 = FUN_10323720();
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
  FUN_102cf250(local_2e0,0);
  FUN_102cf250(local_2e0,1);
  FUN_102cf250(local_2e0,2);
  FUN_102cf250(local_2e0,3);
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
  thunk_FUN_102cf090();
  return;
}



void __thiscall FUN_1028f0f0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_LAB_10421904;
  param_1[1] = param_2;
  return;
}



void __fastcall FUN_1028f110(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_10421904;
  return;
}



undefined1 FUN_1028f120(void)

{
  return 0;
}



undefined1 FUN_1028f140(void)

{
  return 0;
}



undefined1 FUN_1028f150(void)

{
  return 0;
}



bool FUN_1028f160(void)

{
  BOOL BVar1;
  
  BVar1 = IsProcessorFeaturePresent(10);
  return BVar1 != 0;
}



undefined4 FUN_1028f170(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_103454cf;
  local_c = ExceptionList;
  uVar1 = DAT_104dc240 ^ (uint)&local_c;
  switch(param_1) {
  case 2:
    ExceptionList = &local_c;
    iVar2 = FUN_10001310(0x2c,uVar1);
    local_4 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_1029c450();
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 3:
    ExceptionList = &local_c;
    iVar2 = FUN_10001310(0x28,uVar1);
    local_4 = 1;
    if (iVar2 != 0) {
      uVar3 = FUN_1029c0d0();
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 4:
    ExceptionList = &local_c;
    iVar2 = FUN_10001310(0x28,uVar1);
    local_4 = 2;
    if (iVar2 != 0) {
      uVar3 = FUN_1029bd50();
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 5:
    ExceptionList = &local_c;
    iVar2 = FUN_10001310(0x28,uVar1);
    local_4 = 3;
    if (iVar2 != 0) {
      uVar3 = FUN_1029ba10();
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 6:
    ExceptionList = &local_c;
    iVar2 = FUN_10001310(0x28,uVar1);
    local_4 = 4;
    if (iVar2 != 0) {
      uVar3 = FUN_1029b6f0();
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 7:
    ExceptionList = &local_c;
    iVar2 = FUN_10001310(0x28,uVar1);
    local_4 = 5;
    if (iVar2 != 0) {
      uVar3 = FUN_1029b2b0();
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 8:
    ExceptionList = &local_c;
    iVar2 = FUN_10001310(0x28,uVar1);
    local_4 = 6;
    if (iVar2 != 0) {
      uVar3 = FUN_1029ae70();
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 9:
    ExceptionList = &local_c;
    iVar2 = FUN_10001310(0x28,uVar1);
    local_4 = 7;
    if (iVar2 != 0) {
      uVar3 = FUN_1029ab20();
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 10:
    ExceptionList = &local_c;
    iVar2 = FUN_10001310(0x28,uVar1);
    local_4 = 8;
    if (iVar2 != 0) {
      uVar3 = FUN_1029a850();
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 0xb:
    ExceptionList = &local_c;
    iVar2 = FUN_10001310(0x28,uVar1);
    local_4 = 9;
    if (iVar2 != 0) {
      uVar3 = FUN_1029a3f0(0xb);
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 0xc:
    ExceptionList = &local_c;
    iVar2 = FUN_10001310(0x28,uVar1);
    local_4 = 10;
    if (iVar2 != 0) {
      uVar3 = FUN_10299db0(0xc);
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 0xd:
    ExceptionList = &local_c;
    iVar2 = FUN_10001310(0x28,uVar1);
    local_4 = 0xb;
    if (iVar2 != 0) {
      uVar3 = FUN_10299db0(0xd);
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 0xe:
    ExceptionList = &local_c;
    iVar2 = FUN_10001310(0x28,uVar1);
    local_4 = 0xc;
    if (iVar2 != 0) {
      uVar3 = FUN_102998d0();
      ExceptionList = local_c;
      return uVar3;
    }
  }
  ExceptionList = local_c;
  return 0;
}



uint FUN_1028f4a0(undefined4 param_1,int param_2,int param_3)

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



ushort FUN_1028f510(void)

{
  float fVar1;
  undefined2 in_FPUControlWord;
  undefined1 uVar2;
  float10 fVar3;
  float fStack00000004;
  undefined1 uStack00000008;
  
  uVar2 = (undefined1)((ushort)in_FPUControlWord >> 8);
  fVar3 = (float10)FUN_10327170();
  fStack00000004 = (float)fVar3 * 127.0 + 128.0;
  if (fStack00000004 < 255.0) {
    fVar1 = 0.0;
    if (0.0 < fStack00000004) goto LAB_1028f5f1;
  }
  else {
    fVar1 = 255.0;
  }
  fStack00000004 = fVar1;
LAB_1028f5f1:
  uStack00000008 = (undefined1)(int)ROUND(fStack00000004);
  return CONCAT11(uVar2,uStack00000008) | 0xc00;
}



float10 FUN_1028f620(void)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_10327170();
  return (float10)(((float)fVar1 + 1.0) * 0.5);
}



undefined4 __fastcall FUN_1028f6b0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



undefined4 FUN_1028f6c0(void)

{
  return 1;
}



short * __thiscall FUN_1028f6f0(short *param_1,float param_2)

{
  short sVar1;
  
  if (param_2 == 0.0) {
    *param_1 = 0;
    return param_1;
  }
  if (*(short *)(&DAT_10462060 + ((uint)param_2 >> 0x17) * 2) == 0) {
    sVar1 = FUN_1029c940(param_2);
    *param_1 = sVar1;
    return param_1;
  }
  *param_1 = (short)(((uint)param_2 & 0x7fffff) + 0x1000 >> 0xd) +
             *(short *)(&DAT_10462060 + ((uint)param_2 >> 0x17) * 2);
  return param_1;
}



undefined4
FUN_1028f760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10345532;
  local_c = ExceptionList;
  uVar1 = DAT_104dc240 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  switch(param_1) {
  case 1:
    iVar2 = FUN_10001310(0x1c,uVar1);
    local_4 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_1029ed10(param_2,param_3,param_4,param_5);
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 2:
    iVar2 = FUN_10001310(0x1c,uVar1);
    local_4 = 1;
    if (iVar2 != 0) {
      uVar3 = FUN_1029e2c0(param_2,param_3,param_4,param_5);
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 3:
    iVar2 = FUN_10001310(0x1c,uVar1);
    local_4 = 2;
    if (iVar2 != 0) {
      uVar3 = FUN_1029dbb0(param_2,param_3,param_4,param_5);
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 4:
    iVar2 = FUN_10001310(0x1c,uVar1);
    local_4 = 3;
    if (iVar2 != 0) {
      uVar3 = FUN_1029d4b0(param_2,param_3,param_4,param_5);
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 5:
    iVar2 = FUN_10001310(0x1c,uVar1);
    local_4 = 4;
    if (iVar2 != 0) {
      uVar3 = FUN_1029cc40(param_2,param_3,param_4,param_5);
      ExceptionList = local_c;
      return uVar3;
    }
    break;
  case 6:
  case 7:
  case 8:
  case 10:
  case 0xb:
  case 0xc:
    iVar2 = FUN_10001310(0x30,uVar1);
    local_4 = 5;
    if (iVar2 != 0) {
      uVar3 = FUN_1029ca00(param_1,param_2,param_3,param_4,param_5);
      ExceptionList = local_c;
      return uVar3;
    }
  }
  ExceptionList = local_c;
  return 0;
}



void __thiscall
FUN_1028f990(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  param_1[1] = param_2;
  param_1[3] = param_4;
  param_1[2] = param_3;
  *param_1 = &PTR_FUN_10421940;
  param_1[5] = param_5;
  *(bool *)(param_1 + 4) = param_5 != 0;
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}



void __fastcall FUN_1028f9d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10421940;
  if ((param_1[5] != 0) && (*(char *)(param_1 + 4) == '\0')) {
    FUN_100012f0(param_1[5]);
    param_1[5] = 0;
  }
  return;
}



void FUN_1028fae0(int param_1,int param_2,uint param_3)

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



void FUN_1028fb60(int param_1,int param_2,uint param_3)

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
        pdVar2[-2] = (double)*(float *)(&DAT_10422060 + (uint)puVar1[-2] * 4);
        pdVar2[-1] = (double)*(float *)(&DAT_10422060 + (uint)puVar1[-1] * 4);
        *pdVar2 = (double)*(float *)(&DAT_10422060 + (uint)*puVar1 * 4);
        pdVar2[1] = (double)*(float *)(&DAT_10422060 + (uint)puVar1[1] * 4);
        puVar1 = puVar1 + 4;
        pdVar2 = pdVar2 + 4;
      } while (iVar3 != 0);
    }
    while (uVar4 < param_3) {
      iVar3 = uVar4 * 2;
      uVar4 = uVar4 + 1;
      *(double *)(param_1 + -8 + uVar4 * 8) =
           (double)*(float *)(&DAT_10422060 + (uint)*(ushort *)(param_2 + iVar3) * 4);
    }
  }
  return;
}



void FUN_1028fc10(int param_1,int param_2,uint param_3)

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



void FUN_1028fce0(int param_1,int param_2,uint param_3)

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



void FUN_1028fda0(int param_1,int param_2,uint param_3)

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



void FUN_1028fe20(int param_1,int param_2,uint param_3)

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
        puVar2[-2] = *(undefined4 *)(&DAT_10422060 + (uint)puVar1[-2] * 4);
        puVar2[-1] = *(undefined4 *)(&DAT_10422060 + (uint)puVar1[-1] * 4);
        *puVar2 = *(undefined4 *)(&DAT_10422060 + (uint)*puVar1 * 4);
        puVar2[1] = *(undefined4 *)(&DAT_10422060 + (uint)puVar1[1] * 4);
        puVar1 = puVar1 + 4;
        puVar2 = puVar2 + 4;
      } while (iVar3 != 0);
    }
    while (uVar4 < param_3) {
      iVar3 = uVar4 * 2;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(param_1 + -4 + uVar4 * 4) =
           *(undefined4 *)(&DAT_10422060 + (uint)*(ushort *)(param_2 + iVar3) * 4);
    }
  }
  return;
}



void FUN_1028fed0(int param_1,int param_2,uint param_3)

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



void FUN_1028ffa0(int param_1,int param_2,uint param_3)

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



void FUN_10290060(int param_1,int param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (uVar2 = 0, param_3 != 0)) {
    do {
      puVar1 = (undefined2 *)FUN_1028f6f0((float)*(double *)(param_2 + uVar2 * 8));
      *(undefined2 *)(param_1 + uVar2 * 2) = *puVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return;
}



void FUN_102900b0(int param_1,int param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (uVar2 = 0, param_3 != 0)) {
    do {
      puVar1 = (undefined2 *)FUN_1028f6f0(*(undefined4 *)(param_2 + uVar2 * 4));
      *(undefined2 *)(param_1 + uVar2 * 2) = *puVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return;
}



void FUN_10290100(undefined2 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  
  if (((param_1 != (undefined2 *)0x0) && (param_2 != 0)) && (param_3 != 0)) {
    param_2 = param_2 - (int)param_1;
    do {
      puVar1 = (undefined2 *)FUN_1028f6f0((float)*(ushort *)(param_2 + (int)param_1) / 65535.0);
      *param_1 = *puVar1;
      param_1 = param_1 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



void FUN_10290160(int param_1,int param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (uVar2 = 0, param_3 != 0)) {
    do {
      puVar1 = (undefined2 *)FUN_1028f6f0((float)*(byte *)(uVar2 + param_2) / 255.0);
      *(undefined2 *)(param_1 + uVar2 * 2) = *puVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return;
}



void FUN_102901c0(int param_1,int param_2,uint param_3)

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



void FUN_10290230(int param_1,int param_2,uint param_3)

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



void FUN_102902a0(undefined2 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (((param_1 != (undefined2 *)0x0) && (param_2 != 0)) && (param_3 != 0)) {
    iVar1 = param_2 - (int)param_1;
    do {
      param_3 = param_3 + -1;
      param_2._0_2_ =
           (undefined2)
           (int)ROUND(*(float *)(&DAT_10422060 + (uint)*(ushort *)(iVar1 + (int)param_1) * 4) *
                      65535.0 + 0.5);
      *param_1 = (undefined2)param_2;
      param_1 = param_1 + 1;
    } while (param_3 != 0);
  }
  return;
}



void FUN_10290310(int param_1,int param_2,uint param_3)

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



void FUN_10290350(int param_1,int param_2,uint param_3)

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



void FUN_102903c0(int param_1,int param_2,uint param_3)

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



void FUN_10290430(int param_1,int param_2,uint param_3)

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
           (int)ROUND(*(float *)(&DAT_10422060 + (uint)*(ushort *)(iVar1 + uVar2 * 2) * 4) * 255.0 +
                      0.5);
      *(undefined1 *)(uVar2 + param_1) = (undefined1)param_2;
      uVar2 = uVar3;
    } while (uVar3 < param_3);
  }
  return;
}



void FUN_102904b0(int param_1,int param_2,uint param_3)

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



void FUN_10290530(int param_1,uint param_2)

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



void FUN_102905d0(int param_1,uint param_2)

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



void FUN_10290690(int param_1,uint param_2)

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



void FUN_102906d0(int param_1,uint param_2)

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
FUN_10294960(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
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
  
  local_4 = DAT_104dc240 ^ (uint)local_1008;
  local_1008[0] = param_6;
  if ((char)param_1[6] != '\0') {
    __security_check_cookie(local_4 ^ (uint)local_1008);
    return;
  }
  puVar3 = (undefined1 *)((param_4 & 0xff) * (param_5 & 0xff));
  puVar1 = (undefined1 *)((int)puVar3 * 4);
  *(undefined1 *)(param_1 + 6) = 1;
  puStack_101c = puVar1;
  FUN_10290310(local_204,param_6);
  puStack_101c = puVar3;
  FUN_102906d0(local_204);
  puStack_101c = local_204;
  cVar2 = (**(code **)(*param_1 + 0xcc))(param_2,param_3,param_4,param_5);
  if (cVar2 == '\0') {
    FUN_1028fce0(auStack_c18,puStack_101c,puVar1);
    FUN_10290530(auStack_c18,puVar3);
    cVar2 = (**(code **)(*param_1 + 0xc0))(uStack_10,uStack_c,param_4,local_4,auStack_c18);
    if (cVar2 == '\0') {
      FUN_1028ffa0(local_1008 + -4,puStack_101c,puVar1);
      FUN_102905d0(local_1008 + -4,puVar3);
      cVar2 = (**(code **)(*param_1 + 0xc4))(uStack_10,uStack_c,param_4,local_4,local_1008 + -4);
      if (cVar2 == '\0') {
        FUN_10290160(auStack_418,puStack_101c,puVar1);
        FUN_10290690(auStack_418,puVar3);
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
FUN_10294b50(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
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
  
  local_4 = DAT_104dc240 ^ (uint)auStack_1004;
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
            FUN_102906d0(auStack_404,iVar3);
            FUN_102904b0(param_6,auStack_404,iVar3 * 4);
          }
        }
        else {
          iVar3 = (param_4 & 0xff) * (param_5 & 0xff);
          FUN_10290690(auStack_204,iVar3);
          FUN_10290430(param_6,auStack_204,iVar3 * 4);
        }
      }
      else {
        iVar3 = (param_4 & 0xff) * (param_5 & 0xff);
        FUN_102905d0(auStack_1004,iVar3);
        FUN_102903c0(param_6,auStack_1004,iVar3 * 4);
      }
    }
    else {
      iVar3 = (param_4 & 0xff) * (param_5 & 0xff);
      FUN_10290530(local_c04,iVar3);
      FUN_10290350(param_6,local_c04,iVar3 * 4);
    }
    *(undefined1 *)(param_1 + 6) = 0;
  }
  __security_check_cookie(local_4 ^ (uint)auStack_1004);
  return;
}



undefined4 * __thiscall FUN_10295a90(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10421940;
  if ((param_1[5] != 0) && (*(char *)(param_1 + 4) == '\0')) {
    FUN_100012f0(param_1[5]);
    param_1[5] = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10295ad0(double *param_1)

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
  dVar2 = _DAT_10569ca8;
  if ((param_1 != (double *)0x0) && (iVar4 = *(int *)param_1, iVar4 != 0)) {
    pdVar13 = param_1 + 0x91;
    dVar2 = 1.0 / (double)iVar4;
    pdVar9 = (double *)&DAT_10567dc0;
    _DAT_10569ca8 = dVar2;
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
    } while ((int)pdVar9 < 0x10567dd8);
    if (DAT_10563598 != '\0') {
      *(undefined4 *)((int)param_1 + 0x4a4) = 4;
      *(undefined4 *)(param_1 + 0x94) = 4;
    }
    iVar10 = 0;
    local_f38 = param_1;
    do {
      local_f38 = local_f38 + 1;
      *(undefined4 *)((int)&DAT_1056bff8 + iVar10) = 0;
      *(undefined4 *)((int)&DAT_1056bffc + iVar10) = 0;
      if (0 < iVar4) {
        pdVar13 = local_f38;
        pdVar9 = (double *)((int)&DAT_1056c378 + iVar10);
        iVar15 = iVar4;
        do {
          dVar3 = *pdVar13 * *(double *)((int)&DAT_10567dc0 + iVar10);
          bVar6 = (bool)(bVar6 & ABS(*pdVar13 - *local_f38) < 0.00048828125);
          pdVar13 = pdVar13 + 3;
          iVar15 = iVar15 + -1;
          *pdVar9 = dVar3;
          *(double *)((int)&DAT_1056bff8 + iVar10) =
               dVar3 + *(double *)((int)&DAT_1056bff8 + iVar10);
          pdVar9 = pdVar9 + 3;
        } while (iVar15 != 0);
      }
      iVar10 = iVar10 + 8;
    } while (iVar10 < 0x18);
    iVar10 = 0;
    if (bVar6) {
      local_f18 = (double)CONCAT44((int)((ulonglong)dVar2 >> 0x20),*(undefined4 *)(param_1 + 0x94));
      FUN_10297be0(&local_f18,iVar4,&DAT_1056c378,&DAT_10567dc0,param_1 + 0x95,param_1 + 0x98);
      *(int *)((int)param_1 + 0x4a4) = (int)local_f18;
      return;
    }
    iVar15 = 0;
    do {
      dVar3 = dVar2 * *(double *)((int)&DAT_1056bff8 + iVar15);
      *(double *)((int)&DAT_1056bff8 + iVar15) = dVar3;
      if (0 < iVar4) {
        iVar7 = iVar15;
        iVar11 = iVar4;
        do {
          iVar11 = iVar11 + -1;
          *(double *)((int)&DAT_10569828 + iVar7) = *(double *)((int)&DAT_1056c378 + iVar7) - dVar3;
          iVar7 = iVar7 + 0x18;
        } while (iVar11 != 0);
      }
      *(double *)((int)&DAT_1056c050 + iVar15) = -dVar3;
      iVar7 = iVar15 + 8;
      *(double *)((int)&DAT_1056c068 + iVar15) = *(double *)((int)&DAT_10567dc0 + iVar15) - dVar3;
      iVar15 = iVar7;
    } while (iVar7 < 0x18);
    local_f28 = 0;
    local_f38 = (double *)0x0;
    if (0 < iVar4) {
      iVar15 = 0;
      do {
        iVar7 = 0;
        if (0 < iVar10) {
          pdVar13 = (double *)&DAT_10569ed8;
          do {
            if (((pdVar13[-1] == *(double *)((int)&DAT_1056c378 + iVar15)) &&
                (*pdVar13 == *(double *)((int)&DAT_1056c380 + iVar15))) &&
               (pdVar13[1] == *(double *)((int)&DAT_1056c388 + iVar15))) break;
            iVar7 = iVar7 + 1;
            pdVar13 = pdVar13 + 3;
          } while (iVar7 < iVar10);
        }
        iVar11 = iVar7 * 0x18;
        if (iVar7 == iVar10) {
          uVar5 = *(undefined4 *)((int)&DAT_1056c378 + iVar15);
          *(undefined4 *)(&DAT_10569cc0 + iVar7) = 0;
          *(undefined4 *)(&DAT_10569ed0 + iVar7 * 3) = uVar5;
          *(undefined4 *)((int)&DAT_10569ed0 + iVar11 + 4) =
               *(undefined4 *)((int)&DAT_1056c378 + iVar15 + 4);
          *(undefined4 *)(&DAT_10569ed8 + iVar7 * 3) = *(undefined4 *)((int)&DAT_1056c380 + iVar15);
          *(undefined4 *)((int)&DAT_10569ed8 + iVar11 + 4) =
               *(undefined4 *)((int)&DAT_1056c380 + iVar15 + 4);
          *(undefined4 *)(&DAT_10569ee0 + iVar7 * 3) = *(undefined4 *)((int)&DAT_1056c388 + iVar15);
          *(undefined4 *)((int)&DAT_10569ee0 + iVar11 + 4) =
               *(undefined4 *)((int)&DAT_1056c388 + iVar15 + 4);
          *(undefined4 *)(&DAT_10568270 + iVar7 * 3) = *(undefined4 *)((int)&DAT_10569828 + iVar15);
          *(undefined4 *)((int)&DAT_10568270 + iVar11 + 4) =
               *(undefined4 *)((int)&DAT_1056982c + iVar15);
          *(undefined4 *)(&DAT_10568278 + iVar7 * 3) = *(undefined4 *)((int)&DAT_10569830 + iVar15);
          *(undefined4 *)((int)&DAT_10568278 + iVar11 + 4) =
               *(undefined4 *)((int)&DAT_10569834 + iVar15);
          *(undefined4 *)(&DAT_10568280 + iVar7 * 3) = *(undefined4 *)((int)&DAT_10569838 + iVar15);
          *(undefined4 *)((int)&DAT_10568280 + iVar11 + 4) =
               *(undefined4 *)((int)&DAT_1056983c + iVar15);
          *(undefined4 *)((int)&DAT_10569cc0 + iVar7 * 8 + 4) = 0x3ff00000;
          iVar10 = iVar10 + 1;
        }
        else {
          (&DAT_10568270)[iVar7 * 3] =
               *(double *)((int)&DAT_10569828 + iVar15) + (double)(&DAT_10568270)[iVar7 * 3];
          (&DAT_10568278)[iVar7 * 3] =
               *(double *)((int)&DAT_10569830 + iVar15) + (double)(&DAT_10568278)[iVar7 * 3];
          (&DAT_10568280)[iVar7 * 3] =
               (double)(&DAT_10568280)[iVar7 * 3] + *(double *)((int)&DAT_10569838 + iVar15);
          (&DAT_10569cc0)[iVar7] = (double)(&DAT_10569cc0)[iVar7] + 1.0;
        }
        iVar15 = iVar15 + 0x18;
        aiStack_e48[local_f28] = iVar7;
        local_f28 = local_f28 + 1;
      } while (local_f28 < iVar4);
      local_f38 = (double *)iVar10;
    }
    iVar10 = 0;
    if (0 < (int)local_f38) {
      pdVar13 = (double *)&DAT_10568278;
      do {
        pdVar9 = (double *)(&DAT_10569cc0 + iVar10);
        iVar10 = iVar10 + 1;
        (&DAT_10569cb8)[iVar10] = _DAT_10569ca8 * *pdVar9;
        pdVar13[-1] = _DAT_10569ca8 * pdVar13[-1];
        *pdVar13 = _DAT_10569ca8 * *pdVar13;
        pdVar13[1] = _DAT_10569ca8 * pdVar13[1];
        pdVar13 = pdVar13 + 3;
      } while (iVar10 < (int)local_f38);
    }
    local_f18 = dVar2;
    if ((local_f38 != (double *)0x2) || (DAT_10563598 != '\0')) {
      local_f40 = 0;
      bVar6 = false;
      FUN_10296460(iVar4,&DAT_10569828,&DAT_10568d80);
      FUN_10296970(local_f38,&DAT_10569ed0,&DAT_10568d80,local_c08,0);
      local_f48 = local_d88;
      local_f0c = (int *)&local_f18;
      local_f28 = 0;
      local_f20 = &DAT_1056c118;
      iVar10 = iVar4;
LAB_10295f33:
      local_f44 = 0x10;
LAB_10295f3b:
      piVar1 = local_f0c;
      *local_f0c = *(int *)(param_1 + 0x94) + -1;
      if (local_f28 + -1 + local_f44 == 0x10) {
        FUN_10296860(local_f38,&DAT_10569ed0,&DAT_10568d80);
      }
      else {
        fVar17 = (float10)FUN_10296b30(piVar1,local_f38,&DAT_10568270,&DAT_10569cc0,
                                       local_c08 + local_f40 * 0x30,local_f20);
        local_f3c = local_f28;
        *(double *)(&DAT_10569e90 + local_f28 * 8) = (double)fVar17;
      }
      local_f40 = local_f40 + 1 & 0x8000000f;
      if ((int)local_f40 < 0) {
        local_f40 = (local_f40 - 1 | 0xfffffff0) + 1;
      }
      bVar6 = (bool)(bVar6 | local_f40 == 0);
      local_f30 = 0;
      puVar14 = local_c08 + local_f40 * 0x30;
      do {
        FUN_10296970(local_f38,&DAT_10569ed0,&DAT_10568d80,puVar14,local_f30);
        iVar15 = local_f40 - 1;
        if (iVar15 < 0) {
          if (iVar10 == 0) goto LAB_10296058;
        }
        else {
          local_f34 = local_c08 + iVar15 * 0x30;
          do {
            iVar10 = FUN_10296ac0(local_f38,local_f34,puVar14);
            if (iVar10 != 0) goto LAB_102960ac;
            iVar15 = iVar15 + -1;
            local_f34 = local_f34 + -0x30;
          } while (-1 < iVar15);
LAB_10296058:
          if ((!bVar6) || (iVar15 = local_f40 + 1, 0xf < iVar15)) goto LAB_102960c6;
          local_f34 = local_c08 + iVar15 * 0x30;
          while( true ) {
            iVar10 = FUN_10296ac0(local_f38,local_f34,puVar14);
            if (iVar10 != 0) break;
            iVar15 = iVar15 + 1;
            local_f34 = local_f34 + 0x30;
            if (0xf < iVar15) goto LAB_102960c6;
          }
        }
LAB_102960ac:
        if ((local_f44 == 0) || (local_f30 = local_f30 + 1, 1 < local_f30)) goto LAB_102960c6;
      } while( true );
    }
    *(undefined4 *)((int)param_1 + 0x4a4) = 2;
    FUN_10298130((undefined4 *)((int)param_1 + 0x4a4),*(undefined4 *)(param_1 + 0x94),2,
                 &DAT_10569ed0,&DAT_10569cc0,&DAT_10567dc0,&DAT_10569ed0,param_1 + 0x95,local_f08);
    iVar10 = 0;
    dVar2 = _DAT_10569ca8;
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
LAB_10296459:
  _DAT_10569cac = (undefined4)((ulonglong)dVar2 >> 0x20);
  _DAT_10569ca8 = SUB84(dVar2,0);
  return;
LAB_102960c6:
  if ((local_f44 == 0) || (local_f44 = local_f44 + -1, iVar10 != 0)) goto LAB_102960dd;
  goto LAB_10295f3b;
LAB_102960dd:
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
  if (0x1056c177 < (int)local_f20) goto code_r0x10296138;
  goto LAB_10295f33;
code_r0x10296138:
  if ((local_f3c == 1) && (local_f3c = 0, DAT_10569e98 <= _DAT_10569e90)) {
    local_f3c = 1;
  }
  bVar6 = false;
  iVar15 = 0;
  do {
    iVar7 = 0;
    do {
      if (((bVar6) ||
          (iVar11 = iVar7 + (iVar15 + local_f3c * 2) * 3,
          (double)(&DAT_1056c118)[iVar11] < (double)(&DAT_1056c050)[iVar7])) ||
         ((double)(&DAT_1056c068)[iVar7] < (double)(&DAT_1056c118)[iVar11])) {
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
      fVar17 = (float10)FUN_102971d0(local_f08 + local_f3c + -4,local_f38,&DAT_10568270,
                                     &DAT_10569cc0,local_c08 + local_f40 * 0x30,&DAT_1056c050,
                                     &DAT_1056c118 + local_f3c * 6,&DAT_10568d80);
      *(double *)(&DAT_10569e90 + local_f3c * 8) = (double)fVar17;
      local_f40 = local_f40 + 1 & 0x8000000f;
      if ((int)local_f40 < 0) {
        local_f40 = (local_f40 - 1 | 0xfffffff0) + 1;
      }
      bVar6 = (bool)(bVar6 | local_f40 == 0);
      local_f30 = 0;
      puVar14 = local_c08 + local_f40 * 0x30;
      do {
        FUN_10296970(local_f38,&DAT_10569ed0,&DAT_10568d80,puVar14,local_f30);
        iVar15 = local_f40 - 1;
        if (iVar15 < 0) {
          if (iVar10 == 0) goto LAB_1029630e;
        }
        else {
          local_f48 = local_c08 + iVar15 * 0x30;
          do {
            iVar10 = FUN_10296ac0(local_f38,local_f48,puVar14);
            if (iVar10 != 0) goto LAB_10296362;
            iVar15 = iVar15 + -1;
            local_f48 = local_f48 + -0x30;
          } while (-1 < iVar15);
LAB_1029630e:
          if ((!bVar6) || (iVar15 = local_f40 + 1, 0xf < iVar15)) break;
          local_f48 = local_c08 + iVar15 * 0x30;
          while( true ) {
            iVar10 = FUN_10296ac0(local_f38,local_f48,puVar14);
            if (iVar10 != 0) break;
            iVar15 = iVar15 + 1;
            local_f48 = local_f48 + 0x30;
            if (0xf < iVar15) goto LAB_10296374;
          }
        }
LAB_10296362:
        local_f30 = local_f30 + 1;
      } while (local_f30 < 2);
LAB_10296374:
    } while ((local_f44 != 0) && (local_f44 = local_f44 + -1, iVar10 == 0));
  }
  iVar10 = 2;
  pdVar13 = (double *)(&DAT_1056c118 + local_f3c * 6);
  pdVar9 = (double *)(&DAT_1056c148 + local_f3c * -6);
  do {
    pdVar8 = (double *)&DAT_1056bff8;
    pdVar12 = pdVar9;
    do {
      dVar2 = *pdVar8;
      dVar3 = *pdVar13;
      pdVar8 = pdVar8 + 1;
      pdVar13 = pdVar13 + 1;
      pdVar9 = pdVar12 + 1;
      *pdVar12 = dVar2 + dVar3;
      pdVar12 = pdVar9;
    } while ((int)pdVar8 < 0x1056c010);
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  piVar1 = (int *)((int)param_1 + 0x4a4);
  *piVar1 = local_f08[local_f3c + -4] + 1;
  if (DAT_10563598 != '\0') {
    *piVar1 = 4;
  }
  FUN_10298130(piVar1,*(undefined4 *)(param_1 + 0x94),local_f38,&DAT_10569ed0,&DAT_10569cc0,
               &DAT_10567dc0,&DAT_1056c148 + local_f3c * -6,param_1 + 0x95,local_f08);
  if ((DAT_10563598 != '\0') && (*piVar1 != 4)) {
    *piVar1 = 4;
  }
  iVar10 = 0;
  dVar2 = _DAT_10569ca8;
  if (0 < iVar4) {
    pdVar13 = param_1 + 0x98;
    do {
      piVar1 = aiStack_e48 + iVar10;
      iVar10 = iVar10 + 1;
      *(int *)pdVar13 = local_f08[*piVar1];
      pdVar13 = (double *)((int)pdVar13 + 4);
      dVar2 = _DAT_10569ca8;
    } while (iVar10 < iVar4);
  }
  goto LAB_10296459;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10296460(int param_1,int param_2,int param_3)

{
  double dVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  
  DAT_10568d78 = 0.0;
  _DAT_10568d60 = 0.0;
  DAT_10568d58 = 0.0;
  _DAT_10568d48 = 0.0;
  DAT_10568d40 = 0.0;
  DAT_10568d38 = 0.0;
  if (0 < param_1) {
    pdVar4 = (double *)(param_2 + 0x10);
    do {
      param_1 = param_1 + -1;
      DAT_10568d38 = pdVar4[-2] * pdVar4[-2] + DAT_10568d38;
      DAT_10568d40 = pdVar4[-1] * pdVar4[-2] + DAT_10568d40;
      _DAT_10568d48 = *pdVar4 * pdVar4[-2] + _DAT_10568d48;
      DAT_10568d58 = pdVar4[-1] * pdVar4[-1] + DAT_10568d58;
      _DAT_10568d60 = *pdVar4 * pdVar4[-1] + _DAT_10568d60;
      DAT_10568d78 = *pdVar4 * *pdVar4 + DAT_10568d78;
      pdVar4 = pdVar4 + 3;
    } while (param_1 != 0);
  }
  iVar6 = 3;
  do {
    pdVar4 = &DAT_10568d38;
    iVar5 = 0;
    _DAT_1056c080 = DAT_10568d38 + DAT_10568d58 + DAT_10568d78;
    dVar1 = 3.5 / _DAT_1056c080;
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
    } while ((int)pdVar4 < 0x10568d98);
    iVar5 = 4;
    do {
      DAT_1056c310 = DAT_10568d38 * DAT_10568d38 + _DAT_10568d48 * _DAT_10568d48 +
                     DAT_10568d40 * DAT_10568d40;
      DAT_1056c318 = _DAT_10568d48 * _DAT_10568d60 + (DAT_10568d38 + DAT_10568d58) * DAT_10568d40;
      DAT_1056c320 = DAT_10568d40 * _DAT_10568d60 + (DAT_10568d38 + DAT_10568d78) * _DAT_10568d48;
      _DAT_1056c330 =
           DAT_10568d58 * DAT_10568d58 + _DAT_10568d60 * _DAT_10568d60 + DAT_10568d40 * DAT_10568d40
      ;
      _DAT_1056c338 = DAT_10568d40 * _DAT_10568d48 + (DAT_10568d58 + DAT_10568d78) * _DAT_10568d60;
      _DAT_1056c350 =
           DAT_10568d78 * DAT_10568d78 + _DAT_10568d60 * _DAT_10568d60 +
           _DAT_10568d48 * _DAT_10568d48;
      DAT_10568d38 = DAT_1056c310 * DAT_1056c310 + DAT_1056c318 * DAT_1056c318 +
                     DAT_1056c320 * DAT_1056c320;
      DAT_10568d40 = _DAT_1056c338 * DAT_1056c320 + (_DAT_1056c330 + DAT_1056c310) * DAT_1056c318;
      _DAT_10568d48 = _DAT_1056c338 * DAT_1056c318 + (_DAT_1056c350 + DAT_1056c310) * DAT_1056c320;
      DAT_10568d58 = _DAT_1056c330 * _DAT_1056c330 + _DAT_1056c338 * _DAT_1056c338 +
                     DAT_1056c318 * DAT_1056c318;
      iVar5 = iVar5 + -1;
      _DAT_10568d60 = DAT_1056c320 * DAT_1056c318 + (_DAT_1056c350 + _DAT_1056c330) * _DAT_1056c338;
      DAT_10568d78 = _DAT_1056c350 * _DAT_1056c350 + _DAT_1056c338 * _DAT_1056c338 +
                     DAT_1056c320 * DAT_1056c320;
    } while (iVar5 != 0);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (DAT_10568d38 <= DAT_10568d58) {
    iVar6 = 1;
    if (DAT_10568d78 < DAT_10568d58) goto LAB_102967e9;
  }
  else if (DAT_10568d78 < DAT_10568d38) {
    iVar6 = 0;
    goto LAB_102967e9;
  }
  iVar6 = 2;
LAB_102967e9:
  iVar5 = 0;
  _DAT_10569e88 = 1.0 / SQRT((&DAT_10568d38)[iVar6 * 4]);
  if (iVar6 != 0) {
    pdVar4 = &DAT_1056c310 + iVar6;
    do {
      dVar1 = *pdVar4;
      iVar5 = iVar5 + 1;
      pdVar4 = pdVar4 + 3;
      *(double *)(param_3 + -8 + iVar5 * 8) = _DAT_10569e88 * dVar1;
    } while (iVar5 < iVar6);
    if (2 < iVar5) {
      return;
    }
  }
  pdVar4 = &DAT_1056c310 + iVar5 + iVar6 * 3;
  do {
    dVar1 = *pdVar4;
    iVar5 = iVar5 + 1;
    pdVar4 = pdVar4 + 1;
    *(double *)(param_3 + -8 + iVar5 * 8) = _DAT_10569e88 * dVar1;
  } while (iVar5 < 3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10296860(int param_1,int param_2,double *param_3)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  int local_10;
  int local_c;
  
  iVar3 = 0;
  _DAT_10568268 = 0.0;
  if (0 < param_1) {
    pdVar4 = (double *)(param_2 + 0x10);
    do {
      if (iVar3 < param_1) {
        iVar1 = iVar3;
        pdVar2 = pdVar4;
        do {
          _DAT_1056a4e8 =
               (pdVar4[-2] - pdVar2[-2]) * (pdVar4[-2] - pdVar2[-2]) +
               (pdVar4[-1] - pdVar2[-1]) * (pdVar4[-1] - pdVar2[-1]) +
               (*pdVar4 - *pdVar2) * (*pdVar4 - *pdVar2);
          if (_DAT_10568268 < _DAT_1056a4e8) {
            _DAT_10568268 = _DAT_1056a4e8;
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
  _DAT_10568268 = 1.0 / SQRT(_DAT_10568268);
  *param_3 = (*pdVar4 - *pdVar2) * _DAT_10568268;
  param_3[1] = (pdVar4[1] - pdVar2[1]) * _DAT_10568268;
  param_3[2] = (pdVar4[2] - pdVar2[2]) * _DAT_10568268;
  return;
}



void FUN_10296970(int param_1,int param_2,double *param_3,int param_4,int param_5)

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
      *(double *)(&DAT_10568d98 + iVar6 * 2) =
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
               ((double)(&DAT_10568da0)[iVar4] < *(double *)((int)&DAT_10568da0 + iVar7))) {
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
            dVar1 = (double)(&DAT_10568da0)[iVar4];
            dVar2 = *(double *)((int)&DAT_10568da0 + iVar7);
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



bool FUN_10296ac0(int param_1,int param_2,int *param_3)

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

float10 FUN_10296b30(int *param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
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
    puVar11 = &DAT_105686f0;
    puVar17 = &DAT_1056a350;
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
  pdVar9 = (double *)(&DAT_105686f8 + param_2 * 6);
  _DAT_10569ec8 = 0.0;
  _DAT_10569eb0 = 0.0;
  _DAT_10568bb0 = 0.0;
  _DAT_10568ba8 = 0.0;
  _DAT_10568ba0 = 0.0;
  iVar8 = param_2;
  local_24 = pdVar9;
  while( true ) {
    _DAT_10569eb8 = _DAT_10569ec8;
    _DAT_10569ea0 = _DAT_10569eb0;
    _DAT_10568b80 = _DAT_10568bb0;
    _DAT_10568b78 = _DAT_10568ba8;
    _DAT_10568b70 = _DAT_10568ba0;
    iVar14 = param_2;
    pdVar15 = pdVar9;
    while( true ) {
      _DAT_10569ec0 = _DAT_10569ec8;
      _DAT_10569ea8 = _DAT_10569eb0;
      _DAT_10568b98 = _DAT_10568bb0;
      _DAT_10568b90 = _DAT_10568ba8;
      _DAT_10568b88 = _DAT_10568ba0;
      iVar13 = param_2;
      pdVar16 = pdVar9;
      while( true ) {
        dVar5 = (-(_DAT_10568ba0 * _DAT_10568ba0) - _DAT_10568ba8 * _DAT_10568ba8) -
                _DAT_10568bb0 * _DAT_10568bb0;
        dVar7 = _DAT_1056c7f8 * _DAT_10569eb0;
        dVar6 = (double)CONCAT44(_DAT_104d4734,_DAT_104d4730) * dVar5;
        if ((!NAN(dVar6) && !NAN(dVar7)) && dVar6 < dVar7 != (dVar6 == dVar7)) {
          _DAT_104d4734 = DAT_10569eb4;
          _DAT_104d4730 = DAT_10569eb0;
          local_18[0] = iVar8;
          local_18[1] = iVar14;
          local_18[2] = iVar13;
          _DAT_1056c7f8 = dVar5;
        }
        iVar13 = iVar13 + -1;
        if ((iVar13 < iVar14) || (*param_1 < 3)) break;
        _DAT_10568ba0 = _DAT_10568ba0 + pdVar16[-4];
        _DAT_10568ba8 = _DAT_10568ba8 + pdVar16[-3];
        _DAT_10568bb0 = _DAT_10568bb0 + pdVar16[-2];
        _DAT_10569eb0 =
             ((5.0 - (_DAT_10569ec8 + _DAT_10569ec8)) - (double)(&DAT_1056a350)[iVar13]) *
             (double)(&DAT_1056a350)[iVar13] + _DAT_10569eb0;
        _DAT_10569ec8 = _DAT_10569ec8 + (double)(&DAT_1056a350)[iVar13];
        pdVar16 = pdVar16 + -3;
      }
      iVar14 = iVar14 + -1;
      if (iVar14 < iVar8) break;
      _DAT_10568ba0 = _DAT_10568b88 + pdVar15[-4];
      _DAT_10568ba8 = _DAT_10568b90 + pdVar15[-3];
      _DAT_10568bb0 = _DAT_10568b98 + pdVar15[-2];
      _DAT_10569eb0 =
           ((3.0 - (_DAT_10569ec0 + _DAT_10569ec0)) - (double)(&DAT_1056a350)[iVar14]) *
           (double)(&DAT_1056a350)[iVar14] + _DAT_10569ea8;
      _DAT_10569ec8 = _DAT_10569ec0 + (double)(&DAT_1056a350)[iVar14];
      pdVar15 = pdVar15 + -3;
    }
    iVar8 = iVar8 + -1;
    if (iVar8 < 1) break;
    _DAT_10568ba0 = _DAT_10568b70 + local_24[-4];
    _DAT_10568ba8 = _DAT_10568b78 + local_24[-3];
    _DAT_10568bb0 = _DAT_10568b80 + local_24[-2];
    _DAT_10569eb0 =
         ((1.0 - (_DAT_10569eb8 + _DAT_10569eb8)) - (double)(&DAT_1056a350)[iVar8]) *
         (double)(&DAT_1056a350)[iVar8] + _DAT_10569ea0;
    _DAT_10569ec8 = _DAT_10569eb8 + (double)(&DAT_1056a350)[iVar8];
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
  _DAT_10569eb0 = 0.0;
  _DAT_10569ec8 = 0.0;
  _DAT_10568bb0 = 0.0;
  _DAT_10568ba8 = 0.0;
  _DAT_10568ba0 = 0.0;
  do {
    iVar1 = local_18[iVar14];
    if (iVar8 < iVar1) {
      dVar5 = (double)iVar14;
      pdVar9 = (double *)(&DAT_105686f8 + iVar8 * 6);
      do {
        pdVar15 = (double *)(&DAT_1056a350 + iVar8);
        iVar8 = iVar8 + 1;
        _DAT_10569ec8 = dVar5 * *pdVar15 + _DAT_10569ec8;
        _DAT_10569eb0 = dVar5 * *pdVar15 * dVar5 + _DAT_10569eb0;
        _DAT_10568ba0 = dVar5 * pdVar9[-1] + _DAT_10568ba0;
        _DAT_10568ba8 = dVar5 * *pdVar9 + _DAT_10568ba8;
        _DAT_10568bb0 = dVar5 * pdVar9[1] + _DAT_10568bb0;
        pdVar9 = pdVar9 + 3;
      } while (iVar8 < iVar1);
    }
    iVar13 = iVar13 + (uint)(iVar1 != param_2);
    iVar14 = iVar14 + 1;
  } while (iVar14 < 4);
  _DAT_10569eb0 = _DAT_10569eb0 - _DAT_10569ec8 * _DAT_10569ec8;
  dVar6 = -_DAT_10569ec8;
  dVar5 = (double)iVar13 - _DAT_10569ec8;
  fVar18 = (float10)_DAT_10568ba0;
  fVar2 = (float10)_DAT_10568ba0;
  fVar19 = (float10)_DAT_10568ba8;
  fVar3 = (float10)_DAT_10568ba8;
  fVar20 = (float10)_DAT_10568bb0;
  fVar4 = (float10)_DAT_10568bb0;
  pdVar9 = (double *)&DAT_10568ba0;
  do {
    pdVar15 = pdVar9 + 1;
    *(double *)(param_6 + -0x10568ba8 + (int)pdVar15) = (dVar6 * *pdVar9) / _DAT_10569eb0;
    *(double *)(param_6 + -0x10568b90 + (int)pdVar15) = (dVar5 * *pdVar9) / _DAT_10569eb0;
    *(undefined4 *)(param_7 + -0x10568ba8 + (int)pdVar15) = *(undefined4 *)pdVar9;
    *(undefined4 *)(param_7 + -0x10568ba4 + (int)pdVar15) = *(undefined4 *)((int)pdVar9 + 4);
    pdVar9 = pdVar15;
  } while ((int)pdVar15 < 0x10568bb8);
  iVar8 = 1;
  if (cVar10 != '\x01') {
    iVar8 = iVar13;
  }
  *param_1 = iVar8;
  return ((-(fVar18 * fVar2) - fVar19 * fVar3) - fVar20 * fVar4) / (float10)_DAT_10569eb0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_102971d0(int *param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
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
    puVar16 = &DAT_10567de0;
    puVar24 = &DAT_1056c190;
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
  _DAT_1056c0c8 = 0.0;
  _DAT_1056c0c0 = 0.0;
  _DAT_1056c0b8 = 0.0;
  _DAT_1056c370 = 0.0;
  _DAT_1056c098 = 0.0;
  iVar22 = param_2;
  local_74 = (double *)(&DAT_10567de8 + param_2 * 6);
  while( true ) {
    _DAT_1056c360 = _DAT_1056c370;
    _DAT_1056c0b0 = _DAT_1056c0c8;
    _DAT_1056c0a8 = _DAT_1056c0c0;
    _DAT_1056c0a0 = _DAT_1056c0b8;
    _DAT_1056c088 = _DAT_1056c098;
    iVar23 = param_2;
    local_84 = (double *)(&DAT_10567de8 + param_2 * 6);
    while( true ) {
      _DAT_1056c368 = _DAT_1056c370;
      _DAT_1056c090 = _DAT_1056c098;
      iVar18 = param_2;
      while( true ) {
        dVar4 = -_DAT_1056c370;
        dVar6 = (double)iVar19;
        dVar5 = dVar6 - _DAT_1056c370;
        dVar7 = dVar4 * dVar4 + _DAT_1056c098;
        dVar8 = dVar5 * dVar4 + _DAT_1056c098;
        dVar9 = dVar5 * dVar5 + _DAT_1056c098;
        dVar1 = dVar9 * dVar7;
        dVar6 = dVar6 * dVar6 * _DAT_1056c098 * dVar1 * dVar1;
        dVar2 = 0.0;
        pdVar14 = (double *)&DAT_1056c0d0;
        do {
          dVar10 = _DAT_1056c098 * *(double *)(param_6 + -0x1056c0d0 + (int)pdVar14);
          dVar3 = _DAT_1056c098 * *(double *)(param_6 + -0x1056c0b8 + (int)pdVar14);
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
          dVar2 = ((dVar3 * dVar3 + _DAT_1056c098 * dVar10 * dVar10) - *pdVar14 * *pdVar14 * dVar6)
                  + dVar2;
          pdVar14 = pdVar20;
        } while ((int)pdVar20 < 0x1056c0e8);
        dVar6 = _DAT_1056c098 * dVar6;
        dVar5 = _DAT_1056c800 * dVar6;
        dVar4 = _DAT_104d4738 * dVar2;
        if ((!NAN(dVar4) && !NAN(dVar5)) && dVar4 < dVar5 != (dVar4 == dVar5)) {
          local_18[0] = iVar22;
          local_18[1] = iVar23;
          local_18[2] = iVar18;
          _DAT_1056c800 = dVar2;
          _DAT_104d4738 = dVar6;
        }
        iVar18 = iVar18 + -1;
        if ((iVar18 < iVar23) || (*param_1 < 3)) break;
        iVar19 = 3;
        _DAT_1056c098 =
             ((5.0 - (_DAT_1056c370 + _DAT_1056c370)) - (double)(&DAT_1056c190)[iVar18]) *
             (double)(&DAT_1056c190)[iVar18] + _DAT_1056c098;
        _DAT_1056c370 = _DAT_1056c370 + (double)(&DAT_1056c190)[iVar18];
      }
      iVar23 = iVar23 + -1;
      if (iVar23 < iVar22) break;
      _DAT_1056c0b8 = _DAT_1056c0b8 + local_84[-4];
      iVar19 = 2;
      _DAT_1056c0c0 = _DAT_1056c0c0 + local_84[-3];
      _DAT_1056c0c8 = _DAT_1056c0c8 + local_84[-2];
      _DAT_1056c098 =
           ((3.0 - (_DAT_1056c368 + _DAT_1056c368)) - (double)(&DAT_1056c190)[iVar23]) *
           (double)(&DAT_1056c190)[iVar23] + _DAT_1056c090;
      _DAT_1056c370 = _DAT_1056c368 + (double)(&DAT_1056c190)[iVar23];
      local_84 = local_84 + -3;
    }
    iVar22 = iVar22 + -1;
    if (iVar22 < 1) break;
    _DAT_1056c0b8 = _DAT_1056c0a0 + local_74[-4];
    iVar19 = 1;
    _DAT_1056c0c0 = _DAT_1056c0a8 + local_74[-3];
    _DAT_1056c0c8 = _DAT_1056c0b0 + local_74[-2];
    _DAT_1056c098 =
         ((1.0 - (_DAT_1056c360 + _DAT_1056c360)) - (double)(&DAT_1056c190)[iVar22]) *
         (double)(&DAT_1056c190)[iVar22] + _DAT_1056c088;
    _DAT_1056c370 = _DAT_1056c360 + (double)(&DAT_1056c190)[iVar22];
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
  _DAT_1056c098 = 0.0;
  _DAT_1056c370 = 0.0;
  _DAT_1056c0e0 = 0.0;
  DAT_1056c0d8 = 0.0;
  _DAT_1056c0d0 = 0.0;
  do {
    iVar18 = local_18[iVar23];
    if (iVar19 < iVar18) {
      dVar4 = (double)iVar23;
      pdVar14 = (double *)(&DAT_10567de8 + iVar19 * 6);
      do {
        pdVar20 = (double *)(&DAT_1056c190 + iVar19);
        iVar19 = iVar19 + 1;
        _DAT_1056c370 = dVar4 * *pdVar20 + _DAT_1056c370;
        _DAT_1056c098 = dVar4 * *pdVar20 * dVar4 + _DAT_1056c098;
        _DAT_1056c0d0 = dVar4 * pdVar14[-1] + _DAT_1056c0d0;
        DAT_1056c0d8 = dVar4 * *pdVar14 + DAT_1056c0d8;
        _DAT_1056c0e0 = dVar4 * pdVar14[1] + _DAT_1056c0e0;
        pdVar14 = pdVar14 + 3;
      } while (iVar19 < iVar18);
    }
    iVar22 = iVar22 + (uint)(iVar18 != param_2);
    iVar23 = iVar23 + 1;
  } while (iVar23 < 4);
  _DAT_1056c098 = _DAT_1056c098 - _DAT_1056c370 * _DAT_1056c370;
  dVar5 = -_DAT_1056c370;
  dVar4 = (double)iVar22 - _DAT_1056c370;
  dVar6 = dVar5 * dVar5 + _DAT_1056c098;
  dVar7 = dVar4 * dVar5 + _DAT_1056c098;
  dVar8 = dVar4 * dVar4 + _DAT_1056c098;
  dVar9 = dVar8 * dVar6;
  fVar25 = (float10)iVar22 * (float10)iVar22 * (float10)dVar9 * (float10)dVar9 *
           (float10)_DAT_1056c098;
  fVar26 = (float10)0.0;
  pdVar14 = (double *)&DAT_1056c0d0;
  pdVar20 = (double *)(param_7 + 0x18);
  do {
    fVar27 = (float10)_DAT_1056c098 * (float10)*(double *)((int)pdVar14 + param_6 + -0x1056c0d0);
    fVar28 = (float10)_DAT_1056c098 * (float10)*(double *)((param_6 - param_7) + (int)pdVar20);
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
              (fVar27 - (float10)dVar3) * (fVar27 - (float10)dVar3) * (float10)_DAT_1056c098) -
             (float10)*pdVar14 * (float10)*pdVar14 * fVar25) + fVar26;
    pdVar20[-3] = (double)(((float10)(1.0 / dVar9) * fVar27 + (float10)(double)fVar29) /
                          (float10)_DAT_1056c098);
    *pdVar20 = ((1.0 / dVar9) * dVar3 + dVar4 * *pdVar14) / _DAT_1056c098;
    *(undefined4 *)((int)pdVar14 + param_8 + -0x1056c0d0) = *(undefined4 *)pdVar14;
    *(undefined4 *)((int)pdVar14 + param_8 + -0x1056c0cc) = *(undefined4 *)((int)pdVar14 + 4);
    pdVar14 = pdVar15;
    pdVar20 = pdVar20 + 1;
  } while ((int)pdVar15 < 0x1056c0e8);
  iVar19 = 1;
  if (cVar21 != '\x01') {
    iVar19 = iVar22;
  }
  *param_1 = iVar19;
  return fVar26 / (fVar25 * (float10)_DAT_1056c098);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10297be0(int *param_1,int param_2,double *param_3,int param_4,uint *param_5,int *param_6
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
  
  if (DAT_1056c808 == 0) {
    DAT_1056c808 = 1;
    local_4c = (uint *)0x0;
    do {
      bVar10 = (byte)(&DAT_104d4740)[(int)local_4c];
      iVar4 = (1 << (bVar10 & 0x1f)) + -1;
      for (iVar17 = iVar4; -1 < iVar17; iVar17 = iVar17 + -1) {
        if (-1 < iVar4) {
          bVar11 = 8 - bVar10;
          uVar12 = iVar17 << (bVar11 & 0x1f) | iVar17 >> (bVar10 * '\x02' - 8 & 0x1f);
          local_60 = iVar4;
          do {
            local_58 = 0;
            piVar19 = &DAT_104d474c;
            uVar16 = local_60 >> (bVar10 * '\x02' - 8 & 0x1f) | local_60 << (bVar11 & 0x1f);
            do {
              iVar5 = ((int)local_4c +
                      ((int)(piVar19[1] * uVar16 + *piVar19 * uVar12 + piVar19[2]) / piVar19[3]) * 3
                      ) * 3 + local_58;
              if (((&DAT_1056a4f8)[iVar5 * 3] == '\0') ||
                 (uVar13 = (int)((uint)(byte)(&DAT_1056a4fa)[iVar5 * 3] -
                                (uint)(byte)(&DAT_1056a4f9)[iVar5 * 3]) >> 0x1f,
                 uVar6 = uVar16 - uVar12, uVar14 = (int)uVar6 >> 0x1f,
                 (int)((uVar6 ^ uVar14) - uVar14) <
                 (int)(((uint)(byte)(&DAT_1056a4fa)[iVar5 * 3] -
                        (uint)(byte)(&DAT_1056a4f9)[iVar5 * 3] ^ uVar13) - uVar13))) {
                local_5c._0_1_ = (char)iVar17;
                (&DAT_1056a4f8)[iVar5 * 3] = 1;
                (&DAT_1056a4f9)[iVar5 * 3] = (char)local_5c << (bVar11 & 0x1f);
                (&DAT_1056a4fa)[iVar5 * 3] = (char)local_60 << (bVar11 & 0x1f);
              }
              piVar19 = piVar19 + 4;
              local_58 = local_58 + 1;
            } while ((int)piVar19 < 0x104d477c);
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
    local_50 = &DAT_1056a4d0;
    do {
      *(undefined4 *)local_50 = 0;
      *(undefined4 *)((int)local_50 + 4) = 0;
      local_5c = 0;
      local_54 = param_3;
      local_4c = local_40;
      do {
        FUN_10324800((255.0 / *(double *)(param_4 + (int)local_54)) * *local_54 + 0.5);
        local_48 = __ftol();
        if ((int)local_48 < 0) {
          local_48 = 0;
        }
        else if (0xff < (int)local_48) {
          local_48 = 0xff;
        }
        local_38 = 1;
        cVar2 = (&DAT_1056a4f8)[((local_5c + local_48 * 3) * 3 + local_60) * 3];
        local_3c = local_34;
        pdVar15 = &DAT_1056c180;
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
            pcVar7 = &DAT_1056a4f8 + iVar17 * 3;
            if ((&DAT_1056a4f8)[iVar17 * 3] == '\0') {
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
          dVar3 = _DAT_1056c188;
          dVar1 = DAT_1056c180;
          pdVar15 = pdVar15 + 1;
          local_38 = -local_38;
          *local_3c = uVar12;
          local_3c = local_3c + 1;
        } while ((int)pdVar15 < 0x1056c190);
        if (_DAT_1056c188 <= DAT_1056c180) {
          *local_50 = _DAT_1056c188 + *local_50;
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
          *local_50 = DAT_1056c180 + dVar1;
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
    if ((DAT_10563598 != '\0') ||
       (!((NAN(DAT_1056a4d0) || NAN(_DAT_1056a4d8)) ||
         DAT_1056a4d0 < _DAT_1056a4d8 == (DAT_1056a4d0 == _DAT_1056a4d8)))) {
      if ((!NAN(DAT_1056a4d0) && !NAN(_DAT_1056a4e0)) &&
          DAT_1056a4d0 < _DAT_1056a4e0 != (DAT_1056a4d0 == _DAT_1056a4e0)) {
        local_60 = 0;
        goto LAB_10298084;
      }
    }
    else if ((!NAN(_DAT_1056a4d8) && !NAN(_DAT_1056a4e0)) &&
             _DAT_1056a4d8 < _DAT_1056a4e0 != (_DAT_1056a4d8 == _DAT_1056a4e0)) goto LAB_1029807c;
    local_60 = 2;
  }
  else {
    if ((*param_1 != 3) ||
       (local_60 = 0,
       (!NAN(DAT_1056a4d0) && !NAN(_DAT_1056a4d8)) &&
       DAT_1056a4d0 < _DAT_1056a4d8 != (DAT_1056a4d0 == _DAT_1056a4d8))) goto LAB_10298084;
LAB_1029807c:
    local_60 = 1;
  }
LAB_10298084:
  local_40 = local_34 + local_60 + 2;
  local_5c = 0;
  iVar17 = (int)&DAT_104d4740 - (int)param_5;
  do {
    iVar4 = 2;
    pbVar9 = &DAT_1056a4f9 + ((local_5c + *local_40 * 3) * 3 + local_60) * 3;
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
  return (float10)(&DAT_1056a4d0)[local_60];
}



float10 FUN_10298130(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
  fVar10 = (float10)FUN_10298310(local_1c0[0] + 3,param_3,param_4,param_5,param_6,param_7,
                                 local_1c0 + 2,local_188);
  DAT_1056c040 = (double)fVar10;
  iVar9 = 1;
  local_1c4 = 1;
  *param_1 = *param_1 + -2;
  local_1d0 = 0;
  if (0 < param_2 + -2) {
    local_1cc = 0;
    do {
      local_1c8 = 0;
      if (0 < *(int *)(&DAT_104d477c + (*param_1 + local_1cc) * 4)) {
        do {
          iVar9 = 0;
          pdVar5 = (double *)&DAT_1056c0e8;
          do {
            iVar4 = 0;
            pdVar6 = pdVar5;
            do {
              pdVar5 = pdVar6 + 1;
              iVar1 = iVar4 * 8;
              iVar3 = (iVar9 + (local_1c8 + (*param_1 + local_1d0 * 2) * 6) * 2) * 0x10;
              iVar4 = iVar4 + 1;
              *pdVar6 = *(double *)(&DAT_104d47a0 + iVar3) * *(double *)(param_7 + 0x10 + iVar4 * 8)
                        + *(double *)(param_7 + iVar1) * *(double *)(&DAT_104d4798 + iVar3);
              pdVar6 = pdVar5;
            } while (iVar4 < 3);
            iVar9 = iVar9 + 1;
          } while ((int)pdVar5 < 0x1056c118);
          local_1c0[local_1c4] = local_1d0;
          fVar10 = (float10)FUN_10298310(local_1d0 + 3,param_3,param_4,param_5,param_6,&DAT_1056c0e8
                                         ,local_1c0 + local_1c4 * 6 + 2,local_188 + local_1c4 * 0x30
                                        );
          (&DAT_1056c040)[local_1c4] = (double)fVar10;
          if (fVar10 < (float10)(double)(&DAT_1056c048)[-local_1c4]) {
            local_1c4 = 1 - local_1c4;
          }
          local_1c8 = local_1c8 + 1;
          iVar9 = local_1c4;
        } while (local_1c8 < *(int *)(&DAT_104d477c + (*param_1 + local_1cc) * 4));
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
  return (float10)(&DAT_1056c040)[iVar9];
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10298310(int param_1,int param_2,int param_3,double *param_4,double *param_5,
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
  local_f4 = (double *)&DAT_10421a28;
  do {
    iVar17 = 1 << (8U - (char)*(undefined4 *)local_f4 & 0x1f);
    local_e8 = 2;
    local_dc = local_ec + 4;
    piVar9 = local_ec;
    piVar7 = local_ec + 8;
    local_f0 = param_6;
    do {
      if (*(double *)(iVar11 + (int)param_6) == 0.0) {
        _DAT_10568d98 = 0.0;
      }
      else {
        _DAT_10568d98 = (*local_f0 / *(double *)(iVar11 + (int)param_6)) * 255.0;
      }
      FUN_10324800(DAT_10568d98,DAT_10568d9c);
      uVar5 = __ftol();
      if ((int)uVar5 < 0) {
        uVar5 = 0;
      }
      else if (0xff < (int)uVar5) {
        uVar5 = 0x100U - iVar17;
      }
      uVar5 = uVar5 & 0x100U - iVar17;
      bVar10 = (byte)*(undefined4 *)local_f4;
      if (_DAT_10568d98 < (double)(int)(((int)uVar5 >> (bVar10 & 0x1f)) + uVar5)) {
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
  } while ((int)local_f4 < 0x10421a34);
  if (param_1 == 3) {
    piVar9 = local_c8;
    local_dc = (int *)0x0;
    local_f4 = (double *)&DAT_105635a8;
    pdVar16 = (double *)&DAT_10568bb8;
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
    } while ((int)pdVar16 < 0x10568d38);
    local_f4 = (double *)0xffffffff;
    local_f0 = (double *)0x0;
    _DAT_10567dd8 = (param_5[2] * param_5[2] + param_5[1] * param_5[1] + *param_5 * *param_5) * 96.0
    ;
    do {
      iVar11 = (int)local_f0 >> 4;
      dVar1 = 0.0;
      puVar12 = &DAT_105635a8 + ((uint)local_f0 & 3) * 0xc0;
      puVar13 = &DAT_10564da8 + ((int)local_f0 >> 2 & 3U) * 0x600;
      if (0 < param_2) {
        local_ec = (int *)param_2;
        pdVar16 = (double *)(puVar13 + param_2 * 0x18 + -0x18);
        pdVar15 = (double *)(&DAT_105665a8 + param_2 * 0x18 + -8 + iVar11 * 0x600);
        pdVar8 = (double *)(puVar12 + param_2 * 3 + -2);
        do {
          local_ec = (int *)((int)local_ec + -1);
          dVar3 = *(double *)((int)pdVar16 + ((int)puVar12 - (int)puVar13)) +
                  *(double *)((int)pdVar16 + (int)(&DAT_105665a8 + (iVar11 * 0x600 - (int)puVar13)))
                  + *pdVar16;
          dVar2 = *(double *)((int)pdVar8 + (int)(&DAT_105665a8 + (iVar11 * 0x600 - (int)puVar12)))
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
      if (dVar1 < _DAT_10567dd8) {
        _DAT_10567dd8 = dVar1;
        local_f4 = local_f0;
      }
      local_f0 = (double *)((int)local_f0 + 1);
    } while ((int)local_f0 < 0x40);
  }
  else if (param_1 == 4) {
    local_f4 = (double *)0x0;
    piVar9 = local_c8 + 1;
    local_f0 = (double *)&DAT_105635a8;
    pdVar16 = (double *)&DAT_10568bb8;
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
    } while ((int)pdVar16 < 0x10568d38);
    local_f4 = (double *)0xffffffff;
    local_f0 = (double *)0x0;
    _DAT_10567dd8 = (param_5[2] * param_5[2] + param_5[1] * param_5[1] + *param_5 * *param_5) * 96.0
    ;
    do {
      iVar11 = (int)local_f0 >> 4;
      dVar1 = 0.0;
      puVar12 = &DAT_105635a8 + ((uint)local_f0 & 3) * 0xc0;
      puVar13 = &DAT_10564da8 + ((int)local_f0 >> 2 & 3U) * 0x600;
      if (0 < param_2) {
        local_ec = (int *)param_2;
        pdVar16 = (double *)(puVar13 + param_2 * 0x20 + -0x20);
        pdVar15 = (double *)(puVar12 + param_2 * 4 + -3);
        pdVar8 = (double *)(&DAT_105665a8 + param_2 * 0x20 + -8 + iVar11 * 0x600);
        do {
          local_ec = (int *)((int)local_ec + -1);
          dVar3 = *(double *)(((int)puVar12 - (int)puVar13) + (int)pdVar16) +
                  *(double *)(&DAT_105665a8 + (iVar11 * 0x600 - (int)puVar13) + (int)pdVar16) +
                  *pdVar16;
          dVar2 = *(double *)
                   (&DAT_105665a8 + (iVar11 * 0x600 - (int)puVar12) + 0x20 + (int)(pdVar15 + -4)) +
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
      if (dVar1 < _DAT_10567dd8) {
        _DAT_10567dd8 = dVar1;
        local_f4 = local_f0;
      }
      local_f0 = (double *)((int)local_f0 + 1);
    } while ((int)local_f0 < 0x40);
  }
  uVar5 = (uint)local_f4 & 3;
  pdVar16 = (double *)(&DAT_10568c38 + ((int)local_f4 >> 2 & 3U) * 0x20);
  iVar11 = (int)local_f4 >> 4;
  iVar17 = (int)&DAT_10421a28 - (int)param_7;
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
                             ((int)&DAT_10568bb8 + (uVar5 * 0x20 - (int)pdVar16) + (int)pdVar8);
          fVar19 = (((float10)pdVar15[1] -
                    (float10)*(double *)
                              (&DAT_10568cb8 + (iVar11 * 0x20 - (int)pdVar16) + (int)pdVar8)) *
                    ((float10)pdVar15[1] -
                    (float10)*(double *)
                              (&DAT_10568cb8 + (iVar11 * 0x20 - (int)pdVar16) + (int)pdVar8)) +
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



void FUN_10298af0(float *param_1)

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
      (&DAT_105690a8)[iVar3] = (double)*pfVar7;
      iVar3 = iVar3 + 1;
      (&DAT_10569228)[iVar10] = (double)*pfVar7;
      local_454[0] = iVar3;
      iVar10 = iVar10 + 1;
      if (*pfVar7 != 0.0) {
        *(double *)(&DAT_105693a8 + local_454[2] * 8) = (double)*pfVar7;
        local_454[2] = local_454[2] + 1;
      }
      if (*pfVar7 != 1.0) {
        (&DAT_10569528)[iVar9] = (double)*pfVar7;
        iVar9 = iVar9 + 1;
      }
      if ((*pfVar7 != 0.0) && (*pfVar7 != 1.0)) {
        (&DAT_105696a8)[iVar6] = (double)*pfVar7;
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
  puVar8 = &DAT_105690a8;
  local_454[9] = (uint)(local_454[2] != local_454[1]);
  local_454[10] = (uint)(local_454[3] != local_454[1]);
  local_458 = local_3e8 + 10;
  local_454[0xb] = (uint)(local_454[4] != local_454[1]);
  iVar6 = 0;
  do {
    if (*(int *)((int)local_454 + iVar6 + 0x1c) != 0) {
      piVar2 = (int *)((int)local_3e8 + iVar3);
      fVar12 = (float10)FUN_10298e40(*(undefined4 *)((int)local_410 + iVar6),
                                     *(undefined4 *)((int)local_454 + iVar6),puVar8,piVar2,local_458
                                    );
      *(double *)((int)&DAT_1056c018 + iVar3) = (double)fVar12;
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
  } while ((int)puVar8 < 0x10569828);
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
         ((double)(&DAT_1056c018)[iVar6] < *(double *)((int)&DAT_1056c018 + iVar9))) {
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

float10 FUN_10298e40(int param_1,int param_2,double *param_3,int *param_4,undefined4 *param_5)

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
  _DAT_10569e80 = (double)param_2;
  iVar17 = 1;
  _DAT_10567da8 = 1.0 / _DAT_10569e80;
  _DAT_10568f20 = *param_3;
  DAT_10569cb0 = _DAT_10568f20;
  DAT_10569cb8 = _DAT_10568f20;
  *param_5 = 0;
  if (1 < param_2) {
    do {
      if (param_3[iVar17] < DAT_10569cb0) {
        DAT_10569cb0 = param_3[iVar17];
      }
      if (DAT_10569cb8 < param_3[iVar17]) {
        DAT_10569cb8 = param_3[iVar17];
      }
      _DAT_10568f20 = _DAT_10568f20 + param_3[iVar17];
      iVar17 = iVar17 + 1;
      *param_5 = 0;
    } while (iVar17 < param_2);
  }
  _DAT_10568f20 = _DAT_10568f20 * _DAT_10567da8;
  iVar17 = 0;
  if (0 < param_2) {
    do {
      pdVar21 = param_3 + iVar17;
      iVar17 = iVar17 + 1;
      *(double *)(&DAT_10568f20 + iVar17 * 8) = *pdVar21 - _DAT_10568f20;
    } while (iVar17 < param_2);
  }
  DAT_10569cb0 = DAT_10569cb0 - _DAT_10568f20;
  iVar17 = param_1 + -1;
  DAT_10569cb8 = DAT_10569cb8 - _DAT_10568f20;
  do {
    bVar5 = true;
    local_ec = 0;
    if (0 < iVar17) {
      dVar1 = DAT_10569cb8 - DAT_10569cb0;
      piVar22 = local_98;
      for (iVar18 = iVar17; iVar18 != 0; iVar18 = iVar18 + -1) {
        *piVar22 = 0;
        piVar22 = piVar22 + 1;
      }
      do {
        dVar6 = (double)local_ec;
        local_ec = local_ec + 1;
        *(double *)(local_ec * 8 + 0x10569e38) =
             (dVar6 + 0.5) * (dVar1 / (double)iVar17) + DAT_10569cb0;
      } while (local_ec < iVar17);
    }
    iVar18 = 0;
    local_98[param_1 + -1] = 0;
    if (0 < param_2) {
      pdVar21 = (double *)&DAT_10568f28;
      do {
        iVar19 = 0;
        if (0 < iVar17) {
          do {
            if (*pdVar21 < (double)(&DAT_10569e40)[iVar19]) break;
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
      if (iVar19 == 1) goto LAB_102996c4;
    }
    _DAT_10569e78 = 0.0;
    _DAT_1056a4f0 = 0.0;
    _DAT_1056c010 = 0.0;
    iVar18 = 0;
    if (0 < param_2) {
      do {
        iVar19 = iVar18 + 1;
        _DAT_1056c010 =
             (double)(int)param_5[iVar18] * *(double *)(&DAT_10568f20 + iVar19 * 8) + _DAT_1056c010;
        _DAT_1056a4f0 = (double)(int)param_5[iVar18] + _DAT_1056a4f0;
        _DAT_10569e78 = (double)(int)param_5[iVar18] * (double)(int)param_5[iVar18] + _DAT_10569e78;
        iVar18 = iVar19;
      } while (iVar19 < param_2);
    }
    _DAT_1056a4f0 = _DAT_1056a4f0 * _DAT_10567da8;
    _DAT_10569e78 = _DAT_10569e78 - _DAT_1056a4f0 * _DAT_1056a4f0 * _DAT_10569e80;
    dVar6 = -_DAT_1056a4f0;
    dVar14 = (double)param_1 - 1.0;
    dVar3 = dVar14 - _DAT_1056a4f0;
    dVar9 = _DAT_10569e80 * dVar6 * dVar6 + _DAT_10569e78;
    dVar1 = _DAT_10569e80 * dVar3 * dVar6 + _DAT_10569e78;
    dVar7 = _DAT_10569e80 * dVar3 * dVar3 + _DAT_10569e78;
    dVar8 = dVar7 * dVar9;
    local_78 = dVar14 * dVar14;
    dVar15 = local_78 * _DAT_10569e78 * dVar8 * dVar8;
    local_68 = 1.0 - _DAT_10568f20;
    dVar2 = _DAT_1056c010 * dVar6;
    dVar4 = _DAT_1056c010 * dVar3;
    dVar13 = -(_DAT_10569e78 * _DAT_10568f20) - dVar2;
    dVar12 = local_68 * _DAT_10569e78 - dVar2;
    dVar10 = (-(_DAT_10569e78 * _DAT_10568f20) - dVar4) * dVar9;
    dVar9 = (local_68 * _DAT_10569e78 - dVar4) * dVar9;
    _DAT_10567db0 = DAT_10569cb0._0_4_;
    dVar11 = (ABS(dVar13) + dVar13 + (dVar12 - ABS(dVar12))) * 0.5 * dVar1;
    _DAT_10567db4 = DAT_10569cb0._4_4_;
    _DAT_10567db8 = DAT_10569cb8._0_4_;
    dVar9 = (ABS(dVar10 - dVar11) + dVar10 + (dVar9 - ABS(dVar9 - dVar11))) * 0.5;
    dVar1 = dVar9 * dVar1;
    dVar9 = dVar9 * dVar7;
    dVar1 = (ABS(dVar13 * dVar8 - dVar1) + dVar13 * dVar8 +
            (dVar12 * dVar8 - ABS(dVar12 * dVar8 - dVar1))) * 0.5;
    dVar6 = dVar9 * dVar6 - dVar1 * dVar3;
    dVar6 = (_DAT_10569e80 * dVar6 * dVar6 + _DAT_10569e78 * (dVar1 - dVar9) * (dVar1 - dVar9)) -
            _DAT_1056c010 * _DAT_1056c010 * dVar15;
    dVar15 = _DAT_10569e78 * dVar15;
    _DAT_10567dbc = DAT_10569cb8._4_4_;
    DAT_10569cb0 = ((1.0 / dVar8) * dVar1 + dVar2) * (1.0 / _DAT_10569e78);
    DAT_10569cb8 = ((1.0 / dVar8) * dVar9 + dVar4) * (1.0 / _DAT_10569e78);
    _DAT_10568260 = dVar15;
    _DAT_1056c178 = dVar6;
    if (local_ac == 0) goto LAB_102996c4;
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
            if ((double)(&DAT_10568f28)[iVar18] < (double)(&DAT_10568f28)[local_48[iVar19]]) {
              local_48[iVar19] = iVar18;
            }
            if ((double)(&DAT_10568f28)[aiStack_28[iVar19]] < (double)(&DAT_10568f28)[iVar18]) {
              aiStack_28[iVar19] = iVar18;
            }
          }
          iVar18 = iVar18 + 1;
        } while (iVar18 < param_2);
      }
      iVar18 = 0;
      local_58 = _DAT_10569e78 + 1.0;
      do {
        uStack_b4 = 0x3ff00000;
        if (iVar18 != 0) {
          uStack_b4 = 0xbff00000;
        }
        local_70 = _DAT_10567da8 * (double)((ulonglong)uStack_b4 << 0x20) + _DAT_1056a4f0;
        dVar1 = _DAT_1056a4f0 * (double)((ulonglong)uStack_b4 << 0x20);
        local_50 = ((_DAT_10569e78 + 1.0) - (dVar1 + dVar1)) - _DAT_10567da8;
        iVar19 = iVar18;
        if (iVar18 < iVar17 + iVar18) {
          do {
            if ((local_98[iVar19] != 0) && ((1 < local_98[iVar19] || (2 < local_ec)))) {
              dVar7 = (double)((ulonglong)uStack_b4 << 0x20) *
                      (double)(&DAT_10568f28)[aiStack_28[iVar19 + iVar18 * -8]] + _DAT_1056c010;
              dVar1 = (double)iVar19 * (double)((ulonglong)uStack_b4 << 0x20);
              dVar1 = dVar1 + dVar1 + local_50;
              dVar2 = -local_70;
              dVar3 = dVar14 - local_70;
              dVar4 = dVar2 * dVar2 * _DAT_10569e80 + dVar1;
              dVar10 = dVar3 * dVar2 * _DAT_10569e80 + dVar1;
              dVar13 = dVar3 * dVar3 * _DAT_10569e80 + dVar1;
              dVar8 = dVar13 * dVar4;
              _DAT_10568260 = local_78 * dVar8 * dVar8 * dVar1;
              dVar12 = -(dVar1 * _DAT_10568f20) - dVar2 * dVar7;
              dVar11 = local_68 * dVar1 - dVar2 * dVar7;
              local_60 = (-(dVar1 * _DAT_10568f20) - dVar3 * dVar7) * dVar4;
              dVar4 = (local_68 * dVar1 - dVar3 * dVar7) * dVar4;
              dVar9 = (ABS(dVar12) + dVar12 + (dVar11 - ABS(dVar11))) * 0.5 * dVar10;
              dVar4 = (ABS(local_60 - dVar9) + local_60 + (dVar4 - ABS(dVar4 - dVar9))) * 0.5;
              dVar10 = dVar4 * dVar10;
              dVar4 = dVar4 * dVar13;
              dVar9 = (ABS(dVar12 * dVar8 - dVar10) + dVar12 * dVar8 +
                      (dVar11 * dVar8 - ABS(dVar11 * dVar8 - dVar10))) * 0.5;
              dVar10 = dVar4 * dVar2 - dVar9 * dVar3;
              _DAT_1056c178 =
                   ((dVar9 - dVar4) * (dVar9 - dVar4) * dVar1 + dVar10 * dVar10 * _DAT_10569e80) -
                   _DAT_10568260 * dVar7 * dVar7;
              _DAT_10568260 = _DAT_10568260 * dVar1;
              if (_DAT_1056c178 * dVar15 < _DAT_10568260 * dVar6) {
                DAT_10569cb0 = (dVar2 * dVar7 + dVar9 * (1.0 / dVar8)) * (1.0 / dVar1);
                DAT_10569cb8 = (dVar3 * dVar7 + dVar4 * (1.0 / dVar8)) * (1.0 / dVar1);
                goto LAB_10298f64;
              }
            }
            iVar19 = iVar19 + 1;
          } while (iVar19 < iVar18 + -1 + param_1);
        }
        iVar18 = iVar18 + 1;
        _DAT_10568260 = dVar15;
        _DAT_1056c178 = dVar6;
      } while (iVar18 < 2);
LAB_102996c4:
      piVar22 = local_98;
      pdVar21 = &DAT_10569cb0;
      do {
        FUN_10324800((_DAT_10568f20 + *pdVar21) * 255.0 + 0.5);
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
      } while ((int)pdVar21 < 0x10569cc0);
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
      _DAT_1056c358 = 0.0;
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
          _DAT_1056c358 = dVar1 * dVar1 + _DAT_1056c358;
        } while (iVar17 < param_2);
      }
      return (float10)_DAT_1056c358;
    }
LAB_10298f64:
    local_ac = local_ac + -1;
  } while( true );
}



undefined4 __thiscall FUN_102998a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102cf280(param_1,param_2,param_3,0,0,1,0,2,0,3,0,0xffffffff);
  return param_1;
}



undefined4 * __fastcall FUN_102998d0(undefined4 *param_1)

{
  FUN_10299db0(0xe);
  *param_1 = &PTR_FUN_10421a50;
  return param_1;
}



undefined4 * __thiscall FUN_10299d80(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10421a50;
  FUN_10299dd0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10299db0(undefined4 *param_1,undefined4 param_2)

{
  FUN_1029f490(param_2);
  *param_1 = &PTR_FUN_10421ad0;
  return param_1;
}



void __fastcall FUN_10299dd0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10421ad0;
  FUN_1029f530();
  return;
}



void FUN_1029a320(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  param_2 = param_2 - (int)param_1;
  param_3 = param_3 - (int)param_1;
  iVar2 = 0x10;
  do {
    uVar1 = FUN_1028f510(*param_1,param_1[param_2]);
    param_1[param_3] = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



void FUN_1029a370(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  float10 fVar2;
  
  param_2 = param_2 - (int)param_1;
  param_3 = param_3 - (int)param_1;
  iVar1 = 0x10;
  do {
    fVar2 = (float10)FUN_1028f620(*param_1,*(undefined4 *)(param_2 + (int)param_1));
    *(float *)(param_3 + (int)param_1) = (float)fVar2;
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



undefined4 * __thiscall FUN_1029a3c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10421ad0;
  FUN_1029f530();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1029a3f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_1029f490(param_2);
  *param_1 = &PTR_FUN_10421b50;
  return param_1;
}



void FUN_1029a450(int *param_1,int param_2,code *param_3,undefined4 param_4,undefined4 param_5)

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
  
  local_c = DAT_104dc240 ^ (uint)auStack_8c;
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



void FUN_1029a640(int *param_1,int *param_2)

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
  
  local_c = DAT_104dc240 ^ (uint)auStack_84;
  local_6c = param_1;
  if ((param_1[1] != param_2[1]) || (param_1[2] != param_2[2])) {
    __security_check_cookie(local_c ^ (uint)auStack_84);
    return;
  }
  uVar4 = param_1[1] + 3U >> 2;
  uVar5 = param_1[2] + 3U >> 2;
  uStack_94 = 0x1029a69a;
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
          puStack_a4 = (uint *)0x1029a6f7;
          iStack_a0 = iVar6;
          iStack_9c = iVar1;
          (**(code **)(*local_6c + 0xd4))();
          puStack_a4 = &local_78;
          if (uStack_94._3_1_ == '\0') {
            puStack_a8 = &local_70;
            puStack_ac = (uint *)0x1029a76d;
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
            puStack_ac = (uint *)0x1029a713;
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



undefined4 * __thiscall FUN_1029a820(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10421b50;
  FUN_1029f530();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1029a850(undefined4 *param_1)

{
  FUN_102a1e40(10);
  *param_1 = &PTR_FUN_10421bc8;
  return param_1;
}



void FUN_1029a880(int *param_1,undefined4 param_2,undefined4 param_3)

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



void FUN_1029a940(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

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



undefined4 * __thiscall FUN_1029aaf0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10421bc8;
  FUN_102a1e60();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1029ab20(undefined4 *param_1)

{
  FUN_102a1e40(9);
  *param_1 = &PTR_FUN_10421c50;
  return param_1;
}



void FUN_1029ab50(int *param_1,undefined4 param_2,undefined4 param_3)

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



void FUN_1029ac50(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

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



undefined4 * __thiscall FUN_1029ae40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10421c50;
  FUN_102a1e60();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1029ae70(undefined4 *param_1)

{
  FUN_102a1e40(8);
  *param_1 = &PTR_FUN_10421cd8;
  return param_1;
}



void FUN_1029aea0(int *param_1,undefined4 param_2,undefined4 param_3)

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



void FUN_1029af90(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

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



undefined4 * __thiscall FUN_1029b280(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10421cd8;
  FUN_102a1e60();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1029b2b0(undefined4 *param_1)

{
  FUN_102a1e40(7);
  *param_1 = &PTR_FUN_10421d60;
  return param_1;
}



void FUN_1029b2e0(int *param_1,undefined4 param_2,undefined4 param_3)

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



void FUN_1029b3d0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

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



undefined4 * __thiscall FUN_1029b6c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10421d60;
  FUN_102a1e60();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1029b6f0(undefined4 *param_1)

{
  FUN_102a1e40(6);
  *param_1 = &PTR_FUN_10421de8;
  return param_1;
}



void FUN_1029b720(int *param_1,undefined4 param_2,undefined4 param_3)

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



void FUN_1029b800(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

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



undefined4 * __thiscall FUN_1029b9e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10421de8;
  FUN_102a1e60();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1029ba10(undefined4 *param_1)

{
  FUN_102a1e40(5);
  *param_1 = &PTR_FUN_10421e70;
  return param_1;
}



void FUN_1029ba40(int *param_1,undefined4 param_2,undefined4 param_3)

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



void FUN_1029bb30(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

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



undefined4 * __thiscall FUN_1029bd20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10421e70;
  FUN_102a1e60();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1029bd50(undefined4 *param_1)

{
  FUN_1029f490(4);
  *param_1 = &PTR_FUN_10421ef8;
  return param_1;
}



undefined4 * __thiscall FUN_1029c0a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10421ef8;
  FUN_1029f530();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1029c0d0(undefined4 *param_1)

{
  FUN_1029f490(3);
  *param_1 = &PTR_FUN_10421f70;
  return param_1;
}



undefined4 * __thiscall FUN_1029c420(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10421f70;
  FUN_1029f530();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1029c450(undefined4 *param_1)

{
  FUN_1029f490(2);
  *param_1 = &PTR_FUN_10421fe8;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0x80;
  return param_1;
}



undefined4 __thiscall
FUN_1029c4b0(int *param_1,int *param_2,int *param_3,code *param_4,undefined4 param_5,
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
            uVar7 = FUN_102a1730(&local_15c);
            (**(code **)(iVar1 + 0x3c))(&local_15c,&iStack_164,uVar7,uVar10,uVar8,uVar9);
          }
          else {
            iVar11 = 4;
            (**(code **)(*param_2 + 0xb0))(iVar5,fVar6,4,4,auStack_108);
            uVar8 = (uint)*(byte *)(param_1 + 10);
            iVar1 = *param_1;
            uVar10 = 1;
            uVar9 = uStack_168;
            uVar7 = FUN_102a1b10(auStack_11c);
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



undefined4 FUN_1029c6d0(int *param_1,int *param_2)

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



undefined4 * __thiscall FUN_1029c8e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10421fe8;
  FUN_1029f530();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



float10 FUN_1029c910(void)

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



uint FUN_1029c940(uint param_1)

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
    FUN_1029c910();
  }
  return uVar4 | 0x7c00;
}



undefined4 * __thiscall
FUN_1029ca00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  FUN_1028f990(param_3,param_4,param_5,param_6);
  param_1[7] = param_2;
  *param_1 = &PTR_FUN_10462460;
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
    goto LAB_1029ca95;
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
LAB_1029ca95:
    param_1[0xb] = 0x20;
    break;
  default:
    goto switchD_1029ca36_default;
  }
  param_1[10] = uVar3;
  param_1[9] = uVar3;
switchD_1029ca36_default:
  uVar4 = param_1[9];
  uVar1 = param_1[10];
  uVar2 = (param_1[1] + -1 + uVar4) / uVar4;
  uVar4 = param_1[0xb] * uVar1 * uVar4 >> 3;
  param_1[8] = uVar4;
  param_1[3] = uVar4 * uVar2;
  if (param_1[5] == 0) {
    uVar3 = FUN_10001310(((param_1[2] + -1 + uVar1) / uVar1) * uVar4 * uVar2);
    param_1[5] = uVar3;
  }
  return param_1;
}



undefined4 __thiscall FUN_1029cb30(int param_1,uint param_2,uint param_3,void *param_4,uint param_5)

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



undefined4 * __thiscall FUN_1029cc10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10462460;
  FUN_1028f9d0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1029cc40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_1028f990(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_10462540;
  if ((uint)param_1[3] <= (uint)(param_1[1] * 0x10)) {
    param_1[3] = param_1[1] * 0x10;
  }
  if (param_1[5] == 0) {
    uVar1 = FUN_10001310(param_1[2] * param_1[3]);
    param_1[5] = uVar1;
  }
  return param_1;
}



uint __thiscall
FUN_1029cd70(int param_1,uint param_2,uint param_3,byte param_4,byte param_5,int param_6,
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
          if (*(uint *)(param_1 + 4) <= param_2 + uVar3) goto LAB_1029ceb2;
          iVar5 = uVar6 * local_8;
          puVar1 = (undefined4 *)(param_6 + (iVar5 + uVar3) * 4);
          *(undefined4 *)(iVar4 + iVar2 * 4) = *puVar1;
          if (((*(uint *)(param_1 + 4) <= uVar3 + 1 + param_2) ||
              (*(undefined4 *)(iVar4 + 0x10 + iVar2 * 4) = puVar1[1],
              *(uint *)(param_1 + 4) <= uVar3 + 2 + param_2)) ||
             (*(undefined4 *)(iVar4 + 0x20 + iVar2 * 4) =
                   *(undefined4 *)(param_6 + 8 + (iVar5 + uVar3) * 4),
             *(uint *)(param_1 + 4) <= uVar3 + 3 + param_2)) goto LAB_1029ceb2;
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
LAB_1029ceb2:
      uVar3 = (uint)param_5;
      local_8 = local_8 + 1;
    } while (local_8 < uVar3);
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



uint __thiscall
FUN_1029d060(int param_1,uint param_2,uint param_3,byte param_4,byte param_5,void *param_6)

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
FUN_1029d100(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6,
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
          if (*(uint *)(param_1 + 4) <= param_2 + uVar3) goto LAB_1029d262;
          iVar6 = uVar7 * local_c;
          puVar1 = (undefined4 *)((int)param_6 + (iVar6 + uVar3) * 4);
          *puVar1 = *(undefined4 *)(iVar5 + iVar2 * 4);
          if (*(uint *)(param_1 + 4) <= uVar3 + 1 + param_2) {
            uVar3 = uVar3 + 1;
            goto LAB_1029d262;
          }
          puVar1[1] = *(undefined4 *)(iVar5 + 0x10 + iVar2 * 4);
          if (*(uint *)(param_1 + 4) <= uVar3 + 2 + param_2) {
            uVar3 = uVar3 + 2;
            goto LAB_1029d262;
          }
          *(undefined4 *)((int)param_6 + (iVar6 + uVar3) * 4 + 8) =
               *(undefined4 *)(iVar5 + 0x20 + iVar2 * 4);
          if (*(uint *)(param_1 + 4) <= uVar3 + 3 + param_2) {
            uVar3 = uVar3 + 3;
            goto LAB_1029d262;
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
LAB_1029d262:
        if (uVar3 < uVar7) {
          _Src = (void *)((int)param_6 + uVar7 * local_c * 4);
          if (uVar3 < uVar7 - uVar3) {
            FUN_1029ec50(uVar3,param_4 >> 1 & 0x7f,_Src);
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
    FUN_1029ec90(uVar3,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



undefined4 __thiscall
FUN_1029d320(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6)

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
          FUN_1029ec50(uVar5,param_4 >> 1 & 0x7f,_Src);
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
    FUN_1029ec90(uVar7,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



undefined4 * __thiscall FUN_1029d480(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10462540;
  FUN_1028f9d0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1029d4b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_1028f990(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_10462628;
  if ((uint)param_1[3] <= (uint)(param_1[1] * 8)) {
    param_1[3] = param_1[1] * 8;
  }
  if (param_1[5] == 0) {
    uVar1 = FUN_10001310(param_1[2] * param_1[3]);
    param_1[5] = uVar1;
  }
  return param_1;
}



undefined4 __thiscall
FUN_1029d8c0(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6,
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
          FUN_1029db40(uVar2,param_4 >> 1 & 0x7f,_Src);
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
    FUN_1029e240(uVar6,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



undefined4 __thiscall
FUN_1029da00(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6)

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
          FUN_1029db40(uVar4,param_4 >> 1 & 0x7f,_Src);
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
    FUN_1029e240(uVar7,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



void FUN_1029db40(uint param_1,byte param_2,void *param_3)

{
  while( true ) {
    if (param_2 - param_1 <= param_1) break;
    param_2 = param_2 >> 1;
  }
  _memcpy((void *)((int)param_3 + param_1 * 2),param_3,(param_2 - param_1) * 2);
  return;
}



undefined4 * __thiscall FUN_1029db80(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10462628;
  FUN_1028f9d0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1029dbb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_1028f990(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_10462710;
  if ((uint)param_1[3] <= (uint)(param_1[1] * 8)) {
    param_1[3] = param_1[1] * 8;
  }
  if (param_1[5] == 0) {
    uVar1 = FUN_10001310(param_1[2] * param_1[3]);
    param_1[5] = uVar1;
  }
  return param_1;
}



undefined4 __thiscall
FUN_1029dfc0(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6,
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
          FUN_1029db40(uVar2,param_4 >> 1 & 0x7f,_Src);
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
    FUN_1029e240(uVar6,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



undefined4 __thiscall
FUN_1029e100(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6)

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
          FUN_1029db40(uVar4,param_4 >> 1 & 0x7f,_Src);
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
    FUN_1029e240(uVar7,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



void FUN_1029e240(uint param_1,byte param_2,byte param_3,void *param_4)

{
  while( true ) {
    if (param_3 - param_1 <= param_1) break;
    param_3 = param_3 >> 1;
  }
  _memcpy((void *)((int)param_4 + param_2 * param_1 * 2),param_4,
          (uint)param_2 * (param_3 - param_1) * 2);
  return;
}



undefined4 * __thiscall FUN_1029e290(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10462710;
  FUN_1028f9d0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1029e2c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_1028f990(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_104627f8;
  if ((uint)param_1[3] <= (uint)(param_1[1] * 4)) {
    param_1[3] = param_1[1] * 4;
  }
  if (param_1[5] == 0) {
    uVar1 = FUN_10001310(param_1[2] * param_1[3]);
    param_1[5] = uVar1;
  }
  return param_1;
}



void __thiscall FUN_1029e330(int *param_1,int *param_2)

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
FUN_1029e3f0(int param_1,uint param_2,uint param_3,byte param_4,byte param_5,int param_6,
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
FUN_1029e6f0(int param_1,uint param_2,uint param_3,byte param_4,byte param_5,int param_6)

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
FUN_1029e7f0(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6,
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
          FUN_1029db40(uVar2,param_4 >> 1 & 0x7f,_Src);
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
    FUN_1029e240(uVar7,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



undefined4 __thiscall
FUN_1029e940(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6)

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
          FUN_1029ec50(uVar2,param_4 >> 1 & 0x7f,_Src);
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
    FUN_1029ec90(uVar6,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



undefined4 __thiscall
FUN_1029ea80(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6)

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
          FUN_1029db40(uVar8,param_4 >> 1 & 0x7f,_Src);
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
    FUN_1029e240(uVar6,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



void FUN_1029ec50(uint param_1,byte param_2,void *param_3)

{
  while( true ) {
    if (param_2 - param_1 <= param_1) break;
    param_2 = param_2 >> 1;
  }
  _memcpy((void *)((int)param_3 + param_1 * 4),param_3,(param_2 - param_1) * 4);
  return;
}



void FUN_1029ec90(uint param_1,byte param_2,byte param_3,void *param_4)

{
  while( true ) {
    if (param_3 - param_1 <= param_1) break;
    param_3 = param_3 >> 1;
  }
  _memcpy((void *)((int)param_4 + param_2 * param_1 * 4),param_4,
          (uint)param_2 * (param_3 - param_1) * 4);
  return;
}



undefined4 * __thiscall FUN_1029ece0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104627f8;
  FUN_1028f9d0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1029ed10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_1028f990(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_104628e0;
  if ((uint)param_1[3] <= (uint)(param_1[1] * 4)) {
    param_1[3] = param_1[1] * 4;
  }
  if (param_1[5] == 0) {
    uVar1 = FUN_10001310(param_1[2] * param_1[3]);
    param_1[5] = uVar1;
  }
  return param_1;
}



void __thiscall FUN_1029ed80(int *param_1,int *param_2)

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
FUN_1029ee40(int param_1,uint param_2,uint param_3,byte param_4,byte param_5,int param_6,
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
FUN_1029f140(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6,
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
          FUN_1029f3d0(uVar2,param_4 >> 1 & 0x7f,_Src);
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
    FUN_1029f410(uVar5,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



undefined4 __thiscall
FUN_1029f290(int param_1,uint param_2,uint param_3,uint param_4,byte param_5,void *param_6)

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
          FUN_1029ec50(uVar2,param_4 >> 1 & 0x7f,_Src);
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
    FUN_1029ec90(uVar6,param_4,param_5 >> 1,param_6);
  }
  return 1;
}



void FUN_1029f3d0(uint param_1,byte param_2,void *param_3)

{
  while( true ) {
    if (param_2 - param_1 <= param_1) break;
    param_2 = param_2 >> 1;
  }
  _memcpy((void *)(param_1 + (int)param_3),param_3,param_2 - param_1);
  return;
}



void FUN_1029f410(uint param_1,byte param_2,byte param_3,void *param_4)

{
  while( true ) {
    if (param_3 - param_1 <= param_1) break;
    param_3 = param_3 >> 1;
  }
  _memcpy((void *)(param_2 * param_1 + (int)param_4),param_4,(uint)param_2 * (param_3 - param_1));
  return;
}



undefined4 * __thiscall FUN_1029f460(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104628e0;
  FUN_1028f9d0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1029f490(undefined4 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_10345558;
  local_c = ExceptionList;
  uVar2 = DAT_104dc240 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  FUN_1029f8c0(param_2);
  param_1[4] = 0x3e9e00d2;
  param_1[7] = 0x3e9e00d2;
  local_4 = 0;
  *param_1 = &PTR_FUN_104629c8;
  param_1[5] = 0x3f1c01a3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[8] = 0x3f1c01a3;
  *(undefined1 *)((int)param_1 + 9) = 0;
  param_1[6] = 0x3da7ef9e;
  param_1[9] = 0x3da7ef9e;
  uVar1 = FUN_1028f160(uVar2);
  *(undefined1 *)((int)param_1 + 10) = uVar1;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  ExceptionList = local_c;
  return param_1;
}



void __fastcall FUN_1029f530(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104629c8;
  FUN_1029f8e0();
  return;
}



undefined4 __thiscall FUN_1029f540(int param_1,uchar *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = __mbscmp(param_2,"UseChannelWeighting");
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
    uVar1 = FUN_1028f160();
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
  uVar3 = FUN_1028f120(param_2,param_3);
  return uVar3;
}



undefined4 __thiscall FUN_1029f640(int param_1,uchar *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = __mbscmp(param_2,"UseChannelWeighting");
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
  uVar2 = FUN_1028f120(param_2,*param_3);
  return uVar2;
}



undefined4 __thiscall FUN_1029f730(int param_1,uchar *param_2,float param_3)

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
  uVar2 = FUN_1028f140(param_2,param_3);
  return uVar2;
}



undefined4 FUN_1029f7e0(uchar *param_1,float *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  iVar1 = __mbscmp(param_1,(uchar *)"WeightR");
  if (iVar1 == 0) {
    fVar3 = (float10)FUN_10327170();
    *param_2 = (float)fVar3;
    return 1;
  }
  iVar1 = __mbscmp(param_1,(uchar *)"WeightG");
  if (iVar1 == 0) {
    fVar3 = (float10)FUN_10327170();
    *param_2 = (float)fVar3;
    return 1;
  }
  iVar1 = __mbscmp(param_1,(uchar *)"WeightB");
  if (iVar1 == 0) {
    fVar3 = (float10)FUN_10327170();
    *param_2 = (float)fVar3;
    return 1;
  }
  uVar2 = FUN_1028f150(param_1,param_2);
  return uVar2;
}



undefined4 * __thiscall FUN_1029f890(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104629c8;
  FUN_1029f8e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1029f8c0(undefined4 *param_1,undefined4 param_2)

{
  FUN_102a21b0(param_2);
  *param_1 = &PTR_FUN_10462a78;
  return param_1;
}



void __fastcall FUN_1029f8e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10462a78;
  FUN_102a21d0();
  return;
}



undefined4 * __thiscall FUN_1029f920(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10462a78;
  FUN_102a21d0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1029f950(uint *param_1,ushort *param_2,byte *param_3)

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



undefined4 FUN_1029fab0(int param_1,undefined4 *param_2)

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



void FUN_1029fce0(int param_1,int param_2)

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



void FUN_1029fef0(byte *param_1,byte *param_2)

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



void FUN_102a0060(float *param_1,byte *param_2)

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



void __thiscall FUN_102a0250(int param_1,undefined4 param_2,undefined4 param_3)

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
  
  local_4 = DAT_104dc240 ^ (uint)local_30;
  fVar1 = (float10)FUN_102a3cb0(param_2,0x10,local_30,local_24,8,0,*(undefined1 *)(param_1 + 10),8,0
                                ,1);
  local_2c = (float)fVar1;
  if (local_2c == 0.0) {
    fVar1 = (float10)3.4028235e+38;
  }
  else {
    fVar1 = (float10)FUN_102a3cb0(param_2,0x10,local_2e,local_14,6,1,*(undefined1 *)(param_1 + 10),8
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
  FUN_1029f950(param_3,puVar2,puVar3);
  __security_check_cookie(local_4 ^ (uint)local_30);
  return;
}



void FUN_102a0320(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  char *pcVar5;
  int iVar6;
  char local_c [8];
  uint local_4;
  
  local_4 = DAT_104dc240 ^ (uint)local_c;
  FUN_1029fef0(local_c,param_2);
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



void FUN_102a04c0(float *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  float local_20 [8];
  
  FUN_102a0060(local_20,param_2);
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
      uVar2 = (7 << (bVar3 + 0xc & 0x1f) & param_2[1]) >> (bVar3 + 0xc & 0x1f);
    }
    param_1[3] = local_20[uVar2];
    if (iVar4 + 4 < 5) {
      uVar2 = (7 << (bVar3 + 0x2f & 0x1f) & *param_2) >> (bVar3 + 0x2f & 0x1f);
    }
    else if (iVar4 + 4 < 6) {
      uVar2 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
      uVar2 = (7 << (bVar3 + 0xf & 0x1f) & param_2[1]) >> (bVar3 + 0xf & 0x1f);
    }
    param_1[4] = local_20[uVar2];
    if (iVar4 + 5 < 5) {
      uVar2 = (7 << (bVar3 + 0x32 & 0x1f) & *param_2) >> (bVar3 + 0x32 & 0x1f);
    }
    else if (iVar4 + 5 < 6) {
      uVar2 = (param_2[1] & 3) * 2 | *param_2 >> 0x1f;
    }
    else {
      uVar2 = (7 << (bVar3 + 0x12 & 0x1f) & param_2[1]) >> (bVar3 + 0x12 & 0x1f);
    }
    param_1[5] = local_20[uVar2];
    iVar1 = iVar4 + 6;
    param_1 = param_1 + 8;
    bVar3 = bVar3 + 0x18;
    iVar4 = iVar4 + 8;
  } while (iVar1 < 0x10);
  return;
}



void __thiscall FUN_102a0760(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 local_14 [8];
  uint uStack_c;
  uint local_4;
  
  local_4 = DAT_104dc240 ^ (uint)local_14;
  uVar1 = 0;
  do {
    local_14[uVar1] = *(undefined1 *)(param_2 + 3 + uVar1 * 4);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  iVar2 = (**(code **)(*param_1 + 0x2c))(local_14,param_3);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x3c))(param_2,param_3 + 8,param_4,0,0,0);
  }
  __security_check_cookie(uStack_c ^ (uint)(local_14 + -8));
  return;
}



void __thiscall FUN_102a0890(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 local_14 [8];
  uint uStack_c;
  uint local_4;
  
  local_4 = DAT_104dc240 ^ (uint)local_14;
  uVar1 = 0;
  do {
    local_14[uVar1] = *(undefined1 *)(param_2 + 3 + uVar1 * 4);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  iVar2 = (**(code **)(*param_1 + 0x34))(local_14,param_3);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x3c))(param_2,param_3 + 8,param_4,0,0,0);
  }
  __security_check_cookie(uStack_c ^ (uint)(local_14 + -8));
  return;
}



void __thiscall
FUN_102a09c0(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,char param_5,
            undefined4 param_6,undefined4 param_7)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  float10 fVar9;
  byte *local_48;
  double local_44;
  uint *local_3c;
  byte local_38;
  byte local_37;
  byte local_34 [16];
  byte local_24 [16];
  undefined1 local_14 [16];
  uint local_4;
  
  local_4 = DAT_104dc240 ^ (uint)&local_48;
  local_3c = param_3;
  if (param_5 == '\0') {
    FUN_102aa200(param_2,0x10,5,6,5,&local_3c,local_34,4,*(undefined1 *)(param_1 + 10),
                 *(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd),param_4,param_6,
                 param_7);
    uVar3 = ((local_38 & 0xfffffff8) << 5 | (uint)local_3c >> 0x10 & 0xfc) * 8 |
            (uint)local_3c >> 3 & 0x1f;
    uVar6 = ((local_37 & 0xfffffff8) << 5 | (uint)local_3c >> 0x18 & 0xfc) * 8 |
            (uint)local_3c >> 0xb & 0x1f;
    if (uVar6 < uVar3) {
      *param_3 = uVar6 << 0x10 | uVar3;
    }
    else {
      *param_3 = uVar3 << 0x10 | uVar6;
    }
    param_3[1] = 0;
    uVar3 = 0;
    iVar5 = 4;
    iVar4 = 0;
    do {
      bVar2 = (byte)iVar5;
      iVar5 = iVar5 + 8;
      uVar3 = uVar3 | (uint)local_34[iVar4] << (bVar2 - 4 & 0x1f) |
              (uint)local_34[iVar4 + 1] << (bVar2 - 2 & 0x1f) |
              (uint)local_34[iVar4 + 2] << (bVar2 & 0x1f) |
              (uint)local_34[iVar4 + 3] << (bVar2 + 2 & 0x1f);
      iVar4 = iVar4 + 4;
    } while (iVar5 < 0x24);
    param_3[1] = uVar3;
    goto LAB_102a0c5d;
  }
  fVar9 = (float10)FUN_102aa200(param_2,0x10,5,6,5,local_34,local_24,3,*(undefined1 *)(param_1 + 10)
                                ,*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd),
                                param_4,param_6,param_7);
  local_44 = (double)fVar9;
  if ((float10)0 == fVar9) {
    local_48 = (byte *)0x7f7fffff;
  }
  else {
    fVar9 = (float10)FUN_102aa200(param_2,0x10,5,6,5,local_34 + 6,local_14,4,
                                  *(undefined1 *)(param_1 + 10),*(undefined1 *)(param_1 + 0xc),
                                  *(undefined1 *)(param_1 + 0xd),param_4,param_6,param_7);
    local_48 = (byte *)(float)fVar9;
    fVar9 = (float10)local_44;
  }
  uVar6 = (uint)((float10)(float)local_48 < fVar9);
  iVar4 = uVar6 * 6;
  uVar3 = ((local_34[iVar4 + 4] & 0xfffffff8) << 5 | local_34[iVar4 + 2] & 0xfffffffc) * 8 |
          (uint)(local_34[iVar4] >> 3);
  uVar7 = ((local_34[iVar4 + 5] & 0xfffffff8) << 5 | local_34[iVar4 + 3] & 0xfffffffc) * 8 |
          (uint)(local_34[iVar4 + 1] >> 3);
  if (uVar6 == 1) {
    if (uVar7 < uVar3) goto LAB_102a0af8;
LAB_102a0b88:
    *param_3 = uVar3 << 0x10 | uVar7;
  }
  else {
    if ((uVar6 == 0) && (uVar7 < uVar3)) goto LAB_102a0b88;
LAB_102a0af8:
    *param_3 = uVar7 << 0x10 | uVar3;
  }
  iVar5 = uVar6 * 0x10;
  param_3[1] = 0;
  uVar3 = param_3[1];
  pbVar1 = local_24 + iVar5 + 1;
  local_48 = local_24 + (iVar5 - (int)pbVar1) + 3;
  iVar4 = 4;
  pbVar8 = pbVar1;
  do {
    bVar2 = (byte)iVar4;
    iVar4 = iVar4 + 8;
    uVar3 = uVar3 | (uint)(local_24 + (iVar5 - (int)pbVar1))[(int)pbVar8] << (bVar2 - 4 & 0x1f) |
            (uint)*pbVar8 << (bVar2 - 2 & 0x1f) |
            (uint)pbVar8[(int)(local_24 + (iVar5 - (int)pbVar1) + 2)] << (bVar2 & 0x1f) |
            (uint)(local_34 + (iVar5 - (int)pbVar1) + 0xf)[(int)(pbVar8 + 4)] << (bVar2 + 2 & 0x1f);
    pbVar8 = pbVar8 + 4;
  } while (iVar4 < 0x24);
  local_3c[1] = uVar3;
LAB_102a0c5d:
  __security_check_cookie(local_4 ^ (uint)&local_48);
  return;
}



void __thiscall FUN_102a0c80(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *apuStack_60 [4];
  int iStack_50;
  undefined1 local_40 [64];
  
  uVar1 = 0;
  puVar4 = (undefined4 *)(param_2 + 0x1c);
  do {
    uVar2 = uVar1 + 8;
    apuStack_60[uVar2] = (undefined1 *)puVar4[-4];
    apuStack_60[uVar1 + 9] = (undefined1 *)*puVar4;
    apuStack_60[uVar1 + 10] = (undefined1 *)puVar4[4];
    apuStack_60[uVar1 + 0xb] = (undefined1 *)puVar4[8];
    apuStack_60[uVar1 + 0xc] = (undefined1 *)puVar4[0xc];
    apuStack_60[uVar1 + 0xd] = (undefined1 *)puVar4[0x10];
    apuStack_60[uVar1 + 0xe] = (undefined1 *)puVar4[0x14];
    apuStack_60[uVar1 + 0xf] = (undefined1 *)puVar4[0x18];
    uVar1 = uVar2;
    puVar4 = puVar4 + 0x20;
  } while (uVar2 < 0x10);
  iStack_50 = param_3;
  apuStack_60[3] = local_40;
  apuStack_60[2] = (undefined1 *)0x102a0ce9;
  iVar3 = (**(code **)(*param_1 + 0x28))();
  if (iVar3 == 0) {
    apuStack_60[2] = (undefined1 *)0x0;
    apuStack_60[1] = (undefined1 *)0x0;
    apuStack_60[0] = (undefined1 *)0x0;
    (**(code **)(*param_1 + 0x38))(param_2,param_3 + 8,param_2);
  }
  return;
}



void __thiscall FUN_102a0d20(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *apuStack_60 [4];
  int iStack_50;
  undefined1 local_40 [64];
  
  uVar1 = 0;
  puVar4 = (undefined4 *)(param_2 + 0x1c);
  do {
    uVar2 = uVar1 + 8;
    apuStack_60[uVar2] = (undefined1 *)puVar4[-4];
    apuStack_60[uVar1 + 9] = (undefined1 *)*puVar4;
    apuStack_60[uVar1 + 10] = (undefined1 *)puVar4[4];
    apuStack_60[uVar1 + 0xb] = (undefined1 *)puVar4[8];
    apuStack_60[uVar1 + 0xc] = (undefined1 *)puVar4[0xc];
    apuStack_60[uVar1 + 0xd] = (undefined1 *)puVar4[0x10];
    apuStack_60[uVar1 + 0xe] = (undefined1 *)puVar4[0x14];
    apuStack_60[uVar1 + 0xf] = (undefined1 *)puVar4[0x18];
    uVar1 = uVar2;
    puVar4 = puVar4 + 0x20;
  } while (uVar2 < 0x10);
  iStack_50 = param_3;
  apuStack_60[3] = local_40;
  apuStack_60[2] = (undefined1 *)0x102a0d89;
  iVar3 = (**(code **)(*param_1 + 0x30))();
  if (iVar3 == 0) {
    apuStack_60[2] = (undefined1 *)0x0;
    apuStack_60[1] = (undefined1 *)0x0;
    apuStack_60[0] = (undefined1 *)0x0;
    (**(code **)(*param_1 + 0x38))(param_2,param_3 + 8,param_2);
  }
  return;
}



void __thiscall
FUN_102a0dc0(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,char param_5,
            undefined4 param_6,undefined4 param_7)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  float10 fVar9;
  byte *local_48;
  double local_44;
  uint *local_3c;
  byte local_38;
  byte local_37;
  byte local_34 [16];
  byte local_24 [16];
  undefined1 local_14 [16];
  uint local_4;
  
  local_4 = DAT_104dc240 ^ (uint)&local_48;
  local_3c = param_3;
  if (param_5 == '\0') {
    FUN_102a9c80(param_2,0x10,5,6,5,&local_3c,local_34,4,*(undefined1 *)(param_1 + 10),
                 *(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd),param_4,param_6,
                 param_7);
    uVar3 = ((local_38 & 0xfffffff8) << 5 | (uint)local_3c >> 0x10 & 0xfc) * 8 |
            (uint)local_3c >> 3 & 0x1f;
    uVar6 = ((local_37 & 0xfffffff8) << 5 | (uint)local_3c >> 0x18 & 0xfc) * 8 |
            (uint)local_3c >> 0xb & 0x1f;
    if (uVar6 < uVar3) {
      *param_3 = uVar6 << 0x10 | uVar3;
    }
    else {
      *param_3 = uVar3 << 0x10 | uVar6;
    }
    param_3[1] = 0;
    uVar3 = 0;
    iVar5 = 4;
    iVar4 = 0;
    do {
      bVar2 = (byte)iVar5;
      iVar5 = iVar5 + 8;
      uVar3 = uVar3 | (uint)local_34[iVar4] << (bVar2 - 4 & 0x1f) |
              (uint)local_34[iVar4 + 1] << (bVar2 - 2 & 0x1f) |
              (uint)local_34[iVar4 + 2] << (bVar2 & 0x1f) |
              (uint)local_34[iVar4 + 3] << (bVar2 + 2 & 0x1f);
      iVar4 = iVar4 + 4;
    } while (iVar5 < 0x24);
    param_3[1] = uVar3;
    goto LAB_102a105f;
  }
  fVar9 = (float10)FUN_102a9c80(param_2,0x10,5,6,5,local_34,local_24,3,*(undefined1 *)(param_1 + 10)
                                ,*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd),
                                param_4,param_6,param_7);
  local_44 = (double)fVar9;
  if ((float10)0 == fVar9) {
    local_48 = (byte *)0x7f7fffff;
  }
  else {
    fVar9 = (float10)FUN_102a9c80(param_2,0x10,5,6,5,local_34 + 6,local_14,4,
                                  *(undefined1 *)(param_1 + 10),*(undefined1 *)(param_1 + 0xc),
                                  *(undefined1 *)(param_1 + 0xd),param_4,param_6,param_7);
    local_48 = (byte *)(float)fVar9;
    fVar9 = (float10)local_44;
  }
  uVar6 = (uint)((float10)(float)local_48 < fVar9);
  iVar4 = uVar6 * 6;
  uVar3 = ((local_34[iVar4 + 4] & 0xfffffff8) << 5 | local_34[iVar4 + 2] & 0xfffffffc) * 8 |
          (uint)(local_34[iVar4] >> 3);
  uVar7 = ((local_34[iVar4 + 5] & 0xfffffff8) << 5 | local_34[iVar4 + 3] & 0xfffffffc) * 8 |
          (uint)(local_34[iVar4 + 1] >> 3);
  if (uVar6 == 1) {
    if (uVar7 < uVar3) goto LAB_102a0efe;
LAB_102a0f8d:
    *param_3 = uVar3 << 0x10 | uVar7;
  }
  else {
    if ((uVar6 == 0) && (uVar7 < uVar3)) goto LAB_102a0f8d;
LAB_102a0efe:
    *param_3 = uVar7 << 0x10 | uVar3;
  }
  iVar5 = uVar6 * 0x10;
  param_3[1] = 0;
  uVar3 = param_3[1];
  pbVar1 = local_24 + iVar5 + 1;
  local_48 = local_24 + (iVar5 - (int)pbVar1) + 3;
  iVar4 = 4;
  pbVar8 = pbVar1;
  do {
    bVar2 = (byte)iVar4;
    iVar4 = iVar4 + 8;
    uVar3 = uVar3 | (uint)(local_24 + (iVar5 - (int)pbVar1))[(int)pbVar8] << (bVar2 - 4 & 0x1f) |
            (uint)*pbVar8 << (bVar2 - 2 & 0x1f) |
            (uint)pbVar8[(int)(local_24 + (iVar5 - (int)pbVar1) + 2)] << (bVar2 & 0x1f) |
            (uint)(local_34 + (iVar5 - (int)pbVar1) + 0xf)[(int)(pbVar8 + 4)] << (bVar2 + 2 & 0x1f);
    pbVar8 = pbVar8 + 4;
  } while (iVar4 < 0x24);
  local_3c[1] = uVar3;
LAB_102a105f:
  __security_check_cookie(local_4 ^ (uint)&local_48);
  return;
}



void __thiscall FUN_102a1080(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int aiStack_70 [4];
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  undefined1 local_40 [60];
  int iStack_4;
  
  iStack_4c = param_3;
  puStack_50 = local_40;
  uStack_54 = 0x102a109a;
  (**(code **)(*param_1 + 0x50))();
  uStack_54 = 0;
  iStack_58 = param_3 + 8;
  iStack_5c = iStack_4;
  uStack_60 = 0x102a10ae;
  (**(code **)(*param_1 + 0x60))();
  uVar1 = 0;
  piVar3 = (int *)(iStack_4 + 0x1c);
  do {
    uVar2 = uVar1 + 8;
    piVar3[-4] = aiStack_70[uVar1 + 7];
    *piVar3 = aiStack_70[uVar2];
    piVar3[4] = aiStack_70[uVar1 + 9];
    piVar3[8] = aiStack_70[uVar1 + 10];
    piVar3[0xc] = aiStack_70[uVar1 + 0xb];
    piVar3[0x10] = aiStack_70[uVar1 + 0xc];
    piVar3[0x14] = aiStack_70[uVar1 + 0xd];
    piVar3[0x18] = aiStack_70[uVar1 + 0xe];
    uVar1 = uVar2;
    piVar3 = piVar3 + 0x20;
  } while (uVar2 < 0x10);
  return;
}



void __thiscall FUN_102a1100(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int aiStack_70 [4];
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  undefined1 local_40 [60];
  int iStack_4;
  
  iStack_4c = param_3;
  puStack_50 = local_40;
  uStack_54 = 0x102a111a;
  (**(code **)(*param_1 + 0x58))();
  uStack_54 = 0;
  iStack_58 = param_3 + 8;
  iStack_5c = iStack_4;
  uStack_60 = 0x102a112e;
  (**(code **)(*param_1 + 0x60))();
  uVar1 = 0;
  piVar3 = (int *)(iStack_4 + 0x1c);
  do {
    uVar2 = uVar1 + 8;
    piVar3[-4] = aiStack_70[uVar1 + 7];
    *piVar3 = aiStack_70[uVar2];
    piVar3[4] = aiStack_70[uVar1 + 9];
    piVar3[8] = aiStack_70[uVar1 + 10];
    piVar3[0xc] = aiStack_70[uVar1 + 0xb];
    piVar3[0x10] = aiStack_70[uVar1 + 0xc];
    piVar3[0x14] = aiStack_70[uVar1 + 0xd];
    piVar3[0x18] = aiStack_70[uVar1 + 0xe];
    uVar1 = uVar2;
    piVar3 = piVar3 + 0x20;
  } while (uVar2 < 0x10);
  return;
}



void FUN_102a1180(uint *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar1 = *param_2;
  uVar10 = uVar1 & 0xffff;
  uVar3 = (uVar10 >> 8 & 0xf8) + (uVar10 >> 0xd);
  uVar7 = (uVar1 >> 0x18 & 0xf8) + (uVar1 >> 0x1d);
  uVar9 = uVar10 >> 3 & 0xfc;
  uVar9 = uVar9 + (uVar9 >> 6);
  uVar8 = uVar1 >> 0x13 & 0xfc;
  uVar2 = uVar1 >> 0x10 & 0x1f;
  uVar8 = uVar8 + (uVar8 >> 6);
  uVar11 = (uVar1 & 0x1f) * 8 + ((uVar1 & 0x1f) >> 2);
  uVar2 = uVar2 * 8 + (uVar2 >> 2);
  uVar5 = ((uVar3 | 0xffffff00) << 8 | uVar9) << 8 | uVar11;
  uVar6 = ((uVar7 | 0xffffff00) << 8 | uVar8) << 8 | uVar2;
  if ((param_3 == '\0') || (uVar1 >> 0x10 < uVar10)) {
    iVar4 = 0;
    do {
      switch(param_2[1] >> ((byte)iVar4 & 0x1f) & 3) {
      case 0:
        *param_1 = uVar5;
        break;
      case 1:
        *param_1 = uVar6;
        break;
      case 2:
        *param_1 = (((uVar7 + 1 + uVar3 * 2) / 3 | 0xffffff00) << 8 | (uVar8 + 1 + uVar9 * 2) / 3)
                   << 8 | (uVar2 + 1 + uVar11 * 2) / 3;
        break;
      case 3:
        *param_1 = (((uVar3 + 1 + uVar7 * 2) / 3 | 0xffffff00) << 8 | (uVar9 + 1 + uVar8 * 2) / 3)
                   << 8 | (uVar11 + 1 + uVar2 * 2) / 3;
      }
      iVar4 = iVar4 + 2;
      param_1 = param_1 + 1;
    } while (iVar4 < 0x20);
    return;
  }
  iVar4 = 0;
  do {
    switch(param_2[1] >> ((byte)iVar4 & 0x1f) & 3) {
    case 0:
      *param_1 = uVar5;
      break;
    case 1:
      *param_1 = uVar6;
      break;
    case 2:
      *param_1 = (uVar7 + uVar3) * 0x8000 & 0xffff00ff | (uVar8 + uVar9) * 0x80 & 0xffffff00 |
                 uVar2 + uVar11 >> 1 | 0xff000000;
      break;
    case 3:
      *param_1 = 0;
    }
    iVar4 = iVar4 + 2;
    param_1 = param_1 + 1;
  } while (iVar4 < 0x20);
  return;
}



// WARNING: Removing unreachable block (ram,0x102a14bd)
// WARNING: Removing unreachable block (ram,0x102a1479)
// WARNING: Removing unreachable block (ram,0x102a1433)
// WARNING: Removing unreachable block (ram,0x102a145a)
// WARNING: Removing unreachable block (ram,0x102a149e)
// WARNING: Removing unreachable block (ram,0x102a14dc)

void FUN_102a13c0(float *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  
  uVar1 = *param_2;
  uVar10 = uVar1 & 0xffff;
  uVar12 = uVar1 >> 0x10 & 0x1f;
  uVar8 = uVar10 >> 3 & 0xfc;
  uVar13 = uVar1 >> 0x13 & 0xfc;
  fVar2 = (float)(((uVar1 & 0x1f) >> 2) + (uVar1 & 0x1f) * 8) / 255.0;
  fVar3 = (float)((uVar8 >> 6) + uVar8) / 255.0;
  fVar4 = (float)((uVar10 >> 0xd) + (uVar10 >> 8 & 0xf8)) / 255.0;
  fVar5 = (float)((uVar12 >> 2) + uVar12 * 8) / 255.0;
  fVar6 = (float)((uVar13 >> 6) + uVar13) / 255.0;
  fVar7 = (float)((uVar1 >> 0x1d) + (uVar1 >> 0x18 & 0xf8)) / 255.0;
  if ((param_3 == '\0') || (uVar1 >> 0x10 < uVar10)) {
    iVar9 = 0;
    do {
      switch(param_2[1] >> ((byte)iVar9 & 0x1f) & 3) {
      case 0:
        *param_1 = fVar4;
        param_1[1] = fVar3;
        param_1[2] = fVar2;
        param_1[3] = 1.0;
        goto switchD_102a1691_default;
      case 1:
        *param_1 = fVar7;
        param_1[1] = fVar6;
        param_1[2] = fVar5;
        break;
      case 2:
        *param_1 = (fVar4 * 2.0 + fVar7) / 3.0;
        param_1[1] = (fVar3 * 2.0 + fVar6) / 3.0;
        param_1[2] = (fVar5 + fVar2 * 2.0) / 3.0;
        break;
      case 3:
        *param_1 = (fVar7 * 2.0 + fVar4) / 3.0;
        param_1[1] = (fVar6 * 2.0 + fVar3) / 3.0;
        param_1[2] = (fVar5 * 2.0 + fVar2) / 3.0;
        break;
      default:
        goto switchD_102a1691_default;
      }
      param_1[3] = 1.0;
switchD_102a1691_default:
      iVar9 = iVar9 + 2;
      param_1 = param_1 + 4;
      if (0x1f < iVar9) {
        return;
      }
    } while( true );
  }
  iVar9 = 0;
  do {
    switch(param_2[1] >> ((byte)iVar9 & 0x1f) & 3) {
    case 0:
      *param_1 = fVar4;
      param_1[1] = fVar3;
      param_1[2] = fVar2;
      param_1[3] = 1.0;
      goto switchD_102a1572_default;
    case 1:
      *param_1 = fVar7;
      param_1[1] = fVar6;
      param_1[2] = fVar5;
      fVar11 = 1.0;
      break;
    case 2:
      *param_1 = (fVar7 + fVar4) * 0.5;
      param_1[1] = (fVar6 + fVar3) * 0.5;
      param_1[2] = (fVar5 + fVar2) * 0.5;
      fVar11 = 1.0;
      break;
    case 3:
      *param_1 = 0.0;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      fVar11 = 0.0;
      break;
    default:
      goto switchD_102a1572_default;
    }
    param_1[3] = fVar11;
switchD_102a1572_default:
    iVar9 = iVar9 + 2;
    param_1 = param_1 + 4;
    if (0x1f < iVar9) {
      return;
    }
  } while( true );
}



int __thiscall FUN_102a1730(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte *pbVar4;
  int iVar5;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)(param_1 + 8) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 9) != '\0') {
    local_c = 0.0;
    local_8 = 0.0;
    iVar5 = 2;
    local_4 = 0.0;
    pbVar4 = (byte *)((int)param_2 + 6);
    do {
      local_c = (float)pbVar4[0x18] +
                (float)pbVar4[0x14] +
                (float)pbVar4[0x10] +
                (float)pbVar4[0xc] +
                (float)pbVar4[8] + (float)pbVar4[4] + (float)*pbVar4 + (float)pbVar4[-4] + local_c;
      iVar5 = iVar5 + -1;
      local_8 = (float)pbVar4[0x17] +
                (float)pbVar4[0x13] +
                (float)pbVar4[0xf] +
                (float)pbVar4[0xb] +
                (float)pbVar4[7] +
                (float)pbVar4[3] + (float)pbVar4[-1] + (float)pbVar4[-5] + local_8;
      local_4 = (float)pbVar4[-6] + local_4 + (float)pbVar4[-2] + (float)pbVar4[2] +
                (float)pbVar4[6] + (float)pbVar4[10] + (float)pbVar4[0xe] + (float)pbVar4[0x12] +
                (float)pbVar4[0x16];
      pbVar4 = pbVar4 + 0x20;
    } while (iVar5 != 0);
    local_c = local_c * 0.0625;
    local_8 = local_8 * 0.0625;
    local_4 = local_4 * 0.0625;
    if (local_c <= local_8) {
      param_2 = local_8;
    }
    else {
      param_2 = local_c;
    }
    if (param_2 <= local_4) {
      param_2 = local_4;
    }
    else if (local_c <= local_8) {
      param_2 = local_8;
    }
    else {
      param_2 = local_c;
    }
    if (param_2 <= 0.0) {
      local_4 = 1.0;
      local_8 = 1.0;
      local_c = 1.0;
    }
    else {
      local_c = local_c / param_2;
      local_8 = local_8 / param_2;
      local_4 = local_4 / param_2;
    }
    fVar2 = 1.0 / (*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x14) +
                  *(float *)(param_1 + 0x18));
    fVar3 = fVar2 * *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x1c) = fVar3;
    fVar1 = fVar2 * *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x20) = fVar1;
    fVar2 = fVar2 * *(float *)(param_1 + 0x18);
    *(float *)(param_1 + 0x24) = fVar2;
    fVar3 = (local_c * fVar3 * 3.0 + fVar3) * 0.25;
    *(float *)(param_1 + 0x1c) = fVar3;
    fVar1 = (fVar1 * 3.0 * local_8 + fVar1) * 0.25;
    *(float *)(param_1 + 0x20) = fVar1;
    fVar2 = (local_4 * fVar2 * 3.0 + fVar2) * 0.25;
    *(float *)(param_1 + 0x24) = fVar2;
    fVar1 = 1.0 / (fVar1 + fVar3 + fVar2);
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * fVar1;
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) * fVar1;
    *(float *)(param_1 + 0x24) = fVar1 * *(float *)(param_1 + 0x24);
  }
  return param_1 + 0x1c;
}



int __thiscall FUN_102a1b10(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)(param_1 + 8) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 9) != '\0') {
    local_c = 0.0;
    iVar4 = 2;
    local_8 = 0.0;
    local_4 = 0.0;
    do {
      iVar4 = iVar4 + -1;
      local_4 = *(float *)((int)param_2 + 0x74) +
                *(float *)((int)param_2 + 100) +
                *(float *)((int)param_2 + 0x54) +
                *(float *)((int)param_2 + 0x44) +
                *(float *)((int)param_2 + 0x34) +
                *(float *)((int)param_2 + 0x24) +
                *(float *)((int)param_2 + 0x14) + *(float *)((int)param_2 + 4) + local_4;
      local_8 = *(float *)((int)param_2 + 0x78) +
                *(float *)((int)param_2 + 0x68) +
                *(float *)((int)param_2 + 0x58) +
                *(float *)((int)param_2 + 0x48) +
                *(float *)((int)param_2 + 0x38) +
                *(float *)((int)param_2 + 0x28) +
                *(float *)((int)param_2 + 0x18) + *(float *)((int)param_2 + 8) + local_8;
      local_c = *(float *)((int)param_2 + 0x7c) +
                *(float *)((int)param_2 + 0x6c) +
                *(float *)((int)param_2 + 0x5c) +
                *(float *)((int)param_2 + 0x4c) +
                *(float *)((int)param_2 + 0x3c) +
                *(float *)((int)param_2 + 0x2c) +
                *(float *)((int)param_2 + 0x1c) + *(float *)((int)param_2 + 0xc) + local_c;
      param_2 = (float)((int)param_2 + 0x80);
    } while (iVar4 != 0);
    local_c = local_c * 0.0625;
    local_8 = local_8 * 0.0625;
    local_4 = local_4 * 0.0625;
    if (local_c <= local_8) {
      param_2 = local_8;
    }
    else {
      param_2 = local_c;
    }
    if (param_2 <= local_4) {
      param_2 = local_4;
    }
    else if (local_c <= local_8) {
      param_2 = local_8;
    }
    else {
      param_2 = local_c;
    }
    if (param_2 <= 0.0) {
      local_4 = 1.0;
      local_8 = 1.0;
      local_c = 1.0;
    }
    else {
      local_c = local_c / param_2;
      local_8 = local_8 / param_2;
      local_4 = local_4 / param_2;
    }
    fVar2 = 1.0 / (*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x14) +
                  *(float *)(param_1 + 0x18));
    fVar3 = *(float *)(param_1 + 0x1c) * fVar2 * *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x1c) = fVar3;
    fVar1 = *(float *)(param_1 + 0x20) * fVar2 * *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x20) = fVar1;
    fVar2 = *(float *)(param_1 + 0x24) * fVar2 * *(float *)(param_1 + 0x18);
    *(float *)(param_1 + 0x24) = fVar2;
    fVar3 = (local_c * fVar3 * 3.0 + fVar3) * 0.25;
    *(float *)(param_1 + 0x1c) = fVar3;
    fVar1 = (fVar1 * 3.0 * local_8 + fVar1) * 0.25;
    *(float *)(param_1 + 0x20) = fVar1;
    fVar2 = (local_4 * fVar2 * 3.0 + fVar2) * 0.25;
    *(float *)(param_1 + 0x24) = fVar2;
    fVar1 = 1.0 / (fVar1 + fVar3 + fVar2);
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * fVar1;
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) * fVar1;
    *(float *)(param_1 + 0x24) = fVar1 * *(float *)(param_1 + 0x24);
  }
  return param_1 + 0x1c;
}



undefined4 * __thiscall FUN_102a1e40(undefined4 *param_1,undefined4 param_2)

{
  FUN_1029f490(param_2);
  *param_1 = &PTR_FUN_10462ab8;
  return param_1;
}



void __fastcall FUN_102a1e60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10462ab8;
  FUN_1029f530();
  return;
}



undefined4 * __thiscall FUN_102a2180(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10462ab8;
  FUN_1029f530();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102a21b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_1028f0f0(param_2);
  *param_1 = &PTR_FUN_10462b40;
  return param_1;
}



void __fastcall FUN_102a21d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10462b40;
  FUN_1028f110();
  return;
}



undefined4 * __thiscall FUN_102a21e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10462b40;
  FUN_1028f110();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



float10 __thiscall
FUN_102a22f0(int param_1,int param_2,int param_3,int param_4,int param_5,char param_6,float *param_7
            )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float local_2c;
  float local_20;
  int local_1c;
  
  local_20 = 0.0;
  iVar10 = 1;
  if (param_6 == '\0') {
    iVar10 = param_5;
  }
  local_1c = 0;
  if (0 < param_4) {
    pfVar8 = (float *)(param_1 + 4);
    do {
      iVar12 = 0;
      local_2c = 1e+11;
      if (param_7 == (float *)0x0) {
        if (3 < iVar10) {
          fVar1 = pfVar8[1];
          fVar2 = *pfVar8;
          fVar3 = pfVar8[-1];
          pfVar11 = (float *)(param_3 + 0x40);
          iVar9 = (iVar10 - 4U >> 2) + 1;
          iVar12 = iVar9 * 4;
          do {
            fVar4 = (fVar3 - pfVar11[-0x10]) * (fVar3 - pfVar11[-0x10]) +
                    (fVar2 - *pfVar11) * (fVar2 - *pfVar11) +
                    (fVar1 - pfVar11[0x10]) * (fVar1 - pfVar11[0x10]);
            if (fVar4 < local_2c) {
              local_2c = fVar4;
            }
            fVar4 = (fVar3 - pfVar11[-0xf]) * (fVar3 - pfVar11[-0xf]) +
                    (fVar2 - pfVar11[1]) * (fVar2 - pfVar11[1]) +
                    (fVar1 - pfVar11[0x11]) * (fVar1 - pfVar11[0x11]);
            if (fVar4 < local_2c) {
              local_2c = fVar4;
            }
            fVar4 = (fVar3 - pfVar11[-0xe]) * (fVar3 - pfVar11[-0xe]) +
                    (fVar2 - pfVar11[2]) * (fVar2 - pfVar11[2]) +
                    (fVar1 - pfVar11[0x12]) * (fVar1 - pfVar11[0x12]);
            if (fVar4 < local_2c) {
              local_2c = fVar4;
            }
            fVar4 = (fVar3 - pfVar11[-0xd]) * (fVar3 - pfVar11[-0xd]) +
                    (fVar2 - pfVar11[3]) * (fVar2 - pfVar11[3]) +
                    (fVar1 - pfVar11[0x13]) * (fVar1 - pfVar11[0x13]);
            if (fVar4 < local_2c) {
              local_2c = fVar4;
            }
            pfVar11 = pfVar11 + 4;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        if (iVar12 < iVar10) {
          pfVar11 = (float *)(param_3 + 0x40 + iVar12 * 4);
          iVar12 = iVar10 - iVar12;
          do {
            fVar1 = (pfVar8[-1] - pfVar11[-0x10]) * (pfVar8[-1] - pfVar11[-0x10]) +
                    (*pfVar8 - *pfVar11) * (*pfVar8 - *pfVar11) +
                    (pfVar8[1] - pfVar11[0x10]) * (pfVar8[1] - pfVar11[0x10]);
            if (fVar1 < local_2c) {
              local_2c = fVar1;
            }
            pfVar11 = pfVar11 + 1;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
        }
      }
      else {
        if (3 < iVar10) {
          fVar1 = *pfVar8;
          fVar2 = param_7[1];
          fVar3 = pfVar8[1];
          fVar4 = *param_7;
          pfVar11 = (float *)(param_3 + 0x80);
          fVar5 = pfVar8[-1];
          iVar9 = (iVar10 - 4U >> 2) + 1;
          fVar6 = param_7[2];
          iVar12 = iVar9 * 4;
          do {
            fVar7 = (fVar5 - pfVar11[-0x20]) * (fVar5 - pfVar11[-0x20]) * fVar6 +
                    (fVar1 - pfVar11[-0x10]) * (fVar1 - pfVar11[-0x10]) * fVar2 +
                    (fVar3 - *pfVar11) * (fVar3 - *pfVar11) * fVar4;
            if (fVar7 < local_2c) {
              local_2c = fVar7;
            }
            fVar7 = (fVar5 - pfVar11[-0x1f]) * (fVar5 - pfVar11[-0x1f]) * fVar6 +
                    (fVar1 - pfVar11[-0xf]) * (fVar1 - pfVar11[-0xf]) * fVar2 +
                    (fVar3 - pfVar11[1]) * (fVar3 - pfVar11[1]) * fVar4;
            if (fVar7 < local_2c) {
              local_2c = fVar7;
            }
            fVar7 = (fVar5 - pfVar11[-0x1e]) * (fVar5 - pfVar11[-0x1e]) * fVar6 +
                    (fVar1 - pfVar11[-0xe]) * (fVar1 - pfVar11[-0xe]) * fVar2 +
                    (fVar3 - pfVar11[2]) * (fVar3 - pfVar11[2]) * fVar4;
            if (fVar7 < local_2c) {
              local_2c = fVar7;
            }
            fVar7 = (fVar5 - pfVar11[-0x1d]) * (fVar5 - pfVar11[-0x1d]) * fVar6 +
                    (fVar1 - pfVar11[-0xd]) * (fVar1 - pfVar11[-0xd]) * fVar2 +
                    (fVar3 - pfVar11[3]) * (fVar3 - pfVar11[3]) * fVar4;
            if (fVar7 < local_2c) {
              local_2c = fVar7;
            }
            pfVar11 = pfVar11 + 4;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        if (iVar12 < iVar10) {
          iVar9 = iVar10 - iVar12;
          pfVar11 = (float *)(param_3 + 0x80 + iVar12 * 4);
          do {
            fVar1 = (pfVar8[-1] - pfVar11[-0x20]) * (pfVar8[-1] - pfVar11[-0x20]) * param_7[2] +
                    (*pfVar8 - pfVar11[-0x10]) * (*pfVar8 - pfVar11[-0x10]) * param_7[1] +
                    (pfVar8[1] - *pfVar11) * (pfVar8[1] - *pfVar11) * *param_7;
            if (fVar1 < local_2c) {
              local_2c = fVar1;
            }
            pfVar11 = pfVar11 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
      iVar12 = local_1c * 4;
      local_1c = local_1c + 1;
      pfVar8 = pfVar8 + 4;
      local_20 = *(float *)(param_2 + iVar12) * local_2c + local_20;
    } while (local_1c < param_4);
  }
  return (float10)local_20;
}



float10 __thiscall
FUN_102a2720(int param_1,int param_2,int param_3,int param_4,byte param_5,byte param_6,char param_7)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float *unaff_EDI;
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  if (param_6 == '\0') {
    param_6 = param_5;
  }
  else {
    param_6 = 1;
  }
  iVar6 = 0;
  if (0 < param_4) {
    pfVar7 = (float *)(param_1 + 8);
    do {
      if ((param_7 == '\0') || (pfVar7[1] != 0.0)) {
        uVar5 = 0;
        local_c = 1e+11;
        if (unaff_EDI == (float *)0x0) {
          uVar3 = 0;
          if (param_6 != 0) {
            pfVar2 = (float *)(param_3 + 0x40);
            do {
              fVar1 = (pfVar7[-2] - pfVar2[-0x10]) * (pfVar7[-2] - pfVar2[-0x10]) +
                      (pfVar7[-1] - *pfVar2) * (pfVar7[-1] - *pfVar2) +
                      (*pfVar7 - pfVar2[0x10]) * (*pfVar7 - pfVar2[0x10]);
              if (fVar1 < local_c) {
                uVar5 = uVar3;
                local_c = fVar1;
              }
              bVar4 = (char)uVar3 + 1;
              uVar3 = (uint)bVar4;
              pfVar2 = pfVar2 + 1;
            } while (bVar4 < param_6);
          }
        }
        else {
          uVar3 = 0;
          if (param_6 != 0) {
            pfVar2 = (float *)(param_3 + 0x80);
            do {
              fVar1 = (pfVar7[-2] - pfVar2[-0x20]) * (pfVar7[-2] - pfVar2[-0x20]) * unaff_EDI[2] +
                      *unaff_EDI * (*pfVar7 - *pfVar2) * (*pfVar7 - *pfVar2) +
                      unaff_EDI[1] * (pfVar7[-1] - pfVar2[-0x10]) * (pfVar7[-1] - pfVar2[-0x10]);
              if (fVar1 < local_c) {
                uVar5 = uVar3;
                local_c = fVar1;
              }
              bVar4 = (char)uVar3 + 1;
              uVar3 = (uint)bVar4;
              pfVar2 = pfVar2 + 1;
            } while (bVar4 < param_6);
          }
        }
        local_8 = local_c + local_8;
        if (uVar5 == param_5 - 1) {
          uVar5 = 1;
        }
        else if ((char)uVar5 != '\0') {
          uVar5 = (uint)(byte)((char)uVar5 + 1);
        }
        *(char *)(param_2 + iVar6) = (char)uVar5;
      }
      else {
        *(byte *)(param_2 + iVar6) = param_5;
      }
      iVar6 = iVar6 + 1;
      pfVar7 = pfVar7 + 4;
    } while (iVar6 < param_4);
  }
  return (float10)local_8;
}



float10 __fastcall
FUN_102a28a0(float *param_1,int param_2,undefined4 param_3,float param_4,float param_5,int param_6,
            byte param_7)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  fVar4 = (param_5 - param_4) / (float)(int)(param_7 - 1);
  iVar6 = (int)(param_6 + 3 + (param_6 + 3 >> 0x1f & 3U)) >> 2;
  fVar12 = 0.0;
  fVar13 = 0.0;
  fVar14 = 0.0;
  fVar15 = 0.0;
  fVar5 = 1.0 / fVar4;
  if (0 < iVar6) {
    iVar7 = unaff_EDI - (int)param_1;
    param_2 = param_2 - (int)param_1;
    do {
      auVar16._0_4_ = (float)(int)((*param_1 - param_4) * fVar5) * fVar4 + param_4;
      auVar16._4_4_ = (float)(int)((param_1[1] - param_4) * fVar5) * fVar4 + param_4;
      auVar16._8_4_ = (float)(int)((param_1[2] - param_4) * fVar5) * fVar4 + param_4;
      auVar16._12_4_ = (float)(int)((param_1[3] - param_4) * fVar5) * fVar4 + param_4;
      auVar17._4_4_ = param_4;
      auVar17._0_4_ = param_4;
      auVar17._8_4_ = param_4;
      auVar17._12_4_ = param_4;
      auVar17 = maxps(auVar16,auVar17);
      auVar3._4_4_ = param_5;
      auVar3._0_4_ = param_5;
      auVar3._8_4_ = param_5;
      auVar3._12_4_ = param_5;
      auVar17 = minps(auVar17,auVar3);
      fVar8 = *param_1 - auVar17._0_4_;
      fVar9 = param_1[1] - auVar17._4_4_;
      fVar10 = param_1[2] - auVar17._8_4_;
      fVar11 = param_1[3] - auVar17._12_4_;
      pfVar1 = (float *)(iVar7 + (int)param_1);
      pfVar2 = (float *)(param_2 + (int)param_1);
      param_1 = param_1 + 4;
      iVar6 = iVar6 + -1;
      fVar12 = *pfVar1 * fVar8 * fVar8 + *pfVar2 + fVar12;
      fVar13 = pfVar1[1] * fVar9 * fVar9 + pfVar2[1] + fVar13;
      fVar14 = pfVar1[2] * fVar10 * fVar10 + pfVar2[2] + fVar14;
      fVar15 = pfVar1[3] * fVar11 * fVar11 + pfVar2[3] + fVar15;
    } while (iVar6 != 0);
  }
  return (float10)(fVar13 + fVar15 + fVar12 + fVar14);
}



void __fastcall FUN_102a2990(undefined4 param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float *in_EAX;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_3 < 0x10) {
    pfVar3 = param_2 + param_3;
    for (iVar4 = 0x10 - param_3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar3 = 100000.0;
      pfVar3 = pfVar3 + 1;
    }
  }
  *param_2 = *in_EAX;
  local_10 = 1;
  iVar4 = param_3 + -1;
  param_2[1] = in_EAX[1];
  if (3 < param_3 + -2) {
    fVar2 = (float)iVar4;
    local_8 = param_3 + -3;
    local_c = 3;
    pfVar3 = param_2 + 3;
    do {
      iVar6 = local_8 + -1;
      iVar5 = local_10 + 4;
      pfVar3[-1] = ((float)local_10 * param_2[1] + (float)(local_8 + 1) * *param_2) / fVar2;
      *pfVar3 = ((float)local_8 * *param_2 + (float)(local_c + -1) * param_2[1]) / fVar2;
      iVar1 = local_8 + -2;
      local_8 = local_8 + -4;
      pfVar3[1] = ((float)local_c * param_2[1] + (float)iVar6 * *param_2) / fVar2;
      pfVar3[2] = ((float)iVar1 * *param_2 + (float)(local_c + 1) * param_2[1]) / fVar2;
      pfVar3 = pfVar3 + 4;
      local_10 = iVar5;
      local_c = local_c + 4;
    } while (iVar5 < param_3 + -4);
  }
  if (local_10 < iVar4) {
    param_3 = param_3 - local_10;
    pfVar3 = param_2 + local_10 + 1;
    do {
      param_3 = param_3 + -1;
      iVar6 = local_10 + 1;
      *pfVar3 = ((float)local_10 * param_2[1] + (float)param_3 * *param_2) / (float)iVar4;
      pfVar3 = pfVar3 + 1;
      local_10 = iVar6;
    } while (iVar6 < iVar4);
  }
  return;
}



void __fastcall
FUN_102a2ae0(byte param_1,float *param_2,int param_3,char param_4,byte param_5,char param_6)

{
  float fVar1;
  float *unaff_ESI;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  if (param_2[1] == *param_2) {
    return;
  }
  if (param_4 == '\0') {
    if (param_2[1] < *param_2) goto LAB_102a2b2d;
  }
  else if (param_2[1] >= *param_2) goto LAB_102a2b2d;
  fVar1 = *param_2;
  *param_2 = param_2[1];
  param_2[1] = fVar1;
LAB_102a2b2d:
  *unaff_ESI = *param_2;
  unaff_ESI[1] = param_2[1];
  fVar1 = (float)(1 << (param_1 & 0x1f));
  FUN_102a2990();
  if (param_4 != '\0') {
    unaff_ESI[param_3] = 0.0;
    unaff_ESI[param_3 + 1] = (float)(1 << (param_5 & 0x1f)) * fVar1 - 1.0;
  }
  if ((param_6 != '\0') && (iVar2 = 0, 0 < param_3)) {
    do {
      fVar4 = (float10)FUN_10324800((double)(unaff_ESI[iVar2] + 0.5));
      iVar3 = iVar2 + 1;
      unaff_ESI[iVar2] = (float)fVar4 / fVar1;
      iVar2 = iVar3;
    } while (iVar3 < param_3);
  }
  return;
}



float10 FUN_102a2bf0(void *param_1,int param_2,float *param_3,size_t param_4,undefined4 param_5,
                    byte param_6,char param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_EDI;
  float local_44 [17];
  
  local_44[0] = 0.0;
  if (0 < (int)param_4) {
    _memset(param_1,0,param_4);
  }
  if (param_3[1] == *param_3) {
    return (float10)0;
  }
  if (param_7 == '\0') {
    param_6 = 8;
  }
  FUN_102a2ae0();
  iVar3 = 0;
  fVar1 = 1.0 / ((float)(1 << (param_6 & 0x1f)) - 1.0);
  if (3 < unaff_EDI) {
    iVar4 = iVar3;
    do {
      iVar3 = iVar4 + 4;
      local_44[iVar4 + 1] = local_44[iVar4 + 1] * fVar1;
      local_44[iVar4 + 2] = local_44[iVar4 + 2] * fVar1;
      local_44[iVar4 + 3] = local_44[iVar4 + 3] * fVar1;
      local_44[iVar3] = local_44[iVar3] * fVar1;
      iVar4 = iVar3;
    } while (iVar3 < unaff_EDI + -3);
  }
  while (iVar3 < unaff_EDI) {
    iVar4 = iVar3 + 1;
    iVar3 = iVar3 + 1;
    local_44[iVar3] = local_44[iVar4] * fVar1;
  }
  iVar3 = 0;
  if (0 < (int)param_4) {
    do {
      param_3 = (float *)0x4b189680;
      fVar1 = *(float *)(param_2 + iVar3 * 4);
      uVar5 = 0;
      if (0 < unaff_EDI) {
        do {
          fVar2 = fVar1 - local_44[uVar5 + 1];
          fVar2 = fVar2 * fVar2;
          if (fVar2 < (float)param_3) {
            *(char *)(iVar3 + (int)param_1) = (char)uVar5;
            param_3 = (float *)fVar2;
          }
          uVar5 = (uint)(byte)((char)uVar5 + 1);
        } while ((int)uVar5 < unaff_EDI);
      }
      iVar3 = iVar3 + 1;
      local_44[0] = (float)param_3 + local_44[0];
    } while (iVar3 < (int)param_4);
  }
  return (float10)local_44[0];
}



float10 __thiscall
FUN_102a2d60(float *param_1,undefined4 param_2,float param_3,float param_4,int param_5,byte param_6)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int unaff_ESI;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  fVar3 = (param_4 - param_3) / (float)(int)(param_6 - 1);
  iVar5 = (int)(param_5 + 3 + (param_5 + 3 >> 0x1f & 3U)) >> 2;
  fVar11 = 0.0;
  fVar12 = 0.0;
  fVar13 = 0.0;
  fVar14 = 0.0;
  fVar4 = 1.0 / fVar3;
  if (0 < iVar5) {
    iVar6 = unaff_ESI - (int)param_1;
    do {
      auVar15._0_4_ = (float)(int)((*param_1 - param_3) * fVar4) * fVar3 + param_3;
      auVar15._4_4_ = (float)(int)((param_1[1] - param_3) * fVar4) * fVar3 + param_3;
      auVar15._8_4_ = (float)(int)((param_1[2] - param_3) * fVar4) * fVar3 + param_3;
      auVar15._12_4_ = (float)(int)((param_1[3] - param_3) * fVar4) * fVar3 + param_3;
      auVar16._4_4_ = param_3;
      auVar16._0_4_ = param_3;
      auVar16._8_4_ = param_3;
      auVar16._12_4_ = param_3;
      auVar16 = maxps(auVar15,auVar16);
      auVar2._4_4_ = param_4;
      auVar2._0_4_ = param_4;
      auVar2._8_4_ = param_4;
      auVar2._12_4_ = param_4;
      auVar16 = minps(auVar16,auVar2);
      fVar7 = *param_1 - auVar16._0_4_;
      fVar8 = param_1[1] - auVar16._4_4_;
      fVar9 = param_1[2] - auVar16._8_4_;
      fVar10 = param_1[3] - auVar16._12_4_;
      pfVar1 = (float *)(iVar6 + (int)param_1);
      param_1 = param_1 + 4;
      iVar5 = iVar5 + -1;
      fVar11 = *pfVar1 * fVar7 * fVar7 + fVar11;
      fVar12 = pfVar1[1] * fVar8 * fVar8 + fVar12;
      fVar13 = pfVar1[2] * fVar9 * fVar9 + fVar13;
      fVar14 = pfVar1[3] * fVar10 * fVar10 + fVar14;
    } while (iVar5 != 0);
  }
  return (float10)(fVar12 + fVar14 + fVar11 + fVar13);
}



float10 __thiscall
FUN_102a2e50(int param_1,float *param_2,float param_3,float param_4,float param_5,int param_6)

{
  float fVar1;
  float fVar2;
  uint in_EAX;
  int iVar3;
  float10 fVar4;
  float local_58;
  float local_54;
  
  local_58 = 0.0;
  iVar3 = 0;
  fVar1 = (param_5 - param_4) / (float)(int)((in_EAX & 0xff) - 1);
  if (param_6 < 1) {
    return (float10)0.0;
  }
  param_1 = param_1 - (int)param_2;
  while( true ) {
    fVar2 = *param_2 - param_4;
    if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
      if (*param_2 - param_5 < 0.0) {
        fVar4 = (float10)FUN_10324800((double)((fVar2 + fVar1 * 0.5) * (1.0 / fVar1)));
        local_54 = param_4 + (float)fVar4 * fVar1;
      }
      else {
        local_54 = param_5;
      }
    }
    else {
      local_54 = param_4;
    }
    local_58 = (*param_2 - local_54) * (*param_2 - local_54) * *(float *)(param_1 + (int)param_2) +
               local_58;
    if ((float10)param_3 < (float10)local_58) break;
    iVar3 = iVar3 + 1;
    param_2 = param_2 + 1;
    if (param_6 <= iVar3) {
      return (float10)local_58;
    }
  }
  return (float10)param_3;
}



void FUN_102a2fb0(undefined4 param_1,float param_2,float *param_3,float *param_4,float param_5,
                 float param_6,float param_7,undefined4 param_8,undefined4 param_9,char param_10)

{
  uint uVar1;
  float10 fVar2;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  uint local_c;
  float local_8;
  float local_4;
  
  local_1c = param_2;
  local_18 = *param_3;
  local_14 = *param_4;
  while( true ) {
    local_c = 0xffffffff;
    local_8 = local_18;
    uVar1 = 0;
    local_4 = local_14;
    do {
      param_2 = (float)(&DAT_10462b68)[uVar1 / 3] * param_5 + local_18;
      local_20 = local_14 + (float)(&DAT_10462b68)[uVar1 % 3] * param_5;
      if (param_2 <= param_6) {
        param_2 = param_6;
      }
      if (param_7 <= local_20) {
        local_20 = param_7;
      }
      if (param_10 == '\0') {
        fVar2 = (float10)FUN_102a2e50(param_1,local_1c,param_2,local_20,param_8);
      }
      else {
        fVar2 = (float10)FUN_102a2d60(local_1c,param_2,local_20,param_8,param_9);
      }
      if ((float)fVar2 < local_1c) {
        local_8 = param_2;
        local_4 = local_20;
        local_1c = (float)fVar2;
        local_c = uVar1;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < 9);
    if (local_c == 0xffffffff) break;
    local_18 = local_8;
    local_14 = local_4;
  }
  *param_3 = local_18;
  *param_4 = local_14;
  return;
}



float10 __fastcall
FUN_102a31b0(byte param_1,void *param_2,float *param_3,size_t param_4,undefined4 param_5,
            char param_6,int param_7,char param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  double local_350;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  double local_338;
  double local_330;
  double local_328;
  double local_320;
  double local_318;
  float local_310 [63];
  float afStack_214 [65];
  float local_110 [67];
  
  local_35c = (float)(1 << (param_1 & 0x1f));
  local_358 = (float)(int)local_35c;
  pfVar6 = local_310;
  for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = 0.0;
    pfVar6 = pfVar6 + 1;
  }
  pfVar6 = afStack_214;
  for (iVar5 = 0x40; pfVar6 = pfVar6 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = 0.0;
  }
  _memcpy(local_110,param_2,param_4 * 4);
  _qsort(local_110,param_4,4,(_PtFuncCompare *)&LAB_102a3170);
  iVar5 = 0;
  local_360 = -2.0;
  uVar7 = 0;
  local_310[0] = 0.0;
  if (param_6 == '\0') {
    fVar1 = -2.0;
    if (3 < (int)param_4) {
      do {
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
        if (local_110[iVar5 + 1] == fVar1) {
          afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
        }
        else {
          fVar1 = local_110[iVar5 + 1];
          local_310[uVar7] = fVar1;
          afStack_214[uVar7 + 1] = 1.0;
          uVar7 = uVar7 + 1;
          local_360 = fVar1;
        }
        if (local_110[iVar5 + 2] == fVar1) {
          afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
        }
        else {
          fVar1 = local_110[iVar5 + 2];
          local_310[uVar7] = fVar1;
          afStack_214[uVar7 + 1] = 1.0;
          uVar7 = uVar7 + 1;
          local_360 = fVar1;
        }
        if (local_110[iVar5 + 3] == fVar1) {
          afStack_214[uVar7] = afStack_214[uVar7] + 1.0;
        }
        else {
