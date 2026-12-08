  param_1[6] = *param_1;
  return;
}



void __thiscall FUN_100a2930(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100a25a0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100a25a0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100a25a0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100a25a0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100a25a0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100a25a0(param_2);
    psVar4 = (short *)FUN_100a25a0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100a25a0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_100a25a0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



int __fastcall FUN_100a2a20(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  
  uVar1 = *param_1;
  while( true ) {
    if (uVar1 == 0xffff) {
      return 0;
    }
    iVar2 = *(int *)(*(int *)(PTR_DAT_104aad74 + 0x1803c) + (uint)*param_1 * 8);
    *param_1 = *(ushort *)(*(int *)(PTR_DAT_104aad74 + 0x1803c) + (uint)*param_1 * 8 + 6);
    cVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x20))();
    if (cVar3 == '\0') break;
    uVar1 = *param_1;
  }
  return iVar2;
}



ushort __thiscall FUN_100a2a70(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_104f4240 & 1) == 0) {
        DAT_104f4240 = DAT_104f4240 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_104f4238;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_104f4240 & 1) == 0) {
        DAT_104f4240 = DAT_104f4240 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_104f4238;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __thiscall FUN_100a2b70(int *param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if (((int)(uint)param_2 < param_1[1]) && (param_2 <= *(ushort *)(param_1 + 5))) {
    iVar3 = (uint)param_2 * 0x10 + *param_1;
    if (*(ushort *)(iVar3 + 0xc) != param_2) {
      uVar1 = *(ushort *)(iVar3 + 0xe);
      uVar2 = *(ushort *)(iVar3 + 0xc);
      if (uVar2 == 0xffff) {
        *(ushort *)(param_1 + 3) = uVar1;
      }
      else {
        *(ushort *)(*param_1 + 0xe + (uint)uVar2 * 0x10) = uVar1;
      }
      if (uVar1 != 0xffff) {
        *(ushort *)((uint)uVar1 * 0x10 + 0xc + *param_1) = uVar2;
        *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
        *(ushort *)(iVar3 + 0xe) = param_2;
        *(ushort *)(iVar3 + 0xc) = param_2;
        return;
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *(ushort *)((int)param_1 + 0xe) = uVar2;
      *(ushort *)(iVar3 + 0xe) = param_2;
      *(ushort *)(iVar3 + 0xc) = param_2;
    }
  }
  return;
}



void __fastcall FUN_100a2c00(int param_1)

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
         (puVar4 = (ushort *)FUN_100a25a0(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x10) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x10 + *(int *)(param_1 + 4)) = uVar7;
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



void __thiscall FUN_100a2cc0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_100a25a0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_100a25a0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_100a25a0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_100a25a0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_100a25a0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_100a25a0(param_2);
    iVar3 = FUN_100a25a0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_100a25a0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_100a25a0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_100a2dc0(int param_1,uint param_2)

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
      if ((DAT_104f4240 & 1) == 0) {
        DAT_104f4240 = DAT_104f4240 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_104f4238;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_104f4240 & 1) == 0) {
        DAT_104f4240 = DAT_104f4240 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_104f4238;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_104f4240 & 1) == 0) {
        DAT_104f4240 = DAT_104f4240 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_104f4238;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_104f4240 & 1) == 0) {
        DAT_104f4240 = DAT_104f4240 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_104f4238;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_104f4240 & 1) == 0) {
        DAT_104f4240 = DAT_104f4240 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_104f4238;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_104f4240 & 1) == 0) {
        DAT_104f4240 = DAT_104f4240 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_104f4238;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_104f4240 & 1) == 0) {
          DAT_104f4240 = DAT_104f4240 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_104f4238;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_104f4240 & 1) == 0) {
          DAT_104f4240 = DAT_104f4240 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_104f4238;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_100a31e0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_104f4240 & 1) == 0) {
            DAT_104f4240 = DAT_104f4240 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_104f4238;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_104f4240 & 1) == 0) {
            DAT_104f4240 = DAT_104f4240 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_104f4238;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_100a2930(uVar8);
            if ((DAT_104f4240 & 1) == 0) {
              DAT_104f4240 = DAT_104f4240 | 1;
              DAT_104f4238 = 0xffff;
              DAT_104f423a = 0xffff;
              DAT_104f423c = 0xffff;
              DAT_104f423e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_104f4238;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_104f4240 & 1) == 0) {
              DAT_104f4240 = DAT_104f4240 | 1;
              DAT_104f4238 = 0xffff;
              DAT_104f423a = 0xffff;
              DAT_104f423c = 0xffff;
              DAT_104f423e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_104f4238;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100a2cc0(uVar6);
        }
      }
      else {
        if ((DAT_104f4240 & 1) == 0) {
          DAT_104f4240 = DAT_104f4240 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_104f4238;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_104f4240 & 1) == 0) {
          DAT_104f4240 = DAT_104f4240 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_104f4238;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_100a31e0;
        if ((DAT_104f4240 & 1) == 0) {
          DAT_104f4240 = DAT_104f4240 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_104f4238;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_104f4240 & 1) == 0) {
          DAT_104f4240 = DAT_104f4240 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_104f4238;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_100a2cc0(uVar8);
          if ((DAT_104f4240 & 1) == 0) {
            DAT_104f4240 = DAT_104f4240 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_104f4238;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_104f4240 & 1) == 0) {
            DAT_104f4240 = DAT_104f4240 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_104f4238;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_100a2930(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_100a33a0(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_100a2dc0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_100a2dc0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_100a2dc0(param_2);
  return;
}



void __thiscall FUN_100a3410(int param_1,uint param_2)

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
    uVar3 = DAT_104f4240;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
        DAT_104f4240 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_104f4238;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
        DAT_104f4240 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_104f4238;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
        DAT_104f4240 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_104f4238;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
          DAT_104f4240 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_104f4238;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
          DAT_104f4240 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_104f4238;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100a2930(uVar10);
          if ((DAT_104f4240 & 1) == 0) {
            DAT_104f4240 = DAT_104f4240 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_104f4238;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_104f4240 & 1) == 0) {
            DAT_104f4240 = DAT_104f4240 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_104f4238;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_104f4240;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
          DAT_104f4240 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_104f4238;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
          DAT_104f4240 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_104f4238;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
            DAT_104f4240 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_104f4238;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
            DAT_104f4240 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_104f4238;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_100a375d;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_104f4240;
          }
        }
        else {
LAB_100a375d:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
            DAT_104f4240 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_104f4238;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
            DAT_104f4240 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_104f4238;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_104f4240 = uVar3 | 1;
              DAT_104f4238 = 0xffff;
              DAT_104f423a = 0xffff;
              DAT_104f423c = 0xffff;
              DAT_104f423e = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_104f4238;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_100a2cc0(uVar9);
            if ((DAT_104f4240 & 1) == 0) {
              DAT_104f4240 = DAT_104f4240 | 1;
              DAT_104f4238 = 0xffff;
              DAT_104f423a = 0xffff;
              DAT_104f423c = 0xffff;
              DAT_104f423e = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_104f4238;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_104f4240 & 1) == 0) {
              DAT_104f4240 = DAT_104f4240 | 1;
              DAT_104f4238 = 0xffff;
              DAT_104f423a = 0xffff;
              DAT_104f423c = 0xffff;
              DAT_104f423e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_104f4238;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_104f4240;
          }
          if ((uVar3 & 1) == 0) {
            DAT_104f4240 = uVar3 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_104f4238;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_104f4240 & 1) == 0) {
            DAT_104f4240 = DAT_104f4240 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_104f4238;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_100a2930(uVar10);
LAB_100a3e0d:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_104f4240;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
          DAT_104f4240 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_104f4238;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
          DAT_104f4240 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_104f4238;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100a2cc0(uVar10);
          if ((DAT_104f4240 & 1) == 0) {
            DAT_104f4240 = DAT_104f4240 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_104f4238;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_104f4240 & 1) == 0) {
            DAT_104f4240 = DAT_104f4240 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_104f4238;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_104f4240;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
          DAT_104f4240 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_104f4238;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
          DAT_104f4240 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_104f4238;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_100a3be9:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
            DAT_104f4240 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_104f4238;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
            DAT_104f4240 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_104f4238;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_104f4240 = uVar3 | 1;
              DAT_104f4238 = 0xffff;
              DAT_104f423a = 0xffff;
              DAT_104f423c = 0xffff;
              DAT_104f423e = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_104f4238;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_100a2930(uVar9);
            if ((DAT_104f4240 & 1) == 0) {
              DAT_104f4240 = DAT_104f4240 | 1;
              DAT_104f4238 = 0xffff;
              DAT_104f423a = 0xffff;
              DAT_104f423c = 0xffff;
              DAT_104f423e = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_104f4238;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_104f4240 & 1) == 0) {
              DAT_104f4240 = DAT_104f4240 | 1;
              DAT_104f4238 = 0xffff;
              DAT_104f423a = 0xffff;
              DAT_104f423c = 0xffff;
              DAT_104f423e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_104f4238;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_104f4240;
          }
          if ((uVar3 & 1) == 0) {
            DAT_104f4240 = uVar3 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_104f4238;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_104f4240 & 1) == 0) {
            DAT_104f4240 = DAT_104f4240 | 1;
            DAT_104f4238 = 0xffff;
            DAT_104f423a = 0xffff;
            DAT_104f423c = 0xffff;
            DAT_104f423e = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_104f4238;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_100a2cc0(uVar10);
          goto LAB_100a3e0d;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
          DAT_104f4240 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_104f4238;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_104f4238 = 0xffff;
          DAT_104f423a = 0xffff;
          DAT_104f423c = 0xffff;
          DAT_104f423e = 1;
          DAT_104f4240 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_104f4238;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_100a3be9;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_104f4240;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_100a3e50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x10024);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_1 + 0x10018);
    while (*piVar3 != param_2) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (iVar1 <= iVar2) {
        FUN_100608e0(iVar1,&param_2);
        return;
      }
    }
    if (-1 < iVar2) {
      return;
    }
  }
  FUN_100608e0(iVar1,&param_2);
  return;
}



void __fastcall FUN_100a3eb0(int param_1)

{
  FUN_100a2c00();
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



void __thiscall FUN_100a3f10(int param_1,uint param_2)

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
  psVar4 = (short *)FUN_100a25a0(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_100a25a0(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_100a25a0(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_104f4240;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
        DAT_104f4240 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_104f4238;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_104f4238 = 0xffff;
        DAT_104f423a = 0xffff;
        DAT_104f423c = 0xffff;
        DAT_104f423e = 1;
        DAT_104f4240 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_104f4238;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_100a25a0(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_100a25a0(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_100a25a0(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_100a25a0(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_100a25a0(uVar12);
    psVar4 = (short *)FUN_100a25a0(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_100a25a0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_100a25a0(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_100a25a0(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_100a25a0(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_100a25a0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_100a25a0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_100a25a0(uVar3);
      psVar4 = (short *)FUN_100a25a0(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_100a25a0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_100a25a0(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_100a25a0(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_100a25a0(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_100a25a0(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_100a25a0(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_100a25a0(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_100a3410(param_2);
  }
  return;
}



void __fastcall FUN_100a41e0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = CClientEntityList::vftable;
  param_1[0x4005] = CClientEntityList::vftable;
  FUN_100a2600();
  FUN_100a3eb0();
  FUN_1009ada0();
  if (-1 < (int)param_1[0x6018]) {
    iVar1 = param_1[0x6016];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x6016] = 0;
    }
    param_1[0x6017] = 0;
  }
  FUN_100fb6d0();
  if (-1 < (int)param_1[0x6011]) {
    iVar1 = param_1[0x600f];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x600f] = 0;
    }
    param_1[0x6010] = 0;
  }
  FUN_101499e0();
  FUN_100c89b0();
  return;
}



undefined4 __thiscall FUN_100a4290(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 == 0xffffffff) ||
     (puVar1 = (undefined4 *)(((param_2 & 0xfff) - 0x1001) * 0x10 + param_1),
     puVar1[1] != param_2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



undefined4 __fastcall FUN_100a42c0(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  uVar2 = FUN_100a2810(0);
  FUN_100a2b70((uint)uVar2);
  iVar3 = (uint)uVar2 * 0x10 + *param_1;
  *(undefined2 *)(iVar3 + 0xe) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar3 + 0xc) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar2;
  if (uVar1 == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(ushort *)(param_1 + 3) = uVar2;
    return CONCAT22((short)((uint)iVar3 >> 0x10),uVar2);
  }
  *(ushort *)((uint)uVar1 * 0x10 + 0xe + *param_1) = uVar2;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return CONCAT22((short)((uint)uVar1 * 0x10 >> 0x10),uVar2);
}



undefined4 __thiscall FUN_100a4330(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100a2700(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_100a33a0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(puVar2 + 1);
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 * __fastcall FUN_100a43a0(undefined4 *param_1)

{
  FUN_100c87b0();
  param_1[0x4005] = IClientEntityList::vftable;
  *param_1 = CClientEntityList::vftable;
  param_1[0x4005] = CClientEntityList::vftable;
  param_1[0x4006] = 0;
  param_1[0x4007] = 0;
  param_1[0x4008] = 0;
  param_1[0x4009] = 0;
  param_1[0x400a] = 0;
  param_1[0x600f] = 0;
  param_1[0x6010] = 0;
  param_1[0x6011] = 0;
  *(undefined2 *)(param_1 + 0x6014) = 0xffff;
  *(undefined2 *)(param_1 + 0x6012) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1804a) = 0xffff;
  *(undefined2 *)(param_1 + 0x6013) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1804e) = 0;
  param_1[0x6015] = param_1[0x600f];
  param_1[0x6016] = 0;
  param_1[0x6017] = 0;
  param_1[0x6018] = 0;
  *(undefined2 *)(param_1 + 0x601b) = 0xffff;
  *(undefined2 *)(param_1 + 0x6019) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x18066) = 0xffff;
  *(undefined2 *)(param_1 + 0x601a) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1806a) = 0;
  param_1[0x601c] = param_1[0x6016];
  param_1[0x601d] = &LAB_101288e0;
  param_1[0x601e] = 0;
  param_1[0x601f] = 0;
  param_1[0x6020] = 0;
  *(undefined2 *)(param_1 + 0x6021) = 0xffff;
  *(undefined2 *)(param_1 + 0x6022) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x18086) = 0;
  *(undefined2 *)((int)param_1 + 0x1808a) = 0xffff;
  param_1[0x6023] = param_1[0x601e];
  param_1[0x400e] = 0xffffffff;
  param_1[0x400c] = 0;
  FUN_100a2600();
  return param_1;
}



undefined4 __thiscall FUN_100a44d0(undefined4 param_1,byte param_2)

{
  FUN_100a41e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100a44f0(int param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = (short)param_2;
  if (sVar2 != -1) {
    FUN_100a3f10(param_2);
    iVar1 = (param_2 & 0xffff) * 0x10;
    *(short *)(iVar1 + *(int *)(param_1 + 4)) = sVar2;
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar1) = *(undefined2 *)(param_1 + 0x14);
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
    *(short *)(param_1 + 0x14) = sVar2;
  }
  return;
}



void __thiscall FUN_100a4530(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piStack_8;
  ushort uStack_4;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x14))();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x50))();
    if (iVar2 != 0) {
      uStack_4 = FUN_100a42c0();
      piVar3 = (int *)((uint)uStack_4 * 0x10 + *(int *)(param_1 + 0x18058));
      *(ushort *)((int)piVar3 + 10) = uStack_4;
      *piVar3 = iVar2;
      piVar3[1] = (int)piVar1;
      *(undefined1 *)(piVar3 + 2) = 0;
      piStack_8 = param_2;
      FUN_100a4330(&piStack_8);
    }
  }
  return;
}



void __thiscall FUN_100a45b0(int param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int *apiStack_8 [2];
  
  piVar2 = (int *)(**(code **)(*param_2 + 0x14))();
  if ((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 0x50))(), iVar3 == 0)) {
    return;
  }
  apiStack_8[0] = param_2;
  uVar1 = FUN_100a2a70(apiStack_8);
  uVar5 = (uint)uVar1;
  if (((int)uVar5 < *(int *)(param_1 + 0x1807c)) &&
     ((uVar1 <= *(ushort *)(param_1 + 0x1808a) &&
      (puVar4 = (ushort *)FUN_100a25a0(uVar5), *puVar4 != uVar1)))) {
    uVar1 = *(ushort *)(uVar5 * 0x10 + 0xc + *(int *)(param_1 + 0x18078));
    FUN_100a2b70((uint)uVar1);
    *(undefined2 *)((uint)uVar1 * 0x10 + 0xe + *(int *)(param_1 + 0x18058)) =
         *(undefined2 *)(param_1 + 0x18068);
    *(ushort *)(param_1 + 0x18068) = uVar1;
    FUN_100a44f0(uVar5);
    return;
  }
  Warning("PVS notifier not in m_PVSNotifierMap\n");
  return;
}



void __thiscall FUN_100a4680(int param_1,int *param_2,int *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = (uint)param_3 & 0xfff;
  if (uVar4 < 0x800) {
    *(int *)(param_1 + 0x1002c) = *(int *)(param_1 + 0x1002c) + 1;
    if (*(int *)(param_1 + 0x10038) < (int)uVar4) {
      *(uint *)(param_1 + 0x10038) = uVar4;
    }
    uVar2 = (**(code **)(*param_2 + 0x10))();
    *(undefined4 *)(param_1 + 0x1003c + uVar4 * 8) = uVar2;
  }
  FUN_100a4530(param_2);
  piVar3 = (int *)(**(code **)(*param_2 + 0x1c))();
  if (piVar3 == (int *)0x0) {
    *(undefined2 *)(param_1 + 0x10040 + uVar4 * 8) = 0xffff;
  }
  else {
    param_3 = piVar3;
    uVar1 = FUN_100499e0(&param_3);
    *(undefined2 *)(param_1 + 0x10040 + uVar4 * 8) = uVar1;
    uVar4 = (**(code **)(*piVar3 + 0xd4))();
    if ((uVar4 & 0x400) != 0) {
      *(int *)(param_1 + 0x10034) = *(int *)(param_1 + 0x10034) + 1;
    }
    iVar5 = *(int *)(param_1 + 0x10024) + -1;
    if (-1 < iVar5) {
      do {
        (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x10018) + iVar5 * 4))(piVar3);
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      return;
    }
  }
  return;
}



void __thiscall FUN_100a4750(int param_1,int *param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  param_3 = param_3 & 0xfff;
  if (param_3 < 0x800) {
    *(undefined4 *)(param_1 + 0x1003c + param_3 * 8) = 0;
    *(int *)(param_1 + 0x1002c) = *(int *)(param_1 + 0x1002c) + -1;
    if (*(int *)(param_1 + 0x10038) <= (int)param_3) {
      FUN_100a23c0();
    }
  }
  FUN_100a45b0(param_2);
  piVar3 = (int *)(**(code **)(*param_2 + 0x1c))();
  if (piVar3 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar3 + 0xd4))();
    if ((uVar4 & 0x400) != 0) {
      *(int *)(param_1 + 0x10034) = *(int *)(param_1 + 0x10034) + -1;
    }
    iVar2 = *(int *)(param_1 + 0x10024);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10018) + iVar2 * 4) + 4))(piVar3);
    }
  }
  uVar1 = *(ushort *)(param_1 + 0x10040 + param_3 * 8);
  if (uVar1 != 0xffff) {
    FUN_100e9170((uint)uVar1);
    *(undefined2 *)(*(int *)(param_1 + 0x1803c) + 6 + (uint)uVar1 * 8) =
         *(undefined2 *)(param_1 + 0x1804c);
    *(ushort *)(param_1 + 0x1804c) = uVar1;
  }
  *(undefined2 *)(param_1 + 0x10040 + param_3 * 8) = 0xffff;
  return;
}



void __thiscall FUN_100a4860(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x180) = param_2;
  return;
}



void __thiscall FUN_100a4870(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x181) = param_2;
  return;
}



undefined4 __thiscall FUN_100a4880(int *param_1,int *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puStack_208;
  undefined1 auStack_200 [512];
  
  puStack_208 = (undefined1 *)0x100a4897;
  puVar1 = (undefined2 *)(**(code **)(*param_2 + 0x24))();
  puStack_208 = auStack_200;
  iVar2 = (**(code **)(*param_1 + 0x60))(*puVar1);
  if (iVar2 == -1) {
    return 0xffffff00;
  }
  uVar3 = (**(code **)(*DAT_104f31a8 + 0x58))(&puStack_208,iVar2);
  return uVar3;
}



void FUN_100a48e0(int param_1,undefined4 param_2,undefined2 param_3,int param_4,undefined2 param_5,
                 byte param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x6c008 + param_4 * 4);
  if (iVar3 < 0x1000) {
    puVar1 = (undefined4 *)(param_1 + 8 + (param_4 * 0x1000 + iVar3) * 0xc);
    *puVar1 = param_2;
    *(undefined2 *)(puVar1 + 1) = param_3;
    *(ushort *)((int)puVar1 + 6) = (ushort)param_6;
    *(undefined2 *)(puVar1 + 2) = param_5;
    piVar2 = (int *)(param_1 + 0x6c008 + param_4 * 4);
    *piVar2 = *piVar2 + 1;
    return;
  }
  (**(code **)(*DAT_104f319c + 0x74))
            (DAT_104f319c,10,"Warning: overflowed CClientRenderablesList group %d",param_4);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_100a4950(float *param_1,float *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float fVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  undefined4 *local_4030;
  float fStack_4028;
  float fStack_4024;
  float local_4020;
  float local_401c [3];
  float local_4010;
  float local_400c [2];
  float afStack_4004 [4096];
  undefined4 uStack_4;
  
  uStack_4 = 0x100a495a;
  if (1 < param_4) {
    iVar12 = 0;
    if (0 < param_4) {
      local_4030 = param_3;
      do {
        piVar5 = (int *)*local_4030;
        (**(code **)(*piVar5 + 0x54))(local_401c,local_400c);
        fVar4 = local_4010 + local_4020;
        fVar9 = local_400c[0] + local_401c[0];
        pfVar10 = (float *)(**(code **)(*piVar5 + 4))();
        local_4030 = (undefined4 *)((int)fVar4 + 0xc);
        iVar12 = iVar12 + 1;
        afStack_4004[iVar12] =
             ((fStack_4024 * 0.5 + pfVar10[2]) - param_1[2]) * param_2[2] +
             param_2[1] * ((fStack_4028 * 0.5 + pfVar10[1]) - param_1[1]) +
             *param_2 * ((fVar9 * 0.5 + *pfVar10) - *param_1);
      } while (iVar12 < param_4);
    }
    local_4030 = (undefined4 *)0x4;
    do {
      iVar11 = -(int)local_4030 + param_4;
      iVar12 = 0;
      if (0 < iVar11) {
        do {
          iVar1 = (int)local_4030 + iVar12;
          if (afStack_4004[iVar1 + 1] < afStack_4004[iVar12 + 1]) {
            fVar4 = afStack_4004[iVar12 + 1];
            afStack_4004[iVar12 + 1] = afStack_4004[iVar1 + 1];
            puVar2 = param_3 + iVar1 * 3;
            afStack_4004[iVar1 + 1] = fVar4;
            uVar6 = param_3[iVar12 * 3 + 2];
            uVar7 = param_3[iVar12 * 3 + 1];
            puVar3 = param_3 + iVar12 * 3;
            uVar8 = *puVar3;
            *puVar3 = *puVar2;
            puVar3[1] = puVar2[1];
            puVar3[2] = puVar2[2];
            *puVar2 = uVar8;
            puVar2[1] = uVar7;
            puVar2[2] = uVar6;
            if (iVar12 == 0) {
              iVar12 = -(int)local_4030;
            }
            else {
              iVar12 = iVar12 + (int)local_4030 * -2;
            }
          }
          iVar12 = iVar12 + (int)local_4030;
        } while (iVar12 < iVar11);
      }
      local_4030 = (undefined4 *)((int)local_4030 >> 1);
    } while (local_4030 != (undefined4 *)0x0);
  }
  return;
}



void __fastcall FUN_100a4b00(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (uint *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x20) < *(uint *)(param_1 + 0x24)) {
    if (*(code **)(param_1 + 0x10) != (code *)0x0) {
      (**(code **)(param_1 + 0x10))();
    }
    uVar3 = *(uint *)(param_1 + 0x24);
    LOCK();
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 2;
    UNLOCK();
    while (uVar2 < uVar3) {
      (**(code **)(param_1 + 8))(uVar2);
      LOCK();
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 2;
      UNLOCK();
    }
    if (*(code **)(param_1 + 0x18) != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x100a4b59. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(param_1 + 0x18))();
      return;
    }
  }
  return;
}



void __thiscall FUN_100a4b60(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[5];
  if (iVar2 == 0xffff) {
    iVar2 = param_1[7];
    if ((iVar2 < 0) || (iVar1 = param_1[1], iVar1 <= iVar2)) {
      iVar1 = param_1[1];
      iVar2 = (0 < iVar1) - 1;
    }
    else {
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
        iVar2 = -1;
      }
    }
    if ((iVar2 < 0) || (iVar1 <= iVar2)) {
      FUN_100f4ed0(1);
      iVar2 = param_1[7];
      if ((iVar2 < 0) || (iVar1 = param_1[1], iVar1 <= iVar2)) {
        iVar1 = param_1[1];
        iVar2 = (0 < iVar1) - 1;
      }
      else {
        iVar2 = iVar2 + 1;
        if ((iVar2 < 0) || (iVar1 <= iVar2)) {
          iVar2 = -1;
        }
      }
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    param_1[7] = iVar2;
  }
  else {
    param_1[5] = (uint)*(ushort *)(*param_1 + 0x22 + iVar2 * 0x24);
  }
  iVar1 = iVar2 * 0x24;
  if (param_2 == '\0') {
    *(short *)(iVar1 + 0x22 + *param_1) = (short)iVar2;
    *(short *)(iVar1 + 0x20 + *param_1) = (short)iVar2;
    param_1[8] = *param_1;
    return;
  }
  *(undefined2 *)(iVar1 + 0x22 + *param_1) = 0xffff;
  *(undefined2 *)(iVar1 + 0x20 + *param_1) = 0xffff;
  param_1[8] = *param_1;
  return;
}



void __thiscall FUN_100a4c60(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[5];
  if (iVar1 == 0xffff) {
    iVar1 = param_1[7];
    if ((iVar1 < 0) || (iVar2 = param_1[1], iVar2 <= iVar1)) {
      iVar2 = param_1[1];
      iVar1 = (0 < iVar2) - 1;
    }
    else {
      iVar1 = iVar1 + 1;
      if ((iVar1 < 0) || (iVar2 <= iVar1)) {
        iVar1 = -1;
      }
    }
    if ((iVar1 < 0) || (iVar2 <= iVar1)) {
      FUN_102f4740(1);
      iVar1 = param_1[7];
      if ((iVar1 < 0) || (iVar2 = param_1[1], iVar2 <= iVar1)) {
        iVar2 = param_1[1];
        iVar1 = (0 < iVar2) - 1;
      }
      else {
        iVar1 = iVar1 + 1;
        if ((iVar1 < 0) || (iVar2 <= iVar1)) {
          iVar1 = -1;
        }
      }
      if ((iVar1 < 0) || (iVar2 <= iVar1)) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    param_1[7] = iVar1;
  }
  else {
    param_1[5] = (uint)*(ushort *)(iVar1 * 0x10 + 0xe + *param_1);
  }
  iVar2 = iVar1 * 0x10;
  if (param_2 == '\0') {
    *(short *)(iVar2 + 0xe + *param_1) = (short)iVar1;
    *(short *)(iVar2 + 0xc + *param_1) = (short)iVar1;
    param_1[8] = *param_1;
    return;
  }
  *(undefined2 *)(iVar2 + 0xe + *param_1) = 0xffff;
  *(undefined2 *)(iVar2 + 0xc + *param_1) = 0xffff;
  param_1[8] = *param_1;
  return;
}



void __thiscall FUN_100a4d60(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 8);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 8);
    *param_1 = iVar2;
  }
  return;
}



void FUN_100a4eb0(int *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float unaff_EBX;
  float10 fVar8;
  float10 fVar9;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float afStack_c [2];
  float fStack_4;
  
  piVar4 = (int *)(**(code **)*param_1)();
  iVar5 = (**(code **)(*piVar4 + 0x1c))();
  if ((iVar5 == 0) || (cVar3 = FUN_10043d90(), cVar3 == '\0')) {
    (**(code **)(*param_1 + 0x58))(param_2,param_3);
    return;
  }
  uVar1 = *(uint *)(iVar5 + 0x16c);
  if ((uVar1 == 0xffffffff) ||
     ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc ||
      (iVar6 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar6 == 0)))) {
    iVar6 = 0;
  }
  else {
    iVar6 = iVar6 + 4;
  }
  FUN_100a4eb0(iVar6,param_2,param_3);
  (**(code **)(*(int *)(iVar5 + 4) + 0x54))(&fStack_18,afStack_c);
  pfVar7 = (float *)FUN_10040cc0();
  fVar8 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2]);
  fVar9 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (unaff_EBX * unaff_EBX + fStack_18 * fStack_18 + fStack_1c * fStack_1c)
  ;
  fStack_4 = (float)fVar9;
  fVar9 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             (fStack_10 * fStack_10 +
                              fStack_14 * fStack_14 + afStack_c[0] * afStack_c[0]);
  if ((float10)fStack_4 <= fVar9) {
    fVar2 = fStack_14 * fStack_14 + afStack_c[0] * afStack_c[0];
    unaff_EBX = fStack_10;
  }
  else {
    fVar2 = fStack_18 * fStack_18 + fStack_1c * fStack_1c;
  }
  fVar9 = (float10)(*(code *)PTR_FUN_104d4d9c)(unaff_EBX * unaff_EBX + fVar2);
  if (fVar9 <= (float10)(float)fVar8) {
    fVar9 = (float10)(float)fVar8;
  }
  *param_2 = (float)((float10)*param_2 - fVar9);
  param_2[1] = (float)((float10)param_2[1] - fVar9);
  param_2[2] = (float)((float10)param_2[2] - fVar9);
  *param_3 = (float)((float10)*param_3 + fVar9);
  param_3[1] = (float)(fVar9 + (float10)param_3[1]);
  param_3[2] = (float)(fVar9 + (float10)param_3[2]);
  return;
}



void __thiscall FUN_100a5050(int param_1,ushort param_2,undefined1 param_3)

{
  *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x19 + (uint)param_2 * 0x24) = param_3;
  return;
}



void __thiscall FUN_100a5070(int param_1,ushort param_2,char param_3)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20) + (uint)param_2 * 0x24;
  if (param_3 == '\0') {
    pbVar1 = (byte *)(iVar2 + 0x18);
    *pbVar1 = *pbVar1 & 0xdf;
    return;
  }
  pbVar1 = (byte *)(iVar2 + 0x18);
  *pbVar1 = *pbVar1 | 0x20;
  return;
}



void __thiscall FUN_100a50a0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = (param_3 + param_2 * 4) * 4 + 0xc;
  if (*(int *)(iVar1 + iVar2) == 0) {
    *(undefined4 *)(iVar1 + iVar2) = param_4;
    return;
  }
  if (*(undefined4 **)(iVar1 + iVar2) == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + iVar2) = param_4;
    return;
  }
  (**(code **)**(undefined4 **)(iVar1 + iVar2))(1);
  *(int *)(iVar1 + *(int *)(param_1 + 0xc)) = param_3;
  return;
}



undefined4 __thiscall FUN_100a5100(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc + (param_3 + param_2 * 4) * 4);
}



void __thiscall FUN_100a5120(int param_1,int param_2,undefined2 param_3,int param_4)

{
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 4 + param_2 * 0x10) = param_3;
  *(short *)(*(int *)(param_1 + 0xc) + 6 + param_2 * 0x10) = (short)param_4;
  if (param_4 != 0) {
    (**(code **)(*DAT_104f319c + 0x220))(param_2,8);
  }
  return;
}



void __thiscall FUN_100a5160(int param_1,int param_2,uint *param_3,uint *param_4)

{
  *param_3 = (uint)*(ushort *)(*(int *)(param_1 + 0xc) + 4 + param_2 * 0x10);
  *param_4 = (uint)*(ushort *)(*(int *)(param_1 + 0xc) + 6 + param_2 * 0x10);
  return;
}



void __thiscall FUN_100a5190(int param_1,int param_2,undefined4 param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  
  iVar1 = param_2 * 0x10 + *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 8) = param_3;
  *param_4 = (uint)*(ushort *)(iVar1 + 4);
  *param_5 = (uint)*(ushort *)(iVar1 + 6);
  return;
}



undefined4 __thiscall FUN_100a51c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 * 0x10 + *(int *)(param_1 + 0xc);
  if ((*(int *)(iVar1 + 8) == param_3) &&
     ((*(short *)(iVar1 + 6) != 0 || (*(int *)(iVar1 + 0xc) != 0)))) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_100a51f0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[8] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[8] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 0x24);
    *param_1 = iVar1;
    param_1[8] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 0x24);
  *param_1 = iVar1;
  param_1[8] = iVar1;
  return;
}



void __thiscall FUN_100a5250(int *param_1,int param_2)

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
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 2);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 2);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



void __fastcall FUN_100a52c0(int *param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  
  if (param_1[7] != -1) {
    uVar2 = param_1[3];
    while (uVar2 != 0xffff) {
      iVar1 = *param_1 + uVar2 * 0x24;
      uVar3 = *(ushort *)(iVar1 + 0x22);
      uVar4 = (uint)uVar3;
      *(short *)(iVar1 + 0x20) = (short)uVar2;
      if (uVar4 == 0xffff) {
        uVar3 = (ushort)param_1[5];
      }
      *(ushort *)(iVar1 + 0x22) = uVar3;
      uVar2 = uVar4;
    }
    if (param_1[3] != 0xffff) {
      param_1[5] = param_1[3];
    }
    param_1[3] = 0xffff;
    param_1[4] = 0xffff;
    param_1[6] = 0;
  }
  return;
}



void __thiscall FUN_100a5330(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[8] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[8] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 8);
    *param_1 = iVar1;
    param_1[8] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 8);
  *param_1 = iVar1;
  param_1[8] = iVar1;
  return;
}



void __thiscall FUN_100a53a0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[8] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[8] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 0xc);
    *param_1 = iVar1;
    param_1[8] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 0xc);
  *param_1 = iVar1;
  param_1[8] = iVar1;
  return;
}



void __thiscall FUN_100a5400(int *param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined2 uVar5;
  
  if (((-1 < (int)param_2) && ((int)param_2 < param_1[1])) && (param_2 <= (uint)param_1[7])) {
    iVar4 = *param_1;
    iVar1 = iVar4 + param_2 * 0x24;
    if (*(ushort *)(iVar4 + 0x20 + param_2 * 0x24) != param_2) {
      uVar2 = *(ushort *)(iVar1 + 0x22);
      uVar3 = *(ushort *)(iVar1 + 0x20);
      if (uVar3 == 0xffff) {
        param_1[3] = (uint)uVar2;
      }
      else {
        *(ushort *)(iVar4 + 0x22 + (uint)uVar3 * 0x24) = uVar2;
      }
      uVar5 = (undefined2)param_2;
      if (uVar2 != 0xffff) {
        *(ushort *)(*param_1 + 0x20 + (uint)uVar2 * 0x24) = uVar3;
        param_1[6] = param_1[6] + -1;
        *(undefined2 *)(iVar1 + 0x22) = uVar5;
        *(undefined2 *)(iVar1 + 0x20) = uVar5;
        return;
      }
      param_1[6] = param_1[6] + -1;
      param_1[4] = (uint)uVar3;
      *(undefined2 *)(iVar1 + 0x22) = uVar5;
      *(undefined2 *)(iVar1 + 0x20) = uVar5;
    }
  }
  return;
}



void __thiscall FUN_100a54a0(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[5];
  if (iVar2 == 0xffff) {
    iVar2 = param_1[7];
    if ((iVar2 < 0) || (iVar1 = param_1[1], iVar1 <= iVar2)) {
      iVar1 = param_1[1];
      iVar2 = (0 < iVar1) - 1;
    }
    else {
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
        iVar2 = -1;
      }
    }
    if ((iVar2 < 0) || (iVar1 <= iVar2)) {
      FUN_100a4d60(1);
      iVar2 = param_1[7];
      if ((iVar2 < 0) || (iVar1 = param_1[1], iVar1 <= iVar2)) {
        iVar1 = param_1[1];
        iVar2 = (0 < iVar1) - 1;
      }
      else {
        iVar2 = iVar2 + 1;
        if ((iVar2 < 0) || (iVar1 <= iVar2)) {
          iVar2 = -1;
        }
      }
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    param_1[7] = iVar2;
  }
  else {
    param_1[5] = (uint)*(ushort *)(*param_1 + 6 + iVar2 * 8);
  }
  if (param_2 == '\0') {
    *(short *)(*param_1 + 6 + iVar2 * 8) = (short)iVar2;
    *(short *)(*param_1 + 4 + iVar2 * 8) = (short)iVar2;
    param_1[8] = *param_1;
    return;
  }
  *(undefined2 *)(*param_1 + 6 + iVar2 * 8) = 0xffff;
  *(undefined2 *)(*param_1 + 4 + iVar2 * 8) = 0xffff;
  param_1[8] = *param_1;
  return;
}



void __thiscall FUN_100a5590(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[5];
  if (iVar2 == 0xffff) {
    iVar2 = param_1[7];
    if ((iVar2 < 0) || (iVar1 = param_1[1], iVar1 <= iVar2)) {
      iVar1 = param_1[1];
      iVar2 = (0 < iVar1) - 1;
    }
    else {
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
        iVar2 = -1;
      }
    }
    if ((iVar2 < 0) || (iVar1 <= iVar2)) {
      FUN_102fe810(1);
      iVar2 = param_1[7];
      if ((iVar2 < 0) || (iVar1 = param_1[1], iVar1 <= iVar2)) {
        iVar1 = param_1[1];
        iVar2 = (0 < iVar1) - 1;
      }
      else {
        iVar2 = iVar2 + 1;
        if ((iVar2 < 0) || (iVar1 <= iVar2)) {
          iVar2 = -1;
        }
      }
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    param_1[7] = iVar2;
  }
  else {
    param_1[5] = (uint)*(ushort *)(*param_1 + 10 + iVar2 * 0xc);
  }
  iVar1 = iVar2 * 0xc;
  if (param_2 == '\0') {
    *(short *)(iVar1 + 10 + *param_1) = (short)iVar2;
    *(short *)(iVar1 + 8 + *param_1) = (short)iVar2;
    param_1[8] = *param_1;
    return;
  }
  *(undefined2 *)(iVar1 + 10 + *param_1) = 0xffff;
  *(undefined2 *)(iVar1 + 8 + *param_1) = 0xffff;
  param_1[8] = *param_1;
  return;
}



void FUN_100a5690(void)

{
  FUN_100a56b0();
  return;
}



void __fastcall FUN_100a56a0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100a56a8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1 + 0x10))();
  return;
}



undefined4 __thiscall FUN_100a56b0(undefined4 param_1,byte param_2)

{
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_100a56d0(float *param_1,float *param_2,float *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float unaff_ESI;
  float10 fVar7;
  float10 fVar8;
  float *unaff_retaddr;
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
  undefined1 auStack_38 [52];
  float fStack_4;
  
  piVar2 = (int *)(**(code **)*param_1)();
  iVar3 = (**(code **)(*piVar2 + 0x1c))();
  if (((iVar3 != 0) && (cVar1 = FUN_10043d90(), cVar1 != '\0')) &&
     (iVar4 = FUN_10043de0(), iVar4 != 0)) {
    FUN_100a4eb0(iVar4 + 4,param_2,param_3);
    (**(code **)(*(int *)(iVar3 + 4) + 0x54))(&fStack_60,&fStack_54);
    pfVar5 = (float *)FUN_10040cc0();
    fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (pfVar5[1] * pfVar5[1] + *pfVar5 * *pfVar5 + pfVar5[2] * pfVar5[2]);
    fVar8 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (unaff_ESI * unaff_ESI +
                                fStack_64 * fStack_64 + fStack_60 * fStack_60);
    fStack_4 = (float)fVar8;
    (*(code *)PTR_FUN_104d4d9c)
              (fStack_5c * fStack_5c + fStack_54 * fStack_54 + fStack_58 * fStack_58);
    fVar8 = (float10)FUN_10018210();
    if (fVar8 <= (float10)(float)fVar7) {
      fVar8 = (float10)(float)fVar7;
    }
    *param_2 = (float)((float10)*param_2 - fVar8);
    param_2[1] = (float)((float10)param_2[1] - fVar8);
    param_2[2] = (float)((float10)param_2[2] - fVar8);
    *param_3 = (float)((float10)*param_3 + fVar8);
    param_3[1] = (float)((float10)param_3[1] + fVar8);
    param_3[2] = (float)(fVar8 + (float10)param_3[2]);
    return;
  }
  (**(code **)((int)*param_1 + 0x54))(&fStack_3c,&fStack_48);
  pfVar5 = (float *)(**(code **)((int)*param_1 + 8))();
  pfVar6 = (float *)(**(code **)((int)*param_1 + 4))();
  if (((*pfVar5 == DAT_1056cffc) && (pfVar5[1] == DAT_1056d000)) && (pfVar5[2] == DAT_1056d004)) {
    *unaff_retaddr = *pfVar6 + fStack_44;
    unaff_retaddr[1] = pfVar6[1] + fStack_40;
    unaff_retaddr[2] = pfVar6[2] + fStack_3c;
    *param_1 = *pfVar6 + fStack_50;
    param_1[1] = pfVar6[1] + fStack_4c;
    param_1[2] = pfVar6[2] + fStack_48;
    return;
  }
  FUN_102be860(pfVar5,pfVar6,auStack_38);
  FUN_102bed90(auStack_38,&fStack_44,&fStack_50,unaff_retaddr,param_1);
  return;
}



void __thiscall FUN_100a58e0(int param_1,ushort *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  cVar1 = ThreadInMainThread();
  if (cVar1 != '\0') {
    *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x184) + 1;
  }
  uStack_1c = *param_2;
  uStack_20 = 0;
  FUN_100a4eb0(*(undefined4 *)(*(int *)(param_1 + 0x20) + (uint)uStack_1c * 0x24),auStack_c,
               auStack_18);
  piVar2 = (int *)(**(code **)(*DAT_104f319c + 0xa8))();
  param_1 = param_1 + 8;
  puVar4 = auStack_18;
  (**(code **)(*piVar2 + 8))(auStack_c,puVar4,param_1,&uStack_20);
  if (puVar4 != (undefined1 *)0x0) {
    iVar3 = FUN_10001310(0x10);
    if (iVar3 != 0) {
      *(undefined1 **)(iVar3 + 4) = puVar4;
      *(int *)(iVar3 + 8) = param_1;
      FUN_10022c60(iVar3);
      return;
    }
    FUN_10022c60(0);
  }
  return;
}



void __thiscall FUN_100a59b0(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  
  iVar1 = *(int *)(param_1 + 0x178);
  iVar2 = 0;
  if (0 < iVar1) {
    psVar3 = *(short **)(param_1 + 0x16c);
    do {
      if (*psVar3 == param_2) goto LAB_100a59e2;
      iVar2 = iVar2 + 1;
      psVar3 = psVar3 + 1;
    } while (iVar2 < iVar1);
  }
  iVar2 = -1;
LAB_100a59e2:
  if (0 < iVar1) {
    *(undefined2 *)(*(int *)(param_1 + 0x16c) + iVar2 * 2) =
         *(undefined2 *)(*(int *)(param_1 + 0x16c) + -2 + iVar1 * 2);
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + -1;
  }
  return;
}



void __thiscall FUN_100a5a10(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  if (-1 < param_1[2]) {
    param_1[1] = param_2;
    if (*param_1 == 0) {
      iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 << 4);
      *param_1 = iVar1;
      param_1[4] = iVar1;
      return;
    }
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_2 << 4);
    *param_1 = iVar1;
  }
  param_1[4] = *param_1;
  return;
}



void __fastcall FUN_100a5a70(int *param_1)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  
  if (param_1[7] != -1) {
    uVar1 = param_1[3];
    while (uVar1 != 0xffff) {
      iVar4 = *param_1 + uVar1 * 0x10;
      uVar3 = *(ushort *)(iVar4 + 0xe);
      uVar2 = (uint)uVar3;
      *(short *)(iVar4 + 0xc) = (short)uVar1;
      if (uVar2 == 0xffff) {
        uVar3 = (ushort)param_1[5];
      }
      *(ushort *)(iVar4 + 0xe) = uVar3;
      uVar1 = uVar2;
    }
    if (param_1[3] != 0xffff) {
      param_1[5] = param_1[3];
    }
    param_1[3] = 0xffff;
    param_1[4] = 0xffff;
    param_1[6] = 0;
  }
  return;
}



void __fastcall FUN_100a5ae0(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1[7];
  if (uVar2 != 0xffffffff) {
    uVar3 = (0 < param_1[1]) - 1;
    while (uVar3 != 0xffffffff) {
      if ((((-1 < (int)uVar3) && ((int)uVar3 < param_1[1])) && (uVar3 <= uVar2)) &&
         ((iVar1 = *param_1 + uVar3 * 8, *(ushort *)(*param_1 + 4 + uVar3 * 8) != uVar3 ||
          (*(ushort *)(iVar1 + 6) == uVar3)))) {
        *(short *)(iVar1 + 4) = (short)uVar3;
        *(short *)(iVar1 + 6) = (short)param_1[5];
        param_1[5] = uVar3;
      }
      uVar2 = param_1[7];
      if (uVar3 == uVar2) break;
      uVar3 = uVar3 + 1;
      if (((int)uVar3 < 0) || (param_1[1] <= (int)uVar3)) {
        uVar3 = 0xffffffff;
      }
    }
    param_1[3] = 0xffff;
    param_1[4] = 0xffff;
    param_1[6] = 0;
  }
  return;
}



void __fastcall FUN_100a5b60(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1[7];
  if (uVar2 != 0xffffffff) {
    uVar3 = (0 < param_1[1]) - 1;
    while (uVar3 != 0xffffffff) {
      if ((((-1 < (int)uVar3) && ((int)uVar3 < param_1[1])) && (uVar3 <= uVar2)) &&
         ((iVar1 = *param_1 + uVar3 * 0xc, *(ushort *)(iVar1 + 8) != uVar3 ||
          (*(ushort *)(iVar1 + 10) == uVar3)))) {
        *(short *)(iVar1 + 8) = (short)uVar3;
        *(short *)(iVar1 + 10) = (short)param_1[5];
        param_1[5] = uVar3;
      }
      uVar2 = param_1[7];
      if (uVar3 == uVar2) break;
      uVar3 = uVar3 + 1;
      if (((int)uVar3 < 0) || (param_1[1] <= (int)uVar3)) {
        uVar3 = 0xffffffff;
      }
    }
    param_1[3] = 0xffff;
    param_1[4] = 0xffff;
    param_1[6] = 0;
  }
  return;
}



void __thiscall FUN_100a5bf0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  FUN_100a5400(param_3);
  iVar3 = *param_1;
  iVar1 = iVar3 + param_3 * 0x24;
  *(short *)(iVar1 + 0x22) = (short)param_2;
  if (param_2 == 0xffff) {
    uVar4 = *(ushort *)(param_1 + 4);
    *(ushort *)(iVar1 + 0x20) = uVar4;
    param_1[4] = param_3;
  }
  else {
    iVar2 = iVar3 + param_2 * 0x24;
    uVar4 = *(ushort *)(iVar2 + 0x20);
    *(ushort *)(iVar1 + 0x20) = uVar4;
    *(short *)(iVar2 + 0x20) = (short)param_3;
  }
  if (uVar4 == 0xffff) {
    param_1[6] = param_1[6] + 1;
    param_1[3] = param_3;
    return;
  }
  *(short *)(iVar3 + 0x22 + (uint)uVar4 * 0x24) = (short)param_3;
  param_1[6] = param_1[6] + 1;
  return;
}



void __thiscall FUN_100a5c60(int *param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  if (((-1 < (int)param_2) && ((int)param_2 < param_1[1])) && (param_2 <= (uint)param_1[7])) {
    iVar3 = *param_1;
    iVar4 = param_2 * 0x10 + iVar3;
    if (*(ushort *)(param_2 * 0x10 + 0xc + iVar3) != param_2) {
      uVar1 = *(ushort *)(iVar4 + 0xe);
      uVar2 = *(ushort *)(iVar4 + 0xc);
      if (uVar2 == 0xffff) {
        param_1[3] = (uint)uVar1;
      }
      else {
        *(ushort *)(iVar3 + 0xe + (uint)uVar2 * 0x10) = uVar1;
      }
      uVar5 = (undefined2)param_2;
      if (uVar1 != 0xffff) {
        *(ushort *)((uint)uVar1 * 0x10 + 0xc + *param_1) = uVar2;
        param_1[6] = param_1[6] + -1;
        *(undefined2 *)(iVar4 + 0xe) = uVar5;
        *(undefined2 *)(iVar4 + 0xc) = uVar5;
        return;
      }
      param_1[6] = param_1[6] + -1;
      param_1[4] = (uint)uVar2;
      *(undefined2 *)(iVar4 + 0xe) = uVar5;
      *(undefined2 *)(iVar4 + 0xc) = uVar5;
    }
  }
  return;
}



void __thiscall FUN_100a5d00(int *param_1,uint param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  
  if ((((-1 < (int)param_2) && ((int)param_2 < param_1[1])) && (param_2 <= (uint)param_1[7])) &&
     (iVar5 = *param_1, *(ushort *)(iVar5 + 4 + param_2 * 8) != param_2)) {
    uVar3 = *(ushort *)(iVar5 + 4 + param_2 * 8);
    puVar1 = (ushort *)(iVar5 + 4 + param_2 * 8);
    puVar2 = (ushort *)(iVar5 + 6 + param_2 * 8);
    uVar4 = *puVar2;
    if (uVar3 == 0xffff) {
      param_1[3] = (uint)uVar4;
    }
    else {
      *(ushort *)(iVar5 + 6 + (uint)uVar3 * 8) = uVar4;
    }
    uVar6 = (ushort)param_2;
    if (uVar4 != 0xffff) {
      *(ushort *)(*param_1 + 4 + (uint)uVar4 * 8) = uVar3;
      param_1[6] = param_1[6] + -1;
      *puVar1 = uVar6;
      *puVar2 = uVar6;
      return;
    }
    param_1[6] = param_1[6] + -1;
    *puVar1 = uVar6;
    param_1[4] = (uint)uVar3;
    *puVar2 = uVar6;
  }
  return;
}



void __thiscall FUN_100a5da0(int *param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined2 uVar5;
  
  if (((-1 < (int)param_2) && ((int)param_2 < param_1[1])) && (param_2 <= (uint)param_1[7])) {
    iVar4 = *param_1;
    iVar1 = iVar4 + param_2 * 0xc;
    if (*(ushort *)(iVar4 + 8 + param_2 * 0xc) != param_2) {
      uVar2 = *(ushort *)(iVar1 + 10);
      uVar3 = *(ushort *)(iVar1 + 8);
      if (uVar3 == 0xffff) {
        param_1[3] = (uint)uVar2;
      }
      else {
        *(ushort *)(iVar4 + 10 + (uint)uVar3 * 0xc) = uVar2;
      }
      uVar5 = (undefined2)param_2;
      if (uVar2 != 0xffff) {
        *(ushort *)(*param_1 + 8 + (uint)uVar2 * 0xc) = uVar3;
        param_1[6] = param_1[6] + -1;
        *(undefined2 *)(iVar1 + 10) = uVar5;
        *(undefined2 *)(iVar1 + 8) = uVar5;
        return;
      }
      param_1[6] = param_1[6] + -1;
      param_1[4] = (uint)uVar3;
      *(undefined2 *)(iVar1 + 10) = uVar5;
      *(undefined2 *)(iVar1 + 8) = uVar5;
    }
  }
  return;
}



int __thiscall FUN_100a5e40(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  
  uVar3 = param_2 & 0xffff;
  if ((((*(int *)(param_1 + 0x24) <= (int)uVar3) || (*(uint *)(param_1 + 0x3c) < uVar3)) ||
      ((iVar5 = *(int *)(param_1 + 0x20) + uVar3 * 0x24, *(ushort *)(iVar5 + 0x20) == uVar3 &&
       (*(ushort *)(iVar5 + 0x22) != uVar3)))) ||
     (*(short *)(*(int *)(param_1 + 0x20) + 0x14 + uVar3 * 0x24) == -1)) {
    return -1;
  }
  iVar5 = 0;
  puVar4 = (ushort *)(**(code **)(param_1 + 0xb0))(param_2);
  uVar1 = *puVar4;
  while( true ) {
    if (uVar1 == 0xffff) {
      return iVar5;
    }
    iVar2 = (uint)uVar1 * 0xc;
    *(undefined4 *)(param_3 + iVar5 * 4) = *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x8c));
    iVar5 = iVar5 + 1;
    if (0x7f < iVar5) break;
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x8c) + 10 + iVar2);
  }
  return iVar5;
}



uint __thiscall
FUN_100a5ee0(int param_1,uint param_2,undefined4 *param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  
  uVar4 = param_2 & 0xffff;
  if (((((int)uVar4 < *(int *)(param_1 + 0x24)) && (uVar4 <= *(uint *)(param_1 + 0x3c))) &&
      ((iVar1 = *(int *)(param_1 + 0x20) + uVar4 * 0x24, *(ushort *)(iVar1 + 0x20) != uVar4 ||
       (*(ushort *)(iVar1 + 0x22) == uVar4)))) && (param_3 != (undefined4 *)0x0)) {
    if (param_4 == (uint *)0x0) {
      puVar5 = (ushort *)(**(code **)(param_1 + 0xb0))(param_2);
      uVar2 = *puVar5;
      uVar4 = (uint)uVar2;
      if (uVar4 != 0xffff) {
        *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x8c) + uVar4 * 0xc);
        if (param_5 != (uint *)0x0) {
          *param_5 = uVar4;
        }
        return CONCAT31((uint3)(byte)(uVar2 >> 8),1);
      }
    }
    else {
      uVar4 = *param_4;
      if ((uVar4 != 0xffff) &&
         (uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x8c) + 10 + uVar4 * 0xc), uVar4 != 0xffff))
      {
        if (param_5 != (uint *)0x0) {
          *param_5 = uVar4;
        }
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x8c) + uVar4 * 0xc);
        *param_3 = uVar3;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}



void __thiscall FUN_100a5fa0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != 0) {
    *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x184) + 1;
    iVar3 = 0;
    if (0 < param_2) {
      do {
        puVar2 = (ushort *)(**(code **)(param_1 + 0x104))(*(undefined2 *)(param_3 + iVar3 * 2));
        for (uVar1 = *puVar2; uVar1 != 0xffff;
            uVar1 = *(ushort *)(*(int *)(param_1 + 0xb8) + 6 + (uint)uVar1 * 8)) {
          iVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0xb8) + (uint)uVar1 * 8) * 0x10 +
                  *(int *)(param_1 + 0x44);
          if (*(int *)(iVar4 + 4) != *(int *)(param_1 + 0x184)) {
            (**(code **)*param_4)(*(undefined2 *)(iVar4 + 8));
            *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_1 + 0x184);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_2);
    }
  }
  return;
}



void __thiscall FUN_100a6040(int param_1,ushort param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  uVar3 = (uint)param_2;
  if (((((int)uVar3 < *(int *)(param_1 + 0x24)) && (uVar3 <= *(uint *)(param_1 + 0x3c))) &&
      ((iVar1 = *(int *)(param_1 + 0x20) + uVar3 * 0x24, *(ushort *)(iVar1 + 0x20) != uVar3 ||
       (*(ushort *)(iVar1 + 0x22) == uVar3)))) &&
     (pbVar2 = (byte *)(*(int *)(param_1 + 0x20) + 0x18 + uVar3 * 0x24),
     (*(byte *)(*(int *)(param_1 + 0x20) + 0x18 + uVar3 * 0x24) & 0x10) == 0)) {
    *pbVar2 = *pbVar2 | 0x10;
    FUN_1031db10(*(undefined4 *)(param_1 + 0x164),&param_2);
  }
  return;
}



void __thiscall FUN_100a60a0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x20) + (param_2 & 0xffff) * 0x24;
  if (param_3 == 2) {
    *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) | 1;
    iVar4 = 1;
  }
  else {
    *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) & 0xfe;
    iVar4 = param_3;
  }
  if ((*(char *)(iVar1 + 0x19) == '\x04') || (*(char *)(iVar1 + 0x19) == '\x03')) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  if ((iVar4 == 4) || (iVar4 == 3)) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  if (cVar3 != cVar2) {
    if (cVar3 != '\0') {
      FUN_100a59b0(param_2);
      *(char *)(iVar1 + 0x19) = (char)iVar4;
      return;
    }
    param_2 = param_2 & 0xffff;
    FUN_1031db10(*(undefined4 *)(param_1 + 0x178),&param_2);
  }
  *(char *)(iVar1 + 0x19) = (char)iVar4;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100a6130(int *param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  ushort uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  ushort *puVar6;
  int *piVar7;
  short sVar8;
  undefined4 unaff_EBP;
  uint uVar9;
  undefined4 unaff_retaddr;
  int *local_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];
  undefined1 auStack_c [12];
  
  iVar5 = 0;
  local_20 = param_1;
  if ((_DAT_1050c39c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar5 + 3) * 0x10 + DAT_1050c3a4) != 0) && ((_DAT_1050c414 & 0x200) != 0)) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  puVar6 = (ushort *)(*(code *)param_1[0x2d])(param_2);
  uVar2 = *puVar6;
  do {
    if (uVar2 == 0xffff) {
      if (((*(byte *)(param_4 + 0x2c) & 1) != 0) &&
         (cVar3 = (**(code **)(*param_1 + 0x2c))(param_2,*(undefined4 *)(param_4 + 0x24)),
         cVar3 != '\0')) {
        sVar8 = *(short *)(param_1[3] + 4 + param_2 * 0x10);
        uVar9 = (uint)*(ushort *)(param_1[3] + param_2 * 0x10 + 6);
        while (uVar9 = uVar9 - 1, -1 < (int)uVar9) {
          piVar7 = (int *)FUN_100bf5e0();
          piVar7 = (int *)(**(code **)(*piVar7 + 0x34))(sVar8);
          if (piVar7 != (int *)0x0) {
            cVar3 = (**(code **)(*piVar7 + 0x10))();
            if (cVar3 == '\0') {
              iVar5 = *(int *)(param_4 + 4);
              if (*(int *)(iVar5 + 0x6c008) < 0x1000) {
                puVar1 = (undefined4 *)(iVar5 + 8 + *(int *)(iVar5 + 0x6c008) * 0xc);
                *puVar1 = piVar7;
                *(short *)(puVar1 + 1) = (short)unaff_retaddr;
                *(undefined2 *)((int)puVar1 + 6) = 0;
                *(undefined2 *)(puVar1 + 2) = 0xfffe;
                *(int *)(iVar5 + 0x6c008) = *(int *)(iVar5 + 0x6c008) + 1;
              }
              else {
                (**(code **)(*DAT_104f319c + 0x74))
                          (DAT_104f319c,10,"Warning: overflowed CClientRenderablesList group %d",0);
              }
            }
            else if (((*(byte *)(param_4 + 0x2c) & 2) != 0) &&
                    (iVar5 = (**(code **)(*piVar7 + 0x38))(), 0 < iVar5)) {
              FUN_100a48e0(*(undefined4 *)(param_4 + 4),piVar7,unaff_retaddr,1,0xfffe,0);
            }
          }
          sVar8 = sVar8 + 1;
        }
      }
      return;
    }
    iStack_1c = (uint)uVar2 * 8;
    uVar9 = (uint)*(ushort *)(iStack_1c + param_1[0x1a]);
    puVar1 = (undefined4 *)(param_1[8] + uVar9 * 0x24);
    if (((char)param_1[0x60] != '\0') || ((*(byte *)(puVar1 + 6) & 2) == 0)) {
      if (*(char *)((int)puVar1 + 0x19) == '\x01') {
        if (*(ushort *)((int)puVar1 + 0x16) == param_2) goto LAB_100a621c;
      }
      else if (puVar1[2] != *(int *)(param_4 + 0x20)) {
        puVar1[2] = *(int *)(param_4 + 0x20);
LAB_100a621c:
        cVar3 = -1;
        if (((*(byte *)(param_4 + 0x2c) & 2) == 0) ||
           (cVar3 = (**(code **)(*(int *)*puVar1 + 0x38))(), cVar3 != '\0')) {
          (**(code **)(*(int *)*puVar1 + 0x58))(auStack_c,auStack_18);
          if (((char)((uint)unaff_EBP >> 0x18) == '\0') || (*(short *)(puVar1 + 7) == -1)) {
            cVar4 = (**(code **)(*DAT_104f319c + 0x84))(auStack_14,&local_20);
            if (cVar4 == '\0') goto LAB_100a62aa;
          }
          else {
            cVar4 = (**(code **)(*DAT_104f319c + 0xe4))
                              (auStack_14,&local_20,(int)*(short *)(puVar1 + 7));
            if (cVar4 != '\0') {
LAB_100a62aa:
              if (((*(byte *)(puVar1 + 6) & 8) == 0) ||
                 (cVar4 = (**(code **)(*DAT_104f319c + 0x110))(auStack_c,auStack_18), cVar4 == '\0')
                 ) {
                if (*(char *)((int)puVar1 + 0x19) == '\x01') {
                  if (((*(byte *)(puVar1 + 6) & 1) == 0) || (cVar3 != -1)) {
                    cVar3 = '\0';
                  }
                  else {
                    cVar3 = '\x01';
                  }
                  if ((*(byte *)(param_4 + 0x2c) & 2) != 0) {
                    FUN_100a48e0(*(undefined4 *)(param_4 + 4),*puVar1,param_3,1,uVar9,cVar3);
                  }
                  if (cVar3 != '\0') {
                    FUN_100a48e0(*(undefined4 *)(param_4 + 4),*puVar1,param_3,
                                 -((*(byte *)(puVar1 + 6) & 2) != 0) & 7,uVar9,cVar3);
                  }
                  param_1 = local_20;
                }
                else {
                  FUN_100a48e0(*(undefined4 *)(param_4 + 4),*puVar1,param_3,
                               *(char *)((int)puVar1 + 0x19),uVar9,0);
                }
              }
            }
          }
        }
      }
    }
    uVar2 = *(ushort *)(iStack_1c + 6 + param_1[0x1a]);
  } while( true );
}



void FUN_100a6490(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"BuildRenderablesList",0,
             "BuildRenderablesList",false,4);
  iVar1 = *(int *)(*param_1 + 4);
  iVar2 = param_1[1];
  iVar5 = 0;
  if (0 < iVar1) {
    do {
      iVar3 = *(int *)(iVar2 + 0x6c00c);
      FUN_100a6130(*(undefined2 *)(*(int *)(*param_1 + 8) + iVar5 * 2),iVar5,param_1);
      iVar4 = *(int *)(iVar2 + 0x6c00c) - iVar3;
      if ((iVar4 != 0) && ((*(byte *)(param_1 + 0xb) & 2) != 0)) {
        FUN_100a4950(param_1 + 2,param_1 + 5,iVar2 + 0xc008 + iVar3 * 0xc,iVar4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_100a6540(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  FUN_100a5da0(param_3);
  iVar3 = *param_1;
  iVar1 = iVar3 + param_3 * 0xc;
  *(short *)(iVar1 + 10) = (short)param_2;
  if (param_2 == 0xffff) {
    uVar4 = *(ushort *)(param_1 + 4);
    *(ushort *)(iVar1 + 8) = uVar4;
    param_1[4] = param_3;
  }
  else {
    iVar2 = iVar3 + param_2 * 0xc;
    uVar4 = *(ushort *)(iVar2 + 8);
    *(ushort *)(iVar1 + 8) = uVar4;
    *(short *)(iVar2 + 8) = (short)param_3;
  }
  if (uVar4 == 0xffff) {
    param_1[6] = param_1[6] + 1;
    param_1[3] = param_3;
    return;
  }
  *(short *)(iVar3 + 10 + (uint)uVar4 * 0xc) = (short)param_3;
  param_1[6] = param_1[6] + 1;
  return;
}



void __thiscall FUN_100a65b0(int *param_1,int param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  
  FUN_100a5d00(param_3);
  iVar2 = *param_1;
  *(short *)(iVar2 + 6 + param_3 * 8) = (short)param_2;
  if (param_2 == 0xffff) {
    uVar3 = *(ushort *)(param_1 + 4);
    *(ushort *)(iVar2 + 4 + param_3 * 8) = uVar3;
    param_1[4] = param_3;
  }
  else {
    puVar1 = (ushort *)(iVar2 + 4 + param_2 * 8);
    uVar3 = *puVar1;
    *(ushort *)(iVar2 + 4 + param_3 * 8) = uVar3;
    *puVar1 = (ushort)param_3;
  }
  if (uVar3 == 0xffff) {
    param_1[6] = param_1[6] + 1;
    param_1[3] = param_3;
    return;
  }
  *(ushort *)(iVar2 + 6 + (uint)uVar3 * 8) = (ushort)param_3;
  param_1[6] = param_1[6] + 1;
  return;
}



void __thiscall FUN_100a6620(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  
  FUN_100a5c60(param_3);
  iVar1 = *param_1;
  iVar2 = param_3 * 0x10 + iVar1;
  *(short *)(iVar2 + 0xe) = (short)param_2;
  if (param_2 == 0xffff) {
    uVar3 = *(ushort *)(param_1 + 4);
    *(ushort *)(iVar2 + 0xc) = uVar3;
    param_1[4] = param_3;
  }
  else {
    uVar3 = *(ushort *)(param_2 * 0x10 + 0xc + iVar1);
    *(ushort *)(iVar2 + 0xc) = uVar3;
    *(short *)(param_2 * 0x10 + iVar1 + 0xc) = (short)param_3;
  }
  if (uVar3 == 0xffff) {
    param_1[6] = param_1[6] + 1;
    param_1[3] = param_3;
    return;
  }
  *(short *)((uint)uVar3 * 0x10 + 0xe + iVar1) = (short)param_3;
  param_1[6] = param_1[6] + 1;
  return;
}



void __fastcall FUN_100a66a0(int *param_1)

{
  int iVar1;
  
  FUN_100a5b60();
  if (-1 < param_1[0xb]) {
    iVar1 = param_1[9];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[9] = 0;
    }
    param_1[10] = 0;
  }
  FUN_100a5ae0();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __fastcall FUN_100a6710(int *param_1)

{
  int iVar1;
  
  FUN_100a5ae0();
  if (-1 < param_1[0xb]) {
    iVar1 = param_1[9];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[9] = 0;
    }
    param_1[10] = 0;
  }
  FUN_100a5ae0();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __fastcall FUN_100a6780(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = CClientLeafSystem::vftable;
  param_1[1] = CClientLeafSystem::vftable;
  param_1[2] = CClientLeafSystem::vftable;
  puVar3 = (undefined4 *)FUN_10022d10();
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    FUN_100012f0(puVar3);
    puVar3 = puVar1;
  }
  FUN_10022d10();
  FUN_101499e0();
  FUN_101499e0();
  FUN_100a6710();
  FUN_100a66a0();
  FUN_100a66a0();
  FUN_100a5a70();
  if (-1 < (int)param_1[0x13]) {
    iVar2 = param_1[0x11];
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x11] = 0;
    }
    param_1[0x12] = 0;
  }
  FUN_100a52c0();
  if (-1 < (int)param_1[10]) {
    iVar2 = param_1[8];
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[8] = 0;
    }
    param_1[9] = 0;
  }
  FUN_101499e0();
  FUN_100fc5e0();
  return;
}



char * FUN_100a6880(void)

{
  return "CClientLeafSystem";
}



void FUN_100a6890(void)

{
  FUN_100a7430();
  return;
}



void __fastcall FUN_100a68a0(int param_1)

{
  int iVar1;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_100a51f0(0x400);
  FUN_100a5330(0x400);
  FUN_100a53a0(0x400);
  FUN_100a5330(0x100);
  FUN_100a53a0(0x100);
  FUN_100a5330(0x100);
  FUN_100a5330(0x100);
  FUN_100a5250(0x100);
  iVar1 = (**(code **)(*DAT_104f319c + 0xa4))();
  FUN_100a5a10(iVar1);
  uStack_10 = 0xffff;
  uStack_e = 0xffff;
  uStack_4 = 0;
  uStack_c = 0;
  uStack_a = 0;
  uStack_8 = 0xffffffff;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_10223570(*(undefined4 *)(param_1 + 0x14),&uStack_10);
  }
  return;
}



void __thiscall FUN_100a6990(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  void *_Src;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x178);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0x16c) + iVar3 * 2);
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x20) + uVar5 * 0x24);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x20) + uVar5 * 0x24) + 0x34))();
    if ((*(char *)((int)puVar1 + 0x19) == '\x03') || (*(char *)((int)puVar1 + 0x19) == '\0')) {
      iVar4 = param_2[3];
      if (param_2[1] < iVar4 + 1) {
        FUN_10227a50((iVar4 - param_2[1]) + 1);
      }
      param_2[3] = param_2[3] + 1;
      iVar6 = (param_2[3] - iVar4) + -1;
      param_2[4] = *param_2;
      if (0 < iVar6) {
        _Src = (void *)(*param_2 + iVar4 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar6 * 4);
      }
      puVar2 = (undefined4 *)(*param_2 + iVar4 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar1;
      }
    }
    else {
      FUN_100608e0(*(undefined4 *)(param_3 + 0xc),puVar1);
    }
  }
  return;
}



void __thiscall FUN_100a6a60(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  
  iVar1 = FUN_100a54a0(1);
  iVar2 = FUN_100a5590(1);
  *(undefined2 *)(*param_1 + iVar1 * 8) = (undefined2)param_3;
  *(short *)(*param_1 + 2 + iVar1 * 8) = (short)iVar2;
  *(undefined4 *)(iVar2 * 0xc + param_1[9]) = param_2;
  *(short *)(iVar2 * 0xc + 4 + param_1[9]) = (short)iVar1;
  psVar3 = (short *)(*(code *)param_1[0x13])(param_2);
  if (*psVar3 != -1) {
    FUN_100a65b0(*psVar3,iVar1);
  }
  *psVar3 = (short)iVar1;
  psVar3 = (short *)(*(code *)param_1[0x12])(param_3);
  if (*psVar3 != -1) {
    FUN_100a6540(*psVar3,iVar2);
  }
  *psVar3 = (short)iVar2;
  return;
}



void __thiscall FUN_100a6b00(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  
  puVar5 = (ushort *)(*(code *)param_1[0x12])(param_2);
  if (*puVar5 != 0xffff) {
    piVar1 = param_1 + 9;
    uVar7 = (uint)*puVar5;
    do {
      iVar4 = uVar7 * 0xc;
      uVar3 = *(undefined4 *)(iVar4 + *piVar1);
      uVar8 = (uint)*(ushort *)(iVar4 + 4 + *piVar1);
      puVar5 = (ushort *)(*(code *)param_1[0x13])(uVar3);
      if (uVar8 == *puVar5) {
        uVar2 = *(undefined2 *)(*param_1 + 6 + uVar8 * 8);
        puVar6 = (undefined2 *)(*(code *)param_1[0x13])(uVar3);
        *puVar6 = uVar2;
      }
      FUN_100a5d00(uVar8);
      *(short *)(*param_1 + 6 + uVar8 * 8) = (short)param_1[5];
      param_1[5] = uVar8;
      uVar8 = (uint)*(ushort *)(iVar4 + 10 + *piVar1);
      FUN_100a5da0(uVar7);
      *(short *)(*piVar1 + 10 + uVar7 * 0xc) = (short)param_1[0xe];
      param_1[0xe] = uVar7;
      uVar7 = uVar8;
    } while (uVar8 != 0xffff);
  }
  puVar6 = (undefined2 *)(*(code *)param_1[0x12])(param_2);
  *puVar6 = 0xffff;
  return;
}



void __fastcall FUN_100a6be0(int *param_1)

{
  int *piVar1;
  
  FUN_100a5ae0();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  param_1[8] = *param_1;
  param_1[5] = 0xffff;
  param_1[7] = -1;
  piVar1 = param_1 + 9;
  FUN_100a5b60();
  if (-1 < param_1[0xb]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[10] = 0;
  }
  param_1[0xe] = 0xffff;
  param_1[0x10] = -1;
  param_1[0x11] = *piVar1;
  return;
}



void __thiscall FUN_100a6c70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  
  iVar1 = FUN_100a54a0(1);
  iVar2 = FUN_100a54a0(1);
  *(undefined2 *)(*param_1 + iVar1 * 8) = (undefined2)param_3;
  *(short *)(*param_1 + 2 + iVar1 * 8) = (short)iVar2;
  *(short *)(param_1[9] + iVar2 * 8) = (short)param_2;
  *(short *)(param_1[9] + 2 + iVar2 * 8) = (short)iVar1;
  psVar3 = (short *)(*(code *)param_1[0x13])(param_2);
  if (*psVar3 != -1) {
    FUN_100a65b0(*psVar3,iVar1);
  }
  *psVar3 = (short)iVar1;
  psVar3 = (short *)(*(code *)param_1[0x12])(param_3);
  if (*psVar3 != -1) {
    FUN_100a65b0(*psVar3,iVar2);
  }
  *psVar3 = (short)iVar2;
  return;
}



void __thiscall FUN_100a6d10(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  uint uVar7;
  
  puVar4 = (ushort *)(*(code *)param_1[0x12])(param_2);
  if (*puVar4 != 0xffff) {
    piVar1 = param_1 + 9;
    uVar6 = (uint)*puVar4;
    do {
      uVar2 = *(undefined2 *)(*piVar1 + uVar6 * 8);
      uVar7 = (uint)*(ushort *)(*piVar1 + 2 + uVar6 * 8);
      puVar4 = (ushort *)(*(code *)param_1[0x13])(uVar2);
      if (uVar7 == *puVar4) {
        uVar3 = *(undefined2 *)(*param_1 + 6 + uVar7 * 8);
        puVar5 = (undefined2 *)(*(code *)param_1[0x13])(uVar2);
        *puVar5 = uVar3;
      }
      FUN_100a5d00(uVar7);
      *(short *)(*param_1 + 6 + uVar7 * 8) = (short)param_1[5];
      param_1[5] = uVar7;
      uVar7 = (uint)*(ushort *)(*piVar1 + 6 + uVar6 * 8);
      FUN_100a5d00(uVar6);
      *(short *)(*piVar1 + 6 + uVar6 * 8) = (short)param_1[0xe];
      param_1[0xe] = uVar6;
      uVar6 = uVar7;
    } while (uVar7 != 0xffff);
  }
  puVar5 = (undefined2 *)(*(code *)param_1[0x12])(param_2);
  *puVar5 = 0xffff;
  return;
}



void __thiscall FUN_100a6de0(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ushort *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  
  puVar3 = (ushort *)(*(code *)param_1[0x13])(param_2);
  if (*puVar3 != 0xffff) {
    uVar5 = (uint)*puVar3;
    do {
      uVar1 = *(undefined2 *)(*param_1 + uVar5 * 8);
      uVar6 = (uint)*(ushort *)(*param_1 + 2 + uVar5 * 8);
      puVar3 = (ushort *)(*(code *)param_1[0x12])(uVar1);
      if (uVar6 == *puVar3) {
        uVar2 = *(undefined2 *)(param_1[9] + 6 + uVar6 * 8);
        puVar4 = (undefined2 *)(*(code *)param_1[0x12])(uVar1);
        *puVar4 = uVar2;
      }
      FUN_100a5d00(uVar6);
      *(short *)(param_1[9] + 6 + uVar6 * 8) = (short)param_1[0xe];
      param_1[0xe] = uVar6;
      uVar6 = (uint)*(ushort *)(*param_1 + 6 + uVar5 * 8);
      FUN_100a5d00(uVar5);
      *(short *)(*param_1 + 6 + uVar5 * 8) = (short)param_1[5];
      param_1[5] = uVar5;
      uVar5 = uVar6;
    } while (uVar6 != 0xffff);
  }
  puVar4 = (undefined2 *)(*(code *)param_1[0x13])(param_2);
  *puVar4 = 0xffff;
  return;
}



void __fastcall FUN_100a6ec0(int *param_1)

{
  int *piVar1;
  
  FUN_100a5ae0();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  param_1[8] = *param_1;
  param_1[5] = 0xffff;
  param_1[7] = -1;
  piVar1 = param_1 + 9;
  FUN_100a5ae0();
  if (-1 < param_1[0xb]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[10] = 0;
  }
  param_1[0xe] = 0xffff;
  param_1[0x10] = -1;
  param_1[0x11] = *piVar1;
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_100a6f50(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined1 *puVar4;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int aiStack_214 [128];
  
  if (param_3 != 0) {
    if (param_5 == (int *)0x0) {
      param_5 = *(int **)g_pThreadPool_exref;
    }
    LOCK();
    *(int *)(param_1 + 0x20) = param_2;
    UNLOCK();
    *(int *)(param_1 + 0x24) = param_2 + param_3 * 2;
    iVar8 = param_3 + -1;
    if (param_4 < param_3 + -1) {
      iVar8 = param_4;
    }
    if (param_5 != (int *)0x0) {
      iVar2 = (**(code **)(*param_5 + 0x1c))();
      if (iVar2 < iVar8) {
        iVar8 = iVar2;
      }
      if (1 < iVar8) {
        iVar2 = -(iVar8 * 4 + 0xfU & 0xfffffff0);
        puVar4 = (undefined1 *)((int)aiStack_214 + iVar2 + 0x200);
        if (iVar8 != 0) {
          puVar4 = (undefined1 *)((int)aiStack_214 + iVar2 + 0x200);
          iVar7 = iVar8;
          do {
            *(undefined4 *)(puVar4 + -4) = 0x18;
            iVar7 = iVar7 + -1;
            *(undefined4 *)(puVar4 + -8) = 0x100a6fda;
            puVar3 = (undefined4 *)FUN_10001310();
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
            }
            else {
              puVar3[3] = 1;
              *puVar3 = CMemberFunctor0<>::vftable;
              puVar3[2] = CMemberFunctor0<>::vftable;
              puVar3[4] = FUN_100a4b00;
              puVar3[5] = param_1;
            }
            pcVar1 = *(code **)(*param_5 + 0x50);
            *(undefined4 *)(puVar4 + -4) = 8;
            *(undefined4 *)(puVar4 + -8) = 0;
            *(int **)(puVar4 + -0xc) = &param_3;
            *(undefined4 **)(puVar4 + -0x10) = puVar3;
            puVar5 = (undefined4 *)(puVar4 + -0x14);
            puVar4 = puVar4 + -0x14;
            *puVar5 = 0x100a701c;
            (*pcVar1)();
            *(int *)((int)aiStack_214 + iVar7 * 4 + iVar2 + 0x200) = param_3;
          } while (iVar7 != 0);
        }
        *(undefined4 *)(puVar4 + -4) = 0x100a702e;
        FUN_100a4b00();
        iVar7 = 0;
        if (iVar8 < 1) {
          return;
        }
        do {
          *(undefined4 *)(puVar4 + -4) = 1;
          *(undefined4 *)(puVar4 + -8) = 0x100a703e;
          FUN_10030590();
          pcVar1 = *(code **)(**(int **)((int)aiStack_214 + iVar7 * 4 + iVar2 + 0x200) + 4);
          puVar6 = (undefined4 *)(puVar4 + -4);
          puVar4 = puVar4 + -4;
          *puVar6 = 0x100a7048;
          (*pcVar1)();
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
        return;
      }
    }
    FUN_100a4b00();
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_100a7070(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined1 *puVar4;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int aiStack_214 [128];
  
  if (param_3 != 0) {
    if (param_5 == (int *)0x0) {
      param_5 = *(int **)g_pThreadPool_exref;
    }
    LOCK();
    *(int *)(param_1 + 0xc) = param_2;
    UNLOCK();
    *(int *)(param_1 + 0x10) = param_2 + param_3 * 4;
    iVar8 = param_3 + -1;
    if (param_4 < param_3 + -1) {
      iVar8 = param_4;
    }
    if (param_5 != (int *)0x0) {
      iVar2 = (**(code **)(*param_5 + 0x1c))();
      if (iVar2 < iVar8) {
        iVar8 = iVar2;
      }
      if (1 < iVar8) {
        iVar2 = -(iVar8 * 4 + 0xfU & 0xfffffff0);
        puVar4 = (undefined1 *)((int)aiStack_214 + iVar2 + 0x200);
        if (iVar8 != 0) {
          puVar4 = (undefined1 *)((int)aiStack_214 + iVar2 + 0x200);
          iVar7 = iVar8;
          do {
            *(undefined4 *)(puVar4 + -4) = 0x18;
            iVar7 = iVar7 + -1;
            *(undefined4 *)(puVar4 + -8) = 0x100a70fa;
            puVar3 = (undefined4 *)FUN_10001310();
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
            }
            else {
              puVar3[3] = 1;
              *puVar3 = CMemberFunctor0<>::vftable;
              puVar3[2] = CMemberFunctor0<>::vftable;
              puVar3[4] = FUN_10118dd0;
              puVar3[5] = param_1;
            }
            pcVar1 = *(code **)(*param_5 + 0x50);
            *(undefined4 *)(puVar4 + -4) = 8;
            *(undefined4 *)(puVar4 + -8) = 0;
            *(int **)(puVar4 + -0xc) = &param_3;
            *(undefined4 **)(puVar4 + -0x10) = puVar3;
            puVar5 = (undefined4 *)(puVar4 + -0x14);
            puVar4 = puVar4 + -0x14;
            *puVar5 = 0x100a713c;
            (*pcVar1)();
            *(int *)((int)aiStack_214 + iVar7 * 4 + iVar2 + 0x200) = param_3;
          } while (iVar7 != 0);
        }
        *(undefined4 *)(puVar4 + -4) = 0x100a714e;
        FUN_10118dd0();
        iVar7 = 0;
        if (iVar8 < 1) {
          return;
        }
        do {
          *(undefined4 *)(puVar4 + -4) = 1;
          *(undefined4 *)(puVar4 + -8) = 0x100a715e;
          FUN_10030590();
          pcVar1 = *(code **)(**(int **)((int)aiStack_214 + iVar7 * 4 + iVar2 + 0x200) + 4);
          puVar6 = (undefined4 *)(puVar4 + -4);
          puVar4 = puVar4 + -4;
          *puVar6 = 0x100a7168;
          (*pcVar1)();
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
        return;
      }
    }
    FUN_10118dd0();
  }
  return;
}



undefined4 * __fastcall FUN_100a7190(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  param_1[1] = IGameSystemPerFrame::vftable;
  param_1[2] = ISpatialLeafEnumerator::vftable;
  *param_1 = CClientLeafSystem::vftable;
  param_1[1] = CClientLeafSystem::vftable;
  param_1[2] = CClientLeafSystem::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xf] = 0xffffffff;
  param_1[0xb] = 0xffff;
  param_1[0xc] = 0xffff;
  param_1[0xd] = 0xffff;
  param_1[0xe] = 0;
  param_1[0x10] = param_1[8];
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x18] = 0xffffffff;
  param_1[0x14] = 0xffff;
  param_1[0x15] = 0xffff;
  param_1[0x16] = 0xffff;
  param_1[0x17] = 0;
  param_1[0x19] = param_1[0x11];
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x21] = 0xffffffff;
  param_1[0x1d] = 0xffff;
  param_1[0x1e] = 0xffff;
  param_1[0x1f] = 0xffff;
  param_1[0x20] = 0;
  param_1[0x22] = param_1[0x1a];
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x2a] = 0xffffffff;
  param_1[0x26] = 0xffff;
  param_1[0x27] = 0xffff;
  param_1[0x28] = 0xffff;
  param_1[0x29] = 0;
  param_1[0x2b] = param_1[0x23];
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x35] = 0xffffffff;
  param_1[0x31] = 0xffff;
  param_1[0x32] = 0xffff;
  param_1[0x33] = 0xffff;
  param_1[0x34] = 0;
  param_1[0x36] = param_1[0x2e];
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3e] = 0xffffffff;
  param_1[0x3a] = 0xffff;
  param_1[0x3b] = 0xffff;
  param_1[0x3c] = 0xffff;
  param_1[0x3d] = 0;
  param_1[0x3f] = param_1[0x37];
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x49] = 0xffffffff;
  param_1[0x45] = 0xffff;
  param_1[0x46] = 0xffff;
  param_1[0x47] = 0xffff;
  param_1[0x48] = 0;
  param_1[0x4a] = param_1[0x42];
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x52] = 0xffffffff;
  param_1[0x4e] = 0xffff;
  param_1[0x4f] = 0xffff;
  param_1[0x50] = 0xffff;
  param_1[0x53] = param_1[0x4b];
  param_1[0x51] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x60) = 1;
  *(undefined1 *)((int)param_1 + 0x181) = 1;
  if (((uint)(param_1 + 0x62) & 7) == 0) {
    param_1[0x62] = 0;
    param_1[99] = 0;
    param_1[0x2c] = &LAB_100a4e20;
    param_1[0x2d] = &LAB_100a4e10;
    param_1[0x40] = &LAB_100a4e60;
    param_1[0x41] = &LAB_100a4e40;
    param_1[0x54] = &LAB_100a4e90;
    param_1[0x55] = &LAB_100a4e70;
    return param_1;
  }
  Error("CTSListBase: Misaligned list\n");
  pcVar1 = (code *)swi(3);
  puVar2 = (undefined4 *)(*pcVar1)();
  return puVar2;
}



undefined4 __thiscall FUN_100a7430(undefined4 param_1,byte param_2)

{
  FUN_100a6780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_100a7450(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0x174) = 0;
  if (-1 < *(int *)(param_1 + 0x170)) {
    if (*(int *)(param_1 + 0x168) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x168));
      *(undefined4 *)(param_1 + 0x168) = 0;
    }
    *(undefined4 *)(param_1 + 0x16c) = 0;
  }
  *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_1 + 0x168);
  piVar1 = (int *)(param_1 + 0x1c);
  FUN_100a52c0();
  if (-1 < *(int *)(param_1 + 0x24)) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(int *)(param_1 + 0x3c) = *piVar1;
  *(undefined4 *)(param_1 + 0x30) = 0xffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  FUN_100a6be0();
  piVar1 = (int *)(param_1 + 0x40);
  FUN_100a5a70();
  if (-1 < *(int *)(param_1 + 0x48)) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x54) = 0xffff;
  *(int *)(param_1 + 0x60) = *piVar1;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    iVar4 = 0xc;
    do {
      if (*(int *)(iVar4 + *(int *)(param_1 + 8)) != 0) {
        puVar2 = *(undefined4 **)(iVar4 + *(int *)(param_1 + 8));
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        *(undefined4 *)(iVar4 + *(int *)(param_1 + 8)) = 0;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar3 < *(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (-1 < *(int *)(param_1 + 0x10)) {
    if (*(int *)(param_1 + 8) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  FUN_100a6be0();
  FUN_100a6ec0();
  *(undefined4 *)(param_1 + 0x160) = 0;
  if (*(int *)(param_1 + 0x15c) < 0) {
    *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_1 + 0x154);
    return;
  }
  if (*(int *)(param_1 + 0x154) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x154));
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_1 + 0x154);
  return;
}



void __thiscall FUN_100a75f0(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int unaff_EBX;
  
  uVar2 = FUN_100a4b60(0);
  FUN_100a5bf0(0xffff,uVar2);
  iVar4 = *DAT_104f31b8;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x20) + (uVar2 & 0xffff) * 0x24);
  uVar3 = (**(code **)(*param_2 + 0x28))();
  iVar4 = (**(code **)(iVar4 + 0x24))(uVar3);
  if (iVar4 == 1) {
    param_3 = param_3 | 4;
  }
  else if (iVar4 == 3) {
    param_3 = param_3 | 8;
  }
  puVar1[1] = 0xffffffff;
  puVar1[2] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  *(undefined1 *)((int)puVar1 + 0x19) = param_2._0_1_;
  *puVar1 = param_2;
  *(undefined1 *)((int)puVar1 + 0x1e) = 0xfe;
  *(undefined2 *)((int)puVar1 + 0x1a) = 0xffff;
  *(undefined2 *)(puVar1 + 5) = 0xffff;
  *(undefined1 *)(puVar1 + 6) = (undefined1)param_3;
  puVar1[3] = 0;
  *(undefined2 *)((int)puVar1 + 0x16) = 0xffff;
  if ((((uint)param_2 & 0xff) == 4) || (((uint)param_2 & 0xff) == 3)) {
    param_3 = uVar2 & 0xffff;
    FUN_1031db10(*(undefined4 *)(unaff_EBX + 0x178),&param_3);
  }
  puVar5 = (undefined2 *)(**(code **)(*param_2 + 0x24))();
  *puVar5 = (short)uVar2;
  return;
}



void FUN_100a76d0(int *param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 uVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x10))();
  uVar3 = cVar1 != '\0';
  cVar1 = '\0';
  if ((bool)uVar3) {
    cVar1 = (**(code **)(*param_1 + 0xa4))();
  }
  uVar2 = 0;
  if ((param_2 != '\0') && (uVar2 = 2, !(bool)uVar3)) {
    uVar3 = 7;
  }
  if (cVar1 != '\0') {
    uVar2 = uVar2 | 1;
  }
  FUN_100a75f0(param_1,uVar3,uVar2);
  return;
}



void __thiscall FUN_100a7730(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  ushort *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0x10;
  iVar1 = param_3;
  if (param_3 == 2) {
    iVar1 = 1;
    uVar3 = 0x11;
  }
  FUN_100a75f0(param_2,iVar1,uVar3);
  puVar2 = (ushort *)(**(code **)(*param_2 + 0x24))();
  param_3 = (uint)*puVar2;
  FUN_1031db10(*(undefined4 *)(param_1 + 0x164),&param_3);
  return;
}



void __thiscall FUN_100a7790(int param_1,ushort param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  undefined4 uVar6;
  
  iVar5 = (param_3 & 0xffff) * 0x10;
  iVar2 = (uint)param_2 * 0x24;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x20) + iVar2);
  if (((*(byte *)(puVar4 + 6) & 0xe) != 0) &&
     (cVar3 = (**(code **)(*(int *)*puVar4 + 0x60))
                        (*(undefined2 *)(*(int *)(param_1 + 0x44) + 10 + iVar5)), cVar3 != '\0')) {
    FUN_100a6c70(unaff_retaddr,param_3);
    bVar1 = *(byte *)(iVar2 + 0x18 + *(int *)(param_1 + 0x20));
    if ((bVar1 & 4) == 0) {
      if ((bVar1 & 2) == 0) {
        if ((bVar1 & 8) == 0) {
          return;
        }
        uVar6 = 2;
      }
      else {
        uVar6 = 1;
      }
    }
    else {
      uVar6 = 0;
    }
    (**(code **)(*(int *)PTR_DAT_104ab088 + 0x60))
              (*(undefined2 *)(*(int *)(param_1 + 0x44) + 8 + iVar5),
               *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x20)),uVar6);
  }
  return;
}



void __thiscall FUN_100a7830(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  
  FUN_100a6a60(param_2,param_3);
  puVar3 = (ushort *)(**(code **)(param_1 + 0xb4))(param_2);
  uVar2 = *puVar3;
  if (uVar2 != 0xffff) {
    do {
      uVar4 = (uint)*(ushort *)((uint)uVar2 * 8 + *(int *)(param_1 + 0x68));
      iVar1 = *(int *)(param_1 + 0x20) + uVar4 * 0x24;
      if (*(int *)(iVar1 + 0xc) != *(int *)(param_1 + 0x184)) {
        FUN_100a7790(uVar4,param_3);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0x184);
      }
      uVar2 = *(ushort *)(*(int *)(param_1 + 0x68) + 6 + (uint)uVar2 * 8);
    } while (uVar2 != 0xffff);
  }
  return;
}



void __thiscall FUN_100a78b0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  FUN_100a6b00(param_2);
  FUN_100a6d10(param_2);
  *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x184) + 1;
  iVar1 = 0;
  if (0 < param_3) {
    do {
      FUN_100a7830(*(undefined4 *)(param_4 + iVar1 * 4),param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return;
}



void __thiscall FUN_100a7910(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientLeafSystem::ProjectFlashlight",0,
             "Flashlight Shadows",false,4);
  FUN_100a6b00(param_2);
  FUN_100a6d10(param_2);
  *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x184) + 1;
  iVar1 = 0;
  if (0 < param_3) {
    do {
      FUN_100a7830(*(undefined4 *)(param_4 + iVar1 * 4),param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_100a7990(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  
  FUN_100a6a60(param_2,param_3);
  if (((*(byte *)(*(int *)(param_1 + 0x20) + 0x18 + (param_3 & 0xffff) * 0x24) & 0xe) != 0) &&
     (cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x20) + (param_3 & 0xffff) * 0x24) + 0x60))
                        (3), cVar1 != '\0')) {
    puVar3 = (ushort *)(**(code **)(param_1 + 0x104))(param_2);
    uVar2 = *puVar3;
    if (uVar2 != 0xffff) {
      do {
        uVar4 = (uint)*(ushort *)((uint)uVar2 * 8 + *(int *)(param_1 + 0xb8));
        iVar5 = uVar4 * 0x10 + *(int *)(param_1 + 0x44);
        if (*(int *)(iVar5 + 4) != *(int *)(param_1 + 0x184)) {
          FUN_100a7790(param_3,uVar4);
          *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(param_1 + 0x184);
        }
        uVar2 = *(ushort *)((uint)uVar2 * 8 + 6 + *(int *)(param_1 + 0xb8));
      } while (uVar2 != 0xffff);
    }
  }
  return;
}



void __thiscall FUN_100a7a40(int *param_1,uint param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 local_200 [2];
  undefined1 auStack_1fe [510];
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      FUN_100a7990(*(undefined2 *)(param_4 + iVar2 * 2),param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  iVar2 = (**(code **)(*param_1 + 0x60))(param_2,local_200);
  if (iVar2 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*DAT_104f319c + 0xe0))(local_200 + -8,iVar2);
  }
  *(undefined2 *)(param_1[8] + 0x1c + (param_2 & 0xffff) * 0x24) = uVar1;
  return;
}



undefined4 FUN_100a7ad0(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = ThreadInMainThread();
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_10001310(8);
    *puVar2 = param_1;
    puVar2[1] = *param_2;
    *param_2 = (int)puVar2;
    return 1;
  }
  FUN_100a7990(param_1,(short)param_2[1]);
  return 1;
}



void __thiscall FUN_100a7b20(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  FUN_100a6b00(param_2);
  FUN_100a6de0(param_2);
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x20) + (param_2 & 0xffff) * 0x24);
  if ((*(byte *)(puVar1 + 6) & 4) != 0) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 100))(*puVar1,0);
    return;
  }
  if ((*(byte *)(puVar1 + 6) & 8) != 0) {
    (**(code **)(*(int *)PTR_DAT_104ab088 + 100))(*puVar1,2);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100a7b90(int param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte bVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined1 local_240 [2];
  undefined1 auStack_23e [514];
  undefined4 local_3c;
  int local_38;
  code *local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientLeafSystem::PreRender",0,"PreRender",
             false,4);
  iVar7 = 0;
  if (*(int *)(param_1 + 0x160) != 0) {
    while (local_10 = iVar7 + 1, local_10 < 0xb) {
      local_8 = *(int *)(param_1 + 0x160);
      iVar7 = local_8 + -1;
      if (-1 < iVar7) {
        do {
          uVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0x154) + iVar7 * 2);
          FUN_100a6b00(uVar10);
          FUN_100a6de0(uVar10);
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1c) + uVar10 * 0x24);
          bVar3 = *(byte *)(puVar1 + 6);
          if ((bVar3 & 4) == 0) {
            if ((bVar3 & 8) != 0) {
              uVar11 = 2;
              goto LAB_100a7c30;
            }
          }
          else {
            uVar11 = 0;
LAB_100a7c30:
            (**(code **)(*(int *)PTR_DAT_104ab088 + 100))(*puVar1,uVar11);
          }
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
      }
      iVar9 = local_8;
      iVar7 = iVar9;
      if (local_8 < 6) {
joined_r0x100a7c92:
        while( true ) {
          iVar7 = iVar7 + -1;
          if (iVar7 < 0) break;
          FUN_100a58e0(*(int *)(param_1 + 0x154) + iVar7 * 2);
        }
      }
      else {
        iVar8 = 0;
        if ((_DAT_1050c48c & 0x200) != 0) {
          iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((*(int *)((iVar8 + 3) * 0x10 + DAT_1050c494) == 0) ||
           (iVar8 = (**(code **)(**(int **)g_pThreadPool_exref + 0x1c))(), iVar8 == 0))
        goto joined_r0x100a7c92;
        _memcpy(local_240 + -0xc,*(void **)(param_1 + 0x154),iVar9 * 2);
        local_14 = 0;
        LOCK();
        local_18 = 0;
        UNLOCK();
        local_38 = param_1 + -4;
        local_30 = FUN_100a58e0;
        local_2c = 0;
        local_28 = &LAB_100a4840;
        local_20 = &LAB_1002fba0;
        local_1c = 0;
        local_24 = 0;
        FUN_100a6f50(local_240 + -0xc,local_8,0x7fffffff,0);
        iVar9 = local_8;
      }
      if (*(short *)(param_1 + 0x188) != 0) {
        while( true ) {
          puVar1 = *(undefined4 **)(param_1 + 0x184);
          iVar7 = *(int *)(param_1 + 0x188);
          while( true ) {
            if (puVar1 == (undefined4 *)0x0) goto LAB_100a7d67;
            cVar5 = ThreadInterlockedAssignIf64
                              ((undefined4 *)(param_1 + 0x184),*puVar1,iVar7 + -1,puVar1,iVar7);
            if (cVar5 != '\0') break;
            puVar1 = *(undefined4 **)(param_1 + 0x184);
            iVar7 = *(int *)(param_1 + 0x188);
          }
          if (puVar1 == (undefined4 *)0x0) break;
          local_3c = puVar1[2];
          puVar4 = (undefined4 *)puVar1[1];
          FUN_100012f0(puVar1);
          *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 1;
          while (puVar4 != (undefined4 *)0x0) {
            puVar1 = (undefined4 *)puVar4[1];
            FUN_100a7990(*puVar4,local_3c);
            FUN_100012f0(puVar4);
            puVar4 = puVar1;
          }
        }
LAB_100a7d67:
        iVar9 = local_8;
      }
      local_c = iVar9 + -1;
      if (-1 < local_c) {
        do {
          uVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0x154) + local_c * 2);
          iVar7 = uVar10 * 0x24;
          pbVar2 = (byte *)(*(int *)(param_1 + 0x1c) + 0x18 + iVar7);
          *pbVar2 = *pbVar2 & 0xef;
          iVar9 = (**(code **)(*(int *)(param_1 + -4) + 0x60))(uVar10,local_240);
          if (iVar9 == -1) {
            uVar6 = 0;
          }
          else {
            uVar6 = (**(code **)(*DAT_104f319c + 0xe0))(local_240,iVar9);
          }
          local_c = local_c + -1;
          *(undefined2 *)(iVar7 + 0x1c + *(int *)(param_1 + 0x1c)) = uVar6;
        } while (-1 < local_c);
        iVar9 = local_8;
      }
      iVar7 = *(int *)(param_1 + 0x160) - iVar9;
      if ((0 < iVar7) && (0 < iVar9)) {
        _memmove(*(void **)(param_1 + 0x154),(void *)((int)*(void **)(param_1 + 0x154) + iVar9 * 2),
                 iVar7 * 2);
      }
      *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) - iVar9;
      if (*(int *)(param_1 + 0x160) == 0) goto LAB_100a7e81;
      iVar7 = local_10;
    }
    Warning("Too many dirty renderables!\n");
  }
LAB_100a7e81:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_100a7ea0(int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  
  uVar8 = param_2 & 0xffff;
  piVar1 = (int *)(param_1 + 0x20);
  if (((int)uVar8 < *(int *)(param_1 + 0x24)) && (uVar8 <= *(uint *)(param_1 + 0x3c))) {
    iVar3 = *piVar1;
    if ((*(ushort *)(iVar3 + 0x20 + uVar8 * 0x24) != uVar8) ||
       (*(ushort *)(iVar3 + uVar8 * 0x24 + 0x22) == uVar8)) {
      iVar4 = uVar8 * 0x24;
      puVar5 = (undefined2 *)(**(code **)(**(int **)(iVar3 + iVar4) + 0x24))();
      *puVar5 = 0xffff;
      if ((*(byte *)(*piVar1 + 0x18 + iVar4) & 0x10) != 0) {
        iVar3 = *(int *)(param_1 + 0x164);
        iVar6 = 0;
        if (0 < iVar3) {
          psVar7 = *(short **)(param_1 + 0x158);
          do {
            if (*psVar7 == (short)param_2) goto LAB_100a7f3b;
            iVar6 = iVar6 + 1;
            psVar7 = psVar7 + 1;
          } while (iVar6 < iVar3);
        }
        iVar6 = -1;
LAB_100a7f3b:
        if (0 < iVar3) {
          *(undefined2 *)(*(int *)(param_1 + 0x158) + iVar6 * 2) =
               *(undefined2 *)(*(int *)(param_1 + 0x158) + -2 + iVar3 * 2);
          *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
        }
      }
      cVar2 = *(char *)(*piVar1 + 0x19 + iVar4);
      if ((cVar2 == '\x04') || (cVar2 == '\x03')) {
        FUN_100a59b0(param_2);
      }
      FUN_100a7b20(param_2);
      FUN_100a5400(uVar8);
      *(undefined2 *)(*piVar1 + 0x22 + uVar8 * 0x24) = *(undefined2 *)(param_1 + 0x34);
      *(uint *)(param_1 + 0x34) = uVar8;
    }
  }
  return;
}



undefined4 __thiscall FUN_100a7fb0(int param_1,undefined2 param_2,undefined2 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x44);
  uVar2 = FUN_100a4c60(0);
  FUN_100a6620(0xffff,uVar2);
  iVar3 = (uVar2 & 0xffff) * 0x10;
  *(undefined2 *)(iVar3 + 8 + *piVar1) = param_2;
  *(undefined2 *)(iVar3 + *piVar1) = 0xffff;
  *(undefined2 *)(iVar3 + 2 + *piVar1) = 0xffff;
  *(undefined4 *)(iVar3 + 4 + *piVar1) = 0;
  *(undefined2 *)(iVar3 + 10 + *piVar1) = param_3;
  return CONCAT22((short)((uint)iVar3 >> 0x10),(short)uVar2);
}



void __thiscall FUN_100a8010(int param_1,uint param_2)

{
  FUN_100a6b00(param_2);
  FUN_100a6d10(param_2);
  param_2 = param_2 & 0xffff;
  FUN_100a5c60(param_2);
  *(undefined2 *)(param_2 * 0x10 + 0xe + *(int *)(param_1 + 0x44)) = *(undefined2 *)(param_1 + 0x58)
  ;
  *(uint *)(param_1 + 0x58) = param_2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_100a8060(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  void *pvVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  ushort uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iStack_20;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,
             "CClientLeafSystem::ComputeTranslucentRenderLeaf",0,"ComputeTranslucentRenderLeaf",
             false,4);
  iVar8 = 0;
  if ((_DAT_1050c48c & 0x200) != 0) {
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar8 + 3) * 0x10 + DAT_1050c494) != 0) {
    iVar8 = (**(code **)(**(int **)g_pThreadPool_exref + 0x1c))();
    bVar7 = true;
    if (iVar8 != 0) goto LAB_100a80ce;
  }
  bVar7 = false;
LAB_100a80ce:
  iVar8 = *(int *)(PTR_DAT_104aa844 + 4);
  if ((_DAT_1050c30c & 1) == 0) {
    _DAT_1050c30c = _DAT_1050c30c | 1;
    DAT_1050c2f8 = 0;
    DAT_1050c2fc = 0;
    _DAT_1050c300 = 0;
    DAT_1050c304 = 0;
    _DAT_1050c308 = 0;
    _atexit((_func_4879 *)&LAB_10364f00);
  }
  if ((_DAT_1050c30c & 2) == 0) {
    _DAT_1050c30c = _DAT_1050c30c | 2;
    DAT_1050c2e4 = 0;
    DAT_1050c2e8 = 0;
    _DAT_1050c2ec = 0;
    DAT_1050c2f0 = 0;
    _DAT_1050c2f4 = 0;
    _atexit((_func_4879 *)&LAB_10364ef0);
  }
  uVar13 = 0;
  iStack_20 = 0;
  if (0 < param_2) {
    do {
      iVar12 = DAT_1050c304;
      uVar13 = (uint)*(ushort *)(param_3 + iStack_20 * 2);
      if (DAT_1050c2fc < DAT_1050c304 + 1) {
        FUN_10227a50((DAT_1050c304 - DAT_1050c2fc) + 1);
      }
      DAT_1050c304 = DAT_1050c304 + 1;
      iVar9 = (DAT_1050c304 - iVar12) + -1;
      _DAT_1050c308 = DAT_1050c2f8;
      if (0 < iVar9) {
        pvVar1 = (void *)(DAT_1050c2f8 + iVar12 * 4);
        _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar9 * 4);
      }
      puVar2 = (uint *)(DAT_1050c2f8 + iVar12 * 4);
      if (puVar2 != (uint *)0x0) {
        *puVar2 = uVar13 * 2 | 1;
      }
      puVar10 = (ushort *)(**(code **)(param_1 + 0xb4))(uVar13);
      iVar12 = DAT_1050c2f0;
      for (uVar6 = *puVar10; DAT_1050c2f0 = iVar12, uVar6 != 0xffff;
          uVar6 = *(ushort *)(*(int *)(param_1 + 0x68) + 6 + (uint)uVar6 * 8)) {
        uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x68) + (uint)uVar6 * 8);
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x20) + uVar11 * 0x24);
        if ((*(int *)(*(int *)(param_1 + 0x20) + 0x10 + uVar11 * 0x24) != iVar8) ||
           (*(char *)((int)puVar3 + 0x1e) != param_6)) {
          if (bVar7) {
            if (DAT_1050c2e8 < iVar12 + 1) {
              FUN_10227a50((iVar12 - DAT_1050c2e8) + 1);
            }
            DAT_1050c2f0 = DAT_1050c2f0 + 1;
            iVar9 = (DAT_1050c2f0 - iVar12) + -1;
            _DAT_1050c2f4 = DAT_1050c2e4;
            if (0 < iVar9) {
              pvVar1 = (void *)(DAT_1050c2e4 + iVar12 * 4);
              _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar9 * 4);
            }
            puVar4 = (undefined4 *)(DAT_1050c2e4 + iVar12 * 4);
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *puVar3;
            }
          }
          else {
            (**(code **)(*(int *)*puVar3 + 0x34))();
          }
          puVar3[4] = iVar8;
          *(undefined1 *)((int)puVar3 + 0x1e) = (undefined1)param_6;
        }
        iVar12 = DAT_1050c304;
        if (DAT_1050c2fc < DAT_1050c304 + 1) {
          FUN_10227a50((DAT_1050c304 - DAT_1050c2fc) + 1);
        }
        DAT_1050c304 = DAT_1050c304 + 1;
        iVar9 = (DAT_1050c304 - iVar12) + -1;
        _DAT_1050c308 = DAT_1050c2f8;
        if (0 < iVar9) {
          pvVar1 = (void *)(DAT_1050c2f8 + iVar12 * 4);
          _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar9 * 4);
        }
        piVar5 = (int *)(DAT_1050c2f8 + iVar12 * 4);
        if (piVar5 != (int *)0x0) {
          *piVar5 = (int)puVar3;
        }
        iVar12 = DAT_1050c2f0;
      }
      iStack_20 = iStack_20 + 1;
    } while (iStack_20 < param_2);
  }
  if (bVar7) {
    LOCK();
    UNLOCK();
    FUN_100a7070(DAT_1050c2e4,DAT_1050c2f0,0x7fffffff,0);
    DAT_1050c2f0 = 0;
  }
  iVar12 = 0;
  iVar8 = DAT_1050c304;
  if (DAT_1050c304 != 0) {
    do {
      uVar11 = *(uint *)(DAT_1050c2f8 + iVar12 * 4);
      if ((uVar11 & 1) == 0) {
        if (*(int *)(uVar11 + 4) == param_5) {
          if (((*(byte *)(uVar11 + 0x18) & 0x20) != 0) && (*(char *)(uVar11 + 0x19) == '\x01')) {
            *(short *)(uVar11 + 0x16) = (short)uVar13;
            iVar8 = DAT_1050c304;
          }
        }
        else {
          if (*(char *)(uVar11 + 0x19) == '\x01') {
            *(short *)(uVar11 + 0x16) = (short)uVar13;
          }
          *(int *)(uVar11 + 4) = param_5;
          iVar8 = DAT_1050c304;
        }
      }
      else {
        uVar13 = uVar11 >> 1;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != iVar8);
  }
  DAT_1050c304 = 0;
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



undefined4 * __thiscall FUN_100a8450(undefined4 *param_1,byte param_2)

{
  *param_1 = IClientMode::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_100a84c0(int param_1)

{
  int iVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = FUN_101cf2b0();
  if (iVar1 != 0) {
    (**(code **)(*DAT_105831ac + 0x14))(iVar1,&uStack_8,&uStack_4);
    *(undefined4 *)(param_1 + 0x20) = uStack_8;
    *(undefined4 *)(param_1 + 0x24) = uStack_4;
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x378))("resource/ClientScheme.res");
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (iVar1 == 0) {
    FUN_10095f50();
    return;
  }
  return;
}



void __fastcall FUN_100a8530(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x78))(1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



undefined4 FUN_100a8550(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_100579a0();
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = (**(code **)(*piVar1 + 0x3b4))(param_1,param_2);
  return uVar2;
}



void FUN_100a8580(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_100579a0();
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 900))();
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x100a85a3. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x520))();
      return;
    }
  }
  return;
}



undefined1 FUN_100a85b0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_104f31a8 + 0x6c))();
  if (*(int *)(param_1 + 0x50) == iVar2) {
    cVar1 = FUN_100581d0();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



void FUN_100a85e0(void)

{
  FUN_1011e290();
  FUN_1011b450();
  return;
}



void FUN_100a85f0(undefined4 param_1)

{
  FUN_100e1720(param_1);
  FUN_100e19d0(param_1);
  return;
}



undefined4 __thiscall FUN_100a8610(int *param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_EBP;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x2c))();
  if (cVar1 != '\0') {
    return 1;
  }
  if (param_4 == (char *)0x0) {
LAB_100a86b4:
    piVar2 = (int *)FUN_100579a0();
    if (((piVar2 != (int *)0x0) && (iVar4 = (**(code **)(*piVar2 + 0x3d0))(), 1 < iVar4)) &&
       (iVar4 = (**(code **)(*param_1 + 0xa8))(param_2,param_3,param_4), iVar4 == 0)) {
      return 0;
    }
    iVar4 = (**(code **)(*param_1 + 0xa4))(param_2,param_3,param_4);
    if (iVar4 != 0) {
      if ((piVar2 == (int *)0x0) ||
         (piVar2 = (int *)(**(code **)(*piVar2 + 900))(), piVar2 == (int *)0x0)) {
        return 1;
      }
      uVar3 = (**(code **)(*piVar2 + 0x524))(unaff_EBP,param_3,param_4);
      return uVar3;
    }
  }
  else {
    iVar4 = 0xc;
    bVar7 = true;
    pcVar5 = param_4;
    pcVar6 = "messagemode";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
LAB_100a865c:
      if (param_2 != 0) {
        (**(code **)(*param_1 + 0x48))(1);
      }
      return 0;
    }
    iVar4 = 4;
    bVar7 = true;
    pcVar5 = param_4;
    pcVar6 = "say";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) goto LAB_100a865c;
    iVar4 = 0xd;
    bVar7 = true;
    pcVar5 = param_4;
    pcVar6 = "messagemode2";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (!bVar7) {
      iVar4 = 9;
      bVar7 = true;
      pcVar5 = param_4;
      pcVar6 = "say_team";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (!bVar7) goto LAB_100a86b4;
    }
    if (param_2 != 0) {
      (**(code **)(*param_1 + 0x48))(2);
    }
  }
  return 0;
}



undefined4 __thiscall
FUN_100a8740(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x9c))(param_2,param_3,param_4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



undefined4 __fastcall FUN_100a8780(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar2 = FUN_100e66e0();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_100e66e0();
      cVar1 = (**(code **)(*piVar3 + 0x80))();
      if (cVar1 != '\0') {
        uVar4 = FUN_100e66e0();
        return uVar4;
      }
    }
  }
  return 0;
}



void __fastcall FUN_100a87c0(int param_1)

{
  if ((*(int *)(PTR_DAT_104aa844 + 0x14) == 1) || (*(int *)(param_1 + 0x14) == 0)) {
    return;
  }
  FUN_100e7f00();
  return;
}



void FUN_100a87e0(void)

{
  undefined1 local_20 [32];
  
  if (DAT_104ab038 != -1) {
    (**(code **)(*DAT_105831b0 + 0x58))(DAT_104ab038);
    DAT_104ab038 = -1;
  }
  FUN_10191090();
  (**(code **)(*DAT_104f31d4 + 0x2c))(local_20,0,1);
  FUN_10190e20();
  return;
}



void __fastcall FUN_100a8830(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_101cf2b0();
  if (iVar2 != 0) {
    (**(code **)(*(int *)param_1[4] + 0x98))(iVar2);
  }
  (**(code **)(*(int *)param_1[4] + 0x204))(1);
  (**(code **)(*(int *)param_1[4] + 0xe8))(param_1[6]);
  (**(code **)(*DAT_105831a8 + 200))(param_1[6]);
  (**(code **)(*(int *)param_1[4] + 0x7c))(1);
  cVar1 = (**(code **)(*(int *)param_1[4] + 0x214))();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)param_1[4] + 0x30))(0);
  }
                    // WARNING: Could not recover jumptable at 0x100a88af. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))();
  return;
}



void __fastcall FUN_100a88c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_101cf2b0();
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x98))(0);
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))(0);
  return;
}



void __fastcall FUN_100a88f0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar2 = FUN_101cf2b0();
  if (iVar2 != 0) {
    (**(code **)(*DAT_105831ac + 0x14))(iVar2,auStack_8,auStack_4);
    if ((unaff_EDI == param_1[8]) && (unaff_EBX == param_1[9])) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    FUN_102d0130(0,0,unaff_EDI,unaff_EBX);
    if (bVar1) {
      (**(code **)(*param_1 + 0xa0))();
    }
  }
  return;
}



uint FUN_100a8960(char *param_1)

{
  uint in_EAX;
  int iVar1;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_100a899a:
    return in_EAX & 0xffffff00;
  }
  iVar1 = FUN_102c4bb0(param_1,"unconnected",0xb);
  if (iVar1 != 0) {
    in_EAX = FUN_102c4bb0(param_1,"NULLNAME",0xb);
    if (in_EAX != 0) goto LAB_100a899a;
  }
  return 1;
}



void FUN_100a89a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831b0;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x5c))(DAT_104ab038,uVar2);
                    // WARNING: Could not recover jumptable at 0x100a89d9. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831b0 + 0x60))(DAT_104ab038);
  return;
}



void FUN_100a89e0(void)

{
  (**(code **)(*DAT_105831b0 + 0x60))(0xffffffff);
  return;
}



void __fastcall FUN_100a89f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)**(undefined4 **)(param_1 + 0x10))();
  (**(code **)(iVar1 + 0xf0))(uVar2);
  return;
}



void __fastcall FUN_100a8d90(undefined4 *param_1)

{
  param_1[1] = CGameEventListener::vftable;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0x2a;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  *param_1 = ClientModeShared::vftable;
  param_1[1] = ClientModeShared::vftable;
  param_1[9] = 0xffffffff;
  param_1[8] = 0xffffffff;
  return;
}



void __fastcall FUN_100a8dd0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100a8ddb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x10) + 0x390))();
  return;
}



void FUN_100a8de0(void)

{
  FUN_100a9c50();
  return;
}



void __fastcall FUN_100a8df0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *param_1 = ClientModeShared::vftable;
  *puVar1 = ClientModeShared::vftable;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x78))(1);
  }
  *puVar1 = CGameEventListener::vftable;
  param_1[2] = 0xd;
  if (*(char *)(param_1 + 3) != '\0') {
    (**(code **)(*DAT_104f31e8 + 0x14))(puVar1);
    *(undefined1 *)(param_1 + 3) = 0;
  }
  *puVar1 = IGameEventListener2::vftable;
  *param_1 = IClientMode::vftable;
  return;
}



void __thiscall FUN_100a8e50(int param_1,undefined4 param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined1 auStack_1e [30];
  
  pcVar2 = "LevelInit";
  (**(code **)(**(int **)(param_1 + 0x10) + 0x390))("LevelInit");
  FUN_102e30a0(pcVar2);
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_100e8350(param_2);
  }
  piVar1 = (int *)(**(code **)(*DAT_104f31e8 + 0x18))("game_newmap",0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))("mapname",param_2);
    (**(code **)(*DAT_104f31e8 + 0x20))(piVar1);
  }
  if (DAT_104ab038 == -1) {
    DAT_104ab038 = (**(code **)(*DAT_105831b0 + 0x54))();
  }
  FUN_10191090();
  (**(code **)(*DAT_104f31d4 + 0x2c))(auStack_1e + -10,0,1);
  FUN_10190e20();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_100a8f10(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1051e65c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  return (float10)*(float *)(iVar1 * 0x10 + 0x2c + DAT_1051e664);
}



void __fastcall FUN_100a8f40(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  bool bVar12;
  int *unaff_retaddr;
  char *pcVar13;
  undefined1 auStack_3ca [6];
  undefined1 auStack_3c4 [4];
  undefined1 auStack_3c0 [12];
  undefined1 auStack_3b4 [4];
  undefined1 auStack_3b0 [52];
  undefined1 auStack_37c [8];
  undefined1 auStack_374 [4];
  undefined1 auStack_370 [4];
  undefined1 auStack_36c [8];
  undefined1 auStack_364 [12];
  undefined1 auStack_358 [12];
  undefined1 auStack_34c [72];
  undefined1 auStack_304 [8];
  undefined1 auStack_2fc [4];
  undefined1 auStack_2f8 [8];
  undefined1 auStack_2f0 [4];
  undefined1 auStack_2ec [8];
  undefined1 auStack_2e4 [8];
  undefined1 auStack_2dc [4];
  undefined1 auStack_2d8 [8];
  undefined1 auStack_2d0 [4];
  undefined1 auStack_2cc [156];
  undefined1 auStack_230 [8];
  undefined1 auStack_228 [32];
  undefined1 auStack_208 [244];
  undefined1 auStack_114 [276];
  
  iVar10 = *DAT_105831ac;
  uVar2 = (**(code **)**(undefined4 **)(param_1 + 0xc))();
  uVar2 = (**(code **)(iVar10 + 0xf0))(uVar2);
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\clientmode_shared.cpp",0x2e6,
               uVar2);
  pcVar13 = "CHudChat";
  FUN_100e1720("CHudChat");
  piVar3 = (int *)FUN_100e1ff0(pcVar13);
  pcVar4 = (char *)(**(code **)(*unaff_retaddr + 4))();
  iVar10 = 0xf;
  bVar12 = true;
  pcVar13 = "player_connect";
  pcVar11 = pcVar4;
  do {
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    bVar12 = *pcVar13 == *pcVar11;
    pcVar13 = pcVar13 + 1;
    pcVar11 = pcVar11 + 1;
  } while (bVar12);
  if (bVar12) {
    if (piVar3 != (int *)0x0) {
      uVar2 = (**(code **)(*unaff_retaddr + 0x20))(&DAT_103862b0,&DAT_10372001);
      cVar1 = FUN_100a8960(uVar2);
      if ((cVar1 == '\0') && (cVar1 = FUN_1007f8a0(), cVar1 == '\0')) {
        iVar10 = *DAT_105831b4;
        uVar2 = (**(code **)(*unaff_retaddr + 0x20))(&DAT_103862b0,&DAT_10372001,auStack_3b0,0x40);
        (**(code **)(iVar10 + 0xc))(uVar2);
        iVar10 = *DAT_105831b4;
        uVar2 = (**(code **)(iVar10 + 8))("#game_player_joined_game",1,auStack_3c4);
        (**(code **)(iVar10 + 0x20))(DAT_105831b4,auStack_2e4,200,uVar2);
        (**(code **)(*DAT_105831b4 + 0x10))(auStack_2e4,auStack_364,100);
        (**(code **)(*piVar3 + 0x54))(piVar3,1,&DAT_10381128,auStack_370);
      }
    }
    goto LAB_100a9930;
  }
  iVar10 = 0x12;
  bVar12 = true;
  pcVar13 = "player_disconnect";
  pcVar11 = pcVar4;
  do {
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    bVar12 = *pcVar13 == *pcVar11;
    pcVar13 = pcVar13 + 1;
    pcVar11 = pcVar11 + 1;
  } while (bVar12);
  if (bVar12) {
    iVar10 = *DAT_104f319c;
    uVar2 = (**(code **)(*unaff_retaddr + 0x18))("userid",0);
    uVar2 = (**(code **)(iVar10 + 0x24))(uVar2);
    piVar5 = (int *)FUN_100a23f0(uVar2);
    if ((piVar5 == (int *)0x0) || (cVar1 = (**(code **)(*piVar5 + 0x214))(), cVar1 == '\0')) {
      piVar5 = (int *)0x0;
    }
    if ((piVar3 != (int *)0x0) && (piVar5 != (int *)0x0)) {
      uVar2 = (**(code **)(*unaff_retaddr + 0x20))(&DAT_103862b0,&DAT_10372001);
      cVar1 = FUN_100a8960(uVar2);
      if ((cVar1 == '\0') && (cVar1 = FUN_1007f8a0(), cVar1 == '\0')) {
        iVar10 = *DAT_105831b4;
        uVar2 = FUN_10057920(auStack_3b0,0x40);
        (**(code **)(iVar10 + 0xc))(uVar2);
        iVar10 = *DAT_105831b4;
        uVar2 = (**(code **)(*unaff_retaddr + 0x20))("reason",&DAT_10372001,auStack_2d8,0x80);
        (**(code **)(iVar10 + 0xc))(uVar2);
        iVar10 = *DAT_105831b4;
        uVar2 = (**(code **)(iVar10 + 8))("#game_player_left_game",2,auStack_3ca + -6,auStack_2ec);
        (**(code **)(iVar10 + 0x20))(DAT_105831b4,auStack_228,200,uVar2);
        (**(code **)(*DAT_105831b4 + 0x10))(auStack_228,auStack_370,100);
        (**(code **)(*piVar3 + 0x54))(piVar3,1,&DAT_10381128,auStack_37c);
      }
    }
    goto LAB_100a9930;
  }
  iVar10 = 0xc;
  bVar12 = true;
  pcVar13 = "player_team";
  pcVar11 = pcVar4;
  do {
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    bVar12 = *pcVar13 == *pcVar11;
    pcVar13 = pcVar13 + 1;
    pcVar11 = pcVar11 + 1;
  } while (bVar12);
  if (bVar12) {
    iVar10 = *DAT_104f319c;
    uVar2 = (**(code **)(*unaff_retaddr + 0x18))("userid",0);
    uVar2 = (**(code **)(iVar10 + 0x24))(uVar2);
    piVar5 = (int *)FUN_100a23f0(uVar2);
    if ((piVar5 == (int *)0x0) || (cVar1 = (**(code **)(*piVar5 + 0x214))(), cVar1 == '\0')) {
      piVar5 = (int *)0x0;
    }
    if (((piVar3 != (int *)0x0) && (piVar5 != (int *)0x0)) &&
       (cVar1 = (**(code **)(*unaff_retaddr + 0x14))("disconnect",0), cVar1 == '\0')) {
      uVar2 = (**(code **)(*unaff_retaddr + 0x18))(&DAT_10397410,0);
      uVar6 = FUN_10057920();
      cVar1 = FUN_100a8960(uVar6);
      if (cVar1 == '\0') {
        (**(code **)(*DAT_105831b4 + 0xc))(uVar6,auStack_34c,0x40);
        piVar7 = (int *)FUN_100917e0(uVar2);
        if (piVar7 == (int *)0x0) {
          FUN_103251d8(auStack_2cc,0x40,&DAT_103a4c68,uVar2);
        }
        else {
          iVar10 = *DAT_105831b4;
          uVar6 = (**(code **)(*piVar7 + 0x274))(auStack_2cc,0x80);
          (**(code **)(iVar10 + 0xc))(uVar6);
        }
        cVar1 = FUN_1007f8a0();
        if (cVar1 == '\0') {
          iVar10 = *DAT_105831b4;
          uVar6 = (**(code **)(iVar10 + 8))("#game_player_joined_team",2,auStack_34c,auStack_2cc);
          (**(code **)(iVar10 + 0x20))(DAT_105831b4,auStack_208,200,uVar6);
          (**(code **)(*DAT_105831b4 + 0x10))(auStack_208,auStack_3b4,100);
          (**(code **)(*piVar3 + 0x54))(piVar3,0x10,&DAT_10381128,auStack_3c0);
        }
        cVar1 = FUN_10058260(piVar5);
        if (cVar1 != '\0') {
          FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\clientmode_shared.cpp",
                       0x34f,piVar5);
          (**(code **)(*piVar5 + 0x3e0))(uVar2);
          FUN_100992b0();
        }
      }
    }
    goto LAB_100a9930;
  }
  iVar10 = 0x12;
  bVar12 = true;
  pcVar13 = "player_changename";
  pcVar11 = pcVar4;
  do {
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    bVar12 = *pcVar13 == *pcVar11;
    pcVar13 = pcVar13 + 1;
    pcVar11 = pcVar11 + 1;
  } while (bVar12);
  if (bVar12) {
    if (piVar3 != (int *)0x0) {
      uVar2 = (**(code **)(*unaff_retaddr + 0x20))("oldname",&DAT_10372001);
      cVar1 = FUN_100a8960(uVar2);
      if (cVar1 == '\0') {
        (**(code **)(*DAT_105831b4 + 0xc))(uVar2,auStack_3b0,0x40);
        iVar10 = *DAT_105831b4;
        uVar2 = (**(code **)(*unaff_retaddr + 0x20))("newname",&DAT_10372001,auStack_358,0x40);
        (**(code **)(iVar10 + 0xc))(uVar2);
        iVar10 = *DAT_105831b4;
        uVar2 = (**(code **)(iVar10 + 8))
                          ("#game_player_changed_name",2,auStack_3ca + -6,auStack_36c);
        (**(code **)(iVar10 + 0x20))(DAT_105831b4,auStack_228,200,uVar2);
        (**(code **)(*DAT_105831b4 + 0x10))(auStack_228,auStack_2f0,100);
        (**(code **)(*piVar3 + 0x54))(piVar3,2,&DAT_10381128,auStack_2fc);
      }
    }
    goto LAB_100a9930;
  }
  iVar10 = FUN_10001400("teamplay_broadcast_audio",pcVar4);
  if (iVar10 == 0) {
    iVar10 = (**(code **)(*unaff_retaddr + 0x18))(&DAT_10397410,0);
    bVar12 = false;
    iVar8 = FUN_10091880();
    if (iVar8 == 0) {
LAB_100a953e:
      uVar2 = FUN_1009e500();
      piVar3 = (int *)FUN_1015b0a0(uVar2);
      if ((piVar3 != (int *)0x0) &&
         (((iVar8 = FUN_1009e4e0(), iVar8 == 4 || (iVar8 = FUN_1009e4e0(), iVar8 == 5)) &&
          (iVar8 = (**(code **)(*piVar3 + 0x128))(), iVar8 == iVar10)))) goto LAB_100a9576;
    }
    else {
      piVar3 = (int *)FUN_10091880();
      iVar8 = (**(code **)(*piVar3 + 0x128))();
      if (iVar8 != iVar10) goto LAB_100a953e;
LAB_100a9576:
      bVar12 = true;
    }
    if ((iVar10 == 0) && (iVar10 = FUN_10091880(), iVar10 != 0)) goto LAB_100a9930;
LAB_100a95de:
    if (!bVar12) goto LAB_100a9930;
  }
  else {
    iVar10 = FUN_10001400("teamplay_broadcast_audio",pcVar4);
    if (iVar10 != 0) {
      iVar10 = FUN_10001400("server_cvar",pcVar4);
      if (iVar10 == 0) {
        cVar1 = FUN_1007f8a0();
        if (cVar1 == '\0') {
          iVar10 = *DAT_105831b4;
          uVar2 = (**(code **)(*unaff_retaddr + 0x20))("cvarname",&DAT_10372001,auStack_34c,0x80);
          (**(code **)(iVar10 + 0xc))(uVar2);
          iVar10 = *DAT_105831b4;
          uVar2 = (**(code **)(*unaff_retaddr + 0x20))("cvarvalue",&DAT_10372001,auStack_3c4,0x20);
          (**(code **)(iVar10 + 0xc))(uVar2);
          iVar10 = *DAT_105831b4;
          uVar2 = (**(code **)(iVar10 + 8))
                            ("#game_server_cvar_changed",2,auStack_374,auStack_3ca + -0xe);
          (**(code **)(iVar10 + 0x20))(DAT_105831b4,auStack_230,200,uVar2);
          (**(code **)(*DAT_105831b4 + 0x10))(auStack_230,auStack_2f8,100);
          (**(code **)(*piVar3 + 0x54))(piVar3,8,&DAT_10381128,auStack_304);
        }
      }
      else {
        iVar10 = FUN_10001400("achievement_earned",pcVar4);
        if (iVar10 == 0) {
          uVar2 = (**(code **)(*unaff_retaddr + 0x18))("player",0);
          iVar10 = FUN_1015b0a0(uVar2);
          uVar6 = (**(code **)(*unaff_retaddr + 0x18))("achievement",0);
          if (((piVar3 != (int *)0x0) && (iVar10 != 0)) && (cVar1 = FUN_1007f8a0(), cVar1 == '\0'))
          {
            uVar9 = (**(code **)(*DAT_104f319c + 0x1c0))
                              (0,&IAchievementMgr::RTTI_Type_Descriptor,
                               &CAchievementMgr::RTTI_Type_Descriptor,0);
            iVar10 = ___RTDynamicCast(uVar9);
            if (((iVar10 != 0) &&
                (iVar10 = (**(code **)(*(int *)(iVar10 + 0x18) + 4))(uVar6), iVar10 != 0)) &&
               ((int *)(iVar10 + 0xc) != (int *)0x0)) {
              cVar1 = (**(code **)(*(int *)(pcVar4 + 8) + 0x20))();
              if (cVar1 == '\0') {
                cVar1 = FUN_10058260(pcVar4);
                if ((cVar1 == '\0') && (pcVar4[0x8b] == '\0')) {
                  FUN_101181e0("achieved",4,&DAT_103a4b80);
                }
                FUN_1014d6d0("Achievement.Earned",0,0);
              }
              if (DAT_104ecbc0 != 0) {
                iVar8 = *DAT_105831b4;
                uVar6 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x20))(uVar2,auStack_34c,0x40)
                ;
                (**(code **)(iVar8 + 0xc))(uVar6);
                uVar6 = (**(code **)(*(int *)(iVar10 + 0xc) + 4))();
                uVar6 = FUN_101d2aa0(auStack_114,"#%s_NAME",uVar6);
                iVar10 = (**(code **)(*DAT_105831b4 + 8))(uVar6);
                if (iVar10 != 0) {
                  iVar8 = *DAT_105831b4;
                  uVar6 = (**(code **)(iVar8 + 8))("#Achievement_Earned",2,auStack_34c,iVar10);
                  (**(code **)(iVar8 + 0x20))(DAT_105831b4,auStack_208,0x100,uVar6);
                  (**(code **)(*DAT_105831b4 + 0x10))(auStack_208,auStack_2d0,0x80);
                  (**(code **)(*piVar3 + 0x58))(piVar3,uVar2,8,&DAT_10381128,auStack_2dc);
                }
              }
            }
          }
        }
        else {
          uVar2 = (**(code **)(*unaff_retaddr + 4))();
          DevMsg(2,"Unhandled GameEvent in ClientModeShared::FireGameEvent - %s\n",uVar2);
        }
      }
      goto LAB_100a9930;
    }
    iVar10 = (**(code **)(*unaff_retaddr + 0x18))(&DAT_10397410,0);
    if (iVar10 != 0) {
      iVar8 = FUN_10091880();
      if (iVar8 == 0) goto LAB_100a9930;
      piVar3 = (int *)FUN_10091880();
      iVar8 = (**(code **)(*piVar3 + 0x128))();
      bVar12 = iVar8 == iVar10;
      goto LAB_100a95de;
    }
  }
  FUN_10191090();
  uVar2 = (**(code **)(*unaff_retaddr + 0x20))("sound",&DAT_10372001);
  FUN_1014d820(auStack_3b0,0xffffffff,uVar2,0,0,0);
  FUN_10190e20();
LAB_100a9930:
  FUN_100992b0();
  return;
}



undefined4 __thiscall FUN_100a9c50(undefined4 param_1,byte param_2)

{
  FUN_100a8df0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_100a9c70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = "CHudChat";
  FUN_100e1720("CHudChat");
  uVar2 = FUN_100e1ff0(pcVar3);
  pcVar3 = "CHudWeaponSelection";
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  FUN_100e1720("CHudWeaponSelection");
  uVar2 = FUN_100e1ff0(pcVar3);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x300))("scripts/HudLayout.res",0,0);
  iVar1 = param_1 + 4;
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(iVar1,"player_connect",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(iVar1,"player_disconnect",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(iVar1,"player_team",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(iVar1,"server_cvar",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(iVar1,"player_changename",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(iVar1,"teamplay_broadcast_audio",0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(iVar1,"achievement_earned",0);
  FUN_100dfcc0();
  FUN_100e0230();
  *(undefined4 *)(param_1 + 0x18) = 1;
  FUN_1015a7b0("VGUIMenu",&LAB_100a9950);
  FUN_1015a7b0("Rumble",&LAB_100a8a80);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100a9da0(int param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float unaff_EDI;
  int iVar5;
  float10 fVar6;
  undefined1 uStack00000000;
  float fVar7;
  undefined1 *puVar8;
  undefined1 auStack_3e [6];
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
  int iStack_10;
  float fStack_8;
  float fStack_4;
  
  piVar3 = (int *)FUN_100579a0();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x458))(param_1);
    iVar4 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x6c))();
    if (iVar4 != 0) {
      (**(code **)(*(int *)PTR_DAT_104ba438 + 0x70))(&fStack_34);
      FUN_102bbd80(auStack_3e + -6,&fStack_2c,&fStack_20,&fStack_14);
      fVar7 = -fStack_30;
      uVar1 = _DAT_1050c6dc & 1;
      *(float *)(param_1 + 0x2c) = fStack_2c * fVar7 + *(float *)(param_1 + 0x2c);
      *(float *)(param_1 + 0x30) = fStack_28 * fVar7 + *(float *)(param_1 + 0x30);
      *(float *)(param_1 + 0x34) = fVar7 * fStack_24 + *(float *)(param_1 + 0x34);
      if (uVar1 == 0) {
        _DAT_1050c6dc = _DAT_1050c6dc | 1;
        FUN_102c6a70("c_thirdpersonshoulder");
      }
      cVar2 = FUN_10002a10();
      if (cVar2 == '\0') {
        fVar6 = (float10)fStack_38;
      }
      else {
        if ((_DAT_1050c6dc & 2) == 0) {
          _DAT_1050c6dc = _DAT_1050c6dc | 2;
          FUN_102c6a70("c_thirdpersonshoulderoffset");
        }
        if ((_DAT_1050c6dc & 4) == 0) {
          _DAT_1050c6dc = _DAT_1050c6dc | 4;
          FUN_102c6a70("c_thirdpersonshoulderheight");
        }
        if ((_DAT_1050c6dc & 8) == 0) {
          _DAT_1050c6dc = _DAT_1050c6dc | 8;
          FUN_102c6a70("c_thirdpersonshoulderaimdist");
        }
        iVar4 = 0;
        cVar2 = (**(code **)(*DAT_1050c6d0 + 8))(0x200);
        if (cVar2 != '\0') {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar7 = (float)DAT_1050c6d0[iVar4 * 4 + 0xb];
        iVar4 = 0;
        *(float *)(param_1 + 0x2c) = fStack_24 * fVar7 + *(float *)(param_1 + 0x2c);
        *(float *)(param_1 + 0x30) = fStack_20 * fVar7 + *(float *)(param_1 + 0x30);
        *(float *)(param_1 + 0x34) = fVar7 * fStack_1c + *(float *)(param_1 + 0x34);
        cVar2 = (**(code **)(*DAT_1050c6c8 + 8))(0x200);
        if (cVar2 != '\0') {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar7 = (float)DAT_1050c6c8[iVar4 * 4 + 0xb];
        iVar4 = 0;
        *(float *)(param_1 + 0x2c) = fStack_1c * fVar7 + *(float *)(param_1 + 0x2c);
        *(float *)(param_1 + 0x30) = fStack_18 * fVar7 + *(float *)(param_1 + 0x30);
        *(float *)(param_1 + 0x34) = fVar7 * fStack_14 + *(float *)(param_1 + 0x34);
        cVar2 = (**(code **)(*DAT_1050c6d0 + 8))(0x200);
        if (cVar2 != '\0') {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iStack_10 = DAT_1050c6d0[iVar4 * 4 + 0xb];
        iVar4 = 0;
        cVar2 = (**(code **)(*DAT_1050c6c0 + 8))(0x200);
        if (cVar2 != '\0') {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        iVar5 = 0;
        fVar6 = (float10)fpatan((float10)fStack_14 /
                                ((float10)(float)DAT_1050c6c0[iVar4 * 4 + 0xb] + (float10)fStack_34)
                                ,(float10)1);
        fVar7 = (float)(fVar6 * (float10)57.29578 + (float10)unaff_EDI);
        cVar2 = (**(code **)(*DAT_1050c6c8 + 8))(0x200);
        if (cVar2 != '\0') {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fStack_18 = (float)DAT_1050c6c8[iVar5 * 4 + 0xb];
        iVar4 = 0;
        cVar2 = (**(code **)(*DAT_1050c6c0 + 8))(0x200);
        if (cVar2 != '\0') {
          iVar4 = (**(code **)(*DAT_10580c6c + 0x48))(fVar7);
        }
        fVar6 = (float10)fpatan((float10)fStack_4 /
                                ((float10)(float)DAT_1050c6c0[iVar4 * 4 + 0xb] + (float10)fStack_30)
                                ,(float10)1);
        fVar6 = fVar6 * (float10)57.29578 + (float10)fStack_38;
      }
      *(float *)(param_1 + 0x38) = (float)fVar6;
      *(float *)(param_1 + 0x3c) = fStack_34;
      *(undefined4 *)(param_1 + 0x40) = 0;
      return;
    }
    cVar2 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x9c))();
    if (cVar2 != '\0') {
      *(undefined1 *)(param_1 + 0x10) = 1;
      puVar8 = auStack_3e + -6;
      (**(code **)(*(int *)PTR_DAT_104ba438 + 0xa0))(&uStack00000000);
      *(float *)(param_1 + 0x14) = -(fStack_8 * 0.5);
      *(float *)(param_1 + 0x18) = -((float)puVar8 * 0.5);
      *(float *)(param_1 + 0x1c) = fStack_8 * 0.5;
      *(float *)(param_1 + 0x20) = (float)puVar8 * 0.5;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100aa110(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((_DAT_1050c704 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar2 = *(int *)((iVar2 + 3) * 0x10 + DAT_1050c70c);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x80))();
  if ((bool)cVar1 != (iVar2 != 0)) {
    iVar2 = 0;
    if ((_DAT_1050c704 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar2 = (iVar2 + 3) * 0x10;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))
              (CONCAT31((int3)((uint)iVar2 >> 8),*(int *)(iVar2 + DAT_1050c70c) != 0));
  }
  FUN_100880e0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_100aa1a0(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 0;
  if ((_DAT_1052ee34 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1052ee3c) != 0) {
    iVar1 = 0;
    if ((_DAT_1050c7f4 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_1050c7fc) == 0) {
      return 1;
    }
  }
  if ((param_2 != 0) && (param_4 != (char *)0x0)) {
    iVar1 = 6;
    bVar4 = true;
    pcVar2 = param_4;
    pcVar3 = "+duck";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 0xfc) + 8))("specmenu",1);
      return 0;
    }
    iVar1 = 8;
    bVar4 = true;
    pcVar2 = param_4;
    pcVar3 = "+attack";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      (**(code **)(*DAT_104f319c + 0x1c))("spec_next");
      return 0;
    }
    iVar1 = 9;
    bVar4 = true;
    pcVar2 = param_4;
    pcVar3 = "+attack2";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      (**(code **)(*DAT_104f319c + 0x1c))("spec_prev");
      return 0;
    }
    iVar1 = 6;
    bVar4 = true;
    pcVar2 = param_4;
    pcVar3 = "+jump";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      (**(code **)(*DAT_104f319c + 0x1c))("spec_mode");
      return 0;
    }
    iVar1 = 8;
    bVar4 = true;
    pcVar2 = "+strafe";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *param_4 == *pcVar2;
      param_4 = param_4 + 1;
      pcVar2 = pcVar2 + 1;
    } while (bVar4);
    if (bVar4) {
      FUN_100dfcc0(1);
      FUN_100dfda0();
      return 0;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __fastcall FUN_100aa330(int param_1)

{
  undefined4 *puVar1;
  
  if ((_DAT_1050c8ac & 1) == 0) {
    _DAT_1050c8ac = _DAT_1050c8ac | 1;
    DAT_1050c8a0 = 0;
    DAT_1050c8a4 = 0;
    DAT_1050c8a8 = 0xbf800000;
  }
  puVar1 = &DAT_1050c8a0;
  if (*(char *)(param_1 + 0xd8) != '\0') {
    puVar1 = (undefined4 *)(param_1 + 4);
  }
  return puVar1;
}



void __thiscall FUN_100aa370(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  return;
}



void __fastcall FUN_100aa380(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x100aa385. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x44))();
  return;
}



void __fastcall FUN_100aa390(undefined4 *param_1)

{
  float *in_EAX;
  uint uVar1;
  float local_c [3];
  
  local_c[0] = ABS(*in_EAX);
  local_c[1] = ABS(in_EAX[1]);
  uVar1 = (uint)(ABS(*in_EAX) <= ABS(in_EAX[1]));
  if (local_c[uVar1] < ABS(in_EAX[2])) {
    uVar1 = 2;
  }
  if (uVar1 == 0) {
    *param_1 = 1;
    param_1[1] = 2;
    param_1[2] = 0;
  }
  else {
    if (uVar1 == 1) {
      *param_1 = 2;
      param_1[1] = 0;
      param_1[2] = 1;
      return;
    }
    if (uVar1 == 2) {
      *param_1 = 0;
      param_1[1] = 1;
      param_1[2] = 2;
      return;
    }
  }
  return;
}



void __fastcall FUN_100aa430(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_102c0700(param_2,local_c,local_18);
  piVar1 = (int *)(**(code **)(*DAT_104f319c + 0xa8))();
  (**(code **)(*piVar1 + 8))(local_c,local_18,param_3,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100aa480(int *param_1)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  
  cVar2 = (**(code **)(*param_1 + 0x60))(3);
  if (cVar2 != '\0') {
    if (param_1 == (int *)0x0) {
      uVar4 = (**(code **)(_DAT_00000000 + 0x28))();
      (**(code **)(*DAT_104f31cc + 0x20))(uVar4);
    }
    else {
      if (param_1 == (int *)0x1) {
        (**(code **)(*DAT_104f31d0 + 0x20))(1);
        return;
      }
      if (param_1 == (int *)0x2) {
        sVar3 = (**(code **)(CONCAT22(uRam00000004,DAT_00000000_2) + 0x88))();
        if (sVar3 != -1) {
          iVar1 = *DAT_104f31cc;
          uVar4 = (**(code **)(CONCAT22(uRam00000004,DAT_00000000_2) + 0x88))();
          (**(code **)(iVar1 + 0x2c))(uVar4);
          return;
        }
      }
    }
  }
  return;
}



void FUN_100aa510(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  (**(code **)(*DAT_104f31cc + 0x24))
            (param_1,((float)param_2 + 0.5) * 0.0009765625,((float)param_3 + 0.5) * 0.0009765625,
             ((float)param_4 - 1.0) * 0.0009765625,((float)param_5 - 1.0) * 0.0009765625);
  return;
}



void FUN_100aa570(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  *(float *)(param_1 + 0xb8) = ((float)param_2 + 0.5) * 0.0009765625;
  *(float *)(param_1 + 0xbc) = ((float)param_3 + 0.5) * 0.0009765625;
  *(float *)(param_1 + 0xc0) = ((float)param_4 - 1.0) * 0.0009765625;
  *(float *)(param_1 + 0xc4) = ((float)param_5 - 1.0) * 0.0009765625;
  return;
}



void __fastcall FUN_100aa5c0(int param_1)

{
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
  return;
}



undefined1 __thiscall FUN_100aa5d0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char unaff_DI;
  undefined1 auStackY_a0 [128];
  undefined1 uVar3;
  
  piVar1 = param_2;
  uVar3 = 0x18;
  uVar2 = (**(code **)(*param_2 + 0x2c))("$basetexture",&param_2,0);
  *(undefined4 *)(param_1 + 4) = uVar2;
  if (unaff_DI == '\0') {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x2c))("$maxfalloffamount",auStackY_a0 + 0x98,0);
  *(undefined4 *)(param_1 + 8) = uVar2;
  return uVar3;
}



undefined1 __thiscall FUN_100aa620(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char unaff_DI;
  undefined1 uVar3;
  char *pcStack_44;
  char **ppcStack_40;
  undefined4 uStack_3c;
  char *pcStack_38;
  char **ppcStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  char **ppcStack_28;
  undefined4 uStack_24;
  char *pcStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  char *pcStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  
  piVar1 = param_2;
  uStack_c = 0;
  puStack_10 = &param_2;
  pcStack_14 = "$basetexture";
  uStack_18 = 0x100aa63d;
  uVar2 = (**(code **)(*param_2 + 0x2c))();
  *(undefined4 *)(param_1 + 4) = uVar2;
  if (unaff_DI != '\0') {
    uStack_18 = 0;
    iStack_1c = (int)register0x00000010 + -8;
    pcStack_20 = "$basetextureoffset";
    uStack_24 = 0x100aa663;
    uVar2 = (**(code **)(*piVar1 + 0x2c))();
    *(undefined4 *)(param_1 + 8) = uVar2;
    if ((char)pcStack_14 != '\0') {
      uStack_24 = 0;
      ppcStack_28 = &pcStack_14;
      pcStack_2c = "$basetexturescale";
      uStack_30 = 0x100aa682;
      uVar2 = (**(code **)(*piVar1 + 0x2c))();
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      if ((char)pcStack_20 != '\0') {
        uStack_30 = 0;
        ppcStack_34 = &pcStack_20;
        pcStack_38 = "$basetexturetransform";
        uStack_3c = 0x100aa6a1;
        uVar2 = (**(code **)(*piVar1 + 0x2c))();
        *(undefined4 *)(param_1 + 0x10) = uVar2;
        if ((char)pcStack_2c != '\0') {
          uStack_3c = 0;
          ppcStack_40 = &pcStack_2c;
          pcStack_44 = "$falloffoffset";
          uVar2 = (**(code **)(*piVar1 + 0x2c))();
          *(undefined4 *)(param_1 + 0x14) = uVar2;
          if ((char)pcStack_38 != '\0') {
            uVar3 = 0x84;
            uVar2 = (**(code **)(*piVar1 + 0x2c))("$falloffdistance",&pcStack_38,0);
            *(undefined4 *)(param_1 + 0x18) = uVar2;
            if ((char)pcStack_44 != '\0') {
              uVar2 = (**(code **)(*piVar1 + 0x2c))("$falloffamount",&pcStack_44,0);
              *(undefined4 *)(param_1 + 0x1c) = uVar2;
              return uVar3;
            }
          }
        }
      }
    }
  }
  return 0;
}



void __thiscall FUN_100aa750(float *param_1,float *param_2)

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
  
  fVar2 = param_2[8];
  fVar3 = param_2[9];
  fVar4 = param_2[10];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar7 = param_2[2];
  fVar8 = param_2[4];
  fVar9 = param_2[5];
  fVar10 = param_2[6];
  fVar11 = param_1[4];
  fVar12 = param_1[5];
  fVar13 = param_1[6];
  fVar14 = param_1[7];
  fVar1 = param_2[3];
  fVar15 = *param_1;
  fVar16 = param_1[1];
  fVar17 = param_1[2];
  fVar18 = param_1[3];
  fVar19 = param_1[8];
  fVar20 = param_1[9];
  fVar21 = param_1[10];
  fVar22 = param_1[0xb];
  *param_1 = fVar6 * param_1[4] + fVar5 * fVar15 + fVar7 * fVar19 + fVar1;
  param_1[1] = fVar6 * param_1[5] + fVar5 * fVar16 + fVar7 * fVar20 + fVar1;
  param_1[2] = fVar6 * param_1[6] + fVar5 * fVar17 + fVar7 * fVar21 + fVar1;
  param_1[3] = fVar6 * param_1[7] + fVar5 * fVar18 + fVar7 * fVar22 + fVar1;
  fVar1 = param_2[7];
  param_1[4] = fVar9 * param_1[4] + fVar8 * fVar15 + fVar10 * fVar19 + fVar1;
  param_1[5] = fVar9 * param_1[5] + fVar8 * fVar16 + fVar10 * fVar20 + fVar1;
  param_1[6] = fVar9 * param_1[6] + fVar8 * fVar17 + fVar10 * fVar21 + fVar1;
  param_1[7] = fVar9 * param_1[7] + fVar8 * fVar18 + fVar10 * fVar22 + fVar1;
  fVar1 = param_2[0xb];
  param_1[8] = fVar4 * fVar19 + fVar2 * fVar15 + fVar3 * fVar11 + fVar1;
  param_1[9] = fVar4 * fVar20 + fVar2 * fVar16 + fVar3 * fVar12 + fVar1;
  param_1[10] = fVar4 * fVar21 + fVar2 * fVar17 + fVar3 * fVar13 + fVar1;
  param_1[0xb] = fVar4 * fVar22 + fVar2 * fVar18 + fVar3 * fVar14 + fVar1;
  return;
}



void __fastcall FUN_100aa840(int param_1)

{
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 2;
  *(undefined4 *)(param_1 + 0x58) = 0x41a00000;
  *(undefined1 *)(param_1 + 0xbc) = 4;
  *(undefined4 *)(param_1 + 0x5c) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x60) = 0x437a0000;
  *(undefined4 *)(param_1 + 100) = 0x447a0000;
  *(undefined4 *)(param_1 + 0x68) = 0x41200000;
  *(undefined4 *)(param_1 + 0x6c) = 0x40a00000;
  return;
}



void __thiscall FUN_100aa8f0(int param_1,byte param_2,byte param_3,byte param_4)

{
  float fVar1;
  undefined4 unaff_ESI;
  undefined1 unaff_retaddr;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 local_4;
  
  fVar1 = (float)param_2 * 0.003921569;
  fVar2 = (float)param_3 * 0.003921569;
  fVar4 = (float)param_4 * 0.003921569;
  fVar3 = fVar1;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x70))(fVar1,fVar2,fVar4);
  if (*(char *)(param_1 + 0xd8) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x70))(unaff_ESI,fVar4,fVar2);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x70))(fVar3,fVar2,fVar4);
  }
  local_4 = SUB41(fVar1,0);
  *(byte *)(param_1 + 0x10) = param_2;
  *(undefined1 *)(param_1 + 0x11) = local_4;
  *(undefined1 *)(param_1 + 0x12) = unaff_retaddr;
  return;
}



void FUN_100aa9c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  *param_1 = *param_4;
  param_1[4] = param_4[1];
  param_1[8] = param_4[2];
  param_1[1] = *param_5;
  param_1[5] = param_5[1];
  param_1[9] = param_5[2];
  param_1[2] = *param_3;
  param_1[6] = param_3[1];
  param_1[10] = param_3[2];
  param_1[3] = *param_2;
  param_1[7] = param_2[1];
  param_1[0xb] = param_2[2];
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0x3f800000;
  FUN_102bfb50(param_1,param_1);
  return;
}



float10 FUN_100aaa40(undefined4 param_1,float *param_2,float *param_3,float *param_4,float param_5,
                    float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  
  fVar1 = *param_2;
  fVar2 = *param_3;
  fVar3 = param_2[1];
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  fVar6 = param_2[2];
  fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((param_3[2] - param_2[2]) * (param_3[2] - param_2[2]) +
                              (param_3[1] - param_2[1]) * (param_3[1] - param_2[1]) +
                              (*param_3 - *param_2) * (*param_3 - *param_2));
  fVar8 = (float10)((fVar5 + fVar6) * 0.5);
  fVar9 = (float10)((fVar3 + fVar4) * 0.5);
  fVar10 = (float10)((fVar1 + fVar2) * 0.5);
  if (*param_4 <= 0.0) {
    fVar1 = *param_3;
  }
  else {
    fVar1 = *param_2;
  }
  if (param_4[1] <= 0.0) {
    fVar2 = param_3[1];
  }
  else {
    fVar2 = param_2[1];
  }
  if (param_4[2] <= 0.0) {
    fVar11 = (float10)param_3[2] * (float10)param_4[2];
  }
  else {
    fVar11 = (float10)param_4[2] * (float10)param_2[2];
  }
  fVar11 = (fVar11 + (float10)param_4[1] * (float10)fVar2 +
                     (float10)fVar1 * (float10)*param_4 +
                     -((float10)param_4[2] * fVar8 + (float10)param_4[1] * fVar9 +
                      (float10)*param_4 * fVar10)) * (float10)param_5;
  *param_6 = (float)((float10)*param_4 * fVar11 + fVar10);
  param_6[1] = (float)((float10)param_4[1] * fVar11 + fVar9);
  param_6[2] = (float)((float10)param_4[2] * fVar11 + fVar8);
  return fVar7 * (float10)0.5 - fVar11;
}



void __thiscall FUN_100aab50(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  float local_c;
  float local_8;
  float local_4;
  
  *unaff_ESI = *param_1;
  unaff_ESI[4] = param_1[1];
  unaff_ESI[8] = param_1[2];
  unaff_ESI[1] = *in_EAX;
  unaff_ESI[5] = in_EAX[1];
  unaff_ESI[9] = in_EAX[2];
  unaff_ESI[2] = *param_3;
  unaff_ESI[6] = param_3[1];
  unaff_ESI[10] = param_3[2];
  FUN_102bff70();
  FUN_102c02d0();
  unaff_ESI[3] = local_c * -1.0;
  unaff_ESI[7] = local_8 * -1.0;
  unaff_ESI[0xb] = local_4 * -1.0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xf] = 0x3f800000;
  return;
}



void FUN_100aabe0(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float *pfStack_180;
  float *pfStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float *pfStack_164;
  float *pfStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float *pfStack_148;
  float *pfStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float *pfStack_12c;
  float *pfStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float *pfStack_110;
  float *pfStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float *pfStack_f4;
  float *pfStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float *pfStack_d8;
  undefined4 *puStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float *pfStack_bc;
  float *pfStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  float *pfStack_a0;
  float *pfStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float *pfStack_84;
  float *pfStack_80;
  float fStack_7c;
  float fStack_78;
  float *pfStack_74;
  float *pfStack_70;
  float *pfStack_6c;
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
  float local_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  pfStack_6c = &local_c;
  pfStack_70 = &local_18;
  pfStack_74 = &local_24;
  fStack_78 = 2.7348208e-29;
  fStack_78 = (float)(**(code **)(*param_1 + 8))();
  fStack_7c = 2.7348226e-29;
  FUN_102bbd80();
  local_18 = local_18 * -1.0;
  fStack_14 = fStack_14 * -1.0;
  fStack_10 = fStack_10 * -1.0;
  fStack_48 = *param_3 - *param_2;
  fStack_44 = param_3[1] - param_2[1];
  fStack_40 = param_3[2] - param_2[2];
  pfStack_6c = (float *)0x100aac61;
  pfVar5 = (float *)(**(code **)(*param_1 + 4))();
  fVar1 = *param_2;
  fStack_30 = *pfVar5;
  fStack_2c = pfVar5[1];
  fStack_28 = pfVar5[2];
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fStack_54 = local_c * fVar3 + local_18 * fVar2 + local_24 * fVar1 + fStack_30;
  fStack_50 = fStack_8 * fVar3 + fStack_14 * fVar2 + fStack_20 * fVar1 + fStack_2c;
  pfStack_80 = &fStack_60;
  fStack_4c = fStack_4 * fVar3 + fVar2 * fStack_10 + fStack_1c * fVar1 + fStack_28;
  fStack_60 = local_24 * fStack_48 + fStack_54;
  fStack_5c = fStack_20 * fStack_48 + fStack_50;
  fStack_58 = fStack_1c * fStack_48 + fStack_4c;
  fStack_3c = local_c * fStack_40 + fStack_60;
  fStack_38 = fStack_8 * fStack_40 + fStack_5c;
  fStack_34 = fStack_40 * fStack_4 + fStack_58;
  pfStack_6c = (float *)0x3c23d70a;
  pfStack_70 = (float *)0x1;
  pfStack_74 = (float *)0x0;
  fStack_78 = 0.0;
  fStack_7c = 3.57331e-43;
  pfStack_84 = &fStack_54;
  fStack_88 = 2.7349273e-29;
  (**(code **)(*DAT_104f31ac + 0xc))();
  fStack_88 = 0.01;
  fStack_8c = 1.4013e-45;
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  fStack_98 = 3.57331e-43;
  pfStack_9c = &fStack_7c;
  pfStack_a0 = &fStack_58;
  uStack_a4 = 0x100aad8f;
  (**(code **)(*DAT_104f31ac + 0xc))();
  fStack_98 = fStack_50 * fStack_7c + fStack_8c;
  fStack_94 = fStack_4c * fStack_7c + fStack_88;
  fStack_90 = fStack_48 * fStack_7c + (float)pfStack_84;
  pfStack_b8 = &fStack_98;
  pfStack_74 = (float *)(fStack_44 * fStack_78 + fStack_98);
  pfStack_70 = (float *)(fStack_40 * fStack_78 + fStack_94);
  pfStack_6c = (float *)(fStack_78 * fStack_3c + fStack_90);
  uStack_a4 = 0x3c23d70a;
  fStack_a8 = 1.4013e-45;
  fStack_ac = 0.0;
  fStack_b0 = 0.0;
  uStack_b4 = 0xff;
  pfStack_bc = &fStack_8c;
  fStack_c0 = 2.734982e-29;
  (**(code **)(*DAT_104f31ac + 0xc))();
  fStack_c0 = 0.01;
  fStack_c4 = 1.4013e-45;
  fStack_c8 = 0.0;
  fStack_cc = 0.0;
  fStack_d0 = 3.57331e-43;
  puStack_d4 = &uStack_b4;
  pfStack_d8 = &fStack_90;
  fStack_dc = 2.7349954e-29;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pfStack_f0 = &fStack_d0;
  fStack_d0 = fStack_7c * fStack_b0 + fStack_c4;
  fStack_cc = fStack_78 * fStack_b0 + fStack_c0;
  fStack_c8 = fStack_b0 * (float)pfStack_74 + (float)pfStack_bc;
  fStack_dc = 0.01;
  fStack_e0 = 1.4013e-45;
  fStack_e4 = 0.0;
  fStack_e8 = 0.0;
  fStack_ec = 3.57331e-43;
  pfStack_f4 = &fStack_c4;
  fStack_f8 = 2.7350224e-29;
  (**(code **)(*DAT_104f31ac + 0xc))();
  fStack_e0 = fStack_ec;
  fStack_dc = fStack_e8;
  pfStack_d8 = (float *)fStack_e4;
  pfStack_10c = &fStack_ec;
  fStack_ec = fStack_b0 * (float)puStack_d4 + fStack_ec;
  fStack_e8 = fStack_ac * (float)puStack_d4 + fStack_e8;
  fStack_e4 = fStack_e4 + fStack_a8 * (float)puStack_d4;
  fStack_f8 = 0.01;
  fStack_fc = 1.4013e-45;
  fStack_100 = 0.0;
  fStack_104 = 0.0;
  fStack_108 = 3.57331e-43;
  pfStack_110 = &fStack_e0;
  fStack_114 = 2.7350567e-29;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pfStack_128 = &fStack_108;
  fStack_108 = fStack_c0 * fStack_ec + fStack_fc;
  fStack_104 = (float)pfStack_bc * fStack_ec + fStack_f8;
  fStack_100 = fStack_ec * (float)pfStack_b8 + (float)pfStack_f4;
  fStack_114 = 0.01;
  fStack_118 = 1.4013e-45;
  fStack_11c = 0.0;
  fStack_120 = 0.0;
  fStack_124 = 3.57331e-43;
  pfStack_12c = &fStack_fc;
  fStack_130 = 2.7350838e-29;
  (**(code **)(*DAT_104f31ac + 0xc))();
  fStack_118 = fStack_e8 * (float)pfStack_10c + fStack_124;
  fStack_114 = fStack_e4 * (float)pfStack_10c + fStack_120;
  pfStack_110 = (float *)(fStack_e0 * (float)pfStack_10c + fStack_11c);
  fStack_c0 = -(float)pfStack_10c;
  fStack_124 = fStack_c0 * fStack_e8 + fStack_118;
  pfStack_144 = &fStack_124;
  fStack_120 = fStack_e4 * fStack_c0 + fStack_114;
  fStack_11c = (float)pfStack_110 + fStack_e0 * fStack_c0;
  fStack_130 = 0.01;
  fStack_134 = 1.4013e-45;
  fStack_138 = 0.0;
  fStack_13c = 0.0;
  fStack_140 = 3.57331e-43;
  pfStack_148 = &fStack_118;
  fStack_14c = 2.7351254e-29;
  (**(code **)(*DAT_104f31ac + 0xc))();
  puStack_d4 = (undefined4 *)-fStack_124;
  pfStack_160 = &fStack_140;
  fStack_140 = fStack_f8 * (float)puStack_d4 + fStack_134;
  fStack_13c = (float)pfStack_f4 * (float)puStack_d4 + fStack_130;
  fStack_138 = (float)puStack_d4 * (float)pfStack_f0 + (float)pfStack_12c;
  fStack_14c = 0.01;
  fStack_150 = 1.4013e-45;
  fStack_154 = 0.0;
  fStack_158 = 0.0;
  fStack_15c = 3.57331e-43;
  pfStack_164 = &fStack_134;
  fStack_168 = 2.7351536e-29;
  (**(code **)(*DAT_104f31ac + 0xc))();
  fVar1 = -fStack_13c;
  pfStack_17c = &fStack_15c;
  fStack_15c = fStack_108 * fVar1 + fStack_150;
  fStack_158 = fStack_104 * fVar1 + fStack_14c;
  fStack_154 = fVar1 * fStack_100 + (float)pfStack_148;
  fStack_168 = 0.01;
  fStack_16c = 1.4013e-45;
  fStack_170 = 0.0;
  fStack_174 = 0.0;
  fStack_178 = 3.57331e-43;
  pfStack_180 = &fStack_150;
  fStack_184 = 2.7351807e-29;
  (**(code **)(*DAT_104f31ac + 0xc))();
  fStack_16c = fStack_178;
  fStack_168 = fStack_174;
  pfStack_164 = (float *)fStack_170;
  fStack_178 = fStack_13c * fStack_114 + fStack_178;
  fStack_174 = fStack_138 * fStack_114 + fStack_174;
  fStack_170 = fStack_170 + fStack_134 * fStack_114;
  fStack_184 = 0.01;
  fStack_188 = 1.4013e-45;
  fStack_18c = 0.0;
  fStack_190 = 0.0;
  fStack_194 = 3.57331e-43;
  (**(code **)(*DAT_104f31ac + 0xc))(&fStack_16c,&fStack_178);
  fStack_194 = fStack_14c * (float)pfStack_128 + fStack_188;
  fStack_190 = (float)pfStack_148 * (float)pfStack_128 + fStack_184;
  fStack_18c = (float)pfStack_128 * (float)pfStack_144 + (float)pfStack_180;
  (**(code **)(*DAT_104f31ac + 0xc))(&fStack_188,&fStack_194,0xff,0,0,1,0x3c23d70a);
  piVar6 = (int *)(**(code **)*param_1)();
  iVar7 = (**(code **)(*piVar6 + 0x1c))();
  if (iVar7 == 0) {
    (**(code **)(*DAT_104f31ac + 0x14))(DAT_104f31ac,&pfStack_180,0,&DAT_1038a1fc,param_1);
    return;
  }
  iVar4 = *DAT_104f31ac;
  uVar8 = (**(code **)(*(int *)(iVar7 + 8) + 0x24))();
  (**(code **)(iVar4 + 0x14))(DAT_104f31ac,&pfStack_180,0,&DAT_1038254c,uVar8);
  return;
}



void FUN_100ab1f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 ***pppuStack_1f8;
  undefined4 ***pppuStack_1f4;
  undefined1 *puStack_1f0;
  undefined1 **ppuStack_1ec;
  undefined4 ***pppuStack_1e8;
  undefined1 ***pppuStack_1e4;
  undefined4 ***pppuStack_1e0;
  undefined4 ***pppuStack_1dc;
  undefined4 ***pppuStack_1d8;
  undefined1 *puStack_1d4;
  undefined1 **ppuStack_1d0;
  undefined4 ***pppuStack_1cc;
  undefined1 ***pppuStack_1c8;
  undefined4 ***pppuStack_1c4;
  undefined4 ***pppuStack_1c0;
  undefined4 ***pppuStack_1bc;
  undefined1 *puStack_1b8;
  undefined1 **ppuStack_1b4;
  undefined4 ***pppuStack_1b0;
  undefined1 ***pppuStack_1ac;
  undefined4 ***pppuStack_1a8;
  undefined4 ***pppuStack_1a4;
  undefined4 ***pppuStack_1a0;
  undefined1 *puStack_19c;
  undefined1 **ppuStack_198;
  undefined4 ***pppuStack_194;
  undefined1 ***pppuStack_190;
  undefined4 ***pppuStack_18c;
  undefined4 ***pppuStack_188;
  undefined4 ***pppuStack_184;
  undefined1 *puStack_180;
  undefined1 **ppuStack_17c;
  undefined4 ***pppuStack_178;
  undefined1 ***pppuStack_174;
  undefined4 ***pppuStack_170;
  undefined4 ***pppuStack_16c;
  undefined4 ***pppuStack_168;
  undefined1 *puStack_164;
  undefined1 **ppuStack_160;
  undefined4 ***pppuStack_15c;
  undefined1 ***pppuStack_158;
  undefined4 ***pppuStack_154;
  undefined4 ***pppuStack_150;
  undefined4 ***pppuStack_14c;
  undefined1 *puStack_148;
  undefined1 **ppuStack_144;
  undefined4 ***pppuStack_140;
  undefined1 ***pppuStack_13c;
  undefined4 ***pppuStack_138;
  undefined4 ***pppuStack_134;
  undefined4 ***pppuStack_130;
  undefined1 *puStack_12c;
  undefined1 **ppuStack_128;
  undefined4 ***pppuStack_124;
  undefined1 ***pppuStack_120;
  undefined4 ***pppuStack_11c;
  undefined4 ***pppuStack_118;
  undefined4 ***pppuStack_114;
  undefined1 *puStack_110;
  undefined1 **ppuStack_10c;
  undefined4 ***pppuStack_108;
  undefined1 ***pppuStack_104;
  undefined4 ***pppuStack_100;
  undefined4 ***pppuStack_fc;
  undefined4 ***pppuStack_f8;
  undefined1 *puStack_f4;
  undefined1 **ppuStack_f0;
  undefined4 ***pppuStack_ec;
  undefined1 ***pppuStack_e8;
  undefined4 ***pppuStack_e4;
  undefined4 ***pppuStack_e0;
  undefined4 ***pppuStack_dc;
  undefined1 *puStack_d8;
  undefined1 **ppuStack_d4;
  undefined4 ***pppuStack_d0;
  undefined1 ***pppuStack_cc;
  undefined4 ***pppuStack_c8;
  undefined1 ***pppuStack_c4;
  undefined1 **ppuStack_c0;
  undefined1 *puStack_bc;
  undefined1 **ppuStack_b8;
  undefined4 *puStack_b4;
  undefined4 **ppuStack_b0;
  undefined1 ***pppuStack_ac;
  undefined1 **ppuStack_a8;
  undefined4 *puStack_a4;
  undefined1 *puStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined4 **ppuStack_94;
  undefined1 **ppuStack_90;
  undefined4 *puStack_8c;
  undefined1 *puStack_88;
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58 [12];
  undefined4 local_4c [3];
  undefined1 *local_40 [16];
  
  local_74 = local_40;
  uStack_78 = param_2;
  puStack_7c = (undefined4 *)0x100ab202;
  FUN_102bfb50();
  local_64 = 0;
  puStack_7c = local_4c;
  local_60 = 0;
  puStack_80 = &local_70;
  local_5c = 0x3f800000;
  puStack_84 = local_40;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  puStack_88 = (undefined1 *)0x100ab232;
  FUN_102c0370();
  puStack_88 = local_58;
  puStack_8c = &local_64;
  ppuStack_90 = local_40;
  ppuStack_94 = (undefined4 **)0x100ab246;
  FUN_102c0370();
  local_74 = (undefined4 *)0xbf800000;
  uStack_78 = 0;
  puStack_7c = (undefined4 *)0xff;
  puStack_80 = (undefined4 *)0xff;
  puStack_84 = (undefined4 *)0xff;
  puStack_88 = local_58;
  puStack_8c = local_4c;
  ppuStack_90 = (undefined1 **)0x100ab27b;
  (**(code **)(*DAT_104f31ac + 0xc))();
  puStack_8c = (undefined4 *)0x0;
  ppuStack_90 = (undefined1 **)&local_74;
  puStack_88 = (undefined1 *)0x3f800000;
  ppuStack_94 = &puStack_80;
  puStack_84 = (undefined4 *)0x3f800000;
  uStack_78 = 0x3f800000;
  puStack_98 = &local_5c;
  puStack_80 = (undefined4 *)0x0;
  puStack_7c = (undefined4 *)0x0;
  puStack_9c = (undefined4 *)0x100ab2aa;
  FUN_102c0370();
  puStack_9c = &local_68;
  puStack_a4 = &local_5c;
  ppuStack_a8 = (undefined1 **)0x100ab2be;
  puStack_a0 = (undefined1 *)&puStack_8c;
  FUN_102c0370();
  ppuStack_90 = (undefined1 **)0xbf800000;
  ppuStack_94 = (undefined4 **)0x0;
  puStack_98 = (undefined4 *)0xff;
  puStack_9c = (undefined4 *)0xff;
  puStack_a0 = (undefined1 *)0xff;
  puStack_a4 = &local_68;
  ppuStack_a8 = (undefined1 **)&local_74;
  pppuStack_ac = (undefined1 ***)0x100ab2f3;
  (**(code **)(*DAT_104f31ac + 0xc))();
  ppuStack_a8 = (undefined1 **)0x0;
  pppuStack_ac = &ppuStack_90;
  puStack_a4 = (undefined4 *)0x3f800000;
  puStack_98 = (undefined4 *)0x3f800000;
  ppuStack_b0 = &puStack_9c;
  ppuStack_94 = (undefined4 **)0x3f800000;
  puStack_b4 = &uStack_78;
  puStack_a0 = (undefined1 *)0x0;
  puStack_9c = (undefined4 *)0x0;
  ppuStack_b8 = (undefined1 **)0x100ab322;
  FUN_102c0370();
  ppuStack_b8 = (undefined1 **)&puStack_84;
  ppuStack_c0 = (undefined1 **)&uStack_78;
  pppuStack_c4 = (undefined1 ***)0x100ab336;
  puStack_bc = (undefined1 *)&ppuStack_a8;
  FUN_102c0370();
  pppuStack_ac = (undefined1 ***)0xbf800000;
  ppuStack_b0 = (undefined4 **)0x0;
  puStack_b4 = (undefined4 *)0xff;
  ppuStack_b8 = (undefined1 **)0xff;
  puStack_bc = (undefined1 *)0xff;
  ppuStack_c0 = (undefined1 **)&puStack_84;
  pppuStack_c4 = &ppuStack_90;
  pppuStack_c8 = (undefined4 ***)0x100ab36b;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pppuStack_c4 = (undefined1 ***)0x0;
  pppuStack_c8 = &pppuStack_ac;
  ppuStack_c0 = (undefined1 **)0x0;
  puStack_bc = (undefined1 *)0x0;
  pppuStack_cc = &ppuStack_b8;
  ppuStack_b8 = (undefined1 **)0x0;
  pppuStack_d0 = &ppuStack_94;
  puStack_b4 = (undefined4 *)0x3f800000;
  ppuStack_b0 = (undefined4 **)0x0;
  ppuStack_d4 = (undefined1 **)0x100ab39a;
  FUN_102c0370();
  ppuStack_d4 = &puStack_a0;
  pppuStack_dc = &ppuStack_94;
  pppuStack_e0 = (undefined4 ***)0x100ab3ae;
  puStack_d8 = (undefined1 *)&pppuStack_c4;
  FUN_102c0370();
  pppuStack_c8 = (undefined4 ***)0xbf800000;
  pppuStack_cc = (undefined1 ***)0x0;
  pppuStack_d0 = (undefined4 ***)0xff;
  ppuStack_d4 = (undefined1 **)0xff;
  puStack_d8 = (undefined1 *)0xff;
  pppuStack_dc = (undefined4 ***)&puStack_a0;
  pppuStack_e0 = &pppuStack_ac;
  pppuStack_e4 = (undefined4 ***)0x100ab3e3;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pppuStack_e0 = (undefined4 ***)0x3f800000;
  pppuStack_e4 = &pppuStack_c8;
  pppuStack_dc = (undefined4 ***)0x0;
  pppuStack_d0 = (undefined4 ***)0x0;
  pppuStack_cc = (undefined1 ***)0x0;
  puStack_d8 = (undefined1 *)0x3f800000;
  ppuStack_d4 = (undefined1 **)0x3f800000;
  pppuStack_e8 = &ppuStack_d4;
  pppuStack_ec = &ppuStack_b0;
  ppuStack_f0 = (undefined1 **)0x100ab412;
  FUN_102c0370();
  ppuStack_f0 = &puStack_bc;
  pppuStack_f8 = &ppuStack_b0;
  pppuStack_fc = (undefined4 ***)0x100ab426;
  puStack_f4 = (undefined1 *)&pppuStack_e0;
  FUN_102c0370();
  pppuStack_e4 = (undefined4 ***)0xbf800000;
  pppuStack_e8 = (undefined1 ***)0x0;
  pppuStack_ec = (undefined4 ***)0xff;
  ppuStack_f0 = (undefined1 **)0xff;
  puStack_f4 = (undefined1 *)0xff;
  pppuStack_f8 = (undefined4 ***)&puStack_bc;
  pppuStack_fc = &pppuStack_c8;
  pppuStack_100 = (undefined4 ***)0x100ab45b;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pppuStack_fc = (undefined4 ***)0x3f800000;
  pppuStack_100 = &pppuStack_e4;
  pppuStack_f8 = (undefined4 ***)0x3f800000;
  puStack_f4 = (undefined1 *)0x3f800000;
  pppuStack_104 = &ppuStack_f0;
  ppuStack_f0 = (undefined1 **)0x3f800000;
  pppuStack_108 = &pppuStack_cc;
  pppuStack_ec = (undefined4 ***)0x0;
  pppuStack_e8 = (undefined1 ***)0x3f800000;
  ppuStack_10c = (undefined1 **)0x100ab48a;
  FUN_102c0370();
  ppuStack_10c = &puStack_d8;
  pppuStack_114 = &pppuStack_cc;
  pppuStack_118 = (undefined4 ***)0x100ab49e;
  puStack_110 = (undefined1 *)&pppuStack_fc;
  FUN_102c0370();
  pppuStack_100 = (undefined4 ***)0xbf800000;
  pppuStack_104 = (undefined1 ***)0x0;
  pppuStack_108 = (undefined4 ***)0xff;
  ppuStack_10c = (undefined1 **)0xff;
  puStack_110 = (undefined1 *)0xff;
  pppuStack_114 = (undefined4 ***)&puStack_d8;
  pppuStack_118 = &pppuStack_e4;
  pppuStack_11c = (undefined4 ***)0x100ab4d3;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pppuStack_118 = (undefined4 ***)0x3f800000;
  pppuStack_11c = &pppuStack_100;
  pppuStack_114 = (undefined4 ***)0x3f800000;
  pppuStack_120 = &ppuStack_10c;
  puStack_110 = (undefined1 *)0x0;
  pppuStack_124 = &pppuStack_e8;
  ppuStack_10c = (undefined1 **)0x3f800000;
  pppuStack_108 = (undefined4 ***)0x3f800000;
  pppuStack_104 = (undefined1 ***)0x3f800000;
  ppuStack_128 = (undefined1 **)0x100ab502;
  FUN_102c0370();
  ppuStack_128 = &puStack_f4;
  pppuStack_130 = &pppuStack_e8;
  pppuStack_134 = (undefined4 ***)0x100ab516;
  puStack_12c = (undefined1 *)&pppuStack_118;
  FUN_102c0370();
  pppuStack_11c = (undefined4 ***)0xbf800000;
  pppuStack_120 = (undefined1 ***)0x0;
  pppuStack_124 = (undefined4 ***)0xff;
  ppuStack_128 = (undefined1 **)0xff;
  puStack_12c = (undefined1 *)0xff;
  pppuStack_130 = (undefined4 ***)&puStack_f4;
  pppuStack_134 = &pppuStack_100;
  pppuStack_138 = (undefined4 ***)0x100ab54b;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pppuStack_134 = (undefined4 ***)0x3f800000;
  pppuStack_138 = &pppuStack_11c;
  pppuStack_130 = (undefined4 ***)0x0;
  pppuStack_13c = &ppuStack_128;
  puStack_12c = (undefined1 *)0x0;
  pppuStack_120 = (undefined1 ***)0x0;
  pppuStack_140 = &pppuStack_104;
  ppuStack_128 = (undefined1 **)0x3f800000;
  pppuStack_124 = (undefined4 ***)0x3f800000;
  ppuStack_144 = (undefined1 **)0x100ab57a;
  FUN_102c0370();
  ppuStack_144 = &puStack_110;
  pppuStack_14c = &pppuStack_104;
  pppuStack_150 = (undefined4 ***)0x100ab58e;
  puStack_148 = (undefined1 *)&pppuStack_134;
  FUN_102c0370();
  pppuStack_138 = (undefined4 ***)0xbf800000;
  pppuStack_13c = (undefined1 ***)0x0;
  pppuStack_140 = (undefined4 ***)0xff;
  ppuStack_144 = (undefined1 **)0xff;
  puStack_148 = (undefined1 *)0xff;
  pppuStack_14c = (undefined4 ***)&puStack_110;
  pppuStack_150 = &pppuStack_11c;
  pppuStack_154 = (undefined4 ***)0x100ab5c3;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pppuStack_150 = (undefined4 ***)0x3f800000;
  pppuStack_154 = &pppuStack_138;
  pppuStack_14c = (undefined4 ***)0x0;
  pppuStack_158 = &ppuStack_144;
  puStack_148 = (undefined1 *)0x0;
  ppuStack_144 = (undefined1 **)0x0;
  pppuStack_15c = &pppuStack_120;
  pppuStack_140 = (undefined4 ***)0x0;
  pppuStack_13c = (undefined1 ***)0x0;
  ppuStack_160 = (undefined1 **)0x100ab5f2;
  FUN_102c0370();
  ppuStack_160 = &puStack_12c;
  pppuStack_168 = &pppuStack_120;
  pppuStack_16c = (undefined4 ***)0x100ab606;
  puStack_164 = (undefined1 *)&pppuStack_150;
  FUN_102c0370();
  pppuStack_154 = (undefined4 ***)0xbf800000;
  pppuStack_158 = (undefined1 ***)0x0;
  pppuStack_15c = (undefined4 ***)0xff;
  ppuStack_160 = (undefined1 **)0xff;
  puStack_164 = (undefined1 *)0xff;
  pppuStack_168 = (undefined4 ***)&puStack_12c;
  pppuStack_16c = &pppuStack_138;
  pppuStack_170 = (undefined4 ***)0x100ab63b;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pppuStack_16c = (undefined4 ***)0x3f800000;
  pppuStack_170 = &pppuStack_154;
  pppuStack_168 = (undefined4 ***)0x0;
  pppuStack_174 = &ppuStack_160;
  ppuStack_160 = (undefined1 **)0x0;
  pppuStack_15c = (undefined4 ***)0x0;
  pppuStack_178 = &pppuStack_13c;
  puStack_164 = (undefined1 *)0x3f800000;
  pppuStack_158 = (undefined1 ***)0x3f800000;
  ppuStack_17c = (undefined1 **)0x100ab66a;
  FUN_102c0370();
  ppuStack_17c = &puStack_148;
  pppuStack_184 = &pppuStack_13c;
  pppuStack_188 = (undefined4 ***)0x100ab67e;
  puStack_180 = (undefined1 *)&pppuStack_16c;
  FUN_102c0370();
  pppuStack_170 = (undefined4 ***)0xbf800000;
  pppuStack_174 = (undefined1 ***)0x0;
  pppuStack_178 = (undefined4 ***)0xff;
  ppuStack_17c = (undefined1 **)0xff;
  puStack_180 = (undefined1 *)0xff;
  pppuStack_184 = (undefined4 ***)&puStack_148;
  pppuStack_188 = &pppuStack_154;
  pppuStack_18c = (undefined4 ***)0x100ab6b3;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pppuStack_188 = (undefined4 ***)0x3f800000;
  pppuStack_18c = &pppuStack_170;
  pppuStack_184 = (undefined4 ***)0x3f800000;
  puStack_180 = (undefined1 *)0x3f800000;
  pppuStack_190 = &ppuStack_17c;
  ppuStack_17c = (undefined1 **)0x0;
  pppuStack_194 = &pppuStack_158;
  pppuStack_178 = (undefined4 ***)0x3f800000;
  pppuStack_174 = (undefined1 ***)0x3f800000;
  ppuStack_198 = (undefined1 **)0x100ab6e2;
  FUN_102c0370();
  ppuStack_198 = &puStack_164;
  pppuStack_1a0 = &pppuStack_158;
  pppuStack_1a4 = (undefined4 ***)0x100ab6f6;
  puStack_19c = (undefined1 *)&pppuStack_188;
  FUN_102c0370();
  pppuStack_18c = (undefined4 ***)0xbf800000;
  pppuStack_190 = (undefined1 ***)0x0;
  pppuStack_194 = (undefined4 ***)0xff;
  ppuStack_198 = (undefined1 **)0xff;
  puStack_19c = (undefined1 *)0xff;
  pppuStack_1a0 = (undefined4 ***)&puStack_164;
  pppuStack_1a4 = &pppuStack_170;
  pppuStack_1a8 = (undefined4 ***)0x100ab72b;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pppuStack_1a4 = (undefined4 ***)0x3f800000;
  pppuStack_1a8 = &pppuStack_18c;
  pppuStack_1a0 = (undefined4 ***)0x3f800000;
  pppuStack_1ac = &ppuStack_198;
  puStack_19c = (undefined1 *)0x0;
  ppuStack_198 = (undefined1 **)0x0;
  pppuStack_1b0 = &pppuStack_174;
  pppuStack_190 = (undefined1 ***)0x0;
  pppuStack_194 = (undefined4 ***)0x3f800000;
  ppuStack_1b4 = (undefined1 **)0x100ab75a;
  FUN_102c0370();
  ppuStack_1b4 = &puStack_180;
  pppuStack_1bc = &pppuStack_174;
  pppuStack_1c0 = (undefined4 ***)0x100ab76e;
  puStack_1b8 = (undefined1 *)&pppuStack_1a4;
  FUN_102c0370();
  pppuStack_1a8 = (undefined4 ***)0xbf800000;
  pppuStack_1ac = (undefined1 ***)0x0;
  pppuStack_1b0 = (undefined4 ***)0xff;
  ppuStack_1b4 = (undefined1 **)0xff;
  puStack_1b8 = (undefined1 *)0xff;
  pppuStack_1bc = (undefined4 ***)&puStack_180;
  pppuStack_1c0 = &pppuStack_18c;
  pppuStack_1c4 = (undefined4 ***)0x100ab7a3;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pppuStack_1c0 = (undefined4 ***)0x3f800000;
  pppuStack_1c4 = &pppuStack_1a8;
  pppuStack_1bc = (undefined4 ***)0x3f000000;
  pppuStack_1c8 = &ppuStack_1b4;
  puStack_1b8 = (undefined1 *)0x0;
  pppuStack_1cc = &pppuStack_190;
  pppuStack_1ac = (undefined1 ***)0x0;
  ppuStack_1b4 = (undefined1 **)0x3f000000;
  pppuStack_1b0 = (undefined4 ***)0x3f000000;
  ppuStack_1d0 = (undefined1 **)0x100ab7d8;
  FUN_102c0370();
  ppuStack_1d0 = &puStack_19c;
  pppuStack_1d8 = &pppuStack_190;
  pppuStack_1dc = (undefined4 ***)0x100ab7ec;
  puStack_1d4 = (undefined1 *)&pppuStack_1c0;
  FUN_102c0370();
  pppuStack_1c4 = (undefined4 ***)0xbf800000;
  pppuStack_1c8 = (undefined1 ***)0x0;
  pppuStack_1cc = (undefined4 ***)0x0;
  ppuStack_1d0 = (undefined1 **)0x0;
  puStack_1d4 = (undefined1 *)0xff;
  pppuStack_1d8 = (undefined4 ***)&puStack_19c;
  pppuStack_1dc = &pppuStack_1a8;
  pppuStack_1e0 = (undefined4 ***)0x100ab81b;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pppuStack_1dc = (undefined4 ***)0x3f000000;
  pppuStack_1e0 = &pppuStack_1c4;
  pppuStack_1d8 = (undefined4 ***)0x3f800000;
  pppuStack_1e4 = &ppuStack_1d0;
  puStack_1d4 = (undefined1 *)0x0;
  pppuStack_1e8 = &pppuStack_1ac;
  pppuStack_1c8 = (undefined1 ***)0x0;
  ppuStack_1d0 = (undefined1 **)0x3f000000;
  pppuStack_1cc = (undefined4 ***)0x3f000000;
  ppuStack_1ec = (undefined1 **)0x100ab850;
  FUN_102c0370();
  ppuStack_1ec = &puStack_1b8;
  pppuStack_1f4 = &pppuStack_1ac;
  pppuStack_1f8 = (undefined4 ***)0x100ab864;
  puStack_1f0 = (undefined1 *)&pppuStack_1dc;
  FUN_102c0370();
  pppuStack_1e0 = (undefined4 ***)0xbf800000;
  pppuStack_1e4 = (undefined1 ***)0x0;
  pppuStack_1e8 = (undefined4 ***)0x0;
  ppuStack_1ec = (undefined1 **)0xff;
  puStack_1f0 = (undefined1 *)0x0;
  pppuStack_1f4 = (undefined4 ***)&puStack_1b8;
  pppuStack_1f8 = &pppuStack_1c4;
  (**(code **)(*DAT_104f31ac + 0xc))();
  pppuStack_1f8 = (undefined4 ***)0x3f000000;
  pppuStack_1f4 = (undefined4 ***)0x3f000000;
  puStack_1f0 = (undefined1 *)0x3eb33333;
  ppuStack_1ec = (undefined1 **)0x3f000000;
  pppuStack_1e8 = (undefined4 ***)0x3f000000;
  pppuStack_1e4 = (undefined1 ***)0x0;
  FUN_102c0370(&pppuStack_1c8,&ppuStack_1ec,&pppuStack_1e0);
  FUN_102c0370(&pppuStack_1c8,&pppuStack_1f8,&puStack_1d4);
  (**(code **)(*DAT_104f31ac + 0xc))(&pppuStack_1e0,&puStack_1d4,0,0,0xff,0,0xbf800000);
  return;
}



int __thiscall FUN_100ab920(int *param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  int in_EAX;
  DWORD DVar3;
  DWORD DVar4;
  
  if (*(char *)((int)param_1 + 0xda) != '\0') {
    return in_EAX;
  }
  DVar3 = GetCurrentThreadId();
  if (DVar3 != DAT_1050d2e4) {
    DVar4 = 0;
    LOCK();
    if (DAT_1050d2e4 == 0) {
      DAT_1050d2e4 = DVar3;
    }
    else {
      DVar4 = DAT_1050d2e4;
    }
    UNLOCK();
    if (DVar4 != 0) {
      CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_1050d2e4,DVar3,0);
      goto LAB_100ab96c;
    }
  }
  DAT_1050d2e8 = DAT_1050d2e8 + 1;
LAB_100ab96c:
  cVar1 = (**(code **)(*param_2 + 0x6c))();
  if (cVar1 == '\0') {
    sVar2 = (**(code **)(*param_2 + 0x20))();
    if (sVar2 != -1) {
      (**(code **)(*param_2 + 0x70))(1);
      (**(code **)(*param_1 + 0x5c))(sVar2,param_2);
    }
    DAT_1050d2e8 = DAT_1050d2e8 + -1;
    if (DAT_1050d2e8 == 0) {
      LOCK();
      DAT_1050d2e4 = 0;
      UNLOCK();
    }
  }
  else {
    DAT_1050d2e8 = DAT_1050d2e8 + -1;
    if (DAT_1050d2e8 == 0) {
      LOCK();
      DAT_1050d2e4 = 0;
      UNLOCK();
      return 0;
    }
  }
  return DAT_1050d2e8;
}



void __fastcall FUN_100ab9f0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  (**(code **)(*(int *)param_1[1] + 0x38))(DAT_1050d098);
  (**(code **)(*(int *)param_1[2] + 0xc))(0x43700000);
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar2);
  }
  return;
}



undefined2 * __thiscall FUN_100aba60(int param_1,ushort param_2)

{
  if ((DAT_1050c8b8 & 1) == 0) {
    DAT_1050c8b8 = DAT_1050c8b8 | 1;
    DAT_1050c8b0 = 0xffff;
    DAT_1050c8b2 = 0xffff;
    DAT_1050c8b4 = 0xffff;
    DAT_1050c8b6 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1050c8b0;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 10);
}



void __thiscall FUN_100abac0(int *param_1,int param_2)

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
        uVar1 = 1;
      }
      for (; (int)uVar1 < (int)uVar3; uVar1 = uVar1 * 2) {
      }
    }
    else {
      uVar1 = ((int)(uVar3 - 1) / iVar2 + 1) * iVar2;
    }
    param_1[1] = uVar1;
    if ((int)(uVar1 & 0xffff) < (int)uVar3) {
      if (((short)uVar1 == 0) && ((int)uVar3 < 0x10000)) {
        param_1[1] = uVar1 - 1;
      }
      else {
        if ((uVar3 & 0xffff) != uVar3) {
          return;
        }
        do {
          uVar1 = (int)(param_1[1] + uVar3) / 2;
          param_1[1] = uVar1;
        } while ((int)(uVar1 & 0xffff) < (int)uVar3);
      }
    }
    if (*param_1 != 0) {
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x10c);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x10c);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_100abb90(int *param_1,int param_2)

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
    param_1[1] = uVar1;
    if ((int)(uVar1 & 0xffff) < (int)uVar3) {
      if (((short)uVar1 == 0) && ((int)uVar3 < 0x10000)) {
        param_1[1] = uVar1 - 1;
      }
      else {
        if ((uVar3 & 0xffff) != uVar3) {
          return;
        }
        do {
          uVar1 = (int)(param_1[1] + uVar3) / 2;
          param_1[1] = uVar1;
        } while ((int)(uVar1 & 0xffff) < (int)uVar3);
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



void __thiscall
FUN_100abc50(int param_1,ushort param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  
  puVar5 = (ushort *)
           ((uint)*(ushort *)(*(int *)(param_1 + 4) + (uint)param_2 * 10) * 0x10 +
           *(int *)(param_1 + 0x20));
  uVar1 = *puVar5;
  iVar6 = 1 << (*(byte *)(param_1 + 0x6a + (uint)uVar1 * 2) & 0x1f);
  iVar2 = (int)(0x100 / (longlong)iVar6);
  uVar4 = (uint)puVar5[1];
  iVar3 = (int)((longlong)(ulonglong)uVar4 / (longlong)iVar2);
  *param_3 = (uVar4 - iVar3 * iVar2) * iVar6 + ((uint)uVar1 + (uint)(uVar1 >> 2) * -4) * 0x100;
  *param_4 = iVar3 * iVar6 + (uint)(uVar1 >> 2) * 0x100;
  *param_5 = iVar6;
  *param_6 = iVar6;
  return;
}



void FUN_100abce0(int *param_1)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  
  if (*param_1 == 1) {
    Msg("Shadow color %d %d %d\n",DAT_1050d060,DAT_1050d061,DAT_1050d062);
    return;
  }
  if (*param_1 == 4) {
    lVar1 = _atol((char *)param_1[0x103]);
    pcVar2 = "";
    if (2 < *param_1) {
      pcVar2 = (char *)param_1[0x104];
    }
    lVar3 = _atol(pcVar2);
    if (*param_1 < 4) {
      pcVar2 = "";
    }
    else {
      pcVar2 = (char *)param_1[0x105];
    }
    lVar4 = _atol(pcVar2);
    FUN_100aa8f0(lVar1,lVar3,lVar4);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100abd80(int *param_1,ushort param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  float unaff_EBX;
  float unaff_EBP;
  undefined4 *puVar11;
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
  float local_24;
  float fStack_20;
  float fStack_1c;
  undefined1 local_18 [4];
  undefined1 auStack_14 [20];
  
  puVar11 = (undefined4 *)((uint)param_2 * 0x10c + param_1[0xb]);
  piVar7 = (int *)FUN_100a2480(*puVar11);
  if (piVar7 == (int *)0x0) {
    DevWarning("%s(): Skipping shadow with invalid client renderable (shadow handle %d)\n",
               "CClientShadowMgr::UpdateShadowDirectionFromLocalLightSource",(uint)param_2);
    return;
  }
  (**(code **)(*piVar7 + 0x58))(&local_24,local_18);
  fStack_74 = (fStack_20 + fStack_2c) * 0.5;
  fStack_70 = (fStack_1c + fStack_28) * 0.5;
  fStack_6c = local_24;
  fVar1 = (float)puVar11[0x24];
  if (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) {
    iVar8 = 0;
    if ((_DAT_1050cbb4 & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar2 = *DAT_104f31a0;
    iVar8 = *(int *)((iVar8 + 3) * 0x10 + DAT_1050cbbc);
    uVar9 = (**(code **)(*piVar7 + 4))
                      (local_18 + -0x68,auStack_14,CONCAT31((int3)((uint)iVar8 >> 8),iVar8 != 0));
    cVar6 = (**(code **)(iVar2 + 100))(uVar9);
    if (cVar6 == '\0') {
      unaff_EBP = 3.4028235e+38;
      unaff_EBX = 3.4028235e+38;
      uStack_78 = 3.4028235e+38;
    }
  }
  if ((float)puVar11[0x24] == 3.4028235e+38) {
    puVar11[0x1e] = unaff_EBP;
    puVar11[0x1f] = unaff_EBX;
    puVar11[0x20] = uStack_78;
    puVar11[0x21] = unaff_EBP;
    puVar11[0x22] = unaff_EBX;
    puVar11[0x23] = uStack_78;
    puVar11[0x24] = 0x3f800000;
    goto LAB_100ac274;
  }
  if (1.0 <= (float)puVar11[0x24]) {
    fVar1 = (float)puVar11[0x24];
    if (!(NAN(fVar1) || 1.0 < fVar1 == (fVar1 == 1.0))) {
      if (1.0 < (unaff_EBX - (float)puVar11[0x1f]) * (unaff_EBX - (float)puVar11[0x1f]) +
                (uStack_78 - (float)puVar11[0x20]) * (uStack_78 - (float)puVar11[0x20]) +
                (unaff_EBP - (float)puVar11[0x1e]) * (unaff_EBP - (float)puVar11[0x1e])) {
        puVar11[0x21] = unaff_EBP;
        puVar11[0x22] = unaff_EBX;
        puVar11[0x23] = uStack_78;
        puVar11[0x24] = 0;
      }
      unaff_EBP = (float)puVar11[0x1e];
      unaff_EBX = (float)puVar11[0x1f];
      uStack_78 = (float)puVar11[0x20];
    }
    goto LAB_100ac274;
  }
  iVar8 = 0;
  if ((_DAT_1050cac4 & 0x200) != 0) {
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10) / *(float *)(iVar8 * 0x10 + 0x2c + DAT_1050cacc) +
          (float)puVar11[0x24];
  puVar11[0x24] = fVar1;
  if (fVar1 <= 1.0) {
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  fStack_5c = (float)puVar11[0x1e];
  puVar11[0x24] = fVar1;
  fStack_58 = (float)puVar11[0x1f];
  fStack_54 = (float)puVar11[0x20];
  fStack_68 = (float)puVar11[0x21];
  fStack_64 = (float)puVar11[0x22];
  fStack_60 = (float)puVar11[0x23];
  if (fStack_5c == 3.4028235e+38) {
    pfVar10 = (float *)(**(code **)(*param_1 + 0x78))();
    fStack_5c = fStack_74 - *pfVar10 * 200.0;
    fStack_58 = fStack_70 - pfVar10[1] * 200.0;
    fStack_54 = fStack_6c - pfVar10[2] * 200.0;
  }
  if (fStack_68 == 3.4028235e+38) {
    pfVar10 = (float *)(**(code **)(*param_1 + 0x78))();
    fStack_68 = fStack_74 - *pfVar10 * 200.0;
    fStack_64 = fStack_70 - pfVar10[1] * 200.0;
    fStack_60 = fStack_6c - pfVar10[2] * 200.0;
  }
  fStack_38 = fStack_74 - (float)puVar11[0x1e];
  fStack_34 = fStack_70 - (float)puVar11[0x1f];
  fStack_30 = fStack_6c - (float)puVar11[0x20];
  (*(code *)PTR_FUN_104d4da8)();
  fStack_44 = fStack_74 - (float)puVar11[0x21];
  fStack_40 = fStack_70 - (float)puVar11[0x22];
  fStack_3c = fStack_6c - (float)puVar11[0x23];
  (*(code *)PTR_FUN_104d4da8)();
  if (0.0 <= fStack_40 * fStack_34 + fStack_3c * fStack_30 + fStack_44 * fStack_38) {
    fVar1 = (float)puVar11[0x24];
    fVar3 = (fStack_68 - fStack_5c) * fVar1;
    fVar4 = (fStack_64 - fStack_58) * fVar1;
    fVar1 = (fStack_60 - fStack_54) * fVar1;
LAB_100ac1af:
    unaff_EBP = fVar3 + fStack_5c;
    unaff_EBX = fVar4 + fStack_58;
    uStack_78 = fVar1 + fStack_54;
  }
  else {
    fVar5 = fStack_6c + 200.0;
    fVar1 = (float)puVar11[0x24] + (float)puVar11[0x24];
    if ((float)puVar11[0x24] < 0.5) {
      fVar3 = (fStack_74 - fStack_5c) * fVar1;
      fVar4 = (fStack_70 - fStack_58) * fVar1;
      fVar1 = (fVar5 - fStack_54) * fVar1;
      goto LAB_100ac1af;
    }
    fVar1 = fVar1 - 1.0;
    unaff_EBP = (fStack_68 - fStack_74) * fVar1 + fStack_74;
    unaff_EBX = (fStack_64 - fStack_70) * fVar1 + fStack_70;
    uStack_78 = (fStack_60 - fVar5) * fVar1 + fVar5;
  }
  fVar1 = (float)puVar11[0x24];
  if (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) {
    puVar11[0x1e] = puVar11[0x21];
    puVar11[0x1f] = puVar11[0x22];
    puVar11[0x20] = puVar11[0x23];
  }
LAB_100ac274:
  if (unaff_EBP == 3.4028235e+38) {
    pfVar10 = (float *)(**(code **)(*param_1 + 0x78))();
    unaff_EBP = fStack_74 - *pfVar10 * 200.0;
    unaff_EBX = fStack_70 - pfVar10[1] * 200.0;
    uStack_78 = fStack_6c - pfVar10[2] * 200.0;
  }
  fStack_50 = fStack_74 - unaff_EBP;
  fStack_4c = fStack_70 - unaff_EBX;
  fStack_48 = fStack_6c - uStack_78;
  (*(code *)PTR_FUN_104d4da8)();
  iVar8 = 0;
  if ((_DAT_1050cc2c & 0x200) != 0) {
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fStack_48 = *(float *)(iVar8 * 0x10 + 0x2c + DAT_1050cc34) * fStack_48;
  (*(code *)PTR_FUN_104d4da8)();
  iVar8 = 0;
  puVar11[0x15] = fStack_50;
  puVar11[0x16] = fStack_4c;
  puVar11[0x17] = fStack_48;
  if ((_DAT_1050cb3c & 0x200) != 0) {
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar8 + 3) * 0x10 + DAT_1050cb44) != 0) {
    FUN_100bcdf0(local_18 + -0x68,&fStack_74,0xff,0xff,0,0,0);
  }
  return;
}



void __thiscall FUN_100ac3a0(int param_1,ushort param_2,uint param_3)

{
  (**(code **)(*DAT_104f31cc + 0x3c))
            (*(undefined2 *)(*(int *)(param_1 + 0x2c) + 4 + (uint)param_2 * 0x10c),param_3);
  *(uint *)(*(int *)(param_1 + 0x2c) + 0xac + (uint)param_2 * 0x10c) = param_3 & 0xff;
  return;
}



void FUN_100ac3e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0 [4];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_80 [4];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  FUN_102bca50(param_3,local_b0);
  FUN_102bb760(&DAT_1056cff0,3,local_b0);
  puVar3 = local_b0;
  puVar4 = local_80;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  local_80[0] = local_b0[1];
  local_70 = local_9c;
  local_60 = local_8c;
  local_80[1] = local_b0[2];
  local_6c = local_98;
  local_5c = local_88;
  local_80[2] = local_b0[0];
  local_68 = local_a0;
  local_58 = local_90;
  uVar1 = FUN_102c07f0(local_40);
  FUN_102bf850(uVar1);
  FUN_102c02d0(param_1,param_2,&local_bc);
  *(float *)(param_1 + 0xc) = local_bc * -1.0;
  *(float *)(param_1 + 0x1c) = local_b8 * -1.0;
  *(float *)(param_1 + 0x2c) = local_b4 * -1.0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  return;
}



void FUN_100ac500(undefined4 param_1,int param_2)

{
  undefined1 local_80 [64];
  undefined1 local_40 [64];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,
             "CClientShadowMgr::BuildPerspectiveWorldToFlashlightMatrix",0,"Flashlight Shadows",
             false,4);
  FUN_100ac3e0(local_80,param_2,param_2 + 0xc);
  FUN_102c0860(local_40,*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28),
               *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20));
  FUN_102c0050(local_40,local_80,param_1);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100ac5a0(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1050cca4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1050ccac) == 0) {
                    // WARNING: Could not recover jumptable at 0x100ac5f3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_104f31cc + 0x30))();
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_100ac600(int param_1,int *param_2,uint param_3,float *param_4,float *param_5,float *param_6,
            float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float afStack_c [3];
  
  pfVar9 = (float *)(**(code **)(*param_2 + 4))();
  fVar4 = pfVar9[2];
  pfVar12 = param_4 + 2;
  if (0.0 <= *param_7) {
    fVar1 = *param_5;
    fVar5 = *param_4 * fVar1;
    fVar6 = param_4[1] * fVar1;
    fVar1 = *pfVar12 * fVar1;
    afStack_c[0] = -1.0;
  }
  else {
    fVar1 = *param_6;
    fVar5 = *param_4 * fVar1;
    fVar6 = param_4[1] * fVar1;
    fVar1 = *pfVar12 * fVar1;
    afStack_c[0] = 1.0;
  }
  if (0.0 <= param_7[1]) {
    fVar2 = param_5[1];
    fVar7 = param_4[3] * fVar2;
    fVar8 = param_4[4] * fVar2;
    fVar2 = fVar2 * param_4[5];
    afStack_c[1] = -1.0;
  }
  else {
    fVar2 = param_6[1];
    fVar7 = param_4[3] * fVar2;
    fVar8 = param_4[4] * fVar2;
    fVar2 = fVar2 * param_4[5];
    afStack_c[1] = 1.0;
  }
  if (0.0 <= param_7[2]) {
    fVar3 = param_5[2];
    fStack_24 = param_4[6] * fVar3;
    fStack_20 = param_4[7] * fVar3;
    fVar3 = param_4[8] * fVar3;
    afStack_c[2] = -1.0;
  }
  else {
    fVar3 = param_6[2];
    fStack_24 = param_4[6] * fVar3;
    fStack_20 = param_4[7] * fVar3;
    fVar3 = param_4[8] * fVar3;
    afStack_c[2] = 1.0;
  }
  fStack_20 = fStack_20 + fVar8 + fVar6 + pfVar9[1];
  fStack_24 = fStack_24 + fVar7 + fVar5 + *pfVar9;
  iVar10 = 0;
  if ((_DAT_1050cca4 & 0x200) != 0) {
    iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar10 + 3) * 0x10 + DAT_1050ccac) == 0) {
    (**(code **)(*DAT_104f31cc + 0x30))
              (*(undefined2 *)((param_3 & 0xffff) * 0x10c + 4 + *(int *)(param_1 + 0x2c)));
  }
  iVar10 = 0;
  do {
    fStack_10 = afStack_c[iVar10];
    iVar11 = 0;
    fStack_18 = pfVar12[-2] * fStack_10;
    fStack_14 = pfVar12[-1] * fStack_10;
    fStack_10 = fStack_10 * *pfVar12;
    fVar5 = fStack_10 * (fVar2 + fVar1 + fVar4 + fVar3);
    fVar7 = fStack_20 * fStack_14;
    fVar6 = fStack_18 * fStack_24;
    if ((_DAT_1050cca4 & 0x200) != 0) {
      iVar11 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar11 + 3) * 0x10 + DAT_1050ccac) == 0) {
      (**(code **)(*DAT_104f31cc + 0x34))
                (*(undefined2 *)((param_3 & 0xffff) * 0x10c + 4 + *(int *)(param_1 + 0x2c)),
                 &fStack_18,fVar6 + fVar5 + fVar7);
    }
    iVar10 = iVar10 + 1;
    pfVar12 = pfVar12 + 3;
  } while (iVar10 < 3);
  iVar11 = (param_3 & 0xffff) * 0x10c;
  iVar10 = FUN_100a24b0(*(undefined4 *)(iVar11 + *(int *)(param_1 + 0x2c)));
  if ((iVar10 != 0) && (*(char *)(iVar10 + 0x4b0) != '\0')) {
    fStack_18 = -*(float *)(iVar10 + 0x4a0);
    fStack_14 = -*(float *)(iVar10 + 0x4a4);
    fStack_10 = -*(float *)(iVar10 + 0x4a8);
    fVar4 = *(float *)(iVar10 + 0x4ac);
    iVar10 = 0;
    if ((_DAT_1050cca4 & 0x200) != 0) {
      iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar10 + 3) * 0x10 + DAT_1050ccac) == 0) {
      (**(code **)(*DAT_104f31cc + 0x34))
                (*(undefined2 *)(iVar11 + 4 + *(int *)(param_1 + 0x2c)),&fStack_18,-fVar4 - 0.5);
    }
  }
  return;
}



char __thiscall FUN_100ac910(int param_1,ushort param_2)

{
  ushort uVar1;
  
  if (param_2 == 0xffff) {
    return '\0';
  }
  uVar1 = *(ushort *)((uint)param_2 * 0x10c + 8 + *(int *)(param_1 + 0x2c));
  if ((uVar1 & 4) == 0) {
    return (-((uVar1 & 0x10) != 0) & 3U) + 1;
  }
  return (*(char *)(param_1 + 0xd8) != '\0') + '\x01';
}



char __thiscall FUN_100ac960(int param_1,int *param_2)

{
  ushort uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x20))();
  if (uVar1 == 0xffff) {
    return '\0';
  }
  uVar1 = *(ushort *)((uint)uVar1 * 0x10c + 8 + *(int *)(param_1 + 0x2c));
  if ((uVar1 & 4) == 0) {
    return (-((uVar1 & 0x10) != 0) & 3U) + 1;
  }
  return (*(char *)(param_1 + 0xd8) != '\0') + '\x01';
}



void __fastcall
FUN_100ac9c0(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 *param_4,float param_5)

{
  float *in_EAX;
  int *piVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_1c;
  undefined1 local_1b;
  
  local_60 = *param_4;
  local_1c = 0;
  local_1b = 1;
  local_5c = param_4[1];
  local_58 = param_4[2];
  local_50 = *in_EAX * param_5;
  local_4c = in_EAX[1] * param_5;
  local_48 = param_5 * in_EAX[2];
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_30 = SQRT(*param_2 * *param_2 + param_2[1] * param_2[1]) * 0.5;
  local_2c = local_30;
  local_28 = local_30;
  piVar1 = (int *)(**(code **)(*DAT_104f319c + 0xa8))();
  (**(code **)(*piVar1 + 0x10))(&local_60,param_3,0);
  return;
}



void FUN_100aca60(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_10078080();
  FUN_10078080();
  (**(code **)(*DAT_104f31ac + 0xc))(local_c,local_18,param_1,param_2,param_3,0,0xbf800000);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_100acaf0(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 ***pppuVar8;
  undefined1 **ppuVar9;
  float **ppfVar10;
  int iVar11;
  float *pfVar12;
  undefined1 **unaff_EBP;
  int iVar13;
  float *unaff_ESI;
  undefined1 *unaff_EDI;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float fStack00000088;
  float in_stack_0000008c;
  float in_stack_00000090;
  float in_stack_00000094;
  float in_stack_000000b0;
  float fStack000001b0;
  float afStack_17ac [154];
  float afStack_1544 [46];
  undefined4 uStack_148c;
  undefined4 uStack_1488;
  undefined4 uStack_1484;
  undefined4 uStack_1480;
  undefined4 uStack_147c;
  undefined4 uStack_1478;
  undefined4 uStack_1474;
  undefined4 uStack_1470;
  undefined4 uStack_146c;
  undefined4 uStack_1468;
  float *pfStack_1464;
  float *pfStack_1460;
  float **ppfStack_145c;
  undefined4 uStack_1458;
  float *pfStack_1454;
  float *pfStack_1450;
  float *pfStack_144c;
  float *pfStack_1448;
  float *pfStack_1444;
  float fStack_1440;
  float fStack_143c;
  float **ppfStack_1438;
  float *pfStack_1434;
  float fStack_1430;
  float **ppfStack_142c;
  float *pfStack_1428;
  float fStack_1424;
  float fStack_1420;
  undefined1 ***pppuStack_141c;
  undefined1 **ppuStack_1418;
  float fStack_1414;
  undefined1 ***pppuStack_1410;
  undefined1 **ppuStack_140c;
  float fStack_1408;
  float fStack_1404;
  float *pfStack_1400;
  float *pfStack_13fc;
  float fStack_13f8;
  float *pfStack_13f4;
  float *pfStack_13f0;
  float fStack_13ec;
  float fStack_13e8;
  float *pfStack_13e4;
  float *pfStack_13e0;
  float *pfStack_13dc;
  float *pfStack_13d8;
  float *pfStack_13d4;
  float *pfStack_13d0;
  undefined1 *puStack_13cc;
  undefined1 *puStack_13c8;
  float *pfStack_13c4;
  undefined1 **local_13c0;
  float local_13ac;
  float local_13a8;
  float local_13a4;
  float local_13a0;
  float local_139c;
  float local_1398;
  float local_1394;
  float local_1390;
  undefined1 *local_138c;
  float local_1388 [6];
  float local_1370;
  float local_136c;
  float local_1368;
  float local_1364;
  float local_1360;
  float local_135c;
  float local_1358;
  float local_1354;
  float local_1350;
  float local_134c;
  float local_1348;
  float fStack_1338;
  float local_1334;
  float local_1330;
  float local_132c;
  float local_1328;
  float local_1324;
  float local_1320;
  float local_131c;
  float local_1318;
  float local_1314;
  float local_1310 [4];
  float local_1300;
  float local_12fc;
  float local_12f8;
  float local_12f4;
  float local_12f0;
  float local_12ec;
  float local_12e4;
  float afStack_12e0 [103];
  undefined1 auStack_1144 [4];
  undefined1 auStack_1140 [4];
  float afStack_113c [24];
  float afStack_10dc [4];
  float fStack_10cc;
  float fStack_10c8;
  float fStack_10c4;
  float afStack_1094 [119];
  undefined1 auStack_eb8 [4];
  undefined1 auStack_eb4 [4];
  float afStack_eb0 [26];
  undefined1 local_e48 [64];
  float afStack_e08 [103];
  undefined1 auStack_c6c [4];
  float afStack_c68 [9];
  float afStack_c44 [30];
  float afStack_bcc [4];
  float local_bbc [147];
  undefined1 *local_970 [16];
  float local_930 [147];
  float afStack_6e4 [147];
  float afStack_498 [147];
  float afStack_24c [147];
  
  afStack_24c[0x92] = 2.737207e-29;
  fVar19 = (float10)0;
  local_1334 = (float)fVar19;
  local_1318 = 2.0 / in_stack_000000b0;
  pfVar12 = &fStack00000088;
  pfVar15 = local_1310;
  for (iVar11 = 0xb; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar15 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar15 = pfVar15 + 1;
  }
  local_1314 = in_stack_00000094 + in_stack_0000008c;
  fVar17 = (float10)in_stack_00000090 - (float10)fStack00000088;
  local_12e4 = (float)fVar17;
  fVar18 = (float10)local_12f8;
  iVar11 = 0;
  while( true ) {
    if (iVar11 == 0) {
      local_131c = (float)((float10)local_1310[3] * fVar18);
      local_1320 = (float)((float10)local_1310[2] * fVar18);
      local_1324 = (float)((float10)local_1314 * fVar18);
      local_1330 = (float)(fVar17 * fVar18);
      local_1388[3] = 0.0;
      local_132c = 0.0;
      local_1328 = 0.0;
      local_1388[4] = 0.0;
    }
    else {
      if (iVar11 == 0x30) {
        local_1330 = 0.0;
        local_1324 = 0.0;
        local_1320 = 0.0;
        local_131c = 0.0;
        fVar19 = (float10)local_12f0;
        fVar18 = (float10)local_1310[3] * fVar19;
        fVar22 = (float10)local_1310[2] * fVar19;
        fVar5 = local_1314;
      }
      else {
        fVar17 = (float10)fsin(fVar19);
        fVar19 = (float10)fcos(fVar19);
        local_132c = (float)(fVar17 / fVar19);
        local_13c0 = (undefined1 **)0x100acc42;
        fVar19 = (float10)FUN_10324df0();
        local_1388[3] = (float)fVar19;
        local_1330 = (float)fVar19;
        local_13c0 = (undefined1 **)0x100acc67;
        fVar19 = (float10)FUN_10324df0();
        local_1328 = (float)fVar19;
        local_1388[4] = -1.0 / local_1318;
        local_13c0 = (undefined1 **)0x100acc8f;
        fVar19 = (float10)FUN_10324df0();
        local_131c = (float)(fVar19 * (float10)local_1310[3]);
        local_13c0 = (undefined1 **)0x100accb1;
        fVar19 = (float10)FUN_10324df0();
        local_1320 = (float)(fVar19 * (float10)local_1310[2]);
        local_13c0 = (undefined1 **)0x100accd3;
        fVar19 = (float10)FUN_10324df0();
        local_1324 = (float)(fVar19 * (float10)local_1314);
        local_13c0 = (undefined1 **)0x100accf5;
        fVar17 = (float10)FUN_10324df0();
        fVar17 = fVar17 * (float10)local_12e4;
        local_1330 = (float)fVar17;
        fVar19 = (float10)local_132c;
        fVar18 = (float10)local_131c * fVar19;
        fVar22 = (float10)local_1320 * fVar19;
        fVar5 = local_1324;
      }
      local_1328 = (float)fVar22;
      local_1388[4] = (float)fVar18;
      local_132c = (float)((float10)fVar5 * fVar19);
      local_1388[3] = (float)(fVar19 * fVar17);
    }
    local_13c0 = &param_6;
    pfStack_13c4 = (float *)&param_3;
    puStack_13c8 = local_e48;
    puStack_13cc = (undefined1 *)0x100acd5c;
    FUN_100ac3e0();
    local_13c0 = local_970;
    pfStack_13c4 = (float *)0x100acd70;
    local_13c0 = (undefined1 **)FUN_102c07d0();
    pfStack_13c4 = (float *)0x100acd7a;
    FUN_102bf850();
    afStack_498[iVar11 * 3] = local_131c;
    afStack_498[iVar11 * 3 + 1] = local_1388[4];
    afStack_498[iVar11 * 3 + 2] = local_1310[3];
    local_930[iVar11 * 3] = local_1320;
    local_930[iVar11 * 3 + 1] = local_1328;
    local_930[iVar11 * 3 + 2] = local_1310[2];
    afStack_24c[iVar11 * 3] = local_1324;
    afStack_24c[iVar11 * 3 + 1] = local_132c;
    afStack_24c[iVar11 * 3 + 2] = local_1314;
    fVar17 = (float10)local_12e4;
    afStack_6e4[iVar11 * 3] = local_1330;
    afStack_6e4[iVar11 * 3 + 1] = local_1388[3];
    afStack_6e4[iVar11 * 3 + 2] = local_12e4;
    if (iVar11 == 0) {
      fVar18 = (float10)local_12f8;
      fVar23 = (float10)local_12f4 + fVar18;
      fVar19 = fVar23 * fVar17;
      local_1388[3] = 0.0;
      local_132c = 0.0;
      local_1328 = 0.0;
      local_1388[4] = 0.0;
      fVar20 = (float10)0.0;
      fVar22 = (float10)local_1314 * fVar23;
      fVar21 = fVar23 * (float10)local_1310[2];
      fVar23 = fVar23 * (float10)local_1310[3];
    }
    else if (iVar11 == 0x30) {
      fVar19 = (float10)0;
      local_1330 = local_12ec + local_12f0;
      local_1388[4] = local_1330 * local_1310[3];
      local_1328 = local_1330 * local_1310[2];
      fVar20 = (float10)local_1314 * (float10)local_1330;
      local_1388[3] = (float)((float10)local_1330 * fVar17);
      fVar18 = (float10)local_12f8;
      fVar22 = fVar19;
      fVar21 = fVar19;
      fVar23 = fVar19;
    }
    else {
      fVar19 = (float10)fsin((float10)local_1334);
      fVar17 = (float10)fcos((float10)local_1334);
      local_132c = (float)(fVar19 / fVar17);
      local_13c0 = (undefined1 **)0x100acf29;
      fVar19 = (float10)FUN_10324df0();
      local_1330 = (float)fVar19;
      local_1324 = (float)fVar19;
      local_13c0 = (undefined1 **)0x100acf58;
      fVar19 = (float10)FUN_10324df0();
      local_1388[3] = (float)fVar19;
      local_1388[4] = -1.0 / local_1318;
      local_13c0 = (undefined1 **)0x100acf7d;
      fVar19 = (float10)FUN_10324df0();
      local_131c = (float)(fVar19 * (float10)local_1310[3]);
      local_13c0 = (undefined1 **)0x100acf9f;
      fVar19 = (float10)FUN_10324df0();
      local_1320 = (float)(fVar19 * (float10)local_1310[2]);
      local_13c0 = (undefined1 **)0x100acfc1;
      fVar19 = (float10)FUN_10324df0();
      local_1324 = (float)(fVar19 * (float10)local_1314);
      local_13c0 = (undefined1 **)0x100acfe3;
      fVar19 = (float10)FUN_10324df0();
      fVar17 = (float10)local_12e4;
      fVar19 = fVar19 * fVar17;
      fVar18 = (float10)local_132c;
      fVar23 = (float10)local_131c;
      local_1388[4] = (float)(fVar18 * fVar23);
      fVar21 = (float10)local_1320;
      local_1328 = (float)(fVar18 * fVar21);
      fVar22 = (float10)local_1324;
      fVar20 = fVar18 * fVar22;
      local_1388[3] = (float)(fVar18 * fVar19);
      fVar18 = (float10)local_12f8;
    }
    afStack_12e0[iVar11 * 3] = (float)fVar23;
    afStack_12e0[iVar11 * 3 + 1] = local_1388[4];
    afStack_12e0[iVar11 * 3 + 2] = local_1310[3];
    afStack_1094[iVar11 * 3] = (float)fVar21;
    afStack_1094[iVar11 * 3 + 1] = local_1328;
    afStack_1094[iVar11 * 3 + 2] = local_1310[2];
    afStack_e08[iVar11 * 3] = (float)fVar22;
    afStack_e08[iVar11 * 3 + 1] = (float)fVar20;
    afStack_e08[iVar11 * 3 + 2] = local_1314;
    local_bbc[iVar11 * 3] = (float)fVar19;
    local_bbc[iVar11 * 3 + 1] = local_1388[3];
    local_bbc[iVar11 * 3 + 2] = (float)fVar17;
    fVar19 = (float10)local_1334 + (float10)0.032724895;
    local_1334 = (float)fVar19;
    if (0x30 < iVar11 + 1) break;
    iVar11 = iVar11 + 1;
  }
  iVar11 = 0;
  pfVar15 = afStack_e08 + 0x18;
  pfVar12 = afStack_6e4 + 0x8f;
  fVar5 = local_12fc;
  do {
    if (iVar11 < 0x31) {
      local_13ac = pfVar15[0x11e];
      local_13a8 = pfVar15[0x11f];
      local_13a4 = pfVar15[0x120];
LAB_100ad309:
      local_13ac = local_13a4 * local_1300 + local_13ac;
      local_13a8 = fVar5 * local_13a4 + local_13a8;
    }
    else if (iVar11 < 0x61) {
      local_13a4 = *pfVar12;
      local_13ac = local_13a4 * local_1300 + pfVar12[-2] * -1.0;
      local_13a8 = fVar5 * local_13a4 + pfVar12[-1];
    }
    else {
      if (0x90 < iVar11) {
        local_13ac = pfVar12[0x11e];
        local_13a4 = pfVar12[0x120];
        local_13a8 = pfVar12[0x11f] * -1.0;
        goto LAB_100ad309;
      }
      local_13a4 = *pfVar15;
      local_13ac = pfVar15[-2] * -1.0 + local_13a4 * local_1300;
      local_13a8 = fVar5 * local_13a4 + pfVar15[-1] * -1.0;
    }
    if (iVar11 != 0) {
      pfStack_13d4 = &local_1394;
      local_1388[0] =
           local_1388[5] * local_13a0 + local_1370 * local_139c + local_136c * local_1398 +
           local_1368;
      local_1388[1] =
           local_1364 * local_13a0 + local_1360 * local_139c + local_135c * local_1398 + local_1358;
      local_1388[2] =
           local_134c * local_1398 + local_1350 * local_139c + local_1354 * local_13a0 + local_1348;
      local_1394 = local_136c * local_13a4 + local_1388[5] * local_13ac + local_1370 * local_13a8 +
                   local_1368;
      local_1390 = local_135c * local_13a4 + local_1364 * local_13ac + local_1360 * local_13a8 +
                   local_1358;
      local_138c = (undefined1 *)
                   (local_1348 +
                   local_1350 * local_13a8 + local_13ac * local_1354 + local_134c * local_13a4);
      local_13c0 = (undefined1 **)0xbf800000;
      pfStack_13c4 = (float *)0x0;
      puStack_13c8 = (undefined1 *)0xa;
      puStack_13cc = (undefined1 *)0xa;
      pfStack_13d0 = (float *)0xff;
      pfStack_13d8 = local_1388;
      pfStack_13dc = (float *)0x100ad290;
      (**(code **)(*DAT_104f31ac + 0xc))();
      fVar5 = local_12fc;
    }
    iVar11 = iVar11 + 1;
    pfVar15 = pfVar15 + 3;
    pfVar12 = pfVar12 + -3;
    local_1398 = local_13a4;
    local_13a0 = local_13ac;
    local_139c = local_13a8;
  } while (iVar11 < 0xc0);
  local_1388[0] =
       local_136c * local_13a4 + local_1388[5] * local_13ac + local_1370 * local_13a8 + local_1368;
  local_1388[1] =
       local_135c * local_13a4 + local_1364 * local_13ac + local_1360 * local_13a8 + local_1358;
  local_1388[2] =
       local_1350 * local_13a8 + local_1354 * local_13ac + local_134c * local_13a4 + local_1348;
  local_1394 = local_136c * local_930[2] + local_1370 * local_930[1] + local_1388[5] * local_930[0]
               + local_1368;
  local_1390 = local_1364 * local_930[0] + local_1360 * local_930[1] + local_135c * local_930[2] +
               local_1358;
  local_138c = (undefined1 *)
               (local_930[0] * local_1354 + local_134c * local_930[2] + local_1350 * local_930[1] +
               local_1348);
  local_13c0 = (undefined1 **)0xbf800000;
  pfStack_13c4 = (float *)0x0;
  puStack_13c8 = (undefined1 *)0xa;
  puStack_13cc = (undefined1 *)0xa;
  pfStack_13d0 = (float *)0xff;
  pfStack_13d4 = &local_1394;
  pfStack_13d8 = local_1388;
  pfStack_13dc = (float *)0x100ad456;
  (**(code **)(*DAT_104f31ac + 0xc))();
  iVar11 = 0;
  pfVar15 = local_930 + 1;
  pfVar12 = afStack_24c + 0x88;
  fVar5 = local_1318;
  do {
    if (iVar11 < 0x31) {
      fVar1 = pfVar15[0x11e];
      pfStack_13c4 = (float *)pfVar15[0x11f];
      local_13c0 = (undefined1 **)pfVar15[0x120];
LAB_100ad66d:
      puStack_13c8 = (undefined1 *)((float)local_13c0 * local_131c + fVar1);
      pfStack_13c4 = (float *)(fVar5 * (float)local_13c0 + (float)pfStack_13c4);
    }
    else if (iVar11 < 0x61) {
      local_13c0 = (undefined1 **)*pfVar12;
      puStack_13c8 = (undefined1 *)((float)local_13c0 * local_131c + pfVar12[-2] * -1.0);
      pfStack_13c4 = (float *)(fVar5 * (float)local_13c0 + pfVar12[-1]);
    }
    else {
      if (0x90 < iVar11) {
        fVar1 = pfVar12[0x11e];
        local_13c0 = (undefined1 **)pfVar12[0x120];
        pfStack_13c4 = (float *)(pfVar12[0x11f] * -1.0);
        goto LAB_100ad66d;
      }
      local_13c0 = (undefined1 **)*pfVar15;
      puStack_13c8 = (undefined1 *)(pfVar15[-2] * -1.0 + (float)local_13c0 * local_131c);
      pfStack_13c4 = (float *)(fVar5 * (float)local_13c0 + pfVar15[-1] * -1.0);
    }
    if (iVar11 != 0) {
      pfStack_13f0 = local_1388 + -10;
      local_13a4 = local_1390 * (float)unaff_EDI +
                   (float)local_138c * (float)unaff_ESI + local_1388[0] * (float)unaff_EBP +
                   local_1388[1];
      local_13a0 = local_1388[2] * (float)unaff_EDI +
                   local_1388[3] * (float)unaff_ESI + local_1388[4] * (float)unaff_EBP +
                   local_1388[5];
      local_139c = local_1368 * (float)unaff_EBP + local_136c * (float)unaff_ESI +
                   local_1370 * (float)unaff_EDI + local_1364;
      pfStack_13dc = (float *)0xbf800000;
      pfStack_13e0 = (float *)0x0;
      pfStack_13e4 = (float *)0xff;
      fStack_13e8 = 1.4013e-44;
      fStack_13ec = 1.4013e-44;
      pfStack_13f4 = &local_13a4;
      fStack_13f8 = 2.7380525e-29;
      (**(code **)(*DAT_104f31ac + 0xc))();
      fVar5 = local_1318;
    }
    ppuVar9 = local_13c0;
    iVar11 = iVar11 + 1;
    pfVar15 = pfVar15 + 3;
    pfVar12 = pfVar12 + -3;
    if (0xbf < iVar11) break;
    unaff_EDI = puStack_13c8;
    unaff_ESI = pfStack_13c4;
    unaff_EBP = local_13c0;
  } while( true );
  local_13a4 = local_1388[0] * (float)local_13c0 +
               local_1390 * (float)puStack_13c8 + (float)local_138c * (float)pfStack_13c4 +
               local_1388[1];
  local_13a0 = local_1388[4] * (float)local_13c0 +
               local_1388[2] * (float)puStack_13c8 + local_1388[3] * (float)pfStack_13c4 +
               local_1388[5];
  local_139c = local_136c * (float)pfStack_13c4 + local_1370 * (float)puStack_13c8 +
               local_1368 * (float)local_13c0 + local_1364;
  fVar4 = afStack_6e4[0x8c] * local_1390 + local_1388[0] * afStack_6e4[0x8e] +
          (float)local_138c * afStack_6e4[0x8d] + local_1388[1];
  fVar5 = local_1388[3] * afStack_6e4[0x8d] +
          local_1388[4] * afStack_6e4[0x8e] + local_1388[2] * afStack_6e4[0x8c] + local_1388[5];
  fVar1 = afStack_6e4[0x8d] * local_136c +
          local_1368 * afStack_6e4[0x8e] + local_1370 * afStack_6e4[0x8c] + local_1364;
  pfStack_13dc = (float *)0xbf800000;
  pfStack_13e0 = (float *)0x0;
  pfStack_13e4 = (float *)0xff;
  fStack_13e8 = 1.4013e-44;
  fStack_13ec = 1.4013e-44;
  pfStack_13f0 = local_1388 + -10;
  pfStack_13f4 = &local_13a4;
  fStack_13f8 = 2.7381897e-29;
  (**(code **)(*DAT_104f31ac + 0xc))();
  iVar11 = 0;
  pfVar14 = afStack_1544;
  pfVar12 = afStack_c44;
  pfVar15 = pfStack_13d8;
  pfVar16 = pfStack_13d4;
  fVar6 = local_1334;
  do {
    if (iVar11 < 0x31) {
      fVar2 = pfVar14[0x11e];
      pfStack_13e0 = (float *)pfVar14[0x11f];
      pfStack_13dc = (float *)pfVar14[0x120];
LAB_100ad9cd:
      pfStack_13e4 = (float *)((float)pfStack_13dc * fStack_1338 + fVar2);
      pfStack_13e0 = (float *)(fVar6 * (float)pfStack_13dc + (float)pfStack_13e0);
    }
    else if (iVar11 < 0x61) {
      pfStack_13dc = (float *)*pfVar12;
      pfStack_13e4 = (float *)((float)pfStack_13dc * fStack_1338 + pfVar12[-2] * -1.0);
      pfStack_13e0 = (float *)(fVar6 * (float)pfStack_13dc + pfVar12[-1]);
    }
    else {
      if (0x90 < iVar11) {
        fVar2 = pfVar12[0x11e];
        pfStack_13dc = (float *)pfVar12[0x120];
        pfStack_13e0 = (float *)(pfVar12[0x11f] * -1.0);
        goto LAB_100ad9cd;
      }
      pfStack_13dc = (float *)*pfVar14;
      pfStack_13e4 = (float *)(pfVar14[-2] * -1.0 + (float)pfStack_13dc * fStack_1338);
      pfStack_13e0 = (float *)(fVar6 * (float)pfStack_13dc + pfVar14[-1] * -1.0);
    }
    if (iVar11 != 0) {
      ppuStack_140c = &puStack_13cc;
      local_13c0 = (undefined1 **)
                   (fVar5 * (float)pfVar15 +
                    fVar1 * (float)pfVar16 + local_13a4 * (float)pfStack_13d0 + local_13a0);
      puStack_13cc = (undefined1 *)
                     (local_13a4 * (float)pfStack_13dc +
                      fVar5 * (float)pfStack_13e4 + fVar1 * (float)pfStack_13e0 + local_13a0);
      puStack_13c8 = (undefined1 *)
                     (local_1394 * (float)pfStack_13dc +
                      local_139c * (float)pfStack_13e4 + local_1398 * (float)pfStack_13e0 +
                     local_1390);
      pfStack_13c4 = (float *)(local_1388[2] +
                              (float)pfStack_13e4 * (float)local_138c +
                              local_1388[0] * (float)pfStack_13e0 +
                              local_1388[1] * (float)pfStack_13dc);
      fStack_13f8 = -1.0;
      pfStack_13fc = (float *)0x0;
      pfStack_1400 = (float *)0xa;
      fStack_1404 = 1.4013e-44;
      fStack_1408 = 3.57331e-43;
      pppuStack_1410 = &local_13c0;
      fStack_1414 = 2.7383125e-29;
      (**(code **)(*DAT_104f31ac + 0xc))();
      fVar6 = local_1334;
    }
    iVar11 = iVar11 + 1;
    pfVar14 = pfVar14 + 3;
    pfVar12 = pfVar12 + -3;
    pfStack_13d0 = pfStack_13dc;
    if (0xbf < iVar11) break;
    pfVar15 = pfStack_13e4;
    pfVar16 = pfStack_13e0;
  } while( true );
  local_13c0 = (undefined1 **)
               (local_13a4 * (float)pfStack_13dc +
                fVar5 * (float)pfStack_13e4 + fVar1 * (float)pfStack_13e0 + local_13a0);
  fVar2 = local_1394 * (float)pfStack_13dc +
          local_139c * (float)pfStack_13e4 + local_1398 * (float)pfStack_13e0 + local_1390;
  fVar6 = local_1388[0] * (float)pfStack_13e0 + (float)local_138c * (float)pfStack_13e4 +
          local_1388[1] * (float)pfStack_13dc + local_1388[2];
  puStack_13cc = (undefined1 *)
                 (fVar5 * fStack_10cc + local_13a4 * fStack_10c4 + fVar1 * fStack_10c8 + local_13a0)
  ;
  puStack_13c8 = (undefined1 *)
                 (local_139c * fStack_10cc + local_1398 * fStack_10c8 + local_1394 * fStack_10c4 +
                 local_1390);
  pfStack_13c4 = (float *)(local_1388[1] * fStack_10c4 + local_1388[0] * fStack_10c8 +
                           (float)local_138c * fStack_10cc + local_1388[2]);
  fStack_13f8 = -1.0;
  pfStack_13fc = (float *)0x0;
  pfStack_1400 = (float *)0xa;
  fStack_1404 = 1.4013e-44;
  fStack_1408 = 3.57331e-43;
  ppuStack_140c = &puStack_13cc;
  pppuStack_1410 = &local_13c0;
  fStack_1414 = 2.7384497e-29;
  pfStack_13d8 = pfStack_13e4;
  pfStack_13d4 = pfStack_13e0;
  (**(code **)(*DAT_104f31ac + 0xc))();
  iVar11 = 0;
  pfVar14 = afStack_17ac;
  pfVar12 = afStack_eb0 + 1;
  pfVar15 = pfStack_13f4;
  pfVar16 = pfStack_13f0;
  fVar7 = local_1350;
  do {
    if (iVar11 < 0x31) {
      fVar3 = pfVar14[0x11e];
      pfStack_13fc = (float *)pfVar14[0x11f];
      fStack_13f8 = pfVar14[0x120];
LAB_100add2d:
      pfStack_1400 = (float *)(fStack_13f8 * local_1354 + fVar3);
      pfStack_13fc = (float *)(fVar7 * fStack_13f8 + (float)pfStack_13fc);
    }
    else if (iVar11 < 0x61) {
      fStack_13f8 = *pfVar12;
      pfStack_1400 = (float *)(fStack_13f8 * local_1354 + pfVar12[-2] * -1.0);
      pfStack_13fc = (float *)(fVar7 * fStack_13f8 + pfVar12[-1]);
    }
    else {
      if (0x90 < iVar11) {
        fVar3 = pfVar12[0x11e];
        fStack_13f8 = pfVar12[0x120];
        pfStack_13fc = (float *)(pfVar12[0x11f] * -1.0);
        goto LAB_100add2d;
      }
      fStack_13f8 = *pfVar14;
      pfStack_1400 = (float *)(pfVar14[-2] * -1.0 + fStack_13f8 * local_1354);
      pfStack_13fc = (float *)(fVar7 * fStack_13f8 + pfVar14[-1] * -1.0);
    }
    if (iVar11 != 0) {
      pfStack_1428 = &fStack_13e8;
      pfStack_13dc = (float *)((float)puStack_13c8 * (float)pfVar15 +
                               (float)pfStack_13c4 * (float)pfVar16 +
                               (float)local_13c0 * fStack_13ec + fVar2);
      pfStack_13d8 = (float *)(fVar6 * (float)pfVar15 +
                               (float)ppuVar9 * (float)pfVar16 + fVar4 * fStack_13ec + fVar5);
      pfStack_13d4 = (float *)(local_13a0 * fStack_13ec + local_13a4 * (float)pfVar16 +
                               fVar1 * (float)pfVar15 + local_139c);
      fStack_13e8 = (float)local_13c0 * fStack_13f8 +
                    (float)puStack_13c8 * (float)pfStack_1400 +
                    (float)pfStack_13c4 * (float)pfStack_13fc + fVar2;
      pfStack_13e4 = (float *)(fVar4 * fStack_13f8 +
                               fVar6 * (float)pfStack_1400 + (float)ppuVar9 * (float)pfStack_13fc +
                              fVar5);
      pfStack_13e0 = (float *)(local_139c +
                              (float)pfStack_1400 * fVar1 + local_13a4 * (float)pfStack_13fc +
                              local_13a0 * fStack_13f8);
      fStack_1414 = -1.0;
      ppuStack_1418 = (undefined1 **)0x0;
      pppuStack_141c = (undefined1 ***)0xff;
      fStack_1420 = 1.4013e-44;
      fStack_1424 = 1.4013e-44;
      ppfStack_142c = &pfStack_13dc;
      fStack_1430 = 2.7385725e-29;
      (**(code **)(*DAT_104f31ac + 0xc))();
      fVar7 = local_1350;
    }
    iVar11 = iVar11 + 1;
    pfVar14 = pfVar14 + 3;
    pfVar12 = pfVar12 + -3;
    fStack_13ec = fStack_13f8;
    if (0xbf < iVar11) break;
    pfVar15 = pfStack_1400;
    pfVar16 = pfStack_13fc;
  } while( true );
  pfStack_13dc = (float *)((float)local_13c0 * fStack_13f8 +
                           (float)puStack_13c8 * (float)pfStack_1400 +
                           (float)pfStack_13c4 * (float)pfStack_13fc + fVar2);
  pfStack_13d8 = (float *)(fVar4 * fStack_13f8 +
                           fVar6 * (float)pfStack_1400 + (float)ppuVar9 * (float)pfStack_13fc +
                          fVar5);
  pfStack_13d4 = (float *)(local_13a4 * (float)pfStack_13fc + fVar1 * (float)pfStack_1400 +
                           local_13a0 * fStack_13f8 + local_139c);
  fStack_13e8 = (float)local_13c0 * local_132c + (float)pfStack_13c4 * local_1330 +
                (float)puStack_13c8 * local_1334 + fVar2;
  pfStack_13e4 = (float *)(fVar6 * local_1334 + (float)ppuVar9 * local_1330 + fVar4 * local_132c +
                          fVar5);
  pfStack_13e0 = (float *)(local_1334 * fVar1 + local_13a0 * local_132c + local_13a4 * local_1330 +
                          local_139c);
  fStack_1414 = -1.0;
  ppuStack_1418 = (undefined1 **)0x0;
  pppuStack_141c = (undefined1 ***)0xff;
  fStack_1420 = 1.4013e-44;
  fStack_1424 = 1.4013e-44;
  pfStack_1428 = &fStack_13e8;
  ppfStack_142c = &pfStack_13dc;
  fStack_1430 = 2.738709e-29;
  pfStack_13f4 = pfStack_1400;
  pfStack_13f0 = pfStack_13fc;
  (**(code **)(*DAT_104f31ac + 0xc))();
  iVar11 = 0;
  pfVar15 = afStack_bcc;
  pfVar12 = afStack_498 + 0x73;
  pppuVar8 = pppuStack_1410;
  ppuVar9 = ppuStack_140c;
  fVar5 = local_136c;
  do {
    if (iVar11 < 0x31) {
      fVar4 = pfVar15[0x11e];
      ppuStack_1418 = (undefined1 **)pfVar15[0x11f];
      fStack_1414 = pfVar15[0x120];
LAB_100ae08d:
      pppuStack_141c = (undefined1 ***)(fStack_1414 * local_1370 + fVar4);
      ppuStack_1418 = (undefined1 **)(fVar5 * fStack_1414 + (float)ppuStack_1418);
    }
    else if (iVar11 < 0x61) {
      fStack_1414 = *pfVar12;
      pppuStack_141c = (undefined1 ***)(fStack_1414 * local_1370 + pfVar12[-2] * -1.0);
      ppuStack_1418 = (undefined1 **)(fVar5 * fStack_1414 + pfVar12[-1]);
    }
    else {
      if (0x90 < iVar11) {
        fVar4 = pfVar12[0x11e];
        fStack_1414 = pfVar12[0x120];
        ppuStack_1418 = (undefined1 **)(pfVar12[0x11f] * -1.0);
        goto LAB_100ae08d;
      }
      fStack_1414 = *pfVar15;
      pppuStack_141c = (undefined1 ***)(pfVar15[-2] * -1.0 + fStack_1414 * local_1370);
      ppuStack_1418 = (undefined1 **)(fVar5 * fStack_1414 + pfVar15[-1] * -1.0);
    }
    if (iVar11 != 0) {
      pfStack_1444 = &fStack_1404;
      fStack_13f8 = (float)pfStack_13e4 * (float)pppuVar8 +
                    (float)pfStack_13e0 * (float)ppuVar9 + (float)pfStack_13dc * fStack_1408 +
                    (float)pfStack_13d8;
      pfStack_13f4 = (float *)((float)pfStack_13d4 * (float)pppuVar8 +
                               (float)pfStack_13d0 * (float)ppuVar9 +
                               (float)puStack_13cc * fStack_1408 + (float)puStack_13c8);
      pfStack_13f0 = (float *)(fVar2 * fStack_1408 + (float)local_13c0 * (float)ppuVar9 +
                               (float)pfStack_13c4 * (float)pppuVar8 + fVar6);
      fStack_1404 = (float)pfStack_13dc * fStack_1414 +
                    (float)pfStack_13e4 * (float)pppuStack_141c +
                    (float)pfStack_13e0 * (float)ppuStack_1418 + (float)pfStack_13d8;
      pfStack_1400 = (float *)((float)puStack_13cc * fStack_1414 +
                               (float)pfStack_13d4 * (float)pppuStack_141c +
                               (float)pfStack_13d0 * (float)ppuStack_1418 + (float)puStack_13c8);
      pfStack_13fc = (float *)(fVar6 + (float)pppuStack_141c * (float)pfStack_13c4 +
                                       (float)local_13c0 * (float)ppuStack_1418 +
                                       fVar2 * fStack_1414);
      fStack_1430 = -1.0;
      pfStack_1434 = (float *)0x0;
      ppfStack_1438 = (float **)0xa;
      fStack_143c = 1.4013e-44;
      fStack_1440 = 3.57331e-43;
      pfStack_1448 = &fStack_13f8;
      pfStack_144c = (float *)0x100ae014;
      (**(code **)(*DAT_104f31ac + 0xc))();
      fVar5 = local_136c;
    }
    iVar11 = iVar11 + 1;
    pfVar15 = pfVar15 + 3;
    pfVar12 = pfVar12 + -3;
    fStack_1408 = fStack_1414;
    if (0xbf < iVar11) break;
    pppuVar8 = pppuStack_141c;
    ppuVar9 = ppuStack_1418;
  } while( true );
  fStack_13f8 = (float)pfStack_13dc * fStack_1414 +
                (float)pfStack_13e4 * (float)pppuStack_141c +
                (float)pfStack_13e0 * (float)ppuStack_1418 + (float)pfStack_13d8;
  pfStack_13f4 = (float *)((float)puStack_13cc * fStack_1414 +
                           (float)pfStack_13d4 * (float)pppuStack_141c +
                           (float)pfStack_13d0 * (float)ppuStack_1418 + (float)puStack_13c8);
  pfStack_13f0 = (float *)((float)local_13c0 * (float)ppuStack_1418 +
                           (float)pfStack_13c4 * (float)pppuStack_141c + fVar2 * fStack_1414 + fVar6
                          );
  fStack_1404 = (float)pfStack_13e4 * local_930[0x77] + (float)pfStack_13dc * local_930[0x79] +
                (float)pfStack_13e0 * local_930[0x78] + (float)pfStack_13d8;
  pfStack_1400 = (float *)((float)pfStack_13d0 * local_930[0x78] +
                           (float)puStack_13cc * local_930[0x79] +
                           (float)pfStack_13d4 * local_930[0x77] + (float)puStack_13c8);
  pfStack_13fc = (float *)(local_930[0x78] * (float)local_13c0 +
                           fVar2 * local_930[0x79] + (float)pfStack_13c4 * local_930[0x77] + fVar6);
  fStack_1430 = -1.0;
  pfStack_1434 = (float *)0x0;
  ppfStack_1438 = (float **)0xa;
  fStack_143c = 1.4013e-44;
  fStack_1440 = 3.57331e-43;
  pfStack_1444 = &fStack_1404;
  pfStack_1448 = &fStack_13f8;
  pfStack_144c = (float *)0x100ae1da;
  pppuStack_1410 = pppuStack_141c;
  ppuStack_140c = ppuStack_1418;
  (**(code **)(*DAT_104f31ac + 0xc))();
  iVar11 = 0;
  pfVar16 = local_930 + 0x78;
  pfVar12 = &fStack000001b0;
  ppfVar10 = ppfStack_142c;
  pfVar15 = pfStack_1428;
  fVar5 = local_1388[0];
  do {
    if (iVar11 < 0x31) {
      fVar4 = pfVar16[0x11e];
      pfStack_1434 = (float *)pfVar16[0x11f];
      fStack_1430 = pfVar16[0x120];
LAB_100ae3ed:
      ppfStack_1438 = (float **)(fStack_1430 * (float)local_138c + fVar4);
      pfStack_1434 = (float *)(fVar5 * fStack_1430 + (float)pfStack_1434);
    }
    else if (iVar11 < 0x61) {
      fStack_1430 = *pfVar12;
      ppfStack_1438 = (float **)(fStack_1430 * (float)local_138c + pfVar12[-2] * -1.0);
      pfStack_1434 = (float *)(fVar5 * fStack_1430 + pfVar12[-1]);
    }
    else {
      if (0x90 < iVar11) {
        fVar4 = pfVar12[0x11e];
        fStack_1430 = pfVar12[0x120];
        pfStack_1434 = (float *)(pfVar12[0x11f] * -1.0);
        goto LAB_100ae3ed;
      }
      fStack_1430 = *pfVar16;
      ppfStack_1438 = (float **)(pfVar16[-2] * -1.0 + fStack_1430 * (float)local_138c);
      pfStack_1434 = (float *)(fVar5 * fStack_1430 + pfVar16[-1] * -1.0);
    }
    if (iVar11 != 0) {
      pfStack_1460 = &fStack_1420;
      fStack_1414 = (float)pfStack_1400 * (float)ppfVar10 +
                    (float)pfStack_13fc * (float)pfVar15 + fStack_13f8 * fStack_1424 +
                    (float)pfStack_13f4;
      pppuStack_1410 =
           (undefined1 ***)
           ((float)pfStack_13f0 * (float)ppfVar10 +
            fStack_13ec * (float)pfVar15 + fStack_13e8 * fStack_1424 + (float)pfStack_13e4);
      ppuStack_140c =
           (undefined1 **)
           ((float)pfStack_13d8 * fStack_1424 + (float)pfStack_13dc * (float)pfVar15 +
            (float)pfStack_13e0 * (float)ppfVar10 + (float)pfStack_13d4);
      fStack_1420 = fStack_13f8 * fStack_1430 +
                    (float)pfStack_1400 * (float)ppfStack_1438 +
                    (float)pfStack_13fc * (float)pfStack_1434 + (float)pfStack_13f4;
      pppuStack_141c =
           (undefined1 ***)
           (fStack_13e8 * fStack_1430 +
            (float)pfStack_13f0 * (float)ppfStack_1438 + fStack_13ec * (float)pfStack_1434 +
           (float)pfStack_13e4);
      ppuStack_1418 =
           (undefined1 **)
           ((float)pfStack_13d4 +
           (float)ppfStack_1438 * (float)pfStack_13e0 + (float)pfStack_13dc * (float)pfStack_1434 +
           (float)pfStack_13d8 * fStack_1430);
      pfStack_144c = (float *)0xbf800000;
      pfStack_1450 = (float *)0x0;
      pfStack_1454 = (float *)0xff;
      uStack_1458 = 10;
      ppfStack_145c = (float **)0xa;
      pfStack_1464 = &fStack_1414;
      uStack_1468 = 0x100ae374;
      (**(code **)(*DAT_104f31ac + 0xc))();
      fVar5 = local_1388[0];
    }
    iVar11 = iVar11 + 1;
    pfVar16 = pfVar16 + 3;
    pfVar12 = pfVar12 + -3;
    fStack_1424 = fStack_1430;
    if (0xbf < iVar11) {
      pfStack_144c = &fStack_1414;
      ppfStack_145c = &pfStack_1400;
      fStack_1420 = fStack_13f8 * fStack_1430 +
                    (float)pfStack_1400 * (float)ppfStack_1438 +
                    (float)pfStack_13fc * (float)pfStack_1434 + (float)pfStack_13f4;
      pppuStack_141c =
           (undefined1 ***)
           (fStack_13e8 * fStack_1430 +
            (float)pfStack_13f0 * (float)ppfStack_1438 + fStack_13ec * (float)pfStack_1434 +
           (float)pfStack_13e4);
      ppuStack_1418 =
           (undefined1 **)
           ((float)ppfStack_1438 * (float)pfStack_13e0 + (float)pfStack_13dc * (float)pfStack_1434 +
            (float)pfStack_13d8 * fStack_1430 + (float)pfStack_13d4);
      uStack_1458 = afStack_498[0x70];
      pfStack_1454 = (float *)afStack_498[0x71];
      pfStack_1450 = (float *)afStack_498[0x72];
      pfStack_1460 = (float *)0x100ae4d1;
      ppfStack_142c = ppfStack_1438;
      pfStack_1428 = pfStack_1434;
      FUN_10078080();
      pfStack_144c = (float *)0xbf800000;
      pfStack_1450 = (float *)0x0;
      pfStack_1454 = (float *)0xff;
      uStack_1458 = 10;
      ppfStack_145c = (float **)0xa;
      pfStack_1460 = &fStack_1414;
      pfStack_1464 = &fStack_1420;
      uStack_1468 = 0x100ae500;
      (**(code **)(*DAT_104f31ac + 0xc))();
      pfStack_13dc = local_930 + 0x55;
      iVar11 = 0;
      pfVar12 = afStack_10dc;
      fVar5 = local_13a4;
      do {
        if (iVar11 < 0x31) {
          pfStack_144c = (float *)pfVar12[0x120];
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfVar12[0x11e]);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfVar12[0x11f]);
        }
        else if (iVar11 < 0x61) {
          pfStack_144c = (float *)*pfStack_13dc;
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfStack_13dc[-2] * -1.0);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfStack_13dc[-1]);
        }
        else if (iVar11 < 0x91) {
          pfStack_144c = (float *)*pfVar12;
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfVar12[-2] * -1.0);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfVar12[-1] * -1.0);
        }
        else {
          pfStack_144c = (float *)pfStack_13dc[0x120];
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfStack_13dc[0x11e]);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfStack_13dc[0x11f] * -1.0);
        }
        if (iVar11 != 0) {
          uStack_1468 = 10;
          uStack_146c = 10;
          uStack_1470 = 0xff;
          uStack_1474 = 0x100ae613;
          FUN_100aca60();
          fVar5 = local_13a4;
        }
        iVar11 = iVar11 + 1;
        pfStack_1448 = pfStack_1454;
        pfStack_13dc = pfStack_13dc + -3;
        pfVar12 = pfVar12 + 3;
        pfStack_1444 = pfStack_1450;
        fStack_1440 = (float)pfStack_144c;
      } while (iVar11 < 0xc0);
      uStack_1468 = 10;
      uStack_146c = 10;
      uStack_1470 = 0xff;
      uStack_1474 = 0x100ae68a;
      FUN_100aca60();
      pfStack_13dc = local_bbc + 0x65;
      iVar11 = 0;
      pfVar12 = &local_1328;
      fVar5 = local_13a4;
      do {
        if (iVar11 < 0x31) {
          pfStack_144c = (float *)pfVar12[0x120];
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfVar12[0x11e]);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfVar12[0x11f]);
        }
        else if (iVar11 < 0x61) {
          pfStack_144c = (float *)*pfStack_13dc;
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfStack_13dc[-2] * -1.0);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfStack_13dc[-1]);
        }
        else if (iVar11 < 0x91) {
          pfStack_144c = (float *)*pfVar12;
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfVar12[-2] * -1.0);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfVar12[-1] * -1.0);
        }
        else {
          pfStack_144c = (float *)pfStack_13dc[0x120];
          pfStack_1454 = (float *)((float)pfStack_144c * fVar1 + pfStack_13dc[0x11e]);
          pfStack_1450 = (float *)(fVar5 * (float)pfStack_144c + pfStack_13dc[0x11f] * -1.0);
        }
        if (iVar11 != 0) {
          uStack_1468 = 0xff;
          uStack_146c = 10;
          uStack_1470 = 10;
          uStack_1474 = 0x100ae7a0;
          FUN_100aca60();
          fVar5 = local_13a4;
        }
        iVar11 = iVar11 + 1;
        pfStack_1448 = pfStack_1454;
        pfStack_13dc = pfStack_13dc + -3;
        pfVar12 = pfVar12 + 3;
        pfStack_1444 = pfStack_1450;
        fStack_1440 = (float)pfStack_144c;
      } while (iVar11 < 0xc0);
      uStack_1468 = 0xff;
      uStack_146c = 10;
      uStack_1470 = 10;
      uStack_1474 = 0x100ae817;
      FUN_100aca60();
      pfStack_13d4 = (float *)auStack_1140;
      puStack_13c8 = auStack_eb4;
      local_13c0 = &local_138c;
      local_138c = auStack_c6c;
      pfStack_13d8 = (float *)auStack_1144;
      puStack_13cc = auStack_eb8;
      iVar13 = 0;
      pfStack_13dc = (float *)0x0;
      iVar11 = -0x478;
      pfStack_13c4 = &local_1390;
      do {
        if (pfStack_13dc == (float *)(((uint)pfStack_13dc / 0x18) * 0x18)) {
          if ((int)pfStack_13dc < 0x31) {
            pfStack_1428 = *(float **)((int)local_930 + iVar11 + 0x14c);
            fStack_1430 = (float)pfStack_1428 * fVar1 + *(float *)((int)local_930 + iVar11 + 0x144);
            ppfStack_142c =
                 (float **)
                 ((float)pfStack_1428 * local_13a4 + *(float *)((int)local_930 + iVar11 + 0x148));
            fStack_1440 = *(float *)((int)afStack_e08 + iVar11 + 0x14c);
            pfStack_1448 = (float *)(fStack_1440 * fVar1 +
                                    *(float *)((int)afStack_e08 + iVar11 + 0x144));
            pfStack_1444 = (float *)(fStack_1440 * local_13a4 +
                                    *(float *)((int)afStack_e08 + iVar11 + 0x148));
            pfStack_1434 = *(float **)((int)local_bbc + iVar11 + 0x18c);
            fStack_143c = (float)pfStack_1434 * fVar1 + *(float *)((int)local_bbc + iVar11 + 0x184);
            ppfStack_1438 =
                 (float **)
                 ((float)pfStack_1434 * local_13a4 + *(float *)((int)local_bbc + iVar11 + 0x188));
            fVar4 = *(float *)((int)afStack_1094 + iVar11 + 0x188);
            pfStack_144c = *(float **)((int)afStack_1094 + iVar11 + 0x18c);
            pfStack_1454 = (float *)((float)pfStack_144c * fVar1 +
                                    *(float *)((int)afStack_1094 + iVar11 + 0x184));
            fVar5 = (float)pfStack_144c * local_13a4;
          }
          else if ((int)pfStack_13dc < 0x61) {
            pfStack_1428 = *(float **)((int)local_930 + iVar13 + 0x154);
            fStack_1430 = (float)pfStack_1428 * fVar1 +
                          *(float *)((int)local_930 + iVar13 + 0x14c) * -1.0;
            ppfStack_142c =
                 (float **)
                 ((float)pfStack_1428 * local_13a4 + *(float *)((int)local_930 + iVar13 + 0x150));
            fStack_1440 = *(float *)((int)afStack_e08 + iVar13 + 0x154);
            pfStack_1448 = (float *)(fStack_1440 * fVar1 +
                                    *(float *)((int)afStack_e08 + iVar13 + 0x14c) * -1.0);
            pfStack_1444 = (float *)(fStack_1440 * local_13a4 +
                                    *(float *)((int)afStack_e08 + iVar13 + 0x150));
            pfStack_1434 = *(float **)((int)local_bbc + iVar13 + 0x194);
            fStack_143c = (float)pfStack_1434 * fVar1 +
                          *(float *)((int)local_bbc + iVar13 + 0x18c) * -1.0;
            ppfStack_1438 =
                 (float **)
                 ((float)pfStack_1434 * local_13a4 + *(float *)((int)local_bbc + iVar13 + 400));
            fVar4 = *(float *)((int)afStack_1094 + iVar13 + 400);
            pfStack_144c = *(float **)((int)afStack_1094 + iVar13 + 0x194);
            pfStack_1454 = (float *)((float)pfStack_144c * fVar1 +
                                    *(float *)((int)afStack_1094 + iVar13 + 0x18c) * -1.0);
            fVar5 = local_13a4 * (float)pfStack_144c;
          }
          else {
            if ((int)pfStack_13dc < 0x91) {
              pfStack_1428 = *(float **)((int)afStack_c68 + iVar11 + 4);
              fStack_1430 = (float)pfStack_1428 * fVar1 + *(float *)(local_138c + iVar11) * -1.0;
              ppfStack_142c =
                   (float **)
                   ((float)pfStack_1428 * local_13a4 + *(float *)((int)afStack_c68 + iVar11) * -1.0)
              ;
              fStack_1440 = *(float *)((int)afStack_113c + iVar11);
              pfStack_1448 = (float *)(fStack_1440 * fVar1 +
                                      *(float *)((int)pfStack_13d8 + iVar11) * -1.0);
              pfStack_1444 = (float *)(fStack_1440 * local_13a4 +
                                      *(float *)((int)pfStack_13d4 + iVar11) * -1.0);
              pfStack_1434 = *(float **)((int)afStack_eb0 + iVar11);
              fStack_143c = (float)pfStack_1434 * fVar1 + *(float *)(puStack_13cc + iVar11) * -1.0;
              ppfStack_1438 =
                   (float **)
                   ((float)pfStack_1434 * local_13a4 + *(float *)(puStack_13c8 + iVar11) * -1.0);
              fVar5 = *(float *)((int)local_13c0 + iVar11);
              pfStack_144c = *(float **)((int)local_1388 + iVar11);
              pfStack_1454 = (float *)(*(float *)((int)pfStack_13c4 + iVar11) * -1.0 +
                                      (float)pfStack_144c * fVar1);
            }
            else {
              pfStack_1428 = *(float **)((int)afStack_498 + iVar13 + 0x13c);
              fStack_1430 = (float)pfStack_1428 * fVar1 +
                            *(float *)((int)afStack_498 + iVar13 + 0x134);
              ppfStack_142c =
                   (float **)
                   ((float)pfStack_1428 * local_13a4 +
                   *(float *)((int)afStack_498 + iVar13 + 0x138) * -1.0);
              fStack_1440 = *(float *)((int)local_930 + iVar13 + 0xfc);
              pfStack_1448 = (float *)(fStack_1440 * fVar1 +
                                      *(float *)((int)local_930 + iVar13 + 0xf4));
              pfStack_1444 = (float *)(fStack_1440 * local_13a4 +
                                      *(float *)((int)local_930 + iVar13 + 0xf8) * -1.0);
              pfStack_1434 = *(float **)((int)afStack_6e4 + iVar13 + 0x13c);
              fStack_143c = (float)pfStack_1434 * fVar1 +
                            *(float *)((int)afStack_6e4 + iVar13 + 0x134);
              ppfStack_1438 =
                   (float **)
                   ((float)pfStack_1434 * local_13a4 +
                   *(float *)((int)afStack_6e4 + iVar13 + 0x138) * -1.0);
              fVar5 = *(float *)((int)local_bbc + iVar13 + 0x138);
              pfStack_144c = *(float **)((int)local_bbc + iVar13 + 0x13c);
              pfStack_1454 = (float *)((float)pfStack_144c * fVar1 +
                                      *(float *)((int)local_bbc + iVar13 + 0x134));
            }
            fVar5 = fVar5 * -1.0;
            fVar4 = local_13a4 * (float)pfStack_144c;
          }
          uStack_1468 = 10;
          pfStack_1450 = (float *)(fVar5 + fVar4);
          uStack_146c = 10;
          uStack_1470 = 0xff;
          uStack_1474 = 0x100aec79;
          FUN_100aca60();
          uStack_1474 = 0xdc;
          uStack_1478 = 10;
          uStack_147c = 0xdc;
          uStack_1480 = 0x100aec92;
          FUN_100aca60();
          uStack_1480 = 0xff;
          uStack_1484 = 10;
          uStack_1488 = 10;
          uStack_148c = 0x100aeca4;
          FUN_100aca60();
        }
        iVar13 = iVar13 + -0xc;
        iVar11 = iVar11 + 0xc;
        pfStack_13dc = (float *)((int)pfStack_13dc + 1);
      } while (-0x900 < iVar13);
      return;
    }
    ppfVar10 = ppfStack_1438;
    pfVar15 = pfStack_1434;
  } while( true );
}



void __thiscall
FUN_100aece0(int param_1,undefined4 param_2,int *param_3,float *param_4,float *param_5)

{
  float fVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [48];
  
  for (piVar3 = (int *)(**(code **)(*param_3 + 0x78))(); piVar3 != (int *)0x0;
      piVar3 = (int *)(**(code **)(*piVar3 + 0x7c))()) {
    uVar2 = (**(code **)(*piVar3 + 0x20))();
    if ((uVar2 != 0xffff) &&
       (((*(ushort *)((uint)uVar2 * 0x10c + 8 + *(int *)(param_1 + 0x2c)) & 4) == 0 ||
        ((*(char *)(param_1 + 0xd8) != '\0') != 0xffffffff)))) {
      (**(code **)(*piVar3 + 0x5c))(auStack_6c,auStack_78,2);
      uVar4 = (**(code **)(*piVar3 + 4))(auStack_6c);
      uVar4 = (**(code **)(*piVar3 + 8))(uVar4);
      FUN_102be860(uVar4);
      FUN_102bb940(param_2,auStack_60,auStack_30);
      FUN_102bed90(auStack_30,auStack_6c,auStack_78,&fStack_90,&fStack_84);
      fVar1 = fStack_90;
      if (*param_4 < fStack_90) {
        fVar1 = *param_4;
      }
      *param_4 = fVar1;
      fVar1 = fStack_8c;
      if (param_4[1] < fStack_8c) {
        fVar1 = param_4[1];
      }
      param_4[1] = fVar1;
      fVar1 = fStack_88;
      if (param_4[2] < fStack_88) {
        fVar1 = param_4[2];
      }
      param_4[2] = fVar1;
      fVar1 = fStack_84;
      if (fStack_84 < *param_5) {
        fVar1 = *param_5;
      }
      *param_5 = fVar1;
      fVar1 = fStack_80;
      if (fStack_80 < param_5[1]) {
        fVar1 = param_5[1];
      }
      param_5[1] = fVar1;
      fVar1 = fStack_7c;
      if (fStack_7c < param_5[2]) {
        fVar1 = param_5[2];
      }
      param_5[2] = fVar1;
    }
    FUN_100aece0(param_2,piVar3,param_4,param_5);
  }
  return;
}



void FUN_100aee80(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_5e [34];
  undefined1 auStack_3c [56];
  undefined4 uStack_4;
  
  iVar1 = FUN_100ac960(param_1);
  (**(code **)(*param_1 + 0x5c))(param_2,param_3,iVar1);
  iVar2 = (**(code **)(*param_1 + 0x78))();
  if ((iVar2 != 0) && (iVar1 != 1)) {
    uVar3 = (**(code **)(*param_1 + 4))(auStack_5e + -0xe);
    uVar3 = (**(code **)(*param_1 + 8))(uVar3);
    FUN_102be860(uVar3);
    FUN_102be7a0(auStack_5e + -0xe,auStack_3c);
    FUN_100aece0(auStack_3c,param_1,uStack_4,param_3);
  }
  return;
}



bool FUN_100aef10(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return false;
  }
  do {
    param_1 = (int *)(**(code **)(*param_1 + 0x74))();
    if (param_1 == (int *)0x0) {
      return false;
    }
    iVar1 = FUN_100ac960(param_1);
  } while (iVar1 == 0);
  return iVar1 == 1;
}



undefined4 FUN_100aef60(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  while( true ) {
    param_1 = (int *)(**(code **)(*param_1 + 0x74))();
    if (param_1 == (int *)0x0) {
      return 0;
    }
    iVar1 = FUN_100ac960(param_1);
    if (iVar1 == 1) break;
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



int * __thiscall FUN_100aefb0(int param_1,ushort param_2)

{
  char cVar1;
  ushort uVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_100a2480(*(undefined4 *)((uint)param_2 * 0x10c + *(int *)(param_1 + 0x2c)));
  if (piVar3 != (int *)0x0) {
    cVar1 = FUN_100aef60(piVar3);
    if (cVar1 != '\0') {
      do {
        do {
          piVar3 = (int *)(**(code **)(*piVar3 + 0x74))();
          uVar2 = (**(code **)(*piVar3 + 0x20))();
        } while (uVar2 == 0xffff);
      } while (((*(byte *)((uint)uVar2 * 0x10c + 8 + *(int *)(param_1 + 0x2c)) & 4) != 0) &&
              ((*(char *)(param_1 + 0xd8) != '\0') == 0xffffffff));
      return piVar3;
    }
  }
  return (int *)0x0;
}



void __thiscall FUN_100af040(int param_1,uint param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int *piVar3;
  
  if ((short)param_2 != -1) {
    puVar1 = (ushort *)((param_2 & 0xffff) * 0x10c + *(int *)(param_1 + 0x2c) + 8);
    *puVar1 = *puVar1 | 0x40;
    piVar3 = (int *)FUN_100aefb0(param_2);
    if (piVar3 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar3 + 0x20))();
      if (uVar2 != 0xffff) {
        puVar1 = (ushort *)((uint)uVar2 * 0x10c + 8 + *(int *)(param_1 + 0x2c));
        *puVar1 = *puVar1 | 0x40;
      }
    }
  }
  return;
}



void FUN_100af0a0(int *param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar5;
  float10 fVar6;
  float *unaff_retaddr;
  float local_48;
  float fStack_44;
  float fStack_40;
  float local_3c;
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
  float *pfStack_4;
  
  iVar1 = *param_1;
  fVar2 = (float)FUN_100ac960(param_1);
  (**(code **)(iVar1 + 0x5c))(&local_48,&local_3c);
  fVar5 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((fStack_40 - unaff_ESI) * (fStack_40 - unaff_ESI) +
                              (fStack_44 - unaff_EDI) * (fStack_44 - unaff_EDI) +
                              (local_48 - fVar2) * (local_48 - fVar2));
  fVar6 = (float10)0.5;
  *unaff_retaddr = (float)(fVar5 * fVar6);
  local_3c = (float)(((float10)fVar2 + (float10)local_48) * fVar6);
  fStack_38 = (float)(((float10)unaff_EDI + (float10)fStack_44) * fVar6);
  fStack_34 = (float)(((float10)unaff_ESI + (float10)fStack_40) * fVar6);
  uVar3 = (**(code **)(*param_1 + 8))(&fStack_30,&fStack_24,&fStack_18);
  FUN_102bbd80(uVar3);
  fStack_24 = fStack_24 * -1.0;
  fStack_20 = fStack_20 * -1.0;
  fStack_1c = fStack_1c * -1.0;
  pfVar4 = (float *)(**(code **)(*param_1 + 4))();
  *pfStack_4 = *pfVar4;
  pfStack_4[1] = pfVar4[1];
  fVar2 = pfVar4[2];
  pfStack_4[2] = fVar2;
  *pfStack_4 = fStack_18 * fStack_34 + fStack_24 * fStack_38 + fStack_30 * local_3c + *pfStack_4;
  pfStack_4[1] = fStack_2c * local_3c + fStack_20 * fStack_38 + fStack_14 * fStack_34 + pfStack_4[1]
  ;
  pfStack_4[2] = local_3c * fStack_28 + fStack_10 * fStack_34 + fStack_1c * fStack_38 + fVar2;
  return;
}



void FUN_100af200(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 local_18 [12];
  undefined4 local_c [2];
  int *piStack_4;
  
  iVar1 = *param_1;
  uStack_44 = param_1;
  puStack_48 = (undefined1 *)0x100af215;
  uStack_44 = (int *)FUN_100ac960();
  puStack_48 = local_18;
  (**(code **)(iVar1 + 0x5c))(local_c);
  iVar1 = *piStack_4;
  uVar2 = FUN_100ac960(piStack_4);
  (**(code **)(iVar1 + 0x5c))(auStack_30,auStack_30 + -0xc,uVar2);
  uVar2 = (**(code **)(*piStack_4 + 8))(auStack_30 + -0xc,&puStack_48,0x40400000,local_c[0]);
  uVar2 = (**(code **)(*piStack_4 + 4))(uVar2);
  uVar2 = (**(code **)(*param_1 + 8))(auStack_24,auStack_30,uVar2);
  uVar2 = (**(code **)(*param_1 + 4))(uVar2);
  FUN_100bae60(uVar2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100af2b0(int param_1,int param_2,ushort param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_1050cca4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar1 + 3) * 0x10 + DAT_1050ccac) == 0) &&
     (((iVar1 = (uint)param_3 * 0x10c + *(int *)(param_1 + 0x2c), *(char *)(iVar1 + 0xa4) == '\0' ||
       ((*(uint *)(iVar1 + 0xa8 + (param_2 >> 5) * 4) & 1 << ((byte)param_2 & 0x1f)) != 0)) &&
      ((*(ushort *)(iVar1 + 8) & 0x100) == 0)))) {
    (**(code **)(*DAT_104f31cc + 8))
              (*(undefined2 *)(iVar1 + 4),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x14),0xffff);
    (**(code **)(*DAT_104f31cc + 0x24))(*(undefined2 *)(iVar1 + 4),0,0,0x3f800000,0x3f800000);
    FUN_100ac5a0(*(undefined2 *)(iVar1 + 4));
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 0x100;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100af380(int param_1,ushort *param_2)

{
  int iVar1;
  int unaff_retaddr;
  
  iVar1 = 0;
  if ((_DAT_1050ca4c & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar1 = (iVar1 + 3) * 0x10;
  (**(code **)(*DAT_104f31cc + 0x70))
            (CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + DAT_1050ca54) != 0));
  if (unaff_retaddr < 1) {
    (**(code **)(*DAT_104f31cc + 0x6c))(0xffff);
    return;
  }
  (**(code **)(*DAT_104f31cc + 0x6c))
            (*(undefined2 *)((uint)*param_2 * 0x10c + 4 + *(int *)(param_1 + 0x2c)));
  return;
}



void __fastcall FUN_100af400(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x128)) {
    do {
      *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x130)) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x128));
  }
  (**(code **)(*DAT_104f31cc + 0x6c))(0xffff);
                    // WARNING: Could not recover jumptable at 0x100af442. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104f31cc + 0x74))();
  return;
}



void __thiscall FUN_100af450(int param_1,ushort param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (uint)param_2 * 0x10c + *(int *)(param_1 + 0x2c);
  if ((*(byte *)(iVar1 + 8) & 1) != 0) {
    *(undefined4 *)(iVar1 + 0xa0) = param_3;
  }
  return;
}



void __thiscall FUN_100af480(int param_1,ushort param_2,char param_3)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = (uint)param_2 * 0x10c + *(int *)(param_1 + 0x2c);
  uVar1 = *(ushort *)(iVar2 + 8);
  if ((uVar1 & 1) != 0) {
    if (param_3 != '\0') {
      *(ushort *)(iVar2 + 8) = uVar1 | 0x200;
      return;
    }
    *(ushort *)(iVar2 + 8) = uVar1 & 0xfdff;
  }
  return;
}



undefined4 __thiscall FUN_100af4c0(int param_1,ushort param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (uint)param_2 * 0x10c + *(int *)(param_1 + 0x2c);
  uVar1 = *(uint *)(iVar4 + 0xa0);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  iVar2 = (**(code **)(*piVar3 + 0x14))();
  if (iVar2 != param_3) {
    uVar1 = *(uint *)(iVar4 + 0xa0);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    uVar1 = *(uint *)(iVar4 + 0x170);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      iVar4 = (**(code **)(*piVar3 + 0x14))();
      if (iVar4 == param_3) break;
      uVar1 = piVar3[0x5d];
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100af610(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  ushort unaff_retaddr;
  
  (**(code **)(*(int *)param_1[1] + 0x38))(DAT_1050d098);
  iVar2 = (**(code **)(*DAT_104f31cc + 0x14))
                    (*(undefined2 *)((uint)unaff_retaddr * 0x10c + _DAT_1050d07c + 4));
  (**(code **)(*(int *)param_1[4] + 0x4c))(iVar2);
  (**(code **)(*(int *)param_1[2] + 0x30))(iVar2 + 0x4c,2);
  (**(code **)(*(int *)param_1[3] + 0x30))(iVar2 + 0x54,2);
  (**(code **)(*(int *)param_1[5] + 0xc))(*(undefined4 *)(iVar2 + 0x40));
  (**(code **)(*(int *)param_1[6] + 0xc))(*(undefined4 *)(iVar2 + 0x44));
  (**(code **)(*(int *)param_1[7] + 0xc))(*(undefined4 *)(iVar2 + 0x48));
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar3);
  }
  return;
}



void __thiscall FUN_100af6d0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[6] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[6] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 10);
    *param_1 = iVar1;
    param_1[6] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 10);
  *param_1 = iVar1;
  param_1[6] = iVar1;
  return;
}



void __thiscall FUN_100af730(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[0xd] = *param_1;
    return;
  }
  if (-1 < param_1[2]) {
    param_1[1] = param_2;
    if (*param_1 == 0) {
      iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 << 4);
      *param_1 = iVar1;
      param_1[0xd] = iVar1;
      return;
    }
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_2 << 4);
    *param_1 = iVar1;
  }
  param_1[0xd] = *param_1;
  return;
}



void __fastcall FUN_100af790(int *param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  
  if (*(ushort *)(param_1 + 0xc) != 0) {
    uVar5 = (uint)*(ushort *)(param_1 + 0xc);
    uVar4 = 0xffff;
    while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
      iVar3 = (uVar5 & 0xffff) * 0x10;
      *(undefined2 *)(iVar3 + 0xe + *param_1) = uVar4;
      uVar4 = (undefined2)uVar5;
      *(undefined2 *)(iVar3 + 0xc + *param_1) = uVar4;
    }
    uVar2 = *(ushort *)(param_1 + 6);
    *(undefined2 *)(param_1 + 0xb) = 0;
    if (uVar2 != 0xffff) {
      iVar3 = param_1[3];
      do {
        iVar1 = (uint)uVar2 * 10;
        *(undefined2 *)(iVar3 + iVar1) = 0xffff;
        *(undefined2 *)(param_1[3] + 2 + iVar1) = 0xffff;
        *(undefined2 *)(param_1[3] + 4 + iVar1) = 0;
        iVar3 = param_1[3];
        uVar2 = *(ushort *)(iVar3 + 8 + iVar1);
      } while (uVar2 != 0xffff);
    }
    *(undefined2 *)((int)param_1 + 0x2e) = 0;
  }
  return;
}



ushort * __thiscall
FUN_100af820(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar2 = (uint)uVar1 * 10;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_1050c8b8 & 1) == 0) {
        DAT_1050c8b8 = DAT_1050c8b8 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1050c8b0;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1050c8b8 & 1) == 0) {
        DAT_1050c8b8 = DAT_1050c8b8 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1050c8b0;
        uVar1 = DAT_1050c8b0;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



void __thiscall FUN_100af930(int *param_1,char param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  ushort local_2;
  
  uVar3 = *(ushort *)(param_1 + 4);
  if (uVar3 == 0xffff) {
    iVar4 = param_1[1];
    puVar1 = (ushort *)(param_1 + 5);
    if ((int)(uint)*(ushort *)(param_1 + 5) < iVar4) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar4) {
        uVar3 = *puVar1 + 1;
      }
      else {
        uVar3 = 0xffff;
      }
    }
    else {
      uVar3 = (0 < iVar4) - 1;
    }
    if (iVar4 <= (int)(uint)uVar3) {
      FUN_100abac0(1);
      iVar4 = param_1[1];
      if ((int)(uint)*puVar1 < iVar4) {
        puVar2 = (ushort *)FUN_102b39f0(&local_2,puVar1);
      }
      else {
        puVar2 = &local_2;
      }
      uVar3 = *puVar2;
      if (iVar4 <= (int)(uint)uVar3) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    *puVar1 = uVar3;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)((uint)uVar3 * 0x10c + 0x10a + *param_1);
  }
  iVar4 = (uint)uVar3 * 0x10c;
  if (param_2 == '\0') {
    *(ushort *)(iVar4 + 0x10a + *param_1) = uVar3;
    *(ushort *)(iVar4 + 0x108 + *param_1) = uVar3;
    param_1[6] = *param_1;
    return;
  }
  *(undefined2 *)(iVar4 + 0x10a + *param_1) = 0xffff;
  *(undefined2 *)(iVar4 + 0x108 + *param_1) = 0xffff;
  param_1[6] = *param_1;
  return;
}



ushort __fastcall FUN_100afa60(int param_1)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort local_2;
  
  uVar4 = *(ushort *)(param_1 + 0x14);
  if (uVar4 != 0xffff) {
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)uVar4 * 10);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 4);
    return uVar4;
  }
  iVar2 = *(int *)(param_1 + 8);
  puVar1 = (ushort *)(param_1 + 0x16);
  if ((int)(uint)*(ushort *)(param_1 + 0x16) < iVar2) {
    if ((int)(uint)(ushort)(*puVar1 + 1) < iVar2) {
      uVar4 = *puVar1 + 1;
    }
    else {
      uVar4 = 0xffff;
    }
  }
  else {
    uVar4 = (0 < iVar2) - 1;
  }
  if (iVar2 <= (int)(uint)uVar4) {
    FUN_100abb90(1);
    iVar2 = *(int *)(param_1 + 8);
    if ((int)(uint)*puVar1 < iVar2) {
      puVar3 = (ushort *)FUN_102b39f0(&local_2,puVar1);
    }
    else {
      puVar3 = &local_2;
    }
    uVar4 = *puVar3;
    if (iVar2 <= (int)(uint)uVar4) {
      Error("CUtlRBTree overflow!\n");
    }
  }
  *puVar1 = uVar4;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return uVar4;
}



void __thiscall FUN_100afb50(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100aba60(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100aba60(uVar1);
  iVar2 = (param_2 & 0xffff) * 10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100aba60(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100aba60(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 10) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100aba60(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 10) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100aba60(param_2);
    psVar4 = (short *)FUN_100aba60(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100aba60(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 10) = uVar1;
    }
    else {
      iVar6 = FUN_100aba60(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 10) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_100afc50(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_100aba60(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_100aba60(uVar1);
  iVar2 = (param_2 & 0xffff) * 10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_100aba60(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_100aba60(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 10) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_100aba60(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 10) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_100aba60(param_2);
    iVar4 = FUN_100aba60(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_100aba60(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 10) = uVar1;
    }
    else {
      iVar4 = FUN_100aba60(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 10) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 10) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_100afd50(int param_1,ushort param_2)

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
      if ((DAT_1050c8b8 & 1) == 0) {
        DAT_1050c8b8 = DAT_1050c8b8 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1050c8b0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 10);
      }
      if ((DAT_1050c8b8 & 1) == 0) {
        DAT_1050c8b8 = DAT_1050c8b8 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1050c8b0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 10);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_1050c8b8 & 1) == 0) {
        DAT_1050c8b8 = DAT_1050c8b8 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1050c8b0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 10);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1050c8b8 & 1) == 0) {
        DAT_1050c8b8 = DAT_1050c8b8 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1050c8b0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_1050c8b8 & 1) == 0) {
        DAT_1050c8b8 = DAT_1050c8b8 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1050c8b0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
      }
      if ((DAT_1050c8b8 & 1) == 0) {
        DAT_1050c8b8 = DAT_1050c8b8 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_1050c8b0;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 10);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_1050c8b8 & 1) == 0) {
          DAT_1050c8b8 = DAT_1050c8b8 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1050c8b0;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 10);
        }
        uVar3 = puVar4[1];
        if ((DAT_1050c8b8 & 1) == 0) {
          DAT_1050c8b8 = DAT_1050c8b8 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1050c8b0;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 10);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_1050c8b8 & 1) == 0) {
            DAT_1050c8b8 = DAT_1050c8b8 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1050c8b0;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 10);
          }
          if ((DAT_1050c8b8 & 1) == 0) {
            DAT_1050c8b8 = DAT_1050c8b8 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_1050c8b0;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 10);
          }
          if (puVar4[1] == param_2) {
            FUN_100afb50(uVar8);
            iVar5 = FUN_100aba60(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_100aba60(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 0;
          FUN_100afc50(uVar7);
        }
      }
      else {
        if ((DAT_1050c8b8 & 1) == 0) {
          DAT_1050c8b8 = DAT_1050c8b8 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_1050c8b0;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 10);
        }
        uVar3 = *puVar6;
        if ((DAT_1050c8b8 & 1) == 0) {
          DAT_1050c8b8 = DAT_1050c8b8 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1050c8b0;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 10);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar2 * 10) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_1050c8b8 & 1) == 0) {
            DAT_1050c8b8 = DAT_1050c8b8 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1050c8b0;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 10);
          }
          if ((DAT_1050c8b8 & 1) == 0) {
            DAT_1050c8b8 = DAT_1050c8b8 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_1050c8b0;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 10);
          }
          if (*puVar6 == param_2) {
            FUN_100afc50(uVar8);
            iVar5 = FUN_100aba60(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_100aba60(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 0;
          FUN_100afb50(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 10) = 1;
  return;
}



void __thiscall FUN_100b02c0(int *param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)param_2;
  if (((int)uVar5 < param_1[1]) && (param_2 <= *(ushort *)(param_1 + 5))) {
    iVar4 = *param_1;
    iVar1 = iVar4 + uVar5 * 10;
    if (*(ushort *)(iVar4 + 6 + uVar5 * 10) != param_2) {
      uVar2 = *(ushort *)(iVar1 + 8);
      uVar3 = *(ushort *)(iVar1 + 6);
      if (uVar3 == 0xffff) {
        *(ushort *)(param_1 + 3) = uVar2;
      }
      else {
        *(ushort *)(iVar4 + 8 + (uint)uVar3 * 10) = uVar2;
      }
      if (uVar2 != 0xffff) {
        *(ushort *)(*param_1 + 6 + (uint)uVar2 * 10) = uVar3;
        *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
        *(ushort *)(iVar1 + 8) = param_2;
        *(ushort *)(iVar1 + 6) = param_2;
        return;
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *(ushort *)((int)param_1 + 0xe) = uVar3;
      *(ushort *)(iVar1 + 8) = param_2;
      *(ushort *)(iVar1 + 6) = param_2;
    }
  }
  return;
}



float10 FUN_100b0350(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  float10 fVar2;
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  fVar2 = (float10)(**(code **)(*piVar1 + 0x158))(param_1,param_2);
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 4))();
  return (float10)(float)(fVar2 * fVar2);
}



void __fastcall FUN_100b03b0(int param_1)

{
  size_t _Size;
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x114) != '\0') {
    FUN_102837e0(0);
    iVar1 = *(int *)(param_1 + 0x128);
    while (iVar1 != 0) {
      FUN_102837e0(0);
      iVar1 = *(int *)(param_1 + 0x128) + -1;
      _Size = (*(int *)(param_1 + 0x13c) - iVar1) - 1;
      if (0 < (int)_Size) {
        pvVar2 = (void *)(iVar1 + *(int *)(param_1 + 0x130));
        _memmove(pvVar2,(void *)((int)pvVar2 + 1),_Size);
      }
      *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + -1;
      iVar3 = *(int *)(param_1 + 0x128) + -1;
      FUN_102838e0();
      iVar1 = (*(int *)(param_1 + 0x128) - iVar3) + -1;
      if (0 < iVar1) {
        pvVar2 = (void *)(iVar3 * 4 + *(int *)(param_1 + 0x11c));
        _memmove(pvVar2,(void *)((int)pvVar2 + 4),iVar1 * 4);
      }
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1;
      iVar1 = *(int *)(param_1 + 0x128);
    }
    *(undefined1 *)(param_1 + 0x114) = 0;
  }
  return;
}



void __fastcall FUN_100b04a0(int *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  
  uVar2 = *(ushort *)(param_1 + 0xe);
  if (uVar2 != 0xffff) {
    iVar3 = param_1[0xb];
    do {
      puVar1 = (ushort *)(iVar3 + 8 + (uint)uVar2 * 0x10c);
      *puVar1 = *puVar1 | 0x40;
      iVar3 = param_1[0xb];
      uVar2 = *(ushort *)(iVar3 + 0x10a + (uint)uVar2 * 0x10c);
    } while (uVar2 != 0xffff);
  }
  (**(code **)(*param_1 + 0x7c))
            ((char)param_1[4],*(undefined1 *)((int)param_1 + 0x11),
             *(undefined1 *)((int)param_1 + 0x12));
  *(undefined1 *)((int)param_1 + 0xd9) = 1;
  return;
}



void __fastcall FUN_100b0500(int *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  for (uVar1 = *(ushort *)(param_1 + 0xe); uVar1 != 0xffff;
      uVar1 = *(ushort *)(param_1[0xb] + 0x10a + (uint)uVar1 * 0x10c)) {
    puVar2 = (undefined4 *)(param_1[0xb] + (uint)uVar1 * 0x10c);
    if (((*(byte *)(puVar2 + 2) & 1) == 0) && (iVar3 = FUN_100a2480(*puVar2), iVar3 != 0)) {
      (**(code **)(*param_1 + 0x58))(iVar3,1);
    }
  }
  return;
}



void __thiscall FUN_100b0560(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = *param_2;
  *(undefined4 *)(param_1 + 8) = param_2[1];
  *(undefined4 *)(param_1 + 0xc) = param_2[2];
  (*(code *)PTR_FUN_104d4da8)();
  if (*(char *)(param_1 + 0xd8) != '\0') {
    FUN_100b0500();
  }
  return;
}



undefined4 * __thiscall FUN_100b05a0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)FUN_10015d30();
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x78))();
  *puVar2 = *puVar3;
  puVar2[1] = puVar3[1];
  puVar2[2] = puVar3[2];
  iVar1 = *param_2;
  uVar4 = FUN_100ac960(param_2);
  (**(code **)(iVar1 + 0x68))(puVar2,uVar4);
  return puVar2;
}



undefined4 * __thiscall FUN_100b05f0(int param_1,ushort param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = (uint)param_2 * 0x10c;
  piVar2 = (int *)FUN_100a2480(*(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar5));
  if (*(char *)(param_1 + 0x148) == '\0') {
    puVar3 = (undefined4 *)FUN_100b05a0(piVar2);
    return puVar3;
  }
  puVar3 = (undefined4 *)FUN_10015d30();
  iVar1 = *(int *)(param_1 + 0x2c) + 0x54 + iVar5;
  *puVar3 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x54 + iVar5);
  puVar3[1] = *(undefined4 *)(iVar1 + 4);
  puVar3[2] = *(undefined4 *)(iVar1 + 8);
  iVar5 = *piVar2;
  uVar4 = FUN_100ac960(piVar2);
  (**(code **)(iVar5 + 0x68))(puVar3,uVar4);
  return puVar3;
}



void __thiscall FUN_100b0670(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xdc) = param_2;
  FUN_100b0500();
  return;
}



void __fastcall FUN_100b0690(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  int *piStack_15c;
  undefined4 uStack_158;
  char cStack_154;
  int *piStack_150;
  undefined4 uStack_6c;
  float *pfStack_64;
  undefined4 *puStack_5c;
  undefined4 *puStack_3c;
  int iStack_24;
  int iStack_20;
  
  if (*(char *)(param_1 + 0xd8) != '\0') {
    uStack_1fc = 0x100b06b9;
    piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar1 != (int *)0x0) {
      uStack_1fc = 0x100b06c8;
      (**(code **)(*piVar1 + 8))();
    }
    uStack_200 = *(undefined4 *)(param_1 + 0x18);
    uStack_1fc = 0;
    uStack_204 = 0x100b06d6;
    (**(code **)(*piVar1 + 0x24))();
    uStack_204 = 0;
    uStack_208 = 0;
    uStack_20c = 0;
    uStack_210 = 1;
    piVar2 = (int *)(**(code **)(*piVar1 + 0xe0))();
    FUN_1001e2e0();
    (**(code **)(*piVar2 + 0x28))(2);
    (**(code **)(*piStack_150 + 0x44))(4,6,&uStack_204);
    FUN_1001dff0(piVar2,4,&uStack_210);
    FUN_1001e060();
    *pfStack_64 = 0.0;
    pfStack_64[1] = 0.0;
    pfStack_64[2] = 0.0;
    *puStack_5c = 0;
    puStack_5c[1] = 0;
    *puStack_3c = 0;
    FUN_1001e0e0();
    fVar4 = (float)iStack_24;
    *pfStack_64 = fVar4;
    pfStack_64[1] = 0.0;
    pfStack_64[2] = 0.0;
    *puStack_5c = 0x3f800000;
    puStack_5c[1] = 0;
    *puStack_3c = 0;
    FUN_1001e0e0();
    *pfStack_64 = fVar4;
    fVar4 = (float)iStack_20;
    pfStack_64[1] = fVar4;
    pfStack_64[2] = 0.0;
    *puStack_5c = 0x3f800000;
    puStack_5c[1] = 0x3f800000;
    *puStack_3c = 0;
    FUN_1001e0e0();
    *pfStack_64 = 0.0;
    pfStack_64[1] = fVar4;
    pfStack_64[2] = 0.0;
    *puStack_5c = 0;
    puStack_5c[1] = 0x3f800000;
    *puStack_3c = 0;
    FUN_1001e0e0();
    if (cStack_154 != '\0') {
      uVar3 = FUN_1001e460(uStack_158,uStack_6c);
      FUN_1001e1c0(uStack_158,uVar3);
    }
    (**(code **)(*piStack_15c + 0x50))(uStack_6c,0,&uStack_210);
    (**(code **)(*piVar2 + 0x30))(0xffffffff,0);
    FUN_1001e280();
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  return;
}



void __thiscall FUN_100b0960(int param_1,ushort param_2,undefined4 param_3)

{
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::UpdateFlashlightState",0,
             "Flashlight Shadows",false,4);
  FUN_100ac500(*(int *)(param_1 + 0x2c) + 0xc + (uint)param_2 * 0x10c,param_3);
  (**(code **)(*DAT_104f31cc + 0x40))
            (*(undefined2 *)(*(int *)(param_1 + 0x2c) + 4 + (uint)param_2 * 0x10c),param_3);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall
FUN_100b09d0(int param_1,int *param_2,float param_3,float *param_4,float param_5,int param_6,
            int param_7)

{
  float *pfVar1;
  char cVar2;
  ushort uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float local_c [3];
  
  pfVar4 = (float *)FUN_100b05f0(param_3);
  local_c[0] = *pfVar4;
  local_c[1] = pfVar4[1];
  local_c[2] = pfVar4[2];
  iVar6 = (int)local_c - param_6;
  iVar5 = param_6 - (int)param_4;
  param_6 = 3;
  pfVar4 = param_4;
  param_4 = (float *)(param_7 - (int)param_4);
  do {
    param_3 = *(float *)(param_1 + 0xdc);
    uVar3 = (**(code **)(*param_2 + 0x20))();
    if (uVar3 == 0xffff) {
      cVar2 = '\0';
    }
    else {
      uVar3 = *(ushort *)((uint)uVar3 * 0x10c + 8 + *(int *)(param_1 + 0x2c));
      if ((uVar3 & 4) == 0) {
        cVar2 = (-((uVar3 & 0x10) != 0) & 3U) + 1;
      }
      else {
        cVar2 = (*(char *)(param_1 + 0xd8) != '\0') + '\x01';
      }
    }
    (**(code **)(*param_2 + 100))(&param_3,cVar2);
    pfVar1 = (float *)(iVar5 + (int)pfVar4);
    param_3 = *(float *)((int)pfVar1 + iVar6) * param_3;
    if (0.0 <= *(float *)((int)pfVar1 + iVar6)) {
      *pfVar1 = *pfVar4 - param_5;
      *(float *)((int)param_4 + (int)pfVar4) = param_5 + *pfVar4 + param_3;
    }
    else {
      *pfVar1 = (*pfVar4 - param_5) + param_3;
      *(float *)((int)param_4 + (int)pfVar4) = param_5 + *pfVar4;
    }
    pfVar4 = pfVar4 + 1;
    param_6 = param_6 + -1;
  } while (param_6 != 0);
  return;
}



undefined1 __thiscall FUN_100b0ae0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  char cVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54 [4];
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  undefined4 local_30 [4];
  undefined1 local_20 [12];
  float local_14;
  float local_10;
  float local_c;
  
  uVar6 = param_3;
  iVar8 = ((uint)param_2 & 0xffff) * 0x10c;
  if ((*(byte *)(*(int *)(param_1 + 0x2c) + 8 + iVar8) & 1) != 0) {
    CVProfile::EnterScope
              ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::CullReceiver",0,
               "Flashlight Shadows",false,4);
    uVar6 = (**(code **)(*DAT_104f31cc + 0x18))
                      (*(undefined2 *)(*(int *)(param_1 + 0x2c) + 4 + iVar8));
    (**(code **)(*param_2 + 0x58))(local_30,local_54);
    uVar4 = FUN_102bf2e0(&local_38,&local_5c,uVar6);
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return uVar4;
  }
  FUN_100af0a0(param_3,&local_68,&param_3);
  iVar8 = *(int *)(param_1 + 0x2c) + iVar8;
  FUN_10078080(iVar8 + 0xc,local_68,local_64,local_60,local_20);
  local_34 = *(float *)(iVar8 + 0x50) * -0.5;
  local_38 = *(float *)(iVar8 + 0x4c) * -0.5;
  local_30[0] = 0;
  local_3c = *(undefined4 *)(iVar8 + 0xb0);
  local_40 = *(float *)(iVar8 + 0x50) * 0.5;
  local_44 = *(float *)(iVar8 + 0x4c) * 0.5;
  cVar5 = FUN_100b9b20(&local_38,&local_44,local_20,param_3);
  uVar3 = param_4;
  if (cVar5 != '\0') {
    FUN_100af0a0(param_4,&local_5c,&param_4);
    cVar5 = FUN_100b9ad0(&local_5c,param_4,&local_68,param_3);
    if (cVar5 == '\0') {
      local_14 = local_68 - local_5c;
      local_10 = local_64 - local_58;
      local_c = local_60 - local_54[0];
    }
    else {
      cVar5 = FUN_100af200(uVar6,uVar3,&local_14);
      if (cVar5 == '\0') {
        return 0;
      }
    }
    pfVar7 = (float *)FUN_100b05f0(param_2);
    fVar2 = local_64 * local_10 + local_68 * local_14 + local_60 * local_c;
    fVar1 = local_14 * local_5c + local_10 * local_58 + local_c * local_54[0];
    if (local_14 * *pfVar7 + pfVar7[2] * local_c + pfVar7[1] * local_10 <= 0.0) {
      if (fVar2 < fVar1) {
        return 0;
      }
    }
    else if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
      return 0;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100b0d50(int param_1,ushort param_2,int *param_3)

{
  undefined2 uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 unaff_retaddr;
  
  uVar1 = DAT_00000000_2;
  puVar6 = (undefined4 *)((uint)param_2 * 0x10c + *(int *)(param_1 + 0x2c));
  piVar3 = (int *)FUN_100a2480(*puVar6);
  if (piVar3 == param_3) {
    DAT_00000000_2 = uVar1;
    return;
  }
  cVar2 = (**(code **)(*param_3 + 0x60))(3);
  if (cVar2 == '\0') {
    DAT_00000000_2 = uVar1;
    return;
  }
  cVar2 = FUN_100b0ae0(unaff_retaddr,param_3,piVar3);
  if (cVar2 != '\0') {
    DAT_00000000_2 = uVar1;
    return;
  }
  if (param_3 == (int *)0x0) {
    if ((*(byte *)(puVar6 + 2) & 1) == 0) {
      iVar5 = 0;
      if ((_DAT_1050cca4 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar5 + 3) * 0x10 + DAT_1050ccac) == 0) {
        iVar5 = *DAT_104f31cc;
        uVar4 = (**(code **)(_DAT_00000000 + 8))();
        uVar4 = (**(code **)(_DAT_00000000 + 4))(uVar4);
        uVar4 = (**(code **)(_DAT_00000000 + 0x28))(uVar4);
        (**(code **)(iVar5 + 0x1c))(*(undefined2 *)(puVar6 + 1),uVar4);
        DAT_00000000_2 = uVar1;
        return;
      }
      DAT_00000000_2 = uVar1;
      return;
    }
    FUN_10002220("CClientShadowMgr::AddShadowToReceiver",0,"Flashlight Shadows",0,4);
    cVar2 = FUN_10185490();
    if ((cVar2 == '\0') && (cVar2 = FUN_100af4c0(unaff_retaddr,0), cVar2 == '\0'))
    goto LAB_100b0fb3;
    iVar5 = *DAT_104f31cc;
    uVar4 = (**(code **)(_DAT_00000000 + 8))();
    uVar4 = (**(code **)(_DAT_00000000 + 4))(uVar4);
    uVar4 = (**(code **)(_DAT_00000000 + 0x28))(uVar4);
    (**(code **)(iVar5 + 0x1c))(*(undefined2 *)(puVar6 + 1),uVar4);
  }
  else if (param_3 == (int *)0x1) {
    iVar5 = FUN_100ac910(unaff_retaddr);
    if (iVar5 == 2) {
      iVar5 = 0;
      if ((_DAT_1050cca4 & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar5 + 3) * 0x10 + DAT_1050ccac) != 0) {
        DAT_00000000_2 = uVar1;
        return;
      }
      piVar3 = (int *)(**(code **)*piVar3)();
      iVar5 = (**(code **)(*piVar3 + 0x1c))();
      if (iVar5 == 0) {
        DAT_00000000_2 = uVar1;
        return;
      }
      if ((*(uint *)(iVar5 + 0x304) & 0x2080) == 0) {
        DAT_00000000_2 = uVar1;
        return;
      }
      (**(code **)(*DAT_104f31d0 + 0x1c))(*(undefined2 *)(puVar6 + 1),1);
      DAT_00000000_2 = uVar1;
      return;
    }
    if ((*(byte *)(puVar6 + 2) & 1) == 0) {
      DAT_00000000_2 = uVar1;
      return;
    }
    FUN_10002220("CClientShadowMgr::AddShadowToReceiver",0,"Flashlight Shadows",0,4);
    cVar2 = FUN_10185490();
    if ((cVar2 == '\0') && (cVar2 = FUN_100af4c0(unaff_retaddr,1), cVar2 == '\0'))
    goto LAB_100b0fb3;
    (**(code **)(*DAT_104f31d0 + 0x1c))(*(undefined2 *)(puVar6 + 1),1);
  }
  else {
    if (param_3 != (int *)&DAT_00000000_2) {
      DAT_00000000_2 = uVar1;
      return;
    }
    if ((*(byte *)(puVar6 + 2) & 1) == 0) {
      DAT_00000000_2 = uVar1;
      return;
    }
    FUN_10002220("CClientShadowMgr::AddShadowToReceiver",0,"Flashlight Shadows",0,4);
    cVar2 = FUN_10185490();
    if ((cVar2 == '\0') && (cVar2 = FUN_100af4c0(unaff_retaddr,2), cVar2 == '\0'))
    goto LAB_100b0fb3;
    (**(code **)(CONCAT22(uRam00000004,DAT_00000000_2) + 0x84))();
    iVar5 = *DAT_104f31cc;
    uVar4 = (**(code **)(CONCAT22(uRam00000004,DAT_00000000_2) + 0x88))();
    (**(code **)(iVar5 + 0x28))(*(undefined2 *)(puVar6 + 1),uVar4);
  }
  (**(code **)(*DAT_104f31cc + 0x48))(*(undefined2 *)(puVar6 + 1),param_3);
LAB_100b0fb3:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  DAT_00000000_2 = uVar1;
  return;
}



undefined1 FUN_100b1030(int *param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  code *pcVar6;
  undefined1 uVar7;
  bool bVar8;
  undefined1 local_1e0 [480];
  
  uVar7 = 0;
  iVar2 = FUN_100ac960(param_1);
  if (param_1 != (int *)0x0) {
    if (iVar2 == 1) {
      return 0;
    }
    if (iVar2 == 0) goto LAB_100b113b;
  }
  if (param_3 == '\0') {
    bVar5 = (bool)(~(*(byte *)(param_2 + 8) >> 7) & 1);
    bVar8 = bVar5 == false;
  }
  else {
    iVar2 = *DAT_104f31b8;
    uVar3 = (**(code **)(*param_1 + 0x28))();
    iVar2 = (**(code **)(iVar2 + 0x24))(uVar3);
    bVar5 = iVar2 == 3;
    bVar8 = iVar2 == 1;
  }
  if ((param_1 == (int *)0x0) || ((*(byte *)(param_2 + 8) & 0x20) == 0)) {
    if (bVar5 == false) {
      if (!bVar8) goto LAB_100b113b;
      pcVar6 = *(code **)(*DAT_104f31a8 + 0x80);
      piVar4 = param_1;
      goto LAB_100b1137;
    }
    iVar2 = *DAT_104f31a0;
    uVar3 = (**(code **)(*param_1 + 0xa0))(local_1e0,0);
    uVar3 = (**(code **)(*param_1 + 0x30))(uVar3);
    iVar2 = (**(code **)(iVar2 + 0x2c))(param_1,uVar3);
    if (iVar2 != 0) {
      (**(code **)(*DAT_104f31a0 + 0x30))(param_1,local_1e0,iVar2);
    }
  }
  else {
    pcVar6 = *(code **)(*param_1 + 0x2c);
    piVar4 = (int *)0x20000000;
LAB_100b1137:
    (*pcVar6)(piVar4);
  }
  uVar7 = 1;
LAB_100b113b:
  if (param_1 != (int *)0x0) {
    for (piVar4 = (int *)(**(code **)(*param_1 + 0x78))(); piVar4 != (int *)0x0;
        piVar4 = (int *)(**(code **)(*piVar4 + 0x7c))()) {
      cVar1 = FUN_100b1030(piVar4,param_2,1);
      if (cVar1 != '\0') {
        uVar7 = 1;
      }
    }
  }
  return uVar7;
}



int __thiscall FUN_100b1190(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int local_dc;
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [192];
  
  uVar4 = *(ushort *)(param_1 + 0x38);
  local_dc = 0;
  iVar3 = 0;
  if (uVar4 != 0xffff) {
    do {
      iVar3 = *(int *)(param_1 + 0x2c) + (uint)uVar4 * 0x10c;
      if (((*(byte *)(iVar3 + 8) & 0x10) != 0) &&
         (iVar2 = (**(code **)(*DAT_104f31cc + 0x54))(*(undefined2 *)(iVar3 + 4)),
         *(char *)(iVar2 + 0x54) != '\0')) {
        FUN_102c0700(iVar3 + 0xc,auStack_cc,auStack_d8);
        FUN_102bf230(param_2 + 0x2c,param_2 + 0x38,*(undefined4 *)(param_2 + 0x44),
                     *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x24),
                     *(undefined4 *)(param_2 + 0x54),auStack_c0);
        cVar1 = FUN_102bf2e0(auStack_cc,auStack_d8,auStack_c0);
        if (cVar1 == '\0') {
          if (local_dc < param_3) {
            *(ushort *)(param_4 + local_dc * 2) = uVar4;
            local_dc = local_dc + 1;
          }
          else {
            if (DAT_1050c8bc == '\0') {
              Warning("Too many depth textures rendered in a single view!\n");
              DAT_1050c8bc = '\x01';
            }
            (**(code **)(*DAT_104f31cc + 0x50))(*(undefined2 *)(iVar3 + 4),0,0);
          }
        }
        else {
          (**(code **)(*DAT_104f31cc + 0x50))(*(undefined2 *)(iVar3 + 4),0,0);
        }
      }
      uVar4 = *(ushort *)(*(int *)(param_1 + 0x2c) + 0x10a + (uint)uVar4 * 0x10c);
    } while (uVar4 != 0xffff);
    iVar3 = local_dc;
  }
  return iVar3;
}



void FUN_100b12f0(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  (**(code **)(*DAT_104f31cc + 0x5c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100b1340(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_EBX;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 auStack_9bc [43];
  undefined4 uStack_910;
  uint uStack_90c;
  uint uStack_908;
  undefined4 uStack_904;
  undefined4 uStack_900;
  int *piStack_8d4;
  int iStack_8d0;
  undefined4 uStack_898;
  undefined4 uStack_894;
  undefined4 uStack_890;
  undefined4 uStack_880;
  undefined4 uStack_87c;
  undefined4 uStack_878;
  undefined4 uStack_874;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  byte bStack_804;
  ushort auStack_800 [1024];
  
  uStack_900 = 0x100b136c;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::ComputeShadowDepthTextures"
             ,0,"Flashlight Shadows",false,4);
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  iVar2 = FUN_100b1190();
  if ((_DAT_1050c8e4 & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iStack_8d0 = 0;
  if (0 < iVar2) {
    do {
      iVar6 = (uint)auStack_800[iStack_8d0] * 0x10c + *(int *)(param_1 + 0x2c);
      FUN_10135e60();
      iVar7 = 0;
      if (0 < *(int *)(param_1 + 0x128)) {
LAB_100b1420:
        if (*(char *)(*(int *)(param_1 + 0x130) + iVar7) != '\0') goto code_r0x100b1426;
        FUN_102837c0();
        *(undefined1 *)(iVar7 + *(int *)(param_1 + 0x130)) = 1;
        uStack_868 = 0x41a00000;
        uStack_864 = 0x42c80000;
        uStack_860 = 0x437a0000;
        uStack_850 = 0;
        uStack_85c = 0x447a0000;
        uStack_858 = 0x41200000;
        uStack_854 = 0x40a00000;
        uStack_84c = 2;
        bStack_804 = 4;
        uStack_86c = 0x3f800000;
        (**(code **)(*piStack_8d4 + 0xc))();
        (**(code **)(*piStack_8d4 + 0x10))();
        bStack_804 = bStack_804 & 0xfb;
        uStack_84c = 1;
        uVar5 = (uint)*(ushort *)(iVar6 + 4);
        puVar3 = (undefined4 *)(**(code **)(*DAT_104f31cc + 0x54))();
        uStack_898 = *puVar3;
        uStack_894 = puVar3[1];
        uStack_890 = puVar3[2];
        FUN_102bec60();
        uStack_880 = puVar3[7];
        uStack_87c = puVar3[8];
        uStack_878 = uStack_880;
        uStack_874 = uStack_87c;
        if (((char)((uint)unaff_EBX >> 0x18) != '\0') || (*(char *)((int)puVar3 + 0x55) != '\0')) {
          if (*(char *)(puVar3 + 0x1e) != '\0') {
            puVar8 = auStack_9bc;
            for (iVar7 = 0x34; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar8 = puVar8 + 1;
            }
            FUN_100acaf0(&uStack_898,iVar6 + 0xc);
            param_1 = iStack_8d0;
          }
          FUN_100ab1f0();
        }
        piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 8))();
        }
        (**(code **)(*piVar4 + 0x268))();
        uStack_900 = *(undefined4 *)(param_1 + 0x28);
        uStack_904 = 0x100b1647;
        (**(code **)(*DAT_1051dfc0 + 0x78))();
        uStack_908 = uVar5;
        uStack_904 = 0;
        uStack_90c = (uint)*(ushort *)(iVar6 + 4);
        uStack_910 = 0x100b1660;
        (**(code **)(*DAT_104f31cc + 0x50))();
        uStack_910 = 0x100b1669;
        (**(code **)(*piVar4 + 0xc))();
        uStack_910 = 0x100b1672;
        (**(code **)(*piVar4 + 4))();
        FUN_102838e0();
        goto LAB_100b167f;
      }
LAB_100b142d:
      if (DAT_1050c8c0 < 10) {
        Warning();
        DAT_1050c8c0 = DAT_1050c8c0 + 1;
      }
      (**(code **)(*DAT_104f31cc + 0x50))();
      FUN_102838e0();
LAB_100b167f:
      iStack_8d0 = iStack_8d0 + 1;
    } while (iStack_8d0 < iVar2);
  }
  FUN_100af380();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
code_r0x100b1426:
  iVar7 = iVar7 + 1;
  if (*(int *)(param_1 + 0x128) <= iVar7) goto LAB_100b142d;
  goto LAB_100b1420;
}



void __thiscall FUN_100b16e0(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x148)) {
    FUN_100b0500();
  }
  *(char *)(param_1 + 0x148) = param_2;
  return;
}



void FUN_100b1700(void)

{
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::DrawDeferredShadows",0,
             "Shadow_Rendering",false,4);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_100b1740(int *param_1,ushort param_2,ushort param_3)

{
  short *psVar1;
  int iVar2;
  
  if (param_3 < *(ushort *)(param_1 + 0xc)) {
    iVar2 = (uint)param_3 * 0x10 + *param_1;
    if (*(ushort *)(iVar2 + 0xc) != param_3) {
      if (*(ushort *)(iVar2 + 0xc) == 0xffff) {
        *(undefined2 *)(param_1[3] + (uint)param_2 * 10) = *(undefined2 *)(iVar2 + 0xe);
      }
      else {
        *(undefined2 *)((uint)*(ushort *)(iVar2 + 0xc) * 0x10 + 0xe + *param_1) =
             *(undefined2 *)(iVar2 + 0xe);
      }
      if (*(ushort *)(iVar2 + 0xe) == 0xffff) {
        *(undefined2 *)(param_1[3] + 2 + (uint)param_2 * 10) = *(undefined2 *)(iVar2 + 0xc);
      }
      else {
        *(undefined2 *)((uint)*(ushort *)(iVar2 + 0xe) * 0x10 + 0xc + *param_1) =
             *(undefined2 *)(iVar2 + 0xc);
      }
      *(ushort *)(iVar2 + 0xe) = param_3;
      *(ushort *)(iVar2 + 0xc) = param_3;
      psVar1 = (short *)(param_1[3] + 4 + (uint)param_2 * 10);
      *psVar1 = *psVar1 + -1;
      if (param_1[10] != 0) {
        *(undefined2 *)(param_1[10] + (uint)param_3 * 2) = 0xffff;
      }
    }
  }
  return;
}



void __fastcall FUN_100b1800(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  
  if ((short)param_1[5] != -1) {
    if (*(ushort *)(param_1 + 3) != 0xffff) {
      uVar3 = *(ushort *)(param_1 + 3);
      do {
        uVar2 = *(ushort *)((uint)uVar3 * 0x10c + 0x10a + *param_1);
        iVar1 = (uint)uVar3 * 0x10c + *param_1;
        FUN_102838e0();
        *(ushort *)(iVar1 + 0x108) = uVar3;
        if (uVar2 == 0xffff) {
          uVar3 = *(ushort *)(param_1 + 4);
        }
        else {
          uVar3 = uVar2;
        }
        *(ushort *)(iVar1 + 0x10a) = uVar3;
        uVar3 = uVar2;
      } while (uVar2 != 0xffff);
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



ushort __thiscall FUN_100b1890(undefined4 *param_1,undefined4 param_2)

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
    iVar1 = (uint)uVar4 * 10;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_1050c8b8 & 1) == 0) {
        DAT_1050c8b8 = DAT_1050c8b8 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_1050c8b0;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_1050c8b8 & 1) == 0) {
        DAT_1050c8b8 = DAT_1050c8b8 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_1050c8b0;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_100b19a0(int param_1)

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
         (puVar4 = (ushort *)FUN_100aba60(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 10) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 10 + *(int *)(param_1 + 4)) = uVar7;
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



void __fastcall FUN_100b1a60(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_1050c8b8;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1050c8b0 = 0xffff;
      DAT_1050c8b2 = 0xffff;
      DAT_1050c8b4 = 0xffff;
      DAT_1050c8b6 = 1;
      DAT_1050c8b8 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_1050c8b0;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1050c8b0 = 0xffff;
      DAT_1050c8b2 = 0xffff;
      DAT_1050c8b4 = 0xffff;
      DAT_1050c8b6 = 1;
      DAT_1050c8b8 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_1050c8b0;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
    }
  }
  return;
}



void __thiscall FUN_100b1b20(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_100aba60(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_100aba60(param_2);
    uVar5 = DAT_1050c8b8;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
        DAT_1050c8b8 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_1050c8b0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
        DAT_1050c8b8 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1050c8b0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 10);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
        DAT_1050c8b8 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 10;
    }
  }
  else {
    iVar2 = FUN_100aba60(param_2);
    uVar5 = DAT_1050c8b8;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
        DAT_1050c8b8 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_1050c8b0;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
        DAT_1050c8b8 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_1050c8b0;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
      }
    }
  }
  return;
}



void __fastcall FUN_100b1ce0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_102838e0();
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



void __fastcall FUN_100b1d40(int *param_1)

{
  int iVar1;
  
  param_1[0x204] = 0;
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  iVar1 = *param_1;
  param_1[0x205] = iVar1;
  if (-1 < param_1[2]) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



int __thiscall FUN_100b1db0(int *param_1,uint param_2,ushort param_3,uint param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_100b1740(param_2,param_4);
  iVar2 = (param_4 & 0xffff) * 0x10 + *param_1;
  *(ushort *)(iVar2 + 0xe) = param_3;
  uVar4 = (undefined2)param_4;
  if (param_3 == 0xffff) {
    iVar3 = (param_2 & 0xffff) * 10;
    *(undefined2 *)(iVar2 + 0xc) = *(undefined2 *)(iVar3 + 2 + param_1[3]);
    *(undefined2 *)(iVar3 + 2 + param_1[3]) = uVar4;
  }
  else {
    iVar3 = (uint)param_3 * 0x10 + *param_1;
    *(undefined2 *)(iVar2 + 0xc) = *(undefined2 *)(iVar3 + 0xc);
    *(undefined2 *)(iVar3 + 0xc) = uVar4;
  }
  if (*(ushort *)(iVar2 + 0xc) == 0xffff) {
    *(undefined2 *)(param_1[3] + (param_2 & 0xffff) * 10) = uVar4;
  }
  else {
    *(undefined2 *)((uint)*(ushort *)(iVar2 + 0xc) * 0x10 + 0xe + *param_1) = uVar4;
  }
  iVar2 = param_1[3];
  psVar1 = (short *)(iVar2 + 4 + (param_2 & 0xffff) * 10);
  *psVar1 = *psVar1 + 1;
  if (param_1[10] != 0) {
    *(short *)(param_1[10] + (param_4 & 0xffff) * 2) = (short)param_2;
  }
  return iVar2 + 4 + (param_2 & 0xffff) * 10;
}



int __thiscall FUN_100b1e60(int *param_1,uint param_2,ushort param_3,uint param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  FUN_100b1740(param_2,param_4);
  iVar2 = (param_4 & 0xffff) * 0x10 + *param_1;
  *(ushort *)(iVar2 + 0xc) = param_3;
  uVar4 = (undefined2)param_4;
  if (param_3 == 0xffff) {
    iVar3 = (param_2 & 0xffff) * 10;
    *(undefined2 *)(iVar2 + 0xe) = *(undefined2 *)(iVar3 + param_1[3]);
    *(undefined2 *)(iVar3 + param_1[3]) = uVar4;
  }
  else {
    iVar3 = (uint)param_3 * 0x10 + *param_1;
    *(undefined2 *)(iVar2 + 0xe) = *(undefined2 *)(iVar3 + 0xe);
    *(undefined2 *)(iVar3 + 0xe) = uVar4;
  }
  if (*(ushort *)(iVar2 + 0xe) == 0xffff) {
    *(undefined2 *)(param_1[3] + 2 + (param_2 & 0xffff) * 10) = uVar4;
  }
  else {
    *(undefined2 *)((uint)*(ushort *)(iVar2 + 0xe) * 0x10 + 0xc + *param_1) = uVar4;
  }
  iVar2 = param_1[3];
  psVar1 = (short *)(iVar2 + 4 + (param_2 & 0xffff) * 10);
  *psVar1 = *psVar1 + 1;
  if (param_1[10] != 0) {
    *(short *)(param_1[10] + (param_4 & 0xffff) * 2) = (short)param_2;
  }
  return iVar2 + 4 + (param_2 & 0xffff) * 10;
}



int __thiscall FUN_100b1f10(int *param_1,int param_2)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10315520((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x14);
    _memmove((void *)((int)_Src + 0x14),_Src,iVar1 * 0x14);
  }
  return param_2;
}



void __thiscall FUN_100b1f70(int *param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if (((int)(uint)param_2 < param_1[1]) && (param_2 <= *(ushort *)(param_1 + 5))) {
    iVar3 = (uint)param_2 * 0x10c + *param_1;
    if (*(ushort *)(iVar3 + 0x108) != param_2) {
      uVar1 = *(ushort *)(iVar3 + 0x10a);
      uVar2 = *(ushort *)(iVar3 + 0x108);
      if (uVar2 == 0xffff) {
        *(ushort *)(param_1 + 3) = uVar1;
      }
      else {
        *(ushort *)(*param_1 + 0x10a + (uint)uVar2 * 0x10c) = uVar1;
      }
      if (uVar1 == 0xffff) {
        *(ushort *)((int)param_1 + 0xe) = uVar2;
      }
      else {
        *(ushort *)((uint)uVar1 * 0x10c + 0x108 + *param_1) = uVar2;
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *(ushort *)(iVar3 + 0x10a) = param_2;
      *(ushort *)(iVar3 + 0x108) = param_2;
    }
  }
  return;
}



void __thiscall FUN_100b2010(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_100afd50(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 10) = uVar2;
    FUN_100afd50(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 10) = uVar2;
  FUN_100afd50(param_2);
  return;
}



void __thiscall FUN_100b2080(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  short sVar5;
  short *psVar6;
  uint uVar7;
  undefined2 *puVar8;
  short sVar9;
  uint uVar10;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    uVar3 = DAT_1050c8b8;
    do {
      sVar9 = (short)param_2;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
        DAT_1050c8b8 = uVar3;
      }
      if (sVar9 == -1) {
        puVar8 = &DAT_1050c8b0;
      }
      else {
        puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
      }
      if (puVar8[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
        DAT_1050c8b8 = uVar3;
      }
      if (sVar9 == -1) {
        puVar8 = &DAT_1050c8b0;
      }
      else {
        puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
      }
      uVar1 = puVar8[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
        DAT_1050c8b8 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar6 = &DAT_1050c8b0;
      }
      else {
        psVar6 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
      }
      if (sVar9 == *psVar6) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
          DAT_1050c8b8 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar8 = &DAT_1050c8b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
        }
        uVar2 = puVar8[1];
        uVar7 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
          DAT_1050c8b8 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar8 = &DAT_1050c8b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 10);
        }
        if (puVar8[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 10) = 0;
          FUN_100afb50(uVar10);
          if ((DAT_1050c8b8 & 1) == 0) {
            DAT_1050c8b8 = DAT_1050c8b8 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_1050c8b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1050c8b8 & 1) == 0) {
            DAT_1050c8b8 = DAT_1050c8b8 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar8 = &DAT_1050c8b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
          }
          uVar7 = (uint)(ushort)puVar8[1];
          uVar3 = DAT_1050c8b8;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
          DAT_1050c8b8 = uVar3;
        }
        sVar5 = (short)uVar7;
        if (sVar5 == -1) {
          puVar4 = &DAT_1050c8b0;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 10);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
          DAT_1050c8b8 = uVar3;
        }
        if (*puVar4 == 0xffff) {
          puVar8 = &DAT_1050c8b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 10);
        }
        if (puVar8[3] != 1) {
LAB_100b240b:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
            DAT_1050c8b8 = uVar3;
          }
          if (sVar5 == -1) {
            puVar8 = &DAT_1050c8b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 10);
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
            DAT_1050c8b8 = uVar3;
          }
          if (puVar8[1] == 0xffff) {
            puVar8 = &DAT_1050c8b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 10);
          }
          if (puVar8[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_1050c8b8 = uVar3 | 1;
              DAT_1050c8b0 = 0xffff;
              DAT_1050c8b2 = 0xffff;
              DAT_1050c8b4 = 0xffff;
              DAT_1050c8b6 = 1;
            }
            if (sVar5 == -1) {
              puVar4 = &DAT_1050c8b0;
            }
            else {
              puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 10);
            }
            *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*puVar4 * 10) = 1;
            *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 0;
            FUN_100afc50(uVar7);
            if ((DAT_1050c8b8 & 1) == 0) {
              DAT_1050c8b8 = DAT_1050c8b8 | 1;
              DAT_1050c8b0 = 0xffff;
              DAT_1050c8b2 = 0xffff;
              DAT_1050c8b4 = 0xffff;
              DAT_1050c8b6 = 1;
            }
            if (sVar9 == -1) {
              puVar8 = &DAT_1050c8b0;
            }
            else {
              puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
            }
            uVar1 = puVar8[2];
            uVar10 = (uint)uVar1;
            if ((DAT_1050c8b8 & 1) == 0) {
              DAT_1050c8b8 = DAT_1050c8b8 | 1;
              DAT_1050c8b0 = 0xffff;
              DAT_1050c8b2 = 0xffff;
              DAT_1050c8b4 = 0xffff;
              DAT_1050c8b6 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar8 = &DAT_1050c8b0;
            }
            else {
              puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
            }
            uVar7 = (uint)(ushort)puVar8[1];
            uVar3 = DAT_1050c8b8;
          }
          if ((uVar3 & 1) == 0) {
            DAT_1050c8b8 = uVar3 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar8 = &DAT_1050c8b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar10 * 10);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = puVar8[3];
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar10 * 10) = 1;
          if ((DAT_1050c8b8 & 1) == 0) {
            DAT_1050c8b8 = DAT_1050c8b8 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
          }
          if ((short)uVar7 == -1) {
            puVar8 = &DAT_1050c8b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 10);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)(ushort)puVar8[1] * 10) = 1;
          FUN_100afb50(uVar10);
          goto LAB_100b2b06;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
          DAT_1050c8b8 = uVar3;
        }
        if (sVar5 == -1) {
          puVar8 = &DAT_1050c8b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 10);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
          DAT_1050c8b8 = uVar3;
        }
        if (puVar8[1] == 0xffff) {
          puVar8 = &DAT_1050c8b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 10);
        }
        if (puVar8[3] != 1) goto LAB_100b240b;
LAB_100b23e9:
        param_2 = uVar10;
        if ((short)uVar7 != -1) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 0;
          uVar3 = DAT_1050c8b8;
        }
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
          DAT_1050c8b8 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_1050c8b0;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
        }
        uVar2 = *puVar4;
        uVar7 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
          DAT_1050c8b8 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar8 = &DAT_1050c8b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 10);
        }
        if (puVar8[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 10) = 0;
          FUN_100afc50(uVar10);
          if ((DAT_1050c8b8 & 1) == 0) {
            DAT_1050c8b8 = DAT_1050c8b8 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_1050c8b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1050c8b8 & 1) == 0) {
            DAT_1050c8b8 = DAT_1050c8b8 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_1050c8b0;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
          }
          uVar7 = (uint)*puVar4;
          uVar3 = DAT_1050c8b8;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
          DAT_1050c8b8 = uVar3;
        }
        sVar5 = (short)uVar7;
        if (sVar5 == -1) {
          puVar8 = &DAT_1050c8b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 10);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
          DAT_1050c8b8 = uVar3;
        }
        if (puVar8[1] == 0xffff) {
          puVar8 = &DAT_1050c8b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 10);
        }
        if (puVar8[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
            DAT_1050c8b8 = uVar3;
          }
          if (sVar5 == -1) {
            puVar4 = &DAT_1050c8b0;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 10);
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
            DAT_1050c8b8 = uVar3;
          }
          if (*puVar4 == 0xffff) {
            puVar8 = &DAT_1050c8b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 10);
          }
          if (puVar8[3] == 1) goto LAB_100b23e9;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
          DAT_1050c8b8 = uVar3;
        }
        if (sVar5 == -1) {
          puVar4 = &DAT_1050c8b0;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 10);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
          DAT_1050c8b8 = uVar3;
        }
        if (*puVar4 == 0xffff) {
          puVar8 = &DAT_1050c8b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 10);
        }
        if (puVar8[3] == 1) {
          if ((uVar3 & 1) == 0) {
            DAT_1050c8b8 = uVar3 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
          }
          if (sVar5 == -1) {
            puVar8 = &DAT_1050c8b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 10);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)(ushort)puVar8[1] * 10) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = 0;
          FUN_100afb50(uVar7);
          if ((DAT_1050c8b8 & 1) == 0) {
            DAT_1050c8b8 = DAT_1050c8b8 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_1050c8b0;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 10);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_1050c8b8 & 1) == 0) {
            DAT_1050c8b8 = DAT_1050c8b8 | 1;
            DAT_1050c8b0 = 0xffff;
            DAT_1050c8b2 = 0xffff;
            DAT_1050c8b4 = 0xffff;
            DAT_1050c8b6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_1050c8b0;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 10);
          }
          uVar7 = (uint)*puVar4;
          uVar3 = DAT_1050c8b8;
        }
        if ((uVar3 & 1) == 0) {
          DAT_1050c8b8 = uVar3 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
        }
        if ((short)uVar10 == -1) {
          puVar8 = &DAT_1050c8b0;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar10 * 10);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 10) = puVar8[3];
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar10 * 10) = 1;
        if ((DAT_1050c8b8 & 1) == 0) {
          DAT_1050c8b8 = DAT_1050c8b8 | 1;
          DAT_1050c8b0 = 0xffff;
          DAT_1050c8b2 = 0xffff;
          DAT_1050c8b4 = 0xffff;
          DAT_1050c8b6 = 1;
        }
        if ((short)uVar7 == -1) {
          puVar4 = &DAT_1050c8b0;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 10);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*puVar4 * 10) = 1;
        FUN_100afc50(uVar10);
LAB_100b2b06:
        param_2 = (uint)*(ushort *)(param_1 + 0x10);
        uVar3 = DAT_1050c8b8;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (param_2 & 0xffff) * 10) = 1;
  return;
}



undefined4 * __fastcall FUN_100b2b40(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = CVisibleShadowList::vftable;
  param_1[1] = 0;
  param_1[2] = 0x40;
  param_1[3] = 0;
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x500);
  param_1[1] = uVar1;
  param_1[5] = uVar1;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0x40;
  param_1[0xd] = 0;
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x100);
  param_1[0xe] = 0;
  param_1[0xb] = uVar1;
  param_1[0xf] = uVar1;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100b2bc0(int *param_1)

{
  float *pfVar1;
  char *pcVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (*param_1 == 1) {
    if ((_DAT_1050c8ac & 1) == 0) {
      _DAT_1050c8ac = _DAT_1050c8ac | 1;
      DAT_1050c8a0 = 0;
      DAT_1050c8a4 = 0;
      DAT_1050c8a8 = 0xbf800000;
    }
    pfVar1 = (float *)&DAT_1050c8a0;
    if (DAT_1050d128 != '\0') {
      pfVar1 = &DAT_1050d054;
    }
    Msg("%.2f %.2f %.2f\n",(double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2]);
  }
  else if (*param_1 == 4) {
    dVar3 = _atof((char *)param_1[0x103]);
    pcVar2 = "";
    if (2 < *param_1) {
      pcVar2 = (char *)param_1[0x104];
    }
    dVar4 = _atof(pcVar2);
    if (*param_1 < 4) {
      pcVar2 = "";
    }
    else {
      pcVar2 = (char *)param_1[0x105];
    }
    dVar5 = _atof(pcVar2);
    DAT_1050d05c = (float)dVar5;
    DAT_1050d054 = (float)dVar3;
    DAT_1050d058 = (float)dVar4;
    (*(code *)PTR_FUN_104d4da8)();
    if (DAT_1050d128 != '\0') {
      FUN_100b0500();
      return;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100b2cf0(int *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  double dVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*param_1 == 1) {
    if ((_DAT_1050c8ac & 1) == 0) {
      _DAT_1050c8ac = _DAT_1050c8ac | 1;
      DAT_1050c8a0 = 0;
      DAT_1050c8a4 = 0;
      DAT_1050c8a8 = 0xbf800000;
    }
    puVar1 = &DAT_1050c8a0;
    if (DAT_1050d128 != '\0') {
      puVar1 = &DAT_1050d054;
    }
    local_30 = *puVar1;
    local_2c = puVar1[1];
    local_28 = puVar1[2];
    FUN_102bbed0(&local_30,&local_24);
    Msg("%.2f %.2f %.2f\n",(double)local_24,(double)local_20,(double)local_1c);
    return;
  }
  if (*param_1 == 4) {
    dVar3 = _atof((char *)param_1[0x103]);
    local_18 = (float)dVar3;
    pcVar2 = "";
    if (2 < *param_1) {
      pcVar2 = (char *)param_1[0x104];
    }
    dVar3 = _atof(pcVar2);
    local_14 = (float)dVar3;
    if (*param_1 < 4) {
      pcVar2 = "";
    }
    else {
      pcVar2 = (char *)param_1[0x105];
    }
    dVar3 = _atof(pcVar2);
    local_10 = (float)dVar3;
    FUN_102bbcf0();
    DAT_1050d054 = local_c;
    DAT_1050d058 = local_8;
    DAT_1050d05c = local_4;
    (*(code *)PTR_FUN_104d4da8)();
    if (DAT_1050d128 != '\0') {
      FUN_100b0500();
    }
  }
  return;
}



void __fastcall FUN_100b2f00(int *param_1)

{
  int iVar1;
  
  FUN_100af790();
  if (param_1[10] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[10]);
  }
  FUN_102cb690();
  if (-1 < param_1[5]) {
    iVar1 = param_1[3];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[3] = 0;
    }
    param_1[4] = 0;
  }
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __fastcall FUN_100b2f80(int *param_1)

{
  int *piVar1;
  
  FUN_100af790();
  piVar1 = param_1 + 3;
  FUN_102cb690();
  if (-1 < param_1[5]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[4] = 0;
  }
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)(param_1 + 8) = 0xffff;
  param_1[9] = *piVar1;
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  FUN_102cb690();
  if (-1 < param_1[5]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[4] = 0;
  }
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(undefined2 *)(param_1 + 8) = 0xffff;
  param_1[9] = *piVar1;
  *(undefined2 *)(param_1 + 0xb) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0xd] = *param_1;
  return;
}



void __fastcall FUN_100b3040(int param_1)

{
  FUN_100b19a0();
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



void __thiscall FUN_100b30a0(int param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  undefined2 *puVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  
  uVar3 = param_2;
  sVar9 = (short)param_2;
  if (sVar9 == -1) {
    return;
  }
  psVar4 = (short *)FUN_100aba60(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_100aba60(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar11 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_100aba60(param_2);
    uVar1 = *(ushort *)(iVar5 + 2);
    while( true ) {
      uVar11 = (uint)uVar1;
      if ((DAT_1050c8b8 & 1) == 0) {
        DAT_1050c8b8 = DAT_1050c8b8 | 1;
        DAT_1050c8b0 = 0xffff;
        DAT_1050c8b2 = 0xffff;
        DAT_1050c8b4 = 0xffff;
        DAT_1050c8b6 = 1;
      }
      if (uVar1 == 0xffff) {
        psVar4 = &DAT_1050c8b0;
      }
      else {
        psVar4 = (short *)(*(int *)(param_1 + 4) + uVar11 * 10);
      }
      if (*psVar4 == -1) break;
      puVar6 = (ushort *)FUN_100aba60(uVar11);
      uVar1 = *puVar6;
    }
  }
  psVar4 = (short *)FUN_100aba60(uVar11);
  if (*psVar4 == -1) {
    iVar5 = FUN_100aba60(uVar11);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_100aba60(uVar11);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_100aba60(uVar11);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + param_2 * 10) = *(undefined2 *)(iVar5 + 4);
  }
  sVar10 = (short)uVar11;
  if (sVar10 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_100aba60(uVar11);
    psVar4 = (short *)FUN_100aba60(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar10) {
      iVar5 = FUN_100aba60(uVar11);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar5 + 4) * 10) = uVar1;
    }
    else {
      iVar5 = FUN_100aba60(uVar11);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar5 + 4) * 10) = uVar1;
    }
  }
  iVar5 = FUN_100aba60(uVar11);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar10 != sVar9) {
    iVar7 = FUN_100aba60(uVar3);
    iVar5 = uVar11 * 10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar5) = *(undefined2 *)(iVar7 + 4);
    iVar7 = FUN_100aba60(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar5) = *(undefined2 *)(iVar7 + 2);
    puVar8 = (undefined2 *)FUN_100aba60(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *puVar8;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar10;
    }
    else {
      iVar7 = FUN_100aba60(uVar3);
      psVar4 = (short *)FUN_100aba60(*(undefined2 *)(iVar7 + 4));
      if (*psVar4 == sVar9) {
        iVar7 = FUN_100aba60(uVar3);
        *(short *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar7 + 4) * 10) = sVar10;
      }
      else {
        iVar7 = FUN_100aba60(uVar3);
        *(short *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar7 + 4) * 10) = sVar10;
      }
    }
    psVar4 = (short *)FUN_100aba60(uVar11);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_100aba60(uVar11);
      *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar6 * 10) = sVar10;
    }
    iVar7 = FUN_100aba60(uVar11);
    if (*(short *)(iVar7 + 2) != -1) {
      iVar7 = FUN_100aba60(uVar11);
      *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar7 + 2) * 10) = sVar10;
    }
    iVar7 = FUN_100aba60(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar5) = *(undefined2 *)(iVar7 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_100b2080(param_2);
  }
  return;
}



void __thiscall FUN_100b3320(int *param_1,ushort param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined2 uVar4;
  
  FUN_100b1f70(param_3);
  iVar1 = *param_1;
  iVar2 = (param_3 & 0xffff) * 0x10c + iVar1;
  *(ushort *)(iVar2 + 0x10a) = param_2;
  uVar4 = (undefined2)param_3;
  if (param_2 == 0xffff) {
    uVar3 = *(ushort *)((int)param_1 + 0xe);
    *(ushort *)(iVar2 + 0x108) = uVar3;
    *(undefined2 *)((int)param_1 + 0xe) = uVar4;
  }
  else {
    uVar3 = *(ushort *)((uint)param_2 * 0x10c + 0x108 + iVar1);
    *(ushort *)(iVar2 + 0x108) = uVar3;
    *(undefined2 *)((uint)param_2 * 0x10c + iVar1 + 0x108) = uVar4;
  }
  if (uVar3 == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(undefined2 *)(param_1 + 3) = uVar4;
    return;
  }
  *(undefined2 *)((uint)uVar3 * 0x10c + 0x10a + iVar1) = uVar4;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return;
}



void __fastcall FUN_100b33c0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  FUN_102cb690();
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(int *)(param_1 + 0x1c) = *piVar1;
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  *(undefined2 *)(param_1 + 0x18) = 0xffff;
  FUN_100b2f80();
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x68) = 0xffff;
  return;
}



void __thiscall FUN_100b3430(int param_1,int param_2)

{
  short *psVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int local_10;
  
  uVar2 = *(ushort *)(param_1 + 0x6a + param_2 * 2);
  iVar5 = (int)(0x100 / (longlong)(1 << ((byte)uVar2 & 0x1f)));
  local_10 = iVar5 * iVar5 + -1;
  if (-1 < local_10) {
    piVar7 = (int *)(param_1 + 0x20);
    do {
      uVar3 = *(ushort *)(param_1 + 0x4c);
      if (uVar3 == 0xffff) {
        if ((uint)*(ushort *)(param_1 + 0x50) == *(uint *)(param_1 + 0x24)) {
          FUN_102f4740(1);
          *(int *)(param_1 + 0x54) = *piVar7;
        }
        uVar3 = *(ushort *)(param_1 + 0x50);
        *(ushort *)(param_1 + 0x50) = uVar3 + 1;
      }
      else {
        *(undefined2 *)(param_1 + 0x4c) = *(undefined2 *)((uint)uVar3 * 0x10 + 0xe + *piVar7);
      }
      uVar6 = (uint)uVar3;
      iVar8 = uVar6 * 0x10;
      *(ushort *)(iVar8 + 0xc + *piVar7) = uVar3;
      *(ushort *)(iVar8 + 0xe + *piVar7) = uVar3;
      *(short *)(param_1 + 0x4e) = *(short *)(param_1 + 0x4e) + 1;
      *(undefined2 *)(iVar8 + *piVar7) = (undefined2)param_2;
      *(short *)(*piVar7 + 2 + iVar8) = (short)local_10;
      *(undefined2 *)(*piVar7 + 4 + iVar8) = 0xffff;
      *(undefined4 *)(*piVar7 + 8 + iVar8) = 0xffffffff;
      uVar4 = *(ushort *)(param_1 + 0x58 + (uint)uVar2 * 2);
      FUN_100b1740((uint)uVar4,uVar6);
      iVar8 = *piVar7 + iVar8;
      *(undefined2 *)(iVar8 + 0xc) = 0xffff;
      iVar5 = (uint)uVar4 * 10;
      *(undefined2 *)(iVar8 + 0xe) = *(undefined2 *)(iVar5 + *(int *)(param_1 + 0x2c));
      *(ushort *)(iVar5 + *(int *)(param_1 + 0x2c)) = uVar3;
      if (*(ushort *)(iVar8 + 0xe) == 0xffff) {
        *(ushort *)(*(int *)(param_1 + 0x2c) + 2 + iVar5) = uVar3;
      }
      else {
        *(ushort *)((uint)*(ushort *)(iVar8 + 0xe) * 0x10 + 0xc + *piVar7) = uVar3;
      }
      psVar1 = (short *)(*(int *)(param_1 + 0x2c) + 4 + iVar5);
      *psVar1 = *psVar1 + 1;
      if (*(int *)(param_1 + 0x48) != 0) {
        *(ushort *)(*(int *)(param_1 + 0x48) + uVar6 * 2) = uVar4;
      }
      local_10 = local_10 + -1;
    } while (-1 < local_10);
  }
  return;
}



void __thiscall FUN_100b3590(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (param_2 & 0xffff) * 0x10;
  FUN_100b1db0(*(undefined2 *)
                (param_1 + 0x58 +
                (uint)*(ushort *)
                       (param_1 + 0x6a + (uint)*(ushort *)(*(int *)(param_1 + 0x20) + iVar1) * 2) *
                2),0xffff,param_2);
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 8 + iVar1) = *(undefined4 *)(param_1 + 0x8c);
  return;
}



undefined4 __thiscall FUN_100b35e0(int param_1,ushort param_2,char param_3,float param_4)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  puVar1 = (ushort *)(*(int *)(param_1 + 4) + (uint)param_2 * 10);
  uVar6 = 4;
  iVar8 = 0x10;
  if (256.0 < param_4) {
    do {
      if ((int)(uint)puVar1[2] <= (int)uVar6) {
        uVar6 = (uint)puVar1[2];
        break;
      }
      iVar8 = iVar8 * 2;
      uVar6 = uVar6 + 1;
    } while ((float)(iVar8 * iVar8) < param_4);
  }
  uVar2 = *puVar1;
  uVar10 = (uint)uVar2;
  param_4 = -NAN;
  if (uVar2 != 0xffff) {
    param_4 = (float)(uint)*(ushort *)
                            (param_1 + 0x6a +
                            (uint)*(ushort *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 0x20)) * 2);
    if (((param_3 == '\0') && ((int)uVar6 < 8)) && ((int)(uVar6 - (int)param_4) < 2)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if ((param_4 == (float)uVar6) || (bVar4)) {
      FUN_100b3590(uVar10);
      return 0;
    }
  }
  uVar5 = 0xffff;
  puVar7 = (ushort *)(param_1 + 0x58 + uVar6 * 2);
  for (; -1 < (int)uVar6; uVar6 = uVar6 - 1) {
    uVar3 = *(ushort *)(*(int *)(param_1 + 0x2c) + (uint)*puVar7 * 10);
    uVar5 = (uint)uVar3;
    if ((uVar3 != 0xffff) &&
       (*(int *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 0x20)) != *(int *)(param_1 + 0x8c)))
    break;
    puVar7 = puVar7 + -1;
  }
  if (uVar2 != 0xffff) {
    if ((int)uVar6 <= (int)param_4) {
      FUN_100b3590(uVar10);
      return 0;
    }
    iVar8 = uVar10 * 0x10 + *(int *)(param_1 + 0x20);
    uVar2 = *(ushort *)(iVar8 + 4);
    if (uVar2 != 0xffff) {
      *(undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 10) = 0xffff;
      *(undefined2 *)(iVar8 + 4) = 0xffff;
    }
  }
  if ((ushort)uVar5 == 0xffff) {
    return 0;
  }
  iVar8 = *(int *)(param_1 + 0x20);
  iVar9 = uVar5 * 0x10;
  uVar2 = *(ushort *)(iVar8 + 4 + iVar9);
  if (uVar2 != 0xffff) {
    *(undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 10) = 0xffff;
    *(undefined2 *)(iVar8 + iVar9 + 4) = 0xffff;
  }
  *puVar1 = (ushort)uVar5;
  *(ushort *)(*(int *)(param_1 + 0x20) + 4 + iVar9) = param_2;
  FUN_100b3590(uVar5);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100b3770(int param_1,uint param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int unaff_EBP;
  undefined4 *puVar7;
  float10 fVar8;
  undefined1 auStack_26 [2];
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [8];
  undefined4 uStack_4;
  
  uVar2 = param_2;
  puVar7 = (undefined4 *)((param_2 & 0xffff) * 0x10c + _DAT_1050d07c);
  if ((puVar7[0x27] != *(int *)(PTR_DAT_104aa844 + 4)) && ((*(byte *)(puVar7 + 2) & 1) == 0)) {
    iVar4 = FUN_100ac910(param_2);
    if (((iVar4 == 2) || (iVar4 == 1)) && (puVar7[0x2b] != 0xff)) {
      uVar5 = FUN_100a2480(*puVar7);
      cVar3 = FUN_100aef60(uVar5);
      if (cVar3 == '\0') {
        cVar3 = FUN_100aef10(uVar5);
        if (cVar3 == '\0') {
          FUN_100af0a0(uVar5,local_24,&param_2);
          FUN_100b09d0(uVar5,uVar2,local_24,param_2,local_c,local_18);
          cVar3 = (**(code **)(*DAT_104f319c + 0x84))(local_c,local_18);
          if (cVar3 == '\0') {
            uVar6 = (undefined2)uVar2;
            if (unaff_EBP == 2) {
              iVar4 = FUN_100b1f10(*(undefined4 *)(param_1 + 0x10));
              puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + iVar4 * 0x14);
              *puVar1 = uVar6;
              fVar8 = (float10)FUN_100b0350(auStack_26 + -6,uStack_4);
              *(float *)(puVar1 + 2) = (float)fVar8;
              puVar7[0x27] = *(undefined4 *)(PTR_DAT_104aa844 + 4);
              return;
            }
            iVar4 = FUN_100b1f10(*(undefined4 *)(param_1 + 0x24));
            puVar1 = (undefined2 *)(*(int *)(param_1 + 0x18) + iVar4 * 0x14);
            *(undefined4 *)(puVar1 + 2) = 0;
            *puVar1 = uVar6;
          }
        }
      }
    }
  }
  return;
}



void __fastcall FUN_100b38e0(int param_1)

{
  int *piVar1;
  void *_Src;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *local_10;
  int local_c;
  
  iVar3 = *(int *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x2c);
  FUN_102b81f0(iVar3);
  iVar10 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (0 < iVar3) {
    do {
      iVar4 = *(int *)(param_1 + 0x38);
      if (*(int *)(param_1 + 0x30) < iVar4 + 1) {
        FUN_10227a50((iVar4 - *(int *)(param_1 + 0x30)) + 1);
      }
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      iVar6 = (*(int *)(param_1 + 0x38) - iVar4) + -1;
      *(int *)(param_1 + 0x3c) = *piVar1;
      if (0 < iVar6) {
        _Src = (void *)(*piVar1 + iVar4 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar6 * 4);
      }
      piVar9 = (int *)(*piVar1 + iVar4 * 4);
      if (piVar9 != (int *)0x0) {
        *piVar9 = iVar10;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar3);
  }
  local_c = iVar3 + -1;
  if (0 < local_c) {
    iVar10 = 0;
    do {
      iVar6 = *(int *)(param_1 + 4);
      iVar4 = iVar10 * 4;
      fVar2 = *(float *)(iVar6 + 4 + *(int *)(*piVar1 + iVar10 * 4) * 0x14);
      iVar7 = iVar10 + 1;
      iVar8 = iVar7;
      if (3 < local_c) {
        piVar9 = (int *)(*piVar1 + 0xc + iVar4);
        do {
          if (fVar2 < *(float *)(iVar6 + 4 + piVar9[-2] * 0x14)) {
            fVar2 = *(float *)(iVar6 + 4 + piVar9[-2] * 0x14);
            iVar10 = iVar8;
          }
          if (fVar2 < *(float *)(iVar6 + 4 + piVar9[-1] * 0x14)) {
            iVar10 = iVar8 + 1;
            fVar2 = *(float *)(iVar6 + 4 + piVar9[-1] * 0x14);
          }
          if (fVar2 < *(float *)(iVar6 + 4 + *piVar9 * 0x14)) {
            iVar10 = iVar8 + 2;
            fVar2 = *(float *)(iVar6 + 4 + *piVar9 * 0x14);
          }
          if (fVar2 < *(float *)(iVar6 + 4 + piVar9[1] * 0x14)) {
            iVar10 = iVar8 + 3;
            fVar2 = *(float *)(iVar6 + 4 + piVar9[1] * 0x14);
          }
          iVar8 = iVar8 + 4;
          piVar9 = piVar9 + 4;
        } while (iVar8 < iVar3 + -3);
      }
      if (iVar8 < iVar3) {
        local_10 = (int *)(*piVar1 + iVar8 * 4);
        do {
          if (fVar2 < *(float *)(iVar6 + 4 + *local_10 * 0x14)) {
            fVar2 = *(float *)(iVar6 + 4 + *local_10 * 0x14);
            iVar10 = iVar8;
          }
          local_10 = local_10 + 1;
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar3);
      }
      iVar6 = *piVar1;
      uVar5 = *(undefined4 *)(iVar6 + iVar4);
      local_c = local_c + -1;
      *(undefined4 *)(iVar6 + iVar4) = *(undefined4 *)(iVar6 + iVar10 * 4);
      *(undefined4 *)(iVar6 + iVar10 * 4) = uVar5;
      iVar10 = iVar7;
    } while (iVar7 < iVar3 + -1);
  }
  return;
}



int __thiscall FUN_100b3ab0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CVisibleShadowList::FindShadows",0,
             "Shadow_Rendering",false,4);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x5c))(param_3,param_4,param_1);
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    FUN_100b38e0();
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return iVar1;
}



int __fastcall FUN_100b3b20(int param_1)

{
  FUN_10135e60();
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0xffff;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0xffff;
  *(undefined2 *)(param_1 + 0x12) = 0xffff;
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x40) = 0xffff;
  *(undefined2 *)(param_1 + 0x3e) = 0;
  *(undefined2 *)(param_1 + 0x38) = 0xffff;
  *(undefined2 *)(param_1 + 0x3a) = 0xffff;
  *(undefined2 *)(param_1 + 0x3c) = 0xffff;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x20);
  *(undefined2 *)(param_1 + 0x4c) = 0xffff;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100b3ba0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  size_t _Size;
  void *pvVar7;
  int *piStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  char acStack_40 [64];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::InitDepthTextureShadows",0,
             "Flashlight Shadows",false,4);
  if (*(char *)(param_1 + 0x114) == '\0') {
    *(undefined1 *)(param_1 + 0x114) = 1;
    uStack_44 = (**(code **)(*DAT_10562cc8 + 0x198))();
    uVar4 = (**(code **)(*DAT_10562cc8 + 0x1b4))();
    (**(code **)(*DAT_10562cc8 + 0x140))();
    iVar5 = 0;
    if ((_DAT_1050ce84 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar2 = *(undefined4 *)((iVar5 + 3) * 0x10 + DAT_1050ce8c);
    iVar5 = 0;
    if ((_DAT_1050ce84 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    FUN_102839b0(*(undefined4 *)((iVar5 + 3) * 0x10 + DAT_1050ce8c),uVar2,5,uVar4,2,0,
                 "_rt_ShadowDummy");
    FUN_100b1ce0();
    piVar1 = (int *)(param_1 + 0x130);
    *(undefined4 *)(param_1 + 0x13c) = 0;
    if (-1 < *(int *)(param_1 + 0x138)) {
      if (*piVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
        *piVar1 = 0;
      }
      *(undefined4 *)(param_1 + 0x134) = 0;
    }
    *(int *)(param_1 + 0x140) = *piVar1;
    iStack_48 = 0;
    if (0 < *(int *)(param_1 + 0x144)) {
      do {
        iVar5 = iStack_48;
        FUN_10135e60();
        _sprintf(acStack_40,"_rt_ShadowDepthTexture_%d",iVar5);
        FUN_102839b0(*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x118),5,uStack_44,2
                     ,0,acStack_40);
        if (iVar5 == 0) {
          uVar4 = (**(code **)(*piStack_4c + 0xc))();
          *(undefined4 *)(param_1 + 0x118) = uVar4;
          FUN_102c6690(uVar4);
        }
        iVar5 = *(int *)(param_1 + 0x128);
        if (*(int *)(param_1 + 0x120) < iVar5 + 1) {
          FUN_10227a50((iVar5 - *(int *)(param_1 + 0x120)) + 1);
        }
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar3 = *(int *)(param_1 + 0x11c);
        iVar6 = (*(int *)(param_1 + 0x128) - iVar5) + -1;
        *(int *)(param_1 + 300) = iVar3;
        if (0 < iVar6) {
          pvVar7 = (void *)(iVar3 + iVar5 * 4);
          _memmove((void *)((int)pvVar7 + 4),pvVar7,iVar6 * 4);
        }
        if (*(int *)(param_1 + 0x11c) + iVar5 * 4 != 0) {
          FUN_102837a0(&piStack_4c);
        }
        iVar5 = *(int *)(param_1 + 0x13c);
        if (*(int *)(param_1 + 0x134) < iVar5 + 1) {
          FUN_10022390((iVar5 - *(int *)(param_1 + 0x134)) + 1);
        }
        *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
        _Size = (*(int *)(param_1 + 0x13c) - iVar5) - 1;
        *(int *)(param_1 + 0x140) = *piVar1;
        if (0 < (int)_Size) {
          pvVar7 = (void *)(*piVar1 + iVar5);
          _memmove((void *)((int)pvVar7 + 1),pvVar7,_Size);
        }
        if ((undefined1 *)(*piVar1 + iVar5) != (undefined1 *)0x0) {
          *(undefined1 *)(*piVar1 + iVar5) = 0;
        }
        FUN_102838e0();
        iStack_48 = iStack_48 + 1;
      } while (iStack_48 < *(int *)(param_1 + 0x144));
    }
    (**(code **)(*DAT_10562cc8 + 0x144))();
  }
                    // WARNING: Could not recover jumptable at 0x100b3e11. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_100b3e20(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)(param_1 + 0xe);
  while (uVar1 != 0xffff) {
    uVar2 = (uint)uVar1;
    uVar1 = *(ushort *)(uVar2 * 0x10c + 0x10a + param_1[0xb]);
    (**(code **)(*param_1 + 0x44))(uVar2);
  }
  if ((char)param_1[0x36] != '\0') {
    FUN_100b33c0();
  }
  FUN_102c6690(0xffffffff);
  return;
}



void __thiscall FUN_100b3e80(undefined4 *param_1,undefined4 param_2)

{
  size_t _Size;
  void *_Dst;
  
  if ((int)param_1[2] < 0) {
    param_1[2] = param_2;
    if (param_1[1] != 0) {
      _Size = param_1[1] * 4;
      _Dst = (void *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(_Size);
      _memcpy(_Dst,(void *)*param_1,_Size);
      *param_1 = _Dst;
      return;
    }
    *param_1 = 0;
  }
  return;
}



int __thiscall FUN_100b3ee0(int *param_1,int param_2,undefined4 *param_3)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x204];
  iVar2 = param_1[1];
  if (iVar2 < iVar3 + 1) {
    if (param_1[2] < 0) {
      FUN_100b3e80(param_1[3]);
    }
    FUN_10227a50((iVar3 - iVar2) + 1);
  }
  param_1[0x204] = param_1[0x204] + 1;
  iVar3 = (param_1[0x204] - param_2) + -1;
  param_1[0x205] = *param_1;
  if (0 < iVar3) {
    _Src = (void *)(*param_1 + param_2 * 4);
    _memmove((void *)((int)_Src + 4),_Src,iVar3 * 4);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
  }
  return param_2;
}



undefined4 __thiscall FUN_100b3f70(int param_1,undefined1 param_2)

{
  FUN_100b3ee0(*(undefined4 *)(param_1 + 0x814),&param_2);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100b3f90(int param_1,int *param_2,uint param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 uVar10;
  float unaff_EBX;
  int iVar11;
  float unaff_EBP;
  float10 fVar12;
  undefined4 unaff_retaddr;
  float fStack_928;
  undefined4 uStack_924;
  float fStack_920;
  float fStack_91c;
  float fStack_918;
  float fStack_914;
  float fStack_910;
  float fStack_90c;
  float fStack_908;
  float fStack_904;
  float fStack_900;
  float fStack_8fc;
  float fStack_8f8;
  float afStack_8f4 [4];
  float fStack_8e4;
  float fStack_8e0;
  float fStack_8dc;
  undefined1 *puStack_8d8;
  float fStack_8d4;
  float fStack_8cc;
  float fStack_8c8;
  float fStack_8c4;
  float fStack_8c0;
  float fStack_8bc;
  float fStack_8b8;
  int iStack_8b4;
  undefined1 auStack_8b0 [8];
  float fStack_8a8;
  float fStack_8a4;
  float fStack_8a0;
  undefined1 auStack_89c [12];
  undefined4 uStack_890;
  undefined4 uStack_880;
  undefined1 auStack_864 [8];
  undefined1 auStack_85c [48];
  int iStack_82c;
  undefined4 uStack_828;
  undefined **ppuStack_824;
  undefined1 *puStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined1 auStack_810 [2036];
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  
  iVar7 = 0;
  if ((_DAT_1051f6ac & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_1051f6b4) != 0) {
    FUN_100aabe0(param_2,param_4,param_5);
  }
  uVar8 = (**(code **)(*param_2 + 8))(&fStack_920,&fStack_914,&fStack_908);
  FUN_102bbd80(uVar8);
  fStack_914 = fStack_914 * -1.0;
  fStack_910 = fStack_910 * -1.0;
  fStack_90c = fStack_90c * -1.0;
  pfVar9 = (float *)FUN_100b05f0(param_3);
  fStack_8dc = *pfVar9;
  puStack_8d8 = (undefined1 *)pfVar9[1];
  fStack_8d4 = pfVar9[2];
  iVar7 = 0;
  pfVar9 = &fStack_918;
  fStack_8a8 = fStack_920 * fStack_8dc + fStack_918 * fStack_8d4 + fStack_91c * (float)puStack_8d8;
  fStack_8a4 = fStack_910 * (float)puStack_8d8 + fStack_90c * fStack_8d4 + fStack_914 * fStack_8dc;
  fStack_8a0 = fStack_904 * (float)puStack_8d8 + fStack_900 * fStack_8d4 + fStack_908 * fStack_8dc;
  afStack_8f4[0] = *param_5 - *param_4;
  afStack_8f4[1] = param_5[1] - param_4[1];
  afStack_8f4[2] = param_5[2] - param_4[2];
  fStack_928 = 0.0;
  do {
    fVar3 = *pfVar9 * fStack_8d4 + pfVar9[-2] * fStack_8dc + (float)puStack_8d8 * pfVar9[-1];
    fVar1 = afStack_8f4[iVar7];
    fVar2 = (pfVar9[-2] - fVar3 * fStack_8dc) * fVar1;
    fVar4 = (pfVar9[-1] - (float)puStack_8d8 * fVar3) * fVar1;
    fVar1 = fVar1 * (*pfVar9 - fStack_8d4 * fVar3);
    fVar3 = fVar4 * fVar4 + fVar1 * fVar1 + fVar2 * fVar2;
    if (fStack_928 < fVar3) {
      fStack_8cc = fVar2;
      fStack_8c8 = fVar4;
      fStack_8c4 = fVar1;
      fStack_928 = fVar3;
    }
    iVar7 = iVar7 + 1;
    pfVar9 = pfVar9 + 3;
  } while (iVar7 != 3);
  (*(code *)PTR_FUN_104d4da8)();
  fStack_8c0 = fStack_8c8 * fStack_8d4 - fStack_8c4 * (float)puStack_8d8;
  fStack_8bc = fStack_8c4 * fStack_8dc - fStack_8d4 * fStack_8cc;
  fStack_8b8 = (float)puStack_8d8 * fStack_8cc - fStack_8c8 * fStack_8dc;
  fStack_8fc = ABS(fStack_904 * fStack_8bc + fStack_900 * fStack_8b8 + fStack_908 * fStack_8c0) *
               afStack_8f4[2] +
               ABS(fStack_910 * fStack_8bc + fStack_914 * fStack_8c0 + fStack_90c * fStack_8b8) *
               afStack_8f4[1] +
               ABS(fStack_8bc * fStack_91c + fStack_8c0 * fStack_920 + fStack_8b8 * fStack_918) *
               afStack_8f4[0] + 4.0;
  fStack_8f8 = ABS(fStack_8c4 * fStack_900 + fStack_908 * fStack_8cc + fStack_904 * fStack_8c8) *
               afStack_8f4[2] +
               ABS(fStack_8c8 * fStack_91c + fStack_8cc * fStack_920 + fStack_8c4 * fStack_918) *
               afStack_8f4[0] +
               ABS(fStack_910 * fStack_8c8 + fStack_90c * fStack_8c4 + fStack_914 * fStack_8cc) *
               afStack_8f4[1] + 4.0;
  fVar12 = (float10)FUN_100aaa40(param_2,param_4,param_5,&fStack_8a8,0x3f800000,afStack_8f4);
  fStack_928 = (float)fVar12;
  pfVar9 = (float *)(**(code **)(*param_2 + 4))();
  afStack_8f4[3] =
       fStack_908 * afStack_8f4[2] +
       fStack_914 * afStack_8f4[1] + fStack_920 * afStack_8f4[0] + *pfVar9;
  iVar11 = (param_3 & 0xffff) * 0x10c;
  fStack_8e4 = fStack_904 * afStack_8f4[2] +
               fStack_910 * afStack_8f4[1] + fStack_91c * afStack_8f4[0] + pfVar9[1];
  fStack_8e0 = afStack_8f4[2] * fStack_900 +
               afStack_8f4[1] * fStack_90c + fStack_918 * afStack_8f4[0] + pfVar9[2];
  FUN_100aab50(afStack_8f4 + 3,&fStack_8dc);
  iVar7 = *(int *)(param_1 + 0x2c);
  FUN_102c0520(auStack_89c,1.0 / fStack_8fc,1.0 / fStack_8f8,0x3f800000);
  uStack_880 = 0x3f000000;
  uStack_890 = 0x3f000000;
  FUN_102c0050(auStack_89c,iVar11 + 0xc + iVar7,auStack_85c);
  iVar7 = *(int *)(param_1 + 0x2c);
  *(float *)(iVar11 + 0x4c + iVar7) = fStack_8fc;
  *(float *)(iVar11 + iVar7 + 0x50) = fStack_8f8;
  FUN_102c0030(auStack_85c,iVar11 + 200 + *(int *)(param_1 + 0x2c));
  uStack_924 = *(undefined4 *)(param_1 + 0xdc);
  uVar6 = (**(code **)(*param_2 + 0x20))();
  if (uVar6 == 0xffff) {
    cVar5 = '\0';
  }
  else {
    uVar6 = *(ushort *)((uint)uVar6 * 0x10c + 8 + *(int *)(param_1 + 0x2c));
    if ((uVar6 & 4) == 0) {
      cVar5 = (-((uVar6 & 0x10) != 0) & 3U) + 1;
    }
    else {
      cVar5 = (*(char *)(param_1 + 0xd8) != '\0') + '\x01';
    }
  }
  (**(code **)(*param_2 + 100))(&uStack_924,cVar5);
  fVar1 = unaff_EBX + unaff_EBP;
  puStack_820 = auStack_810;
  puStack_c = auStack_810;
  uStack_814 = 0;
  uStack_10 = 0;
  ppuStack_824 = CShadowLeafEnum::vftable;
  uStack_81c = 0x200;
  uStack_818 = 0xffffffff;
  FUN_100ac9c0(&ppuStack_824,afStack_8f4 + 1,fVar1);
  uVar8 = uStack_10;
  iVar7 = 0;
  puStack_8d8 = puStack_820;
  if ((_DAT_1050cca4 & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_1050ccac) == 0) {
    iStack_8b4 = *(int *)(param_1 + 0x2c) + iVar11;
    fStack_8bc = *DAT_104f31cc;
    uVar10 = (**(code **)(*param_2 + 4))();
    (**(code **)((int)fStack_8bc + 0xc))
              (*(undefined2 *)(iStack_8b4 + 4),afStack_8f4 + 1,&fStack_8e4,auStack_864,&fStack_904,
               uVar8,puStack_8d8,fVar1,unaff_EBP,0x43700000,uVar10);
    FUN_100ac600(param_2,unaff_retaddr,&fStack_928,param_2,param_3,auStack_8b0);
  }
  *(float *)(iVar11 + 0xb0 + *(int *)(param_1 + 0x2c)) = fVar1;
  *(float *)(iVar11 + 0xb4 + *(int *)(param_1 + 0x2c)) = unaff_EBP;
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x54))
            (*(undefined2 *)(iVar11 + 6 + *(int *)(param_1 + 0x2c)),uVar8,puStack_8d8);
  uStack_1c = 0;
  if (-1 < (int)ppuStack_824) {
    if (iStack_82c != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_82c);
      iStack_82c = 0;
    }
    uStack_828 = 0;
  }
  if ((-1 < (int)ppuStack_824) && (iStack_82c != 0)) {
    iStack_18 = iStack_82c;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_82c);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100b4670(int param_1,ushort param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  byte bVar7;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar8;
  undefined2 uVar9;
  undefined **ppuStack_81c;
  undefined1 *puStack_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined1 auStack_808 [2044];
  uint uStack_c;
  int iStack_8;
  undefined1 *puStack_4;
  
  uVar9 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar8 = (uint)param_2 * 0x10c + *(int *)(param_1 + 0x2c);
  cVar2 = (**(code **)(*DAT_104f31cc + 0x78))();
  if (cVar2 != '\0') {
    (**(code **)(*DAT_104f31cc + 0x10))(*(undefined2 *)(iVar8 + 4),iVar8 + 0xc,0,0);
    return;
  }
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::BuildFlashlight",0,
             "Flashlight Shadows",false,4);
  iVar3 = 0;
  if ((_DAT_1050c95c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uVar1 = *(uint *)(iVar8 + 0xa0);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  bVar7 = (byte)((ushort)*(undefined2 *)(iVar8 + 8) >> 9) & 1;
  puStack_818 = auStack_808;
  ppuStack_81c = CShadowLeafEnum::vftable;
  uStack_814 = 0x200;
  uStack_810 = 0xffffffff;
  uStack_80c = 0;
  iStack_8 = 0;
  puStack_4 = puStack_818;
  if ((bVar7 == 0) && ((*(int *)((iVar3 + 3) * 0x10 + DAT_1050c964) == 0 || (iVar4 != 0)))) {
LAB_100b47ed:
    iVar3 = iStack_8;
    (**(code **)(*DAT_104f31cc + 0x38))(*(undefined2 *)(iVar8 + 4),0);
    (**(code **)(*DAT_104f31cc + 0x38))(*(undefined2 *)(iVar8 + 4),1);
  }
  else {
    FUN_100aa430(&ppuStack_81c);
    iVar3 = iStack_8;
    if (bVar7 == 0) goto LAB_100b47ed;
    (**(code **)(*DAT_104f31cc + 0x10))(*(undefined2 *)(iVar8 + 4),iVar8 + 0xc,iStack_8,puStack_818)
    ;
  }
  if ((char)uVar9 != '\0') {
    if ((char)((ushort)uVar9 >> 8) == '\0') {
      pcVar6 = *(code **)(*(int *)PTR_DAT_104aadd8 + 0x58);
      uStack_c = (uint)*(ushort *)(iVar8 + 6);
    }
    else {
      FUN_101b1450();
      iVar8 = FUN_10016040();
      while (iVar8 != 0) {
        iVar3 = *DAT_104f31b8;
        uVar5 = (**(code **)(*(int *)(iVar8 + 4) + 0x28))();
        iVar3 = (**(code **)(iVar3 + 0x24))(uVar5);
        if (iVar3 == 1) {
          (**(code **)(*unaff_EBX + 0x60))(uStack_c,iVar8 + 4,0);
        }
        else if (iVar3 == 3) {
          (**(code **)(*unaff_EBX + 0x60))(uStack_c,iVar8 + 4,2);
        }
        uVar1 = *(uint *)(iVar8 + 0x174);
        if ((uVar1 == 0xffffffff) ||
           (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
        }
      }
      iVar3 = FUN_101b1450();
      iVar8 = *DAT_104f31b8;
      uVar5 = (**(code **)(*(int *)(iVar3 + 4) + 0x28))();
      iVar8 = (**(code **)(iVar8 + 0x24))(uVar5);
      if (iVar8 == 1) {
        iVar3 = FUN_101b1450();
        if (iVar3 == 0) {
          iVar3 = 0;
          unaff_ESI = 0;
        }
        else {
          iVar3 = iVar3 + 4;
          unaff_ESI = 0;
        }
      }
      else {
        if (iVar8 != 3) goto LAB_100b4964;
        iVar3 = FUN_101b1450();
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = iVar3 + 4;
        }
        unaff_ESI = 2;
      }
      pcVar6 = *(code **)(*unaff_EBX + 0x60);
    }
    (*pcVar6)(uStack_c,iVar3,unaff_ESI);
  }
LAB_100b4964:
  FUN_100b1d40();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



uint __thiscall FUN_100b4990(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  int unaff_EDI;
  int iVar10;
  uint local_4;
  
  puVar9 = (undefined4 *)((param_3 & 0xffff) * 0x10c + *(int *)(param_1 + 0x2c));
  if ((*(char *)(puVar9 + 0x29) == '\0') ||
     (uVar5 = param_2 >> 5, (puVar9[uVar5 + 0x2a] & 1 << ((byte)param_2 & 0x1f)) != 0)) {
    uVar2 = *(ushort *)(puVar9 + 2);
    *(ushort *)(puVar9 + 2) = uVar2 & 0xfeff;
    if ((uVar2 & 0x100) != 0) {
      (**(code **)(*DAT_104f31cc + 8))
                (*(undefined2 *)(puVar9 + 1),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),param_3 & 0xffff);
    }
    bVar1 = *(byte *)(puVar9 + 2);
    local_4 = CONCAT31(local_4._1_3_,bVar1 >> 6) & 0xffffff01;
    cVar4 = FUN_100b35e0(*(undefined2 *)(puVar9 + 0x25),local_4,param_4);
    uVar8 = (uint)*(ushort *)(puVar9 + 0x25);
    param_4 = CONCAT31(param_4._1_3_,cVar4);
    uVar5 = uVar8 * 5;
    if (*(short *)(*(int *)(param_1 + 0x4c) + uVar8 * 10) != -1) {
      if ((cVar4 == '\0') && ((bVar1 >> 6 & 1) == 0)) {
        if ((uVar2 & 0x100) != 0) {
          FUN_100abc50(uVar8,&param_2,&param_3,&local_4,&param_4);
          uVar5 = local_4;
          iVar10 = param_4;
          FUN_100aa510(*(undefined2 *)(puVar9 + 1),param_2,param_3,local_4,param_4);
          uVar5 = FUN_100aa570(puVar9,param_2,param_3,uVar5,iVar10);
          return uVar5 & 0xffffff00;
        }
      }
      else {
        uVar6 = FUN_100a2480(*puVar9);
        piVar7 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 8))();
        }
        FUN_100abc50(*(undefined2 *)(puVar9 + 0x25),&param_3,&param_2,&param_4,&local_4);
        uVar5 = param_3;
        iVar10 = param_4;
        uVar8 = local_4;
        (**(code **)(*piVar7 + 0x98))(param_3,param_2);
        (**(code **)(*piVar7 + 0x30))(1,0,0);
        (**(code **)(*piVar7 + 0x50))(0);
        (**(code **)(*piVar7 + 0x60))(puVar9 + 0x32);
        cVar4 = FUN_100b1030(uVar6,puVar9,0);
        if (cVar4 == '\0') {
          DevMsg(
                "Didn\'t draw shadow hierarchy.. bad shadow texcoords probably going to happen..grab Brian!\n"
                );
        }
        if ((*(ushort *)(puVar9 + 2) & 8) == 0) {
          *(ushort *)(puVar9 + 2) = *(ushort *)(puVar9 + 2) & 0xffbf;
        }
        FUN_100aa510(*(undefined2 *)(puVar9 + 1),uVar8,iVar10,unaff_EDI,uVar5);
        pcVar3 = *(code **)(*piVar7 + 0xc);
        puVar9[0x2e] = ((float)(int)uVar8 + 0.5) * 0.0009765625;
        puVar9[0x2f] = ((float)iVar10 + 0.5) * 0.0009765625;
        puVar9[0x30] = ((float)unaff_EDI - 1.0) * 0.0009765625;
        puVar9[0x31] = ((float)(int)uVar5 - 1.0) * 0.0009765625;
        (*pcVar3)();
        uVar5 = (**(code **)(*piVar7 + 4))();
      }
      return uVar5 & 0xffffff00;
    }
    uVar5 = FUN_100af2b0(param_2,param_3);
  }
  return uVar5 & 0xffffff00;
}



// WARNING: Removing unreachable block (ram,0x100b4e6c)
// WARNING: Removing unreachable block (ram,0x100b4e70)
// WARNING: Removing unreachable block (ram,0x100b4eaa)
// WARNING: Removing unreachable block (ram,0x100b4e8a)
// WARNING: Removing unreachable block (ram,0x100b4ea5)
// WARNING: Removing unreachable block (ram,0x100b4eba)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100b4c40(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  (**(code **)(*DAT_104f319c + 0x1f0))();
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CClientShadowMgr::ComputeShadowTextures",0,
             "Shadow_Rendering",false,4);
  if (*(char *)(param_1 + 0xd8) != '\0') {
    iVar1 = 0;
    if ((_DAT_1050cefc & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_1050cf04) != 0) {
      iVar1 = 0;
      if ((_DAT_1050cfec & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      piVar2 = DAT_105831c8;
      if (*(int *)((iVar1 + 3) * 0x10 + DAT_1050cff4) != 0) {
        (**(code **)(*DAT_105831c8 + 100))();
        iVar1 = FUN_100b3ab0(param_2,param_3,param_4);
        if (iVar1 == 0) {
          (**(code **)(*piVar2 + 0x68))();
          CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
          return;
        }
        FUN_1001e8b0(DAT_10562cc8);
        (**(code **)(*param_3 + 0x124))(0xff,0xff,0xff,0);
        (**(code **)(*param_3 + 0x154))();
        (**(code **)(*param_3 + 0xa4))(0);
        (**(code **)(*param_3 + 0x50))(1);
        (**(code **)(*param_3 + 0x54))();
        (**(code **)(*param_3 + 0x7c))();
        (**(code **)(*param_3 + 0x94))(0x3f800000,0xbf800000,0x3f800000);
        uVar3 = 0;
        (**(code **)(*param_3 + 0x80))(0,0);
        (**(code **)(*param_3 + 0x50))(0);
        (**(code **)(*param_3 + 0x54))();
        (**(code **)(*param_3 + 0x1ac))(*(undefined4 *)(param_1 + 0x48));
        if (*(char *)(param_1 + 0xd9) != '\0') {
          (**(code **)(*param_3 + 0x30))(1,0,0);
          *(undefined1 *)(param_1 + 0xd9) = 0;
        }
        if ((_DAT_1050cf74 & 0x200) != 0) {
          (**(code **)(*DAT_10580c6c + 0x48))();
        }
        (**(code **)(*param_3 + 0x1b4))();
        (**(code **)(*param_3 + 0x50))(1);
        (**(code **)(*param_3 + 0x58))();
        piVar2 = (int *)0x0;
        (**(code **)(*param_3 + 0x50))();
        (**(code **)(*param_3 + 0x58))();
        (**(code **)(*param_3 + 0xa4))(uVar3);
        (**(code **)(*param_3 + 0xa4))(uVar3);
        (**(code **)(*param_3 + 0x120))(0,0,0);
        (**(code **)(*param_3 + 0xc))();
        (**(code **)(*param_3 + 4))();
        (**(code **)(*piVar2 + 0x68))();
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
        return;
      }
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



undefined4 __thiscall FUN_100b4f70(int param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100af820(param_2,&local_4,&param_2);
  uVar3 = FUN_100afa60();
  FUN_100b2010((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 10);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = *puVar2;
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



ushort __thiscall FUN_100b4fd0(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_100af930(0);
  FUN_100b3320(param_2,(uint)uVar1);
  puVar2 = (undefined4 *)((uint)uVar1 * 0x10c + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0xffffffff;
    FUN_10135e60();
    puVar2[0x28] = 0xffffffff;
    if (puVar2 + 0x2a != (undefined4 *)0x0) {
      puVar2[0x2a] = 0;
    }
  }
  return uVar1;
}


