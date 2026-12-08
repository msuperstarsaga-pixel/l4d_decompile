    uVar8 = DAT_105ebd0c;
    uVar9 = DAT_105ebd10;
    uVar10 = DAT_105ebd14;
    uVar5 = FUN_101daec0(4,"smoker_mouth",DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
    FUN_101280b0(iVar4,1,uVar5,uVar6,pcVar7,uVar8,uVar9,uVar10);
  }
                    // WARNING: Could not recover jumptable at 0x1020660e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x68))();
  return;
}



void __thiscall FUN_10206650(int param_1,char param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  
  if (param_2 != '\0') {
    for (iVar3 = FUN_1026b030(); iVar3 != -1; iVar3 = FUN_10171a10(iVar3)) {
      uVar7 = 0;
      uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\Terror\\ClientTerrorPlayer.cpp",0x88f,iVar3,uVar4,uVar7);
      FUN_101d39b0();
      FUN_10061c90();
      FUN_100a16c0();
    }
    if (*(int *)(param_1 + 0x24e4) != 0) {
      FUN_101284d0(*(int *)(param_1 + 0x24e4));
      *(undefined4 *)(param_1 + 0x24e4) = 0;
    }
    if (*(int *)(param_1 + 0x24e8) != 0) {
      FUN_101284d0(*(int *)(param_1 + 0x24e8));
      *(undefined4 *)(param_1 + 0x24e8) = 0;
    }
    puVar5 = (undefined1 *)(param_1 + 0x2434);
    iVar3 = 2;
    do {
      *(undefined4 *)(puVar5 + -4) = 0;
      *puVar5 = 0;
      puVar5 = puVar5 + 0x18;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (*(int *)(param_1 + 0x2380) != 0) {
      piVar6 = (int *)FUN_1015f130();
      (**(code **)(*piVar6 + 0x2c))(*(undefined4 *)(param_1 + 0x2380));
      *(undefined4 *)(param_1 + 0x2380) = 0;
    }
    FUN_10127660("blood_bleedout",1,0xffffffff);
    FUN_10127660("blood_incapacitated",1,0xffffffff);
    if (*(int *)(param_1 + 0x2474) != 0) {
      FUN_1012fa20(0,0,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x2474) + 0x2c0);
      *pbVar1 = *pbVar1 | 2;
      iVar3 = *(int *)(param_1 + 0x2474);
      piVar6 = (int *)(param_1 + 0x246c);
      if (iVar3 != 0) {
        if (*(int **)(param_1 + 0x2470) == (int *)0x0) {
          if (*(int **)(iVar3 + 0x2b0) == piVar6) {
            iVar2 = *piVar6;
            *(int *)(iVar3 + 0x2b0) = iVar2;
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 4) = 0;
            }
          }
        }
        else {
          **(int **)(param_1 + 0x2470) = *piVar6;
          if (*piVar6 != 0) {
            *(undefined4 *)(*piVar6 + 4) = *(undefined4 *)(param_1 + 0x2470);
          }
        }
        *(undefined4 *)(param_1 + 0x2470) = 0;
        *piVar6 = 0;
        *(undefined4 *)(param_1 + 0x2474) = 0;
      }
    }
    if (*(int *)(param_1 + 0x2498) != 0) {
      FUN_1012fa20(0,0,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x2498) + 0x2c0);
      *pbVar1 = *pbVar1 | 2;
      iVar3 = *(int *)(param_1 + 0x2498);
      piVar6 = (int *)(param_1 + 0x2490);
      if (iVar3 != 0) {
        if (*(int **)(param_1 + 0x2494) == (int *)0x0) {
          if (*(int **)(iVar3 + 0x2b0) == piVar6) {
            iVar2 = *piVar6;
            *(int *)(iVar3 + 0x2b0) = iVar2;
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 4) = 0;
            }
          }
        }
        else {
          **(int **)(param_1 + 0x2494) = *piVar6;
          if (*piVar6 != 0) {
            *(undefined4 *)(*piVar6 + 4) = *(undefined4 *)(param_1 + 0x2494);
          }
        }
        *(undefined4 *)(param_1 + 0x2494) = 0;
        *piVar6 = 0;
        *(undefined4 *)(param_1 + 0x2498) = 0;
      }
    }
    if (*(int *)(param_1 + 0x24a4) != 0) {
      FUN_1012fa20(0,0,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x24a4) + 0x2c0);
      *pbVar1 = *pbVar1 | 2;
      iVar3 = *(int *)(param_1 + 0x24a4);
      piVar6 = (int *)(param_1 + 0x249c);
      if (iVar3 != 0) {
        if (*(int **)(param_1 + 0x24a0) == (int *)0x0) {
          if (*(int **)(iVar3 + 0x2b0) == piVar6) {
            iVar2 = *piVar6;
            *(int *)(iVar3 + 0x2b0) = iVar2;
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 4) = 0;
            }
          }
        }
        else {
          **(int **)(param_1 + 0x24a0) = *piVar6;
          if (*piVar6 != 0) {
            *(undefined4 *)(*piVar6 + 4) = *(undefined4 *)(param_1 + 0x24a0);
          }
        }
        *(undefined4 *)(param_1 + 0x24a0) = 0;
        *piVar6 = 0;
        *(undefined4 *)(param_1 + 0x24a4) = 0;
      }
    }
    if (*(int *)(param_1 + 0x24b0) != 0) {
      FUN_1012fa20(0,0,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x24b0) + 0x2c0);
      *pbVar1 = *pbVar1 | 2;
      iVar3 = *(int *)(param_1 + 0x24b0);
      piVar6 = (int *)(param_1 + 0x24a8);
      if (iVar3 != 0) {
        if (*(int **)(param_1 + 0x24ac) == (int *)0x0) {
          if (*(int **)(iVar3 + 0x2b0) == piVar6) {
            iVar2 = *piVar6;
            *(int *)(iVar3 + 0x2b0) = iVar2;
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 4) = 0;
            }
          }
        }
        else {
          **(int **)(param_1 + 0x24ac) = *piVar6;
          if (*piVar6 != 0) {
            *(undefined4 *)(*piVar6 + 4) = *(undefined4 *)(param_1 + 0x24ac);
          }
        }
        *(undefined4 *)(param_1 + 0x24ac) = 0;
        *piVar6 = 0;
        *(undefined4 *)(param_1 + 0x24b0) = 0;
      }
    }
    if (*(int *)(param_1 + 0x24e0) != 0) {
      FUN_1012fa20(0,0,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x24e0) + 0x2c0);
      *pbVar1 = *pbVar1 | 2;
      iVar3 = *(int *)(param_1 + 0x24e0);
      piVar6 = (int *)(param_1 + 0x24d8);
      if (iVar3 != 0) {
        if (*(int **)(param_1 + 0x24dc) == (int *)0x0) {
          if (*(int **)(iVar3 + 0x2b0) == piVar6) {
            iVar2 = *piVar6;
            *(int *)(iVar3 + 0x2b0) = iVar2;
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 4) = 0;
            }
          }
        }
        else {
          **(int **)(param_1 + 0x24dc) = *piVar6;
          if (*piVar6 != 0) {
            *(undefined4 *)(*piVar6 + 4) = *(undefined4 *)(param_1 + 0x24dc);
          }
        }
        *(undefined4 *)(param_1 + 0x24dc) = 0;
        *piVar6 = 0;
        *(undefined4 *)(param_1 + 0x24e0) = 0;
      }
    }
    if (*(int *)(param_1 + 0x24d4) != 0) {
      FUN_1012fa20(0,0,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x24d4) + 0x2c0);
      *pbVar1 = *pbVar1 | 2;
      iVar3 = *(int *)(param_1 + 0x24d4);
      piVar6 = (int *)(param_1 + 0x24cc);
      if (iVar3 != 0) {
        if (*(int **)(param_1 + 0x24d0) == (int *)0x0) {
          if (*(int **)(iVar3 + 0x2b0) == piVar6) {
            iVar2 = *piVar6;
            *(int *)(iVar3 + 0x2b0) = iVar2;
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 4) = 0;
            }
          }
        }
        else {
          **(int **)(param_1 + 0x24d0) = *piVar6;
          if (*piVar6 != 0) {
            *(undefined4 *)(*piVar6 + 4) = *(undefined4 *)(param_1 + 0x24d0);
          }
        }
        *(undefined4 *)(param_1 + 0x24d0) = 0;
        *piVar6 = 0;
        *(undefined4 *)(param_1 + 0x24d4) = 0;
      }
    }
    if (*(int *)(param_1 + 0x24bc) != 0) {
      FUN_1012fa20(0,0,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x24bc) + 0x2c0);
      *pbVar1 = *pbVar1 | 2;
      iVar3 = *(int *)(param_1 + 0x24bc);
      piVar6 = (int *)(param_1 + 0x24b4);
      if (iVar3 != 0) {
        if (*(int **)(param_1 + 0x24b8) == (int *)0x0) {
          if (*(int **)(iVar3 + 0x2b0) == piVar6) {
            iVar2 = *piVar6;
            *(int *)(iVar3 + 0x2b0) = iVar2;
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 4) = 0;
            }
          }
        }
        else {
          **(int **)(param_1 + 0x24b8) = *piVar6;
          if (*piVar6 != 0) {
            *(undefined4 *)(*piVar6 + 4) = *(undefined4 *)(param_1 + 0x24b8);
          }
        }
        *(undefined4 *)(param_1 + 0x24b8) = 0;
        *piVar6 = 0;
        *(undefined4 *)(param_1 + 0x24bc) = 0;
      }
    }
    if (*(int *)(param_1 + 0x24c8) != 0) {
      FUN_1012fa20(0,0,0);
      pbVar1 = (byte *)(*(int *)(param_1 + 0x24c8) + 0x2c0);
      *pbVar1 = *pbVar1 | 2;
      iVar3 = *(int *)(param_1 + 0x24c8);
      piVar6 = (int *)(param_1 + 0x24c0);
      if (iVar3 != 0) {
        if (*(int **)(param_1 + 0x24c4) == (int *)0x0) {
          if (*(int **)(iVar3 + 0x2b0) == piVar6) {
            iVar2 = *piVar6;
            *(int *)(iVar3 + 0x2b0) = iVar2;
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 4) = 0;
            }
          }
        }
        else {
          **(int **)(param_1 + 0x24c4) = *piVar6;
          if (*piVar6 != 0) {
            *(undefined4 *)(*piVar6 + 4) = *(undefined4 *)(param_1 + 0x24c4);
            *(undefined4 *)(param_1 + 0x24c4) = 0;
            *piVar6 = 0;
            *(undefined4 *)(param_1 + 0x24c8) = 0;
            return;
          }
        }
        *(undefined4 *)(param_1 + 0x24c4) = 0;
        *piVar6 = 0;
        *(undefined4 *)(param_1 + 0x24c8) = 0;
      }
    }
  }
  return;
}



void __fastcall FUN_10206ab0(int *param_1)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  float fStack_c8;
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
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [72];
  
  iVar4 = FUN_1026b030();
  if (iVar4 != -1) {
    do {
      uVar12 = 0;
      uVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\Terror\\ClientTerrorPlayer.cpp",0xa01,iVar4,uVar5,uVar12);
      piVar6 = (int *)FUN_1005dfb0(0xffffffff);
      if (piVar6 == param_1) {
        if (((((uint)param_1[0x2e] >> 2 & 1) == 0) ||
            (iVar7 = (**(code **)(*param_1 + 0x130))(), iVar7 != 2)) ||
           (iVar7 = FUN_1005ea90(param_1), iVar7 != iVar4)) {
          if (param_1[iVar4 * 3 + 0x5e1] != 0) {
            FUN_101284d0(param_1[iVar4 * 3 + 0x5e1]);
            if (param_1[iVar4 * 3 + 0x5e1] != 0) {
              FUN_102ebd00(param_1 + iVar4 * 3 + 0x5df);
              (param_1 + iVar4 * 3 + 0x5df)[2] = 0;
            }
          }
        }
        else {
          iVar7 = FUN_10061550(0);
          piVar6 = (int *)FUN_1005dfa0();
          if ((piVar6 != (int *)0x0) && (iVar7 != 0)) {
            cVar3 = (**(code **)(*(int *)(iVar7 + 4) + 0xc))();
            if ((cVar3 != '\0') && (cVar3 = (**(code **)(*piVar6 + 0x3c0))(), cVar3 != '\0')) {
              if (((piVar6[0x274] == 2) || (piVar6[0x274] == 3)) ||
                 (iVar7 = (**(code **)(*(int *)(iVar7 + 4) + 0x80))("flashlight"), iVar7 < 1)) {
                FUN_101d39b0();
              }
              else {
                piVar6 = param_1 + iVar4 * 3 + 0x5e1;
                if (param_1[iVar4 * 3 + 0x5e1] == 0) {
                  iVar7 = FUN_10128360("flashlight_firstperson",4,iVar7,DAT_105ebd0c,DAT_105ebd10,
                                       DAT_105ebd14);
                  piVar8 = param_1 + iVar4 * 3 + 0x5df;
                  if (param_1[iVar4 * 3 + 0x5e1] != iVar7) {
                    if (param_1[iVar4 * 3 + 0x5e1] != 0) {
                      FUN_102ebd00(piVar8);
                      piVar8[2] = 0;
                    }
                    piVar8[2] = iVar7;
                    if (iVar7 != 0) {
                      *piVar8 = *(int *)(iVar7 + 0x2b0);
                      if (*(int *)(iVar7 + 0x2b0) != 0) {
                        *(int **)(*(int *)(iVar7 + 0x2b0) + 4) = piVar8;
                      }
                      piVar8[1] = 0;
                      *(int **)(iVar7 + 0x2b0) = piVar8;
                    }
                  }
                  FUN_1012f7a0(iVar4);
                  FUN_101280b0(*piVar6,1,param_1,2,0,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
                  FUN_101280b0(*piVar6,2,param_1,2,0,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
                  iVar7 = *piVar6;
                  uVar11 = 0;
                  uVar10 = 1;
                  uVar5 = DAT_105ebd0c;
                  uVar12 = DAT_105ebd10;
                  uVar13 = DAT_105ebd14;
                  uVar9 = FUN_101fb220(0xffffffff,1,0,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
                  FUN_101280b0(iVar7,3,uVar9,uVar10,uVar11,uVar5,uVar12,uVar13);
                }
                iStack_d4 = param_1[0x3a0];
                iStack_d0 = param_1[0x3a1];
                iStack_cc = param_1[0x3a2];
                fStack_bc = (float)param_1[0x3a3] * 32.0 + (float)param_1[0x3a0];
                fStack_b8 = (float)param_1[0x3a1] + (float)param_1[0x3a4] * 32.0;
                fStack_b4 = (float)param_1[0x3a2] + (float)param_1[0x3a5] * 32.0;
                FUN_10064510(param_1,&iStack_d4,1);
                FUN_10064510(param_1,&fStack_bc,1);
                FUN_1001aee0(&iStack_d4,&fStack_bc,0x46004003,param_1,0,auStack_54);
                FUN_10130000(1,auStack_54);
                FUN_10130000(2,auStack_48);
              }
              goto LAB_10207132;
            }
          }
LAB_10206e21:
          FUN_101d39b0();
        }
      }
      else {
        piVar6 = (int *)FUN_1005dfb0(0xffffffff);
        if ((((piVar6 != (int *)0x0) && (iVar7 = (**(code **)(*piVar6 + 0x3e4))(), iVar7 == 4)) &&
            (piVar8 = (int *)(**(code **)(*piVar6 + 1000))(), piVar8 != (int *)0x0)) &&
           (cVar3 = (**(code **)(*piVar8 + 0x220))(), cVar3 != '\0')) {
          cVar3 = (**(code **)(*piVar8 + 0x220))();
          piVar6 = (int *)(-(uint)(cVar3 != '\0') & (uint)piVar8);
        }
        if (piVar6 != param_1) {
          if (((((uint)param_1[0x2e] >> 2 & 1) == 0) || (*(int *)(DAT_105adbfc + 0x30) == 0)) ||
             (iVar7 = (**(code **)(*param_1 + 0x130))(), iVar7 != 2)) {
            FUN_10061c90();
          }
          else {
            FUN_10061c90();
            iVar7 = FUN_1005dfa0();
            if (iVar7 != 0) {
              cVar3 = (**(code **)(*(int *)(iVar7 + 4) + 0xc))();
              if (cVar3 != '\0') {
                iVar2 = *(int *)(iVar7 + 0xc60);
                if (iVar2 < 1) {
                  FUN_101d39b0();
                }
                else {
                  FUN_10045940();
                  (**(code **)(*(int *)(iVar7 + 4) + 0x88))(iVar2,&fStack_c8,auStack_78);
                  FUN_1034ac50(auStack_78,auStack_60,auStack_6c,&fStack_b0);
                  fVar1 = *(float *)(DAT_105adc44 + 0x2c);
                  fStack_a4 = fStack_c8 + fStack_b0 * fVar1;
                  fStack_a0 = fStack_ac * fVar1 + fStack_c4;
                  fStack_9c = fStack_a8 * fVar1 + fStack_c0;
                  FUN_1001aee0(&fStack_c8,&fStack_a4,0x46004003,param_1,0,auStack_54);
                  piVar6 = param_1 + iVar4 * 3 + 0x5db;
                  if (*piVar6 == 0) {
                    iVar7 = FUN_10128360("flashlight_thirdperson",4,iVar2,DAT_105ebd0c,DAT_105ebd10,
                                         DAT_105ebd14);
                    piVar8 = param_1 + iVar4 * 3 + 0x5d9;
                    if (param_1[iVar4 * 3 + 0x5db] != iVar7) {
                      if (param_1[iVar4 * 3 + 0x5db] != 0) {
                        FUN_102ebd00(piVar8);
                        piVar8[2] = 0;
                      }
                      piVar8[2] = iVar7;
                      if (iVar7 != 0) {
                        *piVar8 = *(int *)(iVar7 + 0x2b0);
                        if (*(int *)(iVar7 + 0x2b0) != 0) {
                          *(int **)(*(int *)(iVar7 + 0x2b0) + 4) = piVar8;
                        }
                        piVar8[1] = 0;
                        *(int **)(iVar7 + 0x2b0) = piVar8;
                      }
                    }
                    FUN_101280b0(*piVar6,1,param_1,2,0,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
                    FUN_101280b0(*piVar6,2,param_1,2,0,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
                    iVar7 = *piVar6;
                    uVar11 = 0;
                    uVar10 = 5;
                    uVar5 = DAT_105ebd0c;
                    uVar12 = DAT_105ebd10;
                    uVar13 = DAT_105ebd14;
                    uVar9 = FUN_1005dfb0(0xffffffff,5,0,DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14);
                    FUN_101280b0(iVar7,3,uVar9,uVar10,uVar11,uVar5,uVar12,uVar13);
                    FUN_1012f7a0(iVar4);
                  }
                  FUN_10130000(1,auStack_54);
                  FUN_10130000(2,auStack_48);
                  FUN_10130310(1,&fStack_b0);
                }
                goto LAB_10207132;
              }
            }
          }
          goto LAB_10206e21;
        }
        FUN_101d39b0();
      }
LAB_10207132:
      FUN_100a16c0();
      iVar4 = FUN_10171a10(iVar4);
    } while (iVar4 != -1);
  }
  return;
}



void __thiscall FUN_10207160(int param_1,char param_2)

{
  int *piVar1;
  
  piVar1 = DAT_105c5e5c;
  if (param_2 == '\0') {
    if (*(int *)(param_1 + 0x24d4) != 0) {
      FUN_1012fa20(0,0,0);
      FUN_10127660("speech_voice",1,0xffffffff);
      if (*(int *)(param_1 + 0x24d4) != 0) {
        FUN_102ebd00(param_1 + 0x24cc);
        *(undefined4 *)(param_1 + 0x24d4) = 0;
      }
    }
  }
  else if (*(int *)(param_1 + 0x24d4) == 0) {
    (**(code **)(*DAT_105c5e5c + 100))();
    FUN_10127290("speech_voice",4,param_1,"forward",0,0xffffffff);
    (**(code **)(*piVar1 + 0x68))();
    return;
  }
  return;
}



void __fastcall FUN_10207240(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = (**(code **)(*param_1 + 0x54c))();
  FUN_10207160(uVar2);
  if (((*(char *)((int)param_1 + 0x11f) == '\0') &&
      (iVar3 = (**(code **)(*param_1 + 0x130))(), iVar3 != 1)) &&
     (cVar1 = (**(code **)(param_1[2] + 0x20))(), cVar1 == '\0')) {
    return;
  }
  if (param_1[0x935] != 0) {
    FUN_1012fa20(0,0,0);
    FUN_10127660("speech_voice",1,0xffffffff);
    if (param_1[0x935] != 0) {
      FUN_102ebd00(param_1 + 0x933);
      param_1[0x935] = 0;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_102072d0(int *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  char *pcVar13;
  undefined4 uVar14;
  int *piVar15;
  char *pcVar16;
  bool bVar17;
  float10 fVar18;
  float fStack_554;
  float fStack_550;
  float fStack_54c;
  float fStack_548;
  float fStack_544;
  float fStack_540;
  float fStack_53c;
  float fStack_538;
  float fStack_534;
  float fStack_530;
  float fStack_52c;
  float fStack_528;
  float fStack_524;
  float fStack_520;
  float fStack_51c;
  float fStack_518;
  float fStack_514;
  float fStack_510;
  float fStack_50c;
  float fStack_508;
  undefined4 uStack_504;
  float fStack_500;
  undefined4 uStack_4fc;
  float fStack_4f8;
  float fStack_4f4;
  float fStack_4f0;
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4e4;
  float fStack_4e0;
  float fStack_4dc;
  int iStack_4d8;
  undefined4 uStack_4d4;
  float fStack_4d0;
  float fStack_4cc;
  float fStack_4c8;
  undefined1 auStack_4b8 [12];
  undefined1 auStack_4ac [32];
  float fStack_48c;
  char cStack_482;
  char cStack_481;
  undefined1 auStack_460 [80];
  char acStack_410 [1036];
  
  cVar8 = FUN_101fb6f0();
  if (cVar8 != '\0') {
    if (*(int *)(DAT_105ae55c + 0x30) == 0) {
      if (((*(int *)(DAT_105ae4cc + 0x30) != 0) && (*(char *)((int)param_1 + 0x11f) == '\0')) &&
         (iVar9 = (**(code **)(*param_1 + 0x130))(), iVar9 == 2)) {
        if ((_DAT_105ae50c & 0x1000) == 0) {
          pcVar16 = *(char **)(DAT_105ae514 + 0x24);
          if (pcVar16 == (char *)0x0) {
            pcVar16 = "";
          }
        }
        else {
          pcVar16 = "FCVAR_NEVER_AS_STRING";
        }
        uVar3 = param_1[0x658];
        if ((pcVar16 == (char *)0x0) || (*pcVar16 == '\0')) {
LAB_1020750d:
          iVar9 = FUN_101fb610();
          if ((0 < iVar9) && (iVar9 < *(int *)(DAT_105ae5a4 + 0x30))) {
            pfVar12 = (float *)(**(code **)(*param_1 + 0x2c))();
            fStack_550 = pfVar12[1];
            fStack_554 = *pfVar12;
            fStack_54c = pfVar12[2];
            (**(code **)(*param_1 + 0x30))();
            fStack_530 = fStack_554 - _DAT_105ac814;
            fStack_52c = fStack_550 - _DAT_105ac818;
            fStack_528 = fStack_54c - _DAT_105ac81c;
            cVar8 = FUN_10044cd0();
            if ((cVar8 != '\0') || (iVar9 < DAT_10515d48)) {
              _DAT_105ac814 = fStack_554;
              _DAT_105ac818 = fStack_550;
              _DAT_105ac81c = fStack_54c;
              acStack_410[0] = '\0';
              DAT_10515d48 = iVar9;
              _memset(acStack_410 + 1,0,0x3ff);
              iVar9 = FUN_1026b030();
              while (iVar9 != -1) {
                (**(code **)(*DAT_1054ca0c + 0x1f8))();
                FUN_100a1570();
                piVar11 = (int *)FUN_1005eac0();
                if (piVar11 != (int *)0x0) {
                  pfVar12 = (float *)(**(code **)(*piVar11 + 0x2c))();
                  fStack_554 = *pfVar12;
                  fStack_550 = pfVar12[1];
                  fStack_54c = pfVar12[2];
                  pfVar12 = (float *)(**(code **)(*piVar11 + 0x30))();
                  pcVar16 = acStack_410;
                  do {
                    pcVar13 = pcVar16;
                    pcVar16 = pcVar13 + 1;
                  } while (*pcVar13 != '\0');
                  _sprintf(pcVar13," %ssetpos %f %f %f; %ssetang %f %f %f;",
                           (&PTR_DAT_105160c4)[iVar9],(double)fStack_554,(double)fStack_550,
                           (double)fStack_54c,(&PTR_DAT_105160c4)[iVar9],(double)*pfVar12,
                           (double)pfVar12[1],(double)pfVar12[2]);
                }
                FUN_100a16c0();
                iVar9 = FUN_10171a10();
              }
              (**(code **)(*DAT_1054ca0c + 0xd0))();
              DevWarning("Low Perf: %d fps: map %s; %s\n");
              FUN_101fb5d0();
            }
          }
        }
        else if (uVar3 < 4) {
          pcVar13 = pcVar16;
          do {
            cVar8 = *pcVar13;
            pcVar13 = pcVar13 + 1;
          } while (cVar8 != '\0');
          if ((uVar3 < (uint)((int)pcVar13 - (int)(pcVar16 + 1))) &&
             (pcVar16 = _strchr("+1Xx",(int)pcVar16[uVar3]), pcVar16 != (char *)0x0))
          goto LAB_1020750d;
        }
      }
    }
    else {
      iVar9 = FUN_101fb610();
      if ((0 < iVar9) && (iVar9 < *(int *)(DAT_105ae5a4 + 0x30))) {
        iVar10 = FUN_1026b030();
        while (iVar10 != -1) {
          (**(code **)(*DAT_1054ca0c + 0x1f8))();
          FUN_100a1570();
          piVar11 = (int *)FUN_1005eac0();
          FUN_100a16c0();
          if (piVar11 != (int *)0x0) {
            pfVar12 = (float *)(**(code **)(*piVar11 + 0x2c))();
            fStack_544 = pfVar12[1];
            fStack_548 = *pfVar12;
            fStack_540 = pfVar12[2];
            pfVar12 = (float *)(**(code **)(*piVar11 + 0x30))();
            fStack_53c = *pfVar12;
            fStack_538 = pfVar12[1];
            fStack_534 = pfVar12[2];
            fStack_4f4 = *(float *)(PTR_DAT_10503500 + 0xc);
            fStack_4f0 = fStack_548;
            fStack_4ec = fStack_544;
            uStack_4d4 = 0;
            fStack_4e8 = fStack_540;
            fStack_4e4 = fStack_53c;
            fStack_4e0 = fStack_538;
            fStack_4dc = fStack_534;
            iStack_4d8 = iVar9;
            FUN_10202c40();
            DAT_105ac7e0 = 0;
            DAT_105ac7e4 = 0;
            DAT_105ac7e8 = 0;
            DAT_105ac7ec = 0;
            DAT_105ac7f0 = 0;
            DAT_105ac7f4 = 0;
            DAT_105ac7f8 = 0;
            _DAT_105ac7fc = 0;
            _DAT_105ac800 = 0;
            _DAT_105ac804 = 0;
            break;
          }
          iVar10 = FUN_10171a10();
        }
      }
    }
  }
  FUN_1021c9d0();
  FUN_10203310();
  FUN_10201b10();
  iVar9 = FUN_1005f430();
  if ((iVar9 == 0) || (*(float *)(iVar9 + 0x5ec) == 0.0)) {
    FUN_100349a0();
  }
  else {
    FUN_10040040();
  }
  if (iVar9 == 0) {
    fVar1 = 0.0625;
    if ((float)param_1[0x703] == 0.0625) goto LAB_1020776a;
  }
  else {
    fVar1 = ABS(*(float *)(iVar9 + 0x5ec)) * 0.5 + 0.0625;
  }
  bVar17 = DAT_105b13f4 == '\0';
  param_1[0x703] = (int)fVar1;
  if (bVar17) {
    DAT_105b13f4 = '\x01';
    uVar14 = (**(code **)(*param_1 + 0x44))();
    DAT_105b13f0 = FUN_1014b350("m_vecNetworkOrigin.z",uVar14);
  }
  if (DAT_105b13f0 != 0) {
    *(int *)(DAT_105b13f0 + 0x2c) = param_1[0x703];
  }
LAB_1020776a:
  cVar8 = FUN_1005e020();
  if (cVar8 != '\0') {
    (**(code **)(*DAT_1054ca0c + 0x1f8))();
    FUN_100a1610();
    iVar9 = param_1[0x891];
    piVar11 = (int *)FUN_1005dfa0();
    if (piVar11 == (int *)0x0) {
      param_1[0x891] = 0;
    }
    else {
      iVar10 = (**(code **)(*piVar11 + 0x5a8))();
      param_1[0x891] = iVar10;
    }
    if (param_1[0x891] != iVar9) {
      (**(code **)(*DAT_1054ca7c + 0x28))(DAT_1054ca7c,2,"Weapons","Changed");
      if (piVar11 != (int *)0x0) {
        iVar9 = *DAT_1054ca7c;
        FUN_10047280();
        (**(code **)(iVar9 + 0x28))();
      }
      fVar18 = (float10)FUN_100d51e0();
      if (fVar18 != (float10)(float)param_1[0x893]) {
        (**(code **)(param_1[0x892] + 4))();
        param_1[0x893] = (int)(float)fVar18;
      }
    }
    FUN_100a16c0();
  }
  uVar14 = (**(code **)(*DAT_1054ca0c + 0x204))();
  FUN_100a70f0("C_TerrorPlayer::Simulate",uVar14);
  FUN_10200470();
  iVar9 = FUN_1026b030();
  do {
    if (iVar9 == -1) {
LAB_10207f3a:
      cVar8 = FUN_1005e020();
      if ((cVar8 == '\0') ||
         (cVar8 = (**(code **)(*(int *)PTR_DAT_1050336c + 0x50))(), cVar8 == '\0')) {
        FUN_102108c0();
      }
      FUN_10206ab0();
      FUN_101fbff0();
      FUN_101cffe0();
      FUN_100a0290();
      return 1;
    }
    (**(code **)(*DAT_1054ca0c + 0x1f8))();
    FUN_100a1570();
    piVar11 = (int *)FUN_1005dfb0();
    if ((((piVar11 != (int *)0x0) && (iVar9 = (**(code **)(*piVar11 + 0x3e4))(), iVar9 == 4)) &&
        (piVar15 = (int *)(**(code **)(*piVar11 + 1000))(), piVar15 != (int *)0x0)) &&
       (cVar8 = (**(code **)(*piVar15 + 0x220))(), cVar8 != '\0')) {
      cVar8 = (**(code **)(*piVar15 + 0x220))();
      piVar11 = (int *)(-(uint)(cVar8 != '\0') & (uint)piVar15);
    }
    FUN_100a16c0();
    if (piVar11 == param_1) {
      pfVar12 = (float *)(**(code **)(param_1[1] + 4))();
      fStack_548 = (float)param_1[0x33] + *pfVar12;
      fStack_544 = (float)param_1[0x34] + pfVar12[1];
      fStack_540 = (float)param_1[0x35] + pfVar12[2];
      iVar9 = (**(code **)(*param_1 + 0x130))();
      if ((iVar9 == 2) && (*(int *)(DAT_105ae1e4 + 0x30) != 0)) {
        iVar9 = FUN_10061550();
        piVar11 = (int *)FUN_1005dfa0();
        if ((piVar11 == (int *)0x0) || (iVar9 == 0)) {
          FUN_1001e350();
        }
        else {
          iVar10 = *piVar11;
          param_1[0x639] = DAT_105ebd0c;
          pcVar4 = *(code **)(iVar10 + 0x5a8);
          param_1[0x63a] = DAT_105ebd10;
          param_1[0x63b] = DAT_105ebd14;
          iVar10 = (*pcVar4)();
          if (iVar10 - 1U < 6) {
            iVar10 = (**(code **)(*(int *)(iVar9 + 4) + 0x80))();
            if ((char)param_1[0x47] != '\t') {
              if (iVar10 != -1) {
                (**(code **)(*(int *)(iVar9 + 4) + 0x88))();
                fStack_548 = fStack_530;
                fStack_544 = fStack_52c;
                fStack_540 = fStack_528;
                FUN_1034ac50(&fStack_50c,&fStack_554,&fStack_524,&fStack_53c);
              }
              goto LAB_10207b54;
            }
          }
          FUN_1001e350();
          pfVar12 = (float *)(**(code **)(param_1[1] + 4))();
          fStack_548 = (float)param_1[0x33] + *pfVar12;
          fStack_544 = (float)param_1[0x34] + pfVar12[1];
          fStack_540 = (float)param_1[0x35] + pfVar12[2];
          param_1[0x639] = (int)((float)param_1[0x639] + 5.0);
          param_1[0x63a] = (int)((float)param_1[0x63a] - 5.0);
        }
LAB_10207b54:
        param_1[0x3a0] = (int)fStack_548;
        param_1[0x3a1] = (int)fStack_544;
        param_1[0x3a2] = (int)fStack_540;
        param_1[0x3a3] = (int)fStack_554;
        param_1[0x3a4] = (int)fStack_550;
        param_1[0x3a5] = (int)fStack_54c;
        param_1[0x3a9] = (int)fStack_524;
        param_1[0x3aa] = (int)fStack_520;
        param_1[0x3ab] = (int)fStack_51c;
        param_1[0x3a6] = (int)fStack_53c;
        param_1[0x3a7] = (int)fStack_538;
        param_1[0x3a8] = (int)fStack_534;
      }
      else {
        iVar9 = *(int *)(DAT_1056984c + 0x2c);
        iVar10 = *(int *)(DAT_10569894 + 0x2c);
        param_1[0x639] = *(int *)(DAT_10569804 + 0x2c);
        param_1[0x63a] = iVar9;
        param_1[0x63b] = iVar10;
        FUN_1001e350();
        pfVar12 = (float *)(**(code **)(param_1[1] + 4))();
        fVar1 = pfVar12[1];
        fVar2 = pfVar12[2];
        fStack_4d0 = *(float *)(DAT_10569804 + 0x2c);
        fStack_4cc = *(float *)(DAT_1056984c + 0x2c);
        fStack_4c8 = *(float *)(DAT_10569894 + 0x2c);
        fStack_530 = *(float *)(DAT_105ae10c + 0x2c);
        fStack_52c = *(float *)(DAT_105ae154 + 0x2c);
        fStack_528 = *(float *)(DAT_105ae19c + 0x2c);
        fStack_50c = fStack_554 * fStack_528;
        fStack_508 = fStack_550 * fStack_528;
        fStack_518 = fStack_53c * fStack_52c;
        fStack_500 = fStack_524 * fStack_530 + (float)param_1[0x33] + *pfVar12;
        fStack_4f8 = fStack_51c * fStack_530 + fVar2 + (float)param_1[0x35];
        fStack_514 = fStack_520 * fStack_530 + fVar1 + (float)param_1[0x34] +
                     fStack_538 * fStack_52c;
        fStack_548 = fStack_500 + fStack_518 + fStack_50c;
        fStack_544 = fStack_514 + fStack_508;
        fStack_540 = fStack_54c * fStack_528 + fStack_4f8 + fStack_534 * fStack_52c;
        param_1[0x3a0] = (int)((float)param_1[0x33] + *pfVar12);
        param_1[0x3a1] = (int)(fVar1 + (float)param_1[0x34]);
        param_1[0x3a2] = (int)(fVar2 + (float)param_1[0x35]);
        param_1[0x3a3] = (int)fStack_554;
        param_1[0x3a4] = (int)fStack_550;
        param_1[0x3a5] = (int)fStack_54c;
        param_1[0x3a9] = (int)fStack_524;
        param_1[0x3aa] = (int)fStack_520;
        param_1[0x3ab] = (int)fStack_51c;
        param_1[0x3a6] = (int)fStack_53c;
        param_1[0x3a7] = (int)fStack_538;
        param_1[0x3a8] = (int)fStack_534;
        FUN_10061550(0);
        FUN_1016d3f0();
        fStack_50c = 4.0;
        fStack_508 = 4.0;
        uStack_504 = 0x40800000;
        fStack_500 = -4.0;
        uStack_4fc = 0xc0800000;
        fStack_4f8 = -4.0;
        fStack_518 = fStack_554 * 64.0 + fStack_548;
        fStack_514 = fStack_550 * 64.0 + fStack_544;
        fStack_510 = fStack_54c * 64.0 + fStack_540;
        FUN_10012940(&fStack_548,&fStack_518,&fStack_500,&fStack_50c);
        (**(code **)(*DAT_1054ca50 + 0x14))(auStack_460,0x2004083,&fStack_4f4,auStack_4b8);
        if (*(int *)(DAT_1059491c + 0x30) != 0) {
          FUN_1016ff00(auStack_4b8,auStack_4ac,0xff,0xff,0,1,0xbf800000);
        }
        if (((fStack_48c < 1.0) || (cStack_482 != '\0')) || (cStack_481 != '\0')) {
          fVar2 = fStack_4d0 * 0.100000024;
          fVar7 = fStack_4cc * 0.100000024;
          fVar6 = fStack_4c8 * 0.100000024;
          fVar1 = (float)param_1[0x639];
          fVar5 = 0.9;
        }
        else {
          fVar2 = fStack_530 * 0.050000012;
          fVar7 = fStack_52c * 0.050000012;
          fVar6 = fStack_528 * 0.050000012;
          fVar1 = (float)param_1[0x639];
          fVar5 = 0.95;
        }
        param_1[0x639] = (int)(fVar1 * fVar5 + fVar2);
        param_1[0x63a] = (int)((float)param_1[0x63a] * fVar5 + fVar7);
        param_1[0x63b] = (int)((float)param_1[0x63b] * fVar5 + fVar6);
      }
      goto LAB_10207f3a;
    }
    iVar9 = FUN_10171a10();
  } while( true );
}



void FUN_10207f90(void)

{
  thunk_FUN_10045170();
  FUN_10205ce0();
  FUN_1020b3a0();
  FUN_10205db0();
  FUN_10205fc0();
  FUN_102064f0();
  FUN_101fbd30();
  FUN_101fbd90();
  FUN_10205c20();
  FUN_10206460();
  FUN_10207240();
  return;
}



// WARNING (jumptable): Unable to track spacebase fully for stack

int __fastcall FUN_10207fe0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = param_1[0x210];
  iVar2 = FUN_101d3860();
  iVar3 = FUN_1026b030();
  if (iVar3 != -1) {
    do {
      uVar7 = 0;
      uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\Terror\\ClientTerrorPlayer.cpp",0x1031,iVar3,uVar4,uVar7);
      FUN_1020b6d0(iVar3);
      FUN_100a16c0();
      iVar3 = FUN_10171a10(iVar3);
    } while (iVar3 != -1);
  }
  FUN_101c8a10();
  if ((iVar2 != 0) && (iVar3 = FUN_10164c80(), 0 < iVar3)) {
    iVar3 = 0;
    do {
      uVar4 = FUN_1003a120(iVar3);
      switch(uVar4) {
      case 0x4f1:
        iVar5 = FUN_10039ec0(0x4fe);
        if (-1 < iVar5) {
          piVar6 = &iStack_48;
          iStack_48 = iVar3;
          iStack_44 = iVar5;
LAB_10208115:
LAB_10208116:
          FUN_101c9940(piVar6);
        }
        break;
      case 0x4f2:
        iVar5 = FUN_10039ec0(0x500);
        if (-1 < iVar5) {
          piVar6 = &iStack_38;
          iStack_38 = iVar3;
          iStack_34 = iVar5;
          goto LAB_10208116;
        }
        break;
      case 0x4f3:
        iVar5 = FUN_10039ec0(0x4ff);
        if (-1 < iVar5) {
          piVar6 = &iStack_40;
          iStack_40 = iVar3;
          iStack_3c = iVar5;
          goto LAB_10208116;
        }
        break;
      case 0x4f6:
        iVar5 = FUN_10039ec0(0x501);
        if (-1 < iVar5) {
          piVar6 = &iStack_30;
          iStack_30 = iVar3;
          iStack_2c = iVar5;
          goto LAB_10208115;
        }
      }
      iVar3 = iVar3 + 1;
      iVar5 = FUN_10164c80();
    } while (iVar3 < iVar5);
  }
  iVar3 = FUN_100511c0("angry1");
  param_1[0x8e8] = iVar3;
  iVar3 = FUN_100511c0("angry2");
  param_1[0x8e9] = iVar3;
  iVar3 = FUN_100511c0("angry3");
  param_1[0x8ea] = iVar3;
  iVar3 = FUN_100511c0("fear1");
  param_1[0x8eb] = iVar3;
  iVar3 = FUN_100511c0("fear2");
  param_1[0x8ec] = iVar3;
  iVar3 = FUN_100511c0("fear3");
  param_1[0x8ed] = iVar3;
  iVar3 = FUN_100511c0(&DAT_10431254);
  param_1[0x8ee] = iVar3;
  iVar3 = FUN_100511c0("eyes_updown");
  param_1[0x8ef] = iVar3;
  iVar3 = FUN_100511c0("eyes_rightleft");
  param_1[0x8f0] = iVar3;
  if ((float)param_1[0x8fb] != -1.0) {
    (**(code **)(param_1[0x8f9] + 4))(param_1 + 0x8fb);
    param_1[0x8fb] = -0x40800000;
  }
  param_1[0x8fc] = 0;
  param_1[0x8fd] = 0;
  iVar3 = FUN_100511c0("presser");
  param_1[0x8f1] = iVar3;
  (**(code **)(param_1[0x2c4] + 0x14))();
  iVar5 = 0;
  iVar3 = FUN_1003a820();
  if (0 < iVar3) {
    do {
      FUN_10051070(iVar5,0);
      iVar5 = iVar5 + 1;
      iVar3 = FUN_1003a820();
    } while (iVar5 < iVar3);
  }
  if ((iVar2 != 0) && (iVar3 = FUN_10164c80(), iVar1 < iVar3)) {
    FUN_100394c0(iVar1);
    FUN_10039c50();
  }
  piVar6 = (int *)(**(code **)(*param_1 + 0x390))();
  if (piVar6 != (int *)0x0) {
    FUN_1004e320(0);
    uVar4 = (**(code **)(*piVar6 + 0x558))();
    FUN_1004e320(uVar4);
  }
  FUN_10048910();
  FUN_1004a060();
  return iVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102082f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [9];
  code *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined *puStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_105b1bf0 & 1) == 0) {
    _DAT_105b1bf0 = _DAT_105b1bf0 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_105b13f8;
    pcStack_60 = (code *)0x10208320;
    FUN_100d4850();
    pcStack_60 = FUN_100d47f0;
    apcStack_84[8] = PTR_DAT_10501e4c;
    apcStack_84[7] = (char *)0x0;
    apcStack_84[6] = (char *)0x0;
    apcStack_84[5] = "baseclass";
    apcStack_84[4] = &DAT_105b1434;
    apcStack_84[3] = "j";
    FUN_100d4690();
    apcStack_84[3] = (char *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0xa40;
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_maxHealth[0]");
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b1470,"m_maxHealth",0xa40,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_rifle[0]",0xac4,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b14ac,"m_rifle",0xac4,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_rifleAmmo[0]",0xb48,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b14e8,"m_rifleAmmo",0xb48,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_pistol[0]",0xbcc,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b1524,"m_pistol",0xbcc,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_pistolAmmo[0]",0xc50,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b1560,"m_pistolAmmo",0xc50,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_grenade[0]",0xcd4,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b159c,"m_grenade",0xcd4,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_specialItem[0]",0xd58,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b15d8,"m_specialItem",0xd58,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_specialItemTwo[0]",0xddc,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b1614,"m_specialItemTwo",0xddc,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_isGhost[0]",0xe60,1,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b1650,"m_isGhost",0xe60,1,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_isIncapacitated[0]",0xe81,1,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b168c,"m_isIncapacitated",0xe81,1,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_wantsToPlay[0]",0xea2,1,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b16c8,"m_wantsToPlay",0xea2,1,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_zombieClass[0]",0xec4,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b1704,"m_zombieClass",0xec4,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_tankTickets[0]",0xf48,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b1740,"m_tankTickets",0xf48,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_listenServerHost[0]",0xfcc,1,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b177c,"m_listenServerHost",0xfcc,1,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_teamSwitchRule[0]",0xff0,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b17b8,"m_teamSwitchRule",0xff0,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4550(local_3c,"m_flHoldoutRecordTime[0]",0x1074,4,0,FUN_100d4730)
    ;
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b17f4,"m_flHoldoutRecordTime",0x1074,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_nHoldoutTopMedal[0]",0x10f8,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b1830,"m_nHoldoutTopMedal",0x10f8,4,0x21);
    puVar1 = (undefined4 *)FUN_100d4550(local_3c,"m_flBecomeGhostAt[0]",0x117c,4,0,FUN_100d4730);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b186c,"m_flBecomeGhostAt",0x117c,4,0x21);
    FUN_100d4850(&DAT_105b18a8,"m_opponentProgress",0x1200,4,0,0);
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x1204;
    pcStack_58 = "m_tankLotteryEntryRatio";
    puStack_5c = &DAT_105b18e4;
    pcStack_60 = (code *)0x1020888e;
    FUN_100d4550();
    pcStack_60 = FUN_100d4730;
    apcStack_84[8] = (char *)0x0;
    apcStack_84[7] = (char *)0x4;
    apcStack_84[6] = (char *)0x1208;
    apcStack_84[5] = "m_tankLotterySelectionRatio";
    apcStack_84[4] = &DAT_105b1920;
    apcStack_84[3] = "j";
    FUN_100d4550();
    apcStack_84[3] = (char *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x120c;
    FUN_100d4850(&DAT_105b195c,"m_pendingTankPlayerIndex");
    pcStack_48 = (code *)0x1;
    uStack_4c = 0x1210;
    pcStack_50 = "m_isFinale";
    puStack_54 = &DAT_105b1998;
    pcStack_58 = "j\x01h\x11\x12";
    FUN_101568a0();
    pcStack_58 = (char *)0x1;
    puStack_5c = (undefined *)0x1211;
    pcStack_60 = (code *)0x10432a88;
    apcStack_84[8] = &DAT_105b19d4;
    apcStack_84[7] = "j";
    FUN_101568a0();
    apcStack_84[7] = (char *)0x0;
    apcStack_84[6] = (char *)0x0;
    apcStack_84[5] = (char *)0x4;
    apcStack_84[4] = (char *)0x1214;
    apcStack_84[3] = "m_survivorTeamReadyTime";
    apcStack_84[2] = &DAT_105b1a10;
    apcStack_84[1] = "j";
    FUN_100d4850();
    apcStack_84[1] = (char *)0x0;
    apcStack_84[0] = (char *)0x0;
    FUN_100d4850(&DAT_105b1a4c,"m_tempoState",0x1218,4);
    pcStack_48 = (code *)0x1;
    uStack_4c = 0x121c;
    pcStack_50 = "m_hasAnySurvivorLeftSafeArea";
    puStack_54 = &DAT_105b1a88;
    pcStack_58 = "j\x01h\x1d\x12";
    FUN_101568a0();
    pcStack_58 = (char *)0x1;
    puStack_5c = (undefined *)0x121d;
    pcStack_60 = (code *)0x10432a30;
    apcStack_84[8] = &DAT_105b1ac4;
    apcStack_84[7] = "j";
    FUN_101568a0();
    apcStack_84[7] = (char *)0x0;
    apcStack_84[6] = (char *)0x0;
    apcStack_84[5] = (char *)0x4;
    apcStack_84[4] = (char *)0x1220;
    apcStack_84[3] = "m_missionDuration";
    apcStack_84[2] = &DAT_105b1b00;
    apcStack_84[1] = "j";
    FUN_100d4850();
    apcStack_84[1] = (char *)0x0;
    apcStack_84[0] = (char *)0x0;
    FUN_100d4850(&DAT_105b1b3c,"m_missionWipes",0x1224,4);
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined *)0x1228;
    pcStack_58 = "m_starRating";
    puStack_5c = &DAT_105b1b78;
    pcStack_60 = (code *)0x102089ab;
    FUN_100d4550();
    pcStack_60 = (code *)0x0;
    apcStack_84[8] = (char *)0x0;
    apcStack_84[7] = (char *)0x4;
    apcStack_84[6] = (char *)0x122c;
    apcStack_84[5] = "m_sharedRandomSeed";
    apcStack_84[4] = &DAT_105b1bb4;
    apcStack_84[3] = (char *)0x102089c5;
    FUN_100d4850();
  }
  pcStack_48 = (code *)0x104329d0;
  uStack_4c = 0x21;
  pcStack_50 = &DAT_105b1434;
  puStack_54 = (undefined *)0x102089de;
  FUN_100d4520();
  return 1;
}



undefined4 * __fastcall FUN_102089f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_10087ee0();
  *param_1 = &PTR_FUN_10432eac;
  param_1[1] = &PTR_FUN_10432dfc;
  param_1[2] = &PTR_LAB_10432dc4;
  param_1[3] = &PTR_LAB_10432dac;
  param_1[0x176] = &PTR_LAB_10432d6c;
  _memset(param_1 + 0x290,0,0x84);
  _memset(param_1 + 0x2b1,0,0x84);
  _memset(param_1 + 0x2d2,0,0x84);
  _memset(param_1 + 0x2f3,0,0x84);
  _memset(param_1 + 0x314,0,0x84);
  _memset(param_1 + 0x335,0,0x84);
  _memset(param_1 + 0x356,0,0x84);
  _memset(param_1 + 0x377,0,0x84);
  param_1[0x398] = 0;
  param_1[0x399] = 0;
  param_1[0x39a] = 0;
  param_1[0x39b] = 0;
  param_1[0x39c] = 0;
  param_1[0x39d] = 0;
  param_1[0x39e] = 0;
  param_1[0x39f] = 0;
  *(undefined1 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)((int)param_1 + 0xe81) = 0;
  *(undefined4 *)((int)param_1 + 0xe85) = 0;
  *(undefined4 *)((int)param_1 + 0xe89) = 0;
  *(undefined4 *)((int)param_1 + 0xe8d) = 0;
  *(undefined4 *)((int)param_1 + 0xe91) = 0;
  *(undefined4 *)((int)param_1 + 0xe95) = 0;
  *(undefined4 *)((int)param_1 + 0xe99) = 0;
  *(undefined4 *)((int)param_1 + 0xe9d) = 0;
  *(undefined1 *)((int)param_1 + 0xea1) = 0;
  *(undefined4 *)((int)param_1 + 0xea2) = 0;
  *(undefined4 *)((int)param_1 + 0xea6) = 0;
  *(undefined4 *)((int)param_1 + 0xeaa) = 0;
  *(undefined4 *)((int)param_1 + 0xeae) = 0;
  *(undefined4 *)((int)param_1 + 0xeb2) = 0;
  *(undefined4 *)((int)param_1 + 0xeb6) = 0;
  *(undefined4 *)((int)param_1 + 0xeba) = 0;
  *(undefined4 *)((int)param_1 + 0xebe) = 0;
  *(undefined1 *)((int)param_1 + 0xec2) = 0;
  _memset(param_1 + 0x3b1,0,0x84);
  _memset(param_1 + 0x3d2,0,0x84);
  param_1[0x3f3] = 0;
  param_1[0x3f4] = 0;
  param_1[0x3f5] = 0;
  param_1[0x3f6] = 0;
  param_1[0x3f7] = 0;
  param_1[0x3f8] = 0;
  param_1[0x3f9] = 0;
  param_1[0x3fa] = 0;
  *(undefined1 *)(param_1 + 0x3fb) = 0;
  _memset(param_1 + 0x45f,0,0x84);
  puVar1 = param_1 + 0x43e;
  iVar2 = 0x21;
  do {
    puVar1[-0x21] = 0xbf800000;
    *puVar1 = 0xffffffff;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x483] = 0;
  *(undefined1 *)(param_1 + 0x484) = 0;
  param_1[0x481] = 0;
  *(undefined1 *)((int)param_1 + 0x1211) = 0;
  param_1[0x482] = 0;
  param_1[0x485] = 0;
  param_1[0x486] = 0;
  *(undefined1 *)(param_1 + 0x487) = 0;
  param_1[0x48a] = 0x40400000;
  *(undefined1 *)((int)param_1 + 0x121d) = 0;
  param_1[0x488] = 0;
  param_1[0x489] = 0;
  param_1[0x48b] = 0;
  param_1[0x480] = 0xffffffff;
  return param_1;
}



undefined4 __thiscall FUN_10208c60(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0x5d8) + 0x10))(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0xa40 + param_2 * 4);
}



undefined4 __thiscall FUN_10208ca0(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0xac4 + param_2 * 4);
}



undefined4 __thiscall FUN_10208cb0(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0xcd4 + param_2 * 4);
}



undefined4 __thiscall FUN_10208cc0(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0xd58 + param_2 * 4);
}



undefined4 __thiscall FUN_10208cd0(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0xddc + param_2 * 4);
}



undefined1 __thiscall FUN_10208ce0(int param_1,int param_2)

{
  return *(undefined1 *)(param_2 + 0xe60 + param_1);
}



undefined1 __thiscall FUN_10208cf0(int param_1,int param_2)

{
  return *(undefined1 *)(param_2 + 0xe81 + param_1);
}



undefined1 __thiscall FUN_10208d00(int param_1,int param_2)

{
  return *(undefined1 *)(param_2 + 0xfcc + param_1);
}



undefined4 __thiscall FUN_10208d10(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0xff0 + param_2 * 4);
}



float10 __thiscall FUN_10208d20(int param_1,int param_2)

{
  return (float10)*(float *)(param_1 + 0x1074 + param_2 * 4);
}



void __thiscall FUN_10208d30(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x1074 + param_2 * 4) = param_3;
  return;
}



char * __thiscall FUN_10208d50(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10f8 + param_2 * 4);
  if (iVar1 == 0) {
    return "icon_bronze_medal_small";
  }
  if (iVar1 == 1) {
    return "icon_silver_medal_small";
  }
  if (iVar1 == 2) {
    return "icon_gold_medal_small";
  }
  return "icon_player_record_small";
}



undefined4 __thiscall FUN_10208d90(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0xec4 + param_2 * 4);
}



undefined4 __fastcall FUN_10208db0(int param_1)

{
  if ((*(float *)(param_1 + 0x1204) <= 0.0) && (*(float *)(param_1 + 0x1208) <= 0.0)) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_10208de0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x120c);
}



undefined1 __fastcall FUN_10208df0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1210);
}



undefined1 __fastcall FUN_10208e00(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1211);
}



undefined4 __fastcall FUN_10208e10(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1214);
}



undefined1 __fastcall FUN_10208e20(int param_1)

{
  return *(undefined1 *)(param_1 + 0x121c);
}



undefined1 __fastcall FUN_10208e30(int param_1)

{
  return *(undefined1 *)(param_1 + 0x121d);
}



undefined4 __fastcall FUN_10208e40(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1220);
}



undefined4 __fastcall FUN_10208e50(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1224);
}



float10 __thiscall FUN_10208ed0(int param_1,int param_2)

{
  if (param_2 - 1U < 0x20) {
    return (float10)*(float *)(param_1 + 0x117c + param_2 * 4);
  }
  return (float10)0;
}



undefined4 * __thiscall FUN_10208f40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10432eac;
  param_1[1] = &PTR_FUN_10432dfc;
  param_1[2] = &PTR_LAB_10432dc4;
  param_1[3] = &PTR_LAB_10432dac;
  param_1[0x176] = &PTR_LAB_10432d6c;
  FUN_10087dd0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int __thiscall FUN_10208f90(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0x5d8) + 0x10))(param_2);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_1016d050(param_2);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x220))();
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(piVar2[2] + 0x20))();
        if (cVar1 == '\0') {
          iVar3 = (**(code **)(*piVar2 + 0x130))();
          iVar4 = 4;
          if (iVar3 == 2) {
            iVar4 = piVar2[0x658];
          }
          return iVar4;
        }
      }
    }
  }
  return 4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10209050(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 **ppuVar3;
  undefined1 *apuStack_84 [5];
  char *pcStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_105b1d3c & 1) == 0) {
    _DAT_105b1d3c = _DAT_105b1d3c | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_105b1c10;
    uStack_60 = 0x10209080;
    FUN_100d4850();
    uStack_60 = 0;
    uStack_64 = 0;
    uStack_68 = 4;
    uStack_6c = 0x9dc;
    apuStack_84[4] = local_3c;
    pcStack_70 = "m_posX[0]";
    apuStack_84[3] = (undefined1 *)0x1020909a;
    puVar1 = (undefined4 *)FUN_100d4850();
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b1c4c,"m_posX",0x9dc,4,0x100);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_posY[0]",0xddc,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b1c88,"m_posY",0xddc,4,0x100);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_posZ[0]",0x11dc,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppuVar3 = apuStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppuVar3 = (undefined1 *)*puVar1;
      puVar1 = puVar1 + 1;
      ppuVar3 = ppuVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b1cc4,"m_posZ",0x11dc,4,0x100);
    FUN_100d4850(&DAT_105b1d00,"m_posCount",0x15dc,4,0,0);
  }
  pcStack_48 = (code *)0x104331c0;
  uStack_4c = 4;
  puStack_50 = &DAT_105b1c4c;
  uStack_54 = 0x10209194;
  FUN_100d4520();
  return 1;
}



void FUN_102091a0(undefined4 param_1,undefined4 param_2)

{
  FUN_102da030(param_1,param_2);
  FUN_102da030(param_1,param_2);
  FUN_102da030(param_1);
  FUN_102da030(param_1);
  return;
}



void FUN_10209240(undefined4 param_1,float *param_2)

{
  float fVar1;
  float *in_EAX;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined8 uVar3;
  float local_e8;
  float local_e4;
  float local_e0;
  int local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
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
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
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
  float local_60;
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  undefined1 local_c [12];
  
  local_d8 = *in_EAX - *param_2;
  local_d4 = in_EAX[1] - param_2[1];
  local_d0 = in_EAX[2] - param_2[2];
  FUN_1034a2e0();
  iVar2 = FUN_10362b70();
  FUN_1034a6a0(&local_d8,&local_e8,local_c);
  local_e8 = local_e8 * 3.0;
  local_e4 = local_e4 * 3.0;
  local_e0 = local_e0 * 3.0;
  local_c0 = local_e8 * 3.0;
  local_bc = local_e4 * 3.0;
  local_b8 = local_e0 * 3.0;
  local_94 = (float)iVar2;
  FUN_103639d0((double)(local_94 * 0.02));
  iVar2 = FUN_10362b70();
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  local_dc = 0;
  if (0 < iVar2) {
    uVar3 = CONCAT44(unaff_ESI,unaff_EDI);
    do {
      local_ac = 50.0;
      if (local_dc == iVar2 + -1) {
        local_ac = local_94 - (float)(iVar2 + -1) * 50.0;
      }
      local_ac = local_ac * 0.75;
      fVar1 = (float)local_dc;
      local_a4 = *param_2 + local_d8 * 50.0 * fVar1;
      local_a0 = param_2[1] + local_d4 * 50.0 * fVar1;
      local_9c = param_2[2] + fVar1 * local_d0 * 50.0;
      local_b4 = local_d8 * local_ac;
      local_b0 = local_d4 * local_ac;
      local_ac = local_d0 * local_ac;
      local_3c = local_b4 + local_a4;
      local_38 = local_b0 + local_a0;
      local_34 = local_ac + local_9c;
      local_14 = local_b0 * 0.75;
      local_cc = local_b4 * 0.75 + local_a4;
      local_c8 = local_14 + local_a0;
      local_c4 = local_ac * 0.75 + local_9c;
      local_90 = local_cc + local_e8;
      local_8c = local_c8 + local_e4;
      local_88 = local_c4 + local_e0;
      local_78 = local_a4 - local_e8;
      local_74 = local_a0 - local_e4;
      local_70 = local_9c - local_e0;
      local_24 = local_a4 + local_e8;
      local_20 = local_a0 + local_e4;
      local_1c = local_9c + local_e0;
      local_a8 = local_b4;
      local_98 = local_b0;
      local_60 = local_b4;
      local_58 = local_ac;
      FUN_102091a0(&local_24,&local_78,uVar3);
      local_84 = local_cc + local_e8;
      local_80 = local_c8 + local_e4;
      local_7c = local_c4 + local_e0;
      local_30 = local_cc - local_e8;
      local_2c = local_c8 - local_e4;
      local_28 = local_c4 - local_e0;
      local_48 = local_a4 - local_e8;
      local_44 = local_a0 - local_e4;
      local_40 = local_9c - local_e0;
      FUN_102091a0(&local_48,&local_30);
      local_6c = local_cc - local_c0;
      local_68 = local_c8 - local_bc;
      local_64 = local_c4 - local_b8;
      local_54 = local_cc + local_c0;
      local_50 = local_bc + local_c8;
      local_4c = local_c4 + local_b8;
      FUN_102091a0(&local_54,&local_6c);
      local_dc = local_dc + 1;
    } while (local_dc < iVar2);
  }
  return;
}



void __fastcall FUN_10209620(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float10 extraout_ST0;
  int iStack_7c;
  int iStack_78;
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
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [12];
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  cVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
  if ((cVar4 == '\0') && (piVar5 = (int *)thunk_FUN_1005dfb0(0xffffffff), piVar5 != (int *)0x0)) {
    if (*(int *)(DAT_105b1dec + 0x30) == 0) {
      iVar8 = (**(code **)(*piVar5 + 0x130))();
      if ((((iVar8 != 3) || (*(char *)((int)piVar5 + 0x11f) != '\0')) ||
          (cVar4 = (**(code **)(*piVar5 + 0x380))(), cVar4 != '\0')) ||
         (*(int *)(DAT_105b1f0c + 0x30) == 0)) {
        *(undefined4 *)(param_1 + 0x5d8) = 0;
        puVar10 = (undefined4 *)(param_1 + 0x5dc);
        for (iVar8 = 0x100; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        return;
      }
      iVar8 = *(int *)(DAT_105b1e34 + 0x30);
    }
    else {
      iVar8 = *(int *)(DAT_105b1e34 + 0x30);
    }
    *(float *)(param_1 + 0x5d8) = (float)iVar8;
    if ((0.0 < (float)iVar8) && (iStack_78 = *(int *)(param_1 + 0x15dc) + -1, 0 < iStack_78)) {
      pfVar9 = (float *)(param_1 + 0x5dc + iStack_78 * 4);
      do {
        fStack_68 = (float)(int)pfVar9[0x100];
        fStack_64 = (float)(int)pfVar9[0x200];
        fStack_60 = (float)(int)pfVar9[0x300] + 18.0;
        fStack_5c = (float)(int)pfVar9[0xff];
        fStack_58 = (float)(int)pfVar9[0x1ff];
        fStack_54 = (float)(int)pfVar9[0x2ff] + 18.0;
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x244))(auStack_2c);
        fStack_20 = SQRT((fStack_60 - pfVar6[2]) * (fStack_60 - pfVar6[2]) +
                         (fStack_64 - pfVar6[1]) * (fStack_64 - pfVar6[1]) +
                         (fStack_68 - *pfVar6) * (fStack_68 - *pfVar6));
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        if (fStack_20 <= *(float *)(DAT_105b1e7c + 0x2c)) {
          if ((*(float *)(DAT_105b1ec4 + 0x2c) <= fStack_20) ||
             (*(float *)(DAT_105b1ec4 + 0x2c) <= 0.0)) {
            fVar2 = 255.0;
          }
          else {
            fVar2 = (fStack_20 / *(float *)(DAT_105b1ec4 + 0x2c)) * 255.0;
          }
        }
        else {
          fVar2 = 0.0;
        }
        if (*pfVar9 <= fVar2) {
          if ((*pfVar9 < fVar2) &&
             (fVar3 = *(float *)(DAT_105b1d5c + 0x2c) * *(float *)(PTR_DAT_10503500 + 0x10) +
                      *pfVar9, *pfVar9 = fVar3, fVar2 < fVar3)) {
            *pfVar9 = fVar2;
          }
        }
        else {
          fVar3 = *pfVar9 - *(float *)(DAT_105b1da4 + 0x2c) * *(float *)(PTR_DAT_10503500 + 0x10);
          *pfVar9 = fVar3;
          if (fVar3 < fVar2) {
            *pfVar9 = fVar2;
          }
        }
        if (0.0 < *pfVar9) {
          uVar7 = FUN_10362b70();
          FUN_10046ca0(&fStack_5c);
          iVar8 = FUN_10362b70();
          if (iVar8 < 1) {
            FUN_10209240(uVar7,&fStack_68);
          }
          else {
            fVar2 = (float)(extraout_ST0 / (float10)iVar8);
            fStack_50 = fStack_5c - fStack_68;
            fStack_4c = fStack_58 - fStack_64;
            fStack_48 = fStack_54 - fStack_60;
            FUN_1034a2e0(&fStack_50);
            iStack_7c = 0;
            if (0 < iVar8) {
              do {
                iVar1 = iStack_7c + 1;
                fVar3 = (float)iVar1;
                fStack_38 = fStack_50 * fVar3 * fVar2 + fStack_68;
                fStack_34 = fStack_4c * fVar3 * fVar2 + fStack_64;
                fStack_30 = fStack_48 * fVar3 * fVar2 + fStack_60;
                fVar3 = (float)iStack_7c;
                fStack_44 = fStack_50 * fVar3 * fVar2 + fStack_68;
                fStack_40 = fStack_4c * fVar3 * fVar2 + fStack_64;
                fStack_3c = fVar2 * fVar3 * fStack_48 + fStack_60;
                FUN_10209240(uVar7,&fStack_44);
                iStack_7c = iVar1;
              } while (iVar1 < iVar8);
            }
          }
        }
        iStack_78 = iStack_78 + -1;
        pfVar9 = pfVar9 + -1;
      } while (0 < iStack_78);
      return;
    }
  }
  return;
}



void FUN_102099d0(void)

{
  int iVar1;
  
  if ((*(int *)(DAT_105b1f7c + 0x30) != 0) && (iVar1 = 0, 0 < DAT_105b1f44)) {
    do {
      FUN_10209620();
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_105b1f44);
  }
  return;
}



undefined4 * __fastcall FUN_10209a10(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_100500b0();
  *param_1 = &PTR_LAB_1043331c;
  param_1[1] = &PTR_FUN_1043326c;
  param_1[2] = &PTR_LAB_10433234;
  param_1[3] = &PTR_LAB_1043321c;
  local_4 = param_1;
  FUN_10231af0(DAT_105b1f44,&local_4);
  param_1[0x176] = 0;
  puVar2 = param_1 + 0x177;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10209b10(void)

{
  if ((_DAT_105b20a0 & 1) == 0) {
    _DAT_105b20a0 = _DAT_105b20a0 | 1;
    FUN_100d4850(&DAT_105b1fb0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105b1fec,"baseclass",0,0,PTR_DAT_105005ec,FUN_100d47f0);
    FUN_100d4850(&DAT_105b2028,"m_triggerState",0x8fc,4,0,0);
    FUN_101568a0(&DAT_105b2064,"m_bDisabled",0x8f8,1);
  }
  FUN_100d4520(&DAT_105b1fec,3,"DT_FinaleTrigger");
  return 1;
}



undefined4 __thiscall FUN_10209c40(undefined4 param_1,byte param_2)

{
  FUN_10041860();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_10209cd0(float *param_1,float param_2)

{
  if (param_2 * param_2 < *param_1 * *param_1 + param_1[1] * param_1[1]) {
    return 1;
  }
  return 0;
}



int FUN_10209d00(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_10121410();
    if (param_1 == iVar1) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  return -1;
}



undefined4 __thiscall FUN_10209d40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_10121410();
    if (param_2 == iVar1) {
      return *(undefined4 *)(param_1 + 0x1b14 + iVar2 * 4);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  return 0;
}



void FUN_10209de0(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined1 local_c8 [12];
  float local_bc;
  float local_b8;
  float local_b4;
  float fStack_a8;
  float fStack_9c;
  undefined **local_70 [4];
  undefined1 local_60 [92];
  
  local_e0 = *param_2;
  local_dc = param_2[1];
  local_d8 = param_2[2] + 18.0;
  local_d4 = *param_3 * param_4 + local_e0;
  local_d0 = param_3[1] * param_4 + local_dc;
  local_cc = local_d8 + param_3[2] * param_4;
  local_bc = 0.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  FUN_1016d2c0(0,0,0);
  local_70[0] = &PTR_LAB_10433b94;
  while (1.0 < (local_b8 - param_2[1]) * (local_b8 - param_2[1]) +
               (local_bc - *param_2) * (local_bc - *param_2)) {
    FUN_100128b0(&local_e0,&local_d4);
    (**(code **)(*DAT_1054ca50 + 0x14))(local_60,0x202420b,local_70,local_c8);
    if (*(int *)(DAT_1059491c + 0x30) != 0) {
      FUN_1016ff00(local_c8,&local_bc,0xff,0,0,1,0xbf800000);
    }
    if ((fStack_9c == 1.0) || (NAN(fStack_a8) || 0.7 < fStack_a8 == (fStack_a8 == 0.7))) break;
    fStack_ec = local_bc;
    fStack_e8 = local_b8;
    fStack_e4 = local_b4 + 18.0;
    FUN_100128b0(&local_bc,&fStack_ec);
    (**(code **)(*DAT_1054ca50 + 0x14))(local_60,0x202420b,local_70,local_c8);
    if (*(int *)(DAT_1059491c + 0x30) != 0) {
      FUN_1016ff00(local_c8,&local_bc,0xff,0,0,1,0xbf800000);
    }
    if (fStack_9c <= 0.0) break;
    local_cc = local_b4;
    local_e0 = local_bc;
    local_dc = local_b8;
    local_d8 = local_b4;
  }
  if (param_4 * 0.5 * param_4 * 0.5 <
      (local_b8 - param_2[1]) * (local_b8 - param_2[1]) +
      (local_bc - *param_2) * (local_bc - *param_2)) {
    fStack_e4 = local_b4 - (param_4 + param_4);
    fStack_ec = local_bc;
    fStack_e8 = local_b8;
    FUN_10013020(&local_bc,&fStack_ec,0x202420b,local_70,local_c8);
    if (fStack_9c != 1.0) {
      *param_1 = local_bc;
      param_1[1] = local_b8;
      param_1[2] = local_b4;
      return;
    }
  }
  fVar1 = DAT_105ebd10;
  *param_1 = DAT_105ebd0c;
  fVar2 = DAT_105ebd14;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  return;
}



void FUN_1020a0c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined1 local_4;
  
  if (*(int *)(DAT_105b2514 + 0x30) == 0) {
    FUN_102da030(param_1,param_2,param_3,param_4,1);
    return;
  }
  local_4 = (undefined1)(int)ROUND((float)(param_4 >> 0x18) * 0.5);
  param_4 = CONCAT13(local_4,(undefined3)param_4);
  FUN_102da030(param_1,param_2,param_3,param_4,0);
  FUN_102da030(param_1,param_2,param_3,param_4,1);
  return;
}



void __fastcall FUN_1020a160(int *param_1)

{
  float fVar1;
  float fVar2;
  undefined2 uVar3;
  undefined3 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  int iVar12;
  float *pfVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  float *pfVar18;
  int *piVar19;
  float10 fVar20;
  float10 fVar21;
  undefined1 uStack_170;
  float fStack_168;
  int iStack_160;
  int *piStack_15c;
  int iStack_158;
  byte bStack_154;
  float *pfStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  int iStack_138;
  float fStack_134;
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
  undefined4 uStack_104;
  undefined4 uStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_d8;
  float fStack_d4;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_94;
  float afStack_90 [5];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_64;
  float fStack_5c;
  undefined1 auStack_50 [76];
  
  if ((((*(char *)((int)param_1 + 0x11f) != '\0') &&
       (iVar12 = (**(code **)(*param_1 + 0x130))(), iVar12 == 3)) &&
      (cVar11 = FUN_1005e020(param_1), cVar11 != '\0')) &&
     ((param_1[0x65c] == 0 && (iVar12 = FUN_101d0840(), iVar12 == 6)))) {
    fStack_108 = *(float *)(DAT_105b2124 + 0x2c);
    fStack_10c = *(float *)(DAT_105b216c + 0x2c);
    fStack_110 = *(float *)(DAT_105b21b4 + 0x2c);
    if (param_1[0x668] == 2) {
      FUN_1020ee20();
      pfVar13 = (float *)FUN_1020ee80();
      fStack_128 = *pfVar13;
      fStack_124 = pfVar13[1];
      fStack_120 = pfVar13[2];
      uVar14 = (**(code **)(*DAT_105c5e94 + 0x118))("effects/spawn_sphere.vmt",0,0,0);
      uStack_170 = (undefined1)(int)ROUND(fStack_11c);
      uVar5 = uStack_170;
      uVar3 = CONCAT11(uStack_170,(char)(int)ROUND(fStack_118));
      uStack_170 = (undefined1)(int)ROUND(fStack_120);
      uVar6 = uStack_170;
      uVar4 = CONCAT12(uStack_170,uVar3);
      uStack_170 = (undefined1)(int)ROUND(fStack_168);
      FUN_102d9360(&iStack_138,iStack_160,100,100,CONCAT13(uStack_170,uVar4),uVar14,0);
      FUN_102d9360(&iStack_138,iStack_160,100,100,
                   CONCAT13(uStack_170,CONCAT12(uVar6,CONCAT11(uVar5,(char)(int)ROUND(fStack_118))))
                   ,uVar14,1);
      return;
    }
    if (1 < param_1[0x672]) {
      piVar19 = param_1 + 0x669;
      (**(code **)(*param_1 + 0x2c))(piVar19);
      fVar20 = (float10)FUN_10046ca0(piVar19);
      fStack_168 = (float)fVar20;
      iVar12 = 0;
      if (0 < param_1[0x672] + -1) {
        iVar17 = 0;
        do {
          iVar15 = param_1[0x66f] + iVar17;
          (**(code **)(*param_1 + 0x2c))(iVar15);
          fVar21 = (float10)FUN_10046ca0(iVar15);
          fVar20 = (float10)fStack_168;
          if (fVar21 <= fVar20) {
            fStack_168 = (float)fVar21;
            fVar20 = fVar21;
          }
          iVar12 = iVar12 + 1;
          iVar17 = iVar17 + 0xc;
        } while (iVar12 < param_1[0x672] + -1);
      }
      if (((float10)*(float *)(DAT_105b228c + 0x2c) < fVar20) ||
         (*(float *)(DAT_105b228c + 0x2c) == 0.0)) {
        fVar20 = (float10)*(float *)(DAT_105b2244 + 0x2c);
      }
      else {
        fVar20 = fVar20 / (float10)*(float *)(DAT_105b228c + 0x2c);
        fVar20 = ((float10)1 - fVar20) * (float10)*(float *)(DAT_105b21fc + 0x2c) +
                 (float10)*(float *)(DAT_105b2244 + 0x2c) * fVar20;
      }
      pfStack_150 = (float *)0x0;
      if (0 < param_1[0x672] + -1) {
        iStack_160._0_1_ = (undefined1)(int)ROUND(fStack_108);
        uVar5 = (undefined1)iStack_160;
        iStack_160._0_1_ = (undefined1)(int)ROUND(fStack_10c);
        uVar6 = (undefined1)iStack_160;
        uVar3 = CONCAT11((undefined1)iStack_160,uVar5);
        iStack_160._0_1_ = (undefined1)(int)ROUND(fStack_110);
        uVar7 = (undefined1)iStack_160;
        uVar4 = CONCAT12((undefined1)iStack_160,uVar3);
        iVar12 = 0;
        iStack_160._0_1_ = (undefined1)(int)ROUND(fVar20);
        do {
          fStack_144 = *(float *)(param_1[0x66f] + iVar12);
          iVar17 = param_1[0x66f] + iVar12;
          fStack_140 = *(float *)(iVar17 + 4);
          fStack_13c = *(float *)(iVar17 + 8);
          fStack_134 = *(float *)(iVar17 + 0xc);
          fStack_130 = *(float *)(iVar17 + 0x10);
          fStack_12c = *(float *)(iVar17 + 0x14);
          piStack_15c = (int *)CONCAT31(CONCAT12((undefined1)iStack_160,CONCAT11(uVar7,uVar6)),uVar5
                                       );
          fStack_120 = *(float *)(DAT_105b20dc + 0x2c) + fStack_13c;
          fStack_114 = *(float *)(DAT_105b20dc + 0x2c) + fStack_12c;
          fStack_128 = fStack_144;
          fStack_124 = fStack_140;
          fStack_11c = fStack_134;
          fStack_118 = fStack_130;
          FUN_1020a0c0(&fStack_144,&fStack_128,&fStack_11c,piStack_15c);
          uStack_14c = CONCAT31(CONCAT12((undefined1)iStack_160,CONCAT11(uVar7,uVar6)),uVar5);
          FUN_1020a0c0(&fStack_11c,&fStack_134,&fStack_144,uStack_14c);
          uStack_148 = CONCAT31(CONCAT12((undefined1)iStack_160,CONCAT11(uVar7,uVar6)),uVar5);
          FUN_1020a0c0(&fStack_144,&fStack_11c,&fStack_128,uStack_148);
          FUN_1020a0c0(&fStack_11c,&fStack_144,&fStack_134,CONCAT13((undefined1)iStack_160,uVar4));
          pfStack_150 = (float *)((int)pfStack_150 + 1);
          iVar12 = iVar12 + 0xc;
        } while ((int)pfStack_150 < param_1[0x672] + -1);
      }
      iVar12 = 0;
      if (param_1[0x67d] != 0) {
        piVar19 = param_1 + 0x674;
        (**(code **)(*param_1 + 0x2c))(piVar19);
        fVar20 = (float10)FUN_10046ca0(piVar19);
        fStack_168 = (float)fVar20;
        pfStack_150 = (float *)0x0;
        if (0 < param_1[0x67d] + -1) {
          do {
            pfVar18 = (float *)(param_1[0x67a] + iVar12);
            pfVar13 = (float *)(**(code **)(*param_1 + 0x2c))();
            afStack_90[0] =
                 SQRT((pfVar13[2] - pfVar18[2]) * (pfVar13[2] - pfVar18[2]) +
                      (pfVar13[1] - pfVar18[1]) * (pfVar13[1] - pfVar18[1]) +
                      (*pfVar13 - *pfVar18) * (*pfVar13 - *pfVar18));
            afStack_90[1] = 0.0;
            afStack_90[2] = 0.0;
            afStack_90[3] = 0.0;
            fVar20 = (float10)fStack_168;
            if ((float10)afStack_90[0] <= fVar20) {
              fVar20 = (float10)afStack_90[0];
              fStack_168 = afStack_90[0];
            }
            pfStack_150 = (float *)((int)pfStack_150 + 1);
            iVar12 = iVar12 + 0xc;
          } while ((int)pfStack_150 < param_1[0x67d] + -1);
        }
        if (((float10)*(float *)(DAT_105b228c + 0x2c) < fVar20) ||
           (*(float *)(DAT_105b228c + 0x2c) == 0.0)) {
          fVar20 = (float10)*(float *)(DAT_105b2244 + 0x2c);
        }
        else {
          fVar20 = fVar20 / (float10)*(float *)(DAT_105b228c + 0x2c);
          fVar20 = ((float10)1 - fVar20) * (float10)*(float *)(DAT_105b21fc + 0x2c) +
                   (float10)*(float *)(DAT_105b2244 + 0x2c) * fVar20;
        }
        pfStack_150 = (float *)0x0;
        if (0 < param_1[0x67d] + -1) {
          iStack_160._0_1_ = (undefined1)(int)ROUND(fStack_108);
          uVar5 = (undefined1)iStack_160;
          iStack_160._0_1_ = (undefined1)(int)ROUND(fStack_10c);
          uVar6 = (undefined1)iStack_160;
          uVar3 = CONCAT11((undefined1)iStack_160,uVar5);
          iStack_160._0_1_ = (undefined1)(int)ROUND(fStack_110);
          uVar7 = (undefined1)iStack_160;
          uVar4 = CONCAT12((undefined1)iStack_160,uVar3);
          iVar12 = 0;
          iStack_160._0_1_ = (undefined1)(int)ROUND(fVar20);
          do {
            fStack_144 = *(float *)(param_1[0x67a] + iVar12);
            iVar17 = param_1[0x67a] + iVar12;
            fStack_140 = *(float *)(iVar17 + 4);
            fStack_13c = *(float *)(iVar17 + 8);
            fStack_134 = *(float *)(iVar17 + 0xc);
            fStack_130 = *(float *)(iVar17 + 0x10);
            fStack_12c = *(float *)(iVar17 + 0x14);
            iStack_158 = CONCAT31(CONCAT12((undefined1)iStack_160,CONCAT11(uVar7,uVar6)),uVar5);
            fStack_120 = *(float *)(DAT_105b20dc + 0x2c) + fStack_13c;
            fStack_114 = *(float *)(DAT_105b20dc + 0x2c) + fStack_12c;
            fStack_128 = fStack_144;
            fStack_124 = fStack_140;
            fStack_11c = fStack_134;
            fStack_118 = fStack_130;
            FUN_1020a0c0(&fStack_144,&fStack_128,&fStack_11c,iStack_158);
            uStack_148 = CONCAT31(CONCAT12((undefined1)iStack_160,CONCAT11(uVar7,uVar6)),uVar5);
            FUN_1020a0c0(&fStack_11c,&fStack_134,&fStack_144,uStack_148);
            uStack_14c = CONCAT31(CONCAT12((undefined1)iStack_160,CONCAT11(uVar7,uVar6)),uVar5);
            FUN_1020a0c0(&fStack_144,&fStack_11c,&fStack_128,uStack_14c);
            FUN_1020a0c0(&fStack_11c,&fStack_144,&fStack_134,CONCAT13((undefined1)iStack_160,uVar4))
            ;
            pfStack_150 = (float *)((int)pfStack_150 + 1);
            iVar12 = iVar12 + 0xc;
          } while ((int)pfStack_150 < param_1[0x67d] + -1);
        }
      }
      fStack_108 = *(float *)(DAT_105b2364 + 0x2c);
      fStack_10c = *(float *)(DAT_105b23ac + 0x2c);
      piStack_15c = param_1 + 0x6b6;
      pfStack_150 = (float *)(param_1 + 0x681);
      fStack_110 = *(float *)(DAT_105b23f4 + 0x2c);
      piVar19 = param_1 + 0x6a0;
      iStack_160 = 5;
      do {
        if (1 < *piVar19) {
          pfVar13 = (float *)(**(code **)(*param_1 + 0x2c))();
          fStack_168 = SQRT((pfVar13[2] - *pfStack_150) * (pfVar13[2] - *pfStack_150) +
                            (pfVar13[1] - pfStack_150[-1]) * (pfVar13[1] - pfStack_150[-1]) +
                            (*pfVar13 - pfStack_150[-2]) * (*pfVar13 - pfStack_150[-2]));
          iStack_138 = 0;
          afStack_90[4] = fStack_168;
          if (0 < *piVar19 + -1) {
            iStack_158 = 0;
            do {
              uStack_74 = 0;
              uStack_78 = 0;
              uStack_7c = 0;
              pfVar18 = (float *)(piVar19[-3] + iStack_158);
              pfVar13 = (float *)(**(code **)(*param_1 + 0x2c))();
              afStack_90[4] =
                   SQRT((pfVar13[2] - pfVar18[2]) * (pfVar13[2] - pfVar18[2]) +
                        (pfVar13[1] - pfVar18[1]) * (pfVar13[1] - pfVar18[1]) +
                        (*pfVar13 - *pfVar18) * (*pfVar13 - *pfVar18));
              if (afStack_90[4] <= fStack_168) {
                fStack_168 = afStack_90[4];
              }
              iStack_158 = iStack_158 + 0xc;
              iStack_138 = iStack_138 + 1;
            } while (iStack_138 < *piVar19 + -1);
          }
          uStack_74 = 0;
          uStack_78 = 0;
          uStack_7c = 0;
          if ((*(float *)(DAT_105b24cc + 0x2c) < fStack_168) ||
             (*(float *)(DAT_105b24cc + 0x2c) == 0.0)) {
            fVar1 = *(float *)(DAT_105b2484 + 0x2c);
          }
          else {
            fVar1 = fStack_168 / *(float *)(DAT_105b24cc + 0x2c);
            fVar1 = (1.0 - fVar1) * *(float *)(DAT_105b243c + 0x2c) +
                    *(float *)(DAT_105b2484 + 0x2c) * fVar1;
          }
          iVar12 = FUN_10362b70();
          piStack_15c[0xf] = iVar12;
          FUN_1034ac50(pfStack_150 + 0xd,&fStack_134,&fStack_cc,0);
          fStack_94 = *(float *)(DAT_105b22d4 + 0x2c);
          fVar2 = *(float *)(DAT_105b231c + 0x2c);
          iStack_138 = 0;
          fStack_144 = fStack_134 * fVar2 * 0.5;
          fStack_140 = fStack_130 * fVar2 * 0.5;
          fStack_13c = fStack_12c * fVar2 * 0.5;
          if (0 < *piVar19 + -1) {
            bStack_154 = (byte)(int)ROUND(fStack_108);
            bVar8 = bStack_154;
            bStack_154 = (byte)(int)ROUND(fStack_10c);
            bVar9 = bStack_154;
            uVar3 = CONCAT11(bStack_154,bVar8);
            bStack_154 = (byte)(int)ROUND(fStack_110);
            bVar10 = bStack_154;
            uVar4 = CONCAT12(bStack_154,uVar3);
            iStack_158 = 0;
            bStack_154 = (byte)(int)ROUND(fVar1);
            uStack_100 = CONCAT13(bStack_154,uVar4);
            do {
              iVar12 = piVar19[-3] + iStack_158;
              uStack_148._0_3_ = (uint3)bVar9 << 8;
              uStack_148 = CONCAT13(bStack_154,(int3)uStack_148);
              uStack_148 = CONCAT31(uStack_148._1_3_,bVar8);
              fStack_11c = *(float *)(piVar19[-3] + iStack_158) - fStack_144;
              fStack_118 = *(float *)(iVar12 + 4) - fStack_140;
              fStack_114 = (*(float *)(iVar12 + 8) + fStack_94) - fStack_13c;
              fStack_e4 = *(float *)(iVar12 + 0xc);
              fStack_e0 = *(float *)(iVar12 + 0x10);
              uStack_148._0_3_ = CONCAT12(bVar10,(undefined2)uStack_148);
              uStack_148 = CONCAT13(bStack_154,(int3)uStack_148);
              fStack_128 = fStack_e4 - fStack_144;
              fStack_124 = fStack_e0 - fStack_140;
              fStack_120 = (*(float *)(iVar12 + 0x14) + fStack_94) - fStack_13c;
              fStack_f0 = fStack_11c + fStack_144;
              fStack_ec = fStack_118 + fStack_140;
              fStack_e8 = fStack_114 + fStack_13c;
              fStack_fc = fStack_128 + fStack_144;
              fStack_f8 = fStack_124 + fStack_140;
              fStack_f4 = fStack_13c + fStack_120;
              FUN_1020a0c0(&fStack_11c,&fStack_f0,&fStack_fc,uStack_148);
              uStack_14c = CONCAT31(CONCAT12(bStack_154,CONCAT11(bVar10,bVar9)),bVar8);
              FUN_1020a0c0(&fStack_fc,&fStack_128,&fStack_11c,uStack_14c);
              uStack_104 = CONCAT31(CONCAT12(bStack_154,CONCAT11(bVar10,bVar9)),bVar8);
              FUN_1020a0c0(&fStack_11c,&fStack_fc,&fStack_f0,uStack_104);
              FUN_1020a0c0(&fStack_fc,&fStack_11c,&fStack_128,uStack_100);
              iStack_158 = iStack_158 + 0xc;
              iStack_138 = iStack_138 + 1;
            } while (iStack_138 < *piVar19 + -1);
          }
          fStack_64 = fStack_c8 * 25.0;
          fStack_bc = fStack_64 * 0.5;
          fStack_b8 = fStack_c4 * 25.0 * 0.5;
          fStack_b4 = fStack_134 * 50.0;
          fStack_b0 = fStack_130 * 50.0;
          fStack_5c = fStack_b4 * 0.5;
          fStack_d8 = pfStack_150[-2];
          fStack_d4 = pfStack_150[-1];
          fStack_a8 = ((fStack_d8 + fStack_144 * 3.0) - fStack_5c) - fStack_cc * 25.0 * 0.5;
          fStack_a4 = ((fStack_d4 + fStack_140 * 3.0) - fStack_b0 * 0.5) - fStack_bc;
          fStack_a0 = ((*pfStack_150 + fStack_94 + fStack_13c * 3.0) - fStack_12c * 50.0 * 0.5) -
                      fStack_b8;
          FUN_1034ad20(&fStack_134,afStack_90);
          FUN_1034ea50(&fStack_a8,afStack_90);
          puVar16 = (undefined4 *)FUN_10121410();
          iVar12 = *DAT_105c5e34;
          uVar14 = (**(code **)*puVar16)
                             (auStack_50,piStack_15c[5],piStack_15c[10],0x42480000,0x41c80000);
          (**(code **)(iVar12 + 0x268))(uVar14);
        }
        piStack_15c = piStack_15c + 1;
        pfStack_150 = pfStack_150 + 3;
        piVar19 = piVar19 + 5;
        iStack_160 = iStack_160 + -1;
      } while (iStack_160 != 0);
    }
  }
  return;
}



void FUN_1020b000(float *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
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
  undefined1 local_c [12];
  
  cVar7 = FUN_10044a00(0x3c23d70a);
  if (cVar7 == '\0') {
    param_3[3] = 0;
    FUN_100f9a00(0,param_1);
    FUN_1034ac50(param_2,local_c,&local_3c,0);
    iVar8 = 1;
    do {
      local_24 = *(float *)(*param_3 + -0xc + param_3[3] * 0xc);
      iVar1 = *param_3 + -0xc + param_3[3] * 0xc;
      local_20 = *(float *)(iVar1 + 4);
      local_1c = *(float *)(iVar1 + 8);
      FUN_10209de0(&local_30,&local_24,&local_3c,0x41c80000);
      if ((((((-0.01 < local_30) && (local_30 < 0.01)) && (-0.01 < local_2c)) &&
           ((local_2c < 0.01 && (-0.01 < local_28)))) && (local_28 < 0.01)) ||
         ((iVar1 = param_3[3], iVar1 != 0 &&
          (iVar2 = *param_3 + -0xc + iVar1 * 0xc,
          fVar4 = *(float *)(*param_3 + -0xc + iVar1 * 0xc) - *param_1,
          fVar5 = *(float *)(iVar2 + 4) - param_1[1], fVar6 = *(float *)(iVar2 + 8) - param_1[2],
          (local_28 - param_1[2]) * (local_28 - param_1[2]) +
          (local_2c - param_1[1]) * (local_2c - param_1[1]) +
          (local_30 - *param_1) * (local_30 - *param_1) <
          fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4)))) break;
      FUN_100f9a00(iVar1,&local_30);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x3c);
    iVar8 = -1;
    do {
      pfVar3 = (float *)*param_3;
      local_18 = *pfVar3;
      local_14 = pfVar3[1];
      local_24 = local_3c * -1.0;
      local_10 = pfVar3[2];
      local_20 = local_38 * -1.0;
      local_1c = local_34 * -1.0;
      FUN_10209de0(&local_30,&local_18,&local_24,0x41c80000);
      if (((((-0.01 < local_30) && (local_30 < 0.01)) && (-0.01 < local_2c)) &&
          (((local_2c < 0.01 && (-0.01 < local_28)) && (local_28 < 0.01)))) ||
         ((param_3[3] != 0 &&
          (pfVar3 = (float *)*param_3,
          (local_28 - param_1[2]) * (local_28 - param_1[2]) +
          (local_2c - param_1[1]) * (local_2c - param_1[1]) +
          (local_30 - *param_1) * (local_30 - *param_1) <
          (pfVar3[2] - param_1[2]) * (pfVar3[2] - param_1[2]) +
          (pfVar3[1] - param_1[1]) * (pfVar3[1] - param_1[1]) +
          (*pfVar3 - *param_1) * (*pfVar3 - *param_1))))) break;
      FUN_100f9a00(0,&local_30);
      iVar8 = iVar8 + -1;
    } while (-0x3c < iVar8);
    if (param_3[3] < 2) {
      local_18 = *param_1 + local_3c * 10.0;
      local_14 = param_1[1] + local_38 * 10.0;
      local_10 = local_34 * 10.0 + param_1[2];
      FUN_100f9a00(param_3[3],&local_18);
      local_18 = *param_1 + local_3c * -10.0;
      local_14 = param_1[1] + local_38 * -10.0;
      local_10 = local_34 * -10.0 + param_1[2];
      FUN_100f9a00(0,&local_18);
    }
  }
  return;
}



void __fastcall FUN_1020b3a0(int *param_1)

{
  bool bVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  int iStack_10;
  int *piStack_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  bVar1 = false;
  if (((((float)param_1[0x6ca] == (float)param_1[0x669]) &&
       ((float)param_1[0x6cb] == (float)param_1[0x66a])) &&
      ((float)param_1[0x6cc] == (float)param_1[0x66b])) &&
     ((((float)param_1[0x6cd] == (float)param_1[0x674] &&
       ((float)param_1[0x6ce] == (float)param_1[0x675])) &&
      ((float)param_1[0x6cf] == (float)param_1[0x676])))) {
    iVar4 = 0;
    pfVar3 = (float *)(param_1 + 0x6d1);
    do {
      if (((pfVar3[-1] != pfVar3[-0x52]) || (*pfVar3 != pfVar3[-0x51])) ||
         (pfVar3[1] != pfVar3[-0x50])) goto LAB_1020b46d;
      iVar4 = iVar4 + 1;
      pfVar3 = pfVar3 + 3;
    } while (iVar4 < 5);
  }
  else {
LAB_1020b46d:
    bVar1 = true;
  }
  if (*(int *)(DAT_105b255c + 0x30) != 0) {
    bVar1 = true;
    Msg("Rebuilding line of scrimmage at (%2.2f %2.2f %2.2f)\n",(double)(float)param_1[0x669],
        (double)(float)param_1[0x66a],(double)(float)param_1[0x66b]);
  }
  cVar2 = FUN_1005e020();
  if (((((cVar2 == '\0') || (iVar4 = (**(code **)(*param_1 + 0x130))(), iVar4 != 3)) ||
       (*(char *)((int)param_1 + 0x11f) == '\0')) ||
      ((param_1[0x668] != 1 ||
       (fVar7 = (float10)FUN_101fbb20(), fVar7 < (float10)*(float *)(PTR_DAT_10503500 + 0xc))))) ||
     (bVar1)) {
    param_1[0x672] = 0;
    param_1[0x6ca] = param_1[0x669];
    iStack_10 = 5;
    param_1[0x6cb] = param_1[0x66a];
    param_1[0x6cc] = param_1[0x66b];
    param_1[0x67d] = 0;
    piVar5 = param_1 + 0x6a0;
    param_1[0x6cd] = param_1[0x674];
    param_1[0x6ce] = param_1[0x675];
    param_1[0x6cf] = param_1[0x676];
    piVar6 = param_1 + 0x6d1;
    do {
      *piVar5 = 0;
      FUN_101262e0();
      piVar6[-1] = piVar6[-0x52];
      piVar5 = piVar5 + 5;
      *piVar6 = piVar6[-0x51];
      iStack_10 = iStack_10 + -1;
      piVar6[1] = piVar6[-0x50];
      piVar6 = piVar6 + 3;
    } while (iStack_10 != 0);
    if (param_1[0x920] != 0) {
      FUN_1012fa20();
    }
    FUN_102dc570();
  }
  else if (param_1[0x672] == 0) {
    FUN_1020b000();
    cVar2 = FUN_1001d460();
    if (cVar2 != '\0') {
      FUN_1020b000();
    }
    piVar5 = param_1 + 0x6c0;
    iStack_10 = 5;
    do {
      FUN_1020b000();
      piStack_c = param_1;
      FUN_10126340("yard_line_panel",0,0,&piStack_c);
      iVar4 = FUN_10121410();
      if (iVar4 == 0) {
        *piVar5 = 0;
        piVar5[-5] = 0;
      }
      else {
        FUN_1027afd0(auStack_4,auStack_8,piVar5 + -5,piVar5);
      }
      piVar5 = piVar5 + 1;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
    return;
  }
  return;
}



void __thiscall FUN_1020b6d0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  if ((((*(int *)(param_1 + 0x1898 + param_2 * 4) != -1) &&
       (uVar2 = *(uint *)(param_1 + 0x1898 + param_2 * 4), uVar2 != 0xffffffff)) &&
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
     ((piVar1[1] == uVar2 >> 0xc && (*piVar1 != 0)))) {
    uVar2 = *(uint *)(param_1 + 0x1898 + param_2 * 4);
    if ((uVar2 != 0xffffffff) &&
       ((PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4 != (undefined *)0x0 &&
        (*(uint *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4 + 4) == uVar2 >> 0xc)))) {
      FUN_1004a770();
      return;
    }
    FUN_1004a770();
  }
  return;
}



void __thiscall FUN_1020b760(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x984) = 0xffffffff;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 0x984) = *puVar1;
  return;
}



void __fastcall FUN_1020b790(int *param_1)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined4 *puVar14;
  float10 fVar15;
  double dVar16;
  double dVar17;
  undefined4 uStack_58;
  int *local_50;
  float fStack_4c;
  undefined4 *puStack_48;
  float afStack_44 [16];
  
  iVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  uVar3 = param_1[iVar5 + 0x626];
  if (uVar3 == 0xffffffff) {
    return;
  }
  piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar1[1] != uVar3 >> 0xc) {
    return;
  }
  piVar1 = (int *)*piVar1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (((float)param_1[0x8a3] == 0.0) &&
     ((*(char *)((int)param_1 + 0x11f) != '\0' || (*(char *)((int)param_1 + 0x1b7d) == '\0')))) {
    if (((char)param_1[0x47] == '\t') &&
       ((iVar5 = FUN_101fb220(), iVar5 != 0 &&
        (fVar15 = (float10)FUN_10037c30(), fVar15 == (float10)0.0)))) {
      uVar12 = 0;
    }
    else {
      uVar12 = 1;
    }
    FUN_10039d60(0,uVar12);
    cVar4 = FUN_101fc490();
    if ((cVar4 != '\0') && (*(int *)(DAT_105b263c + 0x30) != 0)) {
      fVar6 = (float)FUN_10041c50();
      fStack_4c = fVar6;
      FUN_10043ea0();
      iVar5 = 0;
      if (0 < (int)fVar6) {
        do {
          puVar7 = (undefined4 *)FUN_10042440();
          puStack_48 = (undefined4 *)FUN_10042440();
          puVar14 = puStack_48;
          for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar14 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar14 = puVar14 + 1;
          }
          FUN_1003a0c0();
          FUN_10039f10();
          FUN_10042220();
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)fStack_4c);
      }
      goto LAB_1020b8eb;
    }
  }
  FUN_10043ea0();
LAB_1020b8eb:
  (**(code **)(*param_1 + 0x2c))();
  FUN_1004a070();
  FUN_1003a0c0();
  FUN_10039f10();
  FUN_100394c0();
  FUN_10035010();
  if ((param_1[0x234] == 0) && (iVar5 = (**(code **)(param_1[1] + 0x20))(), iVar5 != 0)) {
    FUN_10036090();
  }
  piVar10 = (int *)param_1[0x234];
  if ((piVar10 == (int *)0x0) || (*piVar10 == 0)) {
    piVar10 = (int *)0x0;
  }
  if ((piVar1[0x234] == 0) && (iVar5 = (**(code **)(piVar1[1] + 0x20))(), iVar5 != 0)) {
    FUN_10036090();
  }
  piVar8 = (int *)piVar1[0x234];
  if ((piVar8 == (int *)0x0) || (*piVar8 == 0)) {
    piVar8 = (int *)0x0;
  }
  local_50 = param_1;
  if ((piVar10 != (int *)0x0) && (piVar8 != (int *)0x0)) {
    local_50 = (int *)0x0;
    if (0 < piVar1[0x259]) {
      do {
        iVar5 = *(int *)(piVar1[0x256] + 4 + (int)local_50 * 8);
        if (-1 < iVar5) {
          FUN_10038690(iVar5,&fStack_4c,&puStack_48);
          fVar15 = (float10)FUN_10037c30();
          piVar10 = (int *)piVar1[0x234];
          afStack_44[0] =
               (float)(fVar15 * ((float10)(float)puStack_48 - (float10)fStack_4c) +
                      (float10)fStack_4c);
          if (piVar10 == (int *)0x0) {
            iVar9 = (**(code **)(piVar1[1] + 0x20))();
            if (iVar9 != 0) {
              FUN_10036090();
            }
            piVar10 = (int *)piVar1[0x234];
            if (piVar10 != (int *)0x0) goto LAB_1020ba21;
LAB_1020ba26:
            piVar10 = (int *)0x0;
          }
          else {
LAB_1020ba21:
            if (*piVar10 == 0) goto LAB_1020ba26;
          }
          FUN_10035170(piVar10,iVar5,afStack_44[0]);
        }
        local_50 = (int *)((int)local_50 + 1);
      } while ((int)local_50 < piVar1[0x259]);
    }
    if (-1 < piVar1[0x25b]) {
      FUN_10038690(piVar1[0x25b],&puStack_48,&fStack_4c);
      iVar5 = (**(code **)(*param_1 + 0x25c))();
      iVar9 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      afStack_44[0] = *(float *)(iVar5 + 8) - *(float *)(iVar9 + 0x44);
      iVar9 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      iVar11 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      iVar5 = piVar1[0x25b];
      afStack_44[0] = afStack_44[0] / (*(float *)(iVar9 + 8) - *(float *)(iVar11 + 0x44));
      afStack_44[0] = afStack_44[0] * fStack_4c + (1.0 - afStack_44[0]) * (float)puStack_48;
      if ((piVar1[0x234] == 0) && (iVar9 = (**(code **)(piVar1[1] + 0x20))(), iVar9 != 0)) {
        FUN_10036090();
      }
      piVar10 = (int *)piVar1[0x234];
      if ((piVar10 == (int *)0x0) || (*piVar10 == 0)) {
        piVar10 = (int *)0x0;
      }
      FUN_10035170(piVar10,iVar5,afStack_44[0]);
    }
    if ((-1 < piVar1[0x25d]) && (-1 < piVar1[0x25c])) {
      fVar15 = (float10)FUN_10037c30();
      fStack_4c = (float)fVar15;
      FUN_10038690(piVar1[0x25c],&puStack_48,afStack_44);
      FUN_1000f1a0(piVar1[0x25c],(afStack_44[0] - (float)puStack_48) * fStack_4c + (float)puStack_48
                  );
    }
  }
  if (*(int *)(DAT_105b25ac + 0x30) != 0) {
    afStack_44[0] = (float)piVar1[0x180];
    iVar5 = piVar1[0x210];
    if ((piVar1[0x234] == 0) && (iVar9 = (**(code **)(piVar1[1] + 0x20))(), iVar9 != 0)) {
      FUN_10036090();
    }
    piVar10 = (int *)piVar1[0x234];
    if ((piVar10 == (int *)0x0) || (*piVar10 == 0)) {
      piVar10 = (int *)0x0;
    }
    puStack_48 = (undefined4 *)piVar1[0x17f];
    iVar9 = *DAT_1054ca0c;
    iVar11 = piVar1[0x210];
    fVar15 = (float10)(**(code **)(*piVar1 + 0x2f0))(piVar10,iVar5,(double)afStack_44[0]);
    dVar17 = (double)fVar15;
    dVar16 = (double)(float)local_50;
    uVar12 = FUN_1003a0c0(iVar11);
    (**(code **)(iVar9 + 0x78))
              (DAT_1054ca0c,3,"lower main: %s(%d), cycle: %.2f cyclerate: %.2f playbackrate: %.2f\n"
               ,uVar12,iVar11,dVar16,dVar17);
    iVar9 = 0;
    iVar5 = FUN_10041c50();
    if (0 < iVar5) {
      do {
        iVar5 = FUN_10042440(iVar9);
        cVar4 = FUN_100346d0();
        if (cVar4 == '\0') {
          uStack_58 = 0;
        }
        else {
          uStack_58 = *(undefined4 *)(iVar5 + 8);
        }
        cVar4 = FUN_100346d0();
        if (cVar4 == '\0') {
          fVar6 = 0.0;
        }
        else {
          fVar6 = *(float *)(iVar5 + 0x1c);
        }
        cVar4 = FUN_100346d0();
        if (cVar4 == '\0') {
          fVar2 = 0.0;
        }
        else {
          fVar2 = *(float *)(iVar5 + 0x14);
        }
        cVar4 = FUN_100346d0();
        if (cVar4 == '\0') {
          uVar12 = 0;
        }
        else {
          uVar12 = *(undefined4 *)(iVar5 + 0xc);
        }
        cVar4 = FUN_100346d0();
        if (cVar4 == '\0') {
          puVar13 = &DAT_103c55a4;
        }
        else if (*(int *)(iVar5 + 0xc) == 0) {
          puVar13 = &DAT_103c55a4;
        }
        else {
          puVar13 = (undefined *)FUN_1003a0c0(*(int *)(iVar5 + 0xc));
        }
        (**(code **)(*DAT_1054ca0c + 0x78))
                  (DAT_1054ca0c,iVar9 + 4,"%s(%d), weight: %.2f, cycle: %.2f, order (%d)",puVar13,
                   uVar12,(double)fVar2,(double)fVar6,uStack_58);
        iVar9 = iVar9 + 1;
        iVar5 = FUN_10041c50();
      } while (iVar9 < iVar5);
    }
  }
  return;
}



bool FUN_1020bd20(uint param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar1 = false;
  if ((param_1 & 1) != 0) {
    bVar1 = true;
    piVar2 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
    uStack_8 = 0xffffffff;
    auStack_20[0] = 1;
    uStack_4 = 0x80;
    uStack_c = 0x80;
    uStack_10 = 8;
    uStack_14 = 3;
    uStack_1c = 1;
    uStack_18 = 1;
    (**(code **)(*piVar2 + 0x1cc))(auStack_20);
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)(*piVar2 + 4))();
  }
  iVar3 = FUN_10036460(param_1,param_2);
  if (bVar1) {
    piVar2 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
    uStack_4 = 0xffffffff;
    uStack_8 = 0xffffffff;
    uStack_18 = 1;
    uStack_1c = 1;
    uStack_14 = 1;
    uStack_10 = 8;
    uStack_c = 0;
    auStack_20[0] = 0;
    (**(code **)(*piVar2 + 0x1cc))(auStack_20);
    (**(code **)(*piVar2 + 0xc))();
    (**(code **)(*piVar2 + 4))();
  }
  return iVar3 != 0;
}



void __thiscall FUN_1020be50(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_8;
  int iStack_4;
  
  iVar6 = 0;
  if ((*(int *)(param_2 + 0x8d0) == 0) &&
     (iVar1 = (**(code **)(*(int *)(param_2 + 4) + 0x20))(), iVar1 != 0)) {
    FUN_10036090();
  }
  piVar4 = *(int **)(param_2 + 0x8d0);
  if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
    piVar4 = (int *)0x0;
  }
  if ((*(int *)(param_1 + 0x8d0) == 0) &&
     (iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar1 != 0)) {
    FUN_10036090();
  }
  piVar2 = *(int **)(param_1 + 0x8d0);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    piVar2 = (int *)0x0;
  }
  *(undefined4 *)(param_1 + 0x964) = 0;
  if ((piVar4 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    iVar1 = FUN_10164ca0();
    if (0 < iVar1) {
      do {
        piVar2 = (int *)FUN_10165860(iVar6);
        iVar1 = *piVar2;
        piVar4 = *(int **)(param_1 + 0x8d0);
        if (piVar4 == (int *)0x0) {
          iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))();
          if (iVar3 != 0) {
            FUN_10036090();
          }
          piVar4 = *(int **)(param_1 + 0x8d0);
          if (piVar4 != (int *)0x0) goto LAB_1020bf16;
LAB_1020bf1b:
          piVar4 = (int *)0x0;
        }
        else {
LAB_1020bf16:
          if (*piVar4 == 0) goto LAB_1020bf1b;
        }
        iVar1 = FUN_10036fa0(piVar4,iVar1 + (int)piVar2);
        if (-1 < iVar1) {
          iStack_8 = iVar6;
          iStack_4 = iVar1;
          FUN_10243f50(*(undefined4 *)(param_1 + 0x964),&iStack_8);
        }
        iVar6 = iVar6 + 1;
        iVar1 = FUN_10164ca0();
      } while (iVar6 < iVar1);
    }
    if ((*(int *)(param_1 + 0x8d0) == 0) &&
       (iVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar6 != 0)) {
      FUN_10036090();
    }
    piVar4 = *(int **)(param_1 + 0x8d0);
    if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
      piVar4 = (int *)0x0;
    }
    uVar5 = FUN_10036fa0(piVar4,"body_crouch");
    *(undefined4 *)(param_1 + 0x96c) = uVar5;
    if ((*(int *)(param_1 + 0x8d0) == 0) &&
       (iVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar6 != 0)) {
      FUN_10036090();
    }
    piVar4 = *(int **)(param_1 + 0x8d0);
    if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
      piVar4 = (int *)0x0;
    }
    uVar5 = FUN_10036fa0(piVar4,"body_turn");
    *(undefined4 *)(param_1 + 0x970) = uVar5;
    if ((*(int *)(param_1 + 0x8d0) == 0) &&
       (iVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar6 != 0)) {
      FUN_10036090();
    }
    piVar4 = *(int **)(param_1 + 0x8d0);
    if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
      piVar4 = (int *)0x0;
    }
    uVar5 = FUN_10036fa0(piVar4,"body_yaw");
    *(undefined4 *)(param_1 + 0x974) = uVar5;
  }
  return;
}



undefined4 * __fastcall FUN_1020c030(undefined4 *param_1)

{
  FUN_10042fb0();
  *param_1 = &PTR_FUN_10433f2c;
  param_1[1] = &PTR_FUN_10433e7c;
  param_1[2] = &PTR_LAB_10433e40;
  param_1[3] = &PTR_LAB_10433e28;
  param_1[0x176] = &PTR_FUN_10433e20;
  param_1[0x256] = 0;
  param_1[599] = 0;
  param_1[600] = 0;
  param_1[0x259] = 0;
  param_1[0x25a] = 0;
  param_1[0x261] = 0xffffffff;
  FUN_100469c0(1);
  return param_1;
}



undefined4 __fastcall FUN_1020c0a0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  cVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xa0))(uVar2);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = FUN_100389c0();
  return uVar2;
}



void __thiscall
FUN_1020c310(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  
  uVar2 = *(uint *)(param_1 + 0x984);
  if ((((uVar2 == 0xffffffff) ||
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
      (piVar1[1] != uVar2 >> 0xc)) ||
     (((int *)*piVar1 == (int *)0x0 ||
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x380))(), cVar3 == '\0')))) {
    FUN_1003e600(param_2,param_3,param_4,param_5);
    return;
  }
  return;
}



undefined4 __thiscall FUN_1020c540(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_10020830();
  FUN_100918b0();
  FUN_10041860();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1020c590(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  
  FUN_1020b6d0(param_2);
  iVar1 = (**(code **)(*param_1 + 0x130))();
  if ((iVar1 == 3) && (iVar1 = (**(code **)(*param_1 + 0x37c))(), iVar1 == 5)) {
    return;
  }
  iVar1 = (**(code **)(*param_1 + 0x130))();
  if (iVar1 == 2) {
    switch(param_1[0x658]) {
    case 0:
      pcVar4 = "models/v_models/survivors/v_namvet.mdl";
      break;
    case 1:
      pcVar4 = "models/v_models/survivors/v_teenangst.mdl";
      break;
    case 2:
      pcVar4 = "models/v_models/survivors/v_biker.mdl";
      break;
    case 3:
      pcVar4 = "models/v_models/survivors/v_manager.mdl";
      break;
    default:
      goto switchD_1020c5e5_default;
    }
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x130))();
    if (iVar1 != 3) {
      return;
    }
    uVar2 = (**(code **)(*param_1 + 0x37c))();
    switch(uVar2) {
    case 1:
      pcVar4 = "models/v_models/infected/v_smoker.mdl";
      break;
    case 2:
      pcVar4 = "models/v_models/infected/v_boomer.mdl";
      break;
    case 3:
      pcVar4 = "models/v_models/infected/v_hunter.mdl";
      break;
    default:
      goto switchD_1020c5e5_default;
    case 5:
      pcVar4 = "models/v_models/infected/v_hulk.mdl";
    }
  }
  iVar1 = (**(code **)(*DAT_1054ca28 + 8))(pcVar4);
  if (-1 < iVar1) {
    iVar1 = FUN_10046e90(0x988);
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_1020c030();
    }
    (**(code **)(*piVar3 + 0x164))(pcVar4,0);
    FUN_100c5c60(0);
    piVar3[0x2c] = piVar3[0x2c] & 0xfffbffff;
    FUN_10019320(0x10);
    FUN_1020be50(param_1);
    (**(code **)(*piVar3 + 0xa4))("lower_body");
    FUN_1020b760(param_1);
    FUN_101d1450(piVar3);
  }
switchD_1020c5e5_default:
  return;
}



void __thiscall FUN_1020c710(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  if (param_1[param_2 + 0x626] == -1) {
    param_1[param_2 + 0x626] = -1;
  }
  iVar2 = (**(code **)(*param_1 + 0x130))();
  if ((iVar2 == 3) && (iVar2 = (**(code **)(*param_1 + 0x37c))(), iVar2 == 5)) {
    return;
  }
  piVar3 = (int *)FUN_101fb220(0xffffffff);
  if ((piVar3 == param_1) && (*(int *)(DAT_105b25f4 + 0x30) != 0)) {
    if ((*(char *)((int)param_1 + 0x11f) != '\0') ||
       (cVar1 = (**(code **)(*param_1 + 0x3a8))(), cVar1 != '\0')) {
LAB_1020c787:
      FUN_1020b6d0(param_2);
      return;
    }
    cVar1 = FUN_1015d050();
    if (((cVar1 != '\0') && (cVar1 = FUN_101fc490(5), cVar1 == '\0')) &&
       (cVar1 = FUN_1015d010(), cVar1 == '\0')) goto LAB_1020c763;
    iVar2 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(0xffffffff);
    if (iVar2 != 0) goto LAB_1020c787;
    cVar1 = FUN_101fc490(3);
    if (((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x4d4))(), cVar1 != '\0')) &&
       (cVar1 = FUN_100358c0(), cVar1 == '\0')) goto LAB_1020c763;
    if ((char)param_1[0x47] == '\t') goto LAB_1020c787;
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x248))();
    fVar5 = (float10)FUN_1034cd90(*puVar4);
    if ((float10)0.0 <= fVar5) {
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x248))();
      fVar5 = (float10)FUN_1034cd90(*puVar4);
      if (fVar5 <= (float10)180.0) goto LAB_1020c883;
    }
    if ((((char)param_1[0x894] != '\0') || ((char)param_1[0x47] == '\t')) ||
       ((float)param_1[0x8a3] != 0.0)) {
LAB_1020c883:
      iVar2 = FUN_10012b90();
      if (iVar2 == 0) {
        FUN_1020c590(param_2);
      }
      return;
    }
  }
LAB_1020c763:
  FUN_1020b6d0(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020c8a0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  fVar2 = (float)param_1 / (float)param_2;
  fVar1 = 99999.0;
  if (ABS(_DAT_10516440 - fVar2) < 99999.0) {
    uVar4 = DAT_1051643c;
    fVar1 = ABS(_DAT_10516440 - fVar2);
  }
  if (ABS(_DAT_10516448 - fVar2) < fVar1) {
    uVar4 = DAT_10516444;
    fVar1 = ABS(_DAT_10516448 - fVar2);
  }
  if (ABS(_DAT_10516450 - fVar2) < fVar1) {
    uVar4 = DAT_1051644c;
    fVar1 = ABS(_DAT_10516450 - fVar2);
  }
  uVar3 = DAT_10516454;
  if (fVar1 <= ABS(_DAT_10516458 - fVar2)) {
    uVar3 = uVar4;
  }
  return uVar3;
}



undefined4 FUN_1020c930(byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  undefined8 uVar6;
  int *unaff_retaddr;
  int local_c [2];
  int *piStack_4;
  
  local_c[0] = 0;
  local_c[1] = 0;
  (**(code **)(*DAT_1054ca54 + 0xc))(local_c,local_c + 1);
  piVar4 = (int *)(**(code **)(*DAT_105c5e94 + 0x40))();
  iVar1 = piVar4[1];
  iVar2 = *piVar4;
  *param_1 = *(byte *)(piVar4 + 0xd) & 1;
  local_c[0] = FUN_1020c8a0(iVar2,iVar1);
  *piStack_4 = 0;
  *unaff_retaddr = 0;
  if (0 < unaff_EBX) {
    param_1 = (byte *)unaff_EBX;
    do {
      iVar3 = unaff_EBP[1];
      uVar6 = FUN_1020c8a0(*unaff_EBP,iVar3);
      iVar5 = (int)((ulonglong)uVar6 >> 0x20);
      if ((((((int)uVar6 == local_c[0]) && (*piStack_4 <= iVar5)) && (iVar5 <= iVar2)) &&
          ((*unaff_retaddr <= iVar3 && (iVar3 <= iVar1)))) && ((iVar5 != iVar2 || (iVar3 != iVar1)))
         ) {
        *piStack_4 = iVar5;
        *unaff_retaddr = unaff_EBP[1];
      }
      unaff_EBP = unaff_EBP + 4;
      param_1 = (byte *)((int)param_1 + -1);
    } while (param_1 != (byte *)0x0);
  }
  if ((*piStack_4 == 0) || (*unaff_retaddr == 0)) {
    return 0;
  }
  return 1;
}



void __thiscall FUN_1020ca10(int *param_1,char param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  if (param_3 == '\0') {
    *(undefined1 *)(param_1 + 0x81) = 0;
    *(undefined1 *)((int)param_1 + 0x205) = 1;
    FUN_1027aef0(param_1 + 0x82,param_1 + 0x83);
  }
  else {
    *(undefined1 *)(param_1 + 0x81) = 1;
    *(undefined1 *)((int)param_1 + 0x205) = 0;
  }
  if (param_2 == '\0') {
    if ((char)param_1[0x84] == '\0') {
      pcVar8 = "resource/PerfWizardPanel.res";
    }
    else {
      pcVar8 = "resource/PerfUndoPanel.res";
    }
  }
  else if ((char)param_1[0x84] == '\0') {
    pcVar8 = "resource/PerfWizardPanelDetails.res";
  }
  else {
    pcVar8 = "resource/PerfUndoPanelDetails.res";
  }
  (**(code **)(*param_1 + 0x328))(pcVar8,0,0,0);
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_10508438;
  ppuVar5 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  uVar2 = FUN_1027eb00("Description",0);
  piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,ppuVar5,ppuVar6,uVar7);
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    uVar4 = 0;
    uVar2 = FUN_102df890("Description",&DAT_103c6910);
    (**(code **)(iVar1 + 0x328))(uVar2,uVar4);
  }
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_1020cb00(int param_1)

{
  int unaff_ESI;
  int unaff_EDI;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102947d0();
  if (*(char *)(param_1 + 0x204) == '\0') {
    if (*(char *)(param_1 + 0x205) != '\0') {
      FUN_1027aec0(*(undefined4 *)(param_1 + 0x208));
      return;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x204) = 0;
    FUN_1027afd0(&local_10,local_4,&local_14,&local_18);
    (**(code **)(*DAT_105c5e3c + 0x94))(local_c,local_8);
    if (unaff_ESI / 2 + local_18 != local_14 / 2) {
      FUN_1027aec0(local_14 / 2 - unaff_ESI / 2,local_10 / 2 - unaff_EDI / 2);
      FUN_1027afd0(&local_18,local_c,local_c + -0x10,local_c + -0x14);
    }
  }
  return;
}



void __fastcall FUN_1020cbe0(int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_1054ca0c + 0xd0))();
    if (iVar2 != 0) {
      pcVar3 = (char *)(**(code **)(*DAT_1054ca0c + 0xd0))();
      if (*pcVar3 != '\0') {
        (**(code **)(*param_1 + 0x80))(0);
        (**(code **)(*param_1 + 0x16c))("close");
        return;
      }
    }
  }
  if (*(float *)PTR_DAT_10503500 < 2.0) {
    (**(code **)(*param_1 + 0xd8))();
  }
  FUN_10296230();
  return;
}



void __fastcall FUN_1020cc70(int *param_1)

{
  (**(code **)(*param_1 + 0x80))(1);
  (**(code **)(*param_1 + 0xcc))(1);
  (**(code **)(*param_1 + 0xd8))();
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_1020ccb0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x430))();
  iVar1 = *DAT_105c5e38;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



undefined ** FUN_1020cce0(void)

{
  return &PTR_PTR_1051645c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __thiscall FUN_1020ce40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104343cc;
  _DAT_105b2668 = 0;
  FUN_102df1f0();
  FUN_10293ee0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 FUN_1020ce80(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 uStack_9;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar2 = FUN_102de890("ConVars",0);
  if (iVar2 != 0) {
    iVar2 = FUN_102dde40();
    while (iVar2 != 0) {
      iVar2 = *DAT_105c6210;
      uVar3 = FUN_102ddbb0();
      iVar2 = (**(code **)(iVar2 + 0x34))(uVar3);
      if (iVar2 != 0) {
        if ((*(uint *)(iVar2 + 0x14) & 0x1000) == 0) {
          pcVar4 = *(char **)(*(int *)(iVar2 + 0x1c) + 0x24);
          if (pcVar4 == (char *)0x0) {
            pcVar4 = "";
          }
        }
        else {
          pcVar4 = "FCVAR_NEVER_AS_STRING";
        }
        uVar3 = FUN_102df740(0,&DAT_103b65cf);
        iVar2 = FUN_102da170(pcVar4,uVar3);
        if (iVar2 != 0) {
          return 0;
        }
      }
      iVar2 = FUN_102dde50();
    }
  }
  iVar2 = FUN_102de890("Resolution",0);
  if ((iVar2 == 0) || (cVar1 = FUN_1020c930(auStack_4,auStack_8,&uStack_9), cVar1 == '\0')) {
    return 1;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1020cf60(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char cVar9;
  char cStack_111;
  undefined4 local_110;
  int iStack_10c;
  int local_108;
  int iStack_104;
  undefined1 auStack_100 [256];
  
  local_108 = param_1;
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    local_110 = 0;
  }
  else {
    local_110 = FUN_102de100("perfundo");
  }
  uVar3 = FUN_102df740("UndoDescription",&DAT_103b65cf);
  FUN_102dee10("Description",uVar3);
  bVar1 = false;
  iVar2 = FUN_102de890("ConVars",0);
  if ((iVar2 != 0) && (iVar2 = FUN_102dde40(), iVar2 != 0)) {
    do {
      iVar2 = *DAT_105c6210;
      uVar3 = FUN_102ddbb0();
      piVar4 = (int *)(**(code **)(iVar2 + 0x34))(uVar3);
      if (piVar4 != (int *)0x0) {
        if ((piVar4[5] & 0x1000U) == 0) {
          pcVar8 = *(char **)(piVar4[7] + 0x24);
          if (pcVar8 == (char *)0x0) {
            pcVar8 = "";
          }
        }
        else {
          pcVar8 = "FCVAR_NEVER_AS_STRING";
        }
        uVar3 = FUN_102df740(0,&DAT_103b65cf);
        iVar2 = FUN_102da170(pcVar8,uVar3);
        if (iVar2 != 0) {
          bVar1 = true;
          iVar2 = FUN_102de890("ConVars",1);
          if (iVar2 != 0) {
            if ((piVar4[5] & 0x1000U) == 0) {
              pcVar8 = *(char **)(piVar4[7] + 0x24);
              if (pcVar8 == (char *)0x0) {
                pcVar8 = "";
              }
            }
            else {
              pcVar8 = "FCVAR_NEVER_AS_STRING";
            }
            uVar3 = (**(code **)(*piVar4 + 0x18))(pcVar8);
            FUN_102dee10(uVar3,pcVar8);
          }
          iVar2 = *DAT_1054ca0c;
          uVar3 = FUN_102df740(0,&DAT_103b65cf);
          uVar3 = FUN_102ddbb0(uVar3);
          uVar3 = FUN_100a85f0("%s %s\n",uVar3);
          (**(code **)(iVar2 + 0x1c))(uVar3);
        }
      }
      iVar2 = FUN_102dde50();
    } while (iVar2 != 0);
    param_1 = local_108;
  }
  iVar2 = FUN_102de890("Resolution",0);
  if (iVar2 == 0) {
LAB_1020d16c:
    if (!bVar1) {
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x210) == '\0') {
      cVar9 = FUN_1020c930(&iStack_104,&iStack_10c,&cStack_111);
      if (cVar9 == '\0') goto LAB_1020d16c;
      iVar2 = iStack_104;
      iVar5 = iStack_10c;
      cVar9 = cStack_111;
    }
    else {
      iVar2 = FUN_102dea20("width",0);
      iVar5 = FUN_102dea20("height",0);
      iStack_10c = iVar5;
      iVar6 = FUN_102dea20("windowed",0);
      cVar9 = iVar6 != 0;
      piVar4 = (int *)(**(code **)(*DAT_105c5e94 + 0x40))();
      if (((iVar2 < 1) || (iVar5 < 1)) ||
         ((iVar2 == *piVar4 && ((iVar5 == piVar4[1] && (cVar9 == (*(byte *)(piVar4 + 0xd) & 1)))))))
      goto LAB_1020d16c;
    }
    iVar6 = FUN_102de890("Resolution",1);
    if (iVar6 != 0) {
      puVar7 = (undefined4 *)(**(code **)(*DAT_105c5e94 + 0x40))();
      FUN_102def10("width",*puVar7);
      FUN_102def10("height",puVar7[1]);
      FUN_102def10("windowed",cVar9);
      iVar5 = iStack_10c;
    }
    FUN_102db0e0(auStack_100,0x100,"mat_setvideomode %i %i %i\n",iVar2,iVar5,cVar9 != '\0');
    (**(code **)(*DAT_1054ca0c + 0x1c))(auStack_100);
  }
  if (*(char *)(local_108 + 0x210) == '\0') {
    if (DAT_1054ca38 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = DAT_1054ca38 + 4;
    }
    FUN_102df630(iVar2,"cfg/perfundo.vdf",&DAT_103dc480);
    _DAT_10516464 = 0;
    DAT_10516461 = 1;
    DAT_10516460 = 0;
  }
  FUN_102df1f0();
  (**(code **)(*DAT_1054ca0c + 0x1c))("host_writeconfig\n");
  (**(code **)(*DAT_1054ca0c + 0x1c))("mat_savechanges\n");
  return;
}



undefined1 FUN_1020d760(int *param_1,float param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined1 uVar4;
  float10 fVar5;
  
  uVar4 = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x140))();
  cVar1 = (**(code **)(*piVar2 + 4))();
  if (cVar1 != '\0') {
    do {
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(1);
      cVar1 = (**(code **)(*piVar3 + 0x28))();
      if ((cVar1 == '\0') ||
         (fVar5 = (float10)(**(code **)(*piVar3 + 0x74))(), (float10)param_2 < fVar5)) {
        uVar4 = 1;
        break;
      }
      (**(code **)(*piVar2 + 0x30))();
      cVar1 = (**(code **)(*piVar2 + 4))();
      uVar4 = 0;
    } while (cVar1 != '\0');
  }
  (**(code **)(*param_1 + 0x144))(piVar2);
  return uVar4;
}



undefined4 __thiscall FUN_1020d7f0(int param_1,undefined4 param_2,int *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  int *local_5c;
  undefined4 local_58;
  undefined1 auStack_48 [24];
  undefined4 local_30 [6];
  float local_18;
  float fStack_10;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  local_58 = *(float *)(param_1 + 100);
  puVar6 = (undefined4 *)(param_1 + 0x1c);
  puVar7 = local_30;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  local_5c = param_3;
  cVar4 = FUN_1020d760();
  fVar1 = *(float *)(param_1 + 0x58);
  fVar3 = param_4 * 2.0;
  if (cVar4 == '\0') {
    fVar2 = 1.0;
  }
  else {
    fVar2 = 0.1;
  }
  if (fVar2 - fVar1 <= fVar3) {
    if (fVar2 - fVar1 < -fVar3) {
      fVar2 = fVar1 - fVar3;
    }
  }
  else {
    fVar2 = fVar1 + fVar3;
  }
  *(float *)(param_1 + 0x58) = fVar2;
  local_18 = *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) *
             *(float *)(param_1 + 0x58);
  local_58 = param_4;
  local_5c = (int *)(*(float *)(PTR_DAT_10503500 + 0x1c) * 2.0);
  fVar8 = (float10)(**(code **)(*param_3 + 0x124))(local_30);
  *(float *)(param_1 + 0x4c) = (float)fVar8;
  (**(code **)(*param_3 + 0xd0))(auStack_48 + -0xc,auStack_48);
  FUN_101410d0(param_3,&local_5c,auStack_48 + -8,&local_5c,auStack_48 + -8,
               *(undefined4 *)(param_1 + 100));
  (**(code **)(*param_3 + 0xcc))(&local_5c,0);
  *puStack_c = 0;
  puStack_c[1] = 0;
  puStack_c[2] = 0;
  *puStack_8 = 0;
  puStack_8[1] = 0;
  puStack_8[2] = 0;
  *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + fStack_10;
  return 1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_1020d920(int param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x1020d92a;
  uVar2 = *(uint *)(param_1 + 0x2068);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
    FUN_10019b00(*(undefined1 *)(param_1 + 0x60));
    iVar4 = (**(code **)(*piVar1 + 0xf8))(local_1000,0x400);
    iVar5 = 0;
    if (0 < iVar4) {
      iVar6 = param_1 + 0x68;
      do {
        piVar1 = (int *)local_1000[iVar5];
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x38))(1);
          (**(code **)(*piVar1 + 0x60))();
          (**(code **)(*piVar1 + 0x70))(*(undefined4 *)(iVar6 + 0x1000));
          (**(code **)(*piVar1 + 0x88))(0,iVar6);
          uVar3 = (**(code **)(*piVar1 + 0x4c))();
          (**(code **)(*piVar1 + 0x48))(uVar3 & 0xfffb);
          if (param_2 != '\0') {
            FUN_10141270(piVar1);
          }
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 4;
      } while (iVar5 < iVar4);
    }
  }
  *(undefined4 *)(param_1 + 0x2068) = 0xffffffff;
  if (DAT_10591b1c != (int *)0x0) {
    (**(code **)(*DAT_10591b1c + 0x78))(*(undefined4 *)(param_1 + 0x207c));
  }
  *(undefined4 *)(param_1 + 0x207c) = 0;
  return;
}



void __fastcall FUN_1020da60(undefined4 *param_1)

{
  param_1[0x11] = 0x3f800000;
  *param_1 = &PTR_FUN_10434a74;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0xf] = 0x447a0000;
  param_1[0xd] = 0x45610000;
  param_1[0x10] = 0x44fa0000;
  param_1[0xe] = 0x45610000;
  param_1[0x81a] = 0xffffffff;
  param_1[0x81b] = DAT_105ebd18;
  param_1[0x81c] = DAT_105ebd1c;
  param_1[0x81d] = DAT_105ebd20;
  *(undefined1 *)(param_1 + 0x81e) = 0;
  return;
}



int __thiscall FUN_1020db40(int param_1,byte param_2)

{
  *(undefined ***)(param_1 + 0x5d8) = &PTR_FUN_10434a74;
  FUN_1020d920(0);
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1020db80(void)

{
  char *pcVar1;
  
  if ((_DAT_105b26d4 & 1) == 0) {
    _DAT_105b26d4 = _DAT_105b26d4 | 1;
    _DAT_105b26b8 = "game_shadowcontrol_params_t";
    _DAT_105b26c0 = 0;
    _DAT_105b26c4 = 0;
    _DAT_105b26c8 = 0;
    _DAT_105b26cc = 0;
    _DAT_105b26d0 = 0;
    pcVar1 = "game_shadowcontrol_params_t";
    do {
      _DAT_105b26bc = pcVar1;
      pcVar1 = _DAT_105b26bc + 1;
    } while (*_DAT_105b26bc != '\0');
    _DAT_105b26bc = _DAT_105b26bc + -0x10434a4c;
    _atexit((_func_4879 *)&LAB_103aed20);
  }
  _DAT_105164cc = 0;
  _DAT_105164c4 = 8;
  _DAT_105164c0 = &DAT_1051655c;
  return &DAT_105164c0;
}



undefined4 __thiscall FUN_1020dc00(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = param_2;
  if ((param_2 == (int *)0x0) || (cVar1 = (**(code **)(*param_2 + 0x220))(), cVar1 == '\0')) {
    piVar4 = (int *)0x0;
  }
  iVar3 = *param_1;
  param_2 = piVar4;
  if ((iVar3 != -1) && (iVar2 = (**(code **)(*piVar4 + 0x130))(), iVar2 != iVar3)) {
    return 1;
  }
  if (((iVar3 == 3) && (param_1[3] != 6)) &&
     (iVar3 = (**(code **)(*piVar4 + 0x37c))(), iVar3 != param_1[3])) {
    return 1;
  }
  cVar1 = (**(code **)(*piVar4 + 0x3ec))();
  if (((cVar1 != '\0') || ((*(byte *)(param_1 + 2) & 1) != 0)) &&
     ((cVar1 = (**(code **)(*piVar4 + 0x3ec))(), cVar1 == '\0' ||
      ((*(byte *)(param_1 + 2) & 2) != 0)))) {
    if (*(char *)((int)piVar4 + 0x11f) != '\0') {
      if ((*(byte *)(param_1 + 1) & 1) != 0) {
        FUN_10231af0(param_1[7],&param_2);
      }
      if (*(char *)((int)piVar4 + 0x11f) != '\0') {
        return 1;
      }
    }
    cVar1 = (**(code **)(*piVar4 + 0x380))();
    if ((cVar1 == '\0') && ((*(byte *)(param_1 + 1) & 2) != 0)) {
      FUN_10231af0(param_1[7],&param_2);
    }
    if (((*(char *)((int)piVar4 + 0x11f) == '\0') &&
        (cVar1 = (**(code **)(*piVar4 + 0x380))(), cVar1 != '\0')) &&
       ((*(byte *)(param_1 + 1) & 4) != 0)) {
      FUN_10231af0(param_1[7],&param_2);
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020dd70(void)

{
  if ((_DAT_105b286c & 1) == 0) {
    _DAT_105b286c = _DAT_105b286c | 1;
    FUN_100d4850(&DAT_105b27b8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105b27f4,"baseclass",0,0,PTR_DAT_10502368,FUN_100d47f0);
    FUN_101568a0(&DAT_105b2830,"m_isUsed",0x918,1);
  }
  FUN_100d4520(&DAT_105b27f4,2,"DT_PropHealthCabinet");
  return 1;
}



undefined4 __thiscall FUN_1020de60(undefined4 param_1,byte param_2)

{
  FUN_1008a020();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_1020de80(char *param_1,char param_2)

{
  undefined4 local_4;
  
  if (*(int *)(DAT_105b2aa4 + 0x30) != 0) {
    __vsnprintf(&DAT_105b2888,0x200,param_1,&param_2);
    local_4 = 0xffffc000;
    ConColorMsg((Color *)&local_4,"%f: %s",(double)*(float *)(PTR_DAT_10503500 + 0xc),&DAT_105b2888)
    ;
  }
  return;
}



undefined4 __fastcall FUN_1020def0(int param_1)

{
  uint uVar1;
  
  if ((((*(int *)(param_1 + 0x18a8) == 9) &&
       (uVar1 = *(uint *)(param_1 + 0x10f8), (uVar1 & 0x20000) != 0)) && ((uVar1 & 4) == 0)) &&
     ((uVar1 & 0x618) != 0)) {
    return 1;
  }
  return 0;
}



bool __fastcall FUN_1020e010(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x380))();
  if (cVar1 == '\0') {
    cVar1 = FUN_101fc490(3);
    return cVar1 == '\0';
  }
  return false;
}



undefined4 __fastcall FUN_1020e040(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x130))();
  if (iVar1 == 2) {
    if (*(float *)(PTR_DAT_10503500 + 0xc) < (float)param_1[0x869]) {
      return 0;
    }
  }
  return 1;
}



bool FUN_1020e070(int param_1)

{
  return param_1 == 0x4e7;
}



undefined4 FUN_1020e080(undefined4 param_1)

{
  switch(param_1) {
  case 0x479:
  case 0x47a:
  case 0x47b:
  case 0x47c:
  case 0x484:
  case 0x485:
  case 0x486:
  case 0x487:
  case 0x49b:
  case 0x49d:
  case 0x4b8:
  case 0x4b9:
  case 0x4c1:
  case 0x4c4:
  case 0x4c9:
  case 0x4cb:
  case 0x4ce:
  case 0x4d0:
  case 0x4ea:
  case 0x4eb:
  case 0x4ec:
  case 0x4ed:
  case 0x504:
  case 0x505:
  case 0x506:
  case 0x507:
    return 1;
  default:
    return 0;
  }
}



undefined4 FUN_1020e140(undefined4 param_1)

{
  switch(param_1) {
  case 0x4b8:
  case 0x4b9:
  case 0x4c1:
  case 0x4c4:
  case 0x4c9:
  case 0x4cb:
  case 0x4ce:
  case 0x4d0:
    return 1;
  default:
    return 0;
  }
}



int __thiscall FUN_1020e190(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x130))();
  cVar1 = (**(code **)(*param_1 + 0x3ec))();
  if (param_2 == '\0') {
    if (iVar2 == 3) {
      return (-(uint)(cVar1 != '\0') & 0x80000000) + 0x8202420b;
    }
    return 0x201420b;
  }
  if (iVar2 == 3) {
    return (-(uint)(cVar1 != '\0') & 0x80000000) + 0x8002420b;
  }
  return 0x1420b;
}



void __fastcall FUN_1020e200(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x380))();
  if (cVar1 == '\0') {
    FUN_1001d300();
    return;
  }
  return;
}



void FUN_1020e220(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_101fc4c0();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1020e233. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x2c0))();
  return;
}



undefined4 __fastcall FUN_1020e260(int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0x464))();
  iVar1 = (**(code **)(*param_1 + 0x468))();
  if ((float)fVar2 == (float)iVar1) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_1020e2b0(int param_1)

{
  if ((*(int *)(param_1 + 0x18bc) == 0x49b) || (*(int *)(param_1 + 0x18bc) == 0x49d)) {
    return 1;
  }
  return 0;
}



bool __fastcall FUN_1020e2d0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c44);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    return false;
  }
  return *piVar1 != 0;
}



undefined4 __fastcall FUN_1020e310(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(char *)((int)param_1 + 0x11f) != '\0') || (*(char *)((int)param_1 + 0x1b7d) == '\0')) {
    if ((param_1[0x62f] == 0x49b) || (param_1[0x62f] == 0x49d)) {
      return 1;
    }
    cVar1 = FUN_1015d010();
    if (((cVar1 == '\0') && (cVar1 = FUN_100358c0(), cVar1 == '\0')) &&
       (cVar1 = FUN_101e4ce0(), cVar1 == '\0')) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x390))();
      if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x5f8))(), cVar1 == '\0')) {
        return 0;
      }
      iVar3 = FUN_10012b90();
      if ((iVar3 == 0) || (piVar2 = (int *)FUN_10012b90(), piVar2 == param_1)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



bool __fastcall FUN_1020e3b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x18a0);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    return false;
  }
  return *piVar1 != 0;
}



undefined4 __fastcall FUN_1020e3f0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x18a0);
  if (uVar2 != 0xffffffff) {
    piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
    if (((piVar1 != (int *)0x0) && (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
      uVar2 = *(uint *)(param_1 + 0x18a0);
      if (((uVar2 == 0xffffffff) ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (piVar1[1] != uVar2 >> 0xc)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *piVar1;
      }
      if (iVar3 != param_1) {
        return 1;
      }
    }
  }
  return 0;
}



bool __fastcall FUN_1020e460(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x18a4);
  if (uVar2 != 0xffffffff) {
    piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
    if ((piVar1 != (int *)0x0) && (piVar1[1] == uVar2 >> 0xc)) {
      return *piVar1 == param_1;
    }
  }
  return param_1 == 0;
}



undefined4 __fastcall FUN_1020e4b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x18a4);
  if (uVar2 != 0xffffffff) {
    piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
    if (((piVar1 != (int *)0x0) && (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
      uVar2 = *(uint *)(param_1 + 0x18a4);
      if (((uVar2 == 0xffffffff) ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (piVar1[1] != uVar2 >> 0xc)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *piVar1;
      }
      if (iVar3 != param_1) {
        return 1;
      }
    }
  }
  return 0;
}



undefined4 * __thiscall FUN_1020e520(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = *(uint *)(param_1 + 0x1c48);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
    uVar3 = FUN_101fc4c0(0,&PTR_PTR_10515f30,&PTR_PTR_10515f4c,0);
    iVar4 = ___RTDynamicCast(uVar3);
    if (iVar4 != 0) {
      FUN_10223e50(param_2,param_3);
      return param_2;
    }
  }
  *param_2 = DAT_105ebd0c;
  param_2[1] = DAT_105ebd10;
  param_2[2] = DAT_105ebd14;
  return param_2;
}



bool FUN_1020e620(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar2 = (int *)FUN_101fc4c0();
  if (piVar2 != (int *)0x0) {
    uVar3 = FUN_10047280();
    iVar4 = FUN_102da170(uVar3,"ability_lunge");
    if (iVar4 == 0) {
      cVar1 = (**(code **)(*piVar2 + 0x2b0))();
      return cVar1 != '\0';
    }
  }
  return false;
}



void __fastcall FUN_1020e660(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x2250) == '\0') && ((*(byte *)(param_1 + 200) & 2) != 0)) {
    iVar1 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    FUN_100c5d50(iVar2 + 0x24,iVar1 + 0x30);
    return;
  }
  iVar1 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  FUN_100c5d50(iVar2 + 0xc,iVar1 + 0x18);
  return;
}



float10 __fastcall FUN_1020e6e0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  if (*(char *)((int)param_1 + 0x11f) != '\0') {
                    // WARNING: Could not recover jumptable at 0x1020e6f5. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar4 = (float10)(**(code **)(*param_1 + 0x4f0))();
    return fVar4;
  }
  iVar2 = (**(code **)(*param_1 + 0x130))();
  if (iVar2 == 2) {
    cVar1 = FUN_101e4ce0();
    if (cVar1 != '\0') {
                    // WARNING: Could not recover jumptable at 0x1020e71a. Too many branches
                    // WARNING: Treating indirect jump as call
      fVar4 = (float10)(**(code **)(*param_1 + 0x4f0))();
      return fVar4;
    }
    cVar1 = FUN_101da860();
    if (cVar1 != '\0') {
      return (float10)*(float *)(DAT_105b354c + 0x2c);
    }
    if ((char)param_1[0x723] != '\0') {
      return (float10)*(float *)(DAT_105b34bc + 0x2c);
    }
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x37c))();
    if (iVar2 != 3) {
      if (iVar2 != 5) {
        return (float10)*(float *)(DAT_105b546c + 0x2c);
      }
      iVar2 = FUN_101fc4c0();
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_101fc4c0();
        fVar4 = (float10)(**(code **)(*piVar3 + 0x2c8))();
        if ((float10)0.0 <= fVar4) {
          piVar3 = (int *)FUN_101fc4c0();
                    // WARNING: Could not recover jumptable at 0x1020e79e. Too many branches
                    // WARNING: Treating indirect jump as call
          fVar4 = (float10)(**(code **)(*piVar3 + 0x2c8))();
          return fVar4;
        }
      }
      return (float10)*(float *)(DAT_105b5424 + 0x2c);
    }
  }
  return (float10)*(float *)(DAT_105b53dc + 0x2c);
}



undefined4 __fastcall FUN_1020e810(int param_1)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x1600) == 0) {
    return 0;
  }
  cVar1 = FUN_101fc490(3);
  if ((cVar1 == '\0') &&
     ((float)*(int *)(param_1 + 0x1600) + *(float *)(param_1 + 0x1624) <
      *(float *)(PTR_DAT_10503500 + 0xc))) {
    return 0;
  }
  return 1;
}



float10 __fastcall FUN_1020e850(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x4e8))();
  if (cVar1 == '\0') {
    return (float10)0;
  }
  if ((float10)(float)param_1[0x589] + (float10)param_1[0x580] < (float10)(float)param_1[0x4a]) {
    return (float10)1;
  }
  return ((float10)(float)param_1[0x4a] - (float10)(float)param_1[0x589]) / (float10)param_1[0x580];
}



undefined1 __fastcall FUN_1020e8a0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  
  uVar2 = *(undefined4 *)(param_1 + 0x18bc);
  switch(uVar2) {
  case 0x435:
  case 0x436:
  case 0x437:
  case 0x4ea:
  case 0x4eb:
  case 0x4ec:
  case 0x4ed:
    break;
  default:
    uVar3 = *(uint *)(param_1 + 0x2368);
    if ((((((uVar3 == 0xffffffff) ||
           (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
          || (piVar1[1] != uVar3 >> 0xc)) || (*piVar1 == 0)) &&
        (((cVar4 = FUN_1015d010(), cVar4 == '\0' &&
          ((*(char *)(param_1 + 0x11f) != '\0' || (*(char *)(param_1 + 0x1b7d) == '\0')))) &&
         (cVar4 = FUN_101e4ce0(), cVar4 == '\0')))) &&
       (((cVar4 = FUN_1020e2d0(), cVar4 == '\0' && (cVar4 = FUN_1020e140(uVar2), cVar4 == '\0')) &&
        ((cVar4 = FUN_1020e4b0(), cVar4 == '\0' && (cVar4 = FUN_101dd350(), cVar4 == '\0')))))) {
      return 0;
    }
  }
  return 1;
}



float10 __fastcall FUN_1020ea20(int *param_1)

{
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  uVar2 = param_1[0x71e];
  if ((((uVar2 == 0xffffffff) ||
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
      (piVar1[1] != uVar2 >> 0xc)) || (*piVar1 == 0)) {
    return (float10)0;
  }
  pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))();
  fStack_2c = *pfVar3;
  fStack_28 = pfVar3[1];
  fStack_24 = pfVar3[2];
  FUN_100c4a10(&fStack_2c,&fStack_20);
  return (float10)SQRT((fStack_28 - fStack_1c) * (fStack_28 - fStack_1c) +
                       (fStack_24 - fStack_18) * (fStack_24 - fStack_18) +
                       (fStack_2c - fStack_20) * (fStack_2c - fStack_20));
}



undefined4 __fastcall FUN_1020eae0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x3ec))();
  if (cVar1 == '\0') {
    iVar2 = (**(code **)(*param_1 + 0x130))();
    if (iVar2 == 3) {
      return 0;
    }
  }
  return 1;
}



float10 __fastcall FUN_1020eb50(int param_1)

{
  return (float10)*(float *)(param_1 + 0x197c);
}



undefined4 __fastcall FUN_1020eb60(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1980);
}



undefined4 __fastcall FUN_1020eb70(int *param_1)

{
  char cVar1;
  
  if ((char)param_1[0x6e6] == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3ec))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



float10 FUN_1020ebd0(float *param_1,char param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)*param_1;
  if ((float10)180.0 < fVar1) {
    fVar1 = fVar1 - (float10)360.0;
  }
  fVar2 = (float10)*(float *)(DAT_105b2c4c + 0x2c);
  fVar3 = (float10)*(float *)(DAT_105b2c94 + 0x2c);
  if (param_2 != '\0') {
    fVar3 = (float10)-32.0;
  }
  if ((float10)0 < fVar1) {
    return fVar1 * (float10)0.011111111 * (float10)*(float *)(DAT_105b2c04 + 0x2c) +
           ((float10)1 - fVar1 * (float10)0.011111111) * fVar2;
  }
  if (fVar1 < (float10)0) {
    return fVar1 * (float10)-0.011111111 * fVar3 +
           ((float10)1 - fVar1 * (float10)-0.011111111) * fVar2;
  }
  return fVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1020ec90(int *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  
  if ((DAT_105b2bb8 & 1) == 0) {
    DAT_105b2bb8 = DAT_105b2bb8 | 1;
  }
  if ((DAT_105b2bb8 & 2) == 0) {
    DAT_105b2bb8 = DAT_105b2bb8 | 2;
  }
  if (*(char *)((int)param_1 + 0x1b8f) != '\0') {
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x25c))();
    if (param_2 == '\0') {
      _DAT_105b2ba0 = *puVar3;
      _DAT_105b2ba4 = puVar3[1];
      _DAT_105b2ba8 = (float)puVar3[2];
      return &DAT_105b2ba0;
    }
    _DAT_105b2bac = *puVar3;
    _DAT_105b2bb0 = puVar3[1];
    _DAT_105b2bb4 = puVar3[2];
    return &DAT_105b2bac;
  }
  if ((param_2 != '\0') &&
     ((*(char *)((int)param_1 + 0x11f) != '\0' || (*(char *)((int)param_1 + 0x1b7d) == '\0')))) {
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x25c))();
    _DAT_105b2bac = *puVar3;
    _DAT_105b2bb0 = puVar3[1];
    _DAT_105b2bb4 = puVar3[2];
    iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    _DAT_105b2bb4 = *(undefined4 *)(iVar4 + 0x44);
    return &DAT_105b2bac;
  }
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x25c))();
  _DAT_105b2ba0 = *puVar3;
  _DAT_105b2ba4 = puVar3[1];
  _DAT_105b2ba8 = (float)puVar3[2];
  if ((*(char *)((int)param_1 + 0x11f) == '\0') &&
     (((*(char *)((int)param_1 + 0x1b7d) != '\0' && ((char)param_1[0x894] == '\0')) &&
      ((char)param_1[0x718] == '\0')))) {
    fVar1 = *(float *)(DAT_105b561c + 0x2c);
    iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fVar2 = *(float *)(iVar4 + 0x44);
    fVar5 = (float10)FUN_1020e850();
    _DAT_105b2ba8 = (float)(fVar5 * (float10)fVar2 + ((float10)1 - fVar5) * (float10)fVar1);
    return &DAT_105b2ba0;
  }
  iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  _DAT_105b2ba8 = (float)*(undefined4 *)(iVar4 + 8);
  return &DAT_105b2ba0;
}



void __fastcall FUN_1020ee20(int param_1)

{
  float fVar1;
  
  if (((0.0 < *(float *)(param_1 + 0x1998)) &&
      (fVar1 = (*(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x1998)) -
               *(float *)(DAT_105b2f1c + 0x2c), NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0))) &&
     (*(float *)(param_1 + 0x1994) - fVar1 * *(float *)(DAT_105b2f64 + 0x2c) < 10.0)) {
    return;
  }
  return;
}



int __fastcall FUN_1020ee80(int param_1)

{
  return param_1 + 0x1988;
}



void __fastcall FUN_1020ee90(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x130))();
  if (iVar1 == 2) {
    FUN_10220110(param_1[0x658]);
    return;
  }
  uVar2 = (**(code **)(*param_1 + 0x37c))();
  FUN_1021ff60(uVar2);
  return;
}



short __thiscall FUN_1020eed0(int param_1,float param_2)

{
  float10 fVar1;
  byte bVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_100d51e0();
  fVar3 = fVar3 - (float10)*(float *)(param_1 + 4);
  fVar1 = (float10)param_2;
  bVar2 = fVar3 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar3 == fVar1) << 0xe) >> 8);
  if (fVar3 < fVar1) {
    return CONCAT11(bVar2,1);
  }
  return (ushort)bVar2 << 8;
}



undefined4 __fastcall FUN_1020f0d0(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x2388) != 0) {
    local_4 = 0x40000000;
    if (*(int *)(param_1 + 0x2388) == 2) {
      local_4 = 0x3fc00000;
    }
    if ((*(char *)(param_1 + 0x11f) == '\0') && (*(char *)(param_1 + 0x1b7d) != '\0')) {
      return 0;
    }
    uVar2 = *(uint *)(param_1 + 0x236c);
    if (((((uVar2 == 0xffffffff) ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (piVar1[1] != uVar2 >> 0xc)) || (*piVar1 == 0)) &&
       (((iVar4 = FUN_10012b90(), iVar4 == 0 && (0.0 < *(float *)(param_1 + 0x2390))) &&
        (cVar3 = FUN_1020eed0(local_4), cVar3 != '\0')))) {
      return 1;
    }
    if (*(int *)(param_1 + 0x18bc) == 0x4ef) {
      return 1;
    }
  }
  return 0;
}



uint __thiscall FUN_1020f190(int *param_1,int param_2,uint param_3)

{
  int *in_EAX;
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (((param_2 == 8) || (param_2 == 5)) && (in_EAX = DAT_105b522c, DAT_105b522c[0xc] != 0)) {
    in_EAX = (int *)(**(code **)(*param_1 + 0x380))();
    if ((char)in_EAX != '\0') goto LAB_1020f209;
    iVar1 = (**(code **)(*param_1 + 0x130))();
    if (iVar1 == 2) {
      in_EAX = (int *)0x0;
      if ((param_3 & 0x1000) == 0) goto LAB_1020f209;
      in_EAX = (int *)FUN_10012b90();
      if ((in_EAX != (int *)0x0) || (in_EAX = (int *)FUN_1020f0d0(), (char)in_EAX != '\0')) {
        uVar3 = param_3 & 0x800;
joined_r0x1020f23a:
        if (uVar3 == 0) goto LAB_1020f209;
      }
    }
    else if (iVar1 == 3) {
      in_EAX = (int *)0x0;
      if ((param_3 & 0x800) == 0) goto LAB_1020f209;
      in_EAX = (int *)FUN_10012b90();
      if ((in_EAX != (int *)0x0) || (in_EAX = (int *)FUN_1020f0d0(), (char)in_EAX != '\0')) {
        uVar3 = param_3 & 0x1000;
        goto joined_r0x1020f23a;
      }
    }
    piVar2 = (int *)(**(code **)(*(int *)PTR_DAT_10517200 + 0x28))();
    in_EAX = (int *)0x0;
    if (((piVar2 != (int *)0x0) &&
        (in_EAX = (int *)(**(code **)(*piVar2 + 0x220))(), (char)in_EAX != '\0')) &&
       ((in_EAX = (int *)FUN_1015d070(), (char)in_EAX != '\0' ||
        ((in_EAX = (int *)FUN_1015d010(), (char)in_EAX != '\0' &&
         (in_EAX = (int *)FUN_101fbb50(), in_EAX == piVar2)))))) goto LAB_1020f209;
  }
  if ((((*(char *)((int)param_1 + 0x11f) != '\0') ||
       ((((*(char *)((int)param_1 + 0x1b7d) == '\0' || ((char)param_1[0x718] != '\0')) ||
         (in_EAX = (int *)FUN_1015d010(), (char)in_EAX != '\0')) ||
        (in_EAX = (int *)(**(code **)(*param_1 + 0x130))(), in_EAX != (int *)0x2)))) &&
      (param_1[0x3c2] == 0)) || ((param_3 & 0x30000) == 0)) {
    uVar3 = FUN_100194b0(param_2,param_3);
    return uVar3;
  }
LAB_1020f209:
  return (uint)in_EAX & 0xffffff00;
}



bool __fastcall FUN_1020f2e0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x130))();
  if (((iVar2 == 3) && (iVar2 = (**(code **)(*param_1 + 0x37c))(), iVar2 != 0)) &&
     (*(int *)(DAT_105b327c + 0x30) == 0)) {
    return false;
  }
  if (((*(char *)((int)param_1 + 0x11f) == '\0') && (*(char *)((int)param_1 + 0x1b7d) != '\0')) &&
     (((char)param_1[0x718] == '\0' && (cVar1 = FUN_1015d010(), cVar1 == '\0')))) {
    return false;
  }
  if (((param_1[0x62f] == 0x49b) || (param_1[0x62f] == 0x49d)) || ((char)param_1[0x894] != '\0')) {
    return false;
  }
  iVar2 = FUN_101daf00();
  return iVar2 == 0;
}



undefined4 __thiscall FUN_1020f370(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_2 + 0xe2d + param_1);
  if ((((uVar2 == 0) || (uVar2 = *(uint *)(param_1 + 0xd58 + uVar2 * 4), uVar2 == 0xffffffff)) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



float10 __fastcall FUN_1020f3c0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float fStack_c;
  
  cVar1 = (**(code **)(*param_1 + 0x380))();
  if (cVar1 != '\0') {
    return (float10)*(float *)(DAT_105b36fc + 0x2c);
  }
  iVar2 = (**(code **)(*param_1 + 0x3e4))();
  if ((iVar2 != 0) || (*(char *)((int)param_1 + 0x11f) != '\0')) {
    return (float10)900.0;
  }
  fStack_c = 1.0;
  iVar2 = (**(code **)(*param_1 + 0x130))();
  if (iVar2 == 2) {
    cVar1 = FUN_101e4ce0();
    if (cVar1 != '\0') {
      return (float10)*(float *)(DAT_105b86d4 + 0x2c);
    }
    iVar2 = (**(code **)(*param_1 + 0x1c4))();
    fVar4 = (float10)FUN_101fb820();
    cVar1 = FUN_101da860();
    if (cVar1 == '\0') {
      if (*(float *)(DAT_105b342c + 0x2c) <= (float)(fVar4 + (float10)iVar2)) {
        fStack_c = 220.0;
      }
      else {
        fStack_c = *(float *)(DAT_105b3474 + 0x2c);
      }
    }
    else {
      fStack_c = *(float *)(DAT_105b3504 + 0x2c);
    }
    if ((*(int *)(DAT_105b2dfc + 0x30) != 0) && (param_1[0x62a] == 4)) {
      fStack_c = *(float *)(DAT_105b31ec + 0x2c);
    }
    cVar1 = FUN_101fd740(0xe);
    if (cVar1 != '\0') {
      fStack_c = 220.0;
    }
    cVar1 = FUN_101fd740(0xf);
    if (cVar1 != '\0') {
      fStack_c = *(float *)(DAT_105b3234 + 0x2c) * fStack_c;
    }
    fVar4 = (float10)(**(code **)(*param_1 + 0x464))();
    iVar2 = (**(code **)(*param_1 + 0x468))();
    if ((float)fVar4 < (float)iVar2) {
      if ((float10)fStack_c < (float10)*(float *)(DAT_105b53dc + 0x2c)) {
        return (float10)fStack_c;
      }
      return (float10)*(float *)(DAT_105b53dc + 0x2c);
    }
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x130))();
    if (iVar2 == 3) {
      iVar2 = (**(code **)(*param_1 + 0x37c))();
      if (iVar2 == 1) {
        iVar2 = FUN_101fc4c0();
        if (((iVar2 == 0) || (cVar1 = FUN_10223d80(), cVar1 == '\0')) &&
           ((float)param_1[0x58a] <= 2500.0)) {
          return (float10)*(float *)(DAT_105b366c + 0x2c);
        }
      }
      else {
        if (iVar2 != 2) {
          if (iVar2 != 5) {
            return (float10)*(float *)(DAT_105b3744 + 0x2c);
          }
          iVar2 = FUN_101fc4c0();
          if (iVar2 != 0) {
            piVar3 = (int *)FUN_101fc4c0();
            fVar4 = (float10)(**(code **)(*piVar3 + 0x2c8))();
            if ((float10)0.0 <= fVar4) {
              piVar3 = (int *)FUN_101fc4c0();
                    // WARNING: Could not recover jumptable at 0x1020f5cd. Too many branches
                    // WARNING: Treating indirect jump as call
              fVar4 = (float10)(**(code **)(*piVar3 + 0x2c8))();
              return fVar4;
            }
          }
          if ((DAT_1054c5f8 == 0) || (cVar1 = FUN_1021c260(), cVar1 == '\0')) {
            return (float10)*(float *)(DAT_105b3594 + 0x2c);
          }
          return (float10)*(float *)(DAT_105b35dc + 0x2c);
        }
        if ((float)param_1[0x58a] <= 2500.0) {
          return (float10)*(float *)(DAT_105b3624 + 0x2c);
        }
      }
      return (float10)1;
    }
  }
  return (float10)fStack_c;
}



bool FUN_1020f670(void)

{
  return *(int *)(DAT_105b2ed4 + 0x30) != 0;
}



undefined4 __fastcall FUN_1020f680(int param_1)

{
  if ((((*(char *)(param_1 + 0x11f) == '\0') && (*(char *)(param_1 + 0x1b7d) != '\0')) &&
      (*(char *)(param_1 + 0x2250) == '\0')) &&
     (((*(char *)(param_1 + 0x1c60) == '\0' && ((*(byte *)(param_1 + 0x10f8) & 8) != 0)) &&
      (*(int *)(DAT_105b2ed4 + 0x30) != 0)))) {
    return 1;
  }
  return 0;
}



int * __fastcall FUN_1020f6d0(int *param_1)

{
  float *pfVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_100d51e0();
  if (fVar2 <= (float10)(float)param_1[0x646]) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))();
    if (SQRT((pfVar1[1] - (float)param_1[0x648]) * (pfVar1[1] - (float)param_1[0x648]) +
             (pfVar1[2] - (float)param_1[0x649]) * (pfVar1[2] - (float)param_1[0x649]) +
             (*pfVar1 - (float)param_1[0x647]) * (*pfVar1 - (float)param_1[0x647])) <=
        (float)param_1[0x64d]) {
      return param_1 + 0x64a;
    }
  }
  return (int *)0x0;
}



undefined4 __fastcall FUN_1020f760(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x1b8e) == '\0') {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x11fc);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar1;
  }
  uVar3 = ___RTDynamicCast(uVar3,0,&PTR_PTR_104fb16c,&PTR_PTR_10516a08,0);
  return uVar3;
}



undefined4 __fastcall FUN_1020f7c0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x1b8f) == '\0') {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x11fc);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar1;
  }
  uVar3 = ___RTDynamicCast(uVar3,0,&PTR_PTR_104fb16c,&PTR_PTR_10516a24,0);
  return uVar3;
}



undefined4 __fastcall FUN_1020f820(int param_1)

{
  float10 fVar1;
  
  if (((0.0 < *(float *)(param_1 + 0x1ba0)) && (0.0 < *(float *)(param_1 + 0x1ba0))) &&
     (fVar1 = (float10)FUN_100d51e0(), fVar1 - (float10)*(float *)(param_1 + 0x1ba0) < (float10)0.75
     )) {
    return 1;
  }
  return 0;
}



float10 __fastcall FUN_1020f870(int *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_EDX;
  
  fVar1 = *(float *)(DAT_105b33e4 + 0x2c);
  iVar3 = param_1[0x62f];
  if ((char)param_1[0x894] == '\0') {
    if ((char)param_1[0x718] != '\0') {
LAB_1020f8a6:
      return (float10)-100.0;
    }
    cVar2 = FUN_101fd6d0();
    if (cVar2 != '\0') goto LAB_1020f8a6;
    cVar2 = FUN_100358c0();
    if (cVar2 != '\0') {
LAB_1020f8ce:
      return (float10)-86.0;
    }
    cVar2 = FUN_1015d010();
    if ((cVar2 != '\0') || (iVar3 == 0x4ef)) goto LAB_1020f8ce;
    cVar2 = FUN_1015d050();
    if (cVar2 != '\0') {
      cVar2 = FUN_101fc490(5);
      if (cVar2 != '\0') goto LAB_1020f917;
    }
    iVar3 = FUN_1020f6d0();
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*param_1 + 0x130))();
      if (iVar3 == 3) goto LAB_1020f96d;
    }
    cVar2 = FUN_1020e4b0();
    if (cVar2 != '\0') {
LAB_1020f917:
      return (float10)-128.0;
    }
    cVar2 = FUN_1020e460();
    if (cVar2 == '\0') {
      cVar2 = FUN_101dd350();
      if (cVar2 == '\0') {
        cVar2 = FUN_101fc490(1);
        if (cVar2 == '\0') {
          cVar2 = FUN_101fc490(3);
          if (cVar2 == '\0') {
            cVar2 = FUN_1020e080(param_1[0x62f]);
            if ((cVar2 != '\0') || (extraout_EDX == 0x4e7)) {
              cVar2 = FUN_101fc490(5);
              if (cVar2 != '\0') {
                return (float10)-96.0;
              }
              goto LAB_1020f96d;
            }
          }
        }
        else {
          uVar4 = FUN_101fc4c0(0,&PTR_PTR_10515f30,&PTR_PTR_10515f4c,0);
          iVar3 = ___RTDynamicCast(uVar4);
          if (iVar3 != 0) {
            cVar2 = FUN_10223d90();
            if (cVar2 != '\0') goto LAB_1020f96d;
          }
        }
        return (float10)fVar1;
      }
    }
  }
LAB_1020f96d:
  return (float10)-64.0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float * FUN_1020f9c0(float *param_1,float *param_2,int param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined **local_64 [4];
  undefined1 local_54 [12];
  float local_48;
  float local_44;
  float local_40;
  
  if ((DAT_105b2bd4 & 1) == 0) {
    DAT_105b2bd4 = DAT_105b2bd4 | 1;
    _DAT_105b2bc8 = 0xc1800000;
    _DAT_105b2bcc = 0xc1800000;
    _DAT_105b2bd0 = 0xc0c00000;
  }
  if ((DAT_105b2bd4 & 2) == 0) {
    DAT_105b2bd4 = DAT_105b2bd4 | 2;
    _DAT_105b2bbc = 0x41800000;
    _DAT_105b2bc0 = 0x41800000;
    _DAT_105b2bc4 = 0x40c00000;
  }
  iVar3 = *(int *)(DAT_105b2cdc + 0x30);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = param_4;
  if (iVar3 == 0) {
    return param_1;
  }
  local_84 = *(undefined4 *)(param_3 + 4);
  local_80 = *(undefined4 *)(param_3 + 8);
  local_88 = 0;
  FUN_1034ac10(&local_88,&local_94);
  FUN_1034a2e0(&local_94);
  fVar4 = (float10)FUN_1020ebd0(param_3,param_5);
  local_94 = (float)((float10)local_94 * fVar4);
  local_90 = (float)(fVar4 * (float10)local_90);
  local_8c = 0.0;
  FUN_1016d2c0(0,0,0);
  local_70 = *param_1 + *param_2;
  local_6c = param_1[1] + param_2[1];
  local_68 = param_1[2] + param_2[2];
  local_64[0] = &PTR_LAB_10435438;
  local_7c = local_70 + local_94;
  local_78 = local_6c + local_90;
  local_74 = local_68 + local_8c;
  FUN_1001a030(&local_70,&local_7c,&DAT_105b2bc8,&DAT_105b2bbc,0x20060cb,local_64,local_54);
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = local_48 - *param_2;
  param_1[1] = local_44 - fVar1;
  param_1[2] = local_40 - fVar2;
  return param_1;
}



float * __thiscall FUN_1020fb70(int *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float unaff_ESI;
  float *unaff_retaddr;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float afStack_c [3];
  
  iVar5 = (**(code **)(*param_1 + 0x25c))();
  fStack_28 = *(float *)(iVar5 + 8);
  fStack_30 = 0.0;
  piVar6 = (int *)FUN_1020f760();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x244))(afStack_c);
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = param_3;
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x30))();
    fStack_28 = *pfVar7;
    fStack_24 = pfVar7[1];
    fStack_20 = pfVar7[2];
    FUN_1034d5e0(&uStack_1c,&fStack_28,afStack_c + -10);
    unaff_ESI = (fStack_10 - *param_2) + unaff_ESI;
    fStack_30 = (afStack_c[0] - param_2[1]) + 0.0;
    goto LAB_1020fc78;
  }
  piVar6 = (int *)FUN_1020f7c0();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x244))(afStack_c);
    fStack_28 = 0.0;
    fStack_24 = 0.0;
    fStack_20 = (float)param_3;
    puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x30))();
    uStack_1c = *puVar8;
    uStack_18 = puVar8[1];
    uStack_14 = puVar8[2];
    FUN_1034d5e0(&fStack_28,&uStack_1c,afStack_c + -10);
    fVar1 = param_2[1];
    *unaff_retaddr = (fStack_10 - *param_2) + unaff_ESI;
    unaff_retaddr[1] = (afStack_c[0] - fVar1) + 0.0;
    unaff_retaddr[2] = 0.0;
    return unaff_retaddr;
  }
  cVar4 = *(char *)((int)param_1 + 0x11f);
  if (cVar4 == '\0') {
    if ((char)param_1[0x894] == '\0') {
      if ((char)param_1[0x718] == '\0') {
        if (*(char *)((int)param_1 + 0x1b7d) == '\0') goto LAB_1020fde4;
        iVar5 = FUN_1020ec90(param_1,0);
LAB_1020fe8a:
        fStack_28 = *(float *)(iVar5 + 8);
      }
      else {
        fStack_28 = *(float *)(DAT_105b5784 + 0x2c);
      }
    }
    else {
      fStack_28 = *(float *)(DAT_105b573c + 0x2c);
    }
  }
  else {
LAB_1020fde4:
    cVar3 = FUN_1015d010();
    if (cVar3 == '\0') {
      if (cVar4 == '\0') {
        if (((uint)param_1[0x2c] >> 2 & 1) == 0) {
          cVar4 = (**(code **)(*param_1 + 0x4d8))();
          if (cVar4 == '\0') {
            if (((*(byte *)(param_1 + 0x32) & 2) == 0) &&
               (cVar4 = (**(code **)(*param_1 + 0x4d4))(), cVar4 == '\0')) goto LAB_1020fe7d;
            cVar4 = (**(code **)(*param_1 + 0x4d4))();
            if (cVar4 != '\0') {
              iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
              fStack_28 = *(float *)(iVar5 + 0x44);
            }
          }
        }
        else {
          iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
          if (fStack_28 < *(float *)(iVar5 + 8)) {
LAB_1020fe7d:
            iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
            goto LAB_1020fe8a;
          }
        }
      }
    }
    else {
      fStack_28 = *(float *)(DAT_105b5664 + 0x2c);
    }
  }
  if (*(char *)((int)param_1 + 0x11f) == '\0') {
    uVar9 = FUN_1015d010();
    pfVar7 = (float *)FUN_1020f9c0(afStack_c,param_3,param_4,fStack_28,uVar9);
    fVar1 = pfVar7[1];
    fVar2 = pfVar7[2];
    *param_2 = *pfVar7;
    param_2[1] = fVar1;
    param_2[2] = fVar2;
    return param_2;
  }
  iVar5 = (**(code **)(*param_1 + 0x3e4))();
  if (iVar5 == 6) {
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    *unaff_retaddr = *(float *)(iVar5 + 0x60);
    fVar1 = *(float *)(iVar5 + 0x68);
    unaff_retaddr[1] = *(float *)(iVar5 + 100);
    unaff_retaddr[2] = fVar1;
    return unaff_retaddr;
  }
LAB_1020fc78:
  *unaff_retaddr = unaff_ESI;
  unaff_retaddr[1] = fStack_30;
  unaff_retaddr[2] = 0.0;
  return unaff_retaddr;
}



undefined4 __thiscall FUN_1020ff40(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x130))();
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return 0;
    }
    if ((((param_2 == 0x12) || (param_2 == 0x14)) || (param_2 == 0x13)) || (param_2 == 0x11)) {
      return 1;
    }
    return 0;
  }
  if (param_2 == 0x12) {
    return 0;
  }
  if (param_2 == 0x14) {
    return 0;
  }
  if (param_2 == 0x13) {
    return 0;
  }
  if (param_2 == 0x11) {
    return 0;
  }
  if (*(int *)(DAT_105b2dfc + 0x30) != 0) {
    iVar1 = param_1[0x62a];
    if (iVar1 == 0xd) {
joined_r0x1020ffe4:
      if (param_2 == 8) {
        return 0;
      }
    }
    else if (iVar1 == 0xe) {
      switch(param_2) {
      case 4:
      case 5:
      case 6:
      case 9:
      case 10:
        goto switchD_1020ffda_caseD_4;
      }
    }
    else if ((iVar1 == 0xf) && (3 < param_2)) {
      if (param_2 < 7) {
        return 0;
      }
      goto joined_r0x1020ffe4;
    }
  }
  if ((*(char *)((int)param_1 + 0x196e) == '\0') || ((param_2 != 9 && (param_2 != 10)))) {
    return 1;
  }
switchD_1020ffda_caseD_4:
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10210010(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  float10 fVar14;
  undefined4 uStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined1 auStack_dc [4];
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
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
  undefined1 auStack_94 [8];
  undefined1 auStack_8c [16];
  undefined1 auStack_7c [8];
  undefined1 auStack_74 [20];
  undefined1 auStack_60 [88];
  int iStack_8;
  
  if ((((*(char *)((int)param_1 + 0x11f) == '\0') &&
       (((((float)param_1[0x642] <= 0.0 ||
          (fVar14 = (float10)FUN_100d51e0(), (float10)(float)param_1[0x642] < fVar14)) &&
         (cVar6 = (**(code **)(*(int *)param_1[0x576] + 0xc))(), cVar6 == '\0')) &&
        ((cVar6 = FUN_1015d010(), cVar6 == '\0' && (cVar6 = FUN_1015d070(), cVar6 == '\0')))))) &&
      (cVar6 = (**(code **)(*param_1 + 0x380))(), cVar6 != '\x01')) &&
     (piVar7 = (int *)(**(code **)(*param_1 + 300))(), piVar7 != (int *)0x0)) {
    if ((_DAT_105b2be4 & 1) == 0) {
      _DAT_105b2be4 = _DAT_105b2be4 | 1;
      _DAT_105b2bd8 = 0;
      _DAT_105b2bdc = 0;
      _DAT_105b2be0 = 0x3f800000;
    }
    pfVar8 = (float *)(**(code **)(*param_1 + 0x2c))();
    fStack_114 = *pfVar8;
    fStack_110 = pfVar8[1];
    fStack_10c = pfVar8[2];
    (**(code **)(*param_1 + 0x47c))(&fStack_d0);
    (**(code **)(*param_1 + 0x480))(&fStack_c8);
    iVar13 = 0;
    fStack_114 = (fStack_c4 - fStack_d0) * 0.5 + fStack_114;
    fStack_d8 = fStack_d8 + fStack_11c;
    fStack_d4 = fStack_d4 + fStack_118;
    fStack_d0 = fStack_114 + fStack_d0;
    fStack_cc = fStack_11c + fStack_cc;
    fStack_c8 = fStack_c8 + fStack_118;
    fStack_c4 = fStack_114 + fStack_c4;
    iVar9 = (**(code **)(*piVar7 + 0x2a0))();
    if (0 < iVar9) {
      do {
        piVar10 = (int *)FUN_10098d40(iVar13);
        if (((piVar10 != (int *)0x0) && (piVar10 != param_1)) &&
           ((cVar6 = FUN_1015d070(), cVar6 == '\0' &&
            (((cVar6 = (**(code **)(*piVar10 + 0x380))(), cVar6 == '\0' &&
              (cVar6 = (**(code **)(piVar10[2] + 0x20))(), cVar6 == '\0')) &&
             ((*(byte *)(piVar10 + 0x85) >> 2 & 1) == 0)))))) {
          pfVar8 = (float *)(**(code **)(*piVar10 + 0x2c))();
          fVar1 = *pfVar8;
          fVar2 = pfVar8[1];
          fVar3 = pfVar8[2];
          puVar11 = (undefined4 *)(**(code **)(*piVar10 + 0x47c))(&fStack_e8);
          fStack_f8 = (float)*puVar11;
          fStack_f4 = (float)puVar11[1];
          fStack_f0 = (float)puVar11[2];
          pfVar8 = (float *)(**(code **)(*piVar10 + 0x480))(auStack_8c);
          fStack_bc = (pfVar8[2] - fStack_ec) * 0.5 + fVar3;
          fStack_f4 = fStack_f4 + fVar1;
          fStack_f0 = fStack_f0 + fVar2;
          fStack_ec = fStack_bc + fStack_ec;
          fStack_c4 = fVar1 + *pfVar8;
          fStack_c0 = fVar2 + pfVar8[1];
          fStack_bc = pfVar8[2] + fStack_bc;
          cVar6 = FUN_100c6700(auStack_dc,&fStack_d0,&fStack_f4,&fStack_c4);
          if (cVar6 != '\0') {
            cVar6 = (**(code **)(*param_1 + 0x3ec))();
            if ((cVar6 == '\0') && (cVar6 = (**(code **)(*piVar10 + 0x3ec))(), cVar6 != '\0')) {
              return;
            }
            cVar6 = (**(code **)(*param_1 + 0x3ec))();
            if ((cVar6 == '\0') || (cVar6 = (**(code **)(*piVar10 + 0x3ec))(), cVar6 != '\0')) {
              bVar5 = false;
            }
            else {
              bVar5 = true;
            }
            pfVar8 = (float *)(**(code **)(*piVar10 + 0x110))();
            fVar1 = *pfVar8 - uStack_120;
            fVar2 = pfVar8[1] - fStack_11c;
            fVar3 = pfVar8[2] - fStack_118;
            uVar12 = (**(code **)(*piVar10 + 0x108))();
            pfVar8 = &fStack_e8;
            (**(code **)(*piVar10 + 0x10c))(pfVar8,uVar12);
            FUN_1000e630(pfVar8,uVar12);
            fStack_e0 = 0.0;
            fVar14 = (float10)FUN_1001c5d0(0,0,(float)*(int *)(DAT_105b393c + 0x30));
            fVar14 = (float10)FUN_1001c5d0((float)fVar14);
            fVar14 = (float10)FUN_10035840((float)fVar14);
            if (bVar5) {
              fVar14 = fVar14 * (float10)*(float *)(DAT_105b378c + 0x2c);
            }
            fStack_108 = (float)fVar14;
            if ((float10)0.01 <= fVar14) {
              FUN_1004a5f0();
              if ((float)param_1[0x18] * (float)param_1[0x18] +
                  (float)param_1[0x19] * (float)param_1[0x19] <= 0.1) {
                fStack_11c = *(float *)(iStack_8 + 0x10);
                fStack_118 = *(float *)(iStack_8 + 0x14);
                uStack_120 = 0.0;
                FUN_1034ac50(&uStack_120,0,&fStack_b8,0);
              }
              else {
                FUN_1004a5f0();
                uStack_120 = (float)param_1[0x18];
                fStack_11c = (float)param_1[0x19];
                fStack_118 = 0.0;
                FUN_10022020(&DAT_105b2bd8,&uStack_120,&fStack_b8);
                FUN_1034a2e0(&fStack_b8);
              }
              fStack_10c = fStack_108;
              if (0.0 <= fVar2 * fStack_b4 + fVar3 * fStack_b0 + fVar1 * fStack_b8) {
                fStack_10c = -fStack_108;
              }
              fStack_114 = fStack_b8 * fStack_10c;
              fStack_110 = fStack_b4 * fStack_10c;
              fStack_10c = fStack_10c * fStack_b0;
              fStack_104 = (float)param_1[0x454];
              if (((*(byte *)(param_1 + 0x32) & 2) != 0) && (iVar9 = FUN_10136bf0(), iVar9 != 0)) {
                fStack_104 = fStack_104 * 1.3333334;
              }
              if (fStack_104 * fStack_104 <
                  fStack_110 * fStack_110 + fStack_10c * fStack_10c + fStack_114 * fStack_114) {
                FUN_1034a2e0(&fStack_114);
                fStack_114 = fStack_114 * fStack_104;
                fStack_110 = fStack_110 * fStack_104;
                fStack_10c = fStack_104 * fStack_10c;
              }
              fStack_a8 = *(float *)(iStack_8 + 0x10);
              fStack_a4 = *(float *)(iStack_8 + 0x14);
              fStack_ac = 0.0;
              FUN_1034ac50(&fStack_ac,auStack_94,&fStack_a0,0);
              fStack_100 = fStack_114;
              fStack_fc = fStack_110;
              fStack_f8 = fStack_10c;
              FUN_1034a2e0(&fStack_100);
              FUN_1005e3c0(0,8);
              fVar1 = fStack_100 * 20.0;
              fVar2 = fStack_fc * 20.0;
              fVar3 = fStack_f8 * 20.0;
              fStack_e0 = -(float)param_1[0x3da];
              pfVar8 = (float *)(**(code **)(*param_1 + 0x2c))();
              uStack_120 = *pfVar8 + fVar1;
              fStack_11c = pfVar8[1] + fVar2;
              fStack_118 = pfVar8[2] + fStack_e0 + fVar3;
              fVar1 = fStack_100 * 20.0;
              fVar2 = fStack_fc * 20.0;
              fVar3 = fStack_f8 * 20.0;
              pfVar8 = (float *)(**(code **)(*param_1 + 0x2c))();
              fStack_e8 = fVar1 + *pfVar8;
              fStack_e4 = pfVar8[1] + fVar2;
              fStack_e0 = pfVar8[2] + fVar3;
              uVar12 = (**(code **)(*param_1 + 0x42c))(0,auStack_7c,auStack_60);
              uVar12 = (**(code **)(*param_1 + 0x480))(auStack_8c,uVar12);
              uVar12 = (**(code **)(*param_1 + 0x47c))(auStack_74,uVar12);
              FUN_1001a030(&fStack_f4,auStack_dc + -0x50,uVar12);
              cVar6 = FUN_10034ed0();
              if (cVar6 == '\0') {
                return;
              }
              fVar1 = (fStack_98 * fStack_104 + fStack_9c * fStack_108 + fStack_a0 * fStack_10c) *
                      fStack_114 + *(float *)(iStack_8 + 0x18);
              *(float *)(iStack_8 + 0x18) = fVar1;
              fVar2 = (fStack_a4 * fStack_104 + fStack_a8 * fStack_108 + fStack_ac * fStack_10c) *
                      fStack_114 + *(float *)(iStack_8 + 0x1c);
              *(float *)(iStack_8 + 0x1c) = fVar2;
              if (fVar1 <= ABS(*(float *)(DAT_105b39cc + 0x2c))) {
                if (-ABS(*(float *)(DAT_105b3a14 + 0x2c)) <= fVar1) {
                  fVar3 = 1.0;
                }
                else {
                  fVar3 = ABS(*(float *)(DAT_105b3a14 + 0x2c)) / ABS(fVar1);
                }
              }
              else {
                fVar3 = ABS(*(float *)(DAT_105b39cc + 0x2c)) / fVar1;
              }
              if (ABS(fVar2) <= ABS(*(float *)(DAT_105b3984 + 0x2c))) {
                fVar4 = 1.0;
              }
              else {
                fVar4 = ABS(*(float *)(DAT_105b3984 + 0x2c)) / ABS(fVar2);
              }
              if (fVar3 < fVar4) {
                fVar4 = fVar3;
              }
              *(float *)(iStack_8 + 0x18) = fVar4 * fVar1;
              *(float *)(iStack_8 + 0x1c) = fVar2 * fVar4;
              return;
            }
            return;
          }
        }
        iVar13 = iVar13 + 1;
        iVar9 = (**(code **)(*piVar7 + 0x2a0))();
        if (iVar9 <= iVar13) {
          return;
        }
      } while( true );
    }
  }
  return;
}



uint __fastcall FUN_10210800(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  
  iVar4 = (**(code **)(*param_1 + 0x130))();
  if (iVar4 == 2) {
    fVar2 = (float)param_1[0x704] + *(float *)(DAT_105b6c5c + 0x2c);
    fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
    uVar5 = CONCAT22((short)((uint)DAT_105b6c5c >> 0x10),
                     (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                     (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 >= fVar1 && (fVar2 == fVar1) == 0) goto LAB_10210830;
    if (param_1[0x62a] == 9) {
      uVar5 = FUN_1020def0();
      if ((char)uVar5 != '\0') goto LAB_10210830;
    }
  }
  uVar5 = FUN_101fc490(3);
  if ((((char)uVar5 == '\0') || ((*(byte *)(param_1 + 0x32) & 1) != 0)) &&
     ((char)param_1[0x718] == '\0')) {
    uVar5 = FUN_1020f0d0();
    if (((char)uVar5 == '\0') || (param_1[0x8e2] != 2)) {
      uVar5 = FUN_1020f6d0();
      if (uVar5 == 0) {
        lVar6 = FUN_1020e080(param_1[0x62f]);
        uVar5 = (uint)lVar6;
        if (((char)lVar6 == '\0') &&
           ((lVar6 < 0x43500000000 ||
            ((0x437ffffffff < lVar6 && ((int)((ulonglong)lVar6 >> 0x20) != 0x4ef)))))) {
          cVar3 = FUN_1015d010();
          return (uint)(cVar3 == '\0');
        }
      }
    }
  }
LAB_10210830:
  return uVar5 & 0xffffff00;
}



void __fastcall FUN_102108c0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  
  if (*(char *)((int)param_1 + 0x11f) != '\0') {
    return;
  }
  fVar1 = *(float *)PTR_DAT_10503500;
  fVar2 = (float)param_1[0x6fc];
  if (0.0 < fVar1 - fVar2) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x248))();
    fVar2 = 1.0 / (fVar1 - fVar2);
    fVar8 = (float10)FUN_1034cd00(*piVar5,param_1[0x6f9]);
    fVar1 = (float)(fVar8 * (float10)fVar2);
    fVar8 = (float10)FUN_1034cd00(piVar5[1],param_1[0x6fa]);
    fVar9 = (float10)fVar2;
    param_1[0x6f6] = (int)(float)(fVar9 * ((float10)fVar1 - (float10)(float)param_1[0x6f3]));
    param_1[0x6f7] = (int)(float)(fVar9 * (fVar8 * fVar9 - (float10)(float)param_1[0x6f4]));
    param_1[0x6f8] = (int)(float)(-(float10)(float)param_1[0x6f5] * fVar9);
    param_1[0x6f3] = (int)fVar1;
    param_1[0x6f4] = (int)(float)(fVar8 * fVar9);
    param_1[0x6f5] = 0;
    param_1[0x6f9] = *piVar5;
    param_1[0x6fa] = piVar5[1];
    param_1[0x6fb] = piVar5[2];
    param_1[0x6fc] = *(int *)PTR_DAT_10503500;
  }
  if (((((*(byte *)(param_1 + 0x32) & 1) != 0) &&
       (fVar1 = *(float *)(DAT_105b37d4 + 0x2c), FUN_1004a5f0(),
       (float)param_1[0x18] * (float)param_1[0x18] + (float)param_1[0x19] * (float)param_1[0x19] +
       (float)param_1[0x1a] * (float)param_1[0x1a] < fVar1 * fVar1)) ||
      ((*(char *)((int)param_1 + 0x11f) == '\0' && (*(char *)((int)param_1 + 0x1b7d) != '\0')))) ||
     (((char)param_1[0x718] != '\0' || ((char)param_1[0x894] != '\0')))) {
    if ((float)param_1[0x6f0] <= 0.0) {
      fVar8 = (float10)FUN_100d51e0();
      if (fVar8 != (float10)(float)param_1[0x6f0]) {
        (**(code **)(param_1[0x6ef] + 4))(param_1 + 0x6f0);
        param_1[0x6f0] = (int)(float)fVar8;
      }
    }
  }
  else {
    FUN_10200380();
  }
  fVar1 = (float)param_1[0x6f8];
  fVar2 = (float)param_1[0x6f7];
  fVar3 = (float)param_1[0x6f6];
  fVar4 = *(float *)(DAT_105b381c + 0x2c);
  iVar6 = (**(code **)(*param_1 + 0x468))();
  fVar8 = (float10)(**(code **)(*param_1 + 0x464))();
  if ((float10)fVar4 <=
      (float10)((float)iVar6 * SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1)) / fVar8) {
    pfVar7 = (float *)(param_1 + 0x6f2);
    if (*pfVar7 != -1.0) {
      (**(code **)(param_1[0x6f1] + 4))(pfVar7);
      *pfVar7 = -1.0;
    }
  }
  else if ((float)param_1[0x6f2] <= 0.0) {
    FUN_101da6a0();
    return;
  }
  return;
}



void __fastcall FUN_10210b40(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_101fc4c0();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x2a4))();
    if ((*(uint *)(param_1 + 0x10f0) & uVar2) != 0) {
      (**(code **)(*piVar1 + 0x2a8))();
    }
    uVar2 = (**(code **)(*piVar1 + 0x2a4))();
    if ((*(uint *)(param_1 + 0x10f4) & uVar2) != 0) {
      (**(code **)(*piVar1 + 0x2ac))();
    }
    (**(code **)(*piVar1 + 0x290))();
  }
  FUN_102108c0();
  FUN_101fbf90();
  FUN_1001e020();
  return;
}



void __fastcall FUN_10210bc0(int param_1)

{
  undefined4 unaff_ESI;
  float10 fVar1;
  
  fVar1 = (float10)FUN_100d51e0();
  if (fVar1 != (float10)*(float *)(param_1 + 0x1ba0)) {
    (**(code **)(*(int *)(param_1 + 0x1b9c) + 4))((undefined4 *)(param_1 + 0x1ba0));
    *(undefined4 *)(param_1 + 0x1ba0) = unaff_ESI;
  }
  return;
}



void __fastcall FUN_10210c00(int *param_1)

{
  float *pfVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar4 = (int *)(PTR_DAT_10503500 + 0xc);
  uVar3 = (**(code **)(*param_1 + 0x130))();
  uVar3 = uVar3 & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  param_1[uVar3 + 0x704] = *piVar4;
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1[0x576] + 4) + 4) + 4 + param_1[0x576]) + 0xc))();
  param_1[0x869] = -0x40800000;
  pfVar1 = (float *)(param_1 + 0x3db);
  if (((*pfVar1 != DAT_105ebd18) || ((float)param_1[0x3dc] != DAT_105ebd1c)) ||
     ((float)param_1[0x3dd] != DAT_105ebd20)) {
    (**(code **)(param_1[0x3c3] + 4))(pfVar1);
    *pfVar1 = DAT_105ebd18;
    param_1[0x3dc] = (int)DAT_105ebd1c;
    param_1[0x3dd] = (int)DAT_105ebd20;
  }
  if ((((float)param_1[0x3de] != DAT_105ebd18) || ((float)param_1[0x3df] != DAT_105ebd1c)) ||
     ((float)param_1[0x3e0] != DAT_105ebd20)) {
    (**(code **)(param_1[0x3c3] + 4))(param_1 + 0x3de);
    param_1[0x3de] = (int)DAT_105ebd18;
    param_1[0x3df] = (int)DAT_105ebd1c;
    param_1[0x3e0] = (int)DAT_105ebd20;
  }
  fStack_c = DAT_105ebd18;
  fStack_8 = DAT_105ebd1c;
  fStack_4 = DAT_105ebd20;
  FUN_101fb910(&fStack_c);
  param_1[0x661] = *(int *)(PTR_DAT_10503500 + 0xc);
  if (param_1[0x660] != 0) {
    param_1[0x660] = 0;
  }
  if ((float)param_1[0x65f] != 0.0) {
    param_1[0x65f] = 0;
  }
  cVar2 = FUN_1021c520();
  if (cVar2 == '\0') {
    FUN_1001d3c0(0x20000);
    FUN_1001d3c0(4);
  }
  return;
}



void __thiscall FUN_10210dd0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x1980) != param_2) {
    *(int *)(param_1 + 0x1980) = param_2;
  }
  return;
}



undefined4 FUN_10210e10(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 auStack_3e [58];
  undefined4 uStack_4;
  
  if (param_2 == 0x2e) {
    if ((DAT_1054c5f8 == 0) || (cVar2 = FUN_1021c260(), cVar2 == '\0')) {
      FUN_10220270();
      iVar3 = FUN_1021ff20();
      if (iVar3 == 0) {
        return 0;
      }
    }
    FUN_102db010(param_1);
    return 1;
  }
  if (param_2 == 0x2f) {
    if (DAT_10548328 != 0) {
      iVar3 = FUN_10208e40();
      iVar1 = (iVar3 / 0x3c) / 0x3c;
      iVar3 = (iVar3 / 0x3c) % 0x3c;
      if (iVar1 == 1) {
        pcVar6 = "#L4D_Hour";
      }
      else {
        pcVar6 = "#L4D_Hours";
      }
      uVar4 = (**(code **)(*DAT_105c5e48 + 0xc))(pcVar6);
      if (iVar3 == 1) {
        pcVar6 = "#L4D_Minute";
      }
      else {
        pcVar6 = "#L4D_Minutes";
      }
      uVar5 = (**(code **)(*DAT_105c5e48 + 0xc))(pcVar6);
      FUN_103644cd(auStack_3e + -10,0x20,L"%d %s, %d %s",iVar1,uVar4,iVar3,uVar5);
      (**(code **)(*DAT_105c5e48 + 0x14))(auStack_3e + -10,uStack_4,0x100);
      return 1;
    }
  }
  else if ((param_2 == 0x30) && (DAT_10548328 != 0)) {
    FUN_10208e50();
    FUN_102db0e0(param_1,0x100);
    return 1;
  }
  return 0;
}



int FUN_10210f80(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    switch(param_2) {
    case 0:
      return *(int *)(param_1 + 0x1e04);
    case 1:
    case 9:
      return *(int *)(param_1 + 0x2160) + *(int *)(param_1 + 0x215c) + *(int *)(param_1 + 0x2158) +
             *(int *)(param_1 + 0x2154) + *(int *)(param_1 + 0x2150) + *(int *)(param_1 + 0x214c);
    case 2:
      return *(int *)(param_1 + 0x2160) + *(int *)(param_1 + 0x215c) + *(int *)(param_1 + 0x2158) +
             *(int *)(param_1 + 0x2154) + *(int *)(param_1 + 0x2150);
    case 3:
      return *(int *)(param_1 + 0x21d0);
    case 4:
      return *(int *)(param_1 + 0x21c8);
    case 5:
      return *(int *)(param_1 + 0x21e0);
    case 6:
      return *(int *)(param_1 + 0x21e8);
    case 7:
      return *(int *)(param_1 + 0x21ec);
    case 8:
      return *(int *)(param_1 + 0x21f0);
    case 10:
      return *(int *)(param_1 + 0x1db8);
    case 0xb:
      return *(int *)(param_1 + 0x21fc);
    case 0xc:
      return *(int *)(param_1 + 0x2204);
    case 0xd:
      return *(int *)(param_1 + 0x21a8);
    case 0xe:
      return *(int *)(param_1 + 0x21b0);
    case 0xf:
      return *(int *)(param_1 + 0x21b8);
    case 0x10:
      return *(int *)(param_1 + 0x21c0);
    case 0x11:
      return *(int *)(param_1 + 0x2158);
    case 0x12:
      return *(int *)(param_1 + 0x2154);
    case 0x13:
      return *(int *)(param_1 + 0x2150);
    case 0x14:
      return *(int *)(param_1 + 0x215c);
    case 0x15:
      return *(int *)(param_1 + 0x2160);
    case 0x16:
      return *(int *)(param_1 + 0x214c);
    case 0x17:
      return *(int *)(param_1 + 0x1e20);
    case 0x18:
      return *(int *)(param_1 + 0x1dc0);
    case 0x19:
      return *(int *)(param_1 + 0x21d8);
    case 0x1a:
      return *(int *)(param_1 + 0x21f4);
    case 0x1b:
      return *(int *)(param_1 + 0x221c) + *(int *)(param_1 + 0x2218) + *(int *)(param_1 + 0x2214) +
             *(int *)(param_1 + 0x2210);
    case 0x1c:
      return *(int *)(param_1 + 0x220c);
    case 0x1d:
      return *(int *)(param_1 + 0x2210);
    case 0x1e:
      return *(int *)(param_1 + 0x2214);
    case 0x1f:
      return *(int *)(param_1 + 0x2218);
    case 0x20:
      return *(int *)(param_1 + 0x221c);
    case 0x21:
      return *(int *)(param_1 + 0x2220);
    case 0x22:
      return *(int *)(param_1 + 0x2224);
    case 0x23:
      return *(int *)(param_1 + 0x2228);
    case 0x24:
      return *(int *)(param_1 + 0x222c);
    case 0x25:
      return *(int *)(param_1 + 0x2230);
    case 0x26:
      return *(int *)(param_1 + 0x2234);
    case 0x27:
      return *(int *)(param_1 + 0x2238);
    case 0x28:
      return *(int *)(param_1 + 0x223c);
    case 0x29:
      return *(int *)(param_1 + 0x2240);
    }
  }
  else {
    if (param_3 != 1) {
      return 0;
    }
    switch(param_2) {
    case 0:
      return *(int *)(param_1 + 0x2054);
    case 1:
    case 9:
      return *(int *)(param_1 + 0x2178) + *(int *)(param_1 + 0x2174) + *(int *)(param_1 + 0x2170) +
             *(int *)(param_1 + 0x216c) + *(int *)(param_1 + 0x2168) + *(int *)(param_1 + 0x2164);
    case 2:
      return *(int *)(param_1 + 0x2178) + *(int *)(param_1 + 0x2174) + *(int *)(param_1 + 0x2170) +
             *(int *)(param_1 + 0x216c) + *(int *)(param_1 + 0x2168);
    case 3:
      return *(int *)(param_1 + 0x21d4);
    case 4:
      return *(int *)(param_1 + 0x21cc);
    case 5:
      return *(int *)(param_1 + 0x21e4);
    case 10:
      return *(int *)(param_1 + 0x2008);
    case 0xb:
      return *(int *)(param_1 + 0x2200);
    case 0xc:
      return *(int *)(param_1 + 0x2208);
    case 0xd:
      return *(int *)(param_1 + 0x21ac);
    case 0xe:
      return *(int *)(param_1 + 0x21b4);
    case 0xf:
      return *(int *)(param_1 + 0x21bc);
    case 0x10:
      return *(int *)(param_1 + 0x21c4);
    case 0x11:
      return *(int *)(param_1 + 0x2170);
    case 0x12:
      return *(int *)(param_1 + 0x216c);
    case 0x13:
      return *(int *)(param_1 + 0x2168);
    case 0x14:
      return *(int *)(param_1 + 0x2174);
    case 0x15:
      return *(int *)(param_1 + 0x2178);
    case 0x16:
      return *(int *)(param_1 + 0x2164);
    case 0x17:
      return *(int *)(param_1 + 0x2070);
    case 0x18:
      return *(int *)(param_1 + 0x2010);
    case 0x19:
      return *(int *)(param_1 + 0x21dc);
    case 0x1a:
      return *(int *)(param_1 + 0x21f8);
    }
  }
  return -0x80000000;
}



void __thiscall FUN_102114a0(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_102114fb;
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
LAB_102114fb:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0xec);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



undefined4 __thiscall FUN_10211530(char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != '\0') {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x10)) {
      piVar2 = (int *)(*(int *)(param_1 + 4) + 0x28 + param_2 * 4);
      do {
        if (0 < *piVar2) {
          return 0;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 0x3b;
      } while (iVar1 < *(int *)(param_1 + 0x10));
    }
  }
  return 1;
}



int __thiscall FUN_10211570(char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  if ((*param_1 != '\0') && (iVar3 = *(int *)(param_1 + 0x10), 0 < iVar3)) {
    piVar2 = (int *)(*(int *)(param_1 + 4) + 0x28 + param_2 * 4);
    do {
      iVar1 = iVar1 + *piVar2;
      piVar2 = piVar2 + 0x3b;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}



void __fastcall FUN_102115a0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_105a2144;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105a213c = 0xffff;
      DAT_105a213e = 0xffff;
      DAT_105a2140 = 0xffff;
      DAT_105a2142 = 1;
      DAT_105a2144 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_105a213c;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105a213c = 0xffff;
      DAT_105a213e = 0xffff;
      DAT_105a2140 = 0xffff;
      DAT_105a2142 = 1;
      DAT_105a2144 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_105a213c;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_10211650(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_101c8480(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_101c8480(param_2);
    uVar5 = DAT_105a2144;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
        DAT_105a2144 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_105a213c;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
        DAT_105a2144 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_105a213c;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
        DAT_105a2144 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_101c8480(param_2);
    uVar5 = DAT_105a2144;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
        DAT_105a2144 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_105a213c;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105a213c = 0xffff;
        DAT_105a213e = 0xffff;
        DAT_105a2140 = 0xffff;
        DAT_105a2142 = 1;
        DAT_105a2144 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_105a213c;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



int __thiscall FUN_10211800(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102114a0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0xec;
    FUN_102dafa0(iVar2 + 0xec,iVar2,iVar1 * 0xec);
  }
  return param_2;
}



void __fastcall FUN_10211860(undefined1 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *param_1 = 0;
  return;
}



void __thiscall FUN_10211880(undefined1 *param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iStack_8;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar1 = DAT_10548328;
  if (DAT_10548328 != 0) {
    RandomSeed(*(undefined4 *)(DAT_10548328 + 0x122c));
    iStack_8 = 1;
    if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
      do {
        cVar2 = (**(code **)(*(int *)(iVar1 + 0x5d8) + 0x10))(iStack_8);
        if ((((cVar2 != '\0') && (piVar4 = (int *)FUN_1016d050(iStack_8), piVar4 != (int *)0x0)) &&
            (cVar2 = (**(code **)(*piVar4 + 0x220))(), cVar2 != '\0')) &&
           ((iVar5 = (**(code **)(*piVar4 + 0x130))(), iVar5 != 1 &&
            ((param_3 == -1 || (iVar5 = (**(code **)(*piVar4 + 0x130))(), iVar5 == param_3)))))) {
          iVar5 = FUN_10211800(*(undefined4 *)(param_1 + 0x10));
          piVar6 = (int *)(iVar5 * 0xec + *(int *)(param_1 + 4));
          uVar7 = FUN_1005df20(0x20);
          FUN_102db010(piVar6 + 2,uVar7);
          *piVar6 = piVar4[0x658];
          uVar3 = (**(code **)(*piVar4 + 0x3ec))();
          *(undefined1 *)((int)piVar6 + 5) = uVar3;
          if ((*(char *)((int)piVar4 + 0x11f) == '\0') && (*(char *)((int)piVar4 + 0x1b7d) == '\0'))
          {
            uVar3 = 1;
          }
          else {
            uVar3 = 0;
          }
          *(undefined1 *)((int)piVar6 + 7) = uVar3;
          *(undefined1 *)(piVar6 + 1) = 0;
          *(undefined1 *)((int)piVar6 + 6) = 0;
          if (((param_2 == 1) && (param_3 == 2)) && (cVar2 = FUN_1021c830(), cVar2 != '\0')) {
            uVar3 = FUN_1021c840(piVar4);
            *(undefined1 *)((int)piVar6 + 7) = uVar3;
          }
          for (iVar5 = FUN_1026b030(); iVar5 != -1; iVar5 = FUN_10171a10(iVar5)) {
            piVar8 = (int *)FUN_1005dfb0(iVar5);
            if (piVar8 == piVar4) {
              *(undefined1 *)(piVar6 + 1) = 1;
            }
          }
          if ((((*(char *)((int)piVar6 + 5) != '\0') &&
               (cVar2 = (**(code **)(*piVar4 + 0x220))(), cVar2 != '\0')) &&
              (piVar8 = (int *)FUN_100a8c80(piVar4[0x94a]), piVar8 != (int *)0x0)) &&
             (cVar2 = (**(code **)(*piVar8 + 0x220))(), cVar2 != '\0')) {
            *(undefined1 *)((int)piVar6 + 6) = 1;
            piVar4 = piVar8;
          }
          iVar5 = 0;
          piVar6 = piVar6 + 10;
          do {
            iVar10 = 2;
            if (iVar5 - 0x1bU < 0xf) {
              iVar10 = 3;
            }
            cVar2 = (**(code **)(*piVar4 + 0x3ec))();
            if ((cVar2 == '\0') || (iVar9 = (**(code **)(*piVar4 + 0x130))(), iVar9 == iVar10)) {
              iVar10 = FUN_10210f80(piVar4,iVar5,param_2);
              *piVar6 = iVar10;
            }
            else {
              *piVar6 = -0x80000000;
            }
            iVar5 = iVar5 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar5 < 0x2a);
        }
        iStack_8 = iStack_8 + 1;
      } while (iStack_8 <= *(int *)(PTR_DAT_10503500 + 0x14));
    }
    *param_1 = 1;
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x10211d0f)

undefined4 __thiscall FUN_10211ae0(char *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int local_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined4 local_4;
  
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = 0;
  if ((*(int *)(param_1 + 0x10) == 0) || (0x29 < param_3)) {
    return 0;
  }
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_3c = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      iVar3 = local_3c;
      iVar4 = RandomInt(0,100);
      if (iVar4 < 0x32) {
        iVar4 = local_24;
      }
      else {
        iVar4 = 0;
      }
      FUN_10231af0(iVar4,&local_3c);
      local_3c = iVar3 + 1;
    } while (local_3c < *(int *)(param_1 + 0x10));
  }
  iVar3 = local_30;
  local_c = 0xffff;
  local_8 = 0xffff;
  local_6 = 0xffff;
  local_3c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_a = 0;
  local_4 = 0;
  local_1c = &LAB_10210df0;
  if ((&DAT_10516ae4)[param_3 * 8] == '\0') {
    local_1c = &LAB_103231a0;
  }
  iVar4 = 0;
  iStack_38 = 0;
  if (0 < local_24) {
    do {
      iVar1 = *(int *)(iVar3 + iVar4 * 4);
      iStack_38 = *(int *)(*(int *)(param_1 + 4) + 0x28 + (iVar1 * 0x3b + param_3) * 4);
      if (iStack_38 != -0x80000000) {
        if (local_3c < iStack_38) {
          local_3c = iStack_38;
        }
        iStack_34 = iVar1;
        FUN_101c9940(&iStack_38);
        iVar6 = iVar6 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_24);
    iStack_38 = iVar6;
  }
  iVar6 = iStack_38;
  *(int *)(param_2 + 0x260) = iStack_38;
  uVar5 = FUN_102115a0();
  param_3 = 0;
  puVar7 = (undefined1 *)(param_2 + 0x128);
  while (param_3 < iVar6) {
    iVar6 = (uVar5 & 0xffff) * 0x10;
    uVar2 = *(undefined4 *)(local_18 + 8 + iVar6);
    iVar6 = *(int *)(local_18 + 0xc + iVar6) * 0xec;
    FUN_102db010(puVar7 + -0x28,iVar6 + 8 + *(int *)(param_1 + 4),0x20);
    *(undefined4 *)(puVar7 + -4) = *(undefined4 *)(iVar6 + *(int *)(param_1 + 4));
    *puVar7 = *(undefined1 *)(iVar6 + 4 + *(int *)(param_1 + 4));
    puVar7[1] = *(undefined1 *)(iVar6 + 5 + *(int *)(param_1 + 4));
    puVar7[2] = *(undefined1 *)(iVar6 + 6 + *(int *)(param_1 + 4));
    puVar7[3] = *(undefined1 *)(iVar6 + 7 + *(int *)(param_1 + 4));
    *(undefined4 *)(puVar7 + -8) = uVar2;
    uVar5 = FUN_10211650(uVar5 & 0xffff);
    param_3 = param_3 + 1;
    puVar7 = puVar7 + 0x2c;
    if (7 < param_3) break;
    iVar6 = iStack_38;
  }
  FUN_101c8a10();
  if ((-1 < local_10) && (local_18 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_18);
  }
  if ((-1 < local_28) && (local_30 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_30);
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10211d60(void)

{
  if ((_DAT_105b3b84 & 1) == 0) {
    _DAT_105b3b84 = _DAT_105b3b84 | 1;
    FUN_100d4850(&DAT_105b3ad0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105b3b0c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4850(&DAT_105b3b48,"m_order",0x5d8,4,0,0);
  }
  FUN_100d4520(&DAT_105b3b0c,2,"DT_SurvivorPosition");
  return 1;
}



void __fastcall FUN_10211e40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0x41200000;
  local_14 = 0x41200000;
  local_10 = 0x41200000;
  local_c = 0xc1200000;
  local_8 = 0xc1200000;
  local_4 = 0xc1200000;
  iVar1 = *DAT_1054ca1c;
  uVar2 = (**(code **)(*(int *)(param_1 + -0xc) + 0x30))(0xff,0x32,0x32,0xff,0x3c23d70a);
  uVar2 = (**(code **)(*(int *)(param_1 + -0xc) + 0x2c))(&local_c,&local_18,uVar2);
  (**(code **)(iVar1 + 4))(uVar2);
  return;
}



void FUN_10211ec0(void)

{
  FUN_10119b00();
  FUN_10119b00();
  return;
}



undefined4 __thiscall FUN_10211ed0(undefined4 param_1,byte param_2)

{
  FUN_1000d460();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined * FUN_10211ef0(void)

{
  return &DAT_105b3eb8;
}



int FUN_10211f00(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_1000d510(param_1,param_2);
  if ((((param_2 != (int *)0x0) && (iVar2 != -2)) &&
      (cVar1 = (**(code **)(*param_2 + 0x220))(), cVar1 != '\0')) &&
     ((param_1 < 6 && (iVar3 = (**(code **)(*param_2 + 0x130))(), iVar3 == 2)))) {
    iVar3 = 0;
    cVar1 = FUN_101fd740(7);
    if (cVar1 != '\0') {
      iVar3 = FUN_10362b70();
    }
    iVar2 = iVar2 + iVar3;
  }
  return iVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102121a0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  fVar2 = (float)param_1 / (float)param_2;
  fVar1 = 1.0;
  if ((fVar2 <= 1.0) && (fVar1 = fVar2, fVar2 < 0.0)) {
    fVar1 = 0.0;
  }
  if (_DAT_10516de8 < fVar1) {
    uVar3 = 1;
    if ((NAN(fVar1) || NAN(_DAT_10516de4)) || fVar1 < _DAT_10516de4 == (fVar1 == _DAT_10516de4)) {
      uVar3 = 2;
    }
    return uVar3;
  }
  return 0;
}



void FUN_10212200(undefined4 *param_1,int param_2)

{
  if (*(int *)(DAT_105bc364 + 0x30) == 2) {
    *param_1 = *(undefined4 *)(&DAT_10516df8 + param_2 * 4);
    return;
  }
  *param_1 = *(undefined4 *)(&DAT_10516dec + param_2 * 4);
  return;
}



undefined4 * FUN_102122a0(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  return &DAT_105b4d88 + iVar1 * 0x4a;
}



undefined * FUN_102122c0(void)

{
  return &DAT_105b4fd8;
}



undefined4 * FUN_102122d0(int param_1)

{
  return &DAT_105b4d88 + param_1 * 0x4a;
}



void __fastcall FUN_10212350(int param_1)

{
  FUN_10119b00();
  *(undefined4 *)(param_1 + 0x114) = 0xbf800000;
  return;
}



void __fastcall FUN_10212370(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(param_1 + 0x58) = 0;
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar4 = 0;
    pcVar3 = "spawnmode";
    (**(code **)(*piVar2 + 0x2c))("spawnmode",0);
    uVar4 = FUN_1027eb00(pcVar3,uVar4);
    FUN_1027c8a0(uVar4);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar4 = 0;
    pcVar3 = "spawn_hunter";
    (**(code **)(*piVar2 + 0x2c))("spawn_hunter",0);
    uVar4 = FUN_1027eb00(pcVar3,uVar4);
    FUN_1027c8a0(uVar4);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar4 = 0;
    pcVar3 = "spawn_smoker";
    (**(code **)(*piVar2 + 0x2c))("spawn_smoker",0);
    uVar4 = FUN_1027eb00(pcVar3,uVar4);
    FUN_1027c8a0(uVar4);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar4 = 0;
    pcVar3 = "spawn_boomer";
    (**(code **)(*piVar2 + 0x2c))("spawn_boomer",0);
    uVar4 = FUN_1027eb00(pcVar3,uVar4);
    FUN_1027c8a0(uVar4);
  }
  return;
}



void __thiscall FUN_10212460(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | param_2;
  return;
}



void __thiscall FUN_10212470(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & ~param_2;
  return;
}



void __fastcall FUN_10212480(int param_1)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  
  uVar1 = *(uint *)(param_1 + 0x54);
  if (uVar1 != *(uint *)(param_1 + 0x58)) {
    *(uint *)(param_1 + 0x58) = uVar1;
    if ((uVar1 & 1) != 0) {
      piVar2 = (int *)FUN_101d53a0();
      pcVar3 = "DeathPanelOpen";
      (**(code **)(*piVar2 + 0x30))("DeathPanelOpen");
      FUN_1028f2a0(pcVar3);
      return;
    }
    if ((uVar1 & 2) != 0) {
      piVar2 = (int *)FUN_101d53a0();
      pcVar3 = "ZombieIntroPanelOpen";
      (**(code **)(*piVar2 + 0x30))("ZombieIntroPanelOpen");
      FUN_1028f2a0(pcVar3);
      return;
    }
    piVar2 = (int *)FUN_101d53a0();
    pcVar3 = "ResetChatPosition";
    (**(code **)(*piVar2 + 0x30))("ResetChatPosition");
    FUN_1028f2a0(pcVar3);
  }
  return;
}



int FUN_10212530(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_102da170(param_1,(&PTR_s_default_10516ea0)[iVar2]);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return 0x10;
}



void __thiscall FUN_10212570(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  if (param_2 == (char *)0x0) {
    param_2 = "scripts/postprocess.txt";
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 != 0) {
    FUN_102de100("post_process");
  }
  if (DAT_105c5e90 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_105c5e90 + 4;
  }
  cVar1 = FUN_102dff80(iVar2,param_2,0);
  if (cVar1 == '\0') {
    Warning("Error loading postprocessing params from file %s\n",param_2);
    FUN_102df1f0();
    return;
  }
  iVar2 = FUN_102dde60();
  while (iVar2 != 0) {
    uVar3 = FUN_102ddbb0();
    iVar2 = FUN_10212530(uVar3);
    if (iVar2 == 0x10) {
      uVar3 = FUN_102ddbb0();
      Warning("Unknown postprocess effect type: %s\n",uVar3);
    }
    else {
      fVar4 = (float10)FUN_102deb90("localcontrast",0);
      (&DAT_10516ee0)[iVar2 * 6] = (float)fVar4;
      fVar4 = (float10)FUN_102deb90("edgelocalcontrast",0);
      (&DAT_10516ee4)[iVar2 * 6] = (float)fVar4;
      fVar4 = (float10)FUN_102deb90("vignettestart",0x3f800000);
      (&DAT_10516ee8)[iVar2 * 6] = (float)fVar4;
      fVar4 = (float10)FUN_102deb90("vignetteend",0x40000000);
      (&DAT_10516eec)[iVar2 * 6] = (float)fVar4;
      fVar4 = (float10)FUN_102deb90("vignetteblur",0);
      (&DAT_10516ef0)[iVar2 * 6] = (float)fVar4;
      fVar4 = (float10)FUN_102deb90("fadetoblack",0);
      (&DAT_10516ef4)[iVar2 * 6] = (float)fVar4;
    }
    iVar2 = FUN_102dde90();
  }
  iVar2 = *(int *)(param_1 + 0x90);
  if (iVar2 < 0x10) {
    *(undefined4 *)(param_1 + 0xbc) = (&DAT_10516ee0)[iVar2 * 6];
    *(undefined4 *)(param_1 + 0xc0) = (&DAT_10516ee4)[iVar2 * 6];
    *(undefined4 *)(param_1 + 0xc4) = (&DAT_10516ee8)[iVar2 * 6];
    *(undefined4 *)(param_1 + 200) = (&DAT_10516eec)[iVar2 * 6];
    *(undefined4 *)(param_1 + 0xcc) = (&DAT_10516ef0)[iVar2 * 6];
    *(undefined4 *)(param_1 + 0xd0) = (&DAT_10516ef4)[iVar2 * 6];
  }
  FUN_102df1f0();
  return;
}



void FUN_10212740(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_1005f470();
    if (iVar1 != 0) {
      *param_2 = *(undefined4 *)(iVar1 + 0x5d8);
      param_2[1] = *(undefined4 *)(iVar1 + 0x5dc);
      param_2[2] = *(undefined4 *)(iVar1 + 0x5e0);
      param_2[3] = *(undefined4 *)(iVar1 + 0x5e4);
      param_2[4] = *(undefined4 *)(iVar1 + 0x5e8);
      param_2[5] = *(undefined4 *)(iVar1 + 0x5ec);
      return;
    }
  }
  *param_2 = DAT_10516ee0;
  param_2[1] = DAT_10516ee4;
  param_2[2] = DAT_10516ee8;
  param_2[3] = DAT_10516eec;
  param_2[4] = DAT_10516ef0;
  param_2[5] = DAT_10516ef4;
  return;
}



void __thiscall FUN_102127d0(int *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  
  *param_2 = 0.0;
  *param_3 = 0.0;
  *param_4 = 0.0;
  piVar3 = (int *)FUN_101fb280(0xffffffff);
  if (piVar3 == (int *)0x0) {
    return;
  }
  fVar5 = (float10)(**(code **)(*param_1 + 0xa4))();
  if ((float10)1.0 <= fVar5) {
    cVar2 = FUN_101fc490(5);
    if ((cVar2 == '\0') && (iVar4 = (**(code **)(*piVar3 + 0x3cc))(), 0 < iVar4)) {
      *param_2 = *(float *)(DAT_105b47c4 + 0x2c);
      *param_3 = *(float *)(DAT_105b480c + 0x2c);
      fVar1 = *(float *)(DAT_105b4854 + 0x2c);
    }
    else {
      iVar4 = (**(code **)(*piVar3 + 0x130))();
      if (iVar4 == 3) {
        if (*(int *)(DAT_105bc364 + 0x30) == 2) {
          *param_2 = *(float *)(DAT_105acf54 + 0x2c);
          *param_3 = *(float *)(DAT_105acf9c + 0x2c);
          iVar4 = DAT_105acfe4;
        }
        else {
          *param_2 = *(float *)(DAT_105ace7c + 0x2c);
          *param_3 = *(float *)(DAT_105acec4 + 0x2c);
          iVar4 = DAT_105acf0c;
        }
      }
      else {
        *param_2 = *(float *)(DAT_105b489c + 0x2c);
        *param_3 = *(float *)(DAT_105b48e4 + 0x2c);
        iVar4 = DAT_105b492c;
      }
      fVar1 = *(float *)(iVar4 + 0x2c);
    }
  }
  else if (*(int *)(DAT_105bc364 + 0x30) == 2) {
    *param_2 = *(float *)(DAT_105b4a4c + 0x2c);
    *param_3 = *(float *)(DAT_105b4a94 + 0x2c);
    fVar1 = *(float *)(DAT_105b4adc + 0x2c);
  }
  else {
    *param_2 = *(float *)(DAT_105b4974 + 0x2c);
    *param_3 = *(float *)(DAT_105b49bc + 0x2c);
    fVar1 = *(float *)(DAT_105b4a04 + 0x2c);
  }
  *param_4 = fVar1;
  *param_2 = *(float *)(DAT_105acd14 + 0x2c) * *param_2;
  *param_3 = *(float *)(DAT_105acd14 + 0x2c) * *param_3;
  *param_4 = *(float *)(DAT_105acd14 + 0x2c) * *param_4;
  return;
}



void FUN_10212960(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_102e4470("gameui");
  if (iVar2 != 0) {
    pcVar3 = (code *)FUN_102e46b0(iVar2);
    if ((pcVar3 != (code *)0x0) && (piVar4 = (int *)(*pcVar3)("GameUI011",0), piVar4 != (int *)0x0))
    {
      if ((param_1 == 1) && (puVar5 = (undefined4 *)FUN_10258a90(), puVar5 != (undefined4 *)0x0)) {
        iVar1 = *piVar4;
        uVar6 = (**(code **)*puVar5)();
        (**(code **)(iVar1 + 0x40))(uVar6);
        FUN_102e46a0(iVar2);
        return;
      }
      (**(code **)(*piVar4 + 0x40))(0);
    }
    FUN_102e46a0(iVar2);
  }
  return;
}



void FUN_102129e0(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_1005dfb0(0xffffffff);
  if (iVar1 == 0) {
    return;
  }
  FUN_1020a160();
  FUN_102099d0();
  return;
}



void __fastcall FUN_10212a00(int param_1)

{
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)PTR_DAT_10503500;
  return;
}



float10 FUN_10212a10(void)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar3 = FUN_100b44f0();
  uVar7 = 0;
  uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\Terror\\TerrorClientmode.cpp",0xaab,uVar3,uVar4,uVar7);
  piVar5 = (int *)FUN_101fb220(0xffffffff);
  if (((piVar5 == (int *)0x0) || (cVar2 = (**(code **)(*piVar5 + 0x3a8))(), cVar2 != '\0')) ||
     (iVar6 = (**(code **)(*piVar5 + 0x130))(), iVar6 != 3)) {
    iVar6 = DAT_105b4b6c;
  }
  else {
    uVar3 = (**(code **)(*piVar5 + 0x37c))();
    switch(uVar3) {
    case 1:
      fVar1 = *(float *)(DAT_105b4c8c + 0x2c);
      FUN_100a16c0();
      return (float10)fVar1;
    case 2:
      iVar6 = DAT_105b4c44;
      break;
    case 3:
      fVar1 = *(float *)(DAT_105b4bb4 + 0x2c);
      FUN_100a16c0();
      return (float10)fVar1;
    default:
      fVar1 = *(float *)(DAT_105b4b6c + 0x2c);
      FUN_100a16c0();
      return (float10)fVar1;
    case 5:
      fVar1 = *(float *)(DAT_105b4bfc + 0x2c);
      FUN_100a16c0();
      return (float10)fVar1;
    }
  }
  fVar1 = *(float *)(iVar6 + 0x2c);
  FUN_100a16c0();
  return (float10)fVar1;
}



void __thiscall FUN_10212d80(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_1027a840();
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x8c) = param_2;
  }
  return;
}



undefined4 __thiscall FUN_10212da0(undefined4 param_1,byte param_2)

{
  FUN_101d5780();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10212e20(int param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  uVar2 = *(uint *)(param_1 + 0x1c48);
  if (uVar2 != 0xffffffff) {
    piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
    if (((piVar1 != (int *)0x0) && (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
      puVar4 = (undefined4 *)(param_1 + 0x1c54);
      goto LAB_10212e60;
    }
  }
  puVar4 = &DAT_105ebd0c;
LAB_10212e60:
  *param_2 = *puVar4;
  uVar3 = puVar4[2];
  param_2[1] = puVar4[1];
  param_2[2] = uVar3;
  return;
}



undefined4 __fastcall FUN_10212e80(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c64);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



void __thiscall
FUN_10212ec0(int *param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  
  if ((char)param_1[0xd] != '\0') {
    if (param_2 != '\0') {
      if (*param_1 == 0) {
        iVar1 = FUN_10001090(0x6c);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_100d75a0(param_1[2],0,0,0,0);
        }
        *param_1 = iVar1;
        if (iVar1 == 0) {
          return;
        }
      }
      FUN_100d8520(param_1[2],param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,0);
      return;
    }
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_100d72b0();
      FUN_10046ec0(iVar1);
      *param_1 = 0;
    }
  }
  return;
}



uint __thiscall FUN_10212f70(int param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  undefined3 uVar2;
  
  if (*(char *)(param_1 + 0x918) == '\0') {
    return in_EAX & 0xffffff00;
  }
  iVar1 = *(int *)(param_1 + 0x91c);
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if ((iVar1 == param_2) || (iVar1 == -1)) {
    return CONCAT31(uVar2,1);
  }
  return CONCAT31(uVar2,param_2 == -1);
}



void __fastcall FUN_102130c0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x5c) == '\0') goto LAB_10213135;
  piVar2 = (int *)FUN_100d80e0(0xffffffff);
  *(undefined1 *)(piVar2 + 0xd) = 0;
  if ((char)piVar2[0xb] == '\0') {
LAB_10213112:
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      FUN_100d72b0();
      FUN_10046ec0(iVar1);
      *piVar2 = 0;
    }
  }
  else if (*piVar2 == 0) {
    FUN_1005dc60(piVar2[2],piVar2[1],piVar2[3],piVar2[4],piVar2[5]);
  }
  else if ((char)piVar2[0xb] == '\0') goto LAB_10213112;
  *(undefined1 *)(param_1 + 0x5c) = 0;
LAB_10213135:
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_10181960(0,0);
    *(undefined1 *)(param_1 + 100) = 0;
  }
  return;
}



void FUN_10213160(float param_1,float *param_2,float *param_3,float *param_4)

{
  *param_2 = (*param_4 - *param_3) * param_1 + *param_3;
  param_2[1] = (param_4[1] - param_3[1]) * param_1 + param_3[1];
  param_2[2] = (param_4[2] - param_3[2]) * param_1 + param_3[2];
  param_2[3] = (param_4[3] - param_3[3]) * param_1 + param_3[3];
  param_2[4] = (param_4[4] - param_3[4]) * param_1 + param_3[4];
  param_2[5] = (param_4[5] - param_3[5]) * param_1 + param_3[5];
  return;
}



void __thiscall FUN_102131d0(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_100b4f70(param_2);
  piVar2 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if (((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x11f) != '\0')) &&
     (*(float *)PTR_DAT_10503500 <= *(float *)(param_1 + 0x4c) + 0.1)) {
    iVar3 = (**(code **)(*piVar2 + 0x3e4))();
    if (iVar3 == 5) {
      uVar1 = 0x41900000;
      goto LAB_1021325f;
    }
    iVar3 = (**(code **)(*piVar2 + 0x3e4))();
    if (iVar3 == 4) {
      uVar1 = 0x41100000;
      goto LAB_1021325f;
    }
    iVar3 = (**(code **)(*piVar2 + 0x3e4))();
    if (iVar3 == 6) {
      uVar1 = 0x41400000;
      goto LAB_1021325f;
    }
  }
  uVar1 = 0;
LAB_1021325f:
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  local_4 = DAT_105ebd20;
  local_c = DAT_105ebd18;
  local_8 = *(float *)(param_1 + 0x50);
  *(float *)(param_2 + 0x38) = *(float *)(param_2 + 0x38) + DAT_105ebd18;
  *(float *)(param_2 + 0x3c) = *(float *)(param_2 + 0x3c) + local_8;
  *(float *)(param_2 + 0x40) = *(float *)(param_2 + 0x40) + local_4;
  if (*(int *)(param_1 + 0x10c) == 0) {
    return;
  }
  local_c = -local_c;
  local_8 = -local_8;
  local_4 = -local_4;
  FUN_10102030(&local_c);
  return;
}



undefined4 * __fastcall FUN_102132f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_101d5dd0();
  *param_1 = &PTR_FUN_104366f4;
  param_1[0x5b] = &PTR_FUN_104366cc;
  param_1[0x5c] = &PTR_LAB_104366bc;
  if (DAT_105b51d8 == '\0') {
    DAT_105b51d8 = '\x01';
    iVar1 = FUN_10288960("FullscreenTerrorViewport");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10212230;
    uVar2 = FUN_10288960("TerrorViewport");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b51d9 == '\0') {
    DAT_105b51d9 = '\x01';
    iVar1 = FUN_1028eae0("FullscreenTerrorViewport");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10212230;
    uVar2 = FUN_1028eae0("TerrorViewport");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b51da == '\0') {
    DAT_105b51da = '\x01';
    iVar1 = FUN_102889a0("FullscreenTerrorViewport");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10212230;
    uVar2 = FUN_102889a0("TerrorViewport");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 FUN_10213430(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  if (*(int *)(PTR_DAT_10503500 + 0x14) < 1) {
    return 1;
  }
  do {
    piVar2 = (int *)FUN_1016d050(iVar3);
    if (((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) &&
       (cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar3), cVar1 != '\0')) {
      if (piVar2 != (int *)0xfffffdb0) {
        FUN_10127660("blood_bleedout",1,0xffffffff);
        FUN_10127660("blood_incapacitated",1,0xffffffff);
      }
      FUN_10037070();
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 <= *(int *)(PTR_DAT_10503500 + 0x14));
  return 1;
}



void __fastcall FUN_102134d0(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 0x1ca4)) {
    fVar1 = (float10)FUN_100d51e0();
    fVar1 = ((float10)*(float *)(param_1 + 0x1ca4) - fVar1) / (float10)*(float *)(param_1 + 0x1ca0);
    if ((fVar1 < (float10)0) || ((float10)1 < fVar1)) {
      return;
    }
  }
  return;
}



void FUN_10213540(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float local_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined **appuStack_c8 [4];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [32];
  float fStack_8c;
  char cStack_82;
  char cStack_81;
  undefined1 auStack_60 [92];
  
  FUN_102dd860(&local_104);
  piVar1 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  FUN_1016d2c0(0,0,0);
  appuStack_c8[0] = &PTR_FUN_103cf7f0;
  iVar3 = 100;
  do {
    iVar2 = FUN_10156810();
    fStack_e0 = (float)iVar2 * 3.051851e-05 * 360.0;
    iVar2 = FUN_10156810();
    fStack_dc = (float)iVar2 * 3.051851e-05 * 360.0;
    iVar2 = FUN_10156810();
    fStack_cc = (float)iVar2 * 3.051851e-05 * 360.0;
    fStack_d4 = fStack_e0;
    fStack_d0 = fStack_dc;
    FUN_1034ac10(&fStack_d4,&fStack_f8);
    fStack_ec = fStack_f8 * 200.0 + local_104;
    fStack_e8 = fStack_100 + fStack_f4 * 200.0;
    fStack_e4 = fStack_f0 * 200.0 + fStack_fc;
    FUN_100128b0(&local_104,&fStack_ec);
    (**(code **)(*DAT_1054ca50 + 0x14))(auStack_60,0x200400b,appuStack_c8,auStack_b8);
    if (*(int *)(DAT_1059491c + 0x30) != 0) {
      FUN_1016ff00(auStack_b8,auStack_ac,0xff,0,0,1,0xbf800000);
    }
    if (((fStack_8c < 1.0) || (cStack_82 != '\0')) || (cStack_81 != '\0')) {
      FUN_1016d730(auStack_b8,0);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  (**(code **)(*piVar1 + 0x68))();
  return;
}



void __fastcall FUN_102136f0(int param_1)

{
  *(undefined4 *)(param_1 + 0x110) = 0;
  FUN_10248630();
  FUN_102130c0();
  if (*(char *)(param_1 + 0x108) != '\0') {
    *(undefined1 *)(param_1 + 0x108) = 0;
  }
  FUN_10119b00();
  return;
}



void __fastcall FUN_10213730(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  
  piVar7 = (int *)FUN_101fb220(0xffffffff);
  piVar8 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  cVar5 = thunk_FUN_1021c260();
  if ((cVar5 != '\0') && (piVar8 != (int *)0x0)) {
    if (*(int *)(DAT_105adfa4 + 0x30) == 0) {
      piVar7 = (int *)FUN_101fb280(0xffffffff);
    }
    else {
      iVar9 = (**(code **)(*piVar8 + 0x130))();
      if (iVar9 != 1) {
        iVar9 = (**(code **)(*piVar8 + 0x3e4))();
        if (iVar9 != 1) {
          piVar7 = piVar8;
        }
      }
    }
  }
  if (piVar7 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    return;
  }
  bVar11 = false;
  cVar5 = '\0';
  bVar4 = false;
  if ((*(char *)((int)piVar7 + 0x11f) == '\0') ||
     ((*(int *)(DAT_105adfa4 + 0x30) != 0 && (iVar9 = (**(code **)(*piVar8 + 0x3e4))(), iVar9 != 1))
     )) {
    iVar9 = (**(code **)(*piVar7 + 0x130))();
    if (iVar9 == 2) {
      if (((*(char *)((int)piVar7 + 0x11f) == '\0') && (piVar7[0x6e4] == 2)) &&
         (iVar9 = FUN_1005f580(), iVar9 == 0)) {
        bVar11 = true;
      }
      else {
        bVar11 = *(int *)(DAT_105b51ac + 0x30) != 0;
      }
    }
    else if (iVar9 == 3) {
      cVar6 = FUN_1005e020(piVar7);
      if ((cVar6 == '\0') || (cVar6 = (**(code **)(*piVar7 + 0x380))(), cVar6 == '\0')) {
        bVar10 = true;
        fVar3 = 0.1;
        goto LAB_102137fe;
      }
      cVar5 = '\0';
      bVar4 = true;
    }
  }
  else {
    cVar5 = FUN_1025cbe0();
    bVar4 = false;
  }
  bVar10 = false;
  fVar3 = -0.1;
LAB_102137fe:
  fVar1 = 0.1;
  if (*(float *)(param_1 + 0x2c) + fVar3 <= 1.0) {
    if (bVar10) {
      fVar3 = fVar1;
    }
    else {
      fVar3 = -0.1;
    }
    if (0.0 <= fVar3 + *(float *)(param_1 + 0x2c)) {
      if (bVar10) {
        fVar3 = fVar1;
      }
      else {
        fVar3 = -0.1;
      }
      fVar3 = fVar3 + *(float *)(param_1 + 0x2c);
    }
    else {
      fVar3 = 0.0;
    }
  }
  else {
    fVar3 = 1.0;
  }
  *(float *)(param_1 + 0x2c) = fVar3;
  if (bVar11) {
    fVar3 = fVar1;
  }
  else {
    fVar3 = -0.1;
  }
  if (fVar3 + *(float *)(param_1 + 0x30) <= 1.0) {
    if (bVar11) {
      fVar3 = fVar1;
    }
    else {
      fVar3 = -0.1;
    }
    if (0.0 <= fVar3 + *(float *)(param_1 + 0x30)) {
      if (bVar11) {
        fVar3 = fVar1;
      }
      else {
        fVar3 = -0.1;
      }
      fVar3 = fVar3 + *(float *)(param_1 + 0x30);
    }
    else {
      fVar3 = 0.0;
    }
  }
  else {
    fVar3 = 1.0;
  }
  *(float *)(param_1 + 0x30) = fVar3;
  if (bVar4) {
    fVar3 = fVar1;
  }
  else {
    fVar3 = -0.1;
  }
  if (fVar3 + *(float *)(param_1 + 0x34) <= 1.0) {
    if (bVar4) {
      fVar3 = fVar1;
    }
    else {
      fVar3 = -0.1;
    }
    if (0.0 <= fVar3 + *(float *)(param_1 + 0x34)) {
      if (bVar4) {
        fVar3 = fVar1;
      }
      else {
        fVar3 = -0.1;
      }
      fVar3 = fVar3 + *(float *)(param_1 + 0x34);
    }
    else {
      fVar3 = 0.0;
    }
  }
  else {
    fVar3 = 1.0;
  }
  *(float *)(param_1 + 0x34) = fVar3;
  if (cVar5 == '\0') {
    fVar2 = -0.1;
  }
  else {
    fVar2 = fVar1;
  }
  if (fVar2 + *(float *)(param_1 + 0x38) <= 1.0) {
    if (cVar5 == '\0') {
      fVar2 = -0.1;
    }
    else {
      fVar2 = fVar1;
    }
    if (0.0 <= fVar2 + *(float *)(param_1 + 0x38)) {
      if (cVar5 == '\0') {
        fVar1 = -0.1;
      }
      fVar1 = *(float *)(param_1 + 0x38) + fVar1;
    }
    else {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  *(float *)(param_1 + 0x38) = fVar1;
  if (fVar3 <= 0.0) {
    if (DAT_105b4550 != '\0') {
      FUN_102dc5a0();
    }
    DAT_105b4550 = 0;
    return;
  }
  if (DAT_105b4550 == '\0') {
    FUN_102dc570(*(undefined4 *)(DAT_105b465c + 0x2c));
  }
  DAT_105b4550 = 1;
  return;
}



void __fastcall FUN_10213a20(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  FUN_10213730();
  FUN_100c8a10(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x2c),0);
  FUN_100c8a10(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x30),0);
  FUN_100c8a10(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x34),0);
  FUN_100c8a10(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x38),0);
  piVar2 = (int *)FUN_101fb280(0xffffffff);
  cVar1 = thunk_FUN_1021c260();
  if (cVar1 != '\0') {
    piVar3 = (int *)thunk_FUN_1005dfb0(0xffffffff);
    if (piVar3 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar3 + 0x130))();
      if ((iVar4 != 1) && (*(int *)(DAT_105adfa4 + 0x30) != 0)) {
        iVar4 = (**(code **)(*piVar3 + 0x3e4))();
        if (iVar4 != 1) {
          piVar2 = piVar3;
        }
      }
    }
  }
  if (piVar2 != (int *)0x0) {
    iVar4 = FUN_1005f4b0();
    if (iVar4 != *(int *)(param_1 + 0x110)) {
      if (*(int *)(param_1 + 0x110) != 0) {
        FUN_10068a30(0,0);
      }
      if (iVar4 != 0) {
        FUN_10068a30(1,*(int *)(param_1 + 0x110) == 0);
      }
      *(int *)(param_1 + 0x110) = iVar4;
    }
  }
  return;
}



void __fastcall FUN_10213b30(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar2 = (float10)0;
  if (fVar2 < (float10)*(float *)(param_1 + 0xa0)) {
    fVar2 = (float10)FUN_100d51e0();
    fVar2 = ((float10)*(float *)(param_1 + 0xa0) - fVar2) / (float10)*(float *)(param_1 + 0x9c);
    fVar1 = (float10)0;
    if ((fVar2 < (float10)0) || (fVar1 = (float10)1, (float10)1 < fVar2)) {
      fVar2 = fVar1;
    }
  }
  fVar2 = (float10)1 - fVar2;
  *(float *)(param_1 + 0xd4) =
       (float)(((float10)*(float *)(param_1 + 0xbc) - (float10)*(float *)(param_1 + 0xa4)) * fVar2 +
              (float10)*(float *)(param_1 + 0xa4));
  *(float *)(param_1 + 0xd8) =
       (float)(((float10)*(float *)(param_1 + 0xc0) - (float10)*(float *)(param_1 + 0xa8)) * fVar2 +
              (float10)*(float *)(param_1 + 0xa8));
  *(float *)(param_1 + 0xdc) =
       (float)(((float10)*(float *)(param_1 + 0xc4) - (float10)*(float *)(param_1 + 0xac)) * fVar2 +
              (float10)*(float *)(param_1 + 0xac));
  *(float *)(param_1 + 0xe0) =
       (float)(((float10)*(float *)(param_1 + 200) - (float10)*(float *)(param_1 + 0xb0)) * fVar2 +
              (float10)*(float *)(param_1 + 0xb0));
  *(float *)(param_1 + 0xe4) =
       (float)(((float10)*(float *)(param_1 + 0xcc) - (float10)*(float *)(param_1 + 0xb4)) * fVar2 +
              (float10)*(float *)(param_1 + 0xb4));
  *(float *)(param_1 + 0xe8) =
       (float)(((float10)*(float *)(param_1 + 0xd0) - (float10)*(float *)(param_1 + 0xb8)) * fVar2 +
              (float10)*(float *)(param_1 + 0xb8));
  return;
}



void FUN_10213c20(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  (**(code **)(*piVar1 + 0x18))(param_1);
  (**(code **)(*piVar1 + 0x98))(0,0,param_1,param_2);
  (**(code **)(*piVar1 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x10213c79. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))();
  return;
}



uint __thiscall FUN_10213c80(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined2 extraout_var;
  int iVar8;
  bool bVar9;
  float10 fVar10;
  undefined8 uVar11;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  int local_8c;
  undefined4 local_84;
  float fStack_80;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  float afStack_64 [6];
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  local_8c = 0;
  local_84 = param_1;
  do {
    iVar8 = 1;
    bVar9 = local_8c == 1;
    bVar2 = false;
    if (bVar9) {
      (**(code **)(*(int *)*param_3 + 0x1ac))();
    }
    (**(code **)(*DAT_1054ca18 + 0x1c))();
    fVar10 = (float10)(**(code **)(*DAT_1054ca18 + 0x14))();
    fStack_80 = (float)fVar10;
    if (bVar9) {
      (**(code **)(*DAT_105c5e94 + 0x130))("_rt_FullFrameFB","RenderTargets",1,0);
      FUN_10213c20();
      uVar11 = 0;
      uVar4 = 0;
      (**(code **)(*(int *)*param_3 + 0x120))();
      (**(code **)(*(int *)*param_3 + 0x30))(1,0,0,uVar4,uVar11);
      uVar4 = (**(code **)(*DAT_105c5e94 + 0x118))("dev/glow_color","Other textures",1,0);
      (**(code **)(*DAT_105c5e2c + 0x74))(uVar4,0);
    }
    do {
      piVar5 = (int *)FUN_1016d050();
      if ((((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0x220))(), cVar3 != '\0')) &&
          (cVar3 = (**(code **)(piVar5[2] + 0x20))(), cVar3 == '\0')) &&
         (cVar3 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(), cVar3 != '\0')) {
        fStack_98 = 0.0;
        fStack_94 = 0.0;
        fStack_90 = 0.0;
        fStack_9c = 0.0;
        FUN_101ff900(&fStack_98,&fStack_94,&fStack_90,&fStack_9c);
        if (NAN(fStack_9c) || fStack_9c < 0.0 == (fStack_9c == 0.0)) {
          if (!bVar9) goto LAB_102141d4;
          if (*(int *)(DAT_105b46ec + 0x30) != 0) {
            (**(code **)(*DAT_1054ca0c + 0x78))
                      (DAT_1054ca0c,piVar5[0x658] + 10,"Character %d: %.2f %.2f %.2f %.2f",
                       piVar5[0x658],(double)fStack_98,(double)fStack_94,(double)fStack_90,
                       (double)fStack_9c);
          }
          afStack_64[5] = fStack_98;
          fStack_4c = fStack_94;
          fStack_48 = fStack_90;
          fStack_44 = fStack_9c;
          (**(code **)(*DAT_1054ca18 + 0x10))();
          (**(code **)(*DAT_1054ca18 + 0x18))(afStack_64 + 4);
          fStack_90 = (float)(int)ROUND(fStack_4c * 255.0);
          (**(code **)(piVar5[1] + 0x24))();
          iVar6 = (**(code **)(*piVar5 + 0x130))();
          if ((iVar6 == 2) && (iVar6 = FUN_1001a210(), iVar6 != 0)) {
            do {
              (**(code **)(*(int *)(iVar6 + 4) + 0x24))(&DAT_10000e01);
              uVar7 = *(uint *)(iVar6 + 0x1e4);
              if ((uVar7 == 0xffffffff) ||
                 ((piVar5 = (int *)(PTR_DAT_10503b80 + (uVar7 & 0xfff) * 0x10 + 4),
                  piVar5 == (int *)0x0 || (piVar5[1] != uVar7 >> 0xc)))) {
                iVar6 = 0;
              }
              else {
                iVar6 = *piVar5;
              }
            } while (iVar6 != 0);
          }
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x21);
    piVar5 = (int *)FUN_101fb220();
    uVar7 = (**(code **)(*piVar5 + 0x3d0))();
    if ((int)uVar7 < 1) {
LAB_1021403a:
      iVar8 = 0;
      if (0 < DAT_105a934c) {
        do {
          iVar6 = *(int *)(DAT_105a9340 + iVar8 * 4);
          uVar7 = (**(code **)(*piVar5 + 0x130))();
          if ((*(char *)(iVar6 + 0x918) != '\0') &&
             (((*(uint *)(iVar6 + 0x91c) == uVar7 || (*(uint *)(iVar6 + 0x91c) == 0xffffffff)) ||
              (uVar7 == 0xffffffff)))) {
            uStack_70 = 0;
            fStack_6c = 0.0;
            uStack_68 = 0;
            afStack_64[0] = 0.0;
            FUN_101f4030();
            uVar7 = CONCAT22(extraout_var,
                             (ushort)(afStack_64[0] < 0.0) << 8 | (ushort)NAN(afStack_64[0]) << 10 |
                             (ushort)(afStack_64[0] == 0.0) << 0xe);
            if (NAN(afStack_64[0]) || afStack_64[0] < 0.0 == (afStack_64[0] == 0.0)) {
              if (bVar9) {
                (**(code **)(*DAT_1054ca18 + 0x10))();
                (**(code **)(*DAT_1054ca18 + 0x18))(auStack_74);
                fStack_90 = (float)(int)ROUND(fStack_6c * 255.0);
                uVar7 = (**(code **)(*(int *)(iVar6 + 4) + 0x24))();
              }
              else {
                bVar2 = true;
              }
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < DAT_105a934c);
      }
      if (bVar9) {
        (**(code **)(*DAT_105c5e2c + 0x74))(0);
        (**(code **)(*DAT_1054ca18 + 0x18))();
        (**(code **)(*DAT_1054ca18 + 0x10))();
        if (DAT_105961ce != '\0') {
          FUN_10183240();
        }
        (**(code **)(*(int *)*param_3 + 0x1b0))();
      }
      else if (!bVar2) {
        return uVar7 & 0xffffff00;
      }
    }
    else {
      iVar8 = FUN_100ac910();
      uVar7 = 0;
      if (iVar8 == 0) goto LAB_1021403a;
      uVar7 = piVar5[0x47f];
      if (((uVar7 == 0xffffffff) ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar7 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (uVar7 = uVar7 >> 0xc, piVar1[1] != uVar7)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *piVar1;
      }
      if (iVar8 == iVar6) goto LAB_1021403a;
      if (bVar9) {
        afStack_64[1] = 0.0;
        afStack_64[2] = 0.0;
        afStack_64[3] = 0.0;
        afStack_64[4] = 0.0;
        FUN_102127d0();
        (**(code **)(*DAT_1054ca18 + 0x10))();
        (**(code **)(*DAT_1054ca18 + 0x18))(afStack_64);
        uVar7 = (**(code **)(*(int *)(iVar8 + 4) + 0x24))();
        goto LAB_1021403a;
      }
    }
LAB_102141d4:
    local_8c = local_8c + 1;
    if (1 < local_8c) {
      return CONCAT31((int3)((uint)local_8c >> 8),1);
    }
  } while( true );
}



void __thiscall FUN_10214200(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *unaff_ESI;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int *local_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 local_60 [96];
  
  iVar9 = param_1[3];
  if (iVar9 != 0) {
    local_a8 = param_1;
    (**(code **)(*DAT_1054ca18 + 0xa0))(param_2,0,0,local_60);
    fVar7 = (float10)(**(code **)(*DAT_1054ca18 + 0x14))();
    uStack_b4 = (float)fVar7;
    (**(code **)(*DAT_1054ca18 + 0x10))(0);
    piVar3 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    iStack_a0 = 0;
    iStack_98 = -1;
    uStack_9c = 0xffffffff;
    uStack_b4 = (float)CONCAT31(uStack_b4._1_3_,1);
    uStack_a4 = 8;
    local_a8 = (int *)0x3;
    uStack_b0 = 1;
    uStack_ac = 3;
    if (0 < iVar9) {
      iVar8 = 0;
      while( true ) {
        piVar6 = (int *)(*param_1 + iVar8);
        piVar1 = (int *)*piVar6;
        cVar2 = FUN_101fb9a0();
        if ((cVar2 == '\0') && (iVar4 = (**(code **)(*piVar1 + 0x130))(), iVar4 == 2)) {
          iStack_a0 = 1 << ((char)piVar1[0x658] + 3U & 0x1f);
        }
        else {
          iStack_a0 = 2;
        }
        iStack_98 = iStack_a0;
        (**(code **)(*piVar3 + 0x1cc))(&uStack_b4);
        iVar4 = piVar6[4];
        iVar5 = 0;
        if (0 < iVar4) {
          do {
            (**(code **)(*(int *)(*(int *)(piVar6[1] + iVar5 * 4) + 4) + 0x24))
                      (&DAT_10000e01,auStack_94 + -0x31);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar4);
        }
        iVar8 = iVar8 + 0x18;
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) break;
        param_1 = unaff_ESI;
      }
    }
    uStack_8c = 1;
    uStack_90 = 1;
    uStack_88 = 1;
    uStack_84 = 8;
    uStack_80 = 0;
    uStack_78 = 0xffffffff;
    uStack_7c = 0xffffffff;
    auStack_94[0] = 0;
    (**(code **)(*piVar3 + 0x1cc))(auStack_94);
    (**(code **)(*DAT_1054ca18 + 0x10))(unaff_ESI);
    (**(code **)(*DAT_1054ca18 + 0xa8))(&uStack_7c);
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
  }
  return;
}



void __fastcall FUN_102143f0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  FUN_10119b00();
  iVar1 = FUN_10001090(0x1ec);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_102132f0();
  }
  *(int **)(param_1 + 0x10) = piVar2;
  (**(code **)(*piVar2 + 0x39c))(DAT_1054ca54,DAT_1054ca58);
  puVar3 = (undefined4 *)FUN_102768d0();
                    // WARNING: Could not recover jumptable at 0x1021443d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)*puVar3)();
  return;
}



undefined4 * __fastcall FUN_10214440(undefined4 *param_1)

{
  FUN_101d5760();
  *param_1 = &PTR_FUN_10436ad4;
  param_1[1] = &PTR_LAB_10436ac0;
  FUN_10121400();
  param_1[0x1c] = &PTR_LAB_103c5604;
  param_1[0x1d] = 0;
  (**(code **)(param_1[0x1c] + 4))(param_1 + 0x1d);
  param_1[0x1e] = 0xbf800000;
  (**(code **)(param_1[0x1c] + 4))(param_1 + 0x1e);
  param_1[0x20] = &PTR_LAB_103c5604;
  param_1[0x21] = 0;
  (**(code **)(param_1[0x20] + 4))(param_1 + 0x21);
  param_1[0x22] = 0xbf800000;
  (**(code **)(param_1[0x20] + 4))(param_1 + 0x22);
  param_1[0x26] = &PTR_LAB_103c5604;
  param_1[0x27] = 0;
  (**(code **)(param_1[0x26] + 4))(param_1 + 0x27);
  param_1[0x28] = 0xbf800000;
  (**(code **)(param_1[0x26] + 4))(param_1 + 0x28);
  param_1[0x3b] = &PTR_LAB_103c5604;
  param_1[0x3c] = 0;
  (**(code **)(param_1[0x3b] + 4))(param_1 + 0x3c);
  param_1[0x3d] = 0xbf800000;
  (**(code **)(param_1[0x3b] + 4))(param_1 + 0x3d);
  param_1[0x3e] = &PTR_LAB_103c5604;
  param_1[0x3f] = 0;
  (**(code **)(param_1[0x3e] + 4))(param_1 + 0x3f);
  param_1[0x40] = 0xbf800000;
  (**(code **)(param_1[0x3e] + 4))(param_1 + 0x40);
  param_1[0x46] = 0xffffffff;
  param_1[0x47] = 0xffffffff;
  param_1[0x48] = 0xffffffff;
  param_1[0x49] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x18] = 0;
  param_1[0x11] = 0;
  param_1[0x23] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x7d) = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x29] = DAT_10516ee0;
  param_1[0x2a] = DAT_10516ee4;
  param_1[0x2b] = DAT_10516ee8;
  param_1[0x2c] = DAT_10516eec;
  param_1[0x2d] = DAT_10516ef0;
  param_1[0x2e] = DAT_10516ef4;
  param_1[0x2f] = DAT_10516ee0;
  param_1[0x30] = DAT_10516ee4;
  param_1[0x31] = DAT_10516ee8;
  param_1[0x32] = DAT_10516eec;
  param_1[0x33] = DAT_10516ef0;
  param_1[0x34] = DAT_10516ef4;
  param_1[0x35] = DAT_10516ee0;
  param_1[0x36] = DAT_10516ee4;
  param_1[0x37] = DAT_10516ee8;
  param_1[0x38] = DAT_10516eec;
  param_1[0x39] = DAT_10516ef0;
  param_1[0x3a] = DAT_10516ef4;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x109) = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0xbf800000;
  param_1[0x44] = 0;
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  return param_1;
}



undefined4 * __thiscall FUN_10214700(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10436ad4;
  param_1[1] = &PTR_LAB_10436ac0;
  FUN_102130c0();
  if (*(char *)(param_1 + 0x42) != '\0') {
    *(undefined1 *)(param_1 + 0x42) = 0;
  }
  FUN_102d7930();
  FUN_101d5780();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10214750(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  char cVar8;
  char cVar9;
  int *piVar10;
  float *pfVar11;
  int iVar12;
  int *unaff_ESI;
  float10 fVar13;
  undefined4 uVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  char local_65;
  float local_64;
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
  float fStack_30;
  float fStack_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  float local_4;
  
  piVar10 = (int *)FUN_101fb280(0xffffffff);
  if (piVar10 == (int *)0x0) {
    FUN_102130c0();
    return;
  }
  uVar4 = piVar10[0x8db];
  if (((((uVar4 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar4 >> 0xc)) || (*piVar1 == 0)) && (cVar8 = FUN_100358c0(), cVar8 == '\0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  iVar12 = piVar10[0x718];
  iVar7 = piVar10[0x894];
  cVar8 = FUN_101fd6d0();
  local_65 = FUN_1020e460();
  if (((!bVar6) && ((char)iVar7 == '\0')) &&
     (((char)iVar12 == '\0' && ((cVar8 == '\0' && (local_65 == '\0')))))) {
LAB_10214904:
    FUN_102130c0();
    return;
  }
  local_5c = *(float *)(DAT_105b50d4 + 0x2c);
  local_60 = *(float *)(DAT_105b508c + 0x2c);
  local_64 = *(float *)(DAT_105b5044 + 0x2c);
  uVar4 = piVar10[0x8db];
  if ((uVar4 == 0xffffffff) ||
     (((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0 ||
       (piVar1[1] != uVar4 >> 0xc)) || (*piVar1 == 0)))) {
    cVar9 = FUN_100358c0();
    if (cVar9 == '\0') {
      if ((char)piVar10[0x894] == '\0') {
        if ((char)piVar10[0x718] == '\0') {
          cVar9 = FUN_101fd6d0();
          if ((cVar9 == '\0') && (cVar9 = FUN_1020e460(), cVar9 == '\0')) goto LAB_10214904;
          local_64 = 0.3;
          local_60 = 0.3;
          local_5c = 0.3;
          if (*(char *)(param_1 + 100) != '\0') {
            FUN_10181960(0,0);
          }
          *(undefined1 *)(param_1 + 100) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 100) = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 100) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 100) = 1;
    }
  }
  else {
    uVar4 = piVar10[0x8db];
    if (((uVar4 == 0xffffffff) ||
        (puVar2 = (undefined4 *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4),
        puVar2 == (undefined4 *)0x0)) || (puVar2[1] != uVar4 >> 0xc)) {
      piVar10 = (int *)0x0;
      *(undefined1 *)(param_1 + 100) = 1;
    }
    else {
      piVar10 = (int *)*puVar2;
      *(undefined1 *)(param_1 + 100) = 1;
    }
  }
  if (piVar10 == (int *)0x0) goto LAB_10214904;
  if (*(char *)(param_1 + 0x5c) == '\0') {
    fVar13 = (float10)FUN_10181950();
    *(float *)(param_1 + 0x60) = (float)fVar13;
    *(undefined1 *)(param_1 + 0x5c) = 1;
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    FUN_100106f0(0x40400000);
  }
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = -1.0;
  fVar5 = 1.0;
  local_4c = 1.0;
  local_3c = 1.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  local_38 = 0.0;
  local_78 = 0;
  if (*(float *)(param_1 + 0x60) != 0.0) {
    fVar5 = 1.0 / *(float *)(param_1 + 0x60);
  }
  fVar3 = *(float *)(DAT_105b5164 + 0x2c);
  local_64 = local_64 * fVar5 * fVar3;
  local_60 = local_60 * fVar5 * fVar3;
  local_5c = local_5c * fVar5 * fVar3;
  local_28 = *(float *)(DAT_105b511c + 0x2c) * *(float *)(param_1 + 0x60);
  if (bVar6) {
    pfVar11 = (float *)(**(code **)(*piVar10 + 0x2c))();
    fStack_74 = *pfVar11;
    fStack_70 = pfVar11[1];
    fStack_6c = pfVar11[2] + 90.0;
    local_78 = 0x42880000;
    goto LAB_10214c9e;
  }
  if ((char)iVar7 == '\0') {
    if (cVar8 != '\0') {
      pfVar11 = (float *)(**(code **)(*piVar10 + 0x2c))();
      fStack_74 = *pfVar11;
      fStack_70 = pfVar11[1];
      fStack_6c = pfVar11[2] + 90.0;
      local_78 = 0x42700000;
      goto LAB_10214c9e;
    }
    if ((char)iVar12 == '\0') goto LAB_10214c9e;
    FUN_10212e20(&local_c);
    local_4 = 0.0;
    FUN_1034a2e0(&local_c);
    pfVar11 = (float *)(**(code **)(*piVar10 + 0x2c))();
    fStack_74 = local_c * 45.0 + *pfVar11;
    fStack_70 = fStack_8 * 45.0 + pfVar11[1];
    fStack_6c = pfVar11[2] + 80.0 + local_4 * 45.0;
    FUN_10015fc0(DAT_105c5e5c);
    (**(code **)(piVar10[1] + 0x44))(&local_24,&fStack_18);
    pfVar11 = (float *)(**(code **)(piVar10[1] + 4))();
    local_3c = *pfVar11;
    local_38 = pfVar11[1];
    local_34 = pfVar11[2];
    (**(code **)(*unaff_ESI + 0x68))();
    local_58 = ((fStack_18 + local_24) * 0.5 + local_34) - fStack_74;
    local_54 = ((fStack_14 + local_20) * 0.5 + fStack_30) - fStack_70;
    local_50 = ((fStack_10 + local_1c) * 0.5 + fStack_2c) - fStack_6c;
    FUN_1034a2e0(&local_58);
    fVar5 = local_4c * local_58 + local_44 * local_50 + local_48 * local_54;
    local_34 = fVar5 * local_58;
    fStack_30 = local_54 * fVar5;
    local_4c = local_4c - local_34;
    local_48 = local_48 - fStack_30;
    local_44 = local_44 - fVar5 * local_50;
    fVar5 = local_3c * local_54 + local_38 * local_50 + local_40 * local_58;
    local_40 = local_40 - fVar5 * local_58;
    local_3c = local_3c - local_54 * fVar5;
    local_38 = local_38 - local_50 * fVar5;
    FUN_1034a2e0(&local_4c);
    FUN_1034a2e0(&local_40);
    fVar13 = (float10)FUN_101fd650();
    fVar13 = (float10)1 - fVar13;
    local_64 = (float)((float10)local_64 * fVar13);
    local_60 = (float)((float10)local_60 * fVar13);
    local_5c = (float)((float10)local_5c * fVar13);
    local_28 = (float)(((float10)local_28 - (float10)*(float *)(param_1 + 0x60)) * fVar13 +
                      (float10)*(float *)(param_1 + 0x60));
  }
  else {
    pfVar11 = (float *)(**(code **)(*piVar10 + 0x2c))();
    fStack_74 = *pfVar11;
    fStack_70 = pfVar11[1];
    fStack_6c = pfVar11[2] + 120.0;
  }
  local_78 = 0x428c0000;
LAB_10214c9e:
  if (local_65 != '\0') {
    local_24 = 0.0;
    local_20 = (float)piVar10[0x643];
    local_1c = 0.0;
    FUN_1034ac10(&local_24,&local_34);
    FUN_1034a2e0(&local_34);
    pfVar11 = (float *)(**(code **)(*piVar10 + 0x2c))();
    fStack_74 = local_34 * 90.0 + *pfVar11;
    fStack_70 = fStack_30 * 90.0 + pfVar11[1];
    fStack_6c = pfVar11[2] + 140.0 + fStack_2c * 90.0;
    pfVar11 = (float *)(**(code **)(*piVar10 + 0x2c))();
    local_58 = *pfVar11 - fStack_74;
    local_54 = pfVar11[1] - fStack_70;
    local_50 = pfVar11[2] - fStack_6c;
    FUN_1034a2e0(&local_58);
    fVar5 = local_4c * local_58 + local_44 * local_50 + local_48 * local_54;
    fStack_18 = fVar5 * local_58;
    fStack_14 = local_54 * fVar5;
    local_4c = local_4c - fStack_18;
    local_48 = local_48 - fStack_14;
    local_44 = local_44 - fVar5 * local_50;
    fVar5 = local_3c * local_54 + local_38 * local_50 + local_40 * local_58;
    local_40 = local_40 - fVar5 * local_58;
    local_3c = local_3c - local_54 * fVar5;
    local_38 = local_38 - local_50 * fVar5;
    FUN_1034a2e0(&local_4c);
    FUN_1034a2e0(&local_40);
    local_78 = 0x42200000;
  }
  piVar10 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  iVar12 = FUN_100d80e0(0xffffffff);
  pfVar11 = &local_64;
  *(undefined1 *)(iVar12 + 0x34) = 1;
  uVar20 = *(undefined4 *)(param_1 + 0x68);
  uVar19 = 1;
  pfVar18 = &local_40;
  pfVar17 = &local_4c;
  pfVar16 = &local_58;
  pfVar15 = &fStack_74;
  uVar14 = 1;
  FUN_100d80e0(0xffffffff,1,pfVar15,pfVar16,pfVar17,pfVar18,local_78,1,uVar20,pfVar11);
  FUN_10212ec0(uVar14,pfVar15,pfVar16,pfVar17,pfVar18,local_78,uVar19,uVar20,pfVar11);
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_10181960(1,local_28);
  }
  (**(code **)(*piVar10 + 0x68))();
  return;
}



void __thiscall FUN_10214eb0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  if (*(int *)(param_1 + 0x90) == param_2) {
    if (param_4 == (undefined4 *)0x0) {
      return;
    }
  }
  else {
    *(int *)(param_1 + 0x90) = param_2;
    *(undefined4 *)(param_1 + 0x94) = 0;
    FUN_100106f0(param_3);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xd4);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0xd8);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xdc);
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0xe0);
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xe4);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xe8);
    if (param_4 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xbc) = (&DAT_10516ee0)[param_2 * 6];
      *(undefined4 *)(param_1 + 0xc0) = (&DAT_10516ee4)[param_2 * 6];
      *(undefined4 *)(param_1 + 0xc4) = (&DAT_10516ee8)[param_2 * 6];
      *(undefined4 *)(param_1 + 200) = (&DAT_10516eec)[param_2 * 6];
      *(undefined4 *)(param_1 + 0xcc) = (&DAT_10516ef0)[param_2 * 6];
      *(undefined4 *)(param_1 + 0xd0) = (&DAT_10516ef4)[param_2 * 6];
      return;
    }
  }
  *(undefined4 *)(param_1 + 0xbc) = *param_4;
  *(undefined4 *)(param_1 + 0xc0) = param_4[1];
  *(undefined4 *)(param_1 + 0xc4) = param_4[2];
  *(undefined4 *)(param_1 + 200) = param_4[3];
  *(undefined4 *)(param_1 + 0xcc) = param_4[4];
  *(undefined4 *)(param_1 + 0xd0) = param_4[5];
  return;
}



void __thiscall FUN_10214fc0(int param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_1 + 0x90) = param_2;
  if (*(int *)(param_1 + 0x94) != param_3) {
    *(int *)(param_1 + 0x94) = param_3;
    FUN_100106f0(*(undefined4 *)(param_3 + 0x5f0));
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xd4);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0xd8);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xdc);
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0xe0);
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xe4);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xe8);
  }
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_3 + 0x5d8);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_3 + 0x5dc);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_3 + 0x5e0);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_3 + 0x5e4);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_3 + 0x5e8);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_3 + 0x5ec);
  return;
}



void __fastcall FUN_10215420(int param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  iVar1 = FUN_102e4470("gameui");
  if (iVar1 != 0) {
    pcVar2 = (code *)FUN_102e46b0(iVar1);
    if (pcVar2 != (code *)0x0) {
      piVar3 = (int *)(*pcVar2)("GameUI011",0);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x40))(0);
      }
    }
    FUN_102e46a0(iVar1);
  }
  FUN_101d5d00();
  iVar1 = param_1 + 4;
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"round_start_pre_entity",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"round_start",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"round_end",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"pills_used",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"heal_success",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"player_death",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(iVar1,"player_team",0);
  FUN_1016c580("ShowStats",&LAB_10215090);
  FUN_1016c580("WitchBloodSplatter",FUN_10213540);
  FUN_1016c580("AllPlayersConnectedGameStarting",&LAB_102122e0);
  FUN_1016c580("DisconnectToLobby",&LAB_10212300);
  FUN_101f6bb0();
  FUN_10212570(0);
  pcVar5 = "CHudCrosshair";
  FUN_100f1010(0xffffffff,"CHudCrosshair");
  uVar4 = FUN_100f1bb0(pcVar5);
  *(undefined4 *)(param_1 + 0x10c) = uVar4;
  return;
}



void __fastcall FUN_10215830(int param_1)

{
  FUN_100b42b0();
  FUN_100c8650(*(undefined4 *)(param_1 + 0x3c));
  FUN_100c8650(*(undefined4 *)(param_1 + 0x40));
  FUN_100c8650(*(undefined4 *)(param_1 + 0x44));
  if (*(int *)(param_1 + 0x110) != 0) {
    FUN_10068a30(0,0);
    *(undefined4 *)(param_1 + 0x110) = 0;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_102d7830(0);
  FUN_102130c0();
  if (*(char *)(param_1 + 0x108) != '\0') {
    *(undefined1 *)(param_1 + 0x108) = 0;
  }
  FUN_10214eb0(0,0,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_102158d0(int param_1)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  float *pfVar12;
  undefined *puVar13;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((_DAT_105b51f4 & 1) == 0) {
    _DAT_105b51f4 = _DAT_105b51f4 | 1;
    FUN_102dcba0("survivor_incap_health");
  }
  piVar6 = (int *)FUN_101fb220(0xffffffff);
  if (piVar6 != (int *)0x0) {
    if ((*(char *)((int)piVar6 + 0x11f) == '\0') && (*(char *)((int)piVar6 + 0x1b7d) != '\0')) {
      iVar7 = (**(code **)(*piVar6 + 0x1c4))();
      fVar3 = (float)iVar7;
      if (fVar3 <= *(float *)(param_1 + 0x104)) {
        fVar3 = (fVar3 - *(float *)(param_1 + 0x104)) * 0.05 + *(float *)(param_1 + 0x104);
      }
    }
    else {
      iVar7 = (**(code **)(*piVar6 + 0x1c4))();
      fVar3 = (float)iVar7;
    }
    *(float *)(param_1 + 0x104) = fVar3;
    uVar2 = piVar6[0x45e];
    if ((((uVar2 == 0xffffffff) ||
         (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
        (piVar1[1] != uVar2 >> 0xc)) || (*piVar1 == 0)) {
      cVar5 = FUN_1015d010();
      if (cVar5 != '\0') {
        if ((*(char *)((int)piVar6 + 0x11f) == '\0') && (*(char *)((int)piVar6 + 0x1b7d) != '\0')) {
          fVar3 = *(float *)(param_1 + 0x104) / *(float *)(DAT_105b51f0 + 0x2c);
          fVar3 = 1.0 - (fVar3 + fVar3);
          if (fVar3 <= 1.0) {
            if (fVar3 < 0.0) {
              fVar3 = 0.0;
            }
          }
          else {
            fVar3 = 1.0;
          }
          FUN_10213160(fVar3,&fStack_18,&DAT_10516f58,&DAT_10516f70);
          pfVar12 = &fStack_18;
        }
        else {
          pfVar12 = (float *)0x0;
        }
        FUN_10214eb0(5,0x3f000000,pfVar12);
        if (*(char *)(param_1 + 0x108) == '\0') {
          *(undefined1 *)(param_1 + 0x108) = 1;
        }
        goto LAB_10216014;
      }
      if ((char)piVar6[0x718] != '\0') {
        cVar5 = FUN_1015d050();
        if (cVar5 == '\0') {
          FUN_10214eb0(7,0x3f400000,0);
        }
        else {
          fVar3 = 1.0 - (*(float *)(param_1 + 0x104) / *(float *)(DAT_105b51f0 + 0x2c)) * 4.0;
          if (fVar3 <= 1.0) {
            if (fVar3 < 0.0) {
              fVar3 = 0.0;
            }
          }
          else {
            fVar3 = 1.0;
          }
          FUN_10213160(fVar3,&fStack_18,&DAT_10516f88,&DAT_10516fa0);
          FUN_10214eb0(5,0x3f000000,&fStack_18);
        }
        goto LAB_10216014;
      }
      cVar5 = FUN_101e7ac0();
      if (cVar5 == '\0') {
        cVar5 = FUN_101eacf0();
        if (cVar5 != '\0') {
          puVar10 = &DAT_10516f40;
          puVar11 = &DAT_10516ee0;
          pfVar12 = &fStack_18;
          fVar8 = (float10)FUN_102134d0(pfVar12,&DAT_10516ee0,&DAT_10516f40);
          FUN_10213160((float)fVar8,pfVar12,puVar11,puVar10);
          FUN_10214eb0(4,0x3e800000,&fStack_18);
          goto LAB_10216014;
        }
        cVar5 = FUN_1000f180();
        if (cVar5 == '\0') {
          FUN_10212740(piVar6,&fStack_18);
          fVar8 = (float10)FUN_101fd650();
          if (fVar8 <= (float10)0.8) {
            uVar9 = 0x3f800000;
            iVar7 = 2;
          }
          else {
            uVar9 = 0x3e4ccccd;
            iVar7 = 1;
          }
          fStack_30 = (float)(&DAT_10516ee0)[iVar7 * 6] + fStack_18;
          uStack_28 = (&DAT_10516ee8)[iVar7 * 6];
          uStack_24 = (&DAT_10516eec)[iVar7 * 6];
          uStack_20 = (&DAT_10516ef0)[iVar7 * 6];
          uStack_1c = (&DAT_10516ef4)[iVar7 * 6];
          if (fStack_30 <= 3.0) {
            if (fStack_30 < -0.3) {
              fStack_30 = -0.3;
            }
          }
          else {
            fStack_30 = 3.0;
          }
          fStack_2c = (float)(&DAT_10516ee4)[iVar7 * 6] + fStack_14;
          if (fStack_2c <= 3.0) {
            if (fStack_2c < -0.3) {
              pfVar12 = &fStack_30;
              fStack_2c = -0.3;
              goto LAB_1021600c;
            }
          }
          else {
            fStack_2c = 3.0;
          }
          pfVar12 = &fStack_30;
          goto LAB_1021600c;
        }
        cVar5 = FUN_1000f180();
        if (cVar5 == '\0') {
          FUN_10212740(piVar6,&fStack_18);
          fStack_30 = DAT_10516f28 + fStack_18;
          uStack_28 = DAT_10516f30;
          uStack_1c = DAT_10516f3c;
          uStack_24 = DAT_10516f34;
          uStack_20 = DAT_10516f38;
          if (fStack_30 <= 3.0) {
            if (fStack_30 < -0.3) {
              fStack_30 = -0.3;
            }
          }
          else {
            fStack_30 = 3.0;
          }
          fStack_2c = -0.3;
          fStack_14 = DAT_10516f2c + fStack_14;
          if (fStack_14 <= 3.0) {
            if (-0.3 <= fStack_14) goto LAB_10215e6d;
          }
          else {
            fStack_14 = 3.0;
LAB_10215e6d:
            fStack_2c = fStack_14;
          }
          pfVar12 = &fStack_30;
          uVar9 = 0x3f000000;
          iVar7 = 3;
        }
        else if ((piVar6[0x6e4] == 2) || (*(int *)(DAT_105b51ac + 0x30) != 0)) {
          pfVar12 = (float *)0x0;
          uVar9 = 0x3e99999a;
          iVar7 = 9;
        }
        else if (1.0 <= (float)piVar6[0x6e5] * 0.01) {
          FUN_10212740(piVar6,&fStack_18);
          fStack_30 = DAT_10517018 + fStack_18;
          uStack_28 = DAT_10517020;
          uStack_1c = DAT_1051702c;
          uStack_24 = DAT_10517024;
          uStack_20 = DAT_10517028;
          if (fStack_30 <= 1.5) {
            if (fStack_30 < -0.3) {
              fStack_30 = -0.3;
            }
          }
          else {
            fStack_30 = 1.5;
          }
          fStack_2c = -0.3;
          fStack_14 = DAT_1051701c + fStack_14;
          if (fStack_14 <= 1.5) {
            if (-0.3 <= fStack_14) goto LAB_10215f6c;
          }
          else {
            fStack_14 = 1.5;
LAB_10215f6c:
            fStack_2c = fStack_14;
          }
          pfVar12 = &fStack_30;
          uVar9 = 0x40000000;
          iVar7 = 0xd;
        }
        else {
          iVar7 = FUN_10037600();
          if (iVar7 == 0) {
            iVar7 = FUN_1005f470();
            if ((iVar7 != 0) ||
               ((cVar5 = (**(code **)(*DAT_1054ca0c + 0x164))(), cVar5 != '\0' &&
                (iVar7 = DAT_105488a0, DAT_105488a0 != 0)))) {
              FUN_10214fc0(0xf,iVar7);
              goto LAB_10216014;
            }
            pfVar12 = (float *)0x0;
            uVar9 = 0x3f400000;
            iVar7 = 0;
          }
          else {
            pfVar12 = (float *)0x0;
            uVar9 = 0x3f400000;
            iVar7 = 0xe;
          }
        }
LAB_1021600c:
        FUN_10214eb0(iVar7,uVar9,pfVar12);
        goto LAB_10216014;
      }
      fVar3 = *(float *)(param_1 + 0x104) / *(float *)(DAT_105b51f0 + 0x2c);
      if (fVar3 <= 0.25) {
        fVar3 = fVar3 * 4.0;
        if (fVar3 <= 1.0) {
          if (fVar3 < 0.0) {
            fVar3 = 0.0;
          }
        }
        else {
          fVar3 = 1.0;
        }
        puVar13 = &DAT_10517000;
        puVar10 = &DAT_10516fe8;
      }
      else {
        fVar3 = (fVar3 - 0.25) * 1.3333334;
        if (fVar3 <= 1.0) {
          if (fVar3 < 0.0) {
            fVar3 = 0.0;
          }
          puVar13 = &DAT_10516fe8;
          puVar10 = &DAT_10516fd0;
        }
        else {
          puVar13 = &DAT_10516fe8;
          puVar10 = &DAT_10516fd0;
          fVar3 = 1.0;
        }
      }
      FUN_10213160(1.0 - fVar3,&fStack_30,puVar10,puVar13);
      cVar5 = FUN_101fbc10();
      if (cVar5 != '\0') {
        iVar7 = FUN_10212e80();
        fVar4 = 0.0;
        fVar3 = fVar4;
        if (iVar7 == 0) {
LAB_10215bfc:
          fVar4 = fVar3;
        }
        else {
          fVar3 = (*(float *)(iVar7 + 0x128) - *(float *)(iVar7 + 0x1624)) /
                  (float)*(int *)(iVar7 + 0x1600);
          if (1.0 < fVar3) {
            fVar3 = 1.0;
            goto LAB_10215bfc;
          }
          if (0.0 <= fVar3) goto LAB_10215bfc;
        }
        FUN_10213160(fVar4,&fStack_18,&fStack_30,&DAT_10516ee0);
        fStack_30 = fStack_18;
        fStack_2c = fStack_14;
        uStack_28 = uStack_10;
        uStack_24 = uStack_c;
        uStack_20 = uStack_8;
        uStack_1c = uStack_4;
      }
      FUN_10214eb0(10,0x3f000000,&fStack_30);
      goto LAB_10216014;
    }
  }
  FUN_10214eb0(0,0x3f400000,0);
LAB_10216014:
  FUN_10213b30();
  FUN_101804b0(*(undefined4 *)(param_1 + 0xd4),*(undefined4 *)(param_1 + 0xd8),
               *(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe0),
               *(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8));
  if (((*(int *)(param_1 + 0x90) != 5) && (*(int *)(param_1 + 0x90) != 6)) &&
     (*(char *)(param_1 + 0x108) != '\0')) {
    *(undefined1 *)(param_1 + 0x108) = 0;
  }
  return;
}



void __fastcall FUN_10216090(int param_1)

{
  int *piVar1;
  
  FUN_101d57a0();
  FUN_10222270();
  FUN_102222c0();
  FUN_10212480();
  FUN_10214750();
  FUN_102158d0();
  if ((0.0 < *(float *)(param_1 + 0x114)) &&
     (*(float *)(param_1 + 0x114) < *(float *)(PTR_DAT_10503500 + 0xc))) {
    piVar1 = (int *)FUN_101c4310();
    (**(code **)(*piVar1 + 8))("transition_stats",1);
    *(undefined4 *)(param_1 + 0x114) = 0xbf800000;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10216100(float param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 local_d0 [6];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [80];
  int iStack_40;
  
  if (param_1 <= 0.0) {
    DevMsg("[LEADERBOARDS] WriteLeaderboardStats has nothing to write.\n");
    return;
  }
  if ((_DAT_105b5200 & 1) == 0) {
    _DAT_105b5200 = _DAT_105b5200 | 1;
    FUN_102dcba0("sv_cheats");
  }
  cVar1 = FUN_102dc640();
  if ((((cVar1 == '\0') || (*(int *)(DAT_105b51fc + 0x30) == 0)) &&
      (piVar4 = (int *)thunk_FUN_1005dfb0(0xffffffff), piVar4 != (int *)0x0)) &&
     ((char)piVar4[0x947] != '\0')) {
    local_d0[0] = 0;
    local_d0[1] = 0;
    local_d0[2] = 0;
    local_d0[3] = 0;
    local_d0[4] = 0;
    local_d0[5] = 0;
    local_b8 = 0;
    local_b4 = 0;
    iVar8 = 0;
    iVar9 = 1;
    do {
      if (2 < iVar8) break;
      piVar5 = (int *)FUN_1016d050(iVar9);
      if (((((piVar5 != (int *)0x0) &&
            (cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar9), cVar1 != '\0')) &&
           ((piVar5 != piVar4 &&
            ((cVar1 = (**(code **)(*piVar5 + 0x3ec))(), cVar1 == '\0' &&
             (iVar6 = (**(code **)(*piVar5 + 0x130))(), iVar6 == 2)))))) &&
          (cVar1 = (**(code **)(*DAT_1054ca0c + 0x20))(iVar9,auStack_90), cVar1 != '\0')) &&
         (iStack_40 != 0)) {
        uVar10 = 1;
        uVar7 = (**(code **)(**(int **)(PTR_DAT_105034fc + 8) + 8))(1);
        FUN_10001420(iStack_40,1,uVar7,uVar10);
        local_d0[iVar8 * 2] = uStack_98;
        local_d0[iVar8 * 2 + 1] = uStack_94;
        iVar8 = iVar8 + 1;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 0x21);
    FUN_10211860();
    FUN_10211880(0,2);
    iVar8 = FUN_10211570(0x16);
    if (iVar8 < 0x8000) {
      iVar8 = FUN_10211570(0x16);
      if (iVar8 < 0) {
        local_b8 = local_b8 & 0xffff0000;
      }
      else {
        uVar3 = FUN_10211570(0x16);
        local_b8 = CONCAT22(local_b8._2_2_,uVar3);
      }
    }
    else {
      local_b8 = CONCAT22(local_b8._2_2_,0x7fff);
    }
    iVar8 = FUN_10211570(0x13);
    if (iVar8 < 0x100) {
      iVar8 = FUN_10211570(0x13);
      if (iVar8 < 0) {
        local_b8._0_3_ = (uint3)(ushort)local_b8;
      }
      else {
        uVar2 = FUN_10211570(0x13);
        local_b8._0_3_ = CONCAT12(uVar2,(ushort)local_b8);
      }
    }
    else {
      local_b8._0_3_ = CONCAT12(0xff,(ushort)local_b8);
    }
    iVar8 = FUN_10211570(0x11);
    if (iVar8 < 0x100) {
      iVar8 = FUN_10211570(0x11);
      if (iVar8 < 0) {
        local_b8 = local_b8 & 0xffffff;
      }
      else {
        uVar2 = FUN_10211570(0x11);
        local_b8 = CONCAT13(uVar2,(uint3)local_b8);
      }
    }
    else {
      local_b8 = CONCAT13(0xff,(uint3)local_b8);
    }
    iVar8 = FUN_10211570(0x12);
    if (iVar8 < 0x100) {
      iVar8 = FUN_10211570(0x12);
      if (iVar8 < 0) {
        local_b4 = local_b4 & 0xffffff00;
      }
      else {
        uVar2 = FUN_10211570(0x12);
        local_b4 = CONCAT31(local_b4._1_3_,uVar2);
      }
    }
    else {
      local_b4 = CONCAT31(local_b4._1_3_,0xff);
    }
    iVar8 = FUN_10211570(0x15);
    if (iVar8 < 0x100) {
      iVar8 = FUN_10211570(0x15);
      if (iVar8 < 0) {
        local_b4._0_2_ = (ushort)(byte)local_b4;
      }
      else {
        uVar2 = FUN_10211570(0x15);
        local_b4._0_2_ = CONCAT11(uVar2,(byte)local_b4);
      }
    }
    else {
      local_b4._0_2_ = CONCAT11(0xff,(byte)local_b4);
    }
    uVar7 = (**(code **)(*DAT_1054ca0c + 0xd4))();
    FUN_101f35d0(param_1,uVar7,local_d0);
    FUN_100918b0();
  }
  return;
}



void FUN_10216410(int *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int unaff_EDI;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_4 [4];
  
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = FUN_102da0e0("player_death",pcVar2);
    if ((iVar3 == 0) || (iVar3 = FUN_102da0e0("player_team",pcVar2), iVar3 == 0)) {
      iVar3 = *DAT_1054ca0c;
      uVar4 = (**(code **)(*param_1 + 0x18))("userid",0);
      uVar4 = (**(code **)(iVar3 + 0x24))(uVar4);
      piVar5 = (int *)FUN_100ac910(uVar4);
      if ((piVar5 == (int *)0x0) || (cVar1 = (**(code **)(*piVar5 + 0x220))(), cVar1 == '\0')) {
        piVar5 = (int *)0x0;
      }
      cVar1 = FUN_1005e020(piVar5);
      if (cVar1 != '\0') {
        uVar10 = 0;
        uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
        uVar9 = FUN_100b44f0(uVar4);
        FUN_100a1570(".\\Terror\\TerrorClientmode.cpp",0x685,uVar9,uVar4,uVar10);
        piVar6 = (int *)FUN_1005dfb0(0xffffffff);
        if (piVar5 == piVar6) {
          FUN_10110a80();
        }
        FUN_100a16c0();
      }
    }
    else {
      iVar3 = FUN_102da0e0("round_end",pcVar2);
      if ((iVar3 == 0) || (iVar3 = FUN_102da0e0("round_start",pcVar2), iVar3 == 0)) {
        for (iVar3 = FUN_1026b030(); iVar3 != -1; iVar3 = FUN_10171a10(iVar3)) {
          uVar9 = 0;
          uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
          FUN_100a1570(".\\Terror\\TerrorClientmode.cpp",0x692,iVar3,uVar4,uVar9);
          piVar5 = (int *)FUN_1017c800();
          (**(code **)(*piVar5 + 0x2c))();
          FUN_10110a80();
          FUN_100a16c0();
        }
      }
    }
    iVar3 = (**(code **)(*param_1 + 0x18))("splitscreenplayer",0);
    iVar7 = FUN_100b44f0();
    if (iVar7 == iVar3) {
      iVar3 = FUN_102da0e0("round_start_pre_entity",pcVar2);
      if (iVar3 == 0) {
        uVar4 = 0x41000000;
        FUN_1012ead0(0x41000000);
        FUN_10129230(uVar4);
        FUN_101d5f60(param_1);
        return;
      }
      iVar3 = FUN_102da0e0("round_start",pcVar2);
      if (iVar3 == 0) {
        *(undefined4 *)(unaff_EDI + 0x10c) = 0;
        *(undefined4 *)(unaff_EDI + 0x90) = 0;
        FUN_10213430(auStack_4);
        piVar5 = (int *)FUN_100aca30();
        while (piVar6 = piVar5, piVar6 != (int *)0x0) {
          piVar5 = (int *)FUN_100aca60(piVar6);
          if ((*(char *)((int)piVar6 + 0x13d) != '\0') &&
             (iVar3 = ___RTDynamicCast(piVar6,0,&PTR_PTR_104fb16c,&PTR_PTR_104fde34,0), iVar3 != 0))
          {
            (**(code **)(*piVar6 + 0x1dc))();
          }
        }
        FUN_101fb030();
        FUN_101d5f60(param_1);
        return;
      }
      iVar3 = FUN_102da0e0("round_end",pcVar2);
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*param_1 + 0x18))("reason",0);
        if (iVar3 == 8) {
          fVar8 = (float10)(**(code **)(*param_1 + 0x20))(&DAT_103e42a8,0);
          FUN_10216100((float)fVar8);
        }
        FUN_101fb090();
        FUN_101d5f60(param_1);
        return;
      }
      iVar3 = FUN_102da0e0("player_connect",pcVar2);
      if ((iVar3 == 0) || (iVar3 = FUN_102da0e0("player_disconnect",pcVar2), iVar3 == 0)) {
        cVar1 = (**(code **)(*param_1 + 0x14))(&DAT_103dc670,0);
        if (cVar1 != '\0') {
          uVar4 = (**(code **)(*param_1 + 0x24))(&DAT_103ca170,&DAT_103b65cf,"Zombie");
          iVar3 = FUN_102da6a0(uVar4);
          if (iVar3 != 0) {
            return;
          }
        }
      }
      else {
        cVar1 = FUN_1000d7d0(pcVar2,"pills_used");
        if (cVar1 == '\0') {
          cVar1 = FUN_1000d7d0(pcVar2,"heal_success");
          if (cVar1 != '\0') {
            uVar4 = (**(code **)(*param_1 + 0x18))("subject",0);
            iVar3 = FUN_100a8c80(uVar4);
            iVar7 = FUN_101fb220(0xffffffff);
            if (iVar3 == iVar7) {
              FUN_100106f0(0x40400000);
              FUN_101d5f60(param_1);
              return;
            }
          }
        }
        else {
          uVar4 = (**(code **)(*param_1 + 0x18))("subject",0);
          iVar3 = FUN_100a8c80(uVar4);
          iVar7 = FUN_101fb220(0xffffffff);
          if (iVar3 == iVar7) {
            FUN_100106f0(0x40000000);
            FUN_101d5f60(param_1);
            return;
          }
        }
      }
      FUN_101d5f60(param_1);
    }
  }
  return;
}



undefined4 __thiscall FUN_10216860(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
  undefined4 unaff_EDI;
  undefined1 uStack00000000;
  float *pfStack_24;
  float fStack_10;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar2 = (**(code **)(*param_2 + 0x130))();
  if (((iVar2 == 2) || (*(char *)((int)param_2 + 0x11f) == '\0')) &&
     (cVar1 = FUN_101fb9c0(), cVar1 == '\0')) {
    pfStack_24 = (float *)0xffffffff;
    if (*(int *)(DAT_105adf5c + 0x30) == 0) {
      piVar3 = (int *)FUN_101fb220();
    }
    else {
      piVar3 = (int *)thunk_FUN_1005dfb0();
    }
    if ((param_2 != piVar3) || (*(char *)((int)param_2 + 0x11f) != '\0')) {
      pfStack_24 = (float *)0x102168d4;
      iVar2 = (**(code **)(*param_2 + 0x130))();
      if (iVar2 == 3) {
        pfStack_24 = (float *)0x102168e5;
        iVar2 = (**(code **)(*piVar3 + 0x130))();
        if (iVar2 != 3) {
          pfStack_24 = (float *)0x3;
          cVar1 = FUN_101fc490();
          if (cVar1 == '\0') {
            return 1;
          }
          pfStack_24 = (float *)0x10216902;
          cVar1 = FUN_100358c0();
          if (cVar1 == '\0') {
            return 1;
          }
        }
      }
      pfStack_24 = &fStack_10;
      FUN_101ff900(auStack_4,auStack_8,auStack_c);
      if (0.0 < fStack_10) {
        if (*(char *)((int)param_2 + 0x11f) == '\0') {
          iVar2 = *(int *)PTR_DAT_10503be8;
          pfStack_24 = (float *)0x10216958;
          puVar4 = (ushort *)(**(code **)(param_2[1] + 0x1c))();
          pfStack_24 = (float *)(uint)*puVar4;
          cVar1 = (**(code **)(iVar2 + 0x88))();
          if (cVar1 != '\0') {
            return 1;
          }
        }
        pfStack_24 = (float *)0x1021697b;
        (**(code **)(*DAT_1054ca18 + 0x14))();
        pfStack_24 = (float *)0x0;
        (**(code **)(*DAT_1054ca18 + 0x10))();
        (**(code **)(param_2[1] + 0x24))(&DAT_10000601,&uStack00000000);
        (**(code **)(*DAT_1054ca18 + 0x10))(unaff_EDI);
        iVar2 = (**(code **)(*param_2 + 0x130))();
        if ((iVar2 == 2) && (pfStack_24 = (float *)FUN_1001a210(), pfStack_24 != (float *)0x0)) {
          iVar2 = FUN_1014d260(param_1[3]);
          *(int **)(iVar2 * 0x18 + *param_1) = param_2;
          do {
            FUN_10231af0(*(undefined4 *)(iVar2 * 0x18 + *param_1 + 0x10),&pfStack_24);
            pfStack_24 = (float *)FUN_1001a250();
          } while (pfStack_24 != (float *)0x0);
        }
      }
    }
  }
  return 1;
}



void __fastcall FUN_10216a40(int *param_1)

{
  int iVar1;
  
  FUN_1014d2e0();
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



undefined4 FUN_10216aa0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1016d050(iVar3);
      if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) &&
          (cVar1 = (**(code **)(piVar2[2] + 0x20))(), cVar1 == '\0')) &&
         ((cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar3), cVar1 != '\0' &&
          (cVar1 = FUN_10216860(piVar2), cVar1 == '\0')))) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10216b30(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uStack_214;
  char *pcStack_210;
  char *pcStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  int iStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  int *piStack_1e8;
  undefined4 uStack_1e4;
  int *piStack_1e0;
  int iStack_1dc;
  char *pcStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  float fStack_1c0;
  int *piStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  undefined4 *puStack_1a0;
  char *pcStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  int iStack_18c;
  int *piStack_188;
  char *pcStack_184;
  char *pcStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  char *pcStack_174;
  char *pcStack_170;
  int iStack_16c;
  int *piStack_168;
  char *pcStack_164;
  char *pcStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  char *pcStack_154;
  char *pcStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  char *pcStack_144;
  char *pcStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  char *pcStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 *puStack_124;
  int *piStack_120;
  int *piStack_11c;
  float *pfStack_118;
  undefined4 *puStack_114;
  float *pfStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [4];
  char *pcStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  int iStack_dc;
  float local_d8;
  int local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float afStack_c8 [3];
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [48];
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  
  piStack_f8 = (int *)0x10216b46;
  local_d4 = param_1;
  piVar3 = (int *)FUN_101fb220();
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (param_4 <= 0.0) {
    return;
  }
  if (*(int *)(DAT_105b4b24 + 0x30) == 0) {
    return;
  }
  iVar4 = FUN_1005f580();
  if (iVar4 != 0) {
    return;
  }
  local_d8 = 1.0;
  cVar2 = FUN_101eacf0();
  if (cVar2 != '\0') {
    fVar11 = (float10)FUN_102134d0();
    if (fVar11 <= (float10)0.99) {
      fVar13 = (float10)1;
      fVar11 = ((fVar13 - fVar11) - (float10)0.7) * (float10)3.3333333 * (float10)8.0;
      if (fVar11 <= fVar13) goto LAB_10216bca;
LAB_10216c02:
      fVar12 = fVar13;
    }
    else {
      fVar11 = (fVar11 - (float10)0.99) * (float10)100.0;
      fVar12 = (float10)1;
      if (fVar11 <= fVar12) {
LAB_10216bca:
        fVar12 = (float10)0;
        fVar13 = fVar11;
        if (fVar12 <= fVar11) goto LAB_10216c02;
      }
    }
    local_d8 = (float)fVar12;
  }
  if (*(char *)(param_1 + 0x7d) != '\0') {
    fVar13 = (float10)FUN_101fd650();
    fVar11 = (float10)1;
    if ((fVar13 + fVar13) - fVar11 <= fVar11) {
      fVar13 = (float10)FUN_101fd650();
      fVar11 = (float10)0;
      if (fVar11 <= (fVar13 + fVar13) - (float10)1.0) {
        fVar11 = (float10)FUN_101fd650();
        fVar11 = (fVar11 + fVar11) - (float10)1.0;
      }
    }
    local_d8 = (float)(fVar11 * (float10)local_d8);
  }
  if (local_d8 <= 1e-05) {
    return;
  }
  piStack_f8 = (int *)0x0;
  uStack_fc = 1;
  pcStack_100 = "Other textures";
  auStack_104 = (undefined1  [4])0x1040de68;
  uStack_108 = 0x10216c96;
  uStack_10c = (**(code **)(*DAT_105c5e94 + 0x118))();
  uStack_108 = 0;
  pfStack_110 = (float *)0x10216ca5;
  (**(code **)(*DAT_105c5e2c + 0x74))();
  pfStack_110 = (float *)&uStack_94;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  puStack_114 = (undefined4 *)0x10216ccf;
  FUN_10216aa0();
  pfStack_110 = (float *)puStack_14;
  puStack_114 = (undefined4 *)0x10216ce3;
  FUN_10214200();
  pfStack_110 = (float *)0x10216cf0;
  pfStack_110 = (float *)(**(code **)(*piVar3 + 0x3d0))();
  if (0 < (int)pfStack_110) {
    puStack_114 = (undefined4 *)0x10216d10;
    iVar4 = FUN_100ac910();
    if (iVar4 != 0) {
      pfStack_110 = (float *)0x10216d23;
      iVar5 = FUN_101fd690();
      if (iVar4 != iVar5) {
        pfStack_110 = (float *)&uStack_cc;
        local_d4 = 0;
        uStack_d0 = 0;
        puStack_114 = &uStack_d0;
        uStack_cc = 0;
        afStack_c8[0] = 0.0;
        pfStack_118 = (float *)&local_d4;
        piStack_11c = (int *)0x10216d59;
        FUN_102127d0();
        pfStack_110 = (float *)0x10216d66;
        (**(code **)(*DAT_1054ca18 + 0x14))();
        pfStack_110 = (float *)0x0;
        puStack_114 = (undefined4 *)0x10216d7d;
        (**(code **)(*DAT_1054ca18 + 0x10))();
        puStack_114 = (undefined4 *)0x10216d86;
        FUN_10034600();
        uStack_b0 = 3;
        uStack_b4 = 3;
        auStack_bc[0] = 1;
        uStack_a0 = 2;
        uStack_a8 = 2;
        uStack_ac = 8;
        uStack_b8 = 1;
        puStack_114 = (undefined4 *)auStack_bc;
        pfStack_118 = (float *)0x10216dc1;
        (**(code **)(*(int *)*puStack_10 + 0x1cc))();
        pfStack_118 = (float *)(auStack_104 + 3);
        piStack_11c = (int *)&DAT_10000e01;
        auStack_104[3] = 0xff;
        piStack_120 = (int *)0x10216ddb;
        (**(code **)(*(int *)(iVar4 + 4) + 0x24))();
        piStack_120 = piStack_f8;
        puStack_124 = (undefined1 *)0x10216df0;
        (**(code **)(*DAT_1054ca18 + 0x10))();
        puStack_124 = (undefined1 *)0x10216dfc;
        FUN_10034600();
        auStack_4c[0] = 0;
        puStack_124 = auStack_4c;
        uStack_128 = 0x10216e18;
        (**(code **)(*(int *)*puStack_10 + 0x1cc))();
      }
    }
  }
  iVar4 = 0;
  if (0 < DAT_105a934c) {
    do {
      iVar5 = *(int *)(DAT_105a9340 + iVar4 * 4);
      pfStack_110 = (float *)0x10216e4a;
      pfStack_110 = (float *)(**(code **)(*piStack_f8 + 0x130))();
      puStack_114 = (undefined4 *)0x10216e52;
      cVar2 = FUN_10212f70();
      if (cVar2 != '\0') {
        pfStack_110 = afStack_c8;
        local_d4 = 0;
        puStack_114 = &uStack_cc;
        uStack_d0 = 0;
        uStack_cc = 0;
        afStack_c8[0] = 0.0;
        pfStack_118 = (float *)&uStack_d0;
        piStack_11c = &local_d4;
        piStack_120 = piStack_f8;
        puStack_124 = (undefined1 *)0x10216e8c;
        FUN_101f4030();
        if (0.0 < afStack_c8[0]) {
          pfStack_110 = (float *)0x10216eaa;
          (**(code **)(*DAT_1054ca18 + 0x14))();
          pfStack_110 = (float *)0x0;
          puStack_114 = (undefined4 *)0x10216ec1;
          (**(code **)(*DAT_1054ca18 + 0x10))();
          puStack_114 = (undefined4 *)0x10216eca;
          FUN_10034600();
          uStack_b0 = 3;
          uStack_b4 = 3;
          auStack_bc[0] = 1;
          uStack_a0 = 2;
          uStack_a8 = 2;
          uStack_ac = 8;
          uStack_b8 = 1;
          puStack_114 = (undefined4 *)auStack_bc;
          pfStack_118 = (float *)0x10216f05;
          (**(code **)(*(int *)*puStack_10 + 0x1cc))();
          pfStack_118 = (float *)(auStack_104 + 3);
          auStack_104[3] = 0xff;
          piStack_11c = (int *)&DAT_10000e01;
          piStack_120 = (int *)0x10216f1e;
          (**(code **)(*(int *)(iVar5 + 4) + 0x24))();
          piStack_120 = piStack_f8;
          puStack_124 = (undefined1 *)0x10216f33;
          (**(code **)(*DAT_1054ca18 + 0x10))();
          puStack_124 = (undefined1 *)0x10216f3f;
          FUN_10034600();
          auStack_4c[0] = 0;
          puStack_124 = auStack_4c;
          uStack_128 = 0x10216f5b;
          (**(code **)(*(int *)*puStack_10 + 0x1cc))();
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_105a934c);
  }
  pfStack_110 = (float *)0x0;
  puStack_114 = (undefined4 *)0x0;
  pfStack_118 = (float *)0x10216f83;
  (**(code **)(*DAT_105c5e2c + 0x74))();
  pfStack_118 = (float *)puStack_10;
  piStack_11c = puStack_14;
  piStack_120 = (int *)0x10216f8e;
  cVar2 = FUN_10213c80();
  if (cVar2 == '\0') goto LAB_10217624;
  pfStack_118 = (float *)0x10216fa2;
  (**(code **)(*(int *)*puStack_10 + 0x1ac))();
  uStack_fc = puStack_14[2];
  pfStack_118 = afStack_c8;
  piStack_11c = &uStack_cc;
  piStack_120 = (int *)auStack_44;
  puStack_124 = auStack_48;
  uStack_128 = 0x10216fd6;
  (**(code **)(*(int *)*puStack_10 + 0x9c))();
  uStack_128 = 0;
  uStack_12c = 1;
  pcStack_130 = "Other textures";
  piStack_134 = (int *)0x1040de54;
  uStack_138 = 0x10216ff4;
  (**(code **)(*DAT_105c5e94 + 0x118))();
  uStack_138 = 0;
  uStack_13c = 1;
  pcStack_140 = "Other textures";
  pcStack_144 = "dev/glow_blur_x";
  uStack_148 = 0x10217016;
  uStack_d0 = (**(code **)(*DAT_105c5e94 + 0x118))();
  uStack_148 = 0;
  uStack_14c = 1;
  pcStack_150 = "Other textures";
  pcStack_154 = "dev/glow_blur_y";
  uStack_158 = 0x1021703b;
  pcStack_130 = (char *)(**(code **)(*DAT_105c5e94 + 0x118))();
  uStack_158 = 0;
  uStack_15c = 1;
  pcStack_160 = "RenderTargets";
  pcStack_164 = "_rt_FullFrameFB";
  piStack_168 = (int *)0x1021705d;
  pcStack_150 = (char *)(**(code **)(*DAT_105c5e94 + 0x130))();
  piStack_168 = (int *)0x0;
  iStack_16c = 1;
  pcStack_170 = "RenderTargets";
  pcStack_174 = "_rt_SmallFB0";
  uStack_178 = 0x1021707f;
  piVar3 = (int *)(**(code **)(*DAT_105c5e94 + 0x130))();
  uStack_178 = 0;
  iStack_17c = 1;
  pcStack_180 = "RenderTargets";
  pcStack_184 = "_rt_SmallFB1";
  piStack_188 = (int *)0x1021709f;
  piVar6 = (int *)(**(code **)(*DAT_105c5e94 + 0x130))();
  piStack_188 = (int *)0x102170ab;
  iVar4 = (**(code **)(*piVar3 + 0xc))();
  if (iVar4 == (int)(puStack_14[2] + ((int)puStack_14[2] >> 0x1f & 3U)) >> 2) {
    piStack_188 = (int *)0x102170c7;
    iVar4 = (**(code **)(*piVar3 + 0x10))();
    if (iVar4 != (int)(puStack_14[3] + ((int)puStack_14[3] >> 0x1f & 3U)) >> 2) goto LAB_102170d9;
  }
  else {
LAB_102170d9:
    piStack_188 = (int *)0x102170e3;
    piStack_188 = (int *)(**(code **)(*piVar3 + 0x10))();
    iStack_18c = 0x102170ee;
    iStack_18c = (**(code **)(*piVar3 + 0xc))();
    uStack_194 = 0x102170f5;
    piStack_190 = piVar3;
    FUN_10213c20();
    piStack_188 = (int *)0x0;
    iStack_18c = 0;
    piStack_190 = (int *)0x0;
    uStack_194 = 0x1021710a;
    (**(code **)(*(int *)*puStack_10 + 0x120))();
    uStack_194 = 0;
    uStack_198 = 0;
    pcStack_19c = (char *)0x1;
    puStack_1a0 = (undefined4 *)0x10217119;
    (**(code **)(*(int *)*puStack_10 + 0x30))();
  }
  piStack_188 = (int *)((int)(puStack_14[3] + ((int)puStack_14[3] >> 0x1f & 3U)) >> 2);
  iStack_18c = (int)(puStack_14[2] + ((int)puStack_14[2] >> 0x1f & 3U)) >> 2;
  uStack_194 = 0x10217139;
  piStack_190 = piVar3;
  FUN_10213c20();
  piVar8 = piStack_134;
  piStack_188 = (int *)&DAT_00000001;
  iStack_18c = 0;
  piStack_190 = (int *)0x1040d20c;
  uStack_194 = 0x10217152;
  piVar7 = (int *)(**(code **)(*piStack_134 + 0x2c))();
  if (piVar7 != (int *)0x0) {
    uStack_194 = 0x40200000;
    uStack_198 = 0x10217169;
    (**(code **)(*piVar7 + 0xc))();
  }
  uStack_194 = 1;
  uStack_198 = 0;
  pcStack_19c = "$bloomsaturation";
  puStack_1a0 = (undefined4 *)0x1021717b;
  piVar8 = (int *)(**(code **)(*piVar8 + 0x2c))();
  if (piVar8 != (int *)0x0) {
    puStack_1a0 = (undefined4 *)0x3f800000;
    iStack_1a4 = 0x1021718e;
    (**(code **)(*piVar8 + 0xc))();
  }
  piStack_168 = (int *)*puStack_10;
  pcStack_170 = (char *)((int)(iStack_17c + (iStack_17c >> 0x1f & 3U)) >> 2);
  pcStack_174 = (char *)((int)(pcStack_184 + ((int)pcStack_184 >> 0x1f & 3)) >> 2);
  iStack_16c = *piStack_168;
  puStack_1a0 = (undefined4 *)0x1;
  iStack_1a4 = 1;
  iStack_1a8 = 0;
  iStack_1ac = 0x102171cd;
  iStack_1ac = (**(code **)(*piStack_188 + 0x10))();
  uStack_1b0 = 0x102171d9;
  uStack_1b0 = (**(code **)(*piStack_188 + 0xc))();
  pcVar1 = pcStack_170;
  fStack_1b4 = (float)(iStack_17c + -4);
  piStack_188 = (int *)(pcStack_184 + -4);
  fStack_1b8 = (float)(int)piStack_188;
  piStack_1bc = (int *)0x0;
  fStack_1c0 = 0.0;
  iStack_1c4 = (int)pcStack_170;
  iStack_1c8 = (int)pcStack_174;
  uStack_1cc = 0;
  uStack_1d0 = 0;
  uStack_1d4 = uStack_14c;
  pcStack_1d8 = (char *)0x1021722f;
  (**(code **)(iStack_16c + 0x198))();
  if (DAT_105961ce != '\0') {
    pcStack_1d8 = "GlowDownsample.TGA";
    iStack_1dc = (int)pcVar1;
    piStack_1e0 = (int *)iStack_1ac;
    uStack_1e4 = 0x10217248;
    FUN_10183240();
  }
  pcStack_1d8 = (char *)0x10217254;
  iVar4 = (**(code **)(*piVar6 + 0xc))();
  if (iVar4 == (int)(*(int *)(iStack_dc + 8) + (*(int *)(iStack_dc + 8) >> 0x1f & 3U)) >> 2) {
    pcStack_1d8 = (char *)0x10217276;
    iVar4 = (**(code **)(*piVar6 + 0x10))();
    if (iVar4 != (int)(*(int *)(iStack_dc + 0xc) + (*(int *)(iStack_dc + 0xc) >> 0x1f & 3U)) >> 2)
    goto LAB_10217288;
  }
  else {
LAB_10217288:
    pcStack_1d8 = (char *)0x10217291;
    pcStack_1d8 = (char *)(**(code **)(*piVar6 + 0x10))();
    iStack_1dc = 0x1021729b;
    iStack_1dc = (**(code **)(*piVar6 + 0xc))();
    uStack_1e4 = 0x102172a2;
    piStack_1e0 = piVar6;
    FUN_10213c20();
    pcStack_1d8 = (char *)0x0;
    iStack_1dc = 0;
    piStack_1e0 = (int *)0x0;
    uStack_1e4 = 0x102172b7;
    (**(code **)(*(int *)*puStack_10 + 0x120))();
    uStack_1e4 = 0;
    piStack_1e8 = (int *)0x0;
    fStack_1ec = 1.4013e-45;
    fStack_1f0 = 3.184007e-29;
    (**(code **)(*(int *)*puStack_10 + 0x30))();
  }
  pcStack_1d8 = (char *)((int)(*(int *)(iStack_dc + 0xc) + (*(int *)(iStack_dc + 0xc) >> 0x1f & 3U))
                        >> 2);
  iStack_1dc = (int)(*(int *)(iStack_dc + 8) + (*(int *)(iStack_dc + 8) >> 0x1f & 3U)) >> 2;
  uStack_1e4 = 0x102172e6;
  piStack_1e0 = piVar6;
  FUN_10213c20();
  piStack_1bc = (int *)*puStack_10;
  fStack_1b4 = (float)(iStack_1a8 + -1);
  iStack_1a4 = iStack_1ac + -1;
  puStack_1a0 = (undefined4 *)(*piStack_1bc + 0x198);
  pcStack_1d8 = (char *)0x1;
  fStack_1c0 = (float)iStack_1a4;
  iStack_1dc = 1;
  piStack_1e0 = (int *)0x0;
  uStack_1e4 = 0x10217330;
  uStack_1e4 = (**(code **)(*piVar3 + 0x10))();
  piStack_1e8 = (int *)0x1021733b;
  piStack_1e8 = (int *)(**(code **)(*piVar3 + 0xc))();
  fStack_1ec = fStack_1b4;
  fStack_1f0 = fStack_1c0;
  uStack_1f4 = 0;
  uStack_1f8 = 0;
  iStack_1fc = iStack_1a8;
  iStack_200 = iStack_1ac;
  piStack_204 = (int *)0x0;
  uStack_208 = 0;
  pcStack_20c = pcStack_160;
  pcStack_210 = (char *)0x1021737a;
  (*(code *)*puStack_1a0)();
  if (DAT_105961ce != '\0') {
    pcStack_210 = "GlowBlurX.TGA";
    uStack_214 = (uint)piStack_1e0;
    FUN_10183240(uStack_1e4);
  }
  pcStack_210 = (char *)((int)(*(int *)(iStack_dc + 0xc) + (*(int *)(iStack_dc + 0xc) >> 0x1f & 3U))
                        >> 2);
  uStack_214 = (int)(*(int *)(iStack_dc + 8) + (*(int *)(iStack_dc + 8) >> 0x1f & 3U)) >> 2;
  FUN_10213c20(piVar3);
  pcStack_210 = (char *)0x1;
  uStack_214 = 0;
  piVar3 = (int *)(**(code **)(*piStack_1e8 + 0x2c))("$bloomamount");
  (**(code **)(*piVar3 + 0xc))(pfStack_118);
  piStack_204 = (int *)*puStack_10;
  iVar4 = *piStack_204;
  uVar9 = (**(code **)(*piVar6 + 0x10))(0,1,1);
  uVar10 = (**(code **)(*piVar6 + 0xc))(uVar9);
  uVar17 = 0;
  uVar16 = 0;
  uVar9 = uStack_1f8;
  (**(code **)(iVar4 + 0x198))
            (uStack_1f8,0,0,uStack_1f4,fStack_1f0,0,0,uStack_208,iStack_1fc,uVar10);
  if (DAT_105961ce != '\0') {
    FUN_10183240((int)(*(int *)(iStack_dc + 8) + (*(int *)(iStack_dc + 8) >> 0x1f & 3U)) >> 2,
                 (int)(*(int *)(iStack_dc + 0xc) + (*(int *)(iStack_dc + 0xc) >> 0x1f & 3U)) >> 2,
                 "GlowBlurY.TGA");
  }
  (**(code **)(*(int *)*puStack_10 + 0x1b0))();
  piVar3 = (int *)(**(code **)(*DAT_105c5e94 + 0x118))
                            ("dev/halo_add_to_screen","Other textures",1,0);
  uVar15 = 1;
  piVar8 = (int *)(**(code **)(*piVar3 + 0x2c))("$C0_X",0,1);
  (**(code **)(*piVar8 + 0xc))(uVar9);
  uVar14 = 1;
  piVar8 = (int *)(**(code **)(*piVar3 + 0x2c))("$C0_Y",0,1);
  (**(code **)(*piVar8 + 0xc))(_DAT_10517164);
  iStack_1dc = 0;
  uStack_1e4 = 0;
  uStack_1f8 = CONCAT31(uStack_1f8._1_3_,1);
  piStack_1e0 = (int *)0xfa;
  piStack_1e8 = (int *)0x3;
  fStack_1ec = 1.4013e-45;
  uStack_1f4 = 1;
  fStack_1f0 = 1.4013e-45;
  (**(code **)(*(int *)*puStack_10 + 0x1cc))(&uStack_1f8);
  iVar4 = *(int *)*puStack_10;
  uVar10 = (**(code **)(*piVar6 + 0x10))(0,1,1);
  uVar10 = (**(code **)(*piVar6 + 0xc))(uVar10);
  (**(code **)(iVar4 + 0x198))(piVar3,0,0,uVar16,uVar17,0,0xbf000000,uVar9,uVar15,uVar10);
  if (DAT_105961ce != '\0') {
    FUN_10183240(uVar14,uVar9,"GlowHaloAdd.TGA");
  }
  pcStack_20c = (char *)0x1;
  pcStack_210 = (char *)0x1;
  uStack_208 = 1;
  uStack_1f8 = 0xffffffff;
  iStack_1fc = 0xffffffff;
  piStack_204 = (int *)0x8;
  iStack_200 = 0;
  uStack_214 = uStack_214 & 0xffffff00;
  (**(code **)(*(int *)*puStack_10 + 0x1cc))(&uStack_214);
LAB_10217624:
  pfStack_118 = (float *)0x1021762d;
  FUN_10216a40();
  return;
}



void __fastcall FUN_102179b0(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x7a4) + 0x380))();
  if (cVar1 == '\0') {
    FUN_100e4810();
    return;
  }
  return;
}



void __fastcall FUN_10217a40(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x7a4) != 0) {
    iVar1 = FUN_10136bf0();
    if (iVar1 == 0) {
      FUN_100e3270();
    }
  }
  FUN_100e50b0();
  return;
}



undefined4 __fastcall FUN_10217ab0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x7a4) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x7a4) + 0x130))();
    if (iVar1 == 2) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x7a4) != 0) &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0x7a4) + 0x130))(), iVar1 == 3)) {
      return 0;
    }
  }
  return 1;
}



void FUN_10217b10(void)

{
  FUN_101d6e30();
  FUN_1020e220();
  return;
}



bool __fastcall FUN_10217b60(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(param_1 + 0x7a4);
  if (iVar1 == 0) {
    return true;
  }
  if ((((*(char *)(iVar1 + 0x11f) != '\0') || (*(char *)(iVar1 + 0x1b7d) == '\0')) &&
      (*(char *)(iVar1 + 0x2250) == '\0')) &&
     (((cVar2 = FUN_1015d010(), cVar2 == '\0' && (cVar2 = FUN_100358c0(), cVar2 == '\0')) &&
      (cVar2 = FUN_1020f0d0(), cVar2 == '\0')))) {
    if (*(int *)(*(int *)(param_1 + 0x7a4) + 0x18bc) == 0x4c1) {
      return true;
    }
    cVar2 = FUN_1020e080(*(undefined4 *)(*(int *)(param_1 + 0x7a4) + 0x18bc));
    if (cVar2 == '\0') {
      cVar2 = FUN_1020e140(*(undefined4 *)(*(int *)(param_1 + 0x7a4) + 0x18bc));
      return cVar2 == '\0';
    }
  }
  return false;
}



void FUN_10217cd0(int *param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  undefined4 *puVar2;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined1 local_18 [4];
  float fStack_14;
  undefined1 local_c [4];
  float fStack_8;
  
  local_30 = 1.0;
  local_2c = 0.0;
  local_28 = 0;
  FUN_1034ad20(&local_30,local_18);
  FUN_1034ad20(param_2,local_c);
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x248))();
  fStack_20 = (float)puVar2[1];
  uStack_24 = *puVar2;
  uStack_1c = puVar2[2];
  fStack_14 = (fStack_20 - fStack_8) + fStack_14;
  FUN_1034ac10(local_18,&local_30);
  fVar1 = (float)param_1[0x454];
  *(float *)(param_3 + 0x2c) = local_30 * fVar1;
  *(float *)(param_3 + 0x30) = fVar1 * local_2c;
  *(undefined4 *)(param_3 + 0x34) = 0;
  return;
}



void __fastcall FUN_10217d80(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if ((((((*(int **)(param_1 + 0x7a4) == (int *)0x0) ||
         (iVar2 = (**(code **)(**(int **)(param_1 + 0x7a4) + 0x3e4))(), iVar2 == 0)) &&
        (*(char *)(*(int *)(param_1 + 4) + 0x11c) != '\t')) &&
       ((piVar3 = (int *)FUN_10136bf0(), piVar3 != (int *)0x0 &&
        (cVar1 = FUN_1020e620(), cVar1 == '\0')))) &&
      ((iVar2 = (**(code **)(*piVar3 + 0x228))(), iVar2 != 0 && (iVar2 = FUN_10047510(), iVar2 == 0)
       ))) && (((cVar1 = (**(code **)(*piVar3 + 0x220))(), cVar1 != '\0' ||
                (piVar3 = (int *)(**(code **)(*piVar3 + 0x22c))(), piVar3 == (int *)0x0)) ||
               (iVar2 = (**(code **)(*piVar3 + 0x2d8))(), iVar2 != 1)))) {
    fStack_c = *(float *)(*(int *)(param_1 + 8) + 0x40);
    fStack_8 = *(float *)(*(int *)(param_1 + 8) + 0x44);
    uStack_4 = 0;
    cVar1 = FUN_10044a00(0x3727c5ac);
    if (cVar1 != '\0') {
      fVar4 = (float10)RandomFloat(0xbf800000,0x3f800000);
      fStack_c = (float)fVar4;
      fVar4 = (float10)RandomFloat(0xbf800000,0x3f800000);
      fStack_8 = (float)fVar4;
    }
    FUN_1034a2e0(&fStack_c);
    FUN_10217cd0(*(undefined4 *)(param_1 + 0x7a4),&fStack_c,*(undefined4 *)(param_1 + 8));
    *(float *)(*(int *)(param_1 + 8) + 0x2c) = *(float *)(*(int *)(param_1 + 8) + 0x2c) * 3.0;
    *(float *)(*(int *)(param_1 + 8) + 0x30) = *(float *)(*(int *)(param_1 + 8) + 0x30) * 3.0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
  }
  return;
}



void __fastcall FUN_10217f00(int *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  float10 fVar8;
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
  
  if (((((param_1[0x1e9] != 0) && (uVar4 = *(uint *)(param_1[0x1e9] + 0x1c48), uVar4 != 0xffffffff))
       && (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0))
      && ((piVar1[1] == uVar4 >> 0xc && (*piVar1 != 0)))) && (cVar7 = FUN_10224cd0(), cVar7 != '\0')
     ) {
    return;
  }
  FUN_1034ac50(param_1[2] + 0xc,&local_24,&local_30,local_c);
  fVar2 = *(float *)(param_1[2] + 0x2c);
  fVar3 = *(float *)(param_1[2] + 0x30);
  local_1c = 0;
  local_28 = 0;
  FUN_1034a2e0(&local_24);
  FUN_1034a2e0(&local_30);
  local_18 = local_30 * fVar3 + local_24 * fVar2;
  local_14 = local_2c * fVar3 + local_20 * fVar2;
  local_10 = 0;
  fVar8 = (float10)FUN_1034a2e0(&local_18);
  if (((float10)0 != fVar8) && ((float10)*(float *)(param_1[2] + 0x38) < fVar8)) {
    fVar8 = (float10)*(float *)(param_1[2] + 0x38);
  }
  (**(code **)(*param_1 + 0x60))(&local_18,(float)fVar8,*(undefined4 *)(DAT_10590424 + 0x2c));
  iVar5 = param_1[2];
  iVar6 = param_1[1];
  *(float *)(iVar5 + 0x40) = *(float *)(iVar5 + 0x40) + *(float *)(iVar6 + 0xe4);
  *(float *)(iVar5 + 0x44) = *(float *)(iVar5 + 0x44) + *(float *)(iVar6 + 0xe8);
  *(float *)(iVar5 + 0x48) = *(float *)(iVar5 + 0x48) + *(float *)(iVar6 + 0xec);
  (**(code **)(*param_1 + 0x98))(0,0);
  iVar5 = param_1[2];
  iVar6 = param_1[1];
  *(float *)(iVar5 + 0x40) = *(float *)(iVar5 + 0x40) - *(float *)(iVar6 + 0xe4);
  *(float *)(iVar5 + 0x44) = *(float *)(iVar5 + 0x44) - *(float *)(iVar6 + 0xe8);
  *(float *)(iVar5 + 0x48) = *(float *)(iVar5 + 0x48) - *(float *)(iVar6 + 0xec);
  (**(code **)(*param_1 + 0x114))(0);
  return;
}



void __thiscall FUN_102180a0(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  
  if ((*(char *)(param_1[0x1e9] + 0x11f) != '\0') || (*(char *)(param_1[0x1e9] + 0x1b7d) == '\0')) {
    FUN_100e3520(param_2,param_3);
    return;
  }
  fVar1 = *(float *)(param_1[2] + 0x9c);
  pfVar3 = (float *)(**(code **)(*param_1 + 0x34))();
  fVar2 = *pfVar3;
  pfVar3 = (float *)(**(code **)(*param_1 + 0x38))();
  *param_3 = (*pfVar3 + fVar2) * 0.5 + fVar1;
  fVar1 = *(float *)(param_1[2] + 0xa0);
  iVar4 = (**(code **)(*param_1 + 0x34))();
  fVar2 = *(float *)(iVar4 + 4);
  iVar4 = (**(code **)(*param_1 + 0x38))();
  param_3[1] = (*(float *)(iVar4 + 4) + fVar2) * 0.5 + fVar1;
  if ((param_2 < 2) || (3 < param_2)) {
    fVar1 = *(float *)(param_1[2] + 0xa4);
    iVar4 = (**(code **)(*param_1 + 0x34))();
    param_3[2] = *(float *)(iVar4 + 8) + fVar1 + 1.0;
    return;
  }
  fVar1 = *(float *)(param_1[2] + 0xa4);
  iVar4 = (**(code **)(*(int *)param_1[1] + 0x25c))();
  param_3[2] = *(float *)(iVar4 + 8) + fVar1;
  return;
}



void __fastcall FUN_102181c0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  
  uVar2 = *(uint *)(param_1[0x1e9] + 0x1c48);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
    cVar3 = FUN_10224cd0();
    if (cVar3 != '\0') {
      (**(code **)(*param_1 + 200))(0);
      return;
    }
  }
  FUN_100e61f0();
  return;
}



uint __fastcall FUN_102184b0(int param_1)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x7a4);
  if (iVar1 == 0) {
    uVar2 = FUN_101d7050();
    return uVar2;
  }
  if ((*(char *)(iVar1 + 0x11f) != '\0') || (*(char *)(iVar1 + 0x1b7d) == '\0')) {
    in_EAX = FUN_1015d010();
    if ((char)in_EAX == '\0') {
      in_EAX = FUN_100358c0();
      if ((char)in_EAX == '\0') {
        in_EAX = FUN_1020f7c0();
        if (in_EAX == 0) {
          uVar2 = FUN_101d7050();
          return uVar2;
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}



void __thiscall FUN_10218510(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x7a4);
  if ((((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x11f) == '\0')) &&
      (*(char *)((int)piVar1 + 0x1b7d) == '\0')) &&
     ((*(char *)((int)piVar1 + 0x11f) == '\0' && (*(char *)((int)piVar1 + 0x2251) == '\0')))) {
    iVar3 = (**(code **)(*piVar1 + 0x130))();
    if ((iVar3 != 2) && (cVar2 = FUN_101fc490(2), cVar2 == '\0')) {
      return;
    }
    FUN_101d80c0(param_2);
  }
  return;
}



void __fastcall FUN_10218580(int *param_1)

{
  char cVar1;
  int iVar2;
  uint unaff_ESI;
  float10 fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  ulonglong uVar7;
  double dVar8;
  undefined4 *puStack_8;
  
  uVar7 = (ulonglong)unaff_ESI;
  uVar5 = 0;
  (**(code **)(*param_1 + 0xfc))(0);
  (**(code **)(*(int *)param_1[0x1de] + 0x510))(3,0,uVar5,uVar7);
  fVar4 = 1.0;
  if (*(int *)(param_1[1] + 0x13d8) != 0) {
    fVar4 = *(float *)(*(int *)(param_1[1] + 0x13d8) + 0x48);
  }
  *(undefined1 *)(param_1[0x1de] + 0x1634) = 1;
  dVar8 = 57.0;
  fVar6 = *(float *)(param_1[2] + 0xa4);
  cVar1 = FUN_101d73b0(1);
  if (cVar1 == '\0') {
    fVar3 = (float10)dVar8;
  }
  else {
    fVar3 = (float10)57.0 - ((float10)*(float *)(param_1[2] + 0xa4) - (float10)fVar6);
  }
  fVar6 = *(float *)(param_1[2] + 0x48);
  *(float *)(param_1[2] + 0x48) = (float)(SQRT(fVar3 * (float10)1600.0) * (float10)fVar4);
  if (param_1[0x1e9] == 0) goto LAB_102186f0;
  if (puStack_8 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1[2] + 0x40) = *puStack_8;
    *(undefined4 *)(param_1[2] + 0x44) = puStack_8[1];
    cVar1 = (**(code **)(*(int *)param_1[0x1e9] + 0x3ec))();
    if (cVar1 == '\0') {
      fVar4 = *(float *)(DAT_105b534c + 0x2c);
    }
    else {
      fVar4 = *(float *)(DAT_105b5304 + 0x2c);
    }
    *(float *)(param_1[2] + 0x48) = fVar4 + (float)puStack_8[2];
  }
  if (0.0 < *(float *)(&DAT_00001628 + param_1[0x1e9])) {
    *(float *)(param_1[2] + 0x48) =
         (100.0 - *(float *)(&DAT_00001628 + param_1[0x1e9]) * 0.001 * 19.0) * 0.01 *
         *(float *)(param_1[2] + 0x48);
  }
  if (puStack_8 == (undefined4 *)0x0) {
    iVar2 = (**(code **)(*(int *)param_1[1] + 0x130))();
    if (iVar2 != 3) goto LAB_102186f0;
    cVar1 = (**(code **)(*(int *)param_1[1] + 0x3ec))();
    if (cVar1 != '\0') goto LAB_102186f0;
  }
  *(undefined4 *)(&DAT_00001628 + param_1[0x1e9]) = 0x44a47943;
LAB_102186f0:
  FUN_100e6630();
  iVar2 = param_1[2];
  *(float *)(iVar2 + 0x70) = (*(float *)(iVar2 + 0x48) - fVar6) + *(float *)(iVar2 + 0x70);
  *(float *)(param_1[2] + 100) = *(float *)(param_1[2] + 100) + 0.1;
  return;
}



void __fastcall FUN_10218720(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  float unaff_ESI;
  float fStack_c;
  float fStack_8;
  
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  cVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x7a4) + 0x15d8) + 0x18))();
  if (cVar3 == '\0') {
    iVar1 = *(int *)(param_1 + 0x7a4);
    iVar2 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(iVar1 + 0x2268);
    *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(iVar1 + 0x226c);
    *(undefined4 *)(iVar2 + 0xa4) = *(undefined4 *)(iVar1 + 0x2270);
    return;
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 0x7a4) + 0x15d8) + 0x1c))(&fStack_c);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x7a4) + 0x15d8) + 0x20))();
  iVar1 = *(int *)(param_1 + 8);
  *(float *)(iVar1 + 0x9c) = unaff_ESI + *(float *)(iVar1 + 0x9c);
  *(float *)(iVar1 + 0xa0) = *(float *)(iVar1 + 0xa0) + fStack_c;
  *(float *)(iVar1 + 0xa4) = *(float *)(iVar1 + 0xa4) + fStack_8;
  return;
}



void __thiscall FUN_102187f0(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  *(int **)(param_1 + 4) = param_2;
  if (param_2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_2 + 0x1c))();
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x220))();
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x220))();
        cVar1 = (**(code **)(*(int *)(-(uint)(cVar1 != '\0') & (uint)piVar2) + 0x380))();
        if (cVar1 != '\0') {
          *(undefined1 *)(param_1 + 0x14) = 1;
          return;
        }
      }
    }
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



float10 __fastcall FUN_102188b0(int param_1)

{
  char cVar1;
  float10 fVar2;
  
  cVar1 = FUN_101fc490(5);
  if ((cVar1 != '\0') && (DAT_1054c5f8 != 0)) {
    cVar1 = FUN_1021c260();
    if (cVar1 != '\0') {
      if ((*(byte *)(*(int *)(param_1 + 8) + 0x24) & 4) == 0) {
        cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x4d8))();
        if ((cVar1 == '\0') && ((*(byte *)(*(int *)(param_1 + 4) + 200) & 2) == 0))
        goto LAB_10218900;
      }
      return (float10)1;
    }
  }
LAB_10218900:
  fVar2 = (float10)FUN_101d68b0();
  return fVar2;
}



void __thiscall
FUN_10218910(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  undefined1 local_60 [92];
  
  *(int *)(param_1 + 0x768) = *(int *)(param_1 + 0x768) + 1;
  FUN_10012940(param_2,param_3,param_4,param_5);
  if (*(int **)(param_1 + 0x764) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x764) + 0xc))(local_60);
    if (cVar1 != '\0') {
      (**(code **)(*DAT_1054ca50 + 0x20))
                (local_60,*(undefined4 *)(param_1 + 0x764),param_6,param_7,param_8);
      return;
    }
  }
  (**(code **)(*DAT_1054ca50 + 0x14))(local_60,param_6,param_7,param_8);
  return;
}



void __fastcall FUN_102189b0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float afStack_58 [5];
  float fStack_44;
  
  uStack_78 = 3;
  piStack_7c = (int *)0x102189c3;
  cVar4 = FUN_101fc490();
  if (cVar4 != '\0') {
    uStack_78 = 0x102189d7;
    cVar4 = (**(code **)(*(int *)param_1[0x1e9] + 0x4d4))();
    if (cVar4 != '\0') {
      param_1[0x1ff] = *(int *)(DAT_105b5394 + 0x2c);
      return;
    }
  }
  uVar2 = *(uint *)(param_1[0x1e9] + 0x1c48);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
    iVar3 = param_1[2];
    uStack_6c = *(undefined4 *)(iVar3 + 0x9c);
    uStack_68 = *(undefined4 *)(iVar3 + 0xa0);
    afStack_58[0] = *(float *)(iVar3 + 0xa4);
    fStack_64 = afStack_58[0] - 24.0;
    uStack_78 = 8;
    piStack_7c = (int *)0x10218a7e;
    uStack_60 = uStack_6c;
    uStack_5c = uStack_68;
    uVar5 = (**(code **)(*param_1 + 0x104))();
    piStack_7c = param_1 + 0x1da;
    uVar5 = (**(code **)(*param_1 + 0x44))(0,0,uVar5,afStack_58,0x3f333333,1);
    uVar5 = (**(code **)(*param_1 + 0x38))(uVar5);
    uVar5 = (**(code **)(*param_1 + 0x34))(uVar5);
    FUN_100e7530(param_1[0x1d9],&uStack_6c,&uStack_78,uVar5);
    (**(code **)(*param_1 + 0x108))(&piStack_7c);
    if (!NAN(fStack_44) && 0.7 < fStack_44 != (fStack_44 == 0.7)) {
      param_1[0x1ff] = -0x40800000;
      return;
    }
  }
  param_1[0x1ff] = 0x3f333333;
  return;
}



undefined2 __fastcall FUN_10218f20(int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  if ((param_1[0x1e9] != 0) && (*(char *)(param_1[0x1e9] + 0x10d4) != '\0')) {
    *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
    return 0;
  }
  fVar2 = (float10)FUN_1005e0e0();
  if (fVar2 != (float10)0.0) {
    fVar2 = (float10)FUN_1005e0e0();
    FUN_1005e0f0((float)(fVar2 - (float10)*(float *)(PTR_DAT_10503500 + 0x10)));
    fVar2 = (float10)FUN_1005e0e0();
    if ((float10)0 <= fVar2) {
      return 0;
    }
    FUN_1005e0f0((float)(float10)0);
    return 0;
  }
  if (((2 < *(byte *)(param_1[1] + 0x11e)) && (param_1[0x1e9] != 0)) &&
     (iVar1 = (**(code **)(*(int *)param_1[0x1e9] + 0x130))(), iVar1 == 2)) {
    return 0;
  }
  if (1 < *(byte *)(param_1[1] + 0x11e)) {
    (**(code **)(*param_1 + 0xfc))(0);
    iVar1 = FUN_100196f0();
    if (iVar1 == 0x20) {
      *(undefined4 *)(param_1[2] + 0x48) = 0x42c80000;
    }
    else {
      iVar1 = FUN_100196f0();
      if (iVar1 == 0x10) {
        *(undefined4 *)(param_1[2] + 0x48) = 0x42a00000;
      }
    }
    fVar3 = (float10)FUN_1005e100();
    fVar2 = (float10)0.0;
    if ((!NAN(fVar3) && !NAN(fVar2)) && fVar3 < fVar2 != (fVar3 == fVar2)) {
      FUN_1005e110(0x447a0000);
      (**(code **)(*param_1 + 0xf8))();
    }
    return 0;
  }
  iVar1 = FUN_10136bf0();
  if (iVar1 == 0) {
    *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
  }
  else if ((*(byte *)(param_1[2] + 0x28) & 2) == 0) {
    FUN_10218580(0);
    *(uint *)(param_1[2] + 0x28) = *(uint *)(param_1[2] + 0x28) | 2;
    return 1;
  }
  return 0;
}



void __thiscall
FUN_10219090(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  FUN_10218910(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((*(char *)(param_8 + 0x37) == '\0') && (*(float *)(param_8 + 0x2c) < 1.0)) {
    (**(code **)(*param_1 + 0xa0))(param_2,param_3,param_8);
  }
  return;
}



int * __fastcall FUN_102190f0(int param_1)

{
  uint uVar1;
  char cVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x1578);
  if (((uVar1 == 0xffffffff) ||
      (piVar4 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar4 == (int *)0x0)) ||
     (piVar4[1] != uVar1 >> 0xc)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar4;
  }
  if (*(char *)(param_1 + 0x65a) != '\0') {
    iVar5 = 0;
  }
  if (DAT_105b520c != 0) {
    iVar5 = DAT_105b520c;
  }
  if (7 < DAT_105b5208) {
    return (int *)0x0;
  }
  if (*(int *)(param_1 + 0x7a4) == 0) {
LAB_102191b0:
    piVar4 = (int *)(&DAT_105b6220 + DAT_105b5208 * 0x14);
  }
  else {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x7a4) + 0x380))();
    if (cVar2 == '\0') {
      cVar2 = FUN_1015d070();
      if (cVar2 != '\0') {
        piVar4 = &DAT_105b61a0 + DAT_105b5208 * 4;
        DAT_105b5208 = DAT_105b5208 + 1;
        pcVar3 = *(code **)(*piVar4 + 8);
        goto LAB_102191d4;
      }
      goto LAB_102191b0;
    }
    piVar4 = &DAT_105b60e0 + DAT_105b5208 * 6;
  }
  DAT_105b5208 = DAT_105b5208 + 1;
  (**(code **)(*piVar4 + 8))(*(undefined4 *)(param_1 + 4));
  pcVar3 = *(code **)(*piVar4 + 0x10);
LAB_102191d4:
  (*pcVar3)(iVar5);
  (**(code **)(*piVar4 + 0xc))(unaff_retaddr);
  return piVar4;
}



void __thiscall
FUN_102191f0(int *param_1,undefined4 *param_2,float *param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined1 auStack_82 [2];
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  float fStack_3c;
  float fStack_30;
  char cStack_25;
  
  cVar2 = (**(code **)(*(int *)param_1[1] + 0x4d4))();
  if (((cVar2 == '\0') && (cVar2 = FUN_1020eb70(), cVar2 != '\0')) &&
     (0.01 <= ((float)param_2[4] - param_3[1]) * ((float)param_2[4] - param_3[1]) +
              ((float)param_2[3] - *param_3) * ((float)param_2[3] - *param_3))) {
    iVar5 = 0;
    if (0 < param_1[0x1e2]) {
      do {
        iVar1 = *(int *)(param_1[0x1df] + iVar5 * 4);
        if ((iVar1 != 0) &&
           (cVar2 = (**(code **)(*(int *)param_1[0x1e9] + 0x3d8))(iVar1,0), cVar2 != '\0')) {
          return;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_1[0x1e2]);
    }
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    uStack_60 = *(undefined4 *)(iVar5 + 0xc);
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    uStack_5c = *(undefined4 *)(iVar5 + 0x10);
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    uStack_58 = *(undefined4 *)(iVar5 + 0x2c);
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    uStack_6c = *(undefined4 *)(iVar5 + 0x18);
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    uStack_68 = *(undefined4 *)(iVar5 + 0x1c);
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    uStack_64 = *(undefined4 *)(iVar5 + 0x38);
    uStack_78 = *param_2;
    uStack_74 = param_2[1];
    fStack_70 = (float)param_2[2];
    fStack_80 = param_3[1];
    fStack_7c = param_3[2];
    if (param_5 == '\0') {
      uVar4 = *(uint *)(PTR_DAT_10503500 + 0x18) & 0x80000001;
      bVar6 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar6 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar6) {
        fStack_70 = *(float *)(param_1[1] + 0xf68) + fStack_70;
        fStack_7c = *(float *)(param_1[1] + 0xf68) + fStack_7c;
      }
    }
    uVar3 = (**(code **)(*param_1 + 0x44))(0,0);
    FUN_10218910(&fStack_80,auStack_82 + -10,&uStack_68,&uStack_74,uVar3,param_2,&uStack_5c);
    if ((cStack_25 == '\0') && (fStack_30 < 1.0)) {
      (**(code **)(*param_1 + 0xa0))(&fStack_80,auStack_82 + -10,&uStack_5c);
    }
    if ((!NAN(fStack_30) && 1.0 < fStack_30 != (fStack_30 == 1.0)) && (cStack_25 == '\0')) {
      if (param_5 == '\0') {
        uVar4 = *(uint *)(PTR_DAT_10503500 + 0x18) & 0x80000001;
        bVar6 = uVar4 == 0;
        if ((int)uVar4 < 0) {
          bVar6 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar6) {
          puVar7 = &uStack_5c;
          uStack_78 = uStack_48;
          fStack_80 = fStack_50;
          fStack_7c = fStack_4c;
          uVar3 = (**(code **)(*param_1 + 0x44))(0,0,param_2,puVar7);
          FUN_10219090(&fStack_80,auStack_82 + -10,&uStack_68,&uStack_74,uVar3,param_2,puVar7);
          if ((fStack_30 < 1.0) && (fStack_3c < 0.7)) {
            return;
          }
        }
      }
      FUN_10210bc0();
    }
  }
  return;
}



void __fastcall FUN_102194c0(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float local_c;
  float local_8;
  float local_4;
  
  iVar4 = *(int *)(param_1 + 0x7a4);
  if (iVar4 != 0) {
    if ((((*(char *)(iVar4 + 0x11f) == '\0') && (*(char *)(iVar4 + 0x1b7d) != '\0')) &&
        (*(char *)(iVar4 + 0x2250) == '\0')) && (*(char *)(iVar4 + 0x1c60) == '\0')) {
      fVar1 = *(float *)(DAT_105b55d4 + 0x2c);
    }
    else {
      cVar3 = FUN_101fc490(5);
      if ((cVar3 == '\0') || (iVar4 = FUN_1020f6d0(), iVar4 == 0)) goto LAB_1021953a;
      fVar1 = *(float *)(DAT_105b56f4 + 0x2c);
    }
    if (fVar1 == 0.0) {
LAB_1021953a:
      FUN_101d7b10();
      return;
    }
    iVar4 = *(int *)(param_1 + 0x7a4);
    fVar2 = *(float *)(iVar4 + 0xf74);
    local_c = *(float *)(iVar4 + 0xf6c);
    local_8 = *(float *)(iVar4 + 0xf70);
    local_4 = 0.0;
    fVar6 = (float10)FUN_1034a2e0(&local_c);
    fVar6 = fVar6 - ((float10)0.5 * fVar6 + (float10)*(float *)(DAT_105b606c + 0x2c)) *
                    (float10)*(float *)(PTR_DAT_10503500 + 0x10);
    if (fVar6 <= (float10)0) {
      fVar6 = (float10)0;
    }
    fVar7 = (float10)local_c * fVar6;
    pfVar5 = (float *)(*(int *)(param_1 + 0x7a4) + 0xf6c);
    local_c = (float)fVar7;
    fVar6 = fVar6 * (float10)local_8;
    local_8 = (float)fVar6;
    local_4 = (fVar1 - fVar2) * *(float *)(PTR_DAT_10503500 + 0x10) * 10.0 + fVar2;
    if (fVar7 != (float10)*pfVar5) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x7a4) + 0xf0c) + 4))(pfVar5);
      *pfVar5 = (float)fVar7;
      fVar6 = (float10)local_8;
    }
    iVar4 = *(int *)(param_1 + 0x7a4);
    if (fVar6 != (float10)*(float *)(iVar4 + 0xf70)) {
      (**(code **)(*(int *)(iVar4 + 0xf0c) + 4))(iVar4 + 0xf6c);
      *(float *)(iVar4 + 0xf70) = (float)fVar6;
    }
    iVar4 = *(int *)(param_1 + 0x7a4);
    if (local_4 != *(float *)(iVar4 + 0xf74)) {
      (**(code **)(*(int *)(iVar4 + 0xf0c) + 4))(iVar4 + 0xf6c);
      *(float *)(iVar4 + 0xf74) = fVar1;
    }
  }
  return;
}



void __thiscall FUN_102196d0(int param_1,float *param_2)

{
  if (((*(float *)(param_1 + 0x1b80) != *param_2) || (*(float *)(param_1 + 0x1b84) != param_2[1]))
     || (*(float *)(param_1 + 0x1b88) != param_2[2])) {
    *(float *)(param_1 + 0x1b80) = *param_2;
    *(float *)(param_1 + 0x1b84) = param_2[1];
    *(float *)(param_1 + 0x1b88) = param_2[2];
  }
  return;
}



undefined4 __thiscall FUN_10219720(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_100918b0();
  FUN_100e30f0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10219760(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  float10 fVar12;
  undefined4 uVar13;
  undefined4 uStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  int *local_128;
  undefined1 auStack_124 [8];
  float fStack_11c;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_ec;
  char cStack_e2;
  char cStack_e1;
  float fStack_e0;
  int *piStack_cc;
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [68];
  undefined1 auStack_78 [116];
  
  piVar11 = DAT_105c5e5c;
  local_128 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  FUN_102189b0();
  cVar4 = FUN_1020f820();
  if (cVar4 != '\0') {
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) | 4;
  }
  cVar4 = (**(code **)(*(int *)param_1[0x1e9] + 0x518))();
  if (cVar4 != '\0') {
    *(undefined4 *)(param_1[2] + 0x30) = 0;
    *(undefined4 *)(param_1[2] + 0x34) = 0;
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffff9ed;
    if (((*(char *)(param_1[0x1e9] + 0x11f) != '\0') || (*(char *)(param_1[0x1e9] + 0x1b7d) == '\0')
        ) || (cVar4 = FUN_1020f670(), cVar4 == '\0')) {
      *(undefined4 *)(param_1[2] + 0x2c) = 0;
      *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffffff7;
    }
  }
  piVar5 = (int *)FUN_1005f430();
  if (piVar5 != (int *)0x0) {
    piVar6 = (int *)FUN_10136bf0();
    if (piVar6 == piVar5) {
      fStack_158 = (float)piVar5[0x17b];
      if ((fStack_158 != 0.0) && (*(int *)(DAT_105b60b4 + 0x30) != 0)) {
        *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffffffd;
      }
      fStack_154 = 0.0;
      pfVar7 = (float *)(**(code **)(*piVar5 + 0x2c))();
      fStack_138 = *pfVar7;
      fStack_134 = pfVar7[1];
      fStack_130 = pfVar7[2];
      fVar12 = (float10)FUN_100d97a0();
      fStack_130 = (float)fVar12;
      FUN_1004a070(&fStack_138);
      if (0.0 < ABS(fStack_158)) {
        FUN_100c48b0(piVar5 + 0x7f,piVar5 + 0x82,auStack_124,auStack_bc);
        iVar8 = param_1[2];
        fStack_150 = *(float *)(iVar8 + 0x9c);
        fStack_158 = *(float *)(param_1[1] + 0xf68);
        fStack_14c = *(float *)(iVar8 + 0xa0);
        fStack_148 = *(float *)(iVar8 + 0xa4);
        fStack_140 = *(float *)(iVar8 + 0xa0);
        fStack_144 = *(float *)(iVar8 + 0x9c);
        fStack_13c = *(float *)(iVar8 + 0xa4);
        iVar8 = (**(code **)(*param_1 + 0x1c))(0);
        iVar9 = (**(code **)(*param_1 + 0x1c))(1);
        fVar3 = *(float *)(iVar8 + 8) - *(float *)(iVar9 + 8);
        fStack_150 = fStack_160 * 4.0 + fStack_150 + fVar3;
        fStack_144 = fVar3 + fStack_144;
        uVar10 = (**(code **)(*param_1 + 0x1c))(1);
        uVar13 = 1;
        uVar10 = (**(code **)(*param_1 + 0x18))(1,uVar10);
        FUN_10012940(&fStack_160,&fStack_154,uVar10,uVar13);
        fStack_140 = (float)(**(code **)(*param_1 + 0x104))(8);
        param_1[0x1da] = param_1[0x1da] + 1;
        uVar10 = (**(code **)(*(int *)param_1[0x1e9] + 0x42c))(0,fStack_140,&fStack_12c);
        FUN_100e5630(auStack_78,uVar10);
        (**(code **)(*param_1 + 0x108))(&fStack_144);
        fVar3 = fStack_154;
        if (cStack_e1 == '\0') {
LAB_10219af4:
          if (cStack_e2 == '\0') {
            fStack_150 = fStack_10c;
            fStack_14c = fStack_108;
            fStack_148 = fStack_104;
          }
        }
        else {
          if (cStack_e2 == '\0') {
            if ((fStack_e0 != 0.0) && (piStack_cc == piVar5)) {
              iVar8 = param_1[2];
              if (ABS(fStack_104 - *(float *)(iVar8 + 0xa4)) <= 10.0) {
                uStack_164 = *(float *)(iVar8 + 0x9c);
                fStack_160 = *(float *)(iVar8 + 0xa0);
                fStack_15c = fStack_104;
                FUN_100e3710(&uStack_164);
                fVar3 = 1.0;
              }
              else {
                fVar12 = (float10)FUN_1005e1c0();
                fStack_154 = (float)fVar12;
                uStack_164 = *(float *)(param_1[2] + 0x9c);
                fStack_160 = *(float *)(param_1[2] + 0xa0);
                iVar8 = (**(code **)(*piVar5 + 0x2c))();
                fStack_15c = *(float *)(iVar8 + 8) + fStack_154;
                FUN_100e3710(&uStack_164);
                fVar3 = 1.0;
              }
            }
          }
          else {
            fVar12 = (float10)FUN_1005e1c0();
            fStack_154 = (float)fVar12;
            uStack_164 = *(float *)(param_1[2] + 0x9c);
            fStack_160 = *(float *)(param_1[2] + 0xa0);
            iVar8 = (**(code **)(*piVar5 + 0x2c))();
            fStack_15c = *(float *)(iVar8 + 8) + fStack_154;
            FUN_100e3710(&uStack_164);
            fVar3 = 1.0;
          }
          if (cStack_e1 == '\0') goto LAB_10219af4;
        }
        if (fVar3 == 0.0) {
          iVar8 = param_1[2];
          fStack_144 = *(float *)(iVar8 + 0x9c);
          fStack_140 = *(float *)(iVar8 + 0xa0);
          fStack_13c = *(float *)(iVar8 + 0xa4) - fStack_158 * 8.0;
          uVar10 = (**(code **)(*param_1 + 0x1c))(1);
          uVar13 = 1;
          uVar10 = (**(code **)(*param_1 + 0x18))(1,uVar10);
          FUN_10012940(&fStack_158,&fStack_14c,uVar10,uVar13);
          uStack_164 = (float)(**(code **)(*param_1 + 0x104))(8);
          param_1[0x1da] = param_1[0x1da] + 1;
          uVar10 = (**(code **)(*(int *)param_1[0x1e9] + 0x42c))(0,uStack_164,auStack_124);
          FUN_100e5630(auStack_c0,uVar10);
          (**(code **)(*param_1 + 0x108))(auStack_124 + -0x44);
          if ((((cStack_e1 != '\0') && (fStack_e0 != 0.0)) || (fStack_ec < 1.0)) &&
             (piStack_cc == piVar5)) {
            uStack_164 = *(float *)(param_1[2] + 0x9c);
            fStack_160 = *(float *)(param_1[2] + 0xa0);
            fStack_15c = fStack_104;
            FUN_100e3710(&uStack_164);
          }
        }
        iVar8 = param_1[2];
        piVar11 = local_128;
        if (*(float *)(iVar8 + 0xa4) < fStack_11c) {
          *(undefined4 *)(iVar8 + 0x9c) = *(undefined4 *)(iVar8 + 0x9c);
          *(undefined4 *)(iVar8 + 0xa0) = *(undefined4 *)(iVar8 + 0xa0);
          *(float *)(iVar8 + 0xa4) = fStack_11c;
        }
      }
    }
  }
  piVar5 = (int *)param_1[0x1e9];
  if ((piVar5 != (int *)0x0) && (*(char *)((int)piVar5 + 0x11f) == '\0')) {
    iVar8 = (**(code **)(*piVar5 + 0x130))();
    if (((iVar8 == 3) &&
        ((piVar5 = (int *)FUN_1005dfa0(), piVar5 != (int *)0x0 &&
         (cVar4 = (**(code **)(*piVar5 + 0x580))(), cVar4 != '\0')))) &&
       (cVar4 = FUN_101fc490(5), cVar4 == '\0')) {
      *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffffffb;
      *(undefined4 *)(param_1[2] + 0x30) = 0;
    }
    if (*(char *)(param_1[0x1e9] + 0x1b8c) != '\0') {
      iVar8 = FUN_10136bf0();
      if (iVar8 == 0) {
        *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffff9e3;
        *(undefined4 *)(param_1[2] + 0x2c) = 0;
        *(undefined4 *)(param_1[2] + 0x30) = 0;
        *(undefined4 *)(param_1[2] + 0x34) = 0;
      }
      else if (*(char *)(param_1[0x1e9] + 0x1b8c) != '\0') {
        *(char *)(param_1[0x1e9] + 0x1b8c) = '\0';
      }
    }
  }
  if ((param_1[0x1e9] != 0) && (iVar8 = FUN_1020f6d0(), iVar8 != 0)) {
    FUN_10217cd0(param_1[0x1e9],iVar8,param_1[2]);
  }
  uVar2 = *(uint *)(param_1[0x1e9] + 0x1c78);
  if ((((uVar2 != 0xffffffff) &&
       (piVar5 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar5 != (int *)0x0)) &&
      (piVar5[1] == uVar2 >> 0xc)) && (*piVar5 != 0)) {
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) | 0x20000;
    iVar8 = param_1[2];
    fStack_144 = *(float *)(iVar8 + 0x9c);
    fStack_140 = *(float *)(iVar8 + 0xa0);
    fStack_13c = *(float *)(iVar8 + 0xa4);
    FUN_100c4a10(&fStack_144,&fStack_138);
    fStack_150 = fStack_138 - fStack_144;
    fStack_14c = fStack_134 - fStack_140;
    fStack_148 = 0.0;
    fStack_12c = *(float *)(param_1[0x1e9] + 0x1c7c);
    fVar12 = (float10)FUN_1020ea20();
    if (fVar12 <= (float10)fStack_12c + (float10)4.0) {
      if ((float10)fStack_12c - (float10)4.0 <= fVar12) {
        *(undefined4 *)(param_1[2] + 0x2c) = 0;
        goto LAB_10219e66;
      }
      pfVar7 = (float *)&uStack_164;
      uStack_164 = -fStack_150;
      fStack_160 = -fStack_14c;
      fStack_15c = -fStack_148;
    }
    else {
      pfVar7 = &fStack_150;
    }
    FUN_10217cd0(param_1[0x1e9],pfVar7,param_1[2]);
  }
LAB_10219e66:
  piVar5 = (int *)FUN_1020f7c0();
  if (piVar5 != (int *)0x0) {
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffdffff;
    iVar8 = param_1[2];
    fStack_138 = *(float *)(iVar8 + 0x9c);
    fStack_134 = *(float *)(iVar8 + 0xa0);
    fStack_130 = *(float *)(iVar8 + 0xa4);
    (**(code **)(*piVar5 + 0x330))(&fStack_150);
    uStack_164 = fStack_150 - fStack_138;
    fStack_160 = fStack_14c - fStack_134;
    fStack_15c = 0.0;
    FUN_10217cd0(param_1[0x1e9],&uStack_164,param_1[2]);
  }
  iVar8 = param_1[0x1e9];
  if (((iVar8 == 0) || (uVar2 = *(uint *)(iVar8 + 0x1c74), uVar2 == 0xffffffff)) ||
     ((piVar5 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar5 == (int *)0x0 ||
      ((piVar5[1] != uVar2 >> 0xc || (*piVar5 == 0)))))) {
    FUN_100e8860();
  }
  else {
    uVar2 = *(uint *)(iVar8 + 0x1c74);
    if (((uVar2 == 0xffffffff) ||
        (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
        puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
      FUN_10137b10(0);
    }
    else {
      FUN_10137b10(*puVar1);
    }
  }
  iVar8 = param_1[0x1e9];
  if ((iVar8 != 0) && ((*(byte *)(iVar8 + 200) & 1) != 0)) {
    if ((*(float *)(iVar8 + 0x163c) < 1.0) &&
       (fVar3 = *(float *)(PTR_DAT_10503500 + 0x10) * 0.33333334 + *(float *)(iVar8 + 0x163c),
       fVar3 != *(float *)(iVar8 + 0x163c))) {
      *(float *)(iVar8 + 0x163c) = fVar3;
    }
    iVar8 = param_1[0x1e9];
    if ((1.0 < *(float *)(iVar8 + 0x163c)) && (*(float *)(iVar8 + 0x163c) != 1.0)) {
      *(undefined4 *)(iVar8 + 0x163c) = 0x3f800000;
    }
  }
  FUN_1020fb70(auStack_124,param_1[2] + 0x9c,param_1[2] + 0x4c);
  (**(code **)(*(int *)param_1[0x1e9] + 0x260))(auStack_124);
  (**(code **)(*piVar11 + 0x68))();
  return;
}



void __thiscall
FUN_1021a760(int *param_1,int *param_2,float *param_3,float *param_4,float param_5,float *param_6,
            int param_7,undefined4 param_8,undefined4 param_9,float *param_10)

{
  float *pfVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  local_38 = param_4[1];
  local_30 = *param_4 - *param_3;
  local_3c = *param_4;
  local_2c = param_4[1] - param_3[1];
  local_34 = param_4[2];
  local_28 = param_4[2] - param_3[2];
  cVar7 = (**(code **)(*param_2 + 0x4d4))();
  if (cVar7 == '\0') {
    iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    uVar3 = *(undefined4 *)(iVar8 + 0x14);
  }
  else {
    iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    uVar3 = *(undefined4 *)(iVar8 + 0x2c);
  }
  iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  uStack_48 = *(undefined4 *)(iVar8 + 0xc);
  iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  uStack_44 = *(undefined4 *)(iVar8 + 0x10);
  uStack_40 = uVar3;
  cVar7 = (**(code **)(*param_2 + 0x4d4))();
  if (cVar7 == '\0') {
    iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    uVar3 = *(undefined4 *)(iVar8 + 0x20);
  }
  else {
    iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    uVar3 = *(undefined4 *)(iVar8 + 0x38);
  }
  iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  uStack_54 = *(undefined4 *)(iVar8 + 0x18);
  iVar8 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  uStack_50 = *(undefined4 *)(iVar8 + 0x1c);
  fStack_1c = param_3[2];
  fStack_24 = *param_3;
  fStack_20 = param_3[1];
  fStack_10 = DAT_105ebd14;
  fStack_18 = DAT_105ebd0c;
  fStack_14 = DAT_105ebd10;
  uStack_4c = uVar3;
  if (param_10 != (float *)0x0) {
    fStack_c = *param_10 + *param_3;
    fStack_8 = param_10[1] + param_3[1];
    fStack_4 = param_10[2] + param_3[2];
    FUN_10218910(&fStack_24,&fStack_c,&uStack_48,&uStack_54,param_9,param_8,param_7);
    if ((0.0 < *(float *)(param_7 + 0x2c)) && (*(char *)(param_7 + 0x37) == '\0')) {
      fStack_24 = *(float *)(param_7 + 0xc);
      fStack_20 = *(float *)(param_7 + 0x10);
      fStack_1c = *(float *)(param_7 + 0x14);
      fStack_18 = fStack_24 - *param_3;
      fStack_14 = fStack_20 - param_3[1];
      fStack_10 = fStack_1c - param_3[2];
      local_3c = fStack_18 + local_3c;
      local_38 = fStack_14 + local_38;
      local_34 = fStack_10 + local_34;
    }
  }
  if (*(char *)((int)param_1 + 0x659) == '\0') {
    FUN_10218910(&fStack_24,&local_3c,&uStack_48,&uStack_54,param_9,param_8,param_7);
  }
  else {
    FUN_10218910(&fStack_24,&local_3c,&uStack_48,&uStack_54,param_9,param_8,param_7);
    if ((*(char *)(param_7 + 0x37) == '\0') && (*(float *)(param_7 + 0x2c) < 1.0)) {
      (**(code **)(*param_1 + 0xa0))(&fStack_24,&local_3c,param_7);
    }
  }
  if (*(float *)(param_7 + 0x2c) < 1.0) {
    if ((*(int *)(param_7 + 0x4c) != 0) && (*(char *)((int)param_1 + 0x659) != '\0')) {
      FUN_10231af0(param_1[0x1e2],param_7 + 0x4c);
      (**(code **)(*DAT_10590130 + 8))(param_7,param_6);
    }
    if (*(float *)(param_7 + 0x20) < param_5) {
      *(undefined4 *)(param_7 + 0x20) = 0;
      FUN_1034a2e0(param_7 + 0x18);
    }
    fVar5 = 1.0 - *(float *)(param_7 + 0x2c);
    pfVar1 = (float *)(param_7 + 0xc);
    fVar6 = local_30 * fVar5 * *(float *)(param_7 + 0x18) +
            *(float *)(param_7 + 0x1c) * local_2c * fVar5 +
            *(float *)(param_7 + 0x20) * local_28 * fVar5;
    local_30 = local_30 * fVar5 - *(float *)(param_7 + 0x18) * fVar6;
    local_2c = local_2c * fVar5 - *(float *)(param_7 + 0x1c) * fVar6;
    local_28 = local_28 * fVar5 - *(float *)(param_7 + 0x20) * fVar6;
    if (*(char *)((int)param_1 + 0x659) == '\0') {
      fStack_c = local_30 + *pfVar1;
      fStack_8 = *(float *)(param_7 + 0x10) + local_2c;
      fStack_4 = local_28 + *(float *)(param_7 + 0x14);
      FUN_10218910(pfVar1,&fStack_c,&uStack_48,&uStack_54,param_9,param_8,param_7);
    }
    else {
      fStack_c = *pfVar1 + local_30;
      fStack_8 = *(float *)(param_7 + 0x10) + local_2c;
      fStack_4 = local_28 + *(float *)(param_7 + 0x14);
      FUN_10219090(pfVar1,&fStack_c,&uStack_48,&uStack_54,param_9,param_8,param_7);
    }
    if ((*(float *)(param_7 + 0x2c) == 0.0) && (local_28 < 0.0)) {
      local_28 = 0.0;
      fStack_c = *pfVar1 + local_30;
      fStack_8 = *(float *)(param_7 + 0x10) + local_2c;
      fStack_4 = *(float *)(param_7 + 0x14);
      if (*(char *)((int)param_1 + 0x659) == '\0') {
        FUN_10218910(pfVar1,&fStack_c,&uStack_48,&uStack_54,param_9,param_8,param_7);
      }
      else {
        FUN_10219090(pfVar1,&fStack_c,&uStack_48,&uStack_54,param_9,param_8,param_7);
      }
    }
    if (*(float *)(param_7 + 0x2c) < 1.0) {
      if ((*(int *)(param_7 + 0x4c) != 0) && (*(char *)((int)param_1 + 0x659) != '\0')) {
        FUN_10231af0(param_1[0x1e2],param_7 + 0x4c);
        (**(code **)(*DAT_10590130 + 8))(param_7,param_6);
      }
      fVar5 = 1.0 - *(float *)(param_7 + 0x2c);
      fVar6 = local_30 * fVar5 * *(float *)(param_7 + 0x18) +
              *(float *)(param_7 + 0x1c) * local_2c * fVar5 +
              *(float *)(param_7 + 0x20) * fVar5 * local_28;
      fStack_c = *pfVar1 + (local_30 * fVar5 - *(float *)(param_7 + 0x18) * fVar6);
      fStack_8 = (local_2c * fVar5 - *(float *)(param_7 + 0x1c) * fVar6) +
                 *(float *)(param_7 + 0x10);
      fStack_4 = (fVar5 * local_28 - *(float *)(param_7 + 0x20) * fVar6) +
                 *(float *)(param_7 + 0x14);
      if (*(char *)((int)param_1 + 0x659) == '\0') {
        FUN_10218910(pfVar1,&fStack_c,&uStack_48,&uStack_54,param_9,param_8,param_7);
      }
      else {
        FUN_10219090(pfVar1,&fStack_c,&uStack_48,&uStack_54,param_9,param_8,param_7);
      }
    }
  }
  cVar7 = FUN_10044a00(0x3c23d70a);
  if (cVar7 == '\0') {
    fStack_c = *(float *)(param_7 + 0xc);
    fStack_8 = *(float *)(param_7 + 0x10);
    fStack_4 = *(float *)(param_7 + 0x14);
    local_30 = fStack_c - fStack_18;
    local_2c = fStack_8 - fStack_14;
    local_28 = fStack_4 - fStack_10;
    FUN_10218910(&fStack_c,&local_30,&uStack_48,&uStack_54,param_9,param_8,param_7);
  }
  fStack_18 = *(float *)(param_7 + 0xc) - *param_3;
  fStack_14 = *(float *)(param_7 + 0x10) - param_3[1];
  fStack_10 = *(float *)(param_7 + 0x14) - param_3[2];
  cVar7 = FUN_1020e140(param_2[0x62f]);
  if ((cVar7 == '\0') &&
     ((((uVar4 = param_2[0x712], uVar4 == 0xffffffff ||
        (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0)) ||
       (piVar2[1] != uVar4 >> 0xc)) || (*piVar2 == 0)))) {
    fStack_10 = 0.0;
  }
  if (0.0 < *(float *)(PTR_DAT_10503500 + 0x10)) {
    fVar5 = 1.0 / *(float *)(PTR_DAT_10503500 + 0x10);
    *param_6 = fStack_18 * fVar5;
    param_6[1] = fStack_14 * fVar5;
    param_6[2] = fVar5 * fStack_10;
    return;
  }
  *param_6 = DAT_105ebd0c;
  param_6[1] = DAT_105ebd10;
  param_6[2] = DAT_105ebd14;
  return;
}



void __fastcall FUN_1021b1b0(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  code *pcVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 unaff_EDI;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined1 auStack_ce [2];
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [12];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_60 [12];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_40;
  undefined4 uStack_8;
  float fStack_4;
  
  (**(code **)(*param_1 + 0x104))(8);
  param_1[0x1e2] = 0;
  iVar1 = param_1[2];
  fStack_c4 = *(float *)(iVar1 + 0x40);
  uStack_c0 = *(undefined4 *)(iVar1 + 0x44);
  uStack_bc = *(undefined4 *)(iVar1 + 0x48);
  uVar9 = 0;
  uVar8 = (**(code **)(*param_1 + 0x44))(0,0,0);
  FUN_1021a760(param_1[0x1e9],iVar1 + 0x9c,uStack_8,fStack_4,&fStack_cc,auStack_b4,unaff_EDI,uVar8,
               uVar9);
  cVar7 = FUN_10044a00(0x3c23d70a);
  if (cVar7 == '\0') {
    iVar1 = param_1[2];
    fVar2 = *(float *)(iVar1 + 0x40);
    uStack_c0 = 0;
    uStack_bc = 0;
    fVar3 = *(float *)(iVar1 + 0x44);
    fVar4 = *(float *)(iVar1 + 0x48);
    uStack_b8 = *(undefined4 *)(param_1[1] + 0xf68);
    puVar10 = &uStack_c0;
    uVar8 = (**(code **)(*param_1 + 0x44))(0,0,puVar10);
    FUN_1021a760(param_1[0x1e9],iVar1 + 0x9c,uStack_8,fStack_4,auStack_ce + -10,auStack_60,unaff_EDI
                 ,uVar8,puVar10);
    if ((fStack_4 < fStack_40) &&
       (fStack_cc * fStack_cc + fStack_c4 * fStack_c4 + fStack_c8 * fStack_c8 <
        fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3)) {
      FUN_102191f0(auStack_60,uStack_8,unaff_EDI,1);
      iVar1 = param_1[2];
      *(undefined4 *)(iVar1 + 0x9c) = uStack_54;
      *(undefined4 *)(iVar1 + 0xa0) = uStack_50;
      *(undefined4 *)(iVar1 + 0xa4) = uStack_4c;
      *(float *)(iVar1 + 0x40) = fVar2;
      *(float *)(iVar1 + 0x44) = fVar3;
      *(float *)(iVar1 + 0x48) = fVar4;
      (**(code **)(*param_1 + 0x108))(auStack_ce + -0xe);
      return;
    }
  }
  FUN_102191f0(auStack_b4,uStack_8,unaff_EDI,0);
  iVar1 = param_1[2];
  iVar5 = *param_1;
  *(undefined4 *)(iVar1 + 0x9c) = uStack_a8;
  pcVar6 = *(code **)(iVar5 + 0x108);
  *(undefined4 *)(iVar1 + 0xa0) = uStack_a4;
  *(undefined4 *)(iVar1 + 0xa4) = uStack_a0;
  *(float *)(iVar1 + 0x40) = fStack_cc;
  *(float *)(iVar1 + 0x44) = fStack_c8;
  *(float *)(iVar1 + 0x48) = fStack_c4;
  (*pcVar6)(auStack_ce + -0xe);
  return;
}



void __fastcall FUN_1021b410(int *param_1)

{
  float fVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float unaff_EBX;
  float unaff_EDI;
  float10 fVar10;
  float fVar11;
  float fStack_64;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [24];
  
  piVar5 = (int *)FUN_1020f7c0();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x330))(&local_50);
    iVar6 = param_1[2];
    fStack_4c = *(float *)(iVar6 + 0xa4);
    fStack_54 = fStack_54 - *(float *)(iVar6 + 0x9c);
    local_50 = local_50 - *(float *)(iVar6 + 0xa0);
    fVar1 = fStack_4c - *(float *)(iVar6 + 0xa4);
    if (fStack_54 * fStack_54 + fVar1 * fVar1 + local_50 * local_50 <= 1.0) {
      return;
    }
    fVar10 = (float10)(**(code **)(*param_1 + 0x3c))();
    FUN_1021b1b0(&fStack_54,(float)fVar10);
    (**(code **)(*param_1 + 200))(1);
    return;
  }
  if (((param_1[0x1e9] != 0) && (cVar4 = FUN_101e4ce0(), cVar4 != '\0')) &&
     (cVar4 = FUN_10224cd0(), cVar4 != '\0')) {
    (**(code **)(*param_1 + 200))(0);
    return;
  }
  if (((param_1[0x1e9] == 0) || (*(float *)(&DAT_00001628 + param_1[0x1e9]) <= 0.0)) ||
     (iVar6 = (**(code **)(*(int *)param_1[0x1e9] + 0x130))(), iVar6 == 2)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((param_1[0x1e9] != 0) && (iVar6 = FUN_101fc4c0(), iVar6 != 0)) {
    piVar5 = (int *)FUN_101fc4c0();
    fVar10 = (float10)(**(code **)(*piVar5 + 0x2c8))();
    if ((float10)0.0 <= fVar10) goto LAB_1021b5a4;
  }
  if (bVar3) {
    fVar10 = (float10)FUN_10363fc0();
    *(float *)(param_1[2] + 0x40) = (float)(fVar10 * (float10)*(float *)(param_1[2] + 0x40));
    *(float *)(param_1[2] + 0x44) = (float)(fVar10 * (float10)*(float *)(param_1[2] + 0x44));
  }
LAB_1021b5a4:
  FUN_1034ac50(param_1[2] + 0xc,&fStack_28,&fStack_34,auStack_1c);
  uStack_20 = 0;
  uStack_2c = 0;
  FUN_1034a2e0(&fStack_28);
  FUN_1034a2e0(&fStack_34);
  fVar1 = *(float *)(param_1[2] + 0x2c);
  fVar11 = *(float *)(param_1[2] + 0x30);
  fStack_5c = fStack_28 * fVar1 + fStack_34 * fVar11;
  fStack_58 = fVar11 * fStack_30 + fStack_24 * fVar1;
  fStack_54 = 0.0;
  fVar10 = (float10)FUN_1034a2e0(&fStack_5c);
  fStack_64 = (float)fVar10;
  iVar6 = param_1[2];
  if (fVar10 <= (float10)*(float *)(iVar6 + 0x38)) {
    if (fVar10 < (float10)0) {
      fStack_64 = (float)(float10)0;
    }
  }
  else {
    fStack_64 = *(float *)(iVar6 + 0x38);
  }
  uVar2 = *(uint *)(param_1[0x1e9] + 0x2368);
  if ((((uVar2 != 0xffffffff) &&
       (piVar5 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar5 != (int *)0x0)) &&
      (piVar5[1] == uVar2 >> 0xc)) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
    pfVar7 = (float *)(**(code **)(*(int *)param_1[0x1e9] + 0x2c))();
    pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))();
    fStack_5c = *pfVar8 - *pfVar7;
    fStack_58 = pfVar8[1] - pfVar7[1];
    fStack_54 = 0.0;
    fVar10 = (float10)FUN_1034a2e0(&fStack_5c);
    fStack_64 = (float)fVar10;
    iVar6 = param_1[2];
    if (fVar10 <= (float10)*(float *)(iVar6 + 0x38)) {
      if (fVar10 < (float10)0) {
        fStack_64 = (float)(float10)0;
      }
    }
    else {
      fStack_64 = *(float *)(iVar6 + 0x38);
    }
  }
  *(undefined4 *)(iVar6 + 0x48) = 0;
  fVar1 = *(float *)(DAT_105903dc + 0x2c);
  cVar4 = (**(code **)(*(int *)param_1[0x1e9] + 0x380))();
  if (((cVar4 == '\0') || (cVar4 = (**(code **)(*(int *)param_1[0x1e9] + 0x4d4))(), cVar4 != '\0'))
     || ((*(uint *)(param_1[2] + 0x24) & 0x20000) != 0)) {
    cVar4 = FUN_1020f680();
    fVar11 = fVar1;
    if (cVar4 != '\0') {
      fVar11 = fVar1 * 10.0;
    }
  }
  else {
    cVar4 = FUN_10209cd0(0x43a00000);
    if (cVar4 == '\0') {
      cVar4 = FUN_10209cd0(0x435c0000);
      if (cVar4 == '\0') {
        fVar11 = fVar1 * 0.5;
      }
      else {
        fVar11 = fVar1 * 0.7;
      }
    }
    else {
      fVar11 = fVar1 * 0.8;
    }
  }
  (**(code **)(*param_1 + 0x6c))(&fStack_5c,fStack_64,fVar11);
  iVar6 = param_1[2];
  fVar11 = SQRT(*(float *)(iVar6 + 0x40) * *(float *)(iVar6 + 0x40) +
                *(float *)(iVar6 + 0x44) * *(float *)(iVar6 + 0x44) +
                *(float *)(iVar6 + 0x48) * *(float *)(iVar6 + 0x48));
  if (*(float *)(iVar6 + 0x38) < fVar11) {
    iVar6 = param_1[2];
    fVar11 = *(float *)(iVar6 + 0x38) / fVar11;
    *(float *)(iVar6 + 0x40) = *(float *)(iVar6 + 0x40) * fVar11;
    *(float *)(param_1[2] + 0x44) = fVar11 * *(float *)(param_1[2] + 0x44);
  }
  iVar6 = param_1[2];
  iVar9 = param_1[1];
  *(float *)(iVar6 + 0x40) = *(float *)(iVar6 + 0x40) + *(float *)(iVar9 + 0xe4);
  *(float *)(iVar6 + 0x44) = *(float *)(iVar6 + 0x44) + *(float *)(iVar9 + 0xe8);
  *(float *)(iVar6 + 0x48) = *(float *)(iVar6 + 0x48) + *(float *)(iVar9 + 0xec);
  iVar6 = param_1[2];
  local_50 = 0.0;
  if (1.0 <= SQRT(*(float *)(iVar6 + 0x40) * *(float *)(iVar6 + 0x40) +
                  *(float *)(iVar6 + 0x44) * *(float *)(iVar6 + 0x44) +
                  *(float *)(iVar6 + 0x48) * *(float *)(iVar6 + 0x48))) {
    iVar6 = param_1[2];
    fStack_5c = *(float *)(iVar6 + 0x40) * *(float *)(PTR_DAT_10503500 + 0x10) +
                *(float *)(iVar6 + 0x9c);
    fStack_58 = *(float *)(iVar6 + 0x44) * *(float *)(PTR_DAT_10503500 + 0x10) +
                *(float *)(iVar6 + 0xa0);
    fStack_54 = *(float *)(iVar6 + 0xa4);
    fVar10 = (float10)(**(code **)(*param_1 + 0x3c))();
    FUN_1021b1b0(&fStack_5c,(float)fVar10);
    iVar6 = param_1[1];
    fStack_5c = *(float *)(iVar6 + 0xe4);
    fStack_58 = *(float *)(iVar6 + 0xe8);
    fStack_54 = *(float *)(iVar6 + 0xec);
    iVar6 = param_1[2];
    *(float *)(iVar6 + 0x40) = *(float *)(iVar6 + 0x40) - fStack_5c;
    *(float *)(iVar6 + 0x44) = *(float *)(iVar6 + 0x44) - fStack_58;
    *(float *)(iVar6 + 0x48) = *(float *)(iVar6 + 0x48) - fStack_54;
    iVar6 = param_1[2];
    *(float *)(iVar6 + 0x68) = *(float *)(iVar6 + 0x68) + unaff_EBX * unaff_EDI;
    *(float *)(iVar6 + 0x6c) = *(float *)(iVar6 + 0x6c) + fStack_64 * unaff_EDI;
    *(float *)(iVar6 + 0x70) = fVar1 * unaff_EDI + *(float *)(iVar6 + 0x70);
    FUN_100e6690();
    iVar6 = *param_1;
    iVar9 = FUN_10136bf0();
    (**(code **)(iVar6 + 0x114))(iVar9 != 0);
    return;
  }
  iVar6 = param_1[2];
  *(undefined4 *)(iVar6 + 0x40) = 0;
  *(undefined4 *)(iVar6 + 0x44) = 0;
  *(undefined4 *)(iVar6 + 0x48) = 0;
  return;
}



void __fastcall FUN_1021b990(int *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float unaff_ESI;
  float10 fVar4;
  undefined4 local_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  
  iVar3 = param_1[0x1e9];
  if (iVar3 == 0) {
LAB_1021bbd9:
    FUN_100481f0(2,0);
    return;
  }
  if (*(char *)(iVar3 + 0x2250) != '\0') {
    FUN_10218720();
    return;
  }
  cVar2 = FUN_1020e080(*(undefined4 *)(iVar3 + 0x18bc));
  if (((cVar2 == '\0') &&
      (cVar2 = FUN_1020e140(*(undefined4 *)(param_1[0x1e9] + 0x18bc)), cVar2 == '\0')) ||
     (iVar3 = FUN_1020f6d0(), iVar3 != 0)) {
    iVar3 = FUN_1020f6d0();
    if (iVar3 != 0) {
      (**(code **)(**(int **)(param_1[0x1e9] + 0x15d8) + 0x1c))(&local_c);
      (**(code **)(**(int **)(param_1[0x1e9] + 0x15d8) + 0x20))();
      local_18 = *(float *)(param_1[2] + 0xa0) + local_c;
      fStack_14 = *(float *)(param_1[2] + 0xa4) + fStack_8;
      fVar4 = (float10)(**(code **)(*param_1 + 0x3c))();
      FUN_1021b1b0((int)register0x00000010 + -0x1c,(float)fVar4);
      FUN_100e6690();
      (**(code **)(*param_1 + 200))(0);
      FUN_10136bf0();
      return;
    }
    goto LAB_1021bbd9;
  }
  (**(code **)(**(int **)(param_1[0x1e9] + 0x15d8) + 0x1c))(&local_18);
  (**(code **)(**(int **)(param_1[0x1e9] + 0x15d8) + 0x20))();
  cVar2 = FUN_101fc490(5);
  if (cVar2 != '\0') {
    switch(*(undefined4 *)(param_1[0x1e9] + 0x18bc)) {
    case 0x4c4:
    case 0x4c9:
    case 0x4cb:
    case 0x4ce:
    case 0x4d0:
      iVar3 = param_1[2];
      *(float *)(iVar3 + 0x9c) = unaff_ESI + *(float *)(iVar3 + 0x9c);
      *(float *)(iVar3 + 0xa0) = *(float *)(iVar3 + 0xa0) + local_18;
      *(float *)(iVar3 + 0xa4) = *(float *)(iVar3 + 0xa4) + fStack_14;
      fVar1 = 1.0 / *(float *)(PTR_DAT_10503500 + 0x10);
      iVar3 = param_1[2];
      *(float *)(iVar3 + 0x40) = unaff_ESI * fVar1;
      *(float *)(iVar3 + 0x44) = local_18 * fVar1;
      *(float *)(iVar3 + 0x48) = fStack_14 * fVar1;
      goto LAB_1021bb01;
    }
  }
  iVar3 = param_1[2];
  fStack_10 = *(float *)(iVar3 + 0x9c) + unaff_ESI;
  local_c = *(float *)(iVar3 + 0xa0) + local_18;
  fStack_8 = *(float *)(iVar3 + 0xa4) + fStack_14;
  fVar4 = (float10)(**(code **)(*param_1 + 0x3c))();
  FUN_1021b1b0(&fStack_10,(float)fVar4);
LAB_1021bb01:
  cVar2 = FUN_1020e140(*(undefined4 *)(param_1[0x1e9] + 0x18bc));
  if (cVar2 == '\0') {
    FUN_100e6690();
  }
  (**(code **)(*param_1 + 200))(0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021bc30(void)

{
  if ((_DAT_105b6384 & 1) == 0) {
    _DAT_105b6384 = _DAT_105b6384 | 1;
    FUN_100d4850(&DAT_105b62d0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105b630c,"baseclass",0,0,PTR_DAT_10512da8,FUN_100d47f0);
    FUN_100d4690(&DAT_105b6348,"terror_gamerules_data",0,0,&DAT_105b69f0,&LAB_1021bc20);
  }
  FUN_100d4520(&DAT_105b630c,2,"DT_TerrorGameRulesProxy");
  return 1;
}



float10 FUN_1021bce0(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)0;
  if (param_1 == 0) {
    fVar1 = (float10)240.0;
  }
  else {
    if (param_1 == 1) {
      return (float10)420.0;
    }
    if (param_1 == 2) {
      return (float10)600.0;
    }
  }
  return fVar1;
}



undefined4 FUN_1021bd20(float param_1)

{
  if (600.0 <= param_1) {
    return 2;
  }
  if (!NAN(param_1) && 420.0 < param_1 != (param_1 == 420.0)) {
    return 1;
  }
  if (240.0 <= param_1) {
    return 0;
  }
  return 0xffffffff;
}



float10 __fastcall FUN_1021bd70(int param_1)

{
  return (float10)*(float *)(param_1 + 0xc4);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021bd80(void)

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
  undefined4 uStack_64;
  code *pcStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_105b6964 & 1) == 0) {
    _DAT_105b6964 = _DAT_105b6964 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0;
    pcStack_58 = "should_never_see_this";
    puStack_5c = &DAT_105b6388;
    pcStack_60 = (code *)0x1021bdb0;
    FUN_100d4850();
    pcStack_60 = (code *)0x1;
    uStack_64 = 0x20;
    pcStack_68 = "m_bFreezePeriod";
    puStack_6c = &DAT_105b63c4;
    pcStack_70 = "j";
    FUN_101568a0();
    pcStack_70 = (char *)0x0;
    puStack_74 = (undefined *)0x0;
    pcStack_78 = (code *)0x4;
    apcStack_84[2] = (char *)0x24;
    apcStack_84[1] = "m_iRoundTime";
    apcStack_84[0] = &DAT_105b6400;
    FUN_100d4850();
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x28;
    pcStack_58 = "m_fRoundStartTime";
    puStack_5c = &DAT_105b643c;
    pcStack_60 = (code *)0x1021bdf7;
    FUN_100d4550();
    pcStack_60 = FUN_100d4730;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    puStack_6c = (undefined *)0x2c;
    pcStack_70 = "m_flGameStartTime";
    puStack_74 = &DAT_105b6478;
    pcStack_78 = (code *)0x1021be11;
    FUN_100d4550();
    pcStack_78 = (code *)0x1;
    apcStack_84[2] = (char *)0x36;
    apcStack_84[1] = "m_bLogoMap";
    apcStack_84[0] = &DAT_105b64b4;
    FUN_101568a0();
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x44;
    puStack_5c = local_3c;
    pcStack_58 = "m_iSurvivorScore[0]";
    pcStack_60 = (code *)0x1021be3e;
    puVar1 = (undefined4 *)FUN_100d4850();
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b64f0,"m_iSurvivorScore",0x44,4,2);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iCampaignScore[0]",0x4c,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b652c,"m_iCampaignScore",0x4c,4,2);
    FUN_100d4850(&DAT_105b6568,"m_iVersusDistance",0x54,4,0,0);
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x58;
    pcStack_58 = "m_iVersusCompletion";
    puStack_5c = &DAT_105b65a4;
    pcStack_60 = (code *)0x1021bedc;
    FUN_100d4850();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    puStack_6c = (undefined *)0x5c;
    pcStack_70 = "m_iVersusHealthBonus";
    puStack_74 = &DAT_105b65e0;
    pcStack_78 = (code *)0x1021bef3;
    FUN_100d4850();
    pcStack_78 = (code *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x60;
    FUN_100d4850(&DAT_105b661c,"m_iVersusSurvivalMultiplier");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x70;
    pcStack_58 = "m_iServerRank";
    puStack_5c = &DAT_105b6658;
    pcStack_60 = (code *)0x1021bf24;
    FUN_100d4850();
    pcStack_60 = (code *)0x0;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    puStack_6c = (undefined *)0x74;
    pcStack_70 = "m_iServerPlayerCount";
    puStack_74 = &DAT_105b6694;
    pcStack_78 = (code *)0x1021bf3b;
    FUN_100d4850();
    pcStack_78 = (code *)0x1;
    apcStack_84[2] = (char *)0x78;
    apcStack_84[1] = "m_bIsDedicatedServer";
    apcStack_84[0] = &DAT_105b66d0;
    FUN_101568a0();
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x7c;
    pcStack_58 = "m_iServerSteamGroupID";
    puStack_5c = &DAT_105b670c;
    pcStack_60 = (code *)0x1021bf68;
    FUN_100d4850();
    pcStack_60 = FUN_100d4730;
    uStack_64 = 0;
    pcStack_68 = (char *)0x4;
    puStack_6c = (undefined *)0x64;
    pcStack_70 = "m_flHoldoutStartTime";
    puStack_74 = &DAT_105b6748;
    pcStack_78 = (code *)0x1021bf82;
    FUN_100d4550();
    pcStack_78 = FUN_100d4730;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x68;
    FUN_100d4550(&DAT_105b6784,"m_flHoldoutEndTime");
    pcStack_48 = FUN_100d4730;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x6c;
    pcStack_58 = "m_flHoldoutTeamRecordTime";
    puStack_5c = &DAT_105b67c0;
    pcStack_60 = (code *)0x1021bfb9;
    FUN_100d4550();
    pcStack_60 = (code *)0x1;
    uStack_64 = 0x80;
    pcStack_68 = "m_bAreTeamsFlipped";
    puStack_6c = &DAT_105b67fc;
    pcStack_70 = (char *)0x1021bfcf;
    FUN_101568a0();
    pcStack_70 = (char *)0x1;
    puStack_74 = (undefined *)0x81;
    pcStack_78 = (code *)0x104378a8;
    apcStack_84[2] = &DAT_105b6838;
    apcStack_84[1] = "j";
    FUN_101568a0();
    apcStack_84[1] = (char *)0x0;
    apcStack_84[0] = (char *)0x0;
    FUN_100d4850(&DAT_105b6874,"m_iDLC3Escapees",0x84,4);
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    puStack_50 = (undefined *)0x4;
    uStack_54 = 0x88;
    puStack_5c = local_3c;
    pcStack_58 = "m_iVersusMapScoreTeam1[0]";
    pcStack_60 = (code *)0x1021c01c;
    puVar1 = (undefined4 *)FUN_100d4850();
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b68b0,"m_iVersusMapScoreTeam1",0x88,4,5);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iVersusMapScoreTeam2[0]",0x9c,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b68ec,"m_iVersusMapScoreTeam2",0x9c,4,5);
    puVar1 = (undefined4 *)FUN_100d4850(local_3c,"m_iVersusMapScoreMax[0]",0xb0,4,0,0);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_105b6928,"m_iVersusMapScoreMax",0xb0,4,5);
  }
  pcStack_48 = (code *)0x104377ec;
  uStack_4c = 0x18;
  puStack_50 = &DAT_105b63c4;
  uStack_54 = 0x1021c0f3;
  FUN_100d4520();
  return 1;
}



undefined1 __fastcall FUN_1021c160(int param_1)

{
  return *(undefined1 *)(param_1 + 0x81);
}



undefined1 __fastcall FUN_1021c170(int param_1)

{
  return *(undefined1 *)(param_1 + 0x80);
}



float10 FUN_1021c180(undefined4 param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  FUN_10211ef0();
  iVar2 = FUN_1000d0c0("AMMO_TYPE_TURRET");
  if (param_3 != iVar2) {
    fVar3 = (float10)FUN_100ea570(param_1,param_2,param_3);
    return fVar3;
  }
  iVar2 = (**(code **)(*param_2 + 0x130))();
  if (iVar2 == 2) {
    return (float10)*(float *)(DAT_105b6af4 + 0x2c);
  }
  cVar1 = (**(code **)(*param_2 + 0x220))();
  if (cVar1 == '\0') {
    return (float10)*(float *)(DAT_105b6c14 + 0x2c);
  }
  (**(code **)(*param_2 + 0x220))();
  cVar1 = FUN_101fc490(5);
  if (cVar1 == '\0') {
    return (float10)*(float *)(DAT_105b6b3c + 0x2c);
  }
  return (float10)*(float *)(DAT_105b6b84 + 0x2c);
}



uint __fastcall FUN_1021c230(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  uVar3 = FUN_101d8640();
  if ((char)uVar3 == '\0') {
    fVar2 = *(float *)(DAT_105b6c5c + 0x2c) + *(float *)(param_1 + 0x28);
    fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
    uVar3 = CONCAT22((short)((uint)DAT_105b6c5c >> 0x10),
                     (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                     (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021c260(void)

{
  char *pcVar1;
  int iVar2;
  
  if ((_DAT_105b6aa4 & 0x1000) == 0) {
    pcVar1 = *(char **)(DAT_105b6aac + 0x24);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "";
    }
  }
  else {
    pcVar1 = "FCVAR_NEVER_AS_STRING";
  }
  iVar2 = FUN_102da170(pcVar1,"versus");
  if (iVar2 != 0) {
    if ((_DAT_105b6aa4 & 0x1000) == 0) {
      pcVar1 = *(char **)(DAT_105b6aac + 0x24);
      if (pcVar1 == (char *)0x0) {
        pcVar1 = "";
      }
    }
    else {
      pcVar1 = "FCVAR_NEVER_AS_STRING";
    }
    iVar2 = FUN_102da170(pcVar1,"teamversus");
    if (iVar2 != 0) {
      return 0;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool FUN_1021c2e0(void)

{
  char *pcVar1;
  int iVar2;
  
  if ((_DAT_105b6aa4 & 0x1000) == 0) {
    pcVar1 = *(char **)(DAT_105b6aac + 0x24);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "";
    }
  }
  else {
    pcVar1 = "FCVAR_NEVER_AS_STRING";
  }
  iVar2 = FUN_102da170(pcVar1,"survival");
  return iVar2 == 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 thunk_FUN_1021c260(void)

{
  char *pcVar1;
  int iVar2;
  
  if ((_DAT_105b6aa4 & 0x1000) == 0) {
    pcVar1 = *(char **)(DAT_105b6aac + 0x24);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "";
    }
  }
  else {
    pcVar1 = "FCVAR_NEVER_AS_STRING";
  }
  iVar2 = FUN_102da170(pcVar1,"versus");
  if (iVar2 != 0) {
    if ((_DAT_105b6aa4 & 0x1000) == 0) {
      pcVar1 = *(char **)(DAT_105b6aac + 0x24);
      if (pcVar1 == (char *)0x0) {
        pcVar1 = "";
      }
    }
    else {
      pcVar1 = "FCVAR_NEVER_AS_STRING";
    }
    iVar2 = FUN_102da170(pcVar1,"teamversus");
    if (iVar2 != 0) {
      return 0;
    }
  }
  return 1;
}



undefined4 FUN_1021c330(void)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EDI;
  undefined1 auStack_2 [2];
  
  piVar1 = (int *)(**(code **)(*DAT_105c5ec4 + 0x28))();
  iVar2 = (**(code **)(*piVar1 + 4))(0);
  if (iVar2 == 0) {
    return 0;
  }
  (**(code **)(*DAT_1054ca80 + 4))(iVar2,auStack_2 + -6);
  FUN_102df1f0();
  return unaff_EDI;
}



undefined4 FUN_1021c380(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  piVar1 = (int *)(**(code **)(*DAT_105c5ec4 + 0x28))();
  iVar2 = (**(code **)(*piVar1 + 4))(0);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = (**(code **)(*DAT_1054ca80 + 4))(iVar2,param_1);
  FUN_102df1f0();
  return uVar3;
}



undefined4 FUN_1021c3d0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  piVar1 = (int *)(**(code **)(*DAT_105c5ec4 + 0x28))();
  iVar2 = (**(code **)(*piVar1 + 4))(0);
  if (iVar2 == 0) {
    return 0;
  }
  (**(code **)(*DAT_1054ca80 + 4))(iVar2,param_1);
  iVar3 = FUN_102dea20("Game/chapter",0);
  FUN_102def10("Game/chapter",iVar3 + 1);
  uVar4 = (**(code **)(*DAT_1054ca80 + 4))(iVar2,0);
  FUN_102df1f0();
  return uVar4;
}



undefined4 FUN_1021c450(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  piVar1 = (int *)(**(code **)(*DAT_105c5ec4 + 0x28))();
  iVar2 = (**(code **)(*piVar1 + 4))(0);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_102def10("Game/chapter",unaff_retaddr);
  uVar3 = (**(code **)(*DAT_1054ca80 + 4))(iVar2,param_2);
  FUN_102df1f0();
  return uVar3;
}



bool FUN_1021c4b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(**(code **)(*DAT_105c5ec4 + 0x28))();
  iVar2 = (**(code **)(*piVar1 + 4))(0);
  if (iVar2 == 0) {
    return true;
  }
  iVar3 = FUN_102dea20("Game/chapter",0);
  FUN_102def10("Game/chapter",iVar3 + 1);
  iVar2 = (**(code **)(*DAT_1054ca80 + 4))(iVar2,0);
  FUN_102df1f0();
  return iVar2 == 0;
}



uint FUN_1021c520(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_1021c330();
  pcVar2 = (char *)0x0;
  if (iVar1 != 0) {
    pcVar2 = (char *)FUN_102df740(&DAT_1042de8c,&DAT_103b65cf);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      iVar1 = FUN_102da0e0("Airport",pcVar2);
      if (iVar1 != 0) {
        iVar1 = FUN_102da0e0(&DAT_1042cea4,pcVar2);
        if (iVar1 != 0) {
          iVar1 = FUN_102da0e0("Hospital",pcVar2);
          if (iVar1 != 0) {
            pcVar2 = (char *)FUN_102da0e0("SmallTown",pcVar2);
            if (pcVar2 != (char *)0x0) goto LAB_1021c592;
          }
        }
      }
      return 1;
    }
  }
LAB_1021c592:
  return (uint)pcVar2 & 0xffffff00;
}



undefined4 __fastcall FUN_1021c5a0(int param_1)

{
  if ((*(float *)(param_1 + 100) == 0.0) || (*(float *)(param_1 + 0x68) != 0.0)) {
    return 0;
  }
  return 1;
}



float10 __fastcall FUN_1021c5d0(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar2 = (float10)0;
  if (fVar2 != (float10)*(float *)(param_1 + 100)) {
    if (fVar2 == (float10)*(float *)(param_1 + 0x68)) {
      fVar1 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)*(float *)(param_1 + 100);
      if (fVar2 < fVar1) {
        return fVar1;
      }
      return fVar2;
    }
    fVar2 = (float10)*(float *)(param_1 + 0x68) - (float10)*(float *)(param_1 + 100);
  }
  return fVar2;
}



float10 __fastcall FUN_1021c610(int param_1)

{
  return (float10)*(float *)(param_1 + 0x6c);
}



undefined4 __thiscall FUN_1021c620(int param_1,int param_2,char param_3)

{
  if (param_3 == '\0') {
    return *(undefined4 *)(param_1 + 0x40 + param_2 * 4);
  }
  return *(undefined4 *)(param_1 + 0x48 + param_2 * 4);
}



int __thiscall FUN_1021c640(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_1021c260();
  if (cVar1 == '\0') {
    return 0;
