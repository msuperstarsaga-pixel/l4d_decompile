            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105feea8;
            }
            else {
              puVar3 = (undefined4 *)(iVar6 * 0x30 + *(int *)(param_1 + 4));
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(iVar6 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar5 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 0;
          FUN_10360120(iVar5);
        }
      }
      else {
        if ((DAT_105feeb8 & 1) == 0) {
          DAT_105feeb8 = DAT_105feeb8 | 1;
          DAT_105feea8 = 0xffffffff;
          DAT_105feeac = 0xffffffff;
          DAT_105feeb0 = 0xffffffff;
          DAT_105feeb4 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_105feea8;
        }
        else {
          piVar4 = (int *)(iVar5 * 0x30 + *(int *)(param_1 + 4));
        }
        iVar6 = *piVar4;
        if ((DAT_105feeb8 & 1) == 0) {
          DAT_105feeb8 = DAT_105feeb8 | 1;
          DAT_105feea8 = 0xffffffff;
          DAT_105feeac = 0xffffffff;
          DAT_105feeb0 = 0xffffffff;
          DAT_105feeb4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105feea8;
        }
        else {
          puVar3 = (undefined4 *)(iVar6 * 0x30 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(iVar1 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar6 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar5 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_1035ff70(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_10360120(iVar1);
            if ((DAT_105feeb8 & 1) == 0) {
              DAT_105feeb8 = DAT_105feeb8 | 1;
              DAT_105feea8 = 0xffffffff;
              DAT_105feeac = 0xffffffff;
              DAT_105feeb0 = 0xffffffff;
              DAT_105feeb4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105feea8;
            }
            else {
              puVar3 = (undefined4 *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
            }
            iVar6 = puVar3[2];
            if ((DAT_105feeb8 & 1) == 0) {
              DAT_105feeb8 = DAT_105feeb8 | 1;
              DAT_105feea8 = 0xffffffff;
              DAT_105feeac = 0xffffffff;
              DAT_105feeb0 = 0xffffffff;
              DAT_105feeb4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105feea8;
            }
            else {
              puVar3 = (undefined4 *)(iVar6 * 0x30 + *(int *)(param_1 + 4));
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(iVar6 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar5 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 0;
          FUN_1035ffe0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) * 0x30 + 0xc + *(int *)(param_1 + 4)) = 1;
  return;
}



void __fastcall FUN_10361310(undefined4 *param_1)

{
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x26) = 1;
  return;
}



void __fastcall FUN_10361340(int param_1)

{
  FUN_103602a0();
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



void __thiscall FUN_103613a0(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0xc);
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_103606e0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0xc) = uVar2;
    FUN_103606e0(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0xc) = uVar2;
  FUN_103606e0(param_2);
  return;
}



void __thiscall FUN_10361410(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4));
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_10360dd0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(param_3 * 0x30 + 4 + *(int *)(param_1 + 4)) = param_2;
    FUN_10360dd0(param_2);
    return;
  }
  *(int *)(param_3 * 0x30 + *(int *)(param_1 + 4)) = param_2;
  FUN_10360dd0(param_2);
  return;
}



void __thiscall FUN_10361480(int param_1,undefined1 param_2)

{
  FUN_10231af0(*(undefined4 *)(param_1 + 0x90),&param_2);
  return;
}



undefined4 __thiscall
FUN_103614a0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_EBX;
  undefined4 unaff_retaddr;
  int iVar9;
  undefined1 auStack_10e [2];
  undefined4 local_10c;
  int local_108;
  undefined1 local_100 [252];
  undefined4 uStack_4;
  
  local_108 = param_1;
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    FUN_1015c960(&local_10c);
  }
  else {
    local_10c = 0;
    FUN_102e3d70(param_2,&DAT_103c6ab4,&local_10c);
  }
  (**(code **)(*param_5 + 4))(local_10c,local_100,0x100);
  FUN_102db010(param_1 + 4,&local_10c,0x80);
  uVar6 = FUN_102dff30();
  iVar9 = 0;
  if ((uVar6 & 0xff) != 0) {
    while( true ) {
      uVar4 = uStack_4;
      uVar7 = FUN_1035c860();
      cVar5 = FUN_10359cf0(param_2,uVar4,param_5);
      if (cVar5 == '\0') {
        return 0;
      }
      iVar2 = *(int *)(unaff_EBX + 0x90);
      if (*(int *)(unaff_EBX + 0x88) < iVar2 + 1) {
        FUN_1016cb60((iVar2 - *(int *)(unaff_EBX + 0x88)) + 1);
      }
      *(int *)(unaff_EBX + 0x90) = *(int *)(unaff_EBX + 0x90) + 1;
      iVar3 = *(int *)(unaff_EBX + 0x84);
      iVar8 = (*(int *)(unaff_EBX + 0x90) - iVar2) + -1;
      *(int *)(unaff_EBX + 0x94) = iVar3;
      if (0 < iVar8) {
        iVar3 = iVar3 + iVar2 * 4;
        FUN_102dafa0(iVar3 + 4,iVar3,iVar8 * 4);
      }
      puVar1 = (undefined4 *)(*(int *)(unaff_EBX + 0x84) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar7;
      }
      FUN_10356c70(unaff_EBX);
      FUN_10356c50(unaff_retaddr);
      iVar9 = iVar9 + 1;
      if ((int)(uVar6 & 0xff) <= iVar9) break;
      param_5 = param_2;
    }
    param_1 = unaff_EBX;
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar5 = FUN_102e2a00(1);
    if (cVar5 == '\0') {
      cVar5 = '\0';
    }
    else {
      cVar5 = *(char *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1);
      param_2[3] = param_2[3] + 1;
    }
  }
  else {
    FUN_102e3d70(param_2,&DAT_10401efc,auStack_10e + -0xb);
    cVar5 = '\0';
  }
  *(bool *)(param_1 + 0x98) = cVar5 == '\x01';
  return 1;
}



undefined4 __thiscall FUN_10361680(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1035fa30(param_2,&local_4,&param_2);
  uVar3 = FUN_102e0bd0();
  FUN_103613a0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 FUN_103616e0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined4 local_4;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_a = 0;
  local_4 = 0;
  local_c = 0xffff;
  local_8 = 0xffff;
  local_6 = 0xffff;
  local_20 = *param_1;
  local_1c = &LAB_1035f900;
  uVar1 = FUN_103605f0(&local_20);
  FUN_10361340();
  return uVar1;
}



void __fastcall FUN_10361740(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == -1) {
    iVar1 = *(int *)(param_1 + 0x1c);
    if (((iVar1 == 0) || (0 < iVar1)) && (iVar2 = *(int *)(param_1 + 8), iVar1 < iVar2)) {
      iVar1 = iVar1 + 1;
      if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
        iVar1 = -1;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      iVar1 = (0 < iVar2) - 1;
    }
    if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
      FUN_100cc680(1);
      iVar1 = *(int *)(param_1 + 0x1c);
      if (((iVar1 == 0) || (0 < iVar1)) && (iVar2 = *(int *)(param_1 + 8), iVar1 < iVar2)) {
        iVar1 = iVar1 + 1;
        if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
          iVar1 = -1;
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 8);
        iVar1 = (0 < iVar2) - 1;
      }
      if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
        Error("CUtlRBTree overflow!\n");
      }
    }
    *(int *)(param_1 + 0x1c) = iVar1;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar1 * 0x30 + 4 + *(int *)(param_1 + 4));
  }
  iVar1 = iVar1 * 0x30 + 0x10 + *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    *(undefined1 **)(iVar1 + 4) = &LAB_1035f900;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined2 *)(iVar1 + 0x14) = 0xffff;
    *(undefined2 *)(iVar1 + 0x18) = 0xffff;
    *(undefined2 *)(iVar1 + 0x16) = 0;
    *(undefined2 *)(iVar1 + 0x1a) = 0xffff;
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 8);
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
  return;
}



// WARNING: Removing unreachable block (ram,0x10361a8e)

void __fastcall FUN_10361850(int param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  undefined4 uVar11;
  float local_28;
  undefined4 local_24;
  float local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined2 local_c;
  short local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined4 local_4;
  
  iVar6 = *(int *)(param_1 + 0x90);
  iVar8 = 0;
  local_1c = &LAB_1035f900;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0xffff;
  local_a = 0;
  local_8 = 0xffff;
  local_6 = 0xffff;
  local_4 = 0;
  if (0 < iVar6) {
    do {
      if ((iVar8 < 0) || (*(int *)(param_1 + 0x90) <= iVar8)) {
        local_28 = 0.0;
      }
      else {
        local_28 = *(float *)(*(int *)(param_1 + 0x84) + iVar8 * 4);
      }
      iVar4 = FUN_10356a30();
      if (iVar4 == 6) {
        FUN_1035fa30(&local_28,&local_20,&local_24);
        uVar5 = FUN_102e0bd0();
        FUN_103613a0(uVar5 & 0xffff,local_20,local_24);
        local_a = local_a + 1;
        pfVar1 = (float *)(local_18 + 8 + (uVar5 & 0xffff) * 0xc);
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = local_28;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar6);
    if (local_a != 0) {
      uVar5 = FUN_10360370();
      uVar5 = uVar5 & 0xffff;
      puVar7 = (undefined4 *)0x0;
      if (uVar5 != 0xffff) {
        do {
          puVar2 = *(undefined4 **)(local_18 + 8 + uVar5 * 0xc);
          if ((puVar7 != (undefined4 *)0x0) && (cVar3 = FUN_10356e70(), cVar3 != '\0')) {
            local_20 = (float)FUN_10358060(0);
            iVar6 = FUN_103580a0(0);
            if ((local_20 != 0.0) && (iVar6 != 0)) {
              fVar9 = (float10)FUN_103572d0();
              local_28 = (float)fVar9;
              fVar9 = (float10)(**(code **)*puVar7)();
              local_20 = (float)fVar9;
              fVar9 = (float10)FUN_103568d0();
              uVar11 = 1;
              fVar9 = ((float10)1 - fVar9) * (float10)local_20 + (float10)local_28;
              local_20 = (float)fVar9;
              fVar10 = (float)fVar9;
              fVar9 = (float10)FUN_10356bd0(fVar10,1);
              FUN_10357d20((float)fVar9,fVar10,uVar11);
              FUN_10358c90(local_20);
              FUN_10357300(local_28);
              FUN_10357e00();
              FUN_10357e00();
            }
          }
          uVar5 = FUN_10360430(uVar5);
          uVar5 = uVar5 & 0xffff;
          puVar7 = puVar2;
        } while (uVar5 != 0xffff);
        if (puVar2 != (undefined4 *)0x0) {
          FUN_10357040();
        }
      }
      FUN_103602a0();
      if (local_10 < 0) {
        return;
      }
      if (local_18 == 0) {
        return;
      }
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_18);
      return;
    }
  }
  FUN_103602a0();
  if ((-1 < local_10) && (local_18 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10361ab0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  undefined2 *puVar6;
  char local_5;
  ushort local_4 [2];
  
  *param_1 = &LAB_1035f900;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  param_1[6] = param_1[1];
  FUN_103602a0();
  for (uVar5 = FUN_10360370(); uVar5 = uVar5 & 0xffff, uVar5 != 0xffff; uVar5 = FUN_10360430(uVar5))
  {
    puVar1 = (undefined4 *)(*(int *)(param_2 + 4) + 8 + uVar5 * 0xc);
    FUN_1035fa30(puVar1,local_4,&local_5);
    uVar4 = FUN_102e0bd0();
    iVar3 = (uint)uVar4 * 0xc;
    puVar6 = (undefined2 *)(param_1[1] + iVar3);
    puVar6[2] = local_4[0];
    puVar6[1] = 0xffff;
    *puVar6 = 0xffff;
    puVar6[3] = 0;
    if (local_4[0] == 0xffff) {
      *(ushort *)(param_1 + 4) = uVar4;
    }
    else if (local_5 == '\0') {
      *(ushort *)(param_1[1] + 2 + (uint)local_4[0] * 0xc) = uVar4;
    }
    else {
      *(ushort *)(param_1[1] + (uint)local_4[0] * 0xc) = uVar4;
    }
    FUN_103606e0((uint)uVar4);
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    puVar2 = (undefined4 *)(iVar3 + 8 + param_1[1]);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar1;
    }
  }
  return param_1;
}



int __thiscall FUN_10361bc0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 != param_2) {
    FUN_103602a0();
    for (uVar3 = FUN_10360370(); uVar3 = uVar3 & 0xffff, uVar3 != 0xffff;
        uVar3 = FUN_10360430(uVar3)) {
      puVar1 = (undefined4 *)(*(int *)(param_2 + 4) + 8 + uVar3 * 0xc);
      FUN_1035fa30(puVar1,&local_4,&local_8);
      uVar4 = FUN_102e0bd0();
      FUN_103613a0(uVar4 & 0xffff,local_4,local_8);
      *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
      puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uVar4 & 0xffff) * 0xc);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar1;
      }
    }
  }
  return param_1;
}



void __fastcall FUN_10361c70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((iVar2 == 0) || (0 < iVar2)) && (iVar2 < *(int *)(param_1 + 8))) &&
         ((iVar2 <= iVar1 && (iVar1 = FUN_1035fb40(iVar2), iVar1 != iVar2)))) {
        FUN_10361340();
        *(undefined4 *)(iVar2 * 0x30 + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x30 + *(int *)(param_1 + 4)) = iVar2;
        *(int *)(param_1 + 0x18) = iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar2 == iVar1) break;
      iVar2 = iVar2 + 1;
      if (((iVar2 != 0) && (iVar2 < 1)) || (*(int *)(param_1 + 8) <= iVar2)) {
        iVar2 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



int __thiscall FUN_10361d10(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1035fbe0(param_2,&local_4,&param_2);
  iVar3 = FUN_10361740();
  FUN_10361410(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(iVar3 * 0x30 + 0x10 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    FUN_10361ab0(puVar2 + 1);
  }
  return iVar3;
}



void __fastcall FUN_10361d80(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1035fcd0();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(iVar1 * 0x30 + 0x10 + *(int *)(param_1 + 4)));
      iVar1 = FUN_10360c50(iVar1);
    } while (iVar1 != -1);
  }
  FUN_10361c70();
  return;
}



undefined4 FUN_10361dd0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined4 local_4;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_a = 0;
  local_4 = 0;
  local_c = 0xffff;
  local_8 = 0xffff;
  local_6 = 0xffff;
  local_20 = *param_1;
  local_1c = &LAB_1035f900;
  FUN_10361bc0(param_2);
  uVar1 = FUN_10361d10(&local_20);
  FUN_10361340();
  return uVar1;
}



// WARNING: Removing unreachable block (ram,0x10362138)

void __fastcall FUN_10361e50(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  int local_50;
  int local_4c;
  char *local_48;
  uint local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  undefined1 *local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0xffffffff;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  local_44 = *(uint *)(param_1 + 0x90);
  iVar5 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_10 = 0;
  local_4 = 0;
  local_24 = &LAB_10004c90;
  local_4c = param_1;
  if (0 < (int)local_44) {
    do {
      if ((iVar5 < 0) || (*(int *)(local_4c + 0x90) <= iVar5)) {
        local_50 = 0;
      }
      else {
        local_50 = *(int *)(*(int *)(local_4c + 0x84) + iVar5 * 4);
      }
      iVar1 = FUN_10356a30();
      if (iVar1 == 5) {
        iVar1 = FUN_10357110();
        if (iVar1 == 2) {
LAB_10361fa8:
          FUN_10357140(0);
          FUN_10357170(0);
          FUN_10357180(0);
          FUN_10357190(0);
        }
        else {
          pcVar2 = (char *)FUN_10357130();
          if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
            if (iVar1 == 1) {
              FUN_10357100(0);
              goto LAB_10361fa8;
            }
          }
          else {
            local_48 = pcVar2;
            iVar1 = FUN_103616e0(&local_48);
            if (iVar1 == -1) {
              local_40 = &LAB_1035f900;
              local_3c = 0;
              local_38 = 0;
              local_34 = 0;
              local_30 = 0xffff;
              local_2e = 0;
              local_2c = 0xffff;
              local_2a = 0xffff;
              local_28 = 0;
              FUN_10361680(&local_50);
              local_48 = (char *)FUN_10004bd0(pcVar2);
              FUN_10361dd0(&local_48,&local_40);
              FUN_10361340();
            }
            else {
              FUN_10361680(&local_50);
            }
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)local_44);
    if ((local_10 != 0) && (0 < local_10)) {
      piVar6 = (int *)(local_20 + 0x18);
      local_50 = local_10;
      do {
        iVar5 = 0;
        local_44 = (uint)*(ushort *)((int)piVar6 + 0xe);
        if (local_44 < 2) {
          FUN_10357100(0);
          FUN_10357140(0);
          FUN_10357170(0);
          FUN_10357180(0);
          FUN_10357190(0);
        }
        else {
          for (uVar3 = FUN_10360370(); uVar3 = uVar3 & 0xffff, uVar3 != 0xffff;
              uVar3 = FUN_10360430(uVar3)) {
            iVar1 = *(int *)(*piVar6 + 8 + uVar3 * 0xc);
            if (iVar5 == 0) {
              FUN_10357100(0);
              FUN_10357170(0);
              FUN_10357180(local_44 - 1);
              fVar7 = (float10)FUN_10356be0();
              iVar5 = iVar1;
            }
            else {
              fVar7 = (float10)FUN_10356be0();
              FUN_10357190((float)fVar7);
              FUN_10357100(1);
              uVar4 = FUN_10357160();
              FUN_10357140(uVar4);
              FUN_10357170(0);
              fVar7 = (float10)0;
            }
            FUN_10357190((float)fVar7);
          }
        }
        piVar6 = piVar6 + 0xc;
        local_50 = local_50 + -1;
      } while (local_50 != 0);
    }
  }
  FUN_10361d80();
  FUN_10361c70();
  if ((-1 < local_18) && (local_20 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_20);
  }
  return;
}



undefined4 FUN_10362150(void)

{
  return 1;
}



void FUN_10362156(undefined4 param_1)

{
  int iVar1;
  undefined1 local_214 [4];
  undefined1 local_210 [520];
  undefined4 local_8;
  
  local_8 = DAT_10538340;
  iVar1 = FUN_103622be(local_210);
  if (((iVar1 != 0) && (iVar1 = FUN_10362378(local_210), iVar1 == 0)) &&
     (iVar1 = FUN_103621e8(param_1), iVar1 == 0)) {
    FUN_1036222a(local_214);
    FUN_10362243(0x77);
    FUN_10362211(0x1e7e);
    FUN_1036228e();
    FUN_1036229e();
  }
  __security_check_cookie(local_8);
  return;
}



undefined4 FUN_103621d0(void)

{
  FUN_103622ae();
  FUN_10362201();
  return 0;
}



void FUN_103621dd(void)

{
  FUN_10362275();
  return;
}



undefined4 FUN_103621e8(void)

{
  undefined4 uVar1;
  
  if (DAT_105feec4 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x103621fb. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_105feec4)();
  return uVar1;
}



undefined4 FUN_10362201(void)

{
  undefined4 uVar1;
  
  if (DAT_105feec8 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x1036220e. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_105feec8)();
  return uVar1;
}



undefined4 FUN_10362211(void)

{
  undefined4 uVar1;
  
  if (DAT_105feecc == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x10362224. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_105feecc)();
  return uVar1;
}



undefined4 FUN_1036222a(void)

{
  undefined4 uVar1;
  
  if (DAT_105feed0 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x1036223d. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_105feed0)();
  return uVar1;
}



undefined4 FUN_10362243(void)

{
  undefined4 uVar1;
  
  if (DAT_105feed4 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x10362256. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_105feed4)();
  return uVar1;
}



undefined4 FUN_1036225c(void)

{
  undefined4 uVar1;
  
  if (DAT_105feed8 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x1036226f. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_105feed8)();
  return uVar1;
}



undefined4 FUN_10362275(void)

{
  undefined4 uVar1;
  
  if (DAT_105feedc == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x10362288. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_105feedc)();
  return uVar1;
}



undefined4 FUN_1036228e(void)

{
  undefined4 uVar1;
  
  if (DAT_105feee4 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x1036229b. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_105feee4)();
  return uVar1;
}



undefined4 FUN_1036229e(void)

{
  undefined4 uVar1;
  
  if (DAT_105feeec == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x103622ab. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_105feeec)();
  return uVar1;
}



undefined4 FUN_103622ae(void)

{
  undefined4 uVar1;
  
  if (DAT_105feef0 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x103622bb. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_105feef0)();
  return uVar1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

undefined4 FUN_103622be(LPSTR param_1)

{
  LPCSTR pCVar1;
  LSTATUS LVar2;
  undefined1 uStack00000000;
  undefined4 local_14;
  DWORD local_10;
  LPCSTR local_c;
  HKEY local_8;
  
  local_14 = 0;
  local_8 = (HKEY)0x0;
  if (param_1 == (LPSTR)0x0) {
    local_14 = 0;
  }
  else {
    LVar2 = RegOpenKeyExA((HKEY)0x80000001,"Software\\NaturalPoint\\NATURALPOINT\\NPClient Location"
                          ,0,0x20019,&local_8);
    if (LVar2 == 0) {
      LVar2 = RegQueryValueExA(local_8,"Path",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)0x0,&local_10);
      pCVar1 = local_c;
      if (LVar2 == 0) {
        local_c = (LPCSTR)((int)register0x00000010 + -0x20);
        pCVar1 = (LPCSTR)((int)register0x00000010 + -0x20);
        if (&uStack00000000 != (undefined1 *)0x20) {
          LVar2 = RegQueryValueExA(local_8,"Path",(LPDWORD)0x0,(LPDWORD)0x0,
                                   (LPBYTE)((int)register0x00000010 + -0x20),&local_10);
          if (LVar2 == 0) {
            lstrcpyA(param_1,local_c);
            local_14 = 1;
            pCVar1 = local_c;
          }
          else {
            lstrcpyA(param_1,"Error");
            pCVar1 = local_c;
          }
        }
      }
      local_c = pCVar1;
      RegCloseKey(local_8);
    }
  }
  return local_14;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10362378(char *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  byte *pbVar7;
  bool bVar8;
  byte local_530 [200];
  byte local_468 [200];
  byte local_3a0 [200];
  byte local_2d8 [199];
  char cStack_211;
  CHAR local_210 [12];
  char acStack_204 [508];
  undefined4 local_8;
  
  local_8 = DAT_10538340;
  if (param_1 != (char *)0x0) {
    iVar3 = -(int)param_1;
    do {
      cVar1 = *param_1;
      param_1[(int)(local_210 + iVar3)] = cVar1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    iVar3 = lstrlenA(local_210);
    if (0 < iVar3) {
      pcVar5 = &cStack_211;
      do {
        pcVar6 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
      } while (*pcVar6 != '\0');
      pcVar5[0] = '\\';
      pcVar5[1] = '\0';
    }
    pcVar5 = &cStack_211;
    do {
      pcVar6 = pcVar5;
      pcVar5 = pcVar6 + 1;
    } while (pcVar6[1] != '\0');
    builtin_strncpy(pcVar6 + 1,"NPClient.dll",0xd);
    DAT_105feef4 = LoadLibraryA(local_210);
    if (DAT_105feef4 != (HMODULE)0x0) {
      DAT_105feed8 = GetProcAddress(DAT_105feef4,"NP_GetSignature");
      pcVar5 = 
      "precise head tracking\n put your head into the game\n now go look around\n\n Copyright EyeControl Technologies"
      ;
      pbVar7 = local_3a0;
      for (iVar3 = 0x1a; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)pbVar7 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pbVar7 = pbVar7 + 4;
      }
      *(undefined2 *)pbVar7 = *(undefined2 *)pcVar5;
      pbVar7[2] = pcVar5[2];
      pcVar5 = 
      "hardware camera\n software processing data\n track user movement\n\n Copyright EyeControl Technologies"
      ;
      pbVar7 = local_2d8;
      for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)pbVar7 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pbVar7 = pbVar7 + 4;
      }
      *(undefined2 *)pbVar7 = *(undefined2 *)pcVar5;
      pbVar7[2] = pcVar5[2];
      iVar3 = FUN_1036225c(local_530);
      if (iVar3 == 0) {
        pbVar7 = local_530;
        pbVar4 = local_3a0;
        do {
          bVar2 = *pbVar4;
          bVar8 = bVar2 < *pbVar7;
          if (bVar2 != *pbVar7) {
LAB_10362486:
            iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_1036248b;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar4[1];
          bVar8 = bVar2 < pbVar7[1];
          if (bVar2 != pbVar7[1]) goto LAB_10362486;
          pbVar4 = pbVar4 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar2 != 0);
        iVar3 = 0;
LAB_1036248b:
        if (iVar3 == 0) {
          pbVar7 = local_468;
          pbVar4 = local_2d8;
          do {
            bVar2 = *pbVar4;
            bVar8 = bVar2 < *pbVar7;
            if (bVar2 != *pbVar7) {
LAB_103624c1:
              iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_103624c6;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar4[1];
            bVar8 = bVar2 < pbVar7[1];
            if (bVar2 != pbVar7[1]) goto LAB_103624c1;
            pbVar4 = pbVar4 + 2;
            pbVar7 = pbVar7 + 2;
          } while (bVar2 != 0);
          iVar3 = 0;
LAB_103624c6:
          if (iVar3 == 0) {
            DAT_105feec4 = GetProcAddress(DAT_105feef4,"NP_RegisterWindowHandle");
            DAT_105feec8 = GetProcAddress(DAT_105feef4,"NP_UnregisterWindowHandle");
            DAT_105feecc = GetProcAddress(DAT_105feef4,"NP_RegisterProgramProfileID");
            DAT_105feed0 = GetProcAddress(DAT_105feef4,"NP_QueryVersion");
            DAT_105feed4 = GetProcAddress(DAT_105feef4,"NP_RequestData");
            DAT_105feedc = GetProcAddress(DAT_105feef4,"NP_GetData");
            _DAT_105feee0 = GetProcAddress(DAT_105feef4,"NP_StartCursor");
            DAT_105feee4 = GetProcAddress(DAT_105feef4,"NP_StopCursor");
            _DAT_105feee8 = GetProcAddress(DAT_105feef4,"NP_ReCenter");
            DAT_105feeec = GetProcAddress(DAT_105feef4,"NP_StartDataTransmission");
            DAT_105feef0 = GetProcAddress(DAT_105feef4,"NP_StopDataTransmission");
          }
        }
      }
    }
  }
  __security_check_cookie(local_8);
  return;
}



// Library Function - Single Match
//  _strrchr
// 
// Library: Visual Studio 2005 Release

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar4;
  char *pcVar3;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



// Library Function - Single Match
//  _memset
// 
// Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2008 Debug, Visual
// Studio 2008 Release

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  size_t sVar4;
  uint *puVar5;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  if ((((char)_Val == '\0') && (0xff < _Size)) && (DAT_10600bbc != 0)) {
    pvVar2 = (void *)__VEC_memzero();
    return pvVar2;
  }
  puVar5 = _Dst;
  if (3 < _Size) {
    uVar3 = -(int)_Dst & 3;
    sVar4 = _Size;
    if (uVar3 != 0) {
      sVar4 = _Size - uVar3;
      do {
        *(char *)puVar5 = (char)_Val;
        puVar5 = (uint *)((int)puVar5 + 1);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar4 & 3;
    uVar3 = sVar4 >> 2;
    if (uVar3 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar5 = (char)uVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



// Library Function - Single Match
//  __vsnprintf_l
// 
// Library: Visual Studio 2005 Release

int __cdecl
__vsnprintf_l(char *_DstBuf,size_t _MaxCount,char *_Format,_locale_t _Locale,va_list _ArgList)

{
  undefined4 *puVar1;
  int iVar2;
  FILE local_24;
  
  if (_Format == (char *)0x0) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    iVar2 = -1;
  }
  else if ((_MaxCount == 0) || (_DstBuf != (char *)0x0)) {
    local_24._cnt = 0x7fffffff;
    if (_MaxCount < 0x80000000) {
      local_24._cnt = _MaxCount;
    }
    local_24._flag = 0x42;
    local_24._base = _DstBuf;
    local_24._ptr = _DstBuf;
    iVar2 = FUN_10369206(&local_24,_Format,_Locale,_ArgList);
    if (_DstBuf != (char *)0x0) {
      local_24._cnt = local_24._cnt - 1;
      if (local_24._cnt < 0) {
        __flsbuf(0,&local_24);
      }
      else {
        *local_24._ptr = '\0';
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    iVar2 = -1;
  }
  return iVar2;
}



// Library Function - Single Match
//  __vsnprintf
// 
// Library: Visual Studio 2005 Release

int __cdecl __vsnprintf(char *_Dest,size_t _Count,char *_Format,va_list _Args)

{
  int iVar1;
  
  iVar1 = __vsnprintf_l(_Dest,_Count,_Format,(_locale_t)0x0,_Args);
  return iVar1;
}



// Library Function - Single Match
//  _memcpy
// 
// Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2008 Debug, Visual
// Studio 2008 Release

void * __cdecl _memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((_Src < _Dst) && (_Dst < (void *)(_Size + (int)_Src))) {
    puVar4 = (undefined4 *)((_Size - 4) + (int)_Src);
    puVar5 = (undefined4 *)((_Size - 4) + (int)_Dst);
    if (((uint)puVar5 & 3) == 0) {
      uVar2 = _Size >> 2;
      uVar3 = _Size & 3;
      if (7 < uVar2) {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar5 = puVar5 + -1;
        }
        switch(uVar3) {
        case 0:
          return _Dst;
        case 2:
          goto switchD_10362913_caseD_2;
        case 3:
          goto switchD_10362913_caseD_3;
        }
        goto switchD_10362913_caseD_1;
      }
    }
    else {
      switch(_Size) {
      case 0:
        goto switchD_10362913_caseD_0;
      case 1:
        goto switchD_10362913_caseD_1;
      case 2:
        goto switchD_10362913_caseD_2;
      case 3:
        goto switchD_10362913_caseD_3;
      default:
        uVar2 = _Size - ((uint)puVar5 & 3);
        switch((uint)puVar5 & 3) {
        case 1:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
          puVar4 = (undefined4 *)((int)puVar4 + -1);
          uVar2 = uVar2 >> 2;
          puVar5 = (undefined4 *)((int)puVar5 - 1);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + -1;
              puVar5 = puVar5 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_10362913_caseD_2;
            case 3:
              goto switchD_10362913_caseD_3;
            }
            goto switchD_10362913_caseD_1;
          }
          break;
        case 2:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
          uVar2 = uVar2 >> 2;
          *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
          puVar4 = (undefined4 *)((int)puVar4 + -2);
          puVar5 = (undefined4 *)((int)puVar5 - 2);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + -1;
              puVar5 = puVar5 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_10362913_caseD_2;
            case 3:
              goto switchD_10362913_caseD_3;
            }
            goto switchD_10362913_caseD_1;
          }
          break;
        case 3:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
          *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
          uVar2 = uVar2 >> 2;
          *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar4 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + -3);
          puVar5 = (undefined4 *)((int)puVar5 - 3);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + -1;
              puVar5 = puVar5 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_10362913_caseD_2;
            case 3:
              goto switchD_10362913_caseD_3;
            }
            goto switchD_10362913_caseD_1;
          }
        }
      }
    }
    switch(uVar2) {
    case 7:
      puVar5[7 - uVar2] = puVar4[7 - uVar2];
    case 6:
      puVar5[6 - uVar2] = puVar4[6 - uVar2];
    case 5:
      puVar5[5 - uVar2] = puVar4[5 - uVar2];
    case 4:
      puVar5[4 - uVar2] = puVar4[4 - uVar2];
    case 3:
      puVar5[3 - uVar2] = puVar4[3 - uVar2];
    case 2:
      puVar5[2 - uVar2] = puVar4[2 - uVar2];
    case 1:
      puVar5[1 - uVar2] = puVar4[1 - uVar2];
      puVar4 = puVar4 + -uVar2;
      puVar5 = puVar5 + -uVar2;
    }
    switch(uVar3) {
    case 1:
switchD_10362913_caseD_1:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      return _Dst;
    case 2:
switchD_10362913_caseD_2:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
      return _Dst;
    case 3:
switchD_10362913_caseD_3:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return _Dst;
    }
switchD_10362913_caseD_0:
    return _Dst;
  }
  if (((0xff < _Size) && (DAT_10600bbc != 0)) && (((uint)_Dst & 0xf) == ((uint)_Src & 0xf))) {
    pvVar1 = (void *)__VEC_memcpy();
    return pvVar1;
  }
  puVar4 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    uVar2 = _Size >> 2;
    uVar3 = _Size & 3;
    if (7 < uVar2) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *(undefined4 *)_Src;
        _Src = (undefined4 *)((int)_Src + 4);
        puVar4 = puVar4 + 1;
      }
      switch(uVar3) {
      case 0:
        return _Dst;
      case 2:
        goto switchD_1036278c_caseD_2;
      case 3:
        goto switchD_1036278c_caseD_3;
      }
      goto switchD_1036278c_caseD_1;
    }
  }
  else {
    switch(_Size) {
    case 0:
      goto switchD_1036278c_caseD_0;
    case 1:
      goto switchD_1036278c_caseD_1;
    case 2:
      goto switchD_1036278c_caseD_2;
    case 3:
      goto switchD_1036278c_caseD_3;
    default:
      uVar2 = (_Size - 4) + ((uint)_Dst & 3);
      switch((uint)_Dst & 3) {
      case 1:
        uVar3 = uVar2 & 3;
        *(undefined1 *)_Dst = *(undefined1 *)_Src;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        uVar2 = uVar2 >> 2;
        *(undefined1 *)((int)_Dst + 2) = *(undefined1 *)((int)_Src + 2);
        _Src = (void *)((int)_Src + 3);
        puVar4 = (undefined4 *)((int)_Dst + 3);
        if (7 < uVar2) {
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = *(undefined4 *)_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar4 = puVar4 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_1036278c_caseD_2;
          case 3:
            goto switchD_1036278c_caseD_3;
          }
          goto switchD_1036278c_caseD_1;
        }
        break;
      case 2:
        uVar3 = uVar2 & 3;
        *(undefined1 *)_Dst = *(undefined1 *)_Src;
        uVar2 = uVar2 >> 2;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        _Src = (void *)((int)_Src + 2);
        puVar4 = (undefined4 *)((int)_Dst + 2);
        if (7 < uVar2) {
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = *(undefined4 *)_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar4 = puVar4 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_1036278c_caseD_2;
          case 3:
            goto switchD_1036278c_caseD_3;
          }
          goto switchD_1036278c_caseD_1;
        }
        break;
      case 3:
        uVar3 = uVar2 & 3;
        *(undefined1 *)_Dst = *(undefined1 *)_Src;
        _Src = (void *)((int)_Src + 1);
        uVar2 = uVar2 >> 2;
        puVar4 = (undefined4 *)((int)_Dst + 1);
        if (7 < uVar2) {
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = *(undefined4 *)_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar4 = puVar4 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_1036278c_caseD_2;
          case 3:
            goto switchD_1036278c_caseD_3;
          }
          goto switchD_1036278c_caseD_1;
        }
      }
    }
  }
  switch(uVar2) {
  case 7:
    puVar4[uVar2 - 7] = *(undefined4 *)((int)_Src + (uVar2 - 7) * 4);
  case 6:
    puVar4[uVar2 - 6] = *(undefined4 *)((int)_Src + (uVar2 - 6) * 4);
  case 5:
    puVar4[uVar2 - 5] = *(undefined4 *)((int)_Src + (uVar2 - 5) * 4);
  case 4:
    puVar4[uVar2 - 4] = *(undefined4 *)((int)_Src + (uVar2 - 4) * 4);
  case 3:
    puVar4[uVar2 - 3] = *(undefined4 *)((int)_Src + (uVar2 - 3) * 4);
  case 2:
    puVar4[uVar2 - 2] = *(undefined4 *)((int)_Src + (uVar2 - 2) * 4);
  case 1:
    puVar4[uVar2 - 1] = *(undefined4 *)((int)_Src + (uVar2 - 1) * 4);
    _Src = (void *)((int)_Src + uVar2 * 4);
    puVar4 = puVar4 + uVar2;
  }
  switch(uVar3) {
  case 1:
switchD_1036278c_caseD_1:
    *(undefined1 *)puVar4 = *(undefined1 *)_Src;
    return _Dst;
  case 2:
switchD_1036278c_caseD_2:
    *(undefined1 *)puVar4 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)_Src + 1);
    return _Dst;
  case 3:
switchD_1036278c_caseD_3:
    *(undefined1 *)puVar4 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)_Src + 1);
    *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)_Src + 2);
    return _Dst;
  }
switchD_1036278c_caseD_0:
  return _Dst;
}



// Library Function - Single Match
//  __cfltcvt_init
// 
// Library: Visual Studio 2005 Release

void __cfltcvt_init(void)

{
  PTR_LAB_105384e0 = __cfltcvt;
  PTR_LAB_105384e4 = &LAB_1036a036;
  PTR_LAB_105384e8 = &LAB_10369ff4;
  PTR_LAB_105384ec = &LAB_1036a028;
  PTR_LAB_105384f0 = &LAB_10369f9e;
  PTR_LAB_105384f4 = __cfltcvt;
  PTR_LAB_105384f8 = __cfltcvt_l;
  PTR_LAB_105384fc = __fassign_l;
  PTR_LAB_10538500 = __cropzeros_l;
  PTR_LAB_10538504 = __forcdecpt_l;
  return;
}



// Library Function - Single Match
//  __fpmath
// 
// Library: Visual Studio 2005 Release

void __cdecl __fpmath(int param_1)

{
  __cfltcvt_init();
  DAT_105feefc = __ms_p5_mp_test_fdiv();
  if (param_1 != 0) {
    __setdefaultprecision();
  }
  return;
}



// Library Function - Single Match
//  public: char const * __thiscall type_info::name(struct __type_info_node *)const 
// 
// Library: Visual Studio 2005 Release

char * __thiscall type_info::name(type_info *this,__type_info_node *param_1)

{
  char *pcVar1;
  
  pcVar1 = _Name_base(this,param_1);
  return pcVar1;
}



// Library Function - Single Match
//  public: virtual __thiscall type_info::~type_info(void)
// 
// Library: Visual Studio 2005 Release

void __thiscall type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__104cac0c;
  _Type_info_dtor(this);
  return;
}



// Library Function - Single Match
//  public: virtual void * __thiscall type_info::`scalar deleting destructor'(unsigned int)
// 
// Library: Visual Studio 2005 Release

void * __thiscall type_info::_scalar_deleting_destructor_(type_info *this,uint param_1)

{
  ~type_info(this);
  if ((param_1 & 1) != 0) {
    FUN_10046ec0(this);
  }
  return this;
}



// Library Function - Single Match
//  public: bool __thiscall type_info::operator==(class type_info const &)const 
// 
// Library: Visual Studio 2005 Release

bool __thiscall type_info::operator==(type_info *this,type_info *param_1)

{
  int iVar1;
  
  iVar1 = _strcmp((char *)(param_1 + 9),(char *)(this + 9));
  return (bool)('\x01' - (iVar1 != 0));
}



int __fastcall FUN_10362b67(int param_1)

{
  return param_1 + 8;
}



ulonglong __fastcall FUN_10362b70(undefined4 param_1,undefined4 param_2)

{
  ulonglong uVar1;
  uint uVar2;
  float fVar3;
  float10 in_ST0;
  uint uStack_20;
  float fStack_1c;
  
  if (DAT_10600bbc != 0) {
    return CONCAT44(param_2,(int)in_ST0);
  }
  uVar1 = (ulonglong)ROUND(in_ST0);
  uStack_20 = (uint)uVar1;
  fStack_1c = (float)(uVar1 >> 0x20);
  fVar3 = (float)in_ST0;
  if ((uStack_20 != 0) || (fVar3 = fStack_1c, (uVar1 & 0x7fffffff00000000) != 0)) {
    if ((int)fVar3 < 0) {
      uVar1 = uVar1 + (0x80000000 < (uint)-(float)(in_ST0 - (float10)(longlong)uVar1));
    }
    else {
      uVar2 = (uint)(0x80000000 < (uint)(float)(in_ST0 - (float10)(longlong)uVar1));
      uVar1 = CONCAT44((int)fStack_1c - (uint)(uStack_20 < uVar2),uStack_20 - uVar2);
    }
  }
  return uVar1;
}



ulonglong FUN_10362ba6(void)

{
  ulonglong uVar1;
  uint uVar2;
  float fVar3;
  float10 in_ST0;
  uint local_20;
  float fStack_1c;
  
  uVar1 = (ulonglong)ROUND(in_ST0);
  local_20 = (uint)uVar1;
  fStack_1c = (float)(uVar1 >> 0x20);
  fVar3 = (float)in_ST0;
  if ((local_20 != 0) || (fVar3 = fStack_1c, (uVar1 & 0x7fffffff00000000) != 0)) {
    if ((int)fVar3 < 0) {
      uVar1 = uVar1 + (0x80000000 < (uint)-(float)(in_ST0 - (float10)(longlong)uVar1));
    }
    else {
      uVar2 = (uint)(0x80000000 < (uint)(float)(in_ST0 - (float10)(longlong)uVar1));
      uVar1 = CONCAT44((int)fStack_1c - (uint)(local_20 < uVar2),local_20 - uVar2);
    }
  }
  return uVar1;
}



undefined4 FUN_10362c1b(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar1 = (undefined4 *)FUN_1036acdb(DAT_10600bac);
  puVar2 = (undefined4 *)FUN_1036acdb(DAT_10600ba8);
  if (puVar1 <= puVar2) {
    uVar4 = ((int)puVar2 - (int)puVar1) + 4;
    if (3 < uVar4) {
      uVar3 = FUN_10001320(puVar1);
      if (uVar3 < uVar4) {
        uVar4 = 0x800;
        if (uVar3 < 0x800) {
          uVar4 = uVar3;
        }
        if ((uVar4 + uVar3 < uVar3) ||
           (iVar5 = thunk_FUN_100011f0(puVar1,uVar4 + uVar3), iVar5 == 0)) {
          if (uVar3 + 0x10 < uVar3) {
            return 0;
          }
          iVar5 = thunk_FUN_100011f0(puVar1,uVar3 + 0x10);
          if (iVar5 == 0) {
            return 0;
          }
        }
        puVar2 = (undefined4 *)(iVar5 + ((int)puVar2 - (int)puVar1 >> 2) * 4);
        DAT_10600bac = FUN_1036ac64(iVar5);
      }
      uVar6 = FUN_1036ac64(param_1);
      *puVar2 = uVar6;
      DAT_10600ba8 = FUN_1036ac64(puVar2 + 1);
      return param_1;
    }
  }
  return 0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __onexit
// 
// Library: Visual Studio 2005 Release

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  _onexit_t p_Var1;
  
  FUN_1036b27c();
  p_Var1 = (_onexit_t)FUN_10362c1b(_Func);
  FUN_10362d39();
  return p_Var1;
}



void FUN_10362d39(void)

{
  FUN_1036b285();
  return;
}



// Library Function - Single Match
//  _atexit
// 
// Library: Visual Studio 2005 Release

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



// Library Function - Single Match
//  _strchr
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___RTtypeid
// 
// Library: Visual Studio 2005 Release

void ___RTtypeid(int *param_1)

{
  undefined *puVar1;
  bad_typeid local_28 [28];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_104f8730;
  uStack_c = 0x10362e5a;
  if (param_1 != (int *)0x0) goto LAB_10362e7c;
  std::bad_typeid::bad_typeid(local_28,"Attempted a typeid of NULL pointer!");
  puVar1 = &DAT_104f871c;
  while( true ) {
    param_1 = (int *)__CxxThrowException_8(local_28,puVar1);
LAB_10362e7c:
    local_8 = (undefined *)0x0;
    if (*(int *)(*(int *)(*param_1 + -4) + 0xc) != 0) break;
    std::__non_rtti_object::__non_rtti_object
              ((__non_rtti_object *)local_28,"Bad read pointer - no RTTI data!");
    puVar1 = &DAT_104f870c;
  }
  return;
}



int __fastcall FUN_10362ecb(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1 - *(int *)(*(int *)(*param_1 + -4) + 4);
  iVar1 = *(int *)(*(int *)(*param_1 + -4) + 8);
  if (iVar1 != 0) {
    iVar2 = iVar2 - *(int *)((int)param_1 - iVar1);
  }
  return iVar2;
}



// Library Function - Single Match
//  struct _s_RTTIBaseClassDescriptor const * __cdecl FindSITargetTypeInstance(struct
// _s_RTTICompleteObjectLocator const *,struct TypeDescriptor *,struct TypeDescriptor *)
// 
// Library: Visual Studio 2005 Release

_s_RTTIBaseClassDescriptor * __cdecl
FindSITargetTypeInstance
          (_s_RTTICompleteObjectLocator *param_1,TypeDescriptor *param_2,TypeDescriptor *param_3)

{
  uint uVar1;
  int iVar2;
  _s_RTTIBaseClassDescriptor *p_Var3;
  TypeDescriptor *pTVar4;
  int *piVar5;
  _s_RTTICompleteObjectLocator *p_Var6;
  int in_EAX;
  int iVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(*(int *)(in_EAX + 0x10) + 8);
  uVar8 = 0;
  iVar2 = *(int *)(*(int *)(in_EAX + 0x10) + 0xc);
  if (uVar1 != 0) {
    do {
      p_Var3 = *(_s_RTTIBaseClassDescriptor **)(iVar2 + uVar8 * 4);
      pTVar4 = *(TypeDescriptor **)p_Var3;
      if ((pTVar4 == param_2) ||
         (iVar7 = _strcmp((char *)(pTVar4 + 8),(char *)(param_2 + 8)), iVar7 == 0)) {
        while( true ) {
          uVar8 = uVar8 + 1;
          if (uVar1 <= uVar8) {
            return (_s_RTTIBaseClassDescriptor *)0x0;
          }
          piVar5 = *(int **)(iVar2 + uVar8 * 4);
          if ((*(byte *)(piVar5 + 5) & 4) != 0) break;
          p_Var6 = (_s_RTTICompleteObjectLocator *)*piVar5;
          if ((p_Var6 == param_1) ||
             (iVar7 = _strcmp((char *)(p_Var6 + 8),(char *)(param_1 + 8)), iVar7 == 0)) {
            return p_Var3;
          }
        }
        return (_s_RTTIBaseClassDescriptor *)0x0;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  return (_s_RTTIBaseClassDescriptor *)0x0;
}



// Library Function - Single Match
//  int __cdecl PMDtoOffset(void *,struct PMD const &)
// 
// Library: Visual Studio 2005 Release

int __cdecl PMDtoOffset(void *param_1,PMD *param_2)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  
  iVar1 = in_EAX[1];
  iVar2 = 0;
  if (-1 < iVar1) {
    iVar2 = iVar1 + *(int *)(*(int *)(iVar1 + (int)param_1) + in_EAX[2]);
  }
  return *in_EAX + iVar2;
}



// Library Function - Single Match
//  struct _s_RTTIBaseClassDescriptor const * __cdecl FindMITargetTypeInstance(void *,struct
// _s_RTTICompleteObjectLocator const *,struct TypeDescriptor *,int,struct TypeDescriptor *)
// 
// Library: Visual Studio 2005 Release

_s_RTTIBaseClassDescriptor * __cdecl
FindMITargetTypeInstance
          (void *param_1,_s_RTTICompleteObjectLocator *param_2,TypeDescriptor *param_3,int param_4,
          TypeDescriptor *param_5)

{
  uint uVar1;
  int iVar2;
  _s_RTTIBaseClassDescriptor *p_Var3;
  int in_EAX;
  int iVar4;
  TypeDescriptor *pTVar5;
  PMD *unaff_EDI;
  _s_RTTIBaseClassDescriptor *local_18;
  _s_RTTIBaseClassDescriptor *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0xffffffff;
  uVar1 = *(uint *)(*(int *)(in_EAX + 0x10) + 8);
  iVar2 = *(int *)(*(int *)(in_EAX + 0x10) + 0xc);
  local_14 = (_s_RTTIBaseClassDescriptor *)0x0;
  local_18 = (_s_RTTIBaseClassDescriptor *)0x0;
  local_10 = 0;
  local_8 = 0;
  if (uVar1 != 0) {
    do {
      p_Var3 = *(_s_RTTIBaseClassDescriptor **)(iVar2 + local_8 * 4);
      if ((local_10 < local_8 - local_c) &&
         ((*(int *)p_Var3 == param_4 ||
          (iVar4 = _strcmp((char *)(*(int *)p_Var3 + 8),(char *)(param_4 + 8)), iVar4 == 0)))) {
        if (local_18 != (_s_RTTIBaseClassDescriptor *)0x0) {
          if (((byte)p_Var3[0x14] & 3) != 0) {
            return (_s_RTTIBaseClassDescriptor *)0x0;
          }
          if (((byte)local_18[0x14] & 1) == 0) {
            return p_Var3;
          }
          return (_s_RTTIBaseClassDescriptor *)0x0;
        }
        local_c = local_8;
        local_10 = *(uint *)(p_Var3 + 4);
        local_14 = p_Var3;
      }
      if (((*(_s_RTTICompleteObjectLocator **)p_Var3 == param_2) ||
          (iVar4 = _strcmp((char *)(*(_s_RTTICompleteObjectLocator **)p_Var3 + 8),
                           (char *)(param_2 + 8)), iVar4 == 0)) &&
         (pTVar5 = (TypeDescriptor *)PMDtoOffset(param_1,unaff_EDI), pTVar5 == param_3)) {
        if (local_14 != (_s_RTTIBaseClassDescriptor *)0x0) {
          if (local_10 < local_8 - local_c) {
            if (((byte)local_14[0x14] & 3) != 0) {
              return (_s_RTTIBaseClassDescriptor *)0x0;
            }
          }
          else {
            if (((byte)local_14[0x14] & 0x40) != 0) {
              return (_s_RTTIBaseClassDescriptor *)
                     ((uint)local_14 &
                     ~-(uint)((*(byte *)(*(int *)(*(int *)(*(int *)(local_14 + 0x18) + 0xc) +
                                                 (local_8 - local_c) * 4) + 0x14) & 1) != 0));
            }
            if (local_c != 0) {
              return local_14;
            }
          }
          if (((byte)p_Var3[0x14] & 1) == 0) {
            return local_14;
          }
          return (_s_RTTIBaseClassDescriptor *)0x0;
        }
        local_18 = p_Var3;
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar1);
  }
  return (_s_RTTIBaseClassDescriptor *)0x0;
}



// Library Function - Single Match
//  struct _s_RTTIBaseClassDescriptor const * __cdecl FindVITargetTypeInstance(void *,struct
// _s_RTTICompleteObjectLocator const *,struct TypeDescriptor *,int,struct TypeDescriptor *)
// 
// Library: Visual Studio 2005 Release

_s_RTTIBaseClassDescriptor * __cdecl
FindVITargetTypeInstance
          (void *param_1,_s_RTTICompleteObjectLocator *param_2,TypeDescriptor *param_3,int param_4,
          TypeDescriptor *param_5)

{
  int iVar1;
  uint uVar2;
  _s_RTTIBaseClassDescriptor *p_Var3;
  uint uVar4;
  bool bVar5;
  byte bVar6;
  int in_EAX;
  int iVar7;
  TypeDescriptor *pTVar8;
  PMD *unaff_EDI;
  _s_RTTIBaseClassDescriptor *p_Var9;
  _s_RTTIBaseClassDescriptor *local_24;
  _s_RTTIBaseClassDescriptor *local_20;
  int local_1c;
  _s_RTTIBaseClassDescriptor *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  iVar1 = *(int *)(*(int *)(in_EAX + 0x10) + 0xc);
  local_10 = 0xffffffff;
  local_1c = -1;
  uVar2 = *(uint *)(*(int *)(in_EAX + 0x10) + 8);
  p_Var9 = (_s_RTTIBaseClassDescriptor *)0x0;
  local_18 = (_s_RTTIBaseClassDescriptor *)0x0;
  local_20 = (_s_RTTIBaseClassDescriptor *)0x0;
  local_24 = (_s_RTTIBaseClassDescriptor *)0x0;
  local_14 = 0;
  bVar5 = true;
  local_c = 0;
  if (uVar2 != 0) {
    do {
      p_Var3 = *(_s_RTTIBaseClassDescriptor **)(iVar1 + local_c * 4);
      if ((local_14 < local_c - local_10) &&
         ((*(int *)p_Var3 == param_4 ||
          (iVar7 = _strcmp((char *)(*(int *)p_Var3 + 8),(char *)(param_4 + 8)), iVar7 == 0)))) {
        if (((byte)p_Var3[0x14] & 3) == 0) {
          local_24 = p_Var3;
        }
        local_10 = local_c;
        local_14 = *(uint *)(p_Var3 + 4);
        p_Var9 = p_Var3;
      }
      if (((*(_s_RTTICompleteObjectLocator **)p_Var3 == param_2) ||
          (iVar7 = _strcmp((char *)(*(_s_RTTICompleteObjectLocator **)p_Var3 + 8),
                           (char *)(param_2 + 8)), iVar7 == 0)) &&
         (pTVar8 = (TypeDescriptor *)PMDtoOffset(param_1,unaff_EDI), pTVar8 == param_3)) {
        if (local_14 < local_c - local_10) {
          if (((byte)p_Var3[0x14] & 5) == 0) {
            local_20 = p_Var3;
          }
        }
        else if (bVar5) {
          if (((byte)p_Var9[0x14] & 0x40) == 0) {
            if ((local_10 == 0) && (((byte)p_Var3[0x14] & 1) != 0)) {
              bVar5 = false;
            }
            bVar6 = 1;
          }
          else {
            uVar4 = *(uint *)(*(int *)(*(int *)(*(int *)(p_Var9 + 0x18) + 0xc) +
                                      (local_c - local_10) * 4) + 0x14);
            if ((uVar4 & 1) != 0) {
              bVar5 = false;
            }
            bVar6 = ~(byte)(uVar4 >> 2) & 1;
          }
          if ((bVar5) && (bVar6 != 0)) {
            iVar7 = PMDtoOffset(param_1,unaff_EDI);
            if ((local_18 != (_s_RTTIBaseClassDescriptor *)0x0) && (local_1c != iVar7)) {
              return (_s_RTTIBaseClassDescriptor *)0x0;
            }
            local_1c = iVar7;
            local_18 = p_Var9;
          }
        }
      }
      local_c = local_c + 1;
    } while (local_c < uVar2);
    if ((bVar5) && (local_18 != (_s_RTTIBaseClassDescriptor *)0x0)) {
      return local_18;
    }
    if ((local_20 != (_s_RTTIBaseClassDescriptor *)0x0) &&
       (local_24 != (_s_RTTIBaseClassDescriptor *)0x0)) {
      return local_24;
    }
  }
  return (_s_RTTIBaseClassDescriptor *)0x0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___RTDynamicCast
// 
// Library: Visual Studio 2005 Release

uint ___RTDynamicCast(int *param_1,int param_2,_s_RTTICompleteObjectLocator *param_3,
                     TypeDescriptor *param_4,int param_5)

{
  uint uVar1;
  void *pvVar2;
  _s_RTTIBaseClassDescriptor *p_Var3;
  int iVar4;
  TypeDescriptor *pTVar5;
  PMD *in_stack_ffffffc4;
  bad_cast local_2c [12];
  undefined4 local_20;
  undefined4 *local_18;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x103631d7;
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    local_8 = 0;
    pvVar2 = (void *)FUN_10362ecb();
    pTVar5 = (TypeDescriptor *)((int)param_1 + (-(int)pvVar2 - param_2));
    uVar1 = *(uint *)(*(int *)(*(int *)(*param_1 + -4) + 0x10) + 4);
    if ((uVar1 & 1) == 0) {
      p_Var3 = FindSITargetTypeInstance(param_3,param_4,(TypeDescriptor *)in_stack_ffffffc4);
    }
    else if ((uVar1 & 2) == 0) {
      p_Var3 = FindMITargetTypeInstance
                         (pvVar2,param_3,pTVar5,(int)param_4,(TypeDescriptor *)in_stack_ffffffc4);
    }
    else {
      p_Var3 = FindVITargetTypeInstance
                         (pvVar2,param_3,pTVar5,(int)param_4,(TypeDescriptor *)in_stack_ffffffc4);
    }
    if (p_Var3 == (_s_RTTIBaseClassDescriptor *)0x0) {
      uVar1 = 0;
      local_20 = 0;
      if (param_5 != 0) {
        std::bad_cast::bad_cast(local_2c,"Bad dynamic_cast!");
        __CxxThrowException_8(local_2c,&DAT_104f87bc);
        return (uint)(*(int *)*local_18 == -0x3ffffffb);
      }
    }
    else {
      iVar4 = PMDtoOffset(pvVar2,in_stack_ffffffc4);
      uVar1 = iVar4 + (int)pvVar2;
    }
  }
  return uVar1;
}



// Library Function - Single Match
//  _swap_c
// 
// Library: Visual Studio 2005 Release

void __cdecl swap_c(void)

{
  undefined1 uVar1;
  undefined1 *in_EAX;
  undefined1 *in_ECX;
  int in_EDX;
  
  if (in_EAX != in_ECX) {
    for (; in_EDX != 0; in_EDX = in_EDX + -1) {
      uVar1 = *in_EAX;
      *in_EAX = *in_ECX;
      *in_ECX = uVar1;
      in_EAX = in_EAX + 1;
      in_ECX = in_ECX + 1;
    }
  }
  return;
}



// Library Function - Single Match
//  _shortsort
// 
// Library: Visual Studio 2005 Release

void __cdecl shortsort(undefined1 *param_1,undefined1 *param_2,int param_3,code *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  if (param_1 < param_2) {
    do {
      puVar3 = param_1 + param_3;
      puVar4 = param_1;
      if (param_1 + param_3 <= param_2) {
        do {
          iVar2 = (*param_4)(puVar3,puVar4);
          if (0 < iVar2) {
            puVar4 = puVar3;
          }
          puVar3 = puVar3 + param_3;
        } while (puVar3 <= param_2);
      }
      if ((puVar4 != param_2) && (param_3 != 0)) {
        puVar3 = param_2;
        iVar2 = param_3;
        do {
          uVar1 = puVar3[(int)puVar4 - (int)param_2];
          puVar3[(int)puVar4 - (int)param_2] = *puVar3;
          iVar2 = iVar2 + -1;
          *puVar3 = uVar1;
          puVar3 = puVar3 + 1;
        } while (iVar2 != 0);
      }
      param_2 = param_2 + -param_3;
    } while (param_1 < param_2);
  }
  return;
}



// Library Function - Single Match
//  _qsort
// 
// Library: Visual Studio 2005 Release

void __cdecl
_qsort(void *_Base,size_t _NumOfElements,size_t _SizeOfElements,_PtFuncCompare *_PtFuncCompare)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  size_t sVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *local_100;
  undefined1 *local_fc;
  int local_f4;
  undefined4 auStack_f0 [30];
  undefined4 auStack_78 [30];
  
  if ((_Base == (void *)0x0) && (_NumOfElements != 0)) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return;
  }
  if ((_SizeOfElements == 0) || (_PtFuncCompare == (_PtFuncCompare *)0x0)) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return;
  }
  if (1 < _NumOfElements) {
    local_f4 = 0;
    local_100 = _Base;
    local_fc = (undefined1 *)((_NumOfElements - 1) * _SizeOfElements + (int)_Base);
LAB_10363403:
    while (uVar3 = (uint)((int)local_fc - (int)local_100) / _SizeOfElements + 1, 8 < uVar3) {
      puVar4 = local_100 + (uVar3 >> 1) * _SizeOfElements;
      iVar5 = (*_PtFuncCompare)(local_100,puVar4);
      if (0 < iVar5) {
        swap_c();
      }
      iVar5 = (*_PtFuncCompare)(local_100,local_fc);
      if (0 < iVar5) {
        swap_c();
      }
      iVar5 = (*_PtFuncCompare)(puVar4,local_fc);
      puVar8 = local_100;
      puVar9 = local_fc;
      if (0 < iVar5) {
        swap_c();
      }
LAB_103634b0:
      if (puVar8 < puVar4) {
        do {
          puVar8 = puVar8 + _SizeOfElements;
          if (puVar4 <= puVar8) goto LAB_103634d0;
          iVar5 = (*_PtFuncCompare)(puVar8,puVar4);
        } while (iVar5 < 1);
        if (puVar4 <= puVar8) goto LAB_103634d0;
      }
      else {
LAB_103634d0:
        do {
          puVar8 = puVar8 + _SizeOfElements;
          if (local_fc < puVar8) break;
          iVar5 = (*_PtFuncCompare)(puVar8,puVar4);
        } while (iVar5 < 1);
      }
      do {
        puVar9 = puVar9 + -_SizeOfElements;
        if (puVar9 <= puVar4) break;
        iVar5 = (*_PtFuncCompare)(puVar9,puVar4);
      } while (0 < iVar5);
      if (puVar8 <= puVar9) {
        if (puVar8 != puVar9) {
          puVar6 = puVar9;
          sVar7 = _SizeOfElements;
          do {
            uVar1 = puVar6[(int)puVar8 - (int)puVar9];
            puVar6[(int)puVar8 - (int)puVar9] = *puVar6;
            sVar7 = sVar7 - 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          } while (sVar7 != 0);
        }
        if (puVar4 == puVar9) {
          puVar4 = puVar8;
        }
        goto LAB_103634b0;
      }
      puVar9 = puVar9 + _SizeOfElements;
      if (puVar4 < puVar9) {
        do {
          puVar9 = puVar9 + -_SizeOfElements;
          if (puVar9 <= puVar4) goto LAB_10363570;
          iVar5 = (*_PtFuncCompare)(puVar9,puVar4);
        } while (iVar5 == 0);
        if (puVar9 <= puVar4) goto LAB_10363570;
      }
      else {
LAB_10363570:
        do {
          puVar9 = puVar9 + -_SizeOfElements;
          if (puVar9 <= local_100) break;
          iVar5 = (*_PtFuncCompare)(puVar9,puVar4);
        } while (iVar5 == 0);
      }
      if ((int)puVar9 - (int)local_100 < (int)local_fc - (int)puVar8) {
        if (puVar8 < local_fc) {
          auStack_f0[local_f4] = puVar8;
          auStack_78[local_f4] = local_fc;
          local_f4 = local_f4 + 1;
        }
        if (puVar9 <= local_100) goto LAB_10363426;
        local_fc = puVar9;
      }
      else {
        if (local_100 < puVar9) {
          auStack_f0[local_f4] = local_100;
          auStack_78[local_f4] = puVar9;
          local_f4 = local_f4 + 1;
        }
        if (local_fc <= puVar8) goto LAB_10363426;
        local_100 = puVar8;
      }
    }
    shortsort(local_100,local_fc,_SizeOfElements,_PtFuncCompare);
LAB_10363426:
    local_f4 = local_f4 + -1;
    if (-1 < local_f4) {
      local_100 = (undefined1 *)auStack_f0[local_f4];
      local_fc = (undefined1 *)auStack_78[local_f4];
      goto LAB_10363403;
    }
  }
  return;
}



void FUN_1036361a(void)

{
  __cintrindisp2();
  return;
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __chkstk
// 
// Library: Visual Studio

void __alloca_probe(void)

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_res0;
  undefined1 auStack_4 [4];
  
  puVar2 = (undefined4 *)((int)&local_res0 - (int)in_EAX & ~-(uint)(&local_res0 < in_EAX));
  for (puVar1 = (undefined4 *)((uint)auStack_4 & 0xfffff000); puVar2 < puVar1;
      puVar1 = puVar1 + -0x400) {
  }
  *puVar2 = _local_res0;
  return;
}



// Library Function - Single Match
//  __allshl
// 
// Library: Visual Studio

longlong __fastcall __allshl(byte param_1,int param_2)

{
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 << (param_1 & 0x1f) | in_EAX >> 0x20 - (param_1 & 0x1f),
                    in_EAX << (param_1 & 0x1f));
  }
  return (ulonglong)(in_EAX << (param_1 & 0x1f)) << 0x20;
}



// Library Function - Single Match
//  public: __thiscall _LocaleUpdate::_LocaleUpdate(struct localeinfo_struct *)
// 
// Library: Visual Studio 2005 Release

_LocaleUpdate * __thiscall
_LocaleUpdate::_LocaleUpdate(_LocaleUpdate *this,localeinfo_struct *param_1)

{
  uint *puVar1;
  _ptiddata p_Var2;
  pthreadlocinfo ptVar3;
  pthreadmbcinfo ptVar4;
  
  this[0xc] = (_LocaleUpdate)0x0;
  if (param_1 == (localeinfo_struct *)0x0) {
    p_Var2 = __getptd();
    *(_ptiddata *)(this + 8) = p_Var2;
    *(pthreadlocinfo *)this = p_Var2->ptlocinfo;
    *(pthreadmbcinfo *)(this + 4) = p_Var2->ptmbcinfo;
    if ((*(undefined **)this != PTR_DAT_10538d78) && ((p_Var2->_ownlocale & DAT_10538c90) == 0)) {
      ptVar3 = ___updatetlocinfo();
      *(pthreadlocinfo *)this = ptVar3;
    }
    if ((*(undefined **)(this + 4) != PTR_DAT_10538b98) &&
       ((*(uint *)(*(int *)(this + 8) + 0x70) & DAT_10538c90) == 0)) {
      ptVar4 = ___updatetmbcinfo();
      *(pthreadmbcinfo *)(this + 4) = ptVar4;
    }
    if ((*(byte *)(*(int *)(this + 8) + 0x70) & 2) == 0) {
      puVar1 = (uint *)(*(int *)(this + 8) + 0x70);
      *puVar1 = *puVar1 | 2;
      this[0xc] = (_LocaleUpdate)0x1;
    }
  }
  else {
    *(pthreadlocinfo *)this = param_1->locinfo;
    *(pthreadmbcinfo *)(this + 4) = param_1->mbcinfo;
  }
  return this;
}



// Library Function - Single Match
//  __atof_l
// 
// Library: Visual Studio 2005 Release

double __cdecl __atof_l(char *_String,_locale_t _Locale)

{
  double dVar1;
  undefined4 *puVar2;
  uint uVar3;
  _locale_t _Locale_00;
  FLT p_Var4;
  _flt local_2c;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_String == (char *)0x0) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    dVar1 = 0.0;
  }
  else {
    while( true ) {
      if ((int)(local_14.locinfo)->locale_name[3] < 2) {
        uVar3 = (byte)local_14.locinfo[1].lc_category[0].locale[(uint)(byte)*_String * 2] & 8;
      }
      else {
        uVar3 = __isctype_l((uint)(byte)*_String,8,&local_14);
      }
      if (uVar3 == 0) break;
      _String = _String + 1;
    }
    _Locale_00 = (_locale_t)_strlen(_String);
    p_Var4 = __fltin2(&local_2c,_String,_Locale_00);
    dVar1 = p_Var4->dval;
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return dVar1;
}



// Library Function - Single Match
//  _atof
// 
// Library: Visual Studio 2005 Release

double __cdecl _atof(char *_String)

{
  double dVar1;
  
  dVar1 = __atof_l(_String,(_locale_t)0x0);
  return dVar1;
}



// Library Function - Single Match
//  _atol
// 
// Library: Visual Studio 2005 Release

long __cdecl _atol(char *_Str)

{
  long lVar1;
  
  lVar1 = _strtol(_Str,(char **)0x0,10);
  return lVar1;
}



long __cdecl _atol(char *_Str)

{
  long lVar1;
  
  lVar1 = _strtol(_Str,(char **)0x0,10);
  return lVar1;
}



// Library Function - Single Match
//  _strstr
// 
// Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2019

char * __cdecl _strstr(char *_Str,char *_SubStr)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint *puVar9;
  char *pcVar10;
  
  cVar3 = *_SubStr;
  if (cVar3 == '\0') {
    return _Str;
  }
  if (_SubStr[1] == '\0') {
    while (((uint)_Str & 3) != 0) {
      uVar4 = *(uint *)_Str;
      if ((char)uVar4 == cVar3) {
        return (char *)(uint *)_Str;
      }
      _Str = (char *)((int)_Str + 1);
      if ((char)uVar4 == '\0') {
        return (char *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVar4 = *(uint *)_Str;
        uVar7 = uVar4 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));
        uVar6 = uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff;
        puVar9 = (uint *)((int)_Str + 4);
        if (((uVar7 ^ 0xffffffff ^ uVar7 + 0x7efefeff) & 0x81010100) != 0) break;
        _Str = (char *)puVar9;
        if ((uVar6 & 0x81010100) != 0) {
          if ((uVar6 & 0x1010100) != 0) {
            return (char *)0x0;
          }
          if ((uVar4 + 0x7efefeff & 0x80000000) == 0) {
            return (char *)0x0;
          }
        }
      }
      uVar4 = *(uint *)_Str;
      if ((char)uVar4 == cVar3) {
        return (char *)(uint *)_Str;
      }
      if ((char)uVar4 == '\0') {
        return (char *)0x0;
      }
      cVar5 = (char)(uVar4 >> 8);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 1);
      }
      if (cVar5 == '\0') {
        return (char *)0x0;
      }
      cVar5 = (char)(uVar4 >> 0x10);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 2);
      }
      if (cVar5 == '\0') break;
      cVar5 = (char)(uVar4 >> 0x18);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 3);
      }
      _Str = (char *)puVar9;
      if (cVar5 == '\0') {
        return (char *)0x0;
      }
    }
    return (char *)0x0;
  }
  do {
    cVar5 = *_Str;
    do {
      while (_Str = _Str + 1, cVar5 != cVar3) {
        if (cVar5 == '\0') {
          return (char *)0x0;
        }
        cVar5 = *_Str;
      }
      cVar5 = *_Str;
      pcVar10 = _Str + 1;
      pcVar8 = _SubStr;
    } while (cVar5 != _SubStr[1]);
    do {
      if (pcVar8[2] == '\0') {
LAB_10363869:
        return _Str + -1;
      }
      if (*pcVar10 != pcVar8[2]) break;
      pcVar1 = pcVar8 + 3;
      if (*pcVar1 == '\0') goto LAB_10363869;
      pcVar2 = pcVar10 + 1;
      pcVar8 = pcVar8 + 2;
      pcVar10 = pcVar10 + 2;
    } while (*pcVar1 == *pcVar2);
  } while( true );
}



void FUN_103638c0(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  
  if ((DAT_10600bb8 == 0) || ((MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    FUN_1036e518((double)in_ST0);
    FUN_10363918();
    return;
  }
  FUN_1036ded0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10363918(int param_1,uint param_2)

{
  uint in_EAX;
  bool in_ZF;
  short in_FPUControlWord;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 fVar1;
  
  if (in_ZF) {
    if (((in_EAX & 0xfffff) == 0) && (param_1 == 0)) {
LAB_1036399a:
      fVar1 = _DAT_105385e0;
    }
    else {
      fVar1 = (float10)FUN_1036e4bc();
    }
    if (DAT_105feef8 == 0) {
      fVar1 = (float10)__startOneArgErrorHandling();
      return fVar1;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      in_EAX = FUN_1036e4a5();
      in_ST0 = extraout_ST0;
    }
    if (in_EAX < 0x3ff00000) {
      fVar1 = (float10)fpatan(SQRT(((float10)1 - in_ST0) * ((float10)1 + in_ST0)),in_ST0);
    }
    else {
      if ((0x3ff00000 < in_EAX) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) goto LAB_1036399a;
      if ((param_2 & 0x80000000) == 0) {
        fVar1 = (float10)0;
      }
      else {
        fVar1 = (float10)3.141592653589793;
      }
    }
    if (DAT_105feef8 == 0) {
      fVar1 = (float10)__math_exit();
      return fVar1;
    }
  }
  return fVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_103639d0(double param_1,undefined2 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort in_FPUControlWord;
  float10 fVar4;
  double dVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  if ((DAT_10600bb8 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    uVar2 = (uint)((ulonglong)param_1 >> 0x20);
    uVar1 = uVar2 >> 0x14;
    uVar6 = (ulonglong)(0x433 - (uVar2 >> 0x14 & 0x7ff));
    if ((uVar1 & 0x800) == 0) {
      if (uVar1 < 0x3ff) {
        return (float10)0;
      }
      if (uVar1 < 0x433) {
        return (float10)(double)(((ulonglong)param_1 >> uVar6) << uVar6);
      }
    }
    else {
      dVar5 = (double)(((ulonglong)param_1 >> uVar6) << uVar6);
      if (uVar1 < 0xbff) {
        return (float10)(double)((-(ulonglong)(param_1 < -0.0) | (ulonglong)DAT_104cacc0) &
                                0xbff0000000000000);
      }
      if (uVar1 < 0xc33) {
        return (float10)(dVar5 - (double)(-(ulonglong)(param_1 < dVar5) & 0x3ff0000000000000));
      }
    }
    if (NAN(param_1)) {
      ___libm_error_support(&param_1,&param_1,&param_1,0x3ed);
    }
    return (float10)(double)CONCAT26(param_1._6_2_,param_1._0_6_);
  }
  uVar2 = __ctrlfp(DAT_10538d90,0xffff);
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = __sptype();
    if (0 < iVar3) {
      if (iVar3 < 3) {
        __ctrlfp(uVar2,0xffff);
        return (float10)(double)CONCAT26(param_1._6_2_,param_1._0_6_);
      }
      if (iVar3 == 3) {
        fVar4 = (float10)__handle_qnan1();
        return fVar4;
      }
    }
    dVar5 = (double)CONCAT26(param_1._6_2_,param_1._0_6_) + 1.0;
    uVar8 = CONCAT26(param_1._6_2_,param_1._0_6_);
    uVar7 = 8;
  }
  else {
    fVar4 = (float10)__frnd((int)param_1._0_6_,(int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20))
    ;
    dVar5 = (double)fVar4;
    if (((double)CONCAT26(param_1._6_2_,param_1._0_6_) == dVar5) || ((uVar2 & 0x20) != 0)) {
      __ctrlfp(uVar2,0xffff);
      return (float10)dVar5;
    }
    uVar8 = CONCAT26(param_1._6_2_,param_1._0_6_);
    uVar7 = 0x10;
  }
  fVar4 = (float10)__except1(uVar7,0xb,uVar8,dVar5,uVar2);
                    // WARNING: Read-only address (ram,0x104cacc0) is written
  return fVar4;
}



// WARNING: This is an inlined function
// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  __alloca_probe_16
// 
// Library: Visual Studio 2005 Release

uint __alloca_probe_16(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 0xf;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



// WARNING: This is an inlined function
// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// Library Function - Single Match
//  __alloca_probe_8
// 
// Library: Visual Studio

uint __alloca_probe_8(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 7;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



// Library Function - Single Match
//  __isdigit_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __isdigit_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if ((int)(local_14.locinfo)->locale_name[3] < 2) {
    uVar1 = (byte)local_14.locinfo[1].lc_category[0].locale[_C * 2] & 4;
  }
  else {
    uVar1 = __isctype_l(_C,4,&local_14);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



// Library Function - Single Match
//  _isdigit
// 
// Library: Visual Studio 2005 Release

int __cdecl _isdigit(int _C)

{
  int iVar1;
  
  if (DAT_105fef38 == 0) {
    return (byte)PTR_DAT_10538d68[_C * 2] & 4;
  }
  iVar1 = __isdigit_l(_C,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  __isxdigit_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __isxdigit_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if ((int)(local_14.locinfo)->locale_name[3] < 2) {
    uVar1 = (byte)local_14.locinfo[1].lc_category[0].locale[_C * 2] & 0x80;
  }
  else {
    uVar1 = __isctype_l(_C,0x80,&local_14);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



// Library Function - Single Match
//  __isspace_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __isspace_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if ((int)(local_14.locinfo)->locale_name[3] < 2) {
    uVar1 = (byte)local_14.locinfo[1].lc_category[0].locale[_C * 2] & 8;
  }
  else {
    uVar1 = __isctype_l(_C,8,&local_14);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



// Library Function - Single Match
//  _isspace
// 
// Library: Visual Studio 2005 Release

int __cdecl _isspace(int _C)

{
  int iVar1;
  
  if (DAT_105fef38 == 0) {
    return (byte)PTR_DAT_10538d68[_C * 2] & 8;
  }
  iVar1 = __isspace_l(_C,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  __isalnum_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __isalnum_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if ((int)(local_14.locinfo)->locale_name[3] < 2) {
    uVar1 = *(ushort *)(local_14.locinfo[1].lc_category[0].locale + _C * 2) & 0x107;
  }
  else {
    uVar1 = __isctype_l(_C,0x107,&local_14);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



// Library Function - Single Match
//  _isalnum
// 
// Library: Visual Studio 2005 Release

int __cdecl _isalnum(int _C)

{
  int iVar1;
  
  if (DAT_105fef38 == 0) {
    return *(ushort *)(PTR_DAT_10538d68 + _C * 2) & 0x107;
  }
  iVar1 = __isalnum_l(_C,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  __isgraph_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __isgraph_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if ((int)(local_14.locinfo)->locale_name[3] < 2) {
    uVar1 = *(ushort *)(local_14.locinfo[1].lc_category[0].locale + _C * 2) & 0x117;
  }
  else {
    uVar1 = __isctype_l(_C,0x117,&local_14);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



// Library Function - Single Match
//  _isgraph
// 
// Library: Visual Studio 2005 Release

int __cdecl _isgraph(int _C)

{
  int iVar1;
  
  if (DAT_105fef38 == 0) {
    return *(ushort *)(PTR_DAT_10538d68 + _C * 2) & 0x117;
  }
  iVar1 = __isgraph_l(_C,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  __iscntrl_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __iscntrl_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if ((int)(local_14.locinfo)->locale_name[3] < 2) {
    uVar1 = (byte)local_14.locinfo[1].lc_category[0].locale[_C * 2] & 0x20;
  }
  else {
    uVar1 = __isctype_l(_C,0x20,&local_14);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



// Library Function - Single Match
//  _iscntrl
// 
// Library: Visual Studio 2005 Release

int __cdecl _iscntrl(int _C)

{
  int iVar1;
  
  if (DAT_105fef38 == 0) {
    return (byte)PTR_DAT_10538d68[_C * 2] & 0x20;
  }
  iVar1 = __iscntrl_l(_C,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  _strtok
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

char * __cdecl _strtok(char *_Str,char *_Delim)

{
  byte bVar1;
  _ptiddata p_Var2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  byte local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)(local_28 + 0x24);
  p_Var2 = __getptd();
  pbVar5 = local_28;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    pbVar5[2] = 0;
    pbVar5[3] = 0;
    pbVar5 = pbVar5 + 4;
  }
  do {
    bVar1 = *_Delim;
    local_28[bVar1 >> 3] = local_28[bVar1 >> 3] | '\x01' << (bVar1 & 7);
    _Delim = _Delim + 1;
  } while (bVar1 != 0);
  if (_Str == (char *)0x0) {
    _Str = p_Var2->_token;
  }
  for (; (bVar1 = *_Str, (local_28[bVar1 >> 3] & (byte)(1 << (bVar1 & 7))) != 0 && (bVar1 != 0));
      _Str = _Str + 1) {
  }
  do {
    if (*_Str == 0) {
LAB_10363eb1:
      p_Var2->_token = _Str;
      pcVar3 = (char *)__security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
      return pcVar3;
    }
    if ((local_28[(byte)*_Str >> 3] & (byte)(1 << (*_Str & 7U))) != 0) {
      *_Str = 0;
      _Str = _Str + 1;
      goto LAB_10363eb1;
    }
    _Str = _Str + 1;
  } while( true );
}



// Library Function - Single Match
//  _vscan_fn
// 
// Library: Visual Studio 2005 Release

undefined4 __cdecl vscan_fn(code *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char *unaff_ESI;
  undefined1 auStack_1e [2];
  
  _strlen(unaff_ESI);
  if ((unaff_ESI == (char *)0x0) || (param_2 == 0)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (*param_1)(auStack_1e + -6,param_2,param_3,param_4);
  }
  return uVar2;
}



// Library Function - Multiple Matches With Different Base Names
//  _sscanf
//  _sscanf_s
// 
// Library: Visual Studio 2005 Release

int __cdecl FID_conflict__sscanf(char *_Src,char *_Format,...)

{
  int iVar1;
  undefined1 uStack0000000c;
  
  iVar1 = vscan_fn(&DAT_1036e99d,_Format,0,&uStack0000000c);
  return iVar1;
}



// Library Function - Multiple Matches With Different Base Names
//  _sscanf
//  _sscanf_s
// 
// Library: Visual Studio 2005 Release

int __cdecl FID_conflict__sscanf(char *_Src,char *_Format,...)

{
  int iVar1;
  undefined1 uStack0000000c;
  
  iVar1 = vscan_fn(&DAT_1036f679,_Format,0,&uStack0000000c);
  return iVar1;
}



void FUN_10363fc0(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  float10 in_ST1;
  
  if ((DAT_10600bb8 == 0) || ((MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    FUN_1036401d((double)in_ST1,(double)in_ST0);
    return;
  }
  FUN_103703b0();
  return;
}



undefined4 FUN_1036401d(int param_1,uint param_2,int param_3,uint param_4)

{
  uint in_EAX;
  uint uVar1;
  undefined4 uVar2;
  char extraout_CL;
  uint extraout_ECX;
  int extraout_ECX_00;
  int iVar3;
  int extraout_ECX_01;
  bool bVar4;
  short in_FPUControlWord;
  float10 extraout_ST0;
  float10 fVar5;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 fVar6;
  unkbyte10 in_ST7;
  undefined1 local_78 [20];
  undefined4 uStack_64;
  undefined1 auStack_e [10];
  short local_4;
  undefined2 uStack_2;
  
  _local_4 = CONCAT22((short)(in_EAX >> 0x10),in_FPUControlWord);
  uVar1 = in_EAX;
  if (in_FPUControlWord != 0x27f) {
    auStack_e._6_4_ = 0x10364031;
    in_EAX = FUN_1036e4a5();
    uVar1 = extraout_ECX;
  }
  bVar4 = (uVar1 & 0x7ff00000) == 0x7ff00000;
  if (bVar4) {
    if ((in_EAX & 0xfffff) == 0 && param_3 == 0) {
      auStack_e._6_4_ = 0x103640fa;
      fVar5 = (float10)__fload_withFB();
      iVar3 = extraout_ECX_01;
      fVar6 = extraout_ST1_01;
      goto LAB_103640fa;
    }
    auStack_e._6_4_ = 0x103640bd;
    fVar5 = (float10)__fload_withFB();
    if ((param_4 & 0x80000) == 0) {
      iVar3 = extraout_ECX_00 + 1;
      fVar6 = extraout_ST1_00;
      goto LAB_103640fa;
    }
LAB_103640c7:
    uVar2 = 1;
  }
  else {
    auStack_e._6_4_ = 0x1036404c;
    uVar1 = __fload_withFB();
    if (!bVar4) {
      if (((uVar1 & 0x7ff00000) != 0) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
        fVar5 = extraout_ST0;
        if ((param_2 & 0x80000000) != 0) {
          auStack_e._6_4_ = 0x103641c4;
          fVar5 = (float10)FUN_103641e2();
          fVar5 = -fVar5;
          if (extraout_CL == '\0') {
            uVar2 = 1;
            goto LAB_10364095;
          }
        }
        log2(fVar5);
        auStack_e._6_4_ = 0x10364071;
        uVar2 = FUN_1036e490();
        if (DAT_105feef8 == 0) {
          uVar2 = FUN_1036e579();
          return uVar2;
        }
        return uVar2;
      }
      if ((param_4 & 0x7fffffff) == 0 && param_3 == 0) {
        return 0;
      }
      auStack_e._6_4_ = 0x1036417c;
      uVar2 = FUN_103641e2();
      if ((param_4 & 0x80000000) == 0) {
        return uVar2;
      }
      uVar2 = 2;
      goto LAB_10364095;
    }
    iVar3 = 0;
    fVar5 = extraout_ST0;
    fVar6 = extraout_ST1;
LAB_103640fa:
    if (((param_2 & 0x7ff00000) == 0x7ff00000) && ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
      if ((param_2 & 0x80000) != 0) goto LAB_103640c7;
    }
    else if (iVar3 == 0) {
      uStack_64 = 0x10364128;
      auStack_e = (undefined1  [10])in_ST7;
      iVar3 = FUN_1037117b((double)fVar5,(double)fVar6,local_78);
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = 1;
      goto LAB_10364095;
    }
    uVar2 = 7;
  }
LAB_10364095:
  if (DAT_105feef8 == 0) {
    auStack_e._6_4_ = 0x103640b2;
    uVar2 = FUN_1036e430();
    return uVar2;
  }
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_103641e2(void)

{
  float10 in_ST0;
  
  if (ROUND(in_ST0) == in_ST0) {
    return;
  }
  return;
}



// Library Function - Single Match
//  _wcsncpy
// 
// Library: Visual Studio 2005 Release

wchar_t * __cdecl _wcsncpy(wchar_t *_Dest,wchar_t *_Source,size_t _Count)

{
  wchar_t wVar1;
  uint uVar2;
  uint uVar3;
  wchar_t *pwVar4;
  
  if (_Count != 0) {
    pwVar4 = _Dest;
    do {
      wVar1 = *_Source;
      *pwVar4 = wVar1;
      pwVar4 = pwVar4 + 1;
      _Source = _Source + 1;
      if (wVar1 == L'\0') break;
      _Count = _Count - 1;
    } while (_Count != 0);
    if ((_Count != 0) && (uVar2 = _Count - 1, uVar2 != 0)) {
      for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        pwVar4[0] = L'\0';
        pwVar4[1] = L'\0';
        pwVar4 = pwVar4 + 2;
      }
      for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
        *pwVar4 = L'\0';
        pwVar4 = pwVar4 + 1;
      }
    }
  }
  return _Dest;
}



// Library Function - Single Match
//  _wcschr
// 
// Library: Visual Studio 2005 Release

wchar_t * __cdecl _wcschr(wchar_t *_Str,wchar_t _Ch)

{
  while( true ) {
    if (*_Str == L'\0') {
      if (*_Str != _Ch) {
        _Str = (wchar_t *)0x0;
      }
      return _Str;
    }
    if (*_Str == _Ch) break;
    _Str = _Str + 1;
  }
  return _Str;
}



// Library Function - Single Match
//  __toupper_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __toupper_l(int _C,_locale_t _Locale)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  CHAR CVar5;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  byte local_c;
  undefined1 local_b;
  CHAR local_8;
  CHAR local_7;
  undefined1 local_6;
  
  iVar1 = _C;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if ((uint)_C < 0x100) {
    if ((int)(local_1c.locinfo)->locale_name[3] < 2) {
      uVar2 = (byte)local_1c.locinfo[1].lc_category[0].locale[_C * 2] & 2;
    }
    else {
      uVar2 = __isctype_l(_C,2,&local_1c);
    }
    if (uVar2 == 0) {
LAB_103642c6:
      if (local_10 != '\0') {
        *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      }
      return iVar1;
    }
    uVar2 = (uint)*(byte *)((int)local_1c.locinfo[1].lc_category[0].refcount + _C);
  }
  else {
    CVar5 = (CHAR)_C;
    if (((int)(local_1c.locinfo)->locale_name[3] < 2) ||
       (iVar3 = __isleadbyte_l(_C >> 8 & 0xff,&local_1c), iVar3 == 0)) {
      puVar4 = (undefined4 *)FUN_10369cff();
      *puVar4 = 0x2a;
      local_7 = '\0';
      iVar3 = 1;
      local_8 = CVar5;
    }
    else {
      _C._0_1_ = (CHAR)((uint)_C >> 8);
      local_8 = (CHAR)_C;
      local_6 = 0;
      iVar3 = 2;
      local_7 = CVar5;
    }
    iVar3 = ___crtLCMapStringA(&local_1c,(local_1c.locinfo)->lc_category[0].wlocale,0x200,&local_8,
                               iVar3,(LPSTR)&local_c,3,(local_1c.locinfo)->lc_codepage,1);
    if (iVar3 == 0) goto LAB_103642c6;
    if (iVar3 == 1) {
      uVar2 = (uint)local_c;
    }
    else {
      uVar2 = (uint)CONCAT11(local_c,local_b);
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return uVar2;
}



// Library Function - Single Match
//  _toupper
// 
// Library: Visual Studio 2005 Release

int __cdecl _toupper(int _C)

{
  if (DAT_105fef38 == 0) {
    if (_C - 0x61U < 0x1a) {
      return _C + -0x20;
    }
  }
  else {
    _C = __toupper_l(_C,(_locale_t)0x0);
  }
  return _C;
}



float10 FUN_103643b0(double param_1,undefined2 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort in_FPUControlWord;
  float10 fVar4;
  double dVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  if ((DAT_10600bb8 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    uVar2 = (uint)((ulonglong)param_1 >> 0x20);
    uVar1 = uVar2 >> 0x14;
    uVar6 = (ulonglong)(0x433 - (uVar2 >> 0x14 & 0x7ff));
    if ((uVar1 & 0x800) == 0) {
      dVar5 = (double)(((ulonglong)param_1 >> uVar6) << uVar6);
      if (uVar1 < 0x3ff) {
        return (float10)(double)(-(ulonglong)(0.0 < param_1) & 0x3ff0000000000000);
      }
      if (uVar1 < 0x433) {
        return (float10)(dVar5 + (double)(-(ulonglong)(dVar5 < param_1) & 0x3ff0000000000000));
      }
    }
    else {
      if (uVar1 < 0xbff) {
        return (float10)-0.0;
      }
      if (uVar1 < 0xc33) {
        return (float10)(double)(((ulonglong)param_1 >> uVar6) << uVar6);
      }
    }
    if (NAN(param_1)) {
      ___libm_error_support(&param_1,&param_1,&param_1,0x3ec);
    }
    return (float10)(double)CONCAT26(param_1._6_2_,param_1._0_6_);
  }
  uVar2 = __ctrlfp(DAT_10538dfc,0xffff);
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = __sptype();
    if (0 < iVar3) {
      if (iVar3 < 3) {
        __ctrlfp(uVar2,0xffff);
        return (float10)(double)CONCAT26(param_1._6_2_,param_1._0_6_);
      }
      if (iVar3 == 3) {
        fVar4 = (float10)__handle_qnan1();
        return fVar4;
      }
    }
    dVar5 = (double)CONCAT26(param_1._6_2_,param_1._0_6_) + 1.0;
    uVar8 = CONCAT26(param_1._6_2_,param_1._0_6_);
    uVar7 = 8;
  }
  else {
    fVar4 = (float10)__frnd((int)param_1._0_6_,(int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20))
    ;
    dVar5 = (double)fVar4;
    if (((double)CONCAT26(param_1._6_2_,param_1._0_6_) == dVar5) || ((uVar2 & 0x20) != 0)) {
      __ctrlfp(uVar2,0xffff);
      return (float10)dVar5;
    }
    uVar8 = CONCAT26(param_1._6_2_,param_1._0_6_);
    uVar7 = 0x10;
  }
  fVar4 = (float10)__except1(uVar7,0xc,uVar8,dVar5,uVar2);
  return fVar4;
}



undefined4 FUN_103644cd(char *param_1,uint param_2,int param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  FILE local_24;
  
  if (param_3 == 0) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    uVar2 = 0xffffffff;
  }
  else if ((param_2 == 0) || (param_1 != (char *)0x0)) {
    local_24._flag = 0x42;
    local_24._base = param_1;
    local_24._ptr = param_1;
    if (param_2 < 0x40000000) {
      local_24._cnt = param_2 * 2;
    }
    else {
      local_24._cnt = 0x7fffffff;
    }
    uVar2 = FUN_10371808(&local_24,param_3,0,&param_4);
    if (param_1 != (char *)0x0) {
      local_24._cnt = local_24._cnt + -1;
      if (local_24._cnt < 0) {
        __flsbuf(0,&local_24);
      }
      else {
        *local_24._ptr = '\0';
        local_24._ptr = local_24._ptr + 1;
      }
      local_24._cnt = local_24._cnt + -1;
      if (local_24._cnt < 0) {
        __flsbuf(0,&local_24);
      }
      else {
        *local_24._ptr = '\0';
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



// Library Function - Single Match
//  _sprintf
// 
// Library: Visual Studio 2005 Release

int __cdecl _sprintf(char *_Dest,char *_Format,...)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 uStack0000000c;
  FILE local_24;
  
  if ((_Format == (char *)0x0) || (_Dest == (char *)0x0)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    local_24._base = _Dest;
    local_24._ptr = _Dest;
    local_24._cnt = 0x7fffffff;
    local_24._flag = 0x42;
    iVar2 = FUN_10369206(&local_24,_Format,0,&uStack0000000c);
    local_24._cnt = local_24._cnt + -1;
    if (local_24._cnt < 0) {
      __flsbuf(0,&local_24);
    }
    else {
      *local_24._ptr = '\0';
    }
  }
  return iVar2;
}



// Library Function - Single Match
//  _shortsort_s
// 
// Library: Visual Studio 2005 Release

void __cdecl
shortsort_s(undefined1 *param_1,undefined1 *param_2,int param_3,code *param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  if (param_1 < param_2) {
    do {
      puVar3 = param_1 + param_3;
      puVar4 = param_1;
      if (param_1 + param_3 <= param_2) {
        do {
          iVar2 = (*param_4)(param_5,puVar3,puVar4);
          if (0 < iVar2) {
            puVar4 = puVar3;
          }
          puVar3 = puVar3 + param_3;
        } while (puVar3 <= param_2);
      }
      if ((puVar4 != param_2) && (param_3 != 0)) {
        puVar3 = param_2;
        iVar2 = param_3;
        do {
          uVar1 = puVar3[(int)puVar4 - (int)param_2];
          puVar3[(int)puVar4 - (int)param_2] = *puVar3;
          iVar2 = iVar2 + -1;
          *puVar3 = uVar1;
          puVar3 = puVar3 + 1;
        } while (iVar2 != 0);
      }
      param_2 = param_2 + -param_3;
    } while (param_1 < param_2);
  }
  return;
}



// Library Function - Single Match
//  _qsort_s
// 
// Library: Visual Studio 2005 Release

void __cdecl
_qsort_s(void *_Base,rsize_t _NumOfElements,rsize_t _SizeOfElements,_PtFuncCompare *_PtFuncCompare,
        void *_Context)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  rsize_t rVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *local_100;
  undefined1 *local_fc;
  int local_f4;
  undefined4 auStack_f0 [30];
  undefined4 auStack_78 [30];
  
  if ((_Base == (void *)0x0) && (_NumOfElements != 0)) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x16;
    FUN_10369ca0();
    return;
  }
  if (_SizeOfElements == 0) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x16;
    FUN_10369ca0();
    return;
  }
  if (_PtFuncCompare == (_PtFuncCompare *)0x0) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x16;
    FUN_10369ca0();
    return;
  }
  if (1 < _NumOfElements) {
    local_f4 = 0;
    local_100 = _Base;
    local_fc = (undefined1 *)((_NumOfElements - 1) * _SizeOfElements + (int)_Base);
LAB_103647c8:
    while (uVar3 = (uint)((int)local_fc - (int)local_100) / _SizeOfElements + 1, 8 < uVar3) {
      puVar4 = local_100 + (uVar3 >> 1) * _SizeOfElements;
      iVar5 = (*_PtFuncCompare)(_Context,local_100);
      if (0 < iVar5) {
        swap_c();
      }
      iVar5 = (*_PtFuncCompare)(_Context,local_100);
      if (0 < iVar5) {
        swap_c();
      }
      iVar5 = (*_PtFuncCompare)(_Context,puVar4);
      puVar8 = local_100;
      puVar9 = local_fc;
      if (0 < iVar5) {
        swap_c();
      }
LAB_10364870:
      if (puVar8 < puVar4) {
        do {
          puVar8 = puVar8 + _SizeOfElements;
          if (puVar4 <= puVar8) goto LAB_103648a0;
          iVar5 = (*_PtFuncCompare)(_Context,puVar8);
        } while (iVar5 < 1);
        if (puVar4 <= puVar8) goto LAB_103648a0;
      }
      else {
LAB_103648a0:
        do {
          puVar8 = puVar8 + _SizeOfElements;
          if (local_fc < puVar8) break;
          iVar5 = (*_PtFuncCompare)(_Context,puVar8);
        } while (iVar5 < 1);
      }
      do {
        puVar9 = puVar9 + -_SizeOfElements;
        if (puVar9 <= puVar4) break;
        iVar5 = (*_PtFuncCompare)(_Context,puVar9);
      } while (0 < iVar5);
      if (puVar8 <= puVar9) {
        if (puVar8 != puVar9) {
          puVar6 = puVar9;
          rVar7 = _SizeOfElements;
          do {
            uVar1 = puVar6[(int)puVar8 - (int)puVar9];
            puVar6[(int)puVar8 - (int)puVar9] = *puVar6;
            rVar7 = rVar7 - 1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          } while (rVar7 != 0);
        }
        if (puVar4 == puVar9) {
          puVar4 = puVar8;
        }
        goto LAB_10364870;
      }
      puVar9 = puVar9 + _SizeOfElements;
      if (puVar4 < puVar9) {
        do {
          puVar9 = puVar9 + -_SizeOfElements;
          if (puVar9 <= puVar4) goto LAB_10364950;
          iVar5 = (*_PtFuncCompare)(_Context,puVar9);
        } while (iVar5 == 0);
        if (puVar9 <= puVar4) goto LAB_10364950;
      }
      else {
LAB_10364950:
        do {
          puVar9 = puVar9 + -_SizeOfElements;
          if (puVar9 <= local_100) break;
          iVar5 = (*_PtFuncCompare)(_Context,puVar9);
        } while (iVar5 == 0);
      }
      if ((int)puVar9 - (int)local_100 < (int)local_fc - (int)puVar8) {
        if (puVar8 < local_fc) {
          auStack_f0[local_f4] = puVar8;
          auStack_78[local_f4] = local_fc;
          local_f4 = local_f4 + 1;
        }
        if (puVar9 <= local_100) goto LAB_103649ef;
        local_fc = puVar9;
      }
      else {
        if (local_100 < puVar9) {
          auStack_f0[local_f4] = local_100;
          auStack_78[local_f4] = puVar9;
          local_f4 = local_f4 + 1;
        }
        if (local_fc <= puVar8) goto LAB_103649ef;
        local_100 = puVar8;
      }
    }
    shortsort_s(local_100,local_fc,_SizeOfElements,_PtFuncCompare,_Context);
LAB_103649ef:
    local_f4 = local_f4 + -1;
    if (-1 < local_f4) {
      local_100 = (undefined1 *)auStack_f0[local_f4];
      local_fc = (undefined1 *)auStack_78[local_f4];
      goto LAB_103647c8;
    }
  }
  return;
}



// Library Function - Single Match
//  unsigned long __cdecl strtoxl(struct localeinfo_struct *,char const *,char const * *,int,int)
// 
// Library: Visual Studio 2005 Release

ulong __cdecl
strtoxl(localeinfo_struct *param_1,char *param_2,char **param_3,int param_4,int param_5)

{
  ushort uVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  uint uVar4;
  pthreadlocinfo ptVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  byte *pbVar9;
  localeinfo_struct local_18;
  int local_10;
  char local_c;
  uint local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_18,param_1);
  if (param_3 != (char **)0x0) {
    *param_3 = param_2;
  }
  if ((param_2 == (char *)0x0) || ((param_4 != 0 && ((param_4 < 2 || (0x24 < param_4)))))) {
    puVar3 = (undefined4 *)FUN_10369cff();
    *puVar3 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  bVar8 = *param_2;
  local_8 = 0;
  ptVar5 = local_18.locinfo;
  pbVar2 = (byte *)param_2;
  while( true ) {
    pbVar9 = pbVar2 + 1;
    if ((int)ptVar5->locale_name[3] < 2) {
      uVar4 = (byte)ptVar5[1].lc_category[0].locale[(uint)bVar8 * 2] & 8;
    }
    else {
      uVar4 = __isctype_l((uint)bVar8,8,&local_18);
      ptVar5 = local_18.locinfo;
    }
    if (uVar4 == 0) break;
    bVar8 = *pbVar9;
    pbVar2 = pbVar9;
  }
  if (bVar8 == 0x2d) {
    param_5 = param_5 | 2;
LAB_10364ada:
    bVar8 = *pbVar9;
    pbVar9 = pbVar2 + 2;
  }
  else if (bVar8 == 0x2b) goto LAB_10364ada;
  if (((param_4 < 0) || (param_4 == 1)) || (0x24 < param_4)) {
    if (param_3 != (char **)0x0) {
      *param_3 = param_2;
    }
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  if (param_4 == 0) {
    if (bVar8 != 0x30) {
      param_4 = 10;
      goto LAB_10364b40;
    }
    if ((*pbVar9 != 0x78) && (*pbVar9 != 0x58)) {
      param_4 = 8;
      goto LAB_10364b40;
    }
    param_4 = 0x10;
  }
  else if ((param_4 != 0x10) || (bVar8 != 0x30)) goto LAB_10364b40;
  if ((*pbVar9 == 0x78) || (*pbVar9 == 0x58)) {
    bVar8 = pbVar9[1];
    pbVar9 = pbVar9 + 2;
  }
LAB_10364b40:
  uVar4 = (uint)(0xffffffff / (ulonglong)(uint)param_4);
  do {
    uVar1 = *(ushort *)(ptVar5[1].lc_category[0].locale + (uint)bVar8 * 2);
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 0x103) == 0) {
LAB_10364b9a:
        pbVar9 = pbVar9 + -1;
        if ((param_5 & 8U) == 0) {
          if (param_3 != (char **)0x0) {
            pbVar9 = (byte *)param_2;
          }
          local_8 = 0;
        }
        else if (((param_5 & 4U) != 0) ||
                (((param_5 & 1U) == 0 &&
                 ((((param_5 & 2U) != 0 && (0x80000000 < local_8)) ||
                  (((param_5 & 2U) == 0 && (0x7fffffff < local_8)))))))) {
          puVar3 = (undefined4 *)FUN_10369cff();
          *puVar3 = 0x22;
          if ((param_5 & 1U) == 0) {
            local_8 = ((param_5 & 2U) != 0) + 0x7fffffff;
          }
          else {
            local_8 = 0xffffffff;
          }
        }
        if (param_3 != (char **)0x0) {
          *param_3 = (char *)pbVar9;
        }
        if ((param_5 & 2U) != 0) {
          local_8 = -local_8;
        }
        if (local_c == '\0') {
          return local_8;
        }
        *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
        return local_8;
      }
      iVar7 = (int)(char)bVar8;
      if ((byte)(bVar8 + 0x9f) < 0x1a) {
        iVar7 = iVar7 + -0x20;
      }
      uVar6 = iVar7 - 0x37;
    }
    else {
      uVar6 = (int)(char)bVar8 - 0x30;
    }
    if ((uint)param_4 <= uVar6) goto LAB_10364b9a;
    if ((local_8 < uVar4) ||
       ((local_8 == uVar4 && (uVar6 <= (uint)(0xffffffff % (ulonglong)(uint)param_4))))) {
      local_8 = local_8 * param_4 + uVar6;
      param_5 = param_5 | 8;
    }
    else {
      param_5 = param_5 | 0xc;
      if (param_3 == (char **)0x0) goto LAB_10364b9a;
    }
    bVar8 = *pbVar9;
    pbVar9 = pbVar9 + 1;
  } while( true );
}



// Library Function - Single Match
//  _strtol
// 
// Library: Visual Studio 2005 Release

long __cdecl _strtol(char *_Str,char **_EndPtr,int _Radix)

{
  ulong uVar1;
  undefined **ppuVar2;
  
  if (DAT_105fef38 == 0) {
    ppuVar2 = &PTR_DAT_10538d80;
  }
  else {
    ppuVar2 = (undefined **)0x0;
  }
  uVar1 = strtoxl((localeinfo_struct *)ppuVar2,_Str,_EndPtr,_Radix,0);
  return uVar1;
}



// Library Function - Single Match
//  _strtoul
// 
// Library: Visual Studio 2005 Release

ulong __cdecl _strtoul(char *_Str,char **_EndPtr,int _Radix)

{
  ulong uVar1;
  undefined **ppuVar2;
  
  if (DAT_105fef38 == 0) {
    ppuVar2 = &PTR_DAT_10538d80;
  }
  else {
    ppuVar2 = (undefined **)0x0;
  }
  uVar1 = strtoxl((localeinfo_struct *)ppuVar2,_Str,_EndPtr,_Radix,1);
  return uVar1;
}



errno_t FUN_10364ca1(tm *param_1,uint *param_2)

{
  undefined4 *puVar1;
  errno_t eVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_1 == (tm *)0x0) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return 0x16;
  }
  _memset(param_1,0xff,0x24);
  if (param_2 == (uint *)0x0) {
LAB_10364d1b:
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return 0x16;
  }
  uVar6 = param_2[1];
  if (((int)uVar6 < 1) && ((int)uVar6 < 0)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    return 0x16;
  }
  if ((6 < (int)uVar6) && ((7 < (int)uVar6 || (0x93406fff < *param_2)))) goto LAB_10364d1b;
  ___tzset();
  eVar2 = __get_daylight(&local_c);
  if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  eVar2 = __get_dstbias((long *)&local_10);
  if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  iVar3 = FUN_10372b38(&local_8);
  if (iVar3 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  uVar6 = param_2[1];
  uVar5 = *param_2;
  if ((-1 < (int)uVar6) && ((0 < (int)uVar6 || (0x3f480 < uVar5)))) {
    local_18 = uVar5 - local_8;
    local_14 = (uVar6 - ((int)local_8 >> 0x1f)) - (uint)(uVar5 < local_8);
    eVar2 = __gmtime64_s(param_1,(__time64_t *)&local_18);
    if (eVar2 != 0) {
      return eVar2;
    }
    if (local_c == 0) {
      return 0;
    }
    iVar3 = __isindst(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    bVar7 = local_18 < local_10;
    local_18 = local_18 - local_10;
    local_14 = (local_14 - ((int)local_10 >> 0x1f)) - (uint)bVar7;
    eVar2 = __gmtime64_s(param_1,(__time64_t *)&local_18);
    if (eVar2 == 0) {
      param_1->tm_isdst = 1;
      return 0;
    }
    return eVar2;
  }
  eVar2 = __gmtime64_s(param_1,(__time64_t *)param_2);
  if (eVar2 != 0) {
    return eVar2;
  }
  if ((local_c == 0) || (iVar3 = __isindst(param_1), iVar3 == 0)) {
    uVar6 = param_1->tm_sec;
    uVar5 = uVar6 - local_8;
    local_14 = (((int)uVar6 >> 0x1f) - ((int)local_8 >> 0x1f)) - (uint)(uVar6 < local_8);
  }
  else {
    uVar4 = local_8 + local_10;
    uVar6 = param_1->tm_sec;
    uVar5 = uVar6 - uVar4;
    local_14 = (((int)uVar6 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar6 < uVar4);
    param_1->tm_isdst = 1;
  }
  iVar3 = __allrem(uVar5,local_14,0x3c,0);
  param_1->tm_sec = iVar3;
  if (iVar3 < 0) {
    bVar7 = 0x3b < uVar5;
    uVar5 = uVar5 - 0x3c;
    local_14 = local_14 + -1 + (uint)bVar7;
    param_1->tm_sec = iVar3 + 0x3c;
  }
  lVar8 = __alldiv(uVar5,local_14,0x3c,0);
  lVar8 = lVar8 + param_1->tm_min;
  uVar6 = (uint)lVar8;
  local_14 = (int)((ulonglong)lVar8 >> 0x20);
  iVar3 = __allrem(lVar8,0x3c,0);
  param_1->tm_min = iVar3;
  if (iVar3 < 0) {
    bVar7 = 0x3b < uVar6;
    uVar6 = uVar6 - 0x3c;
    local_14 = local_14 + -1 + (uint)bVar7;
    param_1->tm_min = iVar3 + 0x3c;
  }
  lVar8 = __alldiv(uVar6,local_14,0x3c,0);
  lVar8 = lVar8 + param_1->tm_hour;
  uVar6 = (uint)lVar8;
  local_14 = (int)((ulonglong)lVar8 >> 0x20);
  iVar3 = __allrem(lVar8,0x18,0);
  param_1->tm_hour = iVar3;
  if (iVar3 < 0) {
    bVar7 = 0x17 < uVar6;
    uVar6 = uVar6 - 0x18;
    local_14 = local_14 + -1 + (uint)bVar7;
    param_1->tm_hour = iVar3 + 0x18;
  }
  lVar8 = __alldiv(uVar6,local_14,0x18,0);
  iVar3 = (int)lVar8;
  if (-1 < lVar8) {
    if ((0xffffffff < lVar8) || (iVar3 != 0)) {
      param_1->tm_mday = param_1->tm_mday + iVar3;
      param_1->tm_wday = (param_1->tm_wday + iVar3) % 7;
      goto LAB_10364f1d;
    }
    if (0xffffffff < lVar8) {
      return 0;
    }
    if (-1 < lVar8) {
      return 0;
    }
  }
  param_1->tm_mday = param_1->tm_mday + iVar3;
  param_1->tm_wday = (param_1->tm_wday + 7 + iVar3) % 7;
  if (param_1->tm_mday < 1) {
    param_1->tm_yday = param_1->tm_yday + iVar3 + 0x16d;
    param_1->tm_year = param_1->tm_year + -1;
    param_1->tm_mday = param_1->tm_mday + 0x1f;
    param_1->tm_mon = 0xb;
    return 0;
  }
LAB_10364f1d:
  param_1->tm_yday = param_1->tm_yday + iVar3;
  return 0;
}



// Library Function - Multiple Matches With Different Base Names
//  __gmtime32
//  __gmtime64
//  __localtime32
//  __localtime64
// 
// Library: Visual Studio 2005 Release

tm * __cdecl FID_conflict___localtime64(__time32_t *_Time)

{
  tm *ptVar1;
  int iVar2;
  
  ptVar1 = ___getgmtimebuf();
  if (ptVar1 == (tm *)0x0) {
    return (tm *)0x0;
  }
  iVar2 = FUN_10364ca1(ptVar1,_Time);
  return (tm *)(~-(uint)(iVar2 != 0) & (uint)ptVar1);
}



// Library Function - Single Match
//  __time64
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release

__time64_t __cdecl __time64(__time64_t *_Time)

{
  __time64_t _Var1;
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  _Var1 = __aulldiv(local_c.dwLowDateTime + 0x2ac18000,
                    local_c.dwHighDateTime + 0xfe624e21 + (uint)(0xd53e7fff < local_c.dwLowDateTime)
                    ,10000000,0);
  if (_Time != (__time64_t *)0x0) {
    *_Time = _Var1;
  }
  return _Var1;
}



// Library Function - Single Match
//  _asctime_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl _asctime_s(char *_Buf,size_t _SizeInBytes,tm *_Tm)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  bool bVar9;
  
  iVar8 = 0;
  if ((((_Buf == (char *)0x0) || (_SizeInBytes == 0)) || (*_Buf = '\0', _SizeInBytes < 0x1a)) ||
     ((_Tm == (tm *)0x0 || (_Tm->tm_year < 0)))) {
    puVar4 = (undefined4 *)FUN_10369cff();
    *puVar4 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return 0x16;
  }
  iVar1 = _Tm->tm_mon;
  if ((((iVar1 < 0) || (0xb < iVar1)) ||
      ((_Tm->tm_hour < 0 || (((0x17 < _Tm->tm_hour || (_Tm->tm_min < 0)) || (0x3b < _Tm->tm_min)))))
      ) || ((_Tm->tm_sec < 0 || (0x3b < _Tm->tm_sec)))) {
    puVar4 = (undefined4 *)FUN_10369cff();
    *puVar4 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return 0x16;
  }
  if (0 < _Tm->tm_mday) {
    if ((&DAT_10538ee8)[iVar1] - *(int *)(&DAT_10538ee4 + iVar1 * 4) < _Tm->tm_mday) {
      uVar5 = _Tm->tm_year + 0x76c;
      uVar6 = uVar5 & 0x80000003;
      bVar9 = uVar6 == 0;
      if ((int)uVar6 < 0) {
        bVar9 = (uVar6 - 1 | 0xfffffffc) == 0xffffffff;
      }
      if ((((!bVar9) || ((int)uVar5 % 100 == 0)) && ((int)uVar5 % 400 != 0)) ||
         ((iVar1 != 1 || (0x1d < _Tm->tm_mday)))) goto LAB_103650c7;
    }
    iVar2 = _Tm->tm_wday;
    if ((-1 < iVar2) && (iVar2 < 7)) {
      do {
        pcVar7 = _Buf;
        *pcVar7 = "SunMonTueWedThuFriSat"[iVar8 + iVar2 * 3];
        iVar3 = iVar1 * 3 + iVar8;
        iVar8 = iVar8 + 1;
        pcVar7[4] = "JanFebMarAprMayJunJulAugSepOctNovDec"[iVar3];
        _Buf = pcVar7 + 1;
      } while (iVar8 < 3);
      pcVar7[1] = ' ';
      pcVar7[5] = ' ';
      iVar8 = _Tm->tm_mday;
      pcVar7[6] = (char)(iVar8 / 10) + '0';
      pcVar7[7] = (char)(iVar8 % 10) + '0';
      pcVar7[8] = ' ';
      iVar8 = _Tm->tm_hour;
      pcVar7[9] = (char)(iVar8 / 10) + '0';
      pcVar7[10] = (char)(iVar8 % 10) + '0';
      pcVar7[0xb] = ':';
      iVar8 = _Tm->tm_min;
      pcVar7[0xc] = (char)(iVar8 / 10) + '0';
      pcVar7[0xd] = (char)(iVar8 % 10) + '0';
      pcVar7[0xe] = ':';
      iVar8 = _Tm->tm_sec;
      pcVar7[0xf] = (char)(iVar8 / 10) + '0';
      pcVar7[0x10] = (char)(iVar8 % 10) + '0';
      pcVar7[0x11] = ' ';
      iVar8 = _Tm->tm_year / 100 + 0x13;
      pcVar7[0x12] = (char)(iVar8 / 10) + '0';
      pcVar7[0x13] = (char)(iVar8 % 10) + '0';
      iVar8 = _Tm->tm_year % 100;
      pcVar7[0x14] = (char)(iVar8 / 10) + '0';
      pcVar7[0x15] = (char)(iVar8 % 10) + '0';
      pcVar7[0x16] = '\n';
      pcVar7[0x17] = '\0';
      return 0;
    }
  }
LAB_103650c7:
  puVar4 = (undefined4 *)FUN_10369cff();
  *puVar4 = 0x16;
  FUN_10369ca0(0,0,0,0,0);
  return 0x16;
}



// Library Function - Single Match
//  _asctime
// 
// Library: Visual Studio 2005 Release

char * __cdecl _asctime(tm *_Tm)

{
  int iVar1;
  int iVar2;
  errno_t eVar3;
  char *_Buf;
  
  _Buf = &DAT_105fef08;
  iVar1 = FUN_1036ae80();
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x3c) == 0) {
      iVar2 = FUN_100012d0(0x1a,1);
      *(int *)(iVar1 + 0x3c) = iVar2;
      if (iVar2 == 0) goto LAB_103651e1;
    }
    _Buf = *(char **)(iVar1 + 0x3c);
  }
LAB_103651e1:
  eVar3 = _asctime_s(_Buf,0x1a,_Tm);
  return (char *)(~-(uint)(eVar3 != 0) & (uint)_Buf);
}



short * FUN_103651fb(short *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  
  if (*param_2 != 0) {
    sVar1 = *param_1;
    if (sVar1 != 0) {
      iVar3 = (int)param_1 - (int)param_2;
      psVar2 = param_2;
joined_r0x10365221:
      do {
        if (sVar1 != 0) {
          if (*psVar2 == 0) {
            return param_1;
          }
          if (*(short *)(iVar3 + (int)psVar2) == *psVar2) {
            sVar1 = *(short *)(iVar3 + (int)(psVar2 + 1));
            psVar2 = psVar2 + 1;
            goto joined_r0x10365221;
          }
        }
        if (*psVar2 == 0) {
          return param_1;
        }
        param_1 = param_1 + 1;
        sVar1 = *param_1;
        iVar3 = iVar3 + 2;
        psVar2 = param_2;
      } while (sVar1 != 0);
    }
    param_1 = (short *)0x0;
  }
  return param_1;
}



// Library Function - Single Match
//  _wcsnlen
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

size_t __cdecl _wcsnlen(wchar_t *_Src,size_t _MaxCount)

{
  uint uVar1;
  
  uVar1 = 0;
  if (_MaxCount != 0) {
    do {
      if (*_Src == L'\0') {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      _Src = _Src + 1;
    } while (uVar1 < _MaxCount);
  }
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10365275(wchar_t *param_1,int *param_2,localeinfo_struct *param_3)

{
  wchar_t _C;
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  _locale_t _Locale;
  FLT p_Var4;
  wchar_t *_Str;
  _flt local_34;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  double local_c;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,param_3);
  if (param_2 != (int *)0x0) {
    *param_2 = (int)param_1;
  }
  if (param_1 == (wchar_t *)0x0) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
    return (float10)0;
  }
  _C = *param_1;
  _Str = param_1;
  while (iVar3 = __iswctype_l(_C,8,&local_1c), iVar3 != 0) {
    _Str = _Str + 1;
    _C = *_Str;
  }
  _Locale = (_locale_t)FUN_10372ce7(_Str,0,0);
  p_Var4 = __wfltin2(&local_34,_Str,_Locale);
  if (param_2 != (int *)0x0) {
    *param_2 = (int)(_Str + p_Var4->nbytes);
  }
  uVar1 = p_Var4->flags;
  if ((uVar1 & 0x240) == 0) {
    if ((uVar1 & 0x81) == 0) {
      if (((uVar1 & 0x100) == 0) || (local_c = 0.0, p_Var4->dval != 0.0)) {
        local_c = p_Var4->dval;
        goto LAB_10365363;
      }
    }
    else {
      local_c = _DAT_10538f20;
      if (*_Str == L'-') {
        local_c = -_DAT_10538f20;
      }
    }
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x22;
  }
  else {
    local_c = 0.0;
    if (param_2 != (int *)0x0) {
      *param_2 = (int)param_1;
    }
  }
LAB_10365363:
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return (float10)local_c;
}



void FUN_10365378(undefined4 param_1,undefined4 param_2)

{
  FUN_10365275(param_1,param_2,0);
  return;
}



// Library Function - Single Match
//  __isleadbyte_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __isleadbyte_l(int _C,_locale_t _Locale)

{
  ushort uVar1;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
  uVar1 = *(ushort *)(*(int *)(local_14[0] + 200) + (_C & 0xffU) * 2);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1 & 0x8000;
}



// Library Function - Single Match
//  _isleadbyte
// 
// Library: Visual Studio 2005 Release

int __cdecl _isleadbyte(int _C)

{
  int iVar1;
  
  iVar1 = __isleadbyte_l(_C,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  _iswdigit
// 
// Library: Visual Studio 2005 Release

int __cdecl _iswdigit(wint_t _C)

{
  int iVar1;
  
  iVar1 = _iswctype(_C,4);
  return iVar1;
}



// Library Function - Single Match
//  _iswspace
// 
// Library: Visual Studio 2005 Release

int __cdecl _iswspace(wint_t _C)

{
  int iVar1;
  
  iVar1 = _iswctype(_C,8);
  return iVar1;
}



// Library Function - Single Match
//  _iswalnum
// 
// Library: Visual Studio 2005 Release

int __cdecl _iswalnum(wint_t _C)

{
  int iVar1;
  
  iVar1 = _iswctype(_C,0x107);
  return iVar1;
}



// Library Function - Single Match
//  _iswcntrl
// 
// Library: Visual Studio 2005 Release

int __cdecl _iswcntrl(wint_t _C)

{
  int iVar1;
  
  iVar1 = _iswctype(_C,0x20);
  return iVar1;
}



// Library Function - Single Match
//  _wcsncmp
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

int __cdecl _wcsncmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  if (_MaxCount == 0) {
    return 0;
  }
  while (((_MaxCount = _MaxCount - 1, _MaxCount != 0 && (*_Str1 != L'\0')) && (*_Str1 == *_Str2))) {
    _Str1 = _Str1 + 1;
    _Str2 = _Str2 + 1;
  }
  return (uint)(ushort)*_Str1 - (uint)(ushort)*_Str2;
}



// Library Function - Single Match
//  _vscan_fn
// 
// Library: Visual Studio 2005 Release

undefined4 __cdecl vscan_fn(code *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_ESI;
  undefined1 auStack_1e [2];
  
  FUN_10372ce7();
  if ((unaff_ESI == 0) || (param_2 == 0)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (*param_1)(auStack_1e + -6,param_2,param_3,param_4);
  }
  return uVar2;
}



// Library Function - Multiple Matches With Different Base Names
//  _swscanf
//  _swscanf_s
// 
// Library: Visual Studio 2005 Release

int __cdecl FID_conflict__swscanf(wchar_t *_Src,wchar_t *_Format,...)

{
  int iVar1;
  undefined1 uStack0000000c;
  
  iVar1 = vscan_fn(&DAT_10372ea9,_Format,0,&uStack0000000c);
  return iVar1;
}



// Library Function - Single Match
//  __alldiv
// 
// Library: Visual Studio 2005 Release

undefined8 __alldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  char cVar10;
  
  cVar10 = (int)param_2 < 0;
  if ((bool)cVar10) {
    bVar9 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar9 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar10 = cVar10 + '\x01';
    bVar9 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar9 - param_4;
  }
  if (param_4 == 0) {
    uVar4 = param_2 / param_3;
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    uVar7 = param_1;
    uVar4 = param_3;
    uVar6 = param_2;
    uVar8 = param_4;
    do {
      uVar3 = uVar8 & 1;
      uVar8 = uVar8 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar7 = (uint)(CONCAT14(uVar3 != 0,uVar7) >> 1);
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar6,uVar7) / (ulonglong)uVar4;
    iVar5 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar4 + iVar5 * param_4;
    if (((CARRY4(uVar4,iVar5 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar5 = iVar5 + -1;
    }
    uVar4 = 0;
  }
  if (cVar10 == '\x01') {
    bVar9 = iVar5 != 0;
    iVar5 = -iVar5;
    uVar4 = -(uint)bVar9 - uVar4;
  }
  return CONCAT44(uVar4,iVar5);
}



// Library Function - Single Match
//  __allmul
// 
// Library: Visual Studio 2005 Release

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



// Library Function - Single Match
//  __vsnwprintf_l
// 
// Library: Visual Studio 2005 Release

int __cdecl
__vsnwprintf_l(wchar_t *_DstBuf,size_t _MaxCount,wchar_t *_Format,_locale_t _Locale,va_list _ArgList
              )

{
  undefined4 *puVar1;
  int iVar2;
  FILE local_24;
  
  if (_Format == (wchar_t *)0x0) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    iVar2 = -1;
  }
  else if ((_MaxCount == 0) || (_DstBuf != (wchar_t *)0x0)) {
    local_24._flag = 0x42;
    local_24._base = (char *)_DstBuf;
    local_24._ptr = (char *)_DstBuf;
    if (_MaxCount < 0x40000000) {
      local_24._cnt = _MaxCount * 2;
    }
    else {
      local_24._cnt = 0x7fffffff;
    }
    iVar2 = FUN_10371808(&local_24,_Format,_Locale,_ArgList);
    if (_DstBuf != (wchar_t *)0x0) {
      local_24._cnt = local_24._cnt + -1;
      if (local_24._cnt < 0) {
        __flsbuf(0,&local_24);
      }
      else {
        *local_24._ptr = 0;
        local_24._ptr = (char *)((int)local_24._ptr + 1);
      }
      local_24._cnt = local_24._cnt + -1;
      if (local_24._cnt < 0) {
        __flsbuf(0,&local_24);
      }
      else {
        *local_24._ptr = 0;
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    iVar2 = -1;
  }
  return iVar2;
}



// Library Function - Single Match
//  __vsnwprintf
// 
// Library: Visual Studio 2005 Release

int __cdecl __vsnwprintf(wchar_t *_Dest,size_t _Count,wchar_t *_Format,va_list _Args)

{
  int iVar1;
  
  iVar1 = __vsnwprintf_l(_Dest,_Count,_Format,(_locale_t)0x0,_Args);
  return iVar1;
}



// Library Function - Single Match
//  __vswprintf_helper
// 
// Library: Visual Studio 2005 Release

int __vswprintf_helper(code *param_1,char *param_2,uint param_3,int param_4,undefined4 param_5,
                      undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  FILE local_24;
  
  if (param_4 == 0) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return -1;
  }
  if ((param_3 != 0) && (param_2 == (char *)0x0)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return -1;
  }
  local_24._flag = 0x42;
  local_24._base = param_2;
  local_24._ptr = param_2;
  if (param_3 < 0x40000000) {
    local_24._cnt = param_3 * 2;
  }
  else {
    local_24._cnt = 0x7fffffff;
  }
  iVar2 = (*param_1)(&local_24,param_4,param_5,param_6);
  if (param_2 == (char *)0x0) {
    return iVar2;
  }
  if (-1 < iVar2) {
    local_24._cnt = local_24._cnt + -1;
    if (local_24._cnt < 0) {
      iVar3 = __flsbuf(0,&local_24);
      if (iVar3 == -1) goto LAB_10365783;
    }
    else {
      *local_24._ptr = '\0';
      local_24._ptr = local_24._ptr + 1;
    }
    local_24._cnt = local_24._cnt + -1;
    if (-1 < local_24._cnt) {
      *local_24._ptr = '\0';
      return iVar2;
    }
    iVar3 = __flsbuf(0,&local_24);
    if (iVar3 != -1) {
      return iVar2;
    }
  }
LAB_10365783:
  (param_2 + param_3 * 2 + -2)[0] = '\0';
  (param_2 + param_3 * 2 + -2)[1] = '\0';
  return (-1 < local_24._cnt) - 2;
}



// Library Function - Multiple Matches With Different Base Names
//  __vswprintf_c_l
//  __vswprintf_p_l
// 
// Library: Visual Studio 2005 Release

int __cdecl
FID_conflict___vswprintf_p_l
          (wchar_t *_DstBuf,size_t _MaxCount,wchar_t *_Format,_locale_t _Locale,va_list _ArgList)

{
  int iVar1;
  
  iVar1 = __vswprintf_helper(FUN_10371808,_DstBuf,_MaxCount,_Format,_Locale,_ArgList);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}



// Library Function - Single Match
//  _wcsncat
// 
// Library: Visual Studio 2005 Release

wchar_t * __cdecl _wcsncat(wchar_t *_Dest,wchar_t *_Source,size_t _Count)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  
  pwVar2 = _Dest;
  do {
    pwVar3 = pwVar2;
    pwVar2 = pwVar3 + 1;
  } while (*pwVar3 != L'\0');
  if (_Count != 0) {
    do {
      wVar1 = *_Source;
      _Count = _Count - 1;
      *pwVar3 = wVar1;
      pwVar3 = pwVar3 + 1;
      _Source = _Source + 1;
      if (wVar1 == L'\0') {
        return _Dest;
      }
    } while (_Count != 0);
  }
  *pwVar3 = L'\0';
  return _Dest;
}



// Library Function - Single Match
//  _strncmp
// 
// Library: Visual Studio 2005 Release

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint local_8;
  
  local_8 = 0;
  if (_MaxCount != 0) {
    if ((3 < _MaxCount) && (_MaxCount != 4)) {
      pbVar1 = (byte *)_Str1;
      pbVar3 = (byte *)_Str2;
      do {
        _Str1 = (char *)(pbVar1 + 4);
        _Str2 = (char *)(pbVar3 + 4);
        if ((*pbVar1 == 0) || (*pbVar1 != *pbVar3)) {
          uVar2 = (uint)*pbVar1;
          uVar4 = (uint)*pbVar3;
          goto LAB_103658b6;
        }
        if ((pbVar1[1] == 0) || (pbVar1[1] != pbVar3[1])) {
          uVar2 = (uint)pbVar1[1];
          uVar4 = (uint)pbVar3[1];
          goto LAB_103658b6;
        }
        if ((pbVar1[2] == 0) || (pbVar1[2] != pbVar3[2])) {
          uVar2 = (uint)pbVar1[2];
          uVar4 = (uint)pbVar3[2];
          goto LAB_103658b6;
        }
        if ((pbVar1[3] == 0) || (pbVar1[3] != pbVar3[3])) {
          uVar2 = (uint)pbVar1[3];
          uVar4 = (uint)pbVar3[3];
          goto LAB_103658b6;
        }
        local_8 = local_8 + 4;
        pbVar1 = (byte *)_Str1;
        pbVar3 = (byte *)_Str2;
      } while (local_8 < _MaxCount - 4);
    }
    for (; local_8 < _MaxCount; local_8 = local_8 + 1) {
      if ((*_Str1 == 0) || (*_Str1 != *_Str2)) {
        uVar2 = (uint)(byte)*_Str1;
        uVar4 = (uint)(byte)*_Str2;
LAB_103658b6:
        return uVar2 - uVar4;
      }
      _Str1 = _Str1 + 1;
      _Str2 = _Str2 + 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __CRT_INIT@12
// 
// Library: Visual Studio 2005 Release

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2,int param_3)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  LPOSVERSIONINFOA lpVersionInformation;
  BOOL BVar5;
  int iVar6;
  DWORD *pDVar7;
  code *pcVar8;
  uint uVar9;
  DWORD DVar10;
  SIZE_T dwBytes;
  
  if (param_2 == 1) {
    dwBytes = 0x94;
    DVar10 = 0;
    pvVar4 = GetProcessHeap();
    lpVersionInformation = HeapAlloc(pvVar4,DVar10,dwBytes);
    if (lpVersionInformation != (LPOSVERSIONINFOA)0x0) {
      lpVersionInformation->dwOSVersionInfoSize = 0x94;
      BVar5 = GetVersionExA(lpVersionInformation);
      DVar10 = 0;
      if (BVar5 == 0) {
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,DVar10,lpVersionInformation);
      }
      else {
        DVar1 = lpVersionInformation->dwPlatformId;
        DVar2 = lpVersionInformation->dwMajorVersion;
        DVar3 = lpVersionInformation->dwMinorVersion;
        uVar9 = lpVersionInformation->dwBuildNumber & 0x7fff;
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,DVar10,lpVersionInformation);
        if (DVar1 != 2) {
          uVar9 = uVar9 | 0x8000;
        }
        _DAT_105fef68 = DVar2 * 0x100 + DVar3;
        DAT_105fef60 = DVar1;
        _DAT_105fef64 = uVar9;
        DAT_105fef6c = DVar2;
        _DAT_105fef70 = DVar3;
        iVar6 = FUN_10001340(1);
        if (iVar6 != 0) {
          iVar6 = __mtinit();
          if (iVar6 != 0) {
            __RTC_Initialize();
            DAT_10600bc0 = GetCommandLineA();
            DAT_105fef28 = ___crtGetEnvironmentStringsA();
            iVar6 = __ioinit();
            if (-1 < iVar6) {
              iVar6 = __setargv();
              if (((-1 < iVar6) && (iVar6 = __setenvp(), -1 < iVar6)) &&
                 (iVar6 = __cinit(0), iVar6 == 0)) {
                DAT_105fef24 = DAT_105fef24 + 1;
                return 1;
              }
              __ioterm();
            }
            __mtterm();
          }
          FUN_10119b00();
        }
      }
    }
  }
  else if (param_2 == 0) {
    if (0 < DAT_105fef24) {
      DAT_105fef24 = DAT_105fef24 + -1;
      if (DAT_105fef9c == 0) {
        __cexit();
      }
      if (param_3 == 0) {
        __ioterm();
        __mtterm();
        FUN_10119b00();
      }
      return 1;
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 3) {
        __freeptd((_ptiddata)0x0);
        return 1;
      }
      return 1;
    }
    FUN_1036ad52();
    pDVar7 = (DWORD *)FUN_100012d0(1,0x214);
    if (pDVar7 != (DWORD *)0x0) {
      pcVar8 = (code *)FUN_1036acdb(DAT_105fef54,DAT_10538510,pDVar7);
      iVar6 = (*pcVar8)();
      if (iVar6 != 0) {
        FUN_1036adc1(pDVar7,0);
        DVar10 = GetCurrentThreadId();
        pDVar7[1] = 0xffffffff;
        *pDVar7 = DVar10;
        return 1;
      }
      FUN_10046ec0(pDVar7);
    }
  }
  return 0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Removing unreachable block (ram,0x10365b25)
// WARNING: Removing unreachable block (ram,0x10365ad2)
// WARNING: Removing unreachable block (ram,0x10365b52)
// Library Function - Single Match
//  ___DllMainCRTStartup
// 
// Library: Visual Studio 2005 Release

int __fastcall ___DllMainCRTStartup(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_20;
  
  if (((param_2 == 0) && (DAT_105fef24 == 0)) ||
     (((param_2 == 1 || (param_2 == 2)) &&
      (iVar1 = __CRT_INIT_12(param_3,param_2,param_1), iVar1 == 0)))) {
    return 0;
  }
  local_20 = FUN_10362150(param_3,param_2,param_1);
  if ((param_2 == 1) && (local_20 == 0)) {
    FUN_10362150(param_3,0,param_1);
    __CRT_INIT_12(param_3,0,param_1);
  }
  if (((param_2 == 0) || (param_2 == 3)) &&
     (iVar1 = __CRT_INIT_12(param_3,param_2,param_1), iVar1 == 0)) {
    local_20 = 0;
  }
  return local_20;
}



void entry(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    ___security_init_cookie();
  }
  ___DllMainCRTStartup(param_1);
  return;
}



// Library Function - Single Match
//  __snprintf
// 
// Library: Visual Studio 2005 Release

int __cdecl __snprintf(char *_Dest,size_t _Count,char *_Format,...)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 uStack00000010;
  FILE local_24;
  
  if (_Format == (char *)0x0) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    iVar2 = -1;
  }
  else if ((_Count == 0) || (_Dest != (char *)0x0)) {
    local_24._cnt = 0x7fffffff;
    if (_Count < 0x80000000) {
      local_24._cnt = _Count;
    }
    local_24._flag = 0x42;
    local_24._base = _Dest;
    local_24._ptr = _Dest;
    iVar2 = FUN_10369206(&local_24,_Format,0,&uStack00000010);
    if (_Dest != (char *)0x0) {
      local_24._cnt = local_24._cnt - 1;
      if (local_24._cnt < 0) {
        __flsbuf(0,&local_24);
      }
      else {
        *local_24._ptr = '\0';
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    iVar2 = -1;
  }
  return iVar2;
}



// Library Function - Single Match
//  __tolower_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __tolower_l(int _C,_locale_t _Locale)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  CHAR CVar5;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  byte local_c;
  undefined1 local_b;
  CHAR local_8;
  CHAR local_7;
  undefined1 local_6;
  
  iVar1 = _C;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if ((uint)_C < 0x100) {
    if ((int)(local_1c.locinfo)->locale_name[3] < 2) {
      uVar2 = (byte)local_1c.locinfo[1].lc_category[0].locale[_C * 2] & 1;
    }
    else {
      uVar2 = __isctype_l(_C,1,&local_1c);
    }
    if (uVar2 == 0) {
LAB_10365cb6:
      if (local_10 != '\0') {
        *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      }
      return iVar1;
    }
    uVar2 = (uint)*(byte *)((int)local_1c.locinfo[1].lc_category[0].wlocale + _C);
  }
  else {
    CVar5 = (CHAR)_C;
    if (((int)(local_1c.locinfo)->locale_name[3] < 2) ||
       (iVar3 = __isleadbyte_l(_C >> 8 & 0xff,&local_1c), iVar3 == 0)) {
      puVar4 = (undefined4 *)FUN_10369cff();
      *puVar4 = 0x2a;
      local_7 = '\0';
      iVar3 = 1;
      local_8 = CVar5;
    }
    else {
      _C._0_1_ = (CHAR)((uint)_C >> 8);
      local_8 = (CHAR)_C;
      local_6 = 0;
      iVar3 = 2;
      local_7 = CVar5;
    }
    iVar3 = ___crtLCMapStringA(&local_1c,(local_1c.locinfo)->lc_category[0].wlocale,0x100,&local_8,
                               iVar3,(LPSTR)&local_c,3,(local_1c.locinfo)->lc_codepage,1);
    if (iVar3 == 0) goto LAB_10365cb6;
    if (iVar3 == 1) {
      uVar2 = (uint)local_c;
    }
    else {
      uVar2 = (uint)CONCAT11(local_c,local_b);
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return uVar2;
}



// Library Function - Single Match
//  _tolower
// 
// Library: Visual Studio 2005 Release

int __cdecl _tolower(int _C)

{
  if (DAT_105fef38 == 0) {
    if (_C - 0x41U < 0x1a) {
      return _C + 0x20;
    }
  }
  else {
    _C = __tolower_l(_C,(_locale_t)0x0);
  }
  return _C;
}



// Library Function - Single Match
//  __towlower_l
// 
// Library: Visual Studio 2005 Release

wint_t __cdecl __towlower_l(wint_t _C,_locale_t _Locale)

{
  wchar_t *_DWMapFlag;
  int iVar1;
  undefined2 in_stack_00000006;
  localeinfo_struct local_18;
  int local_10;
  char local_c;
  ushort local_8 [2];
  
  if (_C == 0xffff) {
    return 0xffff;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_18,_Locale);
  _DWMapFlag = (local_18.locinfo)->lc_category[0].wlocale;
  if (_DWMapFlag == (wchar_t *)0x0) {
    if ((ushort)(_C - 0x41) < 0x1a) {
      _C = _C + 0x20;
    }
  }
  else if (_C < 0x100) {
    iVar1 = __iswctype_l(_C,1,&local_18);
    if (iVar1 != 0) {
      _C = (wint_t)*(byte *)((int)local_18.locinfo[1].lc_category[0].wlocale + (__C & 0xffff));
    }
  }
  else {
    iVar1 = ___crtLCMapStringW((LPCWSTR)&local_18,(DWORD)_DWMapFlag,(LPCWSTR)0x100,(int)&_C,
                               (LPWSTR)&DAT_00000001,(int)local_8);
    if (iVar1 != 0) {
      _C = local_8[0];
    }
  }
  if (local_c != '\0') {
    *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
  }
  return _C;
}



// Library Function - Single Match
//  _towlower
// 
// Library: Visual Studio 2005 Release

wint_t __cdecl _towlower(wint_t _C)

{
  wint_t wVar1;
  
  wVar1 = __towlower_l(_C,(_locale_t)0x0);
  return wVar1;
}



// Library Function - Single Match
//  ___freetlocinfo
// 
// Library: Visual Studio 2005 Release

void ___freetlocinfo(int param_1)

{
  undefined **ppuVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((((*(undefined ***)(param_1 + 0xbc) != (undefined **)0x0) &&
       (*(undefined ***)(param_1 + 0xbc) != &PTR_DAT_105390b0)) &&
      (*(int **)(param_1 + 0xb0) != (int *)0x0)) && (**(int **)(param_1 + 0xb0) == 0)) {
    piVar4 = *(int **)(param_1 + 0xb8);
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      FUN_10046ec0(piVar4);
      ___free_lconv_mon(*(undefined4 *)(param_1 + 0xbc));
    }
    piVar4 = *(int **)(param_1 + 0xb4);
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      FUN_10046ec0(piVar4);
      ___free_lconv_num(*(undefined4 *)(param_1 + 0xbc));
    }
    FUN_10046ec0(*(undefined4 *)(param_1 + 0xb0));
    FUN_10046ec0(*(undefined4 *)(param_1 + 0xbc));
  }
  if ((*(int **)(param_1 + 0xc0) != (int *)0x0) && (**(int **)(param_1 + 0xc0) == 0)) {
    FUN_10046ec0(*(int *)(param_1 + 0xc4) + -0xfe);
    FUN_10046ec0(*(int *)(param_1 + 0xcc) + -0x80);
    FUN_10046ec0(*(int *)(param_1 + 0xd0) + -0x80);
    FUN_10046ec0(*(undefined4 *)(param_1 + 0xc0));
  }
  ppuVar1 = *(undefined ***)(param_1 + 0xd4);
  if ((ppuVar1 != &PTR_DAT_10538ff0) && (ppuVar1[0x2d] == (undefined *)0x0)) {
    ___free_lc_time(ppuVar1);
    FUN_10046ec0(*(int *)(param_1 + 0xd4));
  }
  piVar4 = (int *)(param_1 + 0x50);
  iVar3 = 6;
  do {
    if ((((undefined *)piVar4[-2] != &DAT_10538c98) &&
        (piVar2 = (int *)*piVar4, piVar2 != (int *)0x0)) && (*piVar2 == 0)) {
      FUN_10046ec0(piVar2);
    }
    if (((piVar4[-1] != 0) && (piVar2 = (int *)piVar4[1], piVar2 != (int *)0x0)) && (*piVar2 == 0))
    {
      FUN_10046ec0(piVar2);
    }
    piVar4 = piVar4 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_10046ec0(param_1);
  return;
}



// Library Function - Single Match
//  ___addlocaleref
// 
// Library: Visual Studio 2005 Release

void ___addlocaleref(LONG *param_1)

{
  LONG *pLVar1;
  int iVar2;
  
  InterlockedIncrement(param_1);
  if ((LONG *)param_1[0x2c] != (LONG *)0x0) {
    InterlockedIncrement((LONG *)param_1[0x2c]);
  }
  if ((LONG *)param_1[0x2e] != (LONG *)0x0) {
    InterlockedIncrement((LONG *)param_1[0x2e]);
  }
  if ((LONG *)param_1[0x2d] != (LONG *)0x0) {
    InterlockedIncrement((LONG *)param_1[0x2d]);
  }
  if ((LONG *)param_1[0x30] != (LONG *)0x0) {
    InterlockedIncrement((LONG *)param_1[0x30]);
  }
  pLVar1 = param_1 + 0x14;
  iVar2 = 6;
  do {
    if (((undefined *)pLVar1[-2] != &DAT_10538c98) && ((LONG *)*pLVar1 != (LONG *)0x0)) {
      InterlockedIncrement((LONG *)*pLVar1);
    }
    if ((pLVar1[-1] != 0) && ((LONG *)pLVar1[1] != (LONG *)0x0)) {
      InterlockedIncrement((LONG *)pLVar1[1]);
    }
    pLVar1 = pLVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  InterlockedIncrement((LONG *)(param_1[0x35] + 0xb4));
  return;
}



// Library Function - Single Match
//  ___removelocaleref
// 
// Library: Visual Studio 2005 Release

LONG * ___removelocaleref(LONG *param_1)

{
  LONG *pLVar1;
  int iVar2;
  
  if (param_1 != (LONG *)0x0) {
    InterlockedDecrement(param_1);
    if ((LONG *)param_1[0x2c] != (LONG *)0x0) {
      InterlockedDecrement((LONG *)param_1[0x2c]);
    }
    if ((LONG *)param_1[0x2e] != (LONG *)0x0) {
      InterlockedDecrement((LONG *)param_1[0x2e]);
    }
    if ((LONG *)param_1[0x2d] != (LONG *)0x0) {
      InterlockedDecrement((LONG *)param_1[0x2d]);
    }
    if ((LONG *)param_1[0x30] != (LONG *)0x0) {
      InterlockedDecrement((LONG *)param_1[0x30]);
    }
    pLVar1 = param_1 + 0x14;
    iVar2 = 6;
    do {
      if (((undefined *)pLVar1[-2] != &DAT_10538c98) && ((LONG *)*pLVar1 != (LONG *)0x0)) {
        InterlockedDecrement((LONG *)*pLVar1);
      }
      if ((pLVar1[-1] != 0) && ((LONG *)pLVar1[1] != (LONG *)0x0)) {
        InterlockedDecrement((LONG *)pLVar1[1]);
      }
      pLVar1 = pLVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    InterlockedDecrement((LONG *)(param_1[0x35] + 0xb4));
  }
  return param_1;
}



// Library Function - Single Match
//  __copytlocinfo_nolock
// 
// Library: Visual Studio 2005 Release

void __fastcall __copytlocinfo_nolock(undefined4 *param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  
  if (((param_1 != (undefined4 *)0x0) && (in_EAX != (undefined4 *)0x0)) && (in_EAX != param_1)) {
    puVar2 = in_EAX;
    for (iVar1 = 0x36; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    *in_EAX = 0;
    ___addlocaleref();
  }
  return;
}



// Library Function - Single Match
//  __updatetlocinfoEx_nolock
// 
// Library: Visual Studio 2005 Release

int * __updatetlocinfoEx_nolock(void)

{
  int *piVar1;
  undefined4 *in_EAX;
  int *unaff_EDI;
  
  if ((unaff_EDI == (int *)0x0) || (in_EAX == (undefined4 *)0x0)) {
    return (int *)0x0;
  }
  piVar1 = (int *)*in_EAX;
  if (piVar1 != unaff_EDI) {
    *in_EAX = unaff_EDI;
    ___addlocaleref();
    if (piVar1 != (int *)0x0) {
      ___removelocaleref(piVar1);
      if ((*piVar1 == 0) && (piVar1 != (int *)&DAT_10538ca0)) {
        ___freetlocinfo(piVar1);
      }
    }
  }
  return unaff_EDI;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___updatetlocinfo
// 
// Library: Visual Studio 2005 Release

pthreadlocinfo __cdecl ___updatetlocinfo(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (((p_Var1->_ownlocale & DAT_10538c90) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    __lock(0xc);
    __updatetlocinfoEx_nolock();
    FUN_1036616e();
  }
  else {
    p_Var1 = __getptd();
    p_Var1 = (_ptiddata)p_Var1->ptlocinfo;
  }
  if (p_Var1 == (_ptiddata)0x0) {
    __amsg_exit(0x20);
  }
  return (pthreadlocinfo)p_Var1;
}



void FUN_1036616e(void)

{
  FUN_10375707(0xc);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  _sync_legacy_variables_lk
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

void __cdecl sync_legacy_variables_lk(void)

{
  _DAT_105ff2fc = *(undefined4 *)(PTR_DAT_10538d78 + 4);
  _DAT_105ff300 = *(undefined4 *)(PTR_DAT_10538d78 + 8);
  _DAT_10538d7c = *(undefined4 *)(PTR_DAT_10538d78 + 0xa8);
  PTR_PTR_105390a8 = *(undefined **)(PTR_DAT_10538d78 + 0xd4);
  PTR_PTR_105390e0 = *(undefined **)(PTR_DAT_10538d78 + 0xbc);
  PTR_DAT_10538fe8 = *(undefined **)(PTR_DAT_10538d78 + 200);
  _DAT_10539208 = *(undefined4 *)(PTR_DAT_10538d78 + 0xac);
  return;
}



// Library Function - Single Match
//  __strcats
// 
// Library: Visual Studio 2005 Release

void __strcats(char *param_1,rsize_t param_2,int param_3)

{
  errno_t eVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (0 < param_3) {
    puVar2 = &param_3;
    iVar3 = param_3;
    do {
      puVar2 = puVar2 + 1;
      eVar1 = _strcat_s(param_1,param_2,(char *)*puVar2);
      if (eVar1 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



// Library Function - Single Match
//  ___lc_strtolc
// 
// Library: Visual Studio 2005 Release

undefined4 ___lc_strtolc(char *param_1,char *param_2)

{
  char cVar1;
  errno_t eVar2;
  uint _MaxCount;
  char *_Dst;
  char *_Str;
  rsize_t _SizeInBytes;
  
  _Str = param_2;
  _memset(param_1,0,0x90);
  if (*param_2 != '\0') {
    if ((*param_2 != '.') || (param_2[1] == '\0')) {
      param_2 = (char *)0x0;
      _MaxCount = _strcspn(_Str,"_.,");
      while( true ) {
        if (_MaxCount == 0) {
          return 0xffffffff;
        }
        cVar1 = _Str[_MaxCount];
        if (param_2 == (char *)0x0) {
          if (0x3f < _MaxCount) {
            return 0xffffffff;
          }
          if (cVar1 == '.') {
            return 0xffffffff;
          }
          _SizeInBytes = 0x40;
          _Dst = param_1;
        }
        else if (param_2 == (char *)0x1) {
          if (0x3f < _MaxCount) {
            return 0xffffffff;
          }
          if (cVar1 == '_') {
            return 0xffffffff;
          }
          _SizeInBytes = 0x40;
          _Dst = param_1 + 0x40;
        }
        else {
          if (param_2 != (char *)0x2) {
            return 0xffffffff;
          }
          if (0xf < _MaxCount) {
            return 0xffffffff;
          }
          if ((cVar1 != '\0') && (cVar1 != ',')) {
            return 0xffffffff;
          }
          _SizeInBytes = 0x10;
          _Dst = param_1 + 0x80;
        }
        eVar2 = _strncpy_s(_Dst,_SizeInBytes,_Str,_MaxCount);
        if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        if (cVar1 == ',') break;
        if (cVar1 == '\0') {
          return 0;
        }
        param_2 = (char *)((int)param_2 + 1);
        _Str = _Str + _MaxCount + 1;
        _MaxCount = _strcspn(_Str,"_.,");
      }
      return 0;
    }
    eVar2 = _strncpy_s(param_1 + 0x80,0x10,param_2 + 1,0xf);
    if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    param_1[0x8f] = '\0';
  }
  return 0;
}



// Library Function - Single Match
//  ___lc_lctostr
// 
// Library: Visual Studio 2005 Release

void ___lc_lctostr(char *param_1,rsize_t param_2,char *param_3)

{
  errno_t eVar1;
  
  eVar1 = _strcpy_s(param_1,param_2,param_3);
  if (eVar1 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (param_3[0x40] != '\0') {
    __strcats(param_1,param_2,2,&DAT_104cae3c,param_3 + 0x40);
  }
  if (param_3[0x80] != '\0') {
    __strcats(param_1,param_2,2,&DAT_103f84bc,param_3 + 0x80);
  }
  return;
}



// Library Function - Single Match
//  __setlocale_get_all
// 
// Library: Visual Studio 2005 Release

char * __setlocale_get_all(void)

{
  bool bVar1;
  char *pcVar2;
  errno_t eVar3;
  int iVar4;
  LONG LVar5;
  char *_Dst;
  undefined4 *puVar6;
  int unaff_ESI;
  undefined **local_10;
  int local_c;
  
  bVar1 = true;
  pcVar2 = (char *)FUN_10001090(0x355);
  _Dst = pcVar2;
  if (pcVar2 != (char *)0x0) {
    _Dst = pcVar2 + 4;
    *_Dst = '\0';
    pcVar2[0] = '\x01';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    iVar4 = unaff_ESI + 0x10;
    local_c = 1;
    puVar6 = (undefined4 *)(unaff_ESI + 0x58);
    __strcats(_Dst,0x351,3,"LC_COLLATE",&DAT_1046b060,*puVar6);
    local_10 = &PTR_s_LC_COLLATE_104cad7c;
    do {
      eVar3 = _strcat_s(_Dst,0x351,";");
      if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      iVar4 = _strcmp((char *)*puVar6,*(char **)(iVar4 + 0x58));
      if (iVar4 != 0) {
        bVar1 = false;
      }
      local_c = local_c + 1;
      local_10 = local_10 + 3;
      iVar4 = local_c * 0x10 + unaff_ESI;
      puVar6 = (undefined4 *)(iVar4 + 0x48);
      __strcats(_Dst,0x351,3,*local_10,&DAT_1046b060,*puVar6);
    } while ((int)local_10 < 0x104cadac);
    if (bVar1) {
      FUN_10046ec0(pcVar2);
      if (*(LONG **)(unaff_ESI + 0x50) != (LONG *)0x0) {
        LVar5 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x50));
        if (LVar5 == 0) {
          FUN_10046ec0(*(undefined4 *)(unaff_ESI + 0x50));
        }
      }
      if (*(LONG **)(unaff_ESI + 0x54) != (LONG *)0x0) {
        LVar5 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x54));
        if (LVar5 == 0) {
          FUN_10046ec0(*(undefined4 *)(unaff_ESI + 0x54));
        }
      }
      _Dst = *(char **)(unaff_ESI + 0x68);
      *(undefined4 *)(unaff_ESI + 0x50) = 0;
      *(undefined4 *)(unaff_ESI + 0x48) = 0;
    }
    else {
      if (*(LONG **)(unaff_ESI + 0x50) != (LONG *)0x0) {
        LVar5 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x50));
        if (LVar5 == 0) {
          FUN_10046ec0(*(undefined4 *)(unaff_ESI + 0x50));
        }
      }
      if (*(LONG **)(unaff_ESI + 0x54) != (LONG *)0x0) {
        LVar5 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x54));
        if (LVar5 == 0) {
          FUN_10046ec0(*(undefined4 *)(unaff_ESI + 0x54));
        }
      }
      *(char **)(unaff_ESI + 0x50) = pcVar2;
      *(char **)(unaff_ESI + 0x48) = _Dst;
    }
    *(undefined4 *)(unaff_ESI + 0x4c) = 0;
    *(undefined4 *)(unaff_ESI + 0x54) = 0;
  }
  return _Dst;
}



// Library Function - Single Match
//  __expandlocale
// 
// Library: Visual Studio 2005 Release

void __expandlocale(char *param_1,char *param_2,rsize_t param_3,undefined2 *param_4,
                   undefined4 *param_5)

{
  wchar_t *_Src;
  wchar_t *_Str1;
  wchar_t *_LpCodePage;
  _ptiddata p_Var1;
  char *_Str1_00;
  errno_t eVar2;
  size_t sVar3;
  int iVar4;
  BOOL BVar5;
  size_t local_b8;
  undefined1 local_98 [52];
  undefined1 local_64 [92];
  uint local_8;
  
  local_8 = DAT_10538340 ^ (uint)local_64;
  p_Var1 = __getptd();
  _Src = (p_Var1->_setloc_data)._cachein + 6;
  _Str1 = (p_Var1->_setloc_data)._cachein + 8;
  _LpCodePage = (p_Var1->_setloc_data)._cachein + 2;
  _Str1_00 = (char *)((int)(p_Var1->_setloc_data)._cachein + 0x93);
  if (((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) && (param_3 != 0)) {
    if ((*param_1 == 'C') && (param_1[1] == '\0')) {
      eVar2 = _strcpy_s(param_2,param_3,"C");
      if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      if (param_4 != (undefined2 *)0x0) {
        *param_4 = 0;
        param_4[1] = 0;
        param_4[2] = 0;
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = 0;
      }
    }
    else {
      sVar3 = _strlen(param_1);
      if ((0x82 < sVar3) ||
         ((iVar4 = _strcmp(_Str1_00,param_1), iVar4 != 0 &&
          (iVar4 = _strcmp((char *)_Str1,param_1), iVar4 != 0)))) {
        local_b8 = 0;
        iVar4 = ___lc_strtolc(local_98,param_1);
        if ((iVar4 != 0) ||
           (BVar5 = ___get_qualified_locale
                              ((LPLC_STRINGS)local_98,(UINT *)_LpCodePage,(LPLC_STRINGS)local_98),
           BVar5 == 0)) goto LAB_103666d2;
        *(uint *)_Src = (uint)(ushort)(p_Var1->_setloc_data)._cachein[4];
        ___lc_lctostr(_Str1_00,0x83,local_98);
        if ((*param_1 == '\0') || (0x82 < sVar3)) {
          param_1 = "";
          sVar3 = local_b8;
        }
        eVar2 = _strncpy_s((char *)_Str1,0x83,param_1,sVar3 + 1);
        if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      if (param_4 != (undefined2 *)0x0) {
        _memcpy(param_4,_LpCodePage,6);
      }
      if (param_5 != (undefined4 *)0x0) {
        _memcpy(param_5,_Src,4);
      }
      eVar2 = _strcpy_s(param_2,param_3,_Str1_00);
      if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
LAB_103666d2:
  __security_check_cookie(local_8 ^ (uint)local_64);
  return;
}



// Library Function - Single Match
//  __setlocale_set_cat
// 
// Library: Visual Studio 2005 Release

void __thiscall __setlocale_set_cat(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  _ptiddata p_Var3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  errno_t eVar7;
  wchar_t *pwVar8;
  BOOL BVar9;
  uint uVar10;
  LONG LVar11;
  int unaff_ESI;
  wchar_t *pwVar12;
  undefined1 local_1c8 [8];
  int local_1c0;
  undefined4 local_1b8;
  ushort local_1b4 [4];
  uint local_1ac;
  undefined *local_1a8;
  void *local_1a0;
  undefined4 local_19c;
  uint *local_198;
  undefined4 *local_194;
  int local_190;
  WORD local_18c [128];
  char local_8c [20];
  undefined1 local_78 [112];
  uint local_8;
  
  local_8 = DAT_10538340 ^ (uint)local_78;
  p_Var3 = __getptd();
  pwVar12 = (p_Var3->_setloc_data)._cacheout + 9;
  iVar4 = __expandlocale(param_1,local_8c,0x83,local_1b4,&local_19c,param_2);
  if (iVar4 != 0) {
    iVar4 = param_2 * 0x10 + unaff_ESI;
    iVar5 = _strcmp(local_8c,*(char **)(iVar4 + 0x48));
    if (iVar5 != 0) {
      sVar6 = _strlen(local_8c);
      local_190 = sVar6 + 5;
      local_194 = (undefined4 *)FUN_10001090(local_190);
      if (local_194 != (undefined4 *)0x0) {
        local_1a8 = *(undefined **)(iVar4 + 0x48);
        local_198 = (uint *)(unaff_ESI + 0xc + param_2 * 4);
        local_1ac = *local_198;
        local_1a0 = (void *)((param_2 + 6) * 6 + unaff_ESI);
        _memcpy(local_1c8,local_1a0,6);
        local_1b8 = *(undefined4 *)(unaff_ESI + 4);
        eVar7 = _strcpy_s((char *)(local_194 + 1),local_190 - 4,local_8c);
        if (eVar7 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *(undefined4 **)(iVar4 + 0x48) = local_194 + 1;
        *local_198 = (uint)local_1b4[0];
        _memcpy(local_1a0,local_1b4,6);
        if (param_2 == 2) {
          local_190 = 0;
          *(undefined4 *)(unaff_ESI + 4) = local_19c;
          pwVar8 = pwVar12;
          iVar5 = *(int *)((p_Var3->_setloc_data)._cacheout + 0x19);
          local_1a0 = *(void **)((p_Var3->_setloc_data)._cacheout + 0x1b);
          do {
            if (*(int *)(unaff_ESI + 4) == *(int *)pwVar8) {
              if (local_190 != 0) {
                pwVar8 = pwVar12 + local_190 * 4;
                *(int *)pwVar12 = *(int *)pwVar8;
                *(int *)((p_Var3->_setloc_data)._cacheout + 0xb) = *(int *)(pwVar8 + 2);
                *(int *)pwVar8 = iVar5;
                *(void **)(pwVar8 + 2) = local_1a0;
              }
              break;
            }
            local_1c0 = *(int *)pwVar8;
            local_190 = local_190 + 1;
            *(int *)pwVar8 = iVar5;
            pvVar2 = *(void **)(pwVar8 + 2);
            *(void **)(pwVar8 + 2) = local_1a0;
            pwVar8 = pwVar8 + 4;
            iVar5 = local_1c0;
            local_1a0 = pvVar2;
          } while (local_190 < 5);
          if (local_190 == 5) {
            BVar9 = ___crtGetStringTypeA
                              ((_locale_t)0x0,1,
                               "\x01\x02\x03\x04\x05\x06\a\b\t\n\v\f\r\x0e\x0f\x10\x11\x12\x13\x14\x15\x16\x17\x18\x19\x1a\x1b\x1c\x1d\x1e\x1f !\"#$%&\'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmnopqrstuvwxyz{|}~\x7f"
                               ,0x7f,local_18c,*(int *)(unaff_ESI + 4),*(BOOL *)(unaff_ESI + 0x14));
            if (BVar9 == 0) {
              (p_Var3->_setloc_data)._cacheout[0xb] = L'\0';
              (p_Var3->_setloc_data)._cacheout[0xc] = L'\0';
            }
            else {
              uVar10 = 0;
              do {
                local_18c[uVar10] = local_18c[uVar10] & 0x1ff;
                uVar10 = uVar10 + 1;
              } while (uVar10 < 0x7f);
              iVar5 = _memcmp(local_18c,PTR_DAT_10538330,0xfe);
              *(uint *)((p_Var3->_setloc_data)._cacheout + 0xb) = (uint)(iVar5 == 0);
            }
            *(int *)pwVar12 = *(int *)(unaff_ESI + 4);
          }
          *(undefined4 *)(unaff_ESI + 0xa8) =
               *(undefined4 *)((p_Var3->_setloc_data)._cacheout + 0xb);
        }
        if (param_2 == 1) {
          *(undefined4 *)(unaff_ESI + 8) = local_19c;
        }
        iVar5 = (**(code **)(&DAT_104cad78 + param_2 * 0xc))();
        if (iVar5 == 0) {
          if (local_1a8 != &DAT_10538c98) {
            puVar1 = (undefined4 *)((param_2 + 5) * 0x10 + unaff_ESI);
            LVar11 = InterlockedDecrement((LONG *)*puVar1);
            if (LVar11 == 0) {
              FUN_10046ec0(*puVar1);
              FUN_10046ec0(*(undefined4 *)(iVar4 + 0x54));
              *(undefined4 *)(iVar4 + 0x4c) = 0;
            }
          }
          *local_194 = 1;
          *(undefined4 **)((param_2 + 5) * 0x10 + unaff_ESI) = local_194;
        }
        else {
          *(undefined **)(iVar4 + 0x48) = local_1a8;
          FUN_10046ec0(local_194);
          *local_198 = local_1ac;
          *(undefined4 *)(unaff_ESI + 4) = local_1b8;
        }
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}



// Library Function - Single Match
//  __setlocale_nolock
// 
// Library: Visual Studio 2005 Release

void __fastcall __setlocale_nolock(char *param_1,int param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  errno_t eVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  undefined4 *puVar9;
  int local_98;
  int local_90;
  char local_8c [20];
  undefined1 local_78 [112];
  uint local_8;
  
  local_8 = DAT_10538340 ^ (uint)local_78;
  iVar7 = 0;
  if (param_3 != 0) {
    if (param_1 != (char *)0x0) {
      __setlocale_set_cat(param_3);
    }
    goto LAB_10366b96;
  }
  bVar1 = true;
  local_90 = 0;
  if (param_1 != (char *)0x0) {
    if (((*param_1 == 'L') && (param_1[1] == 'C')) && (param_1[2] == '_')) {
      do {
        pcVar2 = _strpbrk(param_1,"=;");
        if (((pcVar2 == (char *)0x0) || (sVar3 = (int)pcVar2 - (int)param_1, sVar3 == 0)) ||
           (*pcVar2 == ';')) goto LAB_10366b96;
        local_98 = 1;
        ppuVar8 = &PTR_s_LC_COLLATE_104cad7c;
        do {
          iVar7 = _strncmp(*ppuVar8,param_1,sVar3);
          if ((iVar7 == 0) && (sVar4 = _strlen(*ppuVar8), sVar3 == sVar4)) break;
          local_98 = local_98 + 1;
          ppuVar8 = ppuVar8 + 3;
        } while ((int)ppuVar8 < 0x104cadad);
        pcVar2 = pcVar2 + 1;
        sVar3 = _strcspn(pcVar2,";");
        if ((sVar3 == 0) && (*pcVar2 != ';')) goto LAB_10366b96;
        if (local_98 < 6) {
          eVar5 = _strncpy_s(local_8c,0x83,pcVar2,sVar3);
          if (eVar5 != 0) {
                    // WARNING: Subroutine does not return
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          local_8c[sVar3] = '\0';
          iVar7 = __setlocale_set_cat(local_98);
          if (iVar7 != 0) {
            local_90 = local_90 + 1;
          }
        }
      } while ((pcVar2[sVar3] != '\0') && (param_1 = pcVar2 + sVar3 + 1, *param_1 != '\0'));
    }
    else {
      iVar6 = __expandlocale(param_1,local_8c,0x83,0,0,0);
      if (iVar6 == 0) goto LAB_10366b96;
      puVar9 = (undefined4 *)(param_2 + 0x48);
      do {
        if (iVar7 != 0) {
          iVar6 = _strcmp(local_8c,(char *)*puVar9);
          if ((iVar6 == 0) || (iVar6 = __setlocale_set_cat(iVar7), iVar6 != 0)) {
            local_90 = local_90 + 1;
          }
          else {
            bVar1 = false;
          }
        }
        iVar7 = iVar7 + 1;
        puVar9 = puVar9 + 4;
      } while (iVar7 < 6);
      if (bVar1) goto LAB_10366b91;
    }
    if (local_90 == 0) goto LAB_10366b96;
  }
LAB_10366b91:
  __setlocale_get_all();
LAB_10366b96:
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _setlocale
// 
// Library: Visual Studio 2005 Release

char * __cdecl _setlocale(int _Category,char *_Locale)

{
  undefined4 *puVar1;
  _ptiddata p_Var2;
  int iVar3;
  int iVar4;
  char *local_24;
  
  local_24 = (char *)0x0;
  if ((uint)_Category < 6) {
    p_Var2 = __getptd();
    ___updatetlocinfo();
    p_Var2->_ownlocale = p_Var2->_ownlocale | 0x10;
    iVar3 = FUN_100012d0(0xd8,1);
    if (iVar3 != 0) {
      __lock(0xc);
      __copytlocinfo_nolock();
      FUN_10366cd6();
      local_24 = (char *)__setlocale_nolock(_Category);
      if (local_24 == (char *)0x0) {
        ___removelocaleref(iVar3);
        ___freetlocinfo(iVar3);
      }
      else {
        if (_Locale != (char *)0x0) {
          iVar4 = _strcmp(_Locale,&DAT_10538c98);
          if (iVar4 != 0) {
            DAT_105fef38 = 1;
          }
        }
        __lock(0xc);
        __updatetlocinfoEx_nolock();
        ___removelocaleref(iVar3);
        if (((p_Var2->_ownlocale & 2) == 0) && (((byte)DAT_10538c90 & 1) == 0)) {
          __updatetlocinfoEx_nolock();
          _memcpy(&DAT_105ff2e4,PTR_DAT_10538d78 + 0xc,0x18);
          sync_legacy_variables_lk();
        }
        FUN_10366ce2();
      }
    }
    FUN_10366d13();
  }
  else {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    local_24 = (char *)0x0;
  }
  return local_24;
}



void FUN_10366cd6(void)

{
  FUN_10375707(0xc);
  return;
}



void FUN_10366ce2(void)

{
  FUN_10375707(0xc);
  return;
}



void FUN_10366d13(void)

{
  int unaff_ESI;
  
  *(uint *)(unaff_ESI + 0x70) = *(uint *)(unaff_ESI + 0x70) & 0xffffffef;
  return;
}



// Library Function - Single Match
//  _strncpy
// 
// Library: Visual Studio

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x10366d6c;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_10366db3;
        goto LAB_10366e29;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x10366e25:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10366e29:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_10366db3;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10366e25;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10366e25;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10366e25;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x10366d6c:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_10366db3:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



// Library Function - Single Match
//  __towupper_l
// 
// Library: Visual Studio 2005 Release

wint_t __cdecl __towupper_l(wint_t _C,_locale_t _Locale)

{
  wchar_t *_DWMapFlag;
  int iVar1;
  undefined2 in_stack_00000006;
  localeinfo_struct local_18;
  int local_10;
  char local_c;
  ushort local_8 [2];
  
  if (_C == 0xffff) {
    return 0xffff;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_18,_Locale);
  _DWMapFlag = (local_18.locinfo)->lc_category[0].wlocale;
  if (_DWMapFlag == (wchar_t *)0x0) {
    if ((ushort)(_C - 0x61) < 0x1a) {
      _C = _C - 0x20;
    }
  }
  else if (_C < 0x100) {
    iVar1 = __iswctype_l(_C,2,&local_18);
    if (iVar1 != 0) {
      _C = (wint_t)*(byte *)((int)local_18.locinfo[1].lc_category[0].refcount + (__C & 0xffff));
    }
  }
  else {
    iVar1 = ___crtLCMapStringW((LPCWSTR)&local_18,(DWORD)_DWMapFlag,(LPCWSTR)0x200,(int)&_C,
                               (LPWSTR)&DAT_00000001,(int)local_8);
    if (iVar1 != 0) {
      _C = local_8[0];
    }
  }
  if (local_c != '\0') {
    *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
  }
  return _C;
}



// Library Function - Single Match
//  _towupper
// 
// Library: Visual Studio 2005 Release

wint_t __cdecl _towupper(wint_t _C)

{
  wint_t wVar1;
  
  wVar1 = __towupper_l(_C,(_locale_t)0x0);
  return wVar1;
}



// Library Function - Single Match
//  __getenv_helper_nolock
// 
// Library: Visual Studio 2005 Release

char * __cdecl __getenv_helper_nolock(char *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (DAT_10600ba4 == 0) {
    return (char *)0x0;
  }
  if (((DAT_105fef80 != (int *)0x0) ||
      (((DAT_105fef88 != 0 && (iVar1 = ___wtomb_environ(), iVar1 == 0)) &&
       (DAT_105fef80 != (int *)0x0)))) && (piVar3 = DAT_105fef80, param_1 != (char *)0x0)) {
    _MaxCount = _strlen(param_1);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,(uchar *)param_1,_MaxCount), iVar1 == 0)) {
        return (char *)(*piVar3 + 1 + _MaxCount);
      }
    }
  }
  return (char *)0x0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _getenv
// 
// Library: Visual Studio 2005 Release

char * __cdecl _getenv(char *_VarName)

{
  undefined4 *puVar1;
  size_t sVar2;
  char *pcVar3;
  
  if ((_VarName == (char *)0x0) || (sVar2 = _strnlen(_VarName,0x7fff), 0x7ffe < sVar2)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return (char *)0x0;
  }
  __lock(7);
  pcVar3 = __getenv_helper_nolock(_VarName);
  FUN_10366ffb();
  return pcVar3;
}



void FUN_10366ffb(void)

{
  FUN_10375707(7);
  return;
}



// Library Function - Single Match
//  _IsRootUNCName
// 
// Library: Visual Studio 2005 Release

undefined4 _IsRootUNCName(void)

{
  size_t sVar1;
  char *pcVar2;
  char cVar3;
  char *unaff_ESI;
  
  sVar1 = _strlen(unaff_ESI);
  if ((((4 < sVar1) && ((*unaff_ESI == '\\' || (*unaff_ESI == '/')))) &&
      ((unaff_ESI[1] == '\\' || (unaff_ESI[1] == '/')))) &&
     ((unaff_ESI[2] != '\\' && (unaff_ESI[2] != '/')))) {
    pcVar2 = unaff_ESI + 3;
    cVar3 = *pcVar2;
    if (cVar3 != '\0') {
      do {
        if ((cVar3 == '\\') || (cVar3 == '/')) break;
        pcVar2 = pcVar2 + 1;
        cVar3 = *pcVar2;
      } while (cVar3 != '\0');
      if ((*pcVar2 != '\0') && (pcVar2 = pcVar2 + 1, *pcVar2 != '\0')) {
        cVar3 = *pcVar2;
        if (cVar3 != '\0') {
          do {
            if ((cVar3 == '\\') || (cVar3 == '/')) break;
            pcVar2 = pcVar2 + 1;
            cVar3 = *pcVar2;
          } while (cVar3 != '\0');
          if ((*pcVar2 != '\0') && (pcVar2[1] != '\0')) {
            return 0;
          }
        }
        return 1;
      }
    }
  }
  return 0;
}



// Library Function - Multiple Matches With Different Base Names
//  __fullpath_helper
//  __wfullpath_helper
// 
// Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release

char * FID_conflict___wfullpath_helper
                 (char *param_1,char *param_2,size_t param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  piVar2 = (int *)FUN_10369cff();
  iVar1 = *piVar2;
  puVar3 = (undefined4 *)FUN_10369cff();
  *puVar3 = 0;
  pcVar4 = __fullpath(param_1,param_2,param_3);
  piVar2 = (int *)FUN_10369cff();
  if (pcVar4 == (char *)0x0) {
    if (*piVar2 == 0x22) {
      piVar2 = (int *)FUN_10369cff();
      *piVar2 = iVar1;
      pcVar4 = __fullpath((char *)0x0,param_2,0);
      *param_4 = pcVar4;
    }
    else {
      pcVar4 = (char *)0x0;
    }
  }
  else {
    *piVar2 = iVar1;
  }
  return pcVar4;
}



void FUN_103670da(uchar *param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uchar *puVar3;
  uint uVar4;
  int iVar5;
  char *_Str;
  size_t sVar6;
  int iVar7;
  UINT UVar8;
  BOOL BVar9;
  DWORD DVar10;
  undefined8 uVar11;
  _FILETIME local_268;
  _SYSTEMTIME local_260;
  HANDLE local_250;
  _WIN32_FIND_DATAA local_24c;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_10538340 ^ (uint)(local_24c.cFileName + 0x34);
  local_268.dwHighDateTime = (DWORD)param_1;
  if ((param_1 == (uchar *)0x0) || (param_2 == (int *)0x0)) {
    puVar2 = (undefined4 *)FUN_10369d12();
    *puVar2 = 0;
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    goto LAB_103673f4;
  }
  puVar3 = __mbspbrk(param_1,"?*");
  if (puVar3 != (uchar *)0x0) goto LAB_10367146;
  if (param_1[1] == ':') {
    if ((*param_1 != '\0') && (param_1[2] == '\0')) goto LAB_10367146;
    uVar4 = FID_conflict___mbctolower((int)(char)*param_1);
    iVar5 = uVar4 - 0x60;
  }
  else {
    iVar5 = __getdrive();
  }
  local_250 = FindFirstFileA((LPCSTR)param_1,&local_24c);
  if (local_250 == (HANDLE)0xffffffff) {
    local_250 = (HANDLE)0x0;
    puVar3 = __mbspbrk(param_1,"./\\");
    if (puVar3 != (uchar *)0x0) {
      _Str = (char *)FID_conflict___wfullpath_helper(local_10c,param_1,0x104,&local_250);
      if ((_Str != (char *)0x0) &&
         (((sVar6 = _strlen(_Str), sVar6 == 3 || (iVar7 = _IsRootUNCName(), iVar7 != 0)) &&
          (UVar8 = GetDriveTypeA(_Str), 1 < UVar8)))) {
        if (local_250 != (HANDLE)0x0) {
          FUN_10046ec0(local_250);
        }
        local_24c.dwFileAttributes = 0x10;
        local_24c.nFileSizeHigh = 0;
        local_24c.nFileSizeLow = 0;
        local_24c.cFileName[0] = '\0';
        uVar11 = FUN_10377d36(0x7bc,1,1,0,0,0,0xffffffff);
        *(undefined8 *)(param_2 + 8) = uVar11;
        *(undefined8 *)(param_2 + 6) = uVar11;
        *(undefined8 *)(param_2 + 10) = uVar11;
        param_1 = (uchar *)local_268.dwHighDateTime;
        goto LAB_103673a7;
      }
      if (local_250 != (HANDLE)0x0) {
        FUN_10046ec0(local_250);
      }
    }
LAB_10367146:
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 2;
    puVar2 = (undefined4 *)FUN_10369d12();
    *puVar2 = 2;
  }
  else {
    if ((local_24c.ftLastWriteTime.dwLowDateTime != 0) ||
       (local_24c.ftLastWriteTime.dwHighDateTime != 0)) {
      BVar9 = FileTimeToLocalFileTime(&local_24c.ftLastWriteTime,&local_268);
      if ((BVar9 != 0) && (BVar9 = FileTimeToSystemTime(&local_268,&local_260), BVar9 != 0)) {
        uVar11 = FUN_10377d36(local_260.wYear,local_260.wMonth,local_260.wDay,local_260.wHour,
                              local_260.wMinute,local_260.wSecond,0xffffffff);
        *(undefined8 *)(param_2 + 8) = uVar11;
        goto LAB_103672c2;
      }
LAB_103673db:
      DVar10 = GetLastError();
      FUN_10369d25(DVar10);
      FindClose(local_250);
      goto LAB_103673f4;
    }
    param_2[8] = 0;
    param_2[9] = 0;
LAB_103672c2:
    if ((local_24c.ftLastAccessTime.dwLowDateTime == 0) &&
       (local_24c.ftLastAccessTime.dwHighDateTime == 0)) {
      param_2[6] = param_2[8];
      param_2[7] = param_2[9];
    }
    else {
      BVar9 = FileTimeToLocalFileTime(&local_24c.ftLastAccessTime,&local_268);
      if ((BVar9 == 0) || (BVar9 = FileTimeToSystemTime(&local_268,&local_260), BVar9 == 0))
      goto LAB_103673db;
      uVar11 = FUN_10377d36(local_260.wYear,local_260.wMonth,local_260.wDay,local_260.wHour,
                            local_260.wMinute,local_260.wSecond,0xffffffff);
      *(undefined8 *)(param_2 + 6) = uVar11;
    }
    if ((local_24c.ftCreationTime.dwLowDateTime == 0) &&
       (local_24c.ftCreationTime.dwHighDateTime == 0)) {
      param_2[10] = param_2[8];
      param_2[0xb] = param_2[9];
    }
    else {
      BVar9 = FileTimeToLocalFileTime(&local_24c.ftCreationTime,&local_268);
      if ((BVar9 == 0) || (BVar9 = FileTimeToSystemTime(&local_268,&local_260), BVar9 == 0))
      goto LAB_103673db;
      uVar11 = FUN_10377d36(local_260.wYear,local_260.wMonth,local_260.wDay,local_260.wHour,
                            local_260.wMinute,local_260.wSecond,0xffffffff);
      *(undefined8 *)(param_2 + 10) = uVar11;
    }
    FindClose(local_250);
LAB_103673a7:
    uVar1 = ___dtoxmode(local_24c.dwFileAttributes,param_1);
    *(undefined2 *)((int)param_2 + 6) = uVar1;
    param_2[5] = local_24c.nFileSizeLow;
    *param_2 = iVar5 + -1;
    param_2[4] = iVar5 + -1;
    *(undefined2 *)(param_2 + 2) = 1;
    *(undefined2 *)(param_2 + 1) = 0;
    *(undefined2 *)(param_2 + 3) = 0;
    *(undefined2 *)((int)param_2 + 10) = 0;
  }
LAB_103673f4:
  __security_check_cookie(local_8 ^ (uint)(local_24c.cFileName + 0x34));
  return;
}



// Library Function - Single Match
//  _strpbrk
// 
// Library: Visual Studio 2005 Release

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



// Library Function - Single Match
//  __strnicmp_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __strnicmp_l(char *_Str1,char *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  if (_MaxCount == 0) {
    iVar2 = 0;
  }
  else {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
    if ((_Str1 == (char *)0x0) || (_Str2 == (char *)0x0)) {
      puVar1 = (undefined4 *)FUN_10369cff();
      *puVar1 = 0x16;
      FUN_10369ca0(0,0,0,0,0);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      iVar2 = 0x7fffffff;
    }
    else if (_MaxCount < 0x80000000) {
      if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
        iVar2 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
      }
      else {
        do {
          iVar2 = __tolower_l((uint)(byte)*_Str1,&local_14);
          _Str1 = _Str1 + 1;
          iVar3 = __tolower_l((uint)(byte)*_Str2,&local_14);
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
          if ((_MaxCount == 0) || (iVar2 == 0)) break;
        } while (iVar2 == iVar3);
        iVar2 = iVar2 - iVar3;
      }
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_10369cff();
      *puVar1 = 0x16;
      FUN_10369ca0(0,0,0,0,0);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      iVar2 = 0x7fffffff;
    }
  }
  return iVar2;
}



// Library Function - Single Match
//  __strnicmp
// 
// Library: Visual Studio 2005 Release

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_105fef38 == 0) {
    if (((_Str1 != (char *)0x0) && (_Str2 != (char *)0x0)) && (_MaxCount < 0x80000000)) {
      iVar2 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
      return iVar2;
    }
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    iVar2 = 0x7fffffff;
  }
  else {
    iVar2 = __strnicmp_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  }
  return iVar2;
}



// Library Function - Single Match
//  _memmove
// 
// Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2008 Debug, Visual
// Studio 2008 Release

void * __cdecl _memmove(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((_Src < _Dst) && (_Dst < (void *)(_Size + (int)_Src))) {
    puVar4 = (undefined4 *)((_Size - 4) + (int)_Src);
    puVar5 = (undefined4 *)((_Size - 4) + (int)_Dst);
    if (((uint)puVar5 & 3) == 0) {
      uVar2 = _Size >> 2;
      uVar3 = _Size & 3;
      if (7 < uVar2) {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar5 = puVar5 + -1;
        }
        switch(uVar3) {
        case 0:
          return _Dst;
        case 2:
          goto switchD_10367783_caseD_2;
        case 3:
          goto switchD_10367783_caseD_3;
        }
        goto switchD_10367783_caseD_1;
      }
    }
    else {
      switch(_Size) {
      case 0:
        goto switchD_10367783_caseD_0;
      case 1:
        goto switchD_10367783_caseD_1;
      case 2:
        goto switchD_10367783_caseD_2;
      case 3:
        goto switchD_10367783_caseD_3;
      default:
        uVar2 = _Size - ((uint)puVar5 & 3);
        switch((uint)puVar5 & 3) {
        case 1:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
          puVar4 = (undefined4 *)((int)puVar4 + -1);
          uVar2 = uVar2 >> 2;
          puVar5 = (undefined4 *)((int)puVar5 - 1);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + -1;
              puVar5 = puVar5 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_10367783_caseD_2;
            case 3:
              goto switchD_10367783_caseD_3;
            }
            goto switchD_10367783_caseD_1;
          }
          break;
        case 2:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
          uVar2 = uVar2 >> 2;
          *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
          puVar4 = (undefined4 *)((int)puVar4 + -2);
          puVar5 = (undefined4 *)((int)puVar5 - 2);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + -1;
              puVar5 = puVar5 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_10367783_caseD_2;
            case 3:
              goto switchD_10367783_caseD_3;
            }
            goto switchD_10367783_caseD_1;
          }
          break;
        case 3:
          uVar3 = uVar2 & 3;
          *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
          *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
          uVar2 = uVar2 >> 2;
          *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar4 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + -3);
          puVar5 = (undefined4 *)((int)puVar5 - 3);
          if (7 < uVar2) {
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + -1;
              puVar5 = puVar5 + -1;
            }
            switch(uVar3) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_10367783_caseD_2;
            case 3:
              goto switchD_10367783_caseD_3;
            }
            goto switchD_10367783_caseD_1;
          }
        }
      }
    }
    switch(uVar2) {
    case 7:
      puVar5[7 - uVar2] = puVar4[7 - uVar2];
    case 6:
      puVar5[6 - uVar2] = puVar4[6 - uVar2];
    case 5:
      puVar5[5 - uVar2] = puVar4[5 - uVar2];
    case 4:
      puVar5[4 - uVar2] = puVar4[4 - uVar2];
    case 3:
      puVar5[3 - uVar2] = puVar4[3 - uVar2];
    case 2:
      puVar5[2 - uVar2] = puVar4[2 - uVar2];
    case 1:
      puVar5[1 - uVar2] = puVar4[1 - uVar2];
      puVar4 = puVar4 + -uVar2;
      puVar5 = puVar5 + -uVar2;
    }
    switch(uVar3) {
    case 1:
switchD_10367783_caseD_1:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      return _Dst;
    case 2:
switchD_10367783_caseD_2:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
      return _Dst;
    case 3:
switchD_10367783_caseD_3:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return _Dst;
    }
switchD_10367783_caseD_0:
    return _Dst;
  }
  if (((0xff < _Size) && (DAT_10600bbc != 0)) && (((uint)_Dst & 0xf) == ((uint)_Src & 0xf))) {
    pvVar1 = (void *)__VEC_memcpy();
    return pvVar1;
  }
  puVar4 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    uVar2 = _Size >> 2;
    uVar3 = _Size & 3;
    if (7 < uVar2) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *(undefined4 *)_Src;
        _Src = (undefined4 *)((int)_Src + 4);
        puVar4 = puVar4 + 1;
      }
      switch(uVar3) {
      case 0:
        return _Dst;
      case 2:
        goto switchD_103675fc_caseD_2;
      case 3:
        goto switchD_103675fc_caseD_3;
      }
      goto switchD_103675fc_caseD_1;
    }
  }
  else {
    switch(_Size) {
    case 0:
      goto switchD_103675fc_caseD_0;
    case 1:
      goto switchD_103675fc_caseD_1;
    case 2:
      goto switchD_103675fc_caseD_2;
    case 3:
      goto switchD_103675fc_caseD_3;
    default:
      uVar2 = (_Size - 4) + ((uint)_Dst & 3);
      switch((uint)_Dst & 3) {
      case 1:
        uVar3 = uVar2 & 3;
        *(undefined1 *)_Dst = *(undefined1 *)_Src;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        uVar2 = uVar2 >> 2;
        *(undefined1 *)((int)_Dst + 2) = *(undefined1 *)((int)_Src + 2);
        _Src = (void *)((int)_Src + 3);
        puVar4 = (undefined4 *)((int)_Dst + 3);
        if (7 < uVar2) {
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = *(undefined4 *)_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar4 = puVar4 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_103675fc_caseD_2;
          case 3:
            goto switchD_103675fc_caseD_3;
          }
          goto switchD_103675fc_caseD_1;
        }
        break;
      case 2:
        uVar3 = uVar2 & 3;
        *(undefined1 *)_Dst = *(undefined1 *)_Src;
        uVar2 = uVar2 >> 2;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        _Src = (void *)((int)_Src + 2);
        puVar4 = (undefined4 *)((int)_Dst + 2);
        if (7 < uVar2) {
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = *(undefined4 *)_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar4 = puVar4 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_103675fc_caseD_2;
          case 3:
            goto switchD_103675fc_caseD_3;
          }
          goto switchD_103675fc_caseD_1;
        }
        break;
      case 3:
        uVar3 = uVar2 & 3;
        *(undefined1 *)_Dst = *(undefined1 *)_Src;
        _Src = (void *)((int)_Src + 1);
        uVar2 = uVar2 >> 2;
        puVar4 = (undefined4 *)((int)_Dst + 1);
        if (7 < uVar2) {
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = *(undefined4 *)_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar4 = puVar4 + 1;
          }
          switch(uVar3) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_103675fc_caseD_2;
          case 3:
            goto switchD_103675fc_caseD_3;
          }
          goto switchD_103675fc_caseD_1;
        }
      }
    }
  }
  switch(uVar2) {
  case 7:
    puVar4[uVar2 - 7] = *(undefined4 *)((int)_Src + (uVar2 - 7) * 4);
  case 6:
    puVar4[uVar2 - 6] = *(undefined4 *)((int)_Src + (uVar2 - 6) * 4);
  case 5:
    puVar4[uVar2 - 5] = *(undefined4 *)((int)_Src + (uVar2 - 5) * 4);
  case 4:
    puVar4[uVar2 - 4] = *(undefined4 *)((int)_Src + (uVar2 - 4) * 4);
  case 3:
    puVar4[uVar2 - 3] = *(undefined4 *)((int)_Src + (uVar2 - 3) * 4);
  case 2:
    puVar4[uVar2 - 2] = *(undefined4 *)((int)_Src + (uVar2 - 2) * 4);
  case 1:
    puVar4[uVar2 - 1] = *(undefined4 *)((int)_Src + (uVar2 - 1) * 4);
    _Src = (void *)((int)_Src + uVar2 * 4);
    puVar4 = puVar4 + uVar2;
  }
  switch(uVar3) {
  case 1:
switchD_103675fc_caseD_1:
    *(undefined1 *)puVar4 = *(undefined1 *)_Src;
    return _Dst;
  case 2:
switchD_103675fc_caseD_2:
    *(undefined1 *)puVar4 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)_Src + 1);
    return _Dst;
  case 3:
switchD_103675fc_caseD_3:
    *(undefined1 *)puVar4 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)_Src + 1);
    *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)_Src + 2);
    return _Dst;
  }
switchD_103675fc_caseD_0:
  return _Dst;
}



// Library Function - Single Match
//  __freea
// 
// Library: Visual Studio 2005 Release

void __cdecl __freea(void *_Memory)

{
  if ((_Memory != (void *)0x0) && (*(int *)((int)_Memory + -8) == 0xdddd)) {
    FUN_10046ec0((int *)((int)_Memory + -8));
  }
  return;
}



// Library Function - Single Match
//  _strncat
// 
// Library: Visual Studio

char * __cdecl _strncat(char *_Dest,char *_Source,size_t _Count)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  puVar5 = (uint *)_Dest;
  if (_Count == 0) {
    return _Dest;
  }
  do {
    if (((uint)puVar5 & 3) == 0) goto LAB_1036794c;
    uVar4 = *puVar5;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1036797d;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar6 = (uint *)((int)puVar6 + 2);
      goto LAB_1036798f;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1036794c:
    do {
      puVar6 = puVar5;
      puVar5 = puVar6 + 1;
    } while (((*puVar6 ^ 0xffffffff ^ *puVar6 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar6;
    if ((char)uVar4 == '\0') goto LAB_1036798f;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar6 = (uint *)((int)puVar6 + 1);
      goto LAB_1036798f;
    }
  }
LAB_1036797d:
  puVar6 = (uint *)((int)puVar5 + -1);
LAB_1036798f:
  if (((uint)_Source & 3) == 0) {
    uVar3 = _Count >> 2;
  }
  else {
    do {
      bVar1 = (byte)*(uint *)_Source;
      uVar4 = (uint)bVar1;
      _Source = (char *)((int)_Source + 1);
      if (bVar1 == 0) goto LAB_103679ea;
      *(byte *)puVar6 = bVar1;
      puVar6 = (uint *)((int)puVar6 + 1);
      _Count = _Count - 1;
      if (_Count == 0) goto LAB_103679e0;
    } while (((uint)_Source & 3) != 0);
    uVar3 = _Count >> 2;
  }
  do {
    if (uVar3 == 0) {
      for (uVar4 = _Count & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar3 = *(uint *)_Source;
        _Source = (char *)((int)_Source + 1);
        *(byte *)puVar6 = (byte)uVar3;
        puVar6 = (uint *)((int)puVar6 + 1);
        if ((byte)uVar3 == 0) {
          return _Dest;
        }
      }
LAB_103679e0:
      *(byte *)puVar6 = 0;
      return _Dest;
    }
    uVar2 = *(uint *)_Source;
    uVar4 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar4 == '\0') {
LAB_103679ea:
        *(byte *)puVar6 = (byte)uVar4;
        return _Dest;
      }
      if ((char)(uVar4 >> 8) == '\0') {
        *(short *)puVar6 = (short)uVar4;
        return _Dest;
      }
      if ((uVar4 & 0xff0000) == 0) {
        *(short *)puVar6 = (short)uVar4;
        *(byte *)((int)puVar6 + 2) = 0;
        return _Dest;
      }
      if ((uVar4 & 0xff000000) == 0) {
        *puVar6 = uVar4;
        return _Dest;
      }
    }
    *puVar6 = uVar4;
    puVar6 = puVar6 + 1;
    uVar3 = uVar3 - 1;
  } while( true );
}



// Library Function - Single Match
//  __validdrive
// 
// Library: Visual Studio 2005 Release

int __cdecl __validdrive(uint param_1)

{
  char cVar1;
  UINT UVar2;
  
  if (param_1 != 0) {
    cVar1 = (char)param_1;
    param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));
    UVar2 = GetDriveTypeA((LPCSTR)&param_1);
    if ((UVar2 == 0) || (UVar2 == 1)) {
      return 0;
    }
  }
  return 1;
}



// Library Function - Single Match
//  __getdcwd_nolock
// 
// Library: Visual Studio 2005 Release

LPSTR __getdcwd_nolock(uint param_1,LPSTR param_2,DWORD param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  DWORD DVar4;
  LPSTR lpBuffer;
  LPSTR local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    uVar3 = __getdrive();
  }
  else {
    iVar1 = __validdrive(param_1);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_10369d12();
      *puVar2 = 0xf;
      puVar2 = (undefined4 *)FUN_10369cff();
      *puVar2 = 0xd;
      FUN_10369ca0(0,0,0,0,0);
      return (LPSTR)0x0;
    }
    uVar3 = param_1;
  }
  if (param_2 == (LPSTR)0x0) {
    param_1 = 0;
  }
  else {
    if ((int)param_3 < 1) {
      puVar2 = (undefined4 *)FUN_10369cff();
      *puVar2 = 0x16;
      FUN_10369ca0(0,0,0,0,0);
      return (LPSTR)0x0;
    }
    param_1 = param_3;
    *param_2 = '\0';
  }
  if (uVar3 == 0) {
    local_8 = CONCAT22(local_8._2_2_,0x2e);
  }
  else {
    local_8 = (uint)CONCAT12(0x2e,CONCAT11(0x3a,(char)uVar3 + '@'));
  }
  DVar4 = GetFullPathNameA((LPCSTR)&local_8,param_1,param_2,&local_c);
  if (DVar4 != 0) {
    if (param_2 != (LPSTR)0x0) {
      if ((int)DVar4 < (int)param_1) {
        return param_2;
      }
      puVar2 = (undefined4 *)FUN_10369cff();
      *puVar2 = 0x22;
      *param_2 = '\0';
      return (LPSTR)0x0;
    }
    if ((int)param_3 < (int)DVar4) {
      param_3 = DVar4;
    }
    lpBuffer = (LPSTR)FUN_100010f0(param_3,1);
    if (lpBuffer == (LPSTR)0x0) {
      puVar2 = (undefined4 *)FUN_10369cff();
      *puVar2 = 0xc;
      puVar2 = (undefined4 *)FUN_10369d12();
      *puVar2 = 8;
      return (LPSTR)0x0;
    }
    DVar4 = GetFullPathNameA((LPCSTR)&local_8,param_3,lpBuffer,&local_c);
    if ((DVar4 != 0) && ((int)DVar4 < (int)param_3)) {
      return lpBuffer;
    }
  }
  DVar4 = GetLastError();
  FUN_10369d25(DVar4);
  return (LPSTR)0x0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __getcwd
// 
// Library: Visual Studio 2005 Release

char * __cdecl __getcwd(char *_DstBuf,int _SizeInBytes)

{
  char *pcVar1;
  
  __lock(7);
  pcVar1 = (char *)__getdcwd_nolock(0,_DstBuf,_SizeInBytes);
  FUN_10367c01();
  return pcVar1;
}



void FUN_10367c01(void)

{
  FUN_10375707(7);
  return;
}



// Library Function - Single Match
//  __allrem
// 
// Library: Visual Studio

undefined8 __allrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  
  bVar12 = (int)param_2 < 0;
  if (bVar12) {
    bVar11 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar11 - param_2;
  }
  uVar10 = (uint)bVar12;
  if ((int)param_4 < 0) {
    bVar12 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar12 - param_4;
  }
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
    if ((int)(uVar10 - 1) < 0) goto LAB_10367cbd;
  }
  else {
    uVar5 = param_1;
    uVar4 = param_3;
    uVar8 = param_2;
    uVar9 = param_4;
    do {
      uVar3 = uVar9 & 1;
      uVar9 = uVar9 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar8 & 1;
      uVar8 = uVar8 >> 1;
      uVar5 = (uint)(CONCAT14(uVar3 != 0,uVar5) >> 1);
    } while (uVar9 != 0);
    uVar1 = CONCAT44(uVar8,uVar5) / (ulonglong)uVar4;
    uVar4 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = (uint)lVar2;
    uVar9 = uVar8 + uVar4;
    if (((CARRY4(uVar8,uVar4)) || (param_2 < uVar9)) || ((param_2 <= uVar9 && (param_1 < uVar5)))) {
      bVar12 = uVar5 < param_3;
      uVar5 = uVar5 - param_3;
      uVar9 = (uVar9 - param_4) - (uint)bVar12;
    }
    iVar6 = uVar5 - param_1;
    iVar7 = (uVar9 - param_2) - (uint)(uVar5 < param_1);
    if (-1 < (int)(uVar10 - 1)) goto LAB_10367cbd;
  }
  bVar12 = iVar6 != 0;
  iVar6 = -iVar6;
  iVar7 = -(uint)bVar12 - iVar7;
LAB_10367cbd:
  return CONCAT44(iVar7,iVar6);
}



void FUN_10367cc2(wchar_t *param_1)

{
  _wcstol(param_1,(wchar_t **)0x0,10);
  return;
}



void thunk_FUN_10367cc2(wchar_t *param_1)

{
  _wcstol(param_1,(wchar_t **)0x0,10);
  return;
}



// Library Function - Single Match
//  __wtof_l
// 
// Library: Visual Studio 2005 Release

double __cdecl __wtof_l(wchar_t *_Str,_locale_t _Locale)

{
  double dVar1;
  undefined4 *puVar2;
  int iVar3;
  _locale_t _Locale_00;
  FLT p_Var4;
  _flt local_2c;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_Str == (wchar_t *)0x0) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    dVar1 = 0.0;
  }
  else {
    while( true ) {
      iVar3 = __iswctype_l(*_Str,8,&local_14);
      if (iVar3 == 0) break;
      _Str = _Str + 1;
    }
    _Locale_00 = (_locale_t)FUN_10372ce7(_Str,0,0,&local_14);
    p_Var4 = __wfltin2(&local_2c,_Str,_Locale_00);
    dVar1 = p_Var4->dval;
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return dVar1;
}



// Library Function - Single Match
//  __wtof
// 
// Library: Visual Studio 2005 Release

double __cdecl __wtof(wchar_t *_Str)

{
  double dVar1;
  
  dVar1 = __wtof_l(_Str,(_locale_t)0x0);
  return dVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10367d70(byte *param_1,undefined4 *param_2,localeinfo_struct *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  _locale_t _Locale;
  FLT p_Var3;
  byte *_Str;
  _flt local_34;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  double local_c;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,param_3);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  _Str = param_1;
  if (param_1 == (byte *)0x0) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
    return (float10)0;
  }
  while( true ) {
    if ((int)(local_1c.locinfo)->locale_name[3] < 2) {
      uVar2 = (byte)local_1c.locinfo[1].lc_category[0].locale[(uint)*_Str * 2] & 8;
    }
    else {
      uVar2 = __isctype_l((uint)*_Str,8,&local_1c);
    }
    if (uVar2 == 0) break;
    _Str = _Str + 1;
  }
  _Locale = (_locale_t)_strlen((char *)_Str);
  p_Var3 = __fltin2(&local_34,(char *)_Str,_Locale);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _Str + p_Var3->nbytes;
  }
  uVar2 = p_Var3->flags;
  if ((uVar2 & 0x240) == 0) {
    if ((uVar2 & 0x81) == 0) {
      if (((uVar2 & 0x100) == 0) || (local_c = 0.0, p_Var3->dval != 0.0)) {
        local_c = p_Var3->dval;
        goto LAB_10367e76;
      }
    }
    else {
      local_c = _DAT_10538f20;
      if (*_Str == 0x2d) {
        local_c = -_DAT_10538f20;
      }
    }
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x22;
  }
  else {
    local_c = 0.0;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
  }
LAB_10367e76:
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return (float10)local_c;
}



void FUN_10367e8b(undefined4 param_1,undefined4 param_2)

{
  FUN_10367d70(param_1,param_2,0);
  return;
}



// Library Function - Single Match
//  __hw_cw
// 
// Library: Visual Studio 2005 Release

uint __hw_cw(void)

{
  uint uVar1;
  uint uVar2;
  uint unaff_EBX;
  
  uVar1 = (uint)((unaff_EBX & 0x10) != 0);
  if ((unaff_EBX & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((unaff_EBX & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((unaff_EBX & 2) != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((unaff_EBX & 1) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((unaff_EBX & 0x80000) != 0) {
    uVar1 = uVar1 | 2;
  }
  uVar2 = unaff_EBX & 0x300;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar1 = uVar1 | 0x400;
    }
    else if (uVar2 == 0x200) {
      uVar1 = uVar1 | 0x800;
    }
    else if (uVar2 == 0x300) {
      uVar1 = uVar1 | 0xc00;
    }
  }
  if ((unaff_EBX & 0x30000) == 0) {
    uVar1 = uVar1 | 0x300;
  }
  else if ((unaff_EBX & 0x30000) == 0x10000) {
    uVar1 = uVar1 | 0x200;
  }
  if ((unaff_EBX & 0x40000) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  return uVar1;
}



// Library Function - Single Match
//  ___hw_cw_sse2
// 
// Library: Visual Studio 2005 Release

uint __fastcall ___hw_cw_sse2(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_2 & 0x10) != 0) {
    uVar1 = 0x80;
  }
  if ((param_2 & 8) != 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_2 & 4) != 0) {
    uVar1 = uVar1 | 0x400;
  }
  if ((param_2 & 2) != 0) {
    uVar1 = uVar1 | 0x800;
  }
  if ((param_2 & 1) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  if ((param_2 & 0x80000) != 0) {
    uVar1 = uVar1 | 0x100;
  }
  uVar2 = param_2 & 0x300;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar1 = uVar1 | 0x2000;
    }
    else if (uVar2 == 0x200) {
      uVar1 = uVar1 | 0x4000;
    }
    else if (uVar2 == 0x300) {
      uVar1 = uVar1 | 0x6000;
    }
  }
  param_2 = param_2 & 0x3000000;
  if (param_2 == 0x1000000) {
    uVar1 = uVar1 | 0x8040;
  }
  else {
    if (param_2 == 0x2000000) {
      return uVar1 | 0x40;
    }
    if (param_2 == 0x3000000) {
      return uVar1 | 0x8000;
    }
  }
  return uVar1;
}



// Library Function - Single Match
//  __control87
// 
// Library: Visual Studio 2005 Release

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort in_FPUControlWord;
  uint local_4;
  
  uVar4 = 0;
  if ((in_FPUControlWord & 1) != 0) {
    uVar4 = 0x10;
  }
  if ((in_FPUControlWord & 4) != 0) {
    uVar4 = uVar4 | 8;
  }
  if ((in_FPUControlWord & 8) != 0) {
    uVar4 = uVar4 | 4;
  }
  if ((in_FPUControlWord & 0x10) != 0) {
    uVar4 = uVar4 | 2;
  }
  if ((in_FPUControlWord & 0x20) != 0) {
    uVar4 = uVar4 | 1;
  }
  if ((in_FPUControlWord & 2) != 0) {
    uVar4 = uVar4 | 0x80000;
  }
  uVar1 = in_FPUControlWord & 0xc00;
  if ((in_FPUControlWord & 0xc00) != 0) {
    if (uVar1 == 0x400) {
      uVar4 = uVar4 | 0x100;
    }
    else if (uVar1 == 0x800) {
      uVar4 = uVar4 | 0x200;
    }
    else if (uVar1 == 0xc00) {
      uVar4 = uVar4 | 0x300;
    }
  }
  if ((in_FPUControlWord & 0x300) == 0) {
    uVar4 = uVar4 | 0x20000;
  }
  else if ((in_FPUControlWord & 0x300) == 0x200) {
    uVar4 = uVar4 | 0x10000;
  }
  if ((in_FPUControlWord & 0x1000) != 0) {
    uVar4 = uVar4 | 0x40000;
  }
  local_4 = ~_Mask & uVar4 | _NewValue & _Mask;
  if (local_4 != uVar4) {
    uVar4 = __hw_cw();
    local_4 = 0;
    if ((uVar4 & 1) != 0) {
      local_4 = 0x10;
    }
    if ((uVar4 & 4) != 0) {
      local_4 = local_4 | 8;
    }
    if ((uVar4 & 8) != 0) {
      local_4 = local_4 | 4;
    }
    if ((uVar4 & 0x10) != 0) {
      local_4 = local_4 | 2;
    }
    if ((uVar4 & 0x20) != 0) {
      local_4 = local_4 | 1;
    }
    if ((uVar4 & 2) != 0) {
      local_4 = local_4 | 0x80000;
    }
    uVar2 = uVar4 & 0xc00;
    if (uVar2 != 0) {
      if (uVar2 == 0x400) {
        local_4 = local_4 | 0x100;
      }
      else if (uVar2 == 0x800) {
        local_4 = local_4 | 0x200;
      }
      else if (uVar2 == 0xc00) {
        local_4 = local_4 | 0x300;
      }
    }
    if ((uVar4 & 0x300) == 0) {
      local_4 = local_4 | 0x20000;
    }
    else if ((uVar4 & 0x300) == 0x200) {
      local_4 = local_4 | 0x10000;
    }
    if ((uVar4 & 0x1000) != 0) {
      local_4 = local_4 | 0x40000;
    }
  }
  if (DAT_10600bbc != 0) {
    uVar4 = 0;
    if ((char)MXCSR < '\0') {
      uVar4 = 0x10;
    }
    if ((MXCSR & 0x200) != 0) {
      uVar4 = uVar4 | 8;
    }
    if ((MXCSR & 0x400) != 0) {
      uVar4 = uVar4 | 4;
    }
    if ((MXCSR & 0x800) != 0) {
      uVar4 = uVar4 | 2;
    }
    if ((MXCSR & 0x1000) != 0) {
      uVar4 = uVar4 | 1;
    }
    if ((MXCSR & 0x100) != 0) {
      uVar4 = uVar4 | 0x80000;
    }
    uVar2 = MXCSR & 0x6000;
    if (uVar2 != 0) {
      if (uVar2 == 0x2000) {
        uVar4 = uVar4 | 0x100;
      }
      else if (uVar2 == 0x4000) {
        uVar4 = uVar4 | 0x200;
      }
      else if (uVar2 == 0x6000) {
        uVar4 = uVar4 | 0x300;
      }
    }
    uVar2 = MXCSR & 0x8040;
    if (uVar2 == 0x40) {
      uVar4 = uVar4 | 0x2000000;
    }
    else if (uVar2 == 0x8000) {
      uVar4 = uVar4 | 0x3000000;
    }
    else if (uVar2 == 0x8040) {
      uVar4 = uVar4 | 0x1000000;
    }
    if ((~(_Mask & 0x308031f) & uVar4 | _Mask & 0x308031f & _NewValue) != uVar4) {
      uVar3 = ___hw_cw_sse2();
      ___set_fpsr_sse2(uVar3);
      uVar4 = 0;
      if ((char)MXCSR < '\0') {
        uVar4 = 0x10;
      }
      if ((MXCSR & 0x200) != 0) {
        uVar4 = uVar4 | 8;
      }
      if ((MXCSR & 0x400) != 0) {
        uVar4 = uVar4 | 4;
      }
      if ((MXCSR & 0x800) != 0) {
        uVar4 = uVar4 | 2;
      }
      if ((MXCSR & 0x1000) != 0) {
        uVar4 = uVar4 | 1;
      }
      if ((MXCSR & 0x100) != 0) {
        uVar4 = uVar4 | 0x80000;
      }
      uVar2 = MXCSR & 0x6000;
      if (uVar2 != 0) {
        if (uVar2 == 0x2000) {
          uVar4 = uVar4 | 0x100;
        }
        else if (uVar2 == 0x4000) {
          uVar4 = uVar4 | 0x200;
        }
        else if (uVar2 == 0x6000) {
          uVar4 = uVar4 | 0x300;
        }
      }
      uVar2 = MXCSR & 0x8040;
      if (uVar2 == 0x40) {
        uVar4 = uVar4 | 0x2000000;
      }
      else if (uVar2 == 0x8000) {
        uVar4 = uVar4 | 0x3000000;
      }
      else if (uVar2 == 0x8040) {
        uVar4 = uVar4 | 0x1000000;
      }
    }
    uVar2 = uVar4 ^ local_4;
    local_4 = uVar4 | local_4;
    if ((uVar2 & 0x8031f) != 0) {
      local_4 = local_4 | 0x80000000;
    }
  }
  return local_4;
}



// Library Function - Single Match
//  __controlfp
// 
// Library: Visual Studio 2005 Release

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort in_FPUControlWord;
  uint local_4;
  
  uVar4 = 0;
  if ((in_FPUControlWord & 1) != 0) {
    uVar4 = 0x10;
  }
  if ((in_FPUControlWord & 4) != 0) {
    uVar4 = uVar4 | 8;
  }
  if ((in_FPUControlWord & 8) != 0) {
    uVar4 = uVar4 | 4;
  }
  if ((in_FPUControlWord & 0x10) != 0) {
    uVar4 = uVar4 | 2;
  }
  if ((in_FPUControlWord & 0x20) != 0) {
    uVar4 = uVar4 | 1;
  }
  if ((in_FPUControlWord & 2) != 0) {
    uVar4 = uVar4 | 0x80000;
  }
  uVar1 = in_FPUControlWord & 0xc00;
  if ((in_FPUControlWord & 0xc00) != 0) {
    if (uVar1 == 0x400) {
      uVar4 = uVar4 | 0x100;
    }
    else if (uVar1 == 0x800) {
      uVar4 = uVar4 | 0x200;
    }
    else if (uVar1 == 0xc00) {
      uVar4 = uVar4 | 0x300;
    }
  }
  if ((in_FPUControlWord & 0x300) == 0) {
    uVar4 = uVar4 | 0x20000;
  }
  else if ((in_FPUControlWord & 0x300) == 0x200) {
    uVar4 = uVar4 | 0x10000;
  }
  if ((in_FPUControlWord & 0x1000) != 0) {
    uVar4 = uVar4 | 0x40000;
  }
  local_4 = ~(_Mask & 0xfff7ffff) & uVar4 | _Mask & 0xfff7ffff & _NewValue;
  if (local_4 != uVar4) {
    uVar4 = __hw_cw();
    local_4 = 0;
    if ((uVar4 & 1) != 0) {
      local_4 = 0x10;
    }
    if ((uVar4 & 4) != 0) {
      local_4 = local_4 | 8;
    }
    if ((uVar4 & 8) != 0) {
      local_4 = local_4 | 4;
    }
    if ((uVar4 & 0x10) != 0) {
      local_4 = local_4 | 2;
    }
    if ((uVar4 & 0x20) != 0) {
      local_4 = local_4 | 1;
    }
    if ((uVar4 & 2) != 0) {
      local_4 = local_4 | 0x80000;
    }
    uVar2 = uVar4 & 0xc00;
    if (uVar2 != 0) {
      if (uVar2 == 0x400) {
        local_4 = local_4 | 0x100;
      }
      else if (uVar2 == 0x800) {
        local_4 = local_4 | 0x200;
      }
      else if (uVar2 == 0xc00) {
        local_4 = local_4 | 0x300;
      }
    }
    if ((uVar4 & 0x300) == 0) {
      local_4 = local_4 | 0x20000;
    }
    else if ((uVar4 & 0x300) == 0x200) {
      local_4 = local_4 | 0x10000;
    }
    if ((uVar4 & 0x1000) != 0) {
      local_4 = local_4 | 0x40000;
    }
  }
  if (DAT_10600bbc != 0) {
    uVar4 = 0;
    if ((char)MXCSR < '\0') {
      uVar4 = 0x10;
    }
    if ((MXCSR & 0x200) != 0) {
      uVar4 = uVar4 | 8;
    }
    if ((MXCSR & 0x400) != 0) {
      uVar4 = uVar4 | 4;
    }
    if ((MXCSR & 0x800) != 0) {
      uVar4 = uVar4 | 2;
    }
    if ((MXCSR & 0x1000) != 0) {
      uVar4 = uVar4 | 1;
    }
    if ((MXCSR & 0x100) != 0) {
      uVar4 = uVar4 | 0x80000;
    }
    uVar2 = MXCSR & 0x6000;
    if (uVar2 != 0) {
      if (uVar2 == 0x2000) {
        uVar4 = uVar4 | 0x100;
      }
      else if (uVar2 == 0x4000) {
        uVar4 = uVar4 | 0x200;
      }
      else if (uVar2 == 0x6000) {
        uVar4 = uVar4 | 0x300;
      }
    }
    uVar2 = MXCSR & 0x8040;
    if (uVar2 == 0x40) {
      uVar4 = uVar4 | 0x2000000;
    }
    else if (uVar2 == 0x8000) {
      uVar4 = uVar4 | 0x3000000;
    }
    else if (uVar2 == 0x8040) {
      uVar4 = uVar4 | 0x1000000;
    }
    if ((~(_Mask & 0x300031f) & uVar4 | _Mask & 0x300031f & _NewValue) != uVar4) {
      uVar3 = ___hw_cw_sse2();
      ___set_fpsr_sse2(uVar3);
      uVar4 = 0;
      if ((char)MXCSR < '\0') {
        uVar4 = 0x10;
      }
      if ((MXCSR & 0x200) != 0) {
        uVar4 = uVar4 | 8;
      }
      if ((MXCSR & 0x400) != 0) {
        uVar4 = uVar4 | 4;
      }
      if ((MXCSR & 0x800) != 0) {
        uVar4 = uVar4 | 2;
      }
      if ((MXCSR & 0x1000) != 0) {
        uVar4 = uVar4 | 1;
      }
      if ((MXCSR & 0x100) != 0) {
        uVar4 = uVar4 | 0x80000;
      }
      uVar2 = MXCSR & 0x6000;
      if (uVar2 != 0) {
        if (uVar2 == 0x2000) {
          uVar4 = uVar4 | 0x100;
        }
        else if (uVar2 == 0x4000) {
          uVar4 = uVar4 | 0x200;
        }
        else if (uVar2 == 0x6000) {
          uVar4 = uVar4 | 0x300;
        }
      }
      uVar2 = MXCSR & 0x8040;
      if (uVar2 == 0x40) {
        uVar4 = uVar4 | 0x2000000;
      }
      else if (uVar2 == 0x8000) {
        uVar4 = uVar4 | 0x3000000;
      }
      else if (uVar2 == 0x8040) {
        uVar4 = uVar4 | 0x1000000;
      }
    }
    uVar2 = uVar4 ^ local_4;
    local_4 = uVar4 | local_4;
    if ((uVar2 & 0x8031f) != 0) {
      local_4 = local_4 | 0x80000000;
    }
  }
  return local_4;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  void __stdcall __ArrayUnwind(void *,unsigned int,int,void (__thiscall*)(void *))
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void __ArrayUnwind(void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *in_stack_ffffffc8;
  
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*param_4)(in_stack_ffffffc8);
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  void __stdcall `eh vector destructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
// *))
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void _eh_vector_destructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *in_stack_ffffffd0;
  
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*param_4)(in_stack_ffffffd0);
  }
  FUN_10368681();
  return;
}



void FUN_10368681(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + 0x10),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x14));
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  void __stdcall `eh vector constructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
// *),void (__thiscall*)(void *))
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void _eh_vector_constructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4,
               _func_void_void_ptr *param_5)

{
  void *in_stack_ffffffcc;
  int local_20;
  
  for (local_20 = 0; local_20 < param_3; local_20 = local_20 + 1) {
    (*param_4)(in_stack_ffffffcc);
  }
  FUN_103686e6();
  return;
}



void FUN_103686e6(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x1c),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}



// Library Function - Single Match
//  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    // WARNING: Could not recover jumptable at 0x10368727. Too many branches
                    // WARNING: Treating indirect jump as call
  (*param_1)();
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  void __stdcall _CallMemberFunction1(void *,void *,void *)
//  void __stdcall _CallMemberFunction2(void *,void *,void *,int)
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void FID_conflict__CallMemberFunction1(void *param_1,void *param_2,void *param_3,int param_4)

{
  LOCK();
  UNLOCK();
                    // WARNING: Could not recover jumptable at 0x10368733. Too many branches
                    // WARNING: Treating indirect jump as call
  (*param_2)();
  return;
}



// Library Function - Single Match
//  void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
// 
// Library: Visual Studio 2005 Release

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x1036875e,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  ___CxxFrameHandler
//  ___CxxFrameHandler2
//  ___CxxFrameHandler3
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

undefined4
FID_conflict____CxxFrameHandler3
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler(param_1,param_2,param_3,param_4);
  return uVar1;
}



// Library Function - Single Match
//  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
// *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  _ptiddata p_Var1;
  int *unaff_FS_OFFSET;
  undefined4 local_3c;
  EHExceptionRecord *local_38;
  void *local_34;
  code *local_30;
  undefined4 *local_2c;
  code *local_28;
  uint local_24;
  _s_FuncInfo *local_20;
  EHRegistrationNode *local_1c;
  int local_18;
  EHRegistrationNode *local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined4 local_8;
  
  local_c = (undefined1 *)((int)register0x00000010 + -4);
  local_10 = (undefined1 *)((int)register0x00000010 + -0x40);
  if (param_1 == (EHExceptionRecord *)0x123) {
    *(undefined4 *)param_2 = 0x10368896;
    local_3c = 1;
  }
  else {
    local_28 = TranslatorGuardHandler;
    local_24 = DAT_10538340 ^ (uint)&local_2c;
    local_20 = param_5;
    local_1c = param_2;
    local_18 = param_6;
    local_14 = param_7;
    local_8 = 0;
    local_2c = (undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)&local_2c;
    local_38 = param_1;
    local_34 = param_3;
    p_Var1 = __getptd();
    local_30 = p_Var1->_translator;
    (*local_30)(*(undefined4 *)param_1,&local_38);
    local_3c = 0;
    if (local_8 == 0) {
      *unaff_FS_OFFSET = (int)local_2c;
    }
    else {
      *local_2c = *(undefined4 *)*unaff_FS_OFFSET;
      *unaff_FS_OFFSET = (int)local_2c;
    }
  }
  return local_3c;
}



// Library Function - Single Match
//  enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct
// TranslatorGuardRN *,void *,void *)
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

_EXCEPTION_DISPOSITION __cdecl
TranslatorGuardHandler
          (EHExceptionRecord *param_1,TranslatorGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  code *local_8;
  
  __security_check_cookie(*(uint *)(param_2 + 8) ^ (uint)param_2);
  if ((*(uint *)(param_1 + 4) & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(undefined4 *)(param_2 + 0x10),param_3,0,*(undefined4 *)(param_2 + 0xc),
             *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
  _CallSETranslator((EHExceptionRecord *)0x123,(EHRegistrationNode *)&local_8,(void *)0x0,
                    (void *)0x0,(_s_FuncInfo *)0x0,0,(EHRegistrationNode *)0x0);
                    // WARNING: Could not recover jumptable at 0x10368957. Too many branches
                    // WARNING: Treating indirect jump as call
  _Var1 = (*local_8)();
  return _Var1;
}



// Library Function - Single Match
//  struct _s_TryBlockMapEntry const * __cdecl _GetRangeOfTrysToCheck(struct _s_FuncInfo const
// *,int,int,unsigned int *,unsigned int *)
// 
// Library: Visual Studio 2005 Release

_s_TryBlockMapEntry * __cdecl
_GetRangeOfTrysToCheck(_s_FuncInfo *param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar6 = *(uint *)(param_1 + 0xc);
  uVar2 = uVar6;
  uVar4 = uVar6;
  while (uVar5 = uVar2, -1 < param_2) {
    if (uVar6 == 0xffffffff) {
      _inconsistency();
    }
    uVar6 = uVar6 - 1;
    iVar3 = uVar6 * 0x14 + iVar1;
    if (((*(int *)(iVar3 + 4) < param_3) && (param_3 <= *(int *)(iVar3 + 8))) ||
       (uVar2 = uVar5, uVar6 == 0xffffffff)) {
      param_2 = param_2 + -1;
      uVar2 = uVar6;
      uVar4 = uVar5;
    }
  }
  uVar6 = uVar6 + 1;
  *param_4 = uVar6;
  *param_5 = uVar4;
  if ((*(uint *)(param_1 + 0xc) < uVar4) || (uVar4 < uVar6)) {
    _inconsistency();
  }
  return (_s_TryBlockMapEntry *)(uVar6 * 0x14 + iVar1);
}



// Library Function - Single Match
//  __CreateFrameInfo
// 
// Library: Visual Studio 2005 Release

undefined4 * __CreateFrameInfo(undefined4 *param_1,undefined4 param_2)

{
  _ptiddata p_Var1;
  
  *param_1 = param_2;
  p_Var1 = __getptd();
  param_1[1] = p_Var1->_pFrameInfoChain;
  p_Var1 = __getptd();
  p_Var1->_pFrameInfoChain = param_1;
  return param_1;
}



// Library Function - Single Match
//  __IsExceptionObjectToBeDestroyed
// 
// Library: Visual Studio 2005 Release

undefined4 __IsExceptionObjectToBeDestroyed(int param_1)

{
  _ptiddata p_Var1;
  int *piVar2;
  
  p_Var1 = __getptd();
  piVar2 = p_Var1->_pFrameInfoChain;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 1;
    }
    if (*piVar2 == param_1) break;
    piVar2 = (int *)piVar2[1];
  }
  return 0;
}



// Library Function - Single Match
//  __FindAndUnlinkFrame
// 
// Library: Visual Studio 2005 Release

void __FindAndUnlinkFrame(void *param_1)

{
  _ptiddata p_Var1;
  void *pvVar2;
  
  p_Var1 = __getptd();
  if (param_1 == p_Var1->_pFrameInfoChain) {
    p_Var1 = __getptd();
    p_Var1->_pFrameInfoChain = *(void **)((int)param_1 + 4);
    return;
  }
  p_Var1 = __getptd();
  pvVar2 = p_Var1->_pFrameInfoChain;
  while( true ) {
    if (*(int *)((int)pvVar2 + 4) == 0) {
      _inconsistency();
      return;
    }
    if (param_1 == *(void **)((int)pvVar2 + 4)) break;
    pvVar2 = *(void **)((int)pvVar2 + 4);
  }
  *(undefined4 *)((int)pvVar2 + 4) = *(undefined4 *)((int)param_1 + 4);
  return;
}



// Library Function - Single Match
//  void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
// *,int,unsigned long)
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  int local_1c;
  undefined1 *local_18;
  uint local_14;
  _s_FuncInfo *local_10;
  EHRegistrationNode *local_c;
  int local_8;
  
  local_14 = DAT_10538340 ^ (uint)&local_1c;
  local_10 = param_2;
  local_8 = param_4 + 1;
  local_18 = &LAB_103687bd;
  local_c = param_1;
  local_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_1c;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_1c;
  return pvVar1;
}



// Library Function - Single Match
//  @__security_check_cookie@4
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
// __fastcall __security_check_cookie,4

void __fastcall __security_check_cookie(int param_1)

{
  if (param_1 != DAT_10538340) {
                    // WARNING: Subroutine does not return
    ___report_gsfailure();
  }
  return;
}



// Library Function - Single Match
//  __ftol
// 
// Library: Visual Studio

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



void FUN_10368b10(void)

{
  float10 in_ST0;
  
  FUN_1036e518((double)in_ST0);
  FUN_10368b2d();
  return;
}



uint FUN_10368b2d(uint param_1,uint param_2)

{
  uint uVar1;
  bool in_ZF;
  short in_FPUControlWord;
  
  if (in_ZF) {
    if (((param_2 & 0xfffff) != 0) || (param_1 != 0)) {
      uVar1 = FUN_1036e4bc();
      goto LAB_10368bab;
    }
    param_1 = param_2 & 0x80000000;
    param_2 = 0;
joined_r0x10368b9c:
    if (param_1 == 0) {
LAB_10368b4e:
      if (DAT_105feef8 == 0) {
        uVar1 = __math_exit();
        return uVar1;
      }
      return param_2;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      param_2 = FUN_1036e4a5();
    }
    if ((param_2 & 0x80000000) == 0) goto LAB_10368b4e;
    if (((param_2 & 0x7ff00000) == 0) && ((param_2 & 0xfffff) == 0)) goto joined_r0x10368b9c;
  }
  uVar1 = 1;
LAB_10368bab:
  if (DAT_105feef8 == 0) {
    uVar1 = __startOneArgErrorHandling();
    return uVar1;
  }
  return uVar1;
}



// Library Function - Single Match
//  __mbscmp_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __mbscmp_l(uchar *_Str1,uchar *_Str2,_locale_t _Locale)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uchar *puVar4;
  uint uVar5;
  ushort uVar6;
  byte *pbVar7;
  _LocaleUpdate local_18 [4];
  int local_14;
  int local_10;
  char local_c;
  
  _LocaleUpdate::_LocaleUpdate(local_18,_Locale);
  if (_Str1 == (uchar *)0x0) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
    iVar3 = 0x7fffffff;
  }
  else if (_Str2 == (uchar *)0x0) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
    iVar3 = 0x7fffffff;
  }
  else if (*(int *)(local_14 + 8) == 0) {
    iVar3 = _strcmp((char *)_Str1,(char *)_Str2);
LAB_10368cd8:
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
  }
  else {
    do {
      bVar1 = *_Str1;
      uVar6 = (ushort)bVar1;
      puVar4 = _Str1 + 1;
      if ((*(byte *)(bVar1 + 0x1d + local_14) & 4) != 0) {
        if (*puVar4 == '\0') {
          uVar6 = 0;
        }
        else {
          uVar6 = CONCAT11(bVar1,*puVar4);
          puVar4 = _Str1 + 2;
        }
      }
      _Str1 = puVar4;
      uVar5 = (uint)*_Str2;
      pbVar7 = _Str2 + 1;
      if ((*(byte *)(uVar5 + 0x1d + local_14) & 4) != 0) {
        bVar1 = *pbVar7;
        if (bVar1 == 0) {
          uVar5 = 0;
        }
        else {
          pbVar7 = _Str2 + 2;
          uVar5 = (uint)CONCAT11(*_Str2,bVar1);
        }
      }
      if ((ushort)uVar5 != uVar6) {
        iVar3 = (-(uint)((ushort)uVar5 < uVar6) & 2) - 1;
        goto LAB_10368cd8;
      }
      _Str2 = pbVar7;
    } while (uVar6 != 0);
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
    iVar3 = 0;
  }
  return iVar3;
}



// Library Function - Single Match
//  __mbscmp
// 
// Library: Visual Studio 2005 Release

int __cdecl __mbscmp(uchar *_Str1,uchar *_Str2)

{
  int iVar1;
  
  iVar1 = __mbscmp_l(_Str1,_Str2,(_locale_t)0x0);
  return iVar1;
}



void FUN_10368d40(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  
  if ((DAT_10600bb8 == 0) || ((MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    FUN_1036e518((double)in_ST0);
    FUN_10368d98();
    return;
  }
  FUN_10379d90();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10368d98(int param_1,uint param_2)

{
  uint in_EAX;
  bool in_ZF;
  short in_FPUControlWord;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 fVar1;
  
  if (in_ZF) {
    if (((in_EAX & 0xfffff) == 0) && (param_1 == 0)) {
LAB_10368e1a:
      fVar1 = _DAT_105385e0;
    }
    else {
      fVar1 = (float10)FUN_1036e4bc();
    }
    if (DAT_105feef8 == 0) {
      fVar1 = (float10)__startOneArgErrorHandling();
      return fVar1;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      in_EAX = FUN_1036e4a5();
      in_ST0 = extraout_ST0;
    }
    if (in_EAX < 0x3ff00000) {
      fVar1 = (float10)fpatan(in_ST0,SQRT(((float10)1 - in_ST0) * ((float10)1 + in_ST0)));
    }
    else {
      if ((0x3ff00000 < in_EAX) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) goto LAB_10368e1a;
      fVar1 = _DAT_105385ea;
      if ((param_2 & 0x80000000) != 0) {
        fVar1 = -_DAT_105385ea;
      }
    }
    if (DAT_105feef8 == 0) {
      fVar1 = (float10)__math_exit();
      return fVar1;
    }
  }
  return fVar1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Multiple Matches With Different Base Names
//  _printf
//  _wprintf
// 
// Library: Visual Studio 2005 Release

int __cdecl FID_conflict__wprintf(char *_Format,...)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack00000008;
  
  if (_Format == (char *)0x0) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    iVar3 = FUN_1037a310();
    FUN_1037a423(1,iVar3 + 0x20);
    iVar3 = FUN_1037a310();
    iVar3 = __stbuf((FILE *)(iVar3 + 0x20));
    iVar4 = FUN_1037a310(_Format,0,&uStack00000008);
    iVar2 = FUN_10369206(iVar4 + 0x20);
    iVar4 = FUN_1037a310();
    __ftbuf(iVar3,(FILE *)(iVar4 + 0x20));
    FUN_10368ee2();
  }
  return iVar2;
}



void FUN_10368ee2(void)

{
  int iVar1;
  
  iVar1 = FUN_1037a310();
  FUN_1037a487(1,iVar1 + 0x20);
  return;
}



bool FUN_10368ef5(void)

{
  return DAT_105fef3c == (DAT_10538340 | 1);
}



// Library Function - Single Match
//  _fastzero_I
// 
// Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2019

void __cdecl fastzero_I(undefined1 (*param_1) [16],uint param_2)

{
  param_2 = param_2 >> 7;
  do {
    *param_1 = (undefined1  [16])0x0;
    param_1[1] = (undefined1  [16])0x0;
    param_1[2] = (undefined1  [16])0x0;
    param_1[3] = (undefined1  [16])0x0;
    param_1[4] = (undefined1  [16])0x0;
    param_1[5] = (undefined1  [16])0x0;
    param_1[6] = (undefined1  [16])0x0;
    param_1[7] = (undefined1  [16])0x0;
    param_1 = param_1 + 8;
    param_2 = param_2 - 1;
  } while (param_2 != 0);
  return;
}



// Library Function - Single Match
//  __VEC_memzero
// 
// Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2008 Debug, Visual
// Studio 2008 Release

undefined1 * __VEC_memzero(undefined1 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  uVar2 = (int)param_1 >> 0x1f;
  iVar3 = (((uint)param_1 ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2;
  if (iVar3 == 0) {
    uVar2 = param_3 & 0x7f;
    if (param_3 != uVar2) {
      fastzero_I(param_1,param_3 - uVar2);
    }
    if (uVar2 != 0) {
      puVar4 = param_1 + (param_3 - uVar2);
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
    }
  }
  else {
    iVar3 = 0x10 - iVar3;
    puVar4 = param_1;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    __VEC_memzero(param_1 + iVar3,0,param_3 - iVar3);
  }
  return param_1;
}



// Library Function - Single Match
//  __flsbuf
// 
// Library: Visual Studio 2005 Release

int __cdecl __flsbuf(int _Ch,FILE *_File)

{
  char *_Buf;
  char *pcVar1;
  FILE *_File_00;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;
  int unaff_EDI;
  uint uVar5;
  longlong lVar6;
  uint local_8;
  
  _File_00 = _File;
  _File = (FILE *)__fileno(_File);
  uVar5 = _File_00->_flag;
  if ((uVar5 & 0x82) == 0) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 9;
LAB_10369029:
    _File_00->_flag = _File_00->_flag | 0x20;
    return -1;
  }
  if ((uVar5 & 0x40) != 0) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x22;
    goto LAB_10369029;
  }
  if ((uVar5 & 1) != 0) {
    _File_00->_cnt = 0;
    if ((uVar5 & 0x10) == 0) {
      _File_00->_flag = uVar5 | 0x20;
      return -1;
    }
    _File_00->_ptr = _File_00->_base;
    _File_00->_flag = uVar5 & 0xfffffffe;
  }
  uVar5 = _File_00->_flag;
  _File_00->_flag = uVar5 & 0xffffffef | 2;
  _File_00->_cnt = 0;
  local_8 = 0;
  if (((uVar5 & 0x10c) == 0) &&
     (((iVar3 = FUN_1037a310(), _File_00 != (FILE *)(iVar3 + 0x20) &&
       (iVar3 = FUN_1037a310(), _File_00 != (FILE *)(iVar3 + 0x40))) ||
      (iVar3 = __isatty((int)_File), iVar3 == 0)))) {
    __getbuf(_File_00);
  }
  if ((_File_00->_flag & 0x108) == 0) {
    uVar5 = 1;
    local_8 = __write((int)_File,&_Ch,1);
  }
  else {
    _Buf = _File_00->_base;
    pcVar1 = _File_00->_ptr;
    _File_00->_ptr = _Buf + 1;
    uVar5 = (int)pcVar1 - (int)_Buf;
    _File_00->_cnt = _File_00->_bufsiz + -1;
    if ((int)uVar5 < 1) {
      if ((_File == (FILE *)0xffffffff) || (_File == (FILE *)0xfffffffe)) {
        puVar4 = &DAT_10538f28;
      }
      else {
        puVar4 = (undefined *)(((uint)_File & 0x1f) * 0x38 + (&DAT_10600aa0)[(int)_File >> 5]);
      }
      if (((puVar4[4] & 0x20) != 0) &&
         (lVar6 = __lseeki64((int)_File,0x200000000,unaff_EDI), lVar6 == -1)) goto LAB_1036914f;
    }
    else {
      local_8 = __write((int)_File,_Buf,uVar5);
    }
    *_File_00->_base = (char)_Ch;
  }
  if (local_8 == uVar5) {
    return _Ch & 0xff;
  }
LAB_1036914f:
  _File_00->_flag = _File_00->_flag | 0x20;
  return -1;
}



// Library Function - Single Match
//  _write_char
// 
// Library: Visual Studio 2005 Release

void __cdecl write_char(void)

{
  int *piVar1;
  byte in_AL;
  uint uVar2;
  FILE *in_ECX;
  int *unaff_ESI;
  
  if (((in_ECX->_flag & 0x40) == 0) || (in_ECX->_base != (char *)0x0)) {
    piVar1 = &in_ECX->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      uVar2 = __flsbuf((int)(char)in_AL,in_ECX);
    }
    else {
      *in_ECX->_ptr = in_AL;
      in_ECX->_ptr = in_ECX->_ptr + 1;
      uVar2 = (uint)in_AL;
    }
    if (uVar2 == 0xffffffff) {
      *unaff_ESI = -1;
      return;
    }
  }
  *unaff_ESI = *unaff_ESI + 1;
  return;
}



// Library Function - Single Match
//  _write_multi_char
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
// Visual Studio 2010 Release

void __cdecl write_multi_char(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    write_char();
  } while (*in_EAX != -1);
  return;
}



// Library Function - Single Match
//  _write_string
// 
// Library: Visual Studio 2005 Release

void __cdecl write_string(int param_1)

{
  int *in_EAX;
  int *piVar1;
  int unaff_EDI;
  
  if (((*(byte *)(unaff_EDI + 0xc) & 0x40) == 0) || (*(int *)(unaff_EDI + 8) != 0)) {
    while (0 < param_1) {
      param_1 = param_1 + -1;
      write_char();
      if (*in_EAX == -1) {
        piVar1 = (int *)FUN_10369cff();
        if (*piVar1 != 0x2a) {
          return;
        }
        write_char();
      }
    }
  }
  else {
    *in_EAX = *in_EAX + param_1;
  }
  return;
}



void FUN_10369206(FILE *param_1,byte *param_2,localeinfo_struct *param_3,wchar_t *param_4)

{
  byte bVar1;
  wchar_t _WCh;
  short *psVar2;
  int *piVar3;
  ulonglong uVar4;
  FILE *pFVar5;
  wchar_t *pwVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined *puVar10;
  code *pcVar11;
  errno_t eVar12;
  int extraout_ECX;
  byte *pbVar13;
  wchar_t *pwVar14;
  undefined1 *puVar15;
  bool bVar16;
  longlong lVar17;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  int local_270;
  int local_26c [2];
  undefined1 *local_264;
  localeinfo_struct local_260;
  int local_258;
  char local_254;
  wchar_t *local_250;
  int local_24c;
  int local_248;
  byte *local_244;
  int local_240;
  int local_23c;
  int local_238;
  undefined1 local_234;
  char local_233;
  int local_230;
  FILE *local_22c;
  wchar_t *local_228;
  undefined1 *local_224;
  wchar_t *local_220;
  int local_21c;
  byte local_215;
  uint local_214;
  undefined1 local_210 [20];
  undefined1 local_1fc [491];
  undefined2 local_11;
  uint local_8;
  
  local_8 = DAT_10538340 ^ (uint)local_1fc;
  local_22c = param_1;
  local_228 = param_4;
  local_248 = 0;
  local_214 = 0;
  local_23c = 0;
  local_21c = 0;
  local_238 = 0;
  local_24c = 0;
  local_240 = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_260,param_3);
  if (local_22c != (FILE *)0x0) {
    if ((local_22c->_flag & 0x40) == 0) {
      iVar8 = __fileno(local_22c);
      if ((iVar8 == -1) || (iVar8 = __fileno(local_22c), iVar8 == -2)) {
        puVar10 = &DAT_10538f28;
      }
      else {
        iVar8 = __fileno(local_22c);
        uVar9 = __fileno(local_22c);
        puVar10 = (undefined *)((uVar9 & 0x1f) * 0x38 + (&DAT_10600aa0)[iVar8 >> 5]);
      }
      if ((puVar10[0x24] & 0x7f) == 0) {
        iVar8 = __fileno(local_22c);
        if ((iVar8 == -1) || (iVar8 = __fileno(local_22c), iVar8 == -2)) {
          puVar10 = &DAT_10538f28;
        }
        else {
          iVar8 = __fileno(local_22c);
          uVar9 = __fileno(local_22c);
          puVar10 = (undefined *)((uVar9 & 0x1f) * 0x38 + (&DAT_10600aa0)[iVar8 >> 5]);
        }
        if ((puVar10[0x24] & 0x80) == 0) goto LAB_10369344;
      }
    }
    else {
LAB_10369344:
      if (param_2 != (byte *)0x0) {
        local_215 = *param_2;
        local_230 = 0;
        local_224 = (undefined1 *)0x0;
        local_250 = (wchar_t *)0x0;
        iVar8 = 0;
        if (local_215 != 0) {
          while( true ) {
            pbVar13 = param_2 + 1;
            local_244 = pbVar13;
            if (local_230 < 0) break;
            if ((byte)(local_215 - 0x20) < 0x59) {
              uVar9 = (byte)(&DAT_104cae40)[(char)local_215] & 0xf;
            }
            else {
              uVar9 = 0;
            }
            local_270 = (int)(char)(&DAT_104cae60)[uVar9 * 8 + iVar8] >> 4;
            switch(local_270) {
            case 0:
switchD_103693a8_caseD_0:
              local_240 = 0;
              iVar8 = __isleadbyte_l((uint)local_215,&local_260);
              if (iVar8 != 0) {
                write_char();
                local_244 = param_2 + 2;
                if (*pbVar13 == 0) {
LAB_10369b3b:
                  puVar7 = (undefined4 *)FUN_10369cff();
                  *puVar7 = 0x16;
                  goto LAB_10369276;
                }
              }
              write_char();
              break;
            case 1:
              local_21c = -1;
              local_274 = 0;
              local_24c = 0;
              local_23c = 0;
              local_238 = 0;
              local_214 = 0;
              local_240 = 0;
              break;
            case 2:
              if (local_215 == 0x20) {
                local_214 = local_214 | 2;
              }
              else if (local_215 == 0x23) {
                local_214 = local_214 | 0x80;
              }
              else if (local_215 == 0x2b) {
                local_214 = local_214 | 1;
              }
              else if (local_215 == 0x2d) {
                local_214 = local_214 | 4;
              }
              else if (local_215 == 0x30) {
                local_214 = local_214 | 8;
              }
              break;
            case 3:
              if (local_215 == 0x2a) {
                local_228 = param_4 + 2;
                local_23c = *(int *)param_4;
                if (local_23c < 0) {
                  local_214 = local_214 | 4;
                  local_23c = -local_23c;
                }
              }
              else {
                local_23c = local_23c * 10 + -0x30 + (int)(char)local_215;
              }
              break;
            case 4:
              local_21c = 0;
              break;
            case 5:
              if (local_215 == 0x2a) {
                local_228 = param_4 + 2;
                local_21c = *(int *)param_4;
                if (local_21c < 0) {
                  local_21c = -1;
                }
              }
              else {
                local_21c = local_21c * 10 + -0x30 + (int)(char)local_215;
              }
              break;
            case 6:
              if (local_215 == 0x49) {
                bVar1 = *pbVar13;
                if ((bVar1 == 0x36) && (param_2[2] == 0x34)) {
                  local_214 = local_214 | 0x8000;
                  local_244 = param_2 + 3;
                }
                else if ((bVar1 == 0x33) && (param_2[2] == 0x32)) {
                  local_214 = local_214 & 0xffff7fff;
                  local_244 = param_2 + 3;
                }
                else if (((((bVar1 != 100) && (bVar1 != 0x69)) && (bVar1 != 0x6f)) &&
                         ((bVar1 != 0x75 && (bVar1 != 0x78)))) && (bVar1 != 0x58)) {
                  local_270 = 0;
                  goto switchD_103693a8_caseD_0;
                }
              }
              else if (local_215 == 0x68) {
                local_214 = local_214 | 0x20;
              }
              else if (local_215 == 0x6c) {
                if (*pbVar13 == 0x6c) {
                  local_214 = local_214 | 0x1000;
                  local_244 = param_2 + 2;
                }
                else {
                  local_214 = local_214 | 0x10;
                }
              }
              else if (local_215 == 0x77) {
                local_214 = local_214 | 0x800;
              }
              break;
            case 7:
              if ((char)local_215 < 'e') {
                if (local_215 == 100) {
LAB_10369787:
                  local_214 = local_214 | 0x40;
LAB_1036978b:
                  local_224 = (undefined1 *)0xa;
                  goto LAB_10369792;
                }
                if ((char)local_215 < 'T') {
                  if (local_215 == 0x53) {
                    if ((local_214 & 0x830) == 0) {
                      local_214 = local_214 | 0x800;
                    }
                    goto LAB_10369610;
                  }
                  if (local_215 != 0x41) {
                    if (local_215 == 0x43) {
                      if ((local_214 & 0x830) == 0) {
                        local_214 = local_214 | 0x800;
                      }
                      goto LAB_1036966d;
                    }
                    if ((local_215 != 0x45) && (local_215 != 0x47)) goto LAB_10369a0a;
                  }
                  local_215 = local_215 + 0x20;
                  local_274 = 1;
LAB_103695c9:
                  local_214 = local_214 | 0x40;
                  local_264 = (undefined1 *)0x200;
                  pwVar14 = (wchar_t *)local_210;
                  puVar15 = local_264;
                  pwVar6 = (wchar_t *)local_210;
                  if (local_21c < 0) {
                    local_21c = 6;
                  }
                  else if (local_21c == 0) {
                    if (local_215 == 0x67) {
                      local_21c = 1;
                    }
                  }
                  else {
                    if (0x200 < local_21c) {
                      local_21c = 0x200;
                    }
                    if (0xa3 < local_21c) {
                      puVar15 = (undefined1 *)(local_21c + 0x15d);
                      local_220 = (wchar_t *)local_210;
                      local_250 = (wchar_t *)FUN_10001090(puVar15);
                      pwVar14 = local_250;
                      pwVar6 = local_250;
                      if (local_250 == (wchar_t *)0x0) {
                        local_21c = 0xa3;
                        pwVar14 = (wchar_t *)local_210;
                        puVar15 = local_264;
                        pwVar6 = local_220;
                      }
                    }
                  }
                  local_220 = pwVar6;
                  local_264 = puVar15;
                  local_27c = *(undefined4 *)param_4;
                  local_228 = param_4 + 4;
                  local_278 = *(undefined4 *)(param_4 + 2);
                  pcVar11 = (code *)FUN_1036acdb(PTR_LAB_105384f8,&local_27c,pwVar14,local_264,
                                                 (int)(char)local_215,local_21c,local_274,&local_260
                                                );
                  (*pcVar11)();
                  uVar9 = local_214 & 0x80;
                  if ((uVar9 != 0) && (local_21c == 0)) {
                    pcVar11 = (code *)FUN_1036acdb(PTR_LAB_10538504,pwVar14,&local_260);
                    (*pcVar11)();
                  }
                  if ((local_215 == 0x67) && (uVar9 == 0)) {
                    pcVar11 = (code *)FUN_1036acdb(PTR_LAB_10538500,pwVar14,&local_260);
                    (*pcVar11)();
                  }
                  if ((char)*pwVar14 == '-') {
                    local_214 = local_214 | 0x100;
                    pwVar14 = (wchar_t *)((int)pwVar14 + 1);
                    local_220 = pwVar14;
                  }
                }
                else {
                  if (local_215 == 0x58) goto LAB_10369892;
                  if (local_215 != 0x5a) {
                    if (local_215 == 0x61) goto LAB_103695c9;
                    if (local_215 != 99) goto LAB_10369a0a;
LAB_1036966d:
                    local_228 = param_4 + 2;
                    if ((local_214 & 0x810) == 0) {
                      local_210[0] = (char)*param_4;
                      local_224 = (undefined1 *)0x1;
                    }
                    else {
                      eVar12 = _wctomb_s((int *)&local_224,local_210,0x200,*param_4);
                      if (eVar12 != 0) {
                        local_24c = 1;
                      }
                    }
                    local_220 = (wchar_t *)local_210;
                    goto LAB_10369a0a;
                  }
                  psVar2 = *(short **)param_4;
                  local_228 = param_4 + 2;
                  if ((psVar2 != (short *)0x0) &&
                     (local_220 = *(wchar_t **)(psVar2 + 2), local_220 != (wchar_t *)0x0)) {
                    local_224 = (undefined1 *)(int)*psVar2;
                    if ((local_214 & 0x800) == 0) {
                      local_240 = 0;
                    }
                    else {
                      local_224 = (undefined1 *)((int)local_224 / 2);
                      local_240 = 1;
                    }
                    goto LAB_10369a07;
                  }
                  local_220 = (wchar_t *)PTR_DAT_10538368;
                  pwVar14 = (wchar_t *)PTR_DAT_10538368;
                }
                local_224 = (undefined1 *)_strlen((char *)pwVar14);
LAB_10369a07:
LAB_10369a0a:
                if (local_24c == 0) {
                  if ((local_214 & 0x40) != 0) {
                    if ((local_214 & 0x100) == 0) {
                      if ((local_214 & 1) == 0) {
                        if ((local_214 & 2) == 0) goto LAB_10369a40;
                        local_234 = 0x20;
                      }
                      else {
                        local_234 = 0x2b;
                      }
                    }
                    else {
                      local_234 = 0x2d;
                    }
                    local_238 = 1;
                  }
LAB_10369a40:
                  iVar8 = (local_23c - (int)local_224) - local_238;
                  if ((local_214 & 0xc) == 0) {
                    write_multi_char(0x20,iVar8,local_22c);
                  }
                  pFVar5 = local_22c;
                  write_string(local_238);
                  if (((local_214 & 8) != 0) && ((local_214 & 4) == 0)) {
                    write_multi_char(0x30,iVar8,pFVar5);
                  }
                  if ((local_240 == 0) || ((int)local_224 < 1)) {
                    write_string(local_224);
                  }
                  else {
                    local_264 = local_224;
                    pwVar14 = local_220;
                    do {
                      _WCh = *pwVar14;
                      local_264 = local_264 + -1;
                      pwVar14 = pwVar14 + 1;
                      eVar12 = _wctomb_s(local_26c,(char *)((int)&local_11 + 1),6,_WCh);
                      if ((eVar12 != 0) || (local_26c[0] == 0)) {
                        local_230 = -1;
                        break;
                      }
                      write_string(local_26c[0]);
                    } while (local_264 != (undefined1 *)0x0);
                  }
                  if ((-1 < local_230) && ((local_214 & 4) != 0)) {
                    write_multi_char(0x20,iVar8,pFVar5);
                  }
                }
              }
              else {
                if ('p' < (char)local_215) {
                  if (local_215 == 0x73) {
LAB_10369610:
                    iVar8 = local_21c;
                    if (local_21c == -1) {
                      iVar8 = 0x7fffffff;
                    }
                    local_228 = param_4 + 2;
                    local_220 = *(wchar_t **)param_4;
                    if ((local_214 & 0x810) == 0) {
                      if (local_220 == (wchar_t *)0x0) {
                        local_220 = (wchar_t *)PTR_DAT_10538368;
                      }
                      for (pwVar14 = local_220;
                          (iVar8 != 0 && (iVar8 = iVar8 + -1, (char)*pwVar14 != '\0'));
                          pwVar14 = (wchar_t *)((int)pwVar14 + 1)) {
                      }
                      local_224 = (undefined1 *)((int)pwVar14 - (int)local_220);
                    }
                    else {
                      if (local_220 == (wchar_t *)0x0) {
                        local_220 = (wchar_t *)PTR_u__null__1053836c;
                      }
                      local_240 = 1;
                      for (pwVar14 = local_220;
                          (iVar8 != 0 && (iVar8 = iVar8 + -1, *pwVar14 != L'\0'));
                          pwVar14 = pwVar14 + 1) {
                      }
                      local_224 = (undefined1 *)((int)pwVar14 - (int)local_220 >> 1);
                    }
                    goto LAB_10369a07;
                  }
                  if (local_215 == 0x75) goto LAB_1036978b;
                  if (local_215 != 0x78) goto LAB_10369a0a;
                  local_248 = 0x27;
LAB_103698b8:
                  local_224 = (undefined1 *)0x10;
                  if ((local_214 & 0x80) != 0) {
                    local_233 = (char)local_248 + 'Q';
                    local_234 = 0x30;
                    local_238 = 2;
                  }
LAB_10369792:
                  if (((short)local_214 < 0) || ((local_214 & 0x1000) != 0)) {
                    uVar9 = *(uint *)param_4;
                    iVar8 = *(int *)(param_4 + 2);
                    local_228 = param_4 + 4;
                  }
                  else {
                    local_228 = param_4 + 2;
                    if ((local_214 & 0x20) == 0) {
                      uVar9 = *(uint *)param_4;
                      if ((local_214 & 0x40) == 0) {
                        iVar8 = 0;
                      }
                      else {
                        iVar8 = (int)uVar9 >> 0x1f;
                      }
                    }
                    else {
                      if ((local_214 & 0x40) == 0) {
                        uVar9 = (uint)(ushort)*param_4;
                      }
                      else {
                        uVar9 = (uint)*param_4;
                      }
                      iVar8 = (int)uVar9 >> 0x1f;
                    }
                  }
                  if ((((local_214 & 0x40) != 0) && (iVar8 < 1)) && (iVar8 < 0)) {
                    bVar16 = uVar9 != 0;
                    uVar9 = -uVar9;
                    iVar8 = -(iVar8 + (uint)bVar16);
                    local_214 = local_214 | 0x100;
                  }
                  if ((local_214 & 0x9000) == 0) {
                    iVar8 = 0;
                  }
                  lVar17 = CONCAT44(iVar8,uVar9);
                  if (local_21c < 0) {
                    local_21c = 1;
                  }
                  else {
                    local_214 = local_214 & 0xfffffff7;
                    if (0x200 < local_21c) {
                      local_21c = 0x200;
                    }
                  }
                  if (uVar9 == 0 && iVar8 == 0) {
                    local_238 = 0;
                  }
                  pwVar14 = &local_11;
                  while( true ) {
                    uVar4 = (ulonglong)lVar17 >> 0x20;
                    iVar8 = local_21c + -1;
                    if ((local_21c < 1) && (lVar17 == 0)) break;
                    local_21c = iVar8;
                    lVar17 = __aulldvrm(lVar17,local_224,(int)local_224 >> 0x1f);
                    iVar8 = extraout_ECX + 0x30;
                    if (0x39 < iVar8) {
                      iVar8 = iVar8 + local_248;
                    }
                    *(char *)pwVar14 = (char)iVar8;
                    pwVar14 = (wchar_t *)((int)pwVar14 + -1);
                    local_264 = (undefined1 *)uVar4;
                  }
                  local_224 = local_1fc + -(int)pwVar14 + 0x1eb;
                  local_220 = (wchar_t *)((int)pwVar14 + 1);
                  local_21c = iVar8;
                  if ((local_214 & 0x200) != 0) {
                    if (local_224 != (undefined1 *)0x0) {
                      if (*(char *)local_220 == '0') goto LAB_10369a0a;
                    }
                    *(char *)pwVar14 = '0';
                    local_224 = local_1fc + -(int)pwVar14 + 0x1ec;
                    local_220 = pwVar14;
                    goto LAB_10369a07;
                  }
                  goto LAB_10369a0a;
                }
                if (local_215 == 0x70) {
                  local_21c = 8;
LAB_10369892:
                  local_248 = 7;
                  goto LAB_103698b8;
                }
                if ((char)local_215 < 'e') goto LAB_10369a0a;
                if ((char)local_215 < 'h') goto LAB_103695c9;
                if (local_215 == 0x69) goto LAB_10369787;
                if (local_215 != 0x6e) {
                  if (local_215 != 0x6f) goto LAB_10369a0a;
                  local_224 = (undefined1 *)0x8;
                  if ((local_214 & 0x80) != 0) {
                    local_214 = local_214 | 0x200;
                  }
                  goto LAB_10369792;
                }
                piVar3 = *(int **)param_4;
                local_228 = param_4 + 2;
                iVar8 = FUN_10368ef5();
                if (iVar8 == 0) goto LAB_10369b3b;
                if ((local_214 & 0x20) == 0) {
                  *piVar3 = local_230;
                }
                else {
                  *(undefined2 *)piVar3 = (undefined2)local_230;
                }
                local_24c = 1;
              }
              if (local_250 != (wchar_t *)0x0) {
                FUN_10046ec0(local_250);
                local_250 = (wchar_t *)0x0;
              }
            }
            local_215 = *local_244;
            if (local_215 == 0) break;
            iVar8 = local_270;
            param_2 = local_244;
            param_4 = local_228;
          }
        }
        if (local_254 != '\0') {
          *(uint *)(local_258 + 0x70) = *(uint *)(local_258 + 0x70) & 0xfffffffd;
        }
        goto LAB_10369b62;
      }
    }
  }
  puVar7 = (undefined4 *)FUN_10369cff();
  *puVar7 = 0x16;
LAB_10369276:
  FUN_10369ca0(0,0,0,0,0);
  if (local_254 != '\0') {
    *(uint *)(local_258 + 0x70) = *(uint *)(local_258 + 0x70) & 0xfffffffd;
  }
LAB_10369b62:
  __security_check_cookie(local_8 ^ (uint)local_1fc);
  return;
}



void FUN_10369b9a(undefined4 param_1)

{
  DAT_105fef40 = param_1;
  return;
}



// Library Function - Single Match
//  __invoke_watson
// 
// Library: Visual Studio 2005 Release

void __cdecl
__invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  undefined4 uVar1;
  BOOL BVar2;
  LONG LVar3;
  HANDLE hProcess;
  UINT uExitCode;
  EXCEPTION_RECORD local_32c;
  _EXCEPTION_POINTERS local_2dc;
  undefined4 local_2d4 [39];
  
  uVar1 = DAT_10538340;
  local_2d4[0] = 0x10001;
  _memset(&local_32c,0,0x50);
  local_2dc.ExceptionRecord = &local_32c;
  local_2dc.ContextRecord = (PCONTEXT)local_2d4;
  local_32c.ExceptionCode = 0xc000000d;
  BVar2 = IsDebuggerPresent();
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar3 = UnhandledExceptionFilter(&local_2dc);
  if ((LVar3 == 0) && (BVar2 == 0)) {
    FUN_1037b155(2);
  }
  uExitCode = 0xc000000d;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  __security_check_cookie(uVar1);
  return;
}



void FUN_10369ca0(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_1036acdb(DAT_105fef40);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    FUN_1037b155(2);
                    // WARNING: Subroutine does not return
    __invoke_watson(param_1,param_2,param_3,param_4,param_5);
  }
                    // WARNING: Could not recover jumptable at 0x10369cb4. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



int FUN_10369cc4(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_10538370)[uVar1 * 2]) {
      return *(int *)(uVar1 * 8 + 0x10538374);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if (param_1 - 0x13U < 0x12) {
    return 0xd;
  }
  return (-(uint)(0xe < param_1 - 0xbcU) & 0xe) + 8;
}



undefined * FUN_10369cff(void)

{
  int iVar1;
  
  iVar1 = FUN_1036ae80();
  if (iVar1 == 0) {
    return &DAT_105384d8;
  }
  return (undefined *)(iVar1 + 8);
}



undefined * FUN_10369d12(void)

{
  int iVar1;
  
  iVar1 = FUN_1036ae80();
  if (iVar1 == 0) {
    return &DAT_105384dc;
  }
  return (undefined *)(iVar1 + 0xc);
}



void FUN_10369d25(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_10369d12();
  *puVar1 = param_1;
  uVar2 = FUN_10369cc4(param_1);
  puVar1 = (undefined4 *)FUN_10369cff();
  *puVar1 = uVar2;
  return;
}



void FUN_10369d43(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  param_3 = param_3 >> 7;
  do {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    uVar4 = param_2[4];
    uVar5 = param_2[5];
    uVar6 = param_2[6];
    uVar7 = param_2[7];
    uVar8 = param_2[8];
    uVar9 = param_2[9];
    uVar10 = param_2[10];
    uVar11 = param_2[0xb];
    uVar12 = param_2[0xc];
    uVar13 = param_2[0xd];
    uVar14 = param_2[0xe];
    uVar15 = param_2[0xf];
    *param_1 = *param_2;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = uVar4;
    param_1[5] = uVar5;
    param_1[6] = uVar6;
    param_1[7] = uVar7;
    param_1[8] = uVar8;
    param_1[9] = uVar9;
    param_1[10] = uVar10;
    param_1[0xb] = uVar11;
    param_1[0xc] = uVar12;
    param_1[0xd] = uVar13;
    param_1[0xe] = uVar14;
    param_1[0xf] = uVar15;
    uVar1 = param_2[0x11];
    uVar2 = param_2[0x12];
    uVar3 = param_2[0x13];
    uVar4 = param_2[0x14];
    uVar5 = param_2[0x15];
    uVar6 = param_2[0x16];
    uVar7 = param_2[0x17];
    uVar8 = param_2[0x18];
    uVar9 = param_2[0x19];
    uVar10 = param_2[0x1a];
    uVar11 = param_2[0x1b];
    uVar12 = param_2[0x1c];
    uVar13 = param_2[0x1d];
    uVar14 = param_2[0x1e];
    uVar15 = param_2[0x1f];
    param_1[0x10] = param_2[0x10];
    param_1[0x11] = uVar1;
    param_1[0x12] = uVar2;
    param_1[0x13] = uVar3;
    param_1[0x14] = uVar4;
    param_1[0x15] = uVar5;
    param_1[0x16] = uVar6;
    param_1[0x17] = uVar7;
    param_1[0x18] = uVar8;
    param_1[0x19] = uVar9;
    param_1[0x1a] = uVar10;
    param_1[0x1b] = uVar11;
    param_1[0x1c] = uVar12;
    param_1[0x1d] = uVar13;
    param_1[0x1e] = uVar14;
    param_1[0x1f] = uVar15;
    param_2 = param_2 + 0x20;
    param_1 = param_1 + 0x20;
    param_3 = param_3 - 1;
  } while (param_3 != 0);
  return;
}



// Library Function - Single Match
//  __VEC_memcpy
// 
// Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2008 Debug, Visual
// Studio 2008 Release

undefined4 * __VEC_memcpy(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  
  uVar3 = (int)param_2 >> 0x1f;
  iVar1 = (((uint)param_2 ^ uVar3) - uVar3 & 0xf ^ uVar3) - uVar3;
  uVar3 = (int)param_1 >> 0x1f;
  uVar6 = ((uint)param_1 ^ uVar3) - uVar3 & 0xf ^ uVar3;
  if (iVar1 == 0 && uVar6 == uVar3) {
    uVar3 = param_3 & 0x7f;
    if (param_3 != uVar3) {
      FUN_10369d43(param_1,param_2,param_3 - uVar3);
    }
    if (uVar3 != 0) {
      puVar4 = (undefined1 *)((int)param_2 + (param_3 - uVar3));
      puVar7 = (undefined1 *)((int)param_1 + (param_3 - uVar3));
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  else if (iVar1 == uVar6 - uVar3) {
    iVar1 = 0x10 - iVar1;
    puVar5 = param_2;
    puVar8 = param_1;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    __VEC_memcpy((undefined1 *)((int)param_1 + iVar1),(undefined1 *)((int)param_2 + iVar1),
                 param_3 - iVar1);
  }
  else {
    puVar5 = param_1;
    for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
    for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
  }
  return param_1;
}



// Library Function - Single Match
//  __forcdecpt_l
// 
// Library: Visual Studio 2005 Release

void __cdecl __forcdecpt_l(char *_Buf,_locale_t _Locale)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
  iVar3 = _tolower((int)*_Buf);
  bVar4 = iVar3 == 0x65;
  while (!bVar4) {
    _Buf = _Buf + 1;
    iVar3 = _isdigit((uint)(byte)*_Buf);
    bVar4 = iVar3 == 0;
  }
  iVar3 = _tolower((int)*_Buf);
  if (iVar3 == 0x78) {
    _Buf = _Buf + 2;
  }
  bVar2 = *_Buf;
  *_Buf = *(byte *)**(undefined4 **)(local_14[0] + 0xbc);
  do {
    _Buf = _Buf + 1;
    bVar1 = *_Buf;
    *_Buf = bVar2;
    bVar2 = bVar1;
  } while (*_Buf != 0);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return;
}



// Library Function - Single Match
//  __cropzeros_l
// 
// Library: Visual Studio 2005 Release

void __cdecl __cropzeros_l(char *_Buf,_locale_t _Locale)

{
  char *pcVar2;
  char *pcVar1;
  char cVar3;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
  cVar3 = *_Buf;
  if (cVar3 != '\0') {
    do {
      if (cVar3 == *(char *)**(undefined4 **)(local_14[0] + 0xbc)) break;
      _Buf = _Buf + 1;
      cVar3 = *_Buf;
    } while (cVar3 != '\0');
  }
  if (*_Buf != '\0') {
    do {
      _Buf = _Buf + 1;
      cVar3 = *_Buf;
      pcVar1 = _Buf;
      if ((cVar3 == '\0') || (cVar3 == 'e')) break;
    } while (cVar3 != 'E');
    do {
      pcVar2 = pcVar1;
      pcVar1 = pcVar2 + -1;
    } while (*pcVar1 == '0');
    if (*pcVar1 == *(char *)**(undefined4 **)(local_14[0] + 0xbc)) {
      pcVar1 = pcVar2 + -2;
    }
    do {
      cVar3 = *_Buf;
      pcVar1 = pcVar1 + 1;
      _Buf = _Buf + 1;
      *pcVar1 = cVar3;
    } while (cVar3 != '\0');
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return;
}



// Library Function - Single Match
//  __fassign_l
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl __fassign_l(int flag,char *argument,char *number,_locale_t param_4)

{
  _CRT_FLOAT local_c;
  undefined4 local_8;
  
  if (flag == 0) {
    FID_conflict___atoflt_l((_CRT_FLOAT *)&flag,number,param_4);
    *(int *)argument = flag;
  }
  else {
    FID_conflict___atoflt_l(&local_c,number,param_4);
    *(float *)argument = local_c.f;
    *(undefined4 *)(argument + 4) = local_8;
  }
  return;
}



// Library Function - Single Match
//  __shift
// 
// Library: Visual Studio 2005 Release

void __shift(void)

{
  char *in_EAX;
  size_t sVar1;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    sVar1 = _strlen(in_EAX);
    _memmove(in_EAX + unaff_EDI,in_EAX,sVar1 + 1);
  }
  return;
}



// Library Function - Single Match
//  __cftoe2_l
// 
// Library: Visual Studio 2005 Release

undefined4
__cftoe2_l(uint param_1,int param_2,int param_3,int *param_4,char param_5,localeinfo_struct *param_6
          )

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  errno_t eVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char *_Dst;
  undefined4 uVar7;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,param_6);
  if ((in_EAX == (undefined1 *)0x0) || (param_1 == 0)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    uVar7 = 0x16;
  }
  else {
    if (param_2 < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_2;
    }
    if (iVar3 + 9U < param_1) {
      if (param_5 != '\0') {
        __shift();
      }
      puVar5 = in_EAX;
      if (*param_4 == 0x2d) {
        *in_EAX = 0x2d;
        puVar5 = in_EAX + 1;
      }
      puVar6 = puVar5;
      if (0 < param_2) {
        puVar6 = puVar5 + 1;
        *puVar5 = *puVar6;
        *puVar6 = *(undefined1 *)**(undefined4 **)(local_14[0] + 0xbc);
      }
      _Dst = puVar6 + (uint)(param_5 == '\0') + param_2;
      if (param_1 == 0xffffffff) {
        puVar5 = (undefined1 *)0xffffffff;
      }
      else {
        puVar5 = in_EAX + (param_1 - (int)_Dst);
      }
      eVar2 = _strcpy_s(_Dst,(rsize_t)puVar5,"e+000");
      if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      if (param_3 != 0) {
        *_Dst = 'E';
      }
      if (*(char *)param_4[3] != '0') {
        iVar3 = param_4[1] + -1;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
          _Dst[1] = '-';
        }
        if (99 < iVar3) {
          iVar4 = iVar3 / 100;
          iVar3 = iVar3 % 100;
          _Dst[2] = _Dst[2] + (char)iVar4;
        }
        if (9 < iVar3) {
          iVar4 = iVar3 / 10;
          iVar3 = iVar3 % 10;
          _Dst[3] = _Dst[3] + (char)iVar4;
        }
        _Dst[4] = _Dst[4] + (char)iVar3;
      }
      if (((DAT_105ff980 & 1) != 0) && (_Dst[2] == '0')) {
        _memmove(_Dst + 2,_Dst + 3,3);
      }
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return 0;
    }
    puVar1 = (undefined4 *)FUN_10369cff();
    uVar7 = 0x22;
  }
  *puVar1 = uVar7;
  FUN_10369ca0(0,0,0,0,0);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar7;
}



// Library Function - Single Match
//  __cftoe_l
// 
// Library: Visual Studio 2005 Release

void __cftoe_l(double *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  undefined4 *puVar1;
  size_t _SizeInBytes;
  errno_t eVar2;
  _strflt local_30;
  char local_20 [24];
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)(local_20 + 0x1c);
  __fltout2((_CRT_DOUBLE)*param_1,&local_30,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
  }
  else {
    if (param_3 == -1) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = (param_3 - (uint)(local_30.sign == 0x2d)) - (uint)(0 < param_4);
    }
    eVar2 = __fptostr(param_2 + (uint)(0 < param_4) + (uint)(local_30.sign == 0x2d),_SizeInBytes,
                      param_4 + 1,&local_30);
    if (eVar2 == 0) {
      __cftoe2_l(param_3,param_4,param_5,&local_30,0,param_6);
    }
    else {
      *param_2 = 0;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
  return;
}



// Library Function - Single Match
//  __cftoe
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  errno_t eVar1;
  
  eVar1 = __cftoe_l(_Value,_Buf,_SizeInBytes,_Dec,_Caps,0);
  return eVar1;
}



// Library Function - Single Match
//  __cftoa_l
// 
// Library: Visual Studio 2005 Release

errno_t __cftoa_l(double *param_1,undefined1 *param_2,uint param_3,size_t param_4,int param_5,
                 localeinfo_struct *param_6)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  errno_t *peVar4;
  size_t _SizeInBytes;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  int iVar9;
  undefined4 extraout_EDX_00;
  short sVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  errno_t eVar14;
  int local_28 [2];
  int local_20;
  char local_1c;
  uint local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_18 = 0x3ff;
  local_8 = 0x30;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_28,param_6);
  if ((int)param_4 < 0) {
    param_4 = 0;
  }
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    peVar4 = (errno_t *)FUN_10369cff();
    eVar14 = 0x16;
LAB_1036a2d6:
    *peVar4 = eVar14;
    FUN_10369ca0(0,0,0,0,0);
    if (local_1c != '\0') {
      *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
    }
    return eVar14;
  }
  *param_2 = 0;
  if (param_3 <= param_4 + 0xb) {
    peVar4 = (errno_t *)FUN_10369cff();
    eVar14 = 0x22;
    goto LAB_1036a2d6;
  }
  local_10 = *(uint *)param_1;
  if ((*(uint *)((int)param_1 + 4) >> 0x14 & 0x7ff) == 0x7ff) {
    if (param_3 == 0xffffffff) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - 2;
    }
    eVar14 = __cftoe(param_1,param_2 + 2,_SizeInBytes,param_4,0);
    if (eVar14 != 0) {
      *param_2 = 0;
      if (local_1c == '\0') {
        return eVar14;
      }
      *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      return eVar14;
    }
    if (param_2[2] == '-') {
      *param_2 = 0x2d;
      param_2 = param_2 + 1;
    }
    *param_2 = 0x30;
    param_2[1] = ((param_5 == 0) - 1U & 0xe0) + 0x78;
    pcVar5 = _strrchr(param_2 + 2,0x65);
    if (pcVar5 != (char *)0x0) {
      *pcVar5 = ((param_5 == 0) - 1U & 0xe0) + 0x70;
      pcVar5[3] = '\0';
    }
    goto LAB_1036a5fa;
  }
  if ((*(uint *)((int)param_1 + 4) & 0x80000000) != 0) {
    *param_2 = 0x2d;
    param_2 = param_2 + 1;
  }
  *param_2 = 0x30;
  param_2[1] = ((param_5 == 0) - 1U & 0xe0) + 0x78;
  sVar10 = (-(ushort)(param_5 != 0) & 0xffe0) + 0x27;
  if (((ulonglong)*param_1 & 0x7ff0000000000000) == 0) {
    param_2[2] = 0x30;
    if (*(int *)param_1 == 0 && ((ulonglong)*param_1 & 0xfffff00000000) == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 0x3fe;
    }
  }
  else {
    param_2[2] = 0x31;
  }
  pcVar12 = param_2 + 3;
  pcVar5 = param_2 + 4;
  if (param_4 == 0) {
    *pcVar12 = '\0';
  }
  else {
    *pcVar12 = *(char *)**(undefined4 **)(local_28[0] + 0xbc);
  }
  if ((((ulonglong)*param_1 & 0xfffff00000000) != 0) || (local_c = 0, *(int *)param_1 != 0)) {
    local_10 = 0;
    local_c = 0xf0000;
    do {
      if ((int)param_4 < 1) break;
      sVar2 = __aullshr();
      uVar3 = sVar2 + 0x30;
      if (0x39 < uVar3) {
        uVar3 = uVar3 + sVar10;
      }
      local_8 = local_8 + -4;
      *pcVar5 = (char)uVar3;
      local_10 = local_10 >> 4 | local_c << 0x1c;
      local_c = local_c >> 4;
      pcVar5 = pcVar5 + 1;
      param_4 = param_4 - 1;
    } while (-1 < (short)local_8);
    if ((-1 < (short)local_8) && (uVar3 = __aullshr(), pcVar11 = pcVar5, 8 < uVar3)) {
      while( true ) {
        pcVar6 = pcVar11 + -1;
        if ((*pcVar6 != 'f') && (*pcVar6 != 'F')) break;
        *pcVar6 = '0';
        pcVar11 = pcVar6;
      }
      if (pcVar6 == pcVar12) {
        pcVar11[-2] = pcVar11[-2] + '\x01';
      }
      else if (*pcVar6 == '9') {
        *pcVar6 = (char)sVar10 + ':';
      }
      else {
        *pcVar6 = *pcVar6 + '\x01';
      }
    }
  }
  if (0 < (int)param_4) {
    _memset(pcVar5,0x30,param_4);
    pcVar5 = pcVar5 + param_4;
  }
  if (*pcVar12 == '\0') {
    pcVar5 = pcVar12;
  }
  *pcVar5 = ((param_5 == 0) - 1U & 0xe0) + 0x70;
  uVar7 = __aullshr();
  uVar8 = (uVar7 & 0x7ff) - local_18;
  iVar9 = -(uint)((uVar7 & 0x7ff) < local_18);
  if (iVar9 < 0) {
    pcVar5[1] = '-';
    bVar13 = uVar8 != 0;
    uVar8 = -uVar8;
    iVar9 = -(iVar9 + (uint)bVar13);
  }
  else {
    pcVar5[1] = '+';
  }
  pcVar11 = pcVar5 + 2;
  *pcVar11 = '0';
  pcVar12 = pcVar11;
  if ((iVar9 < 0) || ((iVar9 < 1 && (uVar8 < 1000)))) {
LAB_1036a5a9:
    if ((-1 < iVar9) && ((0 < iVar9 || (99 < uVar8)))) goto LAB_1036a5b4;
  }
  else {
    cVar1 = __alldvrm(uVar8,iVar9,1000,0);
    *pcVar11 = cVar1 + '0';
    pcVar12 = pcVar5 + 3;
    iVar9 = 0;
    uVar8 = extraout_ECX;
    local_14 = extraout_EDX;
    if (pcVar12 == pcVar11) goto LAB_1036a5a9;
LAB_1036a5b4:
    cVar1 = __alldvrm(uVar8,iVar9,100,0);
    *pcVar12 = cVar1 + '0';
    pcVar12 = pcVar12 + 1;
    iVar9 = 0;
    uVar8 = extraout_ECX_00;
    local_14 = extraout_EDX_00;
  }
  if ((pcVar12 != pcVar11) || ((-1 < iVar9 && ((0 < iVar9 || (9 < uVar8)))))) {
    cVar1 = __alldvrm(uVar8,iVar9,10,0);
    *pcVar12 = cVar1 + '0';
    pcVar12 = pcVar12 + 1;
    uVar8 = extraout_ECX_01;
  }
  *pcVar12 = (char)uVar8 + '0';
  pcVar12[1] = '\0';
LAB_1036a5fa:
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
  return 0;
}



// Library Function - Single Match
//  __cftof2_l
// 
// Library: Visual Studio 2005 Release

undefined4 __thiscall
__cftof2_l(undefined1 *param_1,int param_2,size_t param_3,char param_4,localeinfo_struct *param_5)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  undefined4 *puVar3;
  undefined4 uVar4;
  size_t sVar5;
  int local_14 [2];
  int local_c;
  char local_8;
  
  iVar1 = in_EAX[1];
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,param_5);
  if ((param_1 == (undefined1 *)0x0) || (param_2 == 0)) {
    puVar3 = (undefined4 *)FUN_10369cff();
    uVar4 = 0x16;
    *puVar3 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  else {
    if ((param_4 != '\0') && (iVar1 - 1U == param_3)) {
      iVar2 = *in_EAX;
      param_1[(uint)(iVar2 == 0x2d) + (iVar1 - 1U)] = 0x30;
      (param_1 + (uint)(iVar2 == 0x2d) + (iVar1 - 1U))[1] = 0;
    }
    if (*in_EAX == 0x2d) {
      *param_1 = 0x2d;
      param_1 = param_1 + 1;
    }
    if (in_EAX[1] < 1) {
      __shift();
      *param_1 = 0x30;
      param_1 = param_1 + 1;
    }
    else {
      param_1 = param_1 + in_EAX[1];
    }
    if (0 < (int)param_3) {
      __shift();
      *param_1 = *(undefined1 *)**(undefined4 **)(local_14[0] + 0xbc);
      if (in_EAX[1] < 0) {
        sVar5 = -in_EAX[1];
        if ((param_4 != '\0') || ((int)sVar5 <= (int)param_3)) {
          param_3 = sVar5;
        }
        __shift();
        _memset(param_1 + 1,0x30,param_3);
      }
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    uVar4 = 0;
  }
  return uVar4;
}



// Library Function - Single Match
//  __cftof_l
// 
// Library: Visual Studio 2005 Release

void __cftof_l(double *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  size_t _SizeInBytes;
  errno_t eVar2;
  _strflt local_30;
  char local_20 [24];
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)(local_20 + 0x1c);
  __fltout2((_CRT_DOUBLE)*param_1,&local_30,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
  }
  else {
    if (param_3 == -1) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - (uint)(local_30.sign == 0x2d);
    }
    eVar2 = __fptostr(param_2 + (local_30.sign == 0x2d),_SizeInBytes,local_30.decpt + param_4,
                      &local_30);
    if (eVar2 == 0) {
      __cftof2_l(param_3,param_4,0,param_5);
    }
    else {
      *param_2 = 0;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
  return;
}



// Library Function - Single Match
//  __cftog_l
// 
// Library: Visual Studio 2005 Release

void __cftog_l(double *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  char *pcVar1;
  undefined4 *puVar2;
  errno_t eVar3;
  size_t _SizeInBytes;
  char *pcVar4;
  _strflt local_34;
  int local_24;
  char local_20 [24];
  undefined4 local_8;
  
  local_8 = DAT_10538340 ^ (uint)(local_20 + 0x1c);
  __fltout2((_CRT_DOUBLE)*param_1,&local_34,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    puVar2 = (undefined4 *)FUN_10369cff();
    *puVar2 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
  }
  else {
    local_24 = local_34.decpt + -1;
    if (param_3 == -1) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - (uint)(local_34.sign == 0x2d);
    }
    eVar3 = __fptostr(param_2 + (local_34.sign == 0x2d),_SizeInBytes,param_4,&local_34);
    if (eVar3 == 0) {
      local_34.decpt = local_34.decpt + -1;
      if ((local_34.decpt < -4) || (param_4 <= local_34.decpt)) {
        __cftoe2_l(param_3,param_4,param_5,&local_34,1,param_6);
      }
      else {
        pcVar1 = param_2 + (local_34.sign == 0x2d);
        if (local_24 < local_34.decpt) {
          do {
            pcVar4 = pcVar1;
            pcVar1 = pcVar4 + 1;
          } while (*pcVar4 != '\0');
          pcVar4[-1] = '\0';
        }
        __cftof2_l(param_3,param_4,1,param_6);
      }
    }
    else {
      *param_2 = 0;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
  return;
}



// Library Function - Single Match
//  __cfltcvt_l
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl
__cfltcvt_l(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps,
           _locale_t plocinfo)

{
  errno_t eVar1;
  
  if ((format == 0x65) || (format == 0x45)) {
    eVar1 = __cftoe_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
  }
  else {
    if (format == 0x66) {
      eVar1 = __cftof_l(arg,buffer,sizeInBytes,precision,plocinfo);
      return eVar1;
    }
    if ((format == 0x61) || (format == 0x41)) {
      eVar1 = __cftoa_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
    }
    else {
      eVar1 = __cftog_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
    }
  }
  return eVar1;
}



// Library Function - Single Match
//  __cfltcvt
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release,
// Visual Studio 2012 Release

errno_t __cdecl
__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)

{
  errno_t eVar1;
  
  eVar1 = __cfltcvt_l(arg,buffer,sizeInBytes,format,precision,caps,(_locale_t)0x0);
  return eVar1;
}



// Library Function - Single Match
//  __initp_misc_cfltcvt_tab
// 
// Library: Visual Studio 2005 Release

void __initp_misc_cfltcvt_tab(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    puVar1 = (undefined4 *)((int)&PTR_LAB_105384e0 + uVar3);
    uVar2 = FUN_1036ac64(*puVar1);
    uVar3 = uVar3 + 4;
    *puVar1 = uVar2;
  } while (uVar3 < 0x28);
  return;
}



// Library Function - Single Match
//  __setdefaultprecision
// 
// Library: Visual Studio 2005 Release

void __setdefaultprecision(void)

{
  errno_t eVar1;
  
  eVar1 = __controlfp_s((uint *)0x0,0x10000,0x30000);
  if (eVar1 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1036a9d6)
// Library Function - Single Match
//  __ms_p5_test_fdiv
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

undefined4 __ms_p5_test_fdiv(void)

{
  return 0;
}



// Library Function - Single Match
//  __ms_p5_mp_test_fdiv
// 
// Library: Visual Studio 2005 Release

void __ms_p5_mp_test_fdiv(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  __ms_p5_test_fdiv();
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  private: static void __cdecl type_info::_Type_info_dtor(class type_info *)
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl type_info::_Type_info_dtor(type_info *param_1)

{
  int *piVar1;
  int *piVar2;
  
  __lock(0xe);
  piVar1 = DAT_105fef48;
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)&DAT_105fef44;
    while (DAT_105fef48 != (int *)0x0) {
      if (*DAT_105fef48 == *(int *)(param_1 + 4)) {
        piVar2[1] = DAT_105fef48[1];
        FUN_10046ec0(piVar1);
        break;
      }
      piVar2 = DAT_105fef48;
    }
    FUN_10046ec0(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  FUN_1036aa6f();
  return;
}



void FUN_1036aa6f(void)

{
  FUN_10375707(0xe);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  private: static char const * __cdecl type_info::_Name_base(class type_info const *,struct
// __type_info_node *)
// 
// Library: Visual Studio 2005 Release

char * __cdecl type_info::_Name_base(type_info *param_1,__type_info_node *param_2)

{
  char *_Str;
  size_t sVar1;
  undefined4 *puVar2;
  char *_Dst;
  errno_t eVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    _Str = (char *)___unDName(0,param_1 + 9,0,FUN_10001090,FUN_10046ec0,0x2800);
    if (_Str == (char *)0x0) {
      return (char *)0x0;
    }
    sVar1 = _strlen(_Str);
    while (sVar1 != 0) {
      if (_Str[sVar1 - 1] != ' ') break;
      _Str[sVar1 - 1] = '\0';
      sVar1 = sVar1 - 1;
    }
    __lock(0xe);
    if ((*(int *)(param_1 + 4) == 0) &&
       (puVar2 = (undefined4 *)FUN_10001090(8), puVar2 != (undefined4 *)0x0)) {
      _Dst = (char *)FUN_10001090(sVar1 + 1);
      *(char **)(param_1 + 4) = _Dst;
      if (_Dst == (char *)0x0) {
        FUN_10046ec0(puVar2);
      }
      else {
        eVar3 = _strcpy_s(_Dst,sVar1 + 1,_Str);
        if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *puVar2 = *(undefined4 *)(param_1 + 4);
        puVar2[1] = *(undefined4 *)(param_2 + 4);
        *(undefined4 **)(param_2 + 4) = puVar2;
      }
    }
    FUN_10046ec0(_Str);
    FUN_1036ab64();
  }
  return *(char **)(param_1 + 4);
}



void FUN_1036ab64(void)

{
  FUN_10375707(0xe);
  return;
}



// Library Function - Single Match
//  _strcmp
// 
// Library: Visual Studio 2005 Release

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  bool bVar4;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar3 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar4 = bVar3 < (byte)*_Str2;
      if (bVar3 != *_Str2) goto LAB_1036abb4;
      _Str2 = _Str2 + 1;
      if (bVar3 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_1036ab80;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar3 = (byte)uVar1;
    bVar4 = bVar3 < (byte)*_Str2;
    if (bVar3 != *_Str2) goto LAB_1036abb4;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((ushort)uVar1 >> 8);
    bVar4 = bVar3 < (byte)_Str2[1];
    if (bVar3 != _Str2[1]) goto LAB_1036abb4;
    if (bVar3 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_1036ab80:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar3 = (byte)uVar2;
    bVar4 = bVar3 < (byte)*_Str2;
    if (bVar3 != *_Str2) break;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((uint)uVar2 >> 8);
    bVar4 = bVar3 < (byte)_Str2[1];
    if (bVar3 != _Str2[1]) break;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((uint)uVar2 >> 0x10);
    bVar4 = bVar3 < (byte)_Str2[2];
    if (bVar3 != _Str2[2]) break;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    bVar4 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_1036abb4:
  return (uint)bVar4 * -2 + 1;
}



undefined4 FUN_1036abf8(void)

{
  int iVar1;
  HMODULE pHVar2;
  int iVar3;
  uint uVar4;
  char *_Str2;
  undefined4 local_c;
  int local_8;
  
  uVar4 = 0;
  local_c = 1;
  local_8 = 0;
  FUN_1036b2fd(&local_8);
  if (local_8 < 6) {
    pHVar2 = GetModuleHandleA((LPCSTR)0x0);
    iVar1 = pHVar2[0xf].unused;
    _Str2 = (char *)((int)&pHVar2[6].unused +
                    iVar1 + (uint)*(ushort *)((int)&pHVar2[5].unused + iVar1));
    if (*(short *)((int)&pHVar2[1].unused + iVar1 + 2) != 0) {
      do {
        iVar3 = _strcmp(".mixcrt",_Str2);
        if (iVar3 == 0) {
          local_c = 0;
          break;
        }
        uVar4 = uVar4 + 1;
        _Str2 = _Str2 + 0x28;
      } while (uVar4 < *(ushort *)((int)&pHVar2[1].unused + iVar1 + 2));
    }
  }
  else {
    local_c = 1;
  }
  return local_c;
}



int FUN_1036ac64(int param_1)

{
  LPVOID pvVar1;
  code *pcVar2;
  int iVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  
  pvVar1 = TlsGetValue(DAT_10538514);
  if ((pvVar1 != (LPVOID)0x0) && (DAT_10538510 != -1)) {
    iVar3 = DAT_10538510;
    pcVar2 = TlsGetValue(DAT_10538514);
    iVar3 = (*pcVar2)(iVar3);
    if (iVar3 != 0) {
      pFVar4 = *(FARPROC *)(iVar3 + 0x1f8);
      goto LAB_1036acbe;
    }
  }
  hModule = GetModuleHandleA("KERNEL32.DLL");
  if (hModule == (HMODULE)0x0) {
    return param_1;
  }
  iVar3 = FUN_1036abf8();
  if (iVar3 == 0) {
    return param_1;
  }
  pFVar4 = GetProcAddress(hModule,"EncodePointer");
LAB_1036acbe:
  if (pFVar4 != (FARPROC)0x0) {
    param_1 = (*pFVar4)(param_1);
  }
  return param_1;
}



// Library Function - Single Match
//  __encoded_null
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

void __encoded_null(void)

{
  FUN_1036ac64(0);
  return;
}



int FUN_1036acdb(int param_1)

{
  LPVOID pvVar1;
  code *pcVar2;
  int iVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  
  pvVar1 = TlsGetValue(DAT_10538514);
  if ((pvVar1 != (LPVOID)0x0) && (DAT_10538510 != -1)) {
    iVar3 = DAT_10538510;
    pcVar2 = TlsGetValue(DAT_10538514);
    iVar3 = (*pcVar2)(iVar3);
    if (iVar3 != 0) {
      pFVar4 = *(FARPROC *)(iVar3 + 0x1fc);
      goto LAB_1036ad35;
    }
  }
  hModule = GetModuleHandleA("KERNEL32.DLL");
  if (hModule == (HMODULE)0x0) {
    return param_1;
  }
  iVar3 = FUN_1036abf8();
  if (iVar3 == 0) {
    return param_1;
  }
  pFVar4 = GetProcAddress(hModule,"DecodePointer");
LAB_1036ad35:
  if (pFVar4 != (FARPROC)0x0) {
    param_1 = (*pFVar4)(param_1);
  }
  return param_1;
}



LPVOID FUN_1036ad52(void)

{
  LPVOID lpTlsValue;
  
  lpTlsValue = TlsGetValue(DAT_10538514);
  if (lpTlsValue == (LPVOID)0x0) {
    lpTlsValue = (LPVOID)FUN_1036acdb(DAT_105fef50);
    TlsSetValue(DAT_10538514,lpTlsValue);
  }
  return lpTlsValue;
}



// Library Function - Single Match
//  __mtterm
// 
// Library: Visual Studio 2005 Release

void __cdecl __mtterm(void)

{
  code *pcVar1;
  
  if (DAT_10538510 != -1) {
    pcVar1 = (code *)FUN_1036acdb(DAT_105fef58,DAT_10538510);
    (*pcVar1)();
    DAT_10538510 = -1;
  }
  if (DAT_10538514 != 0xffffffff) {
    TlsFree(DAT_10538514);
    DAT_10538514 = 0xffffffff;
  }
  __mtdeletelocks();
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

void FUN_1036adc1(int param_1,int param_2)

{
  HMODULE hModule;
  int iVar1;
  FARPROC pFVar2;
  
  hModule = GetModuleHandleA("KERNEL32.DLL");
  *(undefined **)(param_1 + 0x5c) = &DAT_10538f60;
  *(undefined4 *)(param_1 + 0x14) = 1;
  if (hModule != (HMODULE)0x0) {
    iVar1 = FUN_1036abf8();
    if (iVar1 != 0) {
      pFVar2 = GetProcAddress(hModule,"EncodePointer");
      *(FARPROC *)(param_1 + 0x1f8) = pFVar2;
      pFVar2 = GetProcAddress(hModule,"DecodePointer");
      *(FARPROC *)(param_1 + 0x1fc) = pFVar2;
    }
  }
  *(undefined4 *)(param_1 + 0x70) = 1;
  *(undefined1 *)(param_1 + 200) = 0x43;
  *(undefined1 *)(param_1 + 0x14b) = 0x43;
  *(undefined **)(param_1 + 0x68) = &DAT_10538770;
  InterlockedIncrement((LONG *)&DAT_10538770);
  __lock(0xc);
  *(int *)(param_1 + 0x6c) = param_2;
  if (param_2 == 0) {
    *(undefined **)(param_1 + 0x6c) = PTR_DAT_10538d78;
  }
  ___addlocaleref(*(undefined4 *)(param_1 + 0x6c));
  FUN_1036ae77();
  return;
}



void FUN_1036ae77(void)

{
  FUN_10375707(0xc);
  return;
}



DWORD * FUN_1036ae80(void)

{
  DWORD dwErrCode;
  code *pcVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD DVar4;
  
  dwErrCode = GetLastError();
  pcVar1 = (code *)FUN_1036ad52(DAT_10538510);
  pDVar2 = (DWORD *)(*pcVar1)();
  if (pDVar2 == (DWORD *)0x0) {
    pDVar2 = (DWORD *)FUN_100012d0(1,0x214);
    if (pDVar2 != (DWORD *)0x0) {
      pcVar1 = (code *)FUN_1036acdb(DAT_105fef54,DAT_10538510,pDVar2);
      iVar3 = (*pcVar1)();
      if (iVar3 == 0) {
        FUN_10046ec0(pDVar2);
        pDVar2 = (DWORD *)0x0;
      }
      else {
        FUN_1036adc1(pDVar2,0);
        DVar4 = GetCurrentThreadId();
        pDVar2[1] = 0xffffffff;
        *pDVar2 = DVar4;
      }
    }
  }
  SetLastError(dwErrCode);
  return pDVar2;
}



// Library Function - Single Match
//  __getptd
// 
// Library: Visual Studio 2005 Release

_ptiddata __cdecl __getptd(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = (_ptiddata)FUN_1036ae80();
  if (p_Var1 == (_ptiddata)0x0) {
    __amsg_exit(0x10);
  }
  return p_Var1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __freefls@4
// 
// Library: Visual Studio 2005 Release

void __freefls_4(int param_1)

{
  LONG *lpAddend;
  int *piVar1;
  LONG LVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_10046ec0(*(int *)(param_1 + 0x24));
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_10046ec0(*(int *)(param_1 + 0x2c));
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_10046ec0(*(int *)(param_1 + 0x34));
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_10046ec0(*(int *)(param_1 + 0x3c));
    }
    if (*(int *)(param_1 + 0x44) != 0) {
      FUN_10046ec0(*(int *)(param_1 + 0x44));
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      FUN_10046ec0(*(int *)(param_1 + 0x48));
    }
    if (*(undefined **)(param_1 + 0x5c) != &DAT_10538f60) {
      FUN_10046ec0(*(undefined **)(param_1 + 0x5c));
    }
    __lock(0xd);
    lpAddend = *(LONG **)(param_1 + 0x68);
    if (lpAddend != (LONG *)0x0) {
      LVar2 = InterlockedDecrement(lpAddend);
      if ((LVar2 == 0) && (lpAddend != (LONG *)&DAT_10538770)) {
        FUN_10046ec0(lpAddend);
      }
    }
    FUN_1036b01b();
    __lock(0xc);
    piVar1 = *(int **)(param_1 + 0x6c);
    if (piVar1 != (int *)0x0) {
      ___removelocaleref(piVar1);
      if (((piVar1 != (int *)PTR_DAT_10538d78) && (piVar1 != (int *)&DAT_10538ca0)) &&
         (*piVar1 == 0)) {
        ___freetlocinfo(piVar1);
      }
    }
    FUN_1036b027();
    FUN_10046ec0(param_1);
  }
  return;
}



void FUN_1036b01b(void)

{
  FUN_10375707(0xd);
  return;
}



void FUN_1036b027(void)

{
  FUN_10375707(0xc);
  return;
}



// Library Function - Single Match
//  __freeptd
// 
// Library: Visual Studio 2005 Release

void __cdecl __freeptd(_ptiddata _Ptd)

{
  LPVOID pvVar1;
  code *pcVar2;
  int iVar3;
  
  if (DAT_10538510 != -1) {
    if ((_Ptd == (_ptiddata)0x0) && (pvVar1 = TlsGetValue(DAT_10538514), pvVar1 != (LPVOID)0x0)) {
      iVar3 = DAT_10538510;
      pcVar2 = TlsGetValue(DAT_10538514);
      _Ptd = (_ptiddata)(*pcVar2)(iVar3);
    }
    pcVar2 = (code *)FUN_1036acdb(DAT_105fef54,DAT_10538510,0);
    (*pcVar2)();
    __freefls_4(_Ptd);
  }
  if (DAT_10538514 != 0xffffffff) {
    TlsSetValue(DAT_10538514,(LPVOID)0x0);
  }
  return;
}



// Library Function - Single Match
//  __mtinit
// 
// Library: Visual Studio 2005 Release

int __cdecl __mtinit(void)

{
  HMODULE hModule;
  BOOL BVar1;
  int iVar2;
  code *pcVar3;
  DWORD *pDVar4;
  DWORD DVar5;
  
  hModule = GetModuleHandleA("KERNEL32.DLL");
  if (hModule == (HMODULE)0x0) {
    __mtterm();
    return 0;
  }
  DAT_105fef4c = GetProcAddress(hModule,"FlsAlloc");
  DAT_105fef50 = GetProcAddress(hModule,"FlsGetValue");
  DAT_105fef54 = GetProcAddress(hModule,"FlsSetValue");
  DAT_105fef58 = GetProcAddress(hModule,"FlsFree");
  if ((((DAT_105fef4c == (FARPROC)0x0) || (DAT_105fef50 == (FARPROC)0x0)) ||
      (DAT_105fef54 == (FARPROC)0x0)) || (DAT_105fef58 == (FARPROC)0x0)) {
    DAT_105fef50 = TlsGetValue_exref;
    DAT_105fef4c = (FARPROC)&LAB_1036ad49;
    DAT_105fef54 = TlsSetValue_exref;
    DAT_105fef58 = TlsFree_exref;
  }
  DAT_10538514 = TlsAlloc();
  if ((DAT_10538514 != 0xffffffff) && (BVar1 = TlsSetValue(DAT_10538514,DAT_105fef50), BVar1 != 0))
  {
    __init_pointers();
    DAT_105fef4c = (FARPROC)FUN_1036ac64(DAT_105fef4c);
    DAT_105fef50 = (FARPROC)FUN_1036ac64(DAT_105fef50);
    DAT_105fef54 = (FARPROC)FUN_1036ac64(DAT_105fef54);
    DAT_105fef58 = (FARPROC)FUN_1036ac64(DAT_105fef58);
    iVar2 = __mtinitlocks();
    if (iVar2 != 0) {
      pcVar3 = (code *)FUN_1036acdb(DAT_105fef4c,__freefls_4);
      DAT_10538510 = (*pcVar3)();
      if ((DAT_10538510 != -1) && (pDVar4 = (DWORD *)FUN_100012d0(1,0x214), pDVar4 != (DWORD *)0x0))
      {
        pcVar3 = (code *)FUN_1036acdb(DAT_105fef54,DAT_10538510,pDVar4);
        iVar2 = (*pcVar3)();
        if (iVar2 != 0) {
          FUN_1036adc1(pDVar4,0);
          DVar5 = GetCurrentThreadId();
          pDVar4[1] = 0xffffffff;
          *pDVar4 = DVar5;
          return 1;
        }
      }
    }
    __mtterm();
  }
  return 0;
}



// Library Function - Single Match
//  __amsg_exit
// 
// Library: Visual Studio 2005 Release

void __cdecl __amsg_exit(int param_1)

{
  code *pcVar1;
  
  __FF_MSGBANNER();
  FUN_1036b827(param_1);
  pcVar1 = (code *)FUN_1036acdb(PTR___exit_10538518);
  (*pcVar1)(0xff);
  return;
}



void FUN_1036b241(undefined4 param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("mscoree.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"CorExitProcess");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(param_1);
    }
  }
  return;
}



// Library Function - Single Match
//  ___crtExitProcess
// 
// Library: Visual Studio 2005 Release

void __cdecl ___crtExitProcess(int param_1)

{
  FUN_1036b241(param_1);
                    // WARNING: Subroutine does not return
  ExitProcess(param_1);
}



void FUN_1036b27c(void)

{
  __lock(8);
  return;
}



void FUN_1036b285(void)

{
  FUN_10375707(8);
  return;
}



void FUN_1036b28e(undefined4 *param_1)

{
  undefined4 *in_EAX;
  
  for (; in_EAX < param_1; in_EAX = in_EAX + 1) {
    if ((code *)*in_EAX != (code *)0x0) {
      (*(code *)*in_EAX)();
    }
  }
  return;
}



// Library Function - Single Match
//  __initterm_e
// 
// Library: Visual Studio 2005 Release

void __initterm_e(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while ((param_1 < param_2 && (iVar1 == 0))) {
    if ((code *)*param_1 != (code *)0x0) {
      iVar1 = (*(code *)*param_1)();
    }
    param_1 = param_1 + 1;
  }
  return;
}



// Library Function - Single Match
//  __get_osplatform
// 
// Library: Visual Studio 2005 Release

undefined4 __get_osplatform(int *param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 == (int *)0x0) || (DAT_105fef60 == 0)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return 0x16;
  }
  *param_1 = DAT_105fef60;
  return 0;
}



undefined4 FUN_1036b2fd(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 == (undefined4 *)0x0) || (DAT_105fef60 == 0)) {
    puVar1 = (undefined4 *)FUN_10369cff();
    *puVar1 = 0x16;
    FUN_10369ca0(0,0,0,0,0);
    return 0x16;
  }
  *param_1 = DAT_105fef6c;
  return 0;
}



// Library Function - Single Match
//  __cinit
// 
// Library: Visual Studio 2005 Release

int __cdecl __cinit(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  
  BVar1 = __IsNonwritableInCurrentImage((PBYTE)&PTR___fpmath_104cabfc);
  if (BVar1 != 0) {
    __fpmath(param_1);
  }
  __initp_misc_cfltcvt_tab();
  iVar2 = __initterm_e(&DAT_103b64b0,&DAT_103b64c8);
  if (iVar2 == 0) {
    _atexit((_func_4879 *)&LAB_1037426a);
    puVar3 = &DAT_103b1304;
    do {
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 < &DAT_103b64ac);
    if ((DAT_10600bb4 != (code *)0x0) &&
       (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_10600bb4), BVar1 != 0)) {
      (*DAT_10600bb4)(0,2,0);
    }
    iVar2 = 0;
  }
  return iVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Removing unreachable block (ram,0x1036b49e)

void FUN_1036b3cb(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  
  __lock(8);
  if (DAT_105fefa0 != 1) {
    DAT_105fef9c = 1;
    DAT_105fef98 = (undefined1)param_3;
    if (param_2 == 0) {
      piVar2 = (int *)FUN_1036acdb(DAT_10600bac);
      piVar3 = (int *)FUN_1036acdb(DAT_10600ba8);
      if (piVar2 != (int *)0x0) {
        while (piVar3 = piVar3 + -1, piVar2 <= piVar3) {
          if (*piVar3 != 0) {
            iVar1 = *piVar3;
            iVar4 = __encoded_null();
            if (iVar1 != iVar4) {
              pcVar5 = (code *)FUN_1036acdb(iVar1);
              (*pcVar5)();
            }
          }
        }
      }
      FUN_1036b28e(&DAT_103b64d8);
    }
    FUN_1036b28e(&DAT_103b64e0);
  }
  FUN_1036b498();
  if (param_3 == 0) {
    DAT_105fefa0 = 1;
    FUN_10375707(8);
    ___crtExitProcess(param_1);
    return;
  }
  return;
}



void FUN_1036b498(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0x10) != 0) {
    FUN_10375707(8);
  }
  return;
}



// Library Function - Single Match
//  __exit
// 
// Library: Visual Studio 2005 Release

void __cdecl __exit(int _Code)

{
  FUN_1036b3cb(_Code,1,0);
  return;
}



// Library Function - Single Match
//  __cexit
// 
// Library: Visual Studio 2005 Release

void __cdecl __cexit(void)

{
  FUN_1036b3cb(0,0,1);
  return;
}



// Library Function - Single Match
//  __init_pointers
// 
// Library: Visual Studio 2005 Release

void __cdecl __init_pointers(void)

{
  undefined4 uVar1;
  
  uVar1 = __encoded_null();
  FUN_103806e4(uVar1);
  FUN_10380605(uVar1);
  FUN_10369b9a(uVar1);
  FUN_1036bb5a(uVar1);
  FUN_103805fb(uVar1);
  __initp_misc_winsig(uVar1);
  FUN_1037428e(uVar1);
  __initp_eh_hooks(uVar1);
  PTR___exit_10538518 = (undefined *)FUN_1036ac64(__exit);
  return;
}



// WARNING: This is an inlined function
// WARNING: Unable to track spacebase fully for stack
// Library Function - Single Match
//  __SEH_prolog4
// 
// Library: Visual Studio

void __SEH_prolog4(undefined4 param_1,int param_2)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *unaff_FS_OFFSET;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  param_2 = -param_2;
  *(undefined4 *)((int)auStack_1c + param_2 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + param_2 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + param_2 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + param_2 + 4) = DAT_10538340 ^ (uint)((int)register0x00000010 + 8);
  *(undefined4 *)((int)auStack_1c + param_2) = unaff_retaddr;
  *unaff_FS_OFFSET = (int)local_8;
  return;
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __SEH_epilog4
// 
// Library: Visual Studio

void __SEH_epilog4(void)

{
  undefined4 *unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 unaff_retaddr;
  
  *unaff_FS_OFFSET = unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}



// Library Function - Single Match
//  __except_handler4
// 
// Library: Visual Studio 2005 Release

undefined4 __except_handler4(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  BOOL BVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 local_c;
  int *local_8;
  undefined4 local_4;
  
  piVar8 = (int *)(*(uint *)(param_2 + 8) ^ DAT_10538340);
  bVar3 = false;
  local_c = 1;
  iVar1 = param_2 + 0x10;
  if (*piVar8 != -2) {
    __security_check_cookie(piVar8[1] + iVar1 ^ *(uint *)(*piVar8 + iVar1));
  }
  __security_check_cookie(piVar8[3] + iVar1 ^ *(uint *)(piVar8[2] + iVar1));
  if ((*(byte *)(param_1 + 1) & 0x66) == 0) {
    local_8 = param_1;
    local_4 = param_3;
    *(int ***)(param_2 + -4) = &local_8;
    iVar7 = *(int *)(param_2 + 0xc);
    if (*(int *)(param_2 + 0xc) == -2) {
      return 1;
    }
    do {
      iVar2 = piVar8[iVar7 * 3 + 4];
      if (piVar8[iVar7 * 3 + 5] != 0) {
        iVar4 = _EH4_CallFilterFunc(piVar8[iVar7 * 3 + 5],iVar1);
        bVar3 = true;
        if (iVar4 < 0) {
          local_c = 0;
          goto LAB_1036b62b;
        }
        if (0 < iVar4) {
          if ((*param_1 == -0x1f928c9d) &&
             (BVar5 = __IsNonwritableInCurrentImage((PBYTE)&PTR____DestructExceptionObject_104d19d8)
             , BVar5 != 0)) {
            ___DestructExceptionObject(param_1,1);
          }
          _EH4_GlobalUnwind(param_2);
          if (*(int *)(param_2 + 0xc) != iVar7) {
            _EH4_LocalUnwind(param_2,iVar7,iVar1,&DAT_10538340);
          }
          *(int *)(param_2 + 0xc) = iVar2;
          if (*piVar8 != -2) {
            __security_check_cookie(piVar8[1] + iVar1 ^ *(uint *)(*piVar8 + iVar1));
          }
          __security_check_cookie(piVar8[3] + iVar1 ^ *(uint *)(piVar8[2] + iVar1));
          uVar6 = _EH4_TransferToHandler((piVar8 + iVar7 * 3 + 4)[2],iVar1);
          return uVar6;
        }
      }
      iVar7 = iVar2;
    } while (iVar2 != -2);
    if (!bVar3) {
      return 1;
    }
  }
  else {
    if (*(int *)(param_2 + 0xc) == -2) {
      return 1;
    }
    _EH4_LocalUnwind(param_2,0xfffffffe,iVar1,&DAT_10538340);
  }
LAB_1036b62b:
  if (*piVar8 != -2) {
    __security_check_cookie(piVar8[1] + iVar1 ^ *(uint *)(*piVar8 + iVar1));
  }
  __security_check_cookie(piVar8[3] + iVar1 ^ *(uint *)(piVar8[2] + iVar1));
  return local_c;
}



// Library Function - Single Match
//  _abort
// 
// Library: Visual Studio 2005 Release

void __cdecl _abort(void)

{
  _PHNDLR p_Var1;
  EXCEPTION_RECORD local_32c;
  _EXCEPTION_POINTERS local_2dc;
  undefined4 local_2d4 [39];
  
  if (((byte)DAT_1053851c & 1) != 0) {
    FUN_1036b827(10);
  }
  p_Var1 = ___get_sigabrt();
  if (p_Var1 != (_PHNDLR)0x0) {
    _raise(0x16);
  }
  if (((byte)DAT_1053851c & 2) != 0) {
    local_2d4[0] = 0x10001;
    _memset(&local_32c,0,0x50);
    local_2dc.ExceptionRecord = &local_32c;
    local_2dc.ContextRecord = (PCONTEXT)local_2d4;
    local_32c.ExceptionCode = 0x40000015;
    SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
    UnhandledExceptionFilter(&local_2dc);
  }
                    // WARNING: Subroutine does not return
  __exit(3);
}



void FUN_1036b809(uint param_1,uint param_2)

{
  DAT_1053851c = ~param_2 & DAT_1053851c | param_1 & param_2;
  return;
}



void FUN_1036b827(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  errno_t eVar3;
  DWORD DVar4;
  size_t sVar5;
  char *_Dst;
  HANDLE hFile;
  uint uVar6;
  DWORD *lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  DWORD local_4;
  
  uVar6 = 0;
  do {
    if (param_1 == (&DAT_10538520)[uVar6 * 2]) break;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x17);
  if (uVar6 < 0x17) {
    iVar2 = __set_error_mode(3);
    if ((iVar2 == 1) || ((iVar2 = __set_error_mode(3), iVar2 == 0 && (DAT_105fef34 == 1)))) {
      hFile = GetStdHandle(0xfffffff4);
      if ((hFile != (HANDLE)0x0) && (hFile != (HANDLE)0xffffffff)) {
        lpOverlapped = (LPOVERLAPPED)0x0;
        lpNumberOfBytesWritten = &local_4;
        puVar1 = (undefined4 *)(uVar6 * 8 + 0x10538524);
        sVar5 = _strlen((char *)*puVar1);
        WriteFile(hFile,(LPCVOID)*puVar1,sVar5,lpNumberOfBytesWritten,lpOverlapped);
      }
    }
    else if (param_1 != 0xfc) {
      eVar3 = _strcpy_s(&DAT_105fefa8,0x314,"Runtime Error!\n\nProgram: ");
      if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      DAT_105ff0c5 = 0;
      DVar4 = GetModuleFileNameA((HMODULE)0x0,&DAT_105fefc1,0x104);
      if ((DVar4 == 0) &&
         (eVar3 = _strcpy_s(&DAT_105fefc1,0x2fb,"<program name unknown>"), eVar3 != 0)) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      sVar5 = _strlen(&DAT_105fefc1);
      if (0x3c < sVar5 + 1) {
        sVar5 = _strlen(&DAT_105fefc1);
        _Dst = (char *)((int)&DAT_105fef84 + sVar5 + 2);
        eVar3 = _strncpy_s(_Dst,(int)&DAT_105ff2bc - (int)_Dst,"...",3);
        if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      eVar3 = _strcat_s(&DAT_105fefa8,0x314,"\n\n");
      if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      eVar3 = _strcat_s(&DAT_105fefa8,0x314,*(char **)(uVar6 * 8 + 0x10538524));
      if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      FUN_10380843(&DAT_105fefa8,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}



// Library Function - Single Match
//  __FF_MSGBANNER
// 
// Library: Visual Studio 2005 Release

void __cdecl __FF_MSGBANNER(void)

{
  int iVar1;
  
  iVar1 = __set_error_mode(3);
  if (iVar1 != 1) {
    iVar1 = __set_error_mode(3);
    if (iVar1 != 0) {
      return;
    }
    if (DAT_105fef34 != 1) {
      return;
    }
  }
  FUN_1036b827(0xfc);
  FUN_1036b827(0xff);
  return;
}



// Library Function - Single Match
//  ___getlocaleinfo
// 
// Library: Visual Studio 2005 Release

int __cdecl
___getlocaleinfo(_locale_t _Locale,int _Lc_type,LPCWSTR _LocaleName,LCTYPE _FieldType,void *_Address
                )

{
  byte bVar1;
  bool bVar2;
  rsize_t _SizeInBytes;
  DWORD DVar3;
  int iVar4;
  LPSTR _LpLCData;
  char *_Dst;
  errno_t eVar5;
  byte *pbVar6;
  CHAR local_88 [32];
  undefined1 local_68 [96];
  uint local_8;
  
  local_8 = DAT_10538340 ^ (uint)local_68;
  if (_Lc_type != 1) {
    if (_Lc_type == 0) {
      pbVar6 = &DAT_105ff2bc;
      iVar4 = ___crtGetLocaleInfoW(_Locale,_LocaleName,_FieldType,&DAT_105ff2bc,4,0);
      if (iVar4 != 0) {
        *(undefined1 *)_Address = 0;
        do {
          bVar1 = *pbVar6;
          iVar4 = _isdigit((uint)bVar1);
          if (iVar4 == 0) break;
          pbVar6 = pbVar6 + 2;
          *(byte *)_Address = *(char *)_Address * '\n' + bVar1 + -0x30;
        } while ((int)pbVar6 < 0x105ff2c4);
      }
    }
    goto LAB_1036bacd;
  }
  _LpLCData = local_88;
  bVar2 = false;
  _SizeInBytes = ___crtGetLocaleInfoA(_Locale,_LocaleName,_FieldType,_LpLCData,0x80);
  if (_SizeInBytes == 0) {
    DVar3 = GetLastError();
    if (((DVar3 != 0x7a) ||
        (iVar4 = ___crtGetLocaleInfoA(_Locale,_LocaleName,_FieldType,(LPSTR)0x0,0), iVar4 == 0)) ||
       (_LpLCData = (LPSTR)FUN_100012d0(iVar4,1), _LpLCData == (LPSTR)0x0)) goto LAB_1036bacd;
    bVar2 = true;
    _SizeInBytes = ___crtGetLocaleInfoA(_Locale,_LocaleName,_FieldType,_LpLCData,iVar4);
    if (_SizeInBytes != 0) goto LAB_1036baab;
  }
  else {
LAB_1036baab:
    _Dst = (char *)FUN_100012d0(_SizeInBytes,1);
    *(char **)_Address = _Dst;
    if (_Dst != (char *)0x0) {
      eVar5 = _strncpy_s(_Dst,_SizeInBytes,_LpLCData,_SizeInBytes - 1);
      if (eVar5 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      if (bVar2) {
        FUN_10046ec0(_LpLCData);
      }
      goto LAB_1036bacd;
    }
    if (!bVar2) goto LAB_1036bacd;
  }
  FUN_10046ec0(_LpLCData);
LAB_1036bacd:
  iVar4 = __security_check_cookie(local_8 ^ (uint)local_68);
  return iVar4;
}



void FUN_1036bb5a(undefined4 param_1)

{
  DAT_105ff2c4 = param_1;
  return;
}



// Library Function - Single Match
//  public: __thiscall std::exception::exception(char const * const &)
// 
// Library: Visual Studio 2005 Release

exception * __thiscall std::exception::exception(exception *this,char **param_1)

{
  size_t sVar1;
  char *_Dst;
  
  *(undefined ***)this = &PTR_FUN_104cb538;
  if (*param_1 == (char *)0x0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    sVar1 = _strlen(*param_1);
    _Dst = (char *)FUN_10001090(sVar1 + 1);
    *(char **)(this + 4) = _Dst;
    if (_Dst != (char *)0x0) {
      _strcpy_s(_Dst,sVar1 + 1,*param_1);
    }
  }
  *(undefined4 *)(this + 8) = 1;
  return this;
}



undefined4 * __thiscall FUN_1036bbb2(undefined4 *param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  
  *param_1 = &PTR_FUN_104cb538;
  iVar1 = *(int *)(param_2 + 8);
  param_1[2] = iVar1;
  pcVar3 = *(char **)(param_2 + 4);
  if (iVar1 == 0) {
    param_1[1] = pcVar3;
  }
  else if (pcVar3 == (char *)0x0) {
    param_1[1] = 0;
  }
  else {
    sVar2 = _strlen(pcVar3);
    pcVar3 = (char *)FUN_10001090(sVar2 + 1);
    param_1[1] = pcVar3;
    if (pcVar3 != (char *)0x0) {
      _strcpy_s(pcVar3,sVar2 + 1,*(char **)(param_2 + 4));
    }
  }
  return param_1;
}



// Library Function - Single Match
//  public: virtual __thiscall exception::~exception(void)
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_104cb538;
  if (*(int *)(this + 8) != 0) {
    FUN_10046ec0(*(undefined4 *)(this + 4));
  }
  return;
}



// Library Function - Single Match
//  public: __thiscall std::bad_cast::bad_cast(char const *)
// 
// Library: Visual Studio 2005 Release

bad_cast * __thiscall std::bad_cast::bad_cast(bad_cast *this,char *param_1)

{
  exception::exception((exception *)this,&param_1);
  *(undefined ***)this = &PTR_FUN_104cb558;
  return this;
}



// Library Function - Single Match
//  public: __thiscall std::bad_typeid::bad_typeid(char const *)
// 
// Library: Visual Studio 2005 Release

bad_typeid * __thiscall std::bad_typeid::bad_typeid(bad_typeid *this,char *param_1)

{
  exception::exception((exception *)this,&param_1);
  *(undefined ***)this = &PTR_FUN_104cb564;
  return this;
}



// Library Function - Single Match
//  public: __thiscall std::__non_rtti_object::__non_rtti_object(char const *)
// 
// Library: Visual Studio 2005 Release

