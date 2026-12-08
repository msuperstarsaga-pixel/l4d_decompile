        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
        DAT_10593a38 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x58 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_10165330(param_2);
    uVar5 = DAT_10593a38;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
        DAT_10593a38 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10593a30;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
        DAT_10593a38 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10593a30;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_10166b90(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((param_2 & 0xffff) * 0x58 + *(int *)(param_1 + 4));
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_101660b0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x58 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_101660b0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x58 + *(int *)(param_1 + 4)) = uVar2;
  FUN_101660b0(param_2);
  return;
}



void __thiscall FUN_10166c00(int param_1,uint param_2)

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
    uVar3 = DAT_10593a38;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
        DAT_10593a38 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_10593a30;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x58 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
        DAT_10593a38 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_10593a30;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x58 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
        DAT_10593a38 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_10593a30;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
          DAT_10593a38 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_10593a30;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
          DAT_10593a38 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10593a30;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x58 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x58 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10165ec0(uVar10);
          if ((DAT_10593a38 & 1) == 0) {
            DAT_10593a38 = DAT_10593a38 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_10593a30;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x58 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10593a38 & 1) == 0) {
            DAT_10593a38 = DAT_10593a38 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_10593a30;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_10593a38;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
          DAT_10593a38 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_10593a30;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x58 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
          DAT_10593a38 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_10593a30;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x58 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
            DAT_10593a38 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_10593a30;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x58 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
            DAT_10593a38 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_10593a30;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x58 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_10166f4d;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x58 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_10593a38;
          }
        }
        else {
LAB_10166f4d:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
            DAT_10593a38 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_10593a30;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x58 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
            DAT_10593a38 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_10593a30;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x58 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_10593a38 = uVar3 | 1;
              DAT_10593a30 = 0xffff;
              DAT_10593a32 = 0xffff;
              DAT_10593a34 = 0xffff;
              DAT_10593a36 = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_10593a30;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x58 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x58 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_10165fb0(uVar9);
            if ((DAT_10593a38 & 1) == 0) {
              DAT_10593a38 = DAT_10593a38 | 1;
              DAT_10593a30 = 0xffff;
              DAT_10593a32 = 0xffff;
              DAT_10593a34 = 0xffff;
              DAT_10593a36 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_10593a30;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x58 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_10593a38 & 1) == 0) {
              DAT_10593a38 = DAT_10593a38 | 1;
              DAT_10593a30 = 0xffff;
              DAT_10593a32 = 0xffff;
              DAT_10593a34 = 0xffff;
              DAT_10593a36 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_10593a30;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_10593a38;
          }
          if ((uVar3 & 1) == 0) {
            DAT_10593a38 = uVar3 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_10593a30;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x58 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x58) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_10593a38 & 1) == 0) {
            DAT_10593a38 = DAT_10593a38 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_10593a30;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x58);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_10165ec0(uVar10);
LAB_101675fd:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_10593a38;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
          DAT_10593a38 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_10593a30;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
          DAT_10593a38 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10593a30;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x58 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x58 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10165fb0(uVar10);
          if ((DAT_10593a38 & 1) == 0) {
            DAT_10593a38 = DAT_10593a38 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_10593a30;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x58 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10593a38 & 1) == 0) {
            DAT_10593a38 = DAT_10593a38 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_10593a30;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_10593a38;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
          DAT_10593a38 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_10593a30;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x58 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
          DAT_10593a38 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_10593a30;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x58 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_101673d9:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
            DAT_10593a38 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_10593a30;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x58 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
            DAT_10593a38 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_10593a30;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x58 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_10593a38 = uVar3 | 1;
              DAT_10593a30 = 0xffff;
              DAT_10593a32 = 0xffff;
              DAT_10593a34 = 0xffff;
              DAT_10593a36 = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_10593a30;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x58 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x58 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_10165ec0(uVar9);
            if ((DAT_10593a38 & 1) == 0) {
              DAT_10593a38 = DAT_10593a38 | 1;
              DAT_10593a30 = 0xffff;
              DAT_10593a32 = 0xffff;
              DAT_10593a34 = 0xffff;
              DAT_10593a36 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_10593a30;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x58 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_10593a38 & 1) == 0) {
              DAT_10593a38 = DAT_10593a38 | 1;
              DAT_10593a30 = 0xffff;
              DAT_10593a32 = 0xffff;
              DAT_10593a34 = 0xffff;
              DAT_10593a36 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_10593a30;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_10593a38;
          }
          if ((uVar3 & 1) == 0) {
            DAT_10593a38 = uVar3 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_10593a30;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x58 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x58) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_10593a38 & 1) == 0) {
            DAT_10593a38 = DAT_10593a38 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_10593a30;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x58);
          }
          *(undefined2 *)((uint)*puVar6 * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_10165fb0(uVar10);
          goto LAB_101675fd;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
          DAT_10593a38 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_10593a30;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x58 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
          DAT_10593a38 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_10593a30;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x58 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_101673d9;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x58 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_10593a38;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __fastcall FUN_10167640(int param_1)

{
  FUN_10166860();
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



void __thiscall FUN_101676a0(int param_1,uint param_2)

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
  psVar4 = (short *)FUN_10165330(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_10165330(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_10165330(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_10593a38;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
        DAT_10593a38 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_10593a30;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x58 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
        DAT_10593a38 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_10593a30;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x58 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_10165330(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_10165330(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_10165330(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_10165330(uVar12);
    *(undefined2 *)(param_2 * 0x58 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_10165330(uVar12);
    psVar4 = (short *)FUN_10165330(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_10165330(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x58 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_10165330(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x58 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_10165330(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_10165330(uVar3);
    iVar10 = uVar12 * 0x58;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_10165330(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_10165330(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_10165330(uVar3);
      psVar4 = (short *)FUN_10165330(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_10165330(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x58 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_10165330(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x58 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_10165330(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_10165330(uVar12);
      *(short *)((uint)*puVar6 * 0x58 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10165330(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_10165330(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x58 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10165330(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_10166c00(param_2);
  }
  return;
}



int __thiscall FUN_10167970(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return 0;
  }
  *(int *)(param_1 + 4) = param_2;
  uVar1 = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_10084190(0,uVar1,0);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x14));
  }
  return param_2;
}



void FUN_101679d0(undefined4 *param_1)

{
  int *piVar1;
  DWORD DVar2;
  DWORD DVar3;
  uint uVar4;
  undefined4 local_50 [20];
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_1 == &DAT_10593aa8) {
    return;
  }
  DVar2 = GetCurrentThreadId();
  if (DVar2 != DAT_10593ad4) {
    DVar3 = 0;
    LOCK();
    if (DAT_10593ad4 == 0) {
      DAT_10593ad4 = DVar2;
    }
    else {
      DVar3 = DAT_10593ad4;
    }
    UNLOCK();
    if (DVar3 != 0) {
      CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_10593ad4,DVar2,0);
      goto LAB_10167a29;
    }
  }
  DAT_10593ad8 = DAT_10593ad8 + 1;
LAB_10167a29:
  local_50[0] = param_1[9];
  uVar4 = FUN_10166760(local_50);
  if ((uVar4 & 0xffff) != 0xffff) {
    piVar1 = (int *)((uVar4 & 0xffff) * 0x58 + 0x50 + DAT_1050e2fc);
    *piVar1 = *piVar1 + -1;
  }
  DAT_10593ad8 = DAT_10593ad8 + -1;
  if (DAT_10593ad8 == 0) {
    LOCK();
    DAT_10593ad4 = 0;
    UNLOCK();
  }
  return;
}



uint __thiscall FUN_10167a80(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *local_4;
  
  iVar1 = param_2;
  local_4 = param_1;
  cVar3 = FUN_1000e1f0(param_2,&param_2,&local_4);
  iVar2 = param_2;
  if (cVar3 == '\0') {
    uVar4 = FUN_10263730(*(undefined4 *)(*param_1 + param_2 * 0x14 + 0xc),iVar1);
    return uVar4 | iVar2 << 0x10;
  }
  return param_2 << 0x10 | (uint)local_4;
}



undefined4 __thiscall FUN_10167ae0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar4 = param_2;
  local_4 = param_1;
  FUN_10165c90(param_2,&local_4,&param_2);
  uVar2 = FUN_10165da0();
  FUN_10166b90((uint)uVar2,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar2 * 0x58 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar4;
    iVar3 = 0x13;
    puVar5 = puVar1;
    while( true ) {
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      *puVar5 = *puVar4;
    }
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar2);
}



int * __thiscall FUN_10167b50(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2[3];
  param_1[3] = 0;
  FUN_10166690(0,iVar4,0);
  if (0 < iVar4) {
    iVar3 = 0;
    do {
      iVar1 = *param_2 + iVar3;
      puVar2 = (undefined4 *)(*param_1 + iVar3);
      *puVar2 = *(undefined4 *)(*param_2 + iVar3);
      puVar2[1] = *(undefined4 *)(iVar1 + 4);
      puVar2[2] = *(undefined4 *)(iVar1 + 8);
      iVar3 = iVar3 + 0x10;
      iVar4 = iVar4 + -1;
      puVar2[3] = *(undefined4 *)(iVar1 + 0xc);
    } while (iVar4 != 0);
  }
  return param_1;
}



void __thiscall FUN_10167bb0(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[5] = 0;
  if (*param_1 != 0) {
    if (param_3 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*param_3 + 0x9c))(0);
      param_1[8] = (int)piVar1;
      param_1[7] = *piVar1 + -1;
    }
    if (*(int *)(*param_1 + 0x150) != 0) {
      uVar2 = FUN_10168710();
      FUN_10167970(uVar2);
    }
    if (param_1[0xe] < *(int *)(*param_1 + 0x9c)) {
      FUN_10084190(param_1[0xe],*(int *)(*param_1 + 0x9c) - param_1[0xe],0);
    }
    if (param_1[0x13] < *(int *)(*param_1 + 0x9c)) {
      FUN_10084190(param_1[0x13],*(int *)(*param_1 + 0x9c) - param_1[0x13],0);
    }
    iVar3 = 0;
    if (0 < *(int *)(*param_1 + 0x9c)) {
      iVar4 = 0;
      do {
        *(undefined4 *)(param_1[0xb] + iVar3 * 4) =
             *(undefined4 *)(*(int *)(*param_1 + 0xa0) + iVar4 + 0xa0 + *param_1);
        *(undefined4 *)(param_1[0x10] + iVar3 * 4) =
             *(undefined4 *)(*(int *)(*param_1 + 0xa0) + iVar4 + 4 + *param_1);
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0xd8;
      } while (iVar3 < *(int *)(*param_1 + 0x9c));
    }
    param_1[0x15] = 0;
  }
  return;
}



void __fastcall FUN_10167ca0(int param_1)

{
  FUN_101679d0(*(undefined4 *)(param_1 + 0x54));
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}



bool __fastcall FUN_10167cc0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(int *)(*param_1 + 0x150) == 0) || (param_1[1] != 0)) {
    return true;
  }
  uVar1 = FUN_10168710();
  iVar2 = FUN_10167970(uVar1);
  return iVar2 != 0;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_10167cf0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  undefined4 uStack_4c;
  int *piStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int local_30 [4];
  int local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  uint local_10;
  int local_c;
  char local_5;
  
  iVar5 = *param_2;
  param_1[9] = iVar5;
  if (*param_1 == 0) {
    iVar7 = param_2[1];
    param_1[10] = iVar7;
    local_14 = param_1;
    if ((*(int *)(iVar5 + 0x150) != 0) && (iVar7 == 0)) {
      uStack_40 = (uint *)0x10167d27;
      uStack_40 = (uint *)FUN_10168710();
      iStack_44 = 0x10167d2f;
      iVar5 = FUN_10167970();
      if (iVar5 == 0) {
        return;
      }
    }
    local_5 = '\0';
    if (param_2[1] == 0) {
      local_c = *(int *)(*param_2 + 0xbc);
    }
    else {
      local_c = *(int *)(param_2[1] + 0x14);
    }
    local_10 = 0;
    if (0 < local_c) {
      do {
        uVar15 = local_10;
        iStack_44 = 0x10167d70;
        uStack_40 = (uint *)local_10;
        iVar5 = FUN_10165740();
        if ((*(uint *)(iVar5 + 0xc) & 0x1000) == 0) {
          piStack_48 = (int *)0x10167d82;
          iStack_44 = (int)param_2;
          uStack_40 = (uint *)uVar15;
          FUN_1000dfe0();
        }
        piVar1 = local_14;
        if (-1 < *(int *)(iVar5 + 0x10)) {
          local_30[3] = *(int *)(iVar5 + 0x14);
          local_5 = '\x01';
          if (local_30[3] < 0) {
            local_30[3] = -local_30[3];
          }
          uStack_40 = &local_18;
          iStack_44 = (int)&local_1c;
          piStack_48 = local_30;
          piVar14 = local_14 + 2;
          local_30[1] = 0;
          local_30[2] = 1;
          uStack_4c = 0x10167dca;
          local_30[0] = *(int *)(iVar5 + 0x10);
          cVar4 = FUN_1000e1f0();
          if (cVar4 == '\0') {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = local_1c << 0x10 | local_18;
          }
          uVar9 = uVar6 >> 0x10;
          if ((int)uVar9 < piVar1[5]) {
            uVar15 = local_10;
            if ((int)(uVar6 & 0xffff) < *(int *)(*piVar14 + 0xc + uVar9 * 0x14)) {
              iVar7 = (uVar6 & 0xffff) * 0x10 + *(int *)(*piVar14 + uVar9 * 0x14);
              iVar5 = *(int *)(iVar5 + 0x14);
              piVar1 = (int *)(iVar7 + 8);
              *piVar1 = *piVar1 + 1;
              if (iVar5 < 0) {
                iVar5 = -iVar5;
              }
              piVar1 = (int *)(iVar7 + 0xc);
              *piVar1 = *piVar1 + iVar5;
              goto LAB_10167e27;
            }
          }
          uStack_40 = (uint *)local_30;
          iStack_44 = 0x10167e24;
          FUN_10167a80();
        }
LAB_10167e27:
        piVar1 = local_14;
        local_10 = uVar15 + 1;
      } while ((int)local_10 < local_c);
      if (local_5 != '\0') {
        piVar14 = local_14 + 2;
        uVar15 = 0;
        uStack_40 = (uint *)0xffffffff;
        local_18 = 0;
        iStack_44 = 0x10167e54;
        local_10 = FUN_10165c40();
LAB_10167e54:
        uVar6 = local_10 >> 0x10;
        if ((int)uVar6 < piVar1[5]) {
          if (*(int *)(*piVar14 + 0xc + uVar6 * 0x14) <= (int)(local_10 & 0xffff))
          goto LAB_10167ed8;
          puVar10 = (uint *)((local_10 & 0xffff) * 0x10 + *(int *)(*piVar14 + uVar6 * 0x14));
          puVar10[1] = uVar15;
          uVar15 = uVar15 + puVar10[2];
          if ((int)local_18 <= (int)*puVar10) {
            local_18 = *puVar10;
          }
          uVar6 = local_10 + 1 >> 0x10;
          local_10 = local_10 + 1 & 0xffff;
          local_1c = uVar15;
          if ((int)uVar6 < piVar1[5]) {
            piVar13 = (int *)(*piVar14 + 0xc + uVar6 * 0x14);
            do {
              if ((int)local_10 < *piVar13) {
                local_10 = uVar6 << 0x10 | local_10;
                goto LAB_10167e54;
              }
              uVar6 = uVar6 + 1;
              local_10 = 0;
              piVar13 = piVar13 + 5;
            } while ((int)uVar6 < piVar1[5]);
          }
          local_10 = 0xffffffff;
          goto LAB_10167e54;
        }
LAB_10167ed8:
        uStack_40 = (uint *)(-(uint)((int)((ulonglong)uVar15 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar15 * 4));
        iStack_44 = 0x10167ef0;
        local_10 = FUN_10001090();
        local_14[1] = uVar15;
        *local_14 = local_10;
        uVar15 = local_18 * 4 + 0x13 & 0xfffffff0;
        uStack_40 = (uint *)0x10167f16;
        iVar5 = -uVar15;
        *(uint *)((int)local_30 + iVar5 + -0x10) = uVar15;
        *(undefined4 *)((int)local_30 + iVar5 + -0x14) = 0;
        *(int *)((int)local_30 + iVar5 + -0x18) = (int)local_30 + iVar5 + -0xc;
        local_14 = (int *)((int)local_30 + iVar5 + -0xc);
        *(undefined4 *)((int)local_30 + iVar5 + -0x1c) = 0x10167f24;
        _memset(*(void **)((int)local_30 + iVar5 + -0x18),*(int *)((int)local_30 + iVar5 + -0x14),
                *(size_t *)((int)local_30 + iVar5 + -0x10));
        local_18 = 0;
        do {
          uVar15 = local_18;
          *(uint *)((int)local_30 + iVar5 + -0x10) = local_18;
          *(undefined4 *)((int)local_30 + iVar5 + -0x14) = 0x10167f35;
          uVar6 = FUN_10165740();
          local_20 = *(int *)(uVar6 + 0x10);
          local_1c = uVar6;
          if (-1 < local_20) {
            *(undefined4 *)((int)local_30 + iVar5 + -0x10) = 0x10167f4d;
            uVar15 = FUN_102e0b30();
            if (*(char *)((int)piVar1 + 0x1e) == '\0') {
              uVar15 = uVar15 % (uint)piVar1[5];
            }
            else {
              uVar15 = piVar1[8] & uVar15;
            }
            puVar2 = (undefined4 *)(*piVar14 + uVar15 * 0x14);
            uVar9 = puVar2[3];
            uVar11 = 0;
            if (0 < (int)uVar9) {
              piVar13 = (int *)*puVar2;
              do {
                if (*piVar13 == local_20) break;
                uVar11 = uVar11 + 1;
                piVar13 = piVar13 + 4;
              } while ((int)uVar11 < (int)uVar9);
              uVar6 = local_1c;
            }
            if (uVar11 == uVar9) {
              uVar11 = 0xffffffff;
            }
            else {
              uVar11 = uVar15 << 0x10 | uVar11;
            }
            iVar8 = (uVar11 & 0xffff) * 0x10 + *(int *)(*piVar14 + (uVar11 >> 0x10) * 0x14);
            iVar7 = *(int *)((int)local_14 + *(int *)(uVar6 + 0x10) * 4);
            puVar3 = (undefined2 *)(local_10 + (*(int *)(iVar8 + 4) + iVar7) * 4);
            *puVar3 = (undefined2)local_18;
            iVar12 = *(int *)(uVar6 + 0x14);
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            *(short *)(local_10 + 2 + (*(int *)(iVar8 + 4) + iVar7) * 4) = (short)iVar12;
            if ((short)iVar12 == 0) {
              puVar3[1] = 1;
            }
            *(int *)((int)local_14 + *(int *)(uVar6 + 0x10) * 4) =
                 *(int *)((int)local_14 + *(int *)(uVar6 + 0x10) * 4) + 1;
            uVar15 = local_18;
          }
          local_18 = uVar15 + 1;
        } while ((int)local_18 < local_c);
      }
    }
  }
  return;
}



void __thiscall FUN_10168020(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*param_1 != 0) {
    FUN_10046ec0(*param_1);
    *param_1 = 0;
  }
  iVar3 = param_1[5];
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar1 = param_1[2] + iVar2;
      iVar2 = iVar2 + 0x14;
      iVar3 = iVar3 + -1;
      *(undefined4 *)(iVar1 + 0xc) = 0;
    } while (iVar3 != 0);
  }
  FUN_10167cf0(param_2);
  return;
}



void __thiscall FUN_10168070(int param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = (short)param_2;
  if (sVar2 != -1) {
    FUN_101676a0(param_2);
    iVar1 = (param_2 & 0xffff) * 0x58;
    *(short *)(iVar1 + *(int *)(param_1 + 4)) = sVar2;
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar1) = *(undefined2 *)(param_1 + 0x14);
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
    *(short *)(param_1 + 0x14) = sVar2;
  }
  return;
}



void __fastcall FUN_101680b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[3] + -1;
  if (iVar2 < 0) {
    param_1[3] = 0;
    return;
  }
  iVar3 = iVar2 * 0x14;
  do {
    piVar4 = (int *)(*param_1 + iVar3);
    piVar4[3] = 0;
    if (-1 < piVar4[2]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar4[1] = 0;
    }
    iVar1 = *piVar4;
    piVar4[4] = iVar1;
    if (-1 < piVar4[2]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar4[1] = 0;
    }
    iVar2 = iVar2 + -1;
    iVar3 = iVar3 + -0x14;
  } while (-1 < iVar2);
  param_1[3] = 0;
  return;
}



int __thiscall FUN_10168140(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_101d1480((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_101681dc;
    FUN_102dafa0(iVar3 + (param_2 + param_3) * 0x14,iVar3 + param_2 * 0x14,iVar1 * 0x14);
  }
  if (0 < param_3) {
    iVar3 = param_2 * 0x14;
    iVar1 = param_3;
    do {
      puVar2 = (undefined4 *)(*param_1 + iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
      }
      iVar3 = iVar3 + 0x14;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
LAB_101681dc:
  if ((param_4 != 0) && (0 < param_3)) {
    do {
      FUN_10167b50(param_4);
      param_4 = param_4 + 0x14;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return param_2;
}



int __fastcall FUN_10168220(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 **)(param_1 + 0x20) = (undefined4 *)(param_1 + 0x1c);
  FUN_10167bb0(0,0);
  return param_1;
}



int __thiscall FUN_10168270(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 **)(param_1 + 0x20) = (undefined4 *)(param_1 + 0x1c);
  FUN_10167bb0(param_2,param_3);
  return param_1;
}



int * __thiscall FUN_101682d0(int *param_1,byte param_2)

{
  if (*param_1 != 0) {
    FUN_10046ec0(*param_1);
  }
  FUN_10138840();
  FUN_10033830();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_10168310(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  for (uVar2 = FUN_10166930(); uVar2 = uVar2 & 0xffff, uVar2 != 0xffff; uVar2 = FUN_101669e0(uVar2))
  {
    iVar3 = uVar2 * 0x58;
    if (*(int *)(iVar3 + 0x50 + DAT_1050e2fc) == 0) {
      piVar1 = *(int **)(iVar3 + 0x54 + DAT_1050e2fc);
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_10046ec0(*piVar1);
        }
        FUN_10138840();
        FUN_10033830();
        FUN_10046ec0(piVar1);
      }
    }
    else {
      Msg("****************************************************************\n");
      Msg("****************************************************************\n");
      Msg("*************  DO NOT IGNORE ME  *******************************\n");
      Msg("****************************************************************\n");
      Msg("****************************************************************\n");
      Warning("Studio activity sequence mapping leak! (%s, %d)\n",iVar3 + 0x10 + DAT_1050e2fc,
              *(undefined4 *)(iVar3 + 0x50 + DAT_1050e2fc));
      Msg("****************************************************************\n");
      Msg("****************************************************************\n");
      Msg("****************************************************************\n");
      Msg("****************************************************************\n");
      Msg("****************************************************************\n");
    }
  }
  FUN_10166860();
  return;
}



int * __thiscall FUN_10168410(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_101680b0();
  FUN_10168140(param_1[3],param_2,0);
  uVar1 = param_2;
  if (0 < (int)param_2) {
    do {
      *(undefined4 *)(*param_1 + iVar2 + 0xc) = 0;
      FUN_10166690(0,param_4,0);
      *(undefined4 *)(iVar2 + 8 + *param_1) = param_3;
      iVar2 = iVar2 + 0x14;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  bVar3 = (param_2 & param_2 - 1) == 0;
  *(bool *)((int)param_1 + 0x16) = bVar3;
  param_1[6] = -(uint)bVar3 & param_2 - 1;
  return param_1;
}



undefined4 * __fastcall FUN_10168490(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_10168410(8,0,0);
  param_1[9] = 0;
  param_1[10] = 0;
  return param_1;
}



undefined8 __fastcall FUN_101684d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  DWORD DVar5;
  DWORD DVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  DWORD *pDVar10;
  int iVar11;
  undefined8 uVar12;
  int local_a0 [20];
  int local_50 [20];
  
  if ((*(int *)(*param_3 + 0x150) != 0) && (param_3[1] == 0)) {
    uVar4 = FUN_10168710();
    uVar12 = FUN_10167970(uVar4);
    param_2 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) goto LAB_101686ff;
  }
  if (param_3[1] == 0) {
    iVar9 = *(int *)(*param_3 + 0xbc);
  }
  else {
    iVar9 = *(int *)(param_3[1] + 0x14);
  }
  if (iVar9 < 2) {
LAB_101686ff:
    return CONCAT44(param_2,&DAT_10593aa8);
  }
  DVar5 = GetCurrentThreadId();
  if (DVar5 == DAT_10593ad4) {
LAB_1016854c:
    DAT_10593ad8 = (undefined4 *)((int)DAT_10593ad8 + 1);
  }
  else {
    DVar6 = 0;
    LOCK();
    if (DAT_10593ad4 == 0) {
      DAT_10593ad4 = DVar5;
    }
    else {
      DVar6 = DAT_10593ad4;
    }
    UNLOCK();
    if (DVar6 == 0) goto LAB_1016854c;
    CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_10593ad4,DVar5,0);
  }
  iVar9 = *param_3;
  local_a0[0] = iVar9;
  uVar7 = FUN_10166760(local_a0);
  uVar7 = uVar7 & 0xffff;
  if (uVar7 != 0xffff) {
    iVar11 = uVar7 * 0x58;
    if (*(int *)(iVar11 + 0xc + DAT_1050e2fc) == *(int *)(iVar9 + 8)) {
      iVar8 = FUN_102da0e0(iVar11 + 0x10 + DAT_1050e2fc,iVar9 + 0xc);
      if (iVar8 == 0) {
        piVar1 = (int *)(iVar11 + 0x50 + DAT_1050e2fc);
        *piVar1 = *piVar1 + 1;
        goto LAB_101686d2;
      }
    }
    if (*(int *)(iVar11 + 0x50 + DAT_1050e2fc) != 0) {
      _SpewInfo(2,"..\\..\\public\\studio.cpp",0x877);
      iVar8 = _SpewMessage(&DAT_103c53c8,"Assertion Failed: g_StudioHdrToActivityMaps[i].nRefs == 0"
                          );
      if (iVar8 == 0) {
        cVar3 = ShouldUseNewAssertDialog();
        if (cVar3 == '\0') {
LAB_1016861f:
          pcVar2 = (code *)swi(3);
          uVar12 = (*pcVar2)();
          return uVar12;
        }
        cVar3 = DoNewAssertDialog("..\\..\\public\\studio.cpp",0x877,
                                  "Assertion Failed: g_StudioHdrToActivityMaps[i].nRefs == 0");
        if (cVar3 != '\0') goto LAB_1016861f;
        _ExitOnFatalAssert("..\\..\\public\\studio.cpp",0x877);
      }
    }
    if (*(int *)(iVar11 + 0x54 + DAT_1050e2fc) != 0) {
      FUN_101682d0(1);
    }
    FUN_10168070(uVar7);
  }
  local_50[0] = iVar9;
  uVar7 = FUN_10167ae0(local_50);
  iVar11 = (uVar7 & 0xffff) * 0x58;
  *(undefined4 *)(iVar11 + 0xc + DAT_1050e2fc) = *(undefined4 *)(iVar9 + 8);
  FUN_102db010(iVar11 + 0x10 + DAT_1050e2fc,iVar9 + 0xc,0x40);
  *(undefined4 *)(iVar11 + 0x50 + DAT_1050e2fc) = 1;
  iVar9 = FUN_10001090(0x2c);
  if (iVar9 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_10168490();
  }
  *(undefined4 *)(iVar11 + 0x54 + DAT_1050e2fc) = uVar4;
  FUN_10167cf0(param_3);
LAB_101686d2:
  DAT_10593ad8 = (undefined4 *)((int)DAT_10593ad8 + -1);
  pDVar10 = DAT_10593ad8;
  if (DAT_10593ad8 == (undefined4 *)0x0) {
    LOCK();
    DAT_10593ad4 = 0;
    UNLOCK();
    pDVar10 = &DAT_10593ad4;
  }
  return CONCAT44(pDVar10,*(undefined4 *)(iVar11 + 0x54 + DAT_1050e2fc));
}



undefined4 __fastcall FUN_10168710(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x150) == 0) {
    return 0;
  }
  uVar1 = (**(code **)(*DAT_1054ca28 + 0x60))(param_1);
  return uVar1;
}



void __fastcall FUN_10168730(undefined4 *param_1)

{
  (**(code **)(*DAT_1054ca28 + 0x58))(*param_1);
  return;
}



void __thiscall FUN_10168750(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_1054ca28 + 100))(param_1,param_2);
  return;
}



void __thiscall FUN_10168770(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_1054ca28 + 0x94))(param_1,param_2);
  return;
}



void FUN_10168790(float *param_1,undefined4 param_2,float *param_3,float *param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  float local_4;
  
  param_1[3] = *param_4;
  param_1[4] = param_4[1];
  param_1[5] = param_4[2];
  local_c = *param_3;
  local_8 = param_3[1];
  local_4 = param_3[2];
  FUN_1034a2e0(&local_c);
  FUN_10211ef0(param_2);
  fVar1 = (float10)FUN_1000d1c0(param_2);
  fVar2 = (float10)*(float *)(DAT_10593b3c + 0x2c);
  fVar3 = (float10)param_5;
  *param_1 = (float)((float10)local_c * fVar1 * fVar2 * fVar3);
  param_1[1] = (float)((float10)local_8 * fVar1 * fVar2 * fVar3);
  param_1[2] = (float)(fVar3 * fVar2 * (float10)local_4 * fVar1);
  return;
}



void __thiscall
FUN_10168830(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    param_1[9] = 0xffffffff;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
    param_1[9] = *puVar1;
  }
  if (param_3 == (int *)0x0) {
    if (param_2 == (int *)0x0) {
      param_1[10] = 0xffffffff;
    }
    else {
      puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
      param_1[10] = *puVar1;
    }
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*param_3 + 8))();
    param_1[10] = *puVar1;
  }
  param_1[0xb] = param_7;
  param_1[0xf] = param_9;
  param_1[0xd] = 0x7f7fffff;
  param_1[0xe] = param_8;
  param_1[0xc] = param_7;
  *param_1 = *param_4;
  param_1[1] = param_4[1];
  param_1[2] = param_4[2];
  param_1[3] = *param_5;
  param_1[4] = param_5[1];
  param_1[5] = param_5[2];
  param_1[6] = *param_6;
  param_1[7] = param_6[1];
  param_1[8] = param_6[2];
  param_1[0x11] = 0xffffffff;
  return;
}



void __fastcall FUN_101688f0(undefined4 *param_1)

{
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xd] = 0x7f7fffff;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xc] = 0;
  *param_1 = DAT_105ebd0c;
  param_1[1] = DAT_105ebd10;
  param_1[2] = DAT_105ebd14;
  param_1[3] = DAT_105ebd0c;
  param_1[4] = DAT_105ebd10;
  param_1[5] = DAT_105ebd14;
  param_1[6] = DAT_105ebd0c;
  param_1[7] = DAT_105ebd10;
  param_1[8] = DAT_105ebd14;
  param_1[0x11] = 0xffffffff;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10168970(void)

{
  _DAT_10593b9c = 0;
  DAT_10593bb8 = 0xffffffff;
  _DAT_10593ba4 = 0x7f7fffff;
  _DAT_10593b94 = 0xffffffff;
  _DAT_10593b98 = 0xffffffff;
  DAT_10593ba8 = 0;
  _DAT_10593ba0 = 0;
  _DAT_10593bac = 0;
  _DAT_10593bb4 = 0xffffffff;
  DAT_10593b70 = DAT_105ebd0c;
  DAT_10593b74 = DAT_105ebd10;
  DAT_10593b78 = DAT_105ebd14;
  DAT_10593b84 = DAT_105ebd14;
  _DAT_10593b90 = DAT_105ebd14;
  DAT_10593b7c = DAT_105ebd0c;
  _DAT_10593b88 = DAT_105ebd0c;
  DAT_10593b80 = DAT_105ebd10;
  _DAT_10593b8c = DAT_105ebd10;
  return;
}



void FUN_10168a00(void)

{
  int *piVar1;
  
  if ((((DAT_10593bb8 == 0xffffffff) ||
       (piVar1 = (int *)(PTR_DAT_10503b80 + (DAT_10593bb8 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0
       )) || (piVar1[1] != DAT_10593bb8 >> 0xc)) || (*piVar1 == 0)) {
    return;
  }
  FUN_10168970();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10168a40(float *param_1,int *param_2)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (param_2 != (int *)0x0) {
    if (((DAT_10593bb8 == 0xffffffff) ||
        (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (DAT_10593bb8 & 0xfff) * 0x10 + 4),
        puVar1 == (undefined4 *)0x0)) || (puVar1[1] != DAT_10593bb8 >> 0xc)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)*puVar1;
    }
    if (param_2 != piVar6) {
      FUN_10168a00();
      fVar2 = param_1[10];
      fVar3 = param_1[0xe];
      fVar4 = param_1[0xf];
      if (((fVar2 == -NAN) ||
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + ((uint)fVar2 & 0xfff) * 0x10 + 4),
          puVar1 == (undefined4 *)0x0)) || (puVar1[1] != (uint)fVar2 >> 0xc)) {
        uVar8 = 0;
      }
      else {
        uVar8 = *puVar1;
      }
      fVar2 = param_1[9];
      if (((fVar2 == -NAN) ||
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + ((uint)fVar2 & 0xfff) * 0x10 + 4),
          puVar1 == (undefined4 *)0x0)) || (puVar1[1] != (uint)fVar2 >> 0xc)) {
        uVar9 = 0;
      }
      else {
        uVar9 = *puVar1;
      }
      puVar7 = (uint *)(**(code **)(*param_2 + 8))();
      DAT_10593bb8 = *puVar7;
      FUN_10168830(uVar9,uVar8,&DAT_105ebd0c,&DAT_105ebd0c,&DAT_105ebd0c,0,fVar3,fVar4);
    }
    DAT_10593ba8 = DAT_10593ba8 | (uint)param_1[0xe];
    _DAT_10593b9c = param_1[0xb] + _DAT_10593b9c;
    DAT_10593b70 = *param_1 + DAT_10593b70;
    DAT_10593b74 = param_1[1] + DAT_10593b74;
    DAT_10593b78 = param_1[2] + DAT_10593b78;
    DAT_10593b7c = param_1[3];
    DAT_10593b80 = param_1[4];
    DAT_10593b84 = param_1[5];
    _DAT_10593b88 = param_1[6];
    _DAT_10593b8c = param_1[7];
    _DAT_10593b90 = param_1[8];
    if (_DAT_10593ba0 <= param_1[0xc]) {
      _DAT_10593ba0 = param_1[0xc];
    }
    _DAT_10593bb4 = param_1[0x11];
    cVar5 = (**(code **)(*DAT_1054c5f8 + 0x4c))(param_1[0xe]);
    if (((cVar5 == '\0') && (DAT_10593ba8 != 0)) &&
       (((cVar5 = FUN_100197d0(&DAT_105ebd0c), cVar5 != '\0' ||
         (cVar5 = FUN_100197d0(&DAT_105ebd0c), cVar5 != '\0')) &&
        (DAT_10593adc = DAT_10593adc + 1, DAT_10593adc < 10)))) {
      cVar5 = FUN_100197d0(&DAT_105ebd0c);
      if (cVar5 != '\0') {
        Warning("AddMultiDamage:  g_MultiDamage.GetDamageForce() == vec3_origin\n");
      }
      cVar5 = FUN_100197d0(&DAT_105ebd0c);
      if (cVar5 != '\0') {
        Warning("AddMultiDamage:  g_MultiDamage.GetDamagePosition() == vec3_origin\n");
      }
    }
  }
  return;
}



int __thiscall
FUN_10168d30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  FUN_10168830(param_2,param_3,&DAT_105ebd0c,&DAT_105ebd0c,&DAT_105ebd0c,param_4,param_5,param_6);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10168d80(void)

{
  char *pcVar1;
  
  if ((_DAT_10593afc & 1) == 0) {
    _DAT_10593afc = _DAT_10593afc | 1;
    _DAT_10593ae0 = "CTakeDamageInfo";
    _DAT_10593ae8 = 0;
    _DAT_10593aec = 0;
    _DAT_10593af0 = 0;
    _DAT_10593af4 = 0;
    _DAT_10593af8 = 0;
    pcVar1 = "CTakeDamageInfo";
    do {
      _DAT_10593ae4 = pcVar1;
      pcVar1 = _DAT_10593ae4 + 1;
    } while (*_DAT_10593ae4 != '\0');
    _DAT_10593ae4 = _DAT_10593ae4 + -0x10406944;
    _atexit((_func_4879 *)&LAB_103abc70);
  }
  _DAT_1050e320 = 0;
  _DAT_1050e318 = 0xc;
  _DAT_1050e314 = &DAT_1050e384;
  return &DAT_1050e314;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10168e00(void)

{
  char *pcVar1;
  
  if ((_DAT_10593b1c & 1) == 0) {
    _DAT_10593b1c = _DAT_10593b1c | 1;
    _DAT_10593b00 = "CMultiDamage";
    _DAT_10593b08 = 0;
    _DAT_10593b0c = 0;
    _DAT_10593b10 = 0;
    _DAT_10593b14 = 0;
    _DAT_10593b18 = 0;
    pcVar1 = "CMultiDamage";
    do {
      _DAT_10593b04 = pcVar1;
      pcVar1 = _DAT_10593b04 + 1;
    } while (*_DAT_10593b04 != '\0');
    _DAT_10593b04 = _DAT_10593b04 + -0x10406934;
    _atexit((_func_4879 *)&LAB_103abc80);
  }
  _DAT_1050e338 = &DAT_1050e314;
  _DAT_1050e330 = 1;
  _DAT_1050e32c = &DAT_1050e694;
  return &DAT_1050e32c;
}



undefined4 __thiscall FUN_10168f00(undefined4 param_1,byte param_2)

{
  FUN_100ea530();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10168f50(void)

{
  if ((_DAT_10593c74 & 1) == 0) {
    _DAT_10593c74 = _DAT_10593c74 | 1;
    FUN_100d4850(&DAT_10593bc0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10593bfc,"baseclass",0,0,PTR_DAT_10508048,FUN_100d47f0);
    FUN_100d4690(&DAT_10593c38,"teamplayroundbased_gamerules_data",0,0,&DAT_10593f50,&LAB_10168f20);
  }
  FUN_100d4520(&DAT_10593bfc,2,"DT_TeamplayRoundBasedRulesProxy");
  return 1;
}



void FUN_10168fe0(undefined4 param_1)

{
  int *piVar1;
  
  FUN_10046d40(param_1);
  piVar1 = (int *)___RTDynamicCast(DAT_1054c5f8,0,&PTR_PTR_10508084,&PTR_PTR_1050e71c,0);
  (**(code **)(*piVar1 + 0xc0))(param_1);
  return;
}



void FUN_10169020(undefined4 param_1)

{
  int *piVar1;
  
  FUN_10050570(param_1);
  piVar1 = (int *)___RTDynamicCast(DAT_1054c5f8,0,&PTR_PTR_10508084,&PTR_PTR_1050e71c,0);
  (**(code **)(*piVar1 + 0xc4))(param_1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101690a0(void)

{
  undefined4 *puVar1;
  int iVar2;
  char **ppcVar3;
  char *apcStack_84 [11];
  char *pcStack_58;
  undefined1 *puStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 local_3c [60];
  
  if ((_DAT_10593f48 & 1) == 0) {
    _DAT_10593f48 = _DAT_10593f48 | 1;
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined1 *)0x0;
    pcStack_58 = "should_never_see_this";
    apcStack_84[10] = &DAT_10593c78;
    apcStack_84[9] = (char *)0x101690d0;
    FUN_100d4850();
    apcStack_84[9] = &LAB_10169060;
    apcStack_84[8] = (char *)0x0;
    apcStack_84[7] = (char *)0x4;
    apcStack_84[6] = (char *)0x28;
    apcStack_84[5] = "m_iRoundState";
    apcStack_84[4] = &DAT_10593cb4;
    apcStack_84[3] = (char *)0x101690ea;
    FUN_100d4850();
    apcStack_84[3] = (char *)0x1;
    apcStack_84[2] = (char *)0x38;
    apcStack_84[1] = "m_bInWaitingForPlayers";
    apcStack_84[0] = &DAT_10593cf0;
    FUN_101568a0();
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x4;
    puStack_54 = (undefined1 *)0x30;
    pcStack_58 = "m_iWinningTeam";
    apcStack_84[10] = &DAT_10593d2c;
    apcStack_84[9] = "j";
    FUN_100d4850();
    apcStack_84[9] = (char *)0x0;
    apcStack_84[8] = (char *)0x0;
    apcStack_84[7] = (char *)0x1;
    apcStack_84[6] = (char *)0x2c;
    apcStack_84[5] = "m_bInOvertime";
    apcStack_84[4] = &DAT_10593d68;
    apcStack_84[3] = "j";
    FUN_100d4850();
    apcStack_84[3] = (char *)0x0;
    apcStack_84[2] = (char *)0x0;
    apcStack_84[1] = (char *)0x1;
    apcStack_84[0] = (char *)0x2d;
    FUN_100d4850(&DAT_10593da4,"m_bInSetup");
    pcStack_48 = (code *)0x0;
    uStack_4c = 0;
    pcStack_50 = (char *)0x1;
    puStack_54 = (undefined1 *)0x2e;
    pcStack_58 = "m_bSwitchedTeamsThisRound";
    apcStack_84[10] = &DAT_10593de0;
    apcStack_84[9] = (char *)0x1016915f;
    FUN_100d4850();
    apcStack_84[9] = (char *)0x1;
    apcStack_84[8] = (char *)0x39;
    apcStack_84[7] = "m_bAwaitingReadyRestart";
    apcStack_84[6] = &DAT_10593e1c;
    apcStack_84[5] = (char *)0x10169172;
    FUN_101568a0();
    apcStack_84[5] = (char *)0x4;
    apcStack_84[4] = (char *)0x3c;
    apcStack_84[3] = "m_flRestartRoundTime";
    apcStack_84[2] = &DAT_10593e58;
    apcStack_84[1] = (char *)0x10169185;
    FUN_101568d0();
    apcStack_84[1] = (char *)0x4;
    apcStack_84[0] = (char *)0x40;
    FUN_101568d0(&DAT_10593e94,"m_flMapResetTime");
    pcStack_48 = (code *)0x4;
    uStack_4c = 0x44;
    puStack_54 = local_3c;
    pcStack_50 = "m_flNextRespawnWave[0]";
    pcStack_58 = (char *)0x101691ae;
    puVar1 = (undefined4 *)FUN_101568d0();
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_10593ed0,"m_flNextRespawnWave",0x44,4,0x20);
    puVar1 = (undefined4 *)FUN_100d4550(local_3c,"m_TeamRespawnWaveTimes[0]",0xc4,4,0,FUN_100d4730);
    pcStack_48 = FUN_100d47f0;
    ppcVar3 = apcStack_84;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (char *)*puVar1;
      puVar1 = puVar1 + 1;
      ppcVar3 = ppcVar3 + 1;
    }
    FUN_100d48d0(&DAT_10593f0c,"m_TeamRespawnWaveTimes",0xc4,4,0x20);
  }
  pcStack_48 = (code *)0x10406f18;
  uStack_4c = 0xb;
  pcStack_50 = &DAT_10593cb4;
  puStack_54 = (undefined1 *)0x1016923d;
  FUN_100d4520();
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10169260(void)

{
  if ((_DAT_105941d8 & 1) == 0) {
    _DAT_105941d8 = _DAT_105941d8 | 1;
    FUN_100d4850(&DAT_105940e8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10594124,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_10156870(&DAT_10594160,"m_Handle",0x5d8,4,FUN_10156900);
    FUN_100d4850(&DAT_1059419c,"m_bSendHandle",0x5dc,1,0,0);
  }
  FUN_100d4520(&DAT_10594124,3,"DT_HandleTest");
  return 1;
}



void __thiscall FUN_101694f0(undefined4 *param_1,undefined4 param_2)

{
  (**(code **)*param_1)(param_2,&DAT_105942f8,0x400);
  return;
}



char * FUN_10169510(char *param_1,int *param_2)

{
  int *piVar1;
  
  if (param_1 == (char *)0x0) {
    return "";
  }
  if (*param_1 == '#') {
    piVar1 = (int *)FUN_100a86d0(param_1 + 1);
    if ((piVar1 != (int *)0x0) && (piVar1[0xb] != 0)) {
      if ((param_2 != (int *)0x0) && (*piVar1 < 0)) {
        *param_2 = -*piVar1;
      }
      return (char *)piVar1[0xb];
    }
  }
  return param_1;
}



undefined4 __thiscall FUN_10169560(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char unaff_BL;
  
  uVar1 = param_3;
  iVar2 = FUN_102df740("textureScrollVar",&DAT_103b65cf);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = (**(code **)(*param_2 + 0x2c))(iVar2,&param_3,0);
  *(undefined4 *)(param_1 + 4) = uVar3;
  if (unaff_BL == '\0') {
    return 0;
  }
  FUN_100da670(param_2,uVar1,"textureScrollRate",0x3f800000);
  FUN_100da670(param_2,uVar1,"textureScrollAngle",0);
  FUN_100da670(param_2,uVar1,"textureScale",0x3f800000);
  return 1;
}



undefined4 __thiscall FUN_101697e0(int param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char unaff_BL;
  undefined1 auStackY_ac [128];
  char cVar3;
  
  iVar1 = FUN_102df740("toggleTextureVar",&DAT_103b65cf);
  if (iVar1 == 0) {
    return 0;
  }
  cVar3 = '\0';
  uVar2 = (**(code **)(*param_2 + 0x2c))(iVar1,&param_3);
  *(undefined4 *)(param_1 + 4) = uVar2;
  if (unaff_BL != '\0') {
    iVar1 = FUN_102df740("toggleTextureFrameNumVar",&DAT_103b65cf);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*param_2 + 0x2c))(iVar1,auStackY_ac + 0xa8,0);
      *(undefined4 *)(param_1 + 8) = uVar2;
      if (cVar3 != '\0') {
        iVar1 = FUN_102dea20("toggleShouldWrap",1);
        *(bool *)(param_1 + 0xc) = iVar1 != 0;
        return 1;
      }
    }
  }
  return 0;
}



void __thiscall FUN_10169880(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (((param_2 != (undefined4 *)0x0) && ((*(byte *)((undefined4 *)param_1[1] + 7) & 0xf) == 3)) &&
     (piVar2 = (int *)(*(code *)**(undefined4 **)param_1[1])(), piVar2 != (int *)0x0)) {
    piVar3 = (int *)(**(code **)*param_2)();
    iVar4 = (**(code **)(*piVar3 + 0x1c))();
    if (iVar4 != 0) {
      iVar5 = (**(code **)(*piVar2 + 0x14))();
      iVar6 = FUN_10046780();
      iVar4 = iVar6 % iVar5;
      if (((char)param_1[3] == '\0') && (iVar5 < iVar6)) {
        iVar4 = iVar5;
      }
      (**(code **)(*(int *)param_1[2] + 0x10))(iVar4);
      cVar1 = FUN_1027a840();
      if (cVar1 != '\0') {
        uVar7 = (**(code **)(*param_1 + 0xc))();
        FUN_1027aa20(uVar7);
      }
    }
  }
  return;
}



undefined4 __fastcall FUN_10169950(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_100f4aa0();
  if ((cVar1 == '\0') || (*(int *)(param_1 + 0x178) == 0)) {
    return 0;
  }
  return 1;
}



undefined4 * __thiscall FUN_10169970(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudTrain");
  *param_1 = &PTR_FUN_10407ac4;
  param_1[0xe] = &PTR_FUN_10407794;
  if (DAT_105946fb == '\0') {
    DAT_105946fb = '\x01';
    iVar1 = FUN_10288960("CHudTrain");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10169940;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105946fc == '\0') {
    DAT_105946fc = '\x01';
    iVar1 = FUN_1028eae0("CHudTrain");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10169940;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105946fd == '\0') {
    DAT_105946fd = '\x01';
    iVar1 = FUN_102889a0("CHudTrain");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10169940;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x40);
  return param_1;
}



void __thiscall FUN_10169ad0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = *(int *)(param_2 + 0x14);
  if (7 < iVar5) {
    uVar6 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar5 + -8;
    if (iVar5 + -8 != 0) {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
      *(uint *)(param_1 + 0x178) = uVar6;
      return;
    }
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    *(undefined4 *)(param_2 + 0x14) = 0x20;
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      *(uint *)(param_1 + 0x178) = uVar6;
      return;
    }
    if (*(undefined4 **)(param_2 + 0x1c) < puVar1) {
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
      *(uint *)(param_1 + 0x178) = uVar6;
      return;
    }
    uVar2 = *puVar1;
    *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    *(undefined4 *)(param_2 + 0x10) = uVar2;
    *(uint *)(param_1 + 0x178) = uVar6;
    return;
  }
  uVar6 = *(uint *)(param_2 + 0x10);
  iVar5 = 8 - iVar5;
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
  }
  else {
    if (*(undefined4 **)(param_2 + 0x1c) < puVar1) {
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      goto LAB_10169baa;
    }
    *(undefined4 *)(param_2 + 0x10) = *puVar1;
  }
  *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
LAB_10169baa:
  if (*(char *)(param_2 + 4) == '\0') {
    uVar3 = *(uint *)(param_2 + 0x10);
    uVar4 = *(uint *)(&DAT_10480290 + iVar5 * 4);
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar5;
    *(uint *)(param_2 + 0x10) = uVar3 >> ((byte)iVar5 & 0x1f);
    *(uint *)(param_1 + 0x178) = uVar6 | (uVar4 & uVar3) << ((byte)uVar2 & 0x1f);
    return;
  }
  *(undefined4 *)(param_1 + 0x178) = 0;
  return;
}



void __thiscall FUN_10169c90(int *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = param_1[3];
  if (param_1[2] < (int)(uVar2 + param_3)) {
    param_1[3] = param_1[2];
    *(undefined1 *)(param_1 + 4) = 1;
    return;
  }
  uVar4 = uVar2 & 0x1f;
  iVar5 = (int)uVar2 >> 5;
  *(uint *)(*param_1 + iVar5 * 4) =
       (&DAT_105c7e88)[uVar4 * 0x21 + param_3] & *(uint *)(*param_1 + iVar5 * 4) |
       param_2 << (sbyte)uVar4;
  iVar3 = 0x20 - uVar4;
  if (iVar3 < param_3) {
    puVar1 = (uint *)(*param_1 + 4 + iVar5 * 4);
    *puVar1 = (&DAT_105c7e88)[param_3 - iVar3] & *puVar1 | param_2 >> ((byte)iVar3 & 0x1f);
  }
  param_1[3] = param_1[3] + param_3;
  return;
}



void FUN_10169d20(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  ushort uVar12;
  float10 fVar13;
  
  iVar7 = param_1;
  FUN_100ef7d0(param_3);
  uVar10 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) == 0) {
    *(int *)(param_2 + 4) = *(int *)(param_3 + 4) + 1;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x14);
    if (iVar9 < 0x20) {
      uVar10 = *(uint *)(param_1 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 4) = 1;
LAB_10169e56:
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          goto LAB_10169e56;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(char *)(param_1 + 4) == '\0') {
        uVar5 = *(uint *)(param_1 + 0x10);
        uVar4 = *(uint *)(&DAT_10480290 + iVar9 * 4);
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = 0x20 - iVar9;
        *(uint *)(param_1 + 0x10) = uVar5 >> ((byte)iVar9 & 0x1f);
        *(uint *)(param_2 + 4) = uVar10 | (uVar4 & uVar5) << ((byte)uVar3 & 0x1f);
      }
      else {
        *(undefined4 *)(param_2 + 4) = 0;
      }
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          *(undefined4 *)(param_2 + 4) = uVar3;
        }
        else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_2 + 4) = uVar3;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          *(undefined4 *)(param_2 + 4) = uVar3;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_2 + 4) = uVar3;
      }
    }
  }
  uVar10 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) == 0) {
    *(int *)(param_2 + 8) = *(int *)(param_3 + 8) + 1;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x14);
    if (iVar9 < 0x20) {
      uVar10 = *(uint *)(param_1 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 4) = 1;
LAB_10169fbd:
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          goto LAB_10169fbd;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(char *)(param_1 + 4) == '\0') {
        uVar5 = *(uint *)(param_1 + 0x10);
        uVar4 = *(uint *)(&DAT_10480290 + iVar9 * 4);
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = 0x20 - iVar9;
        *(uint *)(param_1 + 0x10) = uVar5 >> ((byte)iVar9 & 0x1f);
        *(uint *)(param_2 + 8) = uVar10 | (uVar4 & uVar5) << ((byte)uVar3 & 0x1f);
      }
      else {
        *(undefined4 *)(param_2 + 8) = 0;
      }
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          *(undefined4 *)(param_2 + 8) = uVar3;
        }
        else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_2 + 8) = uVar3;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          *(undefined4 *)(param_2 + 8) = uVar3;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_2 + 8) = uVar3;
      }
    }
  }
  uVar10 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(param_1 + 0x14);
    if (iVar9 < 0x20) {
      uVar10 = *(uint *)(param_1 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 4) = 1;
LAB_1016a0fd:
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          goto LAB_1016a0fd;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(char *)(param_1 + 4) == '\0') {
        uVar5 = *(uint *)(param_1 + 0x10);
        uVar4 = *(uint *)(&DAT_10480290 + iVar9 * 4);
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = 0x20 - iVar9;
        *(uint *)(param_1 + 0x10) = uVar5 >> ((byte)iVar9 & 0x1f);
        param_1 = uVar10 | (uVar4 & uVar5) << ((byte)uVar3 & 0x1f);
      }
      else {
        param_1 = 0;
      }
    }
    else {
      uVar10 = *(uint *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          param_1 = uVar10;
        }
        else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          param_1 = uVar10;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          param_1 = uVar10;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0;
        param_1 = uVar10;
      }
    }
    *(uint *)(param_2 + 0xc) = param_1;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x20) {
      param_1 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_1016a233:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_1016a233;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10480290 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        param_1 = param_1 | (uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        param_1 = 0;
      }
    }
    else {
      param_1 = *(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
    }
    *(uint *)(param_2 + 0x10) = param_1;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x20) {
      param_1 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_1016a369:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_1016a369;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10480290 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        param_1 = param_1 | (uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        param_1 = 0;
      }
    }
    else {
      param_1 = *(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
    }
    *(uint *)(param_2 + 0x14) = param_1;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x20) {
      param_1 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_1016a49f:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_1016a49f;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10480290 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        param_1 = param_1 | (uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        param_1 = 0;
      }
    }
    else {
      param_1 = *(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
    }
    *(uint *)(param_2 + 0x18) = param_1;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x20) {
      param_1 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_1016a5d5:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_1016a5d5;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10480290 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        param_1 = param_1 | (uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        param_1 = 0;
      }
    }
    else {
      param_1 = *(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
    }
    *(uint *)(param_2 + 0x1c) = param_1;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x20) {
      param_1 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_1016a70b:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_1016a70b;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10480290 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        param_1 = param_1 | (uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        param_1 = 0;
      }
    }
    else {
      param_1 = *(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
    }
    *(uint *)(param_2 + 0x20) = param_1;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x20) {
      uVar10 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0x20 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_1016a836:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_1016a836;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar5 = *(uint *)(&DAT_10480290 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        uVar10 = uVar10 | (uVar5 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        uVar10 = 0;
      }
    }
    else {
      uVar10 = *(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x20;
      if (iVar9 + -0x20 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
    }
    *(uint *)(param_2 + 0x24) = uVar10;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 8) {
      uVar3 = *(undefined4 *)(iVar7 + 0x10);
      iVar9 = 8 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_1016a95d:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_1016a95d;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10480290 + iVar9 * 4);
        uVar6 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        bVar11 = (byte)uVar3 | (byte)((uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar6 & 0x1f));
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        bVar11 = 0;
      }
    }
    else {
      bVar11 = (byte)*(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -8;
      if (iVar9 + -8 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          uVar3 = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
          *(undefined4 *)(iVar7 + 0x10) = uVar3;
        }
      }
      else {
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> 8;
      }
    }
    *(byte *)(param_2 + 0x28) = bVar11;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0xb) {
      uVar10 = *(uint *)(iVar7 + 0x10);
      iVar9 = 0xb - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_1016aa86:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_1016aa86;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar5 = *(uint *)(&DAT_10480290 + iVar9 * 4);
        uVar3 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        uVar10 = uVar10 | (uVar5 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        uVar10 = 0;
      }
    }
    else {
      uVar10 = *(uint *)(iVar7 + 0x10) & 0x7ff;
      *(int *)(iVar7 + 0x14) = iVar9 + -0xb;
      if (iVar9 + -0xb == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          uVar3 = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
          *(undefined4 *)(iVar7 + 0x10) = uVar3;
        }
      }
      else {
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> 0xb;
      }
    }
    *(uint *)(param_2 + 0x2c) = uVar10;
    uVar10 = *(uint *)(iVar7 + 0x10);
    piVar1 = (int *)(iVar7 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
    }
    if ((uVar10 & 1) != 0) {
      iVar9 = *(int *)(iVar7 + 0x14);
      if (iVar9 < 6) {
        uVar10 = *(uint *)(iVar7 + 0x10);
        iVar9 = 6 - iVar9;
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined1 *)(iVar7 + 4) = 1;
LAB_1016abab:
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else {
          if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
            *(undefined4 *)(iVar7 + 0x10) = *puVar2;
            goto LAB_1016abab;
          }
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        if (*(char *)(iVar7 + 4) == '\0') {
          uVar5 = *(uint *)(&DAT_10480290 + iVar9 * 4);
          uVar3 = *(undefined4 *)(iVar7 + 0x14);
          *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
          uVar10 = uVar10 | (uVar5 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar3 & 0x1f);
          *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
        }
        else {
          uVar10 = 0;
        }
      }
      else {
        uVar10 = *(uint *)(iVar7 + 0x10) & 0x3f;
        *(int *)(iVar7 + 0x14) = iVar9 + -6;
        if (iVar9 + -6 == 0) {
          puVar2 = *(undefined4 **)(iVar7 + 0x18);
          *(undefined4 *)(iVar7 + 0x14) = 0x20;
          if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
            *(undefined4 *)(iVar7 + 0x14) = 1;
            *(undefined4 *)(iVar7 + 0x10) = 0;
            *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
          }
          else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
            *(undefined1 *)(iVar7 + 4) = 1;
            *(undefined4 *)(iVar7 + 0x10) = 0;
          }
          else {
            *(undefined4 *)(iVar7 + 0x10) = *puVar2;
            *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
          }
        }
        else {
          *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> 6;
        }
      }
      *(uint *)(param_2 + 0x30) = uVar10;
    }
  }
  uVar10 = FUN_102e61a0(*(undefined4 *)(param_2 + 4));
  *(uint *)(param_2 + 0x34) = uVar10 & 0x7fffffff;
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) != 0) {
    iVar9 = *(int *)(iVar7 + 0x14);
    if (iVar9 < 0x10) {
      uVar3 = *(undefined4 *)(iVar7 + 0x10);
      iVar9 = 0x10 - iVar9;
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined1 *)(iVar7 + 4) = 1;
LAB_1016acea:
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          goto LAB_1016acea;
        }
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      if (*(char *)(iVar7 + 4) == '\0') {
        uVar10 = *(uint *)(&DAT_10480290 + iVar9 * 4);
        uVar6 = *(undefined4 *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
        uVar12 = (ushort)uVar3 |
                 (ushort)((uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar6 & 0x1f));
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
      }
      else {
        uVar12 = 0;
      }
    }
    else {
      uVar12 = (ushort)*(uint *)(iVar7 + 0x10);
      *(int *)(iVar7 + 0x14) = iVar9 + -0x10;
      if (iVar9 + -0x10 == 0) {
        puVar2 = *(undefined4 **)(iVar7 + 0x18);
        *(undefined4 *)(iVar7 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
          *(undefined4 *)(iVar7 + 0x14) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
          *(undefined1 *)(iVar7 + 4) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(iVar7 + 0x10) = *puVar2;
          *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
        }
      }
      else {
        *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> 0x10;
      }
    }
    *(ushort *)(param_2 + 0x38) = uVar12;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  piVar1 = (int *)(iVar7 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    *(undefined4 *)(iVar7 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = *puVar2;
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
  }
  if ((uVar10 & 1) == 0) goto LAB_1016ae53;
  iVar9 = *(int *)(iVar7 + 0x14);
  if (iVar9 < 0x10) {
    uVar3 = *(undefined4 *)(iVar7 + 0x10);
    iVar9 = 0x10 - iVar9;
    puVar2 = *(undefined4 **)(iVar7 + 0x18);
    if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined1 *)(iVar7 + 4) = 1;
LAB_1016ae0e:
      *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
    }
    else {
      if (puVar2 <= *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        goto LAB_1016ae0e;
      }
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    if (*(char *)(iVar7 + 4) == '\0') {
      uVar10 = *(uint *)(&DAT_10480290 + iVar9 * 4);
      uVar6 = *(undefined4 *)(iVar7 + 0x14);
      *(int *)(iVar7 + 0x14) = 0x20 - iVar9;
      uVar12 = (ushort)uVar3 | (ushort)((uVar10 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar6 & 0x1f));
      *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar9 & 0x1f);
    }
    else {
      uVar12 = 0;
    }
  }
  else {
    uVar12 = (ushort)*(uint *)(iVar7 + 0x10);
    *(int *)(iVar7 + 0x14) = iVar9 + -0x10;
    if (iVar9 + -0x10 == 0) {
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> 0x10;
    }
  }
  *(ushort *)(param_2 + 0x3a) = uVar12;
LAB_1016ae53:
  cVar8 = FUN_10063370();
  if (cVar8 != '\0') {
    uVar10 = *(uint *)(iVar7 + 0x10);
    piVar1 = (int *)(iVar7 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
    }
    if ((uVar10 & 1) != 0) {
      fVar13 = (float10)FUN_102dce30(0x10);
      *(float *)(param_2 + 0x40) = (float)fVar13;
    }
    uVar10 = *(uint *)(iVar7 + 0x10);
    piVar1 = (int *)(iVar7 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
    }
    if ((uVar10 & 1) != 0) {
      fVar13 = (float10)FUN_102dce30(0x10);
      *(float *)(param_2 + 0x44) = (float)fVar13;
    }
    uVar10 = *(uint *)(iVar7 + 0x10);
    piVar1 = (int *)(iVar7 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
    }
    if ((uVar10 & 1) != 0) {
      fVar13 = (float10)FUN_102dce30(8);
      *(float *)(param_2 + 0x48) = (float)fVar13;
    }
    uVar10 = *(uint *)(iVar7 + 0x10);
    piVar1 = (int *)(iVar7 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(iVar7 + 0x10) = *puVar2;
        *(undefined4 **)(iVar7 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(iVar7 + 0x10) = uVar10 >> 1;
    }
    if ((uVar10 & 1) != 0) {
      FUN_102dd860(param_2 + 0x4c);
    }
  }
  return;
}



void __thiscall FUN_1016afd0(int *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  
  iVar1 = param_1[3];
  if (param_1[2] < iVar1 + 1) {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  if ((char)param_1[4] == '\0') {
    pbVar3 = (byte *)((iVar1 >> 3) + *param_1);
    bVar2 = '\x01' << ((byte)iVar1 & 7);
    if (param_2 != 0) {
      *pbVar3 = *pbVar3 | bVar2;
      param_1[3] = param_1[3] + 1;
      return;
    }
    *pbVar3 = *pbVar3 & ~bVar2;
    param_1[3] = param_1[3] + 1;
  }
  return;
}



undefined4 __fastcall FUN_1016b020(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_EAX;
  byte *pbVar2;
  int *unaff_ESI;
  int unaff_EDI;
  
  if (in_EAX != unaff_EDI) {
    if (*(int *)(DAT_1059473c + 0x30) != 0) {
      ConDMsg("\t%s %d -> %d\n",param_2);
    }
    iVar1 = unaff_ESI[3];
    if (unaff_ESI[2] < iVar1 + 1) {
      *(undefined1 *)(unaff_ESI + 4) = 1;
    }
    if ((char)unaff_ESI[4] == '\0') {
      pbVar2 = (byte *)(*unaff_ESI + (iVar1 >> 3));
      *pbVar2 = *pbVar2 | '\x01' << ((byte)iVar1 & 7);
      unaff_ESI[3] = unaff_ESI[3] + 1;
    }
    FUN_10169c90(unaff_EDI,param_3,1);
    return 1;
  }
  iVar1 = unaff_ESI[3];
  if (unaff_ESI[2] < iVar1 + 1) {
    *(undefined1 *)(unaff_ESI + 4) = 1;
  }
  if ((char)unaff_ESI[4] == '\0') {
    pbVar2 = (byte *)((iVar1 >> 3) + *unaff_ESI);
    *pbVar2 = *pbVar2 & ~('\x01' << ((byte)iVar1 & 7));
    unaff_ESI[3] = unaff_ESI[3] + 1;
  }
  return 0;
}



undefined4 __fastcall FUN_1016b0b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_EAX;
  byte *pbVar2;
  int *unaff_ESI;
  int unaff_EDI;
  
  if (in_EAX != unaff_EDI) {
    if (*(int *)(DAT_1059473c + 0x30) != 0) {
      ConDMsg("\t%s %d -> %d\n",param_2);
    }
    iVar1 = unaff_ESI[3];
    if (unaff_ESI[2] < iVar1 + 1) {
      *(undefined1 *)(unaff_ESI + 4) = 1;
    }
    if ((char)unaff_ESI[4] == '\0') {
      pbVar2 = (byte *)(*unaff_ESI + (iVar1 >> 3));
      *pbVar2 = *pbVar2 | '\x01' << ((byte)iVar1 & 7);
      unaff_ESI[3] = unaff_ESI[3] + 1;
    }
    FUN_102e6ae0(unaff_EDI);
    return 1;
  }
  iVar1 = unaff_ESI[3];
  if (unaff_ESI[2] < iVar1 + 1) {
    *(undefined1 *)(unaff_ESI + 4) = 1;
  }
  if ((char)unaff_ESI[4] == '\0') {
    pbVar2 = (byte *)(*unaff_ESI + (iVar1 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << ((byte)iVar1 & 7));
    unaff_ESI[3] = unaff_ESI[3] + 1;
  }
  return 0;
}



undefined4 __thiscall FUN_1016b140(undefined4 param_1,float param_2,float param_3)

{
  int iVar1;
  byte *pbVar2;
  int *unaff_ESI;
  
  if (param_2 == param_3) {
    iVar1 = unaff_ESI[3];
    if (unaff_ESI[2] < iVar1 + 1) {
      *(undefined1 *)(unaff_ESI + 4) = 1;
    }
    if ((char)unaff_ESI[4] == '\0') {
      pbVar2 = (byte *)(*unaff_ESI + (iVar1 >> 3));
      *pbVar2 = *pbVar2 & ~('\x01' << ((byte)iVar1 & 7));
      unaff_ESI[3] = unaff_ESI[3] + 1;
    }
    return 0;
  }
  if (*(int *)(DAT_1059473c + 0x30) != 0) {
    ConDMsg("\t%s %2.2f -> %2.2f\n",param_1,(double)param_2,(double)param_3);
  }
  iVar1 = unaff_ESI[3];
  if (unaff_ESI[2] < iVar1 + 1) {
    *(undefined1 *)(unaff_ESI + 4) = 1;
  }
  if ((char)unaff_ESI[4] == '\0') {
    pbVar2 = (byte *)((iVar1 >> 3) + *unaff_ESI);
    *pbVar2 = *pbVar2 | '\x01' << ((byte)iVar1 & 7);
    unaff_ESI[3] = unaff_ESI[3] + 1;
  }
  FUN_102e67c0();
  return 1;
}



undefined4 __thiscall
FUN_1016b1f0(undefined4 param_1,float param_2,float param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  int *unaff_ESI;
  
  if (param_2 == param_3) {
    iVar1 = unaff_ESI[3];
    if (unaff_ESI[2] < iVar1 + 1) {
      *(undefined1 *)(unaff_ESI + 4) = 1;
    }
    if ((char)unaff_ESI[4] == '\0') {
      pbVar2 = (byte *)((iVar1 >> 3) + *unaff_ESI);
      *pbVar2 = *pbVar2 & ~('\x01' << ((byte)iVar1 & 7));
      unaff_ESI[3] = unaff_ESI[3] + 1;
    }
    return 0;
  }
  if (*(int *)(DAT_1059473c + 0x30) != 0) {
    ConDMsg("\t%s %2.2f -> %2.2f\n",param_1,(double)param_2,(double)param_3);
  }
  iVar1 = unaff_ESI[3];
  if (unaff_ESI[2] < iVar1 + 1) {
    *(undefined1 *)(unaff_ESI + 4) = 1;
  }
  if ((char)unaff_ESI[4] == '\0') {
    pbVar2 = (byte *)((iVar1 >> 3) + *unaff_ESI);
    *pbVar2 = *pbVar2 | '\x01' << ((byte)iVar1 & 7);
    unaff_ESI[3] = unaff_ESI[3] + 1;
  }
  FUN_102e6750(param_3,param_4);
  return 1;
}



undefined4 __thiscall FUN_1016b2b0(float *param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  int *unaff_ESI;
  float *unaff_EDI;
  
  if (((*param_1 != *unaff_EDI) || (param_1[1] != unaff_EDI[1])) || (param_1[2] != unaff_EDI[2])) {
    if (*(int *)(DAT_1059473c + 0x30) != 0) {
      ConDMsg("\t%s vec -> vec\n",param_2);
    }
    iVar1 = unaff_ESI[3];
    if (unaff_ESI[2] < iVar1 + 1) {
      *(undefined1 *)(unaff_ESI + 4) = 1;
    }
    if ((char)unaff_ESI[4] == '\0') {
      pbVar2 = (byte *)((iVar1 >> 3) + *unaff_ESI);
      *pbVar2 = *pbVar2 | '\x01' << ((byte)iVar1 & 7);
      unaff_ESI[3] = unaff_ESI[3] + 1;
    }
    FUN_102e6970(unaff_EDI);
    return 1;
  }
  iVar1 = unaff_ESI[3];
  if (unaff_ESI[2] < iVar1 + 1) {
    *(undefined1 *)(unaff_ESI + 4) = 1;
  }
  if ((char)unaff_ESI[4] == '\0') {
    pbVar2 = (byte *)(*unaff_ESI + (iVar1 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << ((byte)iVar1 & 7));
    unaff_ESI[3] = unaff_ESI[3] + 1;
  }
  return 0;
}



void FUN_1016b360(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  
  if (*(int *)(DAT_1059473c + 0x30) != 0) {
    ConDMsg("WriteUsercmd: from=%d to=%d\n",*(undefined4 *)(param_3 + 4),
            *(undefined4 *)(param_2 + 4));
  }
  FUN_1016b020(0x20);
  FUN_1016b020(0x20);
  FUN_1016b140(*(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_2 + 0xc));
  FUN_1016b140(*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_2 + 0x10));
  FUN_1016b140(*(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_2 + 0x14));
  FUN_1016b140(*(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_2 + 0x18));
  FUN_1016b140(*(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_2 + 0x1c));
  FUN_1016b140(*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_2 + 0x20));
  FUN_1016b020(0x20);
  FUN_1016b020(8);
  cVar1 = FUN_1016b020(0xb);
  if (cVar1 != '\0') {
    FUN_1016b020(6);
  }
  FUN_1016b0b0();
  FUN_1016b0b0();
  cVar1 = FUN_10063370();
  if (cVar1 != '\0') {
    FUN_1016b1f0(*(undefined4 *)(param_3 + 0x40),*(undefined4 *)(param_2 + 0x40),0x10);
    FUN_1016b1f0(*(undefined4 *)(param_3 + 0x44),*(undefined4 *)(param_2 + 0x44),0x10);
    FUN_1016b1f0(*(undefined4 *)(param_3 + 0x48),*(undefined4 *)(param_2 + 0x48),8);
    FUN_1016b2b0("headoffset");
  }
  return;
}



undefined4 __thiscall FUN_1016b540(int param_1,int param_2)

{
  if ((DAT_10594778 & 1) == 0) {
    DAT_10594778 = DAT_10594778 | 1;
    DAT_10594768 = 0xffffffff;
    DAT_1059476c = 0xffffffff;
    DAT_10594770 = 0xffffffff;
    DAT_10594774 = 1;
  }
  if (param_2 == -1) {
    return DAT_10594770;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_1016b590(int param_1,int param_2)

{
  if ((DAT_10594778 & 1) == 0) {
    DAT_10594778 = DAT_10594778 | 1;
    DAT_10594768 = 0xffffffff;
    DAT_1059476c = 0xffffffff;
    DAT_10594770 = 0xffffffff;
    DAT_10594774 = 1;
  }
  if (param_2 == -1) {
    return DAT_10594768;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_1016b5e0(int param_1,int param_2)

{
  if ((DAT_10594778 & 1) == 0) {
    DAT_10594778 = DAT_10594778 | 1;
    DAT_10594768 = 0xffffffff;
    DAT_1059476c = 0xffffffff;
    DAT_10594770 = 0xffffffff;
    DAT_10594774 = 1;
  }
  if (param_2 == -1) {
    return DAT_1059476c;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_1016b630(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_10594778 & 1) == 0) {
        DAT_10594778 = DAT_10594778 | 1;
        DAT_10594768 = -1;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_10594768;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10594778 & 1) == 0) {
        DAT_10594778 = DAT_10594778 | 1;
        DAT_10594768 = -1;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_10594768;
        iVar1 = DAT_10594768;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_1016b720(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_1016b540(param_2);
  if ((DAT_10594778 & 1) == 0) {
    DAT_10594778 = DAT_10594778 | 1;
    DAT_10594768 = -1;
    DAT_1059476c = 0xffffffff;
    DAT_10594770 = 0xffffffff;
    DAT_10594774 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105947,DAT_10594768 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_1016b790(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_1016b5e0(param_2);
  if ((DAT_10594778 & 1) == 0) {
    DAT_10594778 = DAT_10594778 | 1;
    DAT_10594768 = 0xffffffff;
    DAT_1059476c = 0xffffffff;
    DAT_10594770 = 0xffffffff;
    DAT_10594774 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_10594768;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_10594778 & 1) == 0) {
    DAT_10594778 = DAT_10594778 | 1;
    DAT_10594768 = 0xffffffff;
    DAT_1059476c = 0xffffffff;
    DAT_10594770 = 0xffffffff;
    DAT_10594774 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_10594768;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_1016b590(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_1016b540(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_1016b720(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_1016b540(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_1016b540(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_1016b8c0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_10594778 & 1) == 0) {
    DAT_10594778 = DAT_10594778 | 1;
    DAT_10594768 = 0xffffffff;
    DAT_1059476c = 0xffffffff;
    DAT_10594770 = 0xffffffff;
    DAT_10594774 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_10594768;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_1016b5e0(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_1016b5e0(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_1016b5e0(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_1016b540(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_1016b540(param_2);
    iVar4 = FUN_1016b5e0(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_1016b540(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_1016b540(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



int __thiscall FUN_1016b9c0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10594778 & 1) == 0) {
        DAT_10594778 = DAT_10594778 | 1;
        DAT_10594768 = -1;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_10594768;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_10594778 & 1) == 0) {
        DAT_10594778 = DAT_10594778 | 1;
        DAT_10594768 = -1;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_10594768;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_1016bab0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_1016b590(iVar1), iVar2 != iVar1)))) {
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



void __fastcall FUN_1016bb40(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_10594778;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10594768 = -1;
      DAT_1059476c = 0xffffffff;
      DAT_10594770 = 0xffffffff;
      DAT_10594774 = 1;
      DAT_10594778 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_10594768;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10594768 = -1;
      DAT_1059476c = 0xffffffff;
      DAT_10594770 = 0xffffffff;
      DAT_10594774 = 1;
      DAT_10594778 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_10594768;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_1016bbe0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_1016b5e0(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_1016b540(param_2);
    uVar5 = DAT_10594778;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10594768 = -1;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
        DAT_10594778 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_10594768;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10594768 = -1;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
        DAT_10594778 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_10594768;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10594768 = -1;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
        DAT_10594778 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_1016b5e0(param_2);
    uVar5 = DAT_10594778;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10594768 = -1;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
        DAT_10594778 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_10594768;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10594768 = -1;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
        DAT_10594778 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_10594768;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __thiscall FUN_1016bd70(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_10594778 & 1) == 0) {
        DAT_10594778 = DAT_10594778 | 1;
        DAT_10594768 = 0xffffffff;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_10594768;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_10594778 & 1) == 0) {
        DAT_10594778 = DAT_10594778 | 1;
        DAT_10594768 = 0xffffffff;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_10594768;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10594778 & 1) == 0) {
        DAT_10594778 = DAT_10594778 | 1;
        DAT_10594768 = 0xffffffff;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_10594768;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_10594778 & 1) == 0) {
        DAT_10594778 = DAT_10594778 | 1;
        DAT_10594768 = 0xffffffff;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_10594768;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_10594778 & 1) == 0) {
        DAT_10594778 = DAT_10594778 | 1;
        DAT_10594768 = 0xffffffff;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_10594768;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_10594778 & 1) == 0) {
        DAT_10594778 = DAT_10594778 | 1;
        DAT_10594768 = 0xffffffff;
        DAT_1059476c = 0xffffffff;
        DAT_10594770 = 0xffffffff;
        DAT_10594774 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_10594768;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_10594778 & 1) == 0) {
          DAT_10594778 = DAT_10594778 | 1;
          DAT_10594768 = 0xffffffff;
          DAT_1059476c = 0xffffffff;
          DAT_10594770 = 0xffffffff;
          DAT_10594774 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_10594768;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_10594778 & 1) == 0) {
          DAT_10594778 = DAT_10594778 | 1;
          DAT_10594768 = 0xffffffff;
          DAT_1059476c = 0xffffffff;
          DAT_10594770 = 0xffffffff;
          DAT_10594774 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_10594768;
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
          if ((DAT_10594778 & 1) == 0) {
            DAT_10594778 = DAT_10594778 | 1;
            DAT_10594768 = 0xffffffff;
            DAT_1059476c = 0xffffffff;
            DAT_10594770 = 0xffffffff;
            DAT_10594774 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_10594768;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_10594778 & 1) == 0) {
            DAT_10594778 = DAT_10594778 | 1;
            DAT_10594768 = 0xffffffff;
            DAT_1059476c = 0xffffffff;
            DAT_10594770 = 0xffffffff;
            DAT_10594774 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_10594768;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_1016b790(iVar1);
            if ((DAT_10594778 & 1) == 0) {
              DAT_10594778 = DAT_10594778 | 1;
              DAT_10594768 = 0xffffffff;
              DAT_1059476c = 0xffffffff;
              DAT_10594770 = 0xffffffff;
              DAT_10594774 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_10594768;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_10594778 & 1) == 0) {
              DAT_10594778 = DAT_10594778 | 1;
              DAT_10594768 = 0xffffffff;
              DAT_1059476c = 0xffffffff;
              DAT_10594770 = 0xffffffff;
              DAT_10594774 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_10594768;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_1016b8c0(iVar5);
        }
      }
      else {
        if ((DAT_10594778 & 1) == 0) {
          DAT_10594778 = DAT_10594778 | 1;
          DAT_10594768 = 0xffffffff;
          DAT_1059476c = 0xffffffff;
          DAT_10594770 = 0xffffffff;
          DAT_10594774 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_10594768;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_10594778 & 1) == 0) {
          DAT_10594778 = DAT_10594778 | 1;
          DAT_10594768 = 0xffffffff;
          DAT_1059476c = 0xffffffff;
          DAT_10594770 = 0xffffffff;
          DAT_10594774 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_10594768;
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
          cVar2 = FUN_1016b720(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_1016b8c0(iVar1);
            if ((DAT_10594778 & 1) == 0) {
              DAT_10594778 = DAT_10594778 | 1;
              DAT_10594768 = 0xffffffff;
              DAT_1059476c = 0xffffffff;
              DAT_10594770 = 0xffffffff;
              DAT_10594774 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_10594768;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_10594778 & 1) == 0) {
              DAT_10594778 = DAT_10594778 | 1;
              DAT_10594768 = 0xffffffff;
              DAT_1059476c = 0xffffffff;
              DAT_10594770 = 0xffffffff;
              DAT_10594774 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_10594768;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_1016b790(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __fastcall FUN_1016c2b0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  iVar2 = 1;
  piVar3 = (int *)(param_1 + 0x30);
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



void __thiscall FUN_1016c490(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_1016bd70(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_1016bd70(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_1016bd70(param_2);
  return;
}



void __fastcall FUN_1016c500(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 8);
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
  return;
}



void __fastcall FUN_1016c530(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1016bb40();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_1016bbe0(iVar1);
    } while (iVar1 != -1);
  }
  FUN_1016bab0();
  return;
}



void __thiscall FUN_1016c580(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8 [2];
  
  if (param_2 != 0) {
    local_8[0] = param_2;
    iVar2 = FUN_1016b9c0(local_8);
    if (iVar2 != -1) {
      iVar1 = *(int *)(param_1 + 4);
      iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
      iVar3 = FUN_100f2870(*(undefined4 *)
                            (*(int *)(iVar1 + 0x14 + iVar2 * 0x18) + 0x14 + iVar3 * 0x14));
      iVar1 = *(int *)(param_1 + 4);
      iVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
      *(undefined4 *)
       (*(int *)(*(int *)(iVar1 + 0x14 + iVar2 * 0x18) + 8 + iVar4 * 0x14) + iVar3 * 4) = param_3;
      return;
    }
  }
  DevMsg("CUserMessages::HookMessage:  no such message %s\n",param_2);
  return;
}



int __thiscall FUN_1016c630(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1016b630(param_2,&local_4,&param_2);
  iVar3 = FUN_102826e0();
  FUN_1016c490(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



void __fastcall FUN_1016c690(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(iVar2 + 0x14 + *(int *)(param_1 + 4));
      if (iVar1 != 0) {
        FUN_1016c2b0();
        FUN_10046ec0(iVar1);
      }
      iVar2 = iVar2 + 0x18;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_1016c530();
  FUN_1016c530();
  FUN_1016bab0();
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



void FUN_1016c730(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  undefined4 *puStack_4;
  
  if (param_1 != 0) {
    local_8 = param_1;
    iVar1 = FUN_1016b9c0(&local_8);
    if (iVar1 != -1) {
      Error("CUserMessages::Register \'%s\' already registered\n",param_1);
    }
  }
  iVar1 = FUN_10001090(0x30);
  if (iVar1 == 0) {
    puStack_4 = (undefined4 *)0x0;
  }
  else {
    puStack_4 = (undefined4 *)FUN_1016c500();
  }
  *puStack_4 = param_2;
  puStack_4[1] = param_1;
  local_8 = FUN_10004bd0(param_1);
  FUN_1016c630(&local_8);
  return;
}



void FUN_1016c810(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *_String;
  undefined4 *puVar3;
  double dVar4;
  char local_80 [128];
  
  FUN_102db010(local_80,param_3,0x80);
  _String = local_80;
  iVar2 = 0;
  if (0 < param_2) {
    do {
      dVar4 = _atof(_String);
      *(float *)(param_1 + iVar2 * 4) = (float)dVar4;
      cVar1 = *_String;
      while( true ) {
        if (cVar1 == '\0') goto LAB_1016c899;
        if (' ' < cVar1) break;
        cVar1 = _String[1];
        _String = _String + 1;
      }
      cVar1 = *_String;
      while( true ) {
        if (cVar1 == '\0') goto LAB_1016c899;
        if (cVar1 < '!') break;
        cVar1 = _String[1];
        _String = _String + 1;
      }
      if (*_String == '\0') break;
      _String = _String + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
LAB_1016c899:
  iVar2 = iVar2 + 1;
  if (iVar2 < param_2) {
    puVar3 = (undefined4 *)(param_1 + iVar2 * 4);
    for (param_2 = param_2 - iVar2; param_2 != 0; param_2 = param_2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}



void FUN_1016c8c0(undefined4 param_1,undefined4 param_2)

{
  FUN_1016c810(param_1,3,param_2);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_1016c8e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_34 [4];
  
  if (param_3 != 0) {
    aiStack_34[3] = 0;
    aiStack_34[2] = 0x1016c8fe;
    FUN_1034faf0();
    aiStack_34[3] = param_3;
    aiStack_34[2] = 0x1016c907;
    FUN_1034fe40();
    aiStack_34[3] = 0x1016c90f;
    iVar2 = FUN_10264b30();
    aiStack_34[3] = 0x1016c929;
    iVar1 = -(((iVar2 + -1 + param_2) / iVar2) * iVar2 + 0xfU & 0xfffffff0);
    param_3 = param_2;
    if (iVar2 <= param_2) {
      iVar3 = param_1;
      do {
        *(int *)((int)aiStack_34 + iVar1 + 0xc) = (int)aiStack_34 + iVar3 + (iVar1 - param_1) + 0x10
        ;
        *(int *)((int)aiStack_34 + iVar1 + 8) = iVar3;
        *(undefined4 *)((int)aiStack_34 + iVar1 + 4) = 0x1016c94f;
        FUN_1034fc20();
        param_3 = param_3 - iVar2;
        iVar3 = iVar3 + iVar2;
      } while (iVar2 <= param_3);
    }
    *(int *)((int)aiStack_34 + iVar1 + 0xc) = param_2 - param_3;
    *(int *)((int)aiStack_34 + iVar1 + 8) = (int)aiStack_34 + iVar1 + 0x10;
    *(int *)((int)aiStack_34 + iVar1 + 4) = param_1;
    *(undefined4 *)((int)aiStack_34 + iVar1) = 0x1016c96e;
    FUN_102daf70();
    *(undefined4 *)((int)aiStack_34 + iVar1 + 0xc) = 0x1016c979;
    FUN_1034fb50();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1016c990(void)

{
  if ((_DAT_10594840 & 1) == 0) {
    _DAT_10594840 = _DAT_10594840 | 1;
    FUN_100d4850(&DAT_105947c8,"should_never_see_this",0,4,0,0);
    FUN_100d4550(&DAT_10594804,"m_timestamp",4,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_10594804,1,"DT_IntervalTimer");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1016ca00(void)

{
  if ((_DAT_105948fc & 1) == 0) {
    _DAT_105948fc = _DAT_105948fc | 1;
    FUN_100d4850(&DAT_10594848,"should_never_see_this",0,4,0,0);
    FUN_100d4550(&DAT_10594884,"m_duration",4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105948c0,"m_timestamp",8,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_10594884,2,"DT_CountdownTimer");
  return 1;
}



undefined4 FUN_1016ca90(void)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  undefined2 local_104 [2];
  undefined1 auStack_100 [256];
  
  FUN_102e3fe0(local_104);
  uVar1 = (**(code **)(*DAT_1054ca0c + 0xd4))();
  FUN_102db010(auStack_100,uVar1,0x100);
  FUN_102da240(auStack_100);
  uVar1 = FUN_102da090(auStack_100);
  FUN_102e4000(local_104,auStack_100,uVar1);
  FUN_102e3ff0(local_104);
  return CONCAT22(extraout_var,local_104[0]);
}



undefined1 * FUN_1016cb00(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar1 = FUN_102df740(param_2,0);
  if (iVar1 != 0) {
    iVar2 = FUN_102da090(iVar1);
    puVar3 = (undefined1 *)FUN_10001090(iVar2 + 1);
    FUN_102db010(puVar3,iVar1,iVar2 + 1);
    return puVar3;
  }
  if (param_3 != 0) {
    DevWarning("Can\'t get key value\t\'%s\' from file \'%s\'.\n",param_2,param_3);
  }
  return &DAT_103b65cf;
}



void __thiscall FUN_1016cb60(int *param_1,int param_2)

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
      iVar1 = 8;
    }
    if ((int)uVar3 <= iVar1) goto LAB_1016cbbb;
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
LAB_1016cbbb:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 4);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



float10 FUN_1016cbf0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  
  local_20 = *param_1 - *param_2;
  fStack_1c = param_1[1] - param_2[1];
  fStack_18 = param_1[2] - param_2[2];
  local_2c = *param_3 - *param_2;
  local_28 = param_3[1] - param_2[1];
  local_24 = param_3[2] - param_2[2];
  fVar1 = (float10)FUN_1034a2e0(&local_2c);
  fVar5 = (float10)local_20 * (float10)local_2c +
          (float10)fStack_1c * (float10)local_28 + (float10)fStack_18 * (float10)local_24;
  if (param_4 != (float *)0x0) {
    *param_4 = (float)fVar5;
  }
  if ((float10)0 <= fVar5) {
    if (fVar5 <= fVar1) {
      fVar6 = (float10)*param_2 + (float10)local_2c * fVar5;
      fVar4 = (float10)param_2[1] + (float10)local_28 * fVar5;
      fVar1 = (float10)local_24 * fVar5 + (float10)param_2[2];
      fVar5 = (float10)*param_1 - fVar6;
      fVar2 = (float10)param_1[1] - fVar4;
      fVar3 = (float10)param_1[2] - fVar1;
      fVar5 = (float10)SQRT((float)(fVar3 * fVar3 + fVar2 * fVar2 + fVar5 * fVar5));
      if (param_5 != (float *)0x0) {
        *param_5 = (float)fVar6;
        param_5[1] = (float)fVar4;
        param_5[2] = (float)fVar1;
        return fVar5;
      }
    }
    else {
      fVar5 = -(float10)SQRT((param_1[2] - param_3[2]) * (param_1[2] - param_3[2]) +
                             (param_1[1] - param_3[1]) * (param_1[1] - param_3[1]) +
                             (*param_1 - *param_3) * (*param_1 - *param_3));
      if (param_5 != (float *)0x0) {
        *param_5 = *param_3;
        param_5[1] = param_3[1];
        param_5[2] = param_3[2];
        return fVar5;
      }
    }
  }
  else {
    fVar5 = -(float10)SQRT((param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
                           (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
                           (*param_1 - *param_2) * (*param_1 - *param_2));
    if (param_5 != (float *)0x0) {
      *param_5 = *param_2;
      param_5[1] = param_2[1];
      param_5[2] = param_2[2];
      return fVar5;
    }
  }
  return fVar5;
}



void FUN_1016cdc0(float *param_1,float param_2)

{
  float10 fVar1;
  
  param_1[2] = 0.0;
  fVar1 = (float10)fsin((float10)param_2 * (float10)0.017453292);
  param_1[1] = (float)fVar1;
  fVar1 = (float10)fcos((float10)param_2 * (float10)0.017453292);
  *param_1 = (float)fVar1;
  return;
}



undefined4 FUN_1016cde0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  iVar2 = (**(code **)(*piVar1 + 0x118))();
  uVar3 = (**(code **)(piVar1[1] + 0x20))();
  iVar4 = (**(code **)(*DAT_1054ca28 + 0x24))(uVar3);
  if (((iVar4 == 1) && ((iVar2 == 1 || (iVar2 == 6)))) || (((uint)param_1 & 0x2000000) != 0)) {
    if (((uint)param_1 & 2) == 0) {
      iVar2 = *(int *)PTR_DAT_10503be8;
      puVar5 = (undefined2 *)(**(code **)(piVar1[1] + 0x1c))();
      iVar2 = (**(code **)(iVar2 + 0x6c))(*puVar5);
      if (iVar2 == 1) {
        return 0;
      }
    }
    if ((((uint)param_1 & 0x4000) != 0) || ((char)piVar1[0x47] != '\a')) {
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_1016ce90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = &PTR_LAB_10407e50;
  param_1[1] = param_2;
  param_1[2] = param_3;
  return;
}



void FUN_1016ceb0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,char param_6,int param_7,undefined4 param_8)

{
  undefined4 *puVar1;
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
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_30 = 0;
  local_38 = 0;
  local_2c = 0xffffffff;
  local_34 = 0;
  local_1c = 0;
  local_18 = 0;
  local_28 = 0x3f800000;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_24 = 0;
  local_20 = 0;
  local_54 = *param_1;
  local_50 = param_1[1];
  local_4c = param_1[2];
  local_60 = *param_2;
  local_5c = param_2[1];
  local_58 = param_2[2];
  puVar1 = (undefined4 *)FUN_10019810(&param_1,param_3);
  local_2c = *puVar1;
  local_28 = param_5;
  local_c = param_8;
  if (param_6 != '\0') {
    local_30 = local_30 | 1;
  }
  if (param_4 != -1) {
    local_30 = local_30 | 2;
    local_1c = param_4;
  }
  if (param_7 == 0) {
    FUN_101af9d0("Tracer",&local_60);
    return;
  }
  FUN_101af9d0(param_7,&local_60);
  return;
}



void FUN_1016cfb0(undefined4 *param_1,undefined4 *param_2,undefined1 param_3,int param_4)

{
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_54 = 0;
  local_30 = 0;
  local_50 = 0;
  local_1c = 0;
  local_4c = 0;
  local_18 = 0;
  local_3c = 0;
  local_14 = 0;
  local_38 = 0;
  local_10 = 0;
  local_34 = 0;
  local_c = 0;
  local_24 = 0;
  local_20 = 0;
  local_60 = *param_1;
  local_5c = param_1[1];
  local_2c = 0xffffffff;
  local_58 = param_1[2];
  local_48 = *param_2;
  local_44 = param_2[1];
  local_40 = param_2[2];
  local_28 = (float)param_4;
  local_8 = param_3;
  FUN_101af9d0("bloodimpact",&local_60);
  return;
}



int * FUN_1016d050(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if ((param_1 < 1) || (*(int *)(PTR_DAT_10503500 + 0x14) < param_1)) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_100ac910(param_1);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x220))();
    if (cVar1 != '\0') {
      return piVar2;
    }
  }
  return (int *)0x0;
}



float10 FUN_1016d0a0(undefined4 param_1,float param_2,float param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 local_8;
  int local_4;
  
  iVar1 = param_4;
  local_4 = param_4;
  local_8 = DAT_104fe1c0;
  FUN_102e3fe0(&param_4);
  FUN_102e4000(&param_4,&local_8,4);
  FUN_102e4000(&param_4,&local_4,4);
  uVar3 = FUN_102da090(param_1);
  FUN_102e4000(&param_4,param_1,uVar3);
  FUN_102e3ff0(&param_4);
  iVar2 = param_4;
  if (*(int *)(DAT_10594a54 + 0x30) != 0) {
    param_4 = -0xff0001;
    ConColorMsg((Color *)&param_4,"%s: %s( %s %d %d )\n","CLIENT","SharedRandomFloat",param_1,iVar2,
                iVar1);
  }
  CUniformRandomStream::SetSeed((CUniformRandomStream *)&DAT_10594990,iVar2);
  fVar4 = CUniformRandomStream::RandomFloat((CUniformRandomStream *)&DAT_10594990,param_2,param_3);
  return (float10)fVar4;
}



void FUN_1016d180(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  int local_4;
  
  iVar1 = param_4;
  local_4 = param_4;
  local_8 = DAT_104fe1c0;
  FUN_102e3fe0(&param_4);
  FUN_102e4000(&param_4,&local_8,4);
  FUN_102e4000(&param_4,&local_4,4);
  uVar3 = FUN_102da090(param_1);
  FUN_102e4000(&param_4,param_1,uVar3);
  FUN_102e3ff0(&param_4);
  iVar2 = param_4;
  if (*(int *)(DAT_10594a54 + 0x30) != 0) {
    param_4 = -0xff0001;
    ConColorMsg((Color *)&param_4,"%s: %s( %s %d %d )\n","CLIENT","SharedRandomInt",param_1,iVar2,
                iVar1);
  }
  CUniformRandomStream::SetSeed((CUniformRandomStream *)&DAT_10594990,iVar2);
  CUniformRandomStream::RandomInt((CUniformRandomStream *)&DAT_10594990,param_2,param_3);
  return;
}



bool FUN_1016d260(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    return true;
  }
  if (param_1 == param_2) {
    return false;
  }
  iVar1 = (**(code **)(*param_1 + 0x1c))();
  iVar2 = (**(code **)(*param_2 + 0x1c))();
  if ((iVar1 == 0) || (iVar2 == 0)) {
    return true;
  }
  iVar3 = FUN_1001c660();
  if (iVar3 == iVar2) {
    return false;
  }
  iVar2 = FUN_1001c660();
  return iVar2 != iVar1;
}



void __thiscall
FUN_1016d2c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_10407ea8;
  param_1[2] = param_3;
  param_1[3] = param_4;
  return;
}



undefined4 __thiscall FUN_1016d2e0(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_1016cde0(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  if ((*(int *)(param_1 + 4) != 0) &&
     (cVar1 = FUN_1016d260(param_2,*(int *)(param_1 + 4)), cVar1 == '\0')) {
    return 0;
  }
  piVar2 = (int *)(**(code **)(*param_2 + 0x1c))();
  if (((piVar2 == (int *)0x0) ||
      (cVar1 = (**(code **)(*piVar2 + 0x254))(*(undefined4 *)(param_1 + 8),param_3), cVar1 == '\0'))
     || (cVar1 = (**(code **)(*DAT_1054c5f8 + 0x70))(*(undefined4 *)(param_1 + 8),piVar2[0xc9]),
        cVar1 == '\0')) {
    return 0;
  }
  if ((*(code **)(param_1 + 0xc) == (code *)0x0) ||
     (cVar1 = (**(code **)(param_1 + 0xc))(param_2,param_3), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



uint FUN_1016d380(int *param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = FUN_1016d2e0(param_1,param_2);
  if ((char)uVar2 != '\0') {
    piVar3 = (int *)(**(code **)(*param_1 + 0x1c))();
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar3 + 0x228))();
      if (uVar2 == 0) {
        cVar1 = (**(code **)(*piVar3 + 0x230))();
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(*piVar3 + 0x220))();
          if (cVar1 == '\0') {
            return 1;
          }
        }
        return 0;
      }
    }
  }
  return uVar2 & 0xffffff00;
}



void __thiscall
FUN_1016d3f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[1] = param_2;
  param_1[2] = param_4;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_10407ebc;
  param_1[4] = param_3;
  return;
}



void __thiscall FUN_1016d420(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1016d260(param_2,*(undefined4 *)(param_1 + 0x10));
  if (cVar1 == '\0') {
    return;
  }
  FUN_1016d2e0(param_2,param_3);
  return;
}



void FUN_1016d450(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,undefined4 param_6,void *param_7)

{
  char cVar1;
  undefined1 auStack_60 [92];
  
  if (param_5 != (int *)0x0) {
    cVar1 = (**(code **)(*param_5 + 0x254))(param_6,0xffffffff);
    if (cVar1 != '\0') {
      FUN_10012940(param_1,param_2,param_3,param_4);
      (**(code **)(*DAT_1054ca50 + 0xc))(auStack_60,0xffffffff,param_5,param_7);
      return;
    }
  }
  _memset(param_7,0,0x54);
  *(undefined4 *)((int)param_7 + 0x2c) = 0x3f800000;
  return;
}



undefined4 FUN_1016d4d0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = FUN_1001ab30();
    if (param_1 == iVar3) {
      return 1;
    }
    uVar2 = *(uint *)(param_2 + 0x110);
    if ((((uVar2 != 0xffffffff) &&
         (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
        (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
      FUN_1001c660();
      iVar3 = FUN_1001ab30();
      if (param_1 == iVar3) {
        return 1;
      }
    }
  }
  return 0;
}



void FUN_1016d600(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_1e [30];
  
  piVar2 = (int *)(**(code **)(*param_1 + 0xc))();
  FUN_1001ab30();
  (**(code **)(*DAT_10591b24 + 0x14))(param_1);
  iVar1 = *DAT_1054ca50;
  uVar3 = (**(code **)(*piVar2 + 0x24))(param_3,auStack_1e + -6,param_6);
  (**(code **)(iVar1 + 0x24))(piVar2,param_1,param_2,uVar3);
  return;
}



void FUN_1016d6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100a0600(param_1);
  FUN_1016ceb0(param_2,param_3,param_4,param_5,0,param_6,"ParticleTracer",uVar1);
  return;
}



undefined4 FUN_1016d6e0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_10594a9c;
  if ((((*(int *)(DAT_10594a9c + 0x30) == 0) || (*(int *)(DAT_10594b2c + 0x30) == 0)) ||
      (*(int *)(DAT_10594ae4 + 0x30) == 0)) ||
     (iVar2 = DAT_10594b74, *(int *)(DAT_10594b74 + 0x30) == 0)) {
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
                    // WARNING: Could not recover jumptable at 0x1016d71c. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x1d4))();
  return uVar1;
}



void FUN_1016d730(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  if (param_2 != -1) {
    if (param_2 == 0) {
      iVar1 = *(int *)(DAT_10594a9c + 0x30);
    }
    else {
      iVar1 = *(int *)(DAT_10594b2c + 0x30);
    }
    if (iVar1 != 0) {
      bVar2 = *(float *)(param_1 + 0x2c) != 1.0;
      if (param_2 == 0) {
        if ((bVar2) && (*(int **)(param_1 + 0x4c) != (int *)0x0)) {
          (**(code **)(**(int **)(param_1 + 0x4c) + 0x1e8))(param_1,"Blood");
          return;
        }
      }
      else if ((bVar2) && (*(int **)(param_1 + 0x4c) != (int *)0x0)) {
        (**(code **)(**(int **)(param_1 + 0x4c) + 0x1e8))(param_1,"YellowBlood");
      }
    }
  }
  return;
}



uint __thiscall FUN_1016d7b0(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    piVar2 = *(int **)(param_1 + 0x10);
    do {
      if (*piVar2 == param_2) {
        if (uVar1 != 0xffffffff) {
          return uVar1 & 0xffffff00;
        }
        break;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(param_1 + 0x1c));
  }
  uVar1 = FUN_1016d2e0(param_2,param_3);
  return uVar1;
}



void FUN_1016d7f0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4,int param_5
                 )

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float local_bc;
  undefined1 auStack_b8 [44];
  float fStack_8c;
  undefined1 local_60 [92];
  
  local_bc = *(float *)(param_5 + 0x2c);
  FUN_100128b0(param_1,param_2);
  iVar2 = *(int *)(PTR_DAT_10503500 + 0x14);
  iVar5 = 1;
  if (0 < iVar2) {
    do {
      if (((((0 < iVar5) && (iVar5 <= iVar2)) &&
           (piVar3 = (int *)FUN_100ac910(iVar5), piVar3 != (int *)0x0)) &&
          (((cVar1 = (**(code **)(*piVar3 + 0x220))(), cVar1 != '\0' &&
            (cVar1 = (**(code **)(*piVar3 + 0x220))(), cVar1 != '\0')) &&
           ((*(char *)((int)piVar3 + 0x11f) == '\0' &&
            ((cVar1 = (**(code **)(piVar3[2] + 0x20))(), cVar1 == '\0' &&
             (cVar1 = (**(code **)(*piVar3 + 0x380))(), cVar1 == '\0')))))))) &&
         ((param_4 == (undefined4 *)0x0 ||
          (cVar1 = (**(code **)*param_4)(piVar3,param_3), cVar1 != '\0')))) {
        uVar4 = (**(code **)(*piVar3 + 0x110))(param_1,param_2,0,0);
        fVar6 = (float10)FUN_1016cbf0(uVar4);
        if ((((float10)0 <= fVar6) && (fVar6 <= (float10)60.0)) &&
           ((**(code **)(*DAT_1054ca50 + 0xc))(local_60,param_3 | 0x40000000,piVar3,auStack_b8),
           fStack_8c < local_bc)) {
          FUN_1001b200(auStack_b8);
          local_bc = fStack_8c;
        }
      }
      iVar2 = *(int *)(PTR_DAT_10503500 + 0x14);
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar2);
  }
  return;
}



void FUN_1016d970(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  if (param_3 != -1) {
    if (param_3 == 0) {
      iVar2 = *(int *)(DAT_10594a9c + 0x30);
    }
    else {
      iVar2 = *(int *)(DAT_10594b2c + 0x30);
    }
    if ((iVar2 != 0) && (param_4 != 0)) {
      cVar1 = (**(code **)(*DAT_1054c5f8 + 0x84))();
      if (cVar1 != '\0') {
        param_4 = param_4 * 5;
      }
      if (0xff < param_4) {
        param_4 = 0xff;
      }
      if (param_3 == 3) {
        (**(code **)(*(int *)PTR_PTR_10506d20 + 0xc))(param_1,1,1,0);
        fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x40000000);
        if ((float10)1.0 <= fVar3) {
          iVar2 = (**(code **)(*DAT_1054ca48 + 8))(10,0xf,0x41200000);
          FUN_100a9060(param_1,(float)iVar2);
          return;
        }
      }
      else {
        FUN_1016cfb0(param_1,param_2,param_3,param_4);
      }
    }
  }
  return;
}



void __thiscall FUN_1016da80(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = 0;
  param_1[2] = param_2;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_10407f10;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}



void __thiscall FUN_1016dab0(int param_1,undefined1 param_2)

{
  FUN_10231af0(*(undefined4 *)(param_1 + 0x1c),&param_2);
  return;
}



void __thiscall FUN_1016dad0(int param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = FUN_10084190(*(undefined4 *)(param_1 + 0x1c),param_2,0);
  _memcpy((void *)(*(int *)(param_1 + 0x10) + iVar1 * 4),param_3,param_2 * 4);
  return;
}



float10 FUN_1016db40(float param_1,float param_2,undefined4 param_3,undefined4 *param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = (float10)FUN_1034cd90(param_3);
  fVar2 = ABS(fVar1);
  fVar3 = (float10)param_1;
  if (fVar2 < fVar3) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
    return (float10)0;
  }
  fVar4 = (float10)param_2;
  if (fVar4 < fVar2) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 2;
    }
  }
  else {
    fVar2 = (fVar2 - fVar3) / (fVar4 - fVar3);
    fVar3 = fVar2 * fVar2 * fVar2;
    fVar4 = ((float10)3.0 * fVar2 * fVar2 - (fVar3 + fVar3)) * fVar4;
    if (fVar1 < (float10)0) {
      fVar4 = fVar4 * (float10)-1.0;
    }
    fVar1 = fVar4;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 1;
      return fVar4;
    }
  }
  return fVar1;
}



float10 FUN_1016dbe0(float param_1,float param_2,float *param_3,int param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (*param_3 == 0.0) goto LAB_1016dbf2;
  if (param_4 == 2) {
LAB_1016dcb7:
    *(undefined1 *)(param_3 + 1) = 1;
    param_3[2] = *(float *)(PTR_DAT_10503500 + 0xc) + *param_3;
    fVar3 = (float10)param_1;
  }
  else {
    if (*(char *)(param_3 + 1) != '\0') {
      if (param_4 == 1) goto LAB_1016dcb7;
      if ((*(char *)(param_3 + 1) != '\0') && (param_3[2] < *(float *)(PTR_DAT_10503500 + 0xc))) {
        *(undefined1 *)(param_3 + 1) = 0;
        if (param_3[3] <= 0.0) {
          param_3[2] = 0.0;
        }
        else {
          param_3[2] = *(float *)(PTR_DAT_10503500 + 0xc);
        }
      }
    }
    if (*(char *)(param_3 + 1) != '\0') {
      return (float10)param_1;
    }
    if (param_3[2] == 0.0) {
LAB_1016dbf2:
      return (float10)param_2;
    }
    fVar2 = (float10)FUN_10035840(*(float *)(PTR_DAT_10503500 + 0xc) - param_3[2],0,param_3[3],0,
                                  0x3f800000);
    fVar3 = ((float10)param_2 - (float10)param_1) * fVar2 + (float10)param_1;
    fVar1 = (float10)1;
    if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
      param_3[2] = 0.0;
      return fVar3;
    }
  }
  return fVar3;
}



void FUN_1016dcd0(int param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  undefined4 local_10;
  float local_c;
  float local_4;
  
  pfVar2 = param_2;
  iVar1 = param_1;
  fVar3 = (float10)FUN_1016db40(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),*param_2
                                ,&param_1);
  local_c = (float)fVar3;
  fVar3 = (float10)FUN_1034cd90(pfVar2[2]);
  local_4 = (float)fVar3;
  pfVar2[2] = (float)fVar3;
  param_2 = (float *)0x3f800000;
  if (60.0 < ABS(*pfVar2)) {
    fVar3 = (float10)FUN_10035840(ABS(local_c),0x42700000,0x42a00000,0x3f800000,0);
    param_2 = (float *)(float)fVar3;
    fVar3 = (float10)local_4;
  }
  fVar3 = (float10)FUN_1016db40(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                                (float)fVar3,&local_10);
  local_4 = (float)((fVar3 - (float10)local_4) * (float10)(float)param_2 + (float10)local_4);
  fVar3 = (float10)FUN_1016dbe0(*pfVar2,local_c,iVar1 + 0x1c,param_1);
  *pfVar2 = (float)fVar3;
  fVar3 = (float10)FUN_1016dbe0(pfVar2[2],local_4,iVar1 + 0x2c,local_10);
  pfVar2[2] = (float)fVar3;
  return;
}



void FUN_1016de00(char param_1,float *param_2,undefined4 param_3,float *param_4,undefined4 param_5,
                 undefined4 param_6,int *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 uVar10;
  int *piVar11;
  float10 fVar12;
  char unaff_retaddr;
  char cVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_12a [6];
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [48];
  undefined1 auStack_d0 [48];
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [52];
  int *piStack_c;
  float *pfStack_8;
  float *pfStack_4;
  
  uVar8 = (**(code **)(*(int *)(*param_7 + 4) + 0x80))("vehicle_driver_eyes");
  (**(code **)(*(int *)(*param_7 + 4) + 0x88))(uVar8,auStack_100,&fStack_118);
  FUN_1034b000(&fStack_124,auStack_100);
  pfVar9 = (float *)(**(code **)(*piStack_c + 0x248))();
  *pfStack_4 = *pfVar9;
  pfStack_4[1] = pfVar9[1];
  pfStack_4[2] = pfVar9[2];
  if ((*(int *)(DAT_105907cc + 0x30) != 0) && ((char)param_7[0xf] != '\0')) {
    (**(code **)(*(int *)*param_7 + 0x330))(auStack_10c,&fStack_124);
  }
  if ((unaff_retaddr == '\0') && (param_1 == '\0')) {
    cVar13 = '\0';
  }
  else {
    cVar13 = '\x01';
    if (*(char *)((int)param_7 + 0x3e) == '\0') {
      *(undefined1 *)((int)param_7 + 0x3d) = 1;
      param_7[0x10] = *(int *)(PTR_DAT_10503500 + 0xc);
      fVar12 = (float10)FUN_10016a50(*(undefined4 *)(*param_7 + 0x840));
      param_7[0x11] = (int)(float)fVar12;
      uVar10 = FUN_1005e220();
      piVar11 = (int *)FUN_101772b0(uVar10);
      param_7[0x15] = *piVar11;
      param_7[0x16] = piVar11[1];
      param_7[0x17] = piVar11[2];
      uVar10 = FUN_1005e220();
      piVar11 = (int *)FUN_101772c0(uVar10);
      param_7[0x12] = *piVar11;
      param_7[0x13] = piVar11[1];
      param_7[0x14] = piVar11[2];
      fVar12 = (float10)FUN_1034cd00(fStack_124,param_7[0x12]);
      param_7[0x18] = (int)(float)fVar12;
      fVar12 = (float10)FUN_1034cd00(fStack_120,param_7[0x13]);
      param_7[0x19] = (int)(float)fVar12;
      fVar12 = (float10)FUN_1034cd00(fStack_11c,param_7[0x14]);
      param_7[0x1a] = (int)(float)fVar12;
      param_7[0x1b] = param_7[0x18];
      param_7[0x1c] = param_7[0x19];
      param_7[0x1d] = param_7[0x1a];
    }
  }
  fVar7 = 0.0;
  fVar14 = 0.0;
  fVar15 = 0.0;
  *(char *)((int)param_7 + 0x3e) = cVar13;
  if ((cVar13 == '\0') && (*(char *)((int)param_7 + 0x3d) == '\0')) goto LAB_1016e06a;
  *pfStack_4 = fStack_124;
  pfStack_4[1] = fStack_120;
  pfStack_4[2] = fStack_11c;
  fVar14 = (*(float *)(PTR_DAT_10503500 + 0xc) - (float)param_7[0x10]) / (float)param_7[0x11];
  if (fVar14 <= 1.0) {
    if (fVar14 < 0.0) goto LAB_1016dfee;
  }
  else {
    fVar7 = 1.0;
LAB_1016dfee:
    fVar14 = fVar7;
  }
  fVar15 = (*(float *)(PTR_DAT_10503500 + 0xc) - (float)param_7[0x10]) /
           ((float)param_7[0x11] * 0.85);
  if (fVar15 <= 1.0) {
    if (fVar15 < 0.0) {
      fVar15 = 0.0;
    }
  }
  else {
    fVar15 = 1.0;
  }
  if ((1.0 <= fVar14) && (*(undefined1 *)((int)param_7 + 0x3d) = 0, param_1 == '\0')) {
    FUN_10036410(uVar8,auStack_12a + -6,&fStack_118);
    (**(code **)(*DAT_1054ca0c + 0x50))(&fStack_118);
  }
LAB_1016e06a:
  FUN_1034b000(pfStack_4,auStack_70);
  FUN_1034d6c0(auStack_100,auStack_a0);
  FUN_1034a8f0(auStack_a0,auStack_70,auStack_40);
  if ((char)param_7[1] != '\0') {
    FUN_1016dcd0(param_7,&fStack_124);
  }
  FUN_1034d780(&fStack_124,auStack_10c,auStack_100);
  FUN_1034a8f0(auStack_100,auStack_40,auStack_d0);
  FUN_1034a390(auStack_d0,pfStack_4);
  FUN_1034a5e0(auStack_d0,3,pfStack_8);
  if ((cVar13 == '\0') && (*(char *)((int)param_7 + 0x3d) == '\0')) {
    if (param_4 != (float *)0x0) {
      *param_4 = (float)param_7[6];
      return;
    }
  }
  else {
    fVar7 = fVar14 * fVar14;
    if (fVar7 * 3.0 - fVar7 * fVar14 * 2.0 <= 1.0) {
      if (0.0 <= fVar7 * 3.0 - fVar7 * fVar14 * 2.0) {
        fVar7 = fVar7 * 3.0 - fVar7 * fVar14 * 2.0;
      }
      else {
        fVar7 = 0.0;
      }
    }
    else {
      fVar7 = 1.0;
    }
    fVar3 = 1.0 - fVar7;
    fVar14 = (float)param_7[0x18];
    fVar1 = (float)param_7[0x19];
    fVar2 = (float)param_7[0x1a];
    fVar12 = (float10)FUN_1034cd00(fStack_124,param_7[0x12]);
    fStack_118 = (float)fVar12;
    fVar12 = (float10)FUN_1034cd00(fStack_120,param_7[0x13]);
    fStack_114 = (float)fVar12;
    fVar12 = (float10)FUN_1034cd00(fStack_11c,param_7[0x14]);
    if (ABS(fStack_118) < ABS((float)param_7[0x1b])) {
      param_7[0x1b] = (int)fStack_118;
    }
    if (ABS(fVar14 * fVar3) < ABS((float)param_7[0x1b])) {
      param_7[0x1b] = (int)(fVar14 * fVar3);
    }
    if (ABS(fStack_114) < ABS((float)param_7[0x1c])) {
      param_7[0x1c] = (int)fStack_114;
    }
    if (ABS(fVar1 * fVar3) < ABS((float)param_7[0x1c])) {
      param_7[0x1c] = (int)(fVar1 * fVar3);
    }
    if (ABS(fVar12) < ABS((float10)(float)param_7[0x1d])) {
      param_7[0x1d] = (int)(float)fVar12;
    }
    if (ABS(fVar3 * fVar2) < ABS((float)param_7[0x1d])) {
      param_7[0x1d] = (int)(fVar3 * fVar2);
    }
    *pfStack_4 = *pfStack_4 - (float)param_7[0x1b];
    pfStack_4[1] = pfStack_4[1] - (float)param_7[0x1c];
    pfStack_4[2] = pfStack_4[2] - (float)param_7[0x1d];
    param_7[0x12] = (int)*pfStack_4;
    param_7[0x13] = (int)pfStack_4[1];
    param_7[0x14] = (int)pfStack_4[2];
    fVar14 = *pfStack_8;
    fVar1 = pfStack_8[1];
    fVar2 = pfStack_8[2];
    if (param_1 == '\0') {
      fVar3 = (float)param_7[0x16];
      fVar4 = (float)param_7[0x17];
      fVar5 = (float)param_7[0x16];
      fVar6 = (float)param_7[0x17];
      *pfStack_8 = (float)param_7[0x15] + (fVar14 - (float)param_7[0x15]) * fVar7;
      pfStack_8[1] = (fVar1 - fVar3) * fVar7 + fVar5;
      pfStack_8[2] = fVar7 * (fVar2 - fVar4) + fVar6;
      if (param_4 != (float *)0x0) {
        *param_4 = ((float)param_7[6] - *(float *)(DAT_105a4434 + 0x2c)) * fVar15 +
                   *(float *)(DAT_105a4434 + 0x2c);
      }
    }
    else {
      fVar3 = param_2[1];
      fVar4 = param_2[2];
      *pfStack_8 = (*param_2 - fVar14) * fVar7 + fVar14;
      pfStack_8[1] = (fVar3 - fVar1) * fVar7 + fVar1;
      pfStack_8[2] = fVar7 * (fVar4 - fVar2) + fVar2;
      if (param_4 != (float *)0x0) {
        *param_4 = (*(float *)(DAT_105a4434 + 0x2c) - (float)param_7[6]) * fVar15 +
                   (float)param_7[6];
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1016e3e0(void)

{
  char *pcVar1;
  
  if ((_DAT_10594bd8 & 1) == 0) {
    _DAT_10594bd8 = _DAT_10594bd8 | 1;
    _DAT_10594bbc = "ViewSmoothingData_t";
    _DAT_10594bc4 = 0;
    _DAT_10594bc8 = 0;
    _DAT_10594bcc = 0;
    _DAT_10594bd0 = 0;
    _DAT_10594bd4 = 0;
    pcVar1 = "ViewSmoothingData_t";
    do {
      _DAT_10594bc0 = pcVar1;
      pcVar1 = _DAT_10594bc0 + 1;
    } while (*_DAT_10594bc0 != '\0');
    _DAT_10594bc0 = _DAT_10594bc0 + -0x10408018;
    _atexit((_func_4879 *)&LAB_103abdd0);
  }
  _DAT_1050eba8 = 0;
  _DAT_1050eba0 = 9;
  _DAT_1050eb9c = &DAT_1050ebf4;
  return &DAT_1050eb9c;
}



void __fastcall FUN_1016e4a0(int param_1)

{
  if (*(char *)(param_1 + 0x24) != '\0') {
    (**(code **)(*DAT_105c5e3c + 0x28))(*(undefined4 *)(param_1 + 0xc));
    (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x10));
    (**(code **)(*DAT_105c5e3c + 0x88))
              (*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x18),
               *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x14),
               *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x18));
  }
  return;
}



void __fastcall FUN_1016e580(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10408128;
  param_1[2] = param_1[2] & 0xff0fffff;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  param_1[2] = param_1[2] & 0xfff00000;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  return;
}



void __thiscall FUN_1016e620(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



void __thiscall FUN_1016e630(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x10) == -1) {
    uVar1 = (**(code **)(*DAT_105c5e3c + 0x90))(1);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(*DAT_105c5e3c + 0x7c))(uVar1,param_2,param_3,param_4,0,0);
  uVar2 = FUN_100a8710();
  uVar1 = FUN_10362b70(uVar1,param_2,uVar2);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  FUN_100a86f0();
  uVar1 = FUN_10362b70();
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

undefined1 __thiscall FUN_1016e6e0(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int aiStack_3c [2];
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int local_c;
  int local_8;
  
  if (((*(int *)(param_1 + 4) == param_2) && (*(int *)(param_1 + 8) == param_3)) &&
     (*(char *)(param_1 + 0x24) != '\0')) {
    return 1;
  }
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = param_3;
  if ((*(int *)(PTR_DAT_105034fc + 4) != 0) && (*(int *)(PTR_DAT_105034fc + 8) != 0)) {
    uStack_20 = *(undefined4 *)(param_1 + 0x28);
    iStack_24 = param_3;
    iStack_28 = param_2;
    piStack_2c = (int *)0x1016e746;
    uVar6 = (**(code **)(**(int **)(PTR_DAT_105034fc + 4) + 0x20))();
    piStack_2c = &local_8;
    piStack_30 = &local_c;
    aiStack_3c[1] = 0x1016e762;
    uStack_34 = uVar6;
    cVar5 = (**(code **)(**(int **)(PTR_DAT_105034fc + 8) + 0x14))();
    if (cVar5 != '\0') {
      bVar4 = true;
      if ((local_c == 0) || (local_8 == 0)) {
        bVar4 = false;
        if (*(int *)(param_1 + 0x28) == 0) {
          local_8 = 0x20;
          local_c = 0x20;
        }
        else if (*(int *)(param_1 + 0x28) == 1) {
          local_8 = 0x40;
          local_c = 0x40;
        }
        else {
          local_8 = 0;
          local_c = 0;
        }
      }
      iVar2 = local_c * local_8 * 4;
      if (iVar2 != 0) {
        aiStack_3c[1] = 0x1016e7be;
        iVar3 = -(iVar2 + 0xfU & 0xfffffff0);
        puVar7 = (undefined1 *)((int)aiStack_3c + iVar3 + 8);
        *(int *)((int)aiStack_3c + iVar3 + 4) = iVar2;
        if (bVar4) {
          pcVar1 = *(code **)(**(int **)(PTR_DAT_105034fc + 8) + 0x18);
          *(int *)((int)aiStack_3c + iVar3) = (int)aiStack_3c + iVar3 + 8;
          *(undefined4 *)((int)aiStack_3c + iVar3 + -4) = uVar6;
          puVar7 = (undefined1 *)((int)aiStack_3c + iVar3 + -8);
          *(undefined4 *)((int)aiStack_3c + iVar3 + -8) = 0x1016e7dc;
          (*pcVar1)();
        }
        else {
          *(undefined4 *)((int)aiStack_3c + iVar3) = 0xff;
          *(int *)((int)aiStack_3c + iVar3 + -4) = (int)aiStack_3c + iVar3 + 8;
          *(undefined4 *)((int)aiStack_3c + iVar3 + -8) = 0x1016e7e9;
          _memset(*(void **)((int)aiStack_3c + iVar3 + -4),*(int *)((int)aiStack_3c + iVar3),
                  *(size_t *)((int)aiStack_3c + iVar3 + 4));
        }
        iVar2 = local_c;
        *(int *)(puVar7 + -4) = local_8;
        *(int *)(puVar7 + -8) = iVar2;
        *(int *)(puVar7 + -0xc) = (int)aiStack_3c + iVar3 + 8;
        *(undefined4 *)(puVar7 + -0x10) = 0x1016e7fc;
        FUN_1016e630();
      }
    }
  }
  return *(undefined1 *)(param_1 + 0x24);
}



void __thiscall FUN_1016e810(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 local_90 [72];
  int iStack_48;
  
  if ((param_2 != 0) && (*(int *)(PTR_DAT_105034fc + 8) != 0)) {
    puVar7 = local_90;
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x20))(param_2,puVar7);
    if ((cVar1 != '\0') && (iStack_48 != 0)) {
      uVar8 = 1;
      uVar2 = (**(code **)(**(int **)(PTR_DAT_105034fc + 8) + 8))(1);
      FUN_10001420(iStack_48,1,uVar2,uVar8);
      iVar3 = (**(code **)(*param_1 + 0x330))();
      if (iVar3 == 0) {
        iVar3 = FUN_10001090(0x2c);
        if (iVar3 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_1016e580();
        }
        (**(code **)(*param_1 + 0x32c))(uVar2);
      }
      piVar4 = (int *)(**(code **)(*param_1 + 0x330))();
      (**(code **)(*piVar4 + 4))(2,2);
      iVar5 = FUN_1027bff0();
      iVar3 = (**(code **)(*param_1 + 0x330))();
      *(uint *)(iVar3 + 0x28) = (uint)(0x20 < iVar5 + -4);
      (**(code **)(*param_1 + 0x330))(param_2,puVar7);
      FUN_1016e6e0(param_2,puVar7);
      piVar4 = (int *)(**(code **)(*param_1 + 0x330))();
      iVar3 = *piVar4;
      iVar6 = FUN_1027c020();
      (**(code **)(iVar3 + 0x10))(iVar5 + -4,iVar6 + -4);
    }
  }
  return;
}



void FUN_1016e950(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10594c07 == '\0') {
    DAT_10594c07 = '\x01';
    iVar1 = FUN_1028eae0("CAvatarImagePanel");
    local_18 = "color_outline";
    local_14 = "m_clrOutline";
    local_10 = "Color";
    local_c = "Black";
    local_4 = &LAB_1016e490;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1016e9b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1028fb40(param_2,param_3);
  *param_1 = &PTR_FUN_10408184;
  if (DAT_10594c04 == '\0') {
    DAT_10594c04 = '\x01';
    iVar1 = FUN_10288960("CAvatarImagePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1016e480;
    uVar2 = FUN_10288960("vgui::ImagePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10594c05 == '\0') {
    DAT_10594c05 = '\x01';
    iVar1 = FUN_1028eae0("CAvatarImagePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1016e480;
    uVar2 = FUN_1028eae0("vgui::ImagePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10594c06 == '\0') {
    DAT_10594c06 = '\x01';
    iVar1 = FUN_102889a0("CAvatarImagePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1016e480;
    uVar2 = FUN_102889a0("vgui::ImagePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1016e950();
  param_1[0x5c] = 0;
  return param_1;
}



undefined4 __thiscall FUN_1016eaf0(undefined4 param_1,byte param_2)

{
  FUN_1028f320();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1016ebb0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  char *local_10 [4];
  
  FUN_102a5c30(param_2);
  local_10[0] = "enabledImage";
  local_10[1] = "mouseOverImage";
  local_10[2] = "pressedImage";
  local_10[3] = "disabledImage";
  iVar3 = 0;
  iVar2 = param_1 + 0x1e4;
  do {
    uVar1 = FUN_1016f2d0(param_2,local_10[iVar3],param_1,iVar2);
    *(undefined1 *)(param_1 + 0x304 + iVar3) = uVar1;
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x48;
  } while (iVar3 < 4);
  return;
}



void __fastcall FUN_1016ec20(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = 0;
  cVar1 = (**(code **)(*param_1 + 0x3c0))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0xd0))();
    if (cVar1 == '\0') {
      iVar3 = 3;
    }
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x3c4))();
    iVar3 = (cVar1 != '\0') + 1;
  }
  if (*(char *)(iVar3 + 0x304 + (int)param_1) != '\0') {
    uVar5 = 0x3f800000;
    uVar4 = 0;
    uVar2 = (**(code **)*param_1)(0,0x3f800000);
    FUN_1016f0f0(uVar2,uVar4,uVar5);
  }
  FUN_102a6260();
  return;
}



undefined4 * __thiscall
FUN_1016eca0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_102a7000(param_2,param_3,param_4,0,0);
  *param_1 = &PTR_FUN_1040857c;
  iVar1 = 3;
  do {
    FUN_1016ee30();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_1027f080(0);
  param_1[0xc1] = 0;
  return param_1;
}



void __thiscall FUN_1016ede0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*DAT_105c5e3c + 0x84))(*(undefined4 *)(param_1 + 0x18),param_2,param_3);
  return;
}



undefined4 * __fastcall FUN_1016ee30(undefined4 *param_1)

{
  FUN_102a8570();
  *param_1 = &PTR_LAB_104089d4;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 7) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1d) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1f) = 0xff;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[9] = 0;
  param_1[0x10] = 0;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[6] = 0xffffffff;
  return param_1;
}



undefined4 __thiscall FUN_1016ee90(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[0xc] = param_2;
  iVar1 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
  param_1[6] = iVar1;
  (**(code **)(*DAT_105c5e3c + 0x78))(iVar1,param_2,1,1);
  (**(code **)(*param_1 + 0xc))(param_1 + 10,param_1 + 0xb);
  return 1;
}



void __fastcall FUN_1016eee0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  float unaff_retaddr;
  undefined1 auStack_46 [54];
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x18));
  iVar1 = *DAT_105c5e3c;
  uVar2 = FUN_10362b70();
  (**(code **)(iVar1 + 0x2c))
            (*(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d),
             *(undefined1 *)(param_1 + 0x1e),uVar2);
  if ((float10)unaff_retaddr != (float10)0) {
    fVar3 = -(float10)unaff_retaddr * (float10)0.017453292519943295;
    fcos(fVar3);
    fsin(fVar3);
    (**(code **)(*DAT_105c5e3c + 0x18c))(4,auStack_46 + -0xe,1);
    return;
  }
  if (*(char *)(param_1 + 0x34) == '\0') {
    (**(code **)(*DAT_105c5e3c + 0x88))(iStack_10,iStack_c,iStack_8 + iStack_10,iStack_4 + iStack_c)
    ;
    return;
  }
  (**(code **)(*DAT_105c5e3c + 0x188))
            (iStack_10,iStack_c,iStack_8 + iStack_10,iStack_4 + iStack_c,
             *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
             *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
  return;
}



void __thiscall FUN_1016f0f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_4;
  
  if (param_2 == 0) {
    local_4 = *(int *)(param_1 + 0x28);
    param_2 = *(int *)(param_1 + 0x2c);
  }
  else {
    local_4 = param_1;
    (**(code **)(*DAT_105c5e40 + 0x14))(param_2,&local_4,&param_2);
  }
  FUN_1016eee0(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),local_4,param_2,
               param_3,param_4);
  return;
}



void __thiscall FUN_1016f180(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = *param_2;
  return;
}



void __thiscall FUN_1016f190(int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  *param_2 = (uint)*(byte *)(param_1 + 0x1c);
  *param_3 = (uint)*(byte *)(param_1 + 0x1d);
  *param_4 = (uint)*(byte *)(param_1 + 0x1e);
  *param_5 = (uint)*(byte *)(param_1 + 0x1f);
  return;
}



int * __thiscall FUN_1016f1c0(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_102a8570();
  *param_1 = (int)&PTR_LAB_104089d4;
  param_1[7] = 0;
  param_1[6] = -1;
  *(undefined1 *)(param_1 + 7) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1d) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x1f) = 0xff;
  param_1[0xc] = param_2;
  param_1[9] = 0;
  param_1[8] = 0;
  iVar1 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
  param_1[6] = iVar1;
  (**(code **)(*DAT_105c5e3c + 0x78))(iVar1,param_2,1,1);
  (**(code **)(*param_1 + 0xc))(param_1 + 10,param_1 + 0xb);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return param_1;
}



undefined4 __thiscall FUN_1016f250(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  
  uVar1 = param_3;
  pcVar3 = (char *)FUN_102df740("material",&DAT_103b65cf);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    return 0;
  }
  param_3 = 0;
  cVar2 = FUN_101214a0(uVar1,"color",&param_3);
  if (cVar2 == '\0') {
    param_3 = 0xffffffff;
  }
  FUN_1016ee90(param_2,pcVar3);
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  return 1;
}



undefined4 FUN_1016f2d0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) || (param_1 = FUN_102de890(param_2,0), param_1 != 0)) {
    uVar1 = (**(code **)*param_3)(param_1);
    uVar1 = FUN_1016f250(uVar1,param_1);
    return uVar1;
  }
  return 0;
}



undefined4 * __thiscall FUN_1016f310(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_10408a5c;
  param_1[0x4f] = 0;
  FUN_1027f080(0);
  param_1[0x53] = 0xff;
  param_1[0x52] = 0xff;
  param_1[0x51] = 0xff;
  param_1[0x50] = 0xff;
  *(undefined1 *)((int)param_1 + 0x151) = 0;
  *(undefined1 *)(param_1 + 0x54) = 1;
  return param_1;
}



void __thiscall FUN_1016f370(undefined4 *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_10287ba0(param_2);
  if (((int *)param_1[0x4f] != (int *)0x0) && (*(char *)(param_1 + 0x54) != '\0')) {
    (**(code **)(*(int *)param_1[0x4f] + 0x18))(1);
    param_1[0x4f] = 0;
  }
  param_1[0x53] = 0xff;
  param_1[0x52] = 0xff;
  param_1[0x51] = 0xff;
  param_1[0x50] = 0xff;
  pcVar1 = (char *)FUN_102df740("color","255 255 255 255");
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = FID_conflict__sscanf(pcVar1,"%i %i %i %i",&param_2,&uStack_c,&uStack_8,&uStack_4);
    if (iVar2 == 4) {
      param_1[0x50] = param_2;
      param_1[0x51] = uStack_c;
      param_1[0x52] = uStack_8;
      param_1[0x53] = uStack_4;
    }
    else {
      Warning("Couldn\'t scan four color values from %s\n",pcVar1);
    }
  }
  *(undefined1 *)((int)param_1 + 0x151) = 0;
  pcVar1 = (char *)FUN_102df740("material",&DAT_103b65cf);
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (*(char *)(param_1 + 0x54) != '\0')) {
    iVar2 = FUN_10001090(0x48);
    if (iVar2 != 0) {
      uVar3 = (**(code **)*param_1)(pcVar1);
      uVar3 = FUN_1016f1c0(uVar3,pcVar1);
      param_1[0x4f] = uVar3;
      return;
    }
    param_1[0x4f] = 0;
  }
  return;
}



undefined4 * __thiscall FUN_1016f4f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10408a5c;
  if (((int *)param_1[0x4f] != (int *)0x0) && (*(char *)(param_1 + 0x54) != '\0')) {
    (**(code **)(*(int *)param_1[0x4f] + 0x18))(1);
    param_1[0x4f] = 0;
  }
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1016f5d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [8];
  
  iVar1 = (**(code **)(*param_1 + 0x98))();
  if (iVar1 != 0) {
    iVar1 = *DAT_105c5e40;
    uVar2 = (**(code **)(*param_1 + 0x98))(auStack_8,auStack_c);
    (**(code **)(iVar1 + 0x14))(uVar2);
    uVar2 = FUN_10362b70();
    FUN_1027af20(unaff_EBX,uVar2);
    uVar2 = FUN_10362b70();
    FUN_1027aec0(0,uVar2);
  }
  return;
}



void __fastcall FUN_1016f730(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x3bc))();
  (**(code **)(iVar1 + 0x80))(uVar2);
  return;
}



uint __fastcall FUN_1016f750(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x70))();
  if ((char)uVar3 == '\0') {
    fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
    fVar2 = *(float *)(param_1 + 0x19c);
    uVar3 = CONCAT22((short)((uint)PTR_DAT_10503500 >> 0x10),
                     (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                     (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 < fVar2) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}



undefined * FUN_1016f870(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  return &DAT_10594ca0 + iVar1 * 8;
}



undefined4 * __thiscall FUN_1016f910(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10408dac;
  FUN_10291890();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1016f960(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x32c))(param_2);
  param_1[0x67] = (int)(*(float *)(DAT_10594c74 + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc));
  return;
}



void __thiscall FUN_1016f990(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x328))(param_2,0);
  param_1[0x67] = (int)(*(float *)(DAT_10594c74 + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc));
  return;
}



void FUN_1016fa10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CCenterStringLabel");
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



void FUN_1016fa90(void)

{
  if (DAT_10594c50 == '\0') {
    DAT_10594c50 = '\x01';
    FUN_1016fa10("OnScreenSizeChanged",&LAB_1016f890,0,0,0,2,2,"oldwide",2,"oldtall");
  }
  return;
}



undefined4 * __thiscall FUN_1016fae0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10291a20(0,"CCenterStringLabel",&DAT_103cf294);
  *param_1 = &PTR_FUN_10408dac;
  if (DAT_10594c38 == '\0') {
    DAT_10594c38 = '\x01';
    iVar1 = FUN_10288960("CCenterStringLabel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1016f5c0;
    uVar2 = FUN_10288960("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10594c44 == '\0') {
    DAT_10594c44 = '\x01';
    iVar1 = FUN_1028eae0("CCenterStringLabel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1016f5c0;
    uVar2 = FUN_1028eae0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10594c45 == '\0') {
    DAT_10594c45 = '\x01';
    iVar1 = FUN_102889a0("CCenterStringLabel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1016f5c0;
    uVar2 = FUN_102889a0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1016fa90();
  FUN_10280c10(param_2);
  FUN_1016f5d0();
  FUN_1027b090(0);
  FUN_1035ad70(0);
  FUN_1027c930(0);
  FUN_1027ca40(0);
  FUN_10290210(4);
  FUN_1027b550("ClientScheme");
  param_1[0x66] = 0;
  FUN_102902e0(0xffffffff);
  FUN_1027f080(0);
  param_1[0x67] = 0;
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x12],100);
  return param_1;
}



void __thiscall FUN_1016fc40(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1[1] != 0) {
    (**(code **)(*param_1 + 4))();
  }
  iVar1 = FUN_10001090(0x1a0);
  if (iVar1 == 0) {
    param_1[1] = 0;
    return;
  }
  iVar1 = FUN_1016fae0(param_2);
  param_1[1] = iVar1;
  return;
}



void __thiscall FUN_1016fc80(int param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_6 [6];
  
  FUN_10287510(param_2);
  uVar3 = 0;
  pcVar2 = "DebugOverlay";
  iVar1 = (**(code **)(*param_2 + 0xc))("DebugOverlay",0);
  *(int *)(param_1 + 0x13c) = iVar1;
  if (iVar1 != 0) {
    (**(code **)(*DAT_105c5e3c + 0x10c))(iVar1);
    iVar1 = FUN_10362b70();
    *(int *)(param_1 + 0x140) = iVar1;
    if (iVar1 < 0xe) {
      iVar1 = 0xd;
    }
    *(int *)(param_1 + 0x140) = iVar1;
  }
  (**(code **)(*DAT_105c5e3c + 0x94))(auStack_6 + -6,auStack_6 + -10);
  FUN_1027af20(uVar3,pcVar2);
  FUN_1027aec0(0,0);
  return;
}



void __fastcall FUN_1016fd30(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x328))();
  (**(code **)(iVar1 + 0x80))(uVar2);
  return;
}



undefined4 * __thiscall FUN_1016fd70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104091fc;
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1016fda0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_c [12];
  
  iVar4 = (**(code **)(*DAT_1054ca1c + 0x30))();
  if (iVar4 != 0) {
    do {
      if (iVar4 != -0x1c) {
        uVar6 = *(undefined4 *)(iVar4 + 0x230);
        uVar1 = *(undefined4 *)(iVar4 + 0x234);
        uVar2 = *(undefined4 *)(iVar4 + 0x228);
        uVar3 = *(undefined4 *)(iVar4 + 0x22c);
        if (*(char *)(iVar4 + 0xc) == '\0') {
          iVar5 = (**(code **)(*DAT_1054ca1c + 0x28))
                            (*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),auStack_c);
          if (iVar5 == 0) {
            iVar5 = *DAT_105c5e34;
            uVar6 = FUN_10362b70(uVar2,uVar3,uVar6,uVar1,iVar4 + 0x1c);
            uVar6 = FUN_10362b70(uVar6);
            goto LAB_1016feb1;
          }
        }
        else {
          iVar5 = (**(code **)(*DAT_1054ca1c + 0x2c))(iVar4);
          if (iVar5 == 0) {
            iVar5 = *DAT_105c5e34;
            uVar6 = FUN_10362b70(uVar2,uVar3,uVar6,uVar1,iVar4 + 0x1c);
            uVar6 = FUN_10362b70(uVar6);
LAB_1016feb1:
            (**(code **)(iVar5 + 600))(DAT_105c5e34,*(undefined4 *)(param_1 + 0x13c),uVar6);
          }
        }
      }
      iVar4 = (**(code **)(*DAT_1054ca1c + 0x34))(iVar4);
    } while (iVar4 != 0);
  }
                    // WARNING: Could not recover jumptable at 0x1016fef4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_1054ca1c + 0x38))();
  return;
}



void FUN_1016ff00(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = (float)param_2[2] + 0.1;
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = (float)param_1[2] + 0.1;
  (**(code **)(*DAT_1054ca1c + 0xc))(&local_c,&local_18,param_3,param_4,param_5,param_6,param_7);
  return;
}



undefined4 * __fastcall FUN_1016ff80(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  FUN_102899c0(0,"CDebugOverlay");
  *param_1 = &PTR_FUN_104091fc;
  (**(code **)(*DAT_105c5e3c + 0x94))(&local_4,local_8);
  FUN_10280c10(local_4);
  FUN_1027af20(unaff_EBX,unaff_ESI);
  FUN_1027aec0(0,0);
  FUN_1027b090(0);
  FUN_1035ad70(0);
  local_4 = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0xd;
  FUN_1027c0c0(0);
  FUN_1027f080(0);
  iVar1 = *DAT_105c5e4c;
  uVar2 = (**(code **)(*DAT_1054ca2c + 4))(6,"resource/ClientScheme.res","Client");
  uVar2 = (**(code **)(iVar1 + 0x30))(uVar2);
  FUN_1027b5b0(uVar2);
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x12],0xfa);
  return param_1;
}



void __thiscall FUN_10170080(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001090(0x144);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  uVar2 = FUN_1016ff80(param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}



void __fastcall FUN_101700c0(int param_1)

{
  *(undefined4 *)(param_1 + 0x144) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x148) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x1d0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1d4) = 0xffffffff;
  _memset((void *)(param_1 + 0x14c),0,0x80);
  return;
}



void __fastcall FUN_10170100(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar2 = *DAT_105c5e40;
  uVar1 = (**(code **)(*param_1 + 0x98))(local_4,local_8);
  (**(code **)(iVar2 + 0x14))(uVar1);
  FUN_1027aec0(0,0);
  iVar2 = (**(code **)(*DAT_105c5e3c + 0x10c))(param_1[0x50]);
  FUN_1027af20(300,iVar2 * (param_1[0x77] + 2) + 4);
  return;
}



void __fastcall FUN_101701b0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x32c))();
  (**(code **)(iVar1 + 0x80))(uVar2);
  return;
}



void FUN_101701d0(int param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  *param_2 = 0xff;
  param_2[1] = 0;
  param_2[2] = 0;
  iVar2 = (**(code **)(*DAT_105c5ea4 + 0x48))();
  if (iVar2 < 0x5f) {
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x20c))();
    if (cVar1 == '\0') {
      iVar2 = 0x1e;
      iVar3 = 0x19;
    }
    else {
      iVar2 = 0x14;
      iVar3 = 0xf;
    }
  }
  else {
    iVar2 = 0x3c;
    iVar3 = 0x32;
  }
  if (iVar2 <= param_1) {
    *param_2 = 0;
    param_2[1] = 0xff;
    return;
  }
  if (iVar3 <= param_1) {
    param_2[1] = 0xff;
  }
  return;
}



void __fastcall FUN_10170240(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (0 < *(int *)(param_1 + 0x20c)) {
    (**(code **)(*DAT_105c5e90 + 100))
              (DAT_105c5e90,*(undefined4 *)(param_1 + 0x1e8),"\n\nTotal Frames : %3i\n\n",
               *(int *)(param_1 + 0x20c));
    (**(code **)(*DAT_105c5e90 + 100))
              (DAT_105c5e90,*(undefined4 *)(param_1 + 0x1e8),
               "Frame Rate, Number of Frames, Percent of Frames\n");
    iVar2 = 0;
    piVar1 = (int *)(param_1 + 0x210);
    do {
      (**(code **)(*DAT_105c5e90 + 100))
                (DAT_105c5e90,*(undefined4 *)(param_1 + 0x1e8),"%3i, %3i, %5.1f\n",iVar2,*piVar1,
                 (double)(((float)*piVar1 / (float)*(int *)(param_1 + 0x20c)) * 100.0));
      *piVar1 = 0;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < 0x3d);
  }
  (**(code **)(DAT_105c5e90[1] + 0xc))();
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  return;
}



undefined4 * __thiscall FUN_10170390(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1040955c;
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10170440(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint unaff_EBX;
  int iVar15;
  float10 fVar16;
  float10 fVar17;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  undefined1 auStack_1b2 [2];
  int iStack_1b0;
  int *piStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  float afStack_17c [4];
  float fStack_16c;
  float fStack_168;
  undefined1 uStack_164;
  undefined4 uStack_163;
  undefined4 uStack_15f;
  undefined4 uStack_15b;
  undefined4 uStack_157;
  undefined4 uStack_153;
  undefined4 uStack_14f;
  undefined4 uStack_14b;
  undefined2 uStack_147;
  undefined1 uStack_145;
  float afStack_144 [5];
  float fStack_130;
  undefined1 auStack_114 [272];
  
  iVar6 = (**(code **)(*DAT_105c5e3c + 0x10c))(param_1[0x50]);
  if ((DAT_10590e5c != '\0') && (iVar7 = FUN_10129140(), iVar7 != 0)) {
    (**(code **)(*DAT_105c5e34 + 600))
              (DAT_105c5e34,param_1[0x50],2,0x2a,0,0xff,0,0xff,"Particle Performance Metric : %d",
               (iVar7 + 0x32) / 100);
  }
  fVar2 = *(float *)PTR_DAT_10503500 - (float)param_1[0x52];
  iVar7 = *(int *)(DAT_10594d8c + 0x30);
  if (iVar7 == 3) {
    fVar16 = (float10)(**(code **)(*DAT_1054ca0c + 0x274))();
    fVar17 = (float10)0;
    if (fVar17 != fVar16) {
      uVar8 = param_1[0x73] + 1U & 0x1f;
      param_1[0x73] = uVar8;
      param_1[uVar8 + 0x53] = (int)(float)fVar16;
    }
    pfVar11 = (float *)(param_1 + 0x54);
    iVar7 = 8;
    do {
      if (fVar17 < (float10)pfVar11[-1]) {
        fVar17 = (float10)pfVar11[-1];
      }
      if (fVar17 < (float10)*pfVar11) {
        fVar17 = (float10)*pfVar11;
      }
      if (fVar17 < (float10)pfVar11[1]) {
        fVar17 = (float10)pfVar11[1];
      }
      if (fVar17 < (float10)pfVar11[2]) {
        fVar17 = (float10)pfVar11[2];
      }
      pfVar11 = pfVar11 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uVar9 = FUN_10362b70(auStack_1b2 + -6);
    FUN_101701d0(uVar9);
    (**(code **)(*DAT_105c5e34 + 600))();
    goto LAB_10170ca1;
  }
  if (iVar7 == 4) {
    if (0.0 < (float)param_1[0x52]) {
      if (fVar2 <= 0.0) goto LAB_10170a76;
      cVar5 = (**(code **)(*DAT_1054ca0c + 0x68))();
      if (cVar5 != '\0') {
        uVar9 = (**(code **)(*DAT_1054ca0c + 0xd4))(0x20);
        FUN_102db010(&uStack_164,uVar9);
        piVar14 = param_1 + 0x7b;
        iVar7 = FUN_102da0e0(piVar14,&uStack_164);
        if ((iVar7 != 0) && (param_1[0x7a] != 0)) {
          (**(code **)(*param_1 + 0x328))();
        }
        fVar17 = (float10)(**(code **)(*DAT_1054ca0c + 0x274))();
        if ((float10)0 != fVar17) {
          uVar8 = param_1[0x73] + 1U & 0x1f;
          param_1[0x73] = uVar8;
          param_1[uVar8 + 0x53] = (int)(float)fVar17;
        }
        fVar1 = (float)param_1[param_1[0x73] + 0x53];
        fVar2 = 1.0 / fVar2;
        if ((float10)0 < (float10)(float)param_1[0x51]) {
          fVar2 = (float)param_1[0x51] * 0.9 + fVar2 * 0.1;
        }
        param_1[0x51] = (int)fVar2;
        uVar9 = FUN_10362b70();
        fVar2 = (float)param_1[0x51];
        fVar3 = (float)((float10)1000.0 * extraout_ST1);
        uVar8 = FUN_10362b70();
        piStack_198 = *(int **)(PTR_DAT_10503500 + 0x10);
        param_1[0x83] = param_1[0x83] + 1;
        uVar10 = uVar8 & ((int)uVar8 < 0) - 1;
        if (0x3c < (int)uVar10) {
          uVar10 = 0x3c;
        }
        param_1[uVar10 + 0x84] = param_1[uVar10 + 0x84] + 1;
        FUN_101701d0(uVar9,auStack_1b2 + -6);
        (**(code **)(*DAT_105c5e34 + 600))
                  (DAT_105c5e34,param_1[0x50],2,2,unaff_EBX & 0xff,unaff_EBX >> 8 & 0xff,
                   unaff_EBX >> 0x10 & 0xff,0xff,
                   "Avg FPS %3i, Frame MS %5.1f, Frame Server MS %5.1f",uVar9,(double)fVar3,
                   (double)fVar1);
        if (param_1[0x7a] == 0) {
          FUN_102db010(piVar14,&uStack_164,0x20);
          FUN_102db0e0(afStack_144,0x2a,"prof_%s.csv",piVar14);
          iVar7 = (**(code **)(DAT_105c5e90[1] + 8))(afStack_144,&DAT_103f8708,&DAT_103cd9f0);
          param_1[0x7a] = iVar7;
          (**(code **)(*DAT_105c5e90 + 100))
                    (DAT_105c5e90,iVar7,
                     "Time,Player 1 Position,Player 2 Position,Smooth FPS,Frame FPS,Smooth MS,Frame MS,Server Frame MS\n"
                    );
        }
        cVar5 = FUN_1005e3f0(&piStack_198);
        if (((cVar5 != '\0') && ((float)(int)uVar8 < 28.0)) || ((float)(int)uVar8 < 15.0)) {
          for (iVar7 = FUN_1026b030(); iVar7 != -1; iVar7 = FUN_10171a10(iVar7)) {
            pfVar11 = (float *)FUN_10177260(iVar7);
            afStack_17c[iVar7 * 3] = *pfVar11;
            afStack_17c[iVar7 * 3 + 1] = pfVar11[1];
            afStack_17c[iVar7 * 3 + 2] = pfVar11[2];
            pfVar11 = (float *)FUN_10177270(iVar7);
            afStack_144[iVar7 * 3] = *pfVar11;
            afStack_144[iVar7 * 3 + 1] = pfVar11[1];
            afStack_144[iVar7 * 3 + 2] = pfVar11[2];
            piStack_198 = (int *)FUN_1005dfb0(iVar7);
            if (piStack_198 != (int *)0x0) {
              pfVar11 = (float *)(**(code **)(*piStack_198 + 0x2c))();
              afStack_17c[iVar7 * 3] = *pfVar11;
              iVar12 = *piStack_198;
              afStack_17c[iVar7 * 3 + 1] = pfVar11[1];
              pcVar4 = *(code **)(iVar12 + 0x30);
              afStack_17c[iVar7 * 3 + 2] = pfVar11[2];
              pfVar11 = (float *)(*pcVar4)();
              afStack_144[iVar7 * 3] = *pfVar11;
              afStack_144[iVar7 * 3 + 1] = pfVar11[1];
              afStack_144[iVar7 * 3 + 2] = pfVar11[2];
            }
          }
          FUN_102db0e0(auStack_114,0x100,
                       "%5.1f,setpos %0.2f %0.2f %0.2f ; setang %0.2f %0.2f %0.2f,setpos %0.2f %0.2f %0.2f ; setang %0.2f %0.2f %0.2f,%3i,%3i,%4.1f,%4.1f,%5.1f\n"
                       ,(double)*(float *)(PTR_DAT_10503500 + 0xc),(double)afStack_17c[0],
                       (double)afStack_17c[1],(double)afStack_17c[2],(double)afStack_144[0],
                       (double)afStack_144[1],(double)afStack_144[2],(double)afStack_17c[3],
                       (double)fStack_16c,(double)fStack_168,(double)afStack_144[3],
                       (double)afStack_144[4],(double)fStack_130,uVar9,uVar8,
                       (double)(float)((float10)1000.0 / (float10)fVar2),(double)fVar3,(double)fVar1
                      );
          if (param_1[0x7a] != 0) {
            (**(code **)(*DAT_105c5e90 + 100))(DAT_105c5e90,param_1[0x7a],&DAT_103c53c8,auStack_114)
            ;
          }
        }
        goto LAB_10170ca1;
      }
    }
LAB_10170a9a:
    if (0.0 < fVar2) {
      if ((float)param_1[0x52] != -1.0) {
        if (iVar7 == 2) {
          iVar7 = FUN_10362b70();
          iVar12 = FUN_10362b70();
          fVar17 = extraout_ST0;
          fVar16 = extraout_ST1_00;
          if (iVar12 < iVar7) {
            fVar16 = (float10)FUN_100aee00((float)extraout_ST1_00);
            fVar17 = (float10)0;
          }
          if (fVar17 <= (float10)(float)param_1[0x51]) {
            param_1[0x51] =
                 (int)(float)((float10)(float)param_1[0x51] * (float10)0.9 + (float10)0.1 * fVar16);
          }
          else {
            param_1[0x51] = (int)(float)fVar16;
            iVar7 = FUN_10362b70();
            param_1[0x74] = iVar7;
            param_1[0x75] = iVar7;
          }
          iVar7 = FUN_10362b70();
          if (iVar7 < param_1[0x75]) {
            param_1[0x75] = iVar7;
          }
          if (param_1[0x74] < iVar7) {
            param_1[0x74] = iVar7;
          }
          uVar9 = FUN_10362b70();
          FUN_101701d0(uVar9,auStack_1b2 + -6);
          iVar7 = *DAT_105c5e34;
          (**(code **)(*DAT_1054ca0c + 0xd0))();
          (**(code **)(iVar7 + 600))();
        }
        else {
          param_1[0x51] = -0x40800000;
          iVar7 = FUN_10362b70();
          iVar12 = FUN_10362b70();
          if (iVar12 < iVar7) {
            FUN_100aee00((float)extraout_ST0_00);
          }
          uVar9 = FUN_10362b70();
          FUN_101701d0(uVar9,auStack_1b2 + -6);
          iVar7 = *DAT_105c5e34;
          (**(code **)(*DAT_1054ca0c + 0xd0))();
          (**(code **)(iVar7 + 600))();
        }
      }
      goto LAB_10170ca1;
    }
  }
  else if (iVar7 != 0) goto LAB_10170a9a;
LAB_10170a76:
  if (param_1[0x7a] != 0) {
    (**(code **)(*param_1 + 0x328))();
  }
LAB_10170ca1:
  param_1[0x52] = *(int *)PTR_DAT_10503500;
  iVar7 = *(int *)(DAT_10594dd4 + 0x30);
  if ((0 < iVar7) && (iVar12 = FUN_1026b030(), iVar12 != -1)) {
    iVar15 = 2;
    do {
      puVar13 = (undefined4 *)FUN_10177260(iVar12);
      uStack_194 = *puVar13;
      uStack_190 = puVar13[1];
      uStack_18c = puVar13[2];
      puVar13 = (undefined4 *)FUN_10177270(iVar12);
      uStack_188 = *puVar13;
      afStack_17c[0] = 0.0;
      uStack_184 = puVar13[1];
      afStack_17c[1] = 0.0;
      uStack_180 = puVar13[2];
      afStack_17c[2] = 0.0;
      uStack_164 = 0;
      uStack_163 = 0;
      uStack_15f = 0;
      uStack_15b = 0;
      uStack_157 = 0;
      uStack_153 = 0;
      uStack_14f = 0;
      uStack_14b = 0;
      uStack_147 = 0;
      uStack_145 = 0;
      piVar14 = (int *)FUN_1005dfb0(iVar12);
      if (piVar14 != (int *)0x0) {
        uVar9 = FUN_1005df20(0x20);
        FUN_102db010(&uStack_164,uVar9);
        afStack_17c[0] = (float)piVar14[0x36];
        afStack_17c[1] = (float)piVar14[0x37];
        afStack_17c[2] = (float)piVar14[0x38];
      }
      if ((iVar7 == 2) && (piVar14 != (int *)0x0)) {
        puVar13 = (undefined4 *)(**(code **)(*piVar14 + 0x2c))();
        uStack_194 = *puVar13;
        uStack_190 = puVar13[1];
        uStack_18c = puVar13[2];
        puVar13 = (undefined4 *)(**(code **)(*piVar14 + 0x30))();
        uStack_188 = *puVar13;
        uStack_184 = puVar13[1];
        uStack_180 = puVar13[2];
      }
      iVar15 = iVar15 + iVar6 + 1;
      (**(code **)(*DAT_105c5e34 + 600))
                (DAT_105c5e34,param_1[0x50],2,iVar15,0xff,0xff,0xff,0xff,"name: %s",&uStack_164);
      iVar15 = iVar15 + (iVar6 + 1) * 3;
      (**(code **)(*DAT_105c5e34 + 600))();
      (**(code **)(*DAT_105c5e34 + 600))();
      iStack_1b0 = iStack_1b0 + 4;
      afStack_144[0] =
           SQRT(afStack_17c[1] * afStack_17c[1] +
                afStack_17c[0] * afStack_17c[0] + afStack_17c[2] * afStack_17c[2]);
      afStack_144[1] = 0.0;
      afStack_144[2] = 0.0;
      afStack_144[3] = 0.0;
      (**(code **)(*DAT_105c5e34 + 600))();
      iVar12 = FUN_10171a10(iVar12);
    } while (iVar12 != -1);
  }
  if (param_1[0x77] != iStack_1b0) {
    param_1[0x77] = iStack_1b0;
    FUN_10170100();
  }
  return;
}



void FUN_10170f90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CFPSPanel");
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



void FUN_10171010(void)

{
  if (DAT_10594d68 == '\0') {
    DAT_10594d68 = '\x01';
    FUN_10170f90("OnScreenSizeChanged",&LAB_1016f890,0,0,0,2,2,"oldwide",2,"oldtall");
  }
  return;
}



undefined4 * __thiscall FUN_10171060(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(0,"CFPSPanel");
  *param_1 = &PTR_FUN_1040955c;
  if (DAT_10594d50 == '\0') {
    DAT_10594d50 = '\x01';
    iVar1 = FUN_10288960("CFPSPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101700b0;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10594d5c == '\0') {
    DAT_10594d5c = '\x01';
    iVar1 = FUN_1028eae0("CFPSPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101700b0;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10594d5d == '\0') {
    DAT_10594d5d = '\x01';
    iVar1 = FUN_102889a0("CFPSPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101700b0;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10171010();
  param_1[0x78] = 0xbf800000;
  param_1[0x79] = 0;
  _memset(param_1 + 0x53,0,0x80);
  param_1[0x73] = 0;
  FUN_10280c10(param_2);
  FUN_1027b090(0);
  FUN_1035ad70(0);
  FUN_1027c0c0(0xff000000);
  FUN_1027f080(0);
  param_1[0x50] = 0;
  param_1[0x77] = 5;
  FUN_10170100();
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x12],0xfa);
  *(undefined1 *)(param_1 + 0x76) = 0;
  param_1[0x78] = 0x3e2aaaab;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x83] = 0;
  _memset(param_1 + 0x84,0,0xf0);
  return param_1;
}



void __thiscall FUN_10171200(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001090(0x300);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  uVar2 = FUN_10171060(param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}



undefined ** FUN_10171230(void)

{
  return &PTR_PTR_1050f088;
}



undefined4 FUN_10171250(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  do {
    uVar4 = 1;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
    FUN_100a1570(".\\vgui_game_viewport.cpp",0x21,iVar3,uVar1,uVar4);
    piVar2 = (int *)FUN_101d53a0();
    (**(code **)(*piVar2 + 0x28))(0);
    FUN_100a16c0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return 1;
}



void FUN_101712b0(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_105c5e38 + 0x20))(param_1,param_2);
  return;
}



void FUN_101712d0(undefined4 param_1,undefined4 param_2)

{
  if (DAT_1054caa0 == '\0') {
    (**(code **)(*DAT_105c5e38 + 0x1c))(param_1,param_2);
  }
  return;
}



void __fastcall FUN_10171300(char *param_1)

{
  char cVar1;
  int iVar2;
  char *_Src;
  float *pfVar3;
  float10 fVar4;
  int local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  char *local_4c [18];
  
  DevMsg("debugfov: CSplitScreenLetterBox::Init\n");
  param_1[100] = '\x01';
  param_1[0x65] = '\0';
  param_1[0x66] = '\0';
  param_1[0x67] = '\0';
  local_4c[0] = "nonwidescreen";
  local_4c[1] = "widescreen_horizontal_split";
  local_4c[2] = "widescreen_vertical_split";
  *param_1 = '\x01';
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 != 0) {
    FUN_102de100();
  }
  if (DAT_105c5e90 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_105c5e90 + 4;
  }
  cVar1 = FUN_102dff80(iVar2,"splitscreen_config.txt",&DAT_103dc480);
  if (cVar1 == '\0') {
    Msg("No split screen config file \'%s\', using defaults\n","splitscreen_config.txt");
    *param_1 = '\0';
  }
  else {
    local_60 = 0;
    pfVar3 = (float *)(param_1 + 4);
    while (*param_1 != '\0') {
      DevMsg("debugfov: splitscreen type %d\n");
      iVar2 = FUN_102de890(local_4c[local_60],0);
      if (iVar2 == 0) {
        Error("%s:  Missing settings block for split screen mode \'%s\'\n","splitscreen_config.txt",
              local_4c[local_60]);
        *param_1 = '\0';
        FUN_102df1f0();
        return;
      }
      _Src = (char *)FUN_102df740("aspect","4 by 3");
      if (_Src != (char *)0x0) {
        iVar2 = FUN_102da6a0(_Src,&DAT_10409e74);
        if (iVar2 == 0) {
          iVar2 = FUN_102da6a0(_Src,&DAT_10409e3c);
          if (iVar2 == 0) {
            fVar4 = (float10)FUN_102da520();
            if (fVar4 <= (float10)0.1) {
              Error("%s:  Invalid aspect ratio string \'%s\'\n","splitscreen_config.txt",_Src);
              *param_1 = '\0';
            }
            else {
              fVar4 = (float10)FUN_102da520();
              *pfVar3 = (float)fVar4;
            }
          }
          else {
            iVar2 = FID_conflict__sscanf(_Src,"%f x %f",&local_50,&local_54);
            if ((iVar2 != 2) || (local_54 <= 0.001)) goto LAB_10171442;
            *pfVar3 = local_50 / local_54;
          }
        }
        else {
          iVar2 = FID_conflict__sscanf(_Src,"%f by %f",&local_58,&local_5c);
          if ((iVar2 != 2) || (local_5c <= 0.001)) {
LAB_10171442:
            Error("%s:  Invalid aspect ratio string \'%s\'\n","splitscreen_config.txt",_Src);
            *param_1 = '\0';
          }
          else {
            *pfVar3 = local_58 / local_5c;
          }
        }
      }
      iVar2 = FUN_102dea20("insethud",0);
      *(bool *)(pfVar3 + 1) = iVar2 != 0;
      fVar4 = (float10)FUN_102deb90(&DAT_103f3634,0x42b40000);
      pfVar3[2] = (float)fVar4;
      fVar4 = (float10)FUN_102deb90("viewmodelfovsurvivor",0x42480000);
      pfVar3[3] = (float)fVar4;
      fVar4 = (float10)FUN_102deb90("viewmodelfovhunter",0x42480000);
      pfVar3[4] = (float)fVar4;
      fVar4 = (float10)FUN_102deb90("viewmodelfovtank",0x42480000);
      pfVar3[5] = (float)fVar4;
      fVar4 = (float10)FUN_102deb90("viewmodelfovboomer",0x42480000);
      pfVar3[6] = (float)fVar4;
      fVar4 = (float10)FUN_102deb90("viewmodelfovsmoker",0x42480000);
      pfVar3[7] = (float)fVar4;
      DevMsg("debugfov: m_flAspectRatio: %f\n",(double)*pfVar3);
      DevMsg("debugfov: m_bInsetHud: %s\n");
      DevMsg("debugfov: m_flFOV: %f\n",(double)pfVar3[2]);
      DevMsg("debugfov: m_flViewModelFOVSurvivor: %f\n",(double)pfVar3[3]);
      DevMsg("debugfov: m_flViewModelFOVHunter: %f\n",(double)pfVar3[4]);
      DevMsg("debugfov: m_flViewModelFOVTank: %f\n",(double)pfVar3[5]);
      DevMsg("debugfov: m_flViewModelFOVBoomer: %f\n",(double)pfVar3[6]);
      DevMsg("debugfov: m_flViewModelFOVSmoker: %f\n",(double)pfVar3[7]);
      local_60 = local_60 + 1;
      pfVar3 = pfVar3 + 8;
      if (2 < local_60) {
        FUN_102df1f0();
        return;
      }
    }
  }
  FUN_102df1f0();
  return;
}



void FUN_101716a0(void)

{
  if (DAT_10594fb0 == '\0') {
    DAT_10594fb0 = 1;
    FUN_10288680("CHudTextureHandle",&PTR_PTR_1050f108);
    FUN_10171300();
    return;
  }
  return;
}



void FUN_101716d0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar1 = (**(code **)(*DAT_1054ca2c + 4))(6);
  uVar2 = (**(code **)(*DAT_1054ca2c + 4))(3);
  iVar5 = 0;
  do {
    uVar6 = 1;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
    FUN_100a1570(".\\vgui_int.cpp",0x1f0,iVar5,uVar3,uVar6);
    uVar3 = FUN_101e2f50();
    puVar4 = (undefined4 *)FUN_1016f870();
    (**(code **)*puVar4)(uVar3);
    FUN_100a16c0();
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  (*(code *)**(undefined4 **)PTR_PTR_1050f16c)(uVar1);
  (*(code *)**(undefined4 **)PTR_PTR_1050f1d8)(uVar1);
  (*(code *)**(undefined4 **)PTR_PTR_1050f014)(uVar2);
  (*(code *)**(undefined4 **)PTR_PTR_1050f240)(uVar2);
  (*(code *)**(undefined4 **)PTR_PTR_1050efa4)(uVar1);
  FUN_10119b00(uVar2);
  return;
}



void FUN_101717a0(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_10119b00();
  (**(code **)(*(int *)PTR_PTR_1050f240 + 4))();
  (**(code **)(*(int *)PTR_PTR_1050efa4 + 4))();
  (**(code **)(*(int *)PTR_PTR_1050f014 + 4))();
  (**(code **)(*(int *)PTR_PTR_1050f1d8 + 4))();
  (**(code **)(*(int *)PTR_PTR_1050f16c + 4))();
  iVar4 = 0;
  do {
    uVar5 = 1;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
    FUN_100a1570(".\\vgui_int.cpp",0x216,iVar4,uVar1,uVar5);
    piVar2 = (int *)FUN_1016f870();
    (**(code **)(*piVar2 + 4))();
    FUN_100a16c0();
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  iVar4 = 0;
  do {
    uVar5 = 1;
    uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
    FUN_100a1570(".\\vgui_int.cpp",0x21c,iVar4,uVar1,uVar5);
    iVar3 = FUN_101d53a0();
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_101d53a0();
      (**(code **)(*piVar2 + 0xc))();
      if (iVar4 == 0) {
        piVar2 = (int *)FUN_101d53c0();
        (**(code **)(*piVar2 + 0xc))();
      }
    }
    FUN_100a16c0();
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  FUN_101e2f00();
                    // WARNING: Could not recover jumptable at 0x101718b5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105c5e44 + 0x20))();
  return;
}



void FUN_101718c0(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_105c5e3c + 0x94))(param_1,param_2);
  return;
}



void FUN_101718e0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = DAT_10594e58;
  *param_2 = DAT_10594e5c;
  return;
}



bool FUN_10171900(void)

{
  return 1 < DAT_1050f098;
}



int FUN_10171a10(int param_1)

{
  do {
    param_1 = param_1 + 1;
    if (1 < param_1) {
      return -1;
    }
  } while (((&DAT_10594fac)[param_1 >> 5] & 1 << ((byte)param_1 & 0x1f)) == 0);
  return param_1;
}



bool FUN_10171a50(int param_1)

{
  return (1 << ((byte)param_1 & 0x1f) & (&DAT_10594fac)[param_1 >> 5]) != 0;
}



void FUN_10171a80(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  int iVar1;
  
  if ((((&DAT_10594fac)[param_1 >> 5] & 1 << ((byte)param_1 & 0x1f)) == 0) || (DAT_1050f098 == 1)) {
    *param_3 = 0;
    *param_2 = 0;
    (**(code **)(*DAT_105c5e3c + 0x94))(param_4,param_5);
    return;
  }
  iVar1 = param_1 * 0x14;
  *param_2 = *(undefined4 *)(&DAT_10594e00 + param_1 * 0x14);
  *param_3 = *(undefined4 *)(&DAT_10594e04 + iVar1);
  *param_4 = *(undefined4 *)(&DAT_10594e08 + iVar1);
  *param_5 = *(undefined4 *)(&DAT_10594e0c + iVar1);
  return;
}



bool FUN_10171b10(void)

{
  int *piVar1;
  int unaff_EBX;
  int unaff_ESI;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  piVar1 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  (**(code **)(*DAT_105c5e98 + 0x74))(auStack_8,auStack_4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  return 1.59 <= (float)unaff_ESI / (float)unaff_EBX;
}



uint __thiscall
FUN_10171b90(char *param_1,char *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5
            ,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if ((*param_1 == '\0') || (*(int *)(param_1 + 100) == 1)) {
    if (DAT_10594fb1 == '\0') {
      pcVar3 = "true";
      if (*param_1 == '\0') {
        pcVar3 = "false";
      }
      DevMsg("debugfov: using non-splitscreen defaults: m_bValid: %s m_nSplitScreenPlayers: %d\n",
             pcVar3,*(undefined4 *)(param_1 + 100));
      DAT_10594fb1 = '\x01';
    }
    *param_2 = '\0';
    *param_3 = 0x3faaaaab;
    *param_4 = 0x42b40000;
    *param_5 = 0x42480000;
    *param_6 = 0x42480000;
    *param_7 = 0x42480000;
    *param_8 = 0x42480000;
    *param_9 = 0x42480000;
    return (uint)param_9 & 0xffffff00;
  }
  cVar1 = FUN_10171b10();
  if (cVar1 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = (*(int *)(DAT_10594e84 + 0x30) != 0) + 1;
  }
  if ((iVar2 != DAT_1050f168) || (DAT_10594fb1 != '\0')) {
    if (iVar2 == 0) {
      pcVar3 = 
      "debugfov: CSplitScreenLetterBox::GetSettings: SPLITSCREEN_NONWIDESCREEN_HORIZONTAL_SPLIT\n";
    }
    else if (iVar2 == 1) {
      pcVar3 = 
      "debugfov: CSplitScreenLetterBox::GetSettings: SPLITSCREEN_WIDESCREEN_HORIZONTAL_SPLIT\n";
    }
    else if (iVar2 == 2) {
      pcVar3 = 
      "debugfov: CSplitScreenLetterBox::GetSettings: SPLITSCREEN_WIDESCREEN_VERTICAL_SPLIT\n";
    }
    else {
      pcVar3 = "debugfov: CSplitScreenLetterBox::GetSettings: ERROR\n";
    }
    DAT_1050f168 = iVar2;
    DevMsg(pcVar3);
  }
  iVar2 = iVar2 * 0x20;
  *param_2 = param_1[iVar2 + 8];
  *param_3 = *(undefined4 *)(param_1 + iVar2 + 4);
  pcVar3 = param_1 + iVar2 + 4;
  *param_4 = *(undefined4 *)(param_1 + iVar2 + 0xc);
  *param_5 = *(undefined4 *)(pcVar3 + 0xc);
  *param_6 = *(undefined4 *)(pcVar3 + 0x10);
  DAT_10594fb1 = '\0';
  *param_7 = *(undefined4 *)(pcVar3 + 0x14);
  *param_8 = *(undefined4 *)(pcVar3 + 0x18);
  *param_9 = *(undefined4 *)(pcVar3 + 0x1c);
  return CONCAT31((int3)((uint)pcVar3 >> 8),1);
}



void FUN_10171cf0(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6,
                 int *param_7)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int local_8;
  float local_4;
  
  piVar4 = param_5;
  piVar3 = param_4;
  piVar2 = param_3;
  piVar1 = param_2;
  *param_7 = 0;
  *param_6 = 0;
  if ((((&DAT_10594fac)[param_1 >> 5] & 1 << ((byte)param_1 & 0x1f)) == 0) || (DAT_1050f098 == 1)) {
    *param_3 = 0;
    *param_2 = 0;
    (**(code **)(*DAT_105c5e3c + 0x94))(param_4,param_5);
    return;
  }
  FUN_10171a80(param_1,param_2,param_3,param_4,param_5);
  local_4 = 1.0;
  cVar5 = FUN_10171b90(&param_1,&local_4,&local_8,&local_8,&local_8,&local_8,&local_8,&local_8);
  if (cVar5 != '\0') {
    local_8 = *piVar3;
    param_1 = *piVar4;
    if (local_4 / ((float)local_8 / (float)param_1) <= 1.0) {
      iVar6 = FUN_10362b70();
      iVar7 = (local_8 - iVar6) / 2;
      *param_6 = iVar7;
      *piVar1 = *piVar1 + iVar7;
      *piVar3 = iVar6;
      return;
    }
    iVar6 = FUN_10362b70();
    iVar7 = (param_1 - iVar6) / 2;
    *param_7 = iVar7;
    *piVar2 = *piVar2 + iVar7;
    *piVar4 = iVar6;
  }
  return;
}



void FUN_10171e40(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  char cVar2;
  undefined4 local_4;
  
  uVar1 = param_1;
  if ((((&DAT_10594fac)[(int)param_1 >> 5] & 1 << ((byte)param_1 & 0x1f)) == 0) ||
     (DAT_1050f098 == 1)) {
    *param_3 = 0;
    *param_2 = 0;
    (**(code **)(*DAT_105c5e3c + 0x94))(param_4,param_5);
    return;
  }
  param_1 = param_1 & 0xffffff00;
  cVar2 = FUN_10171b90(&param_1,&local_4,&local_4,&local_4,&local_4,&local_4,&local_4,&local_4);
  if ((cVar2 == '\0') || ((char)param_1 == '\0')) {
    FUN_10171a80(uVar1,param_2,param_3,param_4,param_5);
    return;
  }
  FUN_10171cf0(uVar1,param_2,param_3,param_4,param_5,&local_4,&param_1);
  return;
}



// WARNING: Removing unreachable block (ram,0x10172058)
// WARNING: Removing unreachable block (ram,0x10172060)
// WARNING: Removing unreachable block (ram,0x101720cf)

void FUN_10171f70(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_ESI;
  uint uStack_1c;
  
  uStack_1c = 0x10171f81;
  uStack_1c = (**(code **)(*DAT_1054ca0c + 0x70))();
  if ((char)uStack_1c != '\0') {
    uStack_1c = 0x10171f97;
    uStack_1c = (**(code **)(*DAT_1054ca0c + 0x138))();
    if ((char)uStack_1c == '\0') {
      uStack_1c = CONCAT31((int3)(uStack_1c >> 8),1);
      goto LAB_10171fa1;
    }
  }
  uStack_1c = uStack_1c & 0xffffff00;
LAB_10171fa1:
  (**(code **)(*(int *)PTR_PTR_1050f16c + 8))();
  cVar1 = (**(code **)(*DAT_1054ca2c + 8))();
  if ((((cVar1 == '\0') && (*(int *)(DAT_10594f5c + 0x30) != 0)) &&
      (cVar1 = (**(code **)(*DAT_1054ca0c + 0x158))(), cVar1 != '\0')) &&
     ((cVar1 = (**(code **)(*DAT_1054ca0c + 0x15c))(), cVar1 == '\0' &&
      (cVar1 = (**(code **)(*DAT_1054ca0c + 0x138))(), cVar1 == '\0')))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  (**(code **)(*(int *)PTR_PTR_1050f16c + 0xc))(uVar2);
  (**(code **)(*DAT_1054ca0c + 0x1f8))();
  uStack_1c = 0;
  FUN_101e2f90(&uStack_1c);
  piVar3 = (int *)FUN_101e2f70();
  (**(code **)(*piVar3 + 0x80))(1);
  if (unaff_ESI != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(unaff_ESI);
  }
  return;
}



void FUN_101720f0(void)

{
  int *piVar1;
  undefined4 unaff_EBP;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_101e2f90(&local_14);
  iVar2 = 0;
  do {
    FUN_10171e40(iVar2,&local_18,&local_1c,&local_20,&local_24);
    (**(code **)(**(int **)(local_14 + iVar2 * 4) + 0x80))(1);
    uVar3 = local_1c;
    uVar5 = local_20;
    FUN_1027af80(local_1c,local_20,local_24,unaff_EBP);
    (**(code **)(*DAT_105c5e3c + 0x20c))(iVar2,uVar3,uVar5);
    do {
      iVar2 = iVar2 + 1;
      if (1 < iVar2) goto LAB_101721bf;
    } while (((&DAT_10594fac)[iVar2 >> 5] & 1 << ((byte)iVar2 & 0x1f)) == 0);
  } while (iVar2 != -1);
LAB_101721bf:
  local_20 = DAT_10594e58;
  local_24 = DAT_10594e5c;
  piVar1 = (int *)FUN_101e2f70();
  (**(code **)(*piVar1 + 0x80))(1);
  uVar4 = 0;
  uVar3 = 0;
  uVar5 = local_24;
  FUN_101e2f70(0,0,local_24,unaff_EBP);
  FUN_1027af80(uVar3,uVar4,uVar5,unaff_EBP);
  local_c = 0;
  if (-1 < local_10) {
    if (local_18 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_18);
      local_18 = 0;
    }
    local_14 = 0;
  }
  if ((-1 < local_10) && (local_18 != 0)) {
    local_8 = local_18;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_18);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10172250(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar3 = param_2;
  DAT_10594e5c = param_5;
  _DAT_10594e50 = param_2;
  _DAT_10594e54 = param_3;
  DAT_10594e58 = param_4;
  local_8 = 0;
  param_2 = 0;
  do {
    if (0 < local_8 + 1) {
      FUN_1016cb60(local_8 + 1);
    }
    iVar1 = ((local_8 + 1) - local_8) + -1;
    if (0 < iVar1) {
      FUN_102dafa0(local_8 * 4 + 4,local_8 * 4,iVar1 * 4);
    }
    if ((int *)(local_8 * 4) != (int *)0x0) {
      *(int *)(local_8 * 4) = param_2;
    }
    do {
      iVar1 = _DAT_00000000;
      param_2 = param_2 + 1;
      if (1 < param_2) {
        param_2 = -1;
        break;
      }
    } while (((&DAT_10594fac)[param_2 >> 5] & 1 << ((byte)param_2 & 0x1f)) == 0);
    local_8 = local_8 + 1;
    if (param_2 == -1) {
      if (param_1 == 2) {
        iVar2 = *(int *)(DAT_10594e84 + 0x30);
        iVar1 = _DAT_00000000 * 0x14;
        *(int *)(&DAT_10594e00 + iVar1) = iVar3;
        *(int *)(&DAT_10594e04 + iVar1) = param_3;
        if (iVar2 == 0) {
          param_5 = param_5 / 2;
          *(int *)(&DAT_10594e08 + iVar1) = param_4;
          *(int *)(&DAT_10594e0c + iVar1) = param_5;
          iVar1 = iRam00000004 * 0x14;
          param_3 = param_3 + param_5;
          *(int *)(&DAT_10594e08 + iVar1) = param_4;
          *(int *)(&DAT_10594e0c + iVar1) = param_5;
        }
        else {
          param_4 = param_4 / 2;
          *(int *)(&DAT_10594e08 + iVar1) = param_4;
          *(int *)(&DAT_10594e0c + iVar1) = param_5;
          iVar1 = iRam00000004 * 0x14;
          iVar3 = iVar3 + param_4;
          *(int *)(&DAT_10594e08 + iVar1) = param_4;
          *(int *)(&DAT_10594e0c + iVar1) = param_5;
        }
        *(int *)(&DAT_10594e04 + iVar1) = param_3;
        *(int *)(&DAT_10594e00 + iVar1) = iVar3;
      }
      else if (param_1 == 3) {
        iVar1 = _DAT_00000000 * 0x14;
        iVar2 = param_4 / 2;
        *(int *)(&DAT_10594e04 + iVar1) = param_3;
        *(int *)(&DAT_10594e08 + iVar1) = iVar2;
        param_5 = param_5 / 2;
        *(int *)(&DAT_10594e0c + iVar1) = param_5;
        *(int *)(&DAT_10594e00 + iVar1) = (param_4 - iVar2) / 2 + iVar3;
        iVar1 = iRam00000004 * 0x14;
        *(int *)(&DAT_10594e00 + iVar1) = iVar3;
        *(int *)(&DAT_10594e08 + iVar1) = iVar2;
        *(int *)(&DAT_10594e0c + iVar1) = param_5;
        *(int *)(&DAT_10594e04 + iVar1) = param_3 + param_5;
        iVar1 = _DAT_00000008 * 0x14;
        *(int *)(&DAT_10594e00 + iVar1) = iVar3 + iVar2;
        *(int *)(&DAT_10594e04 + iVar1) = param_3 + param_5;
        *(int *)(&DAT_10594e08 + iVar1) = iVar2;
        *(int *)(&DAT_10594e0c + iVar1) = param_5;
      }
      else if (param_1 == 4) {
        *(int *)(&DAT_10594e04 + _DAT_00000000 * 0x14) = param_3;
        *(int *)(&DAT_10594e00 + iVar1 * 0x14) = iVar3;
        iVar1 = iVar1 * 0x14;
        param_4 = param_4 / 2;
        *(int *)(&DAT_10594e08 + iVar1) = param_4;
        param_5 = param_5 / 2;
        *(int *)(&DAT_10594e0c + iVar1) = param_5;
        iVar1 = iRam00000004;
        *(int *)(&DAT_10594e04 + iRam00000004 * 0x14) = param_3;
        *(int *)(&DAT_10594e08 + iVar1 * 0x14) = param_4;
        *(int *)(&DAT_10594e0c + iVar1 * 0x14) = param_5;
        *(int *)(&DAT_10594e00 + iVar1 * 0x14) = iVar3 + param_4;
        iVar1 = _DAT_00000008 * 0x14;
        *(int *)(&DAT_10594e00 + iVar1) = iVar3;
        *(int *)(&DAT_10594e08 + iVar1) = param_4;
        *(int *)(&DAT_10594e0c + iVar1) = param_5;
        *(int *)(&DAT_10594e04 + iVar1) = param_3 + param_5;
        iVar1 = iRam0000000c * 0x14;
        *(int *)(&DAT_10594e00 + iVar1) = iVar3 + param_4;
        *(int *)(&DAT_10594e04 + iVar1) = param_3 + param_5;
        *(int *)(&DAT_10594e08 + iVar1) = param_4;
        *(int *)(&DAT_10594e0c + iVar1) = param_5;
      }
      else {
        iVar1 = _DAT_00000000 * 0x14;
        *(int *)(&DAT_10594e00 + iVar1) = iVar3;
        *(int *)(&DAT_10594e04 + iVar1) = param_3;
        *(int *)(&DAT_10594e08 + iVar1) = param_4;
        *(int *)(&DAT_10594e0c + iVar1) = param_5;
      }
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(0);
      return;
    }
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10172530(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar4;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int aiStack_24 [3];
  undefined1 auStack_18 [4];
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_101e2f90();
  DAT_10594fac = 0;
  DAT_1050f098 = 0;
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x214))();
  piVar1 = DAT_1054ca0c;
  while (DAT_1054ca0c = piVar1, iVar3 != -1) {
    DAT_1050f098 = DAT_1050f098 + 1;
    (&DAT_10594fac)[iVar3 >> 5] = (&DAT_10594fac)[iVar3 >> 5] | 1 << ((byte)iVar3 & 0x1f);
    iVar3 = (**(code **)(*piVar1 + 0x218))();
    piVar1 = DAT_1054ca0c;
  }
  iVar3 = 0;
  _DAT_1050f104 = DAT_1050f098;
  do {
    (**(code **)(**(int **)(local_14 + iVar3 * 4) + 0x80))
              (CONCAT31((int3)(iVar3 >> 0xd),
                        ((&DAT_10594fac)[iVar3 >> 5] & 1 << ((byte)iVar3 & 0x1f)) != 0));
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  if (DAT_1050f090 == -1) {
    (**(code **)(*DAT_105c5e3c + 0x94))(&DAT_1050f090,&DAT_1050f094);
  }
  FUN_10172250(DAT_1050f098,0,0,DAT_1050f090,DAT_1050f094);
  FUN_10171b90((int)&uStack_34 + 3,auStack_18,&iStack_30,&iStack_2c,&iStack_28,aiStack_24,
               aiStack_24 + 1,aiStack_24 + 2);
  if ((_DAT_10595004 & 1) == 0) {
    _DAT_10595004 = _DAT_10595004 | 1;
    FUN_102dcba0("cl_fov");
  }
  if ((_DAT_10595004 & 2) == 0) {
    _DAT_10595004 = _DAT_10595004 | 2;
    FUN_102dcba0("cl_viewmodelfovsurvivor");
  }
  if ((_DAT_10595004 & 4) == 0) {
    _DAT_10595004 = _DAT_10595004 | 4;
    FUN_102dcba0("cl_viewmodelfovhunter");
  }
  if ((_DAT_10595004 & 8) == 0) {
    _DAT_10595004 = _DAT_10595004 | 8;
    FUN_102dcba0("cl_viewmodelfovtank");
  }
  if ((_DAT_10595004 & 0x10) == 0) {
    _DAT_10595004 = _DAT_10595004 | 0x10;
    FUN_102dcba0("cl_viewmodelfovboomer");
  }
  if ((_DAT_10595004 & 0x20) == 0) {
    _DAT_10595004 = _DAT_10595004 | 0x20;
    FUN_102dcba0("cl_viewmodelfovsmoker");
  }
  iVar3 = iStack_30;
  (**(code **)(*DAT_10594ffc + 4))(iStack_30);
  (**(code **)(*DAT_10594ff4 + 4))(iStack_30);
  (**(code **)(*DAT_10594fec + 4))(iStack_30);
  (**(code **)(*DAT_10594fe4 + 4))(iStack_30);
  (**(code **)(*DAT_10594fdc + 4))(iStack_30);
  (**(code **)(*DAT_10594fd4 + 4))(iStack_30);
  if ((_DAT_10595004 & 0x40) == 0) {
    _DAT_10595004 = _DAT_10595004 | 0x40;
    FUN_102dcbe0("fov_desired");
  }
  iVar4 = 0;
  do {
    cVar2 = FUN_102dc640();
    if (cVar2 != '\0') {
      (**(code **)(*(int *)(&DAT_10594fb4)[iVar4 * 2] + 4))(iVar3);
    }
    FUN_10171e40(iVar4,aiStack_24 + -7,aiStack_24 + -6,aiStack_24 + -5,&uStack_34);
    FUN_1027af80(unaff_EBX,unaff_ESI,unaff_EBP,uStack_34);
    (**(code **)(*DAT_105c5e3c + 0x20c))(iVar4,unaff_EBX,unaff_ESI);
    do {
      iVar4 = iVar4 + 1;
      if (1 < iVar4) goto LAB_1017288f;
    } while (((&DAT_10594fac)[iVar4 >> 5] & 1 << ((byte)iVar4 & 0x1f)) == 0);
  } while (iVar4 != -1);
LAB_1017288f:
  FUN_100a0dd0();
  aiStack_24[1] = 0;
  if (-1 < aiStack_24[0]) {
    if (iStack_2c != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_2c);
      iStack_2c = 0;
    }
    iStack_28 = 0;
  }
  if ((-1 < aiStack_24[0]) && (iStack_2c != 0)) {
    aiStack_24[2] = iStack_2c;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_2c);
  }
  return;
}



undefined4 FUN_101729e0(code *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int aiStack_34 [13];
  
  cVar1 = FUN_102c4080("CLIENT",&param_1,1);
  if ((cVar1 == '\0') || (cVar1 = FUN_10325d30("CLIENT",&param_1,1), cVar1 == '\0')) {
    return 0;
  }
  DAT_10594e64 = (*param_1)("VGUI_InputInternal001",0);
  if (DAT_10594e64 == 0) {
    return 0;
  }
  FUN_101716a0();
  FUN_101e2e60();
  iVar4 = 0;
  do {
    uVar5 = 1;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
    FUN_100a1570(".\\vgui_int.cpp",0x1cc,iVar4,uVar2,uVar5);
    iVar3 = FUN_101e2f50();
    if (iVar3 == 0) {
      FUN_100a16c0();
      return 0;
    }
    FUN_100a16c0();
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  aiStack_34[3] = 0;
  aiStack_34[4] = 0;
  FUN_101e2f90(aiStack_34);
  iVar4 = 0;
  if (0 < aiStack_34[3]) {
    do {
      FUN_1027ea30(iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < aiStack_34[3]);
  }
  uVar2 = 0;
  FUN_101e2f70(0);
  FUN_1027ea30(uVar2);
  FUN_10172530();
  aiStack_34[3] = 0;
  if (-1 < aiStack_34[2]) {
    if (aiStack_34[0] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_34[0]);
      aiStack_34[0] = 0;
    }
    aiStack_34[1] = 0;
  }
  if ((-1 < aiStack_34[2]) && (aiStack_34[0] != 0)) {
    aiStack_34[4] = aiStack_34[0];
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_34[0]);
  }
  return 1;
}



void FUN_10172b50(void)

{
  (**(code **)(*DAT_105c5e3c + 0x94))(&DAT_1050f090,&DAT_1050f094);
  FUN_10172530();
  return;
}



void __thiscall FUN_10172b70(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *local_4;
  
  local_4 = param_1;
  FUN_10287510(param_2);
  iVar2 = FUN_100a8710();
  iVar3 = FUN_100a86f0();
  if ((iVar2 != param_1[0x5d]) || (iVar3 != param_1[0x5e])) {
    pcVar1 = *(code **)(*param_1 + 0x328);
    param_1[0x5d] = iVar2;
    param_1[0x5e] = iVar3;
    (*pcVar1)("resource/LoadingDiscPanel.res",0,0,0);
  }
  FUN_1027af50(&local_4,&param_2);
  FUN_1027aec0((iVar2 - (int)local_4) / 2,(iVar3 - param_2) / 2);
  return;
}



undefined4 * __thiscall FUN_10172c10(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EBX;
  undefined4 uStack_8;
  
  FUN_10292f60(0,"CLoadingDiscPanel");
  *param_1 = &PTR_FUN_1040a3e4;
  iVar1 = FUN_100a8710();
  iVar2 = FUN_100a86f0();
  FUN_10280c10(param_2);
  FUN_1027fc60(1);
  FUN_1027b550("ClientScheme");
  FUN_1027b090(0);
  FUN_1035ad70(0);
  iVar3 = FUN_10001090(0x194);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_10291a20(param_1,"LoadingLabel",&DAT_103b65cf);
  }
  FUN_102808e0();
  param_1[0x5b] = piVar4;
  (**(code **)(*piVar4 + 0x10c))(0);
  iVar3 = FUN_10001090(0x164);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_102bacf0(param_1,"LoadingProgress");
  }
  FUN_102808e0();
  param_1[0x5c] = uVar5;
  FUN_10292cc0("resource/LoadingDiscPanel.res",0,0,0);
  FUN_1027af50(&uStack_8,(int)register0x00000010 + -0xc);
  FUN_1027aec0((iVar1 - uStack_8) / 2,(iVar2 - unaff_EBX) / 2);
  param_1[0x5d] = iVar1;
  param_1[0x5e] = iVar2;
  return param_1;
}



undefined4 * __thiscall FUN_10172d40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1040a3e4;
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_10172d70(int param_1,undefined4 param_2)

{
  float unaff_ESI;
  float10 fVar1;
  
  FUN_1028f740(2);
  FUN_102ba850();
  (**(code **)(**(int **)(param_1 + 0x170) + 0x328))(param_2);
  fVar1 = (float10)FUN_102ba850();
  if (fVar1 == (float10)unaff_ESI) {
    return 0;
  }
  return 1;
}



void __fastcall FUN_10172dd0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0xa0))(0);
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x7c))(1);
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0xa0))(0);
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 0x7c))(1);
    }
  }
  return;
}



uint __thiscall FUN_10172e20(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    in_EAX = (**(code **)(**(int **)(param_1 + 4) + 0x84))();
    if ((char)in_EAX != '\0') {
      uVar1 = FUN_10172d70(param_2,param_3);
      return uVar1;
    }
  }
  return in_EAX & 0xffffff00;
}



void __thiscall FUN_10172e90(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((char)param_2 != '\0') && (*(int *)(param_1 + 4) == 0)) {
    iVar1 = FUN_10001090(0x17c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_10172c10(*(undefined4 *)(param_1 + 0xc));
    }
    FUN_102808e0();
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x80))(param_2);
  }
  return;
}



void __thiscall FUN_10172ef0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (((char)param_2 != '\0') && (*(int *)(param_1 + 8) == 0)) {
    iVar1 = FUN_10001090(0x17c);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_10172c10(*(undefined4 *)(param_1 + 0xc));
    }
    FUN_102808e0();
    *(int **)(param_1 + 8) = piVar2;
    (**(code **)(*piVar2 + 0x38c))("#gameui_paused");
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x80))(param_2);
  }
  return;
}



void FUN_10172f60(void)

{
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_1027af50(&local_4,&local_8);
  FUN_101e4f20(0xff000000,local_4,local_8);
  return;
}



void __fastcall FUN_10172ff0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  
  param_1[0x2050] = 0;
  piVar3 = param_1 + 0x54;
  iVar2 = 0x3ff;
  do {
    if (*piVar3 != 0) {
      FUN_10046ec0(*piVar3);
      *piVar3 = 0;
    }
    piVar3[-4] = (int)(piVar3 + 4);
    piVar3 = piVar3 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x2048] = 0;
  pcVar1 = *(code **)(*param_1 + 0x80);
  param_1[0x2051] = (int)(param_1 + 0x50);
  (*pcVar1)(0);
  return;
}



void __thiscall
FUN_101731c0(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    iVar1 = *DAT_105c5e4c;
    uVar2 = (**(code **)(*param_1 + 0x50))();
    piVar3 = (int *)(**(code **)(iVar1 + 0x20))(uVar2);
    param_2 = (**(code **)(*piVar3 + 0xc))("Default",0);
  }
  uVar2 = (**(code **)(*DAT_105c5e34 + 0x264))(DAT_105c5e34,param_2,param_5);
  *param_3 = uVar2;
  uVar2 = (**(code **)(*DAT_105c5e3c + 0x10c))(param_2);
  *param_3 = uVar2;
  return;
}



void __fastcall FUN_10173230(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x330))();
  (**(code **)(iVar1 + 0x80))(uVar2);
  return;
}



undefined4 * __thiscall FUN_10173360(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1040a7fc;
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_101735b0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  FUN_10172ff0();
  return;
}



undefined4 * __thiscall FUN_101735c0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_102899c0(0,"CMessageCharsPanel");
  *param_1 = &PTR_FUN_1040a7fc;
  FUN_10280c10(param_2);
  uVar1 = FUN_100a86f0();
  uVar2 = FUN_100a8710(uVar1);
  FUN_1027af20(uVar2,uVar1);
  FUN_1027aec0(0,0);
  FUN_1027b090(1);
  FUN_1035ad70(0);
  FUN_1027c930(0);
  FUN_1027ca40(0);
  param_1[0x4f] = 0;
  FUN_1027c0c0(0xff000000);
  FUN_1027f080(0);
  FUN_102daf40(param_1 + 0x50,0,0x8000);
  FUN_10172ff0();
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x12],100);
  return param_1;
}



void __thiscall FUN_10173690(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001090(0x8148);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  uVar2 = FUN_101735c0(param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}



void __thiscall
FUN_101736c0(int param_1,int *param_2,undefined1 *param_3,undefined4 *param_4,undefined1 *param_5)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_4 = 0;
  if (iVar1 == 0x270d) {
    *param_3 = *(undefined1 *)(param_1 + 0xf1d4);
    param_3[1] = *(undefined1 *)(param_1 + 0xf1d5);
    param_3[2] = *(undefined1 *)(param_1 + 0xf1d6);
    *param_5 = *(undefined1 *)(param_1 + 0xf1d7);
    return;
  }
  if (iVar1 == 0x270e) {
    *param_3 = *(undefined1 *)(param_1 + 0xf1d0);
    param_3[1] = *(undefined1 *)(param_1 + 0xf1d1);
    param_3[2] = *(undefined1 *)(param_1 + 0xf1d2);
    *param_5 = *(undefined1 *)(param_1 + 0xf1d3);
    return;
  }
  if (iVar1 == 9999) {
    *param_3 = *(undefined1 *)(param_1 + 0xf1cc);
    param_3[1] = *(undefined1 *)(param_1 + 0xf1cd);
    param_3[2] = *(undefined1 *)(param_1 + 0xf1ce);
    *param_5 = *(undefined1 *)(param_1 + 0xf1cf);
    return;
  }
  *param_4 = 1;
  if (param_2[1] == 0) {
    *param_3 = *(undefined1 *)(param_1 + 0xf1dc);
    param_3[1] = *(undefined1 *)(param_1 + 0xf1dd);
    param_3[2] = *(undefined1 *)(param_1 + 0xf1de);
    *param_5 = *(undefined1 *)(param_1 + 0xf1df);
    return;
  }
  *param_3 = *(undefined1 *)(param_1 + 0xf1d8);
  param_3[1] = *(undefined1 *)(param_1 + 0xf1d9);
  param_3[2] = *(undefined1 *)(param_1 + 0xf1da);
  *param_5 = *(undefined1 *)(param_1 + 0xf1db);
  return;
}



void __fastcall FUN_101737f0(int param_1)

{
  float *pfVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_28;
  undefined1 local_24;
  byte local_20 [8];
  float local_18 [6];
  
  local_18[0] = -63.0;
  local_20[0] = 0x3f;
  local_18[3] = -5.0;
  local_20[1] = 0;
  local_20[2] = 100;
  local_18[1] = 63.0;
  local_20[3] = 0xff;
  local_20[4] = 0x7f;
  local_18[4] = -127.0;
  local_20[5] = 0;
  local_28 = 0;
  local_18[2] = 155.0;
  param_1 = param_1 + 0x13c;
  local_18[5] = 0.0;
  do {
    if (local_28 < 8) {
      iVar5 = 0;
      do {
        pfVar1 = local_18 + iVar5;
        pbVar2 = local_20 + iVar5;
        iVar5 = iVar5 + 1;
        local_24 = (undefined1)(int)ROUND(*pfVar1 * (float)local_28 * 0.125 + (float)*pbVar2);
        *(undefined1 *)(param_1 + -1 + iVar5) = local_24;
      } while (iVar5 < 3);
    }
    else {
      iVar5 = 0;
      do {
        iVar3 = iVar5 + 3;
        iVar4 = iVar5 + 3;
        iVar5 = iVar5 + 1;
        local_24 = (undefined1)
                   (int)ROUND(local_18[iVar4] * (float)(local_28 + -8) * 0.0625 +
                              (float)local_20[iVar3]);
        *(undefined1 *)(param_1 + -1 + iVar5) = local_24;
      } while (iVar5 < 3);
    }
    local_28 = local_28 + 1;
    param_1 = param_1 + 3;
  } while (local_28 < 0x18);
  return;
}



void __thiscall FUN_10173920(int param_1,int *param_2,int param_3)

{
  float *pfVar1;
  undefined1 uVar2;
  float fVar3;
  uint uVar4;
  float10 fVar5;
  
  uVar4 = (*(int *)(param_1 + 0xf1a4) - *(int *)(param_1 + 0xf1a8)) + 1;
  if ((int)uVar4 <= *(int *)(param_1 + 0xf1a4)) {
    do {
      pfVar1 = (float *)(param_3 + (uVar4 & 0x3ff) * 0xc);
      fVar5 = (float10)(**(code **)(*param_2 + 0x5c))(0,uVar4);
      *pfVar1 = (float)fVar5;
      uVar2 = (**(code **)(*param_2 + 0x48))(0,uVar4);
      *(undefined1 *)(pfVar1 + 2) = uVar2;
      fVar3 = (float)(**(code **)(*param_2 + 0x50))(0,uVar4,0xe);
      uVar4 = uVar4 + 1;
      pfVar1[1] = fVar3;
    } while ((int)uVar4 <= *(int *)(param_1 + 0xf1a4));
  }
  return;
}



void __thiscall FUN_101739a0(int param_1,int param_2,int param_3,undefined4 param_4,float param_5)

{
  ushort uVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_24;
  undefined1 local_20 [32];
  
  local_24 = 0;
  if (0 < param_3) {
    iVar6 = param_2 + -1 + param_3;
    do {
      uVar4 = *(int *)(param_1 + 0xf1a0) - local_24 & 0x3ff;
      iVar2 = *(int *)(param_1 + 0x51b0 + uVar4 * 0x28);
      uVar1 = *(ushort *)(param_1 + uVar4 * 0x28 + 0x51ac);
      if (param_5 != 0.0) {
        if (300.0 <= param_5) {
          fVar3 = param_5;
        }
        else {
          fVar3 = 300.0;
        }
        if (fVar3 < (float)uVar1) {
          FUN_102db0e0(local_20,0x20,&DAT_103d0e40,uVar1);
          iVar5 = (**(code **)(*DAT_105c5e34 + 0x264))
                            (DAT_105c5e34,*(undefined4 *)(param_1 + 0xf1e4),local_20);
          uVar4 = iVar2 - 0xb;
          (**(code **)(*DAT_105c5e34 + 600))
                    (DAT_105c5e34,*(undefined4 *)(param_1 + 0xf1e4),iVar6 - iVar5 / 2,
                     uVar4 & ((int)uVar4 < 0) - 1,0xff,0xff,0xff,0xff,local_20);
        }
      }
      local_24 = local_24 + 1;
      iVar6 = iVar6 + -1;
    } while (local_24 < param_3);
  }
  return;
}



void __thiscall FUN_10173ae0(int param_1,int *param_2)

{
  float unaff_ESI;
  
  (**(code **)(*param_2 + 100))(&param_2,param_1 + 0xf218);
  if (0.001 < unaff_ESI) {
    *(float *)(param_1 + 0xf214) = 1.0 / unaff_ESI;
    return;
  }
  return;
}



void __thiscall
FUN_10173b30(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *unaff_EBP;
  int iVar8;
  float *unaff_ESI;
  int iVar9;
  uint *unaff_EDI;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  int iStack_30;
  uint uStack_20;
  
  iVar5 = 0;
  *param_3 = 0;
  *param_4 = 0;
  iVar8 = *param_2;
  *param_5 = 0;
  uStack_20 = 1;
  uVar3 = (**(code **)(iVar8 + 0x44))();
  *(undefined4 *)(param_1 + 0xf1a0) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x44))(0);
  *(undefined4 *)(param_1 + 0xf1a4) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x10))();
  *(undefined4 *)(param_1 + 0xf1a8) = uVar3;
  fVar10 = (float10)(**(code **)(*param_2 + 0x2c))(1);
  *(float *)(param_1 + 0xf198) = (float)fVar10;
  fVar10 = (float10)(**(code **)(*param_2 + 0x30))(1);
  *(float *)(param_1 + 0xf19c) = (float)fVar10;
  iStack_30 = 0;
  fVar10 = (float10)(**(code **)(*param_2 + 0x28))();
  *(float *)(param_1 + 0xf194) = (float)fVar10;
  fVar10 = (float10)(**(code **)(*param_2 + 0x34))(1);
  *(float *)(param_1 + 0xf1ac) = (float)(fVar10 * (float10)0.0009765625);
  fVar10 = (float10)(**(code **)(*param_2 + 0x34))(0);
  *(float *)(param_1 + 0xf1b0) = (float)(fVar10 * (float10)0.0009765625);
  fVar10 = (float10)(**(code **)(*param_2 + 0x38))(1);
  *(float *)(param_1 + 0xf1b4) = (float)fVar10;
  fVar10 = (float10)(**(code **)(*param_2 + 0x38))(0);
  *(float *)(param_1 + 0xf1b8) = (float)fVar10;
  iVar8 = param_1 + 0xf1bc;
  do {
    (**(code **)(*param_2 + 0x54))(iVar5,iVar8,iVar8 + 8);
    iVar5 = iVar5 + 1;
    iVar8 = iVar8 + 4;
  } while (iVar5 < 2);
  iVar8 = *(int *)(*(int *)(param_1 + 0xf1ec) + 0x1c);
  if (0.001 < *(float *)(iVar8 + 0x2c)) {
    *(float *)(param_1 + 0xf194) = *(float *)(param_1 + 0xf194) + -0.5 / *(float *)(iVar8 + 0x2c);
  }
  if (0.0 <= *(float *)(param_1 + 0xf194)) {
    uVar3 = *(undefined4 *)(param_1 + 0xf194);
  }
  else {
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0xf194) = uVar3;
  uVar6 = (*(int *)(param_1 + 0xf1a0) - *(int *)(param_1 + 0xf1a8)) + 1;
  if ((int)uVar6 <= *(int *)(param_1 + 0xf1a0)) {
    do {
      (**(code **)(*param_2 + 0x4c))(1,uVar6);
      puVar1 = (uint *)(param_1 + 400 + (uVar6 & 0x3ff) * 8);
      (**(code **)(*param_2 + 0x60))(1,uVar6,puVar1,puVar1 + 1);
      if ((int)*puVar1 < 0x270b) {
        uVar4 = FUN_10362b70();
        *puVar1 = uVar4 & ((int)uVar4 < 1) - 1;
      }
      iVar8 = 0;
      do {
        uVar2 = (**(code **)(*param_2 + 0x50))(1,uVar6,iVar8);
        *(undefined2 *)(uStack_20 + iVar8 * 2) = uVar2;
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0xf);
      if ((int)*unaff_EDI < (int)(uint)*(ushort *)(uStack_20 + 0x1c)) {
        *unaff_EDI = (uint)*(ushort *)(uStack_20 + 0x1c);
      }
      uStack_20 = (uint)*(ushort *)(uStack_20 + 0x1c);
      iStack_30 = iStack_30 + 1;
      uVar6 = uVar6 + 1;
      *unaff_ESI = (float)uStack_20 + *unaff_ESI;
    } while ((int)uVar6 <= *(int *)(param_1 + 0xf1a0));
  }
  if (1000 < (int)*unaff_EDI) {
    *unaff_EDI = 1000;
  }
  if (0 < iStack_30) {
    iVar7 = 0;
    fVar10 = (float10)*unaff_ESI / (float10)iStack_30;
    *unaff_ESI = (float)fVar10;
    iVar8 = *(int *)(param_1 + 0xf1a0);
    iVar9 = (iVar8 - *(int *)(param_1 + 0xf1a8)) + 1;
    iVar5 = 0;
    if (iVar9 <= iVar8) {
      do {
        iVar5 = FUN_10362b70();
        iVar9 = iVar9 + 1;
        iVar7 = iVar7 + iVar5 * iVar5;
      } while (iVar9 <= iVar8);
      fVar10 = extraout_ST0;
      iVar5 = iVar7;
    }
    fVar11 = SQRT((float10)iVar5 / (float10)(iStack_30 + -1));
    *unaff_EBP = (float)(fVar11 + fVar11 + fVar10);
  }
  return;
}



int FUN_10173e10(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(DAT_10595224 + 0x30);
  uVar3 = 1;
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
  FUN_100a1570(".\\vgui_netgraphpanel.cpp",0x379,0,uVar1,uVar3);
  if (iVar2 == 0) {
    iVar2 = FUN_10110950(0xffffffff);
    if ((*(byte *)(iVar2 + 8) & 1) == 0) {
      FUN_100a16c0();
      return 0;
    }
    iVar2 = 2;
  }
  FUN_100a16c0();
  return iVar2;
}



void FUN_10173e80(int *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_3 = *param_1 + 5;
  iVar3 = *(int *)(DAT_10595074 + 0x30);
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      iVar3 = (param_1[2] - param_2) + -5 + *param_1;
    }
    else if (iVar3 == 2) {
      iVar3 = ((param_1[2] - param_2) + -10) / 2 + *param_1;
    }
    else {
      iVar2 = param_1[2];
      iVar1 = FUN_100a8710();
      if ((float)iVar1 * 0.0015625 * (float)iVar3 <= (float)((iVar2 - param_2) + -5)) {
        iVar3 = *(int *)(DAT_10595074 + 0x30);
        iVar2 = FUN_100a8710();
        if (5.0 <= (float)iVar2 * 0.0015625 * (float)iVar3) {
          FUN_100a8710();
        }
      }
      iVar3 = FUN_10362b70();
    }
    *param_3 = iVar3;
  }
  *param_4 = param_1[3] + -0x1d + param_1[1];
  return;
}



void __fastcall FUN_10173fb0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0xa0))(0);
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x7c))(1);
    }
  }
  return;
}



void __fastcall FUN_10173fe0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0xf210) = *(undefined4 *)(DAT_1059526c + 0x30);
  if (*(int *)(DAT_105952b4 + 0x30) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xf1e4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xf1e0);
  }
  iVar2 = (**(code **)(*DAT_105c5e3c + 0x10c))(uVar1);
  iVar3 = 3;
  if (*(int *)(DAT_10595224 + 0x30) < 4) {
    if (2 < *(int *)(DAT_10595224 + 0x30)) {
      iVar3 = 4;
    }
  }
  else {
    iVar3 = 5;
  }
  if (*(int *)(param_1 + 0xf210) < iVar3 * iVar2) {
    *(int *)(param_1 + 0xf210) = iVar3 * iVar2;
    return;
  }
  *(int *)(param_1 + 0xf210) = *(int *)(param_1 + 0xf210);
  return;
}



void __fastcall FUN_10174060(int param_1)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  undefined1 auStack_76 [2];
  undefined *puStack_74;
  undefined4 uStack_70;
  undefined1 auStack_4c [12];
  undefined1 local_40 [40];
  int iStack_18;
  undefined4 uStack_14;
  
  uStack_70 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf1ec) + 0x1c) + 0x30);
  puStack_74 = &DAT_1040abac;
  FUN_102db0e0();
  uStack_70 = 0x40;
  puStack_74 = local_40;
  (**(code **)(*DAT_105c5e48 + 0x10))();
  if (*(int *)(DAT_105952b4 + 0x30) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xf1e4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xf1e0);
  }
  ppuVar2 = &puStack_74;
  (**(code **)(*DAT_105c5e34 + 0x120))(uVar1,auStack_4c,ppuVar2,&uStack_70);
  if (*(int *)(DAT_105952b4 + 0x30) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xf1e4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xf1e0);
  }
  (**(code **)(*DAT_105c5e34 + 600))
            (DAT_105c5e34,uVar1,(iStack_18 - (int)ppuVar2) + -1,uStack_14,0xe5,0xe5,0xb2,0xff,
             &DAT_103c53c8,auStack_76 + -6);
  return;
}



void __fastcall FUN_10174150(int param_1)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  undefined1 auStack_76 [2];
  undefined *puStack_74;
  undefined4 uStack_70;
  undefined1 auStack_4c [12];
  undefined1 local_40 [40];
  int iStack_18;
  undefined4 uStack_14;
  
  uStack_70 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf1f0) + 0x1c) + 0x30);
  puStack_74 = &DAT_1040abac;
  FUN_102db0e0();
  uStack_70 = 0x40;
  puStack_74 = local_40;
  (**(code **)(*DAT_105c5e48 + 0x10))();
  if (*(int *)(DAT_105952b4 + 0x30) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xf1e4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xf1e0);
  }
  ppuVar2 = &puStack_74;
  (**(code **)(*DAT_105c5e34 + 0x120))(uVar1,auStack_4c,ppuVar2,&uStack_70);
  if (*(int *)(DAT_105952b4 + 0x30) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xf1e4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xf1e0);
  }
  (**(code **)(*DAT_105c5e34 + 600))
            (DAT_105c5e34,uVar1,(iStack_18 - (int)ppuVar2) + -1,uStack_14,0xe5,0xe5,0xb2,0xff,
             &DAT_103c53c8,auStack_76 + -6);
  return;
}



void __thiscall FUN_10174240(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1[3] - param_2) + -1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x18;
    FUN_102dafa0(iVar1,iVar1 + 0x18,iVar2 * 0x18);
  }
  param_1[3] = param_1[3] + -1;
  return;
}



void __fastcall FUN_10174280(int param_1)

{
  undefined1 **ppuVar1;
  undefined4 uVar2;
  undefined1 *puStack_628;
  int iStack_624;
  undefined1 *puStack_620;
  undefined1 *puStack_61c;
  undefined1 *puStack_618;
  undefined4 uStack_614;
  undefined1 local_600 [500];
  undefined1 auStack_40c [12];
  undefined1 local_400 [1024];
  
  if (*(int *)(param_1 + 0xf1e0) != 0) {
    uStack_614 = "fps:  435  ping: 533 ms lerp 112.3 ms   0/0";
    puStack_61c = local_600;
    puStack_618 = (undefined1 *)0x200;
    puStack_620 = (undefined1 *)0x101742aa;
    FUN_102db0e0();
    uStack_614 = (char *)0x400;
    puStack_618 = local_400;
    puStack_61c = local_600;
    puStack_620 = (undefined1 *)0x101742cc;
    (**(code **)(*DAT_105c5e48 + 0x10))();
    puStack_620 = local_600 + -0x10;
    iStack_624 = param_1 + 0xf20c;
    puStack_628 = auStack_40c;
    uVar2 = *(undefined4 *)(param_1 + 0xf1e0);
    (**(code **)(*DAT_105c5e34 + 0x120))(uVar2);
    ppuVar1 = &puStack_628;
    (**(code **)(*DAT_105c5e3c + 0x94))(&iStack_624,ppuVar1);
    FUN_1027af20(uVar2,ppuVar1);
    FUN_1027aec0(0,0);
    FUN_10173fe0();
  }
  return;
}



void __thiscall FUN_10174340(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_10287510(param_2);
  uVar1 = (**(code **)(*param_2 + 0xc))("DefaultFixedOutline",0);
  *(undefined4 *)(param_1 + 0xf1e4) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xc))("DefaultFixedOutline",1);
  *(undefined4 *)(param_1 + 0xf1e0) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xc))("DefaultVerySmall",0);
  *(undefined4 *)(param_1 + 0xf1e8) = uVar1;
  FUN_10174280();
  return;
}



void __thiscall
FUN_101743a0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  undefined4 uVar6;
  float10 fVar7;
  int unaff_retaddr;
  int iStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int local_104 [61];
  int iStack_10;
  
  if (*(int *)(DAT_10595104 + 0x30) != 0) {
    if (*(int *)(DAT_105952b4 + 0x30) == 0) {
      uVar6 = *(undefined4 *)(param_1 + 0xf1e4);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0xf1e0);
    }
    iVar5 = param_4 - *(int *)(param_1 + 0xf210);
    fVar1 = *(float *)(param_1 + 0xf190) * 0.9 + *(float *)(PTR_DAT_10503500 + 8) * 0.1;
    *(float *)(param_1 + 0xf190) = fVar1;
    if (fVar1 <= 0.0) {
      *(undefined4 *)(param_1 + 0xf190) = 0x3f800000;
    }
    local_104[0] = iVar5;
    cVar2 = (**(code **)(*DAT_1054ca0c + 0x138))();
    if (cVar2 != '\0') {
      *(undefined4 *)(param_1 + 0xf194) = 0;
    }
    iStack_118 = (**(code **)(*DAT_105c5e3c + 0x10c))(uVar6);
    FUN_10362b70();
    uVar3 = FUN_10362b70();
    FUN_102db0e0(local_104,0x100,"fps:%4i   ping: %i ms",uVar3);
    (**(code **)(*DAT_105c5e34 + 600))
              (DAT_105c5e34,uVar6,param_2,iVar5,0xe5,0xe5,0xb2,0xff,local_104);
    iStack_10c = param_4 + param_2;
    FUN_10174060(iStack_10c,iVar5);
    iVar5 = iVar5 + iStack_118;
    iStack_110 = *(int *)(param_6 + 4 + (*(int *)(param_1 + 0xf1a4) - 1U & 0x3ff) * 0xc);
    if (iStack_110 == 0) {
      iStack_110 = DAT_105952e0;
    }
    DAT_105952e0 = iStack_110;
    FUN_102db0e0(local_104,0x100,"in :%4i   %2.2f k/s ",
                 *(undefined2 *)(param_5 + 0x1c + (*(uint *)(param_1 + 0xf1a0) & 0x3ff) * 0x28),
                 (double)*(float *)(param_1 + 0xf1ac));
    iStack_114 = (**(code **)(*DAT_105c5e34 + 0x264))(DAT_105c5e34,uVar6,&DAT_103c53c8,local_104);
    (**(code **)(*DAT_105c5e34 + 600))
              (DAT_105c5e34,uVar6,param_2,iVar5,0xe5,0xe5,0xb2,0xff,local_104);
    fVar7 = (float10)FUN_1009fd20();
    FUN_102db0e0(local_104,0x100,"lerp: %5.1f ms",(double)(fVar7 * (float10)1000.0));
    uVar3 = 0xe5;
    iStack_120 = 0xe5;
    uStack_11c = 0xb2;
    fVar7 = (float10)FUN_1009fd20();
    if ((float10)0.001 < fVar7) {
      if ((float10)*(float *)(param_1 + 0xf214) < (float10)1 / fVar7) {
        uVar3 = 0xff;
        iStack_120 = 0xff;
        uStack_11c = 0x1f;
      }
      else if (fVar7 < (float10)2.0 /
                       (float10)*(float *)(*(int *)(*(int *)(param_1 + 0xf1ec) + 0x1c) + 0x2c)) {
        uVar3 = 0xff;
        iStack_120 = 0x7d;
        uStack_11c = 0x1f;
      }
    }
    (**(code **)(*DAT_105c5e34 + 600))
              (DAT_105c5e34,uVar6,iStack_114 + param_2,iVar5,uVar3,iStack_120,uStack_11c,0xff,
               local_104);
    FUN_102db0e0(local_104,0x100,"%3.1f/s",(double)*(float *)(param_1 + 0xf1b4));
    iVar4 = (**(code **)(*DAT_105c5e34 + 0x264))(DAT_105c5e34,uVar6,&DAT_103c53c8,local_104);
    (**(code **)(*DAT_105c5e34 + 600))
              (DAT_105c5e34,uVar6,(param_2 - iVar4) + -1 + param_4,iVar5,0xe5,0xe5,0xb2,0xff,
               local_104);
    iVar5 = iVar5 + iStack_118;
    FUN_102db0e0(local_104,0x100,"out:%4i   %2.2f k/s",iStack_110,
                 (double)*(float *)(param_1 + 0xf1b0));
    (**(code **)(*DAT_105c5e34 + 600))
              (DAT_105c5e34,uVar6,param_2,iVar5,0xe5,0xe5,0xb2,0xff,local_104);
    FUN_102db0e0(local_104,0x100,"%3.1f/s",(double)*(float *)(param_1 + 0xf1b8));
    iVar4 = (**(code **)(*DAT_105c5e34 + 0x264))(DAT_105c5e34,uVar6,&DAT_103c53c8,local_104);
    (**(code **)(*DAT_105c5e34 + 600))
              (DAT_105c5e34,uVar6,(param_2 - iVar4) + -1 + param_4,iVar5,0xe5,0xe5,0xb2,0xff,
               local_104);
    iVar5 = iVar5 + iStack_118;
    FUN_10174150(iStack_10c,iVar5);
    if (2 < unaff_retaddr) {
      FUN_10362b70();
      uVar3 = FUN_10362b70();
      FUN_102db0e0(local_104,0x100,"loss:%3i    choke: %2i ",uVar3);
      (**(code **)(*DAT_105c5e34 + 0x264))(DAT_105c5e34,uVar6,&DAT_103c53c8,local_104);
      (**(code **)(*DAT_105c5e34 + 600))
                (DAT_105c5e34,uVar6,param_2,iVar5,0xe5,0xe5,0xb2,0xff,local_104);
      iVar5 = iVar5 + iStack_118;
      if (3 < unaff_retaddr) {
        FUN_102db0e0(local_104,0x100,"sv  : %5.1f   var: %4.2f msec",
                     (double)*(float *)(param_1 + 0xf214),
                     (double)(*(float *)(param_1 + 0xf218) * 1000.0));
        uVar3 = 0xe5;
        iStack_120 = 0xe5;
        uStack_11c = 0xb2;
        if (10.0 <= *(float *)(param_1 + 0xf214)) {
          if (*(float *)(param_1 + 0xf214) < 20.0) {
            uVar3 = 0xff;
            iStack_120 = 0xff;
            uStack_11c = 0;
          }
        }
        else {
          uVar3 = 0xff;
          iStack_120 = 0x1f;
          uStack_11c = 0x1f;
        }
        (**(code **)(*DAT_105c5e34 + 600))
                  (DAT_105c5e34,uVar6,param_2,iVar5,uVar3,iStack_120,uStack_11c,0xff,local_104);
      }
    }
    if (2 < unaff_retaddr) {
      iVar5 = (**(code **)(*DAT_105c5e34 + 0x10c))();
      iVar4 = (iStack_10c - iVar5) + -5;
      (**(code **)(*DAT_105c5e34 + 0x120))
                (*(undefined4 *)(param_1 + 0xf1e8),L"otherplayersWWW",&iStack_118,&iStack_114);
      iStack_10 = iStack_10 - unaff_EDI;
      if (iStack_10 < 0) {
        iStack_10 = iStack_120 + 5;
      }
      (**(code **)(*DAT_105c5e34 + 600))
                (DAT_105c5e34,*(undefined4 *)(param_1 + 0xf1e8),iStack_10,iVar4,0,0,0xff,0xff,
                 "localplayer");
      iVar4 = iVar4 - iVar5;
      (**(code **)(*DAT_105c5e34 + 600))
                (DAT_105c5e34,*(undefined4 *)(param_1 + 0xf1e8),iStack_10,iVar4,0,0xff,0,0xff,
                 "otherplayers");
      iVar4 = iVar4 - iVar5;
      (**(code **)(*DAT_105c5e34 + 600))
                (DAT_105c5e34,*(undefined4 *)(param_1 + 0xf1e8),iStack_10,iVar4,0xff,0,0,0xff,
                 "entities");
      iVar4 = iVar4 - iVar5;
      (**(code **)(*DAT_105c5e34 + 600))
                (DAT_105c5e34,*(undefined4 *)(param_1 + 0xf1e8),iStack_10,iVar4,0xff,0xff,0,0xff,
                 "sounds");
      iVar4 = iVar4 - iVar5;
      (**(code **)(*DAT_105c5e34 + 600))
                (DAT_105c5e34,*(undefined4 *)(param_1 + 0xf1e8),iStack_10,iVar4,0,0xff,0xff,0xff,
                 "events");
      iVar4 = iVar4 - iVar5;
      (**(code **)(*DAT_105c5e34 + 600))
                (DAT_105c5e34,*(undefined4 *)(param_1 + 0xf1e8),iStack_10,iVar4,0xff,0,0xff,0xff,
                 "tempents");
      iVar4 = iVar4 - iVar5;
      (**(code **)(*DAT_105c5e34 + 600))
                (DAT_105c5e34,*(undefined4 *)(param_1 + 0xf1e8),iStack_10,iVar4,0x80,0x80,0,0xff,
                 "usermessages");
      iVar4 = iVar4 - iVar5;
      (**(code **)(*DAT_105c5e34 + 600))
                (DAT_105c5e34,*(undefined4 *)(param_1 + 0xf1e8),iStack_10,iVar4,0,0x80,0x80,0xff,
                 "entmessages");
      iVar4 = iVar4 - iVar5;
      (**(code **)(*DAT_105c5e34 + 600))
                (DAT_105c5e34,*(undefined4 *)(param_1 + 0xf1e8),iStack_10,iVar4,0x80,0,0,0xff,
                 "stringcmds");
      iVar4 = iVar4 - iVar5;
      (**(code **)(*DAT_105c5e34 + 600))
                (DAT_105c5e34,*(undefined4 *)(param_1 + 0xf1e8),iStack_10,iVar4,0,0x80,0,0xff,
                 "stringtables");
      (**(code **)(*DAT_105c5e34 + 600))
                (DAT_105c5e34,*(undefined4 *)(param_1 + 0xf1e8),iStack_10,iVar4 - iVar5,0,0,0x80,
                 0xff,"voice");
    }
  }
  return;
}



void __fastcall FUN_10174bd0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_210 [8];
  undefined1 auStack_1f6 [146];
  int *piStack_164;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_84;
  int iStack_64;
  float *pfStack_5c;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  
  iVar2 = *(int *)(param_1 + 0xf200);
  if ((0 < iVar2) && (puVar7 = (undefined1 *)0x0, 0 < iVar2)) {
    do {
      piVar5 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))();
      }
      piVar3 = *(int **)(param_1 + 0xf208);
      iVar9 = 1;
      piVar6 = (int *)(**(code **)(*piVar5 + 0xe0))(1,0);
      FUN_100222d0();
      (**(code **)(*piVar6 + 0x28))(1);
      iVar8 = iVar2 * 2;
      (**(code **)(*piStack_148 + 0x44))(iVar8,iVar8,auStack_1f6 + -6);
      piStack_148 = piStack_164;
      FUN_10022060(piVar6,iVar8,auStack_210 + 8);
      FUN_100220d0();
      if ((int)puVar7 < (int)(puVar7 + iVar9)) {
        iVar8 = (int)puVar7 * 0x18;
        iVar9 = (int)(puVar7 + iVar9) - (int)puVar7;
        do {
          piVar5 = (int *)(iRam0000f1f4 + iVar8);
          *puStack_54 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iRam0000f1f4 + 0x13 + iVar8),
                                                   (char)piVar5[4]),
                                          *(undefined1 *)(iRam0000f1f4 + 0x11 + iVar8)),
                                 *(undefined1 *)(iRam0000f1f4 + 0x12 + iVar8));
          *puStack_50 = 0;
          puStack_50[1] = 0;
          iVar1 = piVar5[1];
          *pfStack_5c = (float)*piVar5;
          pfStack_5c[1] = (float)iVar1;
          pfStack_5c[2] = 0.0;
          FUN_100227d0();
          *puStack_54 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)piVar5 + 0x17),
                                                   (char)piVar5[5]),
                                          *(undefined1 *)((int)piVar5 + 0x15)),
                                 *(undefined1 *)((int)piVar5 + 0x16));
          *puStack_50 = 0;
          puStack_50[1] = 0;
          iVar1 = piVar5[3];
          *pfStack_5c = (float)piVar5[2];
          pfStack_5c[1] = (float)iVar1;
          pfStack_5c[2] = 0.0;
          FUN_100227d0();
          iVar8 = iVar8 + 0x18;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        piVar5 = piVar3;
      }
      if ((char)piStack_14c != '\0') {
        switch(uStack_150) {
        case 4:
          iVar8 = iStack_64 * 2 + -2;
          break;
        case 5:
          iVar8 = iStack_64 * 2;
          break;
        case 6:
          iVar8 = iStack_64 * 3 + -6;
          break;
        case 7:
          iVar8 = (int)(iStack_64 * 6 + (iStack_64 * 6 >> 0x1f & 3U)) >> 2;
          break;
        case 8:
          iVar8 = 0;
          break;
        default:
          iVar8 = iStack_64;
        }
        FUN_100221b0(uStack_150,iVar8);
      }
      puVar7 = auStack_210 + 8;
      (**(code **)(*piStack_154 + 0x50))(iStack_64,0);
      (**(code **)(*piVar6 + 0x30))(0xffffffff,0);
      if ((piStack_84 != (int *)0x0) && (cVar4 = (**(code **)(*piStack_84 + 8))(), cVar4 != '\0')) {
        (**(code **)(*piStack_84 + 0x10))();
      }
      if ((piStack_14c != (int *)0x0) && (cVar4 = (**(code **)(*piStack_14c + 8))(), cVar4 != '\0'))
      {
        (**(code **)(*piStack_14c + 0x10))();
      }
      (**(code **)(*piVar5 + 0xc))();
      (**(code **)(*piVar5 + 4))();
    } while ((int)puVar7 < iVar2);
  }
  return;
}



int __thiscall FUN_10174f70(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10355590((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar2 = (param_1[3] - param_2) + -1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x18;
    FUN_102dafa0(iVar1 + 0x18,iVar1,iVar2 * 0x18);
  }
  return param_2;
}



undefined4 * __fastcall FUN_10174fd0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  FUN_102899c0(0,"CNetGraphPanel");
  *param_1 = &PTR_FUN_1040ad1c;
  param_1[0x3c7d] = 0;
  param_1[0x3c7e] = 0;
  param_1[0x3c7f] = 0;
  param_1[0x3c80] = 0;
  param_1[0x3c81] = 0;
  FUN_102d7c00(0,0,1);
  (**(code **)(*DAT_105c5e3c + 0x94))(&local_4,local_8);
  FUN_10280c10(local_4);
  FUN_1027af20(unaff_EBX,unaff_ESI);
  FUN_1027aec0(0,0);
  FUN_1027b090(0);
  FUN_1035ad70(0);
  local_4 = 0xff000000;
  param_1[0x3c79] = 0;
  param_1[0x3c78] = 0;
  param_1[0x3c7a] = 0;
  param_1[0x3c83] = 1;
  param_1[0x3c84] = 100;
  FUN_1027c0c0(0xff000000);
  FUN_1027f080(0);
  FUN_101737f0();
  uVar1 = (**(code **)(*DAT_105c6210 + 0x34))("cl_updaterate");
  param_1[0x3c7b] = uVar1;
  uVar1 = (**(code **)(*DAT_105c6210 + 0x34))("cl_cmdrate");
  param_1[0x3c7c] = uVar1;
  *(undefined2 *)(param_1 + 0x61) = 0;
  *(undefined1 *)((int)param_1 + 0x186) = 0;
  *(undefined2 *)((int)param_1 + 0x187) = 0;
  *(undefined1 *)((int)param_1 + 0x189) = 0;
  *(undefined1 *)((int)param_1 + 0x185) = 0xff;
  *(undefined1 *)(param_1 + 0x61) = 0xff;
  *(undefined2 *)((int)param_1 + 0x18a) = 0xffff;
  *(undefined1 *)(param_1 + 99) = 0xff;
  _memset(param_1 + 100,0,0x2000);
  _memset(param_1 + 0x864,0,0x3000);
  _memset(param_1 + 0x1464,0,0xa000);
  param_1[0x3c64] = 0;
  param_1[0x3c65] = 0;
  param_1[0x3c66] = 0;
  *(undefined1 *)((int)param_1 + 0xf1d6) = 0x3f;
  param_1[0x3c67] = 0;
  *(undefined1 *)(param_1 + 0x3c77) = 0x3f;
  param_1[0x3c6b] = 0;
  *(undefined1 *)((int)param_1 + 0xf1de) = 0x3f;
  param_1[0x3c6c] = 0;
  param_1[0x3c6d] = 0;
  param_1[0x3c68] = 0;
  param_1[0x3c6e] = 0;
  param_1[0x3c69] = 0;
  param_1[0x3c85] = 0;
  param_1[0x3c6a] = 0;
  param_1[0x3c86] = 0;
  *(undefined1 *)(param_1 + 0x3c73) = 0xff;
  *(undefined1 *)((int)param_1 + 0xf1cd) = 0;
  *(undefined1 *)((int)param_1 + 0xf1ce) = 0;
  *(undefined1 *)((int)param_1 + 0xf1cf) = 0xff;
  *(undefined1 *)(param_1 + 0x3c74) = 0;
  *(undefined1 *)((int)param_1 + 0xf1d1) = 0;
  *(undefined1 *)((int)param_1 + 0xf1d2) = 0xff;
  *(undefined1 *)((int)param_1 + 0xf1d3) = 0xff;
  *(undefined1 *)(param_1 + 0x3c75) = 0xf0;
  *(undefined1 *)((int)param_1 + 0xf1d5) = 0x7f;
  *(undefined1 *)((int)param_1 + 0xf1d7) = 0xff;
  *(undefined1 *)(param_1 + 0x3c76) = 0xe1;
  *(undefined1 *)((int)param_1 + 0xf1d9) = 0xe1;
  *(undefined1 *)((int)param_1 + 0xf1da) = 0;
  *(undefined1 *)((int)param_1 + 0xf1db) = 0xff;
  *(undefined1 *)((int)param_1 + 0xf1dd) = 0xff;
  *(undefined1 *)((int)param_1 + 0xf1df) = 0xe8;
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x12],500);
  FUN_102d7ac0("vgui/white","Other textures",1);
  DAT_10595008 = param_1;
  return param_1;
}



void __thiscall FUN_10175280(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001090(0xf21c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  uVar2 = FUN_10174fd0(param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}



undefined4 * __thiscall FUN_101752b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1040ad1c;
  DAT_10595008 = 0;
  FUN_102d7800();
  FUN_100918b0();
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_10175300(int param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,undefined1 param_5,
            undefined1 param_6)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_10174f70(*(undefined4 *)(param_1 + 0xf200));
  piVar1 = (int *)(*(int *)(param_1 + 0xf1f4) + iVar2 * 0x18);
  *(undefined1 *)(piVar1 + 4) = *param_3;
  *(undefined1 *)((int)piVar1 + 0x11) = param_3[1];
  *(undefined1 *)((int)piVar1 + 0x12) = param_3[2];
  *(undefined1 *)((int)piVar1 + 0x13) = param_5;
  *(undefined1 *)(piVar1 + 5) = *param_4;
  *(undefined1 *)((int)piVar1 + 0x15) = param_4[1];
  *(undefined1 *)((int)piVar1 + 0x16) = param_4[2];
  *(undefined1 *)((int)piVar1 + 0x17) = param_6;
  if (param_2[2] == 1) {
    *piVar1 = *param_2;
    piVar1[1] = param_2[1];
    piVar1[2] = *param_2;
    piVar1[3] = param_2[3] + param_2[1];
    return;
  }
  if (param_2[3] == 1) {
    *piVar1 = *param_2;
    piVar1[1] = param_2[1];
    piVar1[2] = *param_2 + param_2[2];
    piVar1[3] = param_2[1];
    return;
  }
  FUN_10174240(iVar2);
  return;
}



void __thiscall
FUN_101753c0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_20;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int *)(DAT_105951dc + 0x30) != 0) && (1 < param_10)) {
    *(undefined4 *)(param_1 + 0xf200) = 0;
    local_20 = 0;
    if (0 < param_9) {
      iVar1 = param_5 + -4 + param_3;
      param_10 = param_8 + -1 + param_9;
      do {
        iVar5 = *(int *)(param_1 + 0xf1a4);
        iVar2 = FUN_10362b70();
        local_14 = param_10;
        local_c = 1;
        local_8 = 1;
        if (iVar2 < 8) {
          local_10 = iVar1 - iVar2;
          iVar4 = 8 - iVar2;
          if (*(int *)(DAT_105950bc + 0x30) == 0) {
            iVar4 = 1;
          }
          else if (iVar4 < 1) goto LAB_1017554c;
          iVar2 = iVar2 * 3 + 0x13c + param_1;
          do {
            iVar3 = local_10;
            FUN_10175300(&local_14,iVar2,iVar2,0xff,0xff);
            local_10 = iVar3 + -1;
            iVar2 = iVar2 + 3;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        else {
          iVar4 = 0;
          local_10 = iVar1 + -8;
          iVar3 = iVar2 + -8;
          if (*(int *)(DAT_105950bc + 0x30) == 0) {
            local_10 = local_10 + (1 - iVar3);
            iVar4 = iVar2 + -9;
          }
          if (iVar4 < iVar3) {
            iVar3 = iVar3 - iVar4;
            iVar2 = iVar4 * 3 + 0x154 + param_1;
            do {
              iVar4 = local_10;
              FUN_10175300(&local_14,iVar2,iVar2,0xff,0xff);
              local_10 = iVar4 + -1;
              iVar2 = iVar2 + 3;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
LAB_1017554c:
        local_10 = param_5 + -0xc + param_3;
        FUN_10175300(&local_14,param_1 + 0x18a,param_1 + 0x18a,0xff,0xff);
        if (*(char *)(param_7 + (iVar5 - local_20 & 0x3ffU) * 0xc + 8) == '\0') {
          uVar7 = 200;
          iVar5 = param_1 + 0x187;
          uVar6 = 200;
        }
        else {
          uVar7 = 0xff;
          uVar6 = 0xff;
          iVar5 = param_1 + 0x184;
        }
        local_10 = param_5 + -3 + param_3;
        FUN_10175300(&local_14,iVar5,iVar5,uVar6,uVar7);
        param_10 = param_10 + -1;
        local_20 = local_20 + 1;
      } while (local_20 < param_9);
    }
    FUN_10174bd0();
  }
  return;
}



void __thiscall FUN_101755f0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar2 = param_4;
  iVar1 = param_3;
  local_8 = 1;
  local_14 = param_2;
  param_2 = CONCAT13((char)((uint)param_2 >> 0x18),0xc800);
  if (0 < *(int *)(param_1 + 0xf1c8)) {
    local_10 = (param_3 - *(int *)(param_1 + 0xf210)) + 0x1d;
    local_c = (*(int *)(param_1 + 0xf1c0) * param_4) / *(int *)(param_1 + 0xf1c8);
    FUN_10175300(&local_14,&param_2,&param_2,0xff,0xff);
  }
  if (0 < *(int *)(param_1 + 0xf1c4)) {
    local_c = (*(int *)(param_1 + 0xf1bc) * iVar2) / *(int *)(param_1 + 0xf1c4);
    local_10 = (iVar1 - *(int *)(param_1 + 0xf210)) + 0x2c;
    FUN_10175300(&local_14,&param_2,&param_2,0xff,0xff);
  }
  return;
}



int FUN_101756c0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_10362b70();
  iVar1 = param_2;
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  iVar3 = 0x3f;
  local_8 = 1;
  local_14 = param_1;
  local_c = 4;
  param_2 = CONCAT13((char)((uint)param_2 >> 0x18),0xc800);
  param_1 = CONCAT13(param_1._3_1_,0x3f3f);
  if (0 < iVar1) {
    iVar5 = param_3 + 0x32;
    iVar7 = iVar1;
    while( true ) {
      param_3 = iVar1 - iVar7;
      iVar3 = 0;
      if ((float)iVar5 <= (float)param_3 * *(float *)(DAT_1059502c + 0x2c)) break;
      local_10 = iVar7;
      iVar3 = FUN_10362b70();
      iVar4 = iVar3 / 0x32;
      if (iVar3 % 0x32 == 0) {
        uVar9 = 0xff;
        puVar6 = &param_2;
        uVar8 = 0xff;
LAB_1017579d:
        iVar4 = FUN_10175300(&local_14,puVar6,puVar6,uVar8,uVar9);
      }
      else if (5 < iVar2) {
        uVar9 = 200;
        puVar6 = &param_1;
        uVar8 = 200;
        goto LAB_1017579d;
      }
      iVar7 = iVar7 - iVar2;
      if (iVar7 < 1) {
        return iVar4;
      }
    }
  }
  return iVar3;
}



undefined4
FUN_101757d0(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined1 uStack0000000d;
  undefined1 uStack0000000e;
  
  iVar1 = FUN_10362b70();
  uStack0000000e = param_5;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - iVar1;
  uStack0000000d = param_4;
  *(int *)(param_1 + 0xc) = iVar1;
  if (*(int *)(param_1 + 4) < 2) {
    return 0;
  }
  FUN_10175300(param_1,&param_3,&param_3,param_6,param_6);
  return 1;
}



void __thiscall
FUN_10175840(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  int local_30;
  int local_2c;
  uint uStack_28;
  int local_24;
  int local_20;
  int iStack_1c;
  undefined4 uStack_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0xf200) = 0;
  iVar3 = *(int *)(param_1 + 0xf210) + -0x1a;
  local_20 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_24 = iVar3;
  if (*(int *)(DAT_1059514c + 0x30) < 0x32) {
    FUN_102dc590(0x32);
  }
  if ((*(int *)(DAT_10595194 + 0x30) == 0) || (bVar2 = true, param_5 < 2)) {
    bVar2 = false;
  }
  local_30 = 0;
  if (0 < param_4) {
    local_2c = param_2 + -1 + param_4;
    while( true ) {
      uVar4 = *(int *)(param_1 + 0xf1a0) - local_30 & 0x3ff;
      if (bVar2) {
        uStack_28 = *(uint *)(param_1 + 400 + uVar4 * 8);
      }
      else {
        uStack_28 = 0;
      }
      FUN_101736c0(param_1 + 400 + uVar4 * 8,&uStack_3c,&iStack_1c,&uStack_18);
      if (iStack_1c != 0) {
        local_20 = FUN_10362b70();
      }
      local_8 = local_20;
      if (iVar3 < local_20) {
        local_8 = iVar3;
      }
      local_10 = param_3 - local_8;
      local_14 = local_2c;
      local_c = 1;
      if (iStack_1c == 0) {
        uVar5 = 0x1f;
      }
      else {
        local_8 = (*(int *)(param_1 + 0x194 + uVar4 * 8) != 0) + 1;
        uVar5 = uStack_18;
      }
      FUN_10175300(&local_14,&uStack_3c,&uStack_3c,uStack_18,uVar5);
      local_10 = param_3;
      local_8 = 1;
      uStack_3c = 0;
      uStack_3b = 0xff;
      uStack_3a = 0;
      FUN_10175300(&local_14,&uStack_3c,&uStack_3c,0xa0,0xa0);
      if (1 < param_5) {
        iVar3 = param_3 - *(int *)(param_1 + 0xf210);
        local_10 = iVar3 + -1;
        local_8 = 1;
        uStack_3c = 0xff;
        uStack_3b = 0xff;
        uStack_3a = 0xff;
        FUN_10175300(&local_14,&uStack_3c,&uStack_3c,0xff,0xff);
        if (*(int *)(param_1 + 400 + uVar4 * 8) < 0x270c) {
          uStack_28 = (uint)*(ushort *)(param_1 + 0x5192 + uVar4 * 0x28);
          iVar1 = param_1 + uVar4 * 0x28;
          local_8 = FUN_10362b70();
          iVar3 = (iVar3 + -2) - local_8;
          uStack_38 = 0;
          uStack_37 = 0;
          uStack_36 = 0xff;
          local_10 = iVar3;
          if (1 < iVar3) {
            FUN_10175300(&local_14,&uStack_38,&uStack_38,0xff,0xff);
            uStack_28 = (uint)*(ushort *)(iVar1 + 0x5194);
            local_8 = FUN_10362b70();
            local_10 = iVar3 - local_8;
            uStack_34 = 0;
            uStack_33 = 0xff;
            uStack_32 = 0;
            if (1 < local_10) {
              FUN_10175300(&local_14,&uStack_34,&uStack_34,0xff,0xff);
              iVar3 = FUN_101757d0(&local_14,*(undefined2 *)(iVar1 + 0x5196),0xff,0,0,0xff);
              if (iVar3 != 0) {
                iVar3 = FUN_101757d0(&local_14,*(undefined2 *)(iVar1 + 0x5198),0xff,0xff,0,0xff);
                if (iVar3 != 0) {
                  iVar3 = FUN_101757d0(&local_14,*(undefined2 *)(iVar1 + 0x519a),0,0xff,0xff,0xff);
                  if (iVar3 != 0) {
                    iVar3 = FUN_101757d0(&local_14,*(undefined2 *)(iVar1 + 0x519c),0xff,0,0xff,0xff)
                    ;
                    if (iVar3 != 0) {
                      iVar3 = FUN_101757d0(&local_14,*(undefined2 *)(iVar1 + 0x519e),0x80,0x80,0,
                                           0xff);
                      if (iVar3 != 0) {
                        iVar3 = FUN_101757d0(&local_14,*(undefined2 *)(iVar1 + 0x51a0),0,0x80,0x80,
                                             0xff);
                        if (iVar3 != 0) {
                          iVar3 = FUN_101757d0(&local_14,*(undefined2 *)(iVar1 + 0x51a8),0x80,0,0,
                                               0xff);
                          if (iVar3 != 0) {
                            iVar3 = FUN_101757d0(&local_14,*(undefined2 *)(iVar1 + 0x51a4),0,0x80,0,
                                                 0xff);
                            if (iVar3 != 0) {
                              iVar3 = FUN_101757d0(&local_14,*(undefined2 *)(iVar1 + 0x51a2),0,0,
                                                   0x80,0xff);
                              if (iVar3 != 0) {
                                uStack_28 = (uint)*(ushort *)(iVar1 + 0x51ac);
                                uStack_3a = 0xf0;
                                uStack_3b = 0xf0;
                                uStack_3c = 0xf0;
                                local_8 = 1;
                                iVar3 = FUN_10362b70();
                                iVar3 = ((param_3 - iVar3) - *(int *)(param_1 + 0xf210)) + -1;
                                local_10 = iVar3;
                                if (1 < iVar3) {
                                  FUN_10175300(&local_14,&uStack_3c,&uStack_3c,0x80,0x80);
                                  *(int *)(iVar1 + 0x51b0) = iVar3;
                                  *(undefined4 *)(iVar1 + 0x51b4) = 1;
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
      local_2c = local_2c + -1;
      local_30 = local_30 + 1;
      if (param_4 <= local_30) break;
      iVar3 = local_24;
    }
  }
  if (1 < param_5) {
    FUN_101756c0(param_2,(param_3 - *(int *)(param_1 + 0xf210)) + -1,param_6);
    FUN_101755f0(param_2,param_3,param_4);
  }
  FUN_10174bd0();
  return;
}



void __fastcall FUN_10175d50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int iVar3;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  iVar1 = FUN_10173e10();
  if (iVar1 != 0) {
    if (*(float *)(DAT_1059502c + 0x2c) <= 0.0) {
      FUN_102dc570(0x3dcccccd);
    }
    (**(code **)(*DAT_105c5e3c + 0x94))(&local_20,&local_1c);
    local_1c = 0;
    uStack_18 = 0;
    iVar3 = *(int *)(param_1 + 0xf20c);
    iStack_14 = local_28;
    uStack_10 = local_24;
    if (0x400 < iVar3) {
      iVar3 = 0x400;
    }
    if (local_28 < iVar3 + 10) {
      iVar3 = local_28 + -10;
    }
    iVar2 = (**(code **)(*DAT_1054ca0c + 0x128))();
    if (iVar2 != 0) {
      FUN_10173b30(iVar2,(int)register0x00000010 + -0x34,&local_2c,(int)register0x00000010 + -0x30);
      FUN_10173920(iVar2,param_1 + 0x2190);
      FUN_10173ae0(iVar2);
    }
    FUN_10173e80(&local_1c,iVar3,&local_20,&local_2c);
    if (1 < iVar1) {
      FUN_10175840(local_20,local_2c,iVar3,iVar1,unaff_EBP);
      FUN_101739a0(local_20,iVar3,iVar1,unaff_EBX);
    }
    FUN_101753c0(local_1c,uStack_18,iStack_14,uStack_10,uStack_c,param_1 + 0x2190,local_20,iVar3,
                 iVar1);
    FUN_101743a0(iVar1,local_20,local_2c,iVar3,param_1 + 0x5190,param_1 + 0x2190);
  }
  return;
}



undefined4 * __fastcall FUN_10175f60(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_EDI;
  
  iVar2 = *DAT_105c5e4c;
  uVar1 = (**(code **)(*DAT_1054ca2c + 4))
                    (2,"resource/SlideshowDisplayScreen.res","SlideshowDisplayScreen");
  uVar1 = (**(code **)(iVar2 + 0x30))(uVar1);
  FUN_1009c530(unaff_EDI,"CSlideshowDisplayScreen",uVar1);
  *param_1 = &PTR_FUN_1040b28c;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    param_1[0x62] = 0;
    param_1[0x5c] = 0;
    return param_1;
  }
  uVar1 = FUN_10291a20(param_1,"NumberDisplay",&DAT_103f380c);
  param_1[0x62] = 0;
  param_1[0x5c] = uVar1;
  return param_1;
}



undefined4 __thiscall FUN_10176080(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101760b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_retaddr;
  int iStack_108;
  undefined1 local_100 [256];
  
  FUN_102dafd0(local_100,param_2 + 0x5d9);
  (**(code **)(**(int **)(param_1 + 0x170) + 0x32c))(local_100);
  if (*(int *)(param_1 + 0x180) == 0) {
    iStack_108 = 0;
    iVar4 = FUN_10092e90();
    if (0 < iVar4) {
      piVar1 = (int *)(param_1 + 0x174);
      do {
        iVar4 = FUN_10001090(0x16c);
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_1028fb40(param_1,"SlideshowImage");
        }
        FUN_102808e0();
        iVar4 = *(int *)(param_1 + 0x180);
        if (*(int *)(param_1 + 0x178) < iVar4 + 1) {
          FUN_1016cb60((iVar4 - *(int *)(param_1 + 0x178)) + 1);
        }
        *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 1;
        iVar6 = (*(int *)(param_1 + 0x180) - iVar4) + -1;
        *(int *)(param_1 + 0x184) = *piVar1;
        if (0 < iVar6) {
          iVar2 = *piVar1 + iVar4 * 4;
          FUN_102dafa0(iVar2 + 4,iVar2,iVar6 * 4);
        }
        puVar3 = (undefined4 *)(*piVar1 + iVar4 * 4);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = uVar5;
        }
        iVar4 = FUN_10092e70(iStack_108);
        if ((0 < iVar4) && (iVar4 = FUN_100a05a0(iVar4), iVar4 != 0)) {
          uVar5 = FUN_102da090(iVar4);
          iVar4 = FUN_102da8b0(iVar4,0x2f,uVar5);
          if (iVar4 != 0) {
            (**(code **)(**(int **)(iStack_108 * 4 + *piVar1) + 0x328))(iVar4 + 1);
            (**(code **)(**(int **)(iStack_108 * 4 + *piVar1) + 0x80))(0);
            FUN_1027b2f0(0xfffffffd);
            uVar5 = FUN_1027bff0();
            FUN_1027f0e0(uVar5);
            uVar5 = FUN_1027c020();
            FUN_1027c050(uVar5);
          }
        }
        iStack_108 = iStack_108 + 1;
        iVar4 = FUN_10092e90();
      } while (iStack_108 < iVar4);
      param_2 = unaff_retaddr;
    }
  }
  iVar4 = *(int *)(param_2 + 0x704);
  if (iVar4 != *(int *)(param_1 + 0x188)) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x174) + *(int *)(param_1 + 0x188) * 4) + 0x80))(0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x174) + iVar4 * 4) + 0x80))(1);
    *(int *)(param_1 + 0x188) = iVar4;
  }
  return;
}



undefined4 __thiscall FUN_10176350(int param_1,undefined4 param_2)

{
  float fVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  undefined4 uStack_18;
  
  uStack_18 = "l4d_pc_upsell";
  *(undefined1 *)(param_1 + 0x28d) = 0;
  iVar3 = FUN_102da1f0(param_2);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x28d) = 1;
  }
  uStack_18 = (char *)(uint)*(ushort *)(param_1 + 0x170);
  if (*(ushort *)(param_1 + 0x170) != 0xffff) {
    (**(code **)(*DAT_105c5e64 + 0x18))();
    *(undefined2 *)(param_1 + 0x170) = 0xffff;
  }
  uStack_18 = (char *)0x0;
  sVar2 = (**(code **)(*DAT_105c5e64 + 0x14))("VideoBIKMaterial",param_2,&DAT_103cd9f0);
  *(short *)(param_1 + 0x170) = sVar2;
  if (sVar2 == -1) {
    return 0;
  }
  (**(code **)(*DAT_1054ca44 + 0x50))();
  uVar4 = (uint)*(ushort *)(param_1 + 0x170);
  (**(code **)(*DAT_105c5e64 + 0x2c))(uVar4,&uStack_18,(int)register0x00000010 + -0x14);
  uVar7 = (uint)*(ushort *)(param_1 + 0x170);
  (**(code **)(*DAT_105c5e64 + 0x28))(uVar7,param_1 + 0x284);
  uVar5 = (uint)*(ushort *)(param_1 + 0x170);
  uVar6 = (**(code **)(*DAT_105c5e64 + 0x24))(uVar5);
  *(undefined4 *)(param_1 + 0x174) = uVar6;
  iVar3 = FUN_1027bff0();
  fVar8 = (float)iVar3;
  iVar3 = FUN_1027c020();
  fVar1 = (float)(param_1 + 0x288) / (float)(int)uVar4;
  if (fVar8 / (float)iVar3 < fVar1) {
    uVar6 = FUN_1027bff0();
    *(undefined4 *)(param_1 + 0x17c) = uVar6;
    FUN_1027bff0();
    uVar6 = FUN_10362b70();
    *(undefined4 *)(param_1 + 0x178) = uVar6;
    return 1;
  }
  if (fVar8 / (float)iVar3 <= fVar1) {
    uVar6 = FUN_1027bff0();
  }
  else {
    uVar6 = FUN_1027c020();
    uVar6 = FUN_10362b70(uVar5,uVar7,uVar6);
  }
  *(undefined4 *)(param_1 + 0x17c) = uVar6;
  uVar6 = FUN_1027c020();
  *(undefined4 *)(param_1 + 0x178) = uVar6;
  return 1;
}



void __fastcall FUN_10176500(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0xd8))();
  (**(code **)(*param_1 + 0x30))(0);
  (**(code **)(*param_1 + 0x80))(1);
  (**(code **)(*param_1 + 0xcc))(1);
  iVar1 = *DAT_105c5e3c;
  uVar2 = (**(code **)*param_1)(0);
  (**(code **)(iVar1 + 0xa8))(uVar2);
  return;
}



void __fastcall FUN_10176560(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1027bb30(1,0);
  (**(code **)(*param_1 + 0x38c))();
  iVar1 = *DAT_105c5e38;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x50))(uVar2);
  iVar1 = *DAT_105c5e3c;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0xe0))(uVar2);
  return;
}



void __fastcall FUN_101765f0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(*DAT_1054ca44 + 0x54))();
  FUN_10292490();
  iVar1 = (**(code **)(*DAT_105c5e38 + 0x4c))();
  iVar2 = (**(code **)*param_1)();
  if (iVar1 == iVar2) {
    (**(code **)(*DAT_105c5e38 + 0x54))();
  }
  (**(code **)(*DAT_105c5e3c + 0xe0))(0);
  if ((char)param_1[0x60] != '\0') {
    (**(code **)(*DAT_1054ca0c + 0x1c))(param_1 + 0x60);
  }
  (**(code **)(*param_1 + 0x80))(0);
                    // WARNING: Could not recover jumptable at 0x10176679. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x130))();
  return;
}



void __thiscall FUN_101766e0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x28d) != '\x01') {
    iVar1 = FUN_100b4520(param_2);
    if ((((((iVar1 != 0x46) && (iVar1 != 0x39)) && (iVar1 != 0x41)) &&
         ((iVar1 != 0x40 && (iVar1 != 0x72)))) &&
        ((iVar1 != 0x73 && ((iVar1 != 0x74 && (iVar1 != 0x75)))))) &&
       ((iVar1 != 0x79 && (iVar1 != 0x78)))) {
      FUN_1027ec90(param_2);
      return;
    }
    (**(code **)(*param_1 + 0x388))();
  }
  return;
}



void FUN_10176750(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_10595304 + -1;
  if (-1 < iVar3) {
    iVar2 = DAT_105952f8;
    do {
      if ((*(int *)(iVar2 + iVar3 * 4) != 0) &&
         (piVar1 = *(int **)(iVar2 + iVar3 * 4), piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0x7c))(1);
        iVar2 = DAT_105952f8;
      }
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  DAT_10595304 = 0;
  return;
}



undefined4 * __thiscall
FUN_10176d60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack00000000;
  
  FUN_10292f60(0,"VideoPanel");
  *param_1 = &PTR_FUN_1040b6d4;
  if (DAT_105952e4 == '\0') {
    DAT_105952e4 = '\x01';
    iVar1 = FUN_10288960("VideoPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10176340;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105952e5 == '\0') {
    DAT_105952e5 = '\x01';
    iVar1 = FUN_1028eae0("VideoPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10176340;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105952e6 == '\0') {
    DAT_105952e6 = '\x01';
    iVar1 = FUN_102889a0("VideoPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10176340;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined2 *)(param_1 + 0x5c) = 0xffff;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  uVar2 = (**(code **)(*DAT_1054ca2c + 4))(1);
  FUN_10280c10(uVar2);
  FUN_1027b090(0);
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 0xa3) = 1;
  FUN_1027c930(1);
  FUN_1027ca40(0);
  FUN_1027fc60(0);
  FUN_1027b090(1);
  FUN_1027f080(0);
  FUN_1027f060(0);
  FUN_1027c050(param_3);
  FUN_1027f0e0(param_4);
  FUN_1027aec0(_uStack00000000,param_2);
  uVar2 = (**(code **)(*DAT_105c5e4c + 4))("resource/VideoPanelScheme.res","VideoPanelScheme");
  FUN_1027b5b0(uVar2);
  FUN_10292cc0("resource/UI/VideoPanel.res",0,0,0);
  FUN_10231af0(DAT_10595304,&uStack00000000);
  return param_1;
}



undefined4
FUN_10176f60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char *param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_10001090(0x290);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_10176d60(param_1,param_2,param_4,param_3);
    if (piVar3 != (int *)0x0) {
      if ((param_6 != (char *)0x0) && (*param_6 != '\0')) {
        FUN_102db010(piVar3 + 0x60,param_6,0x104);
      }
      cVar1 = FUN_10176350(param_5);
      if (cVar1 != '\0') {
        (**(code **)(*piVar3 + 0x390))();
        return 1;
      }
      (**(code **)(*piVar3 + 0x7c))(1);
    }
  }
  return 0;
}



float10 __thiscall FUN_10177240(int param_1,int param_2)

{
  if (param_2 == -1) {
    return (float10)0;
  }
  return (float10)*(float *)(param_1 + (param_2 * 5 + 10) * 4);
}



undefined4 * FUN_10177260(int param_1)

{
  return &DAT_105953b0 + param_1 * 3;
}



undefined4 * FUN_10177270(int param_1)

{
  return &DAT_105953c8 + param_1 * 3;
}



undefined4 * FUN_10177280(int param_1)

{
  return &DAT_10595410 + param_1 * 3;
}



undefined4 * FUN_10177290(int param_1)

{
  return &DAT_10595428 + param_1 * 3;
}



undefined4 * FUN_101772a0(int param_1)

{
  return &DAT_10595440 + param_1 * 3;
}



undefined4 * FUN_101772b0(int param_1)

{
  return &DAT_105953e0 + param_1 * 3;
}



undefined4 * FUN_101772c0(int param_1)

{
  return &DAT_105953f8 + param_1 * 3;
}



int __fastcall FUN_101772e0(int param_1)

{
  return param_1 + 0x3f8;
}



void __fastcall FUN_101772f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  (**(code **)(*(int *)PTR_PTR_1050f3e8 + 8))();
  (**(code **)(*(int *)PTR_PTR_10511b68 + 0x18))();
  param_1[0x68] = 0;
  param_1[0xd9] = 0;
  piVar1 = param_1 + 0xf6;
  iVar2 = 2;
  do {
    *piVar1 = 0;
    *(undefined1 *)(piVar1 + -1) = 0;
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_102d78b0(0);
  (*(code *)**(undefined4 **)PTR_PTR_1050c958)();
                    // WARNING: Could not recover jumptable at 0x10177358. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x80))();
  return;
}



void FUN_10177370(void)

{
  FUN_102d7800();
  FUN_102d7800();
  FUN_102d7800();
  (**(code **)(*(int *)PTR_PTR_1050f3e8 + 4))();
  (**(code **)(*(int *)PTR_PTR_10511b68 + 8))();
  return;
}



float10 FUN_10177460(float param_1,float param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)fptan((float10)param_1 * (float10)0.008726646259971648);
  fVar1 = (float10)fpatan(fVar1 * (float10)param_2,(float10)1);
  return fVar1 * (float10)57.29577951308232 + fVar1 * (float10)57.29577951308232;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10177480(void)

{
  undefined4 *unaff_ESI;
  float *unaff_EDI;
  float10 fVar1;
  float10 fVar2;
  undefined *puVar3;
  undefined *puVar4;
  float fVar5;
  float fStack_34;
  float fStack_30;
  undefined *puStack_2c;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [28];
  
  puStack_2c = &DAT_105957a8;
  fStack_30 = 2.986931e-29;
  (**(code **)(*DAT_1054ca0c + 0x50))();
  fStack_34 = *(float *)(PTR_DAT_10503500 + 8);
  fStack_30 = 1.4013e-45;
  (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x10))();
  (**(code **)(*DAT_1054ca0c + 0x4c))(&DAT_105957a8);
  FUN_1034ac50(&DAT_105957a8,&fStack_34,auStack_28,auStack_1c);
  fVar5 = *(float *)(DAT_1059577c + 0x2c) * *(float *)(PTR_DAT_10503500 + 8) * 320.0;
  puVar4 = &DAT_1056eea0;
  fVar1 = (float10)(**(code **)(*(int *)PTR_DAT_10512fe4 + 0x28))();
  fVar1 = fVar1 * (float10)(float)puVar4;
  puVar3 = &DAT_1056ee88;
  _DAT_1059535c = (float)((float10)_DAT_1059535c + (float10)fVar5 * fVar1);
  _DAT_10595360 = (float)((float10)fStack_34 * fVar1 + (float10)_DAT_10595360);
  _DAT_10595364 = (float)((float10)fStack_30 * fVar1 + (float10)_DAT_10595364);
  fVar1 = (float10)(**(code **)(*(int *)PTR_DAT_10512fe4 + 0x28))();
  fVar1 = fVar1 * (float10)(float)puVar3;
  puVar3 = &DAT_1056ee58;
  _DAT_1059535c = (float)((float10)_DAT_1059535c - (float10)(float)puVar4 * fVar1);
  _DAT_10595360 = (float)((float10)_DAT_10595360 - (float10)fVar5 * fVar1);
  _DAT_10595364 = (float)((float10)_DAT_10595364 - (float10)fStack_34 * fVar1);
  fVar1 = (float10)(**(code **)(*(int *)PTR_DAT_10512fe4 + 0x28))();
  fVar1 = fVar1 * (float10)(float)puVar3;
  puVar3 = &DAT_1056ee70;
  _DAT_1059535c = (float)((float10)_DAT_1059535c + (float10)fStack_34 * fVar1);
  _DAT_10595360 = (float)((float10)fStack_30 * fVar1 + (float10)_DAT_10595360);
  _DAT_10595364 = (float)((float10)(float)puStack_2c * fVar1 + (float10)_DAT_10595364);
  fVar1 = (float10)(**(code **)(*(int *)PTR_DAT_10512fe4 + 0x28))();
  fVar1 = fVar1 * (float10)(float)puVar3;
  fVar2 = (float10)_DAT_1059535c - (float10)fVar5 * fVar1;
  _DAT_1059535c = (float)fVar2;
  _DAT_10595360 = (float)((float10)_DAT_10595360 - (float10)fStack_34 * fVar1);
  _DAT_10595364 = (float)((float10)_DAT_10595364 - (float10)fStack_30 * fVar1);
  *unaff_EDI = (float)fVar2;
  unaff_EDI[1] = _DAT_10595360;
  unaff_EDI[2] = _DAT_10595364;
  *unaff_ESI = _DAT_105957a8;
  unaff_ESI[1] = _DAT_105957ac;
  unaff_ESI[2] = _DAT_105957b0;
  return;
}



void FUN_10177680(float *param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  FUN_1034ac50(param_2,param_3,param_4,param_5);
  *param_6 = *param_4;
  param_6[4] = *param_5;
  param_6[8] = -*param_3;
  param_6[0xc] = 0.0;
  param_6[1] = param_4[1];
  param_6[5] = param_5[1];
  param_6[9] = -param_3[1];
  param_6[0xd] = 0.0;
  param_6[2] = param_4[2];
  param_6[6] = param_5[2];
  param_6[10] = -param_3[2];
  param_6[0xe] = 0.0;
  param_6[3] = -(*param_1 * *param_4 + param_4[2] * param_1[2] + param_1[1] * param_4[1]);
  param_6[7] = -(*param_1 * *param_5 + param_1[1] * param_5[1] + param_5[2] * param_1[2]);
  param_6[0xb] = param_3[2] * param_1[2] + *param_1 * *param_3 + param_1[1] * param_3[1];
  param_6[0xf] = 1.0;
  return;
}



ushort FUN_10177740(int param_1,int param_2,float *param_3,float param_4)

{
  float fVar1;
  ushort in_AX;
  float *pfVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_2) {
    param_4 = -param_4;
    pfVar2 = (float *)(param_1 + 4);
    do {
      fVar1 = (param_3[1] * *pfVar2 + pfVar2[1] * param_3[2] + pfVar2[-1] * *param_3) - pfVar2[2];
      in_AX = (ushort)(fVar1 < param_4) << 8 | (ushort)(NAN(fVar1) || NAN(param_4)) << 10 |
              (ushort)(fVar1 == param_4) << 0xe;
      if (fVar1 < param_4) {
        return CONCAT11((char)(in_AX >> 8),1);
      }
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 4;
    } while (iVar3 < param_2);
  }
  return in_AX & 0xff00;
}



void __fastcall FUN_101777a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined1 *)(param_1 + 0x358) = 0;
  uVar1 = (**(code **)(*DAT_105c6210 + 0x34))("r_drawentities");
  *(undefined4 *)(param_1 + 0x268) = uVar1;
  uVar1 = (**(code **)(*DAT_105c6210 + 0x34))("r_drawbrushmodels");
  *(undefined4 *)(param_1 + 0x26c) = uVar1;
  (*(code *)**(undefined4 **)PTR_PTR_1050f3e8)();
  (**(code **)(*(int *)PTR_PTR_10511b68 + 4))();
  FUN_102d7ac0("debug/debugtranslucentsinglecolor","Other textures",1);
  FUN_102d7ac0("engine/modulatesinglecolor","Other textures",1);
  FUN_102d7ac0("vgui/white","Other textures",1);
  FUN_102d7ac0("engine/writez","Other textures",1);
  puVar3 = &DAT_10595458;
  iVar2 = 0;
  do {
    *(undefined4 *)((int)&DAT_105953b0 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_105953b4 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_105953b8 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_105953c8 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_105953cc + iVar2) = 0;
    *(undefined4 *)((int)&DAT_105953d0 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_105953e0 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_105953e4 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_105953e8 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_105953f8 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_105953fc + iVar2) = 0;
    *(undefined4 *)((int)&DAT_10595400 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_10595410 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_10595414 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_10595418 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_10595428 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_1059542c + iVar2) = 0;
    *(undefined4 *)((int)&DAT_10595430 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_10595440 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_10595444 + iVar2) = 0;
    *(undefined4 *)((int)&DAT_10595448 + iVar2) = 0;
    FUN_1034eb20(puVar3);
    iVar2 = iVar2 + 0xc;
    puVar3 = puVar3 + 0x40;
  } while (iVar2 < 0x18);
  return;
}



void __fastcall FUN_10177970(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar3 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar3 != (int *)0x0) {
    if (((DAT_1054ca09 != '\0') || (iVar4 = FUN_10136bf0(), iVar4 == 0)) ||
       (cVar2 = (**(code **)(*DAT_1054ca0c + 0x138))(), cVar2 != '\0')) {
      param_1[100] = 0;
      param_1[0x62] = 0;
      return;
    }
    if ((char)param_1[99] == '\0') {
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x30))();
      fVar1 = *pfVar5;
      uVar6 = FUN_1005e220();
      fVar8 = (float10)FUN_10177240(uVar6);
      fVar8 = fVar8 - (float10)fVar1;
      fVar7 = (float10)0;
      if (fVar7 == fVar8) {
        param_1[0x62] = (int)(float)fVar7;
        return;
      }
      fVar9 = (float10)*(float *)(PTR_DAT_10503500 + 0x10) * (float10)(float)param_1[0x62];
      fStack_10 = (float)fVar9;
      param_1[0x62] =
           (int)(*(float *)(DAT_1059553c + 0x2c) * *(float *)(PTR_DAT_10503500 + 0x10) +
                (float)param_1[0x62]);
      if (fVar7 < fVar8) {
        if (fVar8 < fVar9) {
          param_1[0x62] = (int)(float)fVar7;
          fStack_10 = (float)fVar8;
        }
        pfVar5 = (float *)FUN_10047050();
        fStack_c = fStack_10 + *pfVar5;
        fStack_8 = pfVar5[1];
        fStack_4 = pfVar5[2];
        FUN_10047070(&fStack_c);
        return;
      }
      if (fVar8 < fVar7) {
        if (-fVar8 < fVar9) {
          param_1[0x62] = (int)(float)fVar7;
          fStack_10 = (float)-fVar8;
        }
        pfVar5 = (float *)FUN_10047050();
        fStack_c = *pfVar5 - fStack_10;
        fStack_8 = pfVar5[1];
        fStack_4 = pfVar5[2];
        FUN_10047070(&fStack_c);
        return;
      }
    }
    else {
      fVar7 = (float10)(**(code **)(*(int *)PTR_DAT_10512fe4 + 100))();
      if ((float10)*(float *)(DAT_105b39cc + 0x2c) <= ABS(fVar7)) {
        fVar1 = *(float *)(PTR_DAT_10503500 + 0x10) + (float)param_1[100];
      }
      else {
        fVar1 = 0.0;
      }
      param_1[100] = (int)fVar1;
      if (*(float *)(DAT_105954f4 + 0x2c) < (float)param_1[100]) {
                    // WARNING: Could not recover jumptable at 0x10177a24. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_1 + 0x20))();
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10177bc0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int unaff_EBP;
  int *unaff_ESI;
  float10 fVar14;
  undefined1 auStack_26 [38];
  
  (**(code **)(*DAT_1054ca0c + 0x1f8))();
  pcVar5 = *(code **)(*param_1 + 0x68);
  *(undefined1 *)(param_1 + 0x61) = 1;
  fVar14 = (float10)(*pcVar5)();
  iVar8 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  param_1[iVar8 * 0x30 + 0x13] = (int)(float)fVar14;
  param_1[iVar8 * 0x30 + 0x15] = (int)(float)fVar14;
  fVar14 = (float10)(**(code **)(*param_1 + 100))();
  param_1[iVar8 * 0x30 + 0x12] = (int)(float)fVar14;
  param_1[iVar8 * 0x30 + 0x14] = 0x3f800000;
  param_1[iVar8 * 0x30 + 10] = *(int *)(DAT_105a4434 + 0x2c);
  *(undefined1 *)(param_1 + iVar8 * 0x30 + 5) = 0;
  (**(code **)(*DAT_1054ca34 + 0x40))(0x1ac,0);
  piVar9 = (int *)FUN_1005dfb0(0xffffffff);
  if (DAT_1054ca09 == '\0') {
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 0x39c))
                (param_1 + iVar8 * 0x30 + 0xc,param_1 + iVar8 * 0x30 + 0xf,
                 param_1 + iVar8 * 0x30 + 0x12,param_1 + iVar8 * 0x30 + 0x13,
                 param_1 + iVar8 * 0x30 + 10);
      iVar12 = (**(code **)(*DAT_1054ca18 + 0x70))();
      if (((DAT_10540758 == 0) && (iVar10 = (**(code **)(piVar9[2] + 0x24))(), iVar10 != iVar12)) &&
         (piVar11 = (int *)FUN_100ac910(iVar12), piVar11 != (int *)0x0)) {
        piVar13 = (int *)(**(code **)(*piVar11 + 0x2c))();
        iVar12 = *piVar11;
        param_1[iVar8 * 0x30 + 0xc] = *piVar13;
        param_1[iVar8 * 0x30 + 0xd] = piVar13[1];
        pcVar5 = *(code **)(iVar12 + 0x30);
        param_1[iVar8 * 0x30 + 0xe] = piVar13[2];
        piVar11 = (int *)(*pcVar5)();
        param_1[iVar8 * 0x30 + 0xf] = *piVar11;
        param_1[iVar8 * 0x30 + 0x10] = piVar11[1];
        param_1[iVar8 * 0x30 + 0x11] = piVar11[2];
      }
      (**(code **)(*piVar9 + 0x3a0))(param_1 + iVar8 * 0x30 + 0xc,param_1 + iVar8 * 0x30 + 0xf);
    }
    piVar9 = (int *)FUN_101d53a0();
    iVar12 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    (**(code **)(*piVar9 + 0x4c))(param_1 + iVar12 * 0x30 + 1);
  }
  else {
    piVar9 = param_1 + iVar8 * 0x30 + 10;
    piVar11 = param_1 + iVar8 * 0x30 + 0xf;
    piVar13 = param_1 + iVar8 * 0x30 + 0xc;
    FUN_100ef6d0(piVar13,piVar11,piVar9);
    FUN_100f09f0(piVar13,piVar11,piVar9);
  }
  piVar9 = param_1 + iVar8 * 0x30 + 0xf;
  piVar11 = param_1 + iVar8 * 0x30 + 0xc;
  FUN_1027a9d0(piVar11,piVar9,param_1 + iVar8 * 0x30 + 10);
  cVar7 = (**(code **)(*DAT_1054ca0c + 0x138))();
  if (cVar7 != '\0') {
    if (*(float *)(DAT_1059577c + 0x2c) <= 0.0) {
      _DAT_1059535c = *piVar11;
      _DAT_10595360 = param_1[iVar8 * 0x30 + 0xd];
      _DAT_10595364 = param_1[iVar8 * 0x30 + 0xe];
      _DAT_105957a8 = *piVar9;
      _DAT_105957ac = param_1[iVar8 * 0x30 + 0x10];
      _DAT_105957b0 = param_1[iVar8 * 0x30 + 0x11];
    }
    else {
      FUN_10177480();
    }
  }
  (**(code **)(*DAT_1054ca34 + 0x40))(0x1ac,1);
  if (unaff_ESI == (int *)0x0) {
    fVar6 = 0.0;
  }
  else {
    iVar12 = (**(code **)(*unaff_ESI + 0x468))();
    fVar6 = (float)iVar12 - (float)param_1[iVar8 * 0x30 + 10];
  }
  piVar13 = (int *)FUN_101d53a0();
  fVar14 = (float10)(**(code **)(*piVar13 + 0x98))();
  param_1[iVar8 * 0x30 + 0xb] = (int)(float)(fVar14 - (float10)fVar6);
  FUN_10177680(piVar11,piVar9,&DAT_10595410 + unaff_EBP * 3,&DAT_10595428 + unaff_EBP * 3,
               &DAT_10595440 + unaff_EBP * 3,&DAT_10595458 + unaff_EBP * 0x40);
  iVar12 = *piVar11;
  iVar10 = param_1[iVar8 * 0x30 + 0xd];
  iVar1 = param_1[iVar8 * 0x30 + 0xe];
  iVar2 = *piVar9;
  iVar3 = param_1[iVar8 * 0x30 + 0x10];
  iVar4 = param_1[iVar8 * 0x30 + 0x11];
  if (unaff_ESI != (int *)0x0) {
    FUN_1005e4d0(*piVar11,param_1[iVar8 * 0x30 + 0xd],param_1[iVar8 * 0x30 + 0xe]);
  }
  FUN_1027aa00(auStack_26 + -6);
  *piVar11 = iVar12;
  param_1[iVar8 * 0x30 + 0xd] = iVar10;
  param_1[iVar8 * 0x30 + 0xe] = iVar1;
  *piVar9 = iVar2;
  param_1[iVar8 * 0x30 + 0x10] = iVar3;
  param_1[iVar8 * 0x30 + 0x11] = iVar4;
  (**(code **)(*DAT_1054ca0c + 0xf4))(auStack_26 + -6);
  (&DAT_105953e0)[unaff_EBP * 3] = (&DAT_105953b0)[unaff_EBP * 3];
  (&DAT_105953e4)[unaff_EBP * 3] = (&DAT_105953b4)[unaff_EBP * 3];
  (&DAT_105953e8)[unaff_EBP * 3] = (&DAT_105953b8)[unaff_EBP * 3];
  (&DAT_105953f8)[unaff_EBP * 3] = (&DAT_105953c8)[unaff_EBP * 3];
  (&DAT_105953fc)[unaff_EBP * 3] = (&DAT_105953cc)[unaff_EBP * 3];
  (&DAT_10595400)[unaff_EBP * 3] = (&DAT_105953d0)[unaff_EBP * 3];
  (&DAT_105953b0)[unaff_EBP * 3] = *piVar11;
  (&DAT_105953b4)[unaff_EBP * 3] = param_1[iVar8 * 0x30 + 0xd];
  (&DAT_105953b8)[unaff_EBP * 3] = param_1[iVar8 * 0x30 + 0xe];
  (&DAT_105953c8)[unaff_EBP * 3] = *piVar9;
  (&DAT_105953cc)[unaff_EBP * 3] = param_1[iVar8 * 0x30 + 0x10];
  (&DAT_105953d0)[unaff_EBP * 3] = param_1[iVar8 * 0x30 + 0x11];
  *(undefined1 *)(param_1 + 0x61) = 0;
  return;
}



void FUN_10177fa0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  *unaff_EDI = (&DAT_105953b0)[iVar2 * 3];
  unaff_EDI[1] = (&DAT_105953b4)[iVar2 * 3];
  unaff_EDI[2] = (&DAT_105953b8)[iVar2 * 3];
  *unaff_ESI = (&DAT_105953c8)[iVar2 * 3];
  unaff_ESI[1] = (&DAT_105953cc)[iVar2 * 3];
  unaff_ESI[2] = (&DAT_105953d0)[iVar2 * 3];
  if ((*param_1 != 2) || (lVar3 = _atol((char *)param_1[0x103]), lVar3 != 2)) {
    if (*param_1 < 1) {
      puVar6 = &DAT_103b65cf;
    }
    else {
      puVar6 = (undefined1 *)param_1[0x102];
    }
    iVar2 = FUN_102da170(puVar6,"getpos_exact");
    if (iVar2 != 0) {
      return;
    }
  }
  piVar4 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar4 != (int *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))();
    *unaff_EDI = *puVar5;
    unaff_EDI[1] = puVar5[1];
    pcVar1 = *(code **)(*piVar4 + 0x30);
    unaff_EDI[2] = puVar5[2];
    puVar5 = (undefined4 *)(*pcVar1)();
    *unaff_ESI = *puVar5;
    unaff_ESI[1] = puVar5[1];
    unaff_ESI[2] = puVar5[2];
  }
  return;
}



void FUN_101780e0(int *param_1)

{
  long lVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float fStack_48;
  float fStack_44;
  
  FUN_10177fa0();
  pcVar4 = "setpos";
  pcVar5 = "setang";
  if (*param_1 == 2) {
    lVar1 = _atol((char *)param_1[0x103]);
    if (lVar1 != 2) goto LAB_10178123;
  }
  else {
LAB_10178123:
    if (*param_1 < 1) {
      puVar3 = &DAT_103b65cf;
    }
    else {
      puVar3 = (undefined1 *)param_1[0x102];
    }
    iVar2 = FUN_102da170(puVar3,"getpos_exact");
    if (iVar2 != 0) goto LAB_10178151;
  }
  pcVar4 = "setpos_exact";
  pcVar5 = "setang_exact";
LAB_10178151:
  Warning("%s %f %f %f;",pcVar4,(double)local_58,(double)local_54,(double)local_50);
  Warning("%s %f %f %f\n",pcVar5,(double)local_4c,(double)fStack_48,(double)fStack_44);
  return;
}



void __fastcall FUN_101781b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined4 uVar8;
  int iVar9;
  float fStack_28;
  float fStack_24;
  
  iVar1 = FUN_1026b030();
  if (iVar1 != -1) {
    do {
      uVar8 = 1;
      uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
      FUN_100a1570(".\\view.cpp",0x1d5,iVar1,uVar2,uVar8);
      FUN_10177bc0();
      piVar3 = (int *)FUN_1005dfb0(0xffffffff);
      if (piVar3 != (int *)0x0) {
        FUN_102dc590(piVar3[0x45b]);
        (**(code **)(*piVar3 + 0x468))();
        (**(code **)(*piVar3 + 0x464))();
        fStack_28 = (float)FUN_10362b70();
        (**(code **)(*piVar3 + 0x48c))();
        fVar4 = (float)FUN_10362b70();
        fVar7 = fStack_28;
        if ((int)fStack_28 < (int)fVar4) {
          fVar7 = fVar4;
          fStack_24 = fVar4;
        }
        iVar5 = FUN_100f1010(0xffffffff);
        *(undefined4 *)(iVar5 + 0xc) = 0x3f800000;
        iVar5 = FUN_100f1010(0xffffffff);
        if (*(float *)(iVar5 + 8) == 0.0) {
          if (fVar7 == fStack_28) {
            iVar5 = FUN_100f1010(0xffffffff);
            fVar7 = 0.0;
          }
          else {
            if (fStack_28 == 0.0) {
              fStack_28 = 1.4013e-45;
            }
            fVar7 = *(float *)(DAT_10595384 + 0x2c);
            iVar5 = FUN_100f1010(0xffffffff);
            *(float *)(iVar5 + 0xc) = ((float)(int)fStack_24 / (float)(int)fStack_28) * fVar7;
            fVar7 = *(float *)(DAT_10570274 + 0x2c);
            iVar5 = FUN_100f1010(0xffffffff);
            fVar7 = *(float *)(iVar5 + 0xc) * fVar7;
            iVar5 = FUN_100f1010(0xffffffff);
            fStack_24 = fVar7;
          }
        }
        else {
          fVar7 = *(float *)(DAT_10570274 + 0x2c);
          iVar5 = FUN_100f1010(0xffffffff);
          fVar7 = *(float *)(iVar5 + 8) * fVar7;
          iVar5 = FUN_100f1010(0xffffffff);
          fStack_24 = fVar7;
        }
        *(float *)(iVar5 + 4) = fVar7;
      }
      FUN_100a16c0();
      iVar1 = FUN_10171a10(iVar1);
    } while (iVar1 != -1);
  }
  *(undefined1 *)(param_1 + 0x184) = 1;
  for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
    iVar5 = iVar1 * 0xc0 + 4 + param_1;
    iVar9 = iVar1;
    FUN_10184fc0(iVar5,iVar1);
    FUN_10185850(iVar5,iVar9);
  }
  puVar6 = (undefined4 *)FUN_10184fc0();
  *puVar6 = *(undefined4 *)(PTR_DAT_10503500 + 4);
  *(undefined1 *)(param_1 + 0x184) = 0;
  return;
}



void __fastcall FUN_101783b0(int param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  *(undefined1 *)(iVar3 * 0xc0 + 0x14 + param_1) = 1;
  (**(code **)(*DAT_1054ca0c + 0x1f8))();
  (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar3 = FUN_10362b70();
  iVar4 = FUN_10362b70();
  iVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  pfVar1 = (float *)(iVar5 * 0xc0 + 0x30 + param_1);
  *pfVar1 = *pfVar1 - (float)(iVar4 / 2);
  iVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  pfVar1 = (float *)(iVar5 * 0xc0 + 0x34 + param_1);
  *pfVar1 = (float)(iVar3 / 2) + *pfVar1;
  iVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  *(undefined4 *)(iVar5 * 0xc0 + 0x18 + param_1) = 0;
  iVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  *(float *)(iVar5 * 0xc0 + 0x1c + param_1) = (float)-iVar3;
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  *(float *)(iVar3 * 0xc0 + 0x20 + param_1) = (float)iVar4;
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  *(undefined4 *)(iVar3 * 0xc0 + 0x24 + param_1) = 0;
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  puVar2 = (undefined4 *)(iVar3 * 0xc0 + 0x3c + param_1);
  *puVar2 = 0x42b40000;
  puVar2[1] = 0x42b40000;
  puVar2[2] = 0;
  (**(code **)(*DAT_1054ca0c + 0x1f8))();
  (**(code **)(*DAT_1054ca0c + 0x1f8))();
  (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar3 = FUN_10362b70();
  if (iVar3 != DAT_1059588c) {
    iVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    iVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    Msg("Overview: scale %.2f, pos_x %.0f, pos_y %.0f\n",(double)*(float *)(DAT_10595614 + 0x2c),
        (double)*(float *)(iVar5 * 0xc0 + 0x30 + param_1),
        (double)*(float *)(iVar4 * 0xc0 + param_1 + 0x34));
    DAT_1059588c = iVar3;
  }
  piVar6 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))();
  }
  (**(code **)(*piVar6 + 0x124))(0,0xff,0,0xff);
  (**(code **)(*piVar6 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x10178662. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar6 + 4))();
  return;
}



void __thiscall FUN_10178670(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  int iVar9;
  undefined4 uStack_24c;
  int iStack_248;
  int *piStack_244;
  int *piStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  int iStack_228;
  int *piStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  int aiStack_1ec [3];
  int *piStack_1e0;
  float fStack_1c8;
  undefined1 auStack_160 [48];
  byte bStack_130;
  
  uStack_21c = 0x10178695;
  piVar2 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar2 != (int *)0x0) {
    uStack_21c = 0x101786a4;
    (**(code **)(*piVar2 + 8))();
  }
  uStack_21c = 1;
  uStack_220 = 0x101786af;
  (**(code **)(*piVar2 + 0x50))();
  uStack_220 = 0x101786b8;
  (**(code **)(*piVar2 + 0x54))();
  uStack_220 = 0;
  piStack_224 = (int *)0x101786c3;
  (**(code **)(*piVar2 + 0x50))();
  piStack_224 = (int *)0x101786cc;
  (**(code **)(*piVar2 + 0x54))();
  piStack_224 = param_4;
  iStack_228 = param_3;
  DAT_10597e2a = 1;
  uStack_22c = 0;
  *(undefined1 *)(param_1 + 0x184) = 1;
  uStack_230 = 0;
  iStack_234 = 0;
  uStack_238 = 0x101786f4;
  (**(code **)(*piVar2 + 0x1a4))();
  uStack_238 = 0x10178704;
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  piVar6 = (int *)(iVar3 * 0xc0 + 4 + param_1);
  piVar7 = aiStack_1ec;
  for (iVar5 = 0x30; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
  }
  aiStack_1ec[0] = 0;
  aiStack_1ec[1] = 0;
  aiStack_1ec[2] = param_3;
  piStack_1e0 = param_4;
  uStack_238 = 0x10178741;
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  uStack_238 = 0;
  bStack_130 = bStack_130 | 2;
  uStack_23c = 3;
  fVar8 = (float10)fptan((float10)(float)piStack_224[iVar3 * 0x30 + 10] *
                         (float10)0.008726646259971648);
  piStack_244 = aiStack_1ec;
  fVar8 = (float10)fpatan(((float10)param_3 / (float10)(int)param_4) * fVar8 * (float10)0.75,
                          (float10)1);
  fStack_1c8 = (float)(fVar8 * (float10)57.29577951308232 + fVar8 * (float10)57.29577951308232);
  iStack_248 = 0x10178793;
  piStack_240 = piStack_244;
  (**(code **)(*piStack_224 + 0x18))();
  iStack_248 = param_3 * (int)param_4 * 3;
  uStack_24c = 0x101787a9;
  iVar5 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))();
  uStack_24c = 2;
  iStack_234 = iVar5;
  (**(code **)(*piVar2 + 0x34))(0,0,param_3,param_4);
  iVar3 = param_3 * (int)param_4 * 4 + 0x400;
  uVar4 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar3);
  FUN_102e3480(uVar4,iVar3,0);
  cVar1 = FUN_10325dd0(iVar5,&uStack_24c,param_3,param_4,2,2);
  if (cVar1 == '\0') {
    Error("Couldn\'t write bitmap data snapshot.\n");
  }
  iVar3 = iVar5;
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  FUN_102db0e0(auStack_160,0x104,"//MOD/%s",param_2);
  iVar9 = 0;
  piVar6 = piStack_240;
  (**(code **)(*DAT_1054ca38 + 0x13c))(auStack_160,iVar5,piStack_240,1,0,0);
  (**(code **)(*piVar2 + 0x1b0))();
  (**(code **)(*piVar2 + 0x50))(1);
  (**(code **)(*piVar2 + 0x58))();
  (**(code **)(*piVar2 + 0x50))(0);
  (**(code **)(*piVar2 + 0x58))();
  DAT_10597e2a = 0;
  *(undefined1 *)(piVar6 + 0x61) = 0;
  if ((-1 < iVar3) && (iVar9 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar9);
  }
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 4))();
  return;
}



void FUN_10178f00(undefined1 param_1)

{
  DAT_10595890 = param_1;
  return;
}



void FUN_10178f10(float *param_1,int param_2,float param_3)

{
  int iVar1;
  float fVar2;
  
  if (1 < param_2) {
    while( true ) {
      iVar1 = param_2 >> 1;
      fVar2 = CUniformRandomStream::RandomFloat((CUniformRandomStream *)&DAT_105958e0,-1.0,1.0);
      param_1[iVar1] = fVar2 * param_3 + (param_1[param_2] + *param_1) * 0.5;
      if (iVar1 < 2) break;
      param_3 = param_3 * 0.5;
      FUN_10178f10(param_1 + iVar1,iVar1,param_3);
      param_2 = iVar1;
      if (iVar1 < 2) {
        return;
      }
    }
  }
  return;
}



void __fastcall FUN_10178fb0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  while (iVar3 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    iVar3 = puVar1[0xb];
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    *(int *)(param_1 + 4) = iVar3;
  }
  iVar3 = *(int *)(param_1 + 8);
  while (iVar3 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    iVar3 = puVar1[0xb];
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    *(int *)(param_1 + 8) = iVar3;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x10);
    iVar3 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (0 < *(int *)(param_1 + 0x1c)) {
      iVar4 = 0;
      do {
        piVar2 = (int *)(*(int *)(param_1 + 0x10) + iVar4);
        iVar3 = iVar3 + 1;
        *piVar2 = (int)(piVar2 + 8);
        iVar4 = iVar4 + 0x20;
      } while (iVar3 < *(int *)(param_1 + 0x1c));
    }
    *(undefined4 *)(*(int *)(param_1 + 0x1c) * 0x20 + -0x20 + *(int *)(param_1 + 0x10)) = 0;
  }
  return;
}



void __fastcall FUN_10179050(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_10046ec0(*(int *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}



void __thiscall FUN_10179080(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_2;
  while ((puVar1 != (undefined4 *)0x0 && ((float)puVar1[1] < *(float *)(PTR_DAT_10503500 + 0xc)))) {
    *param_2 = *puVar1;
    *puVar1 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 **)(param_1 + 0x18) = puVar1;
    puVar1 = (undefined4 *)*param_2;
  }
  for (param_2 = (undefined4 *)*param_2; param_2 != (undefined4 *)0x0;
      param_2 = (undefined4 *)*param_2) {
    puVar1 = (undefined4 *)*param_2;
    while ((puVar1 != (undefined4 *)0x0 && ((float)puVar1[1] < *(float *)(PTR_DAT_10503500 + 0xc))))
    {
      *param_2 = *puVar1;
      *puVar1 = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 **)(param_1 + 0x18) = puVar1;
      puVar1 = (undefined4 *)*param_2;
    }
  }
  return;
}



void FUN_10179100(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  FUN_10023a10(0x80,param_1 + 0x160,param_5,(float)param_2,param_3,param_1 + 0x3c,param_1 + 0xb4,
               *(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xd0),
               *(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xc4),
               *(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xfc),
               *(undefined4 *)(param_1 + 0x34),param_4,*(undefined4 *)(param_1 + 0xd4),param_6);
  return;
}



undefined4 FUN_10179190(int *param_1,undefined4 param_2,char param_3,undefined4 *param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined1 auStack_226 [2];
  undefined1 auStack_224 [12];
  undefined1 local_218 [12];
  undefined4 auStack_20c [130];
  int iStack_4;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_3 == '\0') {
    cVar2 = (**(code **)(param_1[1] + 0x88))(param_2,param_4,local_218);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0xa0))();
    if (iVar3 != 0) {
      iVar5 = *DAT_1054ca28;
      uVar4 = (**(code **)(*(int *)(iVar3 + 4) + 0x20))();
      iVar3 = (**(code **)(iVar5 + 0x74))(uVar4);
      if (iVar3 != 0) {
        iVar5 = FUN_10035160();
        iVar3 = *(int *)(iVar3 + 0xb0) + iVar5 * 0xc + iVar3;
        if ((((iVar3 != 0) && (iStack_4 <= *(int *)(iVar3 + 4))) && (0 < iStack_4)) &&
           (cVar2 = FUN_100388c0(auStack_20c), cVar2 != '\0')) {
          uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
          piVar1 = (int *)(*(int *)(iVar3 + 8) + iStack_4 * 0x44 + -0x44 + iVar3);
          FUN_10177260(uVar4);
          FUN_1034a4a0(auStack_226 + -10,auStack_20c[*piVar1],local_218);
          FUN_1034ca20(piVar1 + 2,piVar1 + 5,local_218,auStack_224);
          FUN_1034a440(auStack_224,auStack_20c[*piVar1],param_4);
          return 1;
        }
      }
    }
  }
  cVar2 = (**(code **)(*param_1 + 0x220))();
  if (cVar2 == '\0') {
    pcVar7 = *(code **)(param_1[1] + 4);
  }
  else {
    pcVar7 = *(code **)(*param_1 + 0x110);
  }
  puVar6 = (undefined4 *)(*pcVar7)();
  *param_4 = *puVar6;
  param_4[1] = puVar6[1];
  param_4[2] = puVar6[2];
  return 1;
}



void __fastcall FUN_10179430(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float *pfVar13;
  int *piVar14;
  float *pfVar15;
  float *local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c [12];
  float local_20 [7];
  
  switch(*(undefined4 *)(param_1 + 0x30)) {
  case 2:
  case 3:
    local_40 = (float *)FUN_10362b70();
    break;
  default:
    uVar1 = 0;
    if (*(float *)(param_1 + 0xb4) <= 0.0) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0xb4);
    }
    if (*(float *)(param_1 + 0xb8) <= 0.0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xb8);
    }
    if (*(float *)(param_1 + 0xbc) <= 0.0) {
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xbc);
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar1 = *(undefined4 *)(param_1 + 0xbc);
    }
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    goto LAB_1017960e;
  case 5:
  case 7:
    local_20[0] = SQRT(*(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0xb4) +
                       *(float *)(param_1 + 0xb8) * *(float *)(param_1 + 0xb8) +
                       *(float *)(param_1 + 0xbc) * *(float *)(param_1 + 0xbc));
    local_20[1] = 0.0;
    local_20[2] = 0.0;
    local_20[3] = 0.0;
    local_40 = (float *)FUN_10362b70();
    break;
  case 6:
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    local_3c = 1;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if (1 < *(int *)(param_1 + 0x38)) {
      local_40 = (float *)(param_1 + 0x50);
      do {
        local_38 = local_40[-2] - *(float *)(param_1 + 0x3c);
        local_34 = local_40[-1] - *(float *)(param_1 + 0x40);
        local_30 = *local_40 - *(float *)(param_1 + 0x44);
        puVar11 = (undefined4 *)FUN_10020b00(local_2c,&local_38);
        *(undefined4 *)(param_1 + 0xc) = *puVar11;
        *(undefined4 *)(param_1 + 0x10) = puVar11[1];
        *(undefined4 *)(param_1 + 0x14) = puVar11[2];
        puVar11 = (undefined4 *)FUN_10020b60(local_20,&local_38);
        local_40 = local_40 + 3;
        *(undefined4 *)(param_1 + 0x18) = *puVar11;
        *(undefined4 *)(param_1 + 0x1c) = puVar11[1];
        local_3c = local_3c + 1;
        *(undefined4 *)(param_1 + 0x20) = puVar11[2];
      } while (local_3c < *(int *)(param_1 + 0x38));
    }
    goto LAB_1017960e;
  }
  fVar5 = (float)-(int)local_40;
  *(float *)(param_1 + 0xc) = fVar5;
  *(float *)(param_1 + 0x10) = fVar5;
  *(float *)(param_1 + 0x14) = fVar5;
  fVar5 = (float)(int)local_40;
  *(float *)(param_1 + 0x18) = fVar5;
  *(float *)(param_1 + 0x1c) = fVar5;
  *(float *)(param_1 + 0x20) = fVar5;
LAB_1017960e:
  pfVar15 = (float *)(param_1 + 0x18);
  pfVar13 = (float *)(param_1 + 0xc);
  pfVar12 = (float *)(**(code **)(*(int *)(param_1 + 4) + 4))();
  fVar5 = *pfVar12;
  fVar6 = pfVar12[1];
  piVar14 = *(int **)(param_1 + 0x364);
  fVar7 = pfVar12[2];
  if (piVar14 != (int *)0x0) {
    do {
      fVar4 = (float)piVar14[2] - fVar5;
      fVar3 = (float)piVar14[3] - fVar6;
      fVar2 = (float)piVar14[4] - fVar7;
      if (fVar2 <= *(float *)(param_1 + 0x14)) {
        fVar8 = fVar2;
      }
      else {
        fVar8 = *(float *)(param_1 + 0x14);
      }
      if (fVar3 <= *(float *)(param_1 + 0x10)) {
        fVar9 = fVar3;
      }
      else {
        fVar9 = *(float *)(param_1 + 0x10);
      }
      if (fVar4 <= *pfVar13) {
        fVar10 = fVar4;
      }
      else {
        fVar10 = *pfVar13;
      }
      *pfVar13 = fVar10;
      *(float *)(param_1 + 0x10) = fVar9;
      *(float *)(param_1 + 0x14) = fVar8;
      if (fVar2 < *(float *)(param_1 + 0x20)) {
        fVar2 = *(float *)(param_1 + 0x20);
      }
      if (fVar3 < *(float *)(param_1 + 0x1c)) {
        fVar3 = *(float *)(param_1 + 0x1c);
      }
      if (fVar4 < *pfVar15) {
        fVar4 = *pfVar15;
      }
      piVar14 = (int *)*piVar14;
      *pfVar15 = fVar4;
      *(float *)(param_1 + 0x1c) = fVar3;
      *(float *)(param_1 + 0x20) = fVar2;
    } while (piVar14 != (int *)0x0);
  }
  return;
}



void __thiscall FUN_10179700(int param_1,undefined4 *param_2)

{
  FUN_10179080(param_2 + 0xd9);
  (**(code **)(*(int *)PTR_DAT_10503be8 + 4))(*(undefined2 *)(param_2 + 2));
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[0xc] = 0;
  param_2[0xdd] = 0x3f800000;
  param_2[0xd] = 0;
  param_2[0xd9] = 0;
  *(undefined2 *)(param_2 + 2) = 0xffff;
  *(undefined1 *)(param_2 + 0xdc) = 0;
  param_2[9] = 0;
  if (*(int *)(param_1 + 0xc) < 0x20) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    param_2[0xb] = *(undefined4 *)(param_1 + 8);
    *(undefined4 **)(param_1 + 8) = param_2;
    return;
  }
  (**(code **)*param_2)(1);
  return;
}



void FUN_10179790(undefined4 param_1,uint *param_2)

{
  float *pfVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_retaddr;
  
  iVar4 = (**(code **)(*DAT_1054ca28 + 4))(param_2[0xb]);
  if (iVar4 != 0) {
    *(uint *)(unaff_retaddr + 0x30) = *param_2 & ((int)*param_2 < 0) - 1;
    *(uint *)(unaff_retaddr + 0x150) = param_2[0xb];
    *(uint *)(unaff_retaddr + 0x154) = param_2[0xd];
    *(uint *)(unaff_retaddr + 0x158) = param_2[0xf];
    *(undefined4 *)(unaff_retaddr + 0xf8) = 0;
    *(undefined4 *)(unaff_retaddr + 0xf4) = 0;
    uVar5 = (**(code **)(*DAT_1054ca28 + 0x20))(iVar4);
    *(undefined4 *)(unaff_retaddr + 0x15c) = uVar5;
    pfVar1 = (float *)(unaff_retaddr + 0xb4);
    *(float *)(unaff_retaddr + 0xc4) = *(float *)(PTR_DAT_10503500 + 0xc) * (float)param_2[0x16];
    *(float *)(unaff_retaddr + 200) = *(float *)(PTR_DAT_10503500 + 0xc) + (float)param_2[0x10];
    *(uint *)(unaff_retaddr + 0xcc) = param_2[0x11];
    *(uint *)(unaff_retaddr + 0xd0) = param_2[0x12];
    *(uint *)(unaff_retaddr + 0xd4) = param_2[0x13];
    *(uint *)(unaff_retaddr + 0xd8) = param_2[0x14];
    *(uint *)(unaff_retaddr + 0xec) = param_2[0x15];
    *(uint *)(unaff_retaddr + 0xf0) = param_2[0x16];
    uVar2 = param_2[0x10];
    *(undefined4 *)(unaff_retaddr + 0x34) = 0;
    *(uint *)(unaff_retaddr + 0xdc) = uVar2;
    *(uint *)(unaff_retaddr + 0x3c) = param_2[5];
    *(uint *)(unaff_retaddr + 0x40) = param_2[6];
    *(uint *)(unaff_retaddr + 0x44) = param_2[7];
    *(uint *)(unaff_retaddr + 0x48) = param_2[8];
    *(uint *)(unaff_retaddr + 0x4c) = param_2[9];
    *(uint *)(unaff_retaddr + 0x50) = param_2[10];
    *pfVar1 = (float)param_2[8] - (float)param_2[5];
    *(float *)(unaff_retaddr + 0xb8) = (float)param_2[9] - (float)param_2[6];
    *(float *)(unaff_retaddr + 0xbc) = (float)param_2[10] - (float)param_2[7];
    if (param_2[0x1d] == 0xffffffff) {
      fVar3 = *(float *)(unaff_retaddr + 0xd8);
      if (NAN(fVar3) || 0.5 < fVar3 == (fVar3 == 0.5)) {
        FUN_1001c590(pfVar1);
        uVar5 = FUN_10362b70();
        *(undefined4 *)(unaff_retaddr + 0xfc) = uVar5;
        return;
      }
      FUN_1001c590(pfVar1);
      uVar5 = FUN_10362b70();
      *(undefined4 *)(unaff_retaddr + 0xfc) = uVar5;
      return;
    }
    *(uint *)(unaff_retaddr + 0xfc) = param_2[0x1d];
  }
  return;
}



undefined4 FUN_10179920(float *param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  float *pfStack_20;
  undefined1 *puStack_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  puStack_1c = (undefined1 *)&local_18;
  if (*param_2 <= *param_1) {
    local_c = *param_2;
    local_18 = *param_1;
  }
  else {
    local_c = *param_1;
    local_18 = *param_2;
  }
  if (local_18 == local_c) {
    local_18 = local_18 + 1.0;
  }
  if (param_2[1] <= param_1[1]) {
    local_8 = param_2[1];
    local_14 = param_1[1];
  }
  else {
    local_8 = param_1[1];
    local_14 = param_2[1];
  }
  if (local_14 == local_8) {
    local_14 = local_14 + 1.0;
  }
  if (param_2[2] <= param_1[2]) {
    local_4 = param_2[2];
    local_10 = param_1[2];
  }
  else {
    local_4 = param_1[2];
    local_10 = param_2[2];
  }
  if (local_10 == local_4) {
    local_10 = local_10 + 1.0;
  }
  pfStack_20 = &local_c;
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x80))();
  if ((iVar2 == 0) ||
     ((param_1 == (float *)0x0 &&
      (cVar1 = (**(code **)(*DAT_1054ca0c + 0x88))(&local_14,&pfStack_20), cVar1 != '\0')))) {
    return 0;
  }
  return 1;
}



void __thiscall
FUN_10179a40(int *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18,undefined4 param_19)

{
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 local_84;
  uint local_80;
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_1c = 0xffffffff;
  local_64 = 0xffffffff;
  local_5c = 0xffffffff;
  local_60 = 0;
  local_58 = 0;
  local_18 = 0;
  local_20 = 1;
  local_90 = param_19;
  local_8c = FUN_100ac910(param_2 & 0xfff);
  local_88 = (int)param_2 >> 0xc & 0xf;
  local_84 = FUN_100ac910(param_3 & 0xfff);
  local_54 = param_6;
  local_50 = param_7;
  local_4c = param_8;
  local_5c = param_5;
  local_48 = param_9;
  local_64 = param_4;
  local_44 = param_10;
  local_80 = (int)param_3 >> 0xc & 0xf;
  local_40 = param_11;
  local_34 = param_14;
  local_3c = param_12;
  local_38 = param_13;
  local_30 = param_15;
  local_2c = param_16;
  local_28 = param_17;
  local_24 = param_18;
  (**(code **)(*param_1 + 0x20))(&local_90);
  return;
}



void __thiscall
FUN_10179b90(int *param_1,uint param_2,undefined4 *param_3,uint param_4,undefined4 *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18,undefined4 param_19,undefined4 param_20)

{
  undefined4 local_90;
  int local_8c;
  uint local_88;
  int local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_90 = 0;
  local_1c = 0xffffffff;
  local_60 = 0;
  local_58 = 0;
  local_64 = 0xffffffff;
  local_5c = 0xffffffff;
  local_20 = 1;
  local_18 = 0;
  if ((int)param_2 < 1) {
    if (param_3 == (undefined4 *)0x0) {
      param_3 = &DAT_105ebd0c;
    }
    local_7c = *param_3;
    local_8c = 0;
    local_78 = param_3[1];
    local_74 = param_3[2];
  }
  else {
    local_8c = FUN_100ac910(param_2 & 0xfff);
    local_88 = (int)param_2 >> 0xc & 0xf;
    if (local_8c == 0) {
      return;
    }
  }
  if ((int)param_4 < 1) {
    if (param_5 == (undefined4 *)0x0) {
      param_5 = &DAT_105ebd0c;
    }
    local_70 = *param_5;
    local_84 = 0;
    local_6c = param_5[1];
    local_68 = param_5[2];
  }
  else {
    local_84 = FUN_100ac910(param_4 & 0xfff);
    local_80 = (int)param_4 >> 0xc & 0xf;
    if (local_84 == 0) {
      return;
    }
  }
  local_54 = param_8;
  local_50 = param_9;
  local_64 = param_6;
  local_4c = param_10;
  local_5c = param_7;
  local_48 = param_11;
  local_34 = param_16;
  local_44 = param_12;
