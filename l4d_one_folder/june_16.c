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
      if ((DAT_10518590 & 1) == 0) {
        DAT_10518590 = DAT_10518590 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_10518588;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10518590 & 1) == 0) {
        DAT_10518590 = DAT_10518590 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_10518588;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10112e30(int param_1)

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
         (puVar4 = (ushort *)FUN_101110d0(local_4), *puVar4 != uVar7)) {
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



void __thiscall FUN_10112ef0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_101110d0(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_101110d0(param_2);
    uVar5 = DAT_10518578;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
        DAT_10518578 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10518570;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
        DAT_10518578 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10518570;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
        DAT_10518578 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_101110d0(param_2);
    uVar5 = DAT_10518578;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
        DAT_10518578 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10518570;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
        DAT_10518578 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10518570;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __fastcall FUN_101130a0(int param_1)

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
         (puVar4 = (ushort *)FUN_10111130(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x14) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x14 + *(int *)(param_1 + 4)) = uVar7;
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



void __thiscall FUN_10113160(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_10111970(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0x14) = uVar2;
    FUN_10111970(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0x14) = uVar2;
  FUN_10111970(param_2);
  return;
}



void __thiscall FUN_101131d0(int param_1,uint param_2)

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
    uVar3 = DAT_10518584;
    do {
      sVar9 = (short)param_2;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
        DAT_10518584 = uVar3;
      }
      if (sVar9 == -1) {
        puVar8 = &DAT_1051857c;
      }
      else {
        puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
      }
      if (puVar8[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
        DAT_10518584 = uVar3;
      }
      if (sVar9 == -1) {
        puVar8 = &DAT_1051857c;
      }
      else {
        puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
      }
      uVar1 = puVar8[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
        DAT_10518584 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar6 = &DAT_1051857c;
      }
      else {
        psVar6 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      if (sVar9 == *psVar6) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
          DAT_10518584 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar8 = &DAT_1051857c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
        }
        uVar2 = puVar8[1];
        uVar7 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
          DAT_10518584 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar8 = &DAT_1051857c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        if (puVar8[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x14) = 0;
          FUN_10111770(uVar10);
          if ((DAT_10518584 & 1) == 0) {
            DAT_10518584 = DAT_10518584 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_1051857c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10518584 & 1) == 0) {
            DAT_10518584 = DAT_10518584 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar8 = &DAT_1051857c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
          }
          uVar7 = (uint)(ushort)puVar8[1];
          uVar3 = DAT_10518584;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
          DAT_10518584 = uVar3;
        }
        sVar5 = (short)uVar7;
        if (sVar5 == -1) {
          puVar4 = &DAT_1051857c;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
          DAT_10518584 = uVar3;
        }
        if (*puVar4 == 0xffff) {
          puVar8 = &DAT_1051857c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 0x14);
        }
        if (puVar8[3] != 1) {
LAB_1011355b:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
            DAT_10518584 = uVar3;
          }
          if (sVar5 == -1) {
            puVar8 = &DAT_1051857c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
            DAT_10518584 = uVar3;
          }
          if (puVar8[1] == 0xffff) {
            puVar8 = &DAT_1051857c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 0x14);
          }
          if (puVar8[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_10518584 = uVar3 | 1;
              DAT_1051857c = 0xffff;
              DAT_1051857e = 0xffff;
              DAT_10518580 = 0xffff;
              DAT_10518582 = 1;
            }
            if (sVar5 == -1) {
              puVar4 = &DAT_1051857c;
            }
            else {
              puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
            }
            *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*puVar4 * 0x14) = 1;
            *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
            FUN_10111870(uVar7);
            if ((DAT_10518584 & 1) == 0) {
              DAT_10518584 = DAT_10518584 | 1;
              DAT_1051857c = 0xffff;
              DAT_1051857e = 0xffff;
              DAT_10518580 = 0xffff;
              DAT_10518582 = 1;
            }
            if (sVar9 == -1) {
              puVar8 = &DAT_1051857c;
            }
            else {
              puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
            }
            uVar1 = puVar8[2];
            uVar10 = (uint)uVar1;
            if ((DAT_10518584 & 1) == 0) {
              DAT_10518584 = DAT_10518584 | 1;
              DAT_1051857c = 0xffff;
              DAT_1051857e = 0xffff;
              DAT_10518580 = 0xffff;
              DAT_10518582 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar8 = &DAT_1051857c;
            }
            else {
              puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
            }
            uVar7 = (uint)(ushort)puVar8[1];
            uVar3 = DAT_10518584;
          }
          if ((uVar3 & 1) == 0) {
            DAT_10518584 = uVar3 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar8 = &DAT_1051857c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar10 * 0x14);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = puVar8[3];
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar10 * 0x14) = 1;
          if ((DAT_10518584 & 1) == 0) {
            DAT_10518584 = DAT_10518584 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
          }
          if ((short)uVar7 == -1) {
            puVar8 = &DAT_1051857c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)(ushort)puVar8[1] * 0x14) = 1;
          FUN_10111770(uVar10);
          goto LAB_10113c5a;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
          DAT_10518584 = uVar3;
        }
        if (sVar5 == -1) {
          puVar8 = &DAT_1051857c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
          DAT_10518584 = uVar3;
        }
        if (puVar8[1] == 0xffff) {
          puVar8 = &DAT_1051857c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 0x14);
        }
        if (puVar8[3] != 1) goto LAB_1011355b;
LAB_10113539:
        param_2 = uVar10;
        if ((short)uVar7 != -1) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          uVar3 = DAT_10518584;
        }
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
          DAT_10518584 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_1051857c;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
        }
        uVar2 = *puVar4;
        uVar7 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
          DAT_10518584 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar8 = &DAT_1051857c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        if (puVar8[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x14) = 0;
          FUN_10111870(uVar10);
          if ((DAT_10518584 & 1) == 0) {
            DAT_10518584 = DAT_10518584 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_1051857c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10518584 & 1) == 0) {
            DAT_10518584 = DAT_10518584 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_1051857c;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
          }
          uVar7 = (uint)*puVar4;
          uVar3 = DAT_10518584;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
          DAT_10518584 = uVar3;
        }
        sVar5 = (short)uVar7;
        if (sVar5 == -1) {
          puVar8 = &DAT_1051857c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
          DAT_10518584 = uVar3;
        }
        if (puVar8[1] == 0xffff) {
          puVar8 = &DAT_1051857c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar8[1] * 0x14);
        }
        if (puVar8[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
            DAT_10518584 = uVar3;
          }
          if (sVar5 == -1) {
            puVar4 = &DAT_1051857c;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
            DAT_10518584 = uVar3;
          }
          if (*puVar4 == 0xffff) {
            puVar8 = &DAT_1051857c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 0x14);
          }
          if (puVar8[3] == 1) goto LAB_10113539;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
          DAT_10518584 = uVar3;
        }
        if (sVar5 == -1) {
          puVar4 = &DAT_1051857c;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
          DAT_10518584 = uVar3;
        }
        if (*puVar4 == 0xffff) {
          puVar8 = &DAT_1051857c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)*puVar4 * 0x14);
        }
        if (puVar8[3] == 1) {
          if ((uVar3 & 1) == 0) {
            DAT_10518584 = uVar3 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
          }
          if (sVar5 == -1) {
            puVar8 = &DAT_1051857c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)(ushort)puVar8[1] * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_10111770(uVar7);
          if ((DAT_10518584 & 1) == 0) {
            DAT_10518584 = DAT_10518584 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
          }
          if (sVar9 == -1) {
            puVar8 = &DAT_1051857c;
          }
          else {
            puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
          }
          uVar1 = puVar8[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10518584 & 1) == 0) {
            DAT_10518584 = DAT_10518584 | 1;
            DAT_1051857c = 0xffff;
            DAT_1051857e = 0xffff;
            DAT_10518580 = 0xffff;
            DAT_10518582 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_1051857c;
          }
          else {
            puVar4 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
          }
          uVar7 = (uint)*puVar4;
          uVar3 = DAT_10518584;
        }
        if ((uVar3 & 1) == 0) {
          DAT_10518584 = uVar3 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
        }
        if ((short)uVar10 == -1) {
          puVar8 = &DAT_1051857c;
        }
        else {
          puVar8 = (undefined2 *)(*(int *)(param_1 + 4) + uVar10 * 0x14);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = puVar8[3];
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar10 * 0x14) = 1;
        if ((DAT_10518584 & 1) == 0) {
          DAT_10518584 = DAT_10518584 | 1;
          DAT_1051857c = 0xffff;
          DAT_1051857e = 0xffff;
          DAT_10518580 = 0xffff;
          DAT_10518582 = 1;
        }
        if ((short)uVar7 == -1) {
          puVar4 = &DAT_1051857c;
        }
        else {
          puVar4 = (ushort *)(*(int *)(param_1 + 4) + uVar7 * 0x14);
        }
        *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*puVar4 * 0x14) = 1;
        FUN_10111870(uVar10);
LAB_10113c5a:
        param_2 = (uint)*(ushort *)(param_1 + 0x10);
        uVar3 = DAT_10518584;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (param_2 & 0xffff) * 0x14) = 1;
  return;
}



void __fastcall FUN_10113c90(int param_1)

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
         (puVar4 = (ushort *)FUN_10111190(local_4), *puVar4 != uVar7)) {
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



void __thiscall FUN_10113d50(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_10111190(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_10111190(param_2);
    uVar5 = DAT_10518590;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
        DAT_10518590 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10518588;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
        DAT_10518590 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10518588;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
        DAT_10518590 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_10111190(param_2);
    uVar5 = DAT_10518590;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
        DAT_10518590 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10518588;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
        DAT_10518590 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10518588;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_10113f00(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_101120d0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_101120d0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_101120d0(param_2);
  return;
}



void __thiscall FUN_10113f70(int param_1,uint param_2)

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
    uVar3 = DAT_10518590;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
        DAT_10518590 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_10518588;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
        DAT_10518590 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_10518588;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
        DAT_10518590 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_10518588;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
          DAT_10518590 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_10518588;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
          DAT_10518590 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10518588;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10111ee0(uVar10);
          if ((DAT_10518590 & 1) == 0) {
            DAT_10518590 = DAT_10518590 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_10518588;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10518590 & 1) == 0) {
            DAT_10518590 = DAT_10518590 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_10518588;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_10518590;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
          DAT_10518590 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_10518588;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
          DAT_10518590 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_10518588;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
            DAT_10518590 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_10518588;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
            DAT_10518590 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_10518588;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_101142bd;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_10518590;
          }
        }
        else {
LAB_101142bd:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
            DAT_10518590 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_10518588;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
            DAT_10518590 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_10518588;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_10518590 = uVar3 | 1;
              DAT_10518588 = 0xffff;
              DAT_1051858a = 0xffff;
              DAT_1051858c = 0xffff;
              DAT_1051858e = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_10518588;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_10111fd0(uVar9);
            if ((DAT_10518590 & 1) == 0) {
              DAT_10518590 = DAT_10518590 | 1;
              DAT_10518588 = 0xffff;
              DAT_1051858a = 0xffff;
              DAT_1051858c = 0xffff;
              DAT_1051858e = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_10518588;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_10518590 & 1) == 0) {
              DAT_10518590 = DAT_10518590 | 1;
              DAT_10518588 = 0xffff;
              DAT_1051858a = 0xffff;
              DAT_1051858c = 0xffff;
              DAT_1051858e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_10518588;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_10518590;
          }
          if ((uVar3 & 1) == 0) {
            DAT_10518590 = uVar3 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_10518588;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_10518590 & 1) == 0) {
            DAT_10518590 = DAT_10518590 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_10518588;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_10111ee0(uVar10);
LAB_1011496d:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_10518590;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
          DAT_10518590 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_10518588;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
          DAT_10518590 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10518588;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10111fd0(uVar10);
          if ((DAT_10518590 & 1) == 0) {
            DAT_10518590 = DAT_10518590 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_10518588;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_10518590 & 1) == 0) {
            DAT_10518590 = DAT_10518590 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_10518588;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_10518590;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
          DAT_10518590 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_10518588;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
          DAT_10518590 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_10518588;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_10114749:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
            DAT_10518590 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_10518588;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
            DAT_10518590 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_10518588;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_10518590 = uVar3 | 1;
              DAT_10518588 = 0xffff;
              DAT_1051858a = 0xffff;
              DAT_1051858c = 0xffff;
              DAT_1051858e = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_10518588;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_10111ee0(uVar9);
            if ((DAT_10518590 & 1) == 0) {
              DAT_10518590 = DAT_10518590 | 1;
              DAT_10518588 = 0xffff;
              DAT_1051858a = 0xffff;
              DAT_1051858c = 0xffff;
              DAT_1051858e = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_10518588;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_10518590 & 1) == 0) {
              DAT_10518590 = DAT_10518590 | 1;
              DAT_10518588 = 0xffff;
              DAT_1051858a = 0xffff;
              DAT_1051858c = 0xffff;
              DAT_1051858e = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_10518588;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_10518590;
          }
          if ((uVar3 & 1) == 0) {
            DAT_10518590 = uVar3 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_10518588;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_10518590 & 1) == 0) {
            DAT_10518590 = DAT_10518590 | 1;
            DAT_10518588 = 0xffff;
            DAT_1051858a = 0xffff;
            DAT_1051858c = 0xffff;
            DAT_1051858e = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_10518588;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_10111fd0(uVar10);
          goto LAB_1011496d;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
          DAT_10518590 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_10518588;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_10518588 = 0xffff;
          DAT_1051858a = 0xffff;
          DAT_1051858c = 0xffff;
          DAT_1051858e = 1;
          DAT_10518590 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_10518588;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_10114749;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_10518590;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_101149b0(int param_1,uint param_2)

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
      if ((DAT_10518578 & 1) == 0) {
        DAT_10518578 = DAT_10518578 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10518570;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10518578 & 1) == 0) {
        DAT_10518578 = DAT_10518578 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10518570;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10518578 & 1) == 0) {
        DAT_10518578 = DAT_10518578 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10518570;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10518578 & 1) == 0) {
        DAT_10518578 = DAT_10518578 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518570;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10518578 & 1) == 0) {
        DAT_10518578 = DAT_10518578 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518570;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10518578 & 1) == 0) {
        DAT_10518578 = DAT_10518578 | 1;
        DAT_10518570 = 0xffff;
        DAT_10518572 = 0xffff;
        DAT_10518574 = 0xffff;
        DAT_10518576 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10518570;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10518578 & 1) == 0) {
          DAT_10518578 = DAT_10518578 | 1;
          DAT_10518570 = 0xffff;
          DAT_10518572 = 0xffff;
          DAT_10518574 = 0xffff;
          DAT_10518576 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10518570;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10518578 & 1) == 0) {
          DAT_10518578 = DAT_10518578 | 1;
          DAT_10518570 = 0xffff;
          DAT_10518572 = 0xffff;
          DAT_10518574 = 0xffff;
          DAT_10518576 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10518570;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_10114dd0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10518578 & 1) == 0) {
            DAT_10518578 = DAT_10518578 | 1;
            DAT_10518570 = 0xffff;
            DAT_10518572 = 0xffff;
            DAT_10518574 = 0xffff;
            DAT_10518576 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10518570;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10518578 & 1) == 0) {
            DAT_10518578 = DAT_10518578 | 1;
            DAT_10518570 = 0xffff;
            DAT_10518572 = 0xffff;
            DAT_10518574 = 0xffff;
            DAT_10518576 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10518570;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_101126b0(uVar8);
            if ((DAT_10518578 & 1) == 0) {
              DAT_10518578 = DAT_10518578 | 1;
              DAT_10518570 = 0xffff;
              DAT_10518572 = 0xffff;
              DAT_10518574 = 0xffff;
              DAT_10518576 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10518570;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10518578 & 1) == 0) {
              DAT_10518578 = DAT_10518578 | 1;
              DAT_10518570 = 0xffff;
              DAT_10518572 = 0xffff;
              DAT_10518574 = 0xffff;
              DAT_10518576 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10518570;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_101127a0(uVar6);
        }
      }
      else {
        if ((DAT_10518578 & 1) == 0) {
          DAT_10518578 = DAT_10518578 | 1;
          DAT_10518570 = 0xffff;
          DAT_10518572 = 0xffff;
          DAT_10518574 = 0xffff;
          DAT_10518576 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10518570;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10518578 & 1) == 0) {
          DAT_10518578 = DAT_10518578 | 1;
          DAT_10518570 = 0xffff;
          DAT_10518572 = 0xffff;
          DAT_10518574 = 0xffff;
          DAT_10518576 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10518570;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_10114dd0;
        if ((DAT_10518578 & 1) == 0) {
          DAT_10518578 = DAT_10518578 | 1;
          DAT_10518570 = 0xffff;
          DAT_10518572 = 0xffff;
          DAT_10518574 = 0xffff;
          DAT_10518576 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10518570;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10518578 & 1) == 0) {
          DAT_10518578 = DAT_10518578 | 1;
          DAT_10518570 = 0xffff;
          DAT_10518572 = 0xffff;
          DAT_10518574 = 0xffff;
          DAT_10518576 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10518570;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_101127a0(uVar8);
          if ((DAT_10518578 & 1) == 0) {
            DAT_10518578 = DAT_10518578 | 1;
            DAT_10518570 = 0xffff;
            DAT_10518572 = 0xffff;
            DAT_10518574 = 0xffff;
            DAT_10518576 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10518570;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10518578 & 1) == 0) {
            DAT_10518578 = DAT_10518578 | 1;
            DAT_10518570 = 0xffff;
            DAT_10518572 = 0xffff;
            DAT_10518574 = 0xffff;
            DAT_10518576 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10518570;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_101126b0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_10114f90(int param_1,uint param_2)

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
  psVar4 = (short *)FUN_10111130(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_10111130(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar11 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_10111130(param_2);
    uVar1 = *(ushort *)(iVar5 + 2);
    while( true ) {
      uVar11 = (uint)uVar1;
      if ((DAT_10518584 & 1) == 0) {
        DAT_10518584 = DAT_10518584 | 1;
        DAT_1051857c = 0xffff;
        DAT_1051857e = 0xffff;
        DAT_10518580 = 0xffff;
        DAT_10518582 = 1;
      }
      if (uVar1 == 0xffff) {
        psVar4 = &DAT_1051857c;
      }
      else {
        psVar4 = (short *)(*(int *)(param_1 + 4) + uVar11 * 0x14);
      }
      if (*psVar4 == -1) break;
      puVar6 = (ushort *)FUN_10111130(uVar11);
      uVar1 = *puVar6;
    }
  }
  psVar4 = (short *)FUN_10111130(uVar11);
  if (*psVar4 == -1) {
    iVar5 = FUN_10111130(uVar11);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_10111130(uVar11);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_10111130(uVar11);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x14) = *(undefined2 *)(iVar5 + 4);
  }
  sVar10 = (short)uVar11;
  if (sVar10 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_10111130(uVar11);
    psVar4 = (short *)FUN_10111130(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar10) {
      iVar5 = FUN_10111130(uVar11);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar5 + 4) * 0x14) = uVar1;
    }
    else {
      iVar5 = FUN_10111130(uVar11);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar5 + 4) * 0x14) = uVar1;
    }
  }
  iVar5 = FUN_10111130(uVar11);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar10 != sVar9) {
    iVar7 = FUN_10111130(uVar3);
    iVar5 = uVar11 * 0x14;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar5) = *(undefined2 *)(iVar7 + 4);
    iVar7 = FUN_10111130(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar5) = *(undefined2 *)(iVar7 + 2);
    puVar8 = (undefined2 *)FUN_10111130(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *puVar8;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar10;
    }
    else {
      iVar7 = FUN_10111130(uVar3);
      psVar4 = (short *)FUN_10111130(*(undefined2 *)(iVar7 + 4));
      if (*psVar4 == sVar9) {
        iVar7 = FUN_10111130(uVar3);
        *(short *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar7 + 4) * 0x14) = sVar10;
      }
      else {
        iVar7 = FUN_10111130(uVar3);
        *(short *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar7 + 4) * 0x14) = sVar10;
      }
    }
    psVar4 = (short *)FUN_10111130(uVar11);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_10111130(uVar11);
      *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar6 * 0x14) = sVar10;
    }
    iVar7 = FUN_10111130(uVar11);
    if (*(short *)(iVar7 + 2) != -1) {
      iVar7 = FUN_10111130(uVar11);
      *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar7 + 2) * 0x14) = sVar10;
    }
    iVar7 = FUN_10111130(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar5) = *(undefined2 *)(iVar7 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_101131d0(param_2);
  }
  return;
}



void __thiscall FUN_10115210(int param_1,uint param_2)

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
  psVar4 = (short *)FUN_10111190(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_10111190(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_10111190(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_10518590;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
        DAT_10518590 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_10518588;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_10518588 = 0xffff;
        DAT_1051858a = 0xffff;
        DAT_1051858c = 0xffff;
        DAT_1051858e = 1;
        DAT_10518590 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_10518588;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_10111190(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_10111190(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_10111190(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_10111190(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_10111190(uVar12);
    psVar4 = (short *)FUN_10111190(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_10111190(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_10111190(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_10111190(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_10111190(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_10111190(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_10111190(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_10111190(uVar3);
      psVar4 = (short *)FUN_10111190(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_10111190(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_10111190(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_10111190(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_10111190(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10111190(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_10111190(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_10111190(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_10113f70(param_2);
  }
  return;
}



void __thiscall FUN_101154e0(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_101149b0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_101149b0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_101149b0(param_2);
  return;
}



void __fastcall FUN_10115550(int param_1)

{
  FUN_10112e30();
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



void __fastcall FUN_101155b0(int param_1)

{
  FUN_101130a0();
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



undefined4 __thiscall FUN_10115610(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10111300(param_2,&local_4,&param_2);
  uVar3 = FUN_101115d0();
  FUN_10113160((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void __fastcall FUN_10115680(int param_1)

{
  FUN_10113c90();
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



undefined4 __thiscall FUN_101156e0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10111410(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_10113f00((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void __fastcall FUN_10115750(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_10111520(); uVar1 != 0xffff; uVar1 = FUN_10112ef0((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((uint)uVar1 * 0x10 + 8 + *(int *)(param_1 + 4)));
  }
  FUN_10112e30();
  return;
}



void __fastcall FUN_101157a0(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_10112ab0(); uVar1 != 0xffff; uVar1 = FUN_10112b70((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar1 * 0x14));
  }
  FUN_101130a0();
  return;
}



void __fastcall FUN_101157f0(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_101116c0(); uVar1 != 0xffff; uVar1 = FUN_10113d50((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((uint)uVar1 * 0x10 + 8 + *(int *)(param_1 + 4)));
  }
  FUN_10113c90();
  return;
}



int __thiscall
FUN_10115840(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int local_c;
  undefined4 uStack_8;
  
  if (param_2 == 0) {
    uVar2 = 0xffff;
  }
  else {
    local_c = param_2;
    uVar2 = FUN_101129a0(&local_c);
    uVar2 = uVar2 & 0xffff;
  }
  if (uVar2 == 0xffff) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x24) + 0xc + uVar2 * 0x14;
  puVar1 = *(undefined4 **)
            ((uint)*(ushort *)(*(int *)(param_1 + 0x24) + 0xe + uVar2 * 0x14) * 0x10 + 0xc +
            *(int *)(param_1 + 8));
  if (param_6 != 0) {
    FUN_10110ff0(*(undefined4 *)(iVar3 + 4),param_6);
  }
  iVar3 = (**(code **)*puVar1)(param_2,*(undefined4 *)(iVar3 + 4),param_4,param_5);
  if (iVar3 != 0) {
    FUN_102d04a0(uStack_8);
  }
  return iVar3;
}



undefined4 __thiscall FUN_101158f0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101111f0(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_101154e0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void FUN_10115960(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = FUN_10003590(param_1);
  local_8 = *param_2;
  local_4 = param_2[1];
  FUN_10115610(&local_c);
  return;
}



void __thiscall FUN_101159a0(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  
  iVar2 = (param_2 & 0xffff) * 0x10;
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2));
  sVar1 = (short)param_2;
  if (sVar1 != -1) {
    FUN_10115210(param_2);
    *(short *)(iVar2 + *(int *)(param_1 + 4)) = sVar1;
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *(undefined2 *)(param_1 + 0x14);
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
    *(short *)(param_1 + 0x14) = sVar1;
  }
  return;
}



undefined4 * __fastcall FUN_10115a00(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = CPanelMetaClassMgrImp::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x20;
  param_1[4] = 0;
  uVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x200);
  param_1[2] = uVar1;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1a) = 0xffff;
  param_1[7] = param_1[2];
  if (param_1[1] == 0) {
    param_1[1] = &LAB_100035f0;
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 0xc) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  *(undefined2 *)(param_1 + 0xd) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x36) = 0xffff;
  param_1[0xe] = param_1[9];
  if (param_1[8] == 0) {
    param_1[8] = &LAB_100035f0;
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0xffff;
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  *(undefined2 *)((int)param_1 + 0x52) = 0xffff;
  param_1[0x15] = param_1[0x10];
  if (param_1[0xf] == 0) {
    param_1[0xf] = &LAB_100035f0;
  }
  return param_1;
}



undefined4 FUN_10115ac0(char *param_1,char *param_2,undefined4 param_3,undefined2 param_4)

{
  short sVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != (char *)0x0) {
    local_c = param_2;
    sVar1 = FUN_101129a0(&local_c);
    if (sVar1 != -1) {
      Warning("Meta class %s duplicately defined (file %s)\n",param_2,param_1);
      return 0;
    }
  }
  pcVar2 = (char *)FUN_102c87e0(&DAT_1038dd78,&DAT_10372001);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    pcVar3 = "Unable to find type of meta class %s in file %s\n";
    pcVar2 = param_2;
    param_2 = param_1;
  }
  else {
    local_c = pcVar2;
    sVar1 = FUN_101128a0(&local_c);
    if (sVar1 != -1) {
      local_c = (char *)CONCAT22(sVar1,param_4);
      local_8 = param_3;
      FUN_10115960(param_2,&local_c);
      return 1;
    }
    pcVar3 = "Type %s of meta class %s undefined!\n";
  }
  Warning(pcVar3,pcVar2,param_2);
  return 0;
}



undefined4 FUN_10115ba0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_10001b40();
  while (iVar2 != 0) {
    uVar4 = param_3;
    uVar3 = FUN_102c6cb0(iVar2,param_3);
    cVar1 = FUN_10115ac0(param_1,uVar3,iVar2,uVar4);
    if (cVar1 == '\0') {
      uVar4 = FUN_102c6cb0();
      Warning("MetaClass missing for %s\n",uVar4);
    }
    iVar2 = FUN_10275ad0();
  }
  return 1;
}



void __thiscall FUN_10115c10(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint local_10;
  undefined4 uStack_c;
  int local_8 [2];
  
  if (param_2 == 0) {
    sVar2 = -1;
  }
  else {
    local_8[0] = param_2;
    sVar2 = FUN_10112d30(local_8);
  }
  if (sVar2 != -1) {
    uVar5 = FUN_10112ab0();
    sVar3 = (short)uVar5;
    while (sVar3 != -1) {
      uVar8 = uVar5 & 0xffff;
      local_10 = FUN_10112b70(uVar8);
      local_10 = local_10 & 0xffff;
      iVar6 = uVar8 * 0x14;
      if (*(short *)(iVar6 + 0xc + *(int *)(param_1 + 0x24)) == sVar2) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                  (*(undefined4 *)(*(int *)(param_1 + 0x24) + 8 + iVar6));
        sVar3 = (short)uVar5;
        if (sVar3 != -1) {
          FUN_10114f90(uVar8);
          *(short *)(iVar6 + *(int *)(param_1 + 0x24)) = sVar3;
          *(undefined2 *)(*(int *)(param_1 + 0x24) + 2 + iVar6) = *(undefined2 *)(param_1 + 0x34);
          *(short *)(param_1 + 0x32) = *(short *)(param_1 + 0x32) + -1;
          *(short *)(param_1 + 0x34) = sVar3;
        }
      }
      uVar5 = local_10;
      sVar3 = (short)local_10;
    }
    FUN_102c8290();
    FUN_101159a0(sVar2);
  }
  iVar6 = FUN_102c7000(0x20);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_102c7020(param_2);
  }
  local_10 = FUN_10003590(param_2);
  uStack_c = uVar7;
  uVar4 = FUN_101156e0(&local_10);
  if (DAT_104f31c8 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = DAT_104f31c8 + 4;
  }
  cVar1 = FUN_102c7070(iVar6,param_2,0);
  if (cVar1 == '\0') {
    Warning("Couldn\'t find metaclass definition file %s\n",param_2);
    FUN_102c8290();
    FUN_101159a0(uVar4);
    return;
  }
  cVar1 = FUN_10115ba0(param_2,uVar7,uVar4);
  if (cVar1 == '\0') {
    Warning("Detected one or more errors parsing %s\n",param_2);
  }
  return;
}



undefined4 * __thiscall FUN_10115dc0(undefined4 *param_1,byte param_2)

{
  *param_1 = CPanelMetaClassMgrImp::vftable;
  FUN_101157f0();
  FUN_10115680();
  FUN_101157a0();
  FUN_101155b0();
  FUN_10115750();
  FUN_10115550();
  *param_1 = IPanelMetaClassMgr::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_10115e20(char *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  int iStack_28;
  undefined1 auStack_24 [4];
  int aiStack_20 [2];
  undefined4 local_c;
  undefined4 local_8;
  
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  aiStack_20[1] = 0x10115e4a;
  iVar2 = -((uint)(pcVar3 + (0x10 - (int)(param_1 + 1))) & 0xfffffff0);
  *(char **)((int)aiStack_20 + iVar2 + 4) = pcVar3 + (1 - (int)(param_1 + 1));
  *(char **)((int)aiStack_20 + iVar2) = param_1;
  *(int *)(auStack_24 + iVar2) = (int)aiStack_20 + iVar2 + 8;
  *(undefined4 *)(auStack_2c + iVar2 + 4) = 0x10115e57;
  FUN_102c53f0();
  *(char **)(auStack_2c + iVar2 + 4) = pcVar3 + (1 - (int)(param_1 + 1));
  *(int *)(auStack_2c + iVar2) = (int)aiStack_20 + iVar2 + 8;
  *(undefined4 *)(auStack_2c + iVar2 + -4) = 0x10115e5e;
  FUN_102c4ab0();
  *(int *)(auStack_2c + iVar2 + -4) = (int)aiStack_20 + iVar2 + 8;
  *(undefined4 *)(auStack_2c + iVar2 + -8) = 0x10115e64;
  uVar4 = FUN_10003590();
  local_8 = param_2;
  *(undefined4 **)((int)aiStack_20 + iVar2 + 4) = &local_c;
  local_c = uVar4;
  *(undefined4 *)((int)aiStack_20 + iVar2) = 0x10115e7c;
  FUN_101158f0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * FUN_10115e90(void)

{
  if ((_DAT_105185f0 & 1) == 0) {
    _DAT_105185f0 = _DAT_105185f0 | 1;
    FUN_10115a00();
    _atexit((_func_4879 *)&LAB_10366b10);
  }
  return &DAT_10518598;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10115ec0(int *param_1)

{
  if (*param_1 != 0) {
    if ((_DAT_105185f0 & 1) == 0) {
      _DAT_105185f0 = _DAT_105185f0 | 1;
      FUN_10115a00();
      _atexit((_func_4879 *)&LAB_10366b10);
    }
    (**(code **)(DAT_10518598 + 0xc))(*param_1);
    *param_1 = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall thunk_FUN_10115ec0(int *param_1)

{
  if (*param_1 != 0) {
    if ((_DAT_105185f0 & 1) == 0) {
      _DAT_105185f0 = _DAT_105185f0 | 1;
      FUN_10115a00();
      _atexit((_func_4879 *)&LAB_10366b10);
    }
    (**(code **)(DAT_10518598 + 0xc))(*param_1);
    *param_1 = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10115f20(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  if (*param_1 != 0) {
    FUN_10115ec0();
  }
  if ((_DAT_105185f0 & 1) == 0) {
    _DAT_105185f0 = _DAT_105185f0 | 1;
    FUN_10115a00();
    _atexit((_func_4879 *)&LAB_10366b10);
  }
  iVar1 = (**(code **)(DAT_10518598 + 8))(param_2,param_4,param_5,param_3,0);
  *param_1 = iVar1;
  return;
}



void __thiscall FUN_10115f90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0x3f800000;
  local_8 = 0;
  local_4 = 0;
  local_18 = param_4;
  puStack_20 = &local_c;
  local_1c = param_3;
  uStack_24 = param_2;
  uStack_28 = 0x10115fcc;
  (**(code **)(*param_1 + 8))();
  local_1c = 0xbf800000;
  local_18 = 0;
  puStack_30 = &local_1c;
  uStack_28 = local_4;
  uStack_2c = local_8;
  uStack_34 = param_2;
  uStack_38 = 0x10116001;
  (**(code **)(*param_1 + 8))();
  uStack_2c = 0;
  uStack_28 = 0x3f800000;
  puStack_40 = &uStack_2c;
  uStack_24 = 0;
  uStack_3c = local_18;
  uStack_44 = param_2;
  uStack_48 = 0x10116032;
  uStack_38 = 0;
  (**(code **)(*param_1 + 8))();
  uStack_3c = 0;
  uStack_38 = 0xbf800000;
  puStack_50 = &uStack_3c;
  uStack_34 = 0;
  uStack_48 = uStack_24;
  uStack_4c = uStack_28;
  uStack_54 = param_2;
  uStack_58 = 0x10116067;
  (**(code **)(*param_1 + 8))();
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0x3f800000;
  uStack_58 = uStack_34;
  uStack_5c = uStack_38;
  (**(code **)(*param_1 + 8))(param_2,&uStack_4c);
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0xbf800000;
  (**(code **)(*param_1 + 8))(param_2,&uStack_5c,uStack_48,uStack_44);
  return;
}



void __thiscall FUN_101160e0(int param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 100);
  iVar3 = 0;
  if (0 < iVar1) {
    pfVar2 = (float *)(param_1 + 0xc);
    do {
      if ((((pfVar2[1] != -1.0) && (pfVar2[-2] == *param_2)) && (pfVar2[-1] == param_2[1])) &&
         ((*pfVar2 == param_2[2] && (param_2[3] == pfVar2[1])))) {
        return;
      }
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 4;
    } while (iVar3 < iVar1);
  }
  if (iVar1 < 6) {
    *(float *)((iVar1 + 1) * 0x10 + param_1) = param_2[3];
    iVar1 = *(int *)(param_1 + 100) * 0x10;
    *(float *)(iVar1 + 4 + param_1) = *param_2;
    iVar1 = iVar1 + 4 + param_1;
    *(float *)(iVar1 + 4) = param_2[1];
    *(float *)(iVar1 + 8) = param_2[2];
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
    return;
  }
  return;
}



void __fastcall FUN_10116180(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0xbf800000;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}



void __thiscall
FUN_101161f0(int *param_1,undefined4 param_2,float *param_3,undefined1 *param_4,float param_5,
            float param_6,int param_7,int param_8)

{
  float *pfVar1;
  float *unaff_ESI;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 **ppuStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float **ppfStack_48;
  undefined1 *puStack_44;
  float *pfStack_40;
  float *pfStack_3c;
  float *pfStack_38;
  float *local_34;
  undefined1 *local_30;
  float local_24 [4];
  undefined4 uStack_14;
  undefined1 local_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param_1[0x1a] = param_7;
  param_1[0x1b] = param_8;
  param_1[0x19] = 0;
  pfVar1 = (float *)((param_5 + param_6) * 0.5);
  if (param_3 == (float *)0x0) {
    local_24[0] = 1.0;
    local_24[1] = 0.0;
    local_24[2] = 0.0;
    pfStack_38 = local_24;
    local_30 = (undefined1 *)param_7;
    pfStack_3c = (float *)param_2;
    pfStack_40 = (float *)0x10116259;
    local_34 = pfVar1;
    (**(code **)(*param_1 + 8))();
    local_34 = (float *)0xbf800000;
    local_30 = (undefined1 *)0x0;
    ppfStack_48 = &local_34;
    pfStack_40 = param_3;
    puStack_44 = param_4;
    uStack_4c = param_2;
    uStack_50 = 0x1011628e;
    (**(code **)(*param_1 + 8))();
    puStack_44 = (undefined1 *)0x0;
    pfStack_40 = (float *)0x3f800000;
    ppuStack_58 = &puStack_44;
    pfStack_3c = (float *)0x0;
    uStack_50 = uStack_8;
    uStack_54 = uStack_4;
    uStack_5c = param_2;
    uStack_60 = 0x101162bf;
    (**(code **)(*param_1 + 8))();
    uStack_54 = 0;
    uStack_50 = 0xbf800000;
    puStack_68 = &uStack_54;
    uStack_4c = 0;
    uStack_60 = local_24[3];
    uStack_64 = uStack_14;
    fStack_6c = (float)param_2;
    fStack_70 = 2.867244e-29;
    (**(code **)(*param_1 + 8))();
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0x3f800000;
    fStack_74 = local_24[0];
    (**(code **)(*param_1 + 8))(param_2,&uStack_64);
    fStack_74 = 0.0;
    fStack_70 = 0.0;
    fStack_6c = -1.0;
  }
  else {
    local_30 = local_c;
    local_34 = param_3;
    pfStack_38 = (float *)0x10116349;
    FUN_102bbed0();
    pfStack_38 = (float *)0x0;
    pfStack_3c = local_24 + 3;
    puStack_44 = local_c;
    pfStack_40 = (float *)0x0;
    ppfStack_48 = (float **)0x1011635c;
    FUN_102bbd80();
    local_30 = (undefined1 *)param_7;
    pfStack_38 = param_3;
    pfStack_3c = (float *)param_2;
    pfStack_40 = (float *)0x1011637d;
    local_34 = pfVar1;
    (**(code **)(*param_1 + 8))();
    local_30 = (undefined1 *)local_24[0];
    ppfStack_48 = &local_34;
    pfStack_40 = param_3;
    puStack_44 = param_4;
    uStack_4c = param_2;
    uStack_50 = 0x101163b6;
    local_34 = unaff_ESI;
    (**(code **)(*param_1 + 8))();
    fStack_74 = fStack_74 * -1.0;
    fStack_70 = fStack_70 * -1.0;
    fStack_6c = fStack_6c * -1.0;
  }
  (**(code **)(*param_1 + 8))(param_2,&fStack_74,local_34,pfStack_38);
  return;
}



undefined4 FUN_10116410(void)

{
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  
  FUN_10116180();
  extraout_ECX[0x1a] = 0x44480000;
  *extraout_ECX = CParticleCollision::vftable;
  extraout_ECX[0x1b] = 0x3f000000;
  extraout_ECX[0x1c] = 0x3e800000;
  FUN_10116180();
  return extraout_ECX_00;
}



void __thiscall FUN_10116440(int param_1,float *param_2,float *param_3,int param_4,char param_5)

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
  
  iVar9 = 0;
  if (0 < *(int *)(param_1 + 100)) {
    pfVar8 = (float *)(param_1 + 8);
    do {
      if (pfVar8[2] != -1.0) {
        fVar7 = (*param_2 * pfVar8[-1] + param_2[2] * pfVar8[1] + param_2[1] * *pfVar8) - pfVar8[2];
        fVar1 = (*param_3 * pfVar8[-1] + param_3[2] * pfVar8[1] + param_3[1] * *pfVar8) - pfVar8[2];
        if ((-0.01 <= fVar7) && (0.01 < fVar7 != 0.01 < fVar1)) {
          param_1 = param_1 + iVar9 * 0x10;
          fVar7 = fVar7 / (fVar7 - fVar1);
          fVar1 = param_3[1];
          fVar2 = param_2[1];
          fVar3 = param_3[2];
          fVar4 = param_2[2];
          fVar5 = param_2[1];
          fVar6 = param_2[2];
          *(float *)(param_4 + 0xc) = *param_2 + (*param_3 - *param_2) * fVar7;
          *(float *)(param_4 + 0x10) = fVar5 + (fVar1 - fVar2) * fVar7;
          *(float *)(param_4 + 0x14) = (fVar3 - fVar4) * fVar7 + fVar6;
          *(float *)(param_4 + 0x2c) = fVar7 - 0.01;
          *(undefined4 *)(param_4 + 0x18) = *(undefined4 *)(param_1 + 4);
          *(undefined4 *)(param_4 + 0x1c) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_1 + 0xc);
          *(undefined4 *)(param_4 + 0x24) = *(undefined4 *)(param_1 + 0x10);
          if (param_5 != '\0') {
            return;
          }
          if (1.0 <= *(float *)(param_4 + 0x2c)) {
            return;
          }
          FUN_100114f0(param_2,param_3,0x400b,0,0,param_4);
          return;
        }
      }
      iVar9 = iVar9 + 1;
      pfVar8 = pfVar8 + 4;
    } while (iVar9 < *(int *)(param_1 + 100));
  }
  *(undefined4 *)(param_4 + 0x18) = 0;
  *(undefined4 *)(param_4 + 0x1c) = 0;
  *(undefined4 *)(param_4 + 0x20) = 0;
  *(undefined4 *)(param_4 + 0x24) = 0;
  *(undefined1 *)(param_4 + 0x36) = 0;
  *(undefined1 *)(param_4 + 0x37) = 0;
  *(undefined4 *)(param_4 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_4 + 0x4c) = 0;
  return;
}



void __thiscall FUN_101165d0(int *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  int iVar2;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined1 local_54 [24];
  undefined1 local_3c [20];
  float local_28;
  
  local_8c = *param_2;
  local_88 = param_2[1];
  iVar2 = 1;
  local_84 = param_2[2];
  param_4 = param_4 * 0.25;
  local_80 = *param_3 * param_4;
  local_7c = param_3[1] * param_4;
  local_78 = param_3[2] * param_4;
  local_70 = param_5 * 0.25;
  fVar1 = 1.0;
  while( true ) {
    local_6c = local_80 + local_8c;
    local_68 = local_7c + local_88;
    local_64 = (local_78 + local_84) - fVar1 * 0.25 * fVar1 * 0.25 * 0.5 * local_70;
    local_60 = local_6c;
    local_5c = local_68;
    FUN_100114f0(&local_8c,&local_6c,0x400b,0,0,local_54);
    if (local_28 != 1.0) {
      (**(code **)(*param_1 + 0xc))(local_3c);
      return;
    }
    iVar2 = iVar2 + 1;
    local_8c = local_60;
    local_88 = local_5c;
    local_84 = local_64;
    fVar1 = (float)iVar2;
    if (8.0 < fVar1) break;
    local_74 = iVar2;
  }
  return;
}



undefined4 __thiscall
FUN_10116720(int *param_1,float *param_2,float *param_3,undefined4 *param_4,float param_5,
            int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float local_c;
  float local_8;
  float local_4;
  
  if (((*param_3 == DAT_1056cff0) && (param_3[1] == DAT_1056cff4)) && (param_3[2] == DAT_1056cff8))
  {
    return 0;
  }
  param_3[2] = param_3[2] - (float)param_1[0x1a] * param_5;
  local_c = *param_2 + *param_3 * param_5;
  local_8 = param_3[1] * param_5 + param_2[1];
  local_4 = param_3[2] * param_5 + param_2[2];
  if (((param_1[0x19] < 1) ||
      ((**(code **)(*param_1 + 4))(param_2,&local_c,param_6,1), *(float *)(param_6 + 0x2c) == 1.0))
     || (FUN_100114f0(param_2,&local_c,0x400b,0,0,param_6), *(float *)(param_6 + 0x2c) == 1.0)) {
    *param_2 = local_c;
    param_2[1] = local_8;
    param_2[2] = local_4;
    return 0;
  }
  fVar1 = *(float *)(param_6 + 0x20);
  if ((!NAN(fVar1) && 0.5 < fVar1 != (fVar1 == 0.5)) &&
     (fVar1 = ABS(param_3[2]), !NAN(fVar1) && fVar1 < 48.0 != (fVar1 == 48.0))) {
    param_5 = (*(float *)(param_6 + 0x2c) - 0.01) * param_5;
    fVar1 = param_3[1];
    fVar2 = param_3[2];
    *param_2 = *param_2 + *param_3 * param_5;
    param_2[1] = fVar1 * param_5 + param_2[1];
    param_2[2] = fVar2 * param_5 + param_2[2];
    *param_3 = DAT_1056cff0;
    param_3[1] = DAT_1056cff4;
    param_3[2] = DAT_1056cff8;
    if (param_4 == (undefined4 *)0x0) {
      return 0;
    }
    *param_4 = 0;
    return 0;
  }
  param_5 = (*(float *)(param_6 + 0x2c) - 0.01) * param_5;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_2 = *param_2 + *param_3 * param_5;
  param_2[1] = fVar1 * param_5 + param_2[1];
  param_2[2] = fVar2 * param_5 + param_2[2];
  fVar3 = (*param_3 * *(float *)(param_6 + 0x18) +
          *(float *)(param_6 + 0x1c) * param_3[1] + *(float *)(param_6 + 0x20) * param_3[2]) * -2.0;
  fVar1 = *(float *)(param_6 + 0x1c);
  fVar2 = *(float *)(param_6 + 0x20);
  *param_3 = *param_3 + *(float *)(param_6 + 0x18) * fVar3;
  param_3[1] = fVar1 * fVar3 + param_3[1];
  param_3[2] = fVar2 * fVar3 + param_3[2];
  fVar4 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                             ((float)param_1[0x1b] - 0.1,(float)param_1[0x1b] + 0.1);
  *param_3 = (float)((float10)*param_3 * fVar4);
  param_3[1] = (float)((float10)param_3[1] * fVar4);
  param_3[2] = (float)(fVar4 * (float10)param_3[2]);
  if (param_2 != (float *)0x0) {
    *param_2 = *param_2 * -0.25;
  }
  return 1;
}



void FUN_10116970(float *param_1)

{
  float fVar1;
  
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
  if (1.0 < fVar1) {
    fVar1 = 255.0 / fVar1;
    *param_1 = *param_1 * fVar1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
    return;
  }
  *param_1 = *param_1 * 255.0;
  param_1[1] = param_1[1] * 255.0;
  param_1[2] = param_1[2] * 255.0;
  return;
}



void FUN_10116a00(float *param_1,float *param_2,float *param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  
  if (param_4 == 0.0) {
    return;
  }
  fVar1 = (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
          (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
          (*param_1 - *param_2) * (*param_1 - *param_2);
  if (fVar1 <= 0.0001) {
    param_4 = 1000.0;
  }
  else {
    param_4 = param_4 / fVar1;
  }
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_5 = *param_5 + *param_3 * param_4;
  param_5[1] = fVar1 * param_4 + param_5[1];
  param_5[2] = fVar2 * param_4 + param_5[2];
  return;
}



int FUN_10116a90(char *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return -1;
  }
  iVar2 = 0;
  do {
    iVar1 = __stricmp((&PTR_s_start_at_origin_104b00ec)[iVar2],param_1);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  return -1;
}



void FUN_10116ad0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,char param_5
                 ,undefined4 param_6)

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
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_30 = 0;
  local_50 = 0;
  local_2c = 0xffffffff;
  local_4c = 0;
  local_1c = 0;
  local_48 = 0;
  local_18 = 0;
  local_44 = 0;
  local_14 = 0;
  local_40 = 0;
  local_10 = 0;
  local_3c = 0;
  local_c = 0;
  local_38 = 0;
  local_8 = 0;
  local_34 = 0;
  local_28 = 0x3f800000;
  local_24 = 0;
  local_20 = 0;
  local_c = FUN_10098960(param_1);
  if (param_3 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_3 + 8))();
    local_2c = *puVar1;
    local_30 = local_30 | 1;
  }
  local_10 = param_2;
  local_1c = param_4;
  if (param_5 != '\0') {
    local_30 = local_30 | 2;
  }
  FUN_1007af40(&local_60,param_6);
  return;
}



void FUN_10116ba0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11,char param_12,
                 undefined4 param_13)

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
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_30 = 0;
  local_28 = 0x3f800000;
  local_2c = 0xffffffff;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_24 = 0;
  local_10 = 0;
  local_20 = 0;
  local_8 = 0;
  local_c = param_1;
  local_60 = param_2;
  local_5c = param_3;
  local_58 = param_4;
  local_54 = param_5;
  local_50 = param_6;
  local_4c = param_7;
  local_3c = param_8;
  local_38 = param_9;
  local_34 = param_10;
  if (param_12 != '\0') {
    local_30 = 4;
  }
  if (param_11 == (int *)0x0) {
    local_2c = 0xffffffff;
    FUN_1007af40(&local_60,param_13);
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_11 + 8))();
  local_2c = *puVar1;
  local_30 = local_30 | 1;
  local_10 = 2;
  FUN_1007af40(&local_60,param_13);
  return;
}



void FUN_10116ca0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10098960(param_1);
  FUN_10116ba0(uVar1,param_2,param_3,param_4,param_2,param_3,param_4,param_5,param_6,param_7,param_8
               ,param_9,param_10);
  return;
}



void FUN_10116d10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10098960(param_1);
  FUN_10116ba0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13);
  return;
}



void FUN_10116d90(int *param_1)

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
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_30 = 0;
  local_54 = 0;
  local_2c = 0xffffffff;
  local_50 = 0;
  local_1c = 0;
  local_4c = 0;
  local_18 = 0;
  local_48 = 0;
  local_14 = 0;
  local_44 = 0;
  local_10 = 0;
  local_40 = 0;
  local_c = 0;
  local_3c = 0;
  local_8 = 0;
  local_38 = 0;
  local_34 = 0;
  local_28 = 0x3f800000;
  local_24 = 0;
  local_20 = 0;
  if (param_1 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 8))();
    local_2c = *puVar1;
  }
  FUN_1019e320("ParticleEffectStop",&local_60);
  return;
}



void FUN_10116e20(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = -1;
  if (param_3 != (int *)0x0) {
    iVar1 = (**(code **)(*param_3 + 0x9c))();
    if (iVar1 != 0) {
      iVar3 = (**(code **)(*param_3 + 0x9c))();
      iVar3 = (**(code **)(*(int *)(iVar3 + 4) + 0x90))(param_4);
      if (iVar3 == -1) {
        (**(code **)(*param_3 + 0x9c))(param_4,param_1);
        uVar2 = FUN_1030e8d0();
        Warning("Model \'%s\' doesn\'t have attachment \'%s\' to attach particle system \'%s\' to.\n"
                ,uVar2);
        return;
      }
    }
  }
  FUN_10116ad0(param_1,param_2,param_3,iVar3,param_5,param_6);
  return;
}



void FUN_10116ec0(int param_1)

{
  char cVar1;
  int iVar2;
  char *_Str1;
  undefined4 uVar3;
  int local_10 [4];
  
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 != 0) {
    FUN_102c7020("particles/particles_manifest.txt");
  }
  if (DAT_104f31c8 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_104f31c8 + 4;
  }
  cVar1 = FUN_102c7070(iVar2,"particles/particles_manifest.txt",&DAT_10389ac0);
  if (cVar1 == '\0') {
    Warning("PARTICLE SYSTEM: Unable to load manifest file \'%s\'\n",
            "particles/particles_manifest.txt");
  }
  else {
    iVar2 = FUN_10001b40();
    if (iVar2 != 0) {
      do {
        _Str1 = (char *)FUN_102c6cb0();
        iVar2 = __stricmp(_Str1,"file");
        if (iVar2 == 0) {
          uVar3 = FUN_102c87e0(0,&DAT_10372001);
          FUN_102ca330(uVar3);
          FUN_100f5990(*(undefined4 *)(param_1 + 0xc),local_10);
          if (-1 < local_10[2]) {
            if (local_10[0] != 0) {
              (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_10[0]);
              local_10[0] = 0;
            }
            local_10[1] = 0;
          }
        }
        else {
          uVar3 = FUN_102c6cb0();
          Warning("CParticleMgr::Init:  Manifest \'%s\' with bogus file type \'%s\', expecting \'file\'\n"
                  ,"particles/particles_manifest.txt",uVar3);
        }
        iVar2 = FUN_10275ad0();
      } while (iVar2 != 0);
      FUN_102c8290();
      return;
    }
  }
  FUN_102c8290();
  return;
}



void FUN_10117000(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_14 [5];
  
  FUN_1024ac10(param_1);
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  FUN_10116ec0(local_14);
  iVar2 = local_14[3];
  if (0 < local_14[3]) {
    do {
      uVar4 = 0;
      uVar3 = 0;
      uVar1 = FUN_102c9f30(0,0);
      FUN_1024fa90(uVar1,uVar3,uVar4);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  thunk_FUN_102b6280();
  FUN_102b84c0();
  if ((-1 < local_14[2]) && (local_14[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_14[0]);
  }
  return;
}



undefined * FUN_101170a0(void)

{
  return &DAT_104b0108;
}



undefined * FUN_101170b0(void)

{
  return &DAT_104b0120;
}



void __thiscall FUN_101170c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



int FUN_101170d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x9c))();
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*param_1 + 0x9c))();
      iVar1 = (**(code **)(*(int *)(iVar1 + 4) + 0x90))(param_2);
      if (iVar1 == -1) {
        (**(code **)(*param_1 + 0x9c))(param_2,param_2);
        uVar2 = FUN_1030e8d0();
        Warning("Model \'%s\' doesn\'t have attachment \'%s\' to attach particle system \'%s\' to.\n"
                ,uVar2);
      }
      return iVar1;
    }
  }
  return -1;
}



void __thiscall FUN_10117150(int *param_1,int param_2)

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
        iVar1 = 2;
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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x1c);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x1c);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_10117210(int param_1,undefined4 param_2,byte param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  
  iVar3 = FUN_1024db50(param_2);
  if (iVar3 != 0) {
    bVar4 = *(int *)(param_1 + 0x1c) == *(int *)(PTR_DAT_104aa844 + 4) | param_3;
    if (0 < *(int *)(param_1 + 0x14)) {
      iVar5 = 0;
      _param_3 = *(int *)(param_1 + 0x14);
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar5);
        if ((*(int *)(iVar1 + 0x50) == iVar3) &&
           ((param_4 == -1 ||
            (cVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0xb4))(param_4), cVar2 != '\0')))) {
          FUN_1011f190(0,bVar4,0);
        }
        iVar5 = iVar5 + 0x18;
        _param_3 = _param_3 + -1;
      } while (_param_3 != 0);
    }
  }
  return;
}



void __thiscall FUN_101172b0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(PTR_DAT_104aa844 + 4);
  if (0 < iVar1) {
    do {
      FUN_1011ef80(param_2);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



int __thiscall FUN_101172f0(int param_1,char *param_2)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      _Str1 = (char *)FUN_1024acc0();
      iVar1 = __stricmp(_Str1,param_2);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x14));
  }
  return -1;
}



void FUN_10117340(int *param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  float unaff_EBP;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  float fStack_a0;
  float afStack_9c [2];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74 [3];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [76];
  
  puVar1 = (undefined4 *)(*param_1 + param_2 * 0x1c);
  if ((*(char *)(*(int *)(param_1[5] + 0x50) + 0x201) != '\0') && (param_2 == 0)) {
    local_94 = 0;
    local_90 = 0;
    local_8c = 0x3f800000;
    local_78 = 0x3f800000;
    local_88 = 0x3f800000;
    local_7c = 0;
    local_74[0] = 0;
    local_84 = 0;
    local_80 = 0;
    FUN_1011faa0(*puVar1,&local_88,&local_7c,&local_94);
    FUN_1011f7d0(*puVar1,&DAT_1056cff0);
    return;
  }
  uVar2 = puVar1[6];
  if (((uVar2 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
     (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) == 0)) {
    if ((puVar1[1] == 6) && (param_3 != '\0')) {
      local_88 = 0;
      local_84 = 0;
      local_80 = 0x3f800000;
      local_78 = 0x3f800000;
      local_94 = 0x3f800000;
      local_7c = 0;
      local_74[0] = 0;
      local_90 = 0;
      local_8c = 0;
      FUN_1011faa0(*puVar1,&local_94,&local_7c,&local_88);
      FUN_1011f7d0(*puVar1,puVar1 + 3);
      iVar8 = param_1[5];
      *(undefined4 *)(iVar8 + 0x1a44) = puVar1[3];
      *(undefined4 *)(iVar8 + 0x1a48) = puVar1[4];
      *(undefined4 *)(iVar8 + 0x1a4c) = puVar1[5];
    }
    FUN_1011f6e0(*puVar1,0);
    return;
  }
  if (param_3 == '\0') {
    uVar2 = puVar1[6];
    if ((uVar2 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
    }
    uVar2 = *(uint *)(iVar8 + 0x16c);
    if (((uVar2 == 0xffffffff) ||
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
       (*(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) == 0)) {
      if (puVar1[1] == 0) {
        return;
      }
      if (puVar1[1] == 3) {
        return;
      }
    }
  }
  iVar8 = puVar1[1];
  if (iVar8 == 2) {
    return;
  }
  if (2 < iVar8) {
    if (iVar8 < 5) {
      piVar5 = (int *)FUN_101b1450();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x9c))();
      bVar3 = false;
      if (piVar5 == (int *)0x0) {
        return;
      }
      cVar4 = (**(code **)(*piVar5 + 0x2f8))();
      if (cVar4 == '\0') {
        cVar4 = (**(code **)(piVar5[1] + 0x94))(puVar1[2],auStack_4c);
        if (cVar4 == '\0') {
          return;
        }
        FUN_102bb7c0(auStack_50,local_74,auStack_5c,auStack_68);
        FUN_102bb740(auStack_50,3,local_74 + -0xc);
        if (*(char *)(*(int *)(param_1[5] + 0x50) + 0x200) != '\0') {
          FUN_1009e060("CParticleProperty::UpdateControlPoint");
          FUN_1005e020(local_74 + -0xc,1);
          FUN_100986e0();
        }
      }
      else {
        uVar7 = (**(code **)(*piVar5 + 800))();
        uVar7 = FUN_101bbdb0(uVar7);
        uVar7 = FUN_10057a00(uVar7);
        FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\particle_property.cpp",
                     0x20c,uVar7);
        cVar4 = (**(code **)(piVar5[1] + 0x94))(puVar1[2],auStack_4c);
        if (cVar4 != '\0') {
          bVar3 = true;
          FUN_102bb7c0(auStack_50,local_74,auStack_5c,auStack_68);
          FUN_102bb740(auStack_50,3,local_74 + -0xc);
          if (*(char *)(*(int *)(param_1[5] + 0x50) + 0x200) != '\0') {
            FUN_1005e020(local_74 + -0xc,1);
          }
        }
        FUN_100992b0();
        if (!bVar3) {
          return;
        }
      }
      goto LAB_10117742;
    }
    if (iVar8 == 5) {
      piVar5 = (int *)FUN_101b1450();
      cVar4 = (**(code **)(*piVar5 + 0x214))();
      if (cVar4 == '\0') {
        return;
      }
      puVar9 = &local_88;
      puVar10 = &local_7c;
      (**(code **)(*piVar5 + 0x230))(puVar10,puVar9,puVar1 + 3);
      pfVar6 = (float *)FUN_1000cbd0(puVar10,puVar9);
      unaff_EBP = *pfVar6;
      fStack_a0 = pfVar6[1];
      afStack_9c[0] = pfVar6[2];
      FUN_1001a030(local_74,auStack_5c,auStack_68);
      goto LAB_10117742;
    }
  }
  piVar5 = (int *)FUN_101b1450();
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))();
  unaff_EBP = (float)puVar1[3] + *pfVar6;
  puVar12 = auStack_68;
  fStack_a0 = (float)puVar1[4] + pfVar6[1];
  puVar11 = auStack_5c;
  afStack_9c[0] = (float)puVar1[5] + pfVar6[2];
  puVar9 = local_74;
  FUN_101b1450(puVar9,puVar11,puVar12);
  FUN_10046000(puVar9,puVar11,puVar12);
LAB_10117742:
  FUN_1011faa0(*puVar1,local_74,auStack_5c,auStack_68);
  uVar7 = FUN_101b1450();
  FUN_1011f6e0(*puVar1,uVar7);
  FUN_1011f7d0(*puVar1,local_74 + -0xc);
  iVar8 = param_1[5];
  *(float *)(iVar8 + 0x1a44) = unaff_EBP;
  *(float *)(iVar8 + 0x1a48) = fStack_a0;
  *(float *)(iVar8 + 0x1a4c) = afStack_9c[0];
  return;
}



int * FUN_101177b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_102499a0(0x1b80);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_10120040(param_2,param_3);
  }
  *(byte *)(iVar1 + 0x1a3c) = *(byte *)(iVar1 + 0x1a3c) | 0x40;
  *(undefined4 *)(iVar1 + 0x1a38) = param_4;
  *param_1 = 0;
  FUN_1011ef20();
  if (*param_1 != 0) {
    FUN_1011f160();
  }
  *param_1 = iVar1;
  return param_1;
}



void FUN_10117810(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_3 != -1) {
    FUN_10117340(param_1,param_3,param_2);
    return;
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      FUN_10117340(param_1,iVar1,param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xc));
  }
  return;
}



int __thiscall FUN_10117860(int *param_1,int param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10117150((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 0x1c);
    _memmove((void *)((int)_Src + 0x1c),_Src,iVar2 * 0x1c);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[6] = 0xffffffff;
    *puVar1 = 0;
    puVar1[1] = 1;
    puVar1[2] = 0;
    puVar1[3] = DAT_1056cff0;
    puVar1[4] = DAT_1056cff4;
    puVar1[5] = DAT_1056cff8;
  }
  return param_2;
}



void __thiscall FUN_10117910(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  local_4 = *(int *)(param_1 + 0x14);
  if (0 < local_4) {
    iVar2 = 0;
    do {
      piVar1 = (int *)(*(int *)(param_1 + 8) + 0x14 + iVar2);
      if (param_2 == *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar2)) {
        if (param_3 != *piVar1) {
          if (param_3 != 0) {
            FUN_1011ef20();
          }
          if (*piVar1 != 0) {
            FUN_1011f160();
          }
          *piVar1 = param_3;
        }
        iVar3 = *(int *)(param_1 + 8) + iVar2;
        iVar4 = 0;
        if (0 < *(int *)(iVar3 + 0xc)) {
          do {
            FUN_10117340(iVar3,iVar4,1);
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(iVar3 + 0xc));
        }
      }
      iVar2 = iVar2 + 0x18;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



void __thiscall FUN_101179a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    piVar2 = (int *)(*(int *)(param_1 + 8) + 0x14);
    while (*piVar2 != param_2) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 6;
      if (*(int *)(param_1 + 0x14) <= iVar1) {
        return;
      }
    }
    if (iVar1 != -1) {
      iVar1 = *(int *)(param_1 + 8) + iVar1 * 0x18;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0xc)) {
        do {
          FUN_10117340(iVar1,iVar3,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0xc));
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10117a00(void)

{
  char *pcVar1;
  
  if ((_DAT_105186b8 & 1) == 0) {
    _DAT_105186b8 = _DAT_105186b8 | 1;
    _DAT_1051869c = "CParticleProperty";
    _DAT_105186a4 = 0;
    _DAT_105186a8 = 0;
    _DAT_105186ac = 0;
    _DAT_105186b0 = 0;
    _DAT_105186b4 = 0;
    pcVar1 = "CParticleProperty";
    do {
      _DAT_105186a0 = pcVar1;
      pcVar1 = _DAT_105186a0 + 1;
    } while (*_DAT_105186a0 != '\0');
    _DAT_105186a0 = _DAT_105186a0 + -0x103b6a2c;
    _atexit((_func_4879 *)&LAB_10366b90);
  }
  _DAT_104b0114 = 0;
  _DAT_104b010c = 1;
  _DAT_104b0108 = &DAT_10518668;
  return &DAT_104b0108;
}



void __thiscall
FUN_10117a80(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar1 = (int *)(*(int *)(param_1 + 8) + param_2 * 0x18);
  iVar3 = FUN_10117860(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc + param_2 * 0x18));
  puVar2 = (undefined4 *)(*piVar1 + iVar3 * 0x1c);
  *puVar2 = param_3;
  if (param_4 == (int *)0x0) {
    puVar2[6] = 0xffffffff;
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(*param_4 + 8))();
    puVar2[6] = *puVar4;
  }
  puVar2[1] = param_5;
  puVar2[2] = param_6;
  puVar2[3] = param_7;
  puVar2[4] = param_8;
  puVar2[5] = param_9;
  FUN_10117810(piVar1,1,iVar3);
  return;
}



// WARNING: Removing unreachable block (ram,0x10117b8a)

int __thiscall FUN_10117b10(int *param_1,int param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1024b8b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 0x18);
    _memmove((void *)((int)_Src + 0x18),_Src,iVar2 * 0x18);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
  }
  return param_2;
}



void __fastcall FUN_10117ba0(int *param_1)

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
  iVar3 = iVar2 * 0x18;
  do {
    piVar4 = (int *)(*param_1 + iVar3);
    if (*(int *)(*param_1 + 0x14 + iVar3) != 0) {
      FUN_1011f160();
    }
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
    iVar3 = iVar3 + -0x18;
  } while (-1 < iVar2);
  param_1[3] = 0;
  return;
}



void __thiscall
FUN_10117c40(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0xffffffff;
  if (param_6 != 0) {
    uVar1 = (**(code **)(*param_2 + 0x2c))();
    uVar1 = FUN_101170d0(param_4,param_6,uVar1);
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    param_6 = 0;
    do {
      if (*(int **)(*(int *)(param_1 + 8) + 0x14 + param_6) == param_2) {
        FUN_10117a80(iVar2,param_3,param_4,param_5,uVar1,param_7,param_8,param_9);
      }
      param_6 = param_6 + 0x18;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x14));
  }
  return;
}



void __thiscall FUN_10117ce0(int *param_1,int param_2)

{
  int iVar1;
  void *_Dst;
  
  if (*(int *)(*param_1 + 0x14 + param_2 * 0x18) != 0) {
    FUN_1011f160();
  }
  FUN_101499e0();
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Dst = (void *)(*param_1 + param_2 * 0x18);
    _memmove(_Dst,(void *)((int)_Dst + 0x18),iVar1 * 0x18);
  }
  param_1[3] = param_1[3] + -1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall
FUN_10117d40(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iStack_4;
  
  iVar3 = 0;
  iStack_4 = param_1;
  if ((_DAT_105186f4 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar3 = *(int *)((iVar3 + 3) * 0x10 + DAT_105186fc);
  iVar4 = FUN_1024db50(param_2);
  if ((iVar3 == 2) || (((iVar3 == 1 && (iVar4 != 0)) && (*(char *)(iVar4 + 0x351) != '\0')))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((param_3 == 2) && (bVar2)) {
    iVar3 = FUN_101172f0(param_2);
    if (-1 < iVar3) {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14 + iVar3 * 0x18);
      FUN_1024bb00();
      return uVar1;
    }
  }
  if (iVar4 == 0) {
    Warning("Attempting to create unknown particle system \'%s\' \n",param_2);
    return 0;
  }
  iVar5 = FUN_10117b10(*(undefined4 *)(param_1 + 0x14));
  iVar3 = *(int *)(param_1 + 8) + iVar5 * 0x18;
  piVar6 = (int *)FUN_101177b0(&iStack_4,*(undefined4 *)(param_1 + 4),iVar4,0);
  iVar4 = *piVar6;
  if (iVar4 != *(int *)(iVar3 + 0x14)) {
    if (iVar4 != 0) {
      FUN_1011ef20();
    }
    if (*(int *)(iVar3 + 0x14) != 0) {
      FUN_1011f160();
    }
    *(int *)(iVar3 + 0x14) = iVar4;
  }
  if (iStack_4 != 0) {
    FUN_1011f160();
  }
  iVar4 = *(int *)(iVar3 + 0x14);
  if (*(int *)(iVar4 + 0x50) == 0) {
    FUN_1011e290(iVar4);
    FUN_1011b2e0(iVar4);
    return 0;
  }
  FUN_10117a80(iVar5,0,*(undefined4 *)(param_1 + 4),param_3,param_4,param_5,param_6,param_7);
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x184))(param_2,*(undefined4 *)(iVar3 + 0x14));
  }
  return *(undefined4 *)(iVar3 + 0x14);
}



void __thiscall FUN_10117ed0(int param_1,int param_2,char param_3,char param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float10 extraout_ST0;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar5 = *(int *)(PTR_DAT_104aa844 + 4);
  if (param_2 == 0) {
    FUN_1024ac00();
    fVar1 = (float)extraout_ST0;
    iVar8 = *(int *)(param_1 + 0x14) + -1;
    if (-1 < iVar8) {
      iVar7 = iVar8 * 0x18;
      do {
        iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar7);
        if (iVar3 == iVar5) {
LAB_10117fa2:
          param_2 = 1;
          FUN_10117ce0(iVar8);
          *(undefined4 *)(iVar4 + 0x1a50) = 0xffffffff;
LAB_10117fb9:
          uVar6 = 0;
        }
        else {
          if (param_4 != '\0') {
            fVar2 = *(float *)(iVar4 + 0x44);
            if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1))
            goto LAB_10117fa2;
          }
          param_2 = 0;
          if (param_3 == '\0') goto LAB_10117fb9;
          uVar6 = 1;
        }
        FUN_1011f190(0,param_2,uVar6);
        iVar8 = iVar8 + -1;
        iVar7 = iVar7 + -0x18;
      } while (-1 < iVar8);
    }
  }
  else {
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x14)) {
      piVar9 = (int *)(*(int *)(param_1 + 8) + 0x14);
      while (*piVar9 != param_2) {
        iVar5 = iVar5 + 1;
        piVar9 = piVar9 + 6;
        if (*(int *)(param_1 + 0x14) <= iVar5) {
          return;
        }
      }
      if (iVar5 != -1) {
        FUN_1011f190();
        return;
      }
    }
  }
  return;
}



void __thiscall FUN_10117fe0(int param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0x14) + -1;
    if (-1 < iVar2) {
      iVar5 = iVar2 * 0x18;
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar5);
        if (*(int *)(*(int *)(param_1 + 8) + iVar5 + 0x14) != 0) {
          FUN_1011f160();
        }
        FUN_101499e0();
        iVar3 = (*(int *)(param_1 + 0x14) - iVar2) + -1;
        if (0 < iVar3) {
          _Dst = (void *)(iVar5 + *(int *)(param_1 + 8));
          _memmove(_Dst,(void *)((int)_Dst + 0x18),iVar3 * 0x18);
        }
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
        *(undefined4 *)(iVar1 + 0x1a50) = 0xffffffff;
        FUN_1011f190(0,1,0);
        iVar2 = iVar2 + -1;
        iVar5 = iVar5 + -0x18;
      } while (-1 < iVar2);
    }
  }
  else {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x14)) {
      piVar4 = (int *)(*(int *)(param_1 + 8) + 0x14);
      while (*piVar4 != param_2) {
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 6;
        if (*(int *)(param_1 + 0x14) <= iVar2) {
          return;
        }
      }
      if (iVar2 != -1) {
        FUN_10117ce0(iVar2);
        *(undefined4 *)(param_2 + 0x1a50) = 0xffffffff;
        FUN_1011f190(0,1,0);
        return;
      }
    }
  }
  return;
}



void __thiscall FUN_101180d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    piVar1 = (int *)(*(int *)(param_1 + 8) + 0x14);
    while (*piVar1 != param_2) {
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
      if (*(int *)(param_1 + 0x14) <= iVar2) {
        return;
      }
    }
    if (iVar2 != -1) {
      if (*(int *)(param_1 + 4) != 0) {
        (**(code **)(**(int **)(param_1 + 4) + 0x188))(param_2);
      }
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x14 + iVar2 * 0x18) = 0;
      FUN_10117ce0(iVar2);
    }
  }
  return;
}



void __fastcall FUN_10118140(int *param_1)

{
  int iVar1;
  
  FUN_10117ba0();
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



void __fastcall FUN_101181a0(undefined4 *param_1)

{
  *param_1 = CParticleProperty::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  return;
}



void __fastcall FUN_101181c0(undefined4 *param_1)

{
  *param_1 = CParticleProperty::vftable;
  FUN_10117ed0(0,0,1);
  FUN_10118140();
  return;
}



undefined4 __thiscall
FUN_101181e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_101170d0(*(undefined4 *)(param_1 + 4),param_4,param_2);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = FUN_10117d40(param_2,param_3,iVar1,DAT_1056cff0,DAT_1056cff4,DAT_1056cff8);
  return uVar2;
}



undefined4 __thiscall FUN_10118240(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x2c))("$light_position",0,0);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x2c))("$light_color",0,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return 1;
}



void __fastcall FUN_10118290(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))(1);
  }
  return;
}



undefined4 __fastcall FUN_101182d0(int param_1)

{
  undefined4 uVar1;
  int *local_10;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_10 = *(int **)(param_1 + 8);
  }
  else {
    local_10 = *(int **)(param_1 + 4);
  }
  if (local_10 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*local_10 + 0x60))();
  }
  return uVar1;
}



undefined4 * __thiscall FUN_10118320(undefined4 *param_1,uint param_2)

{
  *param_1 = ParticleSphereProxy::vftable;
  FUN_100cd350();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10118360(float *param_1,float *param_2,float *param_3)

{
  *param_2 = *param_3 * *param_1 + param_1[2] * param_3[2] + param_1[1] * param_3[1] + param_1[3];
  param_2[1] = param_1[6] * param_3[2] + param_1[4] * *param_3 + param_1[5] * param_3[1] +
               param_1[7];
  param_2[2] = param_1[10] * param_3[2] + param_1[8] * *param_3 + param_1[9] * param_3[1] +
               param_1[0xb];
  return;
}



undefined4 * FUN_101183c0(void)

{
  undefined4 *local_c;
  
  local_c = (undefined4 *)FUN_10001310(0xc);
  if (local_c == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    *local_c = IMaterialProxy::vftable;
    *local_c = ParticleSphereProxy::vftable;
  }
  return local_c;
}



void __thiscall FUN_10118410(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 local_3c [12];
  undefined1 local_30 [24];
  undefined4 local_18;
  int local_14;
  undefined1 local_10 [12];
  
  if (param_2 != 0) {
    local_14 = param_2;
    FUN_10014d90();
    FUN_10014d90();
    FUN_10119c00(local_30);
    puVar3 = local_30;
    puVar2 = local_10;
    FUN_10069870(puVar2,puVar3);
    FUN_10118360(puVar2,puVar3);
    if (*(int *)(param_1 + 4) != 0) {
      uVar1 = FUN_10014d90(3);
      (**(code **)(**(int **)(param_1 + 4) + 0x30))(uVar1);
    }
    if (*(int *)(param_1 + 8) != 0) {
      FUN_1000cc30(local_3c,local_18);
      uVar1 = FUN_10014d90(3);
      (**(code **)(**(int **)(param_1 + 8) + 0x30))(uVar1);
    }
  }
  return;
}



void FUN_101184d0(int *param_1,float *param_2,float *param_3,float param_4,float param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 local_4c;
  undefined1 local_48;
  undefined1 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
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
  
  if ((0.001 <= param_4) && (iVar5 = param_1[1], iVar5 != 0)) {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    FUN_102bbd80(param_6,&local_3c,&local_30,&local_24);
    local_18 = *param_2;
    local_14 = param_2[1];
    local_10 = param_2[2];
    param_4._0_1_ = (undefined1)(int)ROUND(param_4 * 254.9);
    pfVar6 = *(float **)(iVar5 + 0x1ac);
    *pfVar6 = local_18;
    local_48 = (undefined1)(int)ROUND(fVar2 * 254.9);
    pfVar6[1] = local_14;
    local_4c = (undefined1)(int)ROUND(fVar1 * 254.9);
    pfVar6[2] = local_10;
    local_44 = (undefined1)(int)ROUND(fVar3 * 254.9);
    uVar10 = CONCAT31(CONCAT21(CONCAT11(param_4._0_1_,local_4c),local_48),local_44);
    **(undefined4 **)(iVar5 + 0x1d4) = uVar10;
    puVar7 = *(undefined4 **)(iVar5 + 0x1b0);
    puVar8 = *(undefined4 **)(iVar5 + 0x1b4);
    *puVar7 = local_3c;
    puVar7[1] = local_38;
    puVar7[2] = local_34;
    uVar4 = ((undefined4 *)*param_1)[3];
    *puVar8 = *(undefined4 *)*param_1;
    puVar8[1] = uVar4;
    FUN_1001e0e0();
    pfVar6 = *(float **)(iVar5 + 0x1ac);
    local_c = local_30 * param_5 + local_18;
    puVar7 = *(undefined4 **)(iVar5 + 0x1d4);
    local_8 = local_2c * param_5 + local_14;
    local_4 = local_28 * param_5 + local_10;
    *pfVar6 = local_c;
    pfVar6[1] = local_8;
    pfVar6[2] = local_4;
    *puVar7 = uVar10;
    puVar7 = *(undefined4 **)(iVar5 + 0x1b0);
    puVar8 = *(undefined4 **)(iVar5 + 0x1b4);
    *puVar7 = local_3c;
    puVar7[1] = local_38;
    puVar7[2] = local_34;
    uVar4 = ((undefined4 *)*param_1)[1];
    *puVar8 = *(undefined4 *)*param_1;
    puVar8[1] = uVar4;
    FUN_1001e0e0();
    pfVar6 = *(float **)(iVar5 + 0x1ac);
    local_18 = local_24 * param_5 + local_c;
    local_14 = local_20 * param_5 + local_8;
    local_10 = local_1c * param_5 + local_4;
    *pfVar6 = local_18;
    pfVar6[1] = local_14;
    pfVar6[2] = local_10;
    **(undefined4 **)(iVar5 + 0x1d4) = uVar10;
    puVar7 = *(undefined4 **)(iVar5 + 0x1b0);
    puVar8 = *(undefined4 **)(iVar5 + 0x1b4);
    *puVar7 = local_3c;
    puVar7[1] = local_38;
    puVar7[2] = local_34;
    uVar4 = *(undefined4 *)(*param_1 + 4);
    *puVar8 = *(undefined4 *)(*param_1 + 8);
    puVar8[1] = uVar4;
    FUN_1001e0e0();
    pfVar6 = *(float **)(iVar5 + 0x1ac);
    puVar7 = *(undefined4 **)(iVar5 + 0x1d4);
    *pfVar6 = local_18 - local_30 * param_5;
    pfVar6[1] = local_14 - local_2c * param_5;
    pfVar6[2] = local_10 - local_28 * param_5;
    *puVar7 = uVar10;
    puVar7 = *(undefined4 **)(iVar5 + 0x1b0);
    iVar9 = *param_1;
    puVar8 = *(undefined4 **)(iVar5 + 0x1b4);
    *puVar7 = local_3c;
    puVar7[1] = local_38;
    puVar7[2] = local_34;
    uVar4 = *(undefined4 *)(iVar9 + 0xc);
    *puVar8 = *(undefined4 *)(iVar9 + 8);
    puVar8[1] = uVar4;
    FUN_1001e0e0();
  }
  return;
}



void __thiscall FUN_101187a0(int param_1,int param_2)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  float10 extraout_ST0;
  float10 extraout_ST1;
  undefined1 local_54 [44];
  float fStack_28;
  
  iVar5 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar5 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar5 + 4);
    while( true ) {
      fVar1 = *(float *)(param_2 + 8);
      fVar3 = *(float *)(iVar5 + 0x34) - fVar1;
      *(float *)(iVar5 + 0x34) = fVar3;
      if (NAN(fVar3) || 0.0 < fVar3 == (fVar3 == 0.0)) {
        FUN_10119360(iVar5);
      }
      else {
        fVar3 = *(float *)(iVar5 + 0x30) * fVar1;
        pcVar2 = *(code **)(*(int *)(param_1 + 0x108) + 0x14);
        *(float *)(iVar5 + 0x24) = fVar3 + *(float *)(iVar5 + 0x24);
        *(float *)(iVar5 + 0x28) = fVar3 + *(float *)(iVar5 + 0x28);
        *(float *)(iVar5 + 0x2c) = fVar3 + *(float *)(iVar5 + 0x2c);
        (*pcVar2)(iVar5 + 0xc,iVar5 + 0x18,(float *)(iVar5 + 0x30),fVar1,local_54);
        if ((*(float *)(iVar5 + 0x30) == 0.0) || (fStack_28 != 1.0)) {
          uVar4 = FUN_10323720();
          fVar1 = (float)uVar4 * 0.005493164;
          *(float *)(iVar5 + 0x24) = fVar1;
          if (180.0 <= fVar1) {
            if (0.5 < ABS(fVar1 - 270.0)) {
              *(float *)(iVar5 + 0x24) = fVar1 * 0.5 + 135.0;
            }
          }
          else if (0.5 < ABS(fVar1 - 90.0)) {
            *(float *)(iVar5 + 0x24) = fVar1 * 0.5 + 46.0;
          }
          uVar4 = FUN_10323720();
          *(float *)(iVar5 + 0x28) = (float)(extraout_ST0 * (float10)uVar4);
          if (extraout_ST1 < ABS(extraout_ST0 * (float10)uVar4)) {
            *(float *)(iVar5 + 0x28) = (float)(extraout_ST1 * (float10)*(float *)(iVar5 + 0x2c));
          }
        }
      }
      iVar5 = *(int *)(param_2 + 0x10);
      if (iVar5 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar5 + 4);
    }
  }
  return;
}



void FUN_10118930(int param_1)

{
  float *pfVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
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
  
  *(undefined1 *)(param_1 + 0x2028) = 1;
  iVar10 = *(int *)(*(int *)(param_1 + 4) + 8);
  *(int *)(param_1 + 0x2024) = iVar10;
  if (iVar10 != *(int *)(param_1 + 4) + 4) {
    **(undefined4 **)(param_1 + 8) = *(undefined4 *)(iVar10 + 8);
    iVar10 = *(int *)(param_1 + 0x2024);
    while (iVar10 != 0) {
      pfVar1 = (float *)(iVar10 + 0xc);
      pfVar9 = (float *)FUN_10173660();
      local_24 = *pfVar9 - *pfVar1;
      local_20 = pfVar9[1] - *(float *)(iVar10 + 0x10);
      local_1c = pfVar9[2] - *(float *)(iVar10 + 0x14);
      pfVar9 = (float *)FUN_10173680();
      fVar6 = pfVar9[2] * local_1c;
      fVar8 = pfVar9[1] * local_20;
      fVar7 = *pfVar9 * local_24;
      pfVar9 = (float *)FUN_10173660();
      local_18 = *pfVar1 - *pfVar9;
      local_14 = *(float *)(iVar10 + 0x10) - pfVar9[1];
      local_10 = *(float *)(iVar10 + 0x14) - pfVar9[2];
      FUN_102bbcf0(iVar10 + 0x24,&local_c);
      fVar2 = local_18 * local_c + local_8 * local_14 + local_4 * local_10;
      if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
        bVar3 = *(byte *)(iVar10 + 0x3c);
        bVar4 = *(byte *)(iVar10 + 0x3d);
        bVar5 = *(byte *)(iVar10 + 0x3e);
      }
      else {
        bVar3 = *(byte *)(iVar10 + 0x38);
        bVar4 = *(byte *)(iVar10 + 0x39);
        bVar5 = *(byte *)(iVar10 + 0x3a);
      }
      local_2c = (float)bVar4 * 0.003921569;
      local_30 = (float)bVar3 * 0.003921569;
      local_28 = (float)bVar5 * 0.003921569;
      fVar2 = *(float *)(iVar10 + 0x34);
      if (NAN(fVar2) || 2.0 < fVar2 == (fVar2 == 2.0)) {
        fVar2 = *(float *)(iVar10 + 0x34) * 0.5;
      }
      else {
        fVar2 = 1.0;
      }
      FUN_101184d0(*(undefined4 *)(param_1 + 8),pfVar1,&local_30,fVar2,
                   (float)*(byte *)(iVar10 + 0x3b),iVar10 + 0x24);
      iVar10 = FUN_10069d60(fVar7 + fVar8 + fVar6);
    }
  }
  return;
}



int * FUN_10118af0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(0x17c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_101206b0(param_2);
    *puVar1 = CSimple3DEmitter::vftable;
    FUN_10116410();
  }
  puVar1[0x27] = puVar1[0x27] & 0xffffff7f;
  *param_1 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10120400();
    if (*param_1 != 0) {
      FUN_101209a0();
    }
    *param_1 = (int)puVar1;
  }
  return param_1;
}



void __fastcall FUN_10118b60(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10118b6b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x88) + 0x24))();
  return;
}



undefined2 __fastcall FUN_10118b70(int param_1)

{
  return *(undefined2 *)(param_1 + 0x84);
}



void FUN_10118b80(void)

{
  FUN_1024abf0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  return;
}



void __thiscall FUN_10118ba0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x27) = param_2;
  return;
}



undefined1 __fastcall FUN_10118bb0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x27);
}



undefined4 FUN_10118bc0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x1a30);
}



void FUN_10118be0(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = DAT_1051877c;
  iVar1 = DAT_10518778;
  if (DAT_10518778 == 0 && DAT_1051877c == 0) {
    return;
  }
  uVar3 = __allmul(DAT_10518780,DAT_10518784,1000,0);
  __alldiv(uVar3,iVar1,iVar2);
  return;
}



void FUN_10118c20(void)

{
  DAT_10518778 = 0;
  DAT_1051877c = 0;
  DAT_10518780 = 0;
  DAT_10518784 = 0;
  return;
}



int FUN_10118c80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  for (iVar1 = *(int *)(param_1 + 0x1778); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x175c)) {
    iVar2 = FUN_10118c80(iVar1);
    iVar3 = iVar3 + iVar2;
  }
  return iVar3;
}



void FUN_10118cb0(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_104f31d8 + 4))(param_1,param_2);
  return;
}



void FUN_10118cd0(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_104f31d8 + 8))(param_1,param_2);
  return;
}



float10 FUN_10118cf0(void)

{
  return (float10)*(float *)(PTR_DAT_104aa844 + 0x10);
}



undefined4 __fastcall FUN_10118d00(float *param_1)

{
  if (((((*param_1 == 1.0) && (param_1[1] == 0.0)) && (param_1[2] == 0.0)) &&
      (((param_1[3] == 0.0 && (param_1[4] == 0.0)) &&
       ((param_1[5] == 1.0 && ((param_1[6] == 0.0 && (param_1[7] == 0.0)))))))) &&
     ((param_1[8] == 0.0 &&
      (((((param_1[9] == 0.0 && (param_1[10] == 1.0)) && (param_1[0xb] == 0.0)) &&
        ((param_1[0xc] == 0.0 && (param_1[0xd] == 0.0)))) &&
       ((param_1[0xe] == 0.0 && (param_1[0xf] == 1.0)))))))) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_10118dd0(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = param_1 + 3;
  if ((uint)param_1[3] < (uint)param_1[4]) {
    if ((code *)param_1[1] != (code *)0x0) {
      (*(code *)param_1[1])();
    }
    uVar3 = param_1[4];
    LOCK();
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 4;
    UNLOCK();
    while (uVar2 < uVar3) {
      (*(code *)*param_1)(uVar2);
      LOCK();
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 4;
      UNLOCK();
    }
    if ((code *)param_1[2] != (code *)0x0) {
      (*(code *)param_1[2])();
    }
  }
  return;
}



void __thiscall FUN_10118e30(int param_1,float param_2)

{
  if ((param_2 == *(float *)(param_1 + 0x80)) ||
     (*(float *)(param_1 + 0x80) = param_2, *(short *)(param_1 + 8) == -1)) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10118e60. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x30))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_10118e70(int *param_1)

{
  undefined4 uVar1;
  
  if ((_DAT_10518c90 & 1) == 0) {
    _DAT_10518c90 = _DAT_10518c90 | 1;
  }
  FUN_102bc090(&DAT_10518c60);
  uVar1 = (**(code **)(*param_1 + 4))();
  FUN_102bb760(uVar1,3,&DAT_10518c60);
  return &DAT_10518c60;
}



void __thiscall FUN_10118ec0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0x88) + 0x24))();
  fVar1 = *(float *)(param_1 + 0x4c) - *pfVar4;
  fVar2 = *(float *)(param_1 + 0x50) - pfVar4[1];
  fVar3 = *(float *)(param_1 + 0x54) - pfVar4[2];
  *param_2 = fVar1;
  param_2[1] = fVar2;
  param_2[2] = fVar3;
  *param_2 = fVar1 - *(float *)(param_1 + 0x7c);
  param_2[1] = fVar2 - *(float *)(param_1 + 0x7c);
  param_2[2] = fVar3 - *(float *)(param_1 + 0x7c);
  fVar1 = *(float *)(param_1 + 0x58) - *pfVar4;
  fVar2 = *(float *)(param_1 + 0x5c) - pfVar4[1];
  fVar3 = *(float *)(param_1 + 0x60) - pfVar4[2];
  *param_3 = fVar1;
  param_3[1] = fVar2;
  param_3[2] = fVar3;
  *param_3 = *(float *)(param_1 + 0x7c) + fVar1;
  param_3[1] = *(float *)(param_1 + 0x7c) + fVar2;
  param_3[2] = fVar3 + *(float *)(param_1 + 0x7c);
  return;
}



uint __fastcall FUN_10118f50(int param_1)

{
  return *(uint *)(param_1 + 0x90) >> 8 & 1;
}



void __thiscall FUN_10118f60(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0x50);
  param_2[1] = *(undefined4 *)(param_1 + 0x54);
  param_2[2] = *(undefined4 *)(param_1 + 0x58);
  *param_3 = *(undefined4 *)(param_1 + 0x5c);
  param_3[1] = *(undefined4 *)(param_1 + 0x60);
  param_3[2] = *(undefined4 *)(param_1 + 100);
  return;
}



void __thiscall FUN_10118f90(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 0xc);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  cVar1 = FUN_10118d00();
  *(bool *)(param_1 + 0x4c) = cVar1 != '\0';
  return;
}



bool __thiscall FUN_10118fd0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  
  if (*(short *)(param_1 + 0x84) == 0) {
    *(float *)(param_1 + 0x5c) = *param_2;
    *(float *)(param_1 + 0x60) = param_2[1];
    *(float *)(param_1 + 100) = param_2[2];
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 100);
    return true;
  }
  fVar1 = *(float *)(param_1 + 0x50);
  fVar2 = *param_2;
  if (fVar2 < fVar1) {
    *(float *)(param_1 + 0x50) = *param_2;
  }
  bVar6 = param_2[1] < *(float *)(param_1 + 0x54);
  if (bVar6) {
    *(float *)(param_1 + 0x54) = param_2[1];
  }
  bVar7 = param_2[2] < *(float *)(param_1 + 0x58);
  if (bVar7) {
    *(float *)(param_1 + 0x58) = param_2[2];
  }
  bVar3 = *(float *)(param_1 + 0x5c) < *param_2;
  if (bVar3) {
    *(float *)(param_1 + 0x5c) = *param_2;
  }
  bVar4 = *(float *)(param_1 + 0x60) < param_2[1];
  if (bVar4) {
    *(float *)(param_1 + 0x60) = param_2[1];
  }
  bVar5 = *(float *)(param_1 + 100) < param_2[2];
  if (bVar5) {
    *(float *)(param_1 + 100) = param_2[2];
  }
  return bVar5 || (bVar4 || (bVar3 || (bVar7 || (bVar6 || fVar2 < fVar1))));
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10119090(int param_1)

{
  float fVar1;
  int iVar2;
  float unaff_ESI;
  
  if (*(short *)(param_1 + 8) != -1) {
    iVar2 = 0;
    if ((_DAT_105188b4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_105188bc) * 1.3;
    if (((((*(float *)(param_1 + 0x50) < *(float *)(param_1 + 0x68)) ||
          (*(float *)(param_1 + 0x54) < *(float *)(param_1 + 0x6c))) ||
         (*(float *)(param_1 + 0x58) < *(float *)(param_1 + 0x70))) ||
        ((((*(float *)(param_1 + 0x68) + fVar1 < *(float *)(param_1 + 0x50) ||
           (*(float *)(param_1 + 0x6c) + fVar1 < *(float *)(param_1 + 0x54))) ||
          ((fVar1 + *(float *)(param_1 + 0x70) < *(float *)(param_1 + 0x58) ||
           ((*(float *)(param_1 + 0x74) < *(float *)(param_1 + 0x5c) ||
            (*(float *)(param_1 + 0x78) < *(float *)(param_1 + 0x60))))))) ||
         (*(float *)(param_1 + 0x7c) < *(float *)(param_1 + 100))))) ||
       (((*(float *)(param_1 + 0x5c) < *(float *)(param_1 + 0x74) - fVar1 ||
         (*(float *)(param_1 + 0x60) < *(float *)(param_1 + 0x78) - fVar1)) ||
        (*(float *)(param_1 + 100) < *(float *)(param_1 + 0x7c) - fVar1)))) {
      (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x30))(*(undefined2 *)(param_1 + 8));
      *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x50) - unaff_ESI;
      *(float *)(param_1 + 0x6c) = *(float *)(param_1 + 0x54) - unaff_ESI;
      *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x58) - unaff_ESI;
      *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x5c) + unaff_ESI;
      *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x60) + unaff_ESI;
      *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 100) + unaff_ESI;
    }
  }
  return;
}



void __thiscall FUN_101191e0(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & 0xfffffeff;
    return;
  }
  *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 0x100;
  return;
}



void __thiscall FUN_10119210(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & 0xfffffdff;
    return;
  }
  *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & 0xfffffeff | 0x200;
  return;
}



void FUN_10119240(int param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_300 [186];
  undefined1 local_18 [4];
  int aiStack_14 [5];
  
  piVar4 = local_300;
  iVar6 = 8;
  do {
    puVar1 = (undefined1 *)((int)piVar4 + 0x18);
    *(undefined1 **)((int)piVar4 + 0x1c) = puVar1;
    *(undefined1 **)puVar1 = puVar1;
    puVar1 = (undefined1 *)((int)piVar4 + 0x30);
    *(undefined1 **)((int)piVar4 + 0x34) = puVar1;
    *(undefined1 **)puVar1 = puVar1;
    puVar1 = (undefined1 *)((int)piVar4 + 0x48);
    *(int **)((int)piVar4 + 4) = piVar4;
    *piVar4 = (int)piVar4;
    *(undefined1 **)((int)piVar4 + 0x4c) = puVar1;
    piVar4 = (int *)((int)piVar4 + 0x60);
    iVar6 = iVar6 + -1;
    *(undefined1 **)puVar1 = puVar1;
  } while (iVar6 != 0);
  piVar4 = (int *)(param_1 + 4);
  iVar6 = 0;
  if (*(int **)(param_1 + 8) != piVar4) {
    piVar7 = *(int **)(param_1 + 8);
    do {
      piVar2 = (int *)piVar7[1];
      if (param_3 <= iVar6) break;
      *(int **)(*piVar7 + 4) = piVar2;
      *(int *)piVar7[1] = *piVar7;
      iVar5 = FUN_10323720();
      *piVar7 = (int)(local_18 + iVar5 * 0x18);
      piVar7[1] = aiStack_14[iVar5 * 6];
      aiStack_14[iVar5 * 6] = (int)piVar7;
      iVar6 = iVar6 + 1;
      *(int **)piVar7[1] = piVar7;
      piVar7 = piVar2;
    } while (piVar2 != piVar4);
  }
  piVar7 = local_300;
  iVar6 = 0x20;
  do {
    piVar2 = (int *)piVar7[1];
    while (piVar2 != piVar7) {
      piVar3 = (int *)piVar2[1];
      *piVar2 = (int)piVar4;
      piVar2[1] = *(int *)(param_1 + 8);
      *(int **)(param_1 + 8) = piVar2;
      *(int **)piVar2[1] = piVar2;
      piVar2 = piVar3;
    }
    piVar7 = piVar7 + 6;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}



void __thiscall FUN_10119360(int param_1,int *param_2)

{
  int *piVar1;
  
  *(int *)(*param_2 + 4) = param_2[1];
  *(int *)param_2[1] = *param_2;
  *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + -1;
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x20))(param_2);
  piVar1 = (int *)(*(int *)(param_1 + 0x90) + 4);
  *piVar1 = *piVar1 + -1;
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101193b0(undefined4 param_1)

{
  int iVar1;
  uint3 uVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 fVar4;
  undefined8 uVar5;
  float fVar6;
  
  fVar3 = (float10)Plat_FloatTime(param_1);
  uVar5 = CONCAT44(DAT_1051877c,DAT_10518778);
  fVar3 = fVar3 - (float10)_DAT_10518770;
  fVar6 = (float)fVar3;
  if (DAT_1051876d != '\0') {
    uVar5 = FUN_10323756();
    fVar3 = extraout_ST0;
  }
  DAT_1051877c = (undefined4)((ulonglong)uVar5 >> 0x20);
  DAT_10518778 = (undefined4)uVar5;
  iVar1 = 0;
  if ((_DAT_105189a4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    uVar5 = CONCAT44(DAT_1051877c,DAT_10518778);
    fVar3 = (float10)fVar6;
  }
  DAT_1051877c = (undefined4)((ulonglong)uVar5 >> 0x20);
  DAT_10518778 = (undefined4)uVar5;
  iVar1 = (iVar1 + 3) * 0x10;
  fVar4 = (float10)*(int *)(iVar1 + DAT_105189ac) * (float10)0.001;
  uVar2 = (uint3)(CONCAT22((short)((uint)iVar1 >> 0x10),
                           (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                           (ushort)(fVar4 == fVar3) << 0xe) >> 8);
  if (fVar4 < fVar3) {
    FUN_1024cd80(CONCAT31(uVar2,1));
    return;
  }
  FUN_1024cd80((uint)uVar2 << 8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10119450(int *param_1)

{
  char cVar1;
  
  if ((*(byte *)(*param_1 + 0x1a3c) & 8) != 0) {
    if ((*(byte *)(*param_1 + 0x1a3c) & 0x20) != 0) {
      cVar1 = FUN_1011f240();
      if (cVar1 == '\0') goto LAB_10119477;
    }
    *(byte *)(*param_1 + 0x1a3c) = *(byte *)(*param_1 + 0x1a3c) & 0xf7;
  }
LAB_10119477:
  *(byte *)(*param_1 + 0x1a3c) = *(byte *)(*param_1 + 0x1a3c) & 0xfb;
  if ((*(byte *)((int *)*param_1 + 0x68f) & 0x10) == 0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0xc))();
    if (cVar1 != '\0') {
      FUN_1024c540(_DAT_10518768);
    }
  }
  else {
    FUN_1024c540(0);
    *(byte *)(*param_1 + 0x1a3c) = *(byte *)(*param_1 + 0x1a3c) & 0xef;
  }
  cVar1 = FUN_1024c230();
  if (cVar1 != '\0') {
    *(byte *)(*param_1 + 0x1a3c) = *(byte *)(*param_1 + 0x1a3c) | 2;
  }
  return;
}



int FUN_101194e0(undefined4 param_1,int param_2,float *param_3,int param_4,int *param_5,
                undefined4 param_6,float param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int local_28;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar2 = *(float *)(param_4 + 0x1c8);
  fVar3 = *(float *)(param_4 + 0x1c4);
  local_28 = 0;
  *param_3 = 0.0;
  iVar11 = *(int *)(param_4 + 0x140);
  if (iVar11 == 0) {
    return 0;
  }
  pbVar10 = (byte *)(param_2 + 8);
  if (iVar11 == 0) {
    iVar9 = 0;
    goto LAB_10119537;
  }
  do {
    iVar9 = iVar11 + -0x10;
LAB_10119537:
    if ((*(byte *)(iVar9 + 0x1a3d) & 2) != 0) {
      *(int *)(pbVar10 + -8) = iVar11;
      pbVar10[-0xffffffff00000004] = 0;
      pbVar10[-0xffffffff00000003] = 0;
      pbVar10[-0xffffffff00000002] = 0;
      pbVar10[-0xffffffff00000001] = 0;
      *pbVar10 = 0;
      local_18 = *(float *)(iVar11 + 0x58 + *(int *)(param_4 + 0x1cc) * 0x44);
      iVar1 = iVar11 + 0x58 + *(int *)(param_4 + 0x1cc) * 0x44;
      local_14 = *(float *)(iVar1 + 4);
      local_10 = *(float *)(iVar1 + 8);
      FUN_102c0370(param_6,&local_18,&local_c);
      fVar4 = (local_10 - (float)param_5[0xd]) * (local_10 - (float)param_5[0xd]) +
              (local_14 - (float)param_5[0xc]) * (local_14 - (float)param_5[0xc]) +
              (local_18 - (float)param_5[0xb]) * (local_18 - (float)param_5[0xb]);
      if (fVar4 <= fVar3 * fVar3) {
        fVar4 = 1.0;
      }
      else {
        fVar4 = (fVar3 * param_7 * 0.5) / SQRT(fVar4 - fVar3 * fVar3);
      }
      fVar4 = fVar4 * (float)param_5[2];
      fVar6 = (float)*param_5;
      fVar5 = local_c - fVar4;
      if (fVar5 < fVar6) {
        fVar5 = fVar6;
      }
      fVar7 = (float)(*param_5 + param_5[2]);
      fVar6 = local_c + fVar4;
      if (fVar7 < fVar6) {
        fVar6 = fVar7;
      }
      fVar8 = (float)param_5[1];
      fVar7 = local_8 - fVar4;
      if (fVar7 < fVar8) {
        fVar7 = fVar8;
      }
      fVar8 = (float)(param_5[3] + param_5[1]);
      fVar4 = local_8 + fVar4;
      if (fVar8 < fVar4) {
        fVar4 = fVar8;
      }
      local_28 = local_28 + 1;
      fVar4 = (fVar6 - fVar5) * (fVar4 - fVar7) * fVar2;
      *param_3 = *param_3 + fVar4;
      *(int *)(pbVar10 + -8) = iVar11;
      *(float *)(pbVar10 + -4) = fVar4;
      *pbVar10 = *(byte *)(iVar9 + 0x1a3c) >> 4 & 1;
      pbVar10 = pbVar10 + 0xc;
    }
    iVar11 = *(int *)(iVar11 + 0x1a10);
  } while (iVar11 != 0);
  return local_28;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 FUN_101196c0(int param_1,size_t param_2,void *param_3,float param_4,float param_5)

{
  float fVar1;
  char *pcVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  
  uVar4 = 0;
  pcVar2 = (char *)(param_1 + 0x144);
  if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) && ((int)param_2 < 2)) {
    return 0;
  }
  _qsort(param_3,param_2,0xc,(_PtFuncCompare *)&LAB_10118c40);
  iVar5 = 0;
  if (0 < (int)param_2) {
    fVar1 = param_4;
    uVar4 = 0;
    do {
      if (fVar1 <= param_5) break;
      if (*(char *)((int)param_3 + 8) != '\0') {
        piVar3 = (int *)FUN_101201c0(pcVar2);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))(_DAT_10518768);
        }
        uVar4 = 1;
        fVar1 = param_4 - *(float *)((int)param_3 + 4);
        param_4 = fVar1;
      }
      iVar5 = iVar5 + 1;
      param_3 = (void *)((int)param_3 + 0xc);
    } while (iVar5 < (int)param_2);
  }
  return uVar4;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_10119770(int param_1,uint param_2)

{
  byte *pbVar1;
  float fVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 extraout_ECX;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar16;
  undefined1 *puVar15;
  undefined4 *puVar17;
  int iVar18;
  float10 fVar19;
  undefined4 uStack_198;
  undefined1 auStack_188 [128];
  undefined1 local_108 [64];
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  float afStack_48 [9];
  int aiStack_24 [2];
  float local_1c;
  float local_18;
  undefined1 *local_14;
  undefined1 *local_c;
  uint local_8;
  
  uStack_198 = 0x1011978f;
  iVar7 = (**(code **)(*DAT_104f319c + 0x208))();
  while (iVar7 != -1) {
    uStack_198 = iVar7;
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\particlemgr.cpp",0x641);
    uStack_198 = 0x101197c0;
    iVar8 = (**(code **)(*DAT_1051dfc0 + 0x30))();
    iVar18 = *(int *)(iVar8 + 8);
    aiStack_24[iVar7] = iVar8;
    if ((iVar18 == 0) || (*(int *)(iVar8 + 0xc) == 0)) {
      uStack_198 = 0x10119ad8;
      uVar9 = FUN_100992b0();
      goto LAB_10119ad8;
    }
    uStack_198 = 0x101197e0;
    FUN_100992b0();
    uStack_198 = iVar7;
    iVar7 = (**(code **)(*DAT_104f319c + 0x20c))();
  }
  iVar7 = 0;
  if ((_DAT_10518a94 & 0x200) != 0) {
    uStack_198 = 0x10119813;
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_18 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_10518a9c) * 1000.0;
  uVar9 = CONCAT22((short)((uint)(iVar7 * 0x10) >> 0x10),
                   (ushort)(0.0 < local_18) << 8 | (ushort)NAN(local_18) << 10 |
                   (ushort)(local_18 == 0.0) << 0xe);
  if (local_18 != 0.0) {
    uVar9 = param_1 * 4 + 0xfU & 0xfffffff0;
    iVar18 = 0;
    uStack_198 = 0x1011984c;
    iVar7 = -uVar9;
    local_14 = auStack_188 + iVar7 + -0xc;
    puVar12 = (undefined1 *)0;
    puVar15 = auStack_188 + iVar7 + -0xc;
    if (3 < param_1) {
      piVar11 = (int *)(param_2 + 8);
      uVar9 = (param_1 - 4U >> 2) + 1;
      local_c = (undefined1 *)(uVar9 * 4);
      local_8 = uVar9;
      do {
        iVar8 = *(int *)(piVar11[-2] + 0x50);
        uVar9 = uVar9 & 0xffff0000;
        if (((*(float *)(iVar8 + 0x1c4) != 0.0) && ((*(byte *)(piVar11[-2] + 0x1a3c) & 0x10) != 0))
           && (uVar9 = *(uint *)(PTR_DAT_104aa844 + 4), *(uint *)(iVar8 + 0x1d0) != uVar9)) {
          *(uint *)(iVar8 + 0x1d0) = uVar9;
          uVar9 = *(uint *)(piVar11[-2] + 0x50);
          *(uint *)(auStack_188 + iVar18 * 4 + iVar7 + -0xc) = uVar9;
          iVar18 = iVar18 + 1;
        }
        iVar8 = *(int *)(piVar11[-1] + 0x50);
        uVar9 = uVar9 & 0xffff0000;
        if (((*(float *)(iVar8 + 0x1c4) != 0.0) && ((*(byte *)(piVar11[-1] + 0x1a3c) & 0x10) != 0))
           && (uVar9 = *(uint *)(PTR_DAT_104aa844 + 4), *(uint *)(iVar8 + 0x1d0) != uVar9)) {
          *(uint *)(iVar8 + 0x1d0) = uVar9;
          uVar9 = *(uint *)(piVar11[-1] + 0x50);
          *(uint *)(auStack_188 + iVar18 * 4 + iVar7 + -0xc) = uVar9;
          iVar18 = iVar18 + 1;
        }
        iVar8 = *(int *)(*piVar11 + 0x50);
        uVar9 = uVar9 & 0xffff0000;
        if (((*(float *)(iVar8 + 0x1c4) != 0.0) && ((*(byte *)(*piVar11 + 0x1a3c) & 0x10) != 0)) &&
           (uVar9 = *(uint *)(PTR_DAT_104aa844 + 4), *(uint *)(iVar8 + 0x1d0) != uVar9)) {
          *(uint *)(iVar8 + 0x1d0) = uVar9;
          uVar9 = *(uint *)(*piVar11 + 0x50);
          *(uint *)(auStack_188 + iVar18 * 4 + iVar7 + -0xc) = uVar9;
          iVar18 = iVar18 + 1;
        }
        iVar8 = *(int *)(piVar11[1] + 0x50);
        fVar2 = *(float *)(iVar8 + 0x1c4);
        uVar9 = CONCAT22((short)(uVar9 >> 0x10),
                         (ushort)(0.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10 |
                         (ushort)(fVar2 == 0.0) << 0xe);
        if (((fVar2 != 0.0) && ((*(byte *)(piVar11[1] + 0x1a3c) & 0x10) != 0)) &&
           (uVar9 = *(uint *)(PTR_DAT_104aa844 + 4), *(uint *)(iVar8 + 0x1d0) != uVar9)) {
          *(uint *)(iVar8 + 0x1d0) = uVar9;
          uVar9 = *(uint *)(piVar11[1] + 0x50);
          *(uint *)(auStack_188 + iVar18 * 4 + iVar7 + -0xc) = uVar9;
          iVar18 = iVar18 + 1;
        }
        piVar11 = piVar11 + 4;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
      local_8 = 0;
      puVar12 = local_c;
      puVar15 = local_14;
    }
    for (; local_14 = puVar15, (int)puVar12 < param_1; puVar12 = (undefined1 *)((int)puVar12 + 1)) {
      iVar8 = *(int *)(param_2 + (int)puVar12 * 4);
      iVar3 = *(int *)(iVar8 + 0x50);
      fVar2 = *(float *)(iVar3 + 0x1c4);
      uVar9 = CONCAT22((short)(uVar9 >> 0x10),
                       (ushort)(0.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10 |
                       (ushort)(fVar2 == 0.0) << 0xe);
      if (((fVar2 != 0.0) && ((*(byte *)(iVar8 + 0x1a3c) & 0x10) != 0)) &&
         (uVar9 = *(uint *)(PTR_DAT_104aa844 + 4), *(uint *)(iVar3 + 0x1d0) != uVar9)) {
        *(uint *)(iVar3 + 0x1d0) = uVar9;
        *(undefined4 *)(auStack_188 + iVar18 * 4 + iVar7 + -0xc) =
             *(undefined4 *)(*(int *)(param_2 + (int)puVar12 * 4) + 0x50);
        iVar18 = iVar18 + 1;
        uVar9 = param_2;
      }
      puVar15 = local_14;
    }
    if (iVar18 != 0) {
      iVar8 = 0;
      if (0 < param_1) {
        do {
          pbVar1 = (byte *)(*(int *)(param_2 + iVar8 * 4) + 0x1a3d);
          *pbVar1 = *pbVar1 | 2;
          iVar8 = iVar8 + 1;
        } while (iVar8 < param_1);
      }
      pcVar4 = *(code **)(*DAT_104f319c + 0x208);
      puVar13 = auStack_188 + iVar7 + -0x10;
      *(undefined4 *)(auStack_188 + iVar7 + -0x10) = 0x10119a14;
      iVar8 = (*pcVar4)();
      puVar12 = auStack_188 + iVar7 + -0xc;
      if (iVar8 != -1) {
        do {
          *(int *)(puVar13 + -4) = iVar8;
          *(undefined4 *)(puVar13 + -8) = 0x66d;
          *(char **)(puVar13 + -0xc) =
               "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\particlemgr.cpp";
          *(undefined4 *)(puVar13 + -0x10) = 0x10119a32;
          FUN_100991e0();
          iVar7 = aiStack_24[iVar8];
          pcVar4 = *(code **)(*DAT_104f31a8 + 200);
          *(undefined1 **)(puVar13 + -4) = auStack_188 + iVar8 * 0x40;
          *(undefined1 **)(puVar13 + -8) = local_88;
          *(undefined1 **)(puVar13 + -0xc) = local_108;
          *(undefined1 **)(puVar13 + -0x10) = local_c8;
          *(int *)(puVar13 + -0x14) = iVar7;
          puVar14 = puVar13 + -0x18;
          *(undefined4 *)(puVar13 + -0x18) = 0x10119a69;
          (*pcVar4)();
          fVar19 = (float10)fptan((float10)*(float *)(iVar7 + 0x24) * (float10)0.5 *
                                  (float10)0.017453292);
          afStack_48[iVar8] = (float)fVar19;
          *(undefined4 *)(puVar14 + -4) = 0x10119a88;
          FUN_100992b0();
          pcVar4 = *(code **)(*DAT_104f319c + 0x20c);
          *(int *)(puVar14 + -4) = iVar8;
          puVar13 = puVar14 + -8;
          *(undefined4 *)(puVar14 + -8) = 0x10119a99;
          iVar8 = (*pcVar4)();
        } while (iVar8 != -1);
        puVar12 = local_14;
      }
      *(undefined4 *)(puVar13 + -4) = 0x10119abc;
      iVar7 = -(param_1 * 0xc + 0xfU & 0xfffffff0);
      puVar15 = puVar13 + iVar7;
      local_c = puVar13 + iVar7;
      local_8 = 0;
      if (iVar18 < 1) {
LAB_10119b9d:
        iVar7 = 0;
        if (0 < param_1) {
          do {
            pbVar1 = (byte *)(*(int *)(param_2 + iVar7 * 4) + 0x1a3d);
            *pbVar1 = *pbVar1 & 0xfd;
            iVar7 = iVar7 + 1;
          } while (iVar7 < param_1);
        }
        return CONCAT31((int3)((uint)iVar7 >> 8),1);
      }
      do {
        uVar5 = *(undefined4 *)(puVar12 + local_8 * 4);
        pcVar4 = *(code **)(*DAT_104f319c + 0x208);
        puVar16 = (undefined4 *)(puVar15 + -4);
        puVar15 = puVar15 + -4;
        *puVar16 = 0x10119b09;
        iVar7 = (*pcVar4)();
        while (iVar7 != -1) {
          *(int *)(puVar15 + -4) = iVar7;
          *(undefined4 *)(puVar15 + -8) = 0x67c;
          *(char **)(puVar15 + -0xc) =
               "D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\particlemgr.cpp";
          *(undefined4 *)(puVar15 + -0x10) = 0x10119b23;
          FUN_100991e0();
          fVar2 = afStack_48[iVar7];
          iVar8 = aiStack_24[iVar7];
          *(undefined4 *)(puVar15 + -4) = extraout_ECX;
          *(float *)(puVar15 + -4) = fVar2;
          *(undefined1 **)(puVar15 + -8) = auStack_188 + iVar7 * 0x40;
          puVar12 = local_c;
          *(int *)(puVar15 + -0xc) = iVar8;
          *(undefined4 *)(puVar15 + -0x10) = uVar5;
          *(float **)(puVar15 + -0x14) = &local_1c;
          *(undefined1 **)(puVar15 + -0x18) = puVar12;
          *(int *)(puVar15 + -0x1c) = param_1;
          *(undefined4 *)(puVar15 + -0x20) = 0x10119b52;
          uVar10 = FUN_101194e0();
          puVar12 = local_c;
          fVar2 = local_1c;
          if (local_18 < local_1c) {
            *(float *)(puVar15 + -4) = local_18;
            *(float *)(puVar15 + -8) = fVar2;
            *(undefined1 **)(puVar15 + -0xc) = puVar12;
            *(undefined4 *)(puVar15 + -0x10) = uVar10;
            *(undefined4 *)(puVar15 + -0x14) = uVar5;
            *(undefined4 *)(puVar15 + -0x18) = 0x10119b7d;
            cVar6 = FUN_101196c0();
            if (cVar6 != '\0') {
              *(undefined4 *)(puVar15 + -4) = 0x10119b89;
              FUN_100992b0();
              break;
            }
          }
          *(undefined4 *)(puVar15 + -4) = 0x10119be0;
          FUN_100992b0();
          pcVar4 = *(code **)(*DAT_104f319c + 0x20c);
          *(int *)(puVar15 + -4) = iVar7;
          puVar17 = (undefined4 *)(puVar15 + -8);
          puVar15 = puVar15 + -8;
          *puVar17 = 0x10119bf1;
          iVar7 = (*pcVar4)();
        }
        local_8 = local_8 + 1;
        if (iVar18 <= (int)local_8) goto LAB_10119b9d;
        puVar12 = local_14;
      } while( true );
    }
  }
LAB_10119ad8:
  return uVar9 & 0xffffff00;
}



void __thiscall FUN_10119c00(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 8);
  param_2[1] = *(undefined4 *)(param_1 + 0xc);
  param_2[2] = *(undefined4 *)(param_1 + 0x10);
  param_2[3] = *(undefined4 *)(param_1 + 0x14);
  param_2[4] = *(undefined4 *)(param_1 + 0x18);
  param_2[5] = *(undefined4 *)(param_1 + 0x1c);
  param_2[6] = *(undefined4 *)(param_1 + 0x20);
  return;
}



void __thiscall FUN_10119c30(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 8) = *param_2;
  *(undefined4 *)(param_1 + 0xc) = param_2[1];
  *(undefined4 *)(param_1 + 0x10) = param_2[2];
  *(undefined4 *)(param_1 + 0x14) = param_2[3];
  *(undefined4 *)(param_1 + 0x18) = param_2[4];
  *(undefined4 *)(param_1 + 0x1c) = param_2[5];
  *(undefined4 *)(param_1 + 0x20) = param_2[6];
  return;
}



void FUN_10119c60(int *param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x1a34) == 0) {
    if (*param_1 == param_2) {
      iVar1 = *(int *)(param_2 + 0x1a30);
      *param_1 = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x1a34) = 0;
      }
    }
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0x1a34) + 0x1a30) = *(undefined4 *)(param_2 + 0x1a30);
    if (*(int *)(param_2 + 0x1a30) != 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x1a30) + 0x1a34) = *(undefined4 *)(param_2 + 0x1a34);
    }
  }
  *(undefined4 *)(param_2 + 0x1a34) = 0;
  *(undefined4 *)(param_2 + 0x1a30) = 0;
  return;
}



undefined2 * __thiscall FUN_10119cd0(int param_1,ushort param_2)

{
  if ((DAT_10518c9c & 1) == 0) {
    DAT_10518c9c = DAT_10518c9c | 1;
    DAT_10518c94 = 0xffff;
    DAT_10518c96 = 0xffff;
    DAT_10518c98 = 0xffff;
    DAT_10518c9a = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10518c94;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



undefined2 * __thiscall FUN_10119d30(int param_1,ushort param_2)

{
  if ((DAT_10518ca8 & 1) == 0) {
    DAT_10518ca8 = DAT_10518ca8 | 1;
    DAT_10518ca0 = 0xffff;
    DAT_10518ca2 = 0xffff;
    DAT_10518ca4 = 0xffff;
    DAT_10518ca6 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10518ca0;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



void __thiscall FUN_10119d90(int param_1,char param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(byte *)(param_1 + 0x94) & 8) != 0) {
    if (*(char *)(param_1 + 0x4c) == '\0') {
      FUN_102bed90(param_1 + 0xc,param_3,param_4,&local_18,&local_c);
    }
    else {
      local_18 = *param_3;
      local_14 = param_3[1];
      local_10 = param_3[2];
      local_c = *param_4;
      local_8 = param_4[1];
      local_4 = param_4[2];
    }
    if (param_2 != '\0') {
      *(undefined4 *)(param_1 + 0x50) = local_18;
      *(undefined4 *)(param_1 + 0x54) = local_14;
      *(undefined4 *)(param_1 + 0x58) = local_10;
      *(undefined4 *)(param_1 + 0x5c) = local_c;
      *(undefined4 *)(param_1 + 0x60) = local_8;
      *(undefined4 *)(param_1 + 100) = local_4;
      return;
    }
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x8c) + 0x24))();
    *(undefined4 *)(param_1 + 0x5c) = *puVar1;
    *(undefined4 *)(param_1 + 0x60) = puVar1[1];
    *(undefined4 *)(param_1 + 100) = puVar1[2];
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 100);
  }
  return;
}



void __thiscall FUN_10119e70(int param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  *(undefined4 *)(param_1 + 0x50) = *param_2;
  *(undefined4 *)(param_1 + 0x54) = param_2[1];
  *(undefined4 *)(param_1 + 0x58) = param_2[2];
  *(undefined4 *)(param_1 + 0x5c) = *param_3;
  *(undefined4 *)(param_1 + 0x60) = param_3[1];
  *(undefined4 *)(param_1 + 100) = param_3[2];
  if (param_4 != '\0') {
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & 0xfffffff7;
  }
  return;
}



void __thiscall
FUN_10119eb0(int param_1,int param_2,undefined1 *param_3,float *param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 0x94) & 8) != 0) {
    for (iVar2 = *(int *)(param_2 + 8); iVar2 != param_2 + 4; iVar2 = *(int *)(iVar2 + 4)) {
      if (*(float *)(iVar2 + 0xc) <= *param_4) {
        fVar1 = *(float *)(iVar2 + 0xc);
      }
      else {
        fVar1 = *param_4;
      }
      *param_4 = fVar1;
      if (*(float *)(iVar2 + 0x10) <= param_4[1]) {
        fVar1 = *(float *)(iVar2 + 0x10);
      }
      else {
        fVar1 = param_4[1];
      }
      param_4[1] = fVar1;
      if (*(float *)(iVar2 + 0x14) <= param_4[2]) {
        fVar1 = *(float *)(iVar2 + 0x14);
      }
      else {
        fVar1 = param_4[2];
      }
      param_4[2] = fVar1;
      if (*param_5 <= *(float *)(iVar2 + 0xc)) {
        fVar1 = *(float *)(iVar2 + 0xc);
      }
      else {
        fVar1 = *param_5;
      }
      *param_5 = fVar1;
      if (param_5[1] <= *(float *)(iVar2 + 0x10)) {
        fVar1 = *(float *)(iVar2 + 0x10);
      }
      else {
        fVar1 = param_5[1];
      }
      param_5[1] = fVar1;
      if (param_5[2] <= *(float *)(iVar2 + 0x14)) {
        fVar1 = *(float *)(iVar2 + 0x14);
      }
      else {
        fVar1 = param_5[2];
      }
      param_5[2] = fVar1;
      *param_3 = 1;
    }
  }
  return;
}



ushort * __thiscall
FUN_10119f80(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10518c9c & 1) == 0) {
        DAT_10518c9c = DAT_10518c9c | 1;
        DAT_10518c94 = 0xffff;
        DAT_10518c96 = 0xffff;
        DAT_10518c98 = 0xffff;
        DAT_10518c9a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518c94;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10518c9c & 1) == 0) {
        DAT_10518c9c = DAT_10518c9c | 1;
        DAT_10518c94 = 0xffff;
        DAT_10518c96 = 0xffff;
        DAT_10518c98 = 0xffff;
        DAT_10518c9a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518c94;
        uVar1 = DAT_10518c94;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



ushort * __thiscall
FUN_1011a090(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10518ca8 & 1) == 0) {
        DAT_10518ca8 = DAT_10518ca8 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518ca0;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10518ca8 & 1) == 0) {
        DAT_10518ca8 = DAT_10518ca8 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518ca0;
        uVar1 = DAT_10518ca0;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_1011a1a0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10119cd0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10119cd0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10119cd0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10119cd0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10119cd0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10119cd0(param_2);
    psVar4 = (short *)FUN_10119cd0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10119cd0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10119cd0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1011a290(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10119cd0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10119cd0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10119cd0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10119cd0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10119cd0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10119cd0(param_2);
    iVar3 = FUN_10119cd0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10119cd0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10119cd0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_1011a390(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10119d30(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10119d30(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10119d30(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10119d30(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10119d30(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10119d30(param_2);
    psVar4 = (short *)FUN_10119d30(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10119d30(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10119d30(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1011a480(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10119d30(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10119d30(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10119d30(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10119d30(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10119d30(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10119d30(param_2);
    iVar3 = FUN_10119d30(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10119d30(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10119d30(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



undefined4 FUN_1011a580(void)

{
  return 0xff;
}



undefined1 FUN_1011a590(void)

{
  return 1;
}



void FUN_1011a5a0(undefined4 *param_1)

{
  param_1[2] = 0x3f800000;
  param_1[1] = 0x3f800000;
  *param_1 = 0x3f800000;
  return;
}



void __thiscall FUN_1011a5c0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x54))(param_2,param_3);
  return;
}



undefined4 * __thiscall FUN_1011a5e0(undefined4 *param_1,byte param_2)

{
  *param_1 = IHandleEntity::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1011a600(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = 0;
  if ((_DAT_1051edac & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_1051edb4) == 0) {
    return;
  }
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  uVar3 = FUN_101453b0();
  uStack_8 = param_3;
  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_4 = param_4;
  (**(code **)(*piVar2 + 0x1bc))(uVar3,0,&uStack_10,0);
  _DAT_1051ed90 = *(undefined4 *)(PTR_DAT_104aa844 + 4);
  (**(code **)(*piVar2 + 0x48))(uVar3,0);
  (**(code **)(*piVar2 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x1011a6c1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))();
  return;
}



void FUN_1011a6d0(void)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  piVar1 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  puVar4 = auStack_10;
  puVar3 = &uStack_c;
  puVar2 = auStack_8;
  (**(code **)(*piVar1 + 0x9c))(auStack_4,puVar2,puVar3,puVar4);
  FUN_1011a600(unaff_ESI,puVar4,puVar3,puVar2,uStack_c);
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 4))();
  return;
}



void FUN_1011a750(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_1e [6];
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  int *local_4;
  
  local_10 = param_2;
  local_c = param_3;
  local_4 = param_5;
  local_8 = param_4;
  piVar2 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  piVar3 = (int *)FUN_10145220(param_1);
  puVar6 = &param_4;
  (**(code **)(*piVar2 + 0x20))();
  iVar4 = (**(code **)(*piVar3 + 0xc))();
  param_3 = iVar4;
  iVar5 = (**(code **)(*piVar3 + 0x10))();
  cVar1 = (char)param_4;
  if (((char)param_4 == '\0') && ((iVar4 < param_1 || (iVar5 < param_2)))) {
    FUN_10323720();
    FUN_10323720();
    FUN_10323720();
    FUN_10323720();
  }
  (**(code **)(*piVar2 + 0x1bc))(piVar3,0);
  (**(code **)(*piVar2 + 0x48))(piVar3,uStack_14);
  if (local_4 != (int *)0x0) {
    *local_4 = (int)auStack_18;
    local_4[1] = ~-(uint)(cVar1 != '\0') & (uint)(auStack_1e + -10);
    local_4[2] = (int)&param_3;
    local_4[3] = (int)puVar6;
  }
  (**(code **)(*piVar2 + 0xc))();
  (**(code **)(*piVar2 + 4))();
  return;
}



void FUN_1011a950(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_1051dfc0 + 0x34))();
  FUN_1011a750(0,*puVar1,puVar1[1],puVar1[2],puVar1[3],0,0);
  return;
}



void __thiscall FUN_1011a980(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  char in_stack_00000018;
  undefined4 *puVar4;
  int iStack_24;
  char *pcVar5;
  int iVar6;
  
  piVar1 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x90) + 0x5c) + 0x180))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  if (in_stack_00000018 == '\0') {
    iVar6 = *(int *)*param_2;
    pcVar5 = (char *)0x1011a9f6;
    (**(code **)(*piVar1 + 0x24))(iVar6,*(undefined4 *)(param_1 + 0x90));
  }
  else {
    iVar6 = 1;
    pcVar5 = "Other textures";
    uVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x90) + 0x5c) + 0x11c))
                      ("debug/debugparticlewireframe","Other textures",1,0);
    iStack_24 = 0;
    (**(code **)(*piVar1 + 0x24))(uVar2);
  }
  uVar2 = 0;
  puVar4 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*piVar1 + 0xe0))(1,0,0,0);
  *(int **)pcVar5 = piVar3;
  *(int **)(iVar6 + 0xb4) = piVar3;
  *(undefined1 *)(iVar6 + 0xbc) = 1;
  *(undefined4 *)(iVar6 + 0xb8) = 7;
  (**(code **)(*piVar3 + 0x28))(2);
  (**(code **)(**(int **)(iVar6 + 0xb4) + 0x44))(0xc80,0x12c0,iVar6);
  *(int **)(iVar6 + 0xd0) = piVar3 + 1;
  *(undefined4 *)(iVar6 + 0xd8) = 0;
  *(undefined1 *)(iVar6 + 0xf0) = 0;
  *(undefined4 *)(iVar6 + 0xd4) = 0x12c0;
  *(undefined4 *)(iVar6 + 0xdc) = *(undefined4 *)(iVar6 + 0x9c);
  *(undefined4 *)(iVar6 + 0xc0) = *(undefined4 *)(iVar6 + 0xa4);
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  *(undefined1 *)(iVar6 + 0xcc) = *(undefined1 *)(iVar6 + 0xb0);
  FUN_1001dff0(piVar3,0xc80,iVar6);
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  FUN_1001e060();
  *(undefined4 *)(iStack_24 + 8) = *(undefined4 *)*puVar4;
  *(undefined4 *)(iStack_24 + 0xc) = uVar2;
  *(int *)(iStack_24 + 4) = iVar6;
  (**(code **)(*piVar1 + 0xc))();
  (**(code **)(*piVar1 + 4))();
  return;
}



void __thiscall FUN_1011aaf0(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  cVar4 = (**(code **)(**(int **)(param_1 + 0x8c) + 0xc))();
  if (cVar4 != '\0') {
    if ((*(uint *)(param_1 + 0x94) & 0x1000) != 0) {
      uStack_20 = param_2;
      uStack_18 = 0;
      uStack_24 = 0;
      uStack_28 = param_1;
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x14))(&uStack_28);
      return;
    }
    *(short *)(param_1 + 0xd4) = *(short *)(param_1 + 0xd4) + 1;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    bVar3 = false;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_38 = uStack_38 & 0xffffff00;
    uStack_2c = 0;
    if (((7 < *(ushort *)(param_1 + 0xd4)) &&
        (iVar5 = (**(code **)(*DAT_104f31d8 + 8))(0,8), iVar5 == 0)) ||
       (0xf < *(ushort *)(param_1 + 0xd4))) {
      bVar3 = true;
      *(undefined2 *)(param_1 + 0xd4) = 0;
      if ((*(byte *)(param_1 + 0x94) & 8) != 0) {
        uStack_28 = 0x7f7fffff;
        uStack_24 = 0x7f7fffff;
        uStack_20 = 0x7f7fffff;
        uStack_34 = 0xff7fffff;
        uStack_30 = 0xff7fffff;
        uStack_2c = 0xff7fffff;
      }
    }
    uVar1 = *(ushort *)(param_1 + 0xc4);
    while (uVar1 != 0xffff) {
      iVar5 = (uint)uVar1 * 8;
      uVar2 = *(undefined4 *)(iVar5 + *(int *)(param_1 + 0xb8));
      uStack_4 = 0;
      uStack_c = param_2;
      uStack_14 = param_1;
      uStack_10 = uVar2;
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x14))(&uStack_14);
      if (bVar3) {
        FUN_10119eb0(uVar2,&uStack_38,&uStack_28,&uStack_34);
      }
      uVar1 = *(ushort *)(iVar5 + 6 + *(int *)(param_1 + 0xb8));
    }
    if (bVar3) {
      FUN_10119d90(uStack_38,&uStack_28,&uStack_34);
    }
  }
  return;
}



void __thiscall FUN_1011ac80(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(ushort *)(param_1 + 0xc4);
  iVar5 = 0;
  do {
    if (uVar1 == 0xffff) {
      return;
    }
    iVar4 = (uint)uVar1 * 8;
    iVar2 = *(int *)(iVar4 + *(int *)(param_1 + 0xb8));
    for (iVar3 = *(int *)(iVar2 + 8); iVar3 != iVar2 + 4; iVar3 = *(int *)(iVar3 + 4)) {
      *(int *)(param_3 + iVar5 * 4) = iVar3;
      iVar5 = iVar5 + 1;
      if (iVar5 == param_2) {
        return;
      }
    }
    uVar1 = *(ushort *)(*(int *)(param_1 + 0xb8) + 6 + iVar4);
  } while( true );
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined2 __thiscall
FUN_1011acf0(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined2 uVar1;
  undefined4 uVar2;
  char unaff_retaddr;
  undefined4 local_2230;
  undefined1 local_222c [8];
  undefined4 local_2224;
  undefined1 auStack_2220 [4];
  undefined1 local_221c [156];
  undefined4 uStack_2180;
  int *piStack_2178;
  int *piStack_216c;
  undefined4 uStack_2168;
  char cStack_2164;
  undefined4 uStack_215c;
  undefined4 uStack_2158;
  undefined4 uStack_2148;
  undefined4 uStack_20ec;
  undefined4 uStack_2094;
  undefined4 uStack_208c;
  undefined4 uStack_207c;
  int iStack_2034;
  undefined4 uStack_2030;
  undefined1 *local_202c;
  undefined1 *local_2028;
  undefined4 local_2024;
  undefined4 local_2020;
  undefined4 local_201c;
  undefined4 local_2018 [2048];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1011acfa;
  FUN_1001e2e0();
  local_2224 = 0;
  local_2230 = 0;
  FUN_1011a980(param_3,param_4,&local_2230,local_221c,local_222c,param_5);
  if (0x800 < *(ushort *)(param_1 + 0x84)) {
    Error("CParticleEffectBinding::DrawMaterialParticles: too many particles (%d should be less than %d)"
          ,*(ushort *)(param_1 + 0x84),0x800);
  }
  local_8 = 0;
  local_202c = local_222c;
  local_201c = 0x6753c21c;
  local_2024 = local_2230;
  local_2018[0] = 0xe753c21c;
  local_2028 = local_221c;
  local_2020 = CONCAT31(local_2020._1_3_,param_2);
  local_10 = 0;
  local_c = 0;
  uStack_4 = 0;
  uStack_14 = 0;
  uStack_2030 = param_3;
  iStack_2034 = param_1;
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x18))(&iStack_2034);
  _DAT_10518788 = _DAT_10518788 + (uint)*(ushort *)(param_1 + 0x84);
  if (unaff_retaddr != '\0') {
    FUN_10119240(param_3,local_2018,uStack_18,local_2020,local_201c);
  }
  if (cStack_2164 != '\0') {
    uVar2 = FUN_1001e460(uStack_2168,uStack_207c);
    FUN_1001e1c0(uStack_2168,uVar2);
  }
  (**(code **)(*piStack_216c + 0x50))(uStack_207c,uStack_2148,auStack_2220);
  uStack_215c = 0;
  uStack_2158 = 0;
  uStack_208c = 0;
  uStack_2094 = 0;
  uStack_20ec = 0xffffffff;
  (**(code **)(*piStack_2178 + 0x30))(0xffffffff,0);
  uVar1 = *(undefined2 *)(param_1 + 0x84);
  uStack_2180 = 0;
  FUN_1001e280();
  return uVar1;
}



void __thiscall FUN_1011aef0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 local_40 [60];
  undefined4 uStack_4;
  
  if ((*(byte *)(param_1 + 0x94) & 0x80) == 0) {
    FUN_102bff30(*(int *)(param_1 + 0x90) + 0x60);
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x90) + 0x5c) + 0x180))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
    (**(code **)(*piVar1 + 0x78))(0,param_3);
    (**(code **)(*piVar1 + 0x78))(10,uStack_4);
    FUN_102bf850(param_3);
    (**(code **)(*piVar1 + 0x15c))(1);
    (**(code **)(*piVar1 + 0x160))(param_3);
    (**(code **)(*piVar1 + 0x50))(10);
    (**(code **)(*piVar1 + 0x7c))();
    (**(code **)(*piVar1 + 0x50))(0);
    (**(code **)(*piVar1 + 0x7c))();
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  if (((*(uint *)(param_1 + 0x94) & 0x400) != 0) && (*(char *)(param_1 + 0x4c) == '\0')) {
    uVar2 = FUN_102bfb30(local_40,param_1 + 0xc);
    FUN_102bf850(uVar2);
  }
  (**(code **)(**(int **)(param_1 + 0x8c) + 8))(*(int *)(param_1 + 0x90) + 0x60);
  return;
}



void __fastcall FUN_1011b020(int param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0x94) & 0x80) != 0) {
    piVar1 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x90) + 0x5c) + 0x180))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
    uVar2 = 0;
    (**(code **)(*piVar1 + 0x15c))(0);
    (**(code **)(*piVar1 + 0x50))(10);
    (**(code **)(*piVar1 + 0x60))(unaff_ESI);
    (**(code **)(*piVar1 + 0x50))(0);
    (**(code **)(*piVar1 + 0x60))(uVar2);
    (**(code **)(*piVar1 + 0xc))();
    (**(code **)(*piVar1 + 4))();
  }
  return;
}



undefined4 __fastcall FUN_1011b0b0(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(short *)(param_1 + 0x84) == 0) {
    puVar10 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x8c) + 0x24))();
    *(undefined4 *)(param_1 + 0x50) = *puVar10;
    *(undefined4 *)(param_1 + 0x54) = puVar10[1];
    *(undefined4 *)(param_1 + 0x58) = puVar10[2];
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x58);
    return 0;
  }
  uVar11 = (uint)*(ushort *)(param_1 + 0xc4);
  local_c = 1e+28;
  local_8 = 1e+28;
  local_4 = 1e+28;
  local_18 = -1e+28;
  fVar3 = 1e+28;
  fVar2 = 1e+28;
  fVar4 = 1e+28;
  fVar5 = -1e+28;
  local_14 = -1e+28;
  fVar7 = -1e+28;
  fVar6 = -1e+28;
  local_10 = -1e+28;
  if (uVar11 != 0xffff) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0xb8) + uVar11 * 8);
      iVar8 = *piVar1;
      for (iVar9 = *(int *)(iVar8 + 8); iVar9 != iVar8 + 4; iVar9 = *(int *)(iVar9 + 4)) {
        if (*(float *)(iVar9 + 0xc) <= fVar2) {
          fVar2 = *(float *)(iVar9 + 0xc);
          local_c = fVar2;
        }
        if (*(float *)(iVar9 + 0x10) <= fVar3) {
          fVar3 = *(float *)(iVar9 + 0x10);
          local_8 = fVar3;
        }
        if (*(float *)(iVar9 + 0x14) <= fVar4) {
          fVar4 = *(float *)(iVar9 + 0x14);
          local_4 = fVar4;
        }
        if (fVar5 <= *(float *)(iVar9 + 0xc)) {
          fVar5 = *(float *)(iVar9 + 0xc);
          local_18 = fVar5;
        }
        if (fVar6 <= *(float *)(iVar9 + 0x10)) {
          fVar6 = *(float *)(iVar9 + 0x10);
          local_14 = fVar6;
        }
        if (fVar7 <= *(float *)(iVar9 + 0x14)) {
          fVar7 = *(float *)(iVar9 + 0x14);
          local_10 = fVar7;
        }
      }
      uVar11 = (uint)*(ushort *)((int)piVar1 + 6);
    } while (uVar11 != 0xffff);
  }
  if (*(char *)(param_1 + 0x4c) == '\0') {
    FUN_102bed90(param_1 + 0xc,&local_c,&local_18,param_1 + 0x50,param_1 + 0x5c);
    return 1;
  }
  *(float *)(param_1 + 0x50) = fVar2;
  *(float *)(param_1 + 0x54) = fVar3;
  *(float *)(param_1 + 0x58) = fVar4;
  *(float *)(param_1 + 0x5c) = fVar5;
  *(float *)(param_1 + 0x60) = fVar6;
  *(float *)(param_1 + 100) = fVar7;
  return 1;
}



void __thiscall FUN_1011b260(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  
  *(undefined4 *)(param_2 + 0x1a30) = *(undefined4 *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) != 0) {
    *(int *)(*(int *)(param_1 + 0x44) + 0x1a34) = param_2;
  }
  *(undefined4 *)(param_2 + 0x1a34) = 0;
  *(int *)(param_1 + 0x44) = param_2;
  if (*(char *)(*(int *)(param_2 + 0x50) + 0x202) != '\0') {
    (*(code *)**(undefined4 **)PTR_DAT_104aadd8)((int *)(param_2 + 8),0);
    if ((*(int *)(param_2 + 0x50) != 0) && (*(char *)(*(int *)(param_2 + 0x50) + 0x200) != '\0')) {
      iVar1 = *(int *)PTR_DAT_104aadd8;
      puVar2 = (undefined2 *)(**(code **)(*(int *)(param_2 + 8) + 0x24))();
      (**(code **)(iVar1 + 0x34))(*puVar2,4);
    }
  }
  return;
}



void __thiscall FUN_1011b2e0(int param_1,int *param_2)

{
  (**(code **)(*(int *)PTR_DAT_104aadd8 + 4))((short)param_2[3]);
  FUN_10119c60(param_1 + 0x44,param_2);
  (**(code **)(*param_2 + 0x1c))();
  return;
}



void __fastcall FUN_1011b320(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x44);
  while (piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[0x68c];
    FUN_100a26e0();
    iVar4 = FUN_100a2a20();
    while (iVar4 != 0) {
      if (iVar4 != -0x1e4) {
        FUN_101180d0(piVar3);
      }
      iVar4 = FUN_100a2a20();
    }
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 4))((short)piVar3[3]);
    if (piVar3[0x68d] == 0) {
      if (*(int **)(param_1 + 0x44) == piVar3) {
        iVar4 = piVar3[0x68c];
        *(int *)(param_1 + 0x44) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x1a34) = 0;
        }
      }
    }
    else {
      *(int *)(piVar3[0x68d] + 0x1a30) = piVar3[0x68c];
      if (piVar3[0x68c] != 0) {
        *(int *)(piVar3[0x68c] + 0x1a34) = piVar3[0x68d];
      }
    }
    pcVar2 = *(code **)(*piVar3 + 0x1c);
    piVar3[0x68d] = 0;
    piVar3[0x68c] = 0;
    (*pcVar2)();
    piVar3 = piVar1;
  }
  return;
}



void __fastcall FUN_1011b400(int param_1)

{
  uint uVar1;
  int iVar2;
  
  *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
  if (*(short *)(param_1 + 0x24) == 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x34);
    if (uVar1 != 0xffff) {
      iVar2 = *(int *)(param_1 + 0x28);
      do {
        *(undefined2 *)(*(int *)(iVar2 + uVar1 * 8) + 0x86) = 0;
        iVar2 = *(int *)(param_1 + 0x28);
        uVar1 = (uint)*(ushort *)(iVar2 + 6 + uVar1 * 8);
      } while (uVar1 != 0xffff);
    }
    *(undefined2 *)(param_1 + 0x24) = 1;
  }
  return;
}



void __fastcall FUN_1011b450(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x34);
  while (uVar1 != 0xffff) {
    iVar3 = (uint)uVar1 * 8;
    iVar2 = *(int *)(iVar3 + *(int *)(param_1 + 0x28));
    uVar4 = *(uint *)(iVar2 + 0x94);
    if ((uVar4 & 0x20) == 0) {
      uVar4 = uVar4 & 0xffffffbf;
    }
    else {
      uVar4 = uVar4 | 0x40;
    }
    *(uint *)(iVar2 + 0x94) = uVar4;
    *(uint *)(iVar2 + 0x94) = *(uint *)(iVar2 + 0x94) & 0xfffff7ff;
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x28) + 6 + iVar3);
  }
  return;
}



void __fastcall FUN_1011b4b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  
  DevMsg("Particle Effect Systems:\n");
  uVar5 = (uint)*(ushort *)(param_1 + 0x34);
  if (uVar5 != 0xffff) {
    iVar2 = *(int *)(param_1 + 0x28);
    do {
      iVar1 = uVar5 * 8;
      uVar3 = (**(code **)(**(int **)(*(int *)(iVar2 + iVar1) + 0x8c) + 0x2c))();
      iVar2 = *(int *)(iVar1 + *(int *)(param_1 + 0x28));
      puVar4 = &DAT_103b6de8;
      if ((*(byte *)(iVar2 + 0x94) & 8) == 0) {
        puVar4 = &DAT_103b6de4;
      }
      DevMsg("%3d: NumActive: %3d, AutoBBox: %3s \"%s\" \n",uVar5,(uint)*(ushort *)(iVar2 + 0x84),
             puVar4,uVar3);
      iVar2 = *(int *)(param_1 + 0x28);
      uVar5 = (uint)*(ushort *)(iVar2 + 6 + iVar1);
    } while (uVar5 != 0xffff);
  }
  return;
}



void __fastcall FUN_1011b540(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[3]) {
    do {
      iVar1 = *(int *)(*param_1 + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_100012f0(iVar1);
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



ushort __thiscall FUN_1011b5b0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10518ca8 & 1) == 0) {
        DAT_10518ca8 = DAT_10518ca8 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_10518ca0;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10518ca8 & 1) == 0) {
        DAT_10518ca8 = DAT_10518ca8 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_10518ca0;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_1011b6b0(int param_1)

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
         (puVar4 = (ushort *)FUN_10119d30(local_4), *puVar4 != uVar7)) {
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



void __fastcall FUN_1011b770(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10518ca8;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10518ca0 = 0xffff;
      DAT_10518ca2 = 0xffff;
      DAT_10518ca4 = 0xffff;
      DAT_10518ca6 = 1;
      DAT_10518ca8 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10518ca0;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10518ca0 = 0xffff;
      DAT_10518ca2 = 0xffff;
      DAT_10518ca4 = 0xffff;
      DAT_10518ca6 = 1;
      DAT_10518ca8 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10518ca0;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_1011b820(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_10119d30(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_10119d30(param_2);
    uVar5 = DAT_10518ca8;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
        DAT_10518ca8 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10518ca0;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
        DAT_10518ca8 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10518ca0;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
        DAT_10518ca8 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_10119d30(param_2);
    uVar5 = DAT_10518ca8;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
        DAT_10518ca8 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10518ca0;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
        DAT_10518ca8 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10518ca0;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __fastcall FUN_1011b9d0(int param_1)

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
         (puVar4 = (ushort *)FUN_10119cd0(local_4), *puVar4 != uVar7)) {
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



void __thiscall FUN_1011ba90(int param_1,uint param_2)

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
      if ((DAT_10518c9c & 1) == 0) {
        DAT_10518c9c = DAT_10518c9c | 1;
        DAT_10518c94 = 0xffff;
        DAT_10518c96 = 0xffff;
        DAT_10518c98 = 0xffff;
        DAT_10518c9a = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10518c94;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10518c9c & 1) == 0) {
        DAT_10518c9c = DAT_10518c9c | 1;
        DAT_10518c94 = 0xffff;
        DAT_10518c96 = 0xffff;
        DAT_10518c98 = 0xffff;
        DAT_10518c9a = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10518c94;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10518c9c & 1) == 0) {
        DAT_10518c9c = DAT_10518c9c | 1;
        DAT_10518c94 = 0xffff;
        DAT_10518c96 = 0xffff;
        DAT_10518c98 = 0xffff;
        DAT_10518c9a = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10518c94;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10518c9c & 1) == 0) {
        DAT_10518c9c = DAT_10518c9c | 1;
        DAT_10518c94 = 0xffff;
        DAT_10518c96 = 0xffff;
        DAT_10518c98 = 0xffff;
        DAT_10518c9a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518c94;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10518c9c & 1) == 0) {
        DAT_10518c9c = DAT_10518c9c | 1;
        DAT_10518c94 = 0xffff;
        DAT_10518c96 = 0xffff;
        DAT_10518c98 = 0xffff;
        DAT_10518c9a = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518c94;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10518c9c & 1) == 0) {
        DAT_10518c9c = DAT_10518c9c | 1;
        DAT_10518c94 = 0xffff;
        DAT_10518c96 = 0xffff;
        DAT_10518c98 = 0xffff;
        DAT_10518c9a = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10518c94;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10518c9c & 1) == 0) {
          DAT_10518c9c = DAT_10518c9c | 1;
          DAT_10518c94 = 0xffff;
          DAT_10518c96 = 0xffff;
          DAT_10518c98 = 0xffff;
          DAT_10518c9a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10518c94;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10518c9c & 1) == 0) {
          DAT_10518c9c = DAT_10518c9c | 1;
          DAT_10518c94 = 0xffff;
          DAT_10518c96 = 0xffff;
          DAT_10518c98 = 0xffff;
          DAT_10518c9a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10518c94;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_1011beb0:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10518c9c & 1) == 0) {
            DAT_10518c9c = DAT_10518c9c | 1;
            DAT_10518c94 = 0xffff;
            DAT_10518c96 = 0xffff;
            DAT_10518c98 = 0xffff;
            DAT_10518c9a = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10518c94;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10518c9c & 1) == 0) {
            DAT_10518c9c = DAT_10518c9c | 1;
            DAT_10518c94 = 0xffff;
            DAT_10518c96 = 0xffff;
            DAT_10518c98 = 0xffff;
            DAT_10518c9a = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10518c94;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_1011a1a0(uVar8);
            if ((DAT_10518c9c & 1) == 0) {
              DAT_10518c9c = DAT_10518c9c | 1;
              DAT_10518c94 = 0xffff;
              DAT_10518c96 = 0xffff;
              DAT_10518c98 = 0xffff;
              DAT_10518c9a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10518c94;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10518c9c & 1) == 0) {
              DAT_10518c9c = DAT_10518c9c | 1;
              DAT_10518c94 = 0xffff;
              DAT_10518c96 = 0xffff;
              DAT_10518c98 = 0xffff;
              DAT_10518c9a = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10518c94;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1011a290(uVar6);
        }
      }
      else {
        if ((DAT_10518c9c & 1) == 0) {
          DAT_10518c9c = DAT_10518c9c | 1;
          DAT_10518c94 = 0xffff;
          DAT_10518c96 = 0xffff;
          DAT_10518c98 = 0xffff;
          DAT_10518c9a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10518c94;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10518c9c & 1) == 0) {
          DAT_10518c9c = DAT_10518c9c | 1;
          DAT_10518c94 = 0xffff;
          DAT_10518c96 = 0xffff;
          DAT_10518c98 = 0xffff;
          DAT_10518c9a = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10518c94;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_1011beb0;
        if ((DAT_10518c9c & 1) == 0) {
          DAT_10518c9c = DAT_10518c9c | 1;
          DAT_10518c94 = 0xffff;
          DAT_10518c96 = 0xffff;
          DAT_10518c98 = 0xffff;
          DAT_10518c9a = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10518c94;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10518c9c & 1) == 0) {
          DAT_10518c9c = DAT_10518c9c | 1;
          DAT_10518c94 = 0xffff;
          DAT_10518c96 = 0xffff;
          DAT_10518c98 = 0xffff;
          DAT_10518c9a = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10518c94;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_1011a290(uVar8);
          if ((DAT_10518c9c & 1) == 0) {
            DAT_10518c9c = DAT_10518c9c | 1;
            DAT_10518c94 = 0xffff;
            DAT_10518c96 = 0xffff;
            DAT_10518c98 = 0xffff;
            DAT_10518c9a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10518c94;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10518c9c & 1) == 0) {
            DAT_10518c9c = DAT_10518c9c | 1;
            DAT_10518c94 = 0xffff;
            DAT_10518c96 = 0xffff;
            DAT_10518c98 = 0xffff;
            DAT_10518c9a = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10518c94;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_1011a1a0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_1011c070(int param_1,uint param_2)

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
      if ((DAT_10518ca8 & 1) == 0) {
        DAT_10518ca8 = DAT_10518ca8 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10518ca0;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10518ca8 & 1) == 0) {
        DAT_10518ca8 = DAT_10518ca8 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10518ca0;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10518ca8 & 1) == 0) {
        DAT_10518ca8 = DAT_10518ca8 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10518ca0;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10518ca8 & 1) == 0) {
        DAT_10518ca8 = DAT_10518ca8 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518ca0;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10518ca8 & 1) == 0) {
        DAT_10518ca8 = DAT_10518ca8 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10518ca0;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10518ca8 & 1) == 0) {
        DAT_10518ca8 = DAT_10518ca8 | 1;
        DAT_10518ca0 = 0xffff;
        DAT_10518ca2 = 0xffff;
        DAT_10518ca4 = 0xffff;
        DAT_10518ca6 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10518ca0;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10518ca8 & 1) == 0) {
          DAT_10518ca8 = DAT_10518ca8 | 1;
          DAT_10518ca0 = 0xffff;
          DAT_10518ca2 = 0xffff;
          DAT_10518ca4 = 0xffff;
          DAT_10518ca6 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10518ca0;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10518ca8 & 1) == 0) {
          DAT_10518ca8 = DAT_10518ca8 | 1;
          DAT_10518ca0 = 0xffff;
          DAT_10518ca2 = 0xffff;
          DAT_10518ca4 = 0xffff;
          DAT_10518ca6 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10518ca0;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_1011c490:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10518ca8 & 1) == 0) {
            DAT_10518ca8 = DAT_10518ca8 | 1;
            DAT_10518ca0 = 0xffff;
            DAT_10518ca2 = 0xffff;
            DAT_10518ca4 = 0xffff;
            DAT_10518ca6 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10518ca0;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10518ca8 & 1) == 0) {
            DAT_10518ca8 = DAT_10518ca8 | 1;
            DAT_10518ca0 = 0xffff;
            DAT_10518ca2 = 0xffff;
            DAT_10518ca4 = 0xffff;
            DAT_10518ca6 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10518ca0;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_1011a390(uVar8);
            if ((DAT_10518ca8 & 1) == 0) {
              DAT_10518ca8 = DAT_10518ca8 | 1;
              DAT_10518ca0 = 0xffff;
              DAT_10518ca2 = 0xffff;
              DAT_10518ca4 = 0xffff;
              DAT_10518ca6 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10518ca0;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10518ca8 & 1) == 0) {
              DAT_10518ca8 = DAT_10518ca8 | 1;
              DAT_10518ca0 = 0xffff;
              DAT_10518ca2 = 0xffff;
              DAT_10518ca4 = 0xffff;
              DAT_10518ca6 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10518ca0;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1011a480(uVar6);
        }
      }
      else {
        if ((DAT_10518ca8 & 1) == 0) {
          DAT_10518ca8 = DAT_10518ca8 | 1;
          DAT_10518ca0 = 0xffff;
          DAT_10518ca2 = 0xffff;
          DAT_10518ca4 = 0xffff;
          DAT_10518ca6 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10518ca0;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10518ca8 & 1) == 0) {
          DAT_10518ca8 = DAT_10518ca8 | 1;
          DAT_10518ca0 = 0xffff;
          DAT_10518ca2 = 0xffff;
          DAT_10518ca4 = 0xffff;
          DAT_10518ca6 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10518ca0;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_1011c490;
        if ((DAT_10518ca8 & 1) == 0) {
          DAT_10518ca8 = DAT_10518ca8 | 1;
          DAT_10518ca0 = 0xffff;
          DAT_10518ca2 = 0xffff;
          DAT_10518ca4 = 0xffff;
          DAT_10518ca6 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10518ca0;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10518ca8 & 1) == 0) {
          DAT_10518ca8 = DAT_10518ca8 | 1;
          DAT_10518ca0 = 0xffff;
          DAT_10518ca2 = 0xffff;
          DAT_10518ca4 = 0xffff;
          DAT_10518ca6 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10518ca0;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_1011a480(uVar8);
          if ((DAT_10518ca8 & 1) == 0) {
            DAT_10518ca8 = DAT_10518ca8 | 1;
            DAT_10518ca0 = 0xffff;
            DAT_10518ca2 = 0xffff;
            DAT_10518ca4 = 0xffff;
            DAT_10518ca6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10518ca0;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10518ca8 & 1) == 0) {
            DAT_10518ca8 = DAT_10518ca8 | 1;
            DAT_10518ca0 = 0xffff;
            DAT_10518ca2 = 0xffff;
            DAT_10518ca4 = 0xffff;
            DAT_10518ca6 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10518ca0;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_1011a390(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



undefined4 * __fastcall FUN_1011c650(undefined4 *param_1)

{
  param_1[1] = IClientRenderable::vftable;
  *param_1 = CParticleEffectBinding::vftable;
  param_1[1] = CParticleEffectBinding::vftable;
  *(undefined2 *)(param_1 + 2) = 0xffff;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined2 *)(param_1 + 0x33) = 0xffff;
  *(undefined2 *)(param_1 + 0x31) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xc6) = 0xffff;
  *(undefined2 *)(param_1 + 0x32) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xca) = 0;
  param_1[0x34] = param_1[0x2e];
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  FUN_102bff30(param_1 + 3);
  *(undefined1 *)(param_1 + 0x13) = 1;
  param_1[0x25] = 0xd9c;
  param_1[0x14] = 0xc2480000;
  param_1[0x15] = 0xc2480000;
  param_1[0x16] = 0xc2480000;
  param_1[0x17] = 0x42480000;
  param_1[0x18] = 0x42480000;
  param_1[0x19] = 0x42480000;
  param_1[0x1a] = param_1[0x14];
  param_1[0x1b] = param_1[0x15];
  param_1[0x1c] = param_1[0x16];
  param_1[0x1d] = param_1[0x17];
  param_1[0x1e] = param_1[0x18];
  param_1[0x1f] = param_1[0x19];
  if ((float)param_1[0x20] != 0.0) {
    param_1[0x20] = 0;
    if (*(short *)(param_1 + 2) != -1) {
      (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x30))(*(short *)(param_1 + 2));
    }
  }
  *(undefined2 *)(param_1 + 0x21) = 0;
  *(undefined2 *)((int)param_1 + 0x86) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0xffff;
  *(undefined2 *)(param_1 + 0x35) = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_1011c7b0(int param_1,uint param_2)

{
  short sVar1;
  ushort uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puStack_dc;
  undefined1 *puStack_d8;
  undefined1 *puVar12;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined1 auStack_88 [64];
  undefined1 auStack_48 [72];
  
  puStack_d8 = (undefined1 *)0x1011c7d5;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CParticleEffectBinding::DrawModel",0,
             "Particle/Effect_Rendering",false,4);
  iVar5 = 0;
  if ((_DAT_105187c4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_105187cc) != 0) {
    piVar6 = (int *)FUN_101c1910();
    cVar4 = (**(code **)(*piVar6 + 0x38))();
    if ((cVar4 != '\0') && ((param_2 & 0x40000000) == 0)) {
      *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x20;
      fStack_b4 = (float)(param_1 + -4);
      if (*(short *)(param_1 + 0x80) == 0) {
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
        return 1;
      }
      FUN_1011aef0();
      iVar5 = (**(code **)(*DAT_104f31d8 + 8))();
      puVar12 = (undefined1 *)0x0;
      sVar1 = *(short *)(*(int *)(param_1 + 0x8c) + 0x24);
      if (*(short *)(param_1 + 0x82) != sVar1) {
        *(short *)(param_1 + 0x82) = sVar1;
        puVar12 = *(undefined1 **)(PTR_DAT_104aa844 + 0x10);
      }
      uVar2 = *(ushort *)(param_1 + 0xc0);
      while (uVar2 != 0xffff) {
        iVar9 = (uint)uVar2 * 8;
        puVar3 = *(undefined4 **)(iVar9 + *(int *)(param_1 + 0xb4));
        if (*(int *)*puVar3 != 0) {
          puStack_d8 = (undefined1 *)0x1;
          puStack_dc = (undefined1 *)0x1011c906;
          cVar4 = (**(code **)(**(int **)*puVar3 + 0x60))();
          if (cVar4 != '\0') {
            puStack_d8 = (undefined1 *)0x0;
            puStack_dc = (undefined1 *)0x1011c911;
            FUN_1011a6d0();
          }
        }
        if (*(int *)*puVar3 != 0) {
          puStack_d8 = (undefined1 *)0x1;
          puStack_dc = (undefined1 *)0x1011c926;
          cVar4 = (**(code **)(**(int **)*puVar3 + 100))();
          if (cVar4 != '\0') {
            puStack_d8 = (undefined1 *)0x1011c92f;
            FUN_1011a950();
          }
        }
        puStack_dc = puVar12;
        puStack_d8 = (undefined1 *)0x0;
        puVar12 = puStack_dc;
        FUN_1011acf0(iVar5 == 0,puVar3);
        uVar2 = *(ushort *)(iVar9 + 6 + *(int *)(param_1 + 0xb4));
      }
      puStack_d8 = (undefined1 *)0x1011c95d;
      cVar4 = FUN_100c02d0();
      if ((cVar4 != '\0') && (uVar7 = (uint)*(ushort *)(param_1 + 0xc0), uVar7 != 0xffff)) {
        iVar9 = *(int *)(param_1 + 0xb4);
        do {
          puStack_dc = puVar12;
          puStack_d8 = (undefined1 *)0x1;
          puVar12 = puStack_dc;
          FUN_1011acf0(iVar5 == 0,*(undefined4 *)(uVar7 * 8 + iVar9));
          iVar9 = *(int *)(param_1 + 0xb4);
          uVar7 = (uint)*(ushort *)(uVar7 * 8 + 6 + iVar9);
        } while (uVar7 != 0xffff);
      }
      iVar5 = 0;
      if ((_DAT_1051892c & 0x200) != 0) {
        puStack_d8 = (undefined1 *)0x1011c9c5;
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar5 + 3) * 0x10 + DAT_10518934) != 0) {
        fStack_b8 = (*(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x58)) * 0.5;
        fStack_b4 = (*(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x5c)) * 0.5;
        fStack_b0 = (*(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x60)) * 0.5;
        fStack_a0 = *(float *)(param_1 + 0x4c) - fStack_b8;
        fStack_9c = *(float *)(param_1 + 0x50) - fStack_b4;
        fStack_98 = *(float *)(param_1 + 0x54) - fStack_b0;
        fStack_94 = *(float *)(param_1 + 0x58) - fStack_b8;
        fStack_90 = *(float *)(param_1 + 0x5c) - fStack_b4;
        fStack_8c = *(float *)(param_1 + 0x60) - fStack_b0;
        if ((*(byte *)(param_1 + 0x90) & 8) == 0) {
          uVar10 = 0;
          uVar11 = 0xff;
        }
        else {
          uVar10 = 0xff;
          uVar11 = 0;
        }
        uStack_ac = 0;
        uStack_a8 = 0;
        uStack_a4 = 0;
        puStack_d8 = (undefined1 *)0x0;
        puStack_dc = (undefined1 *)0x10;
        (**(code **)(*DAT_104f31ac + 4))
                  (&fStack_b8,&fStack_a0,&fStack_94,&uStack_ac,uVar10,uVar11,0);
        iVar5 = *DAT_104f31ac;
        uVar8 = (**(code **)(**(int **)(param_1 + 0x88) + 0x2c))(*(undefined2 *)(param_1 + 0x80));
        (**(code **)(iVar5 + 0x40))
                  (DAT_104f31ac,&puStack_dc,0,0,uVar10,uVar11,0,0x40,"%s:(%d)",uVar8);
      }
      puStack_d8 = auStack_88;
      puStack_dc = auStack_48;
      FUN_1011b020();
      puStack_d8 = (undefined1 *)0x1011cb01;
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return 1;
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 0;
}



void __fastcall FUN_1011cb20(int param_1)

{
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    uVar3 = *(ushort *)(param_1 + 0xc4);
    while (uVar3 != 0xffff) {
      iVar6 = (uint)uVar3 * 8;
      iVar4 = *(int *)(iVar6 + *(int *)(param_1 + 0xb8));
      piVar2 = *(int **)(iVar4 + 8);
      while (piVar2 != (int *)(iVar4 + 4)) {
        piVar5 = (int *)piVar2[1];
        *(int **)(*piVar2 + 4) = piVar5;
        *(int *)piVar2[1] = *piVar2;
        *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + -1;
        (**(code **)(**(int **)(param_1 + 0x8c) + 0x20))(piVar2);
        piVar1 = (int *)(*(int *)(param_1 + 0x90) + 4);
        *piVar1 = *piVar1 + -1;
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar2);
        piVar2 = piVar5;
      }
      FUN_100012f0(iVar4);
      uVar3 = *(ushort *)(*(int *)(param_1 + 0xb8) + 6 + iVar6);
    }
    piVar2 = (int *)(param_1 + 0xb8);
    FUN_100fb6d0();
    if (-1 < *(int *)(param_1 + 0xc0)) {
      if (*piVar2 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
        *piVar2 = 0;
      }
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
    *(int *)(param_1 + 0xd0) = *piVar2;
    *(undefined2 *)(param_1 + 200) = 0xffff;
    *(undefined2 *)(param_1 + 0xcc) = 0xffff;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  return;
}



void __fastcall FUN_1011cc70(int param_1)

{
  FUN_1011b6b0();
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



void __fastcall FUN_1011ccd0(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_1011b770(); uVar1 != 0xffff; uVar1 = FUN_1011b820((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((uint)uVar1 * 0x10 + 8 + *(int *)(param_1 + 4)));
  }
  FUN_1011b6b0();
  return;
}



void __thiscall FUN_1011cd20(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_1011ba90(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_1011ba90(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_1011ba90(param_2);
  return;
}



void __thiscall FUN_1011cd90(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_1011c070(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_1011c070(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_1011c070(param_2);
  return;
}



void __thiscall FUN_1011ce00(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  int local_8;
  float local_4;
  
  fVar5 = (float10)FUN_1024ac00();
  local_4 = (float)fVar5;
  for (iVar2 = *(int *)(param_1 + 0x44); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1a30)) {
    fVar1 = *(float *)(iVar2 + 0x44);
    if ((((NAN(fVar1) || NAN(local_4)) || fVar1 < local_4 == (fVar1 == local_4)) ||
        (*(int *)(iVar2 + 0x38) < 1)) && ((*(byte *)(iVar2 + 0x1a3c) & 2) == 0)) {
      if (DAT_1051876d != '\0') {
        uVar3 = *(uint *)(iVar2 + 0x38);
        bVar4 = CARRY4(DAT_10518780,uVar3);
        DAT_10518780 = DAT_10518780 + uVar3;
        DAT_10518784 = DAT_10518784 + ((int)uVar3 >> 0x1f) + (uint)bVar4;
      }
      local_8 = iVar2;
      FUN_100608e0(*(undefined4 *)(param_2 + 0xc),&local_8);
    }
  }
  return;
}



undefined4 * __thiscall FUN_1011ce90(int param_1,int *param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0xac)) {
    puVar4 = *(undefined4 **)(param_1 + 0xa0);
    do {
      if (*(int **)*puVar4 == param_2) {
        return (undefined4 *)(*(undefined4 **)(param_1 + 0xa0))[iVar3];
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 0xac));
  }
  puVar4 = (undefined4 *)FUN_10001310(4);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
  }
  iVar3 = *(int *)(param_1 + 0xac);
  if (*(int *)(param_1 + 0xa4) < iVar3 + 1) {
    FUN_10227a50((iVar3 - *(int *)(param_1 + 0xa4)) + 1);
  }
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
  iVar2 = *(int *)(param_1 + 0xa0);
  iVar5 = (*(int *)(param_1 + 0xac) - iVar3) + -1;
  *(int *)(param_1 + 0xb0) = iVar2;
  if (0 < iVar5) {
    _Src = (void *)(iVar2 + iVar3 * 4);
    _memmove((void *)((int)_Src + 4),_Src,iVar5 * 4);
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xa0) + iVar3 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = puVar4;
  }
  *puVar4 = param_2;
  (**(code **)(*param_2 + 0x30))();
  return puVar4;
}



void __fastcall FUN_1011cf60(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  for (uVar1 = FUN_1011b770(); uVar1 != 0xffff; uVar1 = FUN_1011b820((uint)uVar1)) {
    iVar2 = (uint)uVar1 * 0x10;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)(iVar2 + 8 + *(int *)(param_1 + 4)));
    iVar2 = *(int *)(iVar2 + 0xc + *(int *)(param_1 + 4));
    if (iVar2 != 0) {
      FUN_100012f0(iVar2);
    }
  }
  FUN_1011b6b0();
  return;
}



void __fastcall FUN_1011cfc0(int param_1)

{
  FUN_1011b9d0();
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



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_1011d020(int param_1,int param_2,int param_3,int param_4,int *param_5)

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
            *(undefined4 *)(puVar4 + -8) = 0x1011d0aa;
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
            *puVar5 = 0x1011d0ec;
            (*pcVar1)();
            *(int *)((int)aiStack_214 + iVar7 * 4 + iVar2 + 0x200) = param_3;
          } while (iVar7 != 0);
        }
        *(undefined4 *)(puVar4 + -4) = 0x1011d0fe;
        FUN_10118dd0();
        iVar7 = 0;
        if (iVar8 < 1) {
          return;
        }
        do {
          *(undefined4 *)(puVar4 + -4) = 1;
          *(undefined4 *)(puVar4 + -8) = 0x1011d10e;
          FUN_10030590();
          pcVar1 = *(code **)(**(int **)((int)aiStack_214 + iVar7 * 4 + iVar2 + 0x200) + 4);
          puVar6 = (undefined4 *)(puVar4 + -4);
          puVar4 = puVar4 + -4;
          *puVar6 = 0x1011d118;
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



void __fastcall FUN_1011d140(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar2 = *(ushort *)(param_1 + 0x34);
  while (uVar5 = (uint)uVar2, uVar5 != 0xffff) {
    uVar2 = *(ushort *)(*(int *)(param_1 + 0x28) + 6 + uVar5 * 8);
    (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x28) + uVar5 * 8) + 0x8c) + 0x1c))();
  }
  piVar1 = (int *)(param_1 + 0x28);
  FUN_100fb6d0();
  if (-1 < *(int *)(param_1 + 0x30)) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  *(undefined2 *)(param_1 + 0x38) = 0xffff;
  *(undefined2 *)(param_1 + 0x3c) = 0xffff;
  *(int *)(param_1 + 0x40) = *piVar1;
  iVar3 = *(int *)(param_1 + 0x44);
  while (iVar3 != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x44);
    iVar3 = puVar4[0x68c];
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
    *(int *)(param_1 + 0x44) = iVar3;
  }
  for (uVar5 = FUN_1011b770(); uVar5 = uVar5 & 0xffff, uVar5 != 0xffff; uVar5 = FUN_1011b820(uVar5))
  {
    piVar1 = *(int **)(*(int *)(uVar5 * 0x10 + 0xc + *(int *)(param_1 + 0xb8)) + 0x18);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))();
    }
  }
  FUN_1011cf60();
  iVar3 = *(int *)(param_1 + 0xac);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    piVar1 = (int *)**(int **)(*(int *)(param_1 + 0xa0) + iVar3 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))();
    }
  }
  FUN_1011b540();
  FUN_1024ea40();
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x108))(0);
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*(int **)(param_1 + 0x10c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10c) + 0x14))(0xffffffff);
    DestroyThreadPool(*(undefined4 *)(param_1 + 0x10c));
    *(undefined4 *)(param_1 + 0x10c) = 0;
  }
  if (*(int **)(param_1 + 0x110) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x110) + 0x14))(0xffffffff);
    DestroyThreadPool(*(undefined4 *)(param_1 + 0x110));
    *(undefined4 *)(param_1 + 0x110) = 0;
  }
  return;
}



void __thiscall FUN_1011d2e0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if ((*(uint *)(param_2 + 0x94) & 2) == 0) {
    *(uint *)(param_2 + 0x94) = *(uint *)(param_2 + 0x94) | 2;
    iVar2 = *(int *)(param_1 + 0x54);
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x48) + iVar3 * 4) + 4))
                  (*(undefined4 *)(param_2 + 0x8c));
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
    (**(code **)(*(int *)PTR_DAT_104aadd8 + 4))(*(undefined2 *)(param_2 + 8));
    uVar1 = *(ushort *)(param_2 + 0x88);
    if (*(int **)(param_2 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)(param_2 + 0x8c) + 0x1c))();
      FUN_100e9170((uint)uVar1);
      *(undefined2 *)(*(int *)(param_1 + 0x28) + 6 + (uint)uVar1 * 8) =
           *(undefined2 *)(param_1 + 0x38);
      *(ushort *)(param_1 + 0x38) = uVar1;
    }
  }
  return;
}



void __fastcall FUN_1011d370(int param_1)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x34);
  while (uVar3 = (uint)uVar1, uVar3 != 0xffff) {
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x28) + 6 + uVar3 * 8);
    FUN_1011d2e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + uVar3 * 8));
  }
  FUN_1011b320();
  for (uVar3 = FUN_1011b770(); uVar3 = uVar3 & 0xffff, uVar3 != 0xffff; uVar3 = FUN_1011b820(uVar3))
  {
    piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0xb8) + 0xc + uVar3 * 0x10) + 0x18);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x34))();
    }
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb8) + 0xc + uVar3 * 0x10) + 0x18) = 0;
  }
  iVar4 = *(int *)(param_1 + 0xac) + -1;
  while (-1 < iVar4) {
    piVar2 = (int *)**(int **)(*(int *)(param_1 + 0xa0) + iVar4 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x34))();
    }
    iVar4 = iVar4 + -1;
    **(undefined4 **)(*(int *)(param_1 + 0xa0) + 4 + iVar4 * 4) = 0;
  }
  return;
}



void __thiscall FUN_1011d450(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_2 + 0x18) == 0) {
    uVar6 = 0;
    for (uVar2 = FUN_1011b770(); uVar2 = uVar2 & 0xffff, uVar2 != 0xffff;
        uVar2 = FUN_1011b820(uVar2)) {
      if (*(int *)(uVar2 * 0x10 + 0xc + *(int *)(param_1 + 0xb8)) == param_2) {
        uVar6 = *(undefined4 *)(uVar2 * 0x10 + 8 + *(int *)(param_1 + 0xb8));
        break;
      }
    }
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x11c))(uVar6,"Particle textures",1,0)
    ;
    *(int **)(param_2 + 0x18) = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))();
      piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x180))();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
      (**(code **)(*piVar4 + 0x24))(piVar3,param_1);
      piVar5 = (int *)(**(code **)(*piVar3 + 0x28))();
      cVar1 = (**(code **)(*piVar3 + 0x1c))();
      if ((cVar1 == '\0') || (piVar5 == (int *)0x0)) {
        **(undefined4 **)(param_2 + 0x10) = piVar3;
      }
      else if (**(int **)(param_2 + 0x10) == 0) {
        **(int **)(param_2 + 0x10) = (int)piVar5;
        (**(code **)(*piVar5 + 0x30))();
      }
      (**(code **)(*piVar4 + 0xc))();
      (**(code **)(*piVar4 + 4))();
    }
  }
  return;
}



undefined4 FUN_1011d560(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  FUN_1011d450(param_1);
  return *(undefined4 *)(param_1 + 0x18);
}



undefined4 __thiscall FUN_1011d580(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10119f80(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_1011cd20((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 __thiscall FUN_1011d5f0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1011a090(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_1011cd90((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void __fastcall FUN_1011d660(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = CParticleEffectBinding::vftable;
  param_1[1] = CParticleEffectBinding::vftable;
  if (param_1[0x24] != 0) {
    FUN_1011d2e0(param_1);
  }
  FUN_1011cb20();
  FUN_100fb6d0();
  if (-1 < (int)param_1[0x30]) {
    iVar1 = param_1[0x2e];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x2e] = 0;
    }
    param_1[0x2f] = 0;
  }
  *param_1 = IHandleEntity::vftable;
  return;
}



uint * __thiscall FUN_1011d6d0(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  uVar8 = *(uint *)(param_2 + 0x10) >> 6 & 7;
  puVar6 = *(uint **)(param_1 + 0x98 + uVar8 * 4);
  while( true ) {
    if (puVar6 == (uint *)0x0) {
      puVar6 = (uint *)FUN_10001310(0x20);
      if (puVar6 == (uint *)0x0) {
        puVar6 = (uint *)0x0;
      }
      else {
        puVar1 = puVar6 + 1;
        *puVar1 = (uint)puVar1;
        puVar6[2] = (uint)puVar1;
        *puVar6 = 0;
      }
      *puVar6 = *(uint *)(param_2 + 0x10);
      puVar6[7] = *(uint *)(param_1 + 0x98 + uVar8 * 4);
      *(uint **)(param_1 + 0x98 + uVar8 * 4) = puVar6;
      piVar2 = (int *)(param_1 + 0xb8);
      uVar5 = FUN_101feaf0(0);
      FUN_100e9170((uint)uVar5);
      iVar4 = (uint)uVar5 * 8;
      iVar7 = *piVar2 + iVar4;
      *(undefined2 *)(iVar7 + 6) = 0xffff;
      uVar3 = *(ushort *)(param_1 + 0xc6);
      *(ushort *)(iVar7 + 4) = uVar3;
      *(ushort *)(param_1 + 0xc6) = uVar5;
      if (uVar3 == 0xffff) {
        *(ushort *)(param_1 + 0xc4) = uVar5;
      }
      else {
        *(ushort *)(*piVar2 + 6 + (uint)uVar3 * 8) = uVar5;
      }
      *(short *)(param_1 + 0xca) = *(short *)(param_1 + 0xca) + 1;
      puVar9 = (undefined4 *)(*piVar2 + iVar4);
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = puVar6;
      }
      return puVar6;
    }
    if (*puVar6 == *(uint *)(param_2 + 0x10)) break;
    puVar6 = (uint *)puVar6[7];
  }
  return puVar6;
}



void __fastcall FUN_1011d7b0(undefined4 *param_1)

{
  *param_1 = CParticleMgr::vftable;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xf) = 0xffff;
  *(undefined2 *)(param_1 + 0xd) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x36) = 0xffff;
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  param_1[0x10] = param_1[10];
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined2 *)(param_1 + 0x31) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xc6) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xca) = 0xffff;
  param_1[0x33] = param_1[0x2e];
  if (param_1[0x2d] == 0) {
    param_1[0x2d] = &LAB_100035f0;
  }
  param_1[0x39] = 0;
  param_1[0x34] = 0;
  param_1[0x3a] = 0;
  param_1[0x36] = 0x3f800000;
  param_1[0x38] = param_1 + 0x39;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  *(undefined2 *)(param_1 + 0x3f) = 0xffff;
  *(undefined2 *)(param_1 + 0x40) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xfe) = 0;
  *(undefined2 *)((int)param_1 + 0x102) = 0xffff;
  param_1[0x41] = param_1[0x3c];
  param_1[0x42] = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[0x17] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)((int)param_1 + 0x27) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  *(undefined2 *)(param_1 + 9) = 1;
  param_1[0x37] = 0x3f800000;
  param_1[0x38] = param_1 + 0x39;
  param_1[0x36] = 0x3f800000;
  param_1[0x3a] = 0;
  param_1[1] = 0;
  if (param_1[0x3b] == 0) {
    param_1[0x3b] = &LAB_10099190;
  }
  return;
}



void __fastcall FUN_1011d950(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = CParticleMgr::vftable;
  FUN_1011d140();
  FUN_1011cfc0();
  FUN_1011ccd0();
  FUN_1011cc70();
  FUN_101499e0();
  FUN_101499e0();
  FUN_100fb6d0();
  if (-1 < (int)param_1[0xc]) {
    iVar1 = param_1[10];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[10] = 0;
    }
    param_1[0xb] = 0;
  }
  return;
}



undefined4 __thiscall FUN_1011d9d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  FUN_1011d140();
  *(undefined4 *)(param_1 + 0x5c) = param_3;
  cVar1 = (**(code **)(*DAT_104f319c + 0x248))();
  FUN_1024d860(PTR_PTR_104b03dc,cVar1 == '\0');
  FUN_1024fdd0();
  FUN_1024fe00();
  FUN_10117000(1);
  return 1;
}



undefined4 __thiscall FUN_1011da40(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 auStackY_9c [128];
  
  *(undefined4 *)(param_2 + 0x8c) = param_3;
  *(int *)(param_2 + 0x90) = param_1;
  (*(code *)**(undefined4 **)PTR_DAT_104aadd8)(param_2 + 4,0);
  uVar2 = FUN_100499e0(auStackY_9c + 0x98);
  *(undefined2 *)(param_2 + 0x88) = uVar2;
  iVar1 = *(int *)(param_1 + 0x54);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x48) + iVar3 * 4))(param_3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 1;
}



void __fastcall FUN_1011dab0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_ECX;
  int iVar6;
  uint uVar7;
  ushort local_54 [2];
  ushort local_50 [2];
  int local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  ushort uStack_26;
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  FUN_102cb410(0,0x20,1);
  for (iVar3 = *(int *)(param_1 + 0x44); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1a30)) {
    uVar4 = FUN_1024acc0();
    FUN_102cb450(local_54,uVar4);
    uVar7 = (uint)local_54[0];
    if ((local_40 <= (int)uVar7) && (local_40 < (int)(uVar7 + 1))) {
      FUN_10126570(local_40,(uVar7 + 1) - local_40,0);
    }
    piVar1 = (int *)(local_4c + uVar7 * 8);
    *piVar1 = *piVar1 + 1;
    if (*(int *)(local_4c + uVar7 * 8) == 1) {
      iVar6 = 1;
      iVar5 = *(int *)((-(uint)(iVar3 != 0) & iVar3 + 0x10U) + 0x1778);
      while (iVar5 != 0) {
        iVar5 = FUN_10118c80(iVar5);
        iVar6 = iVar6 + iVar5;
        iVar5 = *(int *)(extraout_ECX + 0x175c);
      }
      uVar4 = FUN_1024acc0();
      FUN_102cb450(local_50,uVar4);
      uVar7 = (uint)local_50[0];
      if ((local_40 <= (int)uVar7) && (local_40 < (int)(uVar7 + 1))) {
        FUN_10126570(local_40,(uVar7 + 1) - local_40,0);
      }
      *(int *)(local_4c + 4 + uVar7 * 8) = iVar6;
    }
  }
  uVar7 = 0;
  Msg("Too many simultaneously active particle systems!\n");
  Msg("Name\t\t\t\t\tCount\t\tChild Count Per Instance\n");
  if (uStack_26 != 0) {
    do {
      puVar2 = (undefined4 *)(local_4c + (uVar7 & 0xffff) * 8);
      uVar4 = FUN_102caa20(uVar7 & 0xffff);
      Msg("%30s\t\t%d\t\t%d\n",uVar4,*puVar2,puVar2[1]);
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < (int)(uint)uStack_26);
  }
  FUN_102cb390();
  local_40 = 0;
  if (-1 < local_44) {
    if (local_4c != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_4c);
      local_4c = 0;
    }
    local_48 = 0;
  }
  if ((-1 < local_44) && (local_4c != 0)) {
    local_3c = local_4c;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_4c);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1011dc80(float param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  undefined8 uVar10;
  int iStack_34;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = 0;
  if ((_DAT_10518b84 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  param_1 = *(float *)(iVar3 * 0x10 + 0x2c + DAT_10518b8c) * param_1;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CParticleMSG::UpdateNewEffects",0,
             "Particle Simulation",false,4);
  FUN_1024abf0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
  iVar3 = 0;
  iStack_34 = 0;
  if ((_DAT_10518bfc & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar3 = *(int *)((iVar3 + 3) * 0x10 + DAT_10518c04);
  fVar9 = (float10)Plat_FloatTime();
  _DAT_10518770 = (double)fVar9;
  iStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  iStack_1c = 0;
  uStack_18 = 0;
  FUN_1011ce00(&iStack_28);
  iVar7 = iStack_1c;
  iVar6 = iStack_28;
  iVar8 = 0;
  _DAT_10518768 = param_1;
  if (0 < iStack_1c) {
    do {
      (**(code **)(**(int **)(iVar6 + iVar8 * 4) + 4))(_DAT_10518768);
      if (0 < iVar3) {
        iVar4 = *(int *)(iVar6 + iVar8 * 4);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = iVar4 + 0x10;
        }
        iVar5 = 1;
        iVar4 = *(int *)(iVar4 + 0x1778);
        while (iVar4 != 0) {
          uVar10 = FUN_10118c80(iVar4);
          iVar5 = (int)((ulonglong)uVar10 >> 0x20) + (int)uVar10;
          iVar4 = *(int *)(extraout_ECX + 0x175c);
        }
        iStack_34 = iStack_34 + iVar5;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  cVar2 = FUN_10119770(iVar7,iVar6);
  if (cVar2 != '\0') {
    iStack_1c = 0;
    FUN_1011ce00(&iStack_28);
    iVar6 = iStack_28;
    iVar7 = iStack_1c;
  }
  if (iVar7 != 0) {
    FUN_100b95b0();
    iVar8 = 0;
    if ((_DAT_10518a1c & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar8 + 3) * 0x10 + DAT_10518a24) == 0) {
      if (0 < iVar7) {
        iVar8 = iVar6;
        iVar4 = iVar7;
        do {
          FUN_10119450(iVar8);
          iVar8 = iVar8 + 4;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    else {
      uStack_4 = 0;
      LOCK();
      uStack_8 = 0;
      UNLOCK();
      pcStack_14 = FUN_10119450;
      uStack_10 = 0;
      uStack_c = 0;
      FUN_1011d020(iVar6,iVar7,0x7fffffff,0);
    }
  }
  iVar8 = 0;
  bVar1 = 0 < iVar7;
  while (bVar1) {
    FUN_1011f320();
    iVar8 = iVar8 + 1;
    bVar1 = iVar8 < iVar7;
  }
  FUN_101193b0();
  if ((0 < iVar3) && (iVar3 <= iStack_34)) {
    FUN_1011dab0();
  }
  if ((-1 < iStack_20) && (iVar6 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar6);
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_1011ded0(int param_1,float param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  float local_4;
  
  *(undefined1 *)(param_1 + 0x26) = 1;
  if (0.1 < param_2) {
    param_2 = 0.1;
  }
  uVar1 = *(ushort *)(param_1 + 0x34);
  while (uVar1 != 0xffff) {
    iVar5 = (uint)uVar1 * 8;
    iVar2 = *(int *)(iVar5 + *(int *)(param_1 + 0x28));
    uVar8 = *(uint *)(iVar2 + 0x94);
    if ((uVar8 & 1) == 0) {
      if (((uVar8 & 4) != 0) && (((uVar8 & 8) == 0 || (cVar7 = FUN_1011b0b0(), cVar7 != '\0')))) {
        *(uint *)(iVar2 + 0x94) = *(uint *)(iVar2 + 0x94) & 0xfffffffb;
      }
      *(uint *)(iVar2 + 0x94) = *(uint *)(iVar2 + 0x94) & 0xffffffdf;
      (**(code **)(**(int **)(iVar2 + 0x8c) + 4))(param_2);
      if ((*(uint *)(iVar2 + 0x94) & 0x800) == 0) {
        FUN_1011aaf0(param_2);
      }
      else {
        *(uint *)(iVar2 + 0x94) = *(uint *)(iVar2 + 0x94) & 0xfffff7ff;
      }
      FUN_10119090();
    }
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x28) + 6 + iVar5);
  }
  if (DAT_1051876d == '\0') {
    FUN_1011dc80(param_2);
  }
  else {
    local_4 = 0.0;
    if (!NAN(param_2) && 0.0 < param_2 != (param_2 == 0.0)) {
      do {
        FUN_1011dc80(0x3c23d70a);
        local_4 = local_4 + 0.01;
      } while ((!NAN(local_4) && !NAN(param_2)) && local_4 < param_2 != (local_4 == param_2));
    }
  }
  *(undefined1 *)(param_1 + 0x26) = 0;
  if (*(ushort *)(param_1 + 0x34) != 0xffff) {
    uVar8 = (uint)*(ushort *)(param_1 + 0x34);
    do {
      uVar9 = (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 6 + uVar8 * 8);
      iVar2 = *(int *)(*(int *)(param_1 + 0x28) + uVar8 * 8);
      if ((*(byte *)(iVar2 + 0x94) & 1) != 0) {
        FUN_1011d2e0(iVar2);
      }
      uVar8 = uVar9;
    } while (uVar9 != 0xffff);
  }
  piVar3 = *(int **)(param_1 + 0x44);
  while (piVar6 = piVar3, piVar6 != (int *)0x0) {
    piVar3 = (int *)piVar6[0x68c];
    if ((*(byte *)(piVar6 + 0x68f) & 2) != 0) {
      (**(code **)(*(int *)PTR_DAT_104aadd8 + 4))((short)piVar6[3]);
      if (piVar6[0x68d] == 0) {
        if (*(int **)(param_1 + 0x44) == piVar6) {
          iVar2 = piVar6[0x68c];
          *(int *)(param_1 + 0x44) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 0x1a34) = 0;
          }
        }
      }
      else {
        *(int *)(piVar6[0x68d] + 0x1a30) = piVar6[0x68c];
        if (piVar6[0x68c] != 0) {
          *(int *)(piVar6[0x68c] + 0x1a34) = piVar6[0x68d];
        }
      }
      pcVar4 = *(code **)(*piVar6 + 0x1c);
      piVar6[0x68d] = 0;
      piVar6[0x68c] = 0;
      (*pcVar4)();
    }
  }
  return;
}



undefined4 __thiscall FUN_1011e0e0(undefined4 param_1,byte param_2)

{
  FUN_1011d660();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int * __thiscall FUN_1011e100(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_1011d450(param_3);
  iVar2 = 0;
  if (0x60 < param_2) {
    return (int *)0x0;
  }
  if ((_DAT_1051883c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar2 + 3) * 0x10 + DAT_10518844) != 0) && (iVar2 = FUN_10144ec0(), iVar2 % 10 < 7)
     ) {
    return (int *)0x0;
  }
  iVar2 = *(int *)(param_1 + 0x90);
  if ((0x7ff < *(int *)(iVar2 + 4)) ||
     (piVar3 = (int *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x60), piVar3 == (int *)0x0)) {
    return (int *)0x0;
  }
  piVar1 = (int *)(iVar2 + 4);
  *piVar1 = *piVar1 + 1;
  iVar2 = FUN_1011d6d0(param_3);
  *piVar3 = iVar2 + 4;
  piVar3[1] = *(int *)(iVar2 + 8);
  *(int **)(iVar2 + 8) = piVar3;
  *(int **)piVar3[1] = piVar3;
  if (param_3 == 0) {
    piVar3[2] = *(int *)(param_1 + 0x90) + 0xd0;
    *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
    return piVar3;
  }
  piVar3[2] = param_3;
  *(short *)(param_1 + 0x84) = *(short *)(param_1 + 0x84) + 1;
  return piVar3;
}



undefined4 __thiscall FUN_1011e1f0(undefined4 param_1,byte param_2)

{
  FUN_1011d950();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1011e210(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_1;
  local_4 = param_2;
  FUN_1011d580(&local_8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1011e240(int param_1,undefined4 param_2)

{
  _DAT_10518788 = 0;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_1011ded0(param_2);
  }
  return;
}



void FUN_1011e260(undefined4 param_1)

{
  undefined4 local_8 [2];
  
  local_8[0] = FUN_10003590(param_1);
  FUN_1011d5f0(local_8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1011e290(void)

{
  if ((_DAT_10518dc4 & 1) == 0) {
    _DAT_10518dc4 = _DAT_10518dc4 | 1;
    FUN_1011d7b0();
    _atexit((_func_4879 *)&LAB_10366c50);
  }
  return &DAT_10518cb0;
}



float * __thiscall FUN_1011e2c0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  float unaff_ESI;
  float *pfVar8;
  undefined4 uStack_20;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return (float *)0x0;
  }
  if (param_2 == 0) {
    uVar2 = 0xffff;
  }
  else {
    uStack_20 = 2.877104e-29;
    uVar2 = FUN_1011b5b0();
    uVar2 = uVar2 & 0xffff;
  }
  if (uVar2 != 0xffff) {
    uStack_20 = *(float *)(*(int *)(param_1 + 0xb8) + 0xc + uVar2 * 0x10);
    FUN_1011d450();
    return *(float **)(*(int *)(param_1 + 0xb8) + 0xc + uVar2 * 0x10);
  }
  uStack_20 = 0.0;
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x11c))(param_2);
  if (piVar3 == (int *)0x0) {
    return (float *)0x0;
  }
  (**(code **)(*piVar3 + 0x30))();
  uVar2 = FUN_1011e260(param_2);
  pfVar4 = (float *)FUN_10001310(0x1c);
  pfVar8 = (float *)0x0;
  if (pfVar4 != (float *)0x0) {
    pfVar4[5] = 0.0;
    *pfVar4 = 0.0;
    pfVar4[6] = 0.0;
    pfVar4[2] = 1.0;
    pfVar4[4] = (float)(pfVar4 + 5);
    pfVar8 = pfVar4;
  }
  *(float **)((uVar2 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0xb8)) = pfVar8;
  pfVar8[6] = (float)piVar3;
  piVar5 = (int *)(**(code **)(*piVar3 + 0x28))();
  cVar1 = (**(code **)(*piVar3 + 0x1c))();
  if ((cVar1 == '\0') || (piVar5 == (int *)0x0)) {
    pfVar8[1] = 0.0;
    pfVar8[4] = (float)(pfVar8 + 5);
    *pfVar8 = 0.0;
    pfVar8[5] = (float)piVar3;
    iVar6 = (**(code **)(*piVar3 + 0x10))();
    pfVar8[2] = (float)iVar6;
    iVar6 = (**(code **)(*piVar3 + 0x14))();
    pfVar8[3] = (float)iVar6;
  }
  else {
    (**(code **)(*piVar3 + 0x20))(&uStack_20);
    (**(code **)(*piVar3 + 0x24))((int)register0x00000010 + -0x1c);
    iVar6 = (**(code **)(*piVar5 + 0x10))();
    *pfVar8 = (uStack_20 * 0.0 + 3.6964843e-29) * (float)iVar6;
    iVar6 = (**(code **)(*piVar5 + 0x10))();
    pfVar8[2] = (uStack_20 + 3.6964843e-29) * (float)iVar6;
    iVar6 = (**(code **)(*piVar5 + 0x14))();
    pfVar8[1] = (unaff_ESI * 0.0 + 1.4013e-45) * (float)iVar6;
    iVar6 = (**(code **)(*piVar5 + 0x14))();
    pfVar8[3] = (unaff_ESI + 1.4013e-45) * (float)iVar6;
    fVar7 = (float)FUN_1011ce90(piVar5);
    pfVar8[4] = fVar7;
    piVar3 = piVar5;
  }
  fVar7 = *pfVar8;
  iVar6 = (**(code **)(*piVar3 + 0x10))();
  *pfVar8 = (fVar7 + 0.5) / (float)iVar6;
  fVar7 = pfVar8[1];
  iVar6 = (**(code **)(*piVar3 + 0x14))();
  pfVar8[1] = (fVar7 + 0.5) / (float)iVar6;
  fVar7 = pfVar8[2];
  iVar6 = (**(code **)(*piVar3 + 0x10))();
  pfVar8[2] = (fVar7 - 0.5) / (float)iVar6;
  fVar7 = pfVar8[3];
  iVar6 = (**(code **)(*piVar3 + 0x14))();
  pfVar8[3] = (fVar7 - 0.5) / (float)iVar6;
  return pfVar8;
}



undefined4 __fastcall FUN_1011e5a0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    return 0;
  }
  uVar1 = FUN_1011e2c0();
  return uVar1;
}



void FUN_1011e5c0(byte param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if ((&DAT_10518dc8)[uVar1] != 0) {
    (**(code **)(*(int *)((&DAT_10518dc8)[uVar1] + 0xc) + 0x2c))(1);
  }
  if ((&DAT_10518dd0)[uVar1] != 0) {
    (**(code **)(*(int *)((&DAT_10518dd0)[uVar1] + 0xc) + 0x2c))(1);
  }
  if ((&DAT_10518dd8)[uVar1] != 0) {
    (**(code **)(*(int *)((&DAT_10518dd8)[uVar1] + 0xc) + 0x2c))(1);
  }
  if ((&DAT_10518de0)[uVar1] != 0) {
    (**(code **)(*(int *)((&DAT_10518de0)[uVar1] + 0xc) + 0x2c))(1);
  }
  return;
}



void FUN_1011e630(void)

{
  if (DAT_10518dcc != 0) {
    FUN_101209a0();
    DAT_10518dcc = 0;
  }
  if (DAT_10518dc8 != 0) {
    FUN_101209a0();
    DAT_10518dc8 = 0;
  }
  if (DAT_10518dd4 != 0) {
    FUN_101209a0();
    DAT_10518dd4 = 0;
  }
  if (DAT_10518dd0 != 0) {
    FUN_101209a0();
    DAT_10518dd0 = 0;
  }
  if (DAT_10518ddc != 0) {
    FUN_101209a0();
    DAT_10518ddc = 0;
  }
  if (DAT_10518dd8 != 0) {
    FUN_101209a0();
    DAT_10518dd8 = 0;
  }
  if (DAT_10518de4 != 0) {
    FUN_101209a0();
    DAT_10518de4 = 0;
  }
  if (DAT_10518de0 != 0) {
    FUN_101209a0();
    DAT_10518de0 = 0;
  }
  return;
}



void __thiscall FUN_1011e6e0(undefined4 *param_1,undefined4 *param_2)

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
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  *(undefined1 *)((int)param_1 + 0x31) = *(undefined1 *)((int)param_2 + 0x31);
  *(undefined1 *)((int)param_1 + 0x32) = *(undefined1 *)((int)param_2 + 0x32);
  *(undefined1 *)((int)param_1 + 0x33) = *(undefined1 *)((int)param_2 + 0x33);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0xd);
  *(undefined1 *)((int)param_1 + 0x35) = *(undefined1 *)((int)param_2 + 0x35);
  *(undefined1 *)((int)param_1 + 0x36) = *(undefined1 *)((int)param_2 + 0x36);
  *(undefined1 *)((int)param_1 + 0x37) = *(undefined1 *)((int)param_2 + 0x37);
  param_1[0xe] = param_2[0xe];
  return;
}



int * FUN_1011e770(int *param_1,int param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_2 == 0) {
    Error("InitSingleton: pEmitter is NULL");
  }
  FUN_101191e0(0);
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  FUN_10120a10(&uStack_18);
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_10119e70(&uStack_c,&uStack_18,1);
  *param_1 = 0;
  if (param_2 != 0) {
    FUN_10120400();
    if (*param_1 != 0) {
      FUN_101209a0();
    }
    *param_1 = param_2;
    FUN_101209a0();
  }
  return param_1;
}



void FUN_1011e820(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uStack_10;
  int local_4;
  
  FUN_10120c30(&uStack_10,"Simple Particle Singleton");
  piVar2 = (int *)FUN_1011e770(&local_4);
  iVar1 = *piVar2;
  if (iVar1 != DAT_10518dc8) {
    if (iVar1 != 0) {
      uStack_10 = 0x1011e859;
      FUN_10120400();
    }
    if (DAT_10518dc8 != 0) {
      uStack_10 = 0x1011e868;
      FUN_101209a0();
    }
    DAT_10518dc8 = iVar1;
  }
  uStack_10 = 0;
  if (local_4 != 0) {
    uStack_10 = 0x1011e87b;
    FUN_101209a0();
    uStack_10 = extraout_ECX;
  }
  FUN_10120c30(&uStack_10,"Simple Particle Singleton [sky]");
  piVar2 = (int *)FUN_1011e770(&local_4);
  iVar1 = *piVar2;
  if (iVar1 != DAT_10518dcc) {
    if (iVar1 != 0) {
      uStack_10 = 0x1011e8af;
      FUN_10120400();
    }
    if (DAT_10518dcc != 0) {
      uStack_10 = 0x1011e8be;
      FUN_101209a0();
    }
    DAT_10518dcc = iVar1;
  }
  uStack_10 = 0;
  if (local_4 != 0) {
    uStack_10 = 0x1011e8d1;
    FUN_101209a0();
    uStack_10 = extraout_ECX_00;
  }
  FUN_10120ca0(&uStack_10,"Ember Particle Singleton");
  piVar2 = (int *)FUN_1011e770(&local_4);
  iVar1 = *piVar2;
  if (iVar1 != DAT_10518dd0) {
    if (iVar1 != 0) {
      uStack_10 = 0x1011e905;
      FUN_10120400();
    }
    if (DAT_10518dd0 != 0) {
      uStack_10 = 0x1011e914;
      FUN_101209a0();
    }
    DAT_10518dd0 = iVar1;
  }
  uStack_10 = 0;
  if (local_4 != 0) {
    uStack_10 = 0x1011e927;
    FUN_101209a0();
    uStack_10 = extraout_ECX_01;
  }
  FUN_10120ca0(&uStack_10,"Ember Particle Singleton [sky]");
  piVar2 = (int *)FUN_1011e770(&local_4);
  iVar1 = *piVar2;
  if (iVar1 != DAT_10518dd4) {
    if (iVar1 != 0) {
      uStack_10 = 0x1011e95b;
      FUN_10120400();
    }
    if (DAT_10518dd4 != 0) {
      uStack_10 = 0x1011e96a;
      FUN_101209a0();
    }
    DAT_10518dd4 = iVar1;
  }
  uStack_10 = 0;
  if (local_4 != 0) {
    uStack_10 = 0x1011e97d;
    FUN_101209a0();
    uStack_10 = extraout_ECX_02;
  }
  FUN_10120d10(&uStack_10,"Fire Smoke Particle Singleton");
  piVar2 = (int *)FUN_1011e770(&local_4);
  iVar1 = *piVar2;
  if (iVar1 != DAT_10518dd8) {
    if (iVar1 != 0) {
      uStack_10 = 0x1011e9b1;
      FUN_10120400();
    }
    if (DAT_10518dd8 != 0) {
      uStack_10 = 0x1011e9c0;
      FUN_101209a0();
    }
    DAT_10518dd8 = iVar1;
  }
  uStack_10 = 0;
  if (local_4 != 0) {
    uStack_10 = 0x1011e9d3;
    FUN_101209a0();
    uStack_10 = extraout_ECX_03;
  }
  FUN_10120d10(&uStack_10,"Fire Smoke Particle Singleton [sky]");
  piVar2 = (int *)FUN_1011e770(&local_4);
  iVar1 = *piVar2;
  if (iVar1 != DAT_10518ddc) {
    if (iVar1 != 0) {
      uStack_10 = 0x1011ea07;
      FUN_10120400();
    }
    if (DAT_10518ddc != 0) {
      uStack_10 = 0x1011ea16;
      FUN_101209a0();
    }
    DAT_10518ddc = iVar1;
  }
  uStack_10 = 0;
  if (local_4 != 0) {
    uStack_10 = 0x1011ea29;
    FUN_101209a0();
    uStack_10 = extraout_ECX_04;
  }
  FUN_10120d80(&uStack_10,"Fire Particle Singleton");
  piVar2 = (int *)FUN_1011e770(&local_4);
  iVar1 = *piVar2;
  if (iVar1 != DAT_10518de0) {
    if (iVar1 != 0) {
      uStack_10 = 0x1011ea5d;
      FUN_10120400();
    }
    if (DAT_10518de0 != 0) {
      uStack_10 = 0x1011ea6c;
      FUN_101209a0();
    }
    DAT_10518de0 = iVar1;
  }
  uStack_10 = 0;
  if (local_4 != 0) {
    uStack_10 = 0x1011ea7f;
    FUN_101209a0();
    uStack_10 = extraout_ECX_05;
  }
  FUN_10120d80(&uStack_10,"Fire Particle Singleton [sky]");
  piVar2 = (int *)FUN_1011e770(&local_4);
  iVar1 = *piVar2;
  if (iVar1 != DAT_10518de4) {
    if (iVar1 != 0) {
      uStack_10 = 0x1011eab3;
      FUN_10120400();
    }
    if (DAT_10518de4 != 0) {
      uStack_10 = 0x1011eac2;
      FUN_101209a0();
    }
    DAT_10518de4 = iVar1;
  }
  if (local_4 != 0) {
    uStack_10 = 0x1011ead5;
    FUN_101209a0();
  }
  return;
}



void FUN_1011eae0(int param_1,undefined4 param_2,byte param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (((&DAT_10518dc8)[param_3] != 0) &&
     (puVar4 = (undefined4 *)FUN_10120700(param_2,param_1 + 0xc,0x40400000,10),
     puVar4 != (undefined4 *)0x0)) {
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = *puVar4;
    FUN_1011e6e0(param_1);
    *puVar4 = uVar3;
    puVar4[2] = uVar2;
    puVar4[1] = uVar1;
  }
  return;
}



void __thiscall FUN_1011eb40(int *param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float unaff_EBX;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_2 + 8);
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 8);
  if (iVar4 != *(int *)(param_2 + 4) + 4) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    while( true ) {
      (**(code **)(*param_1 + 0x40))(iVar4,uVar1);
      *(float *)(iVar4 + 0xc) = *(float *)(iVar4 + 0x18) * unaff_EBX + *(float *)(iVar4 + 0xc);
      *(float *)(iVar4 + 0x10) = *(float *)(iVar4 + 0x1c) * unaff_EBX + *(float *)(iVar4 + 0x10);
      *(float *)(iVar4 + 0x14) = *(float *)(iVar4 + 0x14) + *(float *)(iVar4 + 0x20) * unaff_EBX;
      *(float *)(iVar4 + 0x2c) = *(float *)(iVar4 + 0x2c) + unaff_EBX;
      (**(code **)(*param_1 + 0x3c))(iVar4,unaff_EBX);
      fVar2 = *(float *)(iVar4 + 0x28);
      fVar3 = *(float *)(iVar4 + 0x2c);
      if ((!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3)) {
        FUN_10119360(iVar4);
      }
      iVar4 = *(int *)(param_2 + 0x10);
      if (iVar4 == *(int *)(param_2 + 4) + 4) break;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar4 + 4);
    }
  }
  return;
}



void __thiscall FUN_1011ebf0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_4;
  
  iVar2 = FUN_1011e290();
  *(undefined1 *)(param_2 + 0x2028) = 1;
  iVar5 = *(int *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_2 + 0x2024) = iVar5;
  if (iVar5 != *(int *)(param_2 + 4) + 4) {
    **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar5 + 8);
    iVar5 = *(int *)(param_2 + 0x2024);
    while (iVar5 != 0) {
      FUN_102bb5a0(iVar5 + 0xc,param_1 + 5,&local_24);
      if ((*(byte *)(param_1 + 0x44) & 1) != 0) {
        FUN_1005e020(&local_24,0);
      }
      local_18 = *(float *)(iVar2 + 0x60) * local_24 + *(float *)(iVar2 + 0x68) * local_1c +
                 *(float *)(iVar2 + 100) * local_20 + *(float *)(iVar2 + 0x6c);
      local_14 = *(float *)(iVar2 + 0x74) * local_20 +
                 *(float *)(iVar2 + 0x78) * local_1c + *(float *)(iVar2 + 0x70) * local_24 +
                 *(float *)(iVar2 + 0x7c);
      local_10 = local_20 * *(float *)(iVar2 + 0x84) +
                 local_1c * *(float *)(iVar2 + 0x88) + *(float *)(iVar2 + 0x80) * local_24 +
                 *(float *)(iVar2 + 0x8c);
      iVar3 = FUN_10323720();
      uVar1 = *(undefined4 *)(param_2 + 8);
      fVar6 = (float10)(**(code **)(*param_1 + 0x38))(iVar5,*(undefined4 *)(iVar5 + 0x24));
      fVar6 = (float10)(**(code **)(*param_1 + 0x34))(iVar5,(float)fVar6);
      uVar4 = (**(code **)(*param_1 + 0x44))(&local_14,iVar5,(float)(fVar6 * (float10)fStack_4));
      FUN_100748e0(uVar1,&local_18,uVar4);
      iVar5 = FUN_10069d60((float)iVar3);
    }
  }
  return;
}



void __fastcall FUN_1011eda0(int param_1)

{
  int *piVar1;
  int iVar2;
  float unaff_EBX;
  float unaff_ESI;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [8];
  undefined1 local_30 [48];
  
  piVar1 = (int *)FUN_100a2480(*(undefined4 *)(param_1 + 0x108));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x94))(*(undefined4 *)(param_1 + 0x10c),local_30);
    FUN_102bb740(auStack_38,3,auStack_38 + -0x24);
    FUN_10118f90(auStack_38);
    FUN_10120a10(auStack_38 + -0x24);
    piVar1 = (int *)(**(code **)*piVar1)();
    iVar2 = (**(code **)(*piVar1 + 0x1c))();
    if (iVar2 != 0) {
      fStack_48 = *(float *)(iVar2 + 0x1a8);
      fStack_44 = unaff_ESI - fStack_48;
      fStack_40 = unaff_EBX - fStack_48;
      fStack_3c = uStack_54 - fStack_48;
      fStack_50 = unaff_ESI + fStack_48;
      fStack_4c = unaff_EBX + fStack_48;
      fStack_48 = uStack_54 + fStack_48;
      FUN_10119e70(&fStack_44,&fStack_50,1);
    }
  }
  *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) & 0xfffffbff;
  return;
}



int * FUN_1011ee90(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_10001310(0x114);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_101206b0(param_2);
    *piVar1 = (int)CLocalSpaceEmitter::vftable;
    piVar1[0x42] = -1;
  }
  FUN_101203e0(1);
  piVar1[0x43] = param_4;
  piVar1[0x42] = param_3;
  piVar1[0x44] = param_5;
  (**(code **)(*piVar1 + 0x48))();
  *param_1 = 0;
  FUN_10120400();
  if (*param_1 != 0) {
    FUN_101209a0();
  }
  *param_1 = (int)piVar1;
  return param_1;
}



void __fastcall FUN_1011ef20(int param_1)

{
  *(int *)(param_1 + 0x1b70) = *(int *)(param_1 + 0x1b70) + 1;
  return;
}



void __fastcall FUN_1011ef30(undefined4 *param_1)

{
  if ((*(byte *)(param_1 + 0x68f) & 0x40) != 0) {
    (**(code **)*param_1)(1);
  }
  return;
}



void FUN_1011ef50(void)

{
  FUN_1024ace0(1);
  return;
}



void FUN_1011ef60(void)

{
  FUN_1024ad10(1);
  return;
}



void FUN_1011ef70(void)

{
  FUN_10249cf0();
  return;
}



void FUN_1011ef80(void)

{
  FUN_1024c440();
  return;
}



void __thiscall FUN_1011ef90(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1b6c) = param_2;
  return;
}



undefined4 __thiscall FUN_1011efa0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1b64);
  if (iVar1 == -1) {
    return 0xffffff01;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == param_2);
}



void __thiscall FUN_1011efd0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1798);
  if (*(int *)(param_1 + 0x1798) <= param_2) {
    iVar1 = param_2;
  }
  *(int *)(param_1 + 0x1798) = iVar1;
  *(undefined4 *)(param_1 + 0x58 + param_2 * 0x44) = *param_3;
  iVar1 = param_1 + 0x58 + param_2 * 0x44;
  *(undefined4 *)(iVar1 + 4) = param_3[1];
  *(undefined4 *)(iVar1 + 8) = param_3[2];
  for (iVar1 = *(int *)(param_1 + 0x1778); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x175c)) {
    FUN_1011efd0(param_2,param_3);
  }
  return;
}



void __thiscall FUN_1011f030(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x94 + param_2 * 0x44) = param_3;
  for (iVar1 = *(int *)(param_1 + 0x1778); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x175c)) {
    FUN_1011f030(param_2,param_3);
  }
  return;
}



void __thiscall
FUN_1011f070(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x70 + param_2 * 0x44) = *param_3;
  iVar1 = param_1 + param_2 * 0x44;
  iVar3 = *(int *)(param_1 + 0x1778);
  *(undefined4 *)(iVar1 + 0x74) = param_3[1];
  *(undefined4 *)(iVar1 + 0x78) = param_3[2];
  *(undefined4 *)(iVar1 + 0x7c) = *param_5;
  *(undefined4 *)(iVar1 + 0x80) = param_5[1];
  *(undefined4 *)(iVar1 + 0x84) = param_5[2];
  puVar2 = (undefined4 *)(param_1 + (param_2 + 2) * 0x44);
  *puVar2 = *param_4;
  puVar2[1] = param_4[1];
  puVar2[2] = param_4[2];
  for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x175c)) {
    FUN_1011f070(param_2,param_3,param_4,param_5);
  }
  return;
}



void __thiscall FUN_1011f110(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1778);
  *(undefined4 *)(param_1 + 0x70 + param_2 * 0x44) = *param_3;
  iVar1 = param_1 + 0x70 + param_2 * 0x44;
  *(undefined4 *)(iVar1 + 4) = param_3[1];
  *(undefined4 *)(iVar1 + 8) = param_3[2];
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x175c)) {
    FUN_1011f110(param_2,param_3);
  }
  return;
}



void __fastcall FUN_1011f160(int param_1)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = (int *)(param_1 + 0x1b70);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && ((*(byte *)(param_1 + 0x1a3c) & 0x40) != 0)) {
    cVar2 = FUN_1024c230();
    if (cVar2 != '\0') {
      *(byte *)(param_1 + 0x1a3c) = *(byte *)(param_1 + 0x1a3c) | 2;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1011f190(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(byte *)(param_1 + 0x1a3d) & 1) != 0) && (*(int *)(param_1 + 0x1a40) != -1)) {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("ParticleSystem_StopEmission");
      }
      _DAT_10518df4 = *(undefined4 *)(param_1 + 0x1a40);
      _DAT_10518df8 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      DAT_10518dfc = (undefined1)param_2;
      FUN_102c8030("state",&DAT_10518df4);
      FUN_10248d50(0,uVar3);
    }
  }
  FUN_1024c2e0(param_2,param_3,param_4);
  return;
}



uint __fastcall FUN_1011f240(int *param_1)

{
  float fVar1;
  float fVar2;
  undefined2 extraout_var;
  int *piVar3;
  
  FUN_1024c140();
  fVar1 = (float)param_1[0x5e4];
  fVar2 = (float)param_1[0x5e7];
  if (fVar1 < fVar2 == 0 && (fVar1 == fVar2) == 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x24))();
    param_1[0x5e4] = *piVar3;
    param_1[0x5e5] = piVar3[1];
    param_1[0x5e6] = piVar3[2];
    param_1[0x5e7] = param_1[0x5e4];
    param_1[0x5e8] = param_1[0x5e5];
    param_1[0x5e9] = param_1[0x5e6];
    return (uint)piVar3 & 0xffffff00;
  }
  return CONCAT31((int3)(CONCAT22(extraout_var,
                                  (ushort)(fVar1 < fVar2) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                  (ushort)(fVar1 == fVar2) << 0xe) >> 8),1);
}



void __thiscall FUN_1011f2b0(int *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 4))();
  *param_2 = (float)param_1[0x5e2] - *pfVar1;
  param_2[1] = (float)param_1[0x5e3] - pfVar1[1];
  param_2[2] = (float)param_1[0x5e4] - pfVar1[2];
  pfVar1 = (float *)(**(code **)(*param_1 + 4))();
  *param_3 = (float)param_1[0x5e5] - *pfVar1;
  param_3[1] = (float)param_1[0x5e6] - pfVar1[1];
  param_3[2] = (float)param_1[0x5e7] - pfVar1[2];
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1011f320(int param_1)

{
  float fVar1;
  int iVar2;
  float unaff_ESI;
  
  if (*(short *)(param_1 + 0xc) != -1) {
    iVar2 = 0;
    if ((_DAT_105188b4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_105188bc) * 1.3;
    if (((((*(float *)(param_1 + 0x1790) < *(float *)(param_1 + 0x1b54)) ||
          (*(float *)(param_1 + 0x1794) < *(float *)(param_1 + 7000))) ||
         (*(float *)(param_1 + 0x1798) < *(float *)(param_1 + 0x1b5c))) ||
        ((((*(float *)(param_1 + 0x1b54) + fVar1 < *(float *)(param_1 + 0x1790) ||
           (*(float *)(param_1 + 7000) + fVar1 < *(float *)(param_1 + 0x1794))) ||
          ((fVar1 + *(float *)(param_1 + 0x1b5c) < *(float *)(param_1 + 0x1798) ||
           ((*(float *)(param_1 + 0x1b60) < *(float *)(param_1 + 0x179c) ||
            (*(float *)(param_1 + 0x1b64) < *(float *)(param_1 + 0x17a0))))))) ||
         (*(float *)(param_1 + 0x1b68) < *(float *)(param_1 + 0x17a4))))) ||
       (((*(float *)(param_1 + 0x179c) < *(float *)(param_1 + 0x1b60) - fVar1 ||
         (*(float *)(param_1 + 0x17a0) < *(float *)(param_1 + 0x1b64) - fVar1)) ||
        (*(float *)(param_1 + 0x17a4) < *(float *)(param_1 + 0x1b68) - fVar1)))) {
      (**(code **)(*(int *)PTR_DAT_104aadd8 + 0x30))(*(undefined2 *)(param_1 + 0xc));
      *(float *)(param_1 + 0x1b54) = *(float *)(param_1 + 0x1790) - unaff_ESI;
      *(float *)(param_1 + 7000) = *(float *)(param_1 + 0x1794) - unaff_ESI;
      *(float *)(param_1 + 0x1b5c) = *(float *)(param_1 + 0x1798) - unaff_ESI;
      *(float *)(param_1 + 0x1b60) = *(float *)(param_1 + 0x179c) + unaff_ESI;
      *(float *)(param_1 + 0x1b64) = *(float *)(param_1 + 0x17a0) + unaff_ESI;
      *(float *)(param_1 + 0x1b68) = *(float *)(param_1 + 0x17a4) + unaff_ESI;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1011f4e0(undefined4 *param_1)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  
  *param_1 = CNewParticleEffect::vftable;
  param_1[1] = CNewParticleEffect::vftable;
  param_1[2] = CNewParticleEffect::vftable;
  if ((((*(byte *)((int)param_1 + 0x1a3d) & 1) != 0) && (param_1[0x690] != -1)) &&
     (cVar3 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))(), puVar2 = PTR_DAT_104aa844,
     cVar3 != '\0')) {
    _DAT_10518e00 = FUN_10323720();
    _DAT_10518e04 = *(undefined4 *)(puVar2 + 0xc);
    iVar4 = FUN_102c7000(0x20);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_102c7020("ParticleSystem_Destroy");
    }
    FUN_102c8030("state",&DAT_10518e00);
    FUN_10248d50(0,uVar5);
    param_1[0x690] = 0xffffffff;
  }
  *(byte *)(param_1 + 0x68f) = *(byte *)(param_1 + 0x68f) & 0xbf;
  uVar1 = param_1[0x694];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_101180d0(param_1);
  }
  param_1[1] = IHandleEntity::vftable;
  FUN_1024d0c0();
  *param_1 = IParticleEffect::vftable;
  return;
}



void FUN_1011f610(void)

{
  FUN_1011fb70();
  return;
}



byte __fastcall FUN_1011f620(int param_1)

{
  return *(byte *)(param_1 + 0x1a3c) >> 7;
}



void __thiscall FUN_1011f630(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x1a3c) = *(byte *)(param_1 + 0x1a3c) & 0x7f | param_2 << 7;
  return;
}



int __fastcall FUN_1011f650(int param_1)

{
  return param_1 + 0x1a44;
}



void FUN_1011f660(void)

{
  FUN_10249d00();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_1011f670(int *param_1)

{
  undefined4 uVar1;
  
  if ((_DAT_10518e38 & 1) == 0) {
    _DAT_10518e38 = _DAT_10518e38 | 1;
  }
  FUN_102bc090(&DAT_10518e08);
  uVar1 = (**(code **)(*param_1 + 4))();
  FUN_102bb760(uVar1,3,&DAT_10518e08);
  return &DAT_10518e08;
}



int __fastcall FUN_1011f6c0(int param_1)

{
  return param_1 + 0x1a3c;
}



void FUN_1011f6d0(void)

{
  FUN_1024acc0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1011f6e0(int param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if (((*(byte *)(param_1 + 0x1a3d) & 1) != 0) && (*(int *)(param_1 + 0x1a40) != -1)) {
    cVar2 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar2 != '\0') {
      _DAT_10518e3c = *(undefined4 *)(param_1 + 0x1a40);
      _DAT_10518e40 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      _DAT_10518e44 = param_2;
      if (param_3 == (int *)0x0) {
        _DAT_10518e48 = 0xffffffff;
      }
      else {
        _DAT_10518e48 = (**(code **)(param_3[2] + 0x24))();
      }
      iVar3 = FUN_102c7000(0x20);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_102c7020("ParticleSystem_SetControlPointObject");
      }
      FUN_102c8030("state",&DAT_10518e3c);
      FUN_10248d50(0,uVar4);
    }
  }
  if (param_3 == (int *)0x0) {
    FUN_1011f030(param_2,0);
    return;
  }
  puVar1 = (undefined4 *)(param_1 + 0x1a54 + param_2 * 4);
  FUN_1011f030(param_2,puVar1);
  puVar5 = (undefined4 *)(**(code **)(*param_3 + 8))();
  *puVar1 = *puVar5;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1011f7d0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(byte *)(param_1 + 0x1a3d) & 1) != 0) && (*(int *)(param_1 + 0x1a40) != -1)) {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      if ((_DAT_10518e64 & 1) == 0) {
        _DAT_10518e64 = _DAT_10518e64 | 1;
      }
      _DAT_10518e4c = *(undefined4 *)(param_1 + 0x1a40);
      _DAT_10518e50 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      _DAT_10518e54 = param_2;
      _DAT_10518e58 = *param_3;
      _DAT_10518e5c = param_3[1];
      _DAT_10518e60 = param_3[2];
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("ParticleSystem_SetControlPointPosition");
      }
      FUN_102c8030("state",&DAT_10518e4c);
      FUN_10248d50(0,uVar3);
    }
  }
  FUN_1011efd0(param_2,param_3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1011f8b0(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    cVar2 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar2 != '\0') {
      *(byte *)(param_1 + 0x1a3d) = *(byte *)(param_1 + 0x1a3d) | 1;
      iVar3 = FUN_1011e290();
      _DAT_10518e68 = *(int *)(iVar3 + 0x108);
      *(int *)(iVar3 + 0x108) = _DAT_10518e68 + 1;
      *(int *)(param_1 + 0x1a40) = _DAT_10518e68;
      _DAT_10518e70 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      _DAT_10518e6c = FUN_102498a0();
      uVar1 = *(uint *)(param_1 + 0x1a50);
      if (((uVar1 == 0xffffffff) ||
          (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) ||
         (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0)) {
        _DAT_10518e74 = 0xffffffff;
      }
      else {
        iVar3 = FUN_101b1450();
        _DAT_10518e74 = (**(code **)(*(int *)(iVar3 + 8) + 0x24))();
      }
      iVar3 = FUN_102c7000(0x20);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_102c7020("ParticleSystem_Create");
      }
      FUN_102c8030("state",&DAT_10518e68);
      FUN_10248d50(0,uVar4);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1011f9b0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_c [12];
  
  if (((*(byte *)(param_1 + 0x1a3d) & 1) != 0) && (*(int *)(param_1 + 0x1a40) != -1)) {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = param_1 + param_2 * 0x44;
      FUN_102bbfb0(iVar2 + 0x80,iVar2 + 0x8c,auStack_c);
      if ((_DAT_10518e94 & 1) == 0) {
        _DAT_10518e94 = _DAT_10518e94 | 1;
      }
      _DAT_10518e78 = *(undefined4 *)(param_1 + 0x1a40);
      _DAT_10518e7c = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
      _DAT_10518e80 = param_2;
      FUN_102bcd10(auStack_c,&DAT_10518e84);
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("ParticleSystem_SetControlPointOrientation");
      }
      FUN_102c8030("state",&DAT_10518e78);
      FUN_10248d50(0,uVar3);
    }
  }
  return;
}



void FUN_1011faa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1011f070(param_1,param_2,param_3,param_4);
  FUN_1011f9b0(param_1);
  return;
}



void FUN_1011fad0(undefined4 param_1,undefined4 param_2)

{
  FUN_1011f110(param_1,param_2);
  FUN_1011f9b0(param_1);
  return;
}



void __thiscall FUN_1011fb00(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1a50);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    FUN_101179a0(param_1,param_2);
  }
  return;
}



undefined4 __thiscall FUN_1011fb70(undefined4 param_1,byte param_2)

{
  FUN_1011f4e0();
  if ((param_2 & 1) != 0) {
    FUN_10249980(param_1);
  }
  return param_1;
}



void __fastcall FUN_1011fb90(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x1a44) = 0;
  *(undefined4 *)(param_1 + 0x1a48) = 0;
  *(undefined4 *)(param_1 + 0x1a4c) = 0;
  *(byte *)(param_1 + 0x1a3d) = *(byte *)(param_1 + 0x1a3d) & 0xfc;
  *(undefined1 *)(param_1 + 0x1a3c) = 0xd0;
  *(undefined4 *)(param_1 + 0x1a40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1b70) = 0;
  iVar1 = param_1;
  FUN_1011e290(param_1);
  FUN_1011b260(iVar1);
  *(undefined4 *)(param_1 + 0x1b60) = 0xc9742400;
  *(undefined4 *)(param_1 + 0x1b64) = 0xc9742400;
  *(undefined4 *)(param_1 + 0x1b68) = 0xc9742400;
  *(undefined4 *)(param_1 + 0x1b54) = 0x49742400;
  *(undefined4 *)(param_1 + 7000) = 0x49742400;
  *(undefined4 *)(param_1 + 0x1b5c) = 0x49742400;
  *(undefined4 *)(param_1 + 0x1790) = 0x49742400;
  *(undefined4 *)(param_1 + 0x1794) = 0x49742400;
  *(undefined4 *)(param_1 + 0x1798) = 0x49742400;
  *(undefined4 *)(param_1 + 0x179c) = 0xc9742400;
  *(undefined4 *)(param_1 + 0x17a0) = 0xc9742400;
  *(undefined4 *)(param_1 + 0x17a4) = 0xc9742400;
  *(undefined4 *)(param_1 + 0x1a38) = 0;
  *(undefined4 *)(param_1 + 0x1b6c) = 0xffffffff;
  FUN_1011f8b0();
  return;
}



void __thiscall FUN_1011fc50(int param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x1a3d);
  if ((param_2 != (bVar1 & 1)) &&
     (bVar1 = (bVar1 ^ param_2) & 1 ^ bVar1, *(byte *)(param_1 + 0x1a3d) = bVar1, (bVar1 & 1) != 0))
  {
    FUN_1011f8b0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_1011fc90(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float10 fVar10;
  int *unaff_retaddr;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  undefined1 auStack_3e [6];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  piStack_60 = (int *)0x1011fcb3;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CNewParticleEffect::DrawModel",0,
             "Particle/Effect_Rendering",false,4);
  iVar4 = *param_1;
  (**(code **)(*DAT_104f319c + 0x1f0))();
  cVar3 = (**(code **)(iVar4 + 0xb4))();
  if (cVar3 != '\0') {
    iVar4 = 0;
    if ((_DAT_105187c4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar4 + 3) * 0x10 + DAT_105187cc) != 0) {
      piVar5 = (int *)FUN_101c1910();
      cVar3 = (**(code **)(*piVar5 + 0x38))();
      if (cVar3 != '\0') {
        FUN_1011e290();
        cVar3 = FUN_10118bb0();
        if (cVar3 != '\0') {
          if (((uint)unaff_retaddr & 0x40000000) != 0) {
            CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
            return 0;
          }
          FUN_1001e8b0();
          (**(code **)(*unaff_retaddr + 0x24c))();
          iVar4 = param_1[0x12];
          piStack_60 = param_1 + 0x5e5;
          piStack_64 = param_1 + 0x5e2;
          piStack_68 = (int *)0x1011fd9e;
          fVar10 = (float10)FUN_102bdd30();
          if (((float10)*(float *)(iVar4 + 0x218) * (float10)*(float *)(iVar4 + 0x218) < fVar10) &&
             (*(char *)(param_1[0x12] + 0x201) == '\0')) {
LAB_1011fe70:
            FUN_1001e770();
            CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
            return 0;
          }
          if ((((uint)unaff_retaddr & 0x80000000) == 0) &&
             ((cVar3 = FUN_10249d10(), cVar3 != '\0' && (*(char *)(param_1[0x12] + 0x202) != '\0')))
             ) {
            piStack_60 = (int *)0x1011fe01;
            FUN_1024eba0();
          }
          else {
            (**(code **)(*DAT_104f31a8 + 0x6c))();
            piStack_60 = (int *)0x1011fe1f;
            iVar4 = FUN_100a23f0();
            if (iVar4 != 0) {
              iVar1 = param_1[0x12];
              iVar2 = *(int *)(iVar1 + 0x224);
              if ((iVar2 != -1) && (iVar2 <= param_1[0x5e8])) {
                piStack_60 = (int *)0x1011fe48;
                cVar3 = FUN_100199e0();
                if (cVar3 != '\0') goto LAB_1011fe70;
              }
              iVar1 = *(int *)(iVar1 + 0x228);
              if ((iVar1 != -1) && (iVar1 <= param_1[0x5e8])) {
                piStack_60 = (int *)0x1011fe6c;
                cVar3 = FUN_10012a80();
                if (cVar3 != '\0') goto LAB_1011fe70;
              }
            }
            piStack_60 = (int *)0x1011fea0;
            (**(code **)(*unaff_retaddr + 0x50))();
            piStack_60 = (int *)0x1011fea9;
            (**(code **)(*unaff_retaddr + 0x54))();
            piStack_60 = (int *)0x1011feb2;
            uVar6 = (**(code **)(*unaff_retaddr + 0x7c))();
            if (((uint)unaff_retaddr & 0x80000000) == 0) {
              piStack_64 = (int *)(uVar6 & 0xffffff00);
            }
            else {
              piStack_60 = (int *)0x1011fec2;
              piStack_64 = (int *)(**(code **)(*param_1 + 0xa4))();
            }
            piStack_68 = unaff_retaddr;
            piStack_60 = (int *)iVar4;
            FUN_1024bb70();
            piStack_60 = (int *)0xa;
            piStack_64 = (int *)0x1011fedc;
            (**(code **)(*unaff_retaddr + 0x50))();
            piStack_64 = (int *)0x1011fee5;
            (**(code **)(*unaff_retaddr + 0x58))();
          }
          iVar4 = 0;
          if ((_DAT_1051892c & 0x200) != 0) {
            iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(int *)((iVar4 + 3) * 0x10 + DAT_10518934) != 0) {
            pfVar7 = (float *)(**(code **)(*param_1 + 4))();
            fStack_20 = (float)param_1[0x5e2] - *pfVar7;
            fStack_1c = (float)param_1[0x5e3] - pfVar7[1];
            fStack_18 = (float)param_1[0x5e4] - pfVar7[2];
            fStack_2c = (float)param_1[0x5e5] - *pfVar7;
            fStack_28 = (float)param_1[0x5e6] - pfVar7[1];
            fStack_24 = (float)param_1[0x5e7] - pfVar7[2];
            if ((*(byte *)(param_1 + 0x68d) & 0x20) == 0) {
              uVar9 = 0;
              piVar5 = (int *)0xff;
            }
            else {
              uVar9 = 0xff;
              piVar5 = (int *)0x0;
            }
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            piStack_60 = (int *)0x10;
            piStack_64 = (int *)0x0;
            piStack_68 = piVar5;
            (**(code **)(*DAT_104f31ac + 4))(auStack_3e + -6,&fStack_20,&fStack_2c,&uStack_38,uVar9)
            ;
            iVar4 = *DAT_104f31ac;
            uVar8 = (**(code **)(param_1[-2] + 0x2c))(param_1[0xc]);
            (**(code **)(iVar4 + 0x40))
                      (DAT_104f31ac,&piStack_68,0,0,uVar9,piVar5,0,0x40,"%s:(%d)",uVar8);
          }
          FUN_1001e770();
          CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
          return 1;
        }
      }
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 0;
}



undefined4 * __thiscall FUN_10120040(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = IParticleEffect::vftable;
  FUN_1024d5c0();
  param_1[2] = IClientRenderable::vftable;
  param_1[1] = CDefaultClientRenderable::vftable;
  param_1[2] = CDefaultClientRenderable::vftable;
  *(undefined2 *)(param_1 + 3) = 0xffff;
  uVar2 = 0xffffffff;
  *param_1 = CNewParticleEffect::vftable;
  param_1[1] = CNewParticleEffect::vftable;
  param_1[2] = CNewParticleEffect::vftable;
  param_1[0x694] = 0xffffffff;
  puVar3 = param_1 + 0x695;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  if (param_2 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
    uVar2 = *puVar3;
  }
  param_1[0x694] = uVar2;
  if (DAT_10562cf4 != (int *)0x0) {
    iVar4 = *DAT_10562cf4;
    uVar2 = FUN_102498a0();
    cVar1 = (**(code **)(iVar4 + 0x24))(3,uVar2);
    if (cVar1 == '\0') {
      param_3 = FUN_1024db50("error");
    }
  }
  FUN_1024e950(param_3);
  FUN_1011fb90();
  return param_1;
}



undefined4 * __thiscall FUN_10120110(undefined4 *param_1,int *param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = IParticleEffect::vftable;
  FUN_1024d5c0();
  param_1[2] = IClientRenderable::vftable;
  param_1[1] = CDefaultClientRenderable::vftable;
  param_1[2] = CDefaultClientRenderable::vftable;
  *(undefined2 *)(param_1 + 3) = 0xffff;
  uVar2 = 0xffffffff;
  *param_1 = CNewParticleEffect::vftable;
  param_1[1] = CNewParticleEffect::vftable;
  param_1[2] = CNewParticleEffect::vftable;
  param_1[0x694] = 0xffffffff;
  puVar3 = param_1 + 0x695;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  if (param_2 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
    uVar2 = *puVar3;
  }
  param_1[0x694] = uVar2;
  if (DAT_10562cf4 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_10562cf4 + 0x24))(3,param_3);
    if (cVar1 == '\0') {
      param_3 = "error";
    }
  }
  FUN_1024e9b0(param_3);
  FUN_1011fb90();
  return param_1;
}



char * __thiscall FUN_101201c0(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_1011f190(0,1,1);
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    return (char *)0x0;
  }
  uVar3 = *(uint *)(param_1 + 0x1a50);
  if ((uVar3 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
  }
  FUN_1007aee0(&param_2,uVar7,param_2,param_2);
  pcVar5 = param_2;
  if (*(int *)(param_2 + 0x50) == 0) {
    FUN_1003f370();
  }
  else {
    iVar9 = 0;
    param_2 = (char *)(-0xa8 - param_1);
    puVar10 = (undefined4 *)(param_1 + 0xa8);
    do {
      uVar11 = __allshl();
      if (((uint)uVar11 & *(uint *)(param_1 + 0x19c8)) != 0 ||
          ((uint)((ulonglong)uVar11 >> 0x20) & *(uint *)(param_1 + 0x19cc)) != 0) {
        FUN_1011f7d0(iVar9,puVar10 + -0x10);
        iVar1 = param_1 + 0x10;
        local_c = *(undefined4 *)((int)puVar10 + iVar1 + (int)param_2 + 0x70);
        iVar4 = iVar1 + (int)param_2;
        local_8 = *(undefined4 *)((int)puVar10 + iVar4 + 0x74);
        puVar8 = (undefined4 *)((int)puVar10 + iVar1 + (-0x20 - param_1));
        local_4 = *(undefined4 *)((int)puVar10 + iVar4 + 0x78);
        local_18 = *puVar8;
        local_14 = puVar8[1];
        local_10 = puVar8[2];
        local_24 = *(undefined4 *)((int)puVar10 + iVar4 + 0x7c);
        local_20 = *(undefined4 *)((int)puVar10 + iVar4 + 0x80);
        local_1c = *(undefined4 *)((int)puVar10 + iVar4 + 0x84);
        FUN_1011f070(iVar9,&local_c,&local_18,&local_24);
        FUN_1011f9b0(iVar9);
        FUN_1007ab60(iVar9,*puVar10);
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x11;
    } while (iVar9 < 0x40);
    uVar3 = *(uint *)(param_1 + 0x1a50);
    if (((uVar3 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) == uVar3 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) != 0)) {
      FUN_10117910(param_1,pcVar5);
    }
    piVar2 = (int *)(pcVar5 + 0x1b70);
    *piVar2 = *piVar2 + -1;
    if (((*piVar2 == 0) && ((pcVar5[0x1a3c] & 0x40U) != 0)) &&
       (cVar6 = FUN_1024c230(), cVar6 != '\0')) {
      pcVar5[0x1a3c] = pcVar5[0x1a3c] | 2;
      return pcVar5;
    }
  }
  return pcVar5;
}



void __thiscall FUN_101203e0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & 0xfffffffd;
    return;
  }
  *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | 2;
  return;
}



void __fastcall FUN_10120400(int param_1)

{
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
  return;
}



int __fastcall FUN_10120410(int param_1)

{
  return param_1 + 0xe0;
}



void __fastcall FUN_10120420(undefined4 *param_1)

{
  if ((*(byte *)(param_1 + 0x3b) & 2) != 0) {
    (**(code **)*param_1)(1);
  }
  return;
}



void FUN_10120440(undefined4 param_1)

{
  FUN_10118e30(param_1);
  return;
}



void FUN_10120460(void)

{
  FUN_1011e5a0();
  return;
}



void __thiscall FUN_10120470(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xfc) = param_2;
  *(undefined4 *)(param_1 + 0x100) = param_3;
  return;
}



float10 FUN_10120490(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)*(byte *)(param_1 + 0x33) * (float10)0.003921569;
  return ((float10)*(byte *)(param_1 + 0x34) * (float10)0.003921569 - fVar1) *
         ((float10)*(float *)(param_1 + 0x2c) / (float10)*(float *)(param_1 + 0x28)) + fVar1;
}



float10 FUN_101204d0(int param_1)

{
  return ((float10)*(byte *)(param_1 + 0x36) - (float10)*(byte *)(param_1 + 0x35)) *
         ((float10)*(float *)(param_1 + 0x2c) / (float10)*(float *)(param_1 + 0x28)) +
         (float10)*(byte *)(param_1 + 0x35);
}



void FUN_10120500(int param_1,float param_2)

{
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x38) * param_2 + *(float *)(param_1 + 0x24);
  return;
}



void FUN_10120520(void)

{
  FUN_10119210();
  return;
}



void __thiscall FUN_10120540(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x104) = param_2;
  return;
}



undefined4 * __thiscall FUN_10120550(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_1 + 2;
  *param_1 = CParticleEffect::vftable;
  FUN_1011c650();
  param_1[1] = param_2;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 2;
  param_1[0x3d] = 0xffffffff;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 1;
  puVar2 = param_1;
  FUN_1011e290(puVar1,param_1);
  FUN_1011da40(puVar1,puVar2);
  return param_1;
}



void __fastcall FUN_101205c0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = CParticleEffect::vftable;
  param_1[0x3b] = 0;
  if (param_1[0x3d] != -1) {
    cVar1 = (**(code **)(*(int *)PTR_DAT_104c2e4c + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("OldParticleSystem_Destroy");
      }
      FUN_102c7fa0(&DAT_10372600,param_1[0x3d]);
      FUN_102c8010(&DAT_1039e8a0,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
      FUN_10248d50(0,uVar3);
      param_1[0x3d] = 0xffffffff;
    }
  }
  FUN_1011d660();
  *param_1 = IParticleEffect::vftable;
  return;
}



void FUN_10120670(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_1011e100(param_1,param_2);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0xc) = *param_3;
  *(undefined4 *)(iVar1 + 0x10) = param_3[1];
  *(undefined4 *)(iVar1 + 0x14) = param_3[2];
  return;
}



undefined4 * __thiscall FUN_101206b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_10120550(param_2);
  param_1[0x3f] = 0x41800000;
  *param_1 = CSimpleEmitter::vftable;
  param_1[0x41] = 0xffffffff;
  param_1[0x40] = 0x42800000;
  return param_1;
}



void __fastcall FUN_101206f0(undefined4 *param_1)

{
  *param_1 = CSimpleEmitter::vftable;
  FUN_101205c0();
  return;
}



int FUN_10120700(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1011e100(0x3c,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  *(undefined4 *)(iVar1 + 0x10) = param_2[1];
  *(undefined4 *)(iVar1 + 0x14) = param_2[2];
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  *(undefined4 *)(iVar1 + 0x10) = param_2[1];
  *(undefined4 *)(iVar1 + 0x14) = param_2[2];
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined1 *)(iVar1 + 0x34) = 0xff;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined1 *)(iVar1 + 0x33) = 0xff;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined1 *)(iVar1 + 0x32) = 0;
  *(undefined4 *)(iVar1 + 0x28) = param_3;
  *(undefined1 *)(iVar1 + 0x31) = 0;
  *(undefined1 *)(iVar1 + 0x30) = 0;
  *(undefined1 *)(iVar1 + 0x36) = param_4;
  *(undefined1 *)(iVar1 + 0x35) = param_4;
  *(undefined1 *)(iVar1 + 0x37) = 0;
  return iVar1;
}



void FUN_10120780(int param_1,float param_2)

{
  float local_c;
  float local_8;
  
  if ((*(byte *)(param_1 + 0x37) & 1) != 0) {
    FUN_100c9740(&local_c,param_1 + 0xc);
    if (local_c <= *(float *)(param_1 + 0x18)) {
      if ((local_c < *(float *)(param_1 + 0x18)) &&
         (*(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) - param_2 * 50.0,
         *(float *)(param_1 + 0x18) < local_c)) {
        *(float *)(param_1 + 0x18) = local_c;
      }
    }
    else {
      *(float *)(param_1 + 0x18) = param_2 * 50.0 + *(float *)(param_1 + 0x18);
      if (local_c < *(float *)(param_1 + 0x18)) {
        *(float *)(param_1 + 0x18) = local_c;
      }
    }
    if (local_8 <= *(float *)(param_1 + 0x1c)) {
      if ((local_8 < *(float *)(param_1 + 0x1c)) &&
         (*(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) - param_2 * 50.0,
         *(float *)(param_1 + 0x1c) < local_8)) {
        *(float *)(param_1 + 0x1c) = local_8;
        return;
      }
    }
    else {
      *(float *)(param_1 + 0x1c) = param_2 * 50.0 + *(float *)(param_1 + 0x1c);
      if (local_8 < *(float *)(param_1 + 0x1c)) {
        *(float *)(param_1 + 0x1c) = local_8;
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10120870(float *param_1,int param_2)

{
  byte bVar1;
  float fVar2;
  
  if ((_DAT_10518ec8 & 1) == 0) {
    _DAT_10518ec8 = _DAT_10518ec8 | 1;
  }
  DAT_10518ebc = (float)*(byte *)(param_2 + 0x30) * 0.003921569;
  fVar2 = (float)*(byte *)(param_2 + 0x31) * 0.003921569;
  bVar1 = *(byte *)(param_2 + 0x32);
  DAT_10518ec0 = fVar2;
  *param_1 = DAT_10518ebc;
  DAT_10518ec4 = (float)bVar1 * 0.003921569;
  param_1[1] = fVar2;
  param_1[2] = DAT_10518ec4;
  return;
}



void FUN_101208f0(int param_1,float param_2)

{
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar2 = (float *)(param_1 + 0x18);
  fVar3 = (float10)(*(code *)PTR_FUN_104d4da8)();
  fVar1 = (float)(fVar3 - (float10)param_2 * (float10)12.0);
  FUN_10057700(0xbe000000,0x3e000000);
  *pfVar2 = *pfVar2 + fStack_c;
  *(float *)(param_1 + 0x1c) = fStack_8 + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0x20) = fStack_4 + *(float *)(param_1 + 0x20);
  (*(code *)PTR_FUN_104d4da8)();
  *pfVar2 = *pfVar2 * fVar1;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * fVar1;
  *(float *)(param_1 + 0x20) = fVar1 * *(float *)(param_1 + 0x20);
  return;
}



undefined4 FUN_10120980(undefined4 param_1,undefined4 param_2)

{
  FUN_10120870(param_1,param_2);
  return param_1;
}



void __fastcall FUN_101209a0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0xf8);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && ((*(byte *)(param_1 + 0xec) & 2) != 0)) &&
     (iVar2 = FUN_10118b70(), iVar2 == 0)) {
    *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 1;
  }
  return;
}



void __fastcall FUN_101209d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10118b70();
  if ((((iVar1 == 0) && (*(int *)(param_1 + 0xf8) == 0)) && ((*(uint *)(param_1 + 0xec) & 2) != 0))
     && ((*(uint *)(param_1 + 0xec) & 4) == 0)) {
    *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 1;
  }
  return;
}



void __thiscall FUN_10120a10(int param_1,undefined4 *param_2)

{
  char cVar1;
  
  if ((*(byte *)(param_1 + 0x9c) & 8) == 0) {
    *(undefined4 *)(param_1 + 0xe0) = *param_2;
    *(undefined4 *)(param_1 + 0xe4) = param_2[1];
    *(undefined4 *)(param_1 + 0xe8) = param_2[2];
    return;
  }
  cVar1 = FUN_10118fd0(param_2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0xe0) = *param_2;
    *(undefined4 *)(param_1 + 0xe4) = param_2[1];
    *(undefined4 *)(param_1 + 0xe8) = param_2[2];
  }
  return;
}



void __thiscall FUN_10120a70(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_4;
  
  if ((param_1[0x41] == -1) ||
     (iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))(), param_1[0x41] == iVar2)) {
    *(undefined1 *)(param_2 + 0x2028) = 1;
    iVar2 = *(int *)(*(int *)(param_2 + 4) + 8);
    *(int *)(param_2 + 0x2024) = iVar2;
    if (iVar2 != *(int *)(param_2 + 4) + 4) {
      **(undefined4 **)(param_2 + 8) = *(undefined4 *)(iVar2 + 8);
      iVar2 = *(int *)(param_2 + 0x2024);
      while (iVar2 != 0) {
        iVar3 = FUN_1011e290();
        fStack_18 = *(float *)(iVar3 + 0x60) * *(float *)(iVar2 + 0xc) +
                    *(float *)(iVar3 + 0x68) * *(float *)(iVar2 + 0x14) +
                    *(float *)(iVar3 + 100) * *(float *)(iVar2 + 0x10) + *(float *)(iVar3 + 0x6c);
        fStack_14 = *(float *)(iVar3 + 0x78) * *(float *)(iVar2 + 0x14) +
                    *(float *)(iVar3 + 0x74) * *(float *)(iVar2 + 0x10) +
                    *(float *)(iVar3 + 0x70) * *(float *)(iVar2 + 0xc) + *(float *)(iVar3 + 0x7c);
        fStack_10 = *(float *)(iVar3 + 0x88) * *(float *)(iVar2 + 0x14) +
                    *(float *)(iVar3 + 0x84) * *(float *)(iVar2 + 0x10) +
                    *(float *)(iVar3 + 0x80) * *(float *)(iVar2 + 0xc) + *(float *)(iVar3 + 0x8c);
        iVar3 = FUN_10323720();
        uVar1 = *(undefined4 *)(param_2 + 8);
        fVar5 = (float10)(**(code **)(*param_1 + 0x38))(iVar2,*(undefined4 *)(iVar2 + 0x24));
        fVar5 = (float10)(**(code **)(*param_1 + 0x34))(iVar2,(float)fVar5);
        uVar4 = (**(code **)(*param_1 + 0x44))(&fStack_14,iVar2,(float)(fVar5 * (float10)fStack_4));
        FUN_100748e0(uVar1,&fStack_18,uVar4);
        iVar2 = FUN_10069d60((float)iVar3);
      }
    }
  }
  return;
}



undefined4 * __thiscall FUN_10120c00(undefined4 *param_1,byte param_2)

{
  *param_1 = CSimpleEmitter::vftable;
  FUN_101205c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * FUN_10120c30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_10120550(param_2);
    puVar1[0x3f] = 0x41800000;
    *puVar1 = CSimpleEmitter::vftable;
    puVar1[0x41] = 0xffffffff;
    puVar1[0x40] = 0x42800000;
  }
  puVar1[0x3b] = puVar1[0x3b] | 2;
  *param_1 = 0;
  FUN_10068320(puVar1);
  return param_1;
}



undefined4 * FUN_10120ca0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_10120550(param_2);
    puVar1[0x3f] = 0x41800000;
    puVar1[0x41] = 0xffffffff;
    *puVar1 = CEmberEffect::vftable;
    puVar1[0x40] = 0x42800000;
  }
  puVar1[0x3b] = puVar1[0x3b] | 2;
  *param_1 = 0;
  FUN_10068320(puVar1);
  return param_1;
}



undefined4 * FUN_10120d10(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(0x118);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_10120550(param_2);
    puVar1[0x3f] = 0x41800000;
    puVar1[0x41] = 0xffffffff;
    *puVar1 = CFireSmokeEffect::vftable;
    puVar1[0x40] = 0x42800000;
  }
  puVar1[0x3b] = puVar1[0x3b] | 2;
  *param_1 = 0;
  FUN_10068320(puVar1);
  return param_1;
}



undefined4 * FUN_10120d80(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_10120550(param_2);
    puVar1[0x3f] = 0x41800000;
    puVar1[0x41] = 0xffffffff;
    *puVar1 = CFireParticle::vftable;
    puVar1[0x40] = 0x42800000;
  }
  puVar1[0x3b] = puVar1[0x3b] | 2;
  *param_1 = 0;
  FUN_10068320(puVar1);
  return param_1;
}



undefined4 FUN_10120e60(char *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = __stricmp((&PTR_s_PRECIPITATION_104b03e0)[uVar2 * 2],param_1);
    if (iVar1 == 0) {
      return (&DAT_104b03e4)[uVar2 * 2];
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 2);
  return 0;
}



undefined4 FUN_10120ea0(char *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = __stricmp((&PTR_DAT_104b03f0)[uVar2 * 2],param_1);
    if (iVar1 == 0) {
      return (&DAT_104b03f4)[uVar2 * 2];
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  return 0;
}



undefined4 * FUN_10120ee0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  uVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\particlesystemquery.cpp",0x27b,
               uVar2);
  piVar3 = (int *)FUN_100579a0();
  uVar1 = DAT_1056cff8;
  uVar2 = DAT_1056cff4;
  if (piVar3 == (int *)0x0) {
    *param_1 = DAT_1056cff0;
    param_1[1] = uVar2;
    param_1[2] = uVar1;
    FUN_100992b0();
    return param_1;
  }
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x10c))();
  uVar2 = puVar4[1];
  uVar1 = puVar4[2];
  *param_1 = *puVar4;
  param_1[1] = uVar2;
  param_1[2] = uVar1;
  FUN_100992b0();
  return param_1;
}



undefined4 * FUN_10120f80(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\particlesystemquery.cpp",0x2a8,
               uVar2);
  puVar3 = (undefined4 *)FUN_10173680();
  uVar2 = puVar3[1];
  uVar1 = puVar3[2];
  *param_1 = *puVar3;
  param_1[1] = uVar2;
  param_1[2] = uVar1;
  FUN_100992b0();
  return param_1;
}



void FUN_10120fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(*DAT_104f31ac + 0xc))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



undefined1 FUN_10121020(void)

{
  return 1;
}



undefined4 FUN_10121030(void)

{
  return 0;
}



void FUN_10121040(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = DAT_1056cff0;
  param_1[1] = DAT_1056cff4;
  param_1[2] = DAT_1056cff8;
  *param_2 = DAT_1056cff0;
  param_2[1] = DAT_1056cff4;
  param_2[2] = DAT_1056cff8;
  *param_3 = DAT_1056cff0;
  param_3[1] = DAT_1056cff4;
  param_3[2] = DAT_1056cff8;
  return;
}



void FUN_101210a0(float param_1,undefined1 *param_2)

{
  char cVar1;
  DWORD DVar2;
  DWORD DVar3;
  float fVar4;
  float fStack_10;
  undefined1 auStack_c [4];
  undefined1 uStack_8;
  undefined1 *puStack_4;
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x68))();
  if (cVar1 == '\0') {
    *param_2 = 0xff;
    param_2[1] = 0xff;
    param_2[2] = 0xff;
    param_2[3] = 0xff;
    return;
  }
  DVar2 = GetCurrentThreadId();
  if (DVar2 != DAT_10518edc) {
    DVar3 = 0;
    LOCK();
    if (DAT_10518edc == 0) {
      DAT_10518edc = DVar2;
    }
    else {
      DVar3 = DAT_10518edc;
    }
    UNLOCK();
    if (DVar3 != 0) {
      CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_10518edc,DVar2,0);
      goto LAB_101210f5;
    }
  }
  DAT_10518ee0 = DAT_10518ee0 + 1;
LAB_101210f5:
  fVar4 = 1.4013e-45;
  (**(code **)(*DAT_104f319c + 4))(auStack_c);
  DAT_10518ee0 = DAT_10518ee0 + -1;
  if (DAT_10518ee0 == 0) {
    LOCK();
    DAT_10518edc = 0;
    UNLOCK();
  }
  puStack_4[3] = 0;
  *puStack_4 = (char)(int)ROUND(param_1 * 255.0);
  uStack_8 = (undefined1)(int)ROUND(fVar4 * 255.0);
  puStack_4[1] = uStack_8;
  uStack_8 = (undefined1)(int)ROUND(fStack_10 * 255.0);
  puStack_4[2] = uStack_8;
  return;
}



void FUN_101211d0(undefined4 param_1)

{
  char cVar1;
  DWORD DVar2;
  DWORD DVar3;
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x68))();
  if (cVar1 == '\0') {
    return;
  }
  DVar2 = GetCurrentThreadId();
  if (DVar2 != DAT_10518edc) {
    DVar3 = 0;
    LOCK();
    if (DAT_10518edc == 0) {
      DAT_10518edc = DVar2;
    }
    else {
      DVar3 = DAT_10518edc;
    }
    UNLOCK();
    if (DVar3 != 0) {
      CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_10518edc,DVar2,0);
      goto LAB_1012121e;
    }
  }
  DAT_10518ee0 = DAT_10518ee0 + 1;
LAB_1012121e:
  (**(code **)(*DAT_104f31a0 + 0x50))(param_1);
  DAT_10518ee0 = DAT_10518ee0 + -1;
  if (DAT_10518ee0 == 0) {
    LOCK();
    DAT_10518edc = 0;
    UNLOCK();
  }
  return;
}



int FUN_10121250(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  DWORD DVar4;
  DWORD DVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int local_258;
  int iStack_254;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  int aiStack_230 [12];
  undefined4 auStack_200 [128];
  
  local_258 = 0;
  DVar4 = GetCurrentThreadId();
  if (DVar4 != DAT_10518ee4) {
    DVar5 = 0;
    LOCK();
    if (DAT_10518ee4 == 0) {
      DAT_10518ee4 = DVar4;
    }
    else {
      DVar5 = DAT_10518ee4;
    }
    UNLOCK();
    if (DVar5 != 0) {
      CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_10518ee4,DVar4,0);
      goto LAB_1012129a;
    }
  }
  DAT_10518ee8 = DAT_10518ee8 + 1;
LAB_1012129a:
  puVar1 = *(uint **)(param_1 + 0x94 + param_2 * 0x44);
  if ((((puVar1 != (uint *)0x0) && (uVar2 = *puVar1, uVar2 != 0xffffffff)) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
     (piVar13 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4), piVar13 != (int *)0x0)) {
    iVar6 = (**(code **)(*piVar13 + 0x9c))();
    if ((iVar6 != 0) && (cVar3 = FUN_100338b0(auStack_200), cVar3 != '\0')) {
      iVar8 = *DAT_104f31b8;
      uVar7 = (**(code **)(*(int *)(iVar6 + 4) + 0x28))();
      iVar6 = (**(code **)(iVar8 + 0x70))(uVar7);
      if (iVar6 != 0) {
        iVar8 = FUN_1002ff80();
        iVar6 = *(int *)(iVar6 + 0xb0) + iVar8 * 0xc + iVar6;
        if (iVar6 != 0) {
          local_258 = *(int *)(iVar6 + 4);
          if (param_3 < local_258) {
            local_258 = param_3;
          }
          iVar8 = 0;
          if (3 < local_258) {
            iStack_254 = (local_258 - 4U >> 2) + 1;
            iVar12 = 0;
            piVar9 = param_4 + 2;
            iVar8 = iStack_254 * 4;
            do {
              iVar10 = *(int *)(iVar6 + 8) + iVar12;
              piVar11 = (int *)(iVar10 + iVar6);
              piVar9[-2] = *(int *)(iVar10 + 8 + iVar6);
              piVar9[-1] = piVar11[3];
              *piVar9 = piVar11[4];
              piVar9[1] = piVar11[5];
              piVar9[2] = piVar11[6];
              piVar9[3] = piVar11[7];
              piVar11 = (int *)auStack_200[*piVar11];
              piVar14 = piVar9 + 4;
              for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
                *piVar14 = *piVar11;
                piVar11 = piVar11 + 1;
                piVar14 = piVar14 + 1;
              }
              piVar11 = (int *)(*(int *)(iVar6 + 8) + iVar12 + 0x44 + iVar6);
              piVar9[0x10] = piVar11[2];
              piVar9[0x11] = piVar11[3];
              piVar9[0x12] = piVar11[4];
              piVar9[0x13] = piVar11[5];
              piVar9[0x14] = piVar11[6];
              piVar9[0x15] = piVar11[7];
              piVar11 = (int *)auStack_200[*piVar11];
              piVar14 = piVar9 + 0x16;
              for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
                *piVar14 = *piVar11;
                piVar11 = piVar11 + 1;
                piVar14 = piVar14 + 1;
              }
              piVar11 = (int *)(*(int *)(iVar6 + 8) + iVar12 + 0xcc + -0x44 + iVar6);
              piVar9[0x22] = piVar11[2];
              piVar9[0x23] = piVar11[3];
              piVar9[0x24] = piVar11[4];
              piVar9[0x25] = piVar11[5];
              piVar9[0x26] = piVar11[6];
              piVar9[0x27] = piVar11[7];
              piVar11 = (int *)auStack_200[*piVar11];
              piVar14 = piVar9 + 0x28;
              for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
                *piVar14 = *piVar11;
                piVar11 = piVar11 + 1;
                piVar14 = piVar14 + 1;
              }
              piVar11 = (int *)(*(int *)(iVar6 + 8) + iVar12 + 0xcc + iVar6);
              piVar9[0x34] = piVar11[2];
              piVar9[0x35] = piVar11[3];
              piVar9[0x36] = piVar11[4];
              piVar9[0x37] = piVar11[5];
              piVar9[0x38] = piVar11[6];
              piVar9[0x39] = piVar11[7];
              piVar11 = (int *)auStack_200[*piVar11];
              piVar14 = piVar9 + 0x3a;
              for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
                *piVar14 = *piVar11;
                piVar11 = piVar11 + 1;
                piVar14 = piVar14 + 1;
              }
              iVar12 = iVar12 + 0x110;
              piVar9 = piVar9 + 0x48;
              iStack_254 = iStack_254 + -1;
            } while (iStack_254 != 0);
          }
          if (iVar8 < local_258) {
            iVar12 = iVar8 * 0x44;
            iStack_254 = local_258 - iVar8;
            piVar9 = param_4 + iVar8 * 0x12 + 2;
            do {
              iVar8 = *(int *)(iVar6 + 8) + iVar12;
              piVar11 = (int *)(iVar8 + iVar6);
              piVar9[-2] = *(int *)(iVar8 + 8 + iVar6);
              piVar9[-1] = piVar11[3];
              iVar12 = iVar12 + 0x44;
              iStack_254 = iStack_254 + -1;
              *piVar9 = piVar11[4];
              piVar9[1] = piVar11[5];
              piVar9[2] = piVar11[6];
              piVar9[3] = piVar11[7];
              piVar11 = (int *)auStack_200[*piVar11];
              piVar14 = piVar9 + 4;
              for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                *piVar14 = *piVar11;
                piVar11 = piVar11 + 1;
                piVar14 = piVar14 + 1;
              }
              piVar9 = piVar9 + 0x12;
            } while (iStack_254 != 0);
          }
        }
      }
    }
    cVar3 = FUN_10040b30();
    if (cVar3 != '\0') {
      (**(code **)(piVar13[1] + 0x54))(&uStack_23c,&uStack_248);
      FUN_100444a0();
      piVar13 = piVar13 + 0xaf;
      piVar9 = aiStack_230;
      for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar9 = *piVar13;
        piVar13 = piVar13 + 1;
        piVar9 = piVar9 + 1;
      }
      *param_4 = uStack_23c;
      param_4[1] = uStack_238;
      param_4[2] = uStack_234;
      param_4[3] = uStack_248;
      param_4[4] = uStack_244;
      param_4[5] = uStack_240;
      piVar13 = aiStack_230;
      piVar9 = param_4 + 6;
      for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar9 = *piVar13;
        piVar13 = piVar13 + 1;
        piVar9 = piVar9 + 1;
      }
      local_258 = 1;
    }
  }
  DAT_10518ee8 = DAT_10518ee8 + -1;
  if (DAT_10518ee8 == 0) {
    LOCK();
    DAT_10518ee4 = 0;
    UNLOCK();
  }
  return local_258;
}



void FUN_10121620(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\particlesystemquery.cpp",0x28d,
               uVar1);
  iVar2 = FUN_100579a0();
  if (iVar2 == 0) {
    *param_1 = DAT_1056cff0;
    param_1[1] = DAT_1056cff4;
    param_1[2] = DAT_1056cff8;
    *param_2 = DAT_1056cff0;
    param_2[1] = DAT_1056cff4;
    param_2[2] = DAT_1056cff8;
    *param_3 = DAT_1056cff0;
    param_3[1] = DAT_1056cff4;
    param_3[2] = DAT_1056cff8;
    FUN_100992b0();
    return;
  }
  FUN_1001a030(param_1,param_2,param_3);
  FUN_100992b0();
  return;
}



float10 FUN_101216e0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  uVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\shared\\particlesystemquery.cpp",0x2b5,
               uVar1);
  uStack_38 = *param_2;
  uStack_20 = 1;
  uStack_34 = param_2[1];
  uStack_1f = 0;
  uStack_30 = param_2[2];
  uStack_2c = param_3;
  uStack_28 = 0x3f800000;
  uStack_24 = 0x3d800000;
  fVar2 = (float10)FUN_1007df00(&uStack_38,param_1);
  if (fVar2 < (float10)0) {
    FUN_100992b0();
    return (float10)(float)(float10)0;
  }
  FUN_100992b0();
  return (float10)(float)fVar2;
}



undefined1 FUN_10121790(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 local_c0 [88];
  undefined1 local_68 [39];
  undefined1 uStack_41;
  
  if (param_2 == 0) {
    return 1;
  }
  FUN_10010a40(param_3,param_3);
  (**(code **)(*DAT_104f31e0 + 8))(local_c0,0xffffffff,param_2,local_68);
  return uStack_41;
}



void FUN_101217f0(int param_1,int param_2,int param_3,float param_4,int param_5,float *param_6,
                 float param_7,float param_8,float param_9,float *param_10,int *param_11)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  char cVar10;
  DWORD DVar11;
  DWORD DVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  float *pfVar18;
  float *pfVar19;
  int *piVar20;
  bool bVar21;
  float10 extraout_ST0;
  float10 fVar22;
  float10 fVar23;
  float10 extraout_ST1;
  float10 fVar24;
  float fStack_434;
  float fStack_430;
  float fStack_428;
  float fStack_420;
  float fStack_41c;
  int iStack_418;
  int iStack_414;
  float fStack_408;
  float fStack_404;
  float fStack_400;
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float local_3e4;
  float fStack_3e0;
  float fStack_3dc;
  int iStack_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  int local_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  int aiStack_390 [12];
  undefined1 auStack_360 [80];
  undefined1 auStack_310 [80];
  undefined1 auStack_2c0 [55];
  char cStack_289;
  undefined1 auStack_268 [55];
  char cStack_231;
  undefined4 auStack_210 [131];
  
  local_3c8 = param_1 + param_2 * 0x44;
  bVar9 = false;
  if ((((*(uint **)(local_3c8 + 0x94) == (uint *)0x0) ||
       (uVar2 = **(uint **)(local_3c8 + 0x94), uVar2 == 0xffffffff)) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
     (piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4), piVar3 == (int *)0x0))
  goto LAB_10121fc9;
  fVar5 = 1.0 - param_4;
  FUN_1024ae00(param_2,*(undefined4 *)(param_1 + 0x24),&local_3e4);
  DVar11 = GetCurrentThreadId();
  if (DVar11 == DAT_10518ee4) {
LAB_101218a7:
    DAT_10518ee8 = DAT_10518ee8 + 1;
  }
  else {
    DVar12 = 0;
    LOCK();
    if (DAT_10518ee4 == 0) {
      DAT_10518ee4 = DVar11;
    }
    else {
      DVar12 = DAT_10518ee4;
    }
    UNLOCK();
    if (DVar12 == 0) goto LAB_101218a7;
    CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_10518ee4,DVar11,0);
  }
  iVar13 = (**(code **)(*piVar3 + 0x9c))();
  if (iVar13 != 0) {
    cVar10 = FUN_100338b0(auStack_210);
    if (cVar10 != '\0') {
      iVar15 = *DAT_104f31b8;
      uVar14 = (**(code **)(*(int *)(iVar13 + 4) + 0x28))();
      iVar13 = (**(code **)(iVar15 + 0x70))(uVar14);
      if (iVar13 != 0) {
        iVar15 = FUN_1002ff80();
        iVar13 = *(int *)(iVar13 + 0xb0) + iVar15 * 0xc + iVar13;
        if (iVar13 != 0) {
          fStack_430 = 0.0;
          fStack_428 = 0.0;
          fStack_420 = 0.0;
          bVar9 = true;
          iStack_414 = 0;
          iStack_3d8 = param_5;
          cVar10 = FUN_1003f2c0(0x38d1b717);
          if ((cVar10 == '\0') && (param_5 < 6)) {
            iStack_3d8 = 5;
          }
          if (0 < param_3) {
            iStack_418 = param_3;
            fStack_41c = (float)iStack_3d8;
            fStack_434 = -1e+20;
            while( true ) {
              do {
                iVar15 = *(int *)(param_1 + 0x19dc);
                iVar4 = *(int *)(param_1 + 0x19e0);
                *(int *)(param_1 + 0x19dc) = iVar15 + 1;
                iVar16 = FUN_10323720();
                piVar17 = (int *)(iVar13 + iVar16 * 0x44 + *(int *)(iVar13 + 8));
                *(int *)(param_1 + 0x19dc) = iVar15 + 2;
                fVar1 = *(float *)(&DAT_104c2ef0 + (iVar4 + iVar15 + 1 & 0xfffU) * 4);
                *(int *)(param_1 + 0x19dc) = iVar15 + 3;
                fVar22 = (float10)fVar1 * extraout_ST0 + extraout_ST1;
                fStack_3c4 = (float)fVar22;
                fVar1 = *(float *)(&DAT_104c2ef0 + (iVar15 + 2 + iVar4 & 0xfffU) * 4);
                *(int *)(param_1 + 0x19dc) = iVar15 + 4;
                fVar23 = (float10)fVar1 * extraout_ST0 + extraout_ST1;
                fVar24 = (float10)*(float *)(&DAT_104c2ef0 + (iVar4 + iVar15 + 3 & 0xfffU) * 4) *
                         extraout_ST0 + extraout_ST1;
                fStack_3c0 = (float)((float10)(float)piVar17[2] +
                                    ((float10)(float)piVar17[5] - (float10)(float)piVar17[2]) *
                                    fVar22);
                fStack_3bc = (float)((float10)(float)piVar17[3] +
                                    ((float10)(float)piVar17[6] - (float10)(float)piVar17[3]) *
                                    fVar23);
                fStack_3b8 = (float)((float10)(float)piVar17[4] +
                                    ((float10)(float)piVar17[7] - (float10)(float)piVar17[4]) *
                                    fVar24);
                FUN_102bb5a0(&fStack_3c0,auStack_210[*piVar17],&fStack_3f0);
                iVar15 = *(int *)(param_1 + 0x19dc);
                *(int *)(param_1 + 0x19dc) = iVar15 + 1;
                fVar1 = *(float *)(&DAT_104c2ef0 +
                                  (*(int *)(param_1 + 0x19e0) + iVar15 & 0xfffU) * 4) * 72.0 +
                        (fStack_3f0 - local_3e4) * param_7 + param_8 * (fStack_3ec - fStack_3e0) +
                        param_9 * (fStack_3e8 - fStack_3dc);
                if (param_5 != 0) {
                  FUN_10010a40(&fStack_3f0,&fStack_3f0);
                  (**(code **)(*DAT_104f31e0 + 8))(auStack_360,0xffffffff,piVar3,auStack_2c0);
                  if (cStack_289 != '\0') {
                    fVar1 = fVar1 + 1000.0;
                  }
                }
                if (fStack_434 < fVar1) {
                  fStack_430 = fStack_3c4;
                  fStack_408 = fStack_3f0;
                  fStack_404 = fStack_3ec;
                  fStack_400 = fStack_3e8;
                  fStack_434 = fVar1;
                  fStack_428 = (float)fVar23;
                  fStack_420 = (float)fVar24;
                  iStack_414 = iVar16;
                }
                bVar21 = fStack_41c != 0.0;
                fStack_41c = (float)((int)fStack_41c + -1);
              } while (bVar21);
              *param_6 = fStack_408;
              pfVar18 = param_6 + 3;
              param_6[1] = fStack_404;
              param_6[2] = fStack_400;
              if (param_10 != (float *)0x0) {
                *param_10 = fStack_430;
                param_10[1] = fStack_428;
                param_10[2] = fStack_420;
                param_10 = param_10 + 3;
              }
              if (param_11 != (int *)0x0) {
                *param_11 = iStack_414;
                param_11 = param_11 + 1;
              }
              iStack_418 = iStack_418 + -1;
              param_6 = pfVar18;
              if (iStack_418 == 0) break;
              fStack_41c = (float)iStack_3d8;
              fStack_434 = -1e+20;
            }
          }
        }
      }
    }
  }
  cVar10 = FUN_10040b30();
  if (cVar10 != '\0') {
    (**(code **)(piVar3[1] + 0x54))(&fStack_3b4,&fStack_39c);
    (**(code **)(piVar3[1] + 4))();
    FUN_100444a0();
    fStack_428 = 0.0;
    fStack_430 = 0.0;
    fStack_41c = 0.0;
    piVar17 = piVar3 + 0xaf;
    piVar20 = aiStack_390;
    for (iVar13 = 0xc; iVar13 != 0; iVar13 = iVar13 + -1) {
      *piVar20 = *piVar17;
      piVar17 = piVar17 + 1;
      piVar20 = piVar20 + 1;
    }
    iStack_418 = param_5;
    cVar10 = FUN_1003f2c0(0x38d1b717);
    if ((cVar10 == '\0') && (param_5 < 6)) {
      iStack_418 = 5;
    }
    if (0 < param_3) {
      param_4 = param_4 - fVar5;
      fStack_434 = (float)param_3;
      fStack_420 = -1e+20;
      iVar13 = iStack_418;
      while( true ) {
        while( true ) {
          iVar15 = *(int *)(param_1 + 0x19dc);
          iVar4 = *(int *)(param_1 + 0x19e0);
          *(int *)(param_1 + 0x19dc) = iVar15 + 1;
          fVar1 = *(float *)(&DAT_104c2ef0 + (iVar15 + iVar4 & 0xfffU) * 4);
          *(int *)(param_1 + 0x19dc) = iVar15 + 2;
          fVar7 = fVar1 * param_4 + fVar5;
          fVar1 = *(float *)(&DAT_104c2ef0 + (iVar15 + 1 + iVar4 & 0xfffU) * 4);
          *(int *)(param_1 + 0x19dc) = iVar15 + 3;
          fVar6 = fVar1 * param_4 + fVar5;
          fVar1 = *(float *)(&DAT_104c2ef0 + (iVar4 + iVar15 + 2 & 0xfffU) * 4) * param_4 + fVar5;
          fStack_3a8 = fStack_3b4 + (fStack_39c - fStack_3b4) * fVar7;
          fStack_3a4 = fStack_3b0 + (fStack_398 - fStack_3b0) * fVar6;
          fStack_3a0 = fStack_3ac + (fStack_394 - fStack_3ac) * fVar1;
          FUN_102bb5a0(&fStack_3a8,aiStack_390,&fStack_3d4);
          iVar15 = *(int *)(param_1 + 0x19dc);
          *(int *)(param_1 + 0x19dc) = iVar15 + 1;
          fVar8 = *(float *)(&DAT_104c2ef0 + (*(int *)(param_1 + 0x19e0) + iVar15 & 0xfffU) * 4) *
                  72.0 + (fStack_3cc - fStack_3dc) * param_9 +
                         (fStack_3d0 - fStack_3e0) * param_8 + (fStack_3d4 - local_3e4) * param_7;
          if (param_5 != 0) {
            FUN_10010a40(&fStack_3d4,&fStack_3d4);
            (**(code **)(*DAT_104f31e0 + 8))(auStack_310,0xffffffff,piVar3,auStack_268);
            if (cStack_231 != '\0') {
              fVar8 = fVar8 + 1000.0;
            }
          }
          if (fStack_420 < fVar8) {
            fStack_408 = fStack_3d4;
            fStack_404 = fStack_3d0;
            fStack_400 = fStack_3cc;
            fStack_430 = fVar6;
            fStack_428 = fVar7;
            fStack_420 = fVar8;
            fStack_41c = fVar1;
          }
          if (iVar13 == 0) break;
          iVar13 = iVar13 + -1;
        }
        *param_6 = fStack_408;
        pfVar18 = param_6 + 3;
        param_6[1] = fStack_404;
        param_6[2] = fStack_400;
        if (param_10 != (float *)0x0) {
          *param_10 = fStack_428;
          param_10[1] = fStack_430;
          param_10[2] = fStack_41c;
          param_10 = param_10 + 3;
        }
        if (param_11 != (int *)0x0) {
          *param_11 = 0;
          param_11 = param_11 + 1;
        }
        fStack_434 = (float)((int)fStack_434 + -1);
        param_6 = pfVar18;
        if (fStack_434 == 0.0) break;
        fStack_420 = -1e+20;
        iVar13 = iStack_418;
      }
    }
  }
  DAT_10518ee8 = DAT_10518ee8 + -1;
  if (DAT_10518ee8 == 0) {
    LOCK();
    DAT_10518ee4 = 0;
    UNLOCK();
  }
  if (bVar9) {
    return;
  }
LAB_10121fc9:
  iVar13 = 0;
  if (0 < param_3) {
    pfVar18 = param_6 + 2;
    pfVar19 = param_10;
    do {
      pfVar18[-2] = *(float *)(local_3c8 + 0x58);
      pfVar18[-1] = *(float *)(local_3c8 + 0x5c);
      *pfVar18 = *(float *)(local_3c8 + 0x60);
      if (param_11 != (int *)0x0) {
        param_11[iVar13] = 0;
      }
      if (param_10 != (float *)0x0) {
        *pfVar19 = 0.0;
        pfVar19[1] = 0.0;
        *(undefined4 *)(((int)param_10 - (int)param_6) + (int)pfVar18) = 0;
      }
      iVar13 = iVar13 + 1;
      pfVar18 = pfVar18 + 3;
      pfVar19 = pfVar19 + 3;
    } while (iVar13 < param_3);
  }
  return;
}



uint FUN_10122030(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 char param_6)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  uint in_EAX;
  uint uVar6;
  DWORD DVar7;
  DWORD DVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined1 local_3ba;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  int iStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  int aiStack_390 [12];
  undefined1 auStack_360 [80];
  undefined1 auStack_310 [80];
  undefined1 auStack_2c0 [55];
  char cStack_289;
  undefined1 auStack_268 [55];
  char cStack_231;
  undefined1 auStack_210 [524];
  
  puVar1 = *(uint **)(param_1 + 0x94 + param_2 * 0x44);
  uVar6 = in_EAX & 0xffffff00;
  local_3ba = 0;
  if (puVar1 == (uint *)0x0) {
    return uVar6;
  }
  uVar2 = *puVar1;
  if (uVar2 == 0xffffffff) {
    return uVar6;
  }
  if (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc) {
    return uVar6;
  }
  piVar3 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
  if (piVar3 == (int *)0x0) {
    return uVar6;
  }
  DVar7 = GetCurrentThreadId();
  if (DVar7 == DAT_10518ee4) {
LAB_101220b9:
    DAT_10518ee8 = DAT_10518ee8 + 1;
  }
  else {
    DVar8 = 0;
    LOCK();
    if (DAT_10518ee4 == 0) {
      DAT_10518ee4 = DVar7;
    }
    else {
      DVar8 = DAT_10518ee4;
    }
    UNLOCK();
    if (DVar8 == 0) goto LAB_101220b9;
    CThreadFastMutex::Lock((CThreadFastMutex *)&DAT_10518ee4,DVar7,0);
  }
  iVar9 = (**(code **)(*piVar3 + 0x9c))();
  bVar4 = false;
  iStack_3a0 = iVar9;
  puVar10 = (undefined4 *)(**(code **)(piVar3[0x62] + 4))();
  uStack_3ac = *puVar10;
  uStack_3a8 = puVar10[1];
  uStack_3a4 = puVar10[2];
  puVar10 = (undefined4 *)(**(code **)(piVar3[0x62] + 8))();
  uStack_39c = *puVar10;
  uStack_398 = puVar10[1];
  uStack_394 = puVar10[2];
  uStack_3b8 = param_3;
  uStack_3b4 = param_4;
  uStack_3b0 = param_5;
  if ((((*(byte *)(piVar3 + 0x6b) & 0x40) == 0) && (*(char *)((int)piVar3 + 0x1b1) != '\x02')) &&
     (*(char *)((int)piVar3 + 0x1b1) != '\0')) {
    FUN_100444a0();
    piVar13 = piVar3 + 0xaf;
    piVar14 = aiStack_390;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *piVar14 = *piVar13;
      piVar13 = piVar13 + 1;
      piVar14 = piVar14 + 1;
    }
    FUN_102bb600(&param_3,aiStack_390,&uStack_3b8);
    iVar9 = iStack_3a0;
  }
  cVar5 = FUN_100b9d40(&uStack_3b8,&uStack_3ac,&uStack_39c);
  if ((cVar5 == '\0') || (bVar4 = true, param_6 == '\0')) {
    if ((iVar9 == 0) || (!bVar4)) {
      cVar5 = FUN_10040b30();
      if ((cVar5 == '\0') || (!bVar4)) goto LAB_101222a8;
      FUN_10010a40(&param_3,&param_3);
      (**(code **)(*DAT_104f31e0 + 8))(auStack_310,0xffffffff,piVar3,auStack_268);
      cStack_289 = cStack_231;
    }
    else {
      cVar5 = FUN_100338b0(auStack_210);
      if (cVar5 == '\0') goto LAB_101222a8;
      iVar12 = *DAT_104f31b8;
      uVar11 = (**(code **)(*(int *)(iVar9 + 4) + 0x28))();
      iVar9 = (**(code **)(iVar12 + 0x70))(uVar11);
      if ((iVar9 == 0) ||
         (iVar12 = FUN_1002ff80(), *(int *)(iVar9 + 0xb0) + iVar12 * 0xc + iVar9 == 0))
      goto LAB_101222a8;
      FUN_10010a40(&param_3,&param_3);
      (**(code **)(*DAT_104f31e0 + 8))(auStack_360,0xffffffff,piVar3,auStack_2c0);
    }
    if (cStack_289 == '\0') goto LAB_101222a8;
  }
  local_3ba = 1;
LAB_101222a8:
  DAT_10518ee8 = DAT_10518ee8 + -1;
  if (DAT_10518ee8 == 0) {
    LOCK();
    DAT_10518ee4 = 0;
    UNLOCK();
  }
  return CONCAT31((int3)((uint)DAT_10518ee8 >> 8),local_3ba);
}



void FUN_101222d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((-1 < param_1) && (param_1 < DAT_105247a0)) {
    FUN_102c40c0(param_2,param_3,param_4,0);
  }
  return;
}



void FUN_10122310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_54 [21];
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x68))();
  if (cVar1 == '\0') {
    param_6[0xb] = 0x3f800000;
    *(undefined1 *)((int)param_6 + 0x37) = 0;
    return;
  }
  FUN_100114f0(param_1,param_2,param_3,param_4,param_5,auStack_54);
  puVar3 = auStack_54;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_6 = *puVar3;
    puVar3 = puVar3 + 1;
    param_6 = param_6 + 1;
  }
  return;
}



undefined ** FUN_10122380(void)

{
  return &PTR_vftable_104b04e4;
}



void __fastcall FUN_10122420(int param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_4c;
  int local_44;
  
  local_4c = *(int *)(param_1 + 0x10);
  local_44 = 0;
  if (0 < local_4c) {
    do {
      iVar6 = 0;
      iVar1 = 0;
      if (3 < local_4c) {
        iVar3 = *(int *)(param_1 + 4);
        iVar5 = 0;
        pfVar2 = (float *)(iVar3 + 0x2c);
        iVar4 = -iVar3;
        do {
          if (*(float *)(iVar5 + 0x14 + iVar3) < pfVar2[-6]) {
            iVar5 = iVar4 + -0x2c + (int)pfVar2;
            iVar6 = iVar1;
          }
          if (*(float *)(iVar5 + 0x14 + iVar3) < *pfVar2) {
            iVar6 = iVar1 + 1;
            iVar5 = iVar4 + -0x14 + (int)pfVar2;
          }
          if (*(float *)(iVar5 + 0x14 + iVar3) < pfVar2[6]) {
            iVar6 = iVar1 + 2;
            iVar5 = iVar4 + 4 + (int)pfVar2;
          }
          if (*(float *)(iVar5 + 0x14 + iVar3) < pfVar2[0xc]) {
            iVar6 = iVar1 + 3;
            iVar5 = iVar4 + 0x1c + (int)pfVar2;
          }
          iVar1 = iVar1 + 4;
          pfVar2 = pfVar2 + 0x18;
        } while (iVar1 < local_4c + -3);
      }
      if (iVar1 < local_4c) {
        iVar5 = iVar6 * 0x18;
        iVar3 = iVar1 * 0x18;
        pfVar2 = (float *)(iVar3 + 0x14 + *(int *)(param_1 + 4));
        do {
          if (*(float *)(iVar5 + 0x14 + *(int *)(param_1 + 4)) < *pfVar2) {
            iVar5 = iVar3;
            iVar6 = iVar1;
          }
          iVar1 = iVar1 + 1;
          iVar3 = iVar3 + 0x18;
          pfVar2 = pfVar2 + 6;
        } while (iVar1 < local_4c);
      }
      iVar6 = iVar6 * 0x18;
      Msg("%.0f fps - %s\n",(double)*(float *)(*(int *)(param_1 + 4) + 0x14 + iVar6),
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6));
      *(undefined4 *)(iVar6 + 0x14 + *(int *)(param_1 + 4)) = 0xbf800000;
      local_4c = *(int *)(param_1 + 0x10);
      local_44 = local_44 + 1;
    } while (local_44 < local_4c);
  }
  return;
}



void __fastcall FUN_10122590(int param_1)

{
  FUN_102c6690(*(undefined1 *)(param_1 + 0x2c));
  *(undefined1 *)(param_1 + 0x18) = 0;
  FUN_10122420();
  (**(code **)(*DAT_104f319c + 0x1a0))("host_timescale 0");
  (**(code **)(*DAT_104f319c + 0x1a0))("toggleconsole");
  return;
}



void __fastcall FUN_101225e0(int param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined1 local_100 [256];
  
  if ((*(char *)(param_1 + 0x18) != '\0') &&
     (*(float *)(param_1 + 0x20) <= *(float *)PTR_DAT_104aa844)) {
    if (*(char *)(param_1 + 0x2d) != '\0') {
      *(float *)(param_1 + 0x20) = *(float *)PTR_DAT_104aa844 + 2.0;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)PTR_DAT_104aa844;
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(PTR_DAT_104aa844 + 4);
      *(undefined1 *)(param_1 + 0x2d) = 0;
      return;
    }
    fVar3 = *(float *)PTR_DAT_104aa844 - *(float *)(param_1 + 0x24);
    if (fVar3 == 0.0) {
      fVar3 = 1.0;
    }
    *(float *)(*(int *)(param_1 + 4) + 0x14 + *(int *)(param_1 + 0x1c) * 0x18) =
         (float)(*(int *)(PTR_DAT_104aa844 + 4) - *(int *)(param_1 + 0x28)) / fVar3;
    piVar1 = (int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x1c) * 0x18);
    *(float *)(param_1 + 0x20) = *(float *)PTR_DAT_104aa844 + 1.5;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      FUN_102c5470(local_100,0xff,"%s %s\n",iVar2,piVar1[2]);
      (**(code **)(*DAT_104f319c + 0x1a0))(local_100);
    }
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 == *(int *)(param_1 + 0x10)) {
      FUN_10122590();
      return;
    }
    FUN_102c5470(local_100,0xff,"%s %s\n",*(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x18));
    (**(code **)(*DAT_104f319c + 0x1a0))(local_100);
  }
  return;
}



char * FUN_10122770(void)

{
  return "CPerfVisualBenchmark";
}



undefined4 * __thiscall FUN_10122780(undefined4 *param_1,byte param_2)

{
  *param_1 = CPerfVisualBenchmark::vftable;
  FUN_101499e0();
  FUN_100fc5e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_101227b0(int param_1)

{
  char *local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  char *local_c;
  undefined4 local_8;
  
  local_8 = 0x3fc00000;
  local_18 = "";
  local_14 = &DAT_10372001;
  local_10 = &DAT_10372001;
  local_c = "Default";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawdetailprops";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "detail props";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawworld";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "world geometry";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawentities";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "entities";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_3dsky";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "3D skybox";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawdecals";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "decals";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "mat_stub";
  local_14 = &DAT_1038158c;
  local_10 = &DAT_103729cc;
  local_c = "material system and below";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "mat_viewportscale";
  local_14 = &DAT_10393074;
  local_10 = &DAT_103826c4;
  local_c = "fillrate";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawstaticprops";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "fillrate";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawbrushmodels";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "brush models";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_renderoverlayfragment";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "overlays";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawdisp";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "displacements";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawviewmodel";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "viewmodel";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "cl_drawhud";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "hud";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawparticles";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "particles";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawsprites";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "sprites";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x41200000;
  local_18 = "mat_bumpmap";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "bump mapping";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x41200000;
  local_18 = "mat_specular";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "specularity";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "mat_drawwater";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "water";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_dynamic";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "dynamic lighting";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_shadows";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "shadows";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  local_8 = 0x3fc00000;
  local_18 = "r_drawropes";
  local_14 = &DAT_103729cc;
  local_10 = &DAT_1038158c;
  local_c = "ropes";
  FUN_10080040(*(undefined4 *)(param_1 + 0x10),&local_18);
  *(undefined1 *)(param_1 + 0x18) = 0;
  return 1;
}



undefined4 FUN_10122c30(void)

{
  char cVar1;
  
  if ((DAT_10519494 != (int *)0x0) && (cVar1 = (**(code **)(*DAT_10519494 + 0x8c))(), cVar1 != '\0')
     ) {
    return 1;
  }
  if (DAT_10519064 < 1) {
    return 0;
  }
  return 1;
}



undefined4 FUN_10122c60(code *param_1)

{
  DAT_10519488 = (*param_1)("VPhysics031",0);
  if (DAT_10519488 != 0) {
    DAT_10519498 = (*param_1)("VPhysicsSurfaceProps001",0);
    if (DAT_10519498 != 0) {
      DAT_10519490 = (*param_1)("VPhysicsCollision007",0);
      if (DAT_10519490 != 0) {
        FUN_1012f9e0(DAT_10519498,DAT_104f31c8);
        return 1;
      }
    }
  }
  return 0;
}



void FUN_10122cd0(void)

{
  if (DAT_10519494 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10122ce2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_10519494 + 0x9c))();
  return;
}



undefined4 __thiscall
FUN_10122cf0(int param_1,int *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
  if (param_4 == param_5) {
    uVar1 = (**(code **)(*param_2 + 0x4c))();
    if ((uVar1 & 8) != 0) {
      iVar2 = (**(code **)(*param_4 + 0x9c))();
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x4cc) != 0)) {
        piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 0x4cc) + 0x20))();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x18))(param_2,param_3);
          *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
          return 0;
        }
      }
    }
  }
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
  return 1;
}



void FUN_10122d80(void)

{
  if (DAT_10519494 != (int *)0x0) {
    (**(code **)(*DAT_10519494 + 0xb0))(1);
  }
  return;
}



void FUN_10122da0(void)

{
  if (DAT_10519494 != 0) {
    (**(code **)(*DAT_10519488 + 0x18))(DAT_10519494);
  }
  (**(code **)(*DAT_10519488 + 0x24))(DAT_1051949c);
  DAT_1051949c = 0;
  (**(code **)(*DAT_10519488 + 0x30))();
  DAT_10519494 = 0;
  DAT_1051948c = 0;
  return;
}



int * __thiscall FUN_10122e00(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = (int *)0x0;
  uVar4 = 0;
  piVar2 = param_1;
  while( true ) {
    iVar1 = piVar2[4];
    if ((iVar1 == 0) && (piVar3 == (int *)0x0)) {
      piVar3 = piVar2 + 3;
    }
    if (iVar1 == param_2) break;
    uVar4 = uVar4 + 1;
    piVar2 = piVar2 + 4;
    if (7 < uVar4) {
      return piVar3;
    }
  }
  return param_1 + uVar4 * 4 + 3;
}



void __fastcall FUN_10122e40(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 0xc);
  iVar3 = 8;
  do {
    if ((*piVar2 != 0) && ((float)piVar2[2] < *(float *)(PTR_DAT_104aa844 + 0xc) - 0.1)) {
      piVar1 = (int *)FUN_1014e0a0();
      (**(code **)(*piVar1 + 0x28))(*piVar2);
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    piVar2 = piVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



void __fastcall FUN_10122ea0(int param_1)

{
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  return;
}



undefined4 FUN_10122eb0(void)

{
  return DAT_1051948c;
}



void FUN_10122ec0(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_10122e00(param_1);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    piVar2 = (int *)FUN_1014e0a0();
    (**(code **)(*piVar2 + 0x28))(*piVar1);
    *piVar1 = 0;
    piVar1[1] = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10122f00(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  DAT_10519494 = (int *)(**(code **)(*DAT_10519488 + 0x14))();
  DAT_1051949c = (**(code **)(*DAT_10519488 + 0x20))();
  iVar1 = 0;
  if ((_DAT_105172b4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uStack_c = 0;
  uStack_8 = 0;
  fStack_4 = -*(float *)(iVar1 * 0x10 + 0x2c + DAT_105172bc);
  (**(code **)(*DAT_10519494 + 0xc))(&uStack_c);
  (**(code **)(*DAT_10519494 + 0x94))(0x3c75c28f);
  (**(code **)(*DAT_10519494 + 0xa4))(&DAT_10518fb0);
  (**(code **)(*DAT_10519494 + 0x84))(&DAT_10518fb4);
  uVar2 = (**(code **)(*DAT_104f31b8 + 0x10))(1,&DAT_103b8268);
  uVar2 = FUN_10097a10(uVar2);
  DAT_1051948c = FUN_1012fbe0(uVar2);
  (**(code **)*DAT_104f31d0)(DAT_10519494,&PTR_vftable_104b0c08,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void thunk_FUN_10122f00(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  DAT_10519494 = (int *)(**(code **)(*DAT_10519488 + 0x14))();
  DAT_1051949c = (**(code **)(*DAT_10519488 + 0x20))();
  iVar1 = 0;
  if ((_DAT_105172b4 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  uStack_c = 0;
  uStack_8 = 0;
  fStack_4 = -*(float *)(iVar1 * 0x10 + 0x2c + DAT_105172bc);
  (**(code **)(*DAT_10519494 + 0xc))(&uStack_c);
  (**(code **)(*DAT_10519494 + 0x94))(0x3c75c28f);
  (**(code **)(*DAT_10519494 + 0xa4))(&DAT_10518fb0);
  (**(code **)(*DAT_10519494 + 0x84))(&DAT_10518fb4);
  uVar2 = (**(code **)(*DAT_104f31b8 + 0x10))(1,&DAT_103b8268);
  uVar2 = FUN_10097a10(uVar2);
  DAT_1051948c = FUN_1012fbe0(uVar2);
  (**(code **)*DAT_104f31d0)(DAT_10519494,&PTR_vftable_104b0c08,0);
  return;
}



void __thiscall
FUN_10123010(int param_1,undefined4 param_2,float param_3,int param_4,undefined4 param_5,
            int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_retaddr;
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [6];
  undefined1 auStack_10 [4];
  undefined1 local_c [8];
  undefined4 uStack_4;
  
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
  if ((param_3 < 0.05) || (param_4 < 0)) {
    *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
    return;
  }
  (**(code **)(*param_6 + 4))(local_c);
  (**(code **)(*unaff_retaddr + 0xd8))(auStack_10,auStack_18 + -4);
  iVar1 = (**(code **)(*unaff_retaddr + 0x44))();
  if (iVar1 == 0) {
LAB_101230ee:
    FUN_101302a0(auStack_18,unaff_ESI,unaff_EBP,unaff_EBX,uStack_4,unaff_retaddr,param_2);
    *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
    return;
  }
  if (*(char *)(iVar1 + 0x54) != '\x17') {
    iVar2 = FUN_10122e00(iVar1);
    if ((((*(int *)(PTR_DAT_104aa844 + 0x14) < 2) || (iVar2 == 0)) || (*(int *)(iVar2 + 4) == 0)) ||
       (*(float *)(iVar2 + 0xc) + 0.5 <= *(float *)(PTR_DAT_104aa844 + 0xc))) {
      FUN_1012f100(iVar1,unaff_retaddr,uStack_4,unaff_retaddr,param_2);
      goto LAB_101230ee;
    }
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  }
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
  return;
}



int FUN_10123150(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *unaff_EDI;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = -1.0;
  iVar2 = 0;
  iVar3 = 0;
  do {
    FUN_102bb740(param_1,iVar3,&local_c);
    fVar1 = ABS(*unaff_EDI * local_c + unaff_EDI[2] * local_4 + unaff_EDI[1] * local_8);
    if (local_10 < fVar1) {
      iVar2 = iVar3;
      local_10 = fVar1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  return iVar2;
}



void FUN_101231c0(undefined4 param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float unaff_EBX;
  float10 fVar11;
  undefined1 **ppuStack_140;
  float *pfStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float **ppfStack_12c;
  float **ppfStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float *pfStack_118;
  undefined1 *puStack_114;
  float *pfStack_110;
  float fStack_10c;
  float *pfStack_108;
  undefined1 **ppuStack_104;
  float *pfStack_100;
  undefined1 *puStack_fc;
  float *pfStack_f8;
  float fStack_f4;
  undefined1 auStack_de [2];
  float fStack_dc;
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
  float **ppfStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 auStack_2c [12];
  float fStack_20;
  float fStack_1c;
  float afStack_18 [5];
  int *piStack_4;
  
  fStack_f4 = 2.8831827e-29;
  uVar4 = (**(code **)(*param_2 + 0x4c))();
  if ((uVar4 & 8) != 0) {
    fStack_f4 = 0.0;
    pfStack_f8 = afStack_18;
    puStack_fc = (undefined1 *)0x101231f8;
    (**(code **)(*param_2 + 0xd0))();
    puStack_fc = (undefined1 *)
                 (afStack_18[0] * afStack_18[0] + fStack_1c * fStack_1c + fStack_20 * fStack_20);
    pfStack_100 = (float *)0x10123221;
    fVar11 = (float10)(*(code *)PTR_FUN_104d4d9c)();
    fStack_70 = (float)fVar11;
    if ((float10)25.0 <= fVar11) {
      puStack_fc = auStack_2c;
      pfStack_100 = &fStack_c4;
      ppuStack_104 = (undefined1 **)0x10123257;
      (**(code **)(*piStack_4 + 0xc))();
      ppuStack_104 = (undefined1 **)0x10123265;
      FUN_100444a0();
      pfStack_108 = (float *)0x10123275;
      ppuStack_104 = (undefined1 **)(piStack_4 + 0xaf);
      iVar5 = FUN_10123150();
      pfStack_108 = &fStack_c0;
      fStack_10c = (float)((iVar5 + 1) % 3);
      puStack_114 = (undefined1 *)0x1012328c;
      pfStack_110 = (float *)(piStack_4 + 0xaf);
      FUN_102bb740();
      fStack_d8 = fStack_c8 * fStack_b8 - fStack_c4 * fStack_bc;
      fStack_d4 = fStack_c4 * fStack_c0 - fStack_b8 * fStack_cc;
      fStack_d0 = fStack_bc * fStack_cc - fStack_c8 * fStack_c0;
      ppuStack_104 = (undefined1 **)0x101232df;
      (*(code *)PTR_FUN_104d4da8)();
      fStack_c0 = fStack_d4 * fStack_c4 - fStack_d0 * fStack_c8;
      fStack_bc = fStack_d0 * fStack_cc - fStack_c4 * fStack_d8;
      fStack_b8 = fStack_c8 * fStack_d8 - fStack_d4 * fStack_cc;
      ppuStack_104 = (undefined1 **)0x10123331;
      (*(code *)PTR_FUN_104d4da8)();
      fVar1 = -fStack_c0;
      ppuStack_104 = (undefined1 **)(auStack_de + -0x12);
      fVar2 = -fStack_bc;
      fVar3 = -fStack_b8;
      iVar5 = *DAT_10519490;
      pfStack_108 = (float *)0x10123367;
      pfStack_108 = (float *)(**(code **)(*piStack_4 + 0x2c))();
      fStack_10c = 2.8833052e-29;
      fStack_10c = (float)(**(code **)(*piStack_4 + 0x28))();
      pfStack_110 = (float *)0x1012337e;
      pfStack_110 = (float *)(**(code **)(*param_2 + 0x128))();
      puStack_114 = auStack_de + -6;
      pfStack_118 = (float *)0x1012338f;
      puVar6 = (undefined4 *)(**(code **)(iVar5 + 0x58))();
      fStack_bc = (float)*puVar6;
      fStack_b8 = (float)puVar6[1];
      pfStack_118 = &fStack_d4;
      fStack_b4 = (float)puVar6[2];
      iVar5 = *DAT_10519490;
      fStack_11c = 2.8833266e-29;
      fStack_11c = (float)(**(code **)(*piStack_4 + 0x2c))();
      fStack_120 = 2.8833296e-29;
      fStack_120 = (float)(**(code **)(*piStack_4 + 0x28))();
      fStack_124 = 2.8833335e-29;
      fStack_124 = (float)(**(code **)(*param_2 + 0x128))();
      ppfStack_128 = (float **)&ppuStack_104;
      ppfStack_12c = (float **)0x101233e0;
      pfVar7 = (float *)(**(code **)(iVar5 + 0x58))();
      fStack_c4 = *pfVar7;
      fStack_c0 = pfVar7[1];
      fStack_bc = pfVar7[2];
      pfStack_118 = (float *)-(float)pfStack_100;
      puStack_114 = (undefined1 *)-(float)puStack_fc;
      pfStack_110 = (float *)-(float)pfStack_f8;
      iVar5 = *DAT_10519490;
      ppfStack_12c = &pfStack_118;
      fStack_130 = 2.88336e-29;
      fStack_130 = (float)(**(code **)(*piStack_4 + 0x2c))();
      fStack_134 = 2.883363e-29;
      fStack_134 = (float)(**(code **)(*piStack_4 + 0x28))();
      fStack_138 = 2.883367e-29;
      fStack_138 = (float)(**(code **)(*param_2 + 0x128))();
      pfStack_13c = &fStack_10c;
      ppuStack_140 = (undefined1 **)0x1012344f;
      puVar6 = (undefined4 *)(**(code **)(iVar5 + 0x58))();
      fStack_b0 = (float)*puVar6;
      fStack_ac = (float)puVar6[1];
      ppuStack_140 = &puStack_114;
      fStack_a8 = (float)puVar6[2];
      iVar5 = *DAT_10519490;
      fVar8 = (float)(**(code **)(*piStack_4 + 0x2c))();
      fVar9 = (float)(**(code **)(*piStack_4 + 0x28))(fVar8);
      uVar10 = (**(code **)(*param_2 + 0x128))(fVar9);
      pfVar7 = (float *)(**(code **)(iVar5 + 0x58))(&ppfStack_12c,uVar10);
      fVar2 = fVar3 * fStack_10c + unaff_EBX * (float)pfStack_108 + fVar2 * (float)pfStack_110;
      fStack_cc = pfVar7[1] * fStack_124 + pfVar7[2] * fStack_120 + *pfVar7 * (float)ppfStack_128;
      fVar1 = (fVar2 + (float)pfStack_f8 * (float)pfStack_110 + fVar1 * (float)pfStack_108 +
                       fStack_f4 * fStack_10c) * 0.5;
      fVar3 = (fStack_cc +
              fStack_c0 * fStack_124 + fStack_bc * fStack_120 + fStack_c4 * (float)ppfStack_128) *
              0.5;
      fStack_dc = fStack_10c * fVar1 + fStack_124 * fVar3;
      fStack_d8 = (float)pfStack_108 * fVar1 + fStack_120 * fVar3;
      ppuStack_140 = (undefined1 **)
                     ((float)ppfStack_128 * fVar3 + (float)pfStack_110 * fVar1 +
                     fStack_11c * fStack_84);
      pfStack_13c = (float *)(fStack_dc + (float)pfStack_118 * fStack_84);
      puStack_fc = (undefined1 *)(fStack_d8 + fStack_84 * (float)puStack_114);
      fVar2 = fVar2 - fVar1;
      pfStack_f8 = (float *)(fVar2 * (float)pfStack_110);
      fStack_f4 = fStack_10c * fVar2;
      fVar3 = fStack_cc - fVar3;
      fStack_a0 = fVar3 * (float)ppfStack_128;
      fStack_9c = fStack_124 * fVar3;
      fVar3 = fStack_120 * fVar3;
      fStack_d0 = (float)ppuStack_140 - (float)pfStack_f8;
      fStack_98 = (float)puStack_fc - fVar2 * (float)pfStack_108;
      fStack_c4 = fStack_d0 - fStack_a0;
      fStack_c0 = ((float)pfStack_13c - fStack_f4) - fStack_9c;
      fStack_bc = fStack_98 - fVar3;
      fStack_94 = (float)pfStack_f8 + (float)ppuStack_140;
      fStack_80 = fStack_f4 + (float)pfStack_13c;
      fStack_7c = fVar2 * (float)pfStack_108 + (float)puStack_fc;
      fStack_b8 = fStack_94 - fStack_a0;
      fStack_b4 = fStack_80 - fStack_9c;
      fStack_b0 = fStack_7c - fVar3;
      fStack_134 = fStack_94 + fStack_a0;
      fStack_130 = fStack_80 + fStack_9c;
      ppfStack_12c = (float **)(fStack_7c + fVar3);
      fStack_a0 = fStack_d0 + fStack_a0;
      fStack_9c = ((float)pfStack_13c - fStack_f4) + fStack_9c;
      fStack_98 = fStack_98 + fVar3;
      fStack_138 = (float)puStack_fc - 2.0;
      ppuStack_104 = ppuStack_140;
      pfStack_100 = pfStack_13c;
      fStack_ac = fStack_134;
      fStack_a8 = fStack_130;
      ppfStack_a4 = ppfStack_12c;
      uVar4 = (**(code **)*DAT_104f31e0)(&ppuStack_140,0);
      fStack_dc = 1.0;
      uVar4 = uVar4 >> 4;
      fStack_98 = DAT_1056cff0;
      fStack_94 = (float)DAT_1056cff4;
      uStack_90 = DAT_1056cff8;
      if ((uVar4 & 1) == 0) {
        fVar9 = fStack_124 * 8.0 + fStack_10c;
        fVar8 = fStack_120 * 8.0 + (float)pfStack_108;
        ppuStack_140 = (undefined1 **)(fStack_11c * 8.0 + (float)ppuStack_104);
        FUN_100d5470(fVar9,fVar8,ppuStack_140,&fStack_98,&fStack_dc);
      }
      if (fStack_d0 <= 150.0) {
        if ((uVar4 & 1) == 0) {
          FUN_100d59c0(&fStack_10c,0x3fc00000,&fStack_98,0x3fc00000,fStack_dc);
        }
      }
      else if ((uVar4 & 1) == 0) {
        fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x41000000,0x41200000);
        FUN_100d5be0(&puStack_114,&ppfStack_12c,(float)fVar11);
      }
      else {
        fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
        FUN_100d5c70(&fStack_10c,&fStack_124,(float)fVar11);
      }
      pfVar7 = &fStack_c4;
      iVar5 = 4;
      do {
        FUN_10057700(0xc2000000,0x42000000);
        fStack_74 = pfVar7[-2] + fVar9;
        fStack_70 = pfVar7[-1] + fVar8;
        fStack_6c = *pfVar7;
        if (fStack_d0 <= 150.0) {
          if ((uVar4 & 1) == 0) {
            fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x3f000000,0x3f800000);
            fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))
                                        (0x3e800000,0x3f000000,&fStack_a0,unaff_EBX,(float)fVar11);
            FUN_100d59c0(&fStack_74,(float)fVar11);
          }
        }
        else if ((uVar4 & 1) == 0) {
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))(0x40800000,0x40c00000);
          FUN_100d5be0(&puStack_114,&ppfStack_12c,(float)fVar11);
        }
        else {
          fVar11 = (float10)(**(code **)(*DAT_104f31d8 + 4))();
          FUN_100d5c70(&fStack_10c,&fStack_124,(float)fVar11);
        }
        pfVar7 = pfVar7 + 3;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}



void FUN_10123a90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5
                 )

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  float unaff_retaddr;
  undefined1 local_c8 [16];
  float fStack_b8;
  int iStack_b4;
  undefined1 local_a8 [4];
  float local_a4;
  int local_94;
  
  if (param_1 == 0) {
    return;
  }
  if (param_5 <= 1.0) {
    if (param_5 < 0.0) {
      return;
    }
    if (param_5 <= 0.0078125) {
      return;
    }
  }
  else {
    param_5 = 1.0;
  }
  puVar2 = (undefined4 *)FUN_10122e00(param_1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_10012100();
    cVar1 = FUN_1014c8d0(param_3,param_4,local_a8,0);
    if (cVar1 != '\0') {
      if (puVar2[1] == 0) {
        local_a4 = local_a4 * param_5;
        if (!NAN(local_a4) && local_a4 < 0.1 != (local_a4 == 0.1)) {
          return;
        }
        puVar2[1] = param_1;
        FUN_10030550(param_1,(float)local_94);
