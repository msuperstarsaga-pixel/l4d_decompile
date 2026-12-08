      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __thiscall FUN_100cdc60(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[4] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 0x30);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 0x30);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



void __fastcall FUN_100cdcc0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[3] + -1;
  if (-1 < iVar2) {
    iVar1 = iVar2 * 0x30;
    do {
      (*(code *)**(undefined4 **)(*param_1 + iVar1))(0);
      iVar2 = iVar2 + -1;
      iVar1 = iVar1 + -0x30;
    } while (-1 < iVar2);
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



void __thiscall FUN_100cdd30(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  if (-1 < param_1[2]) {
    param_1[1] = param_2;
    if (*param_1 == 0) {
      iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 << 5);
      *param_1 = iVar1;
      param_1[4] = iVar1;
      return;
    }
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_2 << 5);
    *param_1 = iVar1;
  }
  param_1[4] = *param_1;
  return;
}



void __thiscall FUN_100cdd90(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[4] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 5);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 5);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



int __thiscall FUN_100cddf0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_100cc680((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar3 = *param_1 + param_2 * 0x30;
    FUN_102dafa0(iVar3 + 0x30,iVar3,iVar1 * 0x30);
  }
  puVar2 = (undefined4 *)(param_2 * 0x30 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = &PTR_LAB_103cc1e4;
    *(byte *)(puVar2 + 9) = *(byte *)(puVar2 + 9) & 0x8f;
    *puVar2 = &PTR_LAB_103ed95c;
    puVar2[1] = &PTR_FUN_103ed8ac;
    *(undefined1 *)((int)puVar2 + 0x22) = 0xff;
    *(undefined1 *)((int)puVar2 + 0x21) = 0xff;
    *(undefined1 *)(puVar2 + 8) = 0xff;
    *(undefined1 *)((int)puVar2 + 0x23) = 0;
    puVar2[0xb] = 0;
  }
  return param_2;
}



undefined4 * __thiscall
FUN_100cde90(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
            undefined4 *param_9,undefined4 *param_10)

{
  int iVar1;
  
  param_1[3] = 1;
  param_1[4] = param_2;
  *param_1 = &PTR_LAB_103ed9a0;
  param_1[2] = &PTR_LAB_103ed994;
  param_1[5] = *param_3;
  param_1[6] = *param_4;
  param_1[7] = param_4[1];
  param_1[8] = param_4[2];
  param_1[9] = *param_5;
  param_1[10] = param_5[1];
  param_1[0xb] = param_5[2];
  param_1[0xc] = *param_6;
  param_1[0xd] = param_6[1];
  param_1[0xe] = param_6[2];
  param_1[0xf] = *param_7;
  param_1[0x10] = param_7[1];
  param_1[0x11] = param_7[2];
  param_1[0x12] = *param_8;
  param_1[0x13] = param_8[1];
  param_1[0x14] = param_8[2];
  param_1[0x15] = *param_9;
  iVar1 = param_10[1];
  if (iVar1 == 0) {
    FUN_100cc8a0(0,0);
    return param_1;
  }
  if (4 < iVar1) {
    param_10 = (undefined4 *)*param_10;
  }
  FUN_100cc8a0(param_10,iVar1);
  return param_1;
}



void __thiscall
FUN_100ce000(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
            undefined4 *param_9,undefined4 *param_10,undefined4 *param_11,undefined1 *param_12)

{
  param_1[3] = 1;
  *param_1 = &PTR_LAB_103ed9bc;
  param_1[2] = &PTR_LAB_103ed9b0;
  param_1[4] = param_3;
  param_1[5] = param_2;
  param_1[6] = *param_4;
  param_1[7] = *param_5;
  param_1[8] = param_5[1];
  param_1[9] = param_5[2];
  param_1[10] = *param_6;
  param_1[0xb] = param_6[1];
  param_1[0xc] = param_6[2];
  param_1[0xd] = *param_7;
  param_1[0xe] = param_7[1];
  param_1[0xf] = param_7[2];
  param_1[0x10] = *param_8;
  param_1[0x11] = param_8[1];
  param_1[0x12] = param_8[2];
  param_1[0x13] = *param_9;
  param_1[0x14] = param_9[1];
  param_1[0x15] = param_9[2];
  param_1[0x16] = *param_10;
  param_1[0x17] = *param_11;
  param_1[0x18] = param_11[1];
  param_1[0x19] = param_11[2];
  *(undefined1 *)(param_1 + 0x1a) = *param_12;
  return;
}



int __thiscall FUN_100ce0f0(int param_1,byte param_2)

{
  if (4 < *(int *)(param_1 + 0x5c)) {
    FUN_10046ec0(*(undefined4 *)(param_1 + 0x58));
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_100ce130(int param_1)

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
         (puVar3 = (ushort *)FUN_100ccee0(uVar2), *puVar3 != uVar2)) {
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



void __thiscall FUN_100ce200(int param_1,uint param_2)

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
      if ((DAT_105688f0 & 1) == 0) {
        DAT_105688f0 = DAT_105688f0 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_105688e8;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105688f0 & 1) == 0) {
        DAT_105688f0 = DAT_105688f0 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_105688e8;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105688f0 & 1) == 0) {
        DAT_105688f0 = DAT_105688f0 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_105688e8;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105688f0 & 1) == 0) {
        DAT_105688f0 = DAT_105688f0 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105688e8;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_105688f0 & 1) == 0) {
        DAT_105688f0 = DAT_105688f0 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105688e8;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105688f0 & 1) == 0) {
        DAT_105688f0 = DAT_105688f0 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_105688e8;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_105688f0 & 1) == 0) {
          DAT_105688f0 = DAT_105688f0 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105688e8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_105688f0 & 1) == 0) {
          DAT_105688f0 = DAT_105688f0 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105688e8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_100ce620:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_105688f0 & 1) == 0) {
            DAT_105688f0 = DAT_105688f0 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_105688e8;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_105688f0 & 1) == 0) {
            DAT_105688f0 = DAT_105688f0 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_105688e8;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_100cd970(uVar8);
            if ((DAT_105688f0 & 1) == 0) {
              DAT_105688f0 = DAT_105688f0 | 1;
              DAT_105688e8 = 0xffff;
              DAT_105688ea = 0xffff;
              DAT_105688ec = 0xffff;
              DAT_105688ee = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105688e8;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_105688f0 & 1) == 0) {
              DAT_105688f0 = DAT_105688f0 | 1;
              DAT_105688e8 = 0xffff;
              DAT_105688ea = 0xffff;
              DAT_105688ec = 0xffff;
              DAT_105688ee = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105688e8;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100cda60(uVar6);
        }
      }
      else {
        if ((DAT_105688f0 & 1) == 0) {
          DAT_105688f0 = DAT_105688f0 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_105688e8;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_105688f0 & 1) == 0) {
          DAT_105688f0 = DAT_105688f0 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105688e8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_100ce620;
        if ((DAT_105688f0 & 1) == 0) {
          DAT_105688f0 = DAT_105688f0 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_105688e8;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_105688f0 & 1) == 0) {
          DAT_105688f0 = DAT_105688f0 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_105688e8;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_100cda60(uVar8);
          if ((DAT_105688f0 & 1) == 0) {
            DAT_105688f0 = DAT_105688f0 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105688e8;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_105688f0 & 1) == 0) {
            DAT_105688f0 = DAT_105688f0 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105688e8;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_100cd970(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_100ce7e0(int param_1,uint param_2)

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
    uVar3 = DAT_105688f0;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
        DAT_105688f0 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_105688e8;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
        DAT_105688f0 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_105688e8;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
        DAT_105688f0 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_105688e8;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
          DAT_105688f0 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_105688e8;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
          DAT_105688f0 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105688e8;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100cd970(uVar10);
          if ((DAT_105688f0 & 1) == 0) {
            DAT_105688f0 = DAT_105688f0 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_105688e8;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_105688f0 & 1) == 0) {
            DAT_105688f0 = DAT_105688f0 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_105688e8;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_105688f0;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
          DAT_105688f0 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_105688e8;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
          DAT_105688f0 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_105688e8;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
            DAT_105688f0 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_105688e8;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
            DAT_105688f0 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_105688e8;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_100ceb2d;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_105688f0;
          }
        }
        else {
LAB_100ceb2d:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
            DAT_105688f0 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_105688e8;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
            DAT_105688f0 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_105688e8;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_105688f0 = uVar3 | 1;
              DAT_105688e8 = 0xffff;
              DAT_105688ea = 0xffff;
              DAT_105688ec = 0xffff;
              DAT_105688ee = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_105688e8;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_100cda60(uVar9);
            if ((DAT_105688f0 & 1) == 0) {
              DAT_105688f0 = DAT_105688f0 | 1;
              DAT_105688e8 = 0xffff;
              DAT_105688ea = 0xffff;
              DAT_105688ec = 0xffff;
              DAT_105688ee = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_105688e8;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_105688f0 & 1) == 0) {
              DAT_105688f0 = DAT_105688f0 | 1;
              DAT_105688e8 = 0xffff;
              DAT_105688ea = 0xffff;
              DAT_105688ec = 0xffff;
              DAT_105688ee = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_105688e8;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_105688f0;
          }
          if ((uVar3 & 1) == 0) {
            DAT_105688f0 = uVar3 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_105688e8;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_105688f0 & 1) == 0) {
            DAT_105688f0 = DAT_105688f0 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_105688e8;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_100cd970(uVar10);
LAB_100cf1dd:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_105688f0;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
          DAT_105688f0 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_105688e8;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
          DAT_105688f0 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105688e8;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100cda60(uVar10);
          if ((DAT_105688f0 & 1) == 0) {
            DAT_105688f0 = DAT_105688f0 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_105688e8;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_105688f0 & 1) == 0) {
            DAT_105688f0 = DAT_105688f0 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_105688e8;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_105688f0;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
          DAT_105688f0 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_105688e8;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
          DAT_105688f0 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_105688e8;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_100cefb9:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
            DAT_105688f0 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_105688e8;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
            DAT_105688f0 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_105688e8;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_105688f0 = uVar3 | 1;
              DAT_105688e8 = 0xffff;
              DAT_105688ea = 0xffff;
              DAT_105688ec = 0xffff;
              DAT_105688ee = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_105688e8;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_100cd970(uVar9);
            if ((DAT_105688f0 & 1) == 0) {
              DAT_105688f0 = DAT_105688f0 | 1;
              DAT_105688e8 = 0xffff;
              DAT_105688ea = 0xffff;
              DAT_105688ec = 0xffff;
              DAT_105688ee = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_105688e8;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_105688f0 & 1) == 0) {
              DAT_105688f0 = DAT_105688f0 | 1;
              DAT_105688e8 = 0xffff;
              DAT_105688ea = 0xffff;
              DAT_105688ec = 0xffff;
              DAT_105688ee = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_105688e8;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_105688f0;
          }
          if ((uVar3 & 1) == 0) {
            DAT_105688f0 = uVar3 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_105688e8;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_105688f0 & 1) == 0) {
            DAT_105688f0 = DAT_105688f0 | 1;
            DAT_105688e8 = 0xffff;
            DAT_105688ea = 0xffff;
            DAT_105688ec = 0xffff;
            DAT_105688ee = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_105688e8;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_100cda60(uVar10);
          goto LAB_100cf1dd;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
          DAT_105688f0 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_105688e8;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105688e8 = 0xffff;
          DAT_105688ea = 0xffff;
          DAT_105688ec = 0xffff;
          DAT_105688ee = 1;
          DAT_105688f0 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_105688e8;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_100cefb9;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_105688f0;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __fastcall FUN_100cf220(int param_1)

{
  FUN_100cdcc0();
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (-1 < *(int *)(param_1 + 0x34)) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (-1 < *(int *)(param_1 + 0x48)) {
    if (*(int *)(param_1 + 0x40) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x40));
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (-1 < *(int *)(param_1 + 0x5c)) {
    if (*(int *)(param_1 + 0x54) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x54));
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x54);
  FUN_102d7800();
  return;
}



void FUN_100cf2f0(int param_1,int *param_2,int *param_3,int *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined1 local_34 [26];
  ushort local_1a;
  char local_10;
  char local_f;
  char local_e;
  char local_d;
  char local_c;
  char local_8;
  
  local_38 = *(undefined4 *)(param_1 + 0xc);
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1006bf50(&local_40);
  }
  else {
    local_40 = 0;
    FUN_102e3d70(param_1,&DAT_103c6ab4,&local_40);
  }
  uVar1 = 0xffffffff;
  iVar3 = 0;
  iVar4 = 0;
  iVar2 = 0;
  local_3c = 0;
  local_48 = 0;
  local_44 = 0;
  while (local_40 = local_40 + -1, -1 < local_40) {
    FUN_102e2e60(local_34,0x34);
    if (uVar1 != local_1a) {
      iVar4 = iVar4 + (-iVar4 & 3U);
      if (local_44 <= iVar3) {
        local_44 = iVar3;
      }
      if (local_48 <= iVar2) {
        local_48 = iVar2;
      }
      iVar2 = 0;
      iVar3 = 0;
      uVar1 = (uint)local_1a;
    }
    if ((((*(int *)(DAT_10568cbc + 0x30) == 0) || (local_8 != '\x01')) || (local_10 != '\0')) ||
       (((local_c != '\x02' || (local_e != '\0')) || ((local_d != '\0' || (local_f != '\0')))))) {
      local_3c = local_3c + *(int *)(DAT_10568c74 + 0x30);
      iVar2 = iVar2 + *(int *)(DAT_10568c74 + 0x30);
    }
    else {
      iVar4 = iVar4 + *(int *)(DAT_10568c74 + 0x30);
      iVar3 = iVar3 + *(int *)(DAT_10568c74 + 0x30);
    }
  }
  if (local_44 <= iVar3) {
    local_44 = iVar3;
  }
  if (local_48 <= iVar2) {
    local_48 = iVar2;
  }
  FUN_102e2b10(0,local_38);
  *param_3 = iVar4 + (-iVar4 & 3U);
  *param_2 = local_3c;
  *param_4 = local_48;
  *param_5 = local_44 + 3U & 0xfffffffc;
  return;
}



void FUN_100cf460(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 3; param_2 = param_2 + -8) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    uVar2 = *(undefined4 *)((int)param_1 + param_2 + -8);
    *(undefined4 *)((int)param_1 + param_2 + -8) = *param_1;
    *(undefined4 *)((int)param_1 + param_2 + -4) = param_1[1];
    FUN_100ccf40(param_1,0,param_2 + -8 >> 3,uVar2,uVar1,param_3);
  }
  return;
}



int __thiscall FUN_100cf4c0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x2004];
  iVar2 = param_1[1];
  if (iVar2 < iVar1 + 1) {
    if (param_1[2] < 0) {
      FUN_100ccfd0(param_1[3]);
    }
    FUN_10250a40((iVar1 - iVar2) + 1);
  }
  param_1[0x2004] = param_1[0x2004] + 1;
  param_1[0x2005] = *param_1;
  iVar1 = (param_1[0x2004] - param_2) + -1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x10;
    FUN_102dafa0(iVar2 + 0x10,iVar2,iVar1 * 0x10);
  }
  return param_2;
}



void __thiscall FUN_100cf540(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_100ce200(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_100ce200(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_100ce200(param_2);
  return;
}



void __thiscall FUN_100cf5b0(int param_1,uint param_2)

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
  psVar4 = (short *)FUN_100ccee0(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_100ccee0(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_100ccee0(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_105688f0;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
        DAT_105688f0 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_105688e8;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_105688e8 = 0xffff;
        DAT_105688ea = 0xffff;
        DAT_105688ec = 0xffff;
        DAT_105688ee = 1;
        DAT_105688f0 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_105688e8;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_100ccee0(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_100ccee0(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_100ccee0(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_100ccee0(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_100ccee0(uVar12);
    psVar4 = (short *)FUN_100ccee0(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_100ccee0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_100ccee0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_100ccee0(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_100ccee0(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_100ccee0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_100ccee0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_100ccee0(uVar3);
      psVar4 = (short *)FUN_100ccee0(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_100ccee0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_100ccee0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_100ccee0(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_100ccee0(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_100ccee0(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_100ccee0(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_100ccee0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_100ce7e0(param_2);
  }
  return;
}



undefined4 __thiscall FUN_100cf880(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  
  puVar5 = (undefined4 *)(**(code **)(*param_2 + 8))();
  piVar6 = (int *)FUN_100ac9d0(*puVar5);
  if (piVar6 != (int *)0x0) {
    cVar4 = (**(code **)(*piVar6 + 0x220))();
    if (cVar4 != '\0') {
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))();
      fVar1 = *pfVar7 - *(float *)(param_1 + 8);
      fVar2 = pfVar7[1] - *(float *)(param_1 + 0xc);
      fVar3 = pfVar7[2] - *(float *)(param_1 + 0x10);
      if (fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1 <= *(float *)(param_1 + 4)) {
        puVar5 = (undefined4 *)(**(code **)(*piVar6 + 8))();
        param_2 = (int *)*puVar5;
        FUN_10231af0(*(undefined4 *)(param_1 + 0x20),&param_2);
      }
    }
  }
  return 0;
}



void __fastcall FUN_100cfae0(float param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float unaff_ESI;
  int iVar9;
  float10 fVar10;
  float fStack_a0;
  undefined4 uStack_9c;
  int iStack_94;
  float fStack_90;
  float local_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  int local_68;
  float local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined **local_38;
  float local_34;
  float local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_88 = *(float *)(DAT_105689ac + 0x2c);
  if ((0.1 <= local_88) && (*(int *)((int)param_1 + 0x2c) != 0)) {
    local_8c = *(float *)(DAT_10568964 + 0x2c);
    local_68 = *(int *)((int)param_1 + 0xc);
    local_7c = *(float *)(DAT_105689f4 + 0x2c);
    local_64 = *(float *)((int)param_1 + 0x10);
    pfVar1 = (float *)((int)param_1 + 8);
    local_6c = *pfVar1;
    local_78 = 0.0;
    local_74 = 0.0;
    local_70 = 0;
    local_34 = local_8c * local_8c;
    local_38 = &PTR_FUN_103ed9cc;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_14 = 0;
    local_18 = 0;
    local_80 = param_1;
    local_30 = local_6c;
    local_2c = local_68;
    local_28 = local_64;
    (**(code **)(*DAT_1054ca34 + 0x34))(4,pfVar1,local_8c,0,&local_38);
    iVar6 = local_2c;
    iVar2 = local_2c + 1;
    iVar9 = 0;
    if (0 < iVar2) {
      do {
        if (iVar9 == iVar6) {
          piVar7 = (int *)FUN_1005dfb0(0xffffffff);
          if (piVar7 != (int *)0x0) goto LAB_100cfcb7;
        }
        else {
          if ((((iVar9 < 0) || (local_2c <= iVar9)) ||
              (puVar5 = local_38[iVar9], puVar5 == (undefined *)0xffffffff)) ||
             ((puVar3 = (undefined4 *)(PTR_DAT_10503b80 + ((uint)puVar5 & 0xfff) * 0x10 + 4),
              puVar3 == (undefined4 *)0x0 || (puVar3[1] != (uint)puVar5 >> 0xc)))) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7 = (int *)*puVar3;
          }
LAB_100cfcb7:
          pfVar8 = (float *)(**(code **)(*piVar7 + 0x2c))();
          local_80 = *pfVar1 - *pfVar8;
          local_7c = *(float *)((int)param_1 + 0xc) - pfVar8[1];
          local_78 = 0.0;
          local_74 = SQRT(local_7c * local_7c + local_80 * local_80);
          local_70 = 0;
          local_6c = 0.0;
          local_68 = 0;
          if (local_74 <= fStack_a0) {
            fVar10 = (float10)FUN_10035840(local_74,0,fStack_a0,uStack_9c,0);
            fVar4 = (float)fVar10;
            if ((float10)unaff_ESI < fVar10) {
              unaff_ESI = (float)fVar10;
              FUN_1034a2e0(&local_80);
              local_8c = local_80 * fVar4;
              local_88 = local_7c * fVar4;
              fStack_84 = fVar4 * local_78;
              local_80 = local_8c;
              local_7c = local_88;
              local_78 = fStack_84;
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar2);
    }
    iVar2 = *(int *)(iStack_94 + 0x2c);
    local_64 = SQRT(local_8c * local_8c + local_88 * local_88);
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    local_74 = SQRT(*(float *)(iVar2 + 0x6c) * *(float *)(iVar2 + 0x6c) +
                    *(float *)(iVar2 + 0x70) * *(float *)(iVar2 + 0x70));
    local_70 = 0;
    local_6c = 0.0;
    local_68 = 0;
    if (local_74 < local_64) {
      fStack_90 = 10.0;
    }
    fVar4 = *(float *)(iVar2 + 0x6c);
    if (local_8c - fVar4 <= fStack_90) {
      if (local_8c - fVar4 < -fStack_90) {
        local_8c = fVar4 - fStack_90;
      }
    }
    else {
      local_8c = fVar4 + fStack_90;
    }
    *(float *)(iVar2 + 0x6c) = local_8c;
    fVar4 = *(float *)(*(int *)(iStack_94 + 0x2c) + 0x70);
    if (local_88 - fVar4 <= fStack_90) {
      if (local_88 - fVar4 < -fStack_90) {
        local_88 = fVar4 - fStack_90;
      }
    }
    else {
      local_88 = fVar4 + fStack_90;
    }
    *(float *)(*(int *)(iStack_94 + 0x2c) + 0x70) = local_88;
    fVar4 = *(float *)(*(int *)(iStack_94 + 0x2c) + 0x74);
    if (fStack_84 - fVar4 <= fStack_90) {
      if (fStack_84 - fVar4 < -fStack_90) {
        fStack_84 = fVar4 - fStack_90;
      }
    }
    else {
      fStack_84 = fVar4 + fStack_90;
    }
    *(float *)(*(int *)(iStack_94 + 0x2c) + 0x74) = fStack_84;
    FUN_100918b0();
  }
  return;
}



undefined4 * __fastcall FUN_100cfe70(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_LAB_103ed9d4;
  param_1[1] = 0;
  param_1[2] = 0x20;
  param_1[3] = 0;
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x80);
  param_1[1] = uVar1;
  param_1[5] = uVar1;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0x20;
  param_1[0xd] = 0;
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x400);
  param_1[0xb] = uVar1;
  param_1[0xf] = uVar1;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0x20;
  param_1[0x12] = 0;
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x400);
  param_1[0x10] = uVar1;
  param_1[0x13] = 0;
  param_1[0x14] = uVar1;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  FUN_102d7c00(0,0,1);
  FUN_102d7c00(0,0,1);
  param_1[0x1a] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  return param_1;
}



void __fastcall FUN_100cff80(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_103ed9d4;
  if (param_1[0x1a] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((param_1[0x1a] & 0xfffffffc) - 4));
    param_1[0x1a] = 0;
  }
  FUN_100ccc00();
  FUN_102d7800();
  FUN_102d7800();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100cdcc0();
  if (-1 < (int)param_1[8]) {
    iVar1 = param_1[6];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[6] = 0;
    }
    param_1[7] = 0;
  }
  FUN_100918b0();
  FUN_1010d390();
  return;
}



void __thiscall FUN_100d0030(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int local_84;
  undefined1 local_80 [128];
  
  if ((*(byte *)(param_2 + 0x15) & 1) == 0) {
    FUN_1006bf50(&local_84);
  }
  else {
    local_84 = 0;
    FUN_102e3d70(param_2,&DAT_103c6ab4,&local_84);
  }
  iVar2 = local_84;
  FUN_103534a0(local_84);
  local_84 = iVar2;
  while (local_84 = local_84 + -1, -1 < local_84) {
    FUN_102e2e60(local_80,0x80);
    uVar5 = (**(code **)(*DAT_1054ca0c + 0x34))(local_80,1);
    cVar4 = (**(code **)(*DAT_1054ca28 + 0x48))(uVar5);
    if (cVar4 != '\0') {
      Warning("Detail prop model %s is using vertex-lit materials!\nIt must use unlit materials!\n",
              local_80);
      uVar5 = (**(code **)(*DAT_1054ca0c + 0x34))("models/error.mdl",0);
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(int *)(param_1 + 8) < iVar2 + 1) {
      FUN_1016cb60((iVar2 - *(int *)(param_1 + 8)) + 1);
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    iVar3 = *(int *)(param_1 + 4);
    iVar6 = (*(int *)(param_1 + 0x10) - iVar2) + -1;
    *(int *)(param_1 + 0x14) = iVar3;
    if (0 < iVar6) {
      iVar3 = iVar3 + iVar2 * 4;
      FUN_102dafa0(iVar3 + 4,iVar3,iVar6 * 4);
    }
    puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uVar5;
    }
  }
  return;
}



void __thiscall FUN_100d0170(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_4;
  
  if ((*(byte *)(param_2 + 0x15) & 1) == 0) {
    local_4 = param_1;
    FUN_1006bf50(&local_4);
  }
  else {
    local_4 = 0;
    FUN_102e3d70(param_2,&DAT_103c6ab4,&local_4);
  }
  iVar7 = local_4;
  piVar1 = (int *)(param_1 + 0x2c);
  FUN_100cdd30(local_4);
  piVar6 = (int *)(param_1 + 0x40);
  FUN_100cdd30(iVar7);
  local_4 = iVar7;
  while (local_4 = local_4 + -1, -1 < local_4) {
    iVar7 = *(int *)(param_1 + 0x38);
    if (*(int *)(param_1 + 0x30) < iVar7 + 1) {
      FUN_100cc710((iVar7 - *(int *)(param_1 + 0x30)) + 1);
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    iVar3 = (*(int *)(param_1 + 0x38) - iVar7) + -1;
    *(int *)(param_1 + 0x3c) = *piVar1;
    if (0 < iVar3) {
      iVar4 = *piVar1 + iVar7 * 0x20;
      FUN_102dafa0(iVar4 + 0x20,iVar4,iVar3 * 0x20);
    }
    iVar7 = iVar7 * 0x20;
    FUN_102e2e60(*piVar1 + iVar7,0x20);
    iVar3 = *(int *)(param_1 + 0x4c);
    if (*(int *)(param_1 + 0x44) < iVar3 + 1) {
      FUN_100cc710((iVar3 - *(int *)(param_1 + 0x44)) + 1);
    }
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
    iVar4 = (*(int *)(param_1 + 0x4c) - iVar3) + -1;
    *(int *)(param_1 + 0x50) = *piVar6;
    if (0 < iVar4) {
      iVar5 = *piVar6 + iVar3 * 0x20;
      FUN_102dafa0(iVar5 + 0x20,iVar5,iVar4 * 0x20);
    }
    iVar4 = *piVar6;
    iVar5 = *piVar1 + iVar7;
    iVar3 = iVar3 * 0x20;
    *(undefined4 *)(iVar4 + iVar3) = *(undefined4 *)(*piVar1 + iVar7);
    iVar4 = iVar4 + iVar3;
    *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
    *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
    *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
    uVar2 = *(undefined4 *)(*piVar6 + 0x10 + iVar3);
    iVar3 = *piVar6 + iVar3;
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(iVar3 + 0x18) = uVar2;
  }
  return;
}



void __thiscall FUN_100d02e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2;
  if ((*(byte *)(param_2 + 0x15) & 1) == 0) {
    FUN_1006bf50(&param_2);
  }
  else {
    param_2 = 0;
    FUN_102e3d70(iVar3,&DAT_103c6ab4,&param_2);
  }
  iVar3 = param_2;
  FUN_100cdd90(param_2);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    iVar1 = *(int *)(param_1 + 0x60);
    if (*(int *)(param_1 + 0x58) < iVar1 + 1) {
      FUN_100cc7a0((iVar1 - *(int *)(param_1 + 0x58)) + 1);
    }
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    iVar2 = *(int *)(param_1 + 0x54);
    iVar4 = (*(int *)(param_1 + 0x60) - iVar1) + -1;
    *(int *)(param_1 + 100) = iVar2;
    if (0 < iVar4) {
      iVar2 = iVar1 + iVar2 + iVar1 * 4;
      FUN_102dafa0(iVar2 + 5,iVar2,iVar4 * 5);
    }
    FUN_102e2e60(iVar1 * 5 + *(int *)(param_1 + 0x54),5);
  }
  return;
}



void __fastcall FUN_100d03a0(int param_1)

{
  FUN_100ce130();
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



void __thiscall
FUN_100d0400(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001090(0x60);
  if (iVar1 == 0) {
    (**(code **)*param_1)(0);
    return;
  }
  uVar2 = FUN_100cde90(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  (**(code **)*param_1)(uVar2);
  return;
}



void __thiscall
FUN_100d0470(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001090(0x6c);
  if (iVar1 == 0) {
    (**(code **)*param_1)(0);
    return;
  }
  uVar2 = FUN_100ce000(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11,param_12);
  (**(code **)*param_1)(uVar2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100d04e0(int param_1,undefined1 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  float *pfVar12;
  undefined4 uVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  int unaff_retaddr;
  undefined1 uStack_60;
  float fStack_5c;
  float fStack_54;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x2c))(&local_c);
  pfVar12 = (float *)((uint)*(ushort *)(param_1 + 0x28) * 0x20 + _DAT_10568b9c);
  uStack_60 = (undefined1)(int)ROUND(fStack_10 * 255.0);
  uVar10 = uStack_60;
  uStack_60 = (undefined1)(int)ROUND(local_c * 255.0);
  fStack_5c._0_1_ = (undefined1)(int)ROUND(fStack_8 * 255.0);
  uVar11 = fStack_5c._0_1_;
  FUN_1034ac50(param_1 + 0x14,&uStack_1c,&fStack_40,&fStack_28);
  fVar14 = (float10)FUN_10026af0(*(undefined2 *)(param_1 + 0x2a));
  fVar1 = (float)((float10)*pfVar12 * fVar14);
  fVar2 = (float)((float10)pfVar12[1] * fVar14);
  fVar3 = pfVar12[2];
  fVar4 = pfVar12[3];
  FUN_100cfae0();
  fStack_34 = DAT_105ebd0c;
  fStack_30 = DAT_105ebd10;
  fStack_2c = DAT_105ebd14;
  if (*(int *)(param_1 + 0x2c) != 0) {
    fVar15 = (float10)FUN_10026af0(*(undefined2 *)(param_1 + 0x2a));
    iVar5 = *(int *)(param_1 + 0x2c);
    fVar16 = fVar15 * (float10)*(float *)(iVar5 + 0x6c);
    fVar17 = (float10)*(float *)(iVar5 + 0x70) * fVar15;
    fVar15 = (float10)*(float *)(iVar5 + 0x74) * fVar15;
    fStack_34 = (float)fVar16;
    fStack_30 = (float)fVar17;
    fStack_2c = (float)fVar15;
    fVar18 = (float10)*(float *)(iVar5 + 0x84) * (float10)*(float *)(DAT_1056891c + 0x2c);
    if ((float10)0 < fVar18) {
      fVar19 = (float10)fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) +
                             (float10)*(float *)(param_1 + 8));
      fStack_34 = (float)((float10)fStack_40 * fVar19 * fVar18 + fVar16);
      fStack_30 = (float)((float10)fStack_3c * fVar19 * fVar18 + fVar17);
      fStack_2c = (float)((float10)fStack_38 * fVar19 * fVar18 + fVar15);
    }
  }
  fVar7 = fStack_28 * fVar2 + fStack_40 * fVar1 + *(float *)(param_1 + 8);
  fVar9 = fStack_24 * fVar2 + fStack_3c * fVar1 + *(float *)(param_1 + 0xc);
  fVar8 = fStack_20 * fVar2 + fStack_38 * fVar1 + *(float *)(param_1 + 0x10);
  fVar1 = (float)((float10)fVar3 * fVar14) - fVar1;
  fStack_40 = fStack_40 * fVar1;
  fStack_3c = fStack_3c * fVar1;
  fStack_38 = fStack_38 * fVar1;
  fVar2 = (float)(fVar14 * (float10)fVar4) - fVar2;
  fStack_28 = fStack_28 * fVar2;
  fStack_24 = fStack_24 * fVar2;
  fStack_20 = fStack_20 * fVar2;
  fStack_54 = pfVar12[4];
  fVar1 = pfVar12[5];
  fStack_5c = pfVar12[6];
  fVar2 = pfVar12[7];
  if ((*(byte *)(param_1 + 0x24) & 0x20) == 0) {
    fStack_54 = pfVar12[6];
    fStack_5c = pfVar12[4];
  }
  pfVar12 = *(float **)(unaff_retaddr + 0x1ac);
  *pfVar12 = fVar7 + fStack_34;
  pfVar12[1] = fVar9 + fStack_30;
  pfVar12[2] = fVar8 + fStack_2c;
  uVar13 = CONCAT31(CONCAT21(CONCAT11(param_2,uVar10),uStack_60),uVar11);
  **(undefined4 **)(unaff_retaddr + 0x1b4) = uVar13;
  pfVar12 = *(float **)(unaff_retaddr + 0x1b8);
  *pfVar12 = fStack_54;
  pfVar12[1] = fVar1;
  puVar6 = *(undefined4 **)(unaff_retaddr + 0x1b0);
  *puVar6 = uStack_1c;
  puVar6[1] = uStack_18;
  puVar6[2] = uStack_14;
  FUN_100227d0();
  pfVar12 = *(float **)(unaff_retaddr + 0x1ac);
  fVar7 = fStack_28 + fVar7;
  fVar9 = fStack_24 + fVar9;
  fVar8 = fStack_20 + fVar8;
  *pfVar12 = fVar7;
  pfVar12[1] = fVar9;
  pfVar12[2] = fVar8;
  **(undefined4 **)(unaff_retaddr + 0x1b4) = uVar13;
  pfVar12 = *(float **)(unaff_retaddr + 0x1b8);
  *pfVar12 = fStack_54;
  pfVar12[1] = fVar2;
  puVar6 = *(undefined4 **)(unaff_retaddr + 0x1b0);
  *puVar6 = uStack_1c;
  puVar6[1] = uStack_18;
  puVar6[2] = uStack_14;
  FUN_100227d0();
  fVar7 = fVar7 + fStack_40;
  fVar9 = fVar9 + fStack_3c;
  fVar8 = fVar8 + fStack_38;
  pfVar12 = *(float **)(unaff_retaddr + 0x1ac);
  puVar6 = *(undefined4 **)(unaff_retaddr + 0x1b4);
  *pfVar12 = fVar7;
  pfVar12[1] = fVar9;
  pfVar12[2] = fVar8;
  *puVar6 = uVar13;
  pfVar12 = *(float **)(unaff_retaddr + 0x1b8);
  *pfVar12 = fStack_5c;
  pfVar12[1] = fVar2;
  puVar6 = *(undefined4 **)(unaff_retaddr + 0x1b0);
  *puVar6 = uStack_1c;
  puVar6[1] = uStack_18;
  puVar6[2] = uStack_14;
  FUN_100227d0();
  pfVar12 = *(float **)(unaff_retaddr + 0x1ac);
  puVar6 = *(undefined4 **)(unaff_retaddr + 0x1b4);
  *pfVar12 = (fVar7 - fStack_28) + fStack_34;
  pfVar12[1] = (fVar9 - fStack_24) + fStack_30;
  pfVar12[2] = (fVar8 - fStack_20) + fStack_2c;
  *puVar6 = uVar13;
  pfVar12 = *(float **)(unaff_retaddr + 0x1b8);
  puVar6 = *(undefined4 **)(unaff_retaddr + 0x1b0);
  *pfVar12 = fStack_5c;
  pfVar12[1] = fVar1;
  *puVar6 = uStack_1c;
  puVar6[1] = uStack_18;
  puVar6[2] = uStack_14;
  FUN_100227d0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100d0970(int param_1,undefined1 param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  undefined4 unaff_retaddr;
  float fVar8;
  float fVar9;
  float fVar10;
  int iStack_a4;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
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
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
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
  float local_c;
  float fStack_8;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x2c))(&local_c);
  pfVar6 = (float *)((uint)*(ushort *)(param_1 + 0x28) * 0x20 + _DAT_10568b9c);
  iStack_a4._0_1_ = (undefined1)(int)ROUND(fStack_10 * 255.0);
  uStack_a0 = (undefined1)iStack_a4;
  uStack_9d = param_2;
  iStack_a4._0_1_ = (undefined1)(int)ROUND(local_c * 255.0);
  uStack_9f = (undefined1)iStack_a4;
  iStack_a4._0_1_ = (undefined1)(int)ROUND(fStack_8 * 255.0);
  uStack_9e = (undefined1)iStack_a4;
  fStack_78 = pfVar6[4];
  fStack_74 = pfVar6[5];
  fStack_70 = pfVar6[6];
  fStack_6c = pfVar6[7];
  if (*(int *)(param_1 + 0x28) == 0) {
    fStack_78 = pfVar6[6];
    fStack_70 = pfVar6[4];
  }
  fStack_50 = (fStack_70 + fStack_78) * 0.5;
  fVar7 = (float10)FUN_10026af0(*(undefined2 *)(param_1 + 0x2a));
  fStack_98 = (float)((float10)pfVar6[1] * fVar7);
  fVar1 = (float)(((float10)pfVar6[2] * fVar7 - (float10)*pfVar6 * fVar7) * (float10)0.5);
  fStack_20 = (float)((float10)pfVar6[3] * fVar7 - (float10)pfVar6[1] * fVar7);
  FUN_100cfae0();
  iVar5 = *(int *)(param_1 + 0x2c);
  fStack_84 = *(float *)(iVar5 + 0x6c) * fVar1 * 2.0;
  fStack_80 = *(float *)(iVar5 + 0x70) * fVar1 * 2.0;
  fStack_7c = *(float *)(iVar5 + 0x74) * fVar1 * 2.0;
  fStack_24 = *(float *)(DAT_1056891c + 0x2c) * *(float *)(iVar5 + 0x84);
  if (0.0 < fStack_24) {
    fVar7 = (float10)fsin((float10)*(float *)(PTR_DAT_10503500 + 0xc) +
                          (float10)*(float *)(param_1 + 8));
    fVar8 = (float)fVar7;
    pfVar6 = (float *)FUN_1016cdc0(&fStack_48,*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x78));
    fStack_84 = *pfVar6 * fVar8 * fStack_24 + fStack_84;
    fStack_80 = pfVar6[1] * fVar8 * fStack_24 + fStack_80;
    fStack_7c = fStack_24 * pfVar6[2] * fVar8 + fStack_7c;
  }
  pfVar6 = *(float **)(param_1 + 0x2c);
  fStack_90 = pfVar6[0x12] * fStack_98 + *(float *)(param_1 + 8);
  fStack_8c = pfVar6[0x13] * fStack_98 + *(float *)(param_1 + 0xc);
  fStack_88 = fStack_98 * pfVar6[0x14] + *(float *)(param_1 + 0x10);
  fStack_68 = *pfVar6 * fVar1;
  fStack_64 = pfVar6[1] * fVar1;
  fStack_60 = pfVar6[2] * fVar1;
  fStack_5c = pfVar6[9] * fVar1;
  fStack_58 = pfVar6[10] * fVar1;
  fStack_54 = pfVar6[0xb] * fVar1;
  fStack_9c = pfVar6[0x12] * fStack_20;
  fStack_98 = pfVar6[0x13] * fStack_20;
  fStack_94 = pfVar6[0x14] * fStack_20;
  fStack_48 = fStack_5c;
  fStack_44 = fStack_58;
  fStack_40 = fStack_54;
  fStack_30 = fStack_68;
  fStack_2c = fStack_64;
  fStack_28 = fStack_60;
  pfVar6 = (float *)FUN_101852d0();
  fVar4 = fStack_7c;
  fVar3 = fStack_80;
  fVar1 = *pfVar6 - *(float *)(param_1 + 8);
  fVar8 = pfVar6[1] - *(float *)(param_1 + 0xc);
  fVar9 = pfVar6[2] - *(float *)(param_1 + 0x10);
  bVar2 = 0.0 < fVar1 * fStack_5c + fVar8 * fStack_58 + fVar9 * fStack_54;
  if (fVar1 * fStack_68 + fVar8 * fStack_64 + fStack_60 * fVar9 <= 0.0) {
    iVar5 = 2 - (uint)bVar2;
  }
  else {
    iVar5 = (-(uint)bVar2 & 0xfffffffd) + 3;
  }
  iStack_a4 = 4;
  do {
    fVar1 = fStack_78;
    switch(iVar5) {
    case 0:
      fVar8 = -fStack_68;
      fVar9 = -fStack_64;
      fVar10 = -fStack_60;
      fStack_3c = fVar8;
      fStack_38 = fVar9;
      fStack_34 = fVar10;
      goto LAB_100d0e34;
    case 1:
      fVar8 = -fStack_5c;
      fVar9 = -fStack_58;
      fVar10 = -fStack_54;
      fStack_1c = fVar8;
      fStack_18 = fVar9;
      fStack_14 = fVar10;
      break;
    case 2:
      fVar8 = fStack_30;
      fVar9 = fStack_2c;
      fVar10 = fStack_28;
      break;
    case 3:
      fVar8 = fStack_48;
      fVar9 = fStack_44;
      fVar10 = fStack_40;
LAB_100d0e34:
      fVar1 = fStack_70;
      break;
    default:
      goto switchD_100d0cca_default;
    }
    FUN_100cd240(unaff_retaddr,fStack_90,fStack_8c,fStack_88,fStack_84,fVar3,fVar4,fStack_50,
                 fStack_74,fVar1,fStack_6c,&uStack_a0,fVar8,fVar9,fVar10,fStack_9c,fStack_98,
                 fStack_94);
switchD_100d0cca_default:
    iVar5 = iVar5 + 1;
    if (3 < iVar5) {
      iVar5 = 0;
    }
    iStack_a4 = iStack_a4 + -1;
    if (iStack_a4 == 0) {
      return;
    }
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100d0ed0(int param_1,undefined1 param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined2 uVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  undefined4 unaff_retaddr;
  int iVar17;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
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
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x2c))(&local_18);
  pfVar11 = (float *)((uint)*(ushort *)(param_1 + 0x28) * 0x20 + _DAT_10568b9c);
  fStack_74._0_1_ = (undefined1)(int)ROUND(local_18 * 255.0);
  uVar8 = CONCAT11(fStack_74._0_1_,(char)(int)ROUND(fStack_1c * 255.0));
  fStack_74 = (float)(int)ROUND(fStack_14 * 255.0);
  uStack_78 = CONCAT13(param_2,CONCAT12(fStack_74._0_1_,uVar8));
  fStack_54 = pfVar11[4];
  fStack_50 = pfVar11[5];
  fStack_5c = pfVar11[6];
  fStack_58 = pfVar11[7];
  if (*(int *)(param_1 + 0x28) == 0) {
    fStack_54 = pfVar11[6];
    fStack_5c = pfVar11[4];
  }
  fVar12 = (float10)FUN_10026af0(*(undefined2 *)(param_1 + 0x2a));
  fStack_64 = (float)((float10)*pfVar11 * fVar12);
  fStack_60 = (float)((float10)pfVar11[1] * fVar12);
  fStack_6c = (float)((float10)pfVar11[2] * fVar12);
  fStack_68 = (float)(fVar12 * (float10)pfVar11[3]);
  pfVar9 = (float *)FUN_101852d0();
  pfVar11 = *(float **)(param_1 + 0x2c);
  fVar4 = *pfVar9 - *(float *)(param_1 + 8);
  fVar7 = pfVar9[1] - *(float *)(param_1 + 0xc);
  fVar6 = pfVar9[2] - *(float *)(param_1 + 0x10);
  fVar5 = pfVar11[3] * fVar4 + pfVar11[4] * fVar7 + pfVar11[5] * fVar6;
  iVar17 = 0;
  if (*pfVar11 * fVar4 + pfVar11[1] * fVar7 + pfVar11[2] * fVar6 <= 0.0) {
    if (fVar5 <= 0.0) goto LAB_100d1096;
  }
  else if (fVar5 <= 0.0) {
    iVar17 = 1;
    goto LAB_100d1096;
  }
  if (pfVar11[8] * fVar6 + pfVar11[7] * fVar7 + pfVar11[6] * fVar4 <= 0.0) {
    iVar17 = 2;
  }
LAB_100d1096:
  fStack_70 = fStack_68 - fStack_60;
  fStack_6c = fStack_6c - fStack_64;
  FUN_100cfae0();
  FUN_1016cdc0(&fStack_10,*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x78));
  fVar12 = (float10)*(float *)(DAT_1056891c + 0x2c) *
           (float10)*(float *)(*(int *)(param_1 + 0x2c) + 0x84);
  iVar10 = 3;
  fStack_74 = (float)fVar12;
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x2c);
    iVar2 = iVar17 * 3 + 0x12;
    pfVar11 = (float *)(iVar3 + iVar2 * 4);
    fStack_4c = *(float *)(iVar3 + iVar2 * 4) * fStack_70;
    pfVar9 = (float *)(iVar3 + (iVar17 * 3 + 9) * 4);
    fStack_48 = pfVar11[1] * fStack_70;
    fStack_44 = pfVar11[2] * fStack_70;
    fVar13 = (float10)fStack_6c;
    fStack_40 = (float)((float10)*pfVar9 * fVar13);
    fStack_3c = (float)((float10)pfVar9[1] * fVar13);
    fStack_38 = (float)((float10)pfVar9[2] * fVar13);
    fVar14 = (float10)fStack_64;
    fVar15 = (float10)fStack_60;
    pfVar1 = (float *)(iVar3 + iVar17 * 0xc);
    fVar16 = (float10)*(float *)(iVar3 + 0x7c) * fVar13;
    fStack_28 = (float)((float10)*pfVar1 * fVar16 +
                       (float10)*pfVar11 * fVar15 +
                       (float10)*pfVar9 * fVar14 + (float10)*(float *)(param_1 + 8));
    fStack_24 = (float)((float10)pfVar1[1] * fVar16 +
                       (float10)pfVar11[1] * fVar15 +
                       (float10)pfVar9[1] * fVar14 + (float10)*(float *)(param_1 + 0xc));
    fStack_20 = (float)(fVar16 * (float10)pfVar1[2] +
                       fVar15 * (float10)pfVar11[2] +
                       (float10)pfVar9[2] * fVar14 + (float10)*(float *)(param_1 + 0x10));
    fVar14 = (float10)fsin((float10)iVar17 + (float10)*(float *)(PTR_DAT_10503500 + 0xc) +
                           (float10)*(float *)(param_1 + 8));
    fStack_34 = (float)((float10)*(float *)(iVar3 + 0x6c) * fVar13 +
                       (float10)fStack_10 * fVar14 * fVar12);
    fStack_30 = (float)((float10)*(float *)(iVar3 + 0x70) * fVar13 +
                       (float10)fStack_c * fVar14 * fVar12);
    fStack_2c = (float)((float10)*(float *)(iVar3 + 0x74) * fVar13 +
                       (float10)fStack_8 * fVar14 * fVar12);
    FUN_100cd240(unaff_retaddr,fStack_28,fStack_24,fStack_20,fStack_34,fStack_30,fStack_2c,fStack_54
                 ,fStack_50,fStack_5c,fStack_58,&uStack_78,fStack_40,fStack_3c,fStack_38,fStack_4c,
                 fStack_48,fStack_44);
    iVar17 = iVar17 + 1;
    if (2 < iVar17) {
      iVar17 = 0;
    }
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) break;
    fVar12 = (float10)fStack_74;
  }
  return;
}



undefined4 __thiscall FUN_100d12e0(undefined4 param_1,byte param_2)

{
  FUN_100cff80();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int __thiscall FUN_100d1300(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint unaff_EBX;
  int iVar9;
  int iVar10;
  undefined4 unaff_retaddr;
  int *piVar11;
  int local_10 [2];
  uint local_8;
  int local_4;
  
  local_4 = param_1;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CDetailObjectSystem::SortSpritesBackToFront",
             0,"Detail_Prop_Rendering",false,4);
  piVar11 = local_10;
  (**(code **)(*(int *)PTR_DAT_10503be8 + 0x24))(param_2,&local_8);
  iVar4 = param_2;
  iVar8 = (int)piVar11 + unaff_EBX;
  iVar10 = 0;
  local_8 = unaff_EBX;
  if ((int)unaff_EBX < iVar8) {
    iVar6 = unaff_EBX * 0x30;
    while( true ) {
      iVar9 = *(int *)(param_1 + 0x18) + iVar6;
      if ((*(byte *)(iVar9 + 0x24) & 0xc) != 0) {
        uVar7 = (**(code **)(*(int *)(iVar9 + 4) + 4))();
        cVar5 = FUN_100cd420(&param_2,unaff_retaddr,local_4,uVar7);
        if (cVar5 != '\0') {
          FUN_100ccb70();
          *(int *)(iVar4 + 4 + iVar10 * 8) = param_2;
          puVar3 = (uint *)(iVar4 + iVar10 * 8);
          *puVar3 = *puVar3 ^ (*(uint *)(iVar4 + iVar10 * 8) ^ local_8) & 0xffffff;
          *(char *)(iVar4 + 3 + iVar10 * 8) = cVar5;
          iVar10 = iVar10 + 1;
        }
      }
      local_8 = local_8 + 1;
      iVar6 = iVar6 + 0x30;
      if (iVar8 <= (int)local_8) break;
      param_1 = local_10[0];
    }
    if (iVar10 != 0) {
      local_8 = iVar10 * 8 >> 3;
      if ((1 < (int)local_8) && (iVar8 = (int)(local_8 - (iVar10 * 8 >> 0x1f)) >> 1, 0 < iVar8)) {
        iVar6 = iVar4 + iVar8 * 8;
        do {
          puVar1 = (undefined4 *)(iVar6 + -4);
          puVar2 = (undefined4 *)(iVar6 + -8);
          iVar6 = iVar6 + -8;
          iVar8 = iVar8 + -1;
          FUN_100ccf40(iVar4,iVar8,local_8,*puVar2,*puVar1,&LAB_100cc4a0);
        } while (0 < iVar8);
      }
      FUN_100cf460(iVar4,iVar4 + iVar10 * 8,&LAB_100cc4a0);
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return iVar10;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __thiscall FUN_100d1470(int param_1,int param_2,float *param_3,float *param_4,float *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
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
  uint *puVar17;
  uint *puVar18;
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  uint unaff_EBX;
  uint uVar23;
  uint uVar24;
  int iVar25;
  float *pfVar26;
  int iVar27;
  float fVar28;
  float fVar29;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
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
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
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
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  int local_178;
  
  local_178 = *(int *)(param_2 + 8);
  pfVar22 = *(float **)(param_2 + 0xc);
  puVar17 = *(uint **)(param_1 + 0x88);
  *puVar17 = *puVar17 & 0xff000001 | 1;
  pfVar26 = *(float **)(param_1 + 0x8c);
  *pfVar26 = 0.0;
  pfVar26[1] = 0.0;
  pfVar26[2] = 0.0;
  pfVar26[3] = 0.0;
  fVar4 = *param_4;
  fVar5 = param_4[1];
  fVar6 = param_4[2];
  fVar12 = *param_5;
  fVar13 = param_5[1];
  fVar14 = param_5[2];
  fVar7 = *param_3;
  fVar16 = 1.0 / (*param_3 - param_3[1]);
  fVar8 = param_3[1];
  fVar9 = *param_5;
  fVar10 = param_5[1];
  fVar11 = param_5[2];
  uVar24 = 2;
  pfVar19 = pfVar26 + 0x14;
  do {
    fVar29 = *pfVar22;
    fVar33 = pfVar22[1];
    fVar35 = pfVar22[2];
    fVar37 = pfVar22[3];
    fVar68 = pfVar22[4];
    fVar70 = pfVar22[5];
    fVar72 = pfVar22[6];
    fVar74 = pfVar22[7];
    fVar46 = pfVar22[8];
    fVar51 = pfVar22[9];
    fVar54 = pfVar22[10];
    fVar57 = pfVar22[0xb];
    fVar38 = fVar46 - fVar6;
    fVar40 = fVar51 - fVar6;
    fVar42 = fVar54 - fVar6;
    fVar43 = fVar57 - fVar6;
    fVar58 = fVar29 - fVar4;
    fVar60 = fVar33 - fVar4;
    fVar62 = fVar35 - fVar4;
    fVar63 = fVar37 - fVar4;
    fVar44 = fVar68 - fVar5;
    fVar49 = fVar70 - fVar5;
    fVar52 = fVar72 - fVar5;
    fVar55 = fVar74 - fVar5;
    fVar28 = fVar44 * fVar44 + fVar58 * fVar58 + fVar38 * fVar38;
    fVar32 = fVar49 * fVar49 + fVar60 * fVar60 + fVar40 * fVar40;
    fVar34 = fVar52 * fVar52 + fVar62 * fVar62 + fVar42 * fVar42;
    fVar36 = fVar55 * fVar55 + fVar63 * fVar63 + fVar43 * fVar43;
    auVar48._0_4_ = fVar9 * fVar58 + fVar10 * fVar44 + fVar38 * fVar11;
    auVar48._4_4_ = fVar9 * fVar60 + fVar10 * fVar49 + fVar40 * fVar11;
    auVar48._8_4_ = fVar9 * fVar62 + fVar10 * fVar52 + fVar42 * fVar11;
    auVar48._12_4_ = fVar9 * fVar63 + fVar10 * fVar55 + fVar43 * fVar11;
    auVar31._4_4_ = -(uint)(fVar7 < fVar32);
    auVar31._0_4_ = -(uint)(fVar7 < fVar28);
    auVar31._8_4_ = -(uint)(fVar7 < fVar34);
    auVar31._12_4_ = -(uint)(fVar7 < fVar36);
    uVar23 = movmskps(unaff_EBX,auVar48 | auVar31);
    puVar18 = puVar17;
    pfVar20 = pfVar19;
    unaff_EBX = uVar23;
    if (uVar23 != 0xf) {
      fVar38 = (float)DAT_104c99f0;
      fVar40 = DAT_104c99f0._4_4_;
      fVar42 = DAT_104c99f0._8_4_;
      fVar43 = DAT_104c99f0._12_4_;
      auVar30._0_4_ = (fVar28 - fVar8) * fVar16;
      auVar30._4_4_ = (fVar32 - fVar8) * fVar16;
      auVar30._8_4_ = (fVar34 - fVar8) * fVar16;
      auVar30._12_4_ = (fVar36 - fVar8) * fVar16;
      fVar44 = -fVar44;
      fVar49 = -fVar49;
      fVar52 = -fVar52;
      fVar55 = -fVar55;
      auVar31 = maxps(auVar30,_DAT_104c99f0);
      auVar47._0_4_ = fVar44 * fVar44 + fVar58 * fVar58 + fVar38 * fVar38;
      auVar47._4_4_ = fVar49 * fVar49 + fVar60 * fVar60 + fVar40 * fVar40;
      auVar47._8_4_ = fVar52 * fVar52 + fVar62 * fVar62 + fVar42 * fVar42;
      auVar47._12_4_ = fVar55 * fVar55 + fVar63 * fVar63 + fVar43 * fVar43;
      auVar48 = rsqrtps(auVar47,auVar47);
      fVar45 = auVar48._0_4_;
      fVar50 = auVar48._4_4_;
      fVar53 = auVar48._8_4_;
      fVar56 = auVar48._12_4_;
      auVar31 = minps(auVar31,_DAT_104c9a00);
      fVar64 = pfVar22[0xc];
      fVar65 = pfVar22[0xd];
      fVar66 = pfVar22[0xe];
      fVar67 = pfVar22[0xf];
      fVar69 = (DAT_104c9a00._4_4_ - auVar31._4_4_) * fRam105049f4 + fRam105049e4;
      fVar71 = (DAT_104c9a00._8_4_ - auVar31._8_4_) * fRam105049f8 + fRam105049e8;
      fVar73 = (DAT_104c9a00._12_4_ - auVar31._12_4_) * fRam105049fc + fRam105049ec;
      fVar59 = fVar64 * fVar45 * fVar44;
      fVar61 = fVar65 * fVar50 * fVar49;
      fVar52 = fVar66 * fVar53 * fVar52;
      fVar55 = fVar67 * fVar56 * fVar55;
      fVar39 = fVar64 * fVar45 * fVar38;
      fVar41 = fVar65 * fVar50 * fVar40;
      fVar42 = fVar66 * fVar53 * fVar42;
      fVar43 = fVar67 * fVar56 * fVar43;
      fVar38 = pfVar22[0x10];
      fVar44 = pfVar22[0x11];
      fVar40 = pfVar22[0x12];
      fVar49 = pfVar22[0x13];
      pfVar19[0x20] = ((float)DAT_104c9a00 - auVar31._0_4_) * _DAT_105049f0 + _DAT_105049e0;
      pfVar19[0x21] = fVar69;
      pfVar19[0x22] = fVar71;
      pfVar19[0x23] = fVar73;
      fVar64 = fVar64 * fVar45 * fVar58;
      fVar65 = fVar65 * fVar50 * fVar60;
      fVar66 = fVar66 * fVar53 * fVar62;
      fVar67 = fVar67 * fVar56 * fVar63;
      fVar29 = fVar29 + fVar59;
      fVar33 = fVar33 + fVar61;
      fVar35 = fVar35 + fVar52;
      fVar37 = fVar37 + fVar55;
      *pfVar26 = fVar29;
      pfVar26[1] = fVar33;
      pfVar26[2] = fVar35;
      pfVar26[3] = fVar37;
      fVar46 = fVar46 + fVar39;
      fVar51 = fVar51 + fVar41;
      fVar54 = fVar54 + fVar42;
      fVar57 = fVar57 + fVar43;
      pfVar19[-0xc] = fVar46;
      pfVar19[-0xb] = fVar51;
      pfVar19[-10] = fVar54;
      pfVar19[-9] = fVar57;
      fVar46 = fVar46 - fVar38 * 1.0;
      fVar51 = fVar51 - fVar44 * 1.0;
      fVar54 = fVar54 - fVar40 * 1.0;
      fVar57 = fVar57 - fVar49 * 1.0;
      fVar68 = fVar68 + fVar64;
      fVar70 = fVar70 + fVar65;
      fVar72 = fVar72 + fVar66;
      fVar74 = fVar74 + fVar67;
      pfVar19[-0x10] = fVar68;
      pfVar19[-0xf] = fVar70;
      pfVar19[-0xe] = fVar72;
      pfVar19[-0xd] = fVar74;
      *pfVar19 = fVar46;
      pfVar19[1] = fVar51;
      pfVar19[2] = fVar54;
      pfVar19[3] = fVar57;
      fVar29 = fVar29 - fVar38 * 0.0;
      fVar33 = fVar33 - fVar44 * 0.0;
      fVar35 = fVar35 - fVar40 * 0.0;
      fVar37 = fVar37 - fVar49 * 0.0;
      pfVar19[-8] = fVar29;
      pfVar19[-7] = fVar33;
      pfVar19[-6] = fVar35;
      pfVar19[-5] = fVar37;
      fVar68 = fVar68 - fVar38 * 0.0;
      fVar70 = fVar70 - fVar44 * 0.0;
      fVar72 = fVar72 - fVar40 * 0.0;
      fVar74 = fVar74 - fVar49 * 0.0;
      pfVar19[-4] = fVar68;
      pfVar19[-3] = fVar70;
      pfVar19[-2] = fVar72;
      pfVar19[-1] = fVar74;
      fVar59 = (fVar29 - fVar59) - fVar59;
      fVar61 = (fVar33 - fVar61) - fVar61;
      fVar52 = (fVar35 - fVar52) - fVar52;
      fVar55 = (fVar37 - fVar55) - fVar55;
      pfVar19[4] = fVar59;
      pfVar19[5] = fVar61;
      pfVar19[6] = fVar52;
      pfVar19[7] = fVar55;
      fVar64 = (fVar68 - fVar64) - fVar64;
      fVar65 = (fVar70 - fVar65) - fVar65;
      fVar66 = (fVar72 - fVar66) - fVar66;
      fVar67 = (fVar74 - fVar67) - fVar67;
      pfVar19[8] = fVar64;
      pfVar19[9] = fVar65;
      pfVar19[10] = fVar66;
      pfVar19[0xb] = fVar67;
      fVar39 = (fVar46 - fVar39) - fVar39;
      fVar41 = (fVar51 - fVar41) - fVar41;
      fVar42 = (fVar54 - fVar42) - fVar42;
      fVar43 = (fVar57 - fVar43) - fVar43;
      pfVar19[0xc] = fVar39;
      pfVar19[0xd] = fVar41;
      pfVar19[0xe] = fVar42;
      pfVar19[0xf] = fVar43;
      pfVar19[0x18] = fVar39 + fVar38 * 1.0;
      pfVar19[0x19] = fVar41 + fVar44 * 1.0;
      pfVar19[0x1a] = fVar42 + fVar40 * 1.0;
      pfVar19[0x1b] = fVar43 + fVar49 * 1.0;
      pfVar19[0x10] = fVar59 + fVar38 * 0.0;
      pfVar19[0x11] = fVar61 + fVar44 * 0.0;
      pfVar19[0x12] = fVar52 + fVar40 * 0.0;
      pfVar19[0x13] = fVar55 + fVar49 * 0.0;
      pfVar19[0x14] = fVar64 + fVar38 * 0.0;
      pfVar19[0x15] = fVar65 + fVar44 * 0.0;
      pfVar19[0x16] = fVar66 + fVar40 * 0.0;
      pfVar19[0x17] = fVar67 + fVar49 * 0.0;
      fVar29 = pfVar22[0x19];
      fVar33 = pfVar22[0x1a];
      fVar35 = pfVar22[0x1b];
      pfVar19[0x24] = pfVar22[0x18];
      pfVar19[0x25] = fVar29;
      pfVar19[0x26] = fVar33;
      pfVar19[0x27] = fVar35;
      fVar29 = pfVar22[0x15];
      fVar33 = pfVar22[0x16];
      fVar35 = pfVar22[0x17];
      pfVar19[0x1c] = pfVar22[0x14];
      pfVar19[0x1d] = fVar29;
      pfVar19[0x1e] = fVar33;
      pfVar19[0x1f] = fVar35;
      *puVar17 = *puVar17 ^ (uVar24 - 2 ^ *puVar17) & 0xffffff;
      puVar17[1] = (uint)fVar28;
      puVar17[3] = (uint)fVar32;
      puVar18 = puVar17 + 8;
      puVar17[2] = puVar17[2] ^ (uVar24 - 1 ^ puVar17[2]) & 0xffffff;
      puVar17[5] = (uint)fVar34;
      puVar17[7] = (uint)fVar36;
      puVar17[4] = puVar17[4] ^ (puVar17[4] ^ uVar24) & 0xffffff;
      uVar1 = uVar24 + 1;
      uVar24 = uVar24 + 4;
      unaff_EBX = (uVar1 ^ puVar17[6]) & 0xffffff;
      puVar17[6] = puVar17[6] ^ unaff_EBX;
      pfVar19[0x28] = -fVar12;
      pfVar26 = pfVar26 + 0x40;
      pfVar19[0x29] = -fVar13;
      pfVar20 = pfVar19 + 0x40;
      pfVar19[0x2a] = -fVar14;
      pfVar19[0x2b] = 0.0;
    }
    pfVar22 = pfVar22 + 0x1c;
    local_178 = local_178 + -1;
    puVar17 = puVar18;
    pfVar19 = pfVar20;
  } while (local_178 != 0);
  local_178 = (int)puVar18 - *(int *)(param_1 + 0x88) >> 3;
  if (uVar23 != 0xf) {
    local_178 = local_178 - (-*(int *)(param_2 + 4) & 3U);
  }
  if (local_178 != 0) {
    iVar15 = *(int *)(param_1 + 0x88);
    iVar21 = local_178 * 8 >> 3;
    if ((1 < iVar21) && (iVar25 = iVar21 - (local_178 * 8 >> 0x1f) >> 1, 0 < iVar25)) {
      iVar27 = iVar15 + iVar25 * 8;
      do {
        puVar2 = (undefined4 *)(iVar27 + -4);
        puVar3 = (undefined4 *)(iVar27 + -8);
        iVar27 = iVar27 + -8;
        iVar25 = iVar25 + -1;
        FUN_100ccf40(iVar15,iVar25,iVar21,*puVar3,*puVar2,&LAB_100cc4a0);
      } while (0 < iVar25);
    }
    FUN_100cf460(*(int *)(param_1 + 0x88),*(int *)(param_1 + 0x88) + local_178 * 8,&LAB_100cc4a0);
  }
  return local_178;
}



void FUN_100d1940(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 extraout_ECX;
  int *piVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  int *unaff_EDI;
  int *piVar23;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined1 *puVar24;
  int *piVar25;
  int iVar26;
  uint *puVar27;
  int iVar28;
  undefined1 auStack_21a [6];
  int iStack_214;
  undefined1 auStack_20c [4];
  undefined1 auStack_208 [4];
  undefined1 auStack_204 [12];
  int *local_1f8 [34];
  int *piStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_11c;
  int iStack_118;
  int iStack_10c;
  int iStack_108;
  int iStack_100;
  undefined4 uStack_d8;
  int *piStack_88;
  undefined4 uStack_80;
  undefined4 uStack_78;
  int iStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  iVar9 = FUN_100cce10(in_stack_00000018,in_stack_0000001c,local_1f8);
  if ((iVar9 != 0) && (*(int *)(DAT_105981c4 + 0x30) != 0)) {
    piVar10 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    local_1f8[0] = piVar10;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 8))();
    }
    (**(code **)(*piVar10 + 0x50))(10);
    (**(code **)(*piVar10 + 0x54))();
    (**(code **)(*piVar10 + 0x7c))();
    FUN_100ebfc0();
    FUN_100222d0();
    if (*(int *)(DAT_10568a3c + 0x30) == 1) {
      iVar28 = 1;
    }
    else if (*(int *)(DAT_10568a3c + 0x30) == 2) {
      iVar28 = 2;
    }
    else {
      iVar28 = 0;
    }
    piVar18 = (int *)CONCAT31((int3)((uint)extraout_ECX >> 8),iVar28 != 2);
    iVar26 = 0;
    piVar11 = (int *)(**(code **)(*piVar10 + 0xe0))(piVar18,0,0);
    piVar25 = piVar11;
    (**(code **)(*piVar10 + 0x1e0))(piVar11,0,auStack_204,auStack_208);
    iVar12 = (int)(iStack_214 + (iStack_214 >> 0x1f & 3U)) >> 2;
    iVar19 = iVar9 / 6;
    if (iVar12 < iVar9 / 6) {
      iVar19 = iVar12;
    }
    if (iVar26 < iVar19) {
      iVar19 = iVar26;
    }
    iVar9 = iVar19;
    iVar12 = iVar19;
    FUN_10022850(piVar11,7,iVar19);
    iVar26 = 0;
    piVar23 = piVar11;
    if (0 < iStack_c) {
      do {
        iVar13 = (**(code **)(*(int *)PTR_DAT_10503be8 + 0x1c))
                           (*(undefined2 *)(iStack_8 + iVar26 * 2),0);
        if (iVar13 != 0) {
          iVar14 = FUN_100d1470(iVar13,uStack_20,uStack_1c,uStack_18,uStack_14,uStack_10);
          puVar27 = *(uint **)(iVar28 + 0x88);
          iVar13 = *(int *)(iVar28 + 0x8c);
          if (iVar14 != 0) {
            puVar21 = puStack_60;
            do {
              uVar17 = uStack_154;
              piVar10 = piVar23;
              if (iVar9 == 0) {
                piVar10 = piVar18;
                if ((char)piStack_150 != '\0') {
                  uVar15 = FUN_10022450(uStack_154,iStack_68);
                  FUN_100221b0(uVar17,uVar15);
                  piVar10 = piVar18;
                }
                puVar24 = auStack_20c;
                (**(code **)(*piStack_158 + 0x50))(iStack_68,uStack_134);
                uStack_148 = 0;
                uStack_144 = 0;
                uStack_78 = 0;
                uStack_80 = 0;
                uStack_d8 = 0xffffffff;
                uStack_164 = 0;
                (**(code **)(*piVar23 + 0x30))(0xffffffff,0);
                if (puVar24 == (undefined1 *)0x2) {
                  (**(code **)(*DAT_1054ca3c + 100))(&LAB_100cc390,piVar23);
                }
                uStack_164 = CONCAT31(uStack_164._1_3_,1);
                uStack_168 = 7;
                iVar22 = iVar19 * 4;
                iVar7 = iVar19 * 6;
                piVar18 = piVar10;
                piStack_16c = piVar23;
                (**(code **)(*piVar10 + 0x28))(2);
                (**(code **)(*piStack_170 + 0x44))(iVar22,iVar7,auStack_21a + -10);
                piStack_130 = piStack_170;
                piStack_13c = piVar10 + 1;
                uStack_134 = 0;
                uStack_11c = 0;
                uStack_14c = uStack_168;
                uStack_140 = uStack_15c;
                uStack_12c = 0;
                iStack_138 = iVar7;
                FUN_10022060(piVar10,iVar22,auStack_20c);
                uStack_12c = 0;
                FUN_100220d0(piVar25,iVar19);
                iVar19 = iVar12;
                puVar21 = puStack_60;
                iVar12 = iVar19;
              }
              iVar22 = iVar9;
              if (iVar14 < iVar9) {
                iVar22 = iVar14;
              }
              iVar9 = iVar9 - iVar22;
              iVar14 = iVar14 - iVar22;
              piVar23 = piVar10;
              if (iVar22 != 0) {
                do {
                  iVar20 = (int)((*puVar27 & 3) << 8) >> 8;
                  iVar16 = ((int)(*puVar27 << 8) >> 10) * 0x100 + iVar13;
                  uVar17 = *(undefined4 *)(iVar16 + 0x10 + iVar20 * 4);
                  iVar7 = *(int *)(iVar16 + 0xe0 + iVar20 * 4);
                  uVar15 = *(undefined4 *)(iVar16 + 0x20 + iVar20 * 4);
                  uVar3 = *(undefined1 *)(iVar16 + 0xc0 + iVar20 * 4);
                  puVar1 = (undefined4 *)(iVar16 + 0xf0);
                  iVar19 = iVar16 + iVar20 * 4;
                  uVar4 = *(undefined1 *)(iVar19 + 0xc1);
                  uVar5 = *(undefined1 *)(iVar19 + 0xc2);
                  uVar6 = *(undefined1 *)(iVar19 + 0xd0);
                  *puVar21 = *(undefined4 *)(iVar16 + iVar20 * 4);
                  puVar21[1] = uVar17;
                  iVar22 = iVar22 + -1;
                  puVar21[2] = uVar15;
                  uVar15 = CONCAT31(CONCAT21(CONCAT11(uVar6,uVar3),uVar4),uVar5);
                  *puStack_58 = uVar15;
                  uVar17 = *(undefined4 *)(iVar7 + 0x1c);
                  *puStack_54 = *(undefined4 *)(iVar7 + 0x18);
                  puStack_54[1] = uVar17;
                  *puStack_5c = *puVar1;
                  puStack_5c[1] = *(undefined4 *)(iVar16 + 0xf4);
                  puStack_5c[2] = *(undefined4 *)(iVar16 + 0xf8);
                  if (iStack_68 < iStack_64 + 1) {
                    iStack_68 = iStack_64 + 1;
                  }
                  puStack_5c = (undefined4 *)((int)puStack_5c + iStack_10c);
                  puStack_60 = (undefined4 *)((int)puStack_60 + iStack_118);
                  puStack_54 = (undefined4 *)((int)puStack_54 + iStack_100);
                  uVar17 = *(undefined4 *)(iVar19 + 0x40);
                  uVar2 = *(undefined4 *)(iVar19 + 0x50);
                  *puStack_60 = *(undefined4 *)(iVar19 + 0x30);
                  puStack_60[1] = uVar17;
                  puStack_60[2] = uVar2;
                  *(undefined4 *)((int)puStack_58 + iStack_108) = uVar15;
                  uVar17 = *(undefined4 *)(iVar7 + 0x14);
                  *puStack_54 = *(undefined4 *)(iVar7 + 0x18);
                  puStack_54[1] = uVar17;
                  *puStack_5c = *puVar1;
                  puStack_5c[1] = *(undefined4 *)(iVar16 + 0xf4);
                  puStack_5c[2] = *(undefined4 *)(iVar16 + 0xf8);
                  if (iStack_68 < iStack_64 + 2) {
                    iStack_68 = iStack_64 + 2;
                  }
                  puStack_5c = (undefined4 *)((int)puStack_5c + iStack_10c);
                  puStack_60 = (undefined4 *)((int)puStack_60 + iStack_118);
                  puStack_58 = (undefined4 *)((int)puStack_58 + iStack_108 + iStack_108);
                  puStack_54 = (undefined4 *)((int)puStack_54 + iStack_100);
                  uVar17 = *(undefined4 *)(iVar19 + 0x70);
                  uVar2 = *(undefined4 *)(iVar19 + 0x80);
                  *puStack_60 = *(undefined4 *)(iVar19 + 0x60);
                  puStack_60[1] = uVar17;
                  puStack_60[2] = uVar2;
                  *puStack_58 = uVar15;
                  uVar17 = *(undefined4 *)(iVar7 + 0x14);
                  *puStack_54 = *(undefined4 *)(iVar7 + 0x10);
                  puStack_54[1] = uVar17;
                  *puStack_5c = *puVar1;
                  puStack_5c[1] = *(undefined4 *)(iVar16 + 0xf4);
                  puStack_5c[2] = *(undefined4 *)(iVar16 + 0xf8);
                  if (iStack_68 < iStack_64 + 3) {
                    iStack_68 = iStack_64 + 3;
                  }
                  puStack_5c = (undefined4 *)((int)puStack_5c + iStack_10c);
                  puStack_58 = (undefined4 *)((int)puStack_58 + iStack_108);
                  puStack_60 = (undefined4 *)((int)puStack_60 + iStack_118);
                  puStack_54 = (undefined4 *)((int)puStack_54 + iStack_100);
                  uVar17 = *(undefined4 *)(iVar19 + 0xa0);
                  uVar2 = *(undefined4 *)(iVar19 + 0xb0);
                  *puStack_60 = *(undefined4 *)(iVar19 + 0x90);
                  puStack_60[1] = uVar17;
                  puStack_60[2] = uVar2;
                  *puStack_58 = uVar15;
                  uVar17 = *(undefined4 *)(iVar7 + 0x1c);
                  *puStack_54 = *(undefined4 *)(iVar7 + 0x10);
                  puStack_54[1] = uVar17;
                  *puStack_5c = *puVar1;
                  puStack_5c[1] = *(undefined4 *)(iVar16 + 0xf4);
                  puStack_5c[2] = *(undefined4 *)(iVar16 + 0xf8);
                  iStack_64 = iStack_64 + 4;
                  if (iStack_68 < iStack_64) {
                    iStack_68 = iStack_64;
                  }
                  puStack_5c = (undefined4 *)((int)puStack_5c + iStack_10c);
                  puVar21 = (undefined4 *)((int)puStack_60 + iStack_118);
                  puStack_58 = (undefined4 *)((int)puStack_58 + iStack_108);
                  puStack_54 = (undefined4 *)((int)puStack_54 + iStack_100);
                  puVar27 = puVar27 + 2;
                  puStack_60 = puVar21;
                } while (iVar22 != 0);
                iVar19 = iVar12;
                piVar23 = unaff_EDI;
              }
            } while (iVar14 != 0);
            piVar10 = piVar11;
          }
        }
        iVar26 = iVar26 + 1;
      } while (iVar26 < iStack_c);
    }
    if ((char)piStack_150 != '\0') {
      uVar17 = FUN_10022450(uStack_154,iStack_68);
      FUN_100221b0(uStack_154,uVar17);
    }
    puVar24 = auStack_20c;
    (**(code **)(*piStack_158 + 0x50))(iStack_68,uStack_134);
    uStack_148 = 0;
    uStack_144 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_d8 = 0xffffffff;
    uStack_164 = 0;
    (**(code **)(*piVar23 + 0x30))(0xffffffff,0);
    if (puVar24 == (undefined1 *)0x2) {
      (**(code **)(*DAT_1054ca3c + 100))(&LAB_100cc390,piVar23);
    }
    (**(code **)(*piVar10 + 0x58))();
    if ((piStack_88 != (int *)0x0) && (cVar8 = (**(code **)(*piStack_88 + 8))(), cVar8 != '\0')) {
      (**(code **)(*piStack_88 + 0x10))();
    }
    if ((piStack_150 != (int *)0x0) && (cVar8 = (**(code **)(*piStack_150 + 8))(), cVar8 != '\0')) {
      (**(code **)(*piStack_150 + 0x10))();
    }
    (**(code **)(*piVar10 + 0xc))();
    (**(code **)(*piVar10 + 4))();
  }
  return;
}



void __thiscall
FUN_100d2170(int param_1,int param_2,undefined4 param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8,float *param_9,char param_10)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  int iVar20;
  undefined4 *puVar21;
  int unaff_EBX;
  int *unaff_EBP;
  int iVar22;
  int *unaff_ESI;
  int *piVar23;
  int *piVar24;
  int iVar25;
  int *piVar26;
  uint *puVar27;
  int iVar28;
  undefined1 auStack_21a [10];
  int iStack_210;
  undefined4 auStack_20c [3];
  int *piStack_200;
  int local_1fc;
  float local_1f4;
  int *piStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  char cStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_11c;
  int iStack_118;
  int iStack_10c;
  int iStack_108;
  int iStack_100;
  undefined4 uStack_d8;
  undefined4 uStack_80;
  undefined4 uStack_78;
  int iStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  int iStack_20;
  
  local_1fc = param_1;
  if ((param_10 != '\0') || (*(int *)(param_1 + 0x80) != param_8)) {
    *(int *)(param_1 + 0x80) = param_8;
    uVar12 = FUN_100d1470(param_2,param_3,param_4,param_5,param_6,param_7);
    *(undefined4 *)(param_2 + 0x10) = uVar12;
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  iVar18 = *(int *)(param_2 + 0x10);
  if ((iVar18 != 0) &&
     (local_1f4 = (param_9[2] - param_4[2]) * (param_9[2] - param_4[2]) +
                  (param_9[1] - param_4[1]) * (param_9[1] - param_4[1]) +
                  (*param_9 - *param_4) * (*param_9 - *param_4),
     local_1f4 <= *(float *)(*(int *)(param_1 + 0x88) + 4 + *(int *)(param_2 + 0x14) * 8))) {
    piVar13 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    piStack_200 = piVar13;
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 8))();
    }
    (**(code **)(*piVar13 + 0x50))(10);
    (**(code **)(*piVar13 + 0x54))();
    (**(code **)(*piVar13 + 0x7c))();
    uVar12 = *(undefined4 *)(param_1 + 0x6c);
    cVar11 = FUN_100ebfc0();
    if ((cVar11 != '\0') || (*(int *)(DAT_105981c4 + 0x30) == 2)) {
      uVar12 = *(undefined4 *)(param_1 + 0x70);
    }
    FUN_100222d0();
    if (*(int *)(DAT_10568a3c + 0x30) == 1) {
      auStack_20c[0] = 1;
    }
    else if (*(int *)(DAT_10568a3c + 0x30) == 2) {
      auStack_20c[0] = 2;
    }
    else {
      auStack_20c[0] = 0;
    }
    piVar26 = (int *)0x0;
    iVar25 = 0;
    piVar14 = (int *)(**(code **)(*piVar13 + 0xe0))(0,0,0,uVar12);
    uVar12 = 0;
    piVar24 = piVar14;
    (**(code **)(*piVar13 + 0x1e0))(piVar14,0,auStack_20c,&piStack_200);
    iVar15 = (int)(iVar18 + (iVar18 >> 0x1f & 3U)) >> 2;
    iVar18 = iStack_210 / 6;
    if (iVar15 < iStack_210 / 6) {
      iVar18 = iVar15;
    }
    if (iVar25 < iVar18) {
      iVar18 = iVar25;
    }
    iVar15 = iVar18;
    iVar28 = iVar18;
    FUN_10022850(piVar14,7,iVar18);
    puVar19 = (uint *)(*(int *)(unaff_EBX + 0x88) + *(int *)(iStack_20 + 0x14) * 8);
    iVar9 = *(int *)(unaff_EBX + 0x8c);
    piVar23 = piVar14;
    if (iVar25 != 0) {
      puVar21 = puStack_60;
      puVar27 = puVar19;
      do {
        uVar3 = uStack_154;
        fVar2 = (float)puVar19[1];
        if ((NAN((float)piVar14) || NAN(fVar2)) ||
            (float)piVar14 < fVar2 == ((float)piVar14 == fVar2)) break;
        piVar13 = piVar23;
        if (iVar15 == 0) {
          piVar13 = piVar26;
          puVar19 = puVar27;
          if (cStack_150 != '\0') {
            uVar16 = FUN_10022450(uStack_154,iStack_68);
            FUN_100221b0(uVar3,uVar16);
            piVar13 = piVar26;
            puVar19 = puVar27;
          }
          (**(code **)(*piStack_158 + 0x50))(iStack_68,uStack_134,auStack_20c);
          uStack_148 = 0;
          uStack_144 = 0;
          uStack_78 = 0;
          uStack_80 = 0;
          uStack_d8 = 0xffffffff;
          uStack_164 = 0;
          (**(code **)(*piVar23 + 0x30))(0xffffffff,0);
          if (iVar25 == 2) {
            (**(code **)(*DAT_1054ca3c + 100))(&LAB_100cc390,piVar23);
          }
          uStack_164 = CONCAT31(uStack_164._1_3_,1);
          uStack_168 = 7;
          iVar22 = iVar18 * 4;
          iVar10 = iVar18 * 6;
          piVar26 = piVar13;
          piStack_16c = piVar23;
          (**(code **)(*piVar13 + 0x28))(2);
          (**(code **)(*piStack_170 + 0x44))(iVar22,iVar10,auStack_21a + -10);
          piStack_130 = piStack_170;
          piStack_13c = piVar13 + 1;
          uStack_140 = uStack_15c;
          uStack_134 = 0;
          uStack_11c = 0;
          uStack_14c = uStack_168;
          uStack_12c = 0;
          iStack_138 = iVar10;
          FUN_10022060(piVar13,iVar22,auStack_20c);
          uStack_12c = 0;
          FUN_100220d0(piVar24,uVar12,iVar18);
          iVar18 = iVar28;
          puVar21 = puStack_60;
          puVar27 = puVar19;
          iVar28 = iVar18;
        }
        iVar22 = iVar25;
        if (iVar15 <= iVar25) {
          iVar22 = iVar15;
        }
        iVar25 = iVar25 - iVar22;
        iVar15 = iVar15 - iVar22;
        piVar23 = piVar13;
        if (iVar22 != 0) {
          do {
            iVar20 = (int)((*puVar19 & 3) << 8) >> 8;
            iVar17 = ((int)(*puVar19 << 8) >> 10) * 0x100 + iVar9;
            uVar3 = *(undefined4 *)(iVar17 + 0x10 + iVar20 * 4);
            iVar10 = *(int *)(iVar17 + 0xe0 + iVar20 * 4);
            uVar16 = *(undefined4 *)(iVar17 + 0x20 + iVar20 * 4);
            uVar5 = *(undefined1 *)(iVar17 + 0xc0 + iVar20 * 4);
            puVar1 = (undefined4 *)(iVar17 + 0xf0);
            iVar18 = iVar17 + iVar20 * 4;
            uVar6 = *(undefined1 *)(iVar18 + 0xc1);
            uVar7 = *(undefined1 *)(iVar18 + 0xc2);
            uVar8 = *(undefined1 *)(iVar18 + 0xd0);
            *puVar21 = *(undefined4 *)(iVar17 + iVar20 * 4);
            piVar26 = (int *)CONCAT13(uVar8,CONCAT12(uVar7,CONCAT11(uVar6,(char)piVar26)));
            puVar21[1] = uVar3;
            iVar22 = iVar22 + -1;
            puVar21[2] = uVar16;
            uVar16 = CONCAT31(CONCAT21(CONCAT11(uVar8,uVar5),uVar6),uVar7);
            *puStack_58 = uVar16;
            uVar3 = *(undefined4 *)(iVar10 + 0x1c);
            *puStack_54 = *(undefined4 *)(iVar10 + 0x18);
            puStack_54[1] = uVar3;
            *puStack_5c = *puVar1;
            puStack_5c[1] = *(undefined4 *)(iVar17 + 0xf4);
            puStack_5c[2] = *(undefined4 *)(iVar17 + 0xf8);
            if (iStack_68 < iStack_64 + 1) {
              iStack_68 = iStack_64 + 1;
            }
            puStack_5c = (undefined4 *)((int)puStack_5c + iStack_10c);
            puStack_60 = (undefined4 *)((int)puStack_60 + iStack_118);
            puStack_54 = (undefined4 *)((int)puStack_54 + iStack_100);
            uVar3 = *(undefined4 *)(iVar18 + 0x40);
            uVar4 = *(undefined4 *)(iVar18 + 0x50);
            *puStack_60 = *(undefined4 *)(iVar18 + 0x30);
            puStack_60[1] = uVar3;
            puStack_60[2] = uVar4;
            *(undefined4 *)((int)puStack_58 + iStack_108) = uVar16;
            uVar3 = *(undefined4 *)(iVar10 + 0x14);
            *puStack_54 = *(undefined4 *)(iVar10 + 0x18);
            puStack_54[1] = uVar3;
            *puStack_5c = *puVar1;
            puStack_5c[1] = *(undefined4 *)(iVar17 + 0xf4);
            puStack_5c[2] = *(undefined4 *)(iVar17 + 0xf8);
            if (iStack_68 < iStack_64 + 2) {
              iStack_68 = iStack_64 + 2;
            }
            puStack_5c = (undefined4 *)((int)puStack_5c + iStack_10c);
            puStack_60 = (undefined4 *)((int)puStack_60 + iStack_118);
            puStack_58 = (undefined4 *)((int)puStack_58 + iStack_108 + iStack_108);
            puStack_54 = (undefined4 *)((int)puStack_54 + iStack_100);
            uVar3 = *(undefined4 *)(iVar18 + 0x70);
            uVar4 = *(undefined4 *)(iVar18 + 0x80);
            *puStack_60 = *(undefined4 *)(iVar18 + 0x60);
            puStack_60[1] = uVar3;
            puStack_60[2] = uVar4;
            *puStack_58 = uVar16;
            uVar3 = *(undefined4 *)(iVar10 + 0x14);
            *puStack_54 = *(undefined4 *)(iVar10 + 0x10);
            puStack_54[1] = uVar3;
            *puStack_5c = *puVar1;
            puStack_5c[1] = *(undefined4 *)(iVar17 + 0xf4);
            puStack_5c[2] = *(undefined4 *)(iVar17 + 0xf8);
            if (iStack_68 < iStack_64 + 3) {
              iStack_68 = iStack_64 + 3;
            }
            puStack_5c = (undefined4 *)((int)puStack_5c + iStack_10c);
            puStack_58 = (undefined4 *)((int)puStack_58 + iStack_108);
            puStack_60 = (undefined4 *)((int)puStack_60 + iStack_118);
            puStack_54 = (undefined4 *)((int)puStack_54 + iStack_100);
            uVar3 = *(undefined4 *)(iVar18 + 0xa0);
            uVar4 = *(undefined4 *)(iVar18 + 0xb0);
            *puStack_60 = *(undefined4 *)(iVar18 + 0x90);
            puStack_60[1] = uVar3;
            puStack_60[2] = uVar4;
            *puStack_58 = uVar16;
            uVar3 = *(undefined4 *)(iVar10 + 0x1c);
            *puStack_54 = *(undefined4 *)(iVar10 + 0x10);
            puStack_54[1] = uVar3;
            *puStack_5c = *puVar1;
            puStack_5c[1] = *(undefined4 *)(iVar17 + 0xf4);
            puStack_5c[2] = *(undefined4 *)(iVar17 + 0xf8);
            iStack_64 = iStack_64 + 4;
            if (iStack_68 < iStack_64) {
              iStack_68 = iStack_64;
            }
            puStack_5c = (undefined4 *)((int)puStack_5c + iStack_10c);
            puVar21 = (undefined4 *)((int)puStack_60 + iStack_118);
            puStack_54 = (undefined4 *)((int)puStack_54 + iStack_100);
            puVar19 = puVar27 + 2;
            puStack_58 = (undefined4 *)((int)puStack_58 + iStack_108);
            puVar27 = puVar19;
            puStack_60 = puVar21;
          } while (iVar22 != 0);
          iVar18 = iVar28;
          piVar23 = unaff_ESI;
        }
        piVar13 = unaff_EBP;
      } while (iVar25 != 0);
    }
    *(int *)(iStack_20 + 0x10) = iVar25;
    *(int *)(iStack_20 + 0x14) = (int)puVar19 - *(int *)(unaff_EBX + 0x88) >> 3;
    if (cStack_150 != '\0') {
      uVar12 = FUN_10022450(uStack_154,iStack_68);
      FUN_100221b0(uStack_154,uVar12);
    }
    (**(code **)(*piStack_158 + 0x50))(iStack_68,uStack_134,auStack_20c);
    uStack_148 = 0;
    uStack_144 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_d8 = 0xffffffff;
    uStack_164 = 0;
    (**(code **)(*piVar23 + 0x30))(0xffffffff,0);
    if (iVar25 == 2) {
      (**(code **)(*DAT_1054ca3c + 100))(&LAB_100cc390,piVar23);
    }
    (**(code **)(*piVar13 + 0x58))();
    FUN_10022270();
    (**(code **)(*piVar13 + 0xc))();
    (**(code **)(*piVar13 + 4))();
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_100d29a0(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  int aiStack_4c [6];
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int local_14;
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  aiStack_4c[5] = 0x100d29b1;
  piVar4 = (int *)FUN_101d53a0();
  aiStack_4c[5] = 0x100d29ba;
  cVar3 = (**(code **)(*piVar4 + 0x38))();
  if ((cVar3 != '\0') && (*(int *)(DAT_105981c4 + 0x30) != 0)) {
    aiStack_4c[5] = 0x100d29e2;
    piVar4 = (int *)(**(code **)(*DAT_1054ca0c + 0xac))();
    iVar11 = *(int *)(*param_2 + 4);
    iVar1 = *(int *)(*param_2 + 0xc);
    aiStack_4c[5] = 0x100d2a01;
    iVar6 = -(iVar11 * 4 + 0xfU & 0xfffffff0);
    *(undefined4 *)((int)aiStack_4c + iVar6 + 0x14) = 8;
    *(undefined4 *)((int)aiStack_4c + iVar6 + 0x10) = 8;
    *(int *)((int)aiStack_4c + iVar6 + 0xc) = iVar1;
    *(int *)((int)aiStack_4c + iVar6 + 8) = iVar11;
    *(int *)((int)aiStack_4c + iVar6 + 4) = iVar1;
    *(int *)((int)aiStack_4c + iVar6 + 4) = param_3;
    pcVar2 = *(code **)(*piVar4 + 0x1c);
    local_18 = param_2 + 2;
    *(int **)((int)aiStack_4c + iVar6) = param_2 + 2;
    *(int *)(auStack_50 + iVar6) = (int)aiStack_4c + iVar6 + 0x18;
    puVar7 = auStack_50 + iVar6 + -4;
    local_10 = (undefined1 *)((int)aiStack_4c + iVar6 + 0x18);
    *(undefined4 *)(auStack_50 + iVar6 + -4) = 0x100d2a29;
    local_1c = (*pcVar2)();
    if (local_1c != 0) {
      iVar11 = 0;
      if (0 < local_1c) {
        do {
          pcVar2 = *(code **)(*(int *)PTR_DAT_10503be8 + 0x28);
          *(int **)(puVar7 + -4) = &local_c;
          *(int **)(puVar7 + -8) = &local_14;
          *(int *)(puVar7 + -0xc) = param_2[9];
          *(uint *)(puVar7 + -0x10) = (uint)*(ushort *)(iVar1 + *(int *)(local_10 + iVar11 * 4) * 8)
          ;
          puVar8 = (undefined4 *)(puVar7 + -0x14);
          puVar7 = puVar7 + -0x14;
          *puVar8 = 0x100d2a67;
          (*pcVar2)();
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_1c);
      }
      if (*(int *)(local_8 + 0x24) != 0) {
        local_20 = 0;
        iVar11 = local_1c;
        if (0 < local_1c) {
          do {
            iVar12 = local_20;
            iVar6 = *(int *)(local_10 + local_20 * 4);
            pcVar2 = *(code **)(*(int *)PTR_DAT_10503be8 + 0x24);
            *(int **)(puVar7 + -4) = &local_c;
            *(int **)(puVar7 + -8) = &local_14;
            local_24 = iVar6;
            *(uint *)(puVar7 + -0xc) = (uint)*(ushort *)(iVar1 + iVar6 * 8);
            puVar9 = (undefined4 *)(puVar7 + -0x10);
            puVar7 = puVar7 + -0x10;
            *puVar9 = 0x100d2ab6;
            (*pcVar2)();
            param_3 = 0;
            if (0 < local_c) {
              do {
                iVar11 = (param_3 + local_14) * 0x30 + *(int *)(local_8 + 0x18);
                if ((*(byte *)(iVar11 + 0x24) & 0xc) == 0) {
                  pcVar2 = *(code **)(*(int *)(iVar11 + 4) + 4);
                  puVar10 = (undefined4 *)(puVar7 + -4);
                  puVar7 = puVar7 + -4;
                  *puVar10 = 0x100d2ae8;
                  uVar5 = (*pcVar2)();
                  piVar4 = local_18;
                  *(undefined4 *)(puVar7 + -4) = uVar5;
                  *(int **)(puVar7 + -8) = piVar4;
                  *(undefined4 *)(puVar7 + -0xc) = param_4;
                  *(undefined1 **)(puVar7 + -0x10) = local_28;
                  *(undefined4 *)(puVar7 + -0x14) = 0x100d2afd;
                  cVar3 = FUN_100cd420();
                  if (cVar3 != '\0') {
                    *(int *)(puVar7 + -4) = param_1[0x2004];
                    *(undefined4 *)(puVar7 + -8) = 0x100d2b12;
                    iVar6 = FUN_100cf4c0();
                    piVar4 = (int *)(iVar6 * 0x10 + *param_1);
                    *piVar4 = iVar11 + 4;
                    *(char *)(piVar4 + 3) = cVar3;
                    if ((cVar3 == -1) && ((*(byte *)(iVar11 + 0x24) & 0x40) == 0)) {
                      iVar11 = 0;
                    }
                    else {
                      iVar11 = 1;
                    }
                    piVar4[2] = iVar11;
                    piVar4[1] = local_24;
                    *(undefined4 *)(puVar7 + -4) = 0x100d2b43;
                    FUN_100ccb70();
                  }
                }
                param_3 = param_3 + 1;
              } while (param_3 < local_c);
              iVar11 = local_1c;
              iVar12 = local_20;
            }
            local_20 = iVar12 + 1;
          } while (local_20 < iVar11);
        }
      }
    }
  }
  return;
}



undefined4 __thiscall FUN_100d2b80(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100cd860(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_100cf540((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



uint __thiscall FUN_100d3960(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined4 local_8 [2];
  
  local_8[0] = *param_2;
  uVar1 = FUN_100cdb60(local_8);
  sVar3 = (short)uVar1;
  if (sVar3 == -1) {
    return uVar1 & 0xffffff00;
  }
  FUN_100cf5b0(uVar1 & 0xffff);
  iVar2 = (uVar1 & 0xffff) * 0x10;
  *(short *)(iVar2 + *(int *)(param_1 + 4)) = sVar3;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *(undefined2 *)(param_1 + 0x14);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
  *(short *)(param_1 + 0x14) = sVar3;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



undefined4 __thiscall
FUN_100d39d0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,uint param_7,byte param_8,byte param_9)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int local_8 [2];
  
  *(undefined4 *)(param_1 + 0x20) = param_6;
  if (param_8 != 0) {
    *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 0x10;
    local_8[0] = param_1;
    uVar3 = FUN_100d2b80(local_8);
    if ((0xffffff < (int)param_7) || (99 < param_8)) {
      Error("Light style overflow\n");
    }
    iVar4 = (uVar3 & 0xffff) * 0x10;
    puVar1 = (uint *)(iVar4 + 0xc + DAT_10504a14);
    *puVar1 = *puVar1 ^ (*(uint *)(iVar4 + 0xc + DAT_10504a14) ^ param_7) & 0xffffff;
    *(byte *)(iVar4 + 0xf + DAT_10504a14) = param_8;
  }
  *(undefined4 *)(param_1 + 0x28) = param_5;
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xf0 | param_9 & 3;
  cVar2 = (**(code **)(*DAT_1054ca28 + 0x30))(param_5);
  *(byte *)(param_1 + 0x24) =
       *(byte *)(param_1 + 0x24) ^ (cVar2 << 6 ^ *(byte *)(param_1 + 0x24)) & 0x40;
  *(undefined4 *)(param_1 + 8) = *param_2;
  *(undefined4 *)(param_1 + 0xc) = param_2[1];
  *(undefined4 *)(param_1 + 0x10) = param_2[2];
  *(undefined4 *)(param_1 + 0x14) = *param_3;
  *(undefined4 *)(param_1 + 0x18) = param_3[1];
  *(undefined4 *)(param_1 + 0x1c) = param_3[2];
  return 1;
}



undefined4 __thiscall
FUN_100d3ab0(int param_1,undefined4 param_2,char param_3,undefined4 *param_4,undefined4 *param_5,
            undefined2 param_6,undefined4 param_7,uint param_8,byte param_9,byte param_10,
            undefined4 param_11,byte param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15)

{
  uint *puVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int local_8 [2];
  
  *(undefined4 *)(param_1 + 0x20) = param_7;
  if (param_9 != 0) {
    *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 0x10;
    local_8[0] = param_1;
    uVar3 = FUN_100d2b80(local_8);
    if ((0xffffff < (int)param_8) || (99 < param_9)) {
      Error("Light style overflow\n");
    }
    iVar4 = (uVar3 & 0xffff) * 0x10;
    puVar1 = (uint *)(iVar4 + 0xc + DAT_10504a14);
    *puVar1 = *puVar1 ^ (*(uint *)(iVar4 + 0xc + DAT_10504a14) ^ param_8) & 0xffffff;
    *(byte *)(iVar4 + 0xf + DAT_10504a14) = param_9;
  }
  *(undefined2 *)(param_1 + 0x28) = param_6;
  uVar2 = FUN_100cc540(param_11);
  *(undefined2 *)(param_1 + 0x2a) = uVar2;
  *(byte *)(param_1 + 0x24) =
       (param_12 & 3 | 0x10) * '\x04' | *(byte *)(param_1 + 0x24) & 0xf0 | param_10 & 3;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (((param_12 == 3) || (param_12 == 2)) || ((char)param_15 != '\0')) {
    *(undefined4 *)(param_1 + 0x14) = *param_5;
    *(undefined4 *)(param_1 + 0x18) = param_5[1];
    *(undefined4 *)(param_1 + 0x1c) = param_5[2];
    FUN_100cd160(param_13,param_14,param_15);
  }
  *(byte *)(param_1 + 0x24) =
       *(byte *)(param_1 + 0x24) ^ (param_3 << 5 ^ *(byte *)(param_1 + 0x24)) & 0x20;
  *(undefined4 *)(param_1 + 8) = *param_4;
  *(undefined4 *)(param_1 + 0xc) = param_4[1];
  *(undefined4 *)(param_1 + 0x10) = param_4[2];
  *(undefined4 *)(param_1 + 0x14) = *param_5;
  *(undefined4 *)(param_1 + 0x18) = param_5[1];
  *(undefined4 *)(param_1 + 0x1c) = param_5[2];
  return 1;
}



void __thiscall FUN_100d3bf0(int param_1,int param_2)

{
  uint3 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int local_88;
  int local_84;
  int local_80;
  uint local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  int iStack_6c;
  int local_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [12];
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  char cStack_34;
  char cStack_33;
  char cStack_32;
  char cStack_31;
  char cStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_c;
  float fStack_8;
  
  uVar9 = 0;
  uVar10 = 0xffffffff;
  local_70 = 0;
  local_80 = 0;
  local_7c = 0xffffffff;
  local_68 = param_1;
  FUN_100cf2f0(param_2,&local_84,&local_88,&local_74,&local_78);
  FUN_100ccc00();
  if (local_74 != 0) {
    iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(local_74 * 8 + 0x2b);
    if (iVar3 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uVar8 - 4) = iVar3;
    }
    *(uint *)(param_1 + 0x84) = uVar8;
  }
  if (local_78 != 0) {
    iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(local_78 * 8 + 0x2b);
    if (iVar3 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uVar8 - 4) = iVar3;
    }
    *(uint *)(param_1 + 0x88) = uVar8;
    iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))
                      ((((int)(local_78 + (local_78 >> 0x1f & 3U)) >> 2) + 1) * 0x100 + 0x13);
    if (iVar3 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uVar8 - 4) = iVar3;
    }
    *(uint *)(param_1 + 0x8c) = uVar8;
  }
  if (local_88 != 0) {
    iVar3 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))((local_88 >> 2) * 0x70 + 0x13);
    if (iVar3 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uVar8 - 4) = iVar3;
    }
    *(uint *)(param_1 + 0x68) = uVar8;
  }
  if (0xffffff < local_84) {
    Warning("*** CDetailObjectSystem::UnserializeModels: Error! Too many detail objects!\n");
  }
  FUN_100cdc60(local_84);
  if ((*(byte *)(param_2 + 0x15) & 1) == 0) {
    FUN_1006bf50(&local_88);
  }
  else {
    local_88 = 0;
    FUN_102e3d70(param_2,&DAT_103c6ab4,&local_88);
  }
  local_78 = *(int *)(param_1 + 0x68);
  local_74 = local_88 + -1;
  local_84 = 0;
  cVar2 = '\x01';
  if (-1 < local_74) {
    do {
      iVar3 = local_84;
      local_88 = CONCAT31(local_88._1_3_,cVar2 == '\0');
      FUN_102e2e60(&fStack_58,0x34);
      if (uVar10 != uStack_40 >> 0x10) {
        if (uVar10 != 0xffffffff) {
          if (iVar3 != 0) {
            puVar4 = (undefined4 *)FUN_10001090(0x18);
            puVar6 = (undefined4 *)0x0;
            if (puVar4 != (undefined4 *)0x0) {
              puVar4[4] = 0;
              puVar4[5] = 0;
              *puVar4 = &PTR_LAB_103ed844;
              puVar6 = puVar4;
            }
            iVar5 = iVar3 + 3 >> 2;
            puVar6[2] = iVar5;
            puVar6[3] = local_78;
            local_78 = local_78 + iVar5 * 0x70;
            puVar6[1] = iVar3;
            (**(code **)(*(int *)PTR_DAT_10503be8 + 0x18))(uVar10,0,puVar6);
            (**(code **)(*DAT_1054ca0c + 0x22c))(uVar10,8);
            uVar9 = uVar9 + (-uVar9 & 3);
            local_84 = 0;
          }
          (**(code **)(*(int *)PTR_DAT_10503be8 + 0x20))(uVar10,local_70,local_80);
        }
        uVar10 = uStack_40 >> 0x10;
        local_70 = *(undefined4 *)(param_1 + 0x24);
        local_80 = 0;
        local_7c = uVar10;
      }
      if ((*(int *)(DAT_10568cbc + 0x30) == 0) || ((byte)uStack_2c != 1)) {
        if ((byte)uStack_2c == 0) {
          uVar7 = FUN_100cddf0(*(undefined4 *)(param_1 + 0x24));
          FUN_100d39d0(uVar7,&fStack_58,auStack_4c,
                       *(undefined4 *)(*(int *)(param_1 + 4) + (uStack_40 & 0xffff) * 4),uStack_3c,
                       uStack_38,
                       CONCAT13(cStack_31,CONCAT12(cStack_32,CONCAT11(cStack_33,cStack_34))),
                       cStack_30);
          local_80 = local_80 + 1;
        }
        else if ((byte)uStack_2c < 4) goto LAB_100d3ff7;
      }
      else {
        if ((((cStack_34 == '\0') && (cStack_30 == '\x02')) && (cStack_32 == '\0')) &&
           ((cStack_31 == '\0' && (cStack_33 == '\0')))) {
          iVar3 = 0;
          if (0 < *(int *)(DAT_10568c74 + 0x30)) {
            uStack_1c = 0;
            do {
              fStack_24 = 0.0;
              fStack_20 = 0.0;
              iVar5 = *(int *)(param_1 + 0x68);
              if (iVar3 != 0) {
                iStack_6c = FUN_10156810();
                fStack_18 = (float)iStack_6c * 3.051851e-05 * 100.0 - 50.0;
                iStack_6c = FUN_10156810();
                fStack_14 = (float)iStack_6c * 3.051851e-05 * 100.0 - 50.0;
                FUN_10156810();
                fStack_24 = fStack_18;
                fStack_20 = fStack_14;
              }
              FUN_100cd610(((int)uVar9 >> 2) * 0x70 + iVar5,uVar9 & 3,&fStack_58,local_88,&fStack_24
                          );
              if ((uVar9 & 3) == 0) {
                FUN_100cc900();
              }
              local_84 = local_84 + 1;
              iVar3 = iVar3 + 1;
              uVar9 = uVar9 + 1;
              param_1 = local_68;
            } while (iVar3 < *(int *)(DAT_10568c74 + 0x30));
          }
        }
        else {
LAB_100d3ff7:
          iVar3 = 0;
          if (*(int *)(DAT_10568c74 + 0x30) < 1) goto LAB_100d3fa4;
          do {
            fStack_64 = fStack_58;
            fStack_60 = fStack_54;
            uStack_5c = uStack_50;
            if (iVar3 != 0) {
              FUN_1005dd10(0xc2480000,0x42480000);
              fStack_64 = fStack_c + fStack_64;
              fStack_60 = fStack_8 + fStack_60;
            }
            uVar7 = FUN_100cddf0(*(undefined4 *)(param_1 + 0x24));
            uVar1 = CONCAT12(uStack_2f,CONCAT11(cStack_30,cStack_31));
            FUN_100d3ab0(uVar7,local_88,&fStack_64,auStack_4c,uStack_40,uStack_3c,uStack_38,
                         CONCAT13(cStack_31,CONCAT12(cStack_32,CONCAT11(cStack_33,cStack_34))),
                         (uVar1 & 0xff00) >> 8,uStack_28,uStack_2c,
                         CONCAT13(uStack_2f,CONCAT12(cStack_30,CONCAT11(cStack_31,cStack_32))),
                         CONCAT13(uStack_2e,uVar1),
                         CONCAT13(cStack_30,CONCAT12(cStack_31,CONCAT11(cStack_32,cStack_33))));
            local_80 = local_80 + 1;
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(DAT_10568c74 + 0x30));
        }
        uVar10 = local_7c;
      }
LAB_100d3fa4:
      iVar3 = local_84;
      local_74 = local_74 + -1;
      if (local_74 < 0) goto code_r0x100d3faf;
      cVar2 = (char)local_88;
    } while( true );
  }
LAB_100d4184:
  (**(code **)(*DAT_1054ca0c + 0x230))();
  return;
code_r0x100d3faf:
  if (uVar10 != 0xffffffff) {
    if (local_84 != 0) {
      puVar6 = (undefined4 *)FUN_10001090(0x18);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        *puVar6 = &PTR_LAB_103ed844;
        puVar6[4] = 0;
        puVar6[5] = 0;
      }
      puVar6[1] = iVar3;
      puVar6[3] = local_78;
      puVar6[2] = iVar3 + 3 >> 2;
      (**(code **)(*(int *)PTR_DAT_10503be8 + 0x18))(uVar10,0,puVar6);
      (**(code **)(*DAT_1054ca0c + 0x22c))(uVar10,8);
    }
    (**(code **)(*(int *)PTR_DAT_10503be8 + 0x20))(uVar10,local_70,local_80);
  }
  goto LAB_100d4184;
}



// WARNING: Removing unreachable block (ram,0x100d435b)
// WARNING: Removing unreachable block (ram,0x100d4455)

void __fastcall FUN_100d4210(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int unaff_ESI;
  int unaff_EDI;
  char *pcVar11;
  int iVar12;
  int iStack_54;
  undefined1 auStack_3e [62];
  
  if (*(uint *)(param_1 + 0x68) != 0) {
    iStack_54 = *(int *)((*(uint *)(param_1 + 0x68) & 0xfffffffc) - 4);
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  iStack_54 = 0x100d4242;
  FUN_100ccc00();
  pcVar11 = "detail/detailsprites";
  iStack_54 = 0x100d424c;
  iVar6 = FUN_1009f6c0();
  if (((iVar6 != 0) && (pcVar7 = (char *)(iVar6 + 0x609), pcVar7 != (char *)0x0)) &&
     (*pcVar7 != '\0')) {
    pcVar11 = pcVar7;
  }
  iStack_54 = 1;
  FUN_102d7ac0(pcVar11,"Other textures");
  iStack_54 = 1;
  FUN_102d7ac0("debug/debugspritewireframe","Other textures");
  iStack_54 = 0x64707270;
  iVar6 = (**(code **)(*DAT_1054ca0c + 0x9c))();
  if (iVar6 < 4) {
    Warning("Map uses old detail prop file format.. ignoring detail props\n");
    return;
  }
  iVar12 = 0x64707270;
  uVar8 = (**(code **)(*DAT_1054ca0c + 0xa0))();
  iVar6 = 0;
  FUN_100cce90(uVar8);
  cVar5 = (**(code **)(*DAT_1054ca0c + 0xa4))(0x64707270,0,uVar8);
  if (cVar5 != '\0') {
    FUN_102e3480(0,uVar8,8);
    FUN_100d0030(auStack_3e + -6);
    iVar9 = (**(code **)(*DAT_1054ca0c + 0x9c))(0x64707270);
    if (iVar9 == 4) {
      FUN_100d0170(auStack_3e + -6);
      FUN_100d3bf0(auStack_3e + -6);
    }
  }
  if ((*(int *)(param_1 + 0x24) != 0) || (*(int *)(param_1 + 0x38) != 0)) {
    FUN_100a7540("detail/detailsprites");
    piVar3 = *(int **)(param_1 + 0x6c);
    iVar9 = (**(code **)(*piVar3 + 0x14))();
    iStack_54 = (**(code **)(*piVar3 + 0x10))();
    iStack_54 = iStack_54 / iVar9;
    fVar4 = (float)iStack_54;
    if ((1.0 < fVar4) && (iVar9 = 0, 0 < *(int *)(param_1 + 0x38))) {
      iVar10 = 0;
      do {
        iVar9 = iVar9 + 1;
        *(float *)(*(int *)(param_1 + 0x2c) + 0x14 + iVar10) =
             *(float *)(*(int *)(param_1 + 0x2c) + 0x14 + iVar10) * fVar4;
        *(float *)(*(int *)(param_1 + 0x2c) + 0x1c + iVar10) =
             *(float *)(*(int *)(param_1 + 0x2c) + 0x1c + iVar10) * fVar4;
        *(float *)(*(int *)(param_1 + 0x40) + 0x14 + iVar10) =
             *(float *)(*(int *)(param_1 + 0x40) + 0x14 + iVar10) * fVar4;
        pfVar1 = (float *)(*(int *)(param_1 + 0x40) + 0x1c + iVar10);
        pfVar2 = (float *)(*(int *)(param_1 + 0x40) + 0x1c + iVar10);
        iVar10 = iVar10 + 0x20;
        *pfVar2 = *pfVar1 * fVar4;
      } while (iVar9 < *(int *)(param_1 + 0x38));
    }
  }
  iVar9 = (**(code **)(*DAT_105c5ea4 + 0x8c))();
  iVar10 = (-(uint)(iVar9 != 0) & 0xfffffff4) + 0x64706c74;
  iVar9 = (**(code **)(*DAT_1054ca0c + 0xa0))(iVar10);
  if ((unaff_EDI < iVar9) && (-1 < unaff_ESI)) {
    iVar6 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar9);
  }
  cVar5 = (**(code **)(*DAT_1054ca0c + 0xa4))(iVar10,iVar6,iVar9);
  if (cVar5 != '\0') {
    FUN_102e3480(iVar6,iVar9,8);
    FUN_100d02e0(&iStack_54);
    if ((-1 < unaff_ESI) && (iStack_54 != 0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_54);
    }
  }
  if ((-1 < iVar12) && (iVar6 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar6);
  }
  return;
}



void __fastcall FUN_100d44e0(undefined4 *param_1)

{
  param_1[5] = 0;
  *param_1 = 0;
  param_1[0xb] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



void __thiscall
FUN_100d4520(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = param_4;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  return;
}



void FUN_100d4550(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = param_2;
  param_1[0xd] = 1;
  param_1[0xb] = param_3;
  param_1[1] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[2] = param_5;
  param_1[8] = param_6;
  return;
}



void FUN_100d45a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = param_2;
  param_1[0xb] = param_3;
  param_1[0xd] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[1] = 2;
  param_1[2] = param_5;
  param_1[8] = param_6;
  return;
}



void FUN_100d45f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = param_2;
  param_1[0xb] = param_3;
  param_1[0xd] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[1] = 3;
  param_1[2] = param_5;
  param_1[8] = param_6;
  return;
}



void FUN_100d4640(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = param_2;
  param_1[0xb] = param_3;
  param_1[2] = param_5;
  param_1[0xd] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[1] = 4;
  param_1[3] = param_4;
  param_1[8] = param_6;
  return;
}



void FUN_100d4690(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = param_2;
  param_1[0xb] = param_3;
  param_1[2] = param_4;
  param_1[0xd] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[1] = 6;
  param_1[9] = param_6;
  param_1[10] = param_5;
  return;
}



void FUN_100d46e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  param_1[5] = 0;
  param_1[0xb] = 0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0xd] = param_2;
  param_1[0xc] = param_3;
  param_1[1] = 5;
  *param_1 = param_4;
  param_1[7] = param_5;
  return;
}



void FUN_100d4730(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)(param_1 + 4);
  return;
}



void FUN_100d4780(int param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = *(undefined1 *)(param_1 + 4);
  return;
}



void FUN_100d47a0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)(param_1 + 4);
  return;
}



void FUN_100d47f0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  *param_2 = param_3;
  return;
}



void __fastcall FUN_100d4800(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  return;
}



void __thiscall
FUN_100d4820(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = param_4;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  return;
}



void FUN_100d4850(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,code *param_6)

{
  param_1[5] = 0;
  *param_1 = 0;
  param_1[0xb] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  if (param_6 != (code *)0x0) goto LAB_100d48b0;
  if (param_4 != 1) {
    if (param_4 == 2) {
      param_6 = (code *)&LAB_100d4790;
      goto LAB_100d48b0;
    }
    param_6 = FUN_100d47a0;
    if (param_4 == 4) goto LAB_100d48b0;
  }
  param_6 = FUN_100d4780;
LAB_100d48b0:
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[0xb] = param_3;
  param_1[2] = param_5;
  param_1[8] = param_6;
  return;
}



undefined4 *
FUN_100d48d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 in_stack_00000054;
  
  puVar1 = param_1;
  param_1[0xb] = param_3;
  *param_1 = param_2;
  param_1[9] = in_stack_00000054;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xd] = 1;
  param_1[0xc] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 6;
  param_1 = (undefined4 *)
            FUN_10001090(-(uint)((int)((ulonglong)param_5 * 0x3c >> 0x20) != 0) |
                         (uint)((ulonglong)param_5 * 0x3c));
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    _vector_constructor_iterator_(param_1,0x3c,param_5,FUN_100d44e0);
  }
  uVar2 = FUN_100d4a70(&DAT_103c53c8,param_2);
  iVar3 = 0;
  if (0 < (int)param_5) {
    iVar6 = 0;
    puVar4 = param_1;
    do {
      puVar7 = &param_6;
      puVar8 = puVar4;
      for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      puVar4[0xb] = iVar6;
      iVar6 = iVar6 + param_4;
      *puVar4 = (&PTR_DAT_10504cd0)[iVar3];
      puVar4[0xe] = uVar2;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 0xf;
    } while (iVar3 < (int)param_5);
  }
  puVar4 = (undefined4 *)FUN_10001090(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar1[10] = 0;
    return puVar1;
  }
  puVar4[2] = 0;
  puVar4[1] = param_5;
  puVar1[10] = puVar4;
  *puVar4 = param_1;
  puVar4[3] = param_2;
  *(undefined1 *)(puVar4 + 4) = 0;
  *(undefined1 *)((int)puVar4 + 0x11) = 0;
  return puVar1;
}



void * FUN_100d4a00(char *param_1,va_list param_2)

{
  char cVar1;
  char *pcVar2;
  void *_Dst;
  char local_200 [512];
  
  __vsnprintf(local_200,0x200,param_1,param_2);
  pcVar2 = local_200;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Dst = (void *)FUN_10001090(pcVar2 + (1 - (int)(local_200 + 1)));
  _memcpy(_Dst,local_200,(size_t)(pcVar2 + (1 - (int)(local_200 + 1))));
  return _Dst;
}



void FUN_100d4a70(undefined4 param_1,undefined1 param_2)

{
  FUN_100d4a00(param_1,&param_2);
  return;
}



void FUN_100d4a90(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_100d4a00(param_2,&param_3);
  return;
}



undefined4 *
FUN_100d4b80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined **param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 *local_40;
  undefined1 local_3c [60];
  
  FUN_100d44e0();
  uVar6 = param_7 + 1;
  *param_1 = param_2;
  param_1[1] = 6;
  param_1[0xb] = 0;
  param_1[9] = FUN_100d47f0;
  local_40 = (undefined4 *)
             FUN_10001090(-(uint)((int)((ulonglong)uVar6 * 0x3c >> 0x20) != 0) |
                          (uint)((ulonglong)uVar6 * 0x3c));
  if (local_40 == (undefined4 *)0x0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    _vector_constructor_iterator_(local_40,0x3c,uVar6,FUN_100d44e0);
  }
  puVar1 = (undefined4 *)FUN_10001090(0x1c);
  puVar1[4] = param_4;
  puVar1[6] = param_7;
  puVar1[2] = param_5;
  puVar1[3] = param_6;
  puVar1[5] = param_3;
  if (param_9 == 6) {
    *puVar1 = in_stack_00000044;
  }
  else {
    puVar1[1] = in_stack_00000040;
  }
  iVar2 = FUN_10001090(0x3c);
  if (iVar2 == 0) {
    param_4 = (undefined **)0x0;
  }
  else {
    param_4 = (undefined **)FUN_100d44e0();
  }
  uVar3 = FUN_100d4a70("lengthprop%d",param_7,0,0,0,&LAB_100d4ab0);
  puVar4 = (undefined4 *)FUN_100d4850(local_3c,uVar3);
  puVar7 = param_4;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  param_4[5] = (undefined *)puVar1;
  uVar3 = FUN_100d4a90(0,"_LPT_%s_%d",param_2,param_7);
  iVar2 = FUN_10001090(0x14);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_100d4820(param_4,1,uVar3);
  }
  puVar4 = (undefined4 *)FUN_100d4690(local_3c,"lengthproxy",0,0,uVar3,&LAB_100d4af0);
  puVar7 = local_40;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  local_40[5] = puVar1;
  uVar3 = FUN_100d4a70(&DAT_103c53c8,param_2);
  iVar2 = 1;
  if (1 < (int)uVar6) {
    puVar4 = local_40 + 0x1d;
    param_4 = &PTR_DAT_10504cd0;
    do {
      puVar7 = &param_8;
      puVar8 = puVar4 + -0xe;
      for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      puVar4[-3] = 0;
      puVar4[-0xe] = *param_4;
      *puVar4 = uVar3;
      puVar4[-9] = puVar1;
      puVar4[-2] = iVar2 + -1;
      if (param_9 == 6) {
        puVar4[-5] = &LAB_100d4b50;
      }
      else {
        puVar4[-6] = &LAB_100d4b20;
      }
      param_4 = param_4 + 1;
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 0xf;
    } while (iVar2 < (int)uVar6);
  }
  iVar2 = FUN_10001090(0x14);
  if (iVar2 == 0) {
    param_1[10] = 0;
    return param_1;
  }
  uVar3 = FUN_100d4a90(0,"_ST_%s_%d",param_2,param_7);
  uVar3 = FUN_100d4820(local_40,uVar6,uVar3);
  param_1[10] = uVar3;
  return param_1;
}



undefined4 * __thiscall FUN_100d4e30(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_103eef5c;
  DevMsg(1,"CDummyMaterialProxy::~CDummyMaterialProxy()\n");
  *param_1 = &PTR_LAB_103c5c50;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined1 FUN_100d4ea0(void)

{
  return DAT_10568d0c;
}



void FUN_100d4eb0(undefined1 param_1)

{
  DAT_10568d0c = param_1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100d4f00(void)

{
  if ((_DAT_10569214 & 1) == 0) {
    _DAT_10569214 = _DAT_10569214 | 1;
    FUN_100d4850(&DAT_10568d28,"should_never_see_this",0,4,0,0);
    FUN_100d4550(&DAT_10568d64,"m_vOrigin[0]",0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10568da0,"m_vOrigin[1]",4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10568ddc,"m_vOrigin[2]",8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10568e18,"m_vStart[0]",0xc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10568e54,"m_vStart[1]",0x10,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10568e90,"m_vStart[2]",0x14,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_10568ecc,"m_vAngles",0x24,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_10568f08,"m_vNormal",0x18,0xc,0,&LAB_100d4740);
    FUN_100d4850(&DAT_10568f44,"m_fFlags",0x30,4,0,0);
    FUN_100d4550(&DAT_10568f80,"m_flMagnitude",0x3c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10568fbc,"m_flScale",0x38,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_10568ff8,"m_nAttachmentIndex",0x44,4,0,0);
    FUN_10156870(&DAT_10569034,"m_nSurfaceProp",0x48,2,&LAB_10156850);
    FUN_100d4850(&DAT_10569070,"m_iEffectName",0x5c,4,0,0);
    FUN_100d4850(&DAT_105690ac,"m_nMaterial",0x4c,4,0,0);
    FUN_100d4850(&DAT_105690e8,"m_nDamageType",0x50,4,0,0);
    FUN_100d4850(&DAT_10569124,"m_nHitBox",0x54,4,0,0);
    FUN_100d4850(&DAT_10569160,"entindex",0,0xffffffff,0,&LAB_100d4ec0);
    FUN_100d4850(&DAT_1056919c,"m_nColor",0x58,1,0,0);
    FUN_100d4550(&DAT_105691d8,"m_flRadius",0x40,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_10568d64,0x14,"DT_EffectData");
  return 1;
}



void __fastcall FUN_100d5150(int param_1)

{
  FUN_100ac9a0(*(undefined4 *)(param_1 + 0x34));
  return;
}



void __fastcall FUN_100d5170(int param_1)

{
  FUN_100ac9d0(*(undefined4 *)(param_1 + 0x34));
  return;
}



undefined4 __fastcall FUN_100d5190(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_100ac9d0(*(undefined4 *)(param_1 + 0x34));
  if (iVar1 == 0) {
    return 0xffffffff;
  }
                    // WARNING: Could not recover jumptable at 0x100d51b0. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x24))();
  return uVar2;
}



float10 FUN_100d51e0(void)

{
  return (float10)*(float *)(PTR_DAT_10503500 + 0xc);
}



void __thiscall FUN_100d5210(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  undefined **local_20;
  
  FUN_101a22b0();
  uVar1 = param_2;
  local_20 = &PTR_FUN_103c724c;
  FUN_101a26e0(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar3 = (*(code *)local_20[3])();
    if (iVar3 != 0) {
      uVar2 = (**(code **)(*DAT_1054ca48 + 8))(0x14,0x23);
      uStack_38 = 0;
      uStack_34 = 0;
      param_2 = CONCAT13(uVar2,CONCAT12(uVar2,CONCAT11(uVar2,uVar2)));
      uStack_30 = 0x3f800000;
      FUN_1034ad20(&uStack_38,auStack_2c);
      FUN_101be450(uVar1,auStack_2c,param_4 * 0.1,4,&param_2,0xff);
    }
  }
  FUN_101a22e0();
  return;
}



void __thiscall
FUN_100d52e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  
  FUN_101a22b0();
  FUN_101a26e0(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10306cd0();
    if (iVar1 != 0) {
      FUN_101c0230(param_2,param_3,param_4,param_5);
    }
  }
  FUN_101a22e0();
  return;
}



void __thiscall
FUN_100d5360(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  
  FUN_101a22b0();
  FUN_101a26e0(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10306cd0();
    if (iVar1 != 0) {
      FUN_1007af40(param_2,param_3,param_4,param_5);
    }
  }
  FUN_101a22e0();
  return;
}



void __thiscall
FUN_100d53e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  FUN_101a22b0();
  FUN_101a26e0(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10306cd0();
    if (iVar1 != 0) {
      if (param_5 != 1) {
        if (param_5 == 2) {
          FUN_101bda90(param_2,param_3,param_4,0xffffffff,0);
          FUN_101a22e0();
          return;
        }
        if (param_5 == 4) {
          FUN_101bcf20(param_2,param_3,param_4,0xffffffff,0);
          FUN_101a22e0();
          return;
        }
        Msg("No case for Muzzleflash type: %d\n",param_5);
        FUN_101a22e0();
        return;
      }
      FUN_101bd0a0(param_2,param_3,param_4,0xffffffff,0,0);
    }
  }
  FUN_101a22e0();
  return;
}



void __thiscall FUN_100d5510(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_101a22b0();
  FUN_101a26e0(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10306cd0();
    if (iVar1 != 0) {
      FUN_101c0ac0(param_2,param_3,param_3,1);
    }
  }
  FUN_101a22e0();
  return;
}



void __thiscall FUN_100d5580(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  FUN_101a22b0();
  FUN_101a26e0(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10306cd0();
    if (iVar1 != 0) {
      FUN_101c0f60(param_2,param_3,param_4);
    }
  }
  FUN_101a22e0();
  return;
}



void __thiscall FUN_100d55f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_101a22b0();
  FUN_101a26e0(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10306cd0();
    if (iVar1 != 0) {
      FUN_101c0ac0(param_2,param_3,param_3,1);
      if (*(char *)(param_1 + 0x14) == '\0') {
        FUN_101bc8b0(param_2);
      }
    }
  }
  FUN_101a22e0();
  return;
}



void __thiscall FUN_100d5670(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_101a22b0();
  FUN_101a26e0(param_2);
  if ((*(int *)(param_1 + 0x10) < 1) && (*(char *)(param_1 + 8) == '\0')) {
    iVar1 = FUN_10306cd0();
    if (iVar1 != 0) {
      FUN_101be6d0(param_2,param_3,param_4);
    }
  }
  FUN_101a22e0();
  return;
}



void __thiscall FUN_100d56e0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 != param_2) {
    if (iVar1 == 0) {
      *param_1 = *(int *)(param_2 + 0xc);
    }
    else {
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    }
    if (*(int *)(param_2 + 0xc) == 0) {
      param_1[1] = *(int *)(param_2 + 8);
    }
    else {
      *(undefined4 *)(*(int *)(param_2 + 0xc) + 8) = *(undefined4 *)(param_2 + 8);
    }
    *(int *)(param_2 + 0xc) = param_2;
    *(int *)(param_2 + 8) = param_2;
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(int *)(param_2 + 8) = param_1[1];
  param_1[1] = param_2;
  if (*(int *)(param_2 + 8) == 0) {
    *param_1 = param_2;
    return;
  }
  *(int *)(*(int *)(param_2 + 8) + 0xc) = param_2;
  return;
}



undefined4 * __fastcall FUN_100d5740(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  *param_1 = &PTR_FUN_103ef17c;
  param_1[0x4001] = 0;
  param_1[0x4002] = 0;
  param_1[0x4003] = 0;
  param_1[0x4004] = 0;
  puVar5 = param_1 + 1;
  iVar4 = 0x1000;
  do {
    puVar5[3] = puVar5;
    puVar5[2] = puVar5;
    uVar2 = FUN_10156810();
    puVar5[1] = uVar2 & 0x7fff;
    *puVar5 = 0;
    puVar5 = puVar5 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar3 = param_1 + 0x2007;
  iVar4 = 0x7ff;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != piVar3 + -2) {
      if (piVar1 == (int *)0x0) {
        param_1[0x4003] = piVar3[1];
      }
      else {
        piVar1[3] = piVar3[1];
      }
      if (piVar3[1] == 0) {
        param_1[0x4004] = *piVar3;
      }
      else {
        *(int *)(piVar3[1] + 8) = *piVar3;
      }
      piVar3[1] = (int)(piVar3 + -2);
      *piVar3 = (int)(piVar3 + -2);
    }
    piVar3[1] = 0;
    *piVar3 = param_1[0x4004];
    piVar1 = piVar3 + -2;
    param_1[0x4004] = piVar1;
    if (*piVar3 == 0) {
      param_1[0x4003] = piVar1;
    }
    else {
      *(int **)(*piVar3 + 0xc) = piVar1;
    }
    piVar3 = piVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return param_1;
}



uint * __thiscall
FUN_100d5810(undefined4 *param_1,uint *param_2,int *param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + param_4 * 4 + 1;
  *puVar1 = param_3;
  if (param_5 != -1) {
    puVar1[1] = param_5;
  }
  FUN_100d56e0(puVar1);
  *param_2 = puVar1[1] << 0xc | param_4;
  (**(code **)(*param_3 + 4))(param_2);
  (**(code **)*param_1)(param_3,*param_2);
  return param_2;
}



void __thiscall FUN_100d5880(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_2;
  iVar3 = param_2 * 4;
  piVar1 = param_1 + param_2 * 4 + 1;
  if ((int *)param_1[iVar3 + 1] != (int *)0x0) {
    param_2 = 0xffffffff;
    (**(code **)(*(int *)param_1[iVar3 + 1] + 4))(&param_2);
    (**(code **)(*param_1 + 4))(*piVar1,piVar1[1] << 0xc | uVar4);
    piVar1[1] = piVar1[1] + 1U & 0x7fff;
    piVar2 = (int *)piVar1[2];
    *piVar1 = 0;
    if (piVar2 != piVar1) {
      if (piVar2 == (int *)0x0) {
        param_1[0x4001] = piVar1[3];
      }
      else {
        piVar2[3] = piVar1[3];
      }
      if (piVar1[3] == 0) {
        param_1[0x4002] = piVar1[2];
      }
      else {
        *(int *)(piVar1[3] + 8) = piVar1[2];
      }
      piVar1[3] = (int)piVar1;
      piVar1[2] = (int)piVar1;
    }
    if (0x7ff < (int)uVar4) {
      FUN_100d56e0(piVar1);
    }
  }
  return;
}



void __fastcall FUN_100d5940(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_103ef17c;
  iVar2 = param_1[0x4001];
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0xc);
    FUN_100d5880((iVar2 - (int)param_1) + -4 >> 4);
    iVar2 = iVar1;
  }
  return;
}



undefined4 FUN_100d5970(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100d5810(param_1,param_2,param_3,param_4);
  return param_1;
}



uint * __thiscall FUN_100d5990(undefined4 *param_1,uint *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = param_1[0x4003];
  if (iVar2 == 0) {
    Warning("CBaseEntityList::AddNonNetworkableEntity: no free slots!\n");
    *param_2 = 0xffffffff;
    return param_2;
  }
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 != iVar2) {
    if (iVar3 == 0) {
      param_1[0x4003] = *(undefined4 *)(iVar2 + 0xc);
    }
    else {
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      param_1[0x4004] = *(undefined4 *)(iVar2 + 8);
    }
    else {
      *(undefined4 *)(*(int *)(iVar2 + 0xc) + 8) = *(undefined4 *)(iVar2 + 8);
    }
    *(int *)(iVar2 + 0xc) = iVar2;
    *(int *)(iVar2 + 8) = iVar2;
  }
  uVar4 = (iVar2 - (int)param_1) + -4 >> 4;
  puVar1 = param_1 + uVar4 * 4 + 1;
  *puVar1 = param_3;
  FUN_100d56e0(puVar1);
  *param_2 = puVar1[1] << 0xc | uVar4;
  (**(code **)(*param_3 + 4))(param_2);
  (**(code **)*param_1)(param_3,*param_2);
  return param_2;
}



void FUN_100d5a50(void)

{
  FUN_100d5880();
  return;
}



void __thiscall FUN_100d5a70(int param_1,int *param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*param_2 + 0x2c))();
  (**(code **)(**(int **)(param_1 + 8) + 0x28))(*pfVar1 - 15.0,pfVar1[1],pfVar1[2]);
  return;
}



// WARNING: Removing unreachable block (ram,0x100d5b07)

undefined4 __thiscall FUN_100d5ae0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  *(int **)(param_1 + 4) = param_2;
  uVar1 = (**(code **)(*param_2 + 0x2c))("$refractamount",&param_2);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return 1;
}



void __fastcall FUN_100d5b20(int param_1)

{
  float10 fVar1;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0x6c))();
    fVar1 = (float10)1 - fVar1;
    fVar1 = fVar1 * fVar1;
    (**(code **)(**(int **)(param_1 + 8) + 0xc))
              ((float)(((float10)1 - fVar1 * fVar1) * (float10)0.25));
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x100d5bc7)

undefined4 __thiscall FUN_100d5ba0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  *(int **)(param_1 + 4) = param_2;
  uVar1 = (**(code **)(*param_2 + 0x2c))("$entityorigin",&param_2);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return 1;
}



void __thiscall FUN_100d5be0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 0x2c))();
  (**(code **)(**(int **)(param_1 + 8) + 0x28))(*puVar1,puVar1[1],puVar1[2]);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100d5c40(void)

{
  if ((_DAT_10569368 & 1) == 0) {
    _DAT_10569368 = _DAT_10569368 | 1;
    FUN_100d4850(&DAT_10569278,"should_never_see_this",0,4,0,0);
    FUN_100d4550(&DAT_105692b4,"m_flLifetime",8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105692f0,"m_flStartSize",0xc,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1056932c,"m_flEndSize",0x10,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_105692b4,3,"DT_EntityParticleTrailInfo");
  return 1;
}



undefined4 * __fastcall FUN_100d5ce0(undefined4 *param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)(param_1 + 2);
  *param_1 = &PTR_FUN_103ef2b8;
  param_1[1] = 0;
  if (*pfVar1 != 4.0) {
    (**(code **)*param_1)(pfVar1);
    *pfVar1 = 4.0;
  }
  pfVar1 = (float *)(param_1 + 3);
  if (*pfVar1 != 2.0) {
    (**(code **)*param_1)(pfVar1);
    *pfVar1 = 2.0;
  }
  pfVar1 = (float *)(param_1 + 4);
  if (*pfVar1 != 3.0) {
    (**(code **)*param_1)(pfVar1);
    *pfVar1 = 3.0;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100d5d80(void)

{
  if ((_DAT_1056945c & 1) == 0) {
    _DAT_1056945c = _DAT_1056945c | 1;
    FUN_100d4850(&DAT_105693a8,"should_never_see_this",0,4,0,0);
    FUN_100d4550(&DAT_105693e4,"m_flFadeStartDist",0x5d8,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10569420,"m_flFadeEndDist",0x5dc,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_105693e4,2,"DT_DetailController");
  return 1;
}



undefined4 FUN_100d5e00(void)

{
  return DAT_10569384;
}



undefined4 * __thiscall FUN_100d5e10(undefined4 *param_1,byte param_2)

{
  bool bVar1;
  
  bVar1 = DAT_10569384 == param_1;
  *param_1 = &PTR_FUN_103ef3ec;
  param_1[1] = &PTR_FUN_103ef33c;
  param_1[2] = &PTR_LAB_103ef300;
  param_1[3] = &PTR_LAB_103ef2e8;
  if (bVar1) {
    DAT_10569384 = (undefined4 *)0x0;
  }
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100d5f10(int param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *(float *)(param_1 + 0x5c);
  if ((!NAN(fVar1) && !NAN(param_2)) && fVar1 < param_2 != (fVar1 == param_2)) {
    do {
      fVar2 = (float10)(**(code **)(*(int *)(param_1 + 0x110) + 4))(0xc1200000,0x41200000);
      *(float *)(param_1 + 0x70) = (float)fVar2;
      fVar2 = (float10)(**(code **)(*(int *)(param_1 + 0x110) + 4))(0xbe4ccccd,0x3e4ccccd);
      *(float *)(param_1 + 0x74) = (float)(fVar2 + (float10)1.0);
      *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) + 0.1;
      fVar1 = *(float *)(param_1 + 0x5c);
    } while ((!NAN(fVar1) && !NAN(param_2)) && fVar1 < param_2 != (fVar1 == param_2));
  }
  return;
}



float10 __thiscall FUN_100d5fa0(int param_1,float param_2)

{
  int *piVar1;
  float *pfVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  float10 fVar9;
  undefined4 uStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  FUN_100d5f10(param_2);
  while( true ) {
    fVar4 = *(float *)(param_1 + 100) - *(float *)(param_1 + 0x60);
    fVar6 = param_2 - *(float *)(param_1 + 0x60);
    if (fVar6 <= fVar4) {
      fVar5 = fVar6;
    }
    else {
      fVar5 = fVar4;
    }
    if (*(float *)(param_1 + 0x68) <= *(float *)(param_1 + 0x44)) {
      if ((*(float *)(param_1 + 0x68) < *(float *)(param_1 + 0x44)) &&
         (fVar5 = *(float *)(param_1 + 0x44) - fVar5 * 15.0, *(float *)(param_1 + 0x44) = fVar5,
         fVar5 < *(float *)(param_1 + 0x68))) {
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x68);
      }
    }
    else {
      fVar5 = fVar5 * 150.0 + *(float *)(param_1 + 0x44);
      *(float *)(param_1 + 0x44) = fVar5;
      if (*(float *)(param_1 + 0x68) < fVar5) {
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x68);
      }
    }
    if (fVar6 <= fVar4) break;
    piVar1 = (int *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 100);
    if (*(char *)(param_1 + 0x6c) == '\0') {
      iVar7 = (**(code **)(*piVar1 + 8))
                        (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
      *(float *)(param_1 + 0x68) = (float)iVar7;
      (**(code **)(*piVar1 + 8))(-*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x2c));
      FUN_10362b70();
      uVar8 = FUN_10362b70();
      *(undefined4 *)(param_1 + 0x40) = uVar8;
      *(undefined1 *)(param_1 + 0x6c) = 1;
      *(float *)(param_1 + 100) = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 100);
    }
    else {
      iVar7 = (**(code **)(*piVar1 + 8))
                        (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
      pcVar3 = *(code **)(*piVar1 + 4);
      *(float *)(param_1 + 0x68) = (float)iVar7;
      *(undefined1 *)(param_1 + 0x6c) = 0;
      fVar9 = (float10)(*pcVar3)(0,*(undefined4 *)(param_1 + 0x24));
      *(float *)(param_1 + 100) =
           (float)(fVar9 + (float10)*(float *)(param_1 + 0x20) + (float10)*(float *)(param_1 + 100))
      ;
    }
  }
  *(float *)(param_1 + 0x60) = param_2;
  pfVar2 = (float *)(param_1 + 0x48);
  uStack_c = 0;
  fStack_8 = (float)*(int *)(param_1 + 0x40) + *(float *)(param_1 + 0x70);
  uStack_4 = 0;
  FUN_1034ac10(&uStack_c,pfVar2);
  fVar4 = *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x44);
  *pfVar2 = *pfVar2 * fVar4;
  *(float *)(param_1 + 0x4c) = fVar4 * *(float *)(param_1 + 0x4c);
  *(float *)(param_1 + 0x50) = fVar4 * *(float *)(param_1 + 0x50);
  return (float10)param_2 + (float10)0.01;
}



void __thiscall FUN_100d6160(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[2];
  if (-1 < iVar2) {
    uVar1 = param_1[1];
    uVar3 = param_2 + uVar1;
    if (iVar2 == 0) {
      if (uVar1 == 0) {
        uVar1 = 4;
      }
      for (; (int)uVar1 < (int)uVar3; uVar1 = uVar1 * 2) {
      }
    }
    else {
      uVar1 = ((int)(uVar3 - 1) / iVar2 + 1) * iVar2;
    }
    if ((int)(uVar1 & 0xffff) < (int)uVar3) {
      if (((short)uVar1 == 0) && ((int)uVar3 < 0x10000)) {
        uVar1 = uVar1 - 1;
      }
      else {
        if ((uVar3 & 0xffff) != uVar3) {
          return;
        }
        do {
          uVar1 = (int)(uVar1 + uVar3) / 2;
        } while ((int)(uVar1 & 0xffff) < (int)uVar3);
      }
    }
    param_1[1] = uVar1;
    if (*param_1 != 0) {
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 * 8);
    *param_1 = iVar2;
  }
  return;
}



uint __thiscall FUN_100d6210(int *param_1,char param_2)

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
        if (DAT_10569464 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10569464 = DAT_10569464 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_10569460 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10569460 = DAT_10569460 + 1;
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



void __thiscall FUN_100d63b0(undefined4 *param_1,undefined4 param_2,float param_3,float param_4)

{
  float *pfVar1;
  float *pfVar2;
  
  param_1[0x1d] = 0x3f800000;
  param_1[0x1e] = param_2;
  param_1[0x1c] = 0x3f800000;
  pfVar1 = (float *)(param_1 + 1);
  param_1[0x17] = param_4;
  param_1[0x19] = param_4;
  param_1[0x18] = param_4;
  if ((float)param_1[0x18] != *pfVar1) {
    (**(code **)*param_1)(pfVar1);
    *pfVar1 = (float)param_1[0x18];
  }
  if ((float)param_1[2] != param_3) {
    (**(code **)*param_1)(param_1 + 2);
    param_1[2] = param_3;
  }
  (**(code **)param_1[0x1f])(param_3);
  (**(code **)param_1[0x44])(param_3);
  pfVar1 = (float *)(param_1 + 0x15);
  if ((float)param_1[0x15] != param_3) {
    (**(code **)*param_1)(pfVar1);
    *pfVar1 = param_3;
  }
  pfVar2 = (float *)(param_1 + 0x16);
  param_1[0x10] = *pfVar1;
  if (param_4 != *pfVar2) {
    (**(code **)*param_1)(pfVar2);
    *pfVar2 = param_3;
  }
  param_1[0x11] = *pfVar2;
  *(undefined1 *)(param_1 + 0x1b) = 1;
  param_1[0x1a] = *pfVar2;
  return;
}



void FUN_100d6480(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = DAT_10506eb4;
  while (uVar1 != 0xffff) {
    iVar3 = (uint)uVar1 * 8;
    iVar2 = *(int *)(iVar3 + DAT_10506ea8);
    *(undefined4 *)(iVar2 + 0x48) = 0;
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x50) = 0;
    uVar1 = *(ushort *)(iVar3 + 6 + DAT_10506ea8);
  }
  return;
}



void FUN_100d64d0(undefined4 *param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = (uint)DAT_10506eb4;
  for (uVar7 = uVar8; uVar7 != 0xffff; uVar7 = (uint)*(ushort *)(DAT_10506ea8 + uVar7 * 8 + 6)) {
    iVar2 = *(int *)(DAT_10506ea8 + uVar7 * 8);
    fVar4 = *(float *)(iVar2 + 0x30) - *param_2;
    fVar5 = *(float *)(iVar2 + 0x34) - param_2[1];
    fVar6 = *(float *)(iVar2 + 0x38) - param_2[2];
    if (SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4) < (float)*(int *)(iVar2 + 0x14)) {
      *param_1 = *(undefined4 *)(iVar2 + 0x48);
      uVar3 = *(undefined4 *)(iVar2 + 0x50);
      param_1[1] = *(undefined4 *)(iVar2 + 0x4c);
      param_1[2] = uVar3;
      return;
    }
  }
  while( true ) {
    if (uVar8 == 0xffff) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    piVar1 = (int *)(DAT_10506ea8 + uVar8 * 8);
    iVar2 = *piVar1;
    if ((float)*(int *)(iVar2 + 0x14) == -1.0) break;
    uVar8 = (uint)*(ushort *)((int)piVar1 + 6);
  }
  *param_1 = *(undefined4 *)(iVar2 + 0x48);
  uVar3 = *(undefined4 *)(iVar2 + 0x50);
  param_1[1] = *(undefined4 *)(iVar2 + 0x4c);
  param_1[2] = uVar3;
  return;
}



void __fastcall FUN_100d65d0(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  if (*(short *)((int)param_1 + 0x16) != -1) {
    uVar3 = *(ushort *)(param_1 + 3);
    while (uVar3 != 0xffff) {
      iVar1 = *param_1 + (uint)uVar3 * 0xc;
      uVar2 = *(ushort *)(iVar1 + 10);
      *(ushort *)(iVar1 + 8) = uVar3;
      if (uVar2 == 0xffff) {
        uVar3 = *(ushort *)(param_1 + 4);
      }
      else {
        uVar3 = uVar2;
      }
      *(ushort *)(iVar1 + 10) = uVar3;
      uVar3 = uVar2;
    }
    if ((short)param_1[3] != -1) {
      *(short *)(param_1 + 4) = (short)param_1[3];
    }
    *(undefined2 *)(param_1 + 3) = 0xffff;
    *(undefined2 *)((int)param_1 + 0xe) = 0xffff;
    *(undefined2 *)((int)param_1 + 0x12) = 0;
  }
  return;
}



ushort __thiscall FUN_100d6640(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_100d6210(0);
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



uint __thiscall FUN_100d66c0(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  uint in_EAX;
  undefined2 extraout_var;
  uint uVar3;
  
  uVar1 = *(ushort *)(param_1 + 3);
  if (uVar1 != 0xffff) {
    while( true ) {
      uVar3 = (uint)uVar1;
      in_EAX = *param_1 + uVar3 * 8;
      if (*(int *)(*param_1 + uVar3 * 8) == *param_2) break;
      uVar1 = *(ushort *)(in_EAX + 6);
      if (uVar1 == 0xffff) {
        return in_EAX & 0xffffff00;
      }
    }
    if (uVar1 != 0xffff) {
      FUN_1021eef0(uVar3);
      iVar2 = param_1[4];
      *(short *)(*param_1 + 6 + uVar3 * 8) = (short)iVar2;
      *(ushort *)(param_1 + 4) = uVar1;
      return CONCAT31((int3)(CONCAT22(extraout_var,(short)iVar2) >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}



undefined4 * __fastcall FUN_100d6730(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_103ef6b4;
  local_4 = param_1;
  CUniformRandomStream::CUniformRandomStream((CUniformRandomStream *)(param_1 + 0x1f));
  CUniformRandomStream::CUniformRandomStream((CUniformRandomStream *)(param_1 + 0x44));
  param_1[0x6b] = 0x41200000;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  *(undefined2 *)((int)param_1 + 0x1c6) = 0xffff;
  *(undefined2 *)(param_1 + 0x6f) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1be) = 0xffff;
  *(undefined2 *)(param_1 + 0x70) = 0xffff;
  param_1[0x72] = param_1[0x6c];
  *(undefined2 *)((int)param_1 + 0x1c2) = 0;
  *(undefined2 *)(param_1 + 0x71) = 0;
  param_1[0x6a] = 0xff7fffff;
  param_1[0x74] = 0x41200000;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  *(undefined2 *)((int)param_1 + 0x1ea) = 0xffff;
  *(undefined2 *)(param_1 + 0x78) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1e2) = 0xffff;
  *(undefined2 *)(param_1 + 0x79) = 0xffff;
  param_1[0x7b] = param_1[0x75];
  *(undefined2 *)((int)param_1 + 0x1e6) = 0;
  *(undefined2 *)(param_1 + 0x7a) = 0;
  param_1[0x73] = 0xff7fffff;
  param_1[0x69] = 0;
  local_4 = param_1;
  FUN_100d6640(&local_4);
  return param_1;
}



void __fastcall FUN_100d6830(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_103ef6b4;
  if (param_1[0x69] != 0) {
    local_4 = param_1;
    piVar2 = (int *)FUN_1015f130();
    (**(code **)(*piVar2 + 0x14))(param_1[0x69]);
  }
  local_4 = param_1;
  FUN_100d66c0(&local_4);
  FUN_100d65d0();
  if (-1 < (int)param_1[0x77]) {
    iVar1 = param_1[0x75];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x75] = 0;
    }
    param_1[0x76] = 0;
  }
  FUN_100d65d0();
  if (-1 < (int)param_1[0x6e]) {
    iVar1 = param_1[0x6c];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x6c] = 0;
    }
    param_1[0x6d] = 0;
  }
  return;
}



void FUN_100d68e0(void)

{
  DAT_10569468 = 0;
  return;
}



int FUN_100d68f0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_10569478) {
    piVar2 = DAT_1056946c;
    do {
      if (*piVar2 == param_1) {
        if (DAT_1056946c + iVar1 * 3 == (int *)0x0) {
          return -1;
        }
        return (DAT_1056946c + iVar1 * 3)[1];
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar1 < DAT_10569478);
  }
  return -1;
}



undefined4 FUN_100d6940(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_10164630(param_1);
  if ((iVar2 < 0) ||
     (puVar1 = (undefined4 *)(DAT_1056946c + iVar2 * 0xc), puVar1 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  return *puVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100d6970(void)

{
  FUN_10164700();
  DAT_10569478 = 0;
  if (DAT_10569474 < 0) {
    _DAT_10506ec4 = _DAT_10506ec4 + 1;
    _DAT_1056947c = DAT_1056946c;
    return;
  }
  if (DAT_1056946c != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(DAT_1056946c);
    DAT_1056946c = 0;
  }
  _DAT_10506ec4 = _DAT_10506ec4 + 1;
  _DAT_10569470 = 0;
  _DAT_1056947c = DAT_1056946c;
  return;
}



int * FUN_100d69e0(undefined4 param_1,int param_2,byte param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = FUN_103536e0(DAT_10569478);
  piVar1 = (int *)(DAT_1056946c + iVar3 * 0xc);
  *piVar1 = param_2;
  uVar2 = FUN_101647e0(param_1,iVar3);
  iVar3 = DAT_10569468;
  *(undefined2 *)(piVar1 + 2) = uVar2;
  *(ushort *)((int)piVar1 + 10) = (ushort)param_3;
  piVar1[1] = param_4;
  if (iVar3 < param_2) {
    DAT_10569468 = param_2;
  }
  return piVar1;
}



undefined4 FUN_100d6a40(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10164630(param_1);
  if ((-1 < iVar1) && (DAT_1056946c + iVar1 * 3 != (int *)0x0)) {
    return 0;
  }
  iVar1 = 0;
  if (0 < DAT_10569478) {
    piVar2 = DAT_1056946c;
    do {
      if (*piVar2 == param_2) {
        if (DAT_1056946c + iVar1 * 3 != (int *)0x0) {
          return 0;
        }
        break;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar1 < DAT_10569478);
  }
  FUN_100d69e0(param_1,param_2,0,param_3);
  return 1;
}



undefined4 FUN_100d6ab0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_10164630(param_1);
  if ((iVar1 < 0) ||
     (puVar2 = (undefined4 *)(DAT_1056946c + iVar1 * 0xc), puVar2 == (undefined4 *)0x0)) {
    puVar2 = (undefined4 *)FUN_100d69e0(param_1,DAT_10569468 + 1,1,1);
  }
  else if (*(short *)((int)puVar2 + 10) == 0) {
    Warning("***\nShared<->Private Event collision!\n***\n");
    return 0xffffffff;
  }
  return *puVar2;
}



void FUN_100d6b10(void)

{
  FUN_100d6a40("AE_EMPTY",0,1);
  FUN_100d6a40("AE_NPC_LEFTFOOT",1,1);
  FUN_100d6a40("AE_NPC_RIGHTFOOT",2,1);
  FUN_100d6a40("AE_NPC_BODYDROP_LIGHT",3,1);
  FUN_100d6a40("AE_NPC_BODYDROP_HEAVY",4,1);
  FUN_100d6a40("AE_NPC_SWISHSOUND",5,1);
  FUN_100d6a40("AE_NPC_180TURN",6,1);
  FUN_100d6a40("AE_NPC_ITEM_PICKUP",7,1);
  FUN_100d6a40("AE_NPC_WEAPON_DROP",8,1);
  FUN_100d6a40("AE_NPC_WEAPON_SET_SEQUENCE_NAME",9,1);
  FUN_100d6a40("AE_NPC_WEAPON_SET_SEQUENCE_NUMBER",10,1);
  FUN_100d6a40("AE_NPC_WEAPON_SET_ACTIVITY",0xb,1);
  FUN_100d6a40("AE_NPC_HOLSTER",0xc,1);
  FUN_100d6a40("AE_NPC_DRAW",0xd,1);
  FUN_100d6a40("AE_NPC_WEAPON_FIRE",0xe,9);
  FUN_100d6a40("AE_CL_PLAYSOUND",0xf,0x10);
  FUN_100d6a40("AE_SV_PLAYSOUND",0x10,1);
  FUN_100d6a40("AE_CL_STOPSOUND",0x11,0x10);
  FUN_100d6a40("AE_START_SCRIPTED_EFFECT",0x12,1);
  FUN_100d6a40("AE_STOP_SCRIPTED_EFFECT",0x13,1);
  FUN_100d6a40("AE_CLIENT_EFFECT_ATTACH",0x14,0x10);
  FUN_100d6a40("AE_MUZZLEFLASH",0x15,0x10);
  FUN_100d6a40("AE_NPC_MUZZLEFLASH",0x16,0x10);
  FUN_100d6a40("AE_THUMPER_THUMP",0x17,1);
  FUN_100d6a40("AE_AMMOCRATE_PICKUP_AMMO",0x18,1);
  FUN_100d6a40("AE_NPC_RAGDOLL",0x19,1);
  FUN_100d6a40("AE_NPC_ADDGESTURE",0x1a,1);
  FUN_100d6a40("AE_NPC_RESTARTGESTURE",0x1b,1);
  FUN_100d6a40("AE_NPC_ATTACK_BROADCAST",0x1c,1);
  FUN_100d6a40("AE_NPC_HURT_INTERACTION_PARTNER",0x1d,1);
  FUN_100d6a40("AE_NPC_SET_INTERACTION_CANTDIE",0x1e,1);
  FUN_100d6a40("AE_SV_DUSTTRAIL",0x1f,1);
  FUN_100d6a40("AE_CL_CREATE_PARTICLE_EFFECT",0x20,0x10);
  FUN_100d6a40("AE_CL_CREATE_PARTICLE_BRASS",0x21,0x10);
  FUN_100d6a40("AE_RAGDOLL",0x22,1);
  FUN_100d6a40("AE_CL_ENABLE_BODYGROUP",0x23,0x10);
  FUN_100d6a40("AE_CL_DISABLE_BODYGROUP",0x24,0x10);
  FUN_100d6a40("AE_CL_BODYGROUP_SET_VALUE",0x25,0x10);
  FUN_100d6a40("AE_WPN_PRIMARYATTACK",0x26,0x11);
  FUN_100d6a40("AE_WPN_INCREMENTAMMO",0x27,0x11);
  FUN_100d6a40("AE_WPN_HIDE",0x28,0x11);
  FUN_100d6a40("AE_WPN_UNHIDE",0x29,0x11);
  FUN_100d6a40("AE_FOOTSTEP_LEFT",0x2a,0x11);
  FUN_100d6a40("AE_FOOTSTEP_RIGHT",0x2b,0x11);
  FUN_100d6a40("AE_ATTACK_START",0x2c,0x11);
  FUN_100d6a40("AE_ATTACK_HIT",0x2d,0x19);
  FUN_100d6a40("AE_ATTACK_END",0x2e,0x19);
  FUN_100d6a40("AE_OPTIONAL_END",0x2f,0x11);
  FUN_100d6a40("AE_HIDE_WEAPON",0x30,0x11);
  FUN_100d6a40("AE_PICKUP_CLIPIN",0x31,0x19);
  FUN_100d6a40("AE_PICKUP_CHARGING",0x32,0x19);
  FUN_100d6a40("AE_PICKUP_FASSIST",0x33,0x19);
  FUN_100d6a40("AE_RELOAD_CLIPOUT",0x34,0x19);
  FUN_100d6a40("AE_RELOAD_CLIPIN",0x35,0x19);
  FUN_100d6a40("AE_RELOAD_EMPTY_CLIPOUT",0x36,0x19);
  FUN_100d6a40("AE_RELOAD_EMPTY_CLIPIN",0x37,0x19);
  FUN_100d6a40("AE_RELOAD_EMPTY_CLIPIN2",0x38,0x19);
  FUN_100d6a40("AE_RELOAD_SHELL_INSERT",0x39,9);
  FUN_100d6a40("AE_RELOAD_PUMPEND",0x3a,0x19);
  FUN_100d6a40("AE_LOCK_STATE_CHANGED",0x3b,1);
  FUN_100d6a40("AE_TUG_INCAP",0x3c,1);
  FUN_100d6a40("AE_HIT_HEAD_FRONT",0x3d,0x11);
  FUN_100d6a40("AE_HIT_HEAD_BACK",0x3e,0x11);
  FUN_100d6a40("AE_HIT_STOMACH",0x3f,0x11);
  FUN_100d6a40("AE_HIT_CHEST",0x40,0x11);
  FUN_100d6a40("AE_HIT_BACK_UPPER",0x41,0x11);
  FUN_100d6a40("AE_HIT_BACK_LOWER",0x42,0x11);
  FUN_100d6a40("AE_HIT_SHOULDER_RIGHT_FRONT",0x43,0x11);
  FUN_100d6a40("AE_HIT_SHOULDER_RIGHT_BACK",0x44,0x11);
  FUN_100d6a40("AE_HIT_SHOULDER_LEFT_FRONT",0x45,0x11);
  FUN_100d6a40("AE_HIT_SHOULDER_LEFT_BACK",0x46,0x11);
  FUN_100d6a40("AE_HIT_LEG_RIGHT_FRONT",0x47,0x11);
  FUN_100d6a40("AE_HIT_LEG_RIGHT_BACK",0x48,0x11);
  FUN_100d6a40("AE_HIT_LEG_LEFT_FRONT",0x49,0x11);
  FUN_100d6a40("AE_HIT_LEG_LEFT_BACK",0x4a,0x11);
  FUN_100d6a40("AE_HIT_ARM_RIGHT_SEVERED",0x4b,0x11);
  FUN_100d6a40("AE_HIT_ARM_LEFT_SEVERED",0x4c,0x11);
  FUN_100d6a40("AE_HIT_LEG_RIGHT_SEVERED",0x4d,0x11);
  FUN_100d6a40("AE_HIT_LEG_LEFT_SEVERED",0x4e,0x11);
  FUN_100d6a40("AE_HIT_FRONT",0x4f,0x11);
  FUN_100d6a40("AE_HIT_BACK",0x50,0x11);
  FUN_100d6a40("AE_HIT_LEFT",0x51,0x11);
  FUN_100d6a40("AE_HIT_RIGHT",0x52,0x11);
  return;
}



char * FUN_100d6fd0(char *param_1,char *param_2,int param_3,undefined1 *param_4,undefined *param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  if ((param_1 == (char *)0x0) || (param_3 < 2)) {
    return (char *)0x0;
  }
  if (DAT_10569690 == '\0') {
    FUN_102e4990(&DAT_10569588,&DAT_103efdd8);
    FUN_102e4990(&DAT_10569488,"{}()\':");
    DAT_10569690 = '\x01';
  }
  if ((param_5 == (undefined *)0x0) && (param_5 = &DAT_10569588, DAT_10569691 == '\0')) {
    param_5 = &DAT_10569488;
  }
  iVar4 = 0;
  *param_2 = '\0';
LAB_100d7050:
  cVar2 = *param_1;
  while (iVar3 = (int)cVar2, iVar3 < 0x21) {
    if (iVar3 == 0) {
      return (char *)0x0;
    }
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  if (iVar3 == 0x2f) {
    if (param_1[1] == '/') {
      cVar2 = *param_1;
      while ((cVar2 != '\0' && (cVar2 != '\n'))) {
        pcVar1 = param_1 + 1;
        param_1 = param_1 + 1;
        cVar2 = *pcVar1;
      }
    }
    else {
      if (param_1[1] != '*') goto LAB_100d710b;
      pcVar1 = param_1 + 2;
      param_1 = param_1 + 2;
      cVar2 = *pcVar1;
      while (cVar2 != '\0') {
        if ((cVar2 == '*') && (param_1[1] == '/')) {
          param_1 = param_1 + 2;
          break;
        }
        pcVar1 = param_1 + 1;
        param_1 = param_1 + 1;
        cVar2 = *pcVar1;
      }
    }
    goto LAB_100d7050;
  }
  if (iVar3 == 0x22) {
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 1;
    }
    cVar2 = param_1[1];
    param_1 = param_1 + 2;
    if (cVar2 == '\"') goto LAB_100d713f;
    goto LAB_100d70e0;
  }
LAB_100d710b:
  if (param_5[iVar3] != '\0') {
    *param_2 = cVar2;
    param_2[1] = '\0';
    return param_1 + 1;
  }
  do {
    param_2[iVar4] = (char)iVar3;
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 1;
    if ((iVar4 == param_3 + -1) || (iVar3 = (int)*param_1, param_5[iVar3] != '\0')) break;
  } while (0x20 < iVar3);
LAB_100d713f:
  param_2[iVar4] = '\0';
  return param_1;
LAB_100d70e0:
  if (cVar2 == '\0') goto LAB_100d713f;
  param_2[iVar4] = cVar2;
  iVar4 = iVar4 + 1;
  if (iVar4 == param_3 + -1) goto LAB_100d713f;
  cVar2 = *param_1;
  param_1 = param_1 + 1;
  if (cVar2 == '\"') {
    param_2[iVar4] = '\0';
    return param_1;
  }
  goto LAB_100d70e0;
}



void FUN_100d7150(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100d6fd0(param_1,param_2,param_3,param_4,0);
  return;
}



void __fastcall FUN_100d7170(undefined1 *param_1)

{
  *param_1 = 1;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  return;
}



void __thiscall FUN_100d7180(int param_1,undefined1 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined1 *)(param_1 + 10) = param_2;
  return;
}



void __fastcall FUN_100d71a0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
  if (cVar1 != '\0') {
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102de100("FlashlightState");
    }
    FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
    FUN_102def10("entindex",*(undefined4 *)(param_1 + 4));
    FUN_102def10("flashlightHandle",*(undefined2 *)(param_1 + 8));
    FUN_102defa0("flashlightState",0);
    FUN_1027a980(0,uVar3);
    FUN_102df1f0();
  }
  if (*(short *)(param_1 + 8) != -1) {
    (**(code **)(*(int *)PTR_DAT_10503d4c + 0x50))(*(short *)(param_1 + 8));
    *(undefined2 *)(param_1 + 8) = 0xffff;
  }
  return;
}



undefined4 __fastcall FUN_100d7260(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  uVar2 = *(uint *)(param_1 + 0x1898 + iVar3 * 4);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



void FUN_100d72b0(void)

{
  FUN_100d71a0();
  FUN_102d7930();
  FUN_102d7930();
  return;
}



void FUN_100d72d0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar1 = *(float *)(DAT_10569894 + 0x2c);
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = *(float *)(DAT_10569804 + 0x2c);
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  fVar7 = *(float *)(DAT_1056984c + 0x2c);
  fVar8 = param_3[1];
  fVar9 = param_3[2];
  *param_4 = *param_3 * fVar7 + *param_2 * fVar4 + *param_1 * fVar1;
  param_4[1] = fVar8 * fVar7 + fVar5 * fVar4 + fVar2 * fVar1;
  param_4[2] = fVar7 * fVar9 + fVar6 * fVar4 + fVar3 * fVar1;
  return;
}



void __thiscall FUN_100d7360(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (param_2 == (char *)0x0) {
    param_2 = PTR_DAT_10506f68;
  }
  if ((*(int *)(param_1 + 0x24) != 0) && (iVar1 = FUN_102da170(param_1 + 0x2c,param_2), iVar1 == 0))
  {
    return;
  }
  if (param_2 == PTR_DAT_10506f68) {
    pcVar2 = "effects/flashlight001";
  }
  else {
    pcVar2 = param_2;
  }
  FUN_102d7960(pcVar2,"Other textures",1,0);
  FUN_102db010(param_1 + 0x2c,param_2,0x40);
  return;
}



void __fastcall FUN_100d73d0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_103efe34;
  FUN_100d71a0();
  FUN_102d7930();
  FUN_102d7930();
  return;
}



undefined1 * __thiscall
FUN_100d75a0(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_10121400();
  FUN_10121400();
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(undefined2 *)(param_1 + 8) = 0xffff;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  *(undefined4 *)(param_1 + 4) = param_2;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0x18) = param_6;
  param_1[0x1c] = 1;
  *param_1 = 0;
  FUN_100d7360(param_3);
  FUN_102d7960("effects/muzzleflash_light","Other textures",1,0x80000);
  return param_1;
}



undefined4 __thiscall FUN_100d7620(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)(**(code **)(*param_2 + 0x1c))();
  if (piVar2 == (int *)0x0) {
    return 1;
  }
  piVar3 = (int *)(**(code **)(*piVar2 + 0xa0))();
  if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x318))(), cVar1 != '\0')) {
    return 0;
  }
  if ((piVar2 != *(int **)(param_1 + 4)) && (piVar2 != *(int **)(param_1 + 8))) {
    if ((*(char *)(param_1 + 0xc) != '\0') &&
       (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) {
      return 0;
    }
    if ((piVar2[0xc9] != 1) && (piVar2[0xc9] != 3)) {
      return 1;
    }
  }
  return 0;
}



undefined4 __thiscall
FUN_100d76a0(float param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,undefined4 param_7,char param_8)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 unaff_ESI;
  bool bVar7;
  float10 fVar8;
  float *pfStack_18c;
  float *pfStack_188;
  float *pfStack_184;
  float *pfStack_180;
  float *pfStack_17c;
  float *pfStack_178;
  undefined1 *puStack_174;
  float fVar9;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  float afStack_158 [3];
  undefined4 uStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_124;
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
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined4 local_e4;
  undefined **local_dc;
  int *local_d8;
  float fStack_d4;
  undefined1 local_d0 [4];
  undefined1 auStack_cc [4];
  float fStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  float fStack_a4;
  char cStack_9a;
  char cStack_99;
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [12];
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  
  local_e4 = *(undefined4 *)(DAT_10569bac + 0x2c);
  bVar7 = *(int *)(DAT_10569a44 + 0x30) != 0;
  puStack_174 = *(undefined1 **)((int)param_1 + 4);
  uStack_15c = (float)CONCAT13(bVar7,(undefined3)uStack_15c);
  pfStack_178 = (float *)0x100d76dc;
  local_130 = param_1;
  piVar4 = (int *)FUN_1016d050();
  if (piVar4 == (int *)0x0) {
    puStack_174 = (undefined1 *)0xffffffff;
    pfStack_178 = (float *)0x100d76ec;
    piVar4 = (int *)FUN_101fb220();
    if (piVar4 == (int *)0x0) {
      return 0;
    }
  }
  local_dc = &PTR_FUN_103efe58;
  uStack_14c = (float)CONCAT13((char)piVar4[0x47] == '\t',(undefined3)uStack_14c);
  local_d0[0] = param_8 == '\0';
  puStack_174 = (undefined1 *)0x100d7738;
  local_d8 = piVar4;
  cVar2 = (**(code **)(*piVar4 + 0x220))();
  if (cVar2 == '\0') {
    fStack_d4 = 0.0;
  }
  else {
    puStack_174 = (undefined1 *)0x100d7743;
    fStack_d4 = (float)FUN_100d7260();
  }
  puStack_174 = auStack_cc;
  pfStack_178 = param_5;
  pfStack_17c = param_4;
  pfStack_180 = param_3;
  pfStack_184 = (float *)0x100d7777;
  (**(code **)(*piVar4 + 0x40c))();
  fVar9 = (float)local_dc + *param_2;
  fStack_164 = param_2[1] + (float)local_d8;
  fStack_160 = param_2[2] + fStack_d4;
  cVar2 = (char)((uint)unaff_ESI >> 0x18);
  if (!bVar7) {
    pfStack_184 = (float *)0x100d77ba;
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x25c))();
    pfStack_184 = (float *)0x100d77c6;
    pfVar6 = (float *)(**(code **)(piVar4[1] + 4))();
    fStack_10c = *pfVar5 + *pfVar6;
    pfStack_188 = (float *)auStack_ec;
    fStack_108 = pfVar6[1] + pfVar5[1];
    pfStack_184 = (float *)local_d0;
    fStack_104 = pfVar6[2] + pfVar5[2];
    pfStack_18c = (float *)0x200400b;
    uStack_14c = 2.0;
    fStack_148 = 2.0;
    fStack_144 = 2.0;
    afStack_158[0] = -2.0;
    afStack_158[1] = -2.0;
    afStack_158[2] = -2.0;
    FUN_1001a030(&fStack_10c,afStack_158 + -4,afStack_158,&uStack_14c);
    if (cVar2 != '\0') {
      afStack_158[0] = 0.0;
      afStack_158[1] = 0.0;
      afStack_158[2] = 0.0;
      uStack_14c = 2.0;
      fStack_148 = 2.0;
      fStack_144 = 2.0;
      local_130 = -2.0;
      fStack_12c = -2.0;
      fStack_128 = -2.0;
      pfStack_184 = (float *)0x0;
      pfStack_188 = (float *)0x10;
      pfStack_18c = (float *)0x0;
      (**(code **)(*DAT_1054ca1c + 4))(&fStack_c4,&local_130,&uStack_14c,afStack_158,0,0xff);
      if (((fStack_c8 < 1.0) || (uStack_c0._2_1_ != '\0')) || (uStack_c0._3_1_ != '\0')) {
        (**(code **)(*DAT_1054ca1c + 0xc))(&fStack_f4,auStack_e8,0xff,0x80,0x80,1,0);
      }
      else {
        (**(code **)(*DAT_1054ca1c + 0xc))(&fStack_f4,auStack_e8,0xff,0,0,1,0);
      }
    }
    if (((fStack_a4 < 1.0) || (cStack_9a != '\0')) || (cStack_99 != '\0')) {
      fStack_164 = uStack_c0;
      fStack_160 = fStack_bc;
      param_1 = fStack_140;
      fVar9 = fStack_c4;
      goto LAB_100d79bc;
    }
    pfStack_184 = &fStack_10c;
    pfStack_188 = (float *)0x100d7969;
    cVar3 = FUN_1001d460();
    param_1 = fStack_140;
    if (cVar3 == '\0') {
      goto LAB_100d79bc;
    }
  }
  fStack_164 = param_2[1];
  fStack_160 = param_2[2];
  fVar9 = *param_2;
LAB_100d79bc:
  fVar1 = *(float *)(DAT_10569924 + 0x2c);
  fStack_118 = *param_4;
  fStack_114 = param_4[1];
  fStack_110 = param_4[2];
  uStack_14c = *param_3 * fVar1 + fVar9;
  fStack_100 = *param_5;
  fStack_148 = param_3[1] * fVar1 + fStack_164;
  fStack_fc = param_5[1];
  fStack_f8 = param_5[2];
  pfStack_184 = &fStack_13c;
  fStack_144 = param_3[2] * fVar1 + fStack_160;
  fStack_13c = uStack_14c - fVar9;
  fStack_138 = fStack_148 - fStack_164;
  fStack_134 = fStack_144 - fStack_160;
  pfStack_188 = (float *)0x100d7a47;
  FUN_1034a2e0();
  pfStack_188 = &fStack_118;
  pfStack_18c = (float *)0x100d7a53;
  FUN_1034a2e0();
  pfStack_18c = &fStack_100;
  FUN_1034a2e0();
  fVar1 = fStack_13c * fStack_100 + fStack_f8 * fStack_134 + fStack_fc * fStack_138;
  fStack_100 = fStack_100 - fStack_13c * fVar1;
  fStack_fc = fStack_fc - fStack_138 * fVar1;
  fStack_f8 = fStack_f8 - fVar1 * fStack_134;
  FUN_1034a2e0(&fStack_100);
  fVar1 = fStack_13c * fStack_118 + fStack_110 * fStack_134 + fStack_114 * fStack_138;
  fStack_118 = fStack_118 - fStack_13c * fVar1;
  fStack_114 = fStack_114 - fStack_138 * fVar1;
  fStack_110 = fStack_110 - fVar1 * fStack_134;
  FUN_1034a2e0(&fStack_118);
  fVar1 = fStack_118 * fStack_100 + fStack_110 * fStack_f8 + fStack_114 * fStack_fc;
  fStack_118 = fStack_118 - fVar1 * fStack_100;
  fStack_114 = fStack_114 - fStack_fc * fVar1;
  fStack_110 = fStack_110 - fVar1 * fStack_f8;
  FUN_1034a2e0(&fStack_118);
  local_130 = 1.5;
  fStack_12c = 1.5;
  fStack_128 = 1.5;
  afStack_158[0] = -1.5;
  afStack_158[1] = -1.5;
  afStack_158[2] = -1.5;
  FUN_1001a030(afStack_158 + -4,&uStack_14c,afStack_158,&local_130,0x200408b,auStack_ec,auStack_78);
  if (cVar2 != '\0') {
    local_130 = 0.0;
    fStack_12c = 0.0;
    fStack_128 = 0.0;
    afStack_158[0] = 4.0;
    afStack_158[1] = 4.0;
    afStack_158[2] = 4.0;
    uStack_14c = -4.0;
    fStack_148 = -4.0;
    fStack_144 = -4.0;
    pfStack_184 = (float *)0x0;
    pfStack_188 = (float *)0x10;
    pfStack_18c = (float *)0xff;
    (**(code **)(*DAT_1054ca1c + 4))(&fStack_6c,&uStack_14c,afStack_158,&local_130,0,0);
    (**(code **)(*DAT_1054ca1c + 0xc))(&pfStack_18c,auStack_90,0xff,0,0,0,0);
  }
  fStack_140 = 0.0;
  fStack_f0 = (fStack_64 - fStack_160) * (fStack_64 - fStack_160) +
              (fStack_68 - fStack_164) * (fStack_68 - fStack_164) +
              (fStack_6c - fVar9) * (fStack_6c - fVar9);
  local_130 = SQRT(fStack_f0);
  fStack_12c = 0.0;
  fStack_128 = 0.0;
  uStack_124 = 0;
  if (local_130 < fStack_f4) {
    if (bVar7) {
      fStack_140 = *(float *)(DAT_10569b1c + 0x2c);
      fStack_f0 = fStack_140;
    }
    else {
      fStack_140 = fStack_f4 - local_130;
      pfStack_184 = (float *)local_d0;
      local_130 = 1.5;
      fStack_12c = 1.5;
      pfStack_188 = (float *)auStack_ec;
      fStack_128 = 1.5;
      pfStack_18c = (float *)0x200408b;
      afStack_158[0] = -1.5;
      afStack_158[1] = -1.5;
      afStack_158[2] = -1.5;
      fVar1 = fStack_140 - 0.1;
      uStack_14c = fVar9 - fVar1 * fStack_13c;
      fStack_148 = fStack_164 - fStack_138 * fVar1;
      fStack_144 = fStack_160 - fStack_134 * fVar1;
      fVar1 = *(float *)(DAT_10569bf4 + 0x2c) * fStack_f4;
      fStack_10c = fVar9 - fVar1 * fStack_13c;
      fStack_108 = fStack_164 - fStack_138 * fVar1;
      fStack_104 = fStack_160 - fVar1 * fStack_134;
      fStack_f0 = fStack_140;
      FUN_1001a030(&fStack_10c,&uStack_14c,afStack_158,&local_130);
      if (cVar2 != '\0') {
        pfStack_184 = (float *)0x0;
        pfStack_188 = (float *)&DAT_00000001;
        pfStack_18c = (float *)0xff;
        (**(code **)(*DAT_1054ca1c + 0xc))(local_d0,&fStack_c4,0xff,0);
      }
      if (((fStack_a4 < 1.0) || (cStack_9a != '\0')) || (cStack_99 != '\0')) {
        local_130 = fStack_c4 - fVar9;
        fStack_12c = uStack_c0 - fStack_164;
        fStack_128 = fStack_bc - fStack_160;
        pfStack_184 = (float *)0x100d7e9c;
        fVar8 = (float10)FUN_1001c5d0();
        if (fVar8 - (float10)0.1 < (float10)fStack_f0) {
          fStack_140 = (float)(fVar8 - (float10)0.1);
        }
      }
    }
  }
  if (cVar2 != '\0') {
    local_130 = 0.0;
    fStack_12c = 0.0;
    fStack_128 = 0.0;
    afStack_158[0] = 2.0;
    afStack_158[1] = 2.0;
    afStack_158[2] = 2.0;
    uStack_14c = -2.0;
    fStack_148 = -2.0;
    fStack_144 = -2.0;
    fVar1 = *(float *)((int)param_1 + 0x20);
    fStack_10c = fVar9 - fStack_13c * fVar1;
    fStack_108 = fStack_164 - fStack_138 * fVar1;
    fStack_104 = fStack_160 - fStack_134 * fVar1;
    pfStack_184 = (float *)0x0;
    pfStack_188 = (float *)0x10;
    pfStack_18c = (float *)0x0;
    (**(code **)(*DAT_1054ca1c + 4))(&fStack_10c,&uStack_14c,afStack_158,&local_130,0xff,0xff);
    afStack_158[1] = 0.0;
    afStack_158[2] = 0.0;
    uStack_14c = 0.0;
    pfStack_17c = (float *)0x3f800000;
    pfStack_178 = (float *)0x3f800000;
    puStack_174 = (undefined1 *)0x3f800000;
    fVar9 = -1.0;
    local_130 = (float)pfStack_18c - fStack_160 * fStack_164;
    fStack_12c = (float)pfStack_188 - uStack_15c * fStack_164;
    fStack_128 = (float)pfStack_184 - afStack_158[0] * fStack_164;
    (**(code **)(*DAT_1054ca1c + 4))
              (&local_130,afStack_158 + -6,&pfStack_17c,afStack_158 + 1,0x80,0x80,0,0x10,0);
  }
  fVar1 = (fStack_140 - *(float *)((int)param_1 + 0x20)) * 0.2 + *(float *)((int)param_1 + 0x20);
  *(float *)((int)param_1 + 0x20) = fVar1;
  if (fVar1 < fStack_f4) {
    fStack_f4 = fVar1;
  }
  *(float *)((int)param_1 + 0x20) = fStack_f4;
  pfStack_184 = (float *)param_7;
  pfStack_188 = &fStack_100;
  *param_6 = fVar9 - fStack_13c * fStack_f4;
  param_6[1] = fStack_164 - fStack_138 * fStack_f4;
  param_6[2] = fStack_160 - fStack_134 * fStack_f4;
  pfStack_18c = &fStack_118;
  FUN_1034dbb0(&fStack_13c);
  return 1;
}



undefined4 * __fastcall FUN_100d80b0(undefined4 *param_1)

{
  FUN_100d75a0(0,0,0,0,0);
  *param_1 = &PTR_LAB_103efe34;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * FUN_100d80e0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((_DAT_10569708 & 1) == 0) {
    iVar2 = 1;
    _DAT_10569708 = _DAT_10569708 | 1;
    piVar1 = &DAT_105696b4;
    do {
      piVar1[-7] = 0;
      piVar1[-4] = 0;
      piVar1[-6] = 0;
      piVar1[-3] = 0;
      piVar1[-5] = -1;
      piVar1[-2] = 0;
      piVar1[-1] = 0;
      *piVar1 = (int)&PTR_LAB_103c5604;
      piVar1[1] = 0;
      (**(code **)(*piVar1 + 4))(piVar1 + 1);
      piVar1[2] = -0x40800000;
      (**(code **)(*piVar1 + 4))(piVar1 + 2);
      piVar1[3] = 0x3f800000;
      *(undefined1 *)(piVar1 + 4) = 0;
      piVar1[5] = -1;
      *(undefined1 *)(piVar1 + 6) = 0;
      piVar1 = piVar1 + 0xe;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  if (param_1 == -1) {
    param_1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  }
  return &DAT_10569698 + param_1 * 0xe;
}



undefined4 __thiscall
FUN_100d8190(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,char param_7,undefined4 param_8)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  float10 fVar4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,
             "CFlashlightEffect::UpdateDefaultFlashlightState",0,"Flashlight Shadows",false,4);
  cVar2 = FUN_100d76a0(param_3,param_4,param_5,param_6,param_2,param_2 + 0xc,param_8);
  if (cVar2 == '\0') {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 0;
  }
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(DAT_105699fc + 0x2c);
  if (*(float *)(param_1 + 0x18) <= 0.0) {
    uVar1 = *(undefined4 *)(DAT_105699b4 + 0x2c);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
  }
  *(undefined4 *)(param_2 + 0x30) = uVar1;
  if (*(float *)(param_1 + 0x10) <= 0.0) {
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(DAT_105697bc + 0x2c);
    uVar1 = *(undefined4 *)(DAT_105697bc + 0x2c);
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x10);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  if (*(char *)(param_1 + 10) != '\0') {
    uVar1 = *(undefined4 *)(DAT_10569c3c + 0x2c);
    *(undefined4 *)(param_2 + 0x28) = uVar1;
    *(undefined4 *)(param_2 + 0x24) = uVar1;
  }
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(DAT_1056996c + 0x2c);
  *(undefined4 *)(param_2 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x40) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(DAT_10569a8c + 0x2c);
  *(float *)(param_2 + 0x1c) =
       *(float *)(DAT_10569b64 + 0x2c) * *(float *)(param_1 + 0x20) +
       *(float *)(DAT_105698dc + 0x2c);
  if (*(float *)(param_1 + 0x14) <= 0.0) {
    uVar1 = *(undefined4 *)(DAT_10569924 + 0x2c);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  if ((param_7 == '\0') || (*(int *)(DAT_10567e14 + 0x30) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined1 *)(param_2 + 0x54) = uVar3;
  *(float *)(param_2 + 0x58) = (float)*(int *)(DAT_10567e5c + 0x30);
  if (*(char *)(param_1 + 10) == '\0') {
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0xc);
  }
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(DAT_10569ad4 + 0x2c);
  fVar4 = (float10)(**(code **)(*DAT_105c5ea4 + 0xd0))();
  *(float *)(param_2 + 0x60) = (float)fVar4;
  fVar4 = (float10)(**(code **)(*DAT_105c5ea4 + 0xcc))();
  *(float *)(param_2 + 100) = (float)fVar4;
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 1;
}



void __thiscall
FUN_100d8350(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_d4 [2];
  undefined1 auStack_d2 [210];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CFlashlightEffect::UpdateLight",0,
             "Flashlight Shadows",false,4);
  *(undefined4 *)(param_1 + 0x10) = param_7;
  *(undefined4 *)(param_1 + 0x14) = param_8;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_9;
  if (*(char *)(param_1 + 0x1c) != (char)param_10) {
    FUN_100d71a0();
  }
  *(char *)(param_1 + 0x1c) = (char)param_10;
  FUN_100d7360(param_11);
  FUN_10072df0();
  cVar1 = FUN_100d8190(local_d4,param_3,param_4,param_5,param_6,param_10,1);
  if (cVar1 == '\0') {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  if (*(short *)(param_1 + 8) == -1) {
    uVar2 = (**(code **)(*(int *)PTR_DAT_10503d4c + 0x48))(local_d4);
    *(undefined2 *)(param_1 + 8) = uVar2;
  }
  else if (*(int *)(DAT_10569774 + 0x30) == 0) {
    (**(code **)(*(int *)PTR_DAT_10503d4c + 0x4c))(*(short *)(param_1 + 8),local_d4);
  }
  (**(code **)(*(int *)PTR_DAT_10503d4c + 0x54))(*(undefined2 *)(param_1 + 8),1);
  cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
  if (cVar1 != '\0') {
    iVar3 = FUN_102de0e0(0x24);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102de100("FlashlightState");
    }
    FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
    FUN_102def10("entindex",*(undefined4 *)(param_1 + 4));
    FUN_102def10("flashlightHandle",*(undefined2 *)(param_1 + 8));
    FUN_102defa0("flashlightState",local_d4 + -8);
    FUN_1027a980(0,uVar4);
    FUN_102df1f0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall
FUN_100d8520(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
            undefined4 *param_10,undefined4 param_11)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_d4 [2];
  undefined1 auStack_d2 [34];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_88;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CFlashlightEffect::UpdateLight",0,
             "Flashlight Shadows",false,4);
  *(undefined4 *)(param_1 + 4) = param_2;
  if (*(char *)(param_1 + 0x1c) != (char)param_8) {
    FUN_100d71a0();
  }
  *(char *)(param_1 + 0x1c) = (char)param_8;
  FUN_10072df0();
  cVar1 = FUN_100d8190(local_d4,param_3,param_4,param_5,param_6,param_8,param_11);
  if (cVar1 == '\0') {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  local_b0 = param_7;
  local_ac = param_7;
  local_98 = *param_10;
  local_94 = param_10[1];
  local_90 = param_10[2];
  if (param_9 != 0) {
    local_88 = param_9;
  }
  if (*(short *)(param_1 + 8) == -1) {
    uVar2 = (**(code **)(*(int *)PTR_DAT_10503d4c + 0x48))(local_d4);
    *(undefined2 *)(param_1 + 8) = uVar2;
  }
  else if (*(int *)(DAT_10569774 + 0x30) == 0) {
    (**(code **)(*(int *)PTR_DAT_10503d4c + 0x4c))(*(short *)(param_1 + 8),local_d4);
  }
  (**(code **)(*(int *)PTR_DAT_10503d4c + 0x54))(*(undefined2 *)(param_1 + 8),1);
  cVar1 = (**(code **)(*(int *)PTR_DAT_1051e56c + 0x80))();
  if (cVar1 != '\0') {
    iVar3 = FUN_102de0e0(0x24);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102de100("FlashlightState");
    }
    FUN_102def80(&DAT_103e42a8,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
    FUN_102def10("entindex",*(undefined4 *)(param_1 + 4));
    FUN_102def10("flashlightHandle",*(undefined2 *)(param_1 + 8));
    FUN_102defa0("flashlightState",local_d4 + -8);
    FUN_1027a980(0,uVar4);
    FUN_102df1f0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall
FUN_100d8710(int *param_1,char param_2,undefined4 param_3,float param_4,char param_5,float *param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  undefined4 extraout_ECX;
  float unaff_EBX;
  char *pcVar5;
  float unaff_EBP;
  undefined4 unaff_ESI;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  char unaff_retaddr;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float **ppfStack_18c;
  float *pfStack_188;
  char *pcStack_184;
  undefined4 uStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float *pfStack_170;
  float fStack_16c;
  undefined1 *puStack_168;
  undefined1 *puStack_164;
  float *pfStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined4 uStack_148;
  float fStack_124;
  undefined1 *puStack_120;
  float fStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  float *pfStack_10c;
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_ac;
  undefined1 auStack_a0 [140];
  float *pfStack_14;
  float fStack_10;
  float fStack_c;
  undefined4 uStack_8;
  float *pfStack_4;
  
  if (*(float *)(DAT_105904fc + 0x2c) == 0.0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x32) & 0x60) != 0) {
    return;
  }
  if ((char)param_1[0x47] == '\b') {
    return;
  }
  if ((char)param_1[0x47] == '\n') {
    return;
  }
  uStack_148 = (char *)0x100d875f;
  cVar1 = FUN_1000f180();
  if ((cVar1 == '\0') && ((char)param_6 == '\0')) {
    return;
  }
  uStack_148 = (char *)0x100d877c;
  cVar1 = (**(code **)(*param_1 + 0x370))();
  if (cVar1 == '\0') {
    return;
  }
  uStack_148 = (char *)&uStack_118;
  fStack_14c = 2.791178e-29;
  FUN_1004eda0();
  uStack_148 = (char *)&uStack_118;
  uStack_110 = 0;
  fStack_14c = 2.791183e-29;
  fVar7 = (float10)FUN_1001c590();
  fStack_11c = (float)fVar7;
  if (fVar7 < (float10)100.0) {
    uStack_148 = (char *)0x100d87c4;
    cVar1 = (**(code **)(*param_1 + 0x220))();
    fVar7 = (float10)fStack_11c;
    if ((cVar1 == '\0') && ((float10)0.01 * fVar7 < (float10)0.1)) {
      return;
    }
  }
  if ((char)param_1[0x47] == '\t') {
    fStack_14c = 2.7912087e-29;
    uStack_148 = (char *)param_1;
    iVar2 = FUN_1000ea00();
    if ((iVar2 == 0) ||
       (uStack_148 = *(char **)(iVar2 + 0x1100), (float *)uStack_148 == (float *)0x0)) {
      uStack_148 = "ladder";
      goto LAB_100d881c;
    }
    fStack_14c = 2.791218e-29;
    iVar2 = (**(code **)(*DAT_10591b20 + 0x14))();
  }
  else {
    if (param_5 == '\0') {
      if (param_4._0_1_ == '\0') {
        uStack_148 = (char *)param_6;
        fStack_14c = (float)fVar7;
        fStack_150 = 2.791247e-29;
        cVar1 = (**(code **)(*param_1 + 0x374))();
        if (cVar1 == '\0') {
          return;
        }
        fStack_150 = 2.791253e-29;
        iVar2 = (**(code **)(*param_1 + 0x368))();
        goto LAB_100d8889;
      }
      uStack_148 = "water";
    }
    else {
      uStack_148 = &DAT_103c7734;
    }
LAB_100d881c:
    iVar2 = *DAT_10591b20;
    fStack_14c = 2.791224e-29;
    fStack_14c = (float)(**(code **)(iVar2 + 0xc))();
    fStack_150 = 2.7912277e-29;
    iVar2 = (**(code **)(iVar2 + 0x14))();
  }
LAB_100d8889:
  if (iVar2 != 0) {
    fStack_14c = 2.7912596e-29;
    fVar8 = (float10)(**(code **)(*param_1 + 0x378))();
    fVar7 = (float10)(float)puStack_120;
    if ((NAN(fVar8) || NAN(fVar7)) || fVar8 < fVar7 == (fVar8 == fVar7)) {
      if (param_2 == '\0') {
        fVar6 = (float)(uint)*(ushort *)(iVar2 + 0x2e);
      }
      else {
        fVar6 = (float)(uint)*(ushort *)(iVar2 + 0x2c);
      }
    }
    else if (param_2 == '\0') {
      fVar6 = (float)(uint)*(ushort *)(iVar2 + 0x32);
    }
    else {
      fVar6 = (float)(uint)*(ushort *)(iVar2 + 0x30);
    }
    if (SUB42(fVar6,0) != 0) {
      fStack_14c = 2.7912822e-29;
      piVar3 = (int *)(**(code **)(*DAT_10590130 + 0x2c))();
      fStack_150 = 2.7912852e-29;
      fStack_14c = fVar6;
      fVar6 = (float)(**(code **)(*piVar3 + 0x18))();
      fStack_150 = param_4;
      fStack_158 = (float)CONCAT31((int3)((uint)extraout_ECX >> 8),unaff_retaddr == '\0');
      fStack_154 = fStack_124;
      pfStack_160 = (float *)0x100d891f;
      fStack_15c = fVar6;
      fVar4 = (float)(**(code **)(*param_1 + 0x36c))();
      pfStack_160 = (float *)0x100d892d;
      FUN_10015ff0();
      pfStack_160 = (float *)0x0;
      puStack_164 = auStack_c0;
      fStack_16c = 2.791307e-29;
      puStack_168 = (undefined1 *)fVar4;
      cVar1 = FUN_1015db50();
      if (cVar1 == '\0') {
        pfStack_160 = (float *)0x0;
        puStack_164 = auStack_c0;
        fStack_16c = 2.791314e-29;
        puStack_168 = (undefined1 *)fVar6;
        cVar1 = FUN_1015db50();
        if (cVar1 == '\0') {
          return;
        }
      }
      pfStack_160 = *(float **)(DAT_10569ccc + 0x2c);
      puStack_164 = (undefined1 *)0x100d8977;
      FUN_100106f0();
      pfStack_160 = (float *)0x100d8980;
      FUN_101a22b0();
      pfStack_160 = pfStack_14;
      puStack_164 = (undefined1 *)0x100d8994;
      FUN_101a26e0();
      pfStack_160 = (float *)0x100d899d;
      FUN_1001f480();
      fStack_11c = (float)uStack_bc;
      puStack_120 = auStack_a0;
      uStack_118 = uStack_ac;
      uStack_110 = uStack_b8;
      pfStack_160 = &fStack_124;
      fStack_124 = 5.60519e-45;
      uStack_114 = 0;
      pfStack_10c = pfStack_14;
      puStack_164 = (undefined1 *)0x100d89ec;
      puStack_164 = (undefined1 *)(**(code **)(param_1[2] + 0x24))();
      puStack_168 = auStack_e0;
      fStack_16c = 2.791364e-29;
      FUN_1015e8b0();
      if (*(int *)(DAT_10569d14 + 0x30) != 0) {
        switch(*(undefined2 *)(iVar2 + 0x4c)) {
        case 10:
          pcVar5 = "footstep_puddle";
          break;
        default:
          goto switchD_100d8a24_caseD_b;
        case 0x44:
        case 0x4e:
        case 0x57:
          pcVar5 = "footstep_dirt";
          break;
        case 0x4a:
        case 0x4f:
          pcVar5 = "footstep_grass";
          break;
        case 0x4b:
          pcVar5 = "footstep_mud";
          break;
        case 0x53:
          pcVar5 = "footstep_wet";
        }
        if (fStack_10._0_1_ == '\0') {
          puStack_168 = (undefined1 *)param_1[0x38a];
        }
        else {
          puStack_168 = (undefined1 *)param_1[0x389];
        }
        pfStack_160 = &fStack_14c;
        puStack_164 = auStack_e0 + -0x60;
        fStack_16c = 2.7914034e-29;
        (**(code **)(param_1[1] + 0x88))();
        pfStack_160 = (float *)0xffffffff;
        puStack_164 = (undefined1 *)0x0;
        puStack_168 = (undefined1 *)0x0;
        fStack_174 = fStack_14c;
        pfStack_170 = (float *)uStack_148;
        pfStack_188 = (float *)0x100d8abb;
        pcStack_184 = pcVar5;
        uStack_180 = unaff_ESI;
        fStack_17c = unaff_EBP;
        fStack_178 = unaff_EBX;
        FUN_10127110();
      }
switchD_100d8a24_caseD_b:
      pfStack_160 = pfStack_4;
      puStack_164 = (undefined1 *)uStack_8;
      puStack_168 = (undefined1 *)fStack_c;
      fStack_16c = fStack_10;
      pfStack_170 = pfStack_14;
      fStack_174 = 2.7914365e-29;
      (**(code **)(*param_1 + 0x364))();
      if ((*(byte *)(DAT_10569c84 + 0x30) & 1) != 0) {
        fStack_154 = *pfStack_14;
        fStack_150 = pfStack_14[1];
        pfStack_188 = &fStack_154;
        fStack_14c = pfStack_14[2] + 5.0;
        pfStack_160 = (float *)*pfStack_14;
        fStack_15c = pfStack_14[1];
        fStack_158 = pfStack_14[2] - 5.0;
        fStack_174 = 6.0;
        fStack_178 = 1.4013e-45;
        fStack_17c = 0.0;
        uStack_180 = 0;
        pcStack_184 = (char *)0xff;
        ppfStack_18c = &pfStack_160;
        fStack_190 = 2.7914696e-29;
        (**(code **)(*DAT_1054ca1c + 0xc))();
        pfStack_170 = (float *)*pfStack_14;
        fStack_16c = pfStack_14[1] + 5.0;
        puStack_168 = (undefined1 *)pfStack_14[2];
        fStack_17c = *pfStack_14;
        fStack_178 = pfStack_14[1] - 5.0;
        fStack_174 = pfStack_14[2];
        fStack_190 = 6.0;
        fStack_194 = 1.4013e-45;
        fStack_198 = 0.0;
        (**(code **)(*DAT_1054ca1c + 0xc))(&fStack_17c,&pfStack_170,0xff,0);
        ppfStack_18c = (float **)(*pfStack_14 + 5.0);
        pfStack_188 = (float *)pfStack_14[1];
        pcStack_184 = (char *)pfStack_14[2];
        fStack_198 = *pfStack_14 - 5.0;
        fStack_194 = pfStack_14[1];
        fStack_190 = pfStack_14[2];
        (**(code **)(*DAT_1054ca1c + 0xc))(&fStack_198,&ppfStack_18c,0xff,0,0,1,0x40c00000);
      }
      fStack_174 = 2.791529e-29;
      FUN_100918b0();
      fStack_174 = 2.7915316e-29;
      FUN_101a22e0();
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100d8cd0(void)

{
  if ((_DAT_10569df4 & 1) == 0) {
    _DAT_10569df4 = _DAT_10569df4 | 1;
    FUN_100d4850(&DAT_10569d40,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10569d7c,"baseclass",0,0,PTR_DAT_10510970,FUN_100d47f0);
    FUN_100d4850(&DAT_10569db8,"m_iEntity",0x10,4,0,0);
  }
  FUN_100d4520(&DAT_10569d7c,2,"DT_TEFoundryHelpers");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100d8d50(float *param_1,float *param_2,int param_3,char param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  float local_4b8;
  float fStack_4b4;
  int *local_4b0;
  float fStack_4ac;
  undefined1 uStack_4a4;
  undefined1 uStack_4a3;
  undefined1 uStack_4a2;
  undefined1 uStack_4a1;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  float fStack_494;
  int local_490;
  float local_48c;
  float local_488;
  float local_484;
  undefined1 auStack_468 [8];
  float local_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  int *piStack_3c0;
  undefined4 uStack_3b8;
  int *piStack_3b4;
  undefined4 uStack_3b0;
  int *piStack_3ac;
  int *piStack_3a8;
  int *piStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  int *piStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined1 uStack_378;
  undefined4 uStack_334;
  int *piStack_2e4;
  undefined4 uStack_2dc;
  undefined4 uStack_2d4;
  undefined4 uStack_2c4;
  float *pfStack_2bc;
  undefined4 *puStack_2b4;
  undefined **ppuStack_294;
  undefined4 uStack_1c8;
  undefined1 uStack_1c0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_13c;
  int *piStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_60;
  
  local_4b0 = (int *)(longlong)ROUND(*(float *)(PTR_DAT_10503500 + 0xc) * -5.0);
  local_4b8 = (float)(param_3 - (int)local_4b0);
  if (param_4 != '\0') {
    local_4b8 = (float)(-1 - (int)local_4b8);
  }
  local_48c = *param_2 - *param_1;
  local_488 = param_2[1] - param_1[1];
  local_484 = param_2[2] - param_1[2];
  local_460 = local_48c * local_48c + local_488 * local_488 + local_484 * local_484;
  fStack_4ac = (float)((ulonglong)(longlong)ROUND(*(float *)(PTR_DAT_10503500 + 0xc) * -5.0) >> 0x20
                      );
  _local_4b0 = CONCAT44(fStack_4ac,local_460);
  local_460 = SQRT(local_460);
  uStack_45c = 0;
  uStack_458 = 0;
  uStack_454 = 0;
  fVar9 = 1.0 / local_460;
  local_48c = fVar9 * local_48c;
  local_488 = local_488 * fVar9;
  local_484 = local_484 * fVar9;
  local_490 = FUN_10362b70();
  local_490 = 1 - local_490;
  if (DAT_10569dfc == 0) {
    DAT_10569dfc = (**(code **)(*DAT_105c5e94 + 0x118))
                             ("debug/debugwireframevertexcolor","Other textures",1,0);
  }
  if (DAT_10569df8 == 0) {
    DAT_10569df8 = (**(code **)(*DAT_105c5e94 + 0x118))("effects/laser1","Other textures",1,0);
  }
  piVar2 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  _local_4b0 = CONCAT44(fStack_4ac,piVar2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0xe0))(1,0,0,DAT_10569dfc);
  FUN_100222d0();
  uStack_39c = CONCAT31(uStack_39c._1_3_,1);
  uStack_3a0 = 1;
  piStack_3a4 = piVar2;
  (**(code **)(*piVar2 + 0x28))();
  iVar8 = 2;
  (**(code **)(*piStack_3a8 + 0x44))(2,2,&uStack_45c);
  uStack_38c = uStack_3cc;
  piStack_398 = piVar2 + 1;
  uStack_39c = uStack_3b8;
  uStack_390 = 0;
  uStack_394 = 2;
  uStack_378 = 0;
  piStack_3a8 = (int *)uStack_3c4;
  uStack_388 = 0;
  FUN_10022060(piVar2,2,auStack_468);
  uStack_388 = 0;
  FUN_100220d0();
  *pfStack_2bc = *param_1;
  pfStack_2bc[1] = param_1[1];
  pfStack_2bc[2] = param_1[2];
  *puStack_2b4 = 0xffd8b743;
  FUN_100227d0();
  *pfStack_2bc = *param_2;
  pfStack_2bc[1] = param_2[1];
  pfStack_2bc[2] = param_2[2];
  *puStack_2b4 = 0xffd8b743;
  FUN_100227d0();
  if ((char)piStack_3ac != '\0') {
    uVar3 = FUN_10022450(uStack_3b0,uStack_2c4);
    FUN_100221b0(uStack_3b0,uVar3);
  }
  (**(code **)(*piStack_3b4 + 0x50))(uStack_2c4,uStack_390,auStack_468);
  piStack_3a4 = (int *)0x0;
  uStack_3a0 = 0;
  uStack_2d4 = 0;
  uStack_2dc = 0;
  uStack_334 = 0xffffffff;
  (**(code **)(*piStack_3c0 + 0x30))(0xffffffff,0);
  fVar9 = 0.0;
  iVar5 = 0;
  uStack_3c8 = 0;
  fVar13 = *param_1;
  fVar14 = param_1[1];
  fVar15 = param_1[2];
  if (0 < iStack_4c4) {
    while( true ) {
      if (fStack_494 <= fVar9 + 3.0) {
        fVar9 = fStack_494;
      }
      else {
        fVar9 = fVar9 + 3.0;
      }
      uVar4 = iVar8 + iVar5 & 3;
      fVar10 = *param_1 + fStack_4c0 * fVar9;
      fVar11 = fStack_4bc * fVar9 + param_1[1];
      fVar12 = local_4b8 * fVar9 + param_1[2];
      if (1 < uVar4) {
        uVar4 = 4 - uVar4;
      }
      fVar6 = (float10)FUN_1034b350((float)((int)(uVar4 * 0xff) / 2) * 0.003921569,0x3f19999a);
      fVar7 = (float)fVar6;
      uStack_194 = 0xffffffff;
      uStack_a0 = 0xffffffff;
      uStack_13c = 0xffffffff;
      ppuStack_294 = &PTR_FUN_103c8560;
      uStack_1c8 = 0;
      uStack_1c0 = 0;
      piStack_1ac = (int *)0x0;
      uStack_1a8 = 0;
      uStack_1a4 = 0;
      uStack_19c = 0;
      uStack_198 = 0;
      uStack_190 = 0;
      piStack_e4 = (int *)0x0;
      uStack_9c = 0;
      uStack_d8 = 0;
      uStack_d4 = 0;
      uStack_dc = 0;
      uStack_a4 = 0;
      uStack_60 = 0;
      FUN_102d7f70(1,2,DAT_10569df8,0,0);
      uStack_4a4 = SUB41(fVar7 * 216.0 + 8388608.0,0);
      uStack_4a3 = SUB41(fVar7 * 183.0 + 8388608.0,0);
      uStack_4a2 = SUB41(fVar7 * 67.0 + 8388608.0,0);
      uStack_4a0 = 0;
      uStack_4a1 = 0xff;
      uStack_49c = 0x40c00000;
      _local_4b0 = CONCAT44(fVar15,fVar14);
      fStack_4b4 = fVar13;
      FUN_102d8630(&fStack_4b4);
      _local_4b0 = CONCAT44(fVar12,fVar11);
      fStack_4b4 = fVar10;
      FUN_102d8630(&fStack_4b4);
      FUN_102d7ed0();
      if ((piStack_e4 != (int *)0x0) && (cVar1 = (**(code **)(*piStack_e4 + 8))(), cVar1 != '\0')) {
        (**(code **)(*piStack_e4 + 0x10))();
      }
      if ((piStack_1ac != (int *)0x0) && (cVar1 = (**(code **)(*piStack_1ac + 8))(), cVar1 != '\0'))
      {
        (**(code **)(*piStack_1ac + 0x10))();
      }
      iVar5 = iVar5 + 1;
      if (iStack_4c4 <= iVar5) break;
      fVar13 = fVar10;
      fVar14 = fVar11;
      fVar15 = fVar12;
    }
  }
  if ((piStack_2e4 != (int *)0x0) && (cVar1 = (**(code **)(*piStack_2e4 + 8))(), cVar1 != '\0')) {
    (**(code **)(*piStack_2e4 + 0x10))();
  }
  if ((piStack_3ac != (int *)0x0) && (cVar1 = (**(code **)(*piStack_3ac + 8))(), cVar1 != '\0')) {
    (**(code **)(*piStack_3ac + 0x10))();
  }
  (**(code **)(_DAT_00000001 + 0xc))();
  (**(code **)(_DAT_00000001 + 4))();
  return;
}



void FUN_100d9390(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uStack_74;
  int iStack_70;
  undefined1 auStack_6c [12];
  undefined4 auStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 auStack_30 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + 500) + 4))();
  puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1 + 500) + 8))();
  auStack_60[1] = puVar1[1];
  auStack_60[2] = puVar1[2];
  iVar4 = 8;
  auStack_60[0] = *puVar1;
  uStack_50 = puVar1[1];
  uStack_4c = puVar1[2];
  auStack_60[3] = *puVar2;
  uStack_44 = puVar2[1];
  uStack_40 = puVar1[2];
  uStack_48 = *puVar2;
  uStack_38 = puVar2[1];
  uStack_34 = puVar1[2];
  uStack_3c = *puVar1;
  auStack_30[1] = puVar1[1];
  auStack_30[2] = puVar2[2];
  auStack_30[0] = *puVar1;
  uStack_20 = puVar1[1];
  uStack_1c = puVar2[2];
  auStack_30[3] = *puVar2;
  uStack_14 = puVar2[1];
  uStack_10 = puVar2[2];
  uStack_18 = *puVar2;
  uStack_8 = puVar2[1];
  uStack_4 = puVar2[2];
  uStack_c = *puVar1;
  puVar1 = auStack_60;
  do {
    puVar2 = (undefined4 *)FUN_1001a0b0(puVar1,auStack_6c);
    *puVar1 = *puVar2;
    iVar4 = iVar4 + -1;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1 = puVar1 + 3;
  } while (iVar4 != 0);
  iVar4 = 4;
  uStack_74 = 1;
  puVar1 = auStack_60;
  iStack_70 = 4;
  do {
    uVar3 = uStack_74 & 0x80000003;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    FUN_100d8d50(puVar1,auStack_60 + uVar3 * 3,0,0);
    FUN_100d8d50(puVar1 + 0xc,auStack_30 + uVar3 * 3,4,1);
    FUN_100d8d50(puVar1,puVar1 + 0xc,iVar4,1);
    uStack_74 = uStack_74 + 1;
    iVar4 = iVar4 + 2;
    puVar1 = puVar1 + 3;
    iStack_70 = iStack_70 + -1;
  } while (iStack_70 != 0);
  return;
}



void FUN_100d9520(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if ((*(int *)(DAT_10569e44 + 0x30) != 0) && (iVar3 = 0, 0 < DAT_10569e0c)) {
    do {
      uVar2 = *(uint *)(DAT_10569e00 + iVar3 * 4);
      if ((uVar2 != 0xffffffff) &&
         (((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0 &&
           (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)))) {
        FUN_100d9390(*piVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10569e0c);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100d9590(void)

{
  DAT_10569e0c = 0;
  if (DAT_10569e08 < 0) {
    _DAT_10569e10 = DAT_10569e00;
    return;
  }
  if (DAT_10569e00 != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(DAT_10569e00);
    DAT_10569e00 = 0;
  }
  _DAT_10569e04 = 0;
  _DAT_10569e10 = DAT_10569e00;
  return;
}



void __fastcall FUN_100d9630(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  
  if ((char)param_1[0x180] == '\0') {
    param_1[0x17b] = 0;
    return;
  }
  fVar1 = *(float *)(PTR_DAT_10503500 + 0x10);
  fVar6 = (float)param_1[0x179] * 0.1;
  bVar7 = false;
  fVar2 = (float)param_1[0x179];
  fVar3 = (float)param_1[0x17a];
  fVar4 = (float)param_1[0x17a];
  fVar5 = (float)param_1[0x17f];
  iVar9 = (**(code **)(*param_1 + 0x2c))();
  if (fVar4 * (fVar2 / fVar3) * (fVar2 / fVar3) * 0.5 <= ABS(fVar5 - *(float *)(iVar9 + 8))) {
    iVar9 = (**(code **)(*param_1 + 0x2c))();
    fVar1 = (float)param_1[0x17a] * fVar1;
    bVar8 = false;
    if (*(float *)(iVar9 + 8) < (float)param_1[0x17f]) {
      fVar1 = fVar1 + (float)param_1[0x17b];
      goto LAB_100d9707;
    }
  }
  else {
    bVar7 = true;
    iVar9 = (**(code **)(*param_1 + 0x2c))();
    fVar1 = (float)param_1[0x17a] * fVar1;
    bVar8 = true;
    if ((float)param_1[0x17f] <= *(float *)(iVar9 + 8)) {
      fVar1 = fVar1 + (float)param_1[0x17b];
      goto LAB_100d9707;
    }
  }
  bVar7 = bVar8;
  fVar1 = (float)param_1[0x17b] - fVar1;
LAB_100d9707:
  param_1[0x17b] = (int)fVar1;
  fVar1 = (float)param_1[0x179];
  if (((float)param_1[0x17b] <= (float)param_1[0x179]) &&
     (fVar1 = -fVar1, fVar1 <= (float)param_1[0x17b])) {
    fVar1 = (float)param_1[0x17b];
  }
  param_1[0x17b] = (int)fVar1;
  if (bVar7) {
    if (fVar6 <= ABS(fVar1)) {
      return;
    }
    iVar9 = (**(code **)(*param_1 + 0x2c))();
    if ((float)param_1[0x17f] <= *(float *)(iVar9 + 8)) {
      param_1[0x17b] = (int)-fVar6;
      return;
    }
  }
  else {
    if (fVar1 != 0.0) {
      return;
    }
    fVar6 = 0.01;
  }
  param_1[0x17b] = (int)fVar6;
  return;
}



float10 __fastcall FUN_100d97a0(int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  if ((char)param_1[0x180] == '\0') {
    iVar1 = (**(code **)(*param_1 + 0x2c))();
    return (float10)*(float *)(iVar1 + 8);
  }
  fVar2 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)(float)param_1[0x17c];
  fVar3 = (float10)(float)param_1[0x179];
  if ((float)param_1[0x17f] < (float)param_1[0x17e]) {
    fVar3 = -fVar3;
  }
  fVar4 = (float10)(float)param_1[0x179] / (float10)(float)param_1[0x17a];
  if (fVar2 < fVar4) {
    fVar3 = (fVar3 / fVar4) * fVar2;
    param_1[0x17b] = (int)(float)fVar3;
    return (fVar3 + (float10)(float)param_1[0x17d]) * (float10)0.5 * fVar2 +
           (float10)(float)param_1[0x17e];
  }
  fVar5 = (float10)0.5;
  fVar6 = ((float10)(float)param_1[0x17d] + fVar3) * fVar4 * fVar5 + (float10)(float)param_1[0x17e];
  fVar7 = fVar3 * (fVar2 - fVar4) + fVar6;
  fVar8 = fVar4 * fVar3 * fVar5;
  if (fVar8 <= ABS((float10)(float)param_1[0x17f] - fVar7)) {
    param_1[0x17b] = (int)(float)fVar3;
    return fVar7;
  }
  fVar6 = (fVar2 - fVar4) - (((float10)(float)param_1[0x17f] - fVar6) - fVar8) / fVar3;
  fVar2 = ((float10)1 - fVar6 / fVar4) * fVar3;
  param_1[0x17b] = (int)(float)fVar2;
  return ((float10)(float)param_1[0x17f] - fVar8) + fVar5 * (fVar2 + fVar3) * fVar6;
}



void __fastcall FUN_100d98a0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  undefined1 auStack_32 [6];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float afStack_18 [3];
  float afStack_c [3];
  
  if (((param_1[0x5c] != *(int *)(PTR_DAT_10503500 + 0x18)) &&
      (cVar1 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))(), cVar1 != '\0')) &&
     (0.0 < *(float *)(PTR_DAT_10503500 + 0x10))) {
    bVar7 = DAT_10569e8c == '\0';
    param_1[0x5c] = *(int *)(PTR_DAT_10503500 + 0x18);
    if (bVar7) {
      DAT_10569e8c = '\x01';
      uVar2 = (**(code **)(*param_1 + 0x44))();
      DAT_10569e88 = FUN_1014b350("m_vecNetworkOrigin.z",uVar2);
    }
    if (DAT_10569e88 != 0) {
      *(float *)(DAT_10569e88 + 0x2c) = (float)param_1[0x179] * 0.5;
    }
    FUN_100d9630();
    if ((char)param_1[0x180] != '\0') {
      piVar3 = (int *)(**(code **)(*param_1 + 0xc))();
      (**(code **)(*piVar3 + 0x3c))(afStack_c,afStack_18);
      iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      afStack_18[0] = *(float *)(iVar4 + 0x20) + afStack_18[0];
      iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      afStack_c[0] = afStack_c[0] - *(float *)(iVar4 + 0x20);
      iVar4 = (**(code **)(*param_1 + 0x2c))();
      fStack_24 = *(float *)(iVar4 + 8);
      fVar8 = (float10)FUN_100d97a0();
      if ((((float)param_1[0x17f] == (float)param_1[0x17e]) ||
          (((float)param_1[0x17f] < (float)param_1[0x17e] &&
           (fVar8 <= (float10)(float)param_1[0x17f])))) ||
         (((float)param_1[0x17e] < (float)param_1[0x17f] &&
          (fVar9 = (float10)(float)param_1[0x17f],
          (!NAN(fVar9) && !NAN(fVar8)) && fVar9 < fVar8 != (fVar9 == fVar8))))) {
        fVar8 = (float10)(float)param_1[0x17f];
      }
      fVar10 = (float)(fVar8 - (float10)fStack_24);
      FUN_1004a070(auStack_32 + -6);
      FUN_10048190(auStack_32 + -6);
      iVar4 = 1;
      if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
        do {
          piVar3 = (int *)FUN_1016d050(iVar4);
          if (((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x220))(), cVar1 != '\0'))
             && ((cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar4), cVar1 != '\0'
                 && ((cVar1 = (**(code **)(piVar3[2] + 0x20))(), cVar1 == '\0' &&
                     (piVar5 = (int *)FUN_1005f430(), piVar5 == param_1)))))) {
            puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0x2c))();
            uStack_2c = *puVar6;
            uStack_28 = puVar6[1];
            fStack_24 = (float)puVar6[2] + fVar10;
            FUN_1004a070(&uStack_2c);
            FUN_10048190(&uStack_2c);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 <= *(int *)(PTR_DAT_10503500 + 0x14));
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100d9b40(void)

{
  if ((_DAT_10569ff8 & 1) == 0) {
    _DAT_10569ff8 = _DAT_10569ff8 | 1;
    FUN_100d4850(&DAT_10569e90,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10569ecc,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d45a0(&DAT_10569f08,"m_vecPlayerMountPositionTop",0x5f8,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_10569f44,"m_vecPlayerMountPositionBottom",0x604,0xc,0,&LAB_100d4740);
    FUN_100d45a0(&DAT_10569f80,"m_vecLadderDir",0x5d8,0xc,0,&LAB_100d4740);
    FUN_101568a0(&DAT_10569fbc,"m_bFakeLadder",0x611,1);
  }
  FUN_100d4520(&DAT_10569ecc,5,"DT_FuncLadder");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100d9c40(void)

{
  if ((_DAT_1056a078 & 1) == 0) {
    _DAT_1056a078 = _DAT_1056a078 | 1;
    FUN_100d4850(&DAT_1056a000,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1056a03c,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_1056a03c,1,"DT_InfoLadderDismount");
  return 1;
}



void __thiscall FUN_100d9d50(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (((*(float *)(param_1 + 0x5f8) != *param_2) || (*(float *)(param_1 + 0x5fc) != param_2[1])) ||
     (*(float *)(param_1 + 0x600) != param_2[2])) {
    *(float *)(param_1 + 0x5f8) = *param_2;
    *(float *)(param_1 + 0x5fc) = param_2[1];
    *(float *)(param_1 + 0x600) = param_2[2];
  }
  if (((*(float *)(param_1 + 0x604) != *param_3) || (*(float *)(param_1 + 0x608) != param_3[1])) ||
     (*(float *)(param_1 + 0x60c) != param_3[2])) {
    *(float *)(param_1 + 0x604) = *param_3;
    *(float *)(param_1 + 0x608) = param_3[1];
    *(float *)(param_1 + 0x60c) = param_3[2];
  }
  if (*(float *)(param_1 + 0x600) < *(float *)(param_1 + 0x60c)) {
    fVar1 = *(float *)(param_1 + 0x604);
    fVar2 = *(float *)(param_1 + 0x608);
    fVar3 = *(float *)(param_1 + 0x60c);
    if (((*(float *)(param_1 + 0x604) != *(float *)(param_1 + 0x5f8)) ||
        (*(float *)(param_1 + 0x608) != *(float *)(param_1 + 0x5fc))) ||
       (*(float *)(param_1 + 0x60c) != *(float *)(param_1 + 0x600))) {
      *(undefined4 *)(param_1 + 0x604) = *(undefined4 *)(param_1 + 0x5f8);
      *(undefined4 *)(param_1 + 0x608) = *(undefined4 *)(param_1 + 0x5fc);
      *(undefined4 *)(param_1 + 0x60c) = *(undefined4 *)(param_1 + 0x600);
    }
    if (((fVar1 != *(float *)(param_1 + 0x5f8)) || (*(float *)(param_1 + 0x5fc) != fVar2)) ||
       (*(float *)(param_1 + 0x600) != fVar3)) {
      *(float *)(param_1 + 0x5f8) = fVar1;
      *(float *)(param_1 + 0x5fc) = fVar2;
      *(float *)(param_1 + 0x600) = fVar3;
      return;
    }
  }
  return;
}



undefined4 * __fastcall FUN_100d9ee0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_100500b0();
  *param_1 = &PTR_LAB_103f07cc;
  param_1[1] = &PTR_FUN_103f071c;
  param_1[2] = &PTR_LAB_103f06e0;
  param_1[3] = &PTR_LAB_103f06c8;
  param_1[0x179] = 0;
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  *(undefined1 *)(param_1 + 0x184) = 0;
  local_4 = param_1;
  FUN_10231af0(DAT_1056a0a8,&local_4);
  return param_1;
}



void __fastcall FUN_100d9fb0(int param_1)

{
  FUN_10119b00();
  FUN_100c5c60(0);
  FUN_100481f0(0,0);
  FUN_1001ae90(0);
  FUN_102b7f90(0);
  FUN_10019360(0x20);
  *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 0x80;
  (**(code **)(*DAT_1054c5f8 + 0x78))();
  (**(code **)(*DAT_1054c5f8 + 0x78))();
  FUN_100d9d50(param_1 + 0x5f8,param_1 + 0x604);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100da090(void)

{
  char *pcVar1;
  
  if ((_DAT_1056a098 & 1) == 0) {
    _DAT_1056a098 = _DAT_1056a098 | 1;
    _DAT_1056a07c = "C_FuncLadder";
    _DAT_1056a084 = 0;
    _DAT_1056a088 = 0;
    _DAT_1056a08c = 0;
    _DAT_1056a090 = 0;
    _DAT_1056a094 = 0;
    pcVar1 = "C_FuncLadder";
    do {
      _DAT_1056a080 = pcVar1;
      pcVar1 = _DAT_1056a080 + 1;
    } while (*_DAT_1056a080 != '\0');
    _DAT_1056a080 = _DAT_1056a080 + -0x103f0a6c;
    _atexit((_func_4879 *)&LAB_103a9b30);
  }
  _DAT_10507030 = &DAT_104fe1e8;
  _DAT_10507028 = 5;
  _DAT_10507024 = &DAT_105070ec;
  return &DAT_10507024;
}



undefined4 FUN_100da120(uint param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_1021c260();
  if ((cVar1 == '\0') || (((param_1 & 1) != 0 && ((param_1 & 0x40000000) != 0)))) {
    return 0;
  }
  uVar2 = FUN_10049790(param_1,param_2);
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100da170(void)

{
  if ((_DAT_1056a19c & 1) == 0) {
    _DAT_1056a19c = _DAT_1056a19c | 1;
    FUN_100d4850(&DAT_1056a0e8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1056a124,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d45a0(&DAT_1056a160,"m_climbableNormal",0x5d8,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_1056a124,2,"DT_FuncSimpleLadder");
  return 1;
}



undefined4 * __thiscall FUN_100da210(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103f0bc4;
  param_1[1] = &PTR_FUN_103f0b14;
  param_1[2] = &PTR_LAB_103f0adc;
  param_1[3] = &PTR_LAB_103f0ac4;
  FUN_1004f8d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_100da2b0(void)

{
  char *pcVar1;
  
  if ((_DAT_1056a1bc & 1) == 0) {
    _DAT_1056a1bc = _DAT_1056a1bc | 1;
    _DAT_1056a1a0 = "C_FuncSimpleLadder";
    _DAT_1056a1a8 = 0;
    _DAT_1056a1ac = 0;
    _DAT_1056a1b0 = 0;
    _DAT_1056a1b4 = 0;
    _DAT_1056a1b8 = 0;
    pcVar1 = "C_FuncSimpleLadder";
    do {
      _DAT_1056a1a4 = pcVar1;
      pcVar1 = _DAT_1056a1a4 + 1;
    } while (*_DAT_1056a1a4 != '\0');
    _DAT_1056a1a4 = _DAT_1056a1a4 + -0x103f0e7c;
    _atexit((_func_4879 *)&LAB_103a9b50);
  }
  _DAT_105072c0 = &DAT_104fe1e8;
  _DAT_105072b8 = 1;
  _DAT_105072b4 = &DAT_10507344;
  return &DAT_105072b4;
}



float10 __fastcall FUN_100da340(float *param_1)

{
  int iVar1;
  float10 fVar2;
  float fStack_18;
  undefined1 auStack_10 [16];
  
  if ((int *)param_1[1] == (int *)0x0) {
    return (float10)*param_1;
  }
  iVar1 = *(int *)param_1[1];
  if ((int)param_1[2] < 0) {
    fStack_18 = 2.793321e-29;
    fVar2 = (float10)(**(code **)(iVar1 + 0x6c))();
    return fVar2;
  }
  fStack_18 = 2.793324e-29;
  fStack_18 = (float)(**(code **)(iVar1 + 0x78))();
  if ((int)param_1[2] < (int)fStack_18) {
    (**(code **)(*(int *)param_1[1] + 0x70))(auStack_10);
    return (float10)*(float *)(auStack_10 + (int)param_1[2] * 4 + -8);
  }
  return (float10)0;
}



undefined4 __thiscall FUN_100da3a0(int param_1,int *param_2)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_EDI;
  char cVar6;
  undefined1 local_105;
  char *local_104;
  char local_100 [256];
  
  cVar6 = (char)((uint)unaff_EDI >> 0x18);
  pcVar1 = (char *)FUN_102df740("resultVar",&DAT_103b65cf);
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  pcVar2 = _strchr(pcVar1,0x5b);
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  else {
    FUN_102db010(local_100,pcVar1,0x100);
    pcVar1 = _strchr(local_100,0x5b);
    *pcVar1 = '\0';
    lVar3 = _strtol(pcVar1 + 1,&local_104,10);
    *(long *)(param_1 + 8) = lVar3;
    pcVar1 = local_100;
  }
  uVar4 = (**(code **)(*param_2 + 0x2c))(pcVar1,&local_105,1);
  *(undefined4 *)(param_1 + 4) = uVar4;
  if (cVar6 == '\0') {
    return 0;
  }
  iVar5 = FUN_102da170(pcVar1,"$alpha");
  if (iVar5 == 0) {
    (**(code **)(*param_2 + 0x74))(0x40000000,1);
  }
  return 1;
}



void __thiscall FUN_100da490(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_10 [4];
  
  iVar1 = **(int **)(param_1 + 4);
  if ((*(byte *)(*(int **)(param_1 + 4) + 7) & 0xf) != 2) {
    (**(code **)(iVar1 + 0xc))(param_2);
    return;
  }
  if (-1 < *(int *)(param_1 + 8)) {
    (**(code **)(iVar1 + 100))(param_2,*(int *)(param_1 + 8));
    return;
  }
  puVar3 = auStack_10 + -1;
  iVar1 = (**(code **)(iVar1 + 0x78))();
  if (0 < iVar1) {
    for (iVar2 = iVar1; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = param_2;
    }
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x30))(auStack_10,iVar1);
  return;
}



void FUN_100da510(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)*param_1)();
  (**(code **)(*piVar1 + 0x1c))();
  return;
}



void __fastcall FUN_100da530(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_103c5c50;
  return;
}



undefined4 __thiscall FUN_100da540(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char unaff_BL;
  undefined1 auStackY_a4 [128];
  
  cVar1 = FUN_100da3a0(param_2,param_3);
  if ((cVar1 != '\0') && (iVar2 = FUN_102df740("srcVar1",&DAT_103b65cf), iVar2 != 0)) {
    cVar1 = '\x01';
    uVar3 = (**(code **)(*param_2 + 0x2c))(iVar2,&param_3);
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    if (unaff_BL != '\0') {
      pcVar4 = (char *)FUN_102df740("srcVar2",&DAT_103b65cf);
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar3 = (**(code **)(*param_2 + 0x2c))(pcVar4,auStackY_a4 + 0xa0,1);
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        if (cVar1 == '\0') {
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_100da5e0(int param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(byte *)(*(int *)(param_1 + 4) + 0x1c) & 0xf;
  *param_2 = uVar1;
  if (uVar1 == 2) {
    if (-1 < *(int *)(param_1 + 8)) {
      *param_2 = 0;
    }
    uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x78))();
    *param_3 = uVar2;
    return;
  }
  if (uVar1 == 6) {
    uVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 0x1c) & 0xf;
    *param_2 = uVar1;
    if (uVar1 == 2) {
      uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x78))();
      *param_3 = uVar2;
      return;
    }
    if (((uVar1 == 6) && (*(int *)(param_1 + 0x10) != 0)) &&
       (uVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x1c) & 0xf, *param_2 = uVar1, uVar1 == 2)) {
      uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x78))();
      *param_3 = uVar2;
    }
  }
  return;
}



undefined4 __thiscall
FUN_100da670(float *param_1,int *param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  float fVar4;
  float10 extraout_ST0;
  char cVar5;
  undefined1 local_109;
  float local_108;
  char *local_104;
  char local_100 [256];
  
  param_1[1] = 0.0;
  iVar1 = FUN_102de890(param_4,0);
  if (iVar1 == 0) {
    *param_1 = param_5;
  }
  else {
    iVar1 = FUN_102df1d0(0);
    if (iVar1 != 1) {
      FUN_102deb90(0,0);
      *param_1 = (float)extraout_ST0;
      return 1;
    }
    pcVar2 = (char *)FUN_102df740(0,&DAT_103b65cf);
    iVar1 = FID_conflict__sscanf(pcVar2,"%f",&local_108);
    if (iVar1 == 1) {
      *param_1 = local_108;
      return 1;
    }
    pcVar3 = _strchr(pcVar2,0x5b);
    if (pcVar3 == (char *)0x0) {
      param_1[2] = -NAN;
    }
    else {
      FUN_102db010(local_100,pcVar2,0x100);
      pcVar2 = _strchr(local_100,0x5b);
      *pcVar2 = '\0';
      fVar4 = (float)_strtol(pcVar2 + 1,&local_104,10);
      param_1[2] = fVar4;
      pcVar2 = local_100;
    }
    cVar5 = '\0';
    fVar4 = (float)(**(code **)(*param_2 + 0x2c))(pcVar2,&local_109);
    param_1[1] = fVar4;
    if (cVar5 == '\0') {
      return 0;
    }
  }
  return 1;
}



void __fastcall FUN_100da7a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103f0ea4;
  param_1[1] = 0;
  return;
}



void __fastcall FUN_100da7b0(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_103f0ebc;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



void FUN_100da7d0(undefined1 *param_1,float param_2,float param_3,float param_4,float param_5)

{
  undefined1 *puVar1;
  undefined1 local_4;
  
  puVar1 = param_1;
  local_4 = (undefined1)(int)ROUND(param_2 * 255.0);
  *param_1 = local_4;
  param_1._0_1_ = (undefined1)(int)ROUND(param_3 * 255.0);
  puVar1[1] = param_1._0_1_;
  param_1._0_1_ = (undefined1)(int)ROUND(param_4 * 255.0);
  puVar1[2] = param_1._0_1_;
  param_1._0_1_ = (undefined1)(int)ROUND(param_5 * 255.0);
  puVar1[3] = param_1._0_1_;
  return;
}



undefined4 FUN_100da890(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10001090(0x184);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_101bfc20(param_1);
  return uVar2;
}



void FUN_100da8f0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"effects/blood_core",param_1,param_2,0);
  FUN_10145c20(1,"effects/blood_gore",param_1,param_2,0);
  FUN_10145c20(1,"effects/blood_drop",param_1,param_2,0);
  FUN_10145c20(1,"effects/blood_puff",param_1,param_2,0);
  return;
}



void FUN_100da950(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((byte)(&DAT_105073cc)[uVar1 * 4] == param_1) {
      *param_2 = *(undefined4 *)(&DAT_105073cc + uVar1 * 4);
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 3);
  *(undefined1 *)((int)param_2 + 1) = 0xff;
  *(undefined1 *)((int)param_2 + 2) = 0;
  *(undefined1 *)((int)param_2 + 3) = 0xff;
  return;
}



void FUN_100daa60(float *param_1,byte param_2,byte param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float unaff_retaddr;
  char *pcVar17;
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
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_8;
  float *pfStack_4;
  
  cVar5 = FUN_1016d6e0();
  if (cVar5 == '\0') {
    (**(code **)(*DAT_1054ca0c + 4))(&local_24,param_1,1);
    fStack_48 = (float)((uint)param_1 & 0xff) * fStack_30 * 0.003921569;
    fStack_44 = (float)param_2 * fStack_2c * 0.003921569;
    fStack_40 = (float)param_3 * fStack_28 * 0.003921569;
    if (((*pfStack_4 == 0.0) && (pfStack_4[1] == 0.0)) && (pfStack_4[2] == 1.0)) {
      fStack_60 = 0.0;
      fStack_5c = 0.0;
      fStack_58 = 1.0;
      fStack_54 = pfStack_4[2] * 0.0 - pfStack_4[1];
      fStack_50 = *pfStack_4 - pfStack_4[2] * 0.0;
      fStack_4c = pfStack_4[1] * 0.0 - *pfStack_4 * 0.0;
    }
    else {
      fStack_60 = pfStack_4[1] - pfStack_4[2] * 0.0;
      fStack_5c = pfStack_4[2] * 0.0 - *pfStack_4;
      fStack_58 = *pfStack_4 * 0.0 - pfStack_4[1] * 0.0;
      fStack_54 = fStack_5c * pfStack_4[2] - fStack_58 * pfStack_4[1];
      fStack_50 = *pfStack_4 * fStack_58 - fStack_60 * pfStack_4[2];
      fStack_4c = fStack_60 * pfStack_4[1] - *pfStack_4 * fStack_5c;
    }
    if ((param_4 & 1) != 0) {
      iVar7 = FUN_10001090(0x184);
      if (iVar7 == 0) {
        return;
      }
      iVar7 = FUN_101bfc20("blooddrops");
      if (iVar7 == 0) {
        return;
      }
      FUN_10130e40();
      FUN_10131520(param_1);
      *(undefined4 *)(iVar7 + 0x170) = 0x44160000;
      fStack_3c = *param_1 + 32.0;
      fStack_38 = param_1[1] + 32.0;
      fStack_34 = param_1[2] + 32.0;
      local_24 = *param_1 - 32.0;
      fStack_20 = param_1[1] - 32.0;
      fStack_1c = param_1[2] - 32.0;
      FUN_1012a290(&local_24,&fStack_3c,1);
      *(uint *)(iVar7 + 0x17c) = *(uint *)(iVar7 + 0x17c) | 1;
      pcVar17 = "effects/blood_drop";
      *(undefined4 *)(iVar7 + 0x180) = 0x3e4ccccd;
      FUN_1012ead0("effects/blood_drop");
      uVar8 = FUN_1012eb20(pcVar17);
      iVar7 = 0;
      do {
        fStack_6c = *param_1;
        fStack_68 = param_1[1];
        fStack_64 = param_1[2];
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf000000,0x3f000000);
        fStack_6c = (float)((float10)fStack_8 * (float10)fStack_60 * fVar13 + (float10)fStack_6c);
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf000000,0x3f000000);
        fVar14 = (float10)unaff_retaddr;
        fStack_6c = (float)((float10)fStack_54 * fVar13 * fVar14 + (float10)fStack_6c);
        fStack_68 = (float)((float10)fStack_50 * fVar13 * fVar14 + (float10)fStack_68);
        fStack_64 = (float)(fVar14 * (float10)fStack_4c * fVar13 + (float10)fStack_64);
        iVar9 = FUN_101310b0(0x38,uVar8,&fStack_6c);
        if (iVar9 == 0) break;
        *(undefined4 *)(iVar9 + 0x2c) = 0;
        FUN_1005dd10(0xbe99999a,0x3e99999a);
        fStack_3c = *pfStack_4 + local_24;
        fStack_38 = fStack_20 + pfStack_4[1];
        fStack_34 = fStack_1c + pfStack_4[2];
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(unaff_retaddr * 4.0,unaff_retaddr * 40.0)
        ;
        *(float *)(iVar9 + 0x18) = (float)((float10)fStack_44 * fVar13);
        *(float *)(iVar9 + 0x1c) = (float)((float10)fStack_40 * fVar13);
        *(float *)(iVar9 + 0x20) = (float)((float10)fStack_3c * fVar13);
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40800000,0x41800000);
        *(float *)(iVar9 + 0x20) =
             (float)(fVar13 * (float10)fStack_10 + (float10)*(float *)(iVar9 + 0x20));
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3e000000,0x3e8ccccd);
        *(float *)(iVar9 + 0x34) = (float)(fVar13 * (float10)fStack_18);
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3ca3d70a,0x3cf5c28f);
        *(float *)(iVar9 + 0x30) = (float)(fVar13 * (float10)fStack_20);
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3f800000);
        *(float *)(iVar9 + 0x28) = (float)fVar13;
        FUN_100da7d0(iVar9 + 0x24,fStack_48,fStack_44,fStack_40,0x3f800000);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0xe);
      iVar7 = 0;
      do {
        fStack_6c = *param_1;
        fStack_68 = param_1[1];
        fStack_64 = param_1[2];
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf000000,0x3f000000);
        fStack_6c = (float)((float10)fStack_8 * (float10)fStack_60 * fVar13 + (float10)fStack_6c);
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf000000,0x3f000000);
        fVar14 = (float10)unaff_retaddr;
        fStack_6c = (float)((float10)fStack_54 * fVar13 * fVar14 + (float10)fStack_6c);
        fStack_68 = (float)((float10)fStack_50 * fVar13 * fVar14 + (float10)fStack_68);
        fStack_64 = (float)(fVar14 * (float10)fStack_4c * fVar13 + (float10)fStack_64);
        iVar9 = FUN_101310b0(0x38,uVar8,&fStack_6c);
        if (iVar9 == 0) break;
        *(undefined4 *)(iVar9 + 0x2c) = 0;
        FUN_1005dd10(0xbf800000,0x3f800000);
        fStack_3c = *pfStack_4 + local_24;
        fStack_38 = fStack_20 + pfStack_4[1];
        fStack_34 = fStack_1c + pfStack_4[2];
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x3f800000);
        fStack_18 = (float)(fVar13 + (float10)fStack_3c);
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(fStack_8 + fStack_8,fStack_8 * 25.0);
        *(float *)(iVar9 + 0x18) = (float)((float10)fStack_4c * fVar13);
        *(float *)(iVar9 + 0x1c) = (float)((float10)fStack_48 * fVar13);
        *(float *)(iVar9 + 0x20) = (float)((float10)fStack_20 * fVar13);
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40800000,0x41800000);
        *(float *)(iVar9 + 0x20) =
             (float)(fVar13 * (float10)fStack_18 + (float10)*(float *)(iVar9 + 0x20));
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3e800000,0x3ec00000);
        *(float *)(iVar9 + 0x34) = (float)(fVar13 * (float10)fStack_20);
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3b23d70a,0x3ba3d70a);
        *(float *)(iVar9 + 0x30) = (float)(fVar13 * (float10)fStack_28);
        fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3f800000);
        *(float *)(iVar9 + 0x28) = (float)fVar13;
        FUN_100da7d0(iVar9 + 0x24,fStack_48,fStack_44,fStack_40,0x3f800000);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0x18);
      FUN_101314b0();
    }
    if ((((param_4 & 2) != 0) || ((param_4 & 4) != 0)) &&
       (puVar10 = (undefined4 *)FUN_10001090(0x10c), puVar10 != (undefined4 *)0x0)) {
      FUN_101310f0("bloodgore");
      *puVar10 = &PTR_FUN_103f0f1c;
      FUN_10130e40();
      FUN_10131520(param_1);
      puVar10[0x42] = 0;
      if ((param_4 & 2) != 0) {
        pcVar17 = "effects/blood_gore";
        FUN_1012ead0("effects/blood_gore");
        uVar8 = FUN_1012eb20(pcVar17);
        fVar3 = unaff_retaddr * 0.5;
        iVar7 = 6;
        do {
          fStack_6c = *param_1 + *pfStack_4 * fVar3;
          fStack_68 = fVar3 * pfStack_4[1] + param_1[1];
          fStack_64 = fVar3 * pfStack_4[2] + param_1[2];
          fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf000000,0x3f000000);
          fStack_6c = (float)((float10)fStack_8 * (float10)fStack_60 * fVar13 + (float10)fStack_6c);
          fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf000000,0x3f000000);
          fVar14 = (float10)unaff_retaddr;
          fStack_6c = (float)((float10)fStack_54 * fVar13 * fVar14 + (float10)fStack_6c);
          fStack_68 = (float)((float10)fStack_50 * fVar13 * fVar14 + (float10)fStack_68);
          fStack_64 = (float)(fVar14 * (float10)fStack_4c * fVar13 + (float10)fStack_64);
          iVar9 = FUN_101310b0(0x3c,uVar8,&fStack_6c);
          if (iVar9 != 0) {
            *(undefined4 *)(iVar9 + 0x2c) = 0;
            *(undefined4 *)(iVar9 + 0x28) = 0x3e99999a;
            FUN_1005dd10(0xbe4ccccd,0x3e4ccccd);
            iVar11 = (**(code **)(*DAT_1054ca48 + 8))(10,100);
            fVar4 = (float)iVar11;
            fVar1 = pfStack_4[1];
            fVar2 = pfStack_4[2];
            *(float *)(iVar9 + 0x18) = *(float *)(iVar9 + 0x18) + *pfStack_4 * fVar4;
            *(float *)(iVar9 + 0x1c) = fVar4 * fVar1 + *(float *)(iVar9 + 0x1c);
            *(float *)(iVar9 + 0x20) = fVar4 * fVar2 + *(float *)(iVar9 + 0x20);
            fVar15 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3fa00000);
            fVar14 = (float10)fStack_58 * fVar15;
            fVar13 = (float10)1;
            if (fVar13 < fVar14) {
              fVar14 = fVar13;
            }
            fVar16 = (float10)255.0;
            *(char *)(iVar9 + 0x30) = (char)(int)ROUND(fVar14 * fVar16);
            fVar14 = (float10)fStack_54 * fVar15;
            if (fVar13 < (float10)fStack_54 * fVar15) {
              fVar14 = fVar13;
            }
            *(char *)(iVar9 + 0x31) = (char)(int)ROUND(fVar14 * fVar16);
            fVar15 = (float10)fStack_50 * fVar15;
            if (fVar13 < fVar15) {
              fVar15 = fVar13;
            }
            *(char *)(iVar9 + 0x32) = (char)(int)ROUND(fVar16 * fVar15);
            fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(fStack_10 * 0.25,fStack_10);
            *(char *)(iVar9 + 0x35) = (char)(int)ROUND(fVar13);
            *(char *)(iVar9 + 0x36) = (char)(int)ROUND(fVar13) * '\x02';
            uVar6 = (**(code **)(*DAT_1054ca48 + 8))(200,0xff);
            *(undefined1 *)(iVar9 + 0x33) = uVar6;
            *(undefined1 *)(iVar9 + 0x34) = 0;
            iVar11 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
            *(float *)(iVar9 + 0x24) = (float)iVar11;
            *(undefined4 *)(iVar9 + 0x38) = 0;
          }
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if ((param_4 & 4) != 0) {
        pcVar17 = "effects/blood_puff";
        FUN_1012ead0("effects/blood_puff");
        iVar9 = FUN_1012eb20(pcVar17);
        iVar7 = 6;
        do {
          fStack_6c = *param_1 + *pfStack_4 * unaff_retaddr;
          fStack_68 = unaff_retaddr * pfStack_4[1] + param_1[1];
          fStack_64 = unaff_retaddr * pfStack_4[2] + param_1[2];
          fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf800000,0x3f800000);
          fStack_6c = (float)((float10)fStack_8 * (float10)fStack_60 * fVar13 + (float10)fStack_6c);
          fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf800000,0x3f800000);
          fVar14 = (float10)unaff_retaddr;
          fStack_6c = (float)((float10)fStack_54 * fVar13 * fVar14 + (float10)fStack_6c);
          fStack_68 = (float)((float10)fStack_50 * fVar13 * fVar14 + (float10)fStack_68);
          fStack_64 = (float)(fVar14 * (float10)fStack_4c * fVar13 + (float10)fStack_64);
          iVar11 = FUN_101310b0(0x3c,iVar9,&fStack_6c);
          if (iVar11 != 0) {
            *(undefined4 *)(iVar11 + 0x2c) = 0;
            fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3f4ccccd);
            *(float *)(iVar11 + 0x28) = (float)fVar13;
            iVar9 = FUN_10156810();
            *(float *)(iVar11 + 0x18) = (float)iVar9 * 3.051851e-05 - 0.5;
            iVar9 = FUN_10156810();
            *(float *)(iVar11 + 0x1c) = (float)iVar9 * 3.051851e-05 - 0.5;
            iVar9 = FUN_10156810();
            *(float *)(iVar11 + 0x20) = (float)iVar9 * 3.051851e-05 - 0.5;
            iVar9 = (**(code **)(*DAT_1054ca48 + 8))(100,200);
            fVar2 = (float)iVar9;
            fVar3 = pfStack_4[1];
            fVar1 = pfStack_4[2];
            *(float *)(iVar11 + 0x18) = *pfStack_4 * fVar2 + *(float *)(iVar11 + 0x18);
            *(float *)(iVar11 + 0x1c) = *(float *)(iVar11 + 0x1c) + fVar2 * fVar3;
            *(float *)(iVar11 + 0x20) = fVar2 * fVar1 + *(float *)(iVar11 + 0x20);
            fVar15 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3fa00000);
            fVar14 = (float10)fStack_60 * fVar15;
            fVar13 = (float10)1;
            if (fVar13 < fVar14) {
              fVar14 = fVar13;
            }
            fVar16 = (float10)255.0;
            *(char *)(iVar11 + 0x30) = (char)(int)ROUND(fVar14 * fVar16);
            fVar14 = (float10)fStack_5c * fVar15;
            if (fVar13 < (float10)fStack_5c * fVar15) {
              fVar14 = fVar13;
            }
            *(char *)(iVar11 + 0x31) = (char)(int)ROUND(fVar14 * fVar16);
            fVar15 = (float10)fStack_58 * fVar15;
            if (fVar13 < fVar15) {
              fVar15 = fVar13;
            }
            *(char *)(iVar11 + 0x32) = (char)(int)ROUND(fVar16 * fVar15);
            fVar13 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                                        (fStack_18 * 1.5,fStack_18 + fStack_18);
            *(char *)(iVar11 + 0x35) = (char)(int)ROUND(fVar13);
            *(char *)(iVar11 + 0x36) = (char)(int)ROUND(fVar13) * '\x04';
            uVar6 = (**(code **)(*DAT_1054ca48 + 8))(0x50,0x80);
            *(undefined1 *)(iVar11 + 0x33) = uVar6;
            *(undefined1 *)(iVar11 + 0x34) = 0;
            iVar12 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
            *(float *)(iVar11 + 0x24) = (float)iVar12;
            *(undefined4 *)(iVar11 + 0x38) = 0;
          }
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      FUN_101314b0();
    }
  }
  return;
}



void FUN_100db880(float *param_1,byte param_2,byte param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;
  int unaff_EBP;
  float unaff_EDI;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  char *pcVar12;
  undefined1 auStack_5e [6];
  float fStack_58;
  float fVar13;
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
  float local_18;
  float fStack_14;
  float fStack_10;
  float *pfStack_4;
  
  cVar1 = FUN_1016d6e0();
  if (cVar1 == '\0') {
    (**(code **)(*DAT_1054ca0c + 4))();
    if (*(int *)(PTR_DAT_10503500 + 0x14) < 2) {
      bVar6 = (byte)param_1;
    }
    else {
      fStack_24 = 1.0;
      fStack_20 = 1.0;
      param_2 = 0;
      fStack_1c = 1.0;
      param_3 = 10;
      bVar6 = 0x60;
    }
    fStack_3c = (float)bVar6 * fStack_24 * 0.003921569;
    fStack_38 = (float)param_2 * fStack_20 * 0.003921569;
    fStack_34 = (float)param_3 * fStack_1c * 0.003921569;
    puVar2 = (undefined4 *)FUN_10001090();
    if (puVar2 != (undefined4 *)0x0) {
      FUN_101310f0();
      *puVar2 = &PTR_FUN_103f0f1c;
      FUN_10130e40();
      FUN_10131520();
      puVar2[0x42] = 0x43480000;
      fStack_30 = *param_1 + 16.0;
      fStack_2c = param_1[1] + 16.0;
      fStack_28 = param_1[2] + 16.0;
      local_18 = *param_1 - 16.0;
      fStack_14 = param_1[1] - 16.0;
      fStack_10 = param_1[2] - 16.0;
      FUN_1012a290(&local_18);
      if (DAT_1056a1dc == 0) {
        FUN_1012ead0();
        DAT_1056a1dc = FUN_1012eb20();
      }
      FUN_1005dd10(0xbf000000,0x3f000000);
      fStack_30 = *pfStack_4 * local_18;
      fStack_2c = pfStack_4[1] * fStack_14;
      fStack_28 = pfStack_4[2] * fStack_10;
      fStack_48 = *param_1 + *pfStack_4 * 2.0;
      fStack_44 = pfStack_4[1] * 2.0 + param_1[1];
      fStack_40 = param_1[2] + pfStack_4[2] * 2.0;
      iVar3 = FUN_101310b0(0x3c,DAT_1056a1dc,&fStack_48);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3e800000,0x3f000000);
        *(float *)(iVar3 + 0x28) = (float)fVar7;
        fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41800000,0x42000000);
        *(float *)(iVar3 + 0x18) = (float)((float10)fStack_40 * fVar7);
        *(float *)(iVar3 + 0x1c) = (float)((float10)fStack_3c * fVar7);
        *(float *)(iVar3 + 0x20) = (float)((float10)fStack_38 * fVar7);
        fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41000000,0x41800000);
        *(float *)(iVar3 + 0x20) = (float)((float10)*(float *)(iVar3 + 0x20) - fVar7);
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x40000000);
        fVar9 = (float10)(float)param_1 * fVar8;
        fVar7 = (float10)1;
        if (fVar7 < fVar9) {
          fVar9 = fVar7;
        }
        fVar10 = (float10)255.0;
        *(char *)(iVar3 + 0x30) = (char)(int)ROUND(fVar9 * fVar10);
        fVar9 = (float10)1.4013e-45 * fVar8;
        if (fVar7 < (float10)1.4013e-45 * fVar8) {
          fVar9 = fVar7;
        }
        *(char *)(iVar3 + 0x31) = (char)(int)ROUND(fVar9 * fVar10);
        fVar8 = (float10)unaff_EDI * fVar8;
        if (fVar7 < fVar8) {
          fVar8 = fVar7;
        }
        *(char *)(iVar3 + 0x32) = (char)(int)ROUND(fVar10 * fVar8);
        cVar1 = (**(code **)(*DAT_1054ca48 + 8))(2,4);
        *(char *)(iVar3 + 0x35) = cVar1;
        *(char *)(iVar3 + 0x36) = cVar1 * '\b';
        *(undefined1 *)(iVar3 + 0x33) = 0xff;
        *(undefined1 *)(iVar3 + 0x34) = 0;
        iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
        *(float *)(iVar3 + 0x24) = (float)iVar4;
        *(undefined4 *)(iVar3 + 0x38) = 0;
      }
      if (DAT_1056a1e0 == 0) {
        pcVar12 = "effects/blood_gore";
        FUN_1012ead0("effects/blood_gore");
        DAT_1056a1e0 = FUN_1012eb20(pcVar12);
      }
      fStack_58 = 1.4013e-45;
      fVar13 = 5.60519e-45;
      do {
        fStack_48 = *param_1 + *pfStack_4 * 2.0;
        fStack_44 = pfStack_4[1] * 2.0 + param_1[1];
        fStack_40 = param_1[2] + pfStack_4[2] * 2.0;
        iVar3 = FUN_101310b0(0x3c,DAT_1056a1e0,&fStack_48);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x2c) = 0;
          fVar11 = 0.5;
          fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3f400000);
          *(float *)(iVar3 + 0x28) = (float)fVar7;
          fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41800000,0x42000000);
          fVar9 = (float10)unaff_EBP;
          *(float *)(iVar3 + 0x18) = (float)((float10)fStack_40 * fVar7 * fVar9);
          *(float *)(iVar3 + 0x1c) = (float)((float10)fStack_3c * fVar7 * fVar9);
          *(float *)(iVar3 + 0x20) = (float)(fVar9 * (float10)fStack_38 * fVar7);
          fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42000000,0x42800000);
          *(float *)(iVar3 + 0x20) =
               (float)((float10)*(float *)(iVar3 + 0x20) - fVar7 * (float10)fVar11);
          fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x40000000);
          fVar9 = (float10)(float)param_1 * fVar8;
          fVar7 = (float10)1;
          if (fVar7 < fVar9) {
            fVar9 = fVar7;
          }
          fVar10 = (float10)255.0;
          *(char *)(iVar3 + 0x30) = (char)(int)ROUND(fVar9 * fVar10);
          fVar9 = (float10)fStack_58 * fVar8;
          if (fVar7 < (float10)fStack_58 * fVar8) {
            fVar9 = fVar7;
          }
          *(char *)(iVar3 + 0x31) = (char)(int)ROUND(fVar9 * fVar10);
          fVar8 = (float10)fVar13 * fVar8;
          if (fVar7 < fVar8) {
            fVar8 = fVar7;
          }
          *(char *)(iVar3 + 0x32) = (char)(int)ROUND(fVar10 * fVar8);
          cVar1 = (**(code **)(*DAT_1054ca48 + 8))(2,4);
          *(char *)(iVar3 + 0x35) = cVar1;
          *(char *)(iVar3 + 0x36) = cVar1 * '\x04';
          *(undefined1 *)(iVar3 + 0x33) = 0xff;
          *(undefined1 *)(iVar3 + 0x34) = 0;
          iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
          *(float *)(iVar3 + 0x24) = (float)iVar4;
          *(undefined4 *)(iVar3 + 0x38) = 0;
        }
        fStack_58 = (float)((int)fStack_58 + 1);
        fVar13 = (float)((int)fVar13 + -1);
      } while (fVar13 != 0.0);
      iVar3 = FUN_10001090(0x184);
      if ((iVar3 == 0) || (piVar5 = (int *)FUN_101bfc20("blooddrops"), piVar5 == (int *)0x0)) {
        FUN_101314b0();
        return;
      }
      FUN_10130e40();
      FUN_10131520(param_1);
      piVar5[0x5c] = 0x43c80000;
      (**(code **)(*piVar5 + 0x48))
                (param_1,pfStack_4,0x3f800000,0x41200000,0x42c80000,0x43c80000,0x3e4ccccd,0,0);
      if (DAT_1056a1e4 == 0) {
        pcVar12 = "effects/blood_drop";
        FUN_1012ead0("effects/blood_drop");
        DAT_1056a1e4 = FUN_1012eb20(pcVar12);
      }
      iVar3 = 0;
      do {
        iVar4 = FUN_101310b0(0x38,DAT_1056a1e4,auStack_5e + -0xe);
        if (iVar4 == 0) break;
        *(undefined4 *)(iVar4 + 0x2c) = 0;
        FUN_1005dd10(0xbf800000,0x3f800000);
        fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42800000,0x43000000);
        *(float *)(iVar4 + 0x18) = (float)((float10)fStack_44 * fVar7);
        *(float *)(iVar4 + 0x1c) = (float)((float10)fStack_40 * fVar7);
        *(float *)(iVar4 + 0x20) = (float)((float10)fStack_3c * fVar7);
        fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x40000000);
        *(float *)(iVar4 + 0x34) = (float)fVar7;
        fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3d4ccccd,0x3e19999a);
        *(float *)(iVar4 + 0x30) = (float)fVar7;
        fVar7 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3e800000,0x3f000000);
        *(float *)(iVar4 + 0x28) = (float)fVar7;
        FUN_100da7d0(iVar4 + 0x24,&local_18,param_1,fStack_58,0x3f800000);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 8);
      FUN_101314b0();
      FUN_101314b0();
    }
  }
  return;
}



void FUN_100dc0a0(int param_1)

{
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined2 local_5;
  undefined1 uStack_3;
  undefined1 uStack_2;
  
  FUN_100da950(*(undefined1 *)(param_1 + 0x58),&local_8);
  FUN_100daa60(param_1,param_1 + 0x18,*(undefined4 *)(param_1 + 0x38),
               CONCAT22(local_5,CONCAT11(uStack_6,uStack_7)),
               CONCAT13(uStack_3,CONCAT21(local_5,uStack_6)),
               CONCAT13(uStack_2,CONCAT12(uStack_3,local_5)),*(undefined4 *)(param_1 + 0x30));
  return;
}



void FUN_100dc0f0(undefined4 *param_1)

{
  undefined4 uVar1;
  float fVar2;
  uint uVar3;
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = 0;
  do {
    if ((&DAT_105073d8)[uVar3 * 2] == (uint)*(byte *)(param_1 + 0x16)) {
      fVar2 = -(float)param_1[6];
      local_18 = SUB41(fVar2,0);
      uStack_17 = (undefined1)((uint)fVar2 >> 8);
      uStack_16 = (undefined1)((uint)fVar2 >> 0x10);
      uStack_15 = (undefined1)((uint)fVar2 >> 0x18);
      fVar2 = -(float)param_1[7];
      uStack_14 = SUB41(fVar2,0);
      uStack_13 = (undefined1)((uint)fVar2 >> 8);
      uStack_12 = (undefined1)((uint)fVar2 >> 0x10);
      uStack_11 = (undefined1)((uint)fVar2 >> 0x18);
      local_10 = -(float)param_1[8];
      FUN_1034ad20(&local_18,&local_c);
      FUN_10127110(*(undefined4 *)(uVar3 * 8 + 0x105073dc),*param_1,param_1[1],param_1[2],local_c,
                   local_8,local_4,0,0,0xffffffff);
      return;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  local_c = *param_1;
  uVar3 = 0;
  local_8 = param_1[1];
  local_4 = param_1[2];
  do {
    if ((uint)(byte)(&DAT_105073cc)[uVar3 * 4] == (uint)*(byte *)(param_1 + 0x16)) {
      uVar1 = *(undefined4 *)(&DAT_105073cc + uVar3 * 4);
      local_18 = (undefined1)uVar1;
      uStack_17 = (undefined1)((uint)uVar1 >> 8);
      uStack_16 = (undefined1)((uint)uVar1 >> 0x10);
      uStack_15 = (undefined1)((uint)uVar1 >> 0x18);
      goto LAB_100dc157;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  uStack_17 = 0xff;
  uStack_16 = 0;
  uStack_15 = 0xff;
LAB_100dc157:
  FUN_100db880(&local_c,param_1 + 6,param_1[0xe],
               CONCAT13(uStack_14,CONCAT12(uStack_15,CONCAT11(uStack_16,uStack_17))),
               CONCAT13(uStack_13,CONCAT12(uStack_14,CONCAT11(uStack_15,uStack_16))),
               CONCAT13(uStack_12,CONCAT12(uStack_13,CONCAT11(uStack_14,uStack_15))));
  return;
}



void FUN_100dc210(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"particle/particle_smokegrenade",param_1,param_2,0);
  FUN_10145c20(1,"particle/particle_smokegrenade1",param_1,param_2,0);
  return;
}



undefined ** FUN_100dc280(void)

{
  return &PTR_PTR_105076a0;
}



undefined ** FUN_100dc2c0(void)

{
  return &PTR_PTR_105076d8;
}



void __fastcall FUN_100dc2d0(int param_1)

{
  char *pcVar1;
  undefined1 local_20 [32];
  
  if ((*(byte *)(param_1 + 0x20) & 4) == 0) {
    FUN_101a2600();
    FUN_1015ea50(local_20,0,"Physics.WaterSplash",param_1 + 0x34,0,0);
    if (*(float *)(param_1 + 0x40) <= 128.0) {
      pcVar1 = "BaseExplosionEffect.Sound";
    }
    else {
      pcVar1 = "WaterExplosionEffect.Sound";
    }
    FUN_1015ea50(local_20,0,pcVar1,param_1 + 4,0,0);
    FUN_101a22e0();
  }
  return;
}



void FUN_100dc390(float param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 uVar8;
  float fVar9;
  undefined1 auStack_52 [6];
  float local_4c [18];
  
  (**(code **)(*DAT_1054ca0c + 4))(local_4c,&param_1,1);
  pfVar3 = param_5;
  pfVar2 = param_4;
  FUN_100e2760(auStack_52 + -6,param_4,param_5);
  if (pfVar3 != (float *)0x0) {
    fVar9 = *pfVar3 * 4.0;
    if (1.0 < fVar9) {
      fVar9 = 1.0;
    }
    *pfVar3 = fVar9;
    if (fVar9 < 0.25) {
      fVar9 = 3.4028235e+38;
      iVar4 = FUN_1026b030();
      if (iVar4 != -1) {
        do {
          uVar8 = 0;
          uVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
          FUN_100a1570("c:\\buildworker\\l4d_rel_win32\\build\\src\\game\\client\\c_baseplayer.h",
                       0x370,iVar4,uVar5,uVar8);
          piVar6 = (int *)FUN_1005dfb0(0xffffffff);
          if (piVar6 != (int *)0x0) {
            pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))();
            local_4c[0] = SQRT((pfVar7[1] - param_2) * (pfVar7[1] - param_2) +
                               (pfVar7[2] - param_3) * (pfVar7[2] - param_3) +
                               (*pfVar7 - param_1) * (*pfVar7 - param_1));
            local_4c[1] = 0.0;
            local_4c[2] = 0.0;
            local_4c[3] = 0.0;
            if (local_4c[0] <= 300.0) {
              if (0.0 <= local_4c[0]) {
                fVar1 = local_4c[0];
              }
              else {
                fVar1 = 0.0;
              }
            }
            else {
              fVar1 = 300.0;
            }
            if (fVar1 < fVar9) {
              fVar9 = fVar1;
            }
          }
          FUN_100a16c0();
          iVar4 = FUN_10171a10(iVar4);
        } while (iVar4 != -1);
        if (fVar9 != 3.4028235e+38) {
          *pfVar3 = (1.0 - fVar9 * 0.0033333334) * 0.25;
          goto LAB_100dc527;
        }
      }
      *pfVar3 = 0.25;
    }
  }
LAB_100dc527:
  if (pfVar2 == (float *)0x0) {
    return;
  }
  *pfVar2 = *pfVar2 * 0.25 + 0.75;
  pfVar2[1] = pfVar2[1] * 0.25 + 0.75;
  pfVar2[2] = pfVar2[2] * 0.25 + 0.75;
  return;
}



void FUN_100dc650(float *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = (float10)FUN_1034b350(1.0 - *(float *)(param_2 + 0x2c) / *(float *)(param_2 + 0x28),
                                0x3e800000);
  bVar1 = *(byte *)(param_2 + 0x31);
  bVar2 = *(byte *)(param_2 + 0x32);
  fVar4 = (float10)0.003921569;
  *param_1 = (float)((float10)*(byte *)(param_2 + 0x30) * fVar3 * fVar4);
  param_1[1] = (float)((float10)bVar1 * fVar3 * fVar4);
  param_1[2] = (float)(fVar4 * (float10)bVar2 * fVar3);
  return;
}



float10 FUN_100dc6c0(float *param_1,float *param_2,float param_3,float *param_4)

{
  float10 fVar1;
  
  if ((((DAT_105ebd0c == *param_1) && (param_1[1] == DAT_105ebd10)) && (param_1[2] == DAT_105ebd14))
     || (((*param_2 == DAT_105ebd0c && (param_2[1] == DAT_105ebd10)) && (param_2[2] == DAT_105ebd14)
         ))) {
    fVar1 = (float10)1;
  }
  else {
    fVar1 = ABS((float10)*param_1 * (float10)*param_2 +
                (float10)param_1[1] * (float10)param_2[1] +
                (float10)param_1[2] * (float10)param_2[2]) * (float10)param_3;
    if (param_4 != (float *)0x0) {
      *param_4 = (float)((float10)*param_4 * fVar1);
      return fVar1;
    }
  }
  return fVar1;
}



void __fastcall FUN_100dc770(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    iVar1 = (**(code **)(*DAT_1054ca14 + 0x10))(0);
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined1 *)(iVar1 + 0x14) = 0xff;
    *(undefined1 *)(iVar1 + 0x15) = 0xdc;
    *(undefined4 *)(iVar1 + 0x1c) = 0x43480000;
    *(undefined1 *)(iVar1 + 0x16) = 0x80;
    *(undefined4 *)(iVar1 + 0x10) = 0x437f0000;
    *(float *)(iVar1 + 0x18) = *(float *)(PTR_DAT_10503500 + 0xc) + 0.1;
  }
  return;
}



void __fastcall FUN_100dc7d0(int param_1)

{
  undefined1 local_20 [32];
  
  if ((*(byte *)(param_1 + 0x20) & 4) == 0) {
    FUN_101a2600();
    FUN_1015ea50(local_20,0,"BaseExplosionEffect.Sound",param_1 + 4,0,0);
    FUN_101a22e0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100dc890(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *(float *)(param_1 + 0x18);
  local_8 = *(float *)(param_1 + 0x1c);
  local_4 = *(float *)(param_1 + 0x20);
  if ((float10)param_2 == (float10)_DAT_1056a244) {
    fVar1 = (float10)_DAT_1056a240;
  }
  else {
    _DAT_1056a244 = param_2;
    fVar1 = (float10)log2((float10)9.999999747378752e-05);
    fVar1 = (float10)0.6931471805599453 * fVar1 * (float10)param_2;
    fVar2 = (float10)1.4426950408889634 * (fVar1 + fVar1);
    fVar1 = ROUND(fVar2);
    fVar2 = (float10)f2xm1(fVar2 - fVar1);
    fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
    _DAT_1056a240 = (float)fVar1;
  }
  *(float *)(param_1 + 0x18) = (float)((float10)*(float *)(param_1 + 0x18) * fVar1);
  *(float *)(param_1 + 0x1c) = (float)((float10)*(float *)(param_1 + 0x1c) * fVar1);
  *(float *)(param_1 + 0x20) = (float)((float10)*(float *)(param_1 + 0x20) * fVar1);
  if (*(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) +
      *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
      *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) < 64.0) {
    FUN_1034a2e0(&local_c);
    *(float *)(param_1 + 0x18) = local_c * 8.0;
    *(float *)(param_1 + 0x1c) = local_8 * 8.0;
    *(float *)(param_1 + 0x20) = local_4 * 8.0;
  }
  return;
}



undefined4 __thiscall FUN_100dc980(undefined4 param_1,byte param_2)

{
  FUN_10131130();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_100dc9a0(undefined4 param_1)

{
  FUN_100df860(param_1,0x3f800000,0x3f800000,0);
  return;
}



void __fastcall FUN_100ddf30(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 uVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 in_FPUControlWord;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fStack_84;
  float fStack_80;
  float *pfStack_7c;
  float *pfStack_78;
  undefined4 uStack_74;
  float *pfStack_70;
  float *pfStack_6c;
  float *pfStack_68;
  float *pfStack_64;
  float *pfStack_60;
  float *pfStack_5c;
  int iVar12;
  float afStack_48 [2];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float local_34;
  float fStack_30;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((((*(byte *)(param_1 + 0x20) & 8) == 0) && (iVar4 = FUN_10001090(), iVar4 != 0)) &&
     (fVar5 = (float)FUN_101bfc20(), fVar5 != 0.0)) {
    local_34 = fVar5;
    FUN_10130e40();
    if (*(int *)(param_1 + 0x30) == 0) {
      uVar6 = FUN_10130ea0();
      *(undefined4 *)(param_1 + 0x30) = uVar6;
    }
    pfVar1 = (float *)(param_1 + 4);
    pfStack_60 = (float *)0x100ddf99;
    pfStack_5c = pfVar1;
    FUN_10131520();
    *(undefined4 *)((int)fVar5 + 0x170) = 0x43480000;
    *(uint *)((int)fVar5 + 0x17c) = *(uint *)((int)fVar5 + 0x17c) | 1;
    pfStack_5c = (float *)0x1;
    *(undefined4 *)((int)fVar5 + 0x180) = 0x41000000;
    pfStack_60 = &local_18;
    pfStack_64 = &local_c;
    local_18 = *pfVar1 + 128.0;
    local_14 = *(float *)(param_1 + 8) + 128.0;
    local_10 = *(float *)(param_1 + 0xc) + 128.0;
    local_c = *pfVar1 - 128.0;
    local_8 = *(float *)(param_1 + 8) - 128.0;
    local_4 = *(float *)(param_1 + 0xc) - 128.0;
    pfStack_68 = (float *)0x100de008;
    FUN_1012a290();
    pfStack_5c = (float *)0x10;
    pfStack_60 = (float *)0x8;
    pfStack_64 = (float *)0x100de019;
    iVar4 = (**(code **)(*DAT_1054ca48 + 8))();
    iVar12 = 0;
    if (0 < iVar4) {
      do {
        pfStack_68 = *(float **)(param_1 + 0x30);
        pfStack_6c = (float *)0x38;
        pfStack_70 = (float *)0x100de03e;
        pfStack_64 = pfVar1;
        iVar7 = FUN_101310b0();
        if (iVar7 == 0) break;
        *(undefined4 *)(iVar7 + 0x2c) = 0;
        pfStack_64 = (float *)0x3e19999a;
        pfStack_68 = (float *)0x3dcccccd;
        pfStack_6c = (float *)0x100de070;
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))();
        *(float *)(iVar7 + 0x28) = (float)fVar8;
        pfStack_6c = (float *)0x3f800000;
        pfStack_70 = (float *)0xbf800000;
        uStack_74 = 0x100de08e;
        FUN_1005dd10();
        fStack_40 = fStack_40 + *(float *)(param_1 + 0x10);
        pfStack_6c = &fStack_40;
        fStack_3c = *(float *)(param_1 + 0x14) + fStack_3c;
        fStack_38 = *(float *)(param_1 + 0x18) + fStack_38;
        pfStack_70 = (float *)0x100de0b9;
        FUN_1034a2e0();
        pfStack_6c = (float *)0x41800000;
        pfStack_70 = (float *)0x40000000;
        uStack_74 = 0x100de0db;
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))();
        *(float *)(iVar7 + 0x34) = (float)fVar8;
        uStack_74 = 0x3dcccccd;
        pfStack_78 = (float *)0x3d4ccccd;
        pfStack_7c = (float *)0x100de101;
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))();
        *(float *)(iVar7 + 0x30) = (float)fVar8;
        pfStack_7c = (float *)0x451c4000;
        fStack_80 = 1500.0;
        fStack_84 = 2.7980798e-29;
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))();
        iVar12 = iVar12 + 1;
        *(float *)(iVar7 + 0x18) = (float)((float10)fStack_38 * fVar8);
        *(float *)(iVar7 + 0x1c) = (float)((float10)local_34 * fVar8);
        *(float *)(iVar7 + 0x20) = (float)((float10)fStack_30 * fVar8);
        *(undefined1 *)(iVar7 + 0x24) = 0xff;
        *(undefined1 *)(iVar7 + 0x25) = 0xff;
        *(undefined1 *)(iVar7 + 0x26) = 0xff;
        *(undefined1 *)(iVar7 + 0x27) = 0xff;
      } while (iVar12 < iVar4);
    }
    pfStack_64 = &local_14;
    local_14 = 128.0;
    local_10 = 128.0;
    pfStack_70 = afStack_48;
    local_c = 128.0;
    pfStack_6c = (float *)0x103f1344;
    uStack_74 = 0x100de190;
    pfStack_68 = pfVar1;
    FUN_100dff30();
    if (afStack_48[0] == 0.0) {
      pfStack_64 = (float *)0x100de1a2;
      FUN_101314b0();
      return;
    }
    pfStack_64 = (float *)0x3f000000;
    pfStack_68 = (float *)0x44480000;
    pfVar2 = (float *)(param_1 + 0x10);
    pfStack_6c = (float *)0x44800000;
    pfStack_70 = (float *)0x44000000;
    uStack_74._0_2_ = 0x6666;
    uStack_74._2_2_ = 0x3f66;
    fStack_80 = 2.7981403e-29;
    pfStack_7c = pfVar1;
    pfStack_78 = pfVar2;
    (**(code **)(*(int *)((int)afStack_48[0] + 0x108) + 0x10))();
    fStack_80 = 4.48416e-44;
    fStack_84 = 2.24208e-44;
    pfStack_64 = (float *)(**(code **)(*DAT_1054ca48 + 8))();
    pfStack_70 = (float *)0x0;
    if (0 < (int)pfStack_64) {
      do {
        afStack_48[0] = *(float *)(param_1 + 0x18) * 16.0 + *(float *)(param_1 + 0xc);
        uVar6 = 0x41000000;
        (**(code **)(*DAT_1054ca48 + 4))(0xc1000000,0x41000000);
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1000000,0x41000000);
        pfStack_5c = (float *)(float)(fVar8 + (float10)(float)pfStack_5c);
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1000000,0x41000000);
        pfStack_60 = (float *)(float)(fVar8 + (float10)(float)pfStack_60);
        iVar4 = (**(code **)(*DAT_1054ca48 + 8))(0,1,&pfStack_68);
        iVar4 = FUN_101310b0(0x38,*(undefined4 *)(&DAT_1059a8c0 + iVar4 * 4),uVar6);
        if (iVar4 == 0) break;
        *(undefined4 *)(iVar4 + 0x30) = 0;
        *(undefined4 *)(iVar4 + 0x2c) = 0x40400000;
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf800000,0x3f800000);
        pfStack_64 = (float *)(float)(fVar8 + (float10)*pfVar2);
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf800000,0x3f800000);
        pfStack_68 = (float *)(float)(fVar8 + (float10)*(float *)(param_1 + 0x14));
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbf800000,0x3f800000);
        pfStack_6c = (float *)(float)(fVar8 + (float10)*(float *)(param_1 + 0x18));
        uVar3 = (**(code **)(*DAT_1054ca48 + 8))(1,3);
        *(undefined1 *)(iVar4 + 0x37) = uVar3;
        FUN_1034a2e0(&pfStack_7c);
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42800000,0x43800000);
        fVar5 = (float)(fVar8 * (float10)(int)(4 - (uint)*(byte *)(iVar4 + 0x37)));
        fVar8 = (float10)FUN_100dc6c0(&fStack_84,pfVar2,0x3f4ccccd,0);
        fVar8 = fVar8 * fVar8 * (float10)0.5 * (float10)16.0 * (float10)fVar5;
        *(float *)(iVar4 + 0x18) = (float)((float10)fStack_84 * fVar8);
        *(float *)(iVar4 + 0x1c) = (float)((float10)fStack_80 * fVar8);
        *(float *)(iVar4 + 0x20) = (float)((float10)(float)pfStack_7c * fVar8);
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x43b40000);
        *(float *)(iVar4 + 0x24) = (float)fVar8;
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0,0x43b40000);
        *(float *)(iVar4 + 0x28) = (float)fVar8;
        fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3fc00000);
        fVar9 = fVar9 * (float10)0.25;
        fVar8 = (float10)1;
        if (fVar9 <= fVar8) {
          fVar11 = fVar9;
        }
        else {
          fVar11 = fVar8;
        }
        fVar10 = (float10)255.0;
        pfStack_68._0_1_ = (undefined1)(int)ROUND(fVar11 * fVar10);
        *(undefined1 *)(iVar4 + 0x34) = pfStack_68._0_1_;
        if (fVar9 <= fVar8) {
          fVar11 = fVar9;
        }
        else {
          fVar11 = fVar8;
        }
        pfStack_68._0_1_ = (undefined1)(int)ROUND(fVar11 * fVar10);
        *(undefined1 *)(iVar4 + 0x35) = pfStack_68._0_1_;
        if (fVar8 < fVar9) {
          fVar9 = fVar8;
        }
        pfStack_68 = (float *)(int)ROUND(fVar10 * fVar9);
        *(undefined1 *)(iVar4 + 0x36) = pfStack_68._0_1_;
        pfStack_70 = (float *)((int)pfStack_70 + 1);
        uStack_74._0_2_ = in_FPUControlWord;
      } while ((int)pfStack_70 < (int)pfStack_64);
    }
    if (pfStack_6c != (float *)0x0) {
      FUN_101314b0();
    }
    FUN_101314b0();
  }
  return;
}



float10 FUN_100de580(float *param_1,float *param_2,float param_3)

{
  float10 fVar1;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_54 [44];
  float local_28;
  
  local_60 = *param_1 + *param_2 * param_3;
  local_5c = param_1[1] + param_2[1] * param_3;
  local_58 = param_2[2] * param_3 + param_1[2];
  FUN_1001aee0(param_1,&local_60,1,0,0,local_54);
  fVar1 = (float10)1 - (float10)local_28;
  *param_2 = (float)(-(float10)*param_2 * fVar1);
  param_2[1] = (float)(-(float10)param_2[1] * fVar1);
  param_2[2] = (float)(fVar1 * -(float10)param_2[2]);
  return fVar1;
}



void FUN_100de610(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float local_48 [18];
  
  local_48[0] = 1.0;
  local_48[1] = 0.0;
  local_48[2] = 0.0;
  local_48[3] = -1.0;
  local_48[10] = -1.0;
  local_48[0x11] = -1.0;
  iVar7 = 6;
  local_48[4] = 0.0;
  local_48[5] = 0.0;
  local_48[6] = 0.0;
  local_48[8] = 0.0;
  local_48[9] = 0.0;
  local_48[0xb] = 0.0;
  local_48[0xc] = 0.0;
  local_48[0xd] = 0.0;
  local_48[0xf] = 0.0;
  local_48[0x10] = 0.0;
  local_48[7] = 1.0;
  local_48[0xe] = 1.0;
  *param_3 = 0.0;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  *param_4 = 1.0;
  pfVar8 = local_48;
  do {
    fVar9 = (float10)FUN_100de580(param_1,pfVar8,param_2);
    iVar7 = iVar7 + -1;
    *param_4 = (float)(fVar9 + (float10)*param_4);
    fVar1 = *param_3;
    fVar2 = *pfVar8;
    *param_3 = fVar1 + fVar2;
    fVar3 = pfVar8[1];
    fVar4 = param_3[1];
    param_3[1] = fVar3 + fVar4;
    fVar5 = param_3[2];
    fVar6 = pfVar8[2];
    param_3[2] = fVar5 + fVar6;
    pfVar8 = pfVar8 + 3;
  } while (iVar7 != 0);
  if (((fVar1 + fVar2 == DAT_105ebd0c) && (fVar3 + fVar4 == DAT_105ebd10)) &&
     (fVar5 + fVar6 == DAT_105ebd14)) {
    *param_3 = 0.0;
    param_3[1] = 0.0;
    param_3[2] = 1.0;
    *param_4 = 2.0;
  }
  FUN_1034a2e0(param_3);
  return;
}



void __fastcall FUN_100de740(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_EBX;
  float unaff_ESI;
  float10 fVar6;
  float *pfVar7;
  undefined1 auStack_36 [2];
  float local_34;
  undefined4 *local_30;
  int local_28;
  float local_20 [4];
  float local_10;
  undefined1 local_c [12];
  
  if (((*(byte *)(param_1 + 0x20) & 8) == 0) && (128.0 < *(float *)(param_1 + 0x40))) {
    local_34 = *(float *)(param_1 + 0x1c);
    if (2.0 <= local_34) {
      if (2.0 < local_34) {
        local_34 = 2.0;
      }
    }
    else {
      local_34 = 2.0;
    }
    puVar4 = (undefined4 *)FUN_10001090(0x108);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_101310f0("waterexp_bubbles");
      *puVar4 = &PTR_FUN_103f1114;
    }
    local_30 = (undefined4 *)0x0;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_10130e40();
      local_30 = puVar4;
    }
    FUN_10131520((float *)(param_1 + 4));
    FUN_10130eb0(0x42800000,0x43000000);
    local_20[2] = *(float *)(param_1 + 0x10) * 64.0 + *(float *)(param_1 + 4);
    local_20[3] = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x14) * 64.0;
    local_10 = *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x18) * 64.0;
    FUN_100dc390(local_20[2],local_20[3],local_10,local_c,0);
    local_20[0] = (float)FUN_10130ea0("effects/splash1");
    local_20[1] = (float)FUN_10130ea0("effects/splash2");
    local_28 = 0x10;
    do {
      FUN_1005dd10(0xc2000000,0x42000000);
      local_20[2] = *(float *)(param_1 + 4) + local_20[2];
      pfVar7 = local_20 + 2;
      local_20[3] = *(float *)(param_1 + 8) + local_20[3];
      local_10 = *(float *)(param_1 + 0xc) + local_10;
      iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,1,pfVar7);
      iVar5 = FUN_101310b0(0x3c,local_20[iVar5],pfVar7);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40000000,0x40400000);
        *(float *)(iVar5 + 0x28) = (float)fVar6;
        pfVar7 = (float *)(iVar5 + 0x18);
        FUN_1005dd10(-local_34,local_34);
        fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x40c00000);
        fVar1 = *(float *)(param_1 + 0x14);
        fVar2 = *(float *)(param_1 + 0x18);
        *pfVar7 = (float)((float10)*pfVar7 + (float10)*(float *)(param_1 + 0x10) * fVar6);
        *(float *)(iVar5 + 0x1c) =
             (float)((float10)fVar1 * fVar6 + (float10)*(float *)(iVar5 + 0x1c));
        *(float *)(iVar5 + 0x20) =
             (float)((float10)fVar2 * fVar6 + (float10)*(float *)(iVar5 + 0x20));
        FUN_1034a2e0(pfVar7);
        fVar1 = unaff_ESI * 1500.0;
        FUN_100dc6c0(pfVar7,(float *)(param_1 + 0x10),unaff_EBX,auStack_36 + -0x12);
        *pfVar7 = *pfVar7 * fVar1;
        *(float *)(iVar5 + 0x1c) = *(float *)(iVar5 + 0x1c) * fVar1;
        *(float *)(iVar5 + 0x20) = fVar1 * *(float *)(iVar5 + 0x20);
        local_34._0_1_ = (undefined1)(int)ROUND(*(float *)(param_1 + 0x44) * 255.0);
        *(undefined1 *)(iVar5 + 0x30) = local_34._0_1_;
        local_34._0_1_ = (undefined1)(int)ROUND(*(float *)(param_1 + 0x48) * 255.0);
        *(undefined1 *)(iVar5 + 0x31) = local_34._0_1_;
        local_34 = (float)(int)ROUND(*(float *)(param_1 + 0x4c) * 255.0);
        *(undefined1 *)(iVar5 + 0x32) = local_34._0_1_;
        cVar3 = (**(code **)(*DAT_1054ca48 + 8))(0x20,0x40);
        *(char *)(iVar5 + 0x35) = cVar3;
        *(char *)(iVar5 + 0x36) = cVar3 * '\x02';
        fVar1 = *(float *)(param_1 + 0x50);
        *(undefined1 *)(iVar5 + 0x34) = 0;
        unaff_EBX = (int)ROUND(fVar1);
        *(char *)(iVar5 + 0x33) = (char)unaff_EBX;
        unaff_ESI = (float)(**(code **)(*DAT_1054ca48 + 8))(0,0x168);
        *(float *)(iVar5 + 0x24) = (float)(int)unaff_ESI;
        fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1000000,0x41000000);
        *(float *)(iVar5 + 0x38) = (float)fVar6;
      }
      local_28 = local_28 + -1;
    } while (local_28 != 0);
    if (local_30 != (undefined4 *)0x0) {
      FUN_101314b0();
    }
  }
  return;
}



void __fastcall FUN_100deb10(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int unaff_EBP;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  char *pcVar14;
  int local_3c;
  undefined4 *puStack_38;
  int iStack_30;
  float local_24;
  float local_20;
  float local_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pcVar14 = "effects/splash2";
  FUN_1012ead0("effects/splash2");
  uVar3 = FUN_1012eb20(pcVar14);
  iVar4 = FUN_10001090(0x184);
  if ((iVar4 != 0) && (fVar5 = (float)FUN_101bfc20("splash"), fVar5 != 0.0)) {
    FUN_10130e40();
    pfVar1 = (float *)(param_1 + 0x34);
    FUN_10131520(pfVar1);
    *(undefined4 *)((int)fVar5 + 0x170) = 0x44480000;
    *(uint *)((int)fVar5 + 0x17c) = *(uint *)((int)fVar5 + 0x17c) | 1;
    local_3c = 0;
    *(undefined4 *)((int)fVar5 + 0x180) = 0x40000000;
    do {
      local_24 = *pfVar1;
      local_20 = *(float *)(param_1 + 0x38);
      local_1c = *(float *)(param_1 + 0x3c);
      (**(code **)(*DAT_1054ca48 + 4))(0xc1800000,0x41800000);
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1800000,0x41800000);
      local_20 = (float)(fVar9 + fVar9 + (float10)local_20);
      iVar4 = FUN_101310b0(0x38,uVar3,&local_24);
      if (iVar4 == 0) break;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3f800000);
      *(float *)(iVar4 + 0x28) = (float)fVar9;
      FUN_1005dd10(0xbf800000,0x3f800000);
      local_20 = fStack_14;
      local_1c = fStack_10;
      fStack_18 = fStack_c + 1.0;
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x43480000,0x43c80000);
      *(float *)(iVar4 + 0x18) = (float)((float10)fVar5 * fVar9);
      *(float *)(iVar4 + 0x1c) = (float)((float10)local_24 * fVar9);
      *(float *)(iVar4 + 0x20) = (float)((float10)local_20 * fVar9);
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42000000,0x43000000);
      *(float *)(iVar4 + 0x20) = (float)(fVar9 + fVar9 + (float10)*(float *)(iVar4 + 0x20));
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x40400000);
      fVar10 = (float10)4.0;
      if (fVar9 + fVar9 <= fVar10) {
        fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x40400000);
        fVar10 = (float10)0.1;
        if (fVar10 <= fVar9 + fVar9) {
          fVar10 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x40400000);
          fVar10 = fVar10 + fVar10;
        }
      }
      *(float *)(iVar4 + 0x34) = (float)fVar10;
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3ccccccd,0x3dcccccd);
      *(float *)(iVar4 + 0x30) = (float)fVar9;
      fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3fc00000,0x40000000);
      fVar10 = (float10)*(float *)(param_1 + 0x4c) * fVar11;
      fVar9 = (float10)1;
      if (fVar9 < fVar10) {
        fVar10 = fVar9;
      }
      fVar12 = (float10)*(float *)(param_1 + 0x48) * fVar11;
      if (fVar9 < fVar12) {
        fVar12 = fVar9;
      }
      fVar11 = (float10)*(float *)(param_1 + 0x44) * fVar11;
      if (fVar9 < fVar11) {
        fVar11 = fVar9;
      }
      FUN_100da7d0(iVar4 + 0x24,(float)fVar11,(float)fVar12,(float)fVar10,
                   *(undefined4 *)(param_1 + 0x50));
      local_3c = local_3c + 1;
    } while (local_3c < 0x20);
    local_3c = 0;
    do {
      local_24 = *pfVar1;
      local_20 = *(float *)(param_1 + 0x38);
      local_1c = *(float *)(param_1 + 0x3c);
      (**(code **)(*DAT_1054ca48 + 4))(0xc1800000,0x41800000);
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1800000,0x41800000);
      local_20 = (float)(fVar9 + fVar9 + (float10)local_20);
      iVar4 = FUN_101310b0(0x38,uVar3,&local_24);
      if (iVar4 == 0) break;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3f800000);
      *(float *)(iVar4 + 0x28) = (float)fVar9;
      iVar6 = FUN_10156810();
      fStack_14 = (float)iVar6 * 3.051851e-05 * 0.4 - 0.2;
      iVar6 = FUN_10156810();
      fStack_10 = (float)iVar6 * 3.051851e-05 * 0.4 - 0.2;
      iVar6 = FUN_10156810();
      local_20 = fStack_14;
      local_1c = fStack_10;
      fStack_18 = ((float)iVar6 * 3.051851e-05 * 0.4 - 0.2) + 1.0;
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x43960000,0x44160000);
      *(float *)(iVar4 + 0x18) = (float)((float10)fVar5 * fVar9);
      *(float *)(iVar4 + 0x1c) = (float)((float10)local_24 * fVar9);
      *(float *)(iVar4 + 0x20) = (float)((float10)local_20 * fVar9);
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42000000,0x43000000);
      *(float *)(iVar4 + 0x20) = (float)(fVar9 * (float10)2.0 + (float10)*(float *)(iVar4 + 0x20));
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))((float)(float10)2.0,0x40400000);
      fVar10 = (float10)4.0;
      if (fVar9 * (float10)2.0 <= fVar10) {
        fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))((float)(float10)2.0,0x40400000);
        fVar10 = (float10)0.1;
        if (fVar10 <= fVar9 * (float10)2.0) {
          fVar10 = (float10)(**(code **)(*DAT_1054ca48 + 4))((float)(float10)2.0,0x40400000);
          fVar10 = fVar10 + fVar10;
        }
      }
      *(float *)(iVar4 + 0x34) = (float)fVar10;
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3ccccccd,0x3dcccccd);
      *(float *)(iVar4 + 0x30) = (float)fVar9;
      fVar11 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3fc00000,0x40000000);
      fVar10 = (float10)*(float *)(param_1 + 0x4c) * fVar11;
      fVar9 = (float10)1;
      if (fVar9 < fVar10) {
        fVar10 = fVar9;
      }
      fVar12 = (float10)*(float *)(param_1 + 0x48) * fVar11;
      if (fVar9 < fVar12) {
        fVar12 = fVar9;
      }
      fVar11 = (float10)*(float *)(param_1 + 0x44) * fVar11;
      if (fVar9 < fVar11) {
        fVar11 = fVar9;
      }
      FUN_100da7d0(iVar4 + 0x24,(float)fVar11,(float)fVar12,(float)fVar10,
                   *(undefined4 *)(param_1 + 0x50));
      local_3c = local_3c + 1;
    } while (local_3c < 4);
    puVar7 = (undefined4 *)FUN_10001090(0x110);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      FUN_101310f0("splish");
      *puVar7 = &PTR_FUN_103f11ec;
      *(undefined1 *)(puVar7 + 0x43) = 0;
    }
    puStack_38 = (undefined4 *)0x0;
    if (puVar7 != (undefined4 *)0x0) {
      FUN_10130e40();
      puStack_38 = puVar7;
    }
    FUN_10131520(pfVar1);
    FUN_100e2740(*(undefined4 *)(param_1 + 0x3c));
    fStack_c = *pfVar1 + 64.0;
    fStack_8 = *(float *)(param_1 + 0x38) + 64.0;
    fStack_4 = *(float *)(param_1 + 0x3c) + 64.0;
    fStack_18 = *pfVar1 - 64.0;
    fStack_14 = *(float *)(param_1 + 0x38) - 64.0;
    fStack_10 = *(float *)(param_1 + 0x3c) - 64.0;
    FUN_1012a290(&fStack_18,&fStack_c,1);
    iStack_30 = 8;
    do {
      iVar4 = FUN_101310b0(0x3c,uVar3,pfVar1);
      if (iVar4 == 0) break;
      pfVar2 = (float *)(iVar4 + 0x18);
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      *(undefined4 *)(iVar4 + 0x28) = 0x40000000;
      iVar6 = FUN_10156810();
      *pfVar2 = (float)iVar6 * 3.051851e-05 * 0.4 - 0.2;
      iVar6 = FUN_10156810();
      *(float *)(iVar4 + 0x1c) = (float)iVar6 * 3.051851e-05 * 0.4 - 0.2;
      iVar6 = FUN_10156810();
      *(float *)(iVar4 + 0x20) = (float)iVar6 * 3.051851e-05 * 0.4 - 0.2;
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x40800000,0x40c00000);
      *pfVar2 = *pfVar2;
      *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c);
      *(float *)(iVar4 + 0x20) = (float)(fVar9 + (float10)*(float *)(iVar4 + 0x20));
      FUN_1034a2e0(pfVar2);
      fVar5 = (float)(int)puStack_38 * 100.0;
      *pfVar2 = fVar5 * *pfVar2;
      *(float *)(iVar4 + 0x1c) = *(float *)(iVar4 + 0x1c) * fVar5;
      *(float *)(iVar4 + 0x20) = fVar5 * *(float *)(iVar4 + 0x20);
      fVar10 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3fa00000);
      fVar11 = (float10)*(float *)(param_1 + 0x44) * fVar10;
      fVar9 = (float10)1;
      if (fVar9 < fVar11) {
        fVar11 = fVar9;
      }
      fVar12 = (float10)255.0;
      local_3c._0_1_ = (undefined1)(int)ROUND(fVar11 * fVar12);
      *(undefined1 *)(iVar4 + 0x30) = (undefined1)local_3c;
      fVar11 = (float10)*(float *)(param_1 + 0x48) * fVar10;
      if (fVar9 < fVar11) {
        fVar11 = fVar9;
      }
      local_3c._0_1_ = (undefined1)(int)ROUND(fVar11 * fVar12);
      *(undefined1 *)(iVar4 + 0x31) = (undefined1)local_3c;
      fVar10 = (float10)*(float *)(param_1 + 0x4c) * fVar10;
      if (fVar9 < fVar10) {
        fVar10 = fVar9;
      }
      local_3c._0_1_ = (undefined1)(int)ROUND(fVar10 * fVar12);
      *(undefined1 *)(iVar4 + 0x32) = (undefined1)local_3c;
      fVar11 = ((float10)unaff_EBP - (float10)7.0) * (float10)-0.14285715;
      fVar10 = (float10)0;
      if (fVar10 <= fVar11) {
        fVar13 = fVar11;
        if (fVar9 < fVar11) {
          fVar13 = fVar9;
        }
      }
      else {
        fVar13 = fVar10;
      }
      uVar8 = (uint)ROUND((fVar9 - fVar13 * (float10)0.5) * (float10)48.0);
      local_3c._0_1_ = (undefined1)uVar8;
      *(undefined1 *)(iVar4 + 0x35) = (undefined1)local_3c;
      uVar8 = (uVar8 & 0xff) * 2;
      if (0xff < uVar8) {
        uVar8 = 0xff;
      }
      *(char *)(iVar4 + 0x36) = (char)uVar8;
      if (fVar10 <= fVar11) {
        if (fVar9 < fVar11) {
          fVar11 = fVar9;
        }
      }
      else {
        fVar11 = fVar10;
      }
      fVar5 = *(float *)(param_1 + 0x50);
      *(undefined1 *)(iVar4 + 0x34) = 0;
      local_3c._0_1_ = (undefined1)(int)ROUND((fVar12 - fVar11 * (float10)223.0) * (float10)fVar5);
      *(undefined1 *)(iVar4 + 0x33) = (undefined1)local_3c;
      iVar6 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
      *(float *)(iVar4 + 0x24) = (float)iVar6;
      fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc0800000,0x40800000);
      *(float *)(iVar4 + 0x38) = (float)fVar9;
      iStack_30 = iStack_30 + -1;
    } while (-8 < iStack_30);
    if (puStack_38 != (undefined4 *)0x0) {
      FUN_101314b0();
    }
    FUN_101314b0();
  }
  return;
}



void __fastcall FUN_100df530(int param_1)

{
  float *pfVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_ESI;
  float10 fVar8;
  float fVar9;
  float fStack_20;
  undefined4 *local_1c;
  int local_14;
  float local_c;
  float local_8;
  float local_4;
  
  if ((*(byte *)(param_1 + 0x20) & 0x40) == 0) {
    puVar4 = (undefined4 *)FUN_10001090(0x108);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_101310f0("exp_smoke");
      *puVar4 = &PTR_FUN_103f10b4;
    }
    local_1c = (undefined4 *)0x0;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_10130e40();
      local_1c = puVar4;
    }
    FUN_10131520(param_1 + 4);
    FUN_10130eb0(0x42000000,0x42800000);
    if (*(int *)(param_1 + 0x30) == 0) {
      uVar5 = FUN_10130ea0("effects/fire_cloud2");
      *(undefined4 *)(param_1 + 0x30) = uVar5;
    }
    local_14 = 0x20;
    do {
      FUN_1005dd10(0xc2400000,0x42400000);
      local_c = local_c + *(float *)(param_1 + 4);
      local_8 = *(float *)(param_1 + 8) + local_8;
      local_4 = *(float *)(param_1 + 0xc) + local_4;
      iVar6 = FUN_101310b0(0x3c,*(undefined4 *)(param_1 + 0x30),&local_c);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x2c) = 0;
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3e4ccccd,0x3ecccccd);
        *(float *)(iVar6 + 0x28) = (float)fVar8;
        pfVar1 = (float *)(iVar6 + 0x18);
        FUN_1005dd10(fStack_20 * -0.75,fStack_20 * 0.75);
        *pfVar1 = *(float *)(param_1 + 0x10) + *pfVar1;
        *(float *)(iVar6 + 0x1c) = *(float *)(param_1 + 0x14) + *(float *)(iVar6 + 0x1c);
        *(float *)(iVar6 + 0x20) = *(float *)(param_1 + 0x18) + *(float *)(iVar6 + 0x20);
        FUN_1034a2e0(pfVar1);
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x43c80000,0x44480000);
        fVar9 = (float)fVar8;
        fVar8 = (float10)FUN_100dc6c0(pfVar1,param_1 + 0x10,unaff_ESI,0);
        fStack_20 = (float)fVar8;
        fVar8 = fVar8 * fVar8 * (float10)0.5 * (float10)16.0 * (float10)fVar9;
        *pfVar1 = (float)((float10)*pfVar1 * fVar8);
        *(float *)(iVar6 + 0x1c) = (float)((float10)*(float *)(iVar6 + 0x1c) * fVar8);
        *(float *)(iVar6 + 0x20) = (float)(fVar8 * (float10)*(float *)(iVar6 + 0x20));
        uVar2 = (**(code **)(*DAT_1054ca48 + 8))(0x80,0xff);
        *(undefined1 *)(iVar6 + 0x32) = uVar2;
        *(undefined1 *)(iVar6 + 0x31) = uVar2;
        *(undefined1 *)(iVar6 + 0x30) = uVar2;
        iVar7 = (**(code **)(*DAT_1054ca48 + 8))(0x20,0x55);
        bVar3 = (byte)(int)ROUND((float)iVar7 * fVar9);
        *(byte *)(iVar6 + 0x35) = bVar3;
        if (bVar3 < 0x56) {
          if (bVar3 < 0x20) {
            bVar3 = 0x20;
          }
        }
        else {
          bVar3 = 0x55;
        }
        *(byte *)(iVar6 + 0x35) = bVar3;
        *(undefined1 *)(iVar6 + 0x33) = 0xff;
        *(undefined1 *)(iVar6 + 0x34) = 0;
        *(char *)(iVar6 + 0x36) = (char)(int)ROUND((float)bVar3 * 1.5);
        iVar7 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
        *(float *)(iVar6 + 0x24) = (float)iVar7;
        fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xc1800000,0x41800000);
        *(float *)(iVar6 + 0x38) = (float)fVar8;
      }
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    if (local_1c != (undefined4 *)0x0) {
      FUN_101314b0();
    }
  }
  return;
}



void __thiscall FUN_100df860(int *param_1,int *param_2,undefined4 param_3,float param_4,int param_5)

{
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  param_1[8] = param_5;
  FUN_100de610(param_1 + 1,param_3,param_1 + 4,param_1 + 7);
  (**(code **)(*param_1 + 4))();
  if (param_4 != 0.0) {
    (**(code **)(*param_1 + 8))();
  }
  (**(code **)(*param_1 + 0xc))();
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall
FUN_100df8d0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  float *pfVar1;
  float fVar2;
  float local_60;
  undefined4 local_5c;
  float local_58;
  undefined1 local_54 [12];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_28;
  char local_1d;
  float local_1c;
  
  *(undefined4 *)(param_1 + 4) = *param_2;
  pfVar1 = (float *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = param_2[1];
  *(undefined4 *)(param_1 + 0xc) = param_2[2];
  local_60 = *pfVar1;
  local_5c = *(undefined4 *)(param_1 + 8);
  local_58 = *(float *)(param_1 + 0xc) + 512.0;
  FUN_1001aee0(pfVar1,&local_60,0x4030,0,0,local_54);
  if (local_1d == '\0') {
    local_60 = *pfVar1;
    local_5c = *(undefined4 *)(param_1 + 8);
    local_58 = *(float *)(param_1 + 0xc) - 512.0;
    FUN_1001aee0(pfVar1,&local_60,0x4030,0,0,local_54);
    if (1.0 <= local_28) {
      *(float *)(param_1 + 0x34) = *pfVar1;
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xc);
      fVar2 = 0.0;
    }
    else {
      *(undefined4 *)(param_1 + 0x34) = local_48;
      *(undefined4 *)(param_1 + 0x38) = local_44;
      *(undefined4 *)(param_1 + 0x3c) = local_40;
      fVar2 = 0.0;
    }
  }
  else if (local_1c == 0.0) {
    *(float *)(param_1 + 0x34) = *pfVar1;
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xc);
    fVar2 = 512.0;
  }
  else {
    fVar2 = local_1c * 512.0;
    *(float *)(param_1 + 0x34) = *pfVar1 + local_1c * 0.0;
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 8) + local_1c * 0.0;
    *(float *)(param_1 + 0x3c) = fVar2 + *(float *)(param_1 + 0xc);
  }
  *(float *)(param_1 + 0x40) = fVar2;
  local_60 = *pfVar1;
  local_5c = *(undefined4 *)(param_1 + 8);
  local_58 = *(float *)(param_1 + 0xc) + 32.0;
  FUN_100dc390(local_60,local_5c,local_58,param_1 + 0x44,param_1 + 0x50);
  FUN_100df860(param_2,param_3,param_4,param_5);
  return;
}



undefined4 * __thiscall FUN_100dfac0(undefined4 *param_1,undefined4 param_2)

{
  FUN_101310f0(param_2);
  *param_1 = &PTR_FUN_103f13b4;
  FUN_10126830();
  param_1[0x5f] = 0;
  param_1[0x5f] = DAT_1056a2ac;
  DAT_1056a2ac = param_1;
  return param_1;
}



void __fastcall FUN_100dfb00(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_103f13b4;
  piVar2 = (int *)&DAT_1056a2ac;
  puVar1 = DAT_1056a2ac;
  if (DAT_1056a2ac != (undefined4 *)0x0) {
    while (puVar1 != param_1) {
      piVar2 = puVar1 + 0x5f;
      puVar1 = (undefined4 *)*piVar2;
      if (puVar1 == (undefined4 *)0x0) {
        FUN_10131130();
        return;
      }
    }
    *piVar2 = puVar1[0x5f];
  }
  FUN_10131130();
  return;
}



undefined4 FUN_100dfb40(int *param_1,undefined4 param_2,float *param_3,float *param_4)

{
  undefined4 uVar1;
  int iVar2;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  uVar1 = (**(code **)(*param_1 + 0x2c))(param_2);
  iVar2 = FUN_102da170(uVar1);
  if (iVar2 == 0) {
    FUN_101294c0(&fStack_38,&fStack_2c);
    fStack_20 = *param_3 - *param_4;
    fStack_1c = param_3[1] - param_4[1];
    fStack_18 = param_3[2] - param_4[2];
    FUN_1034b190(&fStack_20,&fStack_38,&fStack_2c);
    fStack_20 = *param_3 + *param_4;
    fStack_1c = param_4[1] + param_3[1];
    fStack_18 = param_3[2] + param_4[2];
    FUN_1034b190(&fStack_20,&fStack_38,&fStack_2c);
    fStack_20 = SQRT((fStack_24 - fStack_30) * (fStack_24 - fStack_30) +
                     (fStack_28 - fStack_34) * (fStack_28 - fStack_34) +
                     (fStack_2c - fStack_38) * (fStack_2c - fStack_38));
    fStack_1c = 0.0;
    fStack_18 = 0.0;
    uStack_14 = 0;
    if (fStack_20 < 120.0) {
      FUN_1012a290(&fStack_38,&fStack_2c,1);
      fStack_20 = (fStack_38 + fStack_2c) * 0.5;
      fStack_1c = (fStack_28 + fStack_34) * 0.5;
      fStack_18 = (fStack_30 + fStack_24) * 0.5;
      FUN_10131520(&fStack_20);
      return 1;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_100dfca0(undefined4 param_1,byte param_2)

{
  FUN_100dfb00();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_100dfcc0(int param_1)

{
  int iVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_1 + 0x2028) = 1;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  *(int *)(param_1 + 0x2024) = iVar2;
  if (iVar2 != *(int *)(param_1 + 4) + 4) {
    **(undefined4 **)(param_1 + 8) = *(undefined4 *)(iVar2 + 8);
    for (iVar2 = *(int *)(param_1 + 0x2024); iVar2 != 0; iVar2 = FUN_10071420((float)iVar2)) {
      iVar1 = FUN_1012ead0();
      local_18 = *(float *)(iVar1 + 0x60) * *(float *)(iVar2 + 0xc) +
                 *(float *)(iVar1 + 0x68) * *(float *)(iVar2 + 0x14) +
                 *(float *)(iVar1 + 100) * *(float *)(iVar2 + 0x10) + *(float *)(iVar1 + 0x6c);
      local_14 = *(float *)(iVar1 + 0x78) * *(float *)(iVar2 + 0x14) +
                 *(float *)(iVar1 + 0x74) * *(float *)(iVar2 + 0x10) +
                 *(float *)(iVar1 + 0x70) * *(float *)(iVar2 + 0xc) + *(float *)(iVar1 + 0x7c);
      local_10 = *(float *)(iVar1 + 0x88) * *(float *)(iVar2 + 0x14) +
                 *(float *)(iVar1 + 0x84) * *(float *)(iVar2 + 0x10) +
                 *(float *)(iVar1 + 0x80) * *(float *)(iVar2 + 0xc) + *(float *)(iVar1 + 0x8c);
      local_c = (float)*(byte *)(iVar2 + 0x34) * 0.003921569;
      local_8 = (float)*(byte *)(iVar2 + 0x35) * 0.003921569;
      local_4 = (float)*(byte *)(iVar2 + 0x36) * 0.003921569;
      FUN_1007c650(*(undefined4 *)(param_1 + 8),&local_18,&local_c,
                   1.0 - *(float *)(iVar2 + 0x30) / *(float *)(iVar2 + 0x2c),
                   (float)*(byte *)(iVar2 + 0x37),*(undefined4 *)(iVar2 + 0x24));
      iVar2 = FUN_10362b70();
    }
  }
  return;
}



void __thiscall FUN_100dfe10(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined1 local_54 [54];
  char cStack_1e;
  
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar4 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    while( true ) {
      fVar1 = *(float *)(param_2 + 8);
      fVar3 = *(float *)(iVar4 + 0x30) + fVar1;
      *(float *)(iVar4 + 0x30) = fVar3;
      if (fVar3 < *(float *)(iVar4 + 0x2c)) {
        iVar2 = *(int *)(param_1 + 0x108);
        *(float *)(iVar4 + 0x24) = *(float *)(iVar4 + 0x28) * fVar1 + *(float *)(iVar4 + 0x24);
        (**(code **)(iVar2 + 0x14))
                  (iVar4 + 0xc,(undefined4 *)(iVar4 + 0x18),(undefined4 *)(iVar4 + 0x28),fVar1,
                   local_54);
        if (cStack_1e != '\0') {
          *(undefined4 *)(iVar4 + 0x18) = DAT_105ebd0c;
          *(undefined4 *)(iVar4 + 0x1c) = DAT_105ebd10;
          *(undefined4 *)(iVar4 + 0x20) = DAT_105ebd14;
          *(undefined4 *)(iVar4 + 0x28) = 0;
        }
      }
      else {
        FUN_10129810(iVar4);
      }
      iVar4 = *(int *)(param_2 + 0x10);
      if (iVar4 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    }
  }
  return;
}



int __thiscall FUN_100dfee0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cVar2 = FUN_100dfb40(iVar1,param_2,param_3,param_4);
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(iVar1 + 0x17c);
  }
  return iVar1;
}



int * FUN_100dff30(int *param_1,undefined4 param_2,float *param_3,float *param_4)

{
  int iVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = FUN_100dfee0(param_2,param_3,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_10001090(0x180);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_100dfac0(param_2);
      if (iVar1 != 0) {
        local_18 = *param_3 + *param_4;
        local_14 = param_4[1] + param_3[1];
        local_10 = param_3[2] + param_4[2];
        local_c = *param_3 - *param_4;
        local_8 = param_3[1] - param_4[1];
        local_4 = param_3[2] - param_4[2];
        FUN_1012a290(&local_c,&local_18,1);
        FUN_10131520(param_3);
      }
    }
    *param_1 = 0;
    if (iVar1 == 0) {
      return param_1;
    }
  }
  else {
    *param_1 = 0;
  }
  FUN_10130e40();
  if (*param_1 != 0) {
    FUN_101314b0();
  }
  *param_1 = iVar1;
  return param_1;
}



void FUN_100e0010(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    (**(code **)(*(int *)PTR_DAT_10504974 + 4))("Impact.Concrete",param_2);
    return;
  }
  uVar1 = (**(code **)(*param_1 + 0x1e4))(param_3,param_2);
  (**(code **)(*(int *)PTR_DAT_10504974 + 4))(uVar1,param_2);
  return;
}



void FUN_100e0060(undefined4 param_1)

{
  DAT_10507780 = param_1;
  return;
}



void FUN_100e0070(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_10507788 + uVar1) != 0) {
      FUN_10145c20(4,*(int *)((int)&DAT_10507788 + uVar1),param_1,param_2,&DAT_1056a308 + uVar1);
    }
    if (*(int *)((int)&DAT_1050778c + uVar1) != 0) {
      FUN_10145c20(4,*(int *)((int)&DAT_1050778c + uVar1),param_1,param_2,&DAT_1056a30c + uVar1);
    }
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0xd0);
  uVar1 = 0;
  do {
    if (*(int *)((int)&PTR_s_impact_clay_10507858 + uVar1) != 0) {
      FUN_10145c20(4,*(int *)((int)&PTR_s_impact_clay_10507858 + uVar1),param_1,param_2,
                   &DAT_1056a2b8 + uVar1);
    }
    if (*(int *)((int)&PTR_s_impact_clay_cheap_1050785c + uVar1) != 0) {
      FUN_10145c20(4,*(int *)((int)&PTR_s_impact_clay_cheap_1050785c + uVar1),param_1,param_2,
                   &DAT_1056a2bc + uVar1);
    }
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x50);
  return;
}



void FUN_100e0120(undefined4 param_1)

{
  DAT_1056a3d8 = param_1;
  return;
}



undefined4 __fastcall FUN_100e0130(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = __allshl();
  if (((uint)uVar1 & *(uint *)(param_1 + 0x18)) == 0 &&
      ((uint)((ulonglong)uVar1 >> 0x20) & *(uint *)(param_1 + 0x1c)) == 0) {
    return 0;
  }
  return 1;
}



void FUN_100e0160(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_ESI;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  FUN_1034a6a0(param_2,&local_18,local_c);
  local_18 = local_18 * -1.0;
  local_14 = local_14 * -1.0;
  local_10 = local_10 * -1.0;
  FUN_10130000(unaff_ESI,param_1);
  FUN_101302e0(unaff_ESI,local_c,&local_18,param_2);
  FUN_1012ff10(unaff_ESI,param_3);
  return;
}



void FUN_100e01e0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2a [2];
  undefined4 auStack_28 [10];
  
  if ((((*(float *)(param_2 + 0x2c) < 1.0) || (*(char *)(param_2 + 0x36) != '\0')) ||
      (*(char *)(param_2 + 0x37) != '\0')) &&
     ((param_1 != *(int *)(param_2 + 0x4c) || (param_4 == 0)))) {
    param_4 = (int)*(short *)(param_2 + 0x40);
  }
  iVar1 = (**(code **)(*DAT_10591b20 + 0x14))(param_4);
  if (1.0 <= *(float *)(param_2 + 0x2c)) {
    auStack_28[0] = *(undefined4 *)(param_2 + 8);
  }
  else {
    auStack_28[0] = *(undefined4 *)(param_2 + 0x14);
  }
  if (*(short *)(iVar1 + 0x3c) != 0) {
    uVar2 = (**(code **)(*DAT_10591b20 + 0x18))(*(short *)(iVar1 + 0x3c));
    if (DAT_1056a3d8 != (code *)0x0) {
      (*DAT_1056a3d8)(uVar2,auStack_2a + -10);
      return;
    }
    FUN_101a2600();
    FUN_1015eb40(auStack_28,0,uVar2,iVar1 + 0x60,auStack_2a + -10,0,0);
    FUN_101a22e0();
  }
  return;
}



undefined4
FUN_100e02d0(float *param_1,float *param_2,float *param_3,float *param_4,uint *param_5,
            undefined4 param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar5 = FUN_100d5170();
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  *param_3 = param_1[3];
  param_3[1] = param_1[4];
  param_3[2] = param_1[5];
  *(undefined2 *)param_5 = *(undefined2 *)(param_1 + 0x12);
  *param_7 = param_1[0x14];
  *param_8 = param_1[0x15];
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  fVar3 = param_2[2];
  fVar4 = param_3[2];
  *param_4 = *param_2 - *param_3;
  param_4[1] = fVar1 - fVar2;
  param_4[2] = fVar3 - fVar4;
  FUN_1034a2e0(param_4);
  iVar6 = (**(code **)(*DAT_10591b20 + 0x14))((int)*(short *)(param_1 + 0x12));
  *param_5 = (uint)*(ushort *)(iVar6 + 0x4c);
  return uVar5;
}



undefined4 __thiscall FUN_100e0380(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piStack_64;
  int *piStack_60;
  undefined1 auStack_54 [28];
  float fStack_38;
  
  piStack_60 = (int *)0x100e0392;
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
  piStack_60 = (int *)*puVar2;
  piStack_64 = (int *)0x100e03a4;
  piVar3 = (int *)FUN_100ac9d0();
  if (piVar3 != (int *)0x0) {
    piStack_64 = (int *)0x100e03b0;
    piStack_60 = piVar3;
    cVar1 = FUN_10150460();
    if ((cVar1 == '\0') && (piVar3[0x59] != 0)) {
      piStack_60 = (int *)auStack_54;
      piStack_64 = piVar3;
      (**(code **)(*DAT_1054ca50 + 0xc))(param_1 + 0x10,0x46004003);
      if (fStack_38 < 1.0) {
        (**(code **)(*piVar3 + 0x1ec))(&piStack_64,*(undefined4 *)(param_1 + 0x60),0);
        *(undefined1 *)(param_1 + 100) = 1;
        return 1;
      }
    }
  }
  return 0;
}



void FUN_100e0420(undefined4 *param_1,int param_2,float *param_3,int param_4,byte param_5)

{
  float *pfVar1;
  undefined *puVar2;
  float fVar3;
  char cVar4;
  int in_EAX;
  undefined4 *puVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  bVar11 = *(int *)(DAT_1056a44c + 0x30) == 0;
  if (!bVar11) {
    bVar11 = (bool)(param_5 & 1);
  }
  if (in_EAX - 1U < 10) {
    ppuVar7 = &PTR_s_impact_clay_10507858;
    iVar9 = 1;
    puVar5 = (undefined4 *)(&DAT_1056a2b0 + in_EAX * 8);
  }
  else {
    if (0x19 < in_EAX - 0x41U) {
      DevMsg("Invalid surface property.  Double-check surfaceproperties_manifest.txt\n");
      return;
    }
    ppuVar7 = (undefined **)&DAT_10507788;
    iVar9 = 0x41;
    puVar5 = (undefined4 *)(&DAT_1056a100 + in_EAX * 8);
  }
  uVar10 = *puVar5;
  puVar8 = ppuVar7[(in_EAX - iVar9) * 2];
  if ((bVar11 != false) &&
     (puVar2 = (ppuVar7 + (in_EAX - iVar9) * 2)[1], puVar2 != (undefined *)0x0)) {
    uVar10 = puVar5[1];
    puVar8 = puVar2;
  }
  if (puVar8 == (undefined *)0x0) {
    return;
  }
  pfVar1 = (float *)(param_2 + 0x18);
  fVar3 = (*pfVar1 * *param_3 +
          *(float *)(param_2 + 0x20) * param_3[2] + *(float *)(param_2 + 0x1c) * param_3[1]) * -2.0;
  local_24 = *pfVar1 * fVar3 + *param_3;
  local_20 = *(float *)(param_2 + 0x1c) * fVar3 + param_3[1];
  local_1c = fVar3 * *(float *)(param_2 + 0x20) + param_3[2];
  local_18 = *param_3 * -1.0;
  local_14 = param_3[1] * -1.0;
  local_10 = param_3[2] * -1.0;
  puVar5 = (undefined4 *)(param_2 + 0xc);
  if (*(float *)(param_2 + 0x2c) == 1.0) {
    puVar5 = param_1;
  }
  local_30 = *puVar5;
  local_2c = puVar5[1];
  local_28 = puVar5[2];
  iVar6 = FUN_10130b60(0,uVar10,&local_30,0,0xffffffff);
  iVar9 = 0;
  if (iVar6 != 0) {
    FUN_1012f730();
    iVar9 = iVar6;
  }
  if (*(int *)(iVar9 + 0x58) != 0) {
    FUN_100e0160(&local_30,pfVar1,*(undefined4 *)(param_2 + 0x4c));
    FUN_100e0160(&local_30,&local_24,*(undefined4 *)(param_2 + 0x4c));
    FUN_100e0160(&local_30,&local_18,*(undefined4 *)(param_2 + 0x4c));
    local_c = (float)param_4;
    local_8 = local_c;
    local_4 = local_c;
    FUN_10130000(3,&local_c);
    cVar4 = FUN_100e0130(4);
    if (cVar4 != '\0') {
      FUN_1019bb00(param_2,&local_c);
      FUN_10130000(4,&local_c);
    }
  }
  FUN_1012f9f0();
  return;
}



void FUN_100e0610(float *param_1,uint param_2,float *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float *pfVar1;
  float fVar2;
  char *pcVar3;
  bool bVar4;
  float10 fVar5;
  float *local_30;
  float *local_2c;
  float *pfStack_28;
  undefined1 *local_24;
  undefined4 *local_20;
  float local_18;
  float *local_14;
  float local_10;
  undefined4 local_c;
  float *local_8;
  undefined4 local_4;
  
  local_2c = (float *)param_2;
  local_20 = &local_18;
  local_24 = (undefined1 *)&local_18;
  if ((*(ushort *)(param_2 + 0x42) & 0x304) == 0) {
    if (*(int *)(DAT_1056a4a4 + 0x30) != 0) {
      local_20 = (undefined4 *)param_6;
      local_24 = (undefined1 *)param_5;
      pfStack_28 = param_3;
      local_30 = param_1;
      FUN_100e0420();
      return;
    }
    if ((DAT_10507780 != 0) || (*(int *)(DAT_1056a404 + 0x30) == 0)) {
      DAT_10507780 = DAT_10507780 + -1;
      bVar4 = *(int *)(DAT_1056a44c + 0x30) == 0;
      param_2 = CONCAT31(param_2._1_3_,bVar4);
      if (!bVar4) {
        param_2 = CONCAT31(param_2._1_3_,(undefined1)param_6) & 0xffffff01;
      }
      if (*(int *)(DAT_1056a404 + 0x30) != 0) {
        local_24 = (undefined1 *)((int)local_2c + 0x18);
        pfStack_28 = (float *)0x100e06ae;
        FUN_1034ad20();
        switch(param_4) {
        case 1:
          pcVar3 = "impact_clay";
          break;
        case 2:
          pcVar3 = "impact_plaster";
          break;
        case 3:
          pcVar3 = "impact_rock";
          break;
        case 4:
          pcVar3 = "impact_rubber";
          break;
        case 5:
          pcVar3 = "impact_sheetrock";
          break;
        case 6:
          pcVar3 = "impact_cloth";
          break;
        case 7:
          pcVar3 = "impact_carpet";
          break;
        case 8:
          pcVar3 = "impact_paper";
          break;
        case 9:
          pcVar3 = "impact_upholstery";
          break;
        case 10:
          pcVar3 = "impact_puddle";
          break;
        default:
          pcVar3 = "impact_concrete";
          break;
        case 0x41:
        case 0x42:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x53:
        case 0x58:
        case 0x5a:
          goto switchD_100e06c8_caseD_41;
        case 0x44:
        case 0x4e:
          pcVar3 = "impact_dirt";
          break;
        case 0x4a:
          pcVar3 = "impact_grass";
          break;
        case 0x4b:
          pcVar3 = "impact_mud";
          break;
        case 0x4c:
          pcVar3 = "impact_plastic";
          break;
        case 0x4d:
        case 0x56:
          pcVar3 = "impact_metal";
          break;
        case 0x4f:
          pcVar3 = "impact_leaves";
          break;
        case 0x50:
          pcVar3 = "impact_electronic";
          break;
        case 0x51:
          pcVar3 = "impact_asphalt";
          break;
        case 0x52:
          pcVar3 = "impact_brick";
          break;
        case 0x54:
          pcVar3 = "impact_tile";
          break;
        case 0x55:
          pcVar3 = "impact_cardboard";
          break;
        case 0x57:
          pcVar3 = "impact_wood";
          break;
        case 0x59:
          pcVar3 = "impact_glass";
        }
        local_20 = (undefined4 *)0xffffffff;
        local_24 = (undefined1 *)0x1;
        pfStack_28 = (float *)0x0;
        local_30 = local_14;
        local_2c = (float *)local_10;
        FUN_10127110(pcVar3,*param_1,param_1[1],param_1[2],local_18);
        return;
      }
      if ((param_4 == 0x43) || (param_4 == 0x54)) {
        local_20 = (undefined4 *)param_2;
        local_24 = (undefined1 *)param_5;
        pfStack_28 = (float *)param_4;
        local_30 = param_1;
        FUN_1019c060();
      }
      else {
        if (param_4 == 0x57) {
          local_20 = (undefined4 *)param_2;
          local_24 = (undefined1 *)param_5;
          pfStack_28 = (float *)0x57;
          local_30 = param_1;
          FUN_1019c060();
          return;
        }
        if ((param_4 == 0x44) || (param_4 == 0x4e)) {
          local_20 = (undefined4 *)param_5;
          local_24 = (undefined1 *)local_2c;
          pfStack_28 = param_1;
          local_2c = (float *)0x100e09e9;
          FUN_1019d880();
          return;
        }
        if ((param_4 == 0x4d) || (param_4 == 0x56)) {
          pfVar1 = (float *)((int)local_2c + 0x18);
          fVar2 = (*param_3 * *pfVar1 +
                  *(float *)((int)local_2c + 0x1c) * param_3[1] +
                  *(float *)((int)local_2c + 0x20) * param_3[2]) * -2.0;
          local_18 = *param_3 + *pfVar1 * fVar2;
          local_14 = (float *)(*(float *)((int)local_2c + 0x1c) * fVar2 + param_3[1]);
          local_10 = param_3[2] + *(float *)((int)local_2c + 0x20) * fVar2;
          local_20 = (undefined4 *)0x3e4ccccd;
          local_24 = (undefined1 *)0xbe4ccccd;
          pfStack_28 = (float *)0x100e095e;
          fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))();
          local_20 = (undefined4 *)(float)(fVar5 + (float10)(float)local_20);
          pfStack_28 = (float *)0x3e4ccccd;
          local_2c = (float *)0xbe4ccccd;
          local_30 = (float *)0x100e0989;
          fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))();
          local_24 = (undefined1 *)(float)(fVar5 + (float10)(float)local_24);
          local_30 = (float *)0x3e4ccccd;
          fVar5 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbe4ccccd);
          pfStack_28 = (float *)(float)(fVar5 + (float10)(float)pfStack_28);
          FUN_101c0ac0(local_14,&local_30,pfVar1,local_4);
          return;
        }
        if (param_4 == 0x50) {
          local_20 = (undefined4 *)0x0;
          local_24 = (undefined1 *)0x1;
          local_18 = *param_1 + *(float *)((int)local_2c + 0x18);
          pfStack_28 = (float *)0x1;
          local_14 = (float *)(*(float *)((int)local_2c + 0x1c) + param_1[1]);
          local_10 = *(float *)((int)local_2c + 0x20) + param_1[2];
          local_2c = &local_18;
          local_30 = (float *)0x100e086a;
          (**(code **)(*(int *)PTR_PTR_10506d20 + 0xc))();
          return;
        }
        if (param_4 == 0x5a) {
          local_18 = -*param_3;
          local_14 = (float *)-param_3[1];
          local_20 = &local_c;
          local_10 = -param_3[2];
          pfStack_28 = (float *)0x100e08a5;
          FUN_1034ad20();
          local_20 = (undefined4 *)0xffffffff;
          local_24 = (undefined1 *)0x0;
          pfStack_28 = (float *)0x0;
          local_30 = local_8;
          local_2c = (float *)local_4;
          FUN_10127110("warp_shield_impact",*param_1,param_1[1],param_1[2],local_c);
          return;
        }
      }
    }
  }
switchD_100e06c8_caseD_41:
  return;
}



undefined1
FUN_100e0ae0(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined **local_80 [4];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined4 local_20;
  undefined1 local_1c;
  
  if (DAT_105b71d0 < 2) {
    FUN_100128b0(&param_4,&param_1);
    local_80[0] = &PTR_FUN_103f184c;
    local_70 = local_d0;
    uStack_6c = uStack_cc;
    uStack_68 = uStack_c8;
    uStack_64 = uStack_c4;
    local_60 = local_c0;
    uStack_5c = uStack_bc;
    uStack_58 = uStack_b8;
    uStack_54 = uStack_b4;
    local_50 = local_b0;
    uStack_4c = uStack_ac;
    uStack_48 = uStack_a8;
    uStack_44 = uStack_a4;
    local_30 = local_90;
    local_20 = param_7;
    local_2b = local_8b;
    local_2c = local_8c;
    local_40 = local_a0;
    uStack_3c = uStack_9c;
    uStack_38 = uStack_98;
    uStack_34 = uStack_94;
    local_1c = 0;
    (**(code **)(*DAT_1054ca34 + 0x38))(8,&local_d0,0,local_80);
    return local_2c;
  }
  return 0;
}



undefined4
FUN_100e0be0(float *param_1,float *param_2,int *param_3,undefined4 param_4,int param_5,int *param_6,
            int *param_7,uint param_8,undefined4 param_9)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  int *piVar7;
  int *local_80 [2];
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [92];
  
  local_80[0] = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  _memset(param_7,0,0x54);
  param_7[0xb] = 0x3f800000;
  fStack_78 = *param_1 - *param_2;
  fStack_74 = param_1[1] - param_2[1];
  fStack_70 = param_1[2] - param_2[2];
  fVar6 = (float10)FUN_1034a2e0(&fStack_78);
  fVar6 = fVar6 + (float10)8.0;
  fStack_6c = (float)((float10)fStack_78 * fVar6 + (float10)*param_2);
  fStack_68 = (float)((float10)fStack_74 * fVar6 + (float10)param_2[1]);
  fStack_64 = (float)(fVar6 * (float10)fStack_70 + (float10)param_2[2]);
  cVar1 = (**(code **)(*param_6 + 0x1d4))();
  if (cVar1 == '\0') {
    FUN_100e0ae0(*param_1,param_1[1],param_1[2],*param_2,param_2[1],param_2[2],param_4);
  }
  if ((param_8 & 1) == 0) {
    piVar5 = param_3;
    uVar2 = (**(code **)(*param_6 + 0x1e4))();
    cVar1 = (char)((uint)param_4 >> 0x18);
    uVar2 = (**(code **)(*(int *)PTR_DAT_10504974 + 4))(uVar2,param_3);
    iVar3 = (*(code *)**(undefined4 **)PTR_DAT_10504974)(uVar2);
    if (iVar3 == -1) goto LAB_100e0e0f;
    iVar4 = (**(code **)(param_6[2] + 0x24))();
    if ((iVar4 == 0) && (param_5 != 0)) {
      (**(code **)(*DAT_1054ca40 + 0x14))(param_2,local_80,param_5 + -1,iVar3,1,param_7);
    }
    else {
      (**(code **)(*param_6 + 0x1d0))(param_2,local_80,param_1,param_5,iVar3,1,param_7,param_9);
    }
  }
  else {
    FUN_100128b0(param_2,&fStack_6c);
    iVar3 = (**(code **)(param_6[2] + 0x24))();
    if ((iVar3 == 0) && (param_5 != 0)) {
      piVar5 = (int *)(param_5 + -1);
      uVar2 = (**(code **)(*DAT_1054ca40 + 0x10))();
      piVar7 = param_7;
      (**(code **)(*DAT_1054ca50 + 0x10))(&fStack_64,0x46004003,uVar2);
      cVar1 = (char)((uint)piVar7 >> 0x18);
    }
    else {
      piVar5 = param_7;
      (**(code **)(*DAT_1054ca50 + 0xc))(auStack_60,0x46004003);
      cVar1 = (char)((uint)param_6 >> 0x18);
    }
  }
  if (((float)param_7[0xb] != 1.0) && ((cVar1 == '\0' || ((param_8 >> 1 & 1) != 0)))) {
    (**(code **)(*piVar5 + 0x68))();
    return 1;
  }
LAB_100e0e0f:
  (**(code **)(*piVar5 + 0x68))();
  return 0;
}



void __fastcall FUN_100e0e30(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



void __thiscall
FUN_100e0e50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  float fVar2;
  
  if (NAN(param_4) || param_4 < 0.0 == (param_4 == 0.0)) {
    fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
    uVar1 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    param_1[4] = param_5;
    *param_1 = uVar1;
    param_1[1] = param_4 + fVar2;
    param_1[2] = param_2;
    param_1[3] = param_3;
    return;
  }
  param_1[3] = param_3;
  param_1[2] = param_3;
  uVar1 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  param_1[4] = 0;
  param_1[1] = uVar1;
  *param_1 = uVar1;
  return;
}



float10 __thiscall FUN_100e0eb0(float *param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  
  if (param_1[4] == 0.0) {
    if (param_1[1] <= param_2) goto LAB_100e0f1f;
    fVar1 = *param_1;
    if ((NAN(param_2) || NAN(fVar1)) || param_2 < fVar1 == (param_2 == fVar1)) {
      fVar2 = (float10)FUN_10034630(param_2,*param_1,param_1[1],param_1[2],param_1[3]);
      return fVar2;
    }
  }
  else {
    if (param_1[4] != 1.4013e-45) {
      return (float10)-1.0;
    }
    if (param_1[1] <= param_2) {
LAB_100e0f1f:
      return (float10)param_1[3];
    }
    fVar1 = *param_1;
    if ((NAN(param_2) || NAN(fVar1)) || param_2 < fVar1 == (param_2 == fVar1)) {
      fVar2 = (float10)FUN_1006f5e0(param_2,*param_1,param_1[1],param_1[2],param_1[3]);
      return fVar2;
    }
  }
  return (float10)param_1[2];
}



void __fastcall FUN_100e0f90(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x34))();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



void __thiscall FUN_100e0fc0(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  undefined1 local_c;
  undefined1 local_8;
  undefined1 local_4;
  
  pfVar1 = param_2 + 2;
  fVar2 = *param_2;
  local_8 = SUB41(param_2[1] * 255.0 + 8388608.0,0);
  param_2._0_1_ = SUB41(param_2[3] * 255.0 + 8388608.0,0);
  local_c = SUB41(fVar2 * 255.0 + 8388608.0,0);
  local_4 = SUB41(*pfVar1 * 255.0 + 8388608.0,0);
  **(undefined4 **)(param_1 + 0xc0) =
       CONCAT31(CONCAT21(CONCAT11(param_2._0_1_,local_c),local_8),local_4);
  return;
}



void __thiscall FUN_100e1030(undefined4 *param_1,undefined4 *param_2)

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
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}



undefined4 * __thiscall FUN_100e10c0(undefined4 *param_1,undefined4 param_2)

{
  FUN_100c36f0(&DAT_103f18a8);
  *param_1 = &PTR_FUN_103f1890;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[3] = 0;
  FUN_100e1030(param_2);
  return param_1;
}



undefined4 * __thiscall FUN_100e1100(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103f1890;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x34))();
    param_1[4] = 0;
  }
  FUN_100c3710();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_100e1810(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  undefined4 *unaff_ESI;
  float unaff_retaddr;
  undefined4 *puVar2;
  
  FUN_100c36f0(param_2);
  *param_1 = &PTR_FUN_103f1974;
  if (DAT_105c5e94 != (int *)0x0) {
    puVar2 = (undefined4 *)0x0;
    piVar1 = (int *)(**(code **)(*DAT_105c5e94 + 0x118))(param_7,"ClientEffect textures",1);
    param_1[3] = piVar1;
    (**(code **)(*piVar1 + 0x30))();
    param_1[4] = *puVar2;
    param_1[5] = puVar2[1];
    param_1[6] = puVar2[2];
    param_1[7] = *unaff_ESI;
    param_1[8] = unaff_ESI[1];
    param_1[9] = unaff_ESI[2];
    param_1[10] = param_4;
    param_1[0xb] = param_2;
    param_1[0xc] = unaff_retaddr * 0.5;
  }
  return param_1;
}



undefined4 * __thiscall FUN_100e18a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103f1974;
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



void FUN_100e1da0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"effects/spark",param_1,param_2,0);
  FUN_10145c20(3,"Bullets.DefaultNearmiss",param_1,param_2,0);
  return;
}



void FUN_100e1e00(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [44];
  
  local_38 = *(undefined4 *)((int)param_2 + 0xc);
  local_34 = *(undefined4 *)((int)param_2 + 0x10);
  local_30 = *(undefined4 *)((int)param_2 + 0x14);
  uVar1 = *(undefined4 *)((int)param_2 + 0x44);
  if (((*(byte *)((int)param_2 + 0x30) & 2) != 0) &&
     (param_2 = (int *)FUN_100d5150(), param_2 != (int *)0x0)) {
    piVar3 = (int *)FUN_100d5170();
    iVar4 = FUN_1026b030();
    if (iVar4 != -1) {
      do {
        uVar9 = 0;
        uVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
        FUN_100a1570(".\\fx_tracer.cpp",0x36,iVar4,uVar5,uVar9);
        iVar6 = FUN_101fb220(0xffffffff);
        if ((piVar3 != (int *)0x0) &&
           (piVar7 = (int *)(**(code **)(*piVar3 + 0x240))(), piVar7 != (int *)0x0)) {
          cVar2 = (**(code **)(*piVar7 + 0x534))();
          if (cVar2 == '\0') {
            iVar8 = FUN_10016070();
            if ((iVar8 == iVar6) && (iVar6 != 0)) goto LAB_100e1ee7;
          }
          else {
            piVar7 = (int *)FUN_10016070();
            if ((piVar7 != (int *)0x0) && (cVar2 = (**(code **)(*piVar7 + 0x220))(), cVar2 != '\0'))
            {
LAB_100e1ee7:
              iVar6 = FUN_10061550(0);
              if (iVar6 != 0) {
                param_2 = (int *)(iVar6 + 4);
                FUN_100a16c0();
                break;
              }
            }
          }
        }
        FUN_100a16c0();
        iVar4 = FUN_10171a10(iVar4);
      } while (iVar4 != -1);
    }
    cVar2 = (**(code **)(*param_2 + 0x88))(uVar1,&local_38,local_2c);
    if (cVar2 == '\0') {
      iVar4 = *DAT_1054ca28;
      uVar5 = (**(code **)(*param_2 + 0x20))();
      uVar5 = (**(code **)(iVar4 + 0xc))(uVar5);
      DevMsg("GetTracerOrigin: Couldn\'t find attachment %d on model %s\n",uVar1,uVar5);
    }
  }
  *param_1 = local_38;
  param_1[1] = local_34;
  param_1[2] = local_30;
  return;
}



void FUN_100e1fa0(int param_1)

{
  undefined1 local_c [12];
  
  FUN_100e1e00(local_c,param_1);
  FUN_100c3c80(local_c,param_1,*(undefined4 *)(param_1 + 0x30));
  return;
}



void FUN_100e1fd0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float local_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [12];
  undefined1 local_44 [8];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [48];
  
  cVar1 = FUN_1005dfe0();
  if ((cVar1 != '\0') && (*(int *)(DAT_1056a564 + 0x30) != 0)) {
    if (*(int *)(DAT_1056a5ac + 0x30) == 0) {
      uVar2 = FUN_100d5170();
      iVar3 = FUN_10020c80(uVar2);
      if (iVar3 != 0) {
        return;
      }
    }
    FUN_100e1e00(local_44,param_1);
    local_6c = (float)(CONCAT31(local_6c._1_3_,*(undefined1 *)(param_1 + 0x30)) & 0xffffff01);
    uVar2 = FUN_100d5190();
    cVar1 = FUN_100a8620(uVar2);
    if (cVar1 != '\0') {
      uVar4 = FUN_100489d0(uVar2);
      cVar1 = FUN_1005e020(uVar4);
      if (cVar1 != '\0') {
        uVar5 = 0;
        uVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
        uVar2 = FUN_100489d0(uVar2,uVar4);
        FUN_100a1610(".\\fx_tracer.cpp",0x78,uVar2,uVar4,uVar5);
        fStack_68 = *(float *)(param_1 + 0xc);
        fStack_64 = *(float *)(param_1 + 0x10);
        fStack_60 = *(float *)(param_1 + 0x14);
        (**(code **)(*DAT_1054ca0c + 0x4c))(auStack_50);
        FUN_1034ac50(auStack_54,auStack_30,&fStack_60,auStack_3c);
        local_6c = fStack_60 * 4.0 + *(float *)(param_1 + 0xc);
        fStack_68 = fStack_5c * 4.0 + *(float *)(param_1 + 0x10);
        fStack_64 = (fStack_58 * 4.0 + *(float *)(param_1 + 0x14)) - 0.5;
        FUN_100c3ae0(&local_6c,param_1);
        FUN_100a16c0();
        return;
      }
    }
    uVar2 = FUN_10362b70(local_6c);
    FUN_100c3f80(local_44,param_1,uVar2);
  }
  return;
}



void __thiscall FUN_100e24a0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == 0x6c0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -0xe8;
  }
  cVar1 = FUN_1012e240(param_1 + -0xe4,iVar2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x1c) = param_2;
  }
  return;
}



void __fastcall FUN_100e24e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103f1b7c;
  param_1[1] = &PTR_FUN_103f1acc;
  param_1[2] = &PTR_LAB_103f1a90;
  param_1[3] = &PTR_LAB_103f1a78;
  param_1[0x176] = &PTR_LAB_103f1a44;
  param_1[0x1b0] = &PTR_LAB_103f1a34;
  if (param_1[0x1b7] != 0) {
    FUN_1012d920(param_1 + 0x177);
  }
  param_1[0x1b0] = &PTR_LAB_103db964;
  FUN_1012deb0();
  param_1[0x176] = &PTR_LAB_103c72cc;
  FUN_1004f8d0();
  return;
}



undefined4 * __fastcall FUN_100e2570(undefined4 *param_1)

{
  FUN_1001cca0();
  param_1[0x1b0] = &PTR_LAB_103db964;
  *param_1 = &PTR_FUN_103f1b7c;
  param_1[1] = &PTR_FUN_103f1acc;
  param_1[2] = &PTR_LAB_103f1a90;
  param_1[3] = &PTR_LAB_103f1a78;
  param_1[0x176] = &PTR_LAB_103f1a44;
  param_1[0x1b0] = &PTR_LAB_103f1a34;
  param_1[0x1b5] = 0xbf800000;
  param_1[0x1b6] = 0;
  return param_1;
}



undefined4 __thiscall FUN_100e25d0(undefined4 param_1,byte param_2)

{
  FUN_100e24e0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_100e25f0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"effects/splash1",param_1,param_2,0);
  FUN_10145c20(1,"effects/splash2",param_1,param_2,0);
  FUN_10145c20(1,"effects/splash4",param_1,param_2,0);
  return;
}



void FUN_100e2660(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(0xb,"FX_WaterRipple",param_1,param_2,0);
  FUN_10145c20(1,"effects/splash2",param_1,param_2,0);
  FUN_10145c20(3,"Physics.WaterSplash",param_1,param_2,0);
  return;
}



void FUN_100e26d0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(0xb,"FX_GunshotSlimeSplash",param_1,param_2,0);
  FUN_10145c20(0xb,"FX_GunshotSplash",param_1,param_2,0);
  return;
}



void __thiscall FUN_100e2740(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x10c) = 1;
  *(undefined4 *)(param_1 + 0x108) = param_2;
  return;
}



void FUN_100e2760(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_3 != (float *)0x0) {
    *param_3 = *param_1 * 0.3 + param_1[1] * 0.59 + param_1[2] * 0.11;
  }
  if (param_2 != (float *)0x0) {
    if (((DAT_105ebd0c == *param_1) && (param_1[1] == DAT_105ebd10)) && (param_1[2] == DAT_105ebd14)
       ) {
      *param_2 = DAT_105ebd0c;
      param_2[1] = DAT_105ebd10;
      param_2[2] = DAT_105ebd14;
      return;
    }
    if (param_1[1] <= param_1[2]) {
      fVar1 = param_1[2];
    }
    else {
      fVar1 = param_1[1];
    }
    if (*param_1 <= fVar1) {
      if (param_1[1] <= param_1[2]) {
        fVar1 = param_1[2];
      }
      else {
        fVar1 = param_1[1];
      }
    }
    else {
      fVar1 = *param_1;
    }
    fVar1 = 1.0 / fVar1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    *param_2 = *param_1 * fVar1;
    param_2[1] = fVar2 * fVar1;
    param_2[2] = fVar3 * fVar1;
  }
  return;
}



undefined4 * FUN_100e2840(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001090(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_101310f0(param_1);
  *puVar1 = &PTR_FUN_103f1edc;
  return puVar1;
}



void __thiscall FUN_100e2960(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  fVar1 = *(float *)(param_2 + 8);
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar4 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    do {
      (**(code **)(*param_1 + 0x40))(iVar4,fVar1);
      *(float *)(iVar4 + 0xc) = *(float *)(iVar4 + 0x18) * fVar1 + *(float *)(iVar4 + 0xc);
      *(float *)(iVar4 + 0x10) = *(float *)(iVar4 + 0x1c) * fVar1 + *(float *)(iVar4 + 0x10);
      *(float *)(iVar4 + 0x14) = *(float *)(iVar4 + 0x14) + *(float *)(iVar4 + 0x20) * fVar1;
      if (((char)param_1[0x43] == '\0') ||
         (fVar5 = (float10)(**(code **)(*param_1 + 0x38))(iVar4),
         (float10)(float)param_1[0x42] <= fVar5 + (float10)*(float *)(iVar4 + 0x14))) {
        *(float *)(iVar4 + 0x2c) = fVar1 + *(float *)(iVar4 + 0x2c);
        (**(code **)(*param_1 + 0x3c))(iVar4,fVar1);
        fVar2 = *(float *)(iVar4 + 0x28);
        fVar3 = *(float *)(iVar4 + 0x2c);
        if ((!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3)) {
          FUN_10129810(iVar4);
        }
        iVar4 = *(int *)(param_2 + 0x10);
        if (iVar4 == *(int *)(param_2 + 4) + 4) {
          return;
        }
        *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
      }
      else {
        FUN_10129810(iVar4);
        iVar4 = *(int *)(param_2 + 0x10);
        if (iVar4 == *(int *)(param_2 + 4) + 4) {
          return;
        }
        *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
      }
    } while (iVar4 != 0);
  }
  return;
}



void FUN_100e2a60(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_GunshotSplash",0,
             "Particle/Effect_Rendering",false,4);
  if (*(int *)(DAT_1056a654 + 0x30) != 0) {
    FUN_1034ad20(param_2,&local_c);
    FUN_10127110("impact_water",*param_1,param_1[1],param_1[2],local_c,local_8,local_4,0,1,
                 0xffffffff);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



float10 __thiscall FUN_100e2af0(int *param_1,int param_2)

{
  float10 fVar1;
  float unaff_retaddr;
  
  if ((char)param_1[0x43] == '\0') {
    fVar1 = (float10)*(byte *)(param_2 + 0x33) * (float10)0.003921569;
    return ((float10)*(byte *)(param_2 + 0x34) * (float10)0.003921569 - fVar1) *
           ((float10)*(float *)(param_2 + 0x2c) / (float10)*(float *)(param_2 + 0x28)) + fVar1;
  }
  fVar1 = (float10)(**(code **)(*param_1 + 0x38))(param_2,0x3f800000,0);
  fVar1 = (float10)FUN_10035840(*(undefined4 *)(param_2 + 0x14),param_1[0x42],
                                (float)((float10)(float)param_1[0x42] - fVar1 * (float10)0.5));
  return fVar1 * (float10)unaff_retaddr;
}



void FUN_100e2ba0(undefined4 *param_1)

{
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  undefined1 local_54 [12];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [20];
  float local_28;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_WaterRipple",0,"Particle/Effect_Rendering"
             ,false,4);
  local_6c = *param_1;
  local_68 = param_1[1];
  local_58 = (float)param_1[2] + 8.0;
  local_64 = (float)param_1[2] - 64.0;
  local_60 = local_6c;
  local_5c = local_68;
  FUN_1001aee0(&local_60,&local_6c,0x4030,0,0,local_54);
  if (local_28 < 1.0) {
    FUN_1034ad20(local_3c,&local_60);
    FUN_10127110("water_splash",local_48,local_44,local_40,local_60,local_5c,local_58,0,1,0xffffffff
                );
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_100e2c90(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  puVar2 = param_1;
  fVar1 = (float)param_1[0xe];
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = (float)param_1[2] + 4.0;
  FUN_100dc390(local_c,local_8,local_4,&local_c,&param_1);
  FUN_100e2ba0(puVar2,fVar1 * 0.125,&local_c,0x3fc00000,param_1);
  return;
}



void FUN_100e2d20(undefined4 param_1)

{
  undefined1 local_64 [32];
  undefined4 local_44;
  char *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  FUN_101a2600();
  local_28 = 0;
  local_3c = 0x3f800000;
  local_34 = 0;
  local_24 = 0;
  local_1f = 0;
  local_1e = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = 0xffffffff;
  local_4 = 0xffff;
  local_30 = 100;
  local_20 = 1;
  local_44 = 2;
  local_40 = "Physics.WaterSplash";
  local_38 = 0x4b;
  local_2c = param_1;
  FUN_1015e8b0(local_64,0,&local_44);
  FUN_100918b0();
  FUN_101a22e0();
  return;
}



void FUN_100e2dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"FX_GunshotSplash",0,
             "Particle/Effect_Rendering",false,4);
  if (*(int *)(DAT_1056a654 + 0x30) == 0) {
                    // WARNING: Could not recover jumptable at 0x100e2ded. Too many branches
                    // WARNING: Treating indirect jump as call
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  FUN_100e2a60(param_1,param_2,param_3);
  FUN_100e2d20(param_1,param_2,param_3);
                    // WARNING: Could not recover jumptable at 0x100e2e28. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_100e2e30(undefined4 *param_1,undefined4 param_2,float param_3)

{
  char *pcVar1;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_64 [32];
  undefined4 local_44;
  char *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  if (*(int *)(DAT_1056a654 + 0x30) != 0) {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"FX_GunshotSlimeSplash",0,
               "Particle/Effect_Rendering",false,4);
    FUN_1034ad20(param_2,&local_70);
    if (2.0 <= param_3) {
      if (4.0 <= param_3) {
        pcVar1 = "slime_splash_03";
      }
      else {
        pcVar1 = "slime_splash_02";
      }
    }
    else {
      pcVar1 = "slime_splash_01";
    }
    FUN_10127110(pcVar1,*param_1,param_1[1],param_1[2],local_70,local_6c,local_68,0,0,0xffffffff);
    FUN_101a2600();
    local_28 = 0;
    local_3c = 0x3f800000;
    local_34 = 0;
    local_30 = 100;
    local_24 = 0;
    local_20 = 1;
    local_1f = 0;
    local_1e = 0;
    local_1c = 0xffffffff;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0xffff;
    local_44 = 2;
    local_40 = "Physics.WaterSplash";
    local_38 = 0x4b;
    local_2c = param_1;
    FUN_1015e8b0(local_64,0,&local_44);
    FUN_100918b0();
    FUN_101a22e0();
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  }
  return;
}



void FUN_100e2fc0(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  FUN_1034ac10(param_1 + 0x24,local_c);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x3f800000;
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    FUN_100e2dc0(param_1,&local_18,*(undefined4 *)(param_1 + 0x38));
    return;
  }
  FUN_100e2e30(param_1,&local_18);
  return;
}



void FUN_100e3020(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  FUN_1034ac10(param_1 + 0x24,local_c);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x3f800000;
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    FUN_100e2a60(param_1,&local_18,*(undefined4 *)(param_1 + 0x38));
    return;
  }
  FUN_100e2e30(param_1,&local_18);
  return;
}



void FUN_100e3080(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0x3f800000;
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    FUN_100e2dc0(param_1,&local_c,*(undefined4 *)(param_1 + 0x38));
    return;
  }
  FUN_100e2e30(param_1,&local_c);
  return;
}



void __fastcall FUN_100e30f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103f1fcc;
  if (DAT_1054ca50 != (int *)0x0) {
    (**(code **)(*DAT_1054ca50 + 0x50))(param_1[0x1d9]);
  }
  *param_1 = &PTR_LAB_103f1f94;
  return;
}



undefined4 __fastcall FUN_100e3270(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(*(int *)(param_1 + 4) + 0xc4) < 1);
}



void __fastcall FUN_100e3280(int param_1)

{
  int *piVar1;
  int iVar2;
  float10 extraout_ST0;
  
  iVar2 = FUN_10362b70();
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0xf58)) {
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0xf58);
    *piVar1 = *piVar1 - iVar2;
    if (*(int *)(*(int *)(param_1 + 4) + 0xf58) < 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0xf58) = 0;
    }
  }
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0xf5c)) {
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0xf5c);
    *piVar1 = *piVar1 - iVar2;
    if (*(int *)(*(int *)(param_1 + 4) + 0xf5c) < 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0xf5c) = 0;
    }
  }
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0xf60)) {
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0xf60);
    *piVar1 = *piVar1 - iVar2;
    if (*(int *)(*(int *)(param_1 + 4) + 0xf60) < 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0xf60) = 0;
    }
  }
  iVar2 = *(int *)(param_1 + 4);
  if ((0.0 < *(float *)(iVar2 + 0x1110)) &&
     (*(float *)(iVar2 + 0x1110) = (float)((float10)*(float *)(iVar2 + 0x1110) - extraout_ST0),
     *(float *)(*(int *)(param_1 + 4) + 0x1110) < 0.0)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1110) = 0;
    return;
  }
  return;
}



void __thiscall FUN_100e3360(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 0x3ec))();
  if (cVar1 == '\0') {
    *(int **)(param_1 + 4) = param_2;
  }
  return;
}



float10 __fastcall FUN_100e33a0(float *param_1)

{
  return (float10)SQRT(*param_1 * *param_1 + param_1[1] * param_1[1]);
}



float10 FUN_100e33e0(float *param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)0;
  fVar2 = (float10)SQRT(*param_1 * *param_1 + param_1[1] * param_1[1]);
  if (fVar2 == fVar1) {
    param_1[1] = (float)fVar1;
    *param_1 = (float)fVar1;
    return fVar2;
  }
  *param_1 = (float)((float10)*param_1 * ((float10)1 / fVar2));
  param_1[1] = (float)(((float10)1 / fVar2) * (float10)param_1[1]);
  return fVar2;
}



undefined * FUN_100e3440(int param_1)

{
  if (param_1 == 0) {
    FUN_102db010(&DAT_1056a8e8,&DAT_103f20dc,0x20);
    return &DAT_1056a8e8;
  }
  if (param_1 == 1) {
    FUN_102db010(&DAT_1056a8e8,&DAT_103f20e0,0x20);
    return &DAT_1056a8e8;
  }
  FUN_102db010(&DAT_1056a8e8,&DAT_103f20e4,0x20);
  return &DAT_1056a8e8;
}



void __fastcall FUN_100e34e0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)(param_1 + 0x3c);
  iVar4 = 3;
  do {
    iVar2 = 0x20;
    puVar1 = puVar3;
    do {
      *puVar1 = 0xffffd8f1;
      puVar1 = puVar1 + 3;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



void __thiscall FUN_100e3520(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  fVar1 = *(float *)(param_1[2] + 0x9c);
  pfVar4 = (float *)(**(code **)(*param_1 + 0x34))();
  fVar2 = *pfVar4;
  pfVar4 = (float *)(**(code **)(*param_1 + 0x38))();
  iVar5 = param_1[2];
  pcVar3 = *(code **)(*param_1 + 0x34);
  *param_3 = (fVar2 + *pfVar4) * 0.5 + fVar1;
  fVar1 = *(float *)(iVar5 + 0xa0);
  iVar5 = (*pcVar3)();
  fVar2 = *(float *)(iVar5 + 4);
  iVar6 = (**(code **)(*param_1 + 0x38))();
  iVar5 = param_1[2];
  param_3[1] = (*(float *)(iVar6 + 4) + fVar2) * 0.5 + fVar1;
  fVar1 = *(float *)(iVar5 + 0xa4);
  if (param_2 == 2) {
    iVar5 = (**(code **)(*param_1 + 0x34))();
    fVar2 = *(float *)(iVar5 + 8);
    iVar5 = (**(code **)(*param_1 + 0x38))();
    param_3[2] = (*(float *)(iVar5 + 8) + fVar2) * 0.5 + fVar1;
    return;
  }
  if (param_2 == 3) {
    iVar5 = (**(code **)(*(int *)param_1[1] + 0x25c))();
    param_3[2] = *(float *)(iVar5 + 8) + fVar1;
    return;
  }
  iVar5 = (**(code **)(*param_1 + 0x34))();
  param_3[2] = *(float *)(iVar5 + 8) + fVar1 + 1.0;
  return;
}



void FUN_100e3630(void)

{
  char cVar1;
  int *in_EAX;
  int *unaff_ESI;
  
  *in_EAX = *in_EAX + 1;
  if (unaff_ESI != (int *)0x0) {
    cVar1 = (**(code **)(*unaff_ESI + 0xc))();
    if (cVar1 != '\0') {
      (**(code **)(*DAT_1054ca50 + 0x20))();
      return;
    }
  }
  (**(code **)(*DAT_1054ca50 + 0x14))();
  return;
}



void FUN_100e3680(int param_1)

{
  if (((float)param_1 * 0.0025 <= 1.0) && (0.0 <= (float)param_1 * 0.0025)) {
    return;
  }
  return;
}



void FUN_100e36b0(int param_1)

{
  if (((float)param_1 * 0.005 <= 1.0) && (0.0 <= (float)param_1 * 0.005)) {
    return;
  }
  return;
}



void __thiscall FUN_100e36e0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xe4) = *param_2;
  *(undefined4 *)(param_1 + 0xe8) = param_2[1];
  *(undefined4 *)(param_1 + 0xec) = param_2[2];
  return;
}



void __thiscall FUN_100e3710(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x9c) = *param_2;
  *(undefined4 *)(param_1 + 0xa0) = param_2[1];
  *(undefined4 *)(param_1 + 0xa4) = param_2[2];
  return;
}



undefined4 * __fastcall FUN_100e3740(undefined4 *param_1)

{
  param_1[4] = 0;
  *param_1 = &PTR_FUN_103f1fcc;
  param_1[3] = 0;
  param_1[5] = 0;
  *(undefined1 *)((int)param_1 + 0x659) = 0;
  param_1[2] = 0;
  _memset(param_1 + 0x197,0,0x108);
  param_1[0x1d9] = 0;
  param_1[0x1db] = 0;
  param_1[0x1dc] = 0;
  param_1[0x1dd] = 0x3f800000;
  return param_1;
}



undefined4 * __thiscall FUN_100e37a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103f1fcc;
  if (DAT_1054ca50 != (int *)0x0) {
    (**(code **)(*DAT_1054ca50 + 0x50))(param_1[0x1d9]);
  }
  *param_1 = &PTR_LAB_103f1f94;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



bool __thiscall FUN_100e37e0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x80))(param_2);
  if (DAT_10507d80 == '\0') {
    return true;
  }
  if (*(int *)(param_1[1] + 0x1174) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1[1] + 0x1174) + 4);
  }
  iVar2 = (**(code **)(*(int *)(param_1[1] + 8) + 0x24))();
  return (iVar2 + iVar3) % iVar1 == 0;
}



int __fastcall FUN_100e3840(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x3e4))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    return iVar1 + 0x48;
  }
  if (*(char *)(*(int *)(param_1 + 4) + 0xf84) == '\0') {
    iVar1 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    return iVar1 + 0xc;
  }
  iVar1 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  return iVar1 + 0x24;
}



int __fastcall FUN_100e3890(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x3e4))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    return iVar1 + 0x54;
  }
  if (*(char *)(*(int *)(param_1 + 4) + 0xf84) == '\0') {
    iVar1 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    return iVar1 + 0x18;
  }
  iVar1 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  return iVar1 + 0x30;
}



void __thiscall FUN_100e3980(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x76c) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x770) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x774) = *(undefined4 *)(param_2 + 0x20);
  piVar1 = (int *)(**(code **)(*DAT_10590130 + 0x2c))();
  *(int *)(*(int *)(param_1 + 4) + 0x13d4) = (int)*(short *)(param_2 + 0x40);
  uVar2 = (**(code **)(*piVar1 + 0x14))(*(undefined4 *)(*(int *)(param_1 + 4) + 0x13d4));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x13d8) = uVar2;
  (**(code **)(*piVar1 + 0x10))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x13d4),0,0,*(int *)(param_1 + 4) + 0x1118,0);
  *(float *)(*(int *)(param_1 + 4) + 0x1118) = *(float *)(*(int *)(param_1 + 4) + 0x1118) * 1.25;
  if (1.0 < *(float *)(*(int *)(param_1 + 4) + 0x1118)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1118) = 0x3f800000;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x13dc) =
       *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x13d8) + 0x4c);
  return;
}



void __thiscall FUN_100e3a50(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float unaff_EBX;
  int iVar6;
  float fStack_64;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float afStack_40 [2];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [12];
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((int *)param_1[0x1d9] == (int *)0x0) {
    iVar6 = (**(code **)(*DAT_1054ca50 + 0x4c))();
    param_1[0x1d9] = iVar6;
  }
  else {
    (**(code **)(*(int *)param_1[0x1d9] + 4))();
  }
  if (*(int *)(param_2 + 4) != -1) {
    uVar2 = *(uint *)(param_2 + 4);
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar2 >> 0xc)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *piVar1;
    }
    FUN_1034b160(auStack_2c,auStack_38);
    fVar3 = *(float *)(param_2 + 0x9c);
    fStack_58 = *(float *)(param_2 + 0xa0);
    fStack_54 = *(float *)(param_2 + 0xa4);
    fStack_20 = SQRT(*(float *)(param_2 + 0x40) * *(float *)(param_2 + 0x40) +
                     *(float *)(param_2 + 0x44) * *(float *)(param_2 + 0x44) +
                     *(float *)(param_2 + 0x48) * *(float *)(param_2 + 0x48));
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    fVar4 = (*(float *)(param_2 + 0x38) + fStack_20) * *(float *)(PTR_DAT_10503500 + 0x10) + 1.0;
    pfVar5 = (float *)(**(code **)(*param_1 + 0x18))(0);
    fStack_44 = pfVar5[1];
    fStack_48 = *pfVar5;
    afStack_40[0] = pfVar5[2];
    pfVar5 = (float *)(**(code **)(*param_1 + 0x1c))(0);
    fStack_20 = *(float *)(iVar6 + 0xf68) + unaff_EBX;
    fStack_58 = *pfVar5 + fStack_64 + unaff_EBX;
    fStack_54 = fVar4 + pfVar5[1] + unaff_EBX;
    fStack_50 = fStack_20 + pfVar5[2] + fVar3;
    FUN_1034b190(&fStack_58,auStack_34,afStack_40);
    fStack_4c = (fStack_4c + fStack_64) - unaff_EBX;
    fStack_48 = (fStack_48 + fVar4) - unaff_EBX;
    fStack_44 = (fStack_44 + fVar3) - fStack_20;
    FUN_1034b190(&fStack_4c,auStack_34,afStack_40);
    (**(code **)(*DAT_1054ca50 + 0x1c))(auStack_34,afStack_40,param_1[0x1d9]);
  }
  return;
}



void __thiscall FUN_100e3c40(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  param_1[0x1da] = 0;
  uVar1 = *(undefined4 *)(PTR_DAT_10503500 + 0x10);
  *(float *)(PTR_DAT_10503500 + 0x10) =
       *(float *)(param_2 + 0x13a0) * *(float *)(PTR_DAT_10503500 + 0x10);
  param_1[0x1db] = 0;
  param_1[0x1dc] = 0;
  param_1[0x1dd] = 0x3f800000;
  FUN_100e34e0();
  param_1[2] = param_3;
  *(undefined1 *)(param_1 + 0x196) = 0;
  param_1[1] = param_2;
  *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(DAT_10590394 + 0x2c);
  iVar2 = param_1[2];
  *(undefined1 *)((int)param_1 + 0x659) = 1;
  *(undefined1 *)((int)param_1 + 0x65a) = 0;
  (**(code **)(*param_1 + 0x14))
            (param_1,"start %f %f %f",(double)*(float *)(iVar2 + 0x9c),
             (double)*(float *)(iVar2 + 0xa0),(double)*(float *)(iVar2 + 0xa4));
  (**(code **)(*param_1 + 0x48))();
  *(undefined4 *)(param_1[2] + 0x28) = *(undefined4 *)(param_1[2] + 0x24);
  iVar2 = param_1[2];
  (**(code **)(*param_1 + 0x14))
            (param_1,"end %f %f %f",(double)*(float *)(iVar2 + 0x9c),
             (double)*(float *)(iVar2 + 0xa0),(double)*(float *)(iVar2 + 0xa4));
  *(undefined4 *)(PTR_DAT_10503500 + 0x10) = uVar1;
  *(undefined1 *)((int)param_1 + 0x659) = 0;
  return;
}



void __fastcall FUN_100e3d50(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (10000.0 < *(float *)(*(int *)(param_1 + 4) + 0x110c)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x110c) = 0x461c4000;
  }
  if (*(float *)(*(int *)(param_1 + 4) + 0x110c) == 0.0) {
    return;
  }
  *(float *)(*(int *)(param_1 + 4) + 0x110c) =
       *(float *)(*(int *)(param_1 + 4) + 0x110c) - *(float *)(PTR_DAT_10503500 + 0x10) * 1000.0;
  iVar1 = *(int *)(param_1 + 4);
  if ((*(float *)(iVar1 + 0x110c) <= 0.0) || (*(char *)(iVar1 + 0x11e) == '\0')) {
    *(undefined4 *)(iVar1 + 0x110c) = 0;
    FUN_10019300(4);
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar1 + 0x122c);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar1 + 0x1230);
  return;
}



void __thiscall FUN_100e3e00(int *param_1,float *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float10 fVar6;
  int iStack_70;
  float **ppfStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  int iStack_58;
  float *pfStack_4c;
  int iStack_48;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_3c = *param_2;
  local_38 = param_2[1];
  local_34 = param_2[2];
  iVar1 = param_1[2];
  iStack_48 = param_3;
  local_24 = *(undefined4 *)(iVar1 + 0x9c);
  pfStack_4c = &local_3c;
  local_20 = *(undefined4 *)(iVar1 + 0xa0);
  local_1c = *(undefined4 *)(iVar1 + 0xa4);
  local_c = *(undefined4 *)(iVar1 + 0x40);
  local_8 = *(undefined4 *)(iVar1 + 0x44);
  local_4 = *(undefined4 *)(iVar1 + 0x48);
  (**(code **)(*param_1 + 0x98))();
  iVar1 = param_1[2];
  local_20 = *(undefined4 *)(iVar1 + 0x9c);
  local_1c = *(undefined4 *)(iVar1 + 0xa0);
  uStack_18 = *(undefined4 *)(iVar1 + 0xa4);
  local_38 = *(float *)(iVar1 + 0x40);
  local_34 = *(float *)(iVar1 + 0x44);
  uStack_30 = *(undefined4 *)(iVar1 + 0x48);
  *(undefined4 *)(iVar1 + 0x9c) = uStack_2c;
  *(undefined4 *)(iVar1 + 0xa0) = uStack_28;
  *(undefined4 *)(iVar1 + 0xa4) = local_24;
  *(undefined4 *)(iVar1 + 0x40) = uStack_14;
  *(undefined4 *)(iVar1 + 0x44) = uStack_10;
  *(undefined4 *)(iVar1 + 0x48) = local_c;
  local_3c = *(float *)(iVar1 + 0xa4);
  if (*(char *)(param_1[1] + 0xf8a) != '\0') {
    local_3c = local_3c + *(float *)(param_1[1] + 0xf68) + 0.03125;
  }
  iVar1 = param_1[2];
  iVar2 = *param_1;
  iStack_58 = param_3;
  fStack_5c = 1.12104e-44;
  fStack_60 = 0.0;
  fStack_64 = 0.0;
  fStack_68 = 2.805323e-29;
  fStack_68 = (float)(**(code **)(iVar2 + 0x44))();
  ppfStack_6c = &pfStack_4c;
  iStack_70 = iVar1 + 0x9c;
  (**(code **)(iVar2 + 0x40))();
  if ((*(char *)(param_3 + 0x37) == '\0') && (*(char *)(param_3 + 0x36) == '\0')) {
    iVar1 = param_1[2];
    *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(param_3 + 0x14);
  }
  (**(code **)(*param_1 + 0x98))();
  iVar1 = param_1[2];
  fStack_68 = *(float *)(iVar1 + 0x9c);
  fStack_64 = *(float *)(iVar1 + 0xa0);
  fStack_60 = *(float *)(iVar1 + 0xa4);
  if (*(char *)(param_1[1] + 0xf8a) != '\0') {
    fStack_60 = fStack_60 - (*(float *)(param_1[1] + 0xf68) + 0.0625);
  }
  iVar2 = *param_1;
  uVar5 = (**(code **)(iVar2 + 0x44))(0,0,8,param_3);
