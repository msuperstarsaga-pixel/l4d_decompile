          DAT_1056c998 = 0xffffffff;
          DAT_1056c99c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1056c990;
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
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_102b40c0(iVar1);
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
            iVar6 = puVar3[2];
            if ((DAT_1056c9a0 & 1) == 0) {
              DAT_1056c9a0 = DAT_1056c9a0 | 1;
              DAT_1056c990 = 0xffffffff;
              DAT_1056c994 = 0xffffffff;
              DAT_1056c998 = 0xffffffff;
              DAT_1056c99c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1056c990;
            }
            else {
              puVar3 = (undefined4 *)(iVar6 * 0x30 + *(int *)(param_1 + 4));
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(iVar6 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar5 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 0;
          FUN_102b4200(iVar5);
        }
      }
      else {
        if ((DAT_1056c9a0 & 1) == 0) {
          DAT_1056c9a0 = DAT_1056c9a0 | 1;
          DAT_1056c990 = 0xffffffff;
          DAT_1056c994 = 0xffffffff;
          DAT_1056c998 = 0xffffffff;
          DAT_1056c99c = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_1056c990;
        }
        else {
          piVar4 = (int *)(iVar5 * 0x30 + *(int *)(param_1 + 4));
        }
        iVar6 = *piVar4;
        if ((DAT_1056c9a0 & 1) == 0) {
          DAT_1056c9a0 = DAT_1056c9a0 | 1;
          DAT_1056c990 = 0xffffffff;
          DAT_1056c994 = 0xffffffff;
          DAT_1056c998 = 0xffffffff;
          DAT_1056c99c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1056c990;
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
          cVar2 = FUN_102b4050(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_102b4200(iVar1);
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
            iVar6 = puVar3[2];
            if ((DAT_1056c9a0 & 1) == 0) {
              DAT_1056c9a0 = DAT_1056c9a0 | 1;
              DAT_1056c990 = 0xffffffff;
              DAT_1056c994 = 0xffffffff;
              DAT_1056c998 = 0xffffffff;
              DAT_1056c99c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1056c990;
            }
            else {
              puVar3 = (undefined4 *)(iVar6 * 0x30 + *(int *)(param_1 + 4));
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(iVar6 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar5 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 0;
          FUN_102b40c0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) * 0x30 + 0xc + *(int *)(param_1 + 4)) = 1;
  return;
}



void __fastcall FUN_102b53e0(undefined4 *param_1)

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



void __fastcall FUN_102b5410(int param_1)

{
  FUN_102b4380();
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



void __thiscall FUN_102b5470(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_102b47b0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0xc) = uVar2;
    FUN_102b47b0(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0xc) = uVar2;
  FUN_102b47b0(param_2);
  return;
}



void __thiscall FUN_102b54e0(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4));
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_102b4ea0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(param_3 * 0x30 + 4 + *(int *)(param_1 + 4)) = param_2;
    FUN_102b4ea0(param_2);
    return;
  }
  *(int *)(param_3 * 0x30 + *(int *)(param_1 + 4)) = param_2;
  FUN_102b4ea0(param_2);
  return;
}



void __thiscall FUN_102b5550(int param_1,undefined1 param_2)

{
  FUN_100608e0(*(undefined4 *)(param_1 + 0x90),&param_2);
  return;
}



undefined4 __thiscall
FUN_102b5570(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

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
    FUN_1014b060(&local_10c);
  }
  else {
    local_10c = 0;
    FUN_102cd140(param_2,&DAT_1038254c,&local_10c);
  }
  (**(code **)(*param_5 + 4))(local_10c,local_100,0x100);
  FUN_102c53f0(param_1 + 4,&local_10c,0x80);
  uVar6 = FUN_101f2440();
  iVar9 = 0;
  if ((uVar6 & 0xff) != 0) {
    while( true ) {
      uVar4 = uStack_4;
      uVar7 = FUN_102b0910();
      cVar5 = FUN_102adcc0(param_2,uVar4,param_5);
      if (cVar5 == '\0') {
        return 0;
      }
      iVar2 = *(int *)(unaff_EBX + 0x90);
      if (*(int *)(unaff_EBX + 0x88) < iVar2 + 1) {
        FUN_10227a50((iVar2 - *(int *)(unaff_EBX + 0x88)) + 1);
      }
      *(int *)(unaff_EBX + 0x90) = *(int *)(unaff_EBX + 0x90) + 1;
      iVar3 = *(int *)(unaff_EBX + 0x84);
      iVar8 = (*(int *)(unaff_EBX + 0x90) - iVar2) + -1;
      *(int *)(unaff_EBX + 0x94) = iVar3;
      if (0 < iVar8) {
        _Src = (void *)(iVar3 + iVar2 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar8 * 4);
      }
      puVar1 = (undefined4 *)(*(int *)(unaff_EBX + 0x84) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar7;
      }
      FUN_102aab20(unaff_EBX);
      FUN_102aab00(unaff_retaddr);
      iVar9 = iVar9 + 1;
      if ((int)(uVar6 & 0xff) <= iVar9) break;
      param_5 = param_2;
    }
    param_1 = unaff_EBX;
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
  *(bool *)(param_1 + 0x98) = cVar5 == '\x01';
  return 1;
}



undefined4 __thiscall FUN_102b5750(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_102b3b10(param_2,&local_4,&param_2);
  uVar3 = FUN_1009b1d0();
  FUN_102b5470((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 FUN_102b57b0(undefined4 *param_1)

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
  local_1c = &LAB_102b39b0;
  uVar1 = FUN_102b46c0(&local_20);
  FUN_102b5410();
  return uVar1;
}



void __fastcall FUN_102b5810(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == -1) {
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((iVar2 < 0) || (iVar1 = *(int *)(param_1 + 8), iVar1 <= iVar2)) {
      iVar1 = *(int *)(param_1 + 8);
      iVar2 = (0 < iVar1) - 1;
    }
    else {
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
        iVar2 = -1;
      }
    }
    if ((iVar2 < 0) || (iVar1 <= iVar2)) {
      FUN_102dfd10(1);
      iVar2 = *(int *)(param_1 + 0x1c);
      if ((iVar2 < 0) || (iVar1 = *(int *)(param_1 + 8), iVar1 <= iVar2)) {
        iVar1 = *(int *)(param_1 + 8);
        iVar2 = (0 < iVar1) - 1;
      }
      else {
        iVar2 = iVar2 + 1;
        if ((iVar2 < 0) || (iVar1 <= iVar2)) {
          iVar2 = -1;
        }
      }
      if ((iVar2 < 0) || (iVar1 <= iVar2)) {
        Error("CUtlRBTree overflow!\n");
      }
    }
    *(int *)(param_1 + 0x1c) = iVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 * 0x30 + 4 + *(int *)(param_1 + 4));
  }
  iVar2 = iVar2 * 0x30 + 0x10 + *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    *(undefined1 **)(iVar2 + 4) = &LAB_102b39b0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined2 *)(iVar2 + 0x14) = 0xffff;
    *(undefined2 *)(iVar2 + 0x18) = 0xffff;
    *(undefined2 *)(iVar2 + 0x16) = 0;
    *(undefined2 *)(iVar2 + 0x1a) = 0xffff;
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 8);
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
  return;
}



// WARNING: Removing unreachable block (ram,0x102b5b5e)

void __fastcall FUN_102b5920(int param_1)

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
  local_1c = &LAB_102b39b0;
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
      iVar4 = FUN_102aa8e0();
      if (iVar4 == 6) {
        FUN_102b3b10(&local_28,&local_20,&local_24);
        uVar5 = FUN_1009b1d0();
        FUN_102b5470(uVar5 & 0xffff,local_20,local_24);
        local_a = local_a + 1;
        pfVar1 = (float *)(local_18 + 8 + (uVar5 & 0xffff) * 0xc);
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = local_28;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar6);
    if (local_a != 0) {
      uVar5 = FUN_102b4440();
      uVar5 = uVar5 & 0xffff;
      puVar7 = (undefined4 *)0x0;
      if (uVar5 != 0xffff) {
        do {
          puVar2 = *(undefined4 **)(local_18 + 8 + uVar5 * 0xc);
          if ((puVar7 != (undefined4 *)0x0) && (cVar3 = FUN_102aad20(), cVar3 != '\0')) {
            local_20 = (float)FUN_102abfa0(0);
            iVar6 = FUN_102abfe0(0);
            if ((local_20 != 0.0) && (iVar6 != 0)) {
              fVar9 = (float10)FUN_102ab180();
              local_28 = (float)fVar9;
              fVar9 = (float10)(**(code **)*puVar7)();
              local_20 = (float)fVar9;
              fVar9 = (float10)FUN_102aa780();
              uVar11 = 1;
              fVar9 = ((float10)1 - fVar9) * (float10)local_20 + (float10)local_28;
              local_20 = (float)fVar9;
              fVar10 = (float)fVar9;
              fVar9 = (float10)FUN_102aaa80(fVar10,1);
              FUN_102abc60((float)fVar9,fVar10,uVar11);
              FUN_102acbd0(local_20);
              FUN_102ab1b0(local_28);
              FUN_102abd40();
              FUN_102abd40();
            }
          }
          uVar5 = FUN_102b4500(uVar5);
          uVar5 = uVar5 & 0xffff;
          puVar7 = puVar2;
        } while (uVar5 != 0xffff);
        if (puVar2 != (undefined4 *)0x0) {
          FUN_102aaed0();
        }
      }
      FUN_102b4380();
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
  FUN_102b4380();
  if ((-1 < local_10) && (local_18 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_18);
  }
  return;
}



undefined4 * __thiscall FUN_102b5b80(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  undefined2 *puVar6;
  char local_5;
  ushort local_4 [2];
  
  *param_1 = &LAB_102b39b0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  param_1[6] = param_1[1];
  FUN_102b4380();
  for (uVar5 = FUN_102b4440(); uVar5 = uVar5 & 0xffff, uVar5 != 0xffff; uVar5 = FUN_102b4500(uVar5))
  {
    puVar1 = (undefined4 *)(*(int *)(param_2 + 4) + 8 + uVar5 * 0xc);
    FUN_102b3b10(puVar1,local_4,&local_5);
    uVar4 = FUN_1009b1d0();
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
    FUN_102b47b0((uint)uVar4);
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    puVar2 = (undefined4 *)(iVar3 + 8 + param_1[1]);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar1;
    }
  }
  return param_1;
}



int __thiscall FUN_102b5c90(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 != param_2) {
    FUN_102b4380();
    for (uVar3 = FUN_102b4440(); uVar3 = uVar3 & 0xffff, uVar3 != 0xffff;
        uVar3 = FUN_102b4500(uVar3)) {
      puVar1 = (undefined4 *)(*(int *)(param_2 + 4) + 8 + uVar3 * 0xc);
      FUN_102b3b10(puVar1,&local_4,&local_8);
      uVar4 = FUN_1009b1d0();
      FUN_102b5470(uVar4 & 0xffff,local_4,local_8);
      *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
      puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uVar4 & 0xffff) * 0xc);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar1;
      }
    }
  }
  return param_1;
}



void __fastcall FUN_102b5d40(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_102b3c20(iVar2), iVar1 != iVar2)) {
        FUN_102b5410();
        *(undefined4 *)(iVar2 * 0x30 + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x30 + *(int *)(param_1 + 4)) = iVar2;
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



int __thiscall FUN_102b5de0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_102b3cc0(param_2,&local_4,&param_2);
  iVar3 = FUN_102b5810();
  FUN_102b54e0(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(iVar3 * 0x30 + 0x10 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    FUN_102b5b80(puVar2 + 1);
  }
  return iVar3;
}



void __fastcall FUN_102b5e50(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_102b3db0();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(iVar1 * 0x30 + 0x10 + *(int *)(param_1 + 4)));
      iVar1 = FUN_102b4d20(iVar1);
    } while (iVar1 != -1);
  }
  FUN_102b5d40();
  return;
}



undefined4 FUN_102b5ea0(undefined4 *param_1,undefined4 param_2)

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
  local_1c = &LAB_102b39b0;
  FUN_102b5c90(param_2);
  uVar1 = FUN_102b5de0(&local_20);
  FUN_102b5410();
  return uVar1;
}



// WARNING: Removing unreachable block (ram,0x102b6208)

void __fastcall FUN_102b5f20(int param_1)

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
  char *pcStack_48;
  uint local_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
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
  local_24 = &LAB_100035f0;
  local_4c = param_1;
  if (0 < (int)local_44) {
    do {
      if ((iVar5 < 0) || (*(int *)(local_4c + 0x90) <= iVar5)) {
        local_50 = 0;
      }
      else {
        local_50 = *(int *)(*(int *)(local_4c + 0x84) + iVar5 * 4);
      }
      iVar1 = FUN_102aa8e0();
      if (iVar1 == 5) {
        iVar1 = FUN_102aafb0();
        if (iVar1 == 2) {
LAB_102b6078:
          FUN_102aafe0(0);
          FUN_102ab010(0);
          FUN_102ab020(0);
          FUN_102ab030(0);
        }
        else {
          pcVar2 = (char *)FUN_102aafd0();
          if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
            if (iVar1 == 1) {
              FUN_102aafa0(0);
              goto LAB_102b6078;
            }
          }
          else {
            pcStack_48 = pcVar2;
            iVar1 = FUN_102b57b0(&pcStack_48);
            if (iVar1 == -1) {
              puStack_40 = &LAB_102b39b0;
              uStack_3c = 0;
              uStack_38 = 0;
              uStack_34 = 0;
              uStack_30 = 0xffff;
              uStack_2e = 0;
              uStack_2c = 0xffff;
              uStack_2a = 0xffff;
              uStack_28 = 0;
              FUN_102b5750(&local_50);
              pcStack_48 = (char *)FUN_10003590(pcVar2);
              FUN_102b5ea0(&pcStack_48,&puStack_40);
              FUN_102b5410();
            }
            else {
              FUN_102b5750(&local_50);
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
          FUN_102aafa0(0);
          FUN_102aafe0(0);
          FUN_102ab010(0);
          FUN_102ab020(0);
          FUN_102ab030(0);
        }
        else {
          for (uVar3 = FUN_102b4440(); uVar3 = uVar3 & 0xffff, uVar3 != 0xffff;
              uVar3 = FUN_102b4500(uVar3)) {
            iVar1 = *(int *)(*piVar6 + 8 + uVar3 * 0xc);
            if (iVar5 == 0) {
              FUN_102aafa0(0);
              FUN_102ab010(0);
              FUN_102ab020(local_44 - 1);
              fVar7 = (float10)FUN_10131800();
              iVar5 = iVar1;
            }
            else {
              fVar7 = (float10)FUN_10131800();
              FUN_102ab030((float)fVar7);
              FUN_102aafa0(1);
              uVar4 = FUN_102ab000();
              FUN_102aafe0(uVar4);
              FUN_102ab010(0);
              fVar7 = (float10)0;
            }
            FUN_102ab030((float)fVar7);
          }
        }
        piVar6 = piVar6 + 0xc;
        local_50 = local_50 + -1;
      } while (local_50 != 0);
    }
  }
  FUN_102b5e50();
  FUN_102b5d40();
  if ((-1 < local_18) && (local_20 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_20);
  }
  return;
}



void FUN_102b6220(void)

{
  if (DAT_1056c9ac == '\0') {
    FUN_102cd420(0x200000,0,0,4);
    DAT_1056c9ac = 1;
    DAT_1056c9b0 = 1;
    return;
  }
  DAT_1056c9b0 = 1;
  return;
}



void FUN_102b6260(undefined4 param_1)

{
  DAT_1056c9b0 = 0;
  FUN_102cd3e0(param_1);
  return;
}



void FUN_102b6280(void)

{
  FUN_102cd3e0(1);
  return;
}



undefined4
FUN_102b6290(int param_1,char *param_2,undefined4 param_3,undefined4 *param_4,char *param_5,
            undefined4 param_6,undefined4 *param_7)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  uint local_b0;
  char local_a8 [168];
  
  bVar1 = *(byte *)(param_1 + 0x15);
  bVar2 = bVar1 & 1;
  local_b0 = CONCAT31(local_b0._1_3_,bVar1) & 0xffffff01;
  if ((bVar2 == 0) || ((bVar1 & 4) == 0)) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  if ((bVar2 == 0) || (uVar4 = 0, cVar3 != '\0')) {
    uVar4 = 1;
  }
  FUN_102cbdf0(1,uVar4);
  cVar5 = FUN_102cd160("<!-- dmx",&DAT_1046320c,local_a8,0xa8);
  if (cVar5 != '\0') {
    iVar6 = FID_conflict__sscanf
                      (local_a8,"encoding %s %d format %s %d\n",param_2,param_3,param_4,param_5,
                       param_6,param_7);
    if (iVar6 == 4) {
      pcVar7 = "keyvalues2";
      if (bVar2 == 0) {
        pcVar7 = "binary";
      }
      iVar6 = __stricmp(param_2,pcVar7);
      bVar8 = true;
      if (iVar6 == 0) goto LAB_102b6426;
    }
  }
  FUN_102cbf60(0,0);
  cVar5 = FUN_102cd160("<!-- DMXVersion",&DAT_1046320c,param_5,4);
  bVar8 = false;
  if (cVar5 == '\0') goto LAB_102b6426;
  *param_4 = 0;
  *param_7 = 0;
  iVar6 = __stricmp(param_5,"binary_v1");
  if (iVar6 == 0) {
LAB_102b6408:
    bVar8 = local_b0._0_1_ == false;
    pcVar7 = "binary";
  }
  else {
    iVar6 = __stricmp(param_5,"binary_v2");
    if (iVar6 == 0) goto LAB_102b6408;
    iVar6 = __stricmp(param_5,"keyvalues2_v1");
    if (iVar6 != 0) {
      iVar6 = __stricmp(param_5,"keyvalues2_flat_v1");
      if (iVar6 != 0) {
        bVar8 = false;
        goto LAB_102b6426;
      }
    }
    pcVar7 = "keyvalues2";
    bVar8 = local_b0._0_1_;
  }
  FUN_102c53f0(param_2,pcVar7,param_3);
LAB_102b6426:
  FUN_102cbdf0(local_b0,cVar3);
  if ((bVar8 == false) || (*(char *)(param_1 + 0x14) != '\0')) {
    return 0;
  }
  return 1;
}



void FUN_102b6460(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_102b7eb0();
  return;
}



int FUN_102b6470(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  iVar1 = DAT_1056c9cc;
  if (DAT_1056c9b0 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    uVar3 = DAT_1056c9e0;
  }
  else {
    uVar3 = (DAT_1056c9e0 - 1) + param_1 & ~(DAT_1056c9e0 - 1);
  }
  uVar3 = DAT_1056c9cc + uVar3;
  if (DAT_1056c9d0 < uVar3) {
    cVar2 = FUN_102cd550(uVar3);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  DAT_1056c9cc = uVar3;
  return iVar1;
}



int FUN_102b64d0(int *param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1[7] - param_1[3];
  pcVar3 = (char *)((*param_1 - param_1[8]) + param_1[3]);
  iVar4 = 0;
  pcVar2 = pcVar3;
  if (0 < param_3) {
    do {
      *(int *)(param_2 + iVar4 * 4) = (int)pcVar3 - (int)pcVar2;
      do {
        if (iVar5 <= (int)pcVar3 - (int)pcVar2) {
          pcVar2 = (char *)FUN_102cbf20(iVar5 + 1,0);
          if (pcVar2 == (char *)0x0) {
            return 0;
          }
          pcVar3 = pcVar2 + iVar5;
          iVar5 = param_1[7] - param_1[3];
        }
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  return (int)pcVar3 - (int)pcVar2;
}



undefined2 * __thiscall FUN_102b6550(int param_1,ushort param_2)

{
  if ((DAT_1056c9f4 & 1) == 0) {
    DAT_1056c9f4 = DAT_1056c9f4 | 1;
    DAT_1056c9ec = 0xffff;
    DAT_1056c9ee = 0xffff;
    DAT_1056c9f0 = 0xffff;
    DAT_1056c9f2 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1056c9ec;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
}



void __thiscall FUN_102b65b0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_102b6550(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_102b6550(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_102b6550(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_102b6550(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0xc) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_102b6550(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_102b6550(param_2);
    psVar4 = (short *)FUN_102b6550(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_102b6550(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
    else {
      iVar6 = FUN_102b6550(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_102b66b0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_102b6550(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_102b6550(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_102b6550(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_102b6550(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0xc) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_102b6550(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_102b6550(param_2);
    iVar4 = FUN_102b6550(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_102b6550(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
    else {
      iVar4 = FUN_102b6550(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0xc) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



ushort __thiscall FUN_102b67b0(undefined4 *param_1,undefined4 param_2)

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
    iVar1 = (uint)uVar4 * 0xc;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_1056c9f4 & 1) == 0) {
        DAT_1056c9f4 = DAT_1056c9f4 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_1056c9ec;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_1056c9f4 & 1) == 0) {
        DAT_1056c9f4 = DAT_1056c9f4 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_1056c9ec;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_102b68c0(int param_1)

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
         (puVar4 = (ushort *)FUN_102b6550(local_4), *puVar4 != uVar7)) {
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



void __thiscall FUN_102b6980(int param_1,ushort param_2)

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
      if ((DAT_1056c9f4 & 1) == 0) {
        DAT_1056c9f4 = DAT_1056c9f4 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1056c9ec;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      if ((DAT_1056c9f4 & 1) == 0) {
        DAT_1056c9f4 = DAT_1056c9f4 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1056c9ec;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_1056c9f4 & 1) == 0) {
        DAT_1056c9f4 = DAT_1056c9f4 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1056c9ec;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1056c9f4 & 1) == 0) {
        DAT_1056c9f4 = DAT_1056c9f4 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1056c9ec;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_1056c9f4 & 1) == 0) {
        DAT_1056c9f4 = DAT_1056c9f4 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1056c9ec;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if ((DAT_1056c9f4 & 1) == 0) {
        DAT_1056c9f4 = DAT_1056c9f4 | 1;
        DAT_1056c9ec = 0xffff;
        DAT_1056c9ee = 0xffff;
        DAT_1056c9f0 = 0xffff;
        DAT_1056c9f2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_1056c9ec;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_1056c9f4 & 1) == 0) {
          DAT_1056c9f4 = DAT_1056c9f4 | 1;
          DAT_1056c9ec = 0xffff;
          DAT_1056c9ee = 0xffff;
          DAT_1056c9f0 = 0xffff;
          DAT_1056c9f2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1056c9ec;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = puVar4[1];
        if ((DAT_1056c9f4 & 1) == 0) {
          DAT_1056c9f4 = DAT_1056c9f4 | 1;
          DAT_1056c9ec = 0xffff;
          DAT_1056c9ee = 0xffff;
          DAT_1056c9f0 = 0xffff;
          DAT_1056c9f2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1056c9ec;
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
          if ((DAT_1056c9f4 & 1) == 0) {
            DAT_1056c9f4 = DAT_1056c9f4 | 1;
            DAT_1056c9ec = 0xffff;
            DAT_1056c9ee = 0xffff;
            DAT_1056c9f0 = 0xffff;
            DAT_1056c9f2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1056c9ec;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_1056c9f4 & 1) == 0) {
            DAT_1056c9f4 = DAT_1056c9f4 | 1;
            DAT_1056c9ec = 0xffff;
            DAT_1056c9ee = 0xffff;
            DAT_1056c9f0 = 0xffff;
            DAT_1056c9f2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_1056c9ec;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (puVar4[1] == param_2) {
            FUN_102b65b0(uVar8);
            iVar5 = FUN_102b6550(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_102b6550(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_102b66b0(uVar7);
        }
      }
      else {
        if ((DAT_1056c9f4 & 1) == 0) {
          DAT_1056c9f4 = DAT_1056c9f4 | 1;
          DAT_1056c9ec = 0xffff;
          DAT_1056c9ee = 0xffff;
          DAT_1056c9f0 = 0xffff;
          DAT_1056c9f2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_1056c9ec;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = *puVar6;
        if ((DAT_1056c9f4 & 1) == 0) {
          DAT_1056c9f4 = DAT_1056c9f4 | 1;
          DAT_1056c9ec = 0xffff;
          DAT_1056c9ee = 0xffff;
          DAT_1056c9f0 = 0xffff;
          DAT_1056c9f2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1056c9ec;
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
          if ((DAT_1056c9f4 & 1) == 0) {
            DAT_1056c9f4 = DAT_1056c9f4 | 1;
            DAT_1056c9ec = 0xffff;
            DAT_1056c9ee = 0xffff;
            DAT_1056c9f0 = 0xffff;
            DAT_1056c9f2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1056c9ec;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_1056c9f4 & 1) == 0) {
            DAT_1056c9f4 = DAT_1056c9f4 | 1;
            DAT_1056c9ec = 0xffff;
            DAT_1056c9ee = 0xffff;
            DAT_1056c9f0 = 0xffff;
            DAT_1056c9f2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_1056c9ec;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (*puVar6 == param_2) {
            FUN_102b66b0(uVar8);
            iVar5 = FUN_102b6550(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_102b6550(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_102b65b0(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0xc) = 1;
  return;
}



undefined4 FUN_102b6ef0(int param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_28 [40];
  
  iVar1 = param_1;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_10064720(&param_1);
  }
  else {
    param_1 = 0;
    FUN_102cd140(iVar1,&DAT_1038254c,&param_1);
  }
  if (param_1 == -2) {
    Warning("Reading externally referenced elements is not supported!\n");
    FUN_102ccba0(auStack_28,0x28);
  }
  else if ((-1 < param_1) && (*(int *)(*param_2 + param_1 * 4) != 0)) {
    return *(undefined4 *)(*param_2 + param_1 * 4);
  }
  return 0;
}



void __thiscall FUN_102b6f80(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_102b6980(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0xc) = uVar2;
    FUN_102b6980(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0xc) = uVar2;
  FUN_102b6980(param_2);
  return;
}



void FUN_102b6ff0(int param_1,int *param_2,undefined4 param_3)

{
  void *_Src;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_8 [2];
  
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_10064720(local_8);
  }
  else {
    local_8[0] = 0;
    FUN_102cd140(param_1,&DAT_1038254c,local_8);
  }
  if (*param_2 != 0xf) {
    FUN_102b9410(0xf);
    puVar1 = (undefined4 *)param_2[2];
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  iVar3 = local_8[0];
  piVar2 = (int *)param_2[2];
  FUN_102b81f0(local_8[0]);
  if (0 < iVar3) {
    param_2 = (int *)iVar3;
    do {
      uVar4 = FUN_102b6ef0(param_1,param_3);
      iVar3 = piVar2[3];
      if (piVar2[1] < iVar3 + 1) {
        FUN_10227a50((iVar3 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      iVar5 = (piVar2[3] - iVar3) + -1;
      piVar2[4] = *piVar2;
      if (0 < iVar5) {
        _Src = (void *)(*piVar2 + iVar3 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar5 * 4);
      }
      puVar1 = (undefined4 *)(*piVar2 + iVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar4;
      }
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  return;
}



bool FUN_102b70f0(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  char local_411;
  uint local_410;
  int local_40c;
  int local_408;
  undefined1 local_400 [1024];
  
  FUN_102b79d0(1);
  if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
    FUN_10064720(&local_40c);
  }
  else {
    local_40c = 0;
    FUN_102cd140(param_1,&DAT_1038254c,&local_40c);
  }
  local_408 = 0;
  if (0 < local_40c) {
    do {
      if (param_6 == 0) {
        FUN_102ccba0(local_400,0x400);
        puVar5 = local_400;
      }
      else {
        if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
          cVar1 = FUN_102cbe50(2);
          if (cVar1 == '\0') {
            local_410 = 0;
          }
          else if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
            local_410 = (uint)*(ushort *)((*param_1 - param_1[8]) + param_1[3]);
            param_1[3] = param_1[3] + 2;
          }
          else {
            FUN_102ab4c0(&local_410,(*param_1 - param_1[8]) + param_1[3],1);
            param_1[3] = param_1[3] + 2;
          }
        }
        else {
          local_410 = 0;
          FUN_102cd140(param_1,&DAT_1038254c,&local_410);
        }
        if (param_4 <= (short)local_410) {
          if (param_2 != 0) {
            FUN_102b79d0(0);
          }
          return false;
        }
        puVar5 = (undefined1 *)(*(int *)(param_5 + (short)local_410 * 4) + param_6);
      }
      if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
        cVar1 = FUN_102cbe50(1);
        if (cVar1 == '\0') {
          local_411 = '\0';
        }
        else {
          local_411 = *(char *)((*param_1 - param_1[8]) + -1 + param_1[3] + 1);
          param_1[3] = param_1[3] + 1;
        }
      }
      else {
        local_411 = '\0';
        FUN_102cd140(param_1,&DAT_103ba89c,&local_411);
      }
      iVar4 = (int)local_411;
      iVar2 = FUN_102b7e10(puVar5);
      if (iVar2 == 0) {
        if (param_2 != 0) {
          FUN_102b79d0(0);
        }
        return false;
      }
      if (iVar4 == 1) {
        uVar3 = FUN_102b6ef0(param_1,param_3);
        FUN_102b9410(1);
        if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
          **(undefined4 **)(iVar2 + 8) = uVar3;
        }
      }
      else if (iVar4 == 0xf) {
        FUN_102b6ff0(param_1,iVar2,param_3);
      }
      else {
        FUN_102b9440(iVar4,param_1);
      }
      local_408 = local_408 + 1;
    } while (local_408 < local_40c);
  }
  iVar2 = param_1[5];
  if (param_2 != 0) {
    FUN_102b79d0(0);
  }
  return (char)iVar2 == '\0';
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

bool __thiscall
FUN_102b7340(undefined4 param_1,int *param_2,undefined1 *param_3,undefined4 *param_4)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 **ppuStack_95c;
  int *piStack_958;
  undefined *puStack_954;
  undefined4 uStack_950;
  undefined1 local_940 [2048];
  undefined1 local_140 [256];
  undefined1 local_40 [16];
  undefined4 *local_30 [3];
  undefined1 *local_24;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  char local_5;
  
  piVar1 = param_2;
  if (param_3 < 4) {
    local_5 = 1 < (int)param_3;
    local_1c = param_1;
    do {
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        uStack_950 = (uint *)0x1;
        puStack_954 = (undefined *)0x102b7372;
        cVar2 = FUN_102cbe50();
        if (cVar2 != '\0') {
          param_3 = (undefined1 *)
                    CONCAT13(*(undefined1 *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1),
                             param_3._0_3_);
          param_2[3] = param_2[3] + 1;
          goto LAB_102b73a3;
        }
LAB_102b73c0:
        local_10 = 0;
        param_2 = (int *)0x0;
        param_3 = (undefined1 *)0x0;
        if (local_5 != '\0') {
          uStack_950 = (uint *)0x102b73d7;
          sVar3 = FUN_1014b4b0();
          local_10 = (int)sVar3;
          uStack_950 = (uint *)0x102b73ec;
          iVar5 = -(local_10 * 4 + 0xfU & 0xfffffff0);
          param_2 = (int *)(local_940 + iVar5 + -0xc);
          *(int *)(local_940 + iVar5 + -0x10) = local_10;
          *(undefined1 **)(local_940 + iVar5 + -0x14) = local_940 + iVar5 + -0xc;
          *(int **)(local_940 + iVar5 + -0x18) = piVar1;
          *(undefined4 *)((int)&ppuStack_95c + iVar5) = 0x102b73fb;
          uVar4 = FUN_102b64d0();
          *(undefined4 *)(local_940 + iVar5 + -0x10) = 0x102b7408;
          puStack_954 = local_940 + -0xc;
          param_3 = local_940 + -0xc;
          piStack_958 = (int *)0x102b7416;
          uStack_950 = (uint *)uVar4;
          FUN_102cc2b0();
        }
        uStack_950 = (uint *)0x102b741d;
        iVar5 = FUN_100647e0();
        if (iVar5 == 0) {
          return true;
        }
        puStack_954 = (undefined1 *)0x0;
        piStack_958 = (int *)0x102b7442;
        uStack_950 = (uint *)iVar5;
        local_14 = iVar5;
        FUN_1024cf10();
        local_18 = 0;
        if (0 < iVar5) goto LAB_102b7451;
        goto LAB_102b7564;
      }
      uStack_950 = (uint *)((int)&param_3 + 3);
      puStack_954 = &DAT_103ba89c;
      piStack_958 = param_2;
      param_3 = (undefined1 *)((uint)param_3 & 0xffffff);
      ppuStack_95c = (undefined4 **)0x102b73a0;
      FUN_102cd140();
LAB_102b73a3:
      if (param_3._3_1_ == '\0') goto LAB_102b73c0;
    } while ((char)param_2[5] == '\0');
  }
  return false;
LAB_102b7451:
  if (local_5 == '\0') {
    uStack_950 = (uint *)0x100;
    puStack_954 = local_140;
    piStack_958 = (int *)0x102b7486;
    FUN_102ccba0();
    puVar7 = local_140;
  }
  else {
    uStack_950 = (uint *)0x102b745e;
    sVar3 = FUN_1014b4b0();
    if (local_10 <= sVar3) {
      uStack_950 = (uint *)0x102b75c2;
      FUN_101499e0();
      return false;
    }
    puVar7 = param_3 + *(int *)((int)param_2 + sVar3 * 4);
  }
  uStack_950 = (uint *)0x800;
  puStack_954 = local_940;
  piStack_958 = (int *)0x102b749f;
  FUN_102ccba0();
  uStack_950 = (uint *)0x10;
  puStack_954 = local_40;
  piStack_958 = (int *)0x102b74ac;
  FUN_102cc2b0();
  if (DAT_1056c9b0 == 0) {
LAB_102b7502:
    uVar8 = 0;
  }
  else {
    local_c = DAT_1056c9cc;
    uVar8 = DAT_1056c9cc + (~(DAT_1056c9e0 - 1U) & DAT_1056c9e0 + 0x2fU);
    if (DAT_1056c9d0 < uVar8) {
      puStack_954 = (undefined *)0x102b74e3;
      uStack_950 = (uint *)uVar8;
      cVar2 = FUN_102cd550();
      if (cVar2 != '\0') goto LAB_102b74eb;
      uVar6 = 0;
    }
    else {
LAB_102b74eb:
      uVar6 = local_c;
      DAT_1056c9cc = uVar8;
    }
    if (uVar6 == 0) goto LAB_102b7502;
    puStack_954 = (undefined *)0x102b74fe;
    uStack_950 = (uint *)puVar7;
    uVar8 = FUN_102b7c60();
  }
  uStack_950 = (uint *)0x1;
  puStack_954 = (undefined *)0x102b7510;
  local_c = uVar8;
  FUN_102b79d0();
  uStack_950 = (uint *)&DAT_103862b0;
  puStack_954 = (undefined *)0x102b751c;
  FUN_102b7e10();
  uStack_950 = (uint *)local_940;
  puStack_954 = (undefined *)0x102b752a;
  FUN_102b9780();
  uStack_950 = (uint *)local_40;
  puStack_954 = (undefined *)0x102b7535;
  FUN_102b7790();
  if (uVar8 != 0) {
    uStack_950 = (uint *)0x0;
    puStack_954 = (undefined *)0x102b7542;
    FUN_102b79d0();
  }
  uStack_950 = &local_c;
  puStack_954 = local_24;
  piStack_958 = (int *)0x102b7552;
  FUN_100608e0();
  local_18 = local_18 + 1;
  if (local_14 <= local_18) {
LAB_102b7564:
    iVar5 = 0;
    *param_4 = *local_30[0];
    if (0 < local_14) {
      do {
        uStack_950 = (uint *)param_3;
        puStack_954 = (undefined *)param_2;
        piStack_958 = (int *)local_10;
        ppuStack_95c = local_30;
        FUN_102b70f0(piVar1,local_30[0][iVar5]);
        iVar5 = iVar5 + 1;
      } while (iVar5 < local_14);
    }
    iVar5 = piVar1[5];
    uStack_950 = (uint *)0x102b75a9;
    FUN_101499e0();
    return (char)iVar5 == '\0';
  }
  goto LAB_102b7451;
}



void FUN_102b75e0(int param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 local_88;
  int local_84;
  undefined1 local_80 [64];
  undefined1 local_40 [64];
  
  *param_2 = 0;
  cVar1 = FUN_102b6290(param_1,local_40,0x40,&local_88,local_80,0x40,&local_84);
  if (cVar1 == '\0') {
    return;
  }
  if (local_84 == 0) {
    pcVar2 = param_3;
    if (param_3 == (char *)0x0) {
      pcVar2 = "<no file>";
    }
    Warning("reading file \'%s\' of legacy format \'%s\' - dmxconvert this file to a newer format!\n"
            ,pcVar2,local_80);
  }
  if ((~*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102b7340(param_1,local_88,param_2);
    return;
  }
  if (param_3 == (char *)0x0) {
    param_3 = "<no file>";
  }
  FUN_102bb370(param_3,param_1,param_2);
  return;
}



void __fastcall FUN_102b76a0(int param_1)

{
  FUN_102b68c0();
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



undefined4 __thiscall FUN_102b7700(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  CThreadSpinRWLock::LockForRead((CThreadSpinRWLock *)(param_1 + 0x38));
  uVar1 = FUN_102caa20(param_2);
  CThreadSpinRWLock::UnlockRead((CThreadSpinRWLock *)(param_1 + 0x38));
  return uVar1;
}



undefined4 __fastcall FUN_102b7740(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined2 *)(param_1 + 0x2c);
  CThreadSpinRWLock::LockForRead((CThreadSpinRWLock *)&DAT_1056ca70);
  uVar2 = FUN_102caa20(uVar1);
  CThreadSpinRWLock::UnlockRead((CThreadSpinRWLock *)&DAT_1056ca70);
  return uVar2;
}



int __fastcall FUN_102b7780(int param_1)

{
  return param_1 + 0x1c;
}



void __thiscall FUN_102b7790(int param_1,undefined4 param_2)

{
  FUN_102cef90(param_2,param_1 + 0x1c);
  return;
}



int __thiscall FUN_102b77e0(int *param_1,int *param_2)

{
  ushort uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((char)param_1[6] != '\0') {
    _SpewInfo(2,"..\\public\\tier1/UtlSortVector.h",0xd5);
    iVar4 = _SpewMessage(&DAT_10381128,"Assertion Failed: !m_bNeedsSort");
    if (iVar4 == 0) {
      cVar3 = ShouldUseNewAssertDialog();
      if ((cVar3 == '\0') ||
         (cVar3 = DoNewAssertDialog("..\\public\\tier1/UtlSortVector.h",0xd5,
                                    "Assertion Failed: !m_bNeedsSort"), cVar3 != '\0')) {
        pcVar2 = (code *)swi(3);
        iVar4 = (*pcVar2)();
        return iVar4;
      }
      _ExitOnFatalAssert("..\\public\\tier1/UtlSortVector.h",0xd5);
    }
  }
  iVar4 = 0;
  iVar6 = param_1[3] + -1;
  if (-1 < iVar6) {
    do {
      iVar5 = iVar6 + iVar4 >> 1;
      uVar1 = *(ushort *)(*(int *)(*param_1 + iVar5 * 4) + 4);
      if (uVar1 < *(ushort *)(*param_2 + 4)) {
        iVar4 = iVar5 + 1;
      }
      else {
        if (uVar1 <= *(ushort *)(*param_2 + 4)) {
          return iVar5;
        }
        iVar6 = iVar5 + -1;
      }
    } while (iVar4 <= iVar6);
  }
  return -1;
}



int __thiscall FUN_102b7890(int *param_1,undefined4 *param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[3];
  *(undefined1 *)(param_1 + 6) = 1;
  if (param_1[1] < iVar2 + 1) {
    FUN_10227a50((iVar2 - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - iVar2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    _Src = (void *)(*param_1 + iVar2 * 4);
    _memmove((void *)((int)_Src + 4),_Src,iVar3 * 4);
  }
  puVar1 = (undefined4 *)(*param_1 + iVar2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return iVar2;
}



void __fastcall FUN_102b7900(int *param_1)

{
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_9;
  int local_8;
  undefined1 *local_4;
  
  if ((*(byte *)((int)param_1 + 0x2f) & 1) != 0) {
    if ((char)param_1[6] != '\0') {
      *(undefined1 *)(param_1 + 6) = 0;
      if (1 < param_1[3]) {
        local_8 = param_1[5];
        local_4 = &local_9;
        _qsort_s((void *)*param_1,param_1[3],4,(_PtFuncCompare *)&LAB_102b77b0,&local_8);
      }
    }
    *(byte *)((int)param_1 + 0x2f) = *(byte *)((int)param_1 + 0x2f) & 0xfe;
    iVar1 = param_1[3];
    while (iVar1 = iVar1 + -1, 0 < iVar1) {
      if (*(short *)(*(int *)(*param_1 + iVar1 * 4) + 4) ==
          *(short *)(*(int *)(*param_1 + -4 + iVar1 * 4) + 4)) {
        uVar2 = FUN_102b8000();
        Warning("Duplicate attribute name %s encountered!\n",uVar2);
        iVar3 = (param_1[3] - iVar1) + -1;
        if (0 < iVar3) {
          _Dst = (void *)(*param_1 + iVar1 * 4);
          _memmove(_Dst,(void *)((int)_Dst + 4),iVar3 * 4);
        }
        param_1[3] = param_1[3] + -1;
      }
    }
  }
  return;
}



void __thiscall FUN_102b79d0(int param_1,char param_2)

{
  char *pcVar1;
  
  if (param_2 != '\0') {
    *(char *)(param_1 + 0x2e) = *(char *)(param_1 + 0x2e) + '\x01';
    return;
  }
  pcVar1 = (char *)(param_1 + 0x2e);
  *pcVar1 = *pcVar1 + -1;
  if (*pcVar1 == '\0') {
    FUN_102b7900();
  }
  return;
}



bool FUN_102b79f0(undefined1 *param_1)

{
  int iVar1;
  undefined1 local_c [12];
  
  FUN_102b7900();
  FUN_102b7fa0(param_1);
  param_1 = local_c;
  iVar1 = FUN_102b77e0(&param_1);
  thunk_FUN_102b9280();
  return -1 < iVar1;
}



undefined4 __thiscall FUN_102b7a40(int *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 local_c [12];
  
  FUN_102b7900();
  FUN_102b7fa0(param_2);
  param_2 = local_c;
  iVar1 = FUN_102b77e0(&param_2);
  thunk_FUN_102b9280();
  if (iVar1 < 0) {
    return 0;
  }
  return *(undefined4 *)(*param_1 + iVar1 * 4);
}



void FUN_102b7aa0(int param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *_Dst;
  int local_3c [3];
  int local_30 [2];
  int local_28;
  
  iVar5 = param_2[2];
  do {
    if (iVar5 == 0) {
      return;
    }
    _Dst = (undefined4 *)(param_2[3] + param_1);
    if (param_2[7] == 0) {
      if ((0xd < param_2[2] - 0xf) && (param_2[2] != 6)) {
        FUN_102b7fa0(0);
        piVar3 = (int *)FUN_102b7a40(*param_2);
        if (piVar3 == (int *)0x0) {
          pcVar2 = (char *)param_2[1];
          if (pcVar2 != (char *)0x0) {
            pcVar4 = pcVar2;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            iVar5 = (int)pcVar4 - (int)(pcVar2 + 1);
            if (iVar5 == 0) {
              iVar5 = 1;
            }
            FUN_102cc8d0(pcVar2,iVar5,9);
            FUN_102b9440(param_2[2],local_30);
            piVar3 = local_3c;
            if ((-1 < local_28) && (local_30[0] != 0)) {
              (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_30[0]);
            }
            goto LAB_102b7b74;
          }
        }
        else {
LAB_102b7b74:
          iVar5 = *piVar3;
          if (param_2[2] == iVar5) {
            if (iVar5 == 5) {
              uVar6 = FUN_102c9f30();
              FUN_102c53f0(_Dst,uVar6,param_2[4]);
            }
            else if ((iVar5 == 3) && (param_2[4] == 0x10)) {
              *_Dst = *(undefined4 *)piVar3[2];
              _Dst[1] = *(undefined4 *)piVar3[2];
              _Dst[2] = *(undefined4 *)piVar3[2];
              _Dst[3] = *(undefined4 *)piVar3[2];
            }
            else {
              _memcpy(_Dst,(void *)piVar3[2],param_2[4]);
            }
          }
          else {
            Warning("CDmxElement::UnpackIntoStructure: Mismatched attribute type in attribute \"%s\"!\n"
                    ,*param_2);
          }
        }
        thunk_FUN_102b9280();
      }
    }
    else {
      FUN_102b7aa0(_Dst,param_2[7]);
    }
    iVar5 = param_2[10];
    param_2 = param_2 + 8;
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __fastcall FUN_102b7c10(int *param_1)

{
  if (*param_1 == 5) {
    return (undefined4 *)param_1[2];
  }
  if ((_DAT_1056ca08 & 1) == 0) {
    _DAT_1056ca08 = _DAT_1056ca08 | 1;
    FUN_102ca400();
    _atexit((_func_4879 *)&LAB_1036c040);
  }
  FUN_102c9fe0(0);
  return &DAT_1056c9f8;
}



undefined4 * __thiscall FUN_102b7c60(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uStack_4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0xffff;
  uStack_4 = param_1;
  CThreadSpinRWLock::LockForWrite((CThreadSpinRWLock *)&DAT_1056ca70);
  FUN_102cb450((int)&uStack_4 + 2,param_2);
  CThreadSpinRWLock::UnlockWrite((CThreadSpinRWLock *)&DAT_1056ca70);
  *(undefined2 *)(param_1 + 0xb) = uStack_4._2_2_;
  *(byte *)((int)param_1 + 0x2f) = *(byte *)((int)param_1 + 0x2f) & 0xfc;
  *(undefined1 *)((int)param_1 + 0x2e) = 0;
  FUN_102cee70(param_1 + 7);
  return param_1;
}



void __thiscall FUN_102b7cd0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *local_8;
  int local_4;
  
  if ((*(byte *)((int)param_1 + 0x2f) & 2) == 0) {
    *(byte *)((int)param_1 + 0x2f) = *(byte *)((int)param_1 + 0x2f) | 2;
    local_8 = param_1;
    FUN_100608e0(*(undefined4 *)(param_2 + 0xc),&local_8);
    local_4 = param_1[3];
    local_8 = (int *)0x0;
    if (0 < local_4) {
      do {
        piVar2 = *(int **)(*param_1 + (int)local_8 * 4);
        iVar1 = *piVar2;
        if (iVar1 == 1) {
          if (*(int *)piVar2[2] != 0) {
            FUN_102b7cd0(param_2);
          }
        }
        else if (iVar1 == 0xf) {
          piVar2 = (int *)FUN_1024d2b0();
          iVar1 = piVar2[3];
          iVar3 = 0;
          if (0 < iVar1) {
            do {
              if (*(int *)(*piVar2 + iVar3 * 4) != 0) {
                FUN_102b7cd0(param_2);
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < iVar1);
          }
        }
        local_8 = (int *)((int)local_8 + 1);
      } while ((int)local_8 < local_4);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * FUN_102b7d90(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_102b7a40(param_1);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_102b7c10();
    return puVar2;
  }
  if ((_DAT_1056ca1c & 1) == 0) {
    _DAT_1056ca1c = _DAT_1056ca1c | 1;
    FUN_102ca400();
    _atexit((_func_4879 *)&LAB_1036c080);
  }
  FUN_102c9fe0(0);
  return &DAT_1056ca0c;
}



void FUN_102b7df0(void)

{
  FUN_102b7d90(&DAT_103862b0);
  FUN_102c9f30();
  return;
}



undefined4 __thiscall FUN_102b7e10(int *param_1,undefined1 *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_c [12];
  
  FUN_102b7900();
  uVar3 = param_2;
  FUN_102b7fa0(param_2);
  param_2 = local_c;
  iVar2 = FUN_102b77e0(&param_2);
  thunk_FUN_102b9280();
  if (-1 < iVar2) {
    return *(undefined4 *)(*param_1 + iVar2 * 4);
  }
  *(char *)((int)param_1 + 0x2e) = *(char *)((int)param_1 + 0x2e) + '\x01';
  *(byte *)((int)param_1 + 0x2f) = *(byte *)((int)param_1 + 0x2f) | 1;
  iVar2 = FUN_102b6470(0xc);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102b7fa0(uVar3);
  }
  param_2 = (undefined1 *)uVar3;
  FUN_102b7890(&param_2);
  pcVar1 = (char *)((int)param_1 + 0x2e);
  *pcVar1 = *pcVar1 + -1;
  if (*pcVar1 == '\0') {
    FUN_102b7900();
  }
  return uVar3;
}



void FUN_102b7eb0(void)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  int local_14 [5];
  
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  FUN_102b7cd0(local_14);
  iVar3 = local_14[3];
  local_1c = 0;
  iVar4 = local_14[0];
  if (0 < local_14[3]) {
    do {
      piVar2 = *(int **)(iVar4 + local_1c * 4);
      if (piVar2 != (int *)0x0) {
        *(char *)((int)piVar2 + 0x2e) = *(char *)((int)piVar2 + 0x2e) + '\x01';
        iVar4 = piVar2[3];
        iVar5 = 0;
        if (0 < iVar4) {
          do {
            if (*(int *)(*piVar2 + iVar5 * 4) != 0) {
              thunk_FUN_102b9280();
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar4);
        }
        *(byte *)((int)piVar2 + 0x2f) = *(byte *)((int)piVar2 + 0x2f) & 0xfe;
        piVar2[3] = 0;
        pcVar1 = (char *)((int)piVar2 + 0x2e);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          FUN_102b7900();
        }
        FUN_101499e0();
        iVar4 = local_14[0];
      }
      local_1c = local_1c + 1;
    } while (local_1c < iVar3);
  }
  local_14[3] = 0;
  if (-1 < local_14[2]) {
    if (iVar4 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar4);
      iVar4 = 0;
      local_14[0] = 0;
    }
    local_14[1] = 0;
  }
  if ((-1 < local_14[2]) && (iVar4 != 0)) {
    local_14[4] = iVar4;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar4);
  }
  return;
}



undefined4 * __thiscall FUN_102b7fa0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uStack_4;
  
  *(undefined2 *)(param_1 + 1) = 0xffff;
  uStack_4 = param_1;
  CThreadSpinRWLock::LockForWrite((CThreadSpinRWLock *)&DAT_1056cad0);
  FUN_102cb450((int)&uStack_4 + 2,param_2);
  CThreadSpinRWLock::UnlockWrite((CThreadSpinRWLock *)&DAT_1056cad0);
  *(undefined2 *)(param_1 + 1) = uStack_4._2_2_;
  *param_1 = 0;
  param_1[2] = 0;
  return param_1;
}



undefined4 __fastcall FUN_102b8000(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined2 *)(param_1 + 4);
  CThreadSpinRWLock::LockForRead((CThreadSpinRWLock *)&DAT_1056cad0);
  uVar2 = FUN_102caa20(uVar1);
  CThreadSpinRWLock::UnlockRead((CThreadSpinRWLock *)&DAT_1056cad0);
  return uVar2;
}



void FUN_102b8040(int param_1)

{
  if (param_1 != 0) {
    FUN_102ca2c0(0,0);
  }
  return;
}



void __thiscall FUN_102b8060(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  if (param_1[2] < 0) {
    param_1[4] = *param_1;
    return;
  }
  param_1[1] = param_2;
  if (*param_1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_2);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



void __thiscall FUN_102b80c0(int *param_1,int param_2)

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
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 8);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 8);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



void __thiscall FUN_102b8130(int *param_1,int param_2)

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
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 0xc);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 0xc);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



void __thiscall FUN_102b8190(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  if (-1 < param_1[2]) {
    param_1[1] = param_2;
    if (*param_1 == 0) {
      iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 << 6);
      *param_1 = iVar1;
      param_1[4] = iVar1;
      return;
    }
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_2 << 6);
    *param_1 = iVar1;
  }
  param_1[4] = *param_1;
  return;
}



void __thiscall FUN_102b81f0(int *param_1,int param_2)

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
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 4);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 4);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



void FUN_102b8260(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  return;
}



int __thiscall FUN_102b8280(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102f4740((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x10);
    _memmove((void *)((int)_Src + 0x10),_Src,iVar1 * 0x10);
  }
  puVar2 = (undefined4 *)(param_2 * 0x10 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
    puVar2[2] = param_3[2];
    puVar2[3] = param_3[3];
  }
  return param_2;
}



int __thiscall FUN_102b8300(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102f4740((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x10);
    _memmove((void *)((int)_Src + 0x10),_Src,iVar1 * 0x10);
  }
  if (param_2 * 0x10 + *param_1 != 0) {
    FUN_102ca300(param_3);
  }
  return param_2;
}



int __thiscall FUN_102b8370(int *param_1,int param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10227a50((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 4);
    _memmove((void *)((int)_Src + 4),_Src,iVar2 * 4);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  return param_2;
}



int __thiscall FUN_102b83e0(int *param_1,int param_2)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102f4740((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x10);
    _memmove((void *)((int)_Src + 0x10),_Src,iVar1 * 0x10);
  }
  if (param_2 * 0x10 + *param_1 != 0) {
    FUN_102ca2c0(0,0);
  }
  return param_2;
}



int __thiscall FUN_102b8450(int *param_1,int param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10227a50((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 4);
    _memmove((void *)((int)_Src + 4),_Src,iVar2 * 4);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x80000000;
  }
  return param_2;
}



void __fastcall FUN_102b84c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1[3] + -1;
  if (-1 < iVar3) {
    iVar1 = iVar3 * 0x10;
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
      iVar1 = iVar1 + -0x10;
    } while (-1 < iVar3);
  }
  param_1[3] = 0;
  return;
}



bool FUN_102b8520(int param_1,int *param_2)

{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = param_2;
  iVar7 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102cc2f0();
    cVar4 = *(char *)(param_1 + 0x14);
    while( true ) {
      if (cVar4 != '\0') {
        return true;
      }
      iVar7 = piVar2[3];
      if (piVar2[1] < iVar7 + 1) {
        FUN_10227a50((iVar7 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      iVar6 = (piVar2[3] - iVar7) + -1;
      piVar2[4] = *piVar2;
      if (0 < iVar6) {
        pvVar1 = (void *)(*piVar2 + iVar7 * 4);
        _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar6 * 4);
      }
      cVar4 = FUN_102cf690(param_1,*piVar2 + iVar7 * 4);
      if (cVar4 == '\0') break;
      FUN_102cc2f0();
      cVar4 = *(char *)(param_1 + 0x14);
    }
    return false;
  }
  FUN_10064720(&param_2);
  piVar3 = param_2;
  if ((param_2 != (int *)0x0) && (FUN_102b81f0(param_2), 0 < (int)piVar3)) {
    do {
      iVar6 = piVar2[3];
      if (piVar2[1] < iVar6 + 1) {
        FUN_10227a50((iVar6 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      iVar5 = (piVar2[3] - iVar6) + -1;
      piVar2[4] = *piVar2;
      if (0 < iVar5) {
        pvVar1 = (void *)(*piVar2 + iVar6 * 4);
        _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar5 * 4);
      }
      cVar4 = FUN_102cf690(param_1,*piVar2 + iVar7 * 4);
      if (cVar4 == '\0') {
        return false;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_2);
  }
  return *(char *)(param_1 + 0x14) == '\0';
}



bool FUN_102b8660(int param_1,int *param_2)

{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = param_2;
  iVar7 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102cc2f0();
    cVar4 = *(char *)(param_1 + 0x14);
    while( true ) {
      if (cVar4 != '\0') {
        return true;
      }
      iVar7 = piVar2[3];
      if (piVar2[1] < iVar7 + 1) {
        FUN_10227a50((iVar7 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      iVar6 = (piVar2[3] - iVar7) + -1;
      piVar2[4] = *piVar2;
      if (0 < iVar6) {
        pvVar1 = (void *)(*piVar2 + iVar7 * 4);
        _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar6 * 4);
      }
      cVar4 = FUN_102cf3f0(param_1,*piVar2 + iVar7 * 4);
      if (cVar4 == '\0') break;
      FUN_102cc2f0();
      cVar4 = *(char *)(param_1 + 0x14);
    }
    return false;
  }
  FUN_10064720(&param_2);
  piVar3 = param_2;
  if ((param_2 != (int *)0x0) && (FUN_102b81f0(param_2), 0 < (int)piVar3)) {
    do {
      iVar6 = piVar2[3];
      if (piVar2[1] < iVar6 + 1) {
        FUN_10227a50((iVar6 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      iVar5 = (piVar2[3] - iVar6) + -1;
      piVar2[4] = *piVar2;
      if (0 < iVar5) {
        pvVar1 = (void *)(*piVar2 + iVar6 * 4);
        _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar5 * 4);
      }
      cVar4 = FUN_102cf3f0(param_1,*piVar2 + iVar7 * 4);
      if (cVar4 == '\0') {
        return false;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_2);
  }
  return *(char *)(param_1 + 0x14) == '\0';
}



bool FUN_102b87a0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  size_t sVar5;
  void *pvVar6;
  int iVar7;
  
  piVar2 = param_2;
  iVar7 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102cc2f0();
    cVar4 = *(char *)(param_1 + 0x14);
    while( true ) {
      if (cVar4 != '\0') {
        return true;
      }
      iVar7 = piVar2[3];
      if (piVar2[1] < iVar7 + 1) {
        FUN_10022390((iVar7 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      sVar5 = (piVar2[3] - iVar7) - 1;
      piVar2[4] = *piVar2;
      if (0 < (int)sVar5) {
        pvVar6 = (void *)(*piVar2 + iVar7);
        _memmove((void *)((int)pvVar6 + 1),pvVar6,sVar5);
      }
      cVar4 = FUN_102cf620(param_1,*piVar2 + iVar7);
      if (cVar4 == '\0') break;
      FUN_102cc2f0();
      cVar4 = *(char *)(param_1 + 0x14);
    }
    return false;
  }
  FUN_10064720(&param_2);
  piVar3 = param_2;
  if ((param_2 != (int *)0x0) && (FUN_102b8060(param_2), 0 < (int)piVar3)) {
    do {
      iVar1 = piVar2[3];
      if (piVar2[1] < iVar1 + 1) {
        FUN_10022390((iVar1 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      sVar5 = (piVar2[3] - iVar1) - 1;
      piVar2[4] = *piVar2;
      if (0 < (int)sVar5) {
        pvVar6 = (void *)(*piVar2 + iVar1);
        _memmove((void *)((int)pvVar6 + 1),pvVar6,sVar5);
      }
      cVar4 = FUN_102cf620(param_1,*piVar2 + iVar7);
      if (cVar4 == '\0') {
        return false;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_2);
  }
  return *(char *)(param_1 + 0x14) == '\0';
}



bool FUN_102b88d0(int param_1,int *param_2)

{
  char cVar1;
  void *_Src;
  int iVar2;
  int iVar3;
  int local_4;
  
  FUN_102b84c0();
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_10064720(&local_4);
    if (local_4 != 0) {
      FUN_100a5a10(local_4);
      iVar2 = 0;
      if (0 < local_4) {
        iVar3 = 0;
        do {
          FUN_102b83e0(param_2[3]);
          cVar1 = FUN_102cf920(param_1,*param_2 + iVar3);
          if (cVar1 == '\0') {
            return false;
          }
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + 0x10;
        } while (iVar2 < local_4);
      }
    }
    return *(char *)(param_1 + 0x14) == '\0';
  }
  FUN_102cc2f0();
  cVar1 = *(char *)(param_1 + 0x14);
  while( true ) {
    if (cVar1 != '\0') {
      return true;
    }
    iVar2 = param_2[3];
    if (param_2[1] < iVar2 + 1) {
      FUN_102f4740((iVar2 - param_2[1]) + 1);
    }
    param_2[3] = param_2[3] + 1;
    iVar3 = (param_2[3] - iVar2) + -1;
    param_2[4] = *param_2;
    if (0 < iVar3) {
      _Src = (void *)(*param_2 + iVar2 * 0x10);
      _memmove((void *)((int)_Src + 0x10),_Src,iVar3 * 0x10);
    }
    if (*param_2 + iVar2 * 0x10 != 0) {
      FUN_102ca2c0(0,0);
    }
    cVar1 = FUN_102cf920(param_1,*param_2 + iVar2 * 0x10);
    if (cVar1 == '\0') break;
    FUN_102cc2f0();
    cVar1 = *(char *)(param_1 + 0x14);
  }
  return false;
}



bool FUN_102b89f0(int param_1,int *param_2)

{
  void *_Src;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  piVar1 = param_2;
  iVar6 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_10064720(&param_2);
    piVar2 = param_2;
    if ((param_2 != (int *)0x0) && (FUN_102b81f0(param_2), 0 < (int)piVar2)) {
      do {
        FUN_102b8450(piVar1[3]);
        cVar3 = FUN_102cfaf0(param_1,*piVar1 + iVar6 * 4);
        if (cVar3 == '\0') {
          return false;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)piVar2);
    }
    return *(char *)(param_1 + 0x14) == '\0';
  }
  FUN_102cc2f0();
  cVar3 = *(char *)(param_1 + 0x14);
  while( true ) {
    if (cVar3 != '\0') {
      return true;
    }
    iVar6 = piVar1[3];
    if (piVar1[1] < iVar6 + 1) {
      FUN_10227a50((iVar6 - piVar1[1]) + 1);
    }
    piVar1[3] = piVar1[3] + 1;
    iVar4 = (piVar1[3] - iVar6) + -1;
    piVar1[4] = *piVar1;
    if (0 < iVar4) {
      _Src = (void *)(*piVar1 + iVar6 * 4);
      _memmove((void *)((int)_Src + 4),_Src,iVar4 * 4);
    }
    puVar5 = (undefined4 *)(*piVar1 + iVar6 * 4);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0x80000000;
    }
    cVar3 = FUN_102cfaf0(param_1,*piVar1 + iVar6 * 4);
    if (cVar3 == '\0') break;
    FUN_102cc2f0();
    cVar3 = *(char *)(param_1 + 0x14);
  }
  return false;
}



bool FUN_102b8b00(int param_1,int *param_2)

{
  void *_Src;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  piVar1 = param_2;
  iVar6 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_10064720(&param_2);
    piVar2 = param_2;
    if ((param_2 != (int *)0x0) && (FUN_102b81f0(param_2), 0 < (int)piVar2)) {
      do {
        FUN_102b8370(piVar1[3]);
        cVar3 = FUN_102cf6e0(param_1,*piVar1 + iVar6 * 4);
        if (cVar3 == '\0') {
          return false;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)piVar2);
    }
    return *(char *)(param_1 + 0x14) == '\0';
  }
  FUN_102cc2f0();
  cVar3 = *(char *)(param_1 + 0x14);
  while( true ) {
    if (cVar3 != '\0') {
      return true;
    }
    iVar6 = piVar1[3];
    if (piVar1[1] < iVar6 + 1) {
      FUN_10227a50((iVar6 - piVar1[1]) + 1);
    }
    piVar1[3] = piVar1[3] + 1;
    iVar4 = (piVar1[3] - iVar6) + -1;
    piVar1[4] = *piVar1;
    if (0 < iVar4) {
      _Src = (void *)(*piVar1 + iVar6 * 4);
      _memmove((void *)((int)_Src + 4),_Src,iVar4 * 4);
    }
    puVar5 = (undefined4 *)(*piVar1 + iVar6 * 4);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
    }
    cVar3 = FUN_102cf6e0(param_1,*piVar1 + iVar6 * 4);
    if (cVar3 == '\0') break;
    FUN_102cc2f0();
    cVar3 = *(char *)(param_1 + 0x14);
  }
  return false;
}



bool FUN_102b8c10(int param_1,int *param_2)

{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = param_2;
  iVar7 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102cc2f0();
    cVar4 = *(char *)(param_1 + 0x14);
    while( true ) {
      if (cVar4 != '\0') {
        return true;
      }
      iVar7 = piVar2[3];
      if (piVar2[1] < iVar7 + 1) {
        FUN_100a4d60((iVar7 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      iVar6 = (piVar2[3] - iVar7) + -1;
      piVar2[4] = *piVar2;
      if (0 < iVar6) {
        pvVar1 = (void *)(*piVar2 + iVar7 * 8);
        _memmove((void *)((int)pvVar1 + 8),pvVar1,iVar6 * 8);
      }
      cVar4 = FUN_102cf450(param_1,*piVar2 + iVar7 * 8);
      if (cVar4 == '\0') break;
      FUN_102cc2f0();
      cVar4 = *(char *)(param_1 + 0x14);
    }
    return false;
  }
  FUN_10064720(&param_2);
  piVar3 = param_2;
  if ((param_2 != (int *)0x0) && (FUN_102b80c0(param_2), 0 < (int)piVar3)) {
    do {
      iVar6 = piVar2[3];
      if (piVar2[1] < iVar6 + 1) {
        FUN_100a4d60((iVar6 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      iVar5 = (piVar2[3] - iVar6) + -1;
      piVar2[4] = *piVar2;
      if (0 < iVar5) {
        pvVar1 = (void *)(*piVar2 + iVar6 * 8);
        _memmove((void *)((int)pvVar1 + 8),pvVar1,iVar5 * 8);
      }
      cVar4 = FUN_102cf450(param_1,*piVar2 + iVar7 * 8);
      if (cVar4 == '\0') {
        return false;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_2);
  }
  return *(char *)(param_1 + 0x14) == '\0';
}



bool FUN_102b8d50(int param_1,int *param_2)

{
  void *_Src;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = param_2;
  iVar4 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_10064720(&param_2);
    piVar2 = param_2;
    if ((param_2 != (int *)0x0) && (FUN_102b8130(param_2), 0 < (int)piVar2)) {
      iVar5 = 0;
      do {
        FUN_100c9b20(piVar1[3]);
        cVar3 = FUN_102cf4d0(param_1,*piVar1 + iVar5);
        if (cVar3 == '\0') {
          return false;
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar4 < (int)piVar2);
    }
    return *(char *)(param_1 + 0x14) == '\0';
  }
  FUN_102cc2f0();
  cVar3 = *(char *)(param_1 + 0x14);
  while( true ) {
    if (cVar3 != '\0') {
      return true;
    }
    iVar4 = piVar1[3];
    if (piVar1[1] < iVar4 + 1) {
      FUN_102fe810((iVar4 - piVar1[1]) + 1);
    }
    piVar1[3] = piVar1[3] + 1;
    iVar5 = (piVar1[3] - iVar4) + -1;
    piVar1[4] = *piVar1;
    if (0 < iVar5) {
      _Src = (void *)(*piVar1 + iVar4 * 0xc);
      _memmove((void *)((int)_Src + 0xc),_Src,iVar5 * 0xc);
    }
    cVar3 = FUN_102cf4d0(param_1,*piVar1 + iVar4 * 0xc);
    if (cVar3 == '\0') break;
    FUN_102cc2f0();
    cVar3 = *(char *)(param_1 + 0x14);
  }
  return false;
}



bool FUN_102b8e60(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  
  piVar2 = param_2;
  iVar7 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102cc2f0();
    cVar4 = *(char *)(param_1 + 0x14);
    while( true ) {
      if (cVar4 != '\0') {
        return true;
      }
      iVar7 = piVar2[3];
      if (piVar2[1] < iVar7 + 1) {
        FUN_102f4740((iVar7 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      iVar8 = (piVar2[3] - iVar7) + -1;
      piVar2[4] = *piVar2;
      if (0 < iVar8) {
        pvVar6 = (void *)(*piVar2 + iVar7 * 0x10);
        _memmove((void *)((int)pvVar6 + 0x10),pvVar6,iVar8 * 0x10);
      }
      cVar4 = FUN_102cf570(param_1,iVar7 * 0x10 + *piVar2);
      if (cVar4 == '\0') break;
      FUN_102cc2f0();
      cVar4 = *(char *)(param_1 + 0x14);
    }
    return false;
  }
  FUN_10064720(&param_2);
  piVar3 = param_2;
  if ((param_2 != (int *)0x0) && (FUN_100a5a10(param_2), 0 < (int)piVar3)) {
    iVar8 = 0;
    do {
      iVar1 = piVar2[3];
      if (piVar2[1] < iVar1 + 1) {
        FUN_102f4740((iVar1 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      iVar5 = (piVar2[3] - iVar1) + -1;
      piVar2[4] = *piVar2;
      if (0 < iVar5) {
        pvVar6 = (void *)(*piVar2 + iVar1 * 0x10);
        _memmove((void *)((int)pvVar6 + 0x10),pvVar6,iVar5 * 0x10);
      }
      cVar4 = FUN_102cf570(param_1,*piVar2 + iVar8);
      if (cVar4 == '\0') {
        return false;
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x10;
    } while (iVar7 < (int)param_2);
  }
  return *(char *)(param_1 + 0x14) == '\0';
}



bool FUN_102b8fb0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  
  piVar2 = param_2;
  iVar7 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102cc2f0();
    cVar4 = *(char *)(param_1 + 0x14);
    while( true ) {
      if (cVar4 != '\0') {
        return true;
      }
      iVar7 = piVar2[3];
      if (piVar2[1] < iVar7 + 1) {
        FUN_1008bba0((iVar7 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      iVar8 = (piVar2[3] - iVar7) + -1;
      piVar2[4] = *piVar2;
      if (0 < iVar8) {
        pvVar6 = (void *)(*piVar2 + iVar7 * 0x40);
        _memmove((void *)((int)pvVar6 + 0x40),pvVar6,iVar8 * 0x40);
      }
      cVar4 = FUN_102cf320(param_1,iVar7 * 0x40 + *piVar2);
      if (cVar4 == '\0') break;
      FUN_102cc2f0();
      cVar4 = *(char *)(param_1 + 0x14);
    }
    return false;
  }
  FUN_10064720(&param_2);
  piVar3 = param_2;
  if ((param_2 != (int *)0x0) && (FUN_102b8190(param_2), 0 < (int)piVar3)) {
    iVar8 = 0;
    do {
      iVar1 = piVar2[3];
      if (piVar2[1] < iVar1 + 1) {
        FUN_1008bba0((iVar1 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      iVar5 = (piVar2[3] - iVar1) + -1;
      piVar2[4] = *piVar2;
      if (0 < iVar5) {
        pvVar6 = (void *)(*piVar2 + iVar1 * 0x40);
        _memmove((void *)((int)pvVar6 + 0x40),pvVar6,iVar5 * 0x40);
      }
      cVar4 = FUN_102cf320(param_1,*piVar2 + iVar8);
      if (cVar4 == '\0') {
        return false;
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x40;
    } while (iVar7 < (int)param_2);
  }
  return *(char *)(param_1 + 0x14) == '\0';
}



void __fastcall FUN_102b9100(int *param_1)

{
  int iVar1;
  
  FUN_102b84c0();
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



bool FUN_102b9160(int param_1,int *param_2)

{
  char cVar1;
  void *_Src;
  int iVar2;
  int iVar3;
  int local_4;
  
  FUN_102b84c0();
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_10064720(&local_4);
    if (local_4 != 0) {
      FUN_100a5a10(local_4);
      iVar2 = 0;
      if (0 < local_4) {
        iVar3 = 0;
        do {
          FUN_1013a1b0(param_2[3]);
          cVar1 = FUN_102cf3a0(param_1,*param_2 + iVar3);
          if (cVar1 == '\0') {
            return false;
          }
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + 0x10;
        } while (iVar2 < local_4);
      }
    }
    return *(char *)(param_1 + 0x14) == '\0';
  }
  FUN_102cc2f0();
  cVar1 = *(char *)(param_1 + 0x14);
  while( true ) {
    if (cVar1 != '\0') {
      return true;
    }
    iVar2 = param_2[3];
    if (param_2[1] < iVar2 + 1) {
      FUN_102f4740((iVar2 - param_2[1]) + 1);
    }
    param_2[3] = param_2[3] + 1;
    iVar3 = (param_2[3] - iVar2) + -1;
    param_2[4] = *param_2;
    if (0 < iVar3) {
      _Src = (void *)(*param_2 + iVar2 * 0x10);
      _memmove((void *)((int)_Src + 0x10),_Src,iVar3 * 0x10);
    }
    if (*param_2 + iVar2 * 0x10 != 0) {
      FUN_102ca400();
    }
    cVar1 = FUN_102cf3a0(param_1,*param_2 + iVar2 * 0x10);
    if (cVar1 == '\0') break;
    FUN_102cc2f0();
    cVar1 = *(char *)(param_1 + 0x14);
  }
  return false;
}



void __fastcall FUN_102b9280(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (iVar1 - 0xfU < 0xe) {
      switch(iVar1) {
      case 0xf:
        FUN_101499e0();
        break;
      case 0x10:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x11:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x12:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x13:
        FUN_102b9100();
        *param_1 = 0;
        return;
      case 0x14:
        FUN_102b9100();
        *param_1 = 0;
        return;
      case 0x15:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x16:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x17:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x18:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x19:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x1a:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x1b:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x1c:
        FUN_101499e0();
        *param_1 = 0;
        return;
      }
    }
    else {
      if (iVar1 == 5) {
        FUN_100f7260(param_1[2]);
        *param_1 = 0;
        return;
      }
      if (iVar1 == 6) {
        FUN_100f7260(param_1[2]);
        *param_1 = 0;
        return;
      }
    }
    *param_1 = 0;
  }
  return;
}



void __fastcall thunk_FUN_102b9280(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (iVar1 - 0xfU < 0xe) {
      switch(iVar1) {
      case 0xf:
        FUN_101499e0();
        break;
      case 0x10:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x11:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x12:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x13:
        FUN_102b9100();
        *param_1 = 0;
        return;
      case 0x14:
        FUN_102b9100();
        *param_1 = 0;
        return;
      case 0x15:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x16:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x17:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x18:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x19:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x1a:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x1b:
        FUN_101499e0();
        *param_1 = 0;
        return;
      case 0x1c:
        FUN_101499e0();
        *param_1 = 0;
        return;
      }
    }
    else {
      if (iVar1 == 5) {
        FUN_100f7260(param_1[2]);
        *param_1 = 0;
        return;
      }
      if (iVar1 == 6) {
        FUN_100f7260(param_1[2]);
        *param_1 = 0;
        return;
      }
    }
    *param_1 = 0;
  }
  return;
}



void __thiscall FUN_102b9410(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_102b9280();
  *param_1 = param_2;
  iVar1 = FUN_102b6470(*(undefined4 *)(&DAT_104d4c68 + param_2 * 4));
  param_1[2] = iVar1;
  return;
}



uint __thiscall FUN_102b9440(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  FUN_102b9280();
  *param_1 = param_2;
  puVar1 = (undefined4 *)FUN_102b6470(*(undefined4 *)(&DAT_104d4c68 + param_2 * 4));
  param_1[2] = (int)puVar1;
  switch(param_2) {
  case 2:
    uVar2 = FUN_102cf690(param_3,puVar1);
    return uVar2;
  case 3:
    uVar2 = FUN_102cf3f0(param_3,puVar1);
    return uVar2;
  case 4:
    uVar2 = FUN_102cf620(param_3,puVar1);
    return uVar2;
  case 5:
    if (puVar1 != (undefined4 *)0x0) {
      FUN_102ca400();
    }
    break;
  case 6:
    FUN_102b8040(puVar1);
    uVar2 = FUN_102cf920(param_3,param_1[2]);
    return uVar2;
  case 7:
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x80000000;
    }
    uVar2 = FUN_102cfaf0(param_3,param_1[2]);
    return uVar2;
  case 8:
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    uVar2 = FUN_102cf6e0(param_3,param_1[2]);
    return uVar2;
  case 9:
    uVar2 = FUN_102cf450(param_3,puVar1);
    return uVar2;
  case 10:
    uVar2 = FUN_102cf4d0(param_3,puVar1);
    return uVar2;
  case 0xb:
    uVar2 = FUN_102cf570(param_3,puVar1);
    return uVar2;
  case 0xc:
    uVar2 = FUN_102cf4d0(param_3,puVar1);
    return uVar2;
  case 0xd:
    uVar2 = FUN_102cf570(param_3,puVar1);
    return uVar2;
  case 0xe:
    uVar2 = FUN_102cf320(param_3,puVar1);
    return uVar2;
  default:
    return (uint)puVar1 & 0xffffff00;
  case 0x10:
    FUN_102b8260(puVar1);
    uVar2 = FUN_102b8520(param_3,param_1[2]);
    return uVar2;
  case 0x11:
    FUN_102b8260(puVar1);
    uVar2 = FUN_102b8660(param_3,param_1[2]);
    return uVar2;
  case 0x12:
    FUN_102b8260(puVar1);
    uVar2 = FUN_102b87a0(param_3,param_1[2]);
    return uVar2;
  case 0x13:
    FUN_102b8260(puVar1);
    uVar2 = FUN_102b9160(param_3,param_1[2]);
    return uVar2;
  case 0x14:
    FUN_102b8260(puVar1);
    uVar2 = FUN_102b88d0(param_3,param_1[2]);
    return uVar2;
  case 0x15:
    FUN_102b8260(puVar1);
    uVar2 = FUN_102b89f0(param_3,param_1[2]);
    return uVar2;
  case 0x16:
    FUN_102b8260(puVar1);
    uVar2 = FUN_102b8b00(param_3,param_1[2]);
    return uVar2;
  case 0x17:
    FUN_102b8260(puVar1);
    uVar2 = FUN_102b8c10(param_3,param_1[2]);
    return uVar2;
  case 0x18:
    FUN_102b8260(puVar1);
    uVar2 = FUN_102b8d50(param_3,param_1[2]);
    return uVar2;
  case 0x19:
    FUN_102b8260(puVar1);
    uVar2 = FUN_102b8e60(param_3,param_1[2]);
    return uVar2;
  case 0x1a:
    FUN_102b8260(puVar1);
    uVar2 = FUN_102b8d50(param_3,param_1[2]);
    return uVar2;
  case 0x1b:
    FUN_102b8260(puVar1);
    uVar2 = FUN_102b8e60(param_3,param_1[2]);
    return uVar2;
  case 0x1c:
    FUN_102b8260(puVar1);
    uVar2 = FUN_102b8fb0(param_3,param_1[2]);
    return uVar2;
  }
  uVar2 = FUN_102cf3a0(param_3,param_1[2]);
  return uVar2;
}



void __thiscall FUN_102b9780(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_102b9280();
  *param_1 = 5;
  iVar1 = FUN_102b6470(DAT_104d4c7c);
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    FUN_102ca400();
  }
  FUN_102c9fe0(param_2);
  return;
}



int __fastcall FUN_102b97c0(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x10) {
    FUN_102b9280();
    *param_1 = 0x10;
    puVar1 = (undefined4 *)FUN_102b6470(DAT_104d4ca8);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_102b9800(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x11) {
    FUN_102b9280();
    *param_1 = 0x11;
    puVar1 = (undefined4 *)FUN_102b6470(DAT_104d4cac);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_102b9840(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x12) {
    FUN_102b9280();
    *param_1 = 0x12;
    puVar1 = (undefined4 *)FUN_102b6470(DAT_104d4cb0);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_102b9880(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x13) {
    FUN_102b9280();
    *param_1 = 0x13;
    puVar1 = (undefined4 *)FUN_102b6470(DAT_104d4cb4);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_102b98c0(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x14) {
    FUN_102b9280();
    *param_1 = 0x14;
    puVar1 = (undefined4 *)FUN_102b6470(DAT_104d4cb8);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_102b9900(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x15) {
    FUN_102b9280();
    *param_1 = 0x15;
    puVar1 = (undefined4 *)FUN_102b6470(DAT_104d4cbc);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_102b9940(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x16) {
    FUN_102b9280();
    *param_1 = 0x16;
    puVar1 = (undefined4 *)FUN_102b6470(DAT_104d4cc0);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_102b9980(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x17) {
    FUN_102b9280();
    *param_1 = 0x17;
    puVar1 = (undefined4 *)FUN_102b6470(DAT_104d4cc4);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_102b99c0(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x18) {
    FUN_102b9280();
    *param_1 = 0x18;
    puVar1 = (undefined4 *)FUN_102b6470(DAT_104d4cc8);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_102b9a00(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x19) {
    FUN_102b9280();
    *param_1 = 0x19;
    puVar1 = (undefined4 *)FUN_102b6470(DAT_104d4ccc);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_102b9a40(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x1a) {
    FUN_102b9280();
    *param_1 = 0x1a;
    puVar1 = (undefined4 *)FUN_102b6470(DAT_104d4cd0);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_102b9a80(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x1b) {
    FUN_102b9280();
    *param_1 = 0x1b;
    puVar1 = (undefined4 *)FUN_102b6470(DAT_104d4cd4);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_102b9ac0(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x1c) {
    FUN_102b9280();
    *param_1 = 0x1c;
    puVar1 = (undefined4 *)FUN_102b6470(DAT_104d4cd8);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



char __thiscall FUN_102b9b00(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  iVar3 = param_2;
  if (0xd < param_2 - 0xfU) {
    return '\0';
  }
  bVar4 = *param_1 != param_2;
  if (bVar4) {
    FUN_102b9280();
    *param_1 = iVar3;
    iVar2 = FUN_102b6470(*(undefined4 *)(&DAT_104d4c68 + iVar3 * 4));
    param_1[2] = iVar2;
  }
  switch(iVar3 + -0x10) {
  case 0:
    break;
  case 1:
    if (bVar4) {
      FUN_102b8260(param_1[2]);
    }
    cVar1 = FUN_102cf3f0(param_3,&param_2);
    if (cVar1 != '\0') {
      iVar3 = FUN_102b9800();
      FUN_101d90a0(*(undefined4 *)(iVar3 + 0xc),&param_2);
    }
    return cVar1;
  case 2:
    if (bVar4) {
      FUN_102b8260(param_1[2]);
    }
    cVar1 = FUN_102cf620(param_3,&param_2);
    if (cVar1 != '\0') {
      iVar3 = FUN_102b9840();
      FUN_10301ed0(*(undefined4 *)(iVar3 + 0xc),&param_2);
    }
    return cVar1;
  case 3:
    if (bVar4) {
      FUN_102b8260(param_1[2]);
    }
    FUN_102ca400();
    cVar1 = FUN_102cf3a0(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_102b9880();
      FUN_100f5990(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    FUN_1000c030();
    return cVar1;
  case 4:
    if (bVar4) {
      FUN_102b8260(param_1[2]);
    }
    FUN_102ca2c0(0,0);
    cVar1 = FUN_102cf920(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_102b98c0();
      FUN_102b8300(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    FUN_1000c030();
    return cVar1;
  case 5:
    if (bVar4) {
      FUN_102b8260(param_1[2]);
    }
    param_2 = 0x80000000;
    cVar1 = FUN_102cfaf0(param_3,&param_2);
    if (cVar1 != '\0') {
      iVar3 = FUN_102b9900();
      FUN_100608e0(*(undefined4 *)(iVar3 + 0xc),&param_2);
    }
    return cVar1;
  case 6:
    if (bVar4) {
      FUN_102b8260(param_1[2]);
    }
    param_2 = 0;
    cVar1 = FUN_102cf6e0(param_3,&param_2);
    if (cVar1 != '\0') {
      iVar3 = FUN_102b9940();
      FUN_100608e0(*(undefined4 *)(iVar3 + 0xc),&param_2);
    }
    return cVar1;
  case 7:
    if (bVar4) {
      FUN_102b8260(param_1[2]);
    }
    cVar1 = FUN_102cf450(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_102b9980();
      FUN_1020efc0(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    return cVar1;
  case 8:
    if (bVar4) {
      FUN_102b8260(param_1[2]);
    }
    cVar1 = FUN_102cf4d0(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_102b99c0();
      FUN_10088e50(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    return cVar1;
  case 9:
    if (bVar4) {
      FUN_102b8260(param_1[2]);
    }
    cVar1 = FUN_102cf570(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_102b9a00();
      FUN_102b8280(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    return cVar1;
  case 10:
    if (bVar4) {
      FUN_102b8260(param_1[2]);
    }
    cVar1 = FUN_102cf4d0(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_102b9a40();
      FUN_10088e50(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    return cVar1;
  case 0xb:
    if (bVar4) {
      FUN_102b8260(param_1[2]);
    }
    cVar1 = FUN_102cf570(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_102b9a80();
      FUN_10223570(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    return cVar1;
  case 0xc:
    if (bVar4) {
      FUN_102b8260(param_1[2]);
    }
    cVar1 = FUN_102cf320(param_3,local_40);
    if (cVar1 != '\0') {
      iVar3 = FUN_102b9ac0();
      FUN_1008c690(*(undefined4 *)(iVar3 + 0xc),local_40);
    }
    return cVar1;
  default:
    return '\0';
  }
  if (bVar4) {
    FUN_102b8260(param_1[2]);
  }
  cVar1 = FUN_102cf690(param_3,&param_2);
  if (cVar1 != '\0') {
    iVar3 = FUN_102b97c0();
    FUN_100608e0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  }
  return cVar1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_102b9f90(int param_1,undefined4 param_2,undefined1 param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 local_1000 [2048];
  undefined1 local_800 [2044];
  undefined4 uStack_4;
  
  uStack_4 = 0x102b9f9a;
  FUN_102c54c0(local_1000,0x800,param_2,&param_3);
  FUN_102c5470(local_800,0x800,"%s(%d) : %s\n",*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x84),local_1000);
  Warning(local_800);
  if (0 < *(int *)(param_1 + 0x8c)) {
    iVar3 = 0;
    do {
      sVar1 = *(short *)(param_1 + iVar3 * 2);
      if (sVar1 != -1) {
        if (iVar3 < *(int *)(param_1 + 0x88)) {
          uVar2 = FUN_102caa20(sVar1);
          pcVar4 = "%s, ";
        }
        else {
          uVar2 = FUN_102caa20(sVar1);
          pcVar4 = "(*%s*), ";
        }
        Warning(pcVar4,uVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x8c));
  }
  Warning(&DAT_10372814);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102ba070(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc);
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      pcVar1 = (char *)FUN_102cbf20(1,iVar4);
      if (pcVar1 != (char *)0x0) {
        while (iVar2 = _isspace((int)*pcVar1), iVar2 != 0) {
          if (*pcVar1 == '\n') {
            _DAT_1056cbd4 = _DAT_1056cbd4 + 1;
          }
          iVar4 = iVar4 + 1;
          if ((iVar3 <= iVar4) || (pcVar1 = (char *)FUN_102cbf20(1,iVar4), pcVar1 == (char *)0x0))
          break;
        }
      }
      pcVar1 = (char *)FUN_102cbf20(2,iVar4);
      if ((iVar3 <= iVar4) || (((pcVar1 == (char *)0x0 || (*pcVar1 != '/')) || (pcVar1[1] != '/'))))
      break;
      iVar4 = iVar4 + 2;
      pcVar1 = (char *)FUN_102cbf20(1,iVar4);
      while (((pcVar1 != (char *)0x0 && (*pcVar1 != '\n')) && (iVar4 = iVar4 + 1, iVar4 < iVar3))) {
        pcVar1 = (char *)FUN_102cbf20(1,iVar4);
      }
      _DAT_1056cbd4 = _DAT_1056cbd4 + 1;
    } while (iVar4 < iVar3);
  }
  FUN_102cbf60(1,iVar4);
  return;
}



int * __thiscall FUN_102ba140(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_102cb450(&param_2,param_2);
  if (DAT_1056cbd8 < 0x40) {
    *(undefined2 *)((int)&DAT_1056cb50 + DAT_1056cbd8 * 2) = (undefined2)param_2;
  }
  if (DAT_1056cbdc <= DAT_1056cbd8) {
    DAT_1056cbdc = DAT_1056cbd8;
  }
  iVar1 = DAT_1056cbd8 + 1;
  *param_1 = DAT_1056cbd8;
  DAT_1056cbd8 = iVar1;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102ba1a0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_102ba070(param_1);
  if (((char)param_1[5] != '\0') || (param_1[3] == param_1[7])) {
    return 7;
  }
  iVar3 = 0;
  switch(*(undefined1 *)((*param_1 - param_1[8]) + param_1[3])) {
  case 0x22:
    uVar4 = 0;
    uVar2 = FUN_102cbc80(0);
    iVar3 = FUN_102cc5c0(uVar2,uVar4);
    iVar3 = iVar3 + -1;
    if ((1 < iVar3) && (*(char *)((param_1[3] - param_1[8]) + *param_1 + -1 + iVar3) == '\"')) {
      uVar2 = 5;
      break;
    }
    FUN_102b9f90(&DAT_1056cb50,"Unexpected EOF in quoted string");
  default:
    uVar2 = 0xffffffff;
    break;
  case 0x2c:
    iVar3 = 1;
    uVar2 = 4;
    break;
  case 0x5b:
    iVar3 = 1;
    uVar2 = 2;
    break;
  case 0x5d:
    iVar3 = 1;
    uVar2 = 3;
    break;
  case 0x7b:
    iVar3 = 1;
    uVar2 = 0;
    break;
  case 0x7d:
    iVar3 = 1;
    uVar2 = 1;
  }
  FUN_102cc950((param_1[3] - param_1[8]) + *param_1,iVar3,iVar3,9);
  FUN_102cbf60(1,iVar3);
  iVar1 = 0;
  if (0 < iVar3) {
    do {
      if (*(char *)(iVar1 + *param_2) == '\n') {
        _DAT_1056cbd4 = _DAT_1056cbd4 + 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar3);
  }
  return uVar2;
}



int __thiscall FUN_102ba330(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1[3];
  iVar3 = 0;
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      cVar2 = FUN_102ceea0(param_2,*param_1 + iVar4 + 4);
      if (cVar2 != '\0') {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x14;
    } while (iVar3 < iVar1);
  }
  return -1;
}



void __fastcall FUN_102ba380(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_4;
  
  local_4 = param_1[8];
  if (0 < local_4) {
    iVar3 = 0;
    do {
      iVar2 = FUN_102ba330(param_1[5] + iVar3 + 8);
      if (iVar2 == -1) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(*param_1 + iVar2 * 0x14);
      }
      iVar2 = *(int *)(iVar3 + param_1[5]);
      FUN_102b9410(1);
      puVar1 = *(undefined4 **)(iVar2 + 8);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar4;
      }
      iVar3 = iVar3 + 0x18;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



char __thiscall
FUN_102ba3e0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_4;
  if (param_3 == -1) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*param_1 + param_3 * 0x14);
  }
  cVar1 = FUN_102b79f0(param_4);
  if (cVar1 != '\0') {
    FUN_102b9f90(&DAT_1056cb50,"Attribute \"%s\" was defined more than once.\n",uVar4);
    return '\0';
  }
  FUN_102b79d0(1);
  iVar2 = FUN_102b7e10(uVar4);
  if (iVar3 != 0) {
    FUN_102b79d0(0);
  }
  cVar1 = FUN_102baef0(param_2,param_5,&param_3);
  if (cVar1 != '\0') {
    if (param_3 == -1) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(*param_1 + param_3 * 0x14);
    }
    FUN_102b9410(1);
    if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
      **(undefined4 **)(iVar2 + 8) = uVar4;
    }
  }
  return cVar1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

undefined1 FUN_102ba4a0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 auStack_54 [2];
  int aiStack_4c [2];
  int local_38 [2];
  int local_30;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)*param_3;
  iVar6 = param_3[7];
  aiStack_4c[1] = 0x102ba4bf;
  iVar2 = -(iVar6 + 0x10U & 0xfffffff0);
  if ((param_2 == 5) || (param_2 == 0x13)) {
    bVar3 = true;
    *(undefined4 *)((int)aiStack_4c + iVar2 + 4) = 0x102ba502;
    uVar5 = FUN_102cbc80();
    *(undefined4 *)((int)aiStack_4c + iVar2 + 4) = uVar5;
    *(undefined4 *)((int)aiStack_4c + iVar2) = 0x102ba508;
    FUN_102cf310();
    puVar8 = (undefined1 *)((int)aiStack_4c + iVar2 + 8);
    puVar7 = local_8;
  }
  else {
    *(undefined4 *)((int)aiStack_4c + iVar2 + 4) = 1;
    bVar3 = false;
    *(undefined4 *)((int)aiStack_4c + iVar2) = 0x102ba4d9;
    uVar5 = FUN_102cbc80();
    *(undefined4 *)((int)aiStack_4c + iVar2) = uVar5;
    *(undefined4 *)((int)auStack_54 + iVar2 + 4) = 0x102ba4e1;
    iVar6 = FUN_102cc5c0();
    *(int *)((int)aiStack_4c + iVar2 + 4) = iVar6 + 1;
    *(int *)((int)aiStack_4c + iVar2) = (int)aiStack_4c + iVar2 + 8;
    *(undefined4 *)((int)auStack_54 + iVar2 + 4) = 0x102ba4ed;
    uVar5 = FUN_102cbc80();
    *(undefined4 *)((int)auStack_54 + iVar2 + 4) = uVar5;
    *(undefined4 *)((int)auStack_54 + iVar2) = 0x102ba4f5;
    FUN_102cccf0();
    puVar8 = (undefined1 *)((int)aiStack_4c + iVar2 + 8);
    puVar7 = (undefined1 *)((int)aiStack_4c + iVar2 + 8);
  }
  *(undefined4 *)(puVar8 + -4) = 9;
  *(int *)(puVar8 + -8) = iVar6;
  *(undefined1 **)(puVar8 + -0xc) = puVar7;
  *(undefined4 *)(puVar8 + -0x10) = 0x102ba51a;
  FUN_102cc8d0();
  if (param_2 < 0xf) {
    *(int **)(puVar8 + -4) = local_38;
    *(int *)(puVar8 + -8) = param_2;
    *(undefined4 *)(puVar8 + -0xc) = 0x102ba52f;
    uVar4 = FUN_102b9440();
  }
  else {
    *(int **)(puVar8 + -4) = local_38;
    *(int *)(puVar8 + -8) = param_2;
    *(undefined4 *)(puVar8 + -0xc) = 0x102ba53e;
    uVar4 = FUN_102b9b00();
  }
  if (bVar3) {
    *(undefined4 *)(puVar8 + -4) = 0;
    *(undefined4 *)(puVar8 + -8) = 0x102ba54d;
    FUN_102cf310();
  }
  if ((-1 < local_30) && (local_38[0] != 0)) {
    iVar6 = **(int **)g_pMemAlloc_exref;
    *(int *)(puVar8 + -4) = local_38[0];
    pcVar1 = *(code **)(iVar6 + 0x14);
    *(undefined4 *)(puVar8 + -8) = 0x102ba56d;
    (*pcVar1)();
  }
  return uVar4;
}



undefined4 __thiscall
FUN_102ba580(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int local_30 [2];
  int local_28;
  
  if (param_3 == -1) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(*param_1 + param_3 * 0x14);
  }
  cVar1 = FUN_102b79f0(param_4);
  if (cVar1 != '\0') {
    FUN_102b9f90(&DAT_1056cb50,"Encountered duplicate attribute definition for attribute \"%s\"!",
                 param_4);
    return 0;
  }
  FUN_102b79d0(1);
  uVar2 = FUN_102b7e10(param_4);
  if (iVar4 != 0) {
    FUN_102b79d0(0);
  }
  FUN_102cc850(0,0,0);
  iVar4 = FUN_102ba1a0(param_2,local_30);
  if (iVar4 != 2) {
    FUN_102b9f90(&DAT_1056cb50,"Expecting \'[\', didn\'t find it!");
    if ((-1 < local_28) && (local_30[0] != 0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_30[0]);
    }
    return 0;
  }
  if (*(char *)(param_2 + 0x14) == '\0') {
    iVar4 = 0;
    do {
      iVar3 = FUN_102ba1a0(param_2,local_30);
      if ((iVar3 == -1) || (iVar3 == 7)) {
        pcVar5 = "Expecting \']\', didn\'t find it!";
LAB_102ba713:
        FUN_102b9f90(&DAT_1056cb50,pcVar5);
        FUN_1000c030();
        return 0;
      }
      if (iVar3 == 3) break;
      if (0 < iVar4) {
        if (iVar3 != 4) {
          pcVar5 = "Expecting \',\', didn\'t find it!";
          goto LAB_102ba713;
        }
        iVar3 = FUN_102ba1a0(param_2,local_30);
      }
      if (iVar3 != 5) {
        pcVar5 = "Expecting array attribute value, didn\'t find it!";
        goto LAB_102ba713;
      }
      cVar1 = FUN_102ba4a0(uVar2,param_5,local_30);
      if (cVar1 == '\0') {
        FUN_102b9f90(&DAT_1056cb50,"Error reading in array attribute \"%s\" element %d",param_4,
                     iVar4);
        FUN_1000c030();
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (*(char *)(param_2 + 0x14) == '\0');
  }
  FUN_1000c030();
  return 1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

undefined4 FUN_102ba740(undefined4 param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int aiStack_64 [2];
  int *piStack_5c;
  undefined4 uStack_58;
  int local_48 [2];
  int local_40;
  undefined1 local_18 [16];
  int *local_8;
  
  uStack_58 = (char *)0x0;
  piStack_5c = (int *)0x0;
  aiStack_64[1] = 0;
  aiStack_64[0] = 0x102ba75c;
  FUN_102cc850();
  uStack_58 = (char *)local_48;
  piStack_5c = (int *)param_1;
  aiStack_64[1] = 0x102ba76b;
  iVar3 = FUN_102ba1a0();
  if (iVar3 == 5) {
    uStack_58 = (char *)0x102ba7b2;
    uVar4 = FUN_102cbc80();
    uStack_58 = (char *)0x1;
    aiStack_64[1] = 0x102ba7bf;
    piStack_5c = (int *)uVar4;
    iVar5 = FUN_102cc5c0();
    uStack_58 = (char *)0x102ba7cc;
    iVar3 = -(iVar5 + 0xfU & 0xfffffff0);
    *(int *)((int)aiStack_64 + iVar3 + 0xc) = iVar5;
    *(int *)((int)aiStack_64 + iVar3 + 8) = (int)aiStack_64 + iVar3 + 0x10;
    *(undefined4 *)((int)aiStack_64 + iVar3 + 4) = uVar4;
    *(undefined4 *)((int)aiStack_64 + iVar3) = 0x102ba7d9;
    FUN_102cccf0();
    *(undefined4 *)((int)aiStack_64 + iVar3 + 0xc) = 0;
    *(int *)((int)aiStack_64 + iVar3 + 8) = (int)aiStack_64 + iVar3 + 0x10;
    *(undefined1 **)((int)aiStack_64 + iVar3 + 4) = local_18;
    *(undefined4 *)((int)aiStack_64 + iVar3) = 0x102ba7e5;
    cVar2 = FUN_102cefb0();
    if (cVar2 != '\0') {
      *(int *)((int)aiStack_64 + iVar3 + 0xc) = *local_8 + 4 + param_2 * 0x14;
      *(undefined1 **)((int)aiStack_64 + iVar3 + 8) = local_18;
      *(undefined4 *)((int)aiStack_64 + iVar3 + 4) = 0x102ba820;
      FUN_102cef90();
      *(undefined1 **)((int)aiStack_64 + iVar3 + 0xc) = local_18;
      *(undefined4 *)((int)aiStack_64 + iVar3 + 8) = 0x102ba82e;
      FUN_102b7790();
      if ((-1 < local_40) && (local_48[0] != 0)) {
        iVar5 = **(int **)g_pMemAlloc_exref;
        *(int *)((int)aiStack_64 + iVar3 + 0xc) = local_48[0];
        pcVar1 = *(code **)(iVar5 + 0x14);
        *(undefined4 *)((int)aiStack_64 + iVar3 + 8) = 0x102ba84b;
        (*pcVar1)();
      }
      return 1;
    }
    uStack_58 = "Encountered invalid element ID data!";
  }
  else {
    uStack_58 = "Expecting quoted value for element ID, didn\'t find one!";
  }
  piStack_5c = &DAT_1056cb50;
  aiStack_64[1] = 0x102ba77f;
  FUN_102b9f90();
  if ((-1 < local_40) && (local_48[0] != 0)) {
    uStack_58 = (char *)local_48[0];
    piStack_5c = (int *)0x102ba79f;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  }
  return 0;
}



void __fastcall FUN_102ba860(int *param_1)

{
  param_1[3] = 0;
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  param_1[4] = *param_1;
  param_1[8] = 0;
  if (-1 < param_1[7]) {
    if (param_1[5] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[5]);
      param_1[5] = 0;
    }
    param_1[6] = 0;
  }
  param_1[9] = param_1[5];
  param_1[0xd] = 0;
  if (param_1[0xc] < 0) {
    param_1[0xe] = param_1[10];
    return;
  }
  if (param_1[10] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[10]);
    param_1[10] = 0;
  }
  param_1[0xb] = 0;
  param_1[0xe] = param_1[10];
  return;
}



void __thiscall FUN_102ba8f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x14);
  iVar2 = FUN_101621c0(*(undefined4 *)(param_1 + 0x20));
  iVar2 = iVar2 * 0x18;
  *(undefined1 *)(iVar2 + 4 + *piVar1) = 1;
  *(undefined4 *)(iVar2 + *piVar1) = param_2;
  FUN_102cef90(param_3,iVar2 + 8 + *piVar1);
  return;
}



void __fastcall FUN_102ba930(int *param_1)

{
  void *_Src;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_8;
  int local_4;
  
  local_4 = param_1[0xd];
  if (0 < local_4) {
    local_8 = 0;
    do {
      uVar5 = 0;
      piVar1 = *(int **)(local_8 + param_1[10]);
      if (*piVar1 != 0xf) {
        FUN_102b9410(0xf);
        puVar2 = (undefined4 *)piVar1[2];
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[4] = 0;
        }
      }
      piVar1 = (int *)piVar1[2];
      iVar3 = local_8 + param_1[10];
      if (*(char *)(local_8 + 4 + param_1[10]) == '\0') {
        iVar3 = *(int *)(iVar3 + 8);
      }
      else {
        iVar3 = FUN_102ba330(iVar3 + 8);
      }
      if (iVar3 != -1) {
        uVar5 = *(undefined4 *)(*param_1 + iVar3 * 0x14);
      }
      iVar3 = piVar1[3];
      if (piVar1[1] < iVar3 + 1) {
        FUN_10227a50((iVar3 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar4 = (piVar1[3] - iVar3) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar4) {
        _Src = (void *)(*piVar1 + iVar3 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar4 * 4);
      }
      puVar2 = (undefined4 *)(*piVar1 + iVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = uVar5;
      }
      local_8 = local_8 + 0x18;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



int __thiscall FUN_102baa20(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102b6470(0x30);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102b7c60(param_2);
  }
  iVar1 = FUN_100b1f10(param_1[3]);
  *(undefined4 *)(iVar1 * 0x14 + *param_1) = uVar2;
  FUN_102cee80(iVar1 * 0x14 + 4 + *param_1);
  return iVar1;
}



undefined4 __thiscall FUN_102baa80(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  bool bVar10;
  char *pcVar11;
  int local_250;
  undefined4 local_244;
  int local_240 [2];
  int local_238;
  undefined1 local_210 [16];
  byte local_200 [256];
  undefined1 local_100 [256];
  
  if (param_3 == -1) {
    iVar9 = 0;
  }
  else {
    iVar9 = *(int *)(*param_1 + param_3 * 0x14);
  }
  cVar4 = FUN_102b79f0(param_4);
  if (cVar4 != '\0') {
    FUN_102b9f90(&DAT_1056cb50,"Attribute \"%s\" was defined more than once.\n",param_4);
    return 0;
  }
  FUN_102b79d0(1);
  uVar5 = FUN_102b7e10(param_4);
  if (iVar9 != 0) {
    FUN_102b79d0(0);
  }
  FUN_102cc850(0,0,0);
  uVar6 = FUN_102cbc80();
  iVar9 = FUN_102ba1a0(param_2,local_240);
  if (iVar9 != 2) {
    FUN_102b9f90(&DAT_1056cb50,"Expecting \'[\', didn\'t find it!");
    if ((local_238 < 0) || (local_240[0] == 0)) {
      return 0;
    }
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_240[0]);
    return 0;
  }
  cVar4 = *(char *)(param_2 + 0x14);
  local_250 = 0;
  while (cVar4 == '\0') {
    iVar9 = FUN_102ba1a0(param_2,local_240);
    if ((iVar9 == -1) || (iVar9 == 7)) {
      pcVar11 = "Expecting \']\', didn\'t find it!";
LAB_102bad3e:
      FUN_102b9f90(&DAT_1056cb50,pcVar11);
LAB_102bad4b:
      FUN_1000c030();
      return 0;
    }
    if (iVar9 == 3) break;
    if (0 < local_250) {
      if (iVar9 != 4) {
        pcVar11 = "Expecting \',\', didn\'t find it!";
        goto LAB_102bad3e;
      }
      iVar9 = FUN_102ba1a0(param_2,local_240);
    }
    if (iVar9 != 5) {
      pcVar11 = "Expecting element type, didn\'t find it!";
      goto LAB_102bad3e;
    }
    FUN_102cccf0(uVar6,local_200,0x100);
    pbVar7 = local_200;
    pbVar8 = PTR_s_element_104d4cfc;
    do {
      bVar2 = *pbVar7;
      bVar10 = bVar2 < *pbVar8;
      if (bVar2 != *pbVar8) {
LAB_102bac11:
        iVar9 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_102bac16;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar10 = bVar2 < pbVar8[1];
      if (bVar2 != pbVar8[1]) goto LAB_102bac11;
      pbVar7 = pbVar7 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar2 != 0);
    iVar9 = 0;
LAB_102bac16:
    if (iVar9 == 0) {
      iVar9 = FUN_102ba1a0(param_2,local_240);
      if (iVar9 == 5) {
        FUN_102cccf0(uVar6,local_100,0x100);
        cVar4 = FUN_102cefb0(local_210,local_100,0);
        if (cVar4 != '\0') {
          piVar1 = param_1 + 10;
          iVar9 = FUN_101621c0(param_1[0xd]);
          iVar9 = iVar9 * 0x18;
          *(undefined1 *)(iVar9 + 4 + *piVar1) = 1;
          *(undefined4 *)(iVar9 + *piVar1) = uVar5;
          FUN_102cef90(local_210,iVar9 + 8 + *piVar1);
          goto LAB_102bacf6;
        }
        pcVar11 = "Encountered invalid element ID data!";
      }
      else {
        pcVar11 = "Expecting element reference, didn\'t find it!";
      }
      goto LAB_102bad3e;
    }
    cVar4 = FUN_102baef0(param_2,local_200,&local_244);
    uVar3 = local_244;
    if (cVar4 == '\0') goto LAB_102bad4b;
    piVar1 = param_1 + 10;
    iVar9 = FUN_101621c0(param_1[0xd]);
    iVar9 = iVar9 * 0x18;
    *(undefined1 *)(iVar9 + 4 + *piVar1) = 0;
    *(undefined4 *)(iVar9 + *piVar1) = uVar5;
    *(undefined4 *)(iVar9 + 8 + *piVar1) = uVar3;
LAB_102bacf6:
    local_250 = local_250 + 1;
    cVar4 = *(char *)(param_2 + 0x14);
  }
  FUN_1000c030();
  return 1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

undefined4 __thiscall
FUN_102bad70(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iStack_64;
  undefined4 *puStack_60;
  char *pcStack_5c;
  undefined4 uStack_58;
  int local_48 [2];
  int local_40;
  undefined1 local_18 [16];
  int *local_8;
  
  uStack_58 = (int *)0x0;
  pcStack_5c = (char *)0x0;
  puStack_60 = (undefined4 *)0x0;
  iStack_64 = 0x102bad8c;
  local_8 = param_1;
  FUN_102cc850();
  uStack_58 = local_48;
  pcStack_5c = (char *)param_2;
  puStack_60 = (undefined4 *)0x102bad9b;
  iVar2 = FUN_102ba1a0();
  if (iVar2 == 5) {
    if (param_3 == -1) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*param_1 + param_3 * 0x14);
    }
    uStack_58 = (int *)param_4;
    pcStack_5c = (char *)0x102bae00;
    cVar1 = FUN_102b79f0();
    if (cVar1 == '\0') {
      uStack_58 = (int *)0x1;
      pcStack_5c = (char *)0x102bae15;
      FUN_102b79d0();
      uStack_58 = (int *)param_4;
      pcStack_5c = (char *)0x102bae1d;
      uVar3 = FUN_102b7e10();
      if (iVar2 != 0) {
        uStack_58 = (int *)0x0;
        pcStack_5c = (char *)0x102bae2f;
        FUN_102b79d0();
      }
      if (param_5 == 1) {
        uStack_58 = (int *)0x102bae5c;
        iVar4 = FUN_102cbc80();
        uStack_58 = (int *)0x1;
        puStack_60 = (undefined4 *)0x102bae69;
        pcStack_5c = (char *)iVar4;
        iVar5 = FUN_102cc5c0();
        uStack_58 = (int *)0x102bae76;
        iVar2 = -(iVar5 + 0xfU & 0xfffffff0);
        *(int *)((int)local_48 + iVar2 + -0x10) = iVar5;
        *(int *)((int)local_48 + iVar2 + -0x14) = (int)local_48 + iVar2 + -0xc;
        *(int *)((int)local_48 + iVar2 + -0x18) = iVar4;
        *(undefined4 *)((int)&iStack_64 + iVar2) = 0x102bae83;
        FUN_102cccf0();
        if (*(char *)((int)local_48 + iVar2 + -0xc) != '\0') {
          *(undefined4 *)((int)local_48 + iVar2 + -0x10) = 0;
          *(int *)((int)local_48 + iVar2 + -0x14) = (int)local_48 + iVar2 + -0xc;
          *(undefined1 **)((int)local_48 + iVar2 + -0x18) = local_18;
          *(undefined4 *)((int)&iStack_64 + iVar2) = 0x102bae94;
          cVar1 = FUN_102cefb0();
          if (cVar1 == '\0') {
            *(undefined4 *)((int)local_48 + iVar2 + -0x10) = param_4;
            pcStack_5c = "Invalid format for element ID encountered for attribute \"%s\"";
            goto LAB_102baea4;
          }
          *(undefined1 **)((int)local_48 + iVar2 + -0x10) = local_18;
          *(undefined4 *)((int)local_48 + iVar2 + -0x14) = uVar3;
          *(undefined4 *)((int)local_48 + iVar2 + -0x18) = 0x102baed7;
          FUN_102ba8f0();
        }
      }
      else {
        uStack_58 = local_48;
        pcStack_5c = (char *)param_5;
        iStack_64 = 0x102bae47;
        puStack_60 = (undefined4 *)uVar3;
        cVar1 = FUN_102ba4a0();
        if (cVar1 == '\0') {
          uStack_58 = (int *)param_4;
          pcStack_5c = "Error reading attribute \"%s\"";
LAB_102baea4:
          puStack_60 = &DAT_1056cb50;
          iStack_64 = 0x102baeae;
          FUN_102b9f90();
          uStack_58 = (int *)0x102baeb9;
          FUN_1000c030();
          return 0;
        }
      }
      uStack_58 = (int *)0x102baedf;
      FUN_1000c030();
      return 1;
    }
    pcStack_5c = "Encountered duplicate attribute definition for attribute \"%s\"!";
  }
  else {
    pcStack_5c = "Expecting quoted attribute value for attribute \"%s\", didn\'t find one!";
  }
  uStack_58 = (int *)param_4;
  puStack_60 = &DAT_1056cb50;
  iStack_64 = 0x102badb3;
  FUN_102b9f90();
  if ((-1 < local_40) && (local_48[0] != 0)) {
    uStack_58 = (int *)local_48[0];
    pcStack_5c = (char *)0x102badd3;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  }
  return 0;
}



undefined4 FUN_102baef0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int local_230 [2];
  int local_228;
  char local_200 [256];
  char local_100 [256];
  
  *param_3 = 0xffffffff;
  uVar2 = FUN_102baa20(param_2);
  FUN_102ba140(param_2);
  FUN_102cc850(0,0,0);
  uVar3 = FUN_102cbc80();
  iVar4 = FUN_102ba1a0(param_1,local_230);
  if (iVar4 != 0) {
    FUN_102b9f90(&DAT_1056cb50,"Expecting \'{\', didn\'t find it!");
LAB_102baf66:
    if ((-1 < local_228) && (local_230[0] != 0)) {
      piVar6 = *(int **)g_pMemAlloc_exref;
LAB_102baf7d:
      (**(code **)(*piVar6 + 0x14))(local_230[0]);
    }
LAB_102baf85:
    DAT_1056cbd8 = DAT_1056cbd8 + -1;
    return 0;
  }
  cVar1 = *(char *)(param_1 + 0x14);
  while (cVar1 == '\0') {
    iVar4 = FUN_102ba1a0(param_1,local_230);
    if ((iVar4 == -1) || (iVar4 == 7)) {
      pcVar7 = "Expecting \'}\', didn\'t find it!";
LAB_102bb15c:
      FUN_102b9f90(&DAT_1056cb50,pcVar7);
      if ((local_228 < 0) || (local_230[0] == 0)) goto LAB_102baf85;
      piVar6 = *(int **)g_pMemAlloc_exref;
      goto LAB_102baf7d;
    }
    if (iVar4 == 1) break;
    if (iVar4 != 5) {
      pcVar7 = "Expecting attribute name, didn\'t find it!";
      goto LAB_102bb15c;
    }
    FUN_102cccf0(uVar3,local_200,0x100);
    iVar4 = FUN_102ba1a0(param_1,local_230);
    if (iVar4 != 5) {
      FUN_102b9f90(&DAT_1056cb50,"Expecting attribute type for attribute %s, didn\'t find it!",
                   local_200);
LAB_102bb149:
      FUN_1000c030();
      goto LAB_102baf85;
    }
    FUN_102cccf0(uVar3,local_100,0x100);
    iVar4 = __stricmp("elementid",local_100);
    if (iVar4 == 0) {
      iVar4 = __stricmp("id",local_200);
      if ((iVar4 != 0) || (cVar1 = FUN_102ba740(param_1,uVar2), cVar1 == '\0')) goto LAB_102bb149;
    }
    else {
      iVar4 = 0;
      do {
        iVar5 = __stricmp((&PTR_s_unknown_104d4cf8)[iVar4],local_100);
        if (iVar5 == 0) {
          if (iVar4 != 0) {
            if (iVar4 == 0xf) {
              cVar1 = FUN_102baa80(param_1,uVar2,local_200);
            }
            else if (iVar4 < 0xf) {
              cVar1 = FUN_102bad70(param_1,uVar2,local_200,iVar4);
            }
            else {
              cVar1 = FUN_102ba580(param_1,uVar2,local_200,iVar4);
            }
            goto LAB_102bb09a;
          }
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x1d);
      cVar1 = FUN_102ba3e0(param_1,uVar2,local_200,local_100);
LAB_102bb09a:
      if (cVar1 == '\0') goto LAB_102baf66;
    }
    cVar1 = *(char *)(param_1 + 0x14);
  }
  *param_3 = uVar2;
  if ((-1 < local_228) && (local_230[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_230[0]);
  }
  DAT_1056cbd8 = DAT_1056cbd8 + -1;
  return 1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

undefined1 FUN_102bb190(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 auStack_54 [2];
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  int local_38 [2];
  int local_30;
  
  uStack_48 = (char *)0x0;
  puStack_4c = (undefined4 *)0x0;
  auStack_54[1] = 0;
  *param_2 = 0xffffffff;
  auStack_54[0] = 0x102bb1b5;
  FUN_102cc850();
  uStack_48 = (char *)local_38;
  puStack_4c = (undefined4 *)param_1;
  auStack_54[1] = 0x102bb1c4;
  iVar2 = FUN_102ba1a0();
  if (iVar2 == -1) {
    if ((-1 < local_30) && (local_38[0] != 0)) {
      uStack_48 = (char *)local_38[0];
      puStack_4c = (undefined4 *)0x102bb1e6;
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
    }
    return 0;
  }
  if (iVar2 != 7) {
    if (iVar2 == 5) {
      uStack_48 = (char *)0x102bb256;
      uVar3 = FUN_102cbc80();
      uStack_48 = (char *)0x1;
      auStack_54[1] = 0x102bb263;
      puStack_4c = (undefined4 *)uVar3;
      iVar4 = FUN_102cc5c0();
      uStack_48 = (char *)0x102bb270;
      iVar2 = -(iVar4 + 0xfU & 0xfffffff0);
      *(int *)((int)auStack_54 + iVar2 + 0xc) = iVar4;
      *(int *)((int)auStack_54 + iVar2 + 8) = (int)auStack_54 + iVar2 + 0x10;
      *(undefined4 *)((int)auStack_54 + iVar2 + 4) = uVar3;
      *(undefined4 *)((int)auStack_54 + iVar2) = 0x102bb27d;
      FUN_102cccf0();
      *(undefined4 **)((int)auStack_54 + iVar2 + 0xc) = param_2;
      *(int *)((int)auStack_54 + iVar2 + 8) = (int)auStack_54 + iVar2 + 0x10;
      *(undefined4 *)((int)auStack_54 + iVar2 + 4) = param_1;
      *(undefined4 *)((int)auStack_54 + iVar2) = 0x102bb28e;
      uVar1 = FUN_102baef0();
      *(undefined4 *)((int)auStack_54 + iVar2 + 0xc) = 0x102bb298;
      FUN_1000c030();
      return uVar1;
    }
    uStack_48 = "Expecting element type name, didn\'t find it!";
    puStack_4c = &DAT_1056cb50;
    auStack_54[1] = 0x102bb238;
    FUN_102b9f90();
    uStack_48 = (char *)0x102bb243;
    FUN_1000c030();
    return 0;
  }
  if ((-1 < local_30) && (local_38[0] != 0)) {
    uStack_48 = (char *)local_38[0];
    puStack_4c = (undefined4 *)0x102bb216;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

char __thiscall FUN_102bb2b0(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  
  puVar2 = param_4;
  *param_4 = 0;
  cVar3 = '\x01';
  _DAT_1056cbd0 = param_2;
  DAT_1056cbdc = 0;
  _DAT_1056cbd4 = 1;
  param_1[0xf] = -1;
  FUN_102ba860();
  cVar1 = *(char *)(param_3 + 0x14);
  while (((cVar1 == '\0' && (cVar3 = FUN_102bb190(param_3,&param_4), cVar3 != '\0')) &&
         (param_4 != (undefined4 *)0xffffffff))) {
    if (param_1[0xf] == -1) {
      param_1[0xf] = (int)param_4;
    }
    cVar1 = *(char *)(param_3 + 0x14);
  }
  FUN_102ba930();
  FUN_102ba380();
  if (param_1[0xf] == -1) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*param_1 + param_1[0xf] * 0x14);
  }
  *puVar2 = uVar4;
  FUN_102ba860();
  if (cVar3 == '\0') {
    FUN_102b6460(*puVar2);
    *puVar2 = 0;
  }
  return cVar3;
}



undefined1 FUN_102bb370(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_102bb2b0(param_1,param_2,param_3);
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  return uVar1;
}



float10 FUN_102bb3f0(float param_1)

{
  return SQRT((float10)param_1);
}



void __fastcall FUN_102bb410(float *param_1)

{
  float fVar1;
  
  fVar1 = 1.0 / (SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) +
                1.1920929e-07);
  *param_1 = *param_1 * fVar1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}



void __fastcall FUN_102bb450(float *param_1)

{
  float fVar1;
  
  fVar1 = 1.0 / (SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) +
                1.1920929e-07);
  *param_1 = *param_1 * fVar1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}



float10 FUN_102bb490(float *param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar2 = (float10)*param_1 * (float10)*param_1 + (float10)param_1[1] * (float10)param_1[1] +
          (float10)param_1[2] * (float10)param_1[2];
  fVar1 = (float10)1;
  if (fVar2 < fVar1) {
    return fVar1;
  }
  return fVar1 / fVar2;
}



void FUN_102bb4c0(void)

{
  float10 fVar1;
  int local_4;
  
  local_4 = 0;
  do {
    fVar1 = (float10)local_4;
    local_4 = local_4 + 1;
    fVar1 = (float10)fsin(fVar1 * (float10)0.02454369260617026);
    (&DAT_1056cbdc)[local_4] = (float)fVar1;
  } while (local_4 < 0x100);
  return;
}



void FUN_102bb4f0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar4 = (float10)*param_1;
  fVar5 = (float10)param_1[4];
  fVar1 = param_1[8];
  fVar2 = param_1[9];
  fVar3 = param_1[10];
  fVar6 = SQRT(fVar4 * fVar4 + fVar5 * fVar5);
  if ((float10)0.001 < fVar6) {
    fVar5 = (float10)fpatan(fVar5,fVar4);
    fVar4 = (float10)57.29578;
    param_2[1] = (float)(fVar5 * fVar4);
    fVar5 = (float10)fpatan(-(float10)fVar1,fVar6);
    *param_2 = (float)(fVar5 * fVar4);
    fVar5 = (float10)fpatan((float10)fVar2,(float10)fVar3);
    param_2[2] = (float)(fVar5 * fVar4);
    return;
  }
  fVar4 = (float10)fpatan(-(float10)param_1[1],(float10)param_1[5]);
  param_2[1] = (float)(fVar4 * (float10)57.29578);
  fVar4 = (float10)fpatan(-(float10)fVar1,fVar6);
  *param_2 = (float)(fVar4 * (float10)57.29578);
  param_2[2] = 0.0;
  return;
}



void FUN_102bb5a0(float *param_1,float *param_2,float *param_3)

{
  *param_3 = *param_1 * *param_2 + param_2[1] * param_1[1] + param_2[2] * param_1[2] + param_2[3];
  param_3[1] = param_2[4] * *param_1 + param_2[5] * param_1[1] + param_2[6] * param_1[2] +
               param_2[7];
  param_3[2] = param_2[8] * *param_1 + param_2[9] * param_1[1] + param_2[10] * param_1[2] +
               param_2[0xb];
  return;
}



void FUN_102bb600(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_1 - param_2[3];
  fVar2 = param_1[1] - param_2[7];
  fVar3 = param_1[2] - param_2[0xb];
  *param_3 = *param_2 * fVar1 + param_2[4] * fVar2 + param_2[8] * fVar3;
  param_3[1] = param_2[1] * fVar1 + param_2[5] * fVar2 + param_2[9] * fVar3;
  param_3[2] = fVar3 * param_2[10] + param_2[6] * fVar2 + param_2[2] * fVar1;
  return;
}



void FUN_102bb660(float *param_1,float *param_2,float *param_3)

{
  *param_3 = *param_1 * *param_2 + param_2[1] * param_1[1] + param_2[2] * param_1[2];
  param_3[1] = param_2[4] * *param_1 + param_2[5] * param_1[1] + param_2[6] * param_1[2];
  param_3[2] = param_2[8] * *param_1 + param_2[9] * param_1[1] + param_2[10] * param_1[2];
  return;
}



void FUN_102bb6c0(float *param_1,float *param_2,float *param_3)

{
  *param_3 = *param_1 * *param_2 + param_2[4] * param_1[1] + param_2[8] * param_1[2];
  param_3[1] = param_2[5] * param_1[1] + param_2[9] * param_1[2] + param_2[1] * *param_1;
  param_3[2] = param_2[6] * param_1[1] + param_2[10] * param_1[2] + param_2[2] * *param_1;
  return;
}



void FUN_102bb720(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return;
}



void FUN_102bb740(int param_1,int param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)(param_1 + param_2 * 4);
  param_3[1] = *(undefined4 *)(param_1 + 0x10 + param_2 * 4);
  param_3[2] = *(undefined4 *)(param_1 + 0x20 + param_2 * 4);
  return;
}



void FUN_102bb760(undefined4 *param_1,int param_2,int param_3)

{
  *(undefined4 *)(param_3 + param_2 * 4) = *param_1;
  *(undefined4 *)(param_3 + 0x10 + param_2 * 4) = param_1[1];
  *(undefined4 *)(param_3 + 0x20 + param_2 * 4) = param_1[2];
  return;
}



void FUN_102bb780(float *param_1,float *param_2,float *param_3)

{
  *param_3 = param_2[2] * param_1[1] - param_1[2] * param_2[1];
  param_3[1] = param_1[2] * *param_2 - *param_1 * param_2[2];
  param_3[2] = *param_1 * param_2[1] - *param_2 * param_1[1];
  return;
}



void FUN_102bb7c0(undefined4 *param_1,undefined4 *param_2,float *param_3,undefined4 *param_4)

{
  *param_2 = *param_1;
  param_2[1] = param_1[4];
  param_2[2] = param_1[8];
  *param_3 = (float)param_1[1];
  param_3[1] = (float)param_1[5];
  param_3[2] = (float)param_1[9];
  *param_4 = param_1[2];
  param_4[1] = param_1[6];
  param_4[2] = param_1[10];
  *param_3 = *param_3 * -1.0;
  param_3[1] = param_3[1] * -1.0;
  param_3[2] = param_3[2] * -1.0;
  return;
}



void FUN_102bb820(float *param_1,float *param_2,float *param_3)

{
  if ((*param_1 == 0.0) && (param_1[1] == 0.0)) {
    *param_2 = 0.0;
    param_2[1] = -1.0;
    param_2[2] = 0.0;
    *param_3 = -param_1[2];
    param_3[1] = 0.0;
    param_3[2] = 0.0;
    return;
  }
  *param_2 = param_1[1] - param_1[2] * 0.0;
  param_2[1] = param_1[2] * 0.0 - *param_1;
  param_2[2] = *param_1 * 0.0 - param_1[1] * 0.0;
  (*(code *)PTR_FUN_104d4da8)();
  *param_3 = param_1[2] * param_2[1] - param_1[1] * param_2[2];
  param_3[1] = *param_1 * param_2[2] - param_1[2] * *param_2;
  param_3[2] = *param_2 * param_1[1] - param_2[1] * *param_1;
  (*(code *)PTR_FUN_104d4da8)();
  return;
}



void FUN_102bb8d0(undefined4 *param_1,undefined4 *param_2)

{
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_102bb820(param_1,&local_18,&local_c);
  *param_2 = *param_1;
  param_2[4] = param_1[1];
  param_2[8] = param_1[2];
  param_2[1] = -local_18;
  param_2[5] = -local_14;
  param_2[9] = -local_10;
  param_2[2] = local_c;
  param_2[6] = local_8;
  param_2[10] = local_4;
  return;
}



void FUN_102bb940(float *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float local_30 [12];
  
  if (param_1 == param_3) {
    pfVar2 = local_30;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pfVar2 = *param_1;
      param_1 = param_1 + 1;
      pfVar2 = pfVar2 + 1;
    }
    FUN_102bb940(local_30,param_2,param_3);
    return;
  }
  if (param_2 != param_3) {
    *param_3 = param_1[2] * param_2[8] + param_1[1] * param_2[4] + *param_1 * *param_2;
    param_3[1] = param_2[9] * param_1[2] + param_2[1] * *param_1 + param_1[1] * param_2[5];
    param_3[2] = param_2[10] * param_1[2] + param_2[2] * *param_1 + param_1[1] * param_2[6];
    param_3[3] = param_2[0xb] * param_1[2] + param_2[3] * *param_1 + param_1[1] * param_2[7] +
                 param_1[3];
    param_3[4] = param_1[4] * *param_2 + param_1[5] * param_2[4] + param_1[6] * param_2[8];
    param_3[5] = param_1[4] * param_2[1] + param_1[5] * param_2[5] + param_1[6] * param_2[9];
    param_3[6] = param_1[4] * param_2[2] + param_1[5] * param_2[6] + param_1[6] * param_2[10];
    param_3[7] = param_1[4] * param_2[3] + param_1[5] * param_2[7] + param_2[0xb] * param_1[6] +
                 param_1[7];
    param_3[8] = *param_2 * param_1[8] + param_1[9] * param_2[4] + param_1[10] * param_2[8];
    param_3[9] = param_2[1] * param_1[8] + param_1[9] * param_2[5] + param_1[10] * param_2[9];
    param_3[10] = param_2[2] * param_1[8] + param_1[9] * param_2[6] + param_1[10] * param_2[10];
    param_3[0xb] = param_2[3] * param_1[8] + param_1[9] * param_2[7] + param_1[10] * param_2[0xb] +
                   param_1[0xb];
    return;
  }
  pfVar2 = local_30;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar2 = *param_2;
    param_2 = param_2 + 1;
    pfVar2 = pfVar2 + 1;
  }
  FUN_102bb940(param_1,local_30,param_3);
  return;
}



byte FUN_102bbae0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  byte bVar5;
  
  bVar5 = *(byte *)(param_3 + 4);
  if (bVar5 < 3) {
    if (param_3[3] <= param_1[bVar5]) {
      return 1;
    }
    fVar1 = param_2[bVar5];
    fVar2 = param_3[3];
    if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
      return 3;
    }
    return 2;
  }
  switch(*(undefined1 *)((int)param_3 + 0x11)) {
  case 0:
    fVar1 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[2] * param_3[2];
    fVar2 = *param_1 * *param_3 + param_1[1] * param_3[1] + param_1[2] * param_3[2];
    break;
  case 1:
    pfVar4 = param_2;
    param_2 = param_1;
    goto LAB_102bbb77;
  case 2:
    fVar1 = *param_2 * *param_3 + param_2[2] * param_3[2] + param_1[1] * param_3[1];
    fVar2 = param_1[2];
    goto LAB_102bbb8e;
  case 3:
    fVar1 = *param_1 * *param_3 + param_2[2] * param_3[2] + param_1[1] * param_3[1];
    fVar2 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_1[2] * param_3[2];
    break;
  case 4:
    fVar1 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_1[2] * param_3[2];
    fVar2 = *param_1 * *param_3 + param_2[2] * param_3[2] + param_1[1] * param_3[1];
    break;
  case 5:
    fVar1 = *param_1 * *param_3 + param_2[1] * param_3[1] + param_1[2] * param_3[2];
    fVar2 = *param_2 * *param_3 + param_2[2] * param_3[2] + param_1[1] * param_3[1];
    break;
  case 6:
    pfVar4 = param_1;
LAB_102bbb77:
    fVar1 = *param_2 * *param_3 + pfVar4[1] * param_3[1] + pfVar4[2] * param_3[2];
    fVar2 = param_2[2];
    param_1 = pfVar4;
LAB_102bbb8e:
    fVar2 = *param_1 * *param_3 + param_2[1] * param_3[1] + fVar2 * param_3[2];
    break;
  case 7:
    fVar1 = *param_1 * *param_3 + param_1[1] * param_3[1] + param_1[2] * param_3[2];
    fVar2 = *param_2 * *param_3 + param_2[1] * param_3[1] + param_2[2] * param_3[2];
    break;
  default:
    fVar1 = 0.0;
    fVar2 = 0.0;
  }
  fVar3 = param_3[3];
  bVar5 = (!NAN(fVar3) && !NAN(fVar1)) && fVar3 < fVar1 != (fVar3 == fVar1);
  if (fVar2 < param_3[3]) {
    bVar5 = bVar5 | 2;
  }
  return bVar5;
}



void FUN_102bbcf0(float *param_1,float *param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = (float10)fcos((float10)(param_1[1] * 0.017453292));
  fVar3 = (float10)fsin((float10)(param_1[1] * 0.017453292));
  fVar2 = (float10)fcos((float10)(*param_1 * 0.017453292));
  fVar4 = (float10)fsin((float10)(*param_1 * 0.017453292));
  *param_2 = (float)fVar1 * (float)fVar2;
  param_2[1] = (float)fVar2 * (float)fVar3;
  param_2[2] = -(float)fVar4;
  return;
}



void FUN_102bbd80(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  
  fVar7 = (float10)fcos((float10)(param_1[1] * 0.017453292));
  fVar8 = (float10)fsin((float10)(param_1[1] * 0.017453292));
  fVar1 = (float)fVar7;
  fVar2 = (float)fVar8;
  fVar7 = (float10)fcos((float10)(*param_1 * 0.017453292));
  fVar8 = (float10)fsin((float10)(*param_1 * 0.017453292));
  fVar3 = (float)fVar7;
  fVar4 = (float)fVar8;
  fVar7 = (float10)fcos((float10)(param_1[2] * 0.017453292));
  fVar8 = (float10)fsin((float10)(param_1[2] * 0.017453292));
  fVar5 = (float)fVar7;
  fVar6 = (float)fVar8;
  if (param_2 != (float *)0x0) {
    *param_2 = fVar3 * fVar1;
    param_2[1] = fVar3 * fVar2;
    param_2[2] = -fVar4;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = fVar5 * fVar2 - fVar6 * fVar4 * fVar1;
    param_3[1] = fVar5 * fVar1 * -1.0 - fVar6 * fVar4 * fVar2;
    param_3[2] = fVar6 * fVar3 * -1.0;
  }
  if (param_4 == (float *)0x0) {
    return;
  }
  *param_4 = fVar6 * fVar2 + fVar5 * fVar4 * fVar1;
  param_4[1] = fVar5 * fVar4 * fVar2 - fVar6 * fVar1;
  param_4[2] = fVar5 * fVar3;
  return;
}



void FUN_102bbed0(float *param_1,float *param_2)

{
  float *pfVar1;
  unkbyte10 Var2;
  float10 fVar3;
  float10 fVar4;
  
  pfVar1 = param_1;
  fVar4 = (float10)0;
  if ((fVar4 == (float10)param_1[1]) && (fVar4 == (float10)*param_1)) {
    if ((float10)param_1[2] <= fVar4) {
      *param_2 = 90.0;
      param_2[1] = (float)fVar4;
      param_2[2] = (float)fVar4;
      return;
    }
    *param_2 = 270.0;
    param_2[1] = (float)fVar4;
    param_2[2] = (float)fVar4;
    return;
  }
  fVar3 = (float10)fpatan((float10)param_1[1],(float10)*param_1);
  fVar3 = fVar3 * (float10)180.0 * (float10)0.3183098861837907;
  if (fVar3 < fVar4) {
    fVar3 = fVar3 + (float10)360.0;
  }
  param_1 = (float *)(float)fVar3;
  Var2 = (*(code *)PTR_FUN_104d4d9c)(pfVar1[1] * pfVar1[1] + *pfVar1 * *pfVar1);
  fVar4 = (float10)fpatan(-(float10)pfVar1[2],Var2);
  fVar4 = fVar4 * (float10)180.0 * (float10)0.3183098861837907;
  if (fVar4 < (float10)0) {
    fVar4 = fVar4 + (float10)360.0;
  }
  *param_2 = (float)fVar4;
  param_2[1] = (float)param_1;
  param_2[2] = (float)(float10)0;
  return;
}



void FUN_102bbfb0(float *param_1,float *param_2,float *param_3)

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
  
  fVar5 = param_2[1] * param_1[2] - param_1[1] * param_2[2];
  fVar6 = *param_1 * param_2[2] - *param_2 * param_1[2];
  fVar1 = param_1[1];
  fVar2 = *param_2;
  fVar3 = *param_1;
  fVar4 = param_2[1];
  (*(code *)PTR_FUN_104d4dac)();
  fVar7 = SQRT((float10)*param_1 * (float10)*param_1 + (float10)param_1[1] * (float10)param_1[1]);
  if ((float10)0.001 < fVar7) {
    fVar9 = (float10)fpatan((float10)param_1[1],(float10)*param_1);
    fVar8 = (float10)57.29578;
    param_3[1] = (float)(fVar9 * fVar8);
    fVar7 = (float10)fpatan(-(float10)param_1[2],fVar7);
    *param_3 = (float)(fVar7 * fVar8);
    fVar7 = (float10)fpatan((float10)(fVar1 * fVar2 - fVar3 * fVar4),
                            (float10)*param_1 * (float10)fVar6 -
                            (float10)param_1[1] * (float10)fVar5);
    param_3[2] = (float)(fVar7 * fVar8);
    return;
  }
  fVar8 = (float10)fpatan(-(float10)fVar5,(float10)fVar6);
  param_3[1] = (float)(fVar8 * (float10)57.29578);
  fVar7 = (float10)fpatan(-(float10)param_1[2],fVar7);
  *param_3 = (float)(fVar7 * (float10)57.29578);
  param_3[2] = 0.0;
  return;
}



void FUN_102bc090(undefined4 *param_1)

{
  _memset(param_1,0,0x30);
  *param_1 = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[10] = 0x3f800000;
  return;
}



void FUN_102bc0b0(float *param_1,float param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar2 = (float10)fsin((float10)param_2 * (float10)0.017453292519943295);
  fVar3 = (float10)fcos((float10)param_2 * (float10)0.017453292519943295);
  fVar4 = (float10)*param_1 * (float10)*param_1;
  fVar5 = (float10)param_1[1] * (float10)param_1[1];
  fVar6 = (float10)param_1[2] * (float10)param_1[2];
  fVar1 = (float10)1;
  *param_3 = (float)((fVar1 - fVar4) * fVar3 + fVar4);
  fVar4 = fVar1 - fVar3;
  param_3[4] = (float)((float10)param_1[2] * fVar2 + (float10)*param_1 * fVar4 * (float10)param_1[1]
                      );
  param_3[8] = (float)((float10)*param_1 * fVar4 * (float10)param_1[2] - fVar2 * (float10)param_1[1]
                      );
  param_3[1] = (float)((float10)*param_1 * fVar4 * (float10)param_1[1] - (float10)param_1[2] * fVar2
                      );
  param_3[5] = (float)((fVar1 - fVar5) * fVar3 + fVar5);
  param_3[9] = (float)((float10)*param_1 * fVar2 + fVar4 * (float10)param_1[2] * (float10)param_1[1]
                      );
  param_3[2] = (float)(fVar2 * (float10)param_1[1] + (float10)*param_1 * fVar4 * (float10)param_1[2]
                      );
  param_3[6] = (float)(fVar4 * (float10)param_1[2] * (float10)param_1[1] - (float10)*param_1 * fVar2
                      );
  param_3[10] = (float)((fVar1 - fVar6) * fVar3 + fVar6);
  param_3[3] = 0.0;
  param_3[7] = 0.0;
  param_3[0xb] = 0.0;
  return;
}



void FUN_102bc180(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  
  fVar7 = (float10)fcos((float10)(param_1[1] * 0.017453292));
  fVar8 = (float10)fsin((float10)(param_1[1] * 0.017453292));
  fVar1 = (float)fVar7;
  fVar2 = (float)fVar8;
  fVar7 = (float10)fcos((float10)(*param_1 * 0.017453292));
  fVar8 = (float10)fsin((float10)(*param_1 * 0.017453292));
  fVar3 = (float)fVar7;
  fVar4 = (float)fVar8;
  fVar7 = (float10)fcos((float10)(param_1[2] * 0.017453292));
  fVar8 = (float10)fsin((float10)(param_1[2] * 0.017453292));
  fVar5 = (float)fVar7;
  fVar6 = (float)fVar8;
  *param_2 = fVar3 * fVar1;
  param_2[4] = fVar3 * fVar2;
  param_2[8] = -fVar4;
  param_2[1] = fVar6 * fVar4 * fVar1 - fVar5 * fVar2;
  param_2[5] = fVar5 * fVar1 + fVar6 * fVar4 * fVar2;
  param_2[9] = fVar6 * fVar3;
  param_2[2] = fVar6 * fVar2 + fVar5 * fVar4 * fVar1;
  param_2[6] = fVar5 * fVar4 * fVar2 - fVar6 * fVar1;
  param_2[10] = fVar5 * fVar3;
  param_2[3] = 0.0;
  param_2[7] = 0.0;
  param_2[0xb] = 0.0;
  return;
}



void FUN_102bc2b0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  
  fVar7 = (float10)fcos((float10)(param_1[1] * 0.017453292));
  fVar8 = (float10)fsin((float10)(param_1[1] * 0.017453292));
  fVar1 = (float)fVar7;
  fVar2 = (float)fVar8;
  fVar7 = (float10)fcos((float10)(*param_1 * 0.017453292));
  fVar8 = (float10)fsin((float10)(*param_1 * 0.017453292));
  fVar3 = (float)fVar7;
  fVar4 = (float)fVar8;
  fVar7 = (float10)fcos((float10)(param_1[2] * 0.017453292));
  fVar8 = (float10)fsin((float10)(param_1[2] * 0.017453292));
  fVar5 = (float)fVar7;
  fVar6 = (float)fVar8;
  *param_2 = fVar3 * fVar1;
  param_2[1] = fVar3 * fVar2;
  param_2[2] = -fVar4;
  param_2[4] = fVar6 * fVar4 * fVar1 - fVar5 * fVar2;
  param_2[5] = fVar5 * fVar1 + fVar6 * fVar4 * fVar2;
  param_2[6] = fVar6 * fVar3;
  param_2[8] = fVar6 * fVar2 + fVar5 * fVar4 * fVar1;
  param_2[9] = fVar5 * fVar4 * fVar2 - fVar6 * fVar1;
  param_2[10] = fVar5 * fVar3;
  param_2[3] = 0.0;
  param_2[7] = 0.0;
  param_2[0xb] = 0.0;
  return;
}



void FUN_102bc3e0(undefined4 *param_1,undefined4 *param_2)

{
  param_1[2] = 0x47c34f80;
  param_1[1] = 0x47c34f80;
  *param_1 = 0x47c34f80;
  param_2[2] = 0xc7c34f80;
  param_2[1] = 0xc7c34f80;
  *param_2 = 0xc7c34f80;
  return;
}



void FUN_102bc410(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *param_1;
  if (fVar1 < *param_2) {
    *param_2 = fVar1;
  }
  if (*param_3 < fVar1) {
    *param_3 = fVar1;
  }
  fVar1 = param_1[1];
  if (fVar1 < param_2[1]) {
    param_2[1] = fVar1;
  }
  if (param_3[1] < fVar1) {
    param_3[1] = fVar1;
  }
  fVar1 = param_1[2];
  if (fVar1 < param_2[2]) {
    param_2[2] = fVar1;
  }
  if (fVar1 <= param_3[2]) {
    return;
  }
  param_3[2] = fVar1;
  return;
}



undefined4
FUN_102bc480(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  
  fVar1 = (param_3 - param_5) * (param_1 - param_3) * (param_1 - param_5);
  if (fVar1 == 0.0) {
    return 0;
  }
  fVar1 = 1.0 / fVar1;
  *param_7 = ((param_2 - param_6) * param_3 +
             (param_4 - param_2) * param_5 + (param_6 - param_4) * param_1) * fVar1;
  *param_8 = ((param_2 - param_4) * param_5 * param_5 +
             (param_6 - param_2) * param_3 * param_3 + (param_4 - param_6) * param_1 * param_1) *
             fVar1;
  *param_9 = (param_4 * (param_5 - param_1) * param_1 * param_5 +
             ((param_2 * param_5 - param_1 * param_6) * param_3 +
             (param_1 * param_1 * param_6 - param_2 * param_5 * param_5)) * param_3) * fVar1;
  return 1;
}



void FUN_102bc550(float *param_1,float param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if (param_1 == param_3) {
    local_c = *param_1;
    local_8 = param_1[1];
    local_4 = param_1[2];
    FUN_102bc550(&local_c,param_2,param_3);
    return;
  }
  fVar1 = (float10)fcos((float10)(param_2 * 0.017453292));
  fVar2 = (float10)fsin((float10)(param_2 * 0.017453292));
  *param_3 = *param_1 * (float)fVar1 - param_1[1] * (float)fVar2;
  param_3[1] = (float)fVar1 * param_1[1] + *param_1 * (float)fVar2;
  param_3[2] = param_1[2];
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102bc5f0(undefined4 param_1,float param_2)

{
  float10 fVar1;
  
  if ((float10)param_2 == (float10)_DAT_104d4de0) {
    FUN_10324df0();
    return;
  }
  fVar1 = (float10)log2((float10)param_2);
  _DAT_1056d008 = (float)((float10)0.6931471805599453 * fVar1 * (float10)-1.4427);
  FUN_10324df0();
  return;
}



float10 FUN_102bc640(float param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)fcos((float10)param_1 * (float10)3.141592653589793);
  return ((float10)1 - fVar1) * (float10)0.5;
}



void FUN_102bc660(float *param_1,float *param_2,float *param_3)

{
  if ((param_1[2] + param_2[2]) * (param_1[2] + param_2[2]) +
      (*param_1 + *param_2) * (*param_1 + *param_2) +
      (param_1[1] + param_2[1]) * (param_1[1] + param_2[1]) +
      (param_1[3] + param_2[3]) * (param_1[3] + param_2[3]) <
      (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
      (*param_1 - *param_2) * (*param_1 - *param_2) +
      (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
      (param_1[3] - param_2[3]) * (param_1[3] - param_2[3])) {
    *param_3 = -*param_2;
    param_3[1] = -param_2[1];
    param_3[2] = -param_2[2];
    param_3[3] = -param_2[3];
    return;
  }
  if (param_3 != param_2) {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    param_3[2] = param_2[2];
    param_3[3] = param_2[3];
  }
  return;
}



void FUN_102bc710(float *param_1,float *param_2,float param_3,float *param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar3 = (float10)param_1[3] * (float10)param_2[3] +
          (float10)*param_1 * (float10)*param_2 +
          (float10)param_1[1] * (float10)param_2[1] + (float10)param_1[2] * (float10)param_2[2];
  fVar2 = (float10)1;
  if ((float10)1e-06 < fVar3 + fVar2) {
    if (fVar2 - fVar3 <= (float10)1e-06) {
      fVar3 = (float10)param_3;
      fVar2 = fVar2 - fVar3;
    }
    else {
      fVar3 = (float10)FUN_103246f0();
      fVar1 = (float10)fsin(fVar3);
      fVar1 = (float10)1 / fVar1;
      fVar2 = (float10)fsin(((float10)1 - (float10)param_3) * fVar3);
      fVar2 = fVar2 * fVar1;
      fVar3 = (float10)fsin(fVar3 * (float10)param_3);
      fVar3 = fVar3 * fVar1;
    }
    *param_4 = (float)((float10)*param_2 * fVar3 + (float10)*param_1 * fVar2);
    param_4[1] = (float)((float10)param_1[1] * fVar2 + (float10)param_2[1] * fVar3);
    param_4[2] = (float)((float10)param_1[2] * fVar2 + (float10)param_2[2] * fVar3);
    param_4[3] = (float)(fVar2 * (float10)param_1[3] + fVar3 * (float10)param_2[3]);
    return;
  }
  *param_4 = -param_2[1];
  param_4[1] = *param_2;
  param_4[2] = -param_2[3];
  param_4[3] = param_2[2];
  fVar2 = (float10)fsin((fVar2 - (float10)param_3) * (float10)1.5707963267948966);
  fVar3 = (float10)fsin((float10)param_3 * (float10)1.5707963267948966);
  *param_4 = (float)((float10)*param_4 * fVar3 + (float10)*param_1 * fVar2);
  param_4[1] = (float)((float10)param_4[1] * fVar3 + (float10)param_1[1] * fVar2);
  param_4[2] = (float)(fVar3 * (float10)param_4[2] + (float10)param_1[2] * fVar2);
  return;
}



void FUN_102bc840(float *param_1)

{
  float fVar1;
  
  fVar1 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] +
          param_1[3] * param_1[3];
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / SQRT(fVar1);
    param_1[3] = fVar1 * param_1[3];
    param_1[2] = fVar1 * param_1[2];
    param_1[1] = param_1[1] * fVar1;
    *param_1 = fVar1 * *param_1;
  }
  return;
}



void FUN_102bc8a0(float *param_1,float param_2,float *param_3)

{
  float *pfVar1;
  float10 fVar2;
  float10 fVar3;
  
  pfVar1 = param_1;
  param_1 = (float *)SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  if (1.0 <= (float)param_1) {
    param_1 = (float *)0x3f800000;
  }
  fVar2 = (float10)FUN_10327760();
  fVar2 = (float10)fsin(fVar2 * (float10)param_2);
  fVar3 = fVar2 / ((float10)(float)param_1 + (float10)1.1920929e-07);
  *param_3 = (float)((float10)*pfVar1 * fVar3);
  param_3[1] = (float)(fVar3 * (float10)pfVar1[1]);
  param_3[2] = (float)(fVar3 * (float10)pfVar1[2]);
  fVar3 = (float10)1 - fVar2 * fVar2;
  fVar2 = (float10)0;
  if (fVar3 < fVar2) {
    fVar3 = fVar2;
  }
  fVar3 = SQRT(fVar3);
  if ((float10)pfVar1[3] < fVar2) {
    fVar3 = -fVar3;
  }
  param_3[3] = (float)fVar3;
  return;
}



float10 FUN_102bc940(float *param_1,float *param_2)

{
  return (float10)*param_1 * (float10)*param_2 +
         (float10)param_1[1] * (float10)param_2[1] +
         (float10)param_1[2] * (float10)param_2[2] + (float10)param_1[3] * (float10)param_2[3];
}



void FUN_102bc970(float *param_1,undefined4 param_2,float *param_3)

{
  float *extraout_EDX;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (param_1 == param_3) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = param_1[2];
    local_4 = param_1[3];
    FUN_102bc970(&local_10,param_2,param_3);
    return;
  }
  FUN_102bc660(param_1,param_2,&local_10);
  *param_3 = ((extraout_EDX[1] * local_8 + *extraout_EDX * local_4) - extraout_EDX[2] * local_c) +
             extraout_EDX[3] * local_10;
  param_3[1] = extraout_EDX[1] * local_4 +
               extraout_EDX[3] * local_c + (extraout_EDX[2] * local_10 - *extraout_EDX * local_8);
  param_3[2] = extraout_EDX[2] * local_4 +
               extraout_EDX[3] * local_8 + (*extraout_EDX * local_c - extraout_EDX[1] * local_10);
  param_3[3] = extraout_EDX[3] * local_4 -
               (local_10 * *extraout_EDX + extraout_EDX[1] * local_c + extraout_EDX[2] * local_8);
  return;
}



void FUN_102bca50(float *param_1,float *param_2)

{
  *param_2 = (1.0 - param_1[1] * param_1[1] * 2.0) - param_1[2] * param_1[2] * 2.0;
  param_2[4] = (*param_1 * param_1[1] + param_1[2] * param_1[3]) * 2.0;
  param_2[8] = param_1[2] * *param_1 * 2.0 - param_1[3] * param_1[1] * 2.0;
  param_2[1] = *param_1 * param_1[1] * 2.0 - param_1[2] * param_1[3] * 2.0;
  param_2[5] = (1.0 - *param_1 * *param_1 * 2.0) - param_1[2] * param_1[2] * 2.0;
  param_2[9] = (*param_1 * param_1[3] + param_1[2] * param_1[1]) * 2.0;
  param_2[2] = (param_1[3] * param_1[1] + param_1[2] * *param_1) * 2.0;
  param_2[6] = param_1[2] * param_1[1] * 2.0 - *param_1 * param_1[3] * 2.0;
  param_2[10] = (1.0 - *param_1 * *param_1 * 2.0) - param_1[1] * param_1[1] * 2.0;
  param_2[3] = 0.0;
  param_2[7] = 0.0;
  param_2[0xb] = 0.0;
  return;
}



void FUN_102bcb40(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_103246f0();
  fVar1 = (fVar1 + fVar1) * (float10)57.29578;
  *param_3 = (float)fVar1;
  if ((float10)180.0 < fVar1) {
    *param_3 = (float)(fVar1 - (float10)360.0);
  }
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  (*(code *)PTR_FUN_104d4da8)();
  return;
}



void FUN_102bcba0(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar3 = (float10)(param_2 * 0.017453292 * 0.5);
  fVar2 = (float10)fcos(fVar3);
  fVar3 = (float10)fsin(fVar3);
  fVar1 = (float)fVar3;
  *param_3 = *param_1 * fVar1;
  param_3[1] = param_1[1] * fVar1;
  param_3[2] = fVar1 * param_1[2];
  param_3[3] = (float)fVar2;
  return;
}



void FUN_102bcc10(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  fVar3 = (float10)fcos((float10)(param_1[2] * 0.5));
  fVar6 = (float10)fsin((float10)(param_1[2] * 0.5));
  fVar1 = (float)fVar3;
  fVar2 = (float)fVar6;
  fVar3 = (float10)fcos((float10)(param_1[1] * 0.5));
  fVar7 = (float10)fsin((float10)(param_1[1] * 0.5));
  fVar6 = (float10)fcos((float10)(*param_1 * 0.5));
  fVar8 = (float10)fsin((float10)(*param_1 * 0.5));
  fVar5 = (float)fVar8 * (float)fVar3;
  fVar4 = (float)fVar6 * (float)fVar7;
  *param_2 = fVar5 * fVar1 - fVar4 * fVar2;
  param_2[1] = fVar4 * fVar1 + fVar5 * fVar2;
  fVar5 = (float)fVar6 * (float)fVar3;
  fVar4 = (float)fVar8 * (float)fVar7;
  param_2[2] = fVar5 * fVar2 - fVar4 * fVar1;
  param_2[3] = fVar5 * fVar1 + fVar4 * fVar2;
  return;
}



void FUN_102bcd10(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  fVar6 = (float10)(param_1[1] * 0.017453292 * 0.5);
  fVar3 = (float10)fcos(fVar6);
  fVar6 = (float10)fsin(fVar6);
  fVar1 = (float)fVar3;
  fVar2 = (float)fVar6;
  fVar6 = (float10)(*param_1 * 0.017453292 * 0.5);
  fVar3 = (float10)fcos(fVar6);
  fVar7 = (float10)fsin(fVar6);
  fVar8 = (float10)(param_1[2] * 0.017453292 * 0.5);
  fVar6 = (float10)fcos(fVar8);
  fVar8 = (float10)fsin(fVar8);
  fVar5 = (float)fVar8 * (float)fVar3;
  fVar4 = (float)fVar6 * (float)fVar7;
  *param_2 = fVar5 * fVar1 - fVar4 * fVar2;
  param_2[1] = fVar4 * fVar1 + fVar5 * fVar2;
  fVar5 = (float)fVar6 * (float)fVar3;
  fVar4 = (float)fVar8 * (float)fVar7;
  param_2[2] = fVar5 * fVar2 - fVar4 * fVar1;
  param_2[3] = fVar5 * fVar1 + fVar4 * fVar2;
  return;
}



void FUN_102bce20(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_3 - *param_2;
  *param_5 = *param_1;
  param_5[1] = param_1[1];
  param_5[2] = param_1[2];
  *param_6 = *param_4;
  param_6[1] = param_4[1];
  param_6[2] = param_4[2];
  if (fVar1 != 0.0) {
    if (*param_2 != *param_1) {
      fVar2 = fVar1 / (*param_2 - *param_1);
      *param_5 = (*param_1 - *param_2) * fVar2 + *param_2;
      param_5[1] = (param_1[1] - param_2[1]) * fVar2 + param_2[1];
      param_5[2] = (param_1[2] - param_2[2]) * fVar2 + param_2[2];
    }
    if (*param_3 != *param_4) {
      fVar1 = fVar1 / (*param_4 - *param_3);
      *param_6 = (*param_4 - *param_3) * fVar1 + *param_3;
      param_6[1] = (param_4[1] - param_3[1]) * fVar1 + param_3[1];
      param_6[2] = (param_4[2] - param_3[2]) * fVar1 + param_3[2];
      return;
    }
  }
  return;
}



void FUN_102bcef0(float *param_1,float *param_2,float *param_3,float *param_4,float param_5,
                 float *param_6)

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
  
  fVar10 = param_5 * param_5 * 0.5;
  fVar9 = fVar10 * param_5;
  param_5 = param_5 * 0.5;
  *param_6 = 0.0;
  param_6[1] = 0.0;
  param_6[2] = 0.0;
  fVar12 = -fVar9;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar13 = fVar9 * 3.0;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar11 = fVar9 * -3.0;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar7 = param_4[1];
  fVar8 = param_4[2];
  *param_6 = *param_4 * fVar9 + *param_3 * fVar11 + *param_2 * fVar13 + *param_1 * fVar12;
  param_6[1] = fVar9 * fVar7 + fVar5 * fVar11 + fVar3 * fVar13 + fVar1 * fVar12;
  param_6[2] = fVar9 * fVar8 + fVar11 * fVar6 + fVar13 * fVar4 + fVar2 * fVar12;
  fVar9 = fVar10 + fVar10;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar12 = fVar10 * -5.0;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar11 = fVar10 * 4.0;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar10 = -fVar10;
  fVar7 = param_4[1];
  fVar8 = param_4[2];
  *param_6 = *param_6 + *param_4 * fVar10 + *param_3 * fVar11 + *param_2 * fVar12 + *param_1 * fVar9
  ;
  param_6[1] = param_6[1] + fVar10 * fVar7 + fVar5 * fVar11 + fVar3 * fVar12 + fVar1 * fVar9;
  param_6[2] = param_6[2] + fVar10 * fVar8 + fVar11 * fVar6 + fVar4 * fVar12 + fVar2 * fVar9;
  fVar6 = -param_5;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  fVar5 = *param_6 + *param_3 * param_5 + *param_1 * fVar6;
  *param_6 = fVar5;
  fVar3 = param_6[1] + fVar3 * param_5 + fVar1 * fVar6;
  param_6[1] = fVar3;
  fVar1 = param_6[2] + fVar4 * param_5 + fVar2 * fVar6;
  param_6[2] = fVar1;
  *param_6 = *param_2 + fVar5;
  param_6[1] = fVar3 + param_2[1];
  param_6[2] = fVar1 + param_2[2];
  return;
}



void FUN_102bd0d0(float *param_1,float *param_2,float *param_3,float *param_4,float param_5,
                 float *param_6)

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
  
  fVar9 = param_5 * param_5 * 1.5;
  *param_6 = 0.0;
  param_6[1] = 0.0;
  param_6[2] = 0.0;
  fVar11 = -fVar9;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar10 = fVar9 * 3.0;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar12 = fVar9 * -3.0;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar7 = param_4[1];
  fVar8 = param_4[2];
  *param_6 = *param_4 * fVar9 + *param_3 * fVar12 + *param_2 * fVar10 + *param_1 * fVar11;
  param_6[1] = fVar7 * fVar9 + fVar5 * fVar12 + fVar3 * fVar10 + fVar1 * fVar11;
  param_6[2] = fVar12 * fVar6 + fVar8 * fVar9 + fVar4 * fVar10 + fVar2 * fVar11;
  fVar9 = param_5 + param_5;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar11 = param_5 * -5.0;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar10 = param_5 * 4.0;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  param_5 = -param_5;
  fVar7 = param_4[1];
  fVar8 = param_4[2];
  *param_6 = *param_6 + *param_4 * param_5 + *param_3 * fVar10 + *param_2 * fVar11 +
             *param_1 * fVar9;
  param_6[1] = fVar1 * fVar9 + param_6[1] + fVar7 * param_5 + fVar5 * fVar10 + fVar3 * fVar11;
  param_6[2] = param_6[2] + param_5 * fVar8 + fVar10 * fVar6 + fVar4 * fVar11 + fVar2 * fVar9;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  *param_6 = *param_6 + *param_3 * 0.5 + *param_1 * -0.5;
  param_6[1] = fVar3 * 0.5 + param_6[1] + fVar1 * -0.5;
  param_6[2] = fVar2 * -0.5 + param_6[2] + fVar4 * 0.5;
  return;
}



void FUN_102bd280(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float10 fVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar2 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((*param_3 - *param_2) * (*param_3 - *param_2) +
                              (param_3[1] - param_2[1]) * (param_3[1] - param_2[1]) +
                              (param_3[2] - param_2[2]) * (param_3[2] - param_2[2]));
  fVar1 = (float)fVar2;
  fStack_c = *param_1 - *param_2;
  fStack_8 = param_1[1] - param_2[1];
  fStack_4 = param_1[2] - param_2[2];
  fStack_18 = *param_4 - *param_3;
  fStack_14 = param_4[1] - param_3[1];
  fStack_10 = param_4[2] - param_3[2];
  (*(code *)PTR_FUN_104d4da8)();
  (*(code *)PTR_FUN_104d4da8)();
  fStack_c = fStack_c * fVar1 + *param_2;
  fStack_8 = fStack_8 * fVar1 + param_2[1];
  fStack_4 = fStack_4 * fVar1 + param_2[2];
  fStack_18 = fStack_18 * fVar1 + *param_3;
  fStack_14 = fStack_14 * fVar1 + param_3[1];
  fStack_10 = fVar1 * fStack_10 + param_3[2];
  FUN_102bcef0(&fStack_c,param_2,param_3,&fStack_18,param_5,param_6);
  return;
}



void FUN_102bd390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_102bce20(param_1,param_2,param_3,param_4,local_c,local_18);
  FUN_102bcef0(local_c,param_2,param_3,local_18,param_5,param_6);
  return;
}



void FUN_102bd3f0(float *param_1,float *param_2,float *param_3,float *param_4,float param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_5 * param_5;
  fVar2 = fVar1 * param_5;
  fVar3 = (fVar2 * 2.0 - fVar1 * 3.0) + 1.0;
  fVar4 = 1.0 - fVar3;
  param_5 = (fVar2 - fVar1 * 2.0) + param_5;
  fVar2 = fVar2 - fVar1;
  *param_6 = *param_1 * fVar3;
  param_6[1] = param_1[1] * fVar3;
  param_6[2] = fVar3 * param_1[2];
  *param_6 = *param_2 * fVar4 + *param_6;
  param_6[1] = param_2[1] * fVar4 + param_6[1];
  param_6[2] = fVar4 * param_2[2] + param_6[2];
  *param_6 = *param_3 * param_5 + *param_6;
  param_6[1] = param_3[1] * param_5 + param_6[1];
  param_6[2] = param_3[2] * param_5 + param_6[2];
  *param_6 = *param_4 * fVar2 + *param_6;
  param_6[1] = param_4[1] * fVar2 + param_6[1];
  param_6[2] = fVar2 * param_4[2] + param_6[2];
  return;
}



void FUN_102bd4b0(float *param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5
                 )

{
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_10014d90();
  FUN_10014d90();
  local_10 = *param_2 - *param_1;
  local_c = param_2[1] - param_1[1];
  local_8 = param_2[2] - param_1[2];
  local_1c = *param_3 - *param_2;
  local_18 = param_3[1] - param_2[1];
  local_14 = param_3[2] - param_2[2];
  FUN_102bd3f0(param_2,param_3,&local_10,&local_1c,param_4,param_5);
  return;
}



void FUN_102bd550(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 extraout_EDX;
  float *extraout_EDX_00;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_102bc660(param_3,param_1,&local_10);
  FUN_102bc660(extraout_EDX,param_2,&local_20);
  fVar3 = param_4 * param_4;
  fVar2 = fVar3 * param_4;
  fVar1 = (fVar2 * 2.0 - fVar3 * 3.0) + 1.0;
  *param_5 = (local_20 - local_10) * ((fVar2 - fVar3 * 2.0) + param_4) +
             fVar1 * local_20 + (1.0 - fVar1) * *extraout_EDX_00 +
             (*extraout_EDX_00 - local_20) * (fVar2 - fVar3);
  fVar1 = fVar3 * param_4;
  fVar2 = (fVar1 * 2.0 - fVar3 * 3.0) + 1.0;
  param_5[1] = (extraout_EDX_00[1] - local_1c) * (fVar1 - fVar3) +
               (local_1c - local_c) * ((fVar1 - fVar3 * 2.0) + param_4) +
               fVar2 * local_1c + (1.0 - fVar2) * extraout_EDX_00[1];
  fVar1 = fVar3 * param_4;
  fVar2 = (fVar1 * 2.0 - fVar3 * 3.0) + 1.0;
  param_5[2] = (extraout_EDX_00[2] - local_18) * (fVar1 - fVar3) +
               (local_18 - local_8) * ((fVar1 - fVar3 * 2.0) + param_4) +
               fVar2 * local_18 + (1.0 - fVar2) * extraout_EDX_00[2];
  fVar1 = fVar3 * param_4;
  fVar2 = (fVar1 * 2.0 - fVar3 * 3.0) + 1.0;
  param_5[3] = (1.0 - fVar2) * extraout_EDX_00[3] + fVar2 * local_14 +
               (local_14 - local_4) * ((fVar1 - fVar3 * 2.0) + param_4) +
               (fVar1 - fVar3) * (extraout_EDX_00[3] - local_14);
  FUN_102bc840(param_5);
  return;
}



void FUN_102bd6f0(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float param_8,float *param_9)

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
  
  param_1 = 1.0 - param_1;
  fVar9 = (param_3 + 1.0) * (param_2 + 1.0) * param_1;
  fVar10 = (1.0 - param_2) * param_1;
  fVar14 = (1.0 - param_3) * fVar10;
  param_1 = (1.0 - param_3) * (param_2 + 1.0) * param_1;
  fVar10 = fVar10 * (param_3 + 1.0);
  fVar16 = param_8 * param_8 * 0.5;
  fVar12 = fVar16 * param_8;
  param_8 = param_8 * 0.5;
  *param_9 = 0.0;
  param_9[1] = 0.0;
  param_9[2] = 0.0;
  fVar15 = -(fVar12 * fVar9);
  fVar1 = param_4[1];
  fVar2 = param_4[2];
  fVar13 = (((fVar9 + 4.0) - fVar14) - param_1) * fVar12;
  fVar3 = param_5[1];
  fVar4 = param_5[2];
  fVar11 = (((param_1 + fVar14) - 4.0) - fVar10) * fVar12;
  fVar5 = param_6[1];
  fVar6 = param_6[2];
  fVar12 = fVar12 * fVar10;
  fVar7 = param_7[1];
  fVar8 = param_7[2];
  *param_9 = *param_7 * fVar12 + *param_6 * fVar11 + *param_5 * fVar13 + *param_4 * fVar15;
  param_9[1] = fVar7 * fVar12 + fVar5 * fVar11 + fVar3 * fVar13 + fVar1 * fVar15;
  param_9[2] = fVar12 * fVar8 + fVar11 * fVar6 + fVar13 * fVar4 + fVar15 * fVar2;
  fVar13 = fVar16 * fVar9 * 2.0;
  fVar1 = param_4[1];
  fVar2 = param_4[2];
  fVar12 = ((fVar14 * 2.0 - (fVar9 * 2.0 + 6.0)) + param_1) * fVar16;
  fVar3 = param_5[1];
  fVar4 = param_5[2];
  fVar11 = (((6.0 - fVar14 * 2.0) - param_1) + fVar10) * fVar16;
  fVar5 = param_6[1];
  fVar6 = param_6[2];
  fVar10 = -(fVar16 * fVar10);
  fVar7 = param_7[1];
  fVar8 = param_7[2];
  *param_9 = *param_7 * fVar10 + *param_9 + *param_6 * fVar11 + *param_5 * fVar12 +
             *param_4 * fVar13;
  param_9[1] = param_9[1] + fVar7 * fVar10 + fVar5 * fVar11 + fVar3 * fVar12 + fVar1 * fVar13;
  param_9[2] = fVar8 * fVar10 + fVar6 * fVar11 + fVar12 * fVar4 + fVar2 * fVar13 + param_9[2];
  fVar10 = -(fVar9 * param_8);
  fVar1 = param_4[1];
  fVar2 = param_4[2];
  fVar7 = (fVar9 - fVar14) * param_8;
  fVar3 = param_5[1];
  fVar4 = param_5[2];
  fVar14 = fVar14 * param_8;
  fVar5 = param_6[1];
  fVar6 = param_6[2];
  fVar8 = *param_6 * fVar14 + *param_9 + *param_5 * fVar7 + *param_4 * fVar10;
  *param_9 = fVar8;
  fVar3 = param_9[1] + fVar5 * fVar14 + fVar3 * fVar7 + fVar1 * fVar10;
  param_9[1] = fVar3;
  fVar1 = fVar2 * fVar10 + fVar6 * fVar14 + fVar4 * fVar7 + param_9[2];
  param_9[2] = fVar1;
  *param_9 = fVar8 + *param_5;
  param_9[1] = param_5[1] + fVar3;
  param_9[2] = fVar1 + param_5[2];
  return;
}



void FUN_102bd970(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_102bce20(param_4,param_5,param_6,param_7,local_c,local_18);
  FUN_102bd6f0(param_1,param_2,param_3,local_c,param_5,param_6,local_18,param_8,param_9);
  return;
}



void FUN_102bd9e0(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4,float param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = param_5 * param_5;
  param_5 = fVar5 * param_5;
  *param_6 = 0.0;
  param_6[1] = 0.0;
  param_6[2] = 0.0;
  fVar6 = param_5 + param_5;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  param_5 = param_5 * -2.0;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  *param_6 = *param_3 * param_5 + *param_2 * fVar6;
  param_6[1] = fVar3 * param_5 + fVar1 * fVar6;
  param_6[2] = fVar2 * fVar6 + fVar4 * param_5;
  fVar6 = fVar5 * -3.0;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar5 = fVar5 * 3.0;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  fVar7 = *param_6 + *param_3 * fVar5 + *param_2 * fVar6;
  *param_6 = fVar7;
  fVar3 = param_6[1] + fVar3 * fVar5 + fVar1 * fVar6;
  param_6[1] = fVar3;
  fVar1 = param_6[2] + fVar4 * fVar5 + fVar2 * fVar6;
  param_6[2] = fVar1;
  *param_6 = *param_2 + fVar7;
  param_6[1] = param_2[1] + fVar3;
  param_6[2] = fVar1 + param_2[2];
  return;
}



void FUN_102bdab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_102bce20(param_1,param_2,param_3,param_4,local_c,local_18);
  FUN_102bd9e0(local_c,param_2,param_3,local_18,param_5,param_6);
  return;
}



void FUN_102bdb10(float *param_1,float *param_2,float *param_3,float *param_4,float param_5,
                 float *param_6)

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
  
  fVar12 = param_5 * 0.16666667;
  fVar9 = fVar12 * param_5;
  param_5 = fVar9 * param_5;
  *param_6 = 0.0;
  param_6[1] = 0.0;
  param_6[2] = 0.0;
  fVar13 = -param_5;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar11 = param_5 * 3.0;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar10 = param_5 * -3.0;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar7 = param_4[1];
  fVar8 = param_4[2];
  *param_6 = *param_4 * param_5 + *param_3 * fVar10 + *param_2 * fVar11 + *param_1 * fVar13;
  param_6[1] = fVar7 * param_5 + fVar10 * fVar5 + fVar11 * fVar3 + fVar13 * fVar1;
  param_6[2] = fVar8 * param_5 + fVar10 * fVar6 + fVar11 * fVar4 + fVar13 * fVar2;
  fVar7 = fVar9 * 3.0;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar9 = fVar9 * -6.0;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  *param_6 = *param_6 + *param_3 * fVar7 + *param_2 * fVar9 + *param_1 * fVar7;
  param_6[1] = fVar9 * fVar3 + fVar7 * fVar5 + fVar7 * fVar1 + param_6[1];
  param_6[2] = param_6[2] + fVar7 * fVar6 + fVar9 * fVar4 + fVar7 * fVar2;
  fVar5 = fVar12 * -3.0;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar12 = fVar12 * 3.0;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  *param_6 = *param_6 + *param_3 * fVar12 + *param_1 * fVar5;
  param_6[1] = fVar12 * fVar3 + fVar5 * fVar1 + param_6[1];
  param_6[2] = param_6[2] + fVar12 * fVar4 + fVar5 * fVar2;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  *param_6 = *param_6 + *param_3 * 0.16666667 + *param_2 * 0.6666667 + *param_1 * 0.16666667;
  param_6[1] = fVar5 * 0.16666667 + fVar3 * 0.6666667 + fVar1 * 0.16666667 + param_6[1];
  param_6[2] = param_6[2] + fVar6 * 0.16666667 + fVar4 * 0.6666667 + fVar2 * 0.16666667;
  return;
}



float10 FUN_102bdd30(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)0;
  if (*param_1 <= *param_3) {
    if (*param_2 < *param_3) {
      fVar1 = (float10)*param_3 - (float10)*param_2;
      goto LAB_102bdd63;
    }
  }
  else {
    fVar1 = (float10)*param_1 - (float10)*param_3;
LAB_102bdd63:
    fVar1 = fVar1 * fVar1;
  }
  if (param_1[1] <= param_3[1]) {
    if (param_3[1] <= param_2[1]) goto LAB_102bdd91;
    fVar2 = (float10)param_3[1] - (float10)param_2[1];
  }
  else {
    fVar2 = (float10)param_1[1] - (float10)param_3[1];
  }
  fVar1 = fVar2 * fVar2 + fVar1;
LAB_102bdd91:
  if (param_3[2] < param_1[2]) {
    return ((float10)param_1[2] - (float10)param_3[2]) * ((float10)param_1[2] - (float10)param_3[2])
           + fVar1;
  }
  if (param_2[2] < param_3[2]) {
    fVar1 = ((float10)param_3[2] - (float10)param_2[2]) *
            ((float10)param_3[2] - (float10)param_2[2]) + fVar1;
  }
  return fVar1;
}



void FUN_102bddd0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  
  if (*param_3 <= *param_2) {
    if (*param_1 <= *param_3) {
      fVar1 = *param_3;
    }
    else {
      fVar1 = *param_1;
    }
  }
  else {
    fVar1 = *param_2;
  }
  *param_4 = fVar1;
  if (param_3[1] <= param_2[1]) {
    if (param_1[1] <= param_3[1]) {
      fVar1 = param_3[1];
    }
    else {
      fVar1 = param_1[1];
    }
  }
  else {
    fVar1 = param_2[1];
  }
  param_4[1] = fVar1;
  if (param_2[2] < param_3[2]) {
    param_4[2] = param_2[2];
    return;
  }
  if (param_3[2] < param_1[2]) {
    param_4[2] = param_1[2];
    return;
  }
  param_4[2] = param_3[2];
  return;
}



float10 FUN_102bde70(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float10 fVar1;
  float10 fVar2;
  
  *param_4 = *param_3 - *param_2;
  param_4[1] = param_3[1] - param_2[1];
  fVar1 = (float10)param_3[2] - (float10)param_2[2];
  param_4[2] = (float)fVar1;
  fVar2 = fVar1 * fVar1 +
          (float10)*param_4 * (float10)*param_4 + (float10)param_4[1] * (float10)param_4[1];
  if (fVar2 < (float10)1e-05) {
    return (float10)0;
  }
  return (((float10)*param_1 * (float10)*param_4 +
          (float10)param_1[2] * fVar1 + (float10)param_1[1] * (float10)param_4[1]) -
         (fVar1 * (float10)param_2[2] +
         (float10)param_2[1] * (float10)param_4[1] + (float10)*param_2 * (float10)*param_4)) / fVar2
  ;
}



void FUN_102bdef0(undefined4 param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5
                 )

{
  float10 fVar1;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = (float10)FUN_102bde70(param_1,param_2,param_3,&local_c);
  if (param_5 != (float *)0x0) {
    *param_5 = (float)fVar1;
  }
  *param_4 = (float)((float10)local_c * fVar1 + (float10)*param_2);
  param_4[1] = (float)((float10)local_8 * fVar1 + (float10)param_2[1]);
  param_4[2] = (float)(fVar1 * (float10)local_4 + (float10)param_2[2]);
  return;
}



void FUN_102bdf50(undefined4 param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5
                 )

{
  float10 fVar1;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = (float10)FUN_102bde70(param_1,param_2,param_3,&local_c);
  if (fVar1 <= (float10)1) {
    if (fVar1 < (float10)0) {
      fVar1 = (float10)0;
    }
  }
  else {
    fVar1 = (float10)1;
  }
  if (param_5 != (float *)0x0) {
    *param_5 = (float)fVar1;
  }
  *param_4 = (float)((float10)local_c * fVar1 + (float10)*param_2);
  param_4[1] = (float)((float10)local_8 * fVar1 + (float10)param_2[1]);
  param_4[2] = (float)(fVar1 * (float10)local_4 + (float10)param_2[2]);
  return;
}



void FUN_102bdfd0(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float local_c;
  float local_8;
  float local_4;
  
  FUN_102bdf50(param_1,param_2,param_3,&local_c,param_4);
  (*(code *)PTR_FUN_104d4d9c)
            ((param_1[1] - local_8) * (param_1[1] - local_8) +
             (param_1[2] - local_4) * (param_1[2] - local_4) +
             (*param_1 - local_c) * (*param_1 - local_c));
  return;
}



void FUN_102be030(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5,char param_6,char param_7,char param_8)

{
  int iVar1;
  
  if (DAT_1056cfe0 == '\0') {
    iVar1 = GetCPUInformation();
    PTR_FUN_104d4d9c = FUN_102bb3f0;
    PTR_LAB_104d4da0 = &LAB_102bb400;
    PTR_LAB_104d4da4 = &LAB_102bb400;
    PTR_FUN_104d4da8 = FUN_102bb410;
    PTR_FUN_104d4dac = FUN_102bb450;
    PTR_FUN_104d4db0 = FUN_102bb490;
    PTR_LAB_104d4db4 = &LAB_1001dfd0;
    PTR_LAB_104d4db8 = &LAB_1000cbb0;
    if ((param_8 == '\0') || (DAT_1056cfe2 = 1, (*(byte *)(iVar1 + 4) & 0x40) == 0)) {
      DAT_1056cfe2 = 0;
    }
    if ((param_5 == '\0') || ((*(byte *)(iVar1 + 4) & 0x20) == 0)) {
      DAT_1056cfe1 = 0;
    }
    else {
      DAT_1056cfe1 = 1;
      PTR_FUN_104d4da8 = FUN_102c2c20;
      PTR_FUN_104d4dac = &LAB_102c2ca0;
      PTR_FUN_104d4db0 = &LAB_102c2cb0;
      PTR_FUN_104d4d9c = FUN_102c2bd0;
      PTR_LAB_104d4da0 = &LAB_102c2c00;
      PTR_LAB_104d4da4 = &LAB_102c2c00;
    }
    if ((param_6 == '\0') || ((*(byte *)(iVar1 + 4) & 8) == 0)) {
      DAT_1056cfe3 = 0;
    }
    else {
      DAT_1056cfe3 = 1;
      PTR_FUN_104d4da8 = FUN_102bb410;
      PTR_FUN_104d4dac = FUN_102c2700;
      PTR_FUN_104d4db0 = FUN_102c2790;
      PTR_FUN_104d4d9c = FUN_102c2670;
      PTR_LAB_104d4da0 = FUN_102c2690;
      PTR_LAB_104d4da4 = FUN_102c26e0;
      PTR_LAB_104d4db4 = &LAB_102c27d0;
      PTR_LAB_104d4db8 = FUN_102c2910;
    }
    if ((param_7 == '\0') || ((*(byte *)(iVar1 + 4) & 0x10) == 0)) {
      DAT_1056cfe4 = 0;
    }
    else {
      DAT_1056cfe4 = 1;
      PTR_LAB_104d4db4 = &LAB_102c29e0;
      PTR_LAB_104d4db8 = &LAB_102c2b00;
    }
    DAT_1056cfe0 = '\x01';
    FUN_102bb4c0();
    FUN_102c0a90(param_1,param_2,param_3,param_4);
    FUN_102c1d60(0x31415926);
  }
  return;
}



float10 FUN_102be1e0(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)param_2;
  fVar3 = (float10)param_1 - fVar1;
  fVar2 = (float10)param_3;
  if (fVar2 < fVar3) {
    return fVar2 + fVar1;
  }
  if (fVar3 < -fVar2) {
    return fVar1 - fVar2;
  }
  return (float10)param_1;
}



float10 FUN_102be220(float param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_103241da();
  if (param_1 <= param_2) {
    if (fVar1 <= (float10)-180.0) {
      fVar1 = fVar1 + (float10)360.0;
    }
  }
  else {
    fVar2 = (float10)180.0;
    if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
      return fVar1 - (float10)360.0;
    }
  }
  return fVar1;
}



float10 FUN_102be270(float param_1,float param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)param_1 - (float10)param_2;
  if (fVar1 < (float10)-180.0) {
    return fVar1 + (float10)360.0;
  }
  if ((float10)180.0 < fVar1) {
    fVar1 = fVar1 - (float10)360.0;
  }
  return fVar1;
}



float10 FUN_102be2b0(void)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_103241da();
  if ((float10)180.0 < fVar1) {
    fVar1 = fVar1 - (float10)360.0;
  }
  if (fVar1 < (float10)-180.0) {
    return (float10)360.0 + fVar1;
  }
  return fVar1;
}



float10 FUN_102be2f0(void)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_103241da();
  if (fVar1 < (float10)0) {
    fVar1 = fVar1 + (float10)360.0;
  }
  return fVar1;
}



void FUN_102be320(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  FUN_102bcd10(param_1,local_30);
  FUN_102bcd10(param_2,local_10);
  FUN_102bc8a0(local_30,0xbf800000,local_20);
  FUN_102bc970(local_10,local_20,local_40);
  FUN_102bc840(local_40);
  FUN_102bcb40(local_40,param_3,param_4);
  return;
}



float10 FUN_102be3a0(float param_1,float param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)param_1;
  if ((fVar1 < (float10)1) || ((float10)179.0 < fVar1)) {
    fVar1 = (float10)90.0;
  }
  fVar1 = (float10)fptan(fVar1 * (float10)0.017453292 * (float10)0.5);
  fVar1 = (float10)fpatan(fVar1 / (float10)param_2,(float10)1);
  return fVar1 * (float10)57.29578 + fVar1 * (float10)57.29578;
}



void FUN_102be3f0(float *param_1,undefined4 *param_2,int param_3,int param_4,float param_5,
                 char param_6,undefined4 *param_7,undefined4 *param_8,float *param_9)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = 0;
  if (3 < param_3) {
    pfVar4 = param_1 + 2;
    do {
      fVar1 = pfVar4[-2];
      if ((!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1))
      goto LAB_102be460;
      fVar1 = pfVar4[-1];
      if ((!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1)) {
        iVar3 = iVar3 + 1;
        goto LAB_102be460;
      }
      fVar1 = *pfVar4;
      if ((!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1)) {
        iVar3 = iVar3 + 2;
        goto LAB_102be460;
      }
      fVar1 = pfVar4[1];
      if ((!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1)) {
        iVar3 = iVar3 + 3;
        goto LAB_102be460;
      }
      iVar3 = iVar3 + 4;
      pfVar4 = pfVar4 + 4;
    } while (iVar3 < param_3 + -3);
  }
  while ((iVar3 < param_3 &&
         (fVar1 = param_1[iVar3],
         (NAN(param_5) || NAN(fVar1)) || param_5 < fVar1 == (param_5 == fVar1)))) {
    iVar3 = iVar3 + 1;
  }
LAB_102be460:
  if (iVar3 == 0) {
    if (param_6 == '\0') {
      uVar2 = *param_2;
      *param_8 = uVar2;
      *param_7 = uVar2;
      *param_9 = 1.0;
      return;
    }
    fVar1 = ((float)param_4 - param_1[param_3 + -1]) + *param_1;
    param_5 = ((float)param_4 - param_1[param_3 + -1]) + param_5;
  }
  else {
    if (iVar3 == param_3) {
      if (param_6 == '\0') {
        uVar2 = param_2[param_3 + -1];
        *param_8 = uVar2;
        *param_7 = uVar2;
        *param_9 = 1.0;
        return;
      }
      iVar3 = 0;
      fVar1 = ((float)param_4 - param_1[param_3 + -1]) + *param_1;
    }
    else {
      fVar1 = param_1[iVar3] - param_1[iVar3 + -1];
      param_3 = iVar3;
    }
    param_5 = param_5 - param_1[param_3 + -1];
  }
  *param_7 = param_2[param_3 + -1];
  *param_8 = param_2[iVar3];
  *param_9 = param_5 / fVar1;
  return;
}



void __thiscall
FUN_102be520(int param_1,int param_2,undefined1 param_3,float *param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  
  pfVar1 = (float *)(param_1 + param_2 * 0x14);
  *pfVar1 = *param_4;
  pfVar1[1] = param_4[1];
  pfVar1[2] = param_4[2];
  *(undefined1 *)(pfVar1 + 4) = param_3;
  pfVar1[3] = param_5;
  bVar4 = *(float *)(param_1 + param_2 * 0x14) < 0.0;
  if (*(float *)(param_1 + 4 + param_2 * 0x14) < 0.0) {
    bVar4 = bVar4 | 2;
  }
  if (*(float *)(param_1 + 8 + param_2 * 0x14) < 0.0) {
    bVar4 = bVar4 | 4;
  }
  *(byte *)((int)pfVar1 + 0x11) = bVar4;
  fVar2 = param_4[2];
  fVar3 = param_4[1];
  pfVar1 = (float *)(param_1 + (param_2 * 3 + 0x1e) * 4);
  *pfVar1 = ABS(*param_4);
  pfVar1[1] = ABS(fVar3);
  pfVar1[2] = ABS(fVar2);
  return;
}



void FUN_102be5b0(float *param_1,float *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int extraout_EDX;
  
  fVar1 = *param_1 + param_1[5] + param_1[10] + 1.0;
  if (fVar1 <= 1.0000001) {
    if ((*param_1 <= param_1[5]) || (*param_1 <= param_1[10])) {
      if (param_1[5] <= param_1[10]) {
        fVar1 = param_1[10];
        fVar2 = *param_1;
        fVar3 = param_1[5];
        *param_2 = param_1[8] + param_1[2];
        param_2[1] = param_1[9] + param_1[6];
        param_2[2] = ((fVar1 + 1.0) - fVar2) - fVar3;
        fVar1 = param_1[4] - param_1[1];
      }
      else {
        fVar1 = param_1[5];
        fVar2 = *param_1;
        fVar3 = param_1[10];
        *param_2 = param_1[4] + param_1[1];
        param_2[1] = ((fVar1 + 1.0) - fVar2) - fVar3;
        param_2[2] = param_1[9] + param_1[6];
        fVar1 = param_1[2] - param_1[8];
      }
    }
    else {
      *param_2 = ((*param_1 + 1.0) - param_1[5]) - param_1[10];
      param_2[1] = param_1[4] + param_1[1];
      param_2[2] = param_1[8] + param_1[2];
      fVar1 = param_1[9] - param_1[6];
    }
  }
  else {
    *param_2 = param_1[9] - param_1[6];
    param_2[1] = param_1[2] - param_1[8];
    param_2[2] = param_1[4] - param_1[1];
  }
  param_2[3] = fVar1;
  FUN_102bc840(param_2);
  *param_3 = *(undefined4 *)(extraout_EDX + 0xc);
  param_3[1] = *(undefined4 *)(extraout_EDX + 0x1c);
  param_3[2] = *(undefined4 *)(extraout_EDX + 0x2c);
  return;
}



void FUN_102be6c0(float *param_1,undefined4 param_2,float *param_3)

{
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_102bc180(param_2,&local_30);
  *param_3 = local_2c * param_1[1] + param_1[2] * local_28 + *param_1 * local_30;
  param_3[1] = local_1c * param_1[1] + param_1[2] * local_18 + *param_1 * local_20;
  param_3[2] = local_c * param_1[1] + param_1[2] * local_8 + *param_1 * local_10;
  return;
}



void FUN_102be730(float *param_1,undefined4 param_2,float *param_3)

{
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_102bca50(param_2,&local_30);
  *param_3 = local_2c * param_1[1] + param_1[2] * local_28 + *param_1 * local_30;
  param_3[1] = local_1c * param_1[1] + param_1[2] * local_18 + *param_1 * local_20;
  param_3[2] = local_c * param_1[1] + param_1[2] * local_8 + *param_1 * local_10;
  return;
}



void FUN_102be7a0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_1 == param_2) {
    fVar1 = param_2[1];
    param_2[1] = param_2[4];
    param_2[4] = fVar1;
    fVar1 = param_2[2];
    param_2[2] = param_2[8];
    param_2[8] = fVar1;
    fVar1 = param_2[6];
    param_2[6] = param_2[9];
    param_2[9] = fVar1;
  }
  else {
    *param_2 = *param_1;
    param_2[1] = param_1[4];
    param_2[2] = param_1[8];
    param_2[4] = param_1[1];
    param_2[5] = param_1[5];
    param_2[6] = param_1[9];
    param_2[8] = param_1[2];
    param_2[9] = param_1[6];
    param_2[10] = param_1[10];
  }
  fVar1 = param_1[3];
  fVar2 = param_1[7];
  fVar3 = param_1[0xb];
  param_2[3] = -(fVar3 * param_2[2] + *param_2 * fVar1 + param_2[1] * fVar2);
  param_2[7] = -(param_2[4] * fVar1 + param_2[5] * fVar2 + param_2[6] * fVar3);
  param_2[0xb] = -(fVar3 * param_2[10] + param_2[9] * fVar2 + param_2[8] * fVar1);
  return;
}



void FUN_102be860(undefined4 param_1,undefined4 *param_2,int param_3)

{
  FUN_102bc180(param_1,param_3);
  *(undefined4 *)(param_3 + 0xc) = *param_2;
  *(undefined4 *)(param_3 + 0x1c) = param_2[1];
  *(undefined4 *)(param_3 + 0x2c) = param_2[2];
  return;
}



void FUN_102be890(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  FUN_102bc2b0(param_1,param_3);
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  fVar4 = param_2[2];
  fVar5 = param_2[1];
  fVar6 = *param_2;
  param_3[3] = (*param_2 * *param_3 + param_3[1] * param_2[1] + param_3[2] * param_2[2]) * -1.0;
  param_3[7] = (param_3[4] * fVar3 + param_3[5] * fVar2 + param_3[6] * fVar1) * -1.0;
  param_3[0xb] = (param_3[8] * fVar6 + param_3[9] * fVar5 + param_3[10] * fVar4) * -1.0;
  return;
}



ushort FUN_102be900(float param_1,float param_2,float param_3,float param_4,float param_5,
                   float param_6,float *param_7,float *param_8,undefined4 param_9)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  float local_8;
  
  fVar3 = param_2;
  fVar2 = param_1;
  if (param_3 < param_1) {
    param_1 = param_3;
    param_3 = fVar2;
    param_2 = param_4;
    param_4 = fVar3;
  }
  fVar3 = param_4;
  fVar2 = param_3;
  if (param_5 < param_3) {
    param_3 = param_5;
    param_4 = param_6;
    param_5 = fVar2;
    param_6 = fVar3;
  }
  fVar2 = param_1;
  fVar3 = param_2;
  if (param_3 < param_1) {
    fVar2 = param_3;
    fVar3 = param_4;
    param_3 = param_1;
    param_4 = param_2;
  }
  param_2 = fVar3;
  param_1 = fVar2;
  local_8 = 0.0;
  do {
    uVar4 = FUN_102bc480(param_1,param_2,param_3,
                         (1.0 - local_8) * param_4 +
                         (((param_6 - param_2) * (param_3 - param_1)) / (param_5 - param_1) +
                         param_2) * local_8,param_5,param_6,param_7,param_8,param_9);
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xff00;
    }
    fVar2 = *param_7 + *param_7 + *param_8;
    if ((param_4 <= param_2) || (param_6 <= param_4)) {
      if (param_2 < param_4 || (param_2 == param_4) != 0) {
        return CONCAT11(param_2 < param_4 |
                        (byte)((ushort)((ushort)(param_2 == param_4) << 0xe) >> 8),1);
      }
      bVar1 = param_4 < param_6;
      if ((param_4 <= param_6) || (bVar1 = 0.0 < fVar2, !bVar1)) {
        return CONCAT11(bVar1,1);
      }
    }
    else if (!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) {
      return CONCAT11(0.0 < fVar2 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8),1);
    }
    local_8 = local_8 + 0.05;
    if (1.0 < local_8) {
      return CONCAT11(1.0 < local_8 | (byte)((ushort)((ushort)(local_8 == 1.0) << 0xe) >> 8),1);
    }
  } while( true );
}



void FUN_102beaf0(float *param_1,float *param_2,float param_3,float *param_4)

{
  float fVar1;
  
  fVar1 = 1.0 - param_3;
  *param_4 = *param_2 * param_3 + *param_1 * fVar1;
  param_4[1] = param_2[1] * param_3 + param_1[1] * fVar1;
  param_4[2] = param_2[2] * param_3 + param_1[2] * fVar1;
  param_4[3] = param_3 * param_2[3] + param_1[3] * fVar1;
  fVar1 = *param_4 * *param_4 + param_4[1] * param_4[1] + param_4[2] * param_4[2] +
          param_4[3] * param_4[3];
  if (fVar1 == 0.0) {
    return;
  }
  fVar1 = 1.0 / SQRT(fVar1);
  param_4[3] = param_4[3] * fVar1;
  param_4[2] = param_4[2] * fVar1;
  param_4[1] = fVar1 * param_4[1];
  *param_4 = fVar1 * *param_4;
  return;
}



void FUN_102beb90(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = 1.0 - param_2;
  *param_3 = *param_1 * fVar1;
  param_3[1] = param_1[1] * fVar1;
  param_3[2] = param_1[2] * fVar1;
  if (param_3[3] < 0.0) {
    param_3[3] = param_1[3] * fVar1 - param_2;
    FUN_102bc840(param_3);
    return;
  }
  param_3[3] = param_2 + param_1[3] * fVar1;
  FUN_102bc840(param_3);
  return;
}



void FUN_102bebf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_EDX;
  undefined1 local_10 [16];
  
  FUN_102bc660(param_1,param_2,local_10);
  FUN_102bc710(extraout_EDX,local_10,param_3,param_4);
  return;
}



void FUN_102bec30(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int extraout_EDX;
  
  FUN_102bca50(param_1,param_3);
  *(undefined4 *)(extraout_EDX + 0xc) = *param_2;
  *(undefined4 *)(extraout_EDX + 0x1c) = param_2[1];
  *(undefined4 *)(extraout_EDX + 0x2c) = param_2[2];
  return;
}



void FUN_102bec60(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_30 [48];
  
  FUN_102bca50(param_1,local_30);
  FUN_102bb4f0(local_30,param_2);
  return;
}



void FUN_102bec90(undefined4 *param_1,float *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 local_3c [12];
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  local_2c = *param_2 * -1.0;
  local_1c = param_2[1] * -1.0;
  local_c = param_2[2] * -1.0;
  local_30 = *param_1;
  local_20 = param_1[1];
  local_10 = param_1[2];
  local_28 = *param_3;
  local_18 = param_3[1];
  local_8 = param_3[2];
  FUN_102bb4f0(&local_30,local_3c);
  FUN_102bcd10(local_3c,param_4);
  return;
}



void FUN_102bed10(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_c [12];
  
  FUN_102bb4f0(param_1,local_c);
  FUN_102bcd10(local_c,param_2);
  return;
}



void FUN_102bed40(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float *extraout_ECX;
  undefined1 local_30 [48];
  
  FUN_102bca50(param_1,local_30);
  FUN_102bb4f0(local_30,param_2);
  fVar1 = *extraout_ECX;
  fVar2 = extraout_ECX[1];
  *extraout_ECX = extraout_ECX[2] * 0.017453292;
  extraout_ECX[1] = fVar1 * 0.017453292;
  extraout_ECX[2] = fVar2 * 0.017453292;
  return;
}



void FUN_102bed90(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = (*param_2 + *param_3) * 0.5;
  fVar3 = (param_2[1] + param_3[1]) * 0.5;
  fVar7 = (param_2[2] + param_3[2]) * 0.5;
  fVar2 = *param_3 - fVar1;
  fVar8 = param_3[1] - fVar3;
  fVar6 = param_3[2] - fVar7;
  fVar5 = param_1[2] * fVar7 + *param_1 * fVar1 + param_1[1] * fVar3 + param_1[3];
  fVar4 = fVar1 * param_1[4] + param_1[5] * fVar3 + param_1[6] * fVar7 + param_1[7];
  fVar1 = param_1[10] * fVar7 + param_1[9] * fVar3 + param_1[8] * fVar1 + param_1[0xb];
  fVar7 = ABS(param_1[2] * fVar6) + ABS(param_1[1] * fVar8) + ABS(*param_1 * fVar2);
  fVar3 = ABS(param_1[6] * fVar6) + ABS(param_1[4] * fVar2) + ABS(param_1[5] * fVar8);
  fVar2 = ABS(param_1[8] * fVar2) + ABS(param_1[10] * fVar6) + ABS(param_1[9] * fVar8);
  *param_4 = fVar5 - fVar7;
  param_4[1] = fVar4 - fVar3;
  param_4[2] = fVar1 - fVar2;
  *param_5 = fVar5 + fVar7;
  param_5[1] = fVar4 + fVar3;
  param_5[2] = fVar2 + fVar1;
  return;
}



void FUN_102beea0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = (*param_2 + *param_3) * 0.5;
  fVar7 = (param_2[1] + param_3[1]) * 0.5;
  fVar3 = (param_2[2] + param_3[2]) * 0.5;
  fVar2 = *param_3 - fVar1;
  fVar6 = param_3[1] - fVar7;
  fVar8 = param_3[2] - fVar3;
  fVar5 = param_1[4] * fVar7 + param_1[8] * fVar3 + *param_1 * fVar1;
  fVar4 = param_1[1] * fVar1 + param_1[5] * fVar7 + param_1[9] * fVar3;
  fVar1 = fVar7 * param_1[6] + fVar3 * param_1[10] + param_1[2] * fVar1;
  fVar7 = ABS(param_1[8] * fVar8) + ABS(param_1[4] * fVar6) + ABS(*param_1 * fVar2);
  fVar3 = ABS(param_1[9] * fVar8) + ABS(param_1[5] * fVar6) + ABS(param_1[1] * fVar2);
  fVar2 = ABS(fVar8 * param_1[10]) + ABS(fVar6 * param_1[6]) + ABS(param_1[2] * fVar2);
  *param_4 = fVar5 - fVar7;
  param_4[1] = fVar4 - fVar3;
  param_4[2] = fVar1 - fVar2;
  *param_5 = fVar5 + fVar7;
  param_5[1] = fVar3 + fVar4;
  param_5[2] = fVar2 + fVar1;
  return;
}



float10 FUN_102befa0(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float local_c;
  float local_8;
  float local_4;
  
  FUN_102bdf50(param_1,param_2,param_3,&local_c,param_4);
  return ((float10)param_1[2] - (float10)local_4) * ((float10)param_1[2] - (float10)local_4) +
         ((float10)param_1[1] - (float10)local_8) * ((float10)param_1[1] - (float10)local_8) +
         ((float10)*param_1 - (float10)local_c) * ((float10)*param_1 - (float10)local_c);
}



void FUN_102beff0(float *param_1,float *param_2,float *param_3,float *param_4,float param_5,
                 float param_6,float param_7,float param_8)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *param_1 * *param_2 + param_2[2] * param_1[2] + param_1[1] * param_2[1];
  local_c = -*param_2;
  local_8 = -param_2[1];
  local_4 = -param_2[2];
  FUN_102be520(5,5,&local_c,-param_6 - fVar1);
  FUN_102be520(4,5,param_2,fVar1 + param_5);
  fVar2 = (float10)fptan((float10)param_7 * (float10)0.5 * (float10)0.017453292);
  fVar3 = (float10)fptan((float10)param_8 * (float10)0.5 * (float10)0.017453292);
  fVar1 = (float)fVar3;
  fVar3 = fVar2 * (float10)*param_2 + (float10)*param_3;
  local_24 = (float)fVar3;
  fVar4 = fVar2 * (float10)param_2[1] + (float10)param_3[1];
  local_20 = (float)fVar4;
  fVar2 = (float10)param_2[2] * fVar2 + (float10)param_3[2];
  local_1c = (float)fVar2;
  fVar5 = (float10)2.0;
  local_18 = (float)(fVar3 - (float10)*param_3 * fVar5);
  local_14 = (float)(fVar4 - (float10)param_3[1] * fVar5);
  local_10 = (float)(fVar2 - fVar5 * (float10)param_3[2]);
  (*(code *)PTR_FUN_104d4da8)();
  (*(code *)PTR_FUN_104d4da8)();
  FUN_102be520(1,5,&local_24,local_1c * param_1[2] + *param_1 * local_24 + param_1[1] * local_20);
  FUN_102be520(0,5,&local_18,local_10 * param_1[2] + *param_1 * local_18 + param_1[1] * local_14);
  local_24 = fVar1 * *param_2 + *param_4;
  local_20 = fVar1 * param_2[1] + param_4[1];
  local_1c = param_2[2] * fVar1 + param_4[2];
  local_18 = local_24 - *param_4 * 2.0;
  local_14 = local_20 - param_4[1] * 2.0;
  local_10 = local_1c - param_4[2] * 2.0;
  (*(code *)PTR_FUN_104d4da8)();
  (*(code *)PTR_FUN_104d4da8)();
  FUN_102be520(3,5,&local_24,local_1c * param_1[2] + *param_1 * local_24 + param_1[1] * local_20);
  FUN_102be520(2,5,&local_18,local_10 * param_1[2] + *param_1 * local_18 + param_1[1] * local_14);
  return;
}



void FUN_102bf230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,float param_6,undefined4 param_7)

{
  float10 fVar1;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  FUN_102bbd80(param_2,local_c,local_18,local_24);
  fVar1 = (float10)param_5;
  if ((fVar1 < (float10)1) || ((float10)179.0 < fVar1)) {
    fVar1 = (float10)90.0;
  }
  fVar1 = (float10)fptan(fVar1 * (float10)0.017453292 * (float10)0.5);
  fVar1 = (float10)fpatan(fVar1 / (float10)param_6,(float10)1);
  FUN_102beff0(param_1,local_c,local_18,local_24,param_3,param_4,param_5,
               (float)(fVar1 * (float10)57.29578 + fVar1 * (float10)57.29578),param_7);
  return;
}



undefined4 FUN_102bf2e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_102bbae0(param_1,param_2,param_3);
  if (iVar1 != 2) {
    iVar1 = FUN_102bbae0(param_1,param_2,param_3 + 0x14);
    if (iVar1 != 2) {
      iVar1 = FUN_102bbae0(param_1,param_2,param_3 + 0x28);
      if (iVar1 != 2) {
        iVar1 = FUN_102bbae0(param_1,param_2,param_3 + 0x3c);
        if (iVar1 != 2) {
          iVar1 = FUN_102bbae0(param_1,param_2,param_3 + 0x50);
          if (iVar1 != 2) {
            iVar1 = FUN_102bbae0(param_1,param_2,param_3 + 100);
            if (iVar1 != 2) {
              return 0;
            }
          }
        }
      }
    }
  }
  return 1;
}



void FUN_102bf370(float *param_1,undefined4 *param_2,int param_3)

{
  float local_c;
  float local_8;
  float local_4;
  
  local_c = param_1[1] * 57.29578;
  local_8 = param_1[2] * 57.29578;
  local_4 = *param_1 * 57.29578;
  FUN_102bc180(&local_c,param_3);
  *(undefined4 *)(param_3 + 0xc) = *param_2;
  *(undefined4 *)(param_3 + 0x1c) = param_2[1];
  *(undefined4 *)(param_3 + 0x2c) = param_2[2];
  return;
}



void FUN_102bf3d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_EDX;
  undefined1 local_10 [16];
  
  FUN_102bc660(param_1,param_2,local_10);
  FUN_102beaf0(extraout_EDX,local_10,param_3,param_4);
  return;
}



float10 FUN_102bf410(float *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar28;
  float10 fVar29;
  float10 fVar30;
  float10 fVar31;
  
  FUN_10324800((double)*param_1);
  FUN_10324800((double)param_1[1]);
  FUN_10324800((double)param_1[2]);
  uVar3 = FUN_10323720();
  uVar4 = FUN_10323720();
  fVar30 = extraout_ST1;
  uVar5 = FUN_10323720();
  fVar29 = (float10)*param_1 - extraout_ST1_00;
  fVar8 = (float10)param_1[1] - extraout_ST0;
  uVar6 = *(int *)(&DAT_104d75f8 + (uVar3 & 0xff) * 4) + (uVar4 & 0xff);
  fVar30 = (float10)param_1[2] - fVar30;
  fVar9 = (float10)6.0;
  uVar5 = uVar5 & 0xff;
  fVar10 = (float10)15.0;
  fVar31 = fVar29 * (fVar29 * fVar9 - fVar10);
  fVar11 = (float10)10.0;
  fVar12 = fVar29 * fVar29 * fVar29;
  uVar7 = *(int *)(&DAT_104d75f8 + ((uVar3 & 0xff) + 1 & 0xff) * 4) + (uVar4 & 0xff);
  uVar3 = *(uint *)(&DAT_104d75f8 +
                   (*(int *)(&DAT_104d75f8 + (uVar6 & 0xff) * 4) + uVar5 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  if (uVar4 < 8) {
    fVar13 = fVar29;
  }
  else {
    fVar13 = fVar8;
  }
  if (uVar4 < 4) {
    fVar14 = fVar8;
  }
  else if ((uVar4 == 0xc) || (uVar4 == 0xe)) {
    fVar14 = fVar29;
  }
  else {
    fVar14 = fVar30;
  }
  if ((uVar3 & 1) != 0) {
    fVar13 = -fVar13;
  }
  if ((uVar3 & 2) != 0) {
    fVar14 = -fVar14;
  }
  uVar3 = *(uint *)(&DAT_104d75f8 +
                   (*(int *)(&DAT_104d75f8 + (uVar7 & 0xff) * 4) + uVar5 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  fVar22 = (float10)1;
  fVar28 = fVar29 - fVar22;
  fVar1 = (float)fVar28;
  if (uVar4 < 8) {
    fVar15 = fVar28;
  }
  else {
    fVar15 = fVar8;
  }
  if (uVar4 < 4) {
    fVar16 = fVar8;
  }
  else if ((uVar4 == 0xc) || (uVar4 == 0xe)) {
    fVar16 = fVar28;
  }
  else {
    fVar16 = fVar30;
  }
  if ((uVar3 & 1) != 0) {
    fVar15 = -fVar15;
  }
  if ((uVar3 & 2) != 0) {
    fVar16 = -fVar16;
  }
  uVar3 = *(uint *)(&DAT_104d75f8 +
                   (*(int *)(&DAT_104d75f8 + (uVar6 + 1 & 0xff) * 4) + uVar5 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  fVar17 = fVar8 - fVar22;
  fVar2 = (float)fVar17;
  if (uVar4 < 8) {
    fVar18 = fVar29;
  }
  else {
    fVar18 = fVar17;
  }
  fVar19 = fVar17;
  if (3 < uVar4) {
    if ((uVar4 == 0xc) || (uVar4 == 0xe)) {
      fVar19 = fVar29;
    }
    else {
      fVar19 = fVar30;
    }
  }
  if ((uVar3 & 1) != 0) {
    fVar18 = -fVar18;
  }
  if ((uVar3 & 2) != 0) {
    fVar19 = -fVar19;
  }
  uVar3 = *(uint *)(&DAT_104d75f8 +
                   (*(int *)(&DAT_104d75f8 + (uVar7 + 1 & 0xff) * 4) + uVar5 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  if (uVar4 < 8) {
    fVar20 = fVar28;
  }
  else {
    fVar20 = fVar17;
  }
  if (((3 < uVar4) && (fVar17 = fVar28, uVar4 != 0xc)) && (uVar4 != 0xe)) {
    fVar17 = fVar30;
  }
  if ((uVar3 & 1) != 0) {
    fVar20 = -fVar20;
  }
  if ((uVar3 & 2) != 0) {
    fVar17 = -fVar17;
  }
  uVar3 = *(uint *)(&DAT_104d75f8 +
                   (*(int *)(&DAT_104d75f8 + (uVar6 & 0xff) * 4) + uVar5 + 1 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  if (uVar4 < 8) {
    fVar21 = fVar29;
  }
  else {
    fVar21 = fVar8;
  }
  if (uVar4 < 4) {
    fVar22 = fVar8;
  }
  else if ((uVar4 == 0xc) || (uVar4 == 0xe)) {
    fVar22 = fVar29;
  }
  else {
    fVar22 = fVar30 - fVar22;
  }
  if ((uVar3 & 1) != 0) {
    fVar21 = -fVar21;
  }
  if ((uVar3 & 2) != 0) {
    fVar22 = -fVar22;
  }
  uVar3 = *(uint *)(&DAT_104d75f8 +
                   (*(int *)(&DAT_104d75f8 + (uVar7 & 0xff) * 4) + uVar5 + 1 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  if (uVar4 < 8) {
    fVar23 = fVar28;
  }
  else {
    fVar23 = fVar8;
  }
  if (uVar4 < 4) {
    fVar28 = fVar8;
  }
  else if ((uVar4 != 0xc) && (uVar4 != 0xe)) {
    fVar28 = fVar30 - (float10)1.0;
  }
  if ((uVar3 & 1) != 0) {
    fVar23 = -fVar23;
  }
  if ((uVar3 & 2) != 0) {
    fVar28 = -fVar28;
  }
  fVar24 = (float10)fVar2;
  uVar3 = *(uint *)(&DAT_104d75f8 +
                   (*(int *)(&DAT_104d75f8 + (uVar6 + 1 & 0xff) * 4) + uVar5 + 1 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  if (uVar4 < 8) {
    fVar25 = fVar29;
  }
  else {
    fVar25 = fVar24;
  }
  if (uVar4 < 4) {
    fVar29 = fVar24;
  }
  else if ((uVar4 != 0xc) && (uVar4 != 0xe)) {
    fVar29 = fVar30 - (float10)1.0;
  }
  if ((uVar3 & 1) != 0) {
    fVar25 = -fVar25;
  }
  if ((uVar3 & 2) != 0) {
    fVar29 = -fVar29;
  }
  fVar26 = (float10)fVar1;
  uVar3 = *(uint *)(&DAT_104d75f8 +
                   (*(int *)(&DAT_104d75f8 + (uVar7 + 1 & 0xff) * 4) + uVar5 + 1 & 0xff) * 4);
  uVar4 = uVar3 & 0xf;
  if (uVar4 < 8) {
    fVar27 = fVar26;
  }
  else {
    fVar27 = fVar24;
  }
  if (uVar4 < 4) {
    fVar26 = fVar24;
  }
  else if ((uVar4 != 0xc) && (uVar4 != 0xe)) {
    fVar26 = fVar30 - (float10)1.0;
  }
  if ((uVar3 & 1) != 0) {
    fVar27 = -fVar27;
  }
  if ((uVar3 & 2) != 0) {
    fVar26 = -fVar26;
  }
  fVar12 = (float10)(float)(fVar12 * (fVar31 + fVar11));
  fVar31 = ((float10)(float)(fVar16 + fVar15) - (float10)(float)(fVar14 + fVar13)) * fVar12 +
           (float10)(float)(fVar14 + fVar13);
  fVar13 = ((fVar23 + fVar28) - (fVar22 + fVar21)) * fVar12 + fVar22 + fVar21;
  fVar8 = (float10)(float)(fVar8 * fVar8 * fVar8 * ((fVar8 * fVar9 - fVar10) * fVar8 + fVar11));
  fVar31 = ((((float10)(float)(fVar20 + fVar17) - (float10)(float)(fVar18 + fVar19)) * fVar12 +
            (float10)(float)(fVar18 + fVar19)) - fVar31) * fVar8 + fVar31;
  return ((((((fVar26 + fVar27) - (fVar29 + fVar25)) * fVar12 + fVar29 + fVar25) - fVar13) * fVar8 +
          fVar13) - fVar31) *
         (float10)(float)(fVar30 * fVar30 * fVar30 * ((fVar30 * fVar9 - fVar10) * fVar30 + fVar11))
         + fVar31;
}



void __thiscall FUN_102bf850(undefined4 *param_1,undefined4 *param_2)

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
  return;
}



void __thiscall FUN_102bf8c0(float *param_1,float *param_2,float *param_3)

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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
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
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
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
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar119;
  float fVar120;
  
  fVar1 = param_2[9];
  fVar2 = param_1[2];
  fVar3 = param_2[5];
  fVar4 = param_1[1];
  fVar5 = param_1[3];
  fVar6 = param_2[0xd];
  fVar7 = param_2[1];
  fVar8 = *param_1;
  fVar9 = param_2[6];
  fVar10 = param_1[1];
  fVar11 = param_2[10];
  fVar12 = param_1[2];
  fVar13 = *param_1;
  fVar14 = param_2[2];
  fVar15 = param_2[0xe];
  fVar16 = param_1[3];
  fVar17 = param_2[0xf];
  fVar18 = param_1[3];
  fVar19 = param_2[7];
  fVar20 = param_1[1];
  fVar21 = param_2[0xb];
  fVar22 = param_1[2];
  fVar23 = param_2[3];
  fVar24 = *param_1;
  fVar25 = param_2[8];
  fVar26 = param_1[6];
  fVar27 = param_2[4];
  fVar28 = param_1[5];
  fVar29 = param_1[4];
  fVar30 = *param_2;
  fVar31 = param_1[7];
  fVar32 = param_2[0xc];
  fVar33 = param_2[9];
  fVar34 = param_1[6];
  fVar35 = param_2[5];
  fVar36 = param_1[5];
  fVar37 = param_1[7];
  fVar38 = param_2[0xd];
  fVar39 = param_2[1];
  fVar40 = param_1[4];
  fVar41 = param_2[6];
  fVar42 = param_1[5];
  fVar43 = param_1[4];
  fVar44 = param_2[2];
  fVar45 = param_2[10];
  fVar46 = param_1[6];
  fVar47 = param_2[0xe];
  fVar48 = param_1[7];
  fVar49 = param_2[0xf];
  fVar50 = param_1[7];
  fVar51 = param_2[7];
  fVar52 = param_1[5];
  fVar53 = param_2[0xb];
  fVar54 = param_1[6];
  fVar55 = param_2[3];
  fVar56 = param_1[4];
  fVar57 = *param_2;
  fVar58 = param_1[8];
  fVar59 = param_2[4];
  fVar60 = param_1[9];
  fVar61 = param_1[0xb];
  fVar62 = param_2[0xc];
  fVar63 = param_2[8];
  fVar64 = param_1[10];
  fVar65 = param_2[5];
  fVar66 = param_1[9];
  fVar67 = param_1[0xb];
  fVar68 = param_2[0xd];
  fVar69 = param_2[9];
  fVar70 = param_1[10];
  fVar71 = param_2[1];
  fVar72 = param_1[8];
  fVar73 = param_2[6];
  fVar74 = param_1[9];
  fVar75 = param_1[0xb];
  fVar76 = param_2[0xe];
  fVar77 = param_1[10];
  fVar78 = param_2[10];
  fVar79 = param_1[8];
  fVar80 = param_2[2];
  fVar81 = param_2[7];
  fVar82 = param_1[9];
  fVar83 = param_1[0xb];
  fVar84 = param_2[0xf];
  fVar85 = param_1[10];
  fVar86 = param_2[0xb];
  fVar87 = param_2[3];
  fVar88 = param_1[8];
  fVar89 = *param_2;
  fVar90 = param_1[0xc];
  fVar91 = param_1[0xf];
  fVar92 = param_2[0xc];
  fVar93 = param_2[4];
  fVar94 = param_1[0xd];
  fVar95 = param_2[8];
  fVar96 = param_1[0xe];
  fVar97 = param_1[0xf];
  fVar98 = param_2[0xd];
  fVar99 = param_2[5];
  fVar100 = param_1[0xd];
  fVar101 = param_2[1];
  fVar102 = param_1[0xc];
  fVar103 = param_2[9];
  fVar104 = param_1[0xe];
  fVar105 = param_2[6];
  fVar106 = param_1[0xd];
  fVar107 = param_1[0xf];
  fVar108 = param_2[0xe];
  fVar109 = param_1[0xe];
  fVar110 = param_2[10];
  fVar111 = param_1[0xc];
  fVar112 = param_2[2];
  fVar113 = param_2[7];
  fVar114 = param_1[0xd];
  fVar115 = param_1[0xf];
  fVar116 = param_2[0xf];
  fVar117 = param_1[0xe];
  fVar118 = param_2[0xb];
  fVar119 = param_2[3];
  fVar120 = param_1[0xc];
  *param_3 = param_1[3] * param_2[0xc] +
             *param_2 * *param_1 + param_2[4] * param_1[1] + param_2[8] * param_1[2];
  param_3[1] = fVar7 * fVar8 + fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_3[2] = fVar15 * fVar16 + fVar13 * fVar14 + fVar11 * fVar12 + fVar9 * fVar10;
  param_3[3] = fVar23 * fVar24 + fVar21 * fVar22 + fVar19 * fVar20 + fVar17 * fVar18;
  param_3[4] = fVar31 * fVar32 + fVar29 * fVar30 + fVar27 * fVar28 + fVar25 * fVar26;
  param_3[5] = fVar39 * fVar40 + fVar37 * fVar38 + fVar35 * fVar36 + fVar33 * fVar34;
  param_3[6] = fVar47 * fVar48 + fVar45 * fVar46 + fVar43 * fVar44 + fVar41 * fVar42;
  param_3[7] = fVar55 * fVar56 + fVar53 * fVar54 + fVar51 * fVar52 + fVar49 * fVar50;
  param_3[8] = fVar63 * fVar64 + fVar61 * fVar62 + fVar59 * fVar60 + fVar57 * fVar58;
  param_3[9] = fVar71 * fVar72 + fVar69 * fVar70 + fVar67 * fVar68 + fVar65 * fVar66;
  param_3[10] = fVar79 * fVar80 + fVar77 * fVar78 + fVar75 * fVar76 + fVar73 * fVar74;
  param_3[0xb] = fVar87 * fVar88 + fVar85 * fVar86 + fVar83 * fVar84 + fVar81 * fVar82;
  param_3[0xc] = fVar95 * fVar96 + fVar93 * fVar94 + fVar91 * fVar92 + fVar89 * fVar90;
  param_3[0xd] = fVar103 * fVar104 + fVar101 * fVar102 + fVar99 * fVar100 + fVar97 * fVar98;
  param_3[0xe] = fVar111 * fVar112 + fVar109 * fVar110 + fVar107 * fVar108 + fVar105 * fVar106;
  param_3[0xf] = fVar119 * fVar120 + fVar117 * fVar118 + fVar115 * fVar116 + fVar113 * fVar114;
  return;
}



undefined4 FUN_102bfb30(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EDX;
  
  FUN_102bf8c0(param_2,param_1);
  return extraout_EDX;
}



uint FUN_102bfb50(float *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_90 [4];
  float local_80 [32];
  
  iVar7 = 0;
  pfVar5 = local_80 + 5;
  do {
    pfVar5[-5] = *param_1;
    pfVar5[-4] = param_1[1];
    pfVar5[-3] = param_1[2];
    pfVar5[-2] = param_1[3];
    pfVar5[-1] = 0.0;
    *pfVar5 = 0.0;
    pfVar5[1] = 0.0;
    local_90[iVar7] = iVar7;
    pfVar5[2] = 0.0;
    iVar9 = iVar7 + -1;
    iVar7 = iVar7 + 1;
    param_1 = param_1 + 4;
    pfVar5[iVar9] = 1.0;
    pfVar5 = pfVar5 + 8;
  } while (iVar7 < 4);
  iVar7 = 0;
  iVar9 = 4;
  while( true ) {
    iVar8 = -1;
    iVar6 = iVar7;
    fVar3 = 0.001;
    if (3 < iVar9) {
      do {
        if (fVar3 < ABS(local_80[iVar7 + local_90[iVar6] * 8])) {
          iVar8 = iVar6;
          fVar3 = ABS(local_80[iVar7 + local_90[iVar6] * 8]);
        }
        if (fVar3 < ABS(local_80[iVar7 + local_90[iVar6 + 1] * 8])) {
          iVar8 = iVar6 + 1;
          fVar3 = ABS(local_80[iVar7 + local_90[iVar6 + 1] * 8]);
        }
        if (fVar3 < ABS(local_80[iVar7 + local_90[iVar6 + 2] * 8])) {
          iVar8 = iVar6 + 2;
          fVar3 = ABS(local_80[iVar7 + local_90[iVar6 + 2] * 8]);
        }
        iVar1 = iVar7 + local_90[iVar6 + 3] * 8;
        fVar4 = ABS(local_80[iVar1]);
        pfVar5 = (float *)CONCAT22((short)((uint)iVar1 >> 0x10),
                                   (ushort)(fVar4 < fVar3) << 8 |
                                   (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                                   (ushort)(fVar4 == fVar3) << 0xe);
        if (!(fVar4 < fVar3 || (fVar4 == fVar3) != 0)) {
          iVar8 = iVar6 + 3;
          fVar3 = fVar4;
        }
        iVar6 = iVar6 + 4;
      } while (iVar6 < 1);
    }
    for (; iVar6 < 4; iVar6 = iVar6 + 1) {
      iVar1 = iVar7 + local_90[iVar6] * 8;
      fVar4 = ABS(local_80[iVar1]);
      pfVar5 = (float *)CONCAT22((short)((uint)iVar1 >> 0x10),
                                 (ushort)(fVar4 < fVar3) << 8 |
                                 (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                                 (ushort)(fVar4 == fVar3) << 0xe);
      if (!(fVar4 < fVar3 || (fVar4 == fVar3) != 0)) {
        iVar8 = iVar6;
        fVar3 = fVar4;
      }
    }
    if (iVar8 == -1) break;
    iVar6 = local_90[iVar8];
    local_90[iVar8] = local_90[iVar7];
    local_90[iVar7] = iVar6;
    pfVar5 = local_80 + iVar6 * 8;
    fVar3 = 1.0 / pfVar5[iVar7];
    iVar8 = 0;
    *pfVar5 = *pfVar5 * fVar3;
    local_80[iVar6 * 8 + 1] = local_80[iVar6 * 8 + 1] * fVar3;
    local_80[iVar6 * 8 + 2] = local_80[iVar6 * 8 + 2] * fVar3;
    local_80[iVar6 * 8 + 3] = local_80[iVar6 * 8 + 3] * fVar3;
    local_80[iVar6 * 8 + 4] = local_80[iVar6 * 8 + 4] * fVar3;
    local_80[iVar6 * 8 + 5] = local_80[iVar6 * 8 + 5] * fVar3;
    local_80[iVar6 * 8 + 6] = local_80[iVar6 * 8 + 6] * fVar3;
    local_80[iVar6 * 8 + 7] = fVar3 * local_80[iVar6 * 8 + 7];
    pfVar5[iVar7] = 1.0;
    do {
      if (iVar8 != iVar7) {
        iVar1 = local_90[iVar8];
        pfVar2 = local_80 + iVar1 * 8;
        fVar3 = -pfVar2[iVar7];
        *pfVar2 = *pfVar5 * fVar3 + *pfVar2;
        local_80[iVar1 * 8 + 1] = local_80[iVar6 * 8 + 1] * fVar3 + local_80[iVar1 * 8 + 1];
        local_80[iVar1 * 8 + 2] = local_80[iVar6 * 8 + 2] * fVar3 + local_80[iVar1 * 8 + 2];
        local_80[iVar1 * 8 + 3] = local_80[iVar6 * 8 + 3] * fVar3 + local_80[iVar1 * 8 + 3];
        local_80[iVar1 * 8 + 4] = local_80[iVar6 * 8 + 4] * fVar3 + local_80[iVar1 * 8 + 4];
        local_80[iVar1 * 8 + 5] = local_80[iVar6 * 8 + 5] * fVar3 + local_80[iVar1 * 8 + 5];
        local_80[iVar1 * 8 + 6] = local_80[iVar6 * 8 + 6] * fVar3 + local_80[iVar1 * 8 + 6];
        local_80[iVar1 * 8 + 7] = fVar3 * local_80[iVar6 * 8 + 7] + local_80[iVar1 * 8 + 7];
        pfVar2[iVar7] = 0.0;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 4);
    iVar9 = iVar9 + -1;
    iVar7 = iVar7 + 1;
    if (iVar9 < 1) {
      iVar7 = 0;
      do {
        iVar9 = local_90[iVar7];
        *param_2 = local_80[iVar9 * 8 + 4];
        param_2[1] = local_80[iVar9 * 8 + 5];
        fVar3 = local_80[iVar9 * 8 + 7];
        param_2[2] = local_80[iVar9 * 8 + 6];
        param_2[3] = fVar3;
        iVar7 = iVar7 + 1;
        param_2 = param_2 + 4;
      } while (iVar7 < 4);
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
  }
  return (uint)pfVar5 & 0xffffff00;
}



void __thiscall FUN_102bfde0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  
  fVar7 = (float10)fcos((float10)(param_3[1] * 0.017453292));
  fVar8 = (float10)fsin((float10)(param_3[1] * 0.017453292));
  fVar1 = (float)fVar7;
  fVar2 = (float)fVar8;
  fVar7 = (float10)fcos((float10)(*param_3 * 0.017453292));
  fVar8 = (float10)fsin((float10)(*param_3 * 0.017453292));
  fVar3 = (float)fVar7;
  fVar4 = (float)fVar8;
  fVar7 = (float10)fcos((float10)(param_3[2] * 0.017453292));
  fVar8 = (float10)fsin((float10)(param_3[2] * 0.017453292));
  fVar5 = (float)fVar7;
  fVar6 = (float)fVar8;
  *param_1 = fVar3 * fVar1;
  param_1[4] = fVar3 * fVar2;
  param_1[8] = -fVar4;
  param_1[1] = fVar6 * fVar4 * fVar1 - fVar5 * fVar2;
  param_1[5] = fVar5 * fVar1 + fVar6 * fVar4 * fVar2;
  param_1[9] = fVar6 * fVar3;
  param_1[2] = fVar6 * fVar2 + fVar5 * fVar4 * fVar1;
  param_1[6] = fVar5 * fVar4 * fVar2 - fVar6 * fVar1;
  param_1[10] = fVar5 * fVar3;
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[3] = *param_2;
  param_1[7] = param_2[1];
  param_1[0xb] = param_2[2];
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 1.0;
  return;
}



void FUN_102bff30(undefined4 *param_1)

{
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[5] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  return;
}



void FUN_102bff70(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == param_2) {
    uVar1 = param_2[1];
    param_2[1] = param_2[4];
    param_2[4] = uVar1;
    uVar1 = param_2[2];
    param_2[2] = param_2[8];
    param_2[8] = uVar1;
    uVar1 = param_2[3];
    param_2[3] = param_2[0xc];
    param_2[0xc] = uVar1;
    uVar1 = param_2[6];
    param_2[6] = param_2[9];
    param_2[9] = uVar1;
    uVar1 = param_2[7];
    param_2[7] = param_2[0xd];
    param_2[0xd] = uVar1;
    uVar1 = param_2[0xb];
    param_2[0xb] = param_2[0xe];
    param_2[0xe] = uVar1;
    return;
  }
  *param_2 = *param_1;
  param_2[1] = param_1[4];
  param_2[2] = param_1[8];
  param_2[3] = param_1[0xc];
  param_2[4] = param_1[1];
  param_2[5] = param_1[5];
  param_2[6] = param_1[9];
  param_2[7] = param_1[0xd];
  param_2[8] = param_1[2];
  param_2[9] = param_1[6];
  param_2[10] = param_1[10];
  param_2[0xb] = param_1[0xe];
  param_2[0xc] = param_1[3];
  param_2[0xd] = param_1[7];
  param_2[0xe] = param_1[0xb];
  param_2[0xf] = param_1[0xf];
  return;
}



void FUN_102c0030(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 != param_2) {
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}



void FUN_102c0050(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float local_80 [16];
  float local_40 [16];
  
  pfVar3 = local_80;
  if (param_1 != param_3) {
    pfVar3 = param_1;
  }
  pfVar1 = local_40;
  if (param_2 != param_3) {
    pfVar1 = param_2;
  }
  if ((param_1 == param_3) && (param_1 != local_80)) {
    pfVar4 = local_80;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *param_1;
      param_1 = param_1 + 1;
      pfVar4 = pfVar4 + 1;
    }
  }
  if ((param_2 == param_3) && (param_2 != local_40)) {
    pfVar4 = local_40;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *param_2;
      param_2 = param_2 + 1;
      pfVar4 = pfVar4 + 1;
    }
  }
  *param_3 = pfVar3[1] * pfVar1[4] +
             pfVar3[2] * pfVar1[8] + *pfVar1 * *pfVar3 + pfVar3[3] * pfVar1[0xc];
  param_3[1] = pfVar3[1] * pfVar1[5] +
               pfVar3[2] * pfVar1[9] + *pfVar3 * pfVar1[1] + pfVar3[3] * pfVar1[0xd];
  param_3[2] = pfVar3[2] * pfVar1[10] +
               pfVar1[2] * *pfVar3 + pfVar3[3] * pfVar1[0xe] + pfVar1[6] * pfVar3[1];
  param_3[3] = pfVar1[0xb] * pfVar3[2] +
               pfVar3[3] * pfVar1[0xf] + *pfVar3 * pfVar1[3] + pfVar1[7] * pfVar3[1];
  param_3[4] = pfVar1[4] * pfVar3[5] +
               pfVar3[6] * pfVar1[8] + *pfVar1 * pfVar3[4] + pfVar3[7] * pfVar1[0xc];
  param_3[5] = pfVar1[1] * pfVar3[4] +
               pfVar1[5] * pfVar3[5] + pfVar3[6] * pfVar1[9] + pfVar3[7] * pfVar1[0xd];
  param_3[6] = pfVar1[2] * pfVar3[4] +
               pfVar3[6] * pfVar1[10] + pfVar3[7] * pfVar1[0xe] + pfVar1[6] * pfVar3[5];
  param_3[7] = pfVar3[4] * pfVar1[3] +
               pfVar3[6] * pfVar1[0xb] + pfVar3[7] * pfVar1[0xf] + pfVar1[7] * pfVar3[5];
  param_3[8] = pfVar1[4] * pfVar3[9] +
               pfVar3[10] * pfVar1[8] + *pfVar1 * pfVar3[8] + pfVar3[0xb] * pfVar1[0xc];
  param_3[9] = pfVar1[1] * pfVar3[8] +
               pfVar1[5] * pfVar3[9] + pfVar3[10] * pfVar1[9] + pfVar3[0xb] * pfVar1[0xd];
  param_3[10] = pfVar1[2] * pfVar3[8] +
                pfVar3[10] * pfVar1[10] + pfVar3[0xb] * pfVar1[0xe] + pfVar1[6] * pfVar3[9];
  param_3[0xb] = pfVar3[8] * pfVar1[3] +
                 pfVar3[10] * pfVar1[0xb] + pfVar3[0xb] * pfVar1[0xf] + pfVar1[7] * pfVar3[9];
  param_3[0xc] = pfVar3[0xe] * pfVar1[8] +
                 pfVar1[4] * pfVar3[0xd] + *pfVar1 * pfVar3[0xc] + pfVar3[0xf] * pfVar1[0xc];
  param_3[0xd] = pfVar1[1] * pfVar3[0xc] +
                 pfVar1[5] * pfVar3[0xd] + pfVar3[0xf] * pfVar1[0xd] + pfVar3[0xe] * pfVar1[9];
  param_3[0xe] = pfVar3[0xe] * pfVar1[10] +
                 pfVar1[2] * pfVar3[0xc] + pfVar3[0xf] * pfVar1[0xe] + pfVar1[6] * pfVar3[0xd];
  param_3[0xf] = pfVar3[0xc] * pfVar1[3] +
                 pfVar3[0xe] * pfVar1[0xb] + pfVar3[0xf] * pfVar1[0xf] + pfVar1[7] * pfVar3[0xd];
  return;
}



void FUN_102c02d0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_c [3];
  
  if (param_2 == param_3) {
    param_2 = local_c;
  }
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_3 = param_1[1] * fVar2 + param_1[2] * fVar3 + *param_1 * fVar1;
  param_3[1] = param_1[6] * fVar3 + param_1[5] * fVar2 + param_1[4] * fVar1;
  param_3[2] = fVar1 * param_1[8] + param_1[9] * fVar2 + param_1[10] * fVar3;
  return;
}



void FUN_102c0370(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_c [3];
  
  if (param_2 == param_3) {
    param_2 = local_c;
  }
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_1[0xc] * fVar1 + param_1[0xd] * fVar2 + param_1[0xe] * fVar3 + param_1[0xf];
  if (fVar4 != 0.0) {
    fVar4 = 1.0 / fVar4;
  }
  *param_3 = *param_1 * fVar1 + param_1[2] * fVar3 + param_1[1] * fVar2 + param_1[3];
  param_3[1] = param_1[6] * fVar3 + param_1[5] * fVar2 + param_1[4] * fVar1 + param_1[7];
  param_3[2] = fVar3 * param_1[10] + param_1[8] * fVar1 + param_1[9] * fVar2 + param_1[0xb];
  *param_3 = *param_3 * fVar4;
  param_3[1] = param_3[1] * fVar4;
  param_3[2] = fVar4 * param_3[2];
  return;
}



void FUN_102c0450(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[5] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[3] = param_2;
  param_1[7] = param_3;
  param_1[0xb] = param_4;
  return;
}



void FUN_102c04a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102bc0b0(param_2,param_3,param_1);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  return;
}



void FUN_102c04d0(float *param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fsin((float10)param_2 * (float10)0.017453292519943295);
  fVar2 = (float10)fcos((float10)param_2 * (float10)0.017453292519943295);
  *param_1 = (float)fVar2;
  param_1[1] = (float)-fVar1;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[4] = (float)fVar1;
  param_1[5] = (float)fVar2;
  param_1[10] = 1.0;
  param_1[0xf] = 1.0;
  param_1[0xb] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  return;
}



void FUN_102c0520(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = param_3;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_4;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  return;
}



void FUN_102c0570(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  FUN_102bc3e0(param_2,param_3);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_102c0370(param_1,&local_18,local_c);
  FUN_102bc410(local_c,param_2,param_3);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x3f800000;
  FUN_102c0370(param_1,&local_18,local_c);
  FUN_102bc410(local_c,param_2,param_3);
  local_18 = 0;
  local_14 = 0x3f800000;
  local_10 = 0;
  FUN_102c0370(param_1,&local_18,local_c);
  FUN_102bc410(local_c,param_2,param_3);
  local_18 = 0;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  FUN_102c0370(param_1,&local_18,local_c);
  FUN_102bc410(local_c,param_2,param_3);
  local_18 = 0x3f800000;
  local_14 = 0;
  local_10 = 0;
  FUN_102c0370(param_1,&local_18,local_c);
  FUN_102bc410(local_c,param_2,param_3);
  local_18 = 0x3f800000;
  local_14 = 0;
  local_10 = 0x3f800000;
  FUN_102c0370(param_1,&local_18,local_c);
  FUN_102bc410(local_c,param_2,param_3);
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  local_10 = 0;
  FUN_102c0370(param_1,&local_18,local_c);
  FUN_102bc410(local_c,param_2,param_3);
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  FUN_102c0370(param_1,&local_18,local_c);
  FUN_102bc410(local_c,param_2,param_3);
  return;
}



void FUN_102c0700(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_40 [64];
  
  FUN_102bfb50(param_1,local_40);
  FUN_102c0570(local_40,param_2,param_3);
  return;
}



void FUN_102c0730(undefined4 *param_1,undefined4 *param_2)

{
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *param_2 = *param_1;
  param_2[1] = param_1[4];
  param_2[2] = param_1[8];
  param_2[4] = param_1[1];
  param_2[5] = param_1[5];
  param_2[6] = param_1[9];
  param_2[8] = param_1[2];
  param_2[9] = param_1[6];
  param_2[10] = param_1[10];
  local_18 = -(float)param_1[3];
  local_14 = -(float)param_1[7];
  local_10 = -(float)param_1[0xb];
  FUN_102c02d0(param_2,&local_18,&local_c);
  param_2[3] = local_c;
  param_2[7] = local_8;
  param_2[0xb] = local_4;
  param_2[0xe] = 0;
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  param_2[0xf] = 0x3f800000;
  return;
}



undefined4 __thiscall FUN_102c07d0(undefined4 param_1,undefined4 param_2)

{
  FUN_102c0730(param_1,param_2);
  return param_2;
}



void __thiscall FUN_102c07f0(undefined4 *param_1,undefined4 *param_2)

{
  *param_2 = *param_1;
  param_2[1] = param_1[4];
  param_2[2] = param_1[8];
  param_2[3] = param_1[0xc];
  param_2[4] = param_1[1];
  param_2[5] = param_1[5];
  param_2[6] = param_1[9];
  param_2[7] = param_1[0xd];
  param_2[8] = param_1[2];
  param_2[9] = param_1[6];
  param_2[10] = param_1[10];
  param_2[0xb] = param_1[0xe];
  param_2[0xc] = param_1[3];
  param_2[0xd] = param_1[7];
  param_2[0xe] = param_1[0xb];
  param_2[0xf] = param_1[0xf];
  return;
}



void FUN_102c0860(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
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
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  _memset(param_1,0,0x40);
  fVar1 = (float10)param_4;
  fVar2 = (float10)2.0;
  fVar3 = (float10)fptan((float10)param_2 * (float10)0.008726646259971648);
  *param_1 = (float)((fVar1 / (fVar3 * fVar1 * fVar2)) * fVar2);
  fVar3 = (float10)fptan((float10)0.008726646259971648 * (float10)param_3);
  param_1[5] = (float)(fVar2 * (fVar1 / (fVar3 * fVar1 * fVar2)));
  fVar2 = (float10)param_5;
  param_1[10] = (float)-(fVar2 / (fVar1 - fVar2));
  param_1[0xe] = 1.0;
  param_1[0xb] = (float)((fVar1 * fVar2) / (fVar1 - fVar2));
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_18 = 0x3f800000;
  local_4 = 0x3f800000;
  local_40 = 0xbf800000;
  local_2c = 0xbf800000;
  FUN_102c0050(&local_40,param_1,param_1);
  local_40 = 0x3f800000;
  local_3c = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  local_2c = 0x3f800000;
  local_18 = 0x3f800000;
  local_4 = 0x3f800000;
  local_34 = 0x3f800000;
  local_24 = 0x3f800000;
  FUN_102c0050(&local_40,param_1,param_1);
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_4 = 0x3f800000;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_40 = 0x3f000000;
  local_2c = 0x3f000000;
  FUN_102c0050(&local_40,param_1,param_1);
  return;
}



void FUN_102c09d0(void)

{
  FUN_10324df0();
  return;
}



undefined4 FUN_102c09e0(void)

{
  int iVar1;
  
  iVar1 = FUN_10323720();
  if (iVar1 < 0) {
    return DAT_1056e838;
  }
  if (0x3ff < iVar1) {
    iVar1 = 0x3ff;
  }
  return (&DAT_1056e838)[iVar1];
}



void FUN_102c0a20(byte *param_1,float *param_2)

{
  *param_2 = (float)*param_1 * *(float *)(&DAT_104d7c80 + (char)param_1[3] * 4) * 255.0;
  param_2[1] = (float)param_1[1] * *(float *)(&DAT_104d7c80 + (char)param_1[3] * 4) * 255.0;
  param_2[2] = (float)param_1[2] * *(float *)(&DAT_104d7c80 + (char)param_1[3] * 4) * 255.0;
  return;
}



void FUN_102c0a90(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  float fStack00000008;
  int in_stack_00000010;
  int local_10;
  
  iVar4 = 0;
  do {
    FUN_10324df0();
    iVar2 = FUN_10323720();
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    else if (0xff < iVar2) {
      iVar2 = 0xff;
    }
    (&DAT_10574c38)[iVar4] = (char)iVar2;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x100);
  local_10 = 0;
  do {
    FUN_10324df0();
    iVar4 = FUN_10323720();
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    else if (0xff < iVar4) {
      iVar4 = 0xff;
    }
    (&DAT_1056f838)[local_10] = iVar4;
    local_10 = local_10 + 1;
  } while (local_10 < 0x400);
  iVar4 = 0;
  do {
    fVar5 = (float10)FUN_10324df0();
    (&DAT_1056d038)[iVar4] = (float)fVar5;
    fVar5 = (float10)FUN_10324df0();
    (&DAT_1056e438)[iVar4] = (float)fVar5;
    fVar5 = (float10)FUN_10324df0();
    (&DAT_10570838)[iVar4] = (float)fVar5;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x100);
  iVar4 = 0;
  do {
    FUN_10324df0();
    uVar3 = FUN_10323720();
    (&DAT_1056e838)[iVar4] = uVar3;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x400);
  fStack00000008 = 1.0;
  if (in_stack_00000010 == 2) {
    fStack00000008 = 0.5;
  }
  else if (in_stack_00000010 == 4) {
    fStack00000008 = 0.25;
  }
  iVar4 = 0;
  do {
    fVar5 = (float10)FUN_10324df0();
    fVar5 = fVar5 * (float10)fStack00000008;
    (&DAT_10570c38)[iVar4] = (float)fVar5;
    if ((float10)1 < fVar5) {
      (&DAT_10570c38)[iVar4] = (float)(float10)1;
    }
    iVar2 = (int)ROUND((float)(fVar5 * (float10)255.0));
    if (iVar2 < 0x100) {
      bVar1 = (iVar2 < 0) - 1U & (byte)iVar2;
    }
    else {
      bVar1 = 0xff;
    }
    (&DAT_1056d438)[iVar4] = bVar1;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x1000);
  return;
}



uint __fastcall FUN_102c0d50(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_EDI;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar2 = 0;
  uVar1 = param_1;
  uVar3 = param_1;
  do {
    if ((uVar3 & 1) != 0) {
      uVar2 = uVar2 ^ uVar1;
    }
    uVar1 = uVar1 * 2;
    uVar3 = uVar3 >> 1;
    if (0xff < uVar1) {
      uVar1 = uVar1 ^ unaff_EDI;
    }
  } while (uVar3 != 0);
  uVar3 = 0;
  uVar1 = param_1;
  while (uVar2 != 0) {
    if ((uVar2 & 1) != 0) {
      uVar3 = uVar3 ^ uVar1;
    }
    uVar1 = uVar1 * 2;
    uVar2 = uVar2 >> 1;
    if (0xff < uVar1) {
      uVar1 = uVar1 ^ unaff_EDI;
    }
  }
  uVar2 = 0;
  uVar1 = uVar3;
  while (uVar3 != 0) {
    if ((uVar3 & 1) != 0) {
      uVar2 = uVar2 ^ uVar1;
    }
    uVar1 = uVar1 * 2;
    uVar3 = uVar3 >> 1;
    if (0xff < uVar1) {
      uVar1 = uVar1 ^ unaff_EDI;
    }
  }
  uVar1 = 0;
  while (uVar2 != 0) {
    if ((uVar2 & 1) != 0) {
      uVar1 = uVar1 ^ param_1;
    }
    param_1 = param_1 * 2;
    uVar2 = uVar2 >> 1;
    if (0xff < param_1) {
      param_1 = param_1 ^ unaff_EDI;
    }
  }
  return uVar1;
}



void FUN_102c0de0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    iVar1 = FUN_102c0d50();
    uVar3 = 0;
    puVar4 = &DAT_10463ad0;
    for (uVar2 = iVar1 << 0x18; uVar2 != 0; uVar2 = uVar2 >> 1) {
      if ((uVar2 & 1) != 0) {
        uVar3 = uVar3 | *puVar4;
      }
      puVar4 = puVar4 + 1;
    }
    (&DAT_10574d40)[iVar5] = uVar3;
    iVar1 = FUN_102c0d50();
    uVar3 = 0;
    puVar4 = &DAT_10463ad0;
    for (uVar2 = iVar1 << 0x10; uVar2 != 0; uVar2 = uVar2 >> 1) {
      if ((uVar2 & 1) != 0) {
        uVar3 = uVar3 | *puVar4;
      }
      puVar4 = puVar4 + 1;
    }
    (&DAT_10575d40)[iVar5] = uVar3;
    iVar1 = FUN_102c0d50();
    uVar3 = 0;
    puVar4 = &DAT_10463ad0;
    for (uVar2 = iVar1 << 8; uVar2 != 0; uVar2 = uVar2 >> 1) {
      if ((uVar2 & 1) != 0) {
        uVar3 = uVar3 | *puVar4;
      }
      puVar4 = puVar4 + 1;
    }
    (&DAT_10576d40)[iVar5] = uVar3;
    uVar3 = FUN_102c0d50();
    uVar2 = 0;
    puVar4 = &DAT_10463ad0;
    for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
      if ((uVar3 & 1) != 0) {
        uVar2 = uVar2 | *puVar4;
      }
      puVar4 = puVar4 + 1;
    }
    (&DAT_10577d40)[iVar5] = uVar2;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x400);
  return;
}



int * __thiscall FUN_102c0f00(int *param_1,int param_2)

{
  int iVar1;
  
  if (DAT_10578d40 == 0) {
    FUN_102c0de0();
    DAT_10578d40 = 1;
  }
  if (param_2 < 1) {
    *param_1 = 1;
    param_1[1] = 8;
  }
  else {
    *param_1 = param_2;
    param_1[1] = param_2 << 4;
  }
  iVar1 = FUN_10001310(-(uint)((int)((ulonglong)(uint)param_1[1] * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)(uint)param_1[1] * 0xc));
  param_1[2] = iVar1;
  return param_1;
}



void __fastcall FUN_102c0f60(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)param_1[1]) {
    iVar1 = 0;
    do {
      *(undefined4 *)(iVar1 + param_1[2]) = 0;
      *(undefined4 *)(iVar1 + 4 + param_1[2]) = 0;
      *(undefined4 *)(iVar1 + 8 + param_1[2]) = 0;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < (int)param_1[1]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  FUN_100012f0(param_1[2]);
  return;
}



uint __fastcall FUN_102c0fb0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *unaff_EDI;
  
  uVar1 = (param_1 >> 0xe | param_1 << 0x12) & 0xffc00 | param_1 >> 0x10 & 0x3ff;
  uVar2 = (param_1 & 0x3ff00) * 4 | param_1 & 0x3ff;
  uVar3 = (uVar2 ^ uVar1) & unaff_EDI[2];
  uVar2 = uVar3 ^ uVar2 ^ unaff_EDI[1];
  uVar1 = *unaff_EDI ^ uVar3 ^ uVar1;
  return (&DAT_10576d40)[uVar2 >> 10] | (&DAT_10574d40)[uVar1 >> 10] |
         (&DAT_10577d40)[uVar2 & 0x3ff] | (&DAT_10575d40)[uVar1 & 0x3ff];
}



void __thiscall FUN_102c1030(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_4;
  
  local_4 = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
  uVar2 = CONCAT31(CONCAT21(CONCAT11(param_2[4],param_2[5]),param_2[6]),param_2[7]);
  if (0 < *(int *)(param_1 + 4) + -1) {
    iVar3 = (*(int *)(param_1 + 4) - 2U >> 1) + 1;
    do {
      uVar1 = FUN_102c0fb0();
      local_4 = local_4 ^ uVar1;
      uVar1 = FUN_102c0fb0();
      uVar2 = uVar2 ^ uVar1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_3[3] = (char)uVar2;
  param_3[7] = (char)local_4;
  param_3[2] = (char)(uVar2 >> 8);
  param_3[6] = (char)(local_4 >> 8);
  param_3[1] = (char)(uVar2 >> 0x10);
  param_3[5] = (char)(local_4 >> 0x10);
  *param_3 = (char)(uVar2 >> 0x18);
  param_3[4] = (char)(local_4 >> 0x18);
  return;
}



void __thiscall FUN_102c1100(int param_1,int param_2,int param_3,int param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_c;
  int local_8;
  
  local_8 = param_3 * 0xc;
  local_c = 0;
  do {
    uVar6 = *(uint *)(param_4 + local_c * 4);
    puVar8 = (undefined4 *)(*(int *)(param_1 + 8) + local_8);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar1 = (ushort *)(param_2 + (uVar6 & 3) * 2);
    puVar2 = (ushort *)(param_2 + (uVar6 + 1 & 3) * 2);
    iVar7 = 0;
    puVar3 = (ushort *)(param_2 + (uVar6 - 2 & 3) * 2);
    puVar4 = (ushort *)(param_2 + (uVar6 - 1 & 3) * 2);
    do {
      uVar6 = (byte)*puVar1 & 1;
      puVar5 = puVar8 + iVar7 % 3;
      *puVar5 = *puVar5 * 2 | uVar6;
      *puVar1 = (ushort)(~uVar6 << 0xf) | *puVar1 >> 1;
      uVar6 = (byte)*puVar2 & 1;
      *puVar5 = *puVar5 * 2 | uVar6;
      *puVar2 = (ushort)(~uVar6 << 0xf) | *puVar2 >> 1;
      uVar6 = (byte)*puVar3 & 1;
      *puVar5 = *puVar5 * 2 | uVar6;
      *puVar3 = (ushort)(~uVar6 << 0xf) | *puVar3 >> 1;
      uVar6 = (byte)*puVar4 & 1;
      *puVar5 = *puVar5 * 2 | uVar6;
      iVar7 = iVar7 + 1;
      *puVar4 = (ushort)(~uVar6 << 0xf) | *puVar4 >> 1;
    } while (iVar7 < 0xf);
    local_c = local_c + 1;
    local_8 = local_8 + 0xc;
  } while (local_c < 8);
  return;
}



void __thiscall FUN_102c1250(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  
  if (param_1[1] == 8) {
    local_a = CONCAT11(*param_2,param_2[1]);
    local_c = CONCAT11(param_2[2],param_2[3]);
    local_e = CONCAT11(param_2[4],param_2[5]);
    local_10 = CONCAT11(param_2[6],param_2[7]);
    FUN_102c1100(&local_10,0,&DAT_10463b50);
    return;
  }
  iVar1 = 0;
  local_14 = 0;
  if (0 < *param_1) {
    param_2 = param_2 + 2;
    do {
      local_c = CONCAT11(*param_2,param_2[1]);
      local_a = CONCAT11(param_2[-2],param_2[-1]);
      local_e = CONCAT11(param_2[2],param_2[3]);
      local_10 = CONCAT11(param_2[4],param_2[5]);
      FUN_102c1100(&local_10,iVar1,&DAT_10463b50);
      FUN_102c1100(&local_10,(param_1[1] - iVar1) + -8,&DAT_10463b70);
      local_14 = local_14 + 1;
      param_2 = param_2 + 8;
      iVar1 = iVar1 + 8;
    } while (local_14 < *param_1);
  }
  return;
}



void __fastcall FUN_102c1350(int *param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  param_1[0x14] = 8;
  if ((float)param_1[0xc] != 0.0) {
    param_1[0x14] = 9;
  }
  if ((float)param_1[0xd] != 0.0) {
    param_1[0x14] = param_1[0x14] | 2;
  }
  if ((float)param_1[0xe] != 0.0) {
    param_1[0x14] = param_1[0x14] | 4;
  }
  if (*param_1 == 3) {
    fVar1 = (float10)fcos((float10)(float)param_1[0xf]);
    param_1[0x11] = (int)(float)fVar1;
    fVar2 = (float10)fcos((float10)(float)param_1[0x10]);
    param_1[0x12] = (int)(float)fVar2;
    if (fVar1 - fVar2 <= (float10)1e-10) {
      fVar1 = (float10)1;
    }
    else {
      fVar1 = (float10)1 / (fVar1 - fVar2);
    }
    param_1[0x13] = (int)(float)fVar1;
  }
  if (*param_1 == 2) {
    param_1[4] = param_1[7];
    param_1[5] = param_1[8];
    param_1[6] = param_1[9];
    param_1[4] = (int)((float)param_1[4] * 2e+06);
    param_1[5] = (int)((float)param_1[5] * 2e+06);
    param_1[6] = (int)((float)param_1[6] * 2e+06);
  }
  param_1[0x15] = (int)((float)param_1[10] * (float)param_1[10]);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_102c1400(int param_1,undefined4 param_2,float *param_3,float *param_4,char param_5)

{
  float fVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar5;
  float fVar6;
  undefined1 auVar4 [16];
  float fVar7;
  
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar3 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x24);
  if (param_5 == '\0') {
    auVar2._4_4_ = param_3[5] * fVar3 + param_3[1] * fVar1 + param_3[9] * fVar5;
    auVar2._0_4_ = param_3[4] * fVar3 + *param_3 * fVar1 + param_3[8] * fVar5;
    auVar2._8_4_ = param_3[6] * fVar3 + param_3[2] * fVar1 + param_3[10] * fVar5;
    auVar2._12_4_ = param_3[7] * fVar3 + param_3[3] * fVar1 + param_3[0xb] * fVar5;
    auVar4 = maxps(_DAT_10463850,auVar2);
  }
  else {
    auVar4._0_4_ = (param_3[4] * fVar3 + *param_3 * fVar1 + param_3[8] * fVar5) * 0.5 + 0.5;
    auVar4._4_4_ = (param_3[5] * fVar3 + param_3[1] * fVar1 + param_3[9] * fVar5) * 0.5 + 0.5;
    auVar4._8_4_ = (param_3[6] * fVar3 + param_3[2] * fVar1 + param_3[10] * fVar5) * 0.5 + 0.5;
    auVar4._12_4_ = (param_3[7] * fVar3 + param_3[3] * fVar1 + param_3[0xb] * fVar5) * 0.5 + 0.5;
  }
  fVar1 = *(float *)(param_1 + 4);
  fVar3 = auVar4._0_4_;
  fVar5 = auVar4._4_4_;
  fVar6 = auVar4._8_4_;
  fVar7 = auVar4._12_4_;
  *param_4 = fVar1 * fVar3 + *param_4;
  param_4[1] = fVar1 * fVar5 + param_4[1];
  param_4[2] = fVar1 * fVar6 + param_4[2];
  param_4[3] = fVar1 * fVar7 + param_4[3];
  fVar1 = *(float *)(param_1 + 8);
  param_4[4] = fVar1 * fVar3 + param_4[4];
  param_4[5] = fVar1 * fVar5 + param_4[5];
  param_4[6] = fVar1 * fVar6 + param_4[6];
  param_4[7] = fVar1 * fVar7 + param_4[7];
  fVar1 = *(float *)(param_1 + 0xc);
  param_4[8] = fVar1 * fVar3 + param_4[8];
  param_4[9] = fVar1 * fVar5 + param_4[9];
  param_4[10] = fVar1 * fVar6 + param_4[10];
  param_4[0xb] = fVar1 * fVar7 + param_4[0xb];
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_102c1500(int *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar11 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 in_XMM6 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 local_70 [8];
  float fStack_68;
  float fStack_64;
  undefined1 local_60 [16];
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar4 = *param_1;
  if (iVar4 != 1) {
    if (iVar4 == 2) {
      FUN_102c1400(param_2,param_3,param_4,param_5);
      return;
    }
    if (iVar4 != 3) goto LAB_102c1598;
  }
  fVar20 = (float)param_1[4];
  fVar17 = (float)param_1[5];
  fVar18 = (float)param_1[6];
  local_40 = fVar20 - *param_2;
  fStack_3c = fVar20 - param_2[1];
  fStack_38 = fVar20 - param_2[2];
  fStack_34 = fVar20 - param_2[3];
  local_30 = fVar17 - param_2[4];
  fStack_2c = fVar17 - param_2[5];
  fStack_28 = fVar17 - param_2[6];
  fStack_24 = fVar17 - param_2[7];
  local_20 = fVar18 - param_2[8];
  fStack_1c = fVar18 - param_2[9];
  fStack_18 = fVar18 - param_2[10];
  fStack_14 = fVar18 - param_2[0xb];
LAB_102c1598:
  uVar5 = param_1[0x14];
  auVar16._0_4_ = local_40 * local_40 + local_30 * local_30 + local_20 * local_20;
  auVar16._4_4_ = fStack_3c * fStack_3c + fStack_2c * fStack_2c + fStack_1c * fStack_1c;
  auVar16._8_4_ = fStack_38 * fStack_38 + fStack_28 * fStack_28 + fStack_18 * fStack_18;
  auVar16._12_4_ = fStack_34 * fStack_34 + fStack_24 * fStack_24 + fStack_14 * fStack_14;
  auVar15 = maxps(_DAT_10463860,auVar16);
  if ((uVar5 & 1) == 0) {
    fVar20 = 1.1920929e-07;
  }
  else {
    fVar20 = (float)param_1[0xc];
    in_XMM6 = ZEXT416((uint)fVar20);
  }
  fVar17 = fVar20;
  fVar18 = fVar20;
  fVar19 = fVar20;
  if ((uVar5 & 2) != 0) {
    fVar10 = (float)param_1[0xd];
    in_XMM6 = sqrtps(ZEXT416((uint)fVar10),auVar15);
    fVar17 = fVar10 * in_XMM6._0_4_ + fVar20;
    fVar18 = fVar10 * in_XMM6._4_4_ + fVar20;
    fVar19 = fVar10 * in_XMM6._8_4_ + fVar20;
    fVar20 = fVar10 * in_XMM6._12_4_ + fVar20;
  }
  fVar10 = auVar15._4_4_;
  fVar12 = auVar15._8_4_;
  fVar13 = auVar15._12_4_;
  if ((uVar5 & 4) != 0) {
    fVar14 = (float)param_1[0xe];
    in_XMM6 = ZEXT416((uint)fVar14);
    fVar17 = fVar14 * auVar15._0_4_ + fVar17;
    fVar18 = fVar14 * fVar10 + fVar18;
    fVar19 = fVar14 * fVar12 + fVar19;
    fVar20 = fVar14 * fVar13 + fVar20;
  }
  auVar7._4_4_ = fVar18;
  auVar7._0_4_ = fVar17;
  auVar7._8_4_ = fVar19;
  auVar7._12_4_ = fVar20;
  _local_70 = rcpps(in_XMM6,auVar7);
  if ((float)param_1[10] != 0.0) {
    fVar20 = (float)param_1[0x15];
    auVar15._0_4_ = -(uint)(auVar15._0_4_ < fVar20) & local_70._0_4_;
    auVar15._4_4_ = -(uint)(fVar10 < fVar20) & local_70._4_4_;
    auVar15._8_4_ = -(uint)(fVar12 < fVar20) & local_70._8_4_;
    auVar15._12_4_ = -(uint)(fVar13 < fVar20) & local_70._12_4_;
    _local_70 = auVar15;
  }
  auVar16 = rsqrtps(auVar15,auVar16);
  fVar20 = auVar16._0_4_;
  fVar17 = auVar16._4_4_;
  fVar18 = auVar16._8_4_;
  fVar19 = auVar16._12_4_;
  fVar10 = local_30 * fVar20;
  fVar12 = fStack_2c * fVar17;
  fVar13 = fStack_28 * fVar18;
  fVar14 = fStack_24 * fVar19;
  local_20 = local_20 * fVar20;
  fStack_1c = fStack_1c * fVar17;
  fStack_18 = fStack_18 * fVar18;
  fStack_14 = fStack_14 * fVar19;
  fVar20 = fVar20 * local_40;
  fVar17 = fVar17 * fStack_3c;
  fVar18 = fVar18 * fStack_38;
  fVar19 = fVar19 * fStack_34;
  if ((char)param_5 == '\0') {
    auVar6._4_4_ = param_3[5] * fVar12 + param_3[1] * fVar17 + param_3[9] * fStack_1c;
    auVar6._0_4_ = param_3[4] * fVar10 + *param_3 * fVar20 + param_3[8] * local_20;
    auVar6._8_4_ = param_3[6] * fVar13 + param_3[2] * fVar18 + param_3[10] * fStack_18;
    auVar6._12_4_ = param_3[7] * fVar14 + param_3[3] * fVar19 + param_3[0xb] * fStack_14;
    auVar11 = maxps(_DAT_10463850,auVar6);
  }
  else {
    auVar11._0_4_ = (param_3[4] * fVar10 + *param_3 * fVar20 + param_3[8] * local_20) * 0.5 + 0.5;
    auVar11._4_4_ = (param_3[5] * fVar12 + param_3[1] * fVar17 + param_3[9] * fStack_1c) * 0.5 + 0.5
    ;
    auVar11._8_4_ =
         (param_3[6] * fVar13 + param_3[2] * fVar18 + param_3[10] * fStack_18) * 0.5 + 0.5;
    auVar11._12_4_ =
         (param_3[7] * fVar14 + param_3[3] * fVar19 + param_3[0xb] * fStack_14) * 0.5 + 0.5;
  }
  if (iVar4 == 3) {
    fVar1 = (float)param_1[7];
    fVar2 = (float)param_1[8];
    fVar3 = (float)param_1[9];
    local_50 = (float)DAT_10463850 - (fVar2 * fVar10 + fVar1 * fVar20 + fVar3 * local_20);
    fStack_4c = DAT_10463850._4_4_ - (fVar2 * fVar12 + fVar1 * fVar17 + fVar3 * fStack_1c);
    fStack_48 = DAT_10463850._8_4_ - (fVar2 * fVar13 + fVar1 * fVar18 + fVar3 * fStack_18);
    fStack_44 = DAT_10463850._12_4_ - (fVar2 * fVar14 + fVar1 * fVar19 + fVar3 * fStack_14);
    fVar20 = (float)param_1[0x12];
    fVar17 = (float)param_1[0x13];
    auVar9._0_4_ = (local_50 - fVar20) * fVar17;
    auVar9._4_4_ = (fStack_4c - fVar20) * fVar17;
    auVar9._8_4_ = (fStack_48 - fVar20) * fVar17;
    auVar9._12_4_ = (fStack_44 - fVar20) * fVar17;
    auVar16 = minps(auVar9,_DAT_10463860);
    if (((float)param_1[0xb] != 0.0) && ((float)param_1[0xb] != 1.0)) {
      local_60 = auVar16;
      uVar8 = FUN_10323720();
      FUN_102c1e20(local_60,uVar8);
    }
    fVar20 = (float)param_1[0x12];
    fVar17 = auVar11._0_4_;
    fVar18 = auVar11._8_4_;
    fVar19 = auVar11._12_4_;
    auVar11._4_4_ = (float)(-(uint)(fVar20 < fStack_4c) & (uint)(auVar16._4_4_ * auVar11._4_4_));
    auVar11._0_4_ = (float)(-(uint)(fVar20 < local_50) & (uint)(auVar16._0_4_ * fVar17));
    auVar11._8_4_ = (float)(-(uint)(fVar20 < fStack_48) & (uint)(auVar16._8_4_ * fVar18));
    auVar11._12_4_ = (float)(-(uint)(fVar20 < fStack_44) & (uint)(auVar16._12_4_ * fVar19));
  }
  fVar20 = (float)param_1[1];
  fVar17 = auVar11._0_4_ * (float)local_70._0_4_;
  fVar18 = auVar11._4_4_ * (float)local_70._4_4_;
  fStack_68 = auVar11._8_4_ * fStack_68;
  fStack_64 = auVar11._12_4_ * fStack_64;
  *param_4 = fVar20 * fVar17 + *param_4;
  param_4[1] = fVar20 * fVar18 + param_4[1];
  param_4[2] = fVar20 * fStack_68 + param_4[2];
  param_4[3] = fVar20 * fStack_64 + param_4[3];
  fVar20 = (float)param_1[2];
  param_4[4] = fVar20 * fVar17 + param_4[4];
  param_4[5] = fVar20 * fVar18 + param_4[5];
  param_4[6] = fVar20 * fStack_68 + param_4[6];
  param_4[7] = fVar20 * fStack_64 + param_4[7];
  fVar20 = (float)param_1[3];
  param_4[8] = fVar20 * fVar17 + param_4[8];
  param_4[9] = fVar20 * fVar18 + param_4[9];
  param_4[10] = fVar20 * fStack_68 + param_4[10];
  param_4[0xb] = fVar20 * fStack_64 + param_4[0xb];
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_102c1830(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar15;
  undefined1 auVar14 [16];
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 in_XMM7 [16];
  undefined1 auVar18 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar4 = *param_1;
  if (iVar4 != 1) {
    if (iVar4 == 2) {
      return;
    }
    if (iVar4 != 3) goto LAB_102c18b1;
  }
  fVar10 = (float)param_1[4];
  fVar11 = (float)param_1[5];
  fVar12 = (float)param_1[6];
  local_40 = fVar10 - *param_2;
  fStack_3c = fVar10 - param_2[1];
  fStack_38 = fVar10 - param_2[2];
  fStack_34 = fVar10 - param_2[3];
  local_30 = fVar11 - param_2[4];
  fStack_2c = fVar11 - param_2[5];
  fStack_28 = fVar11 - param_2[6];
  fStack_24 = fVar11 - param_2[7];
  local_20 = fVar12 - param_2[8];
  fStack_1c = fVar12 - param_2[9];
  fStack_18 = fVar12 - param_2[10];
  fStack_14 = fVar12 - param_2[0xb];
LAB_102c18b1:
  uVar5 = param_1[0x14];
  fVar10 = local_30 * local_30 + local_40 * local_40 + local_20 * local_20;
  fVar11 = fStack_2c * fStack_2c + fStack_3c * fStack_3c + fStack_1c * fStack_1c;
  fVar12 = fStack_28 * fStack_28 + fStack_38 * fStack_38 + fStack_18 * fStack_18;
  fVar13 = fStack_24 * fStack_24 + fStack_34 * fStack_34 + fStack_14 * fStack_14;
  auVar17._4_4_ = fVar11;
  auVar17._0_4_ = fVar10;
  auVar17._8_4_ = fVar12;
  auVar17._12_4_ = fVar13;
  auVar14 = maxps(_DAT_10463860,auVar17);
  if ((uVar5 & 1) == 0) {
    auVar18._0_4_ = 1.1920929e-07;
  }
  else {
    auVar18._0_4_ = (float)param_1[0xc];
  }
  auVar18._4_4_ = auVar18._0_4_;
  auVar18._8_4_ = auVar18._0_4_;
  auVar18._12_4_ = auVar18._0_4_;
  if ((uVar5 & 2) != 0) {
    auVar18._4_4_ = (float)param_1[0xd];
    auVar17 = sqrtps(ZEXT416((uint)auVar18._4_4_),auVar14);
    in_XMM7._0_4_ = auVar18._4_4_ * auVar17._0_4_ + auVar18._0_4_;
    in_XMM7._4_4_ = auVar18._4_4_ * auVar17._4_4_ + auVar18._0_4_;
    in_XMM7._8_4_ = auVar18._4_4_ * auVar17._8_4_ + auVar18._0_4_;
    in_XMM7._12_4_ = auVar18._4_4_ * auVar17._12_4_ + auVar18._0_4_;
    auVar18._0_4_ = in_XMM7._0_4_;
    auVar18._4_4_ = in_XMM7._4_4_;
    auVar18._8_4_ = in_XMM7._8_4_;
    auVar18._12_4_ = in_XMM7._12_4_;
  }
  fVar15 = auVar14._8_4_;
  fVar16 = auVar14._12_4_;
  if ((uVar5 & 4) != 0) {
    fVar1 = (float)param_1[0xe];
    auVar18._0_4_ = fVar1 * auVar14._0_4_ + auVar18._0_4_;
    auVar18._4_4_ = fVar1 * auVar14._4_4_ + auVar18._4_4_;
    auVar18._8_4_ = fVar1 * fVar15 + auVar18._8_4_;
    auVar18._12_4_ = fVar1 * fVar16 + auVar18._12_4_;
    in_XMM7 = auVar18;
  }
  auVar7._4_4_ = auVar18._4_4_;
  auVar7._0_4_ = auVar18._0_4_;
  auVar7._8_4_ = auVar18._8_4_;
  auVar7._12_4_ = auVar18._12_4_;
  local_80 = rcpps(in_XMM7,auVar7);
  if ((float)param_1[10] != 0.0) {
    auVar18._0_4_ = (float)param_1[0x15];
    auVar14._0_8_ =
         CONCAT44(-(uint)(auVar14._4_4_ < auVar18._0_4_) & local_80._4_4_,
                  -(uint)(auVar14._0_4_ < auVar18._0_4_) & local_80._0_4_);
    auVar14._8_4_ = -(uint)(fVar15 < auVar18._0_4_) & local_80._8_4_;
    auVar14._12_4_ = -(uint)(fVar16 < auVar18._0_4_) & local_80._12_4_;
    local_80._8_4_ = auVar14._8_4_;
    local_80._0_8_ = auVar14._0_8_;
    local_80._12_4_ = auVar14._12_4_;
  }
  auVar18._0_4_ = 1.0;
  auVar18._4_4_ = 1.0;
  auVar18._8_4_ = 1.0;
  auVar18._12_4_ = 1.0;
  auVar6._4_4_ = fVar11;
  auVar6._0_4_ = fVar10;
  auVar6._8_4_ = fVar12;
  auVar6._12_4_ = fVar13;
  auVar17 = rsqrtps(auVar14,auVar6);
  fVar10 = auVar17._0_4_;
  fVar11 = auVar17._4_4_;
  fVar12 = auVar17._8_4_;
  fVar13 = auVar17._12_4_;
  local_50 = 1.0;
  fStack_4c = 1.0;
  fStack_48 = 1.0;
  fStack_44 = 1.0;
  if (iVar4 == 3) {
    fVar15 = (float)param_1[7];
    fVar16 = (float)param_1[8];
    fVar1 = (float)param_1[9];
    fVar2 = (float)param_1[0x12];
    fVar3 = (float)param_1[0x13];
    local_60 = 0.0 - (fVar15 * fVar10 * local_40 + fVar16 * local_30 * fVar10 +
                     fVar1 * local_20 * fVar10);
    fStack_5c = 0.0 - (fVar15 * fVar11 * fStack_3c + fVar16 * fStack_2c * fVar11 +
                      fVar1 * fStack_1c * fVar11);
    fStack_58 = 0.0 - (fVar15 * fVar12 * fStack_38 + fVar16 * fStack_28 * fVar12 +
                      fVar1 * fStack_18 * fVar12);
    fStack_54 = 0.0 - (fVar15 * fVar13 * fStack_34 + fVar16 * fStack_24 * fVar13 +
                      fVar1 * fStack_14 * fVar13);
    auVar9._0_4_ = (local_60 - fVar2) * fVar3;
    auVar9._4_4_ = (fStack_5c - fVar2) * fVar3;
    auVar9._8_4_ = (fStack_58 - fVar2) * fVar3;
    auVar9._12_4_ = (fStack_54 - fVar2) * fVar3;
    auVar17 = minps(auVar9,_DAT_10463860);
    if ((float)param_1[0xb] != 0.0) {
      if ((float)param_1[0xb] != 1.0) {
        local_70 = auVar17;
        uVar8 = FUN_10323720();
        FUN_102c1e20(local_70,uVar8);
        auVar18._0_4_ = local_50;
        auVar18._4_4_ = fStack_4c;
        auVar18._8_4_ = fStack_48;
        auVar18._12_4_ = fStack_44;
      }
    }
    fVar10 = (float)param_1[0x12];
    auVar18._0_4_ = (float)(-(uint)(fVar10 < local_60) & (uint)(auVar17._0_4_ * auVar18._0_4_));
    auVar18._4_4_ = (float)(-(uint)(fVar10 < fStack_5c) & (uint)(auVar17._4_4_ * auVar18._4_4_));
    auVar18._8_4_ = (float)(-(uint)(fVar10 < fStack_58) & (uint)(auVar17._8_4_ * auVar18._8_4_));
    auVar18._12_4_ = (float)(-(uint)(fVar10 < fStack_54) & (uint)(auVar17._12_4_ * auVar18._12_4_));
  }
  fVar10 = (float)param_1[1];
  auVar18._0_4_ = auVar18._0_4_ * local_80._0_4_;
  auVar18._4_4_ = auVar18._4_4_ * local_80._4_4_;
  auVar18._8_4_ = auVar18._8_4_ * local_80._8_4_;
  auVar18._12_4_ = auVar18._12_4_ * local_80._12_4_;
  *param_3 = fVar10 * auVar18._0_4_ + *param_3;
  param_3[1] = fVar10 * auVar18._4_4_ + param_3[1];
  param_3[2] = fVar10 * auVar18._8_4_ + param_3[2];
  param_3[3] = fVar10 * auVar18._12_4_ + param_3[3];
  fVar10 = (float)param_1[2];
  param_3[4] = fVar10 * auVar18._0_4_ + param_3[4];
  param_3[5] = fVar10 * auVar18._4_4_ + param_3[5];
  param_3[6] = fVar10 * auVar18._8_4_ + param_3[6];
  param_3[7] = fVar10 * auVar18._12_4_ + param_3[7];
  fVar10 = (float)param_1[3];
  param_3[8] = fVar10 * auVar18._0_4_ + param_3[8];
  param_3[9] = fVar10 * auVar18._4_4_ + param_3[9];
  param_3[10] = fVar10 * auVar18._8_4_ + param_3[10];
  param_3[0xb] = fVar10 * auVar18._12_4_ + param_3[0xb];
                    // WARNING: Read-only address (ram,0x10463860) is written
  return;
}



void __thiscall FUN_102c1af0(int param_1,float param_2,float param_3)

{
  float fVar1;
  char cVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if (param_3 < param_2) {
    Warning();
    param_3 = param_2 + param_2;
  }
  local_c = 0.0;
  local_8 = 1.0;
  local_4 = 0.0;
  cVar2 = FUN_102be900(0,0x3f800000,param_2,0x40000000,param_3,0x43800000,&local_c,&local_8,&local_4
                      );
  if (cVar2 == '\0') {
    Warning("can\'t solve quadratic for light %f %f\n",(double)param_2,(double)param_3);
  }
  fVar1 = 2.0 / ((local_c * param_2 + local_8) * param_2 + local_4);
  *(float *)(param_1 + 0x38) = fVar1 * local_c;
  *(float *)(param_1 + 0x34) = fVar1 * local_8;
  *(float *)(param_1 + 0x30) = local_4 * fVar1;
  return;
}



// WARNING: Removing unreachable block (ram,0x102c1c80)
// WARNING: Removing unreachable block (ram,0x102c1c2c)
// WARNING: Removing unreachable block (ram,0x102c1c57)
// WARNING: Removing unreachable block (ram,0x102c1ca8)

void __thiscall FUN_102c1bf0(int param_1,uint param_2)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  
  *(int *)(param_1 + 0x370) = param_1 + 0x170;
  *(int *)(param_1 + 0x374) = param_1 + 0x360;
  pfVar2 = (float *)(param_1 + 8);
  iVar3 = 0x37;
  do {
    pfVar2[-2] = (float)(param_2 >> 0x10) * 1.5258789e-05;
    uVar1 = param_2 * -0x44bf19d3 + 0xbb40e62d;
    pfVar2[-1] = (float)(uVar1 >> 0x10) * 1.5258789e-05;
    uVar1 = uVar1 * -0x44bf19d3 + 0xbb40e62d;
    *pfVar2 = (float)(uVar1 >> 0x10) * 1.5258789e-05;
    uVar1 = uVar1 * -0x44bf19d3 + 0xbb40e62d;
    pfVar2[1] = (float)(uVar1 >> 0x10) * 1.5258789e-05;
    param_2 = uVar1 * -0x44bf19d3 + 0xbb40e62d;
    pfVar2 = pfVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



void __thiscall FUN_102c1ce0(uint param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  pfVar1 = *(float **)(param_1 + 0x374);
  pfVar2 = *(float **)(param_1 + 0x370);
  fVar3 = (*pfVar2 + *pfVar1) - (float)(-(uint)(1.0 <= *pfVar2 + *pfVar1) & 0x3f800000);
  fVar4 = (pfVar2[1] + pfVar1[1]) - (float)(-(uint)(1.0 <= pfVar2[1] + pfVar1[1]) & 0x3f800000);
  fVar5 = (pfVar2[2] + pfVar1[2]) - (float)(-(uint)(1.0 <= pfVar2[2] + pfVar1[2]) & 0x3f800000);
  fVar6 = (pfVar2[3] + pfVar1[3]) - (float)(-(uint)(1.0 <= pfVar2[3] + pfVar1[3]) & 0x3f800000);
  *pfVar1 = fVar3;
  pfVar1[1] = fVar4;
  pfVar1[2] = fVar5;
  pfVar1[3] = fVar6;
  *(int *)(param_1 + 0x370) = *(int *)(param_1 + 0x370) + -0x10;
  if (*(uint *)(param_1 + 0x370) < param_1) {
    *(uint *)(param_1 + 0x370) = param_1 + 0x360;
  }
  *(int *)(param_1 + 0x374) = *(int *)(param_1 + 0x374) + -0x10;
  if (*(uint *)(param_1 + 0x374) < param_1) {
    *(uint *)(param_1 + 0x374) = param_1 + 0x360;
  }
  *param_2 = fVar3;
  param_2[1] = fVar4;
  param_2[2] = fVar5;
  param_2[3] = fVar6;
  return;
}



void FUN_102c1d60(int param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_10578d50;
  iVar2 = 0;
  do {
    FUN_102c1bf0(iVar2 + param_1);
    puVar1 = puVar1 + 0x380;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x1057fd50);
  return;
}



void FUN_102c1d90(void)

{
  undefined1 local_20 [28];
  
  FUN_102c1ce0(local_20);
  return;
}



uint FUN_102c1dc0(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  do {
    uVar2 = 0;
    piVar3 = &DAT_1057fd50;
    do {
      if (*piVar3 == 0) {
        LOCK();
        iVar1 = *piVar3;
        if (iVar1 == 0) {
          *piVar3 = 1;
          iVar1 = 0;
        }
        UNLOCK();
        if (iVar1 == 0) {
          return uVar2;
        }
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < 0x20);
    ThreadSleep(0);
  } while( true );
}



void FUN_102c1e10(int param_1)

{
  (&DAT_1057fd50)[param_1] = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102c1e20(undefined1 (*param_1) [16],uint param_2)

{
  uint uVar1;
  float fVar2;
  float fVar5;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar6;
  undefined1 in_XMM1 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  uVar1 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  auVar4 = _DAT_10463860;
  if ((uVar1 & 3) != 0) {
    auVar7 = sqrtps(in_XMM1,*param_1);
    auVar3 = _DAT_10463860;
    if ((uVar1 & 1) != 0) {
      auVar3 = sqrtps(_DAT_10463860,auVar7);
    }
    auVar4 = auVar3;
    if ((uVar1 & 2) != 0) {
      auVar4._4_4_ = auVar7._4_4_ * auVar3._4_4_;
      auVar4._0_4_ = auVar7._0_4_ * auVar3._0_4_;
      auVar4._8_4_ = auVar7._8_4_ * auVar3._8_4_;
      auVar4._12_4_ = auVar7._12_4_ * auVar3._12_4_;
    }
  }
  fVar8 = *(float *)*param_1;
  fVar9 = *(float *)(*param_1 + 4);
  fVar10 = *(float *)(*param_1 + 8);
  fVar11 = *(float *)(*param_1 + 0xc);
  uVar1 = (int)uVar1 >> 2;
  while( true ) {
    if ((uVar1 & 1) != 0) {
      fVar2 = auVar4._0_4_;
      fVar5 = auVar4._8_4_;
      fVar6 = auVar4._12_4_;
      auVar4._4_4_ = fVar9 * auVar4._4_4_;
      auVar4._0_4_ = fVar8 * fVar2;
      auVar4._8_4_ = fVar10 * fVar5;
      auVar4._12_4_ = fVar11 * fVar6;
    }
    uVar1 = (int)uVar1 >> 1;
    if (uVar1 == 0) break;
    fVar8 = fVar8 * fVar8;
    fVar9 = fVar9 * fVar9;
    fVar10 = fVar10 * fVar10;
    fVar11 = fVar11 * fVar11;
  }
  if ((int)param_2 < 0) {
    auVar3._0_8_ = CONCAT44(-(uint)(auVar4._4_4_ == 0.0),-(uint)(auVar4._0_4_ == 0.0)) &
                   0x3400000034000000;
    auVar3._8_4_ = -(uint)(auVar4._8_4_ == 0.0) & 0x34000000;
    auVar3._12_4_ = -(uint)(auVar4._12_4_ == 0.0) & 0x34000000;
    rcpps(auVar4,auVar3 | auVar4);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102c1ea0(void)

{
  return;
}



void FUN_102c2650(int param_1)

{
  FUN_102c1ea0(param_1,param_1 + 0x10,param_1 + 0x20);
  return;
}



float10 FUN_102c2670(float param_1)

{
  return (float10)SQRT(param_1);
}



float10 FUN_102c2690(float param_1)

{
  float fVar1;
  undefined1 in_XMM0 [16];
  undefined1 auVar2 [16];
  
  auVar2 = rsqrtss(in_XMM0,ZEXT416((uint)param_1));
  fVar1 = auVar2._0_4_;
  return (float10)(fVar1 * 0.5 * (3.0 - param_1 * fVar1 * fVar1));
}



float10 FUN_102c26e0(undefined4 param_1)

{
  undefined1 in_XMM0 [16];
  undefined1 auVar1 [16];
  
  auVar1 = rsqrtss(in_XMM0,param_1);
  return (float10)auVar1._0_4_;
}



void __fastcall FUN_102c2700(float *param_1)

{
  float fVar1;
  undefined1 in_XMM0 [16];
  undefined1 auVar2 [16];
  float fVar3;
  
  fVar3 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2] + 1.1920929e-07;
  auVar2 = rsqrtss(in_XMM0,ZEXT416((uint)fVar3));
  fVar1 = auVar2._0_4_;
  fVar3 = fVar1 * 0.5 * (3.0 - fVar3 * fVar1 * fVar1);
  *param_1 = *param_1 * fVar3;
  param_1[1] = fVar3 * param_1[1];
  param_1[2] = fVar3 * param_1[2];
  return;
}



float10 FUN_102c2790(float *param_1)

{
  undefined1 in_XMM0 [16];
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = param_1[1] * param_1[1];
  fVar4 = param_1[2] * param_1[2];
  fVar2 = *param_1 * *param_1 + fVar3 + fVar4;
  if (fVar2 <= 1.0) {
    fVar2 = 1.0;
  }
  auVar1._4_4_ = fVar3;
  auVar1._0_4_ = fVar2;
  auVar1._8_4_ = fVar4;
  auVar1._12_4_ = param_1[3] * param_1[3];
  auVar1 = rcpss(in_XMM0,auVar1);
  return (float10)auVar1._0_4_;
}



float10 FUN_102c2910(float param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (ABS(param_1) + 1.5707964) * 0.63661975;
  uVar1 = (uint)fVar2;
  fVar2 = fVar2 - (float)(int)uVar1;
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  fVar2 = (float)((uint)(1.0 - fVar2) & *(uint *)(&DAT_10463c20 + (uVar1 & 1) * 4) |
                 ~*(uint *)(&DAT_10463c20 + (uVar1 & 1) * 4) & (uint)fVar2);
  fVar3 = fVar2 * fVar2;
  return (float10)((float)((uint)fVar2 | (uVar1 & 2) << 0x1e) *
                  (((fVar3 * -0.004681754 + 0.079692625) * fVar3 + -0.6459641) * fVar3 + 1.5707964))
  ;
}



float10 FUN_102c2bd0(uint param_1)

{
  undefined8 in_MM1;
  undefined8 uVar1;
  
  FastExitMediaState();
  uVar1 = PackedFloatingReciprocalSQRAprox(in_MM1,(ulonglong)param_1);
  uVar1 = PackedFloatingMUL(CONCAT44(param_1,param_1),uVar1);
  FastExitMediaState();
  return (float10)(float)uVar1;
}



float10 __fastcall FUN_102c2c20(float *param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float local_8;
  
  local_8 = 0.0;
  if (((*param_1 != 0.0) || (param_1[1] != 0.0)) || (param_1[2] != 0.0)) {
    FastExitMediaState();
    uVar4 = *(undefined8 *)param_1;
    uVar2 = (ulonglong)(uint)param_1[2];
    uVar1 = PackedFloatingMUL(uVar4,uVar4);
    uVar3 = PackedFloatingMUL(uVar2,uVar2);
    uVar1 = PackedFloatingAccumulate(uVar1,uVar1);
    uVar3 = PackedFloatingADD(uVar3,uVar1);
    uVar1 = PackedFloatingReciprocalSQRAprox(uVar1,uVar3);
    uVar3 = PackedFloatingMUL(CONCAT44((int)uVar3,(int)uVar3),uVar1);
    uVar4 = PackedFloatingMUL(uVar4,uVar1);
    uVar1 = PackedFloatingMUL(uVar2,uVar1);
    *(undefined8 *)param_1 = uVar4;
    param_1[2] = (float)uVar1;
    local_8 = (float)uVar3;
    FastExitMediaState();
  }
  return (float10)local_8;
}



undefined4 FUN_102c2cec(void)

{
  return 1;
}



void FUN_102c2cf2(undefined4 param_1)

{
  int iVar1;
  undefined1 local_214 [4];
  undefined1 local_210 [520];
  undefined4 local_8;
  
  local_8 = DAT_104dc240;
  iVar1 = FUN_102c2e5a(local_210);
  if (((iVar1 != 0) && (iVar1 = FUN_102c2f14(local_210), iVar1 == 0)) &&
     (iVar1 = FUN_102c2d84(param_1), iVar1 == 0)) {
    FUN_102c2dc6(local_214);
    FUN_102c2ddf(0x77);
    FUN_102c2dad(0x1e7e);
    FUN_102c2e2a();
    FUN_102c2e3a();
  }
  __security_check_cookie(local_8);
  return;
}



undefined4 FUN_102c2d6c(void)

{
  FUN_102c2e4a();
  FUN_102c2d9d();
  return 0;
}



void FUN_102c2d79(void)

{
  FUN_102c2e11();
  return;
}



undefined4 FUN_102c2d84(void)

{
  undefined4 uVar1;
  
  if (DAT_1057fdf8 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x102c2d97. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_1057fdf8)();
  return uVar1;
}



undefined4 FUN_102c2d9d(void)

{
  undefined4 uVar1;
  
  if (DAT_1057fdfc == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x102c2daa. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_1057fdfc)();
  return uVar1;
}



undefined4 FUN_102c2dad(void)

{
  undefined4 uVar1;
  
  if (DAT_1057fe00 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x102c2dc0. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_1057fe00)();
  return uVar1;
}



undefined4 FUN_102c2dc6(void)

{
  undefined4 uVar1;
  
  if (DAT_1057fe04 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x102c2dd9. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_1057fe04)();
  return uVar1;
}



undefined4 FUN_102c2ddf(void)

{
  undefined4 uVar1;
  
  if (DAT_1057fe08 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x102c2df2. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_1057fe08)();
  return uVar1;
}



undefined4 FUN_102c2df8(void)

{
  undefined4 uVar1;
  
  if (DAT_1057fe0c == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x102c2e0b. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_1057fe0c)();
  return uVar1;
}



undefined4 FUN_102c2e11(void)

{
  undefined4 uVar1;
  
  if (DAT_1057fe10 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x102c2e24. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_1057fe10)();
  return uVar1;
}



undefined4 FUN_102c2e2a(void)

{
  undefined4 uVar1;
  
  if (DAT_1057fe18 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x102c2e37. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_1057fe18)();
  return uVar1;
}



undefined4 FUN_102c2e3a(void)

{
  undefined4 uVar1;
  
  if (DAT_1057fe20 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x102c2e47. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_1057fe20)();
  return uVar1;
}



undefined4 FUN_102c2e4a(void)

{
  undefined4 uVar1;
  
  if (DAT_1057fe24 == (code *)0x0) {
    return 4;
  }
                    // WARNING: Could not recover jumptable at 0x102c2e57. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (*DAT_1057fe24)();
  return uVar1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

undefined4 FUN_102c2e5a(LPSTR param_1)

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

void FUN_102c2f14(char *param_1)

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
  
  local_8 = DAT_104dc240;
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
    DAT_1057fe28 = LoadLibraryA(local_210);
    if (DAT_1057fe28 != (HMODULE)0x0) {
      DAT_1057fe0c = GetProcAddress(DAT_1057fe28,"NP_GetSignature");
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
      iVar3 = FUN_102c2df8(local_530);
      if (iVar3 == 0) {
        pbVar7 = local_530;
        pbVar4 = local_3a0;
        do {
          bVar2 = *pbVar4;
          bVar8 = bVar2 < *pbVar7;
          if (bVar2 != *pbVar7) {
LAB_102c3022:
            iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_102c3027;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar4[1];
          bVar8 = bVar2 < pbVar7[1];
          if (bVar2 != pbVar7[1]) goto LAB_102c3022;
          pbVar4 = pbVar4 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar2 != 0);
        iVar3 = 0;
LAB_102c3027:
        if (iVar3 == 0) {
          pbVar7 = local_468;
          pbVar4 = local_2d8;
          do {
            bVar2 = *pbVar4;
            bVar8 = bVar2 < *pbVar7;
            if (bVar2 != *pbVar7) {
LAB_102c305d:
              iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_102c3062;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar4[1];
            bVar8 = bVar2 < pbVar7[1];
            if (bVar2 != pbVar7[1]) goto LAB_102c305d;
            pbVar4 = pbVar4 + 2;
            pbVar7 = pbVar7 + 2;
          } while (bVar2 != 0);
          iVar3 = 0;
LAB_102c3062:
          if (iVar3 == 0) {
            DAT_1057fdf8 = GetProcAddress(DAT_1057fe28,"NP_RegisterWindowHandle");
            DAT_1057fdfc = GetProcAddress(DAT_1057fe28,"NP_UnregisterWindowHandle");
            DAT_1057fe00 = GetProcAddress(DAT_1057fe28,"NP_RegisterProgramProfileID");
            DAT_1057fe04 = GetProcAddress(DAT_1057fe28,"NP_QueryVersion");
            DAT_1057fe08 = GetProcAddress(DAT_1057fe28,"NP_RequestData");
            DAT_1057fe10 = GetProcAddress(DAT_1057fe28,"NP_GetData");
            _DAT_1057fe14 = GetProcAddress(DAT_1057fe28,"NP_StartCursor");
            DAT_1057fe18 = GetProcAddress(DAT_1057fe28,"NP_StopCursor");
            _DAT_1057fe1c = GetProcAddress(DAT_1057fe28,"NP_ReCenter");
            DAT_1057fe20 = GetProcAddress(DAT_1057fe28,"NP_StartDataTransmission");
            DAT_1057fe24 = GetProcAddress(DAT_1057fe28,"NP_StopDataTransmission");
          }
        }
      }
    }
  }
  __security_check_cookie(local_8);
  return;
}



uint __fastcall FUN_102c3150(int param_1)

{
  uint uVar1;
  
  if ((int)(*(uint *)(param_1 + 0x34) | *(uint *)(param_1 + 0x30) | *(uint *)(param_1 + 0x38) |
           *(uint *)(param_1 + 0x3c)) < 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x34) & *(uint *)(param_1 + 0x38)
                  & *(uint *)(param_1 + 0x3c))) {
      return 0xffffffff;
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  if ((int)(*(uint *)(param_1 + 0x44) | *(uint *)(param_1 + 0x40) | *(uint *)(param_1 + 0x48) |
           *(uint *)(param_1 + 0x4c)) < 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0x40) & *(uint *)(param_1 + 0x44) & *(uint *)(param_1 + 0x48)
                  & *(uint *)(param_1 + 0x4c))) {
      return 0xffffffff;
    }
    uVar1 = uVar1 | 2;
  }
  if ((int)(*(uint *)(param_1 + 0x5c) |
           *(uint *)(param_1 + 0x54) | *(uint *)(param_1 + 0x50) | *(uint *)(param_1 + 0x58)) < 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0x50) & *(uint *)(param_1 + 0x54) & *(uint *)(param_1 + 0x58)
                  & *(uint *)(param_1 + 0x5c))) {
      return 0xffffffff;
    }
    uVar1 = uVar1 | 4;
  }
  return uVar1;
}



void __fastcall FUN_102c31f0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  float local_50 [4];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float local_2c [4];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined1 local_4;
  
  pfVar7 = param_1;
  pfVar9 = local_50 + 9;
  for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  param_1[4] = local_2c[0];
  *(undefined1 *)((int)param_1 + 0x2e) = local_4;
  local_50[0] = (local_8 - local_2c[3]) * (local_18 - local_2c[2]) -
                (local_c - local_2c[2]) * (local_14 - local_2c[3]);
  local_50[1] = (local_14 - local_2c[3]) * (local_10 - local_2c[1]) -
                (local_8 - local_2c[3]) * (local_1c - local_2c[1]);
  local_50[2] = (local_c - local_2c[2]) * (local_1c - local_2c[1]) -
                (local_18 - local_2c[2]) * (local_10 - local_2c[1]);
  (*(code *)PTR_FUN_104d4da8)();
  uVar8 = (uint)(ABS(local_50[0]) < ABS(local_50[1]));
  if (ABS(local_50[uVar8]) < ABS(local_50[2])) {
    uVar8 = 2;
  }
  uVar6 = (uVar8 + 1) % 3;
  param_1[3] = local_2c[1] * local_50[0] + local_2c[2] * local_50[1] + local_2c[3] * local_50[2];
  *param_1 = local_50[0];
  param_1[1] = local_50[1];
  param_1[2] = local_50[2];
  fStack_34 = local_c;
  fStack_30 = local_8;
  uVar8 = (uVar8 + 2) % 3;
  local_50[3] = local_1c;
  fStack_40 = local_18;
  fStack_3c = local_14;
  local_50[0] = local_2c[1];
  local_50[1] = local_2c[2];
  local_50[2] = local_2c[3];
  fStack_38 = local_10;
  *(char *)(param_1 + 0xb) = (char)uVar6;
  fVar1 = local_50[uVar8];
  *(char *)((int)param_1 + 0x2d) = (char)uVar8;
  fVar1 = fVar1 - local_50[uVar8 + 3];
  fVar4 = local_50[uVar6 + 3] - local_50[uVar6];
  fVar2 = -(fVar1 * local_50[uVar6] + local_50[uVar8] * fVar4);
  fVar3 = local_50[uVar8 + 6] * fVar4 + local_50[uVar6 + 6] * fVar1 + fVar2;
  if (fVar3 < 0.0) {
    fVar1 = -fVar1;
    fVar4 = -fVar4;
    fVar2 = -fVar2;
    fVar3 = -fVar3;
  }
  local_50[3] = local_2c[1];
  fVar3 = 1.0 / fVar3;
  fStack_40 = local_2c[2];
  fStack_3c = local_2c[3];
  local_50[0] = local_1c;
  local_50[1] = local_18;
  local_50[2] = local_14;
  param_1[5] = fVar3 * fVar1;
  param_1[6] = fVar3 * fVar4;
  param_1[7] = fVar3 * fVar2;
  fVar4 = local_50[uVar8] - local_50[uVar8 + 6];
  fVar3 = local_50[uVar6 + 6] - local_50[uVar6];
  fVar2 = -(fVar4 * local_50[uVar6] + local_50[uVar8] * fVar3);
  fVar1 = local_50[uVar8 + 3] * fVar3 + local_50[uVar6 + 3] * fVar4 + fVar2;
  if (fVar1 < 0.0) {
    fVar4 = -fVar4;
    fVar3 = -fVar3;
    fVar2 = -fVar2;
    fVar1 = -fVar1;
  }
  fVar1 = 1.0 / fVar1;
  param_1[8] = fVar1 * fVar4;
  param_1[9] = fVar3 * fVar1;
  param_1[10] = fVar1 * fVar2;
  return;
}



undefined4 __thiscall FUN_102c3470(int param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4 + param_2 * 4);
  fVar2 = fVar1;
  if (*(float *)(param_1 + 0x10 + param_2 * 4) <= fVar1) {
    fVar2 = *(float *)(param_1 + 0x10 + param_2 * 4);
  }
  if (fVar1 <= *(float *)(param_1 + 0x10 + param_2 * 4)) {
    fVar1 = *(float *)(param_1 + 0x10 + param_2 * 4);
  }
  if (*(float *)(param_1 + 0x1c + param_2 * 4) <= fVar2) {
    fVar2 = *(float *)(param_1 + 0x1c + param_2 * 4);
  }
  if (fVar1 <= *(float *)(param_1 + 0x1c + param_2 * 4)) {
    fVar1 = *(float *)(param_1 + 0x1c + param_2 * 4);
  }
  if ((NAN(param_3) || NAN(fVar2)) || param_3 < fVar2 == (param_3 == fVar2)) {
    if (fVar1 <= param_3) {
      return 0xffffffff;
    }
    if (fVar1 != fVar2) {
      return 0;
    }
  }
  return 1;
}



void __thiscall FUN_102c3510(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (*(int *)(param_1 + 8) << 5) >> 5;
  iVar3 = iVar2 + 1;
  iVar1 = *(int *)(param_1 + 4) * iVar3;
  if ((iVar1 < *(int *)(param_1 + 0xc) + param_2) &&
     (iVar1 = (*(int *)(param_1 + 0xc) - iVar1) + param_2, 0 < iVar1)) {
    FUN_10183ef0((iVar2 + iVar1) / iVar3 + *(int *)(param_1 + 4));
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_102c3570(int param_1,undefined1 (*param_2) [16],byte param_3,uint *param_4,float param_5,
            undefined4 *param_6)

{
  float *pfVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  float extraout_ECX;
  int iVar14;
  int iVar15;
  uint *puVar16;
  int *piVar17;
  int iVar18;
  float fVar19;
  float fVar24;
  float fVar25;
  undefined1 in_XMM0 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  uint uVar26;
  float fVar27;
  uint uVar28;
  undefined1 auVar23 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar40;
  float fVar41;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar44;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 auVar45 [16];
  uint local_a27c;
  int local_a274 [3];
  int *local_a268;
  int local_a264 [3];
  uint *local_a258;
  uint local_a254;
  undefined1 local_a250 [16];
  undefined1 local_a240 [16];
  undefined1 local_a230 [16];
  float local_a220;
  float fStack_a21c;
  float fStack_a218;
  float fStack_a214;
  float local_a210 [7];
  float fStack_a1f4;
  float local_a1f0;
  float fStack_a1ec;
  float fStack_a1e8;
  float fStack_a1e4;
  float local_a1e0;
  float fStack_a1dc;
  float fStack_a1d8;
  float fStack_a1d4;
  float local_a1d0;
  float fStack_a1cc;
  float fStack_a1c8;
  float fStack_a1c4;
  float local_a1c0;
  float fStack_a1bc;
  float fStack_a1b8;
  float fStack_a1b4;
  float local_a1b0;
  float fStack_a1ac;
  float fStack_a1a8;
  float fStack_a1a4;
  float local_a1a0;
  float fStack_a19c;
  float fStack_a198;
  float fStack_a194;
  uint local_a190 [10335];
  undefined4 uStack_14;
  int local_10 [3];
  
  uStack_14 = 0x102c3580;
  local_a274[0] = 0;
  local_a274[1] = 0;
  local_a274[2] = 0;
  param_4[0xc] = 0xffffffff;
  param_4[0xd] = 0xffffffff;
  param_4[0xe] = 0xffffffff;
  param_4[0xf] = 0xffffffff;
  param_4[0x10] = 0x65a96816;
  param_4[0x11] = 0x65a96816;
  param_4[0x12] = 0x65a96816;
  param_4[0x13] = 0x65a96816;
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 0;
  param_4[7] = 0;
  param_4[8] = 0;
  param_4[9] = 0;
  param_4[10] = 0;
  param_4[0xb] = 0;
  auVar32 = param_2[3];
  auVar33 = param_2[4];
  auVar34 = param_2[5];
  auVar31._0_8_ =
       CONCAT44(-(uint)(auVar32._4_4_ == 0.0),-(uint)(auVar32._0_4_ == 0.0)) & 0x3400000034000000;
  auVar31._8_4_ = -(uint)(auVar32._8_4_ == 0.0) & 0x34000000;
  auVar31._12_4_ = -(uint)(auVar32._12_4_ == 0.0) & 0x34000000;
  auVar31 = auVar31 | auVar32;
  auVar36 = rcpps(auVar32,auVar31);
  fVar35 = auVar36._0_4_;
  fVar40 = auVar36._4_4_;
  fVar41 = auVar36._8_4_;
  fVar19 = auVar36._12_4_;
  local_a210[0] = (fVar35 + fVar35) - fVar35 * fVar35 * auVar31._0_4_;
  local_a210[1] = (fVar40 + fVar40) - fVar40 * fVar40 * auVar31._4_4_;
  local_a210[2] = (fVar41 + fVar41) - fVar41 * fVar41 * auVar31._8_4_;
  local_a210[3] = (fVar19 + fVar19) - fVar19 * fVar19 * auVar31._12_4_;
  auVar32._0_8_ =
       CONCAT44(-(uint)(auVar33._4_4_ == 0.0),-(uint)(auVar33._0_4_ == 0.0)) & 0x3400000034000000;
  auVar32._8_4_ = -(uint)(auVar33._8_4_ == 0.0) & 0x34000000;
  auVar32._12_4_ = -(uint)(auVar33._12_4_ == 0.0) & 0x34000000;
  auVar32 = auVar32 | auVar33;
  auVar31 = rcpps(auVar36,auVar32);
  fVar35 = auVar31._0_4_;
  fVar40 = auVar31._4_4_;
  fVar41 = auVar31._8_4_;
  fVar19 = auVar31._12_4_;
  local_a210[4] = (fVar35 + fVar35) - fVar35 * fVar35 * auVar32._0_4_;
  local_a210[5] = (fVar40 + fVar40) - fVar40 * fVar40 * auVar32._4_4_;
  local_a210[6] = (fVar41 + fVar41) - fVar41 * fVar41 * auVar32._8_4_;
  fStack_a1f4 = (fVar19 + fVar19) - fVar19 * fVar19 * auVar32._12_4_;
  auVar33._0_8_ =
       CONCAT44(-(uint)(auVar34._4_4_ == 0.0),-(uint)(auVar34._0_4_ == 0.0)) & 0x3400000034000000;
  auVar33._8_4_ = -(uint)(auVar34._8_4_ == 0.0) & 0x34000000;
  auVar33._12_4_ = -(uint)(auVar34._12_4_ == 0.0) & 0x34000000;
  auVar33 = auVar33 | auVar34;
  auVar32 = rcpps(auVar31,auVar33);
  fVar35 = auVar32._0_4_;
  fVar40 = auVar32._4_4_;
  fVar41 = auVar32._8_4_;
  fVar19 = auVar32._12_4_;
  local_a1f0 = (fVar35 + fVar35) - fVar35 * fVar35 * auVar33._0_4_;
  fStack_a1ec = (fVar40 + fVar40) - fVar40 * fVar40 * auVar33._4_4_;
  fStack_a1e8 = (fVar41 + fVar41) - fVar41 * fVar41 * auVar33._8_4_;
  fStack_a1e4 = (fVar19 + fVar19) - fVar19 * fVar19 * auVar33._12_4_;
  pfVar12 = local_a210;
  pfVar11 = (float *)(param_1 + 0x10);
  iVar14 = (int)param_2 - (int)pfVar12;
  iVar18 = 3;
  do {
    iVar15 = iVar18;
    fVar35 = pfVar11[-3];
    pfVar1 = (float *)(iVar14 + (int)pfVar12);
    fVar40 = *pfVar11;
    auVar34._0_8_ = CONCAT44((fVar35 - pfVar1[1]) * pfVar12[1],(fVar35 - *pfVar1) * *pfVar12);
    auVar34._8_4_ = (fVar35 - pfVar1[2]) * pfVar12[2];
    auVar34._12_4_ = (fVar35 - pfVar1[3]) * pfVar12[3];
    auVar36._0_4_ = (fVar40 - *pfVar1) * *pfVar12;
    auVar36._4_4_ = (fVar40 - pfVar1[1]) * pfVar12[1];
    auVar36._8_4_ = (fVar40 - pfVar1[2]) * pfVar12[2];
    auVar36._12_4_ = (fVar40 - pfVar1[3]) * pfVar12[3];
    auVar42._8_4_ = auVar34._8_4_;
    auVar42._0_8_ = auVar34._0_8_;
    auVar42._12_4_ = auVar34._12_4_;
    pfVar11 = pfVar11 + 1;
    pfVar12 = pfVar12 + 4;
    iVar18 = iVar15 + -1;
    auVar33 = minps(auVar42,auVar36);
    auVar32 = maxps(auVar34,auVar36);
    in_XMM0 = maxps(in_XMM0,auVar33);
    in_XMM1 = minps(in_XMM1,auVar32);
  } while (iVar18 != 0);
  auVar20._4_4_ = -(uint)(in_XMM0._4_4_ <= in_XMM1._4_4_);
  auVar20._0_4_ = -(uint)(in_XMM0._0_4_ <= in_XMM1._0_4_);
  auVar20._8_4_ = -(uint)(in_XMM0._8_4_ <= in_XMM1._8_4_);
  auVar20._12_4_ = -(uint)(in_XMM0._12_4_ <= in_XMM1._12_4_);
  iVar14 = movmskps(pfVar11,auVar20);
  if (iVar14 == 0) {
                    // WARNING: Read-only address (ram,0x10463850) is written
                    // WARNING: Read-only address (ram,0x10463860) is written
    return;
  }
  local_a250 = in_XMM1;
  local_a230 = in_XMM0;
  _memset(local_a190,0xff,0x400);
  if (((byte)iVar15 & param_3) == 0) {
    local_a264[0] = 1;
    local_a274[0] = 0;
  }
  else {
    local_a264[0] = iVar18;
    local_a274[0] = iVar15;
  }
  if ((param_3 & 2) == 0) {
    local_a264[1] = iVar15;
    local_a274[1] = 0;
  }
  else {
    local_a264[1] = 0;
    local_a274[1] = iVar15;
  }
  if ((param_3 & 4) == 0) {
    local_a264[2] = iVar15;
    local_a274[2] = 0;
  }
  else {
    local_a264[2] = 0;
    local_a274[2] = iVar15;
  }
  puVar16 = *(uint **)(param_1 + 0x50);
  local_a268 = local_10;
  fVar35 = _DAT_104da6f0;
  fVar40 = fRam104da6f4;
  fVar41 = fRam104da6f8;
  fVar19 = fRam104da6fc;
  do {
    uVar13 = *puVar16;
    uVar10 = uVar13 & 3;
    if (uVar10 != 3) {
      iVar18 = *(int *)(param_1 + 0x50);
      piVar17 = local_a268;
      do {
        fVar24 = (float)puVar16[1];
        iVar14 = iVar18 + ((int)uVar13 >> 2) * 8;
        pauVar2 = param_2 + uVar10;
        auVar21._0_4_ = (fVar24 - *(float *)*pauVar2) * local_a210[uVar10 * 4];
        auVar21._4_4_ = (fVar24 - *(float *)(*pauVar2 + 4)) * local_a210[uVar10 * 4 + 1];
        auVar21._8_4_ = (fVar24 - *(float *)(*pauVar2 + 8)) * local_a210[uVar10 * 4 + 2];
        auVar21._12_4_ = (fVar24 - *(float *)(*pauVar2 + 0xc)) * local_a210[uVar10 * 4 + 3];
        fVar24 = local_a230._0_4_;
        fVar44 = local_a230._4_4_;
        fVar46 = local_a230._8_4_;
        fVar47 = local_a230._12_4_;
        fVar49 = local_a250._0_4_;
        fVar25 = local_a250._4_4_;
        fVar27 = local_a250._8_4_;
        fVar48 = local_a250._12_4_;
        auVar37._0_4_ = -(uint)(fVar24 <= auVar21._0_4_ && fVar24 <= fVar49);
        auVar37._4_4_ = -(uint)(fVar44 <= auVar21._4_4_ && fVar44 <= fVar25);
        auVar37._8_4_ = -(uint)(fVar46 <= auVar21._8_4_ && fVar46 <= fVar27);
        auVar37._12_4_ = -(uint)(fVar47 <= auVar21._12_4_ && fVar47 <= fVar48);
        iVar15 = movmskps(puVar16,auVar37);
        local_a268 = piVar17;
        if (iVar15 == 0) {
          iVar15 = local_a264[uVar10];
          local_a230 = maxps(local_a230,auVar21);
        }
        else {
          auVar38._0_4_ = -(uint)(auVar21._0_4_ <= fVar49 && fVar24 <= fVar49);
          auVar38._4_4_ = -(uint)(auVar21._4_4_ <= fVar25 && fVar44 <= fVar25);
          auVar38._8_4_ = -(uint)(auVar21._8_4_ <= fVar27 && fVar46 <= fVar27);
          auVar38._12_4_ = -(uint)(auVar21._12_4_ <= fVar48 && fVar47 <= fVar48);
          iVar15 = movmskps(uVar10 * 0x10,auVar38);
          if (iVar15 == 0) {
            iVar15 = local_a274[uVar10];
            local_a250 = minps(local_a250,auVar21);
          }
          else {
            iVar4 = local_a264[uVar10];
            iVar15 = local_a274[uVar10];
            local_a268 = piVar17 + -0xc;
            auVar32 = maxps(local_a230,auVar21);
            *(undefined1 (*) [16])(piVar17 + -4) = local_a250;
            *local_a268 = iVar14 + iVar4 * 8;
            *(undefined1 (*) [16])(piVar17 + -8) = auVar32;
            local_a250 = minps(local_a250,auVar21);
          }
        }
        puVar16 = (uint *)(iVar14 + iVar15 * 8);
        uVar13 = *puVar16;
        uVar10 = uVar13 & 3;
        piVar17 = local_a268;
      } while (uVar10 != 3);
    }
    local_a27c = puVar16[1];
    if (local_a27c != 0) {
      local_a258 = (uint *)(*(int *)(param_1 + 0x78) + ((int)*puVar16 >> 2) * 4);
      auVar32 = local_a250;
      do {
        local_a254 = *local_a258;
        local_a258 = local_a258 + 1;
        pfVar11 = (float *)(((*(int *)(param_1 + 0x6c) << 5) >> 5 & local_a254) * 0x30 +
                           *(int *)((int)*(float *)(param_1 + 100) +
                                   ((int)local_a254 >>
                                   ((byte)(*(int *)(param_1 + 0x6c) >> 0x1b) & 0x1f)) * 4));
        fVar24 = *(float *)(param_1 + 100);
        if ((local_a190[local_a254 & 0xff] != local_a254) &&
           (fVar24 = param_5, pfVar11[4] != param_5)) {
          _DAT_1057fe2c = _DAT_1057fe2c + 1;
          local_a1e0 = *pfVar11;
          local_a1d0 = pfVar11[1];
          fVar24 = pfVar11[3];
          local_a1c0 = pfVar11[2];
          auVar22._0_4_ =
               *(float *)param_2[4] * local_a1d0 + *(float *)param_2[3] * local_a1e0 +
               *(float *)param_2[5] * local_a1c0;
          auVar22._4_4_ =
               *(float *)(param_2[4] + 4) * local_a1d0 + *(float *)(param_2[3] + 4) * local_a1e0 +
               *(float *)(param_2[5] + 4) * local_a1c0;
          auVar22._8_4_ =
               *(float *)(param_2[4] + 8) * local_a1d0 + *(float *)(param_2[3] + 8) * local_a1e0 +
               *(float *)(param_2[5] + 8) * local_a1c0;
          auVar22._12_4_ =
               *(float *)(param_2[4] + 0xc) * local_a1d0 + *(float *)(param_2[3] + 0xc) * local_a1e0
               + *(float *)(param_2[5] + 0xc) * local_a1c0;
          fStack_a1dc = local_a1e0;
          fStack_a1d8 = local_a1e0;
          fStack_a1d4 = local_a1e0;
          fStack_a1cc = local_a1d0;
          fStack_a1c8 = local_a1d0;
          fStack_a1c4 = local_a1d0;
          auVar33 = *param_2;
          fStack_a1bc = local_a1c0;
          fStack_a1b8 = local_a1c0;
          fStack_a1b4 = local_a1c0;
          auVar29._0_4_ =
               fVar24 - (*(float *)param_2[1] * local_a1d0 + local_a1e0 * auVar33._0_4_ +
                        *(float *)param_2[2] * local_a1c0);
          auVar29._4_4_ =
               fVar24 - (*(float *)(param_2[1] + 4) * local_a1d0 + local_a1e0 * auVar33._4_4_ +
                        *(float *)(param_2[2] + 4) * local_a1c0);
          auVar29._8_4_ =
               fVar24 - (*(float *)(param_2[1] + 8) * local_a1d0 + local_a1e0 * auVar33._8_4_ +
                        *(float *)(param_2[2] + 8) * local_a1c0);
          auVar29._12_4_ =
               fVar24 - (*(float *)(param_2[1] + 0xc) * local_a1d0 + local_a1e0 * auVar33._12_4_ +
                        *(float *)(param_2[2] + 0xc) * local_a1c0);
          local_a230 = divps(auVar29,auVar22);
          local_a190[local_a254 & 0xff] = local_a254;
          fVar44 = local_a230._0_4_;
          fVar46 = local_a230._4_4_;
          fVar47 = local_a230._8_4_;
          fVar49 = local_a230._12_4_;
          auVar33 = *(undefined1 (*) [16])(param_4 + 0x10);
          bVar5 = ((_DAT_104da6e0 < auVar22._0_4_ || auVar22._0_4_ < _DAT_104da700) &&
                  fVar35 < fVar44) && fVar44 < auVar33._0_4_;
          local_a240._0_4_ = -(uint)bVar5;
          bVar6 = ((fRam104da6e4 < auVar22._4_4_ || auVar22._4_4_ < fRam104da704) && fVar40 < fVar46
                  ) && fVar46 < auVar33._4_4_;
          local_a240._4_4_ = -(uint)bVar6;
          bVar7 = ((fRam104da6e8 < auVar22._8_4_ || auVar22._8_4_ < fRam104da708) && fVar41 < fVar47
                  ) && fVar47 < auVar33._8_4_;
          local_a240._8_4_ = -(uint)bVar7;
          bVar8 = ((fRam104da6ec < auVar22._12_4_ || auVar22._12_4_ < fRam104da70c) &&
                  fVar19 < fVar49) && fVar49 < auVar33._12_4_;
          local_a240._12_4_ = -(uint)bVar8;
          iVar18 = movmskps(param_5,local_a240);
          fVar24 = 0.0;
          if (iVar18 != 0) {
            fVar35 = pfVar11[6];
            fStack_a1a4 = pfVar11[7];
            pauVar2 = param_2 + *(byte *)(pfVar11 + 0xb);
            uVar13 = (uint)*(byte *)((int)pfVar11 + 0x2d);
            pauVar3 = param_2 + *(byte *)(pfVar11 + 0xb) + 3;
            fVar19 = *(float *)*pauVar3 * fVar44 + *(float *)*pauVar2;
            fVar24 = *(float *)(*pauVar3 + 4) * fVar46 + *(float *)(*pauVar2 + 4);
            fVar25 = *(float *)(*pauVar3 + 8) * fVar47 + *(float *)(*pauVar2 + 8);
            fVar27 = *(float *)(*pauVar3 + 0xc) * fVar49 + *(float *)(*pauVar2 + 0xc);
            pauVar2 = param_2 + uVar13 + 3;
            pauVar3 = param_2 + uVar13;
            fVar44 = *(float *)*pauVar2 * fVar44 + *(float *)*pauVar3;
            fVar46 = *(float *)(*pauVar2 + 4) * fVar46 + *(float *)(*pauVar3 + 4);
            fVar47 = *(float *)(*pauVar2 + 8) * fVar47 + *(float *)(*pauVar3 + 8);
            fVar49 = *(float *)(*pauVar2 + 0xc) * fVar49 + *(float *)(*pauVar3 + 0xc);
            fVar40 = pfVar11[5];
            fVar41 = pfVar11[8];
            fStack_a214 = pfVar11[10];
            local_a1b0 = fVar35 * fVar44 + fVar40 * fVar19 + fStack_a1a4;
            fStack_a1ac = fVar35 * fVar46 + fVar40 * fVar24 + fStack_a1a4;
            fStack_a1a8 = fVar35 * fVar47 + fVar40 * fVar25 + fStack_a1a4;
            fStack_a1a4 = fVar35 * fVar49 + fVar40 * fVar27 + fStack_a1a4;
            fVar35 = pfVar11[9];
            local_a220 = fVar35 * fVar44 + fVar41 * fVar19 + fStack_a214;
            fStack_a21c = fVar35 * fVar46 + fVar41 * fVar24 + fStack_a214;
            fStack_a218 = fVar35 * fVar47 + fVar41 * fVar25 + fStack_a214;
            fStack_a214 = fVar35 * fVar49 + fVar41 * fVar27 + fStack_a214;
            local_a240._0_4_ =
                 -(uint)(((_DAT_104da6f0 <= local_a1b0 && bVar5) && _DAT_104da6f0 <= local_a220) &&
                        local_a220 + local_a1b0 <= (float)DAT_10463860);
            local_a240._4_4_ =
                 -(uint)(((fRam104da6f4 <= fStack_a1ac && bVar6) && fRam104da6f4 <= fStack_a21c) &&
                        fStack_a21c + fStack_a1ac <= DAT_10463860._4_4_);
            local_a240._8_4_ =
                 -(uint)(((fRam104da6f8 <= fStack_a1a8 && bVar7) && fRam104da6f8 <= fStack_a218) &&
                        fStack_a218 + fStack_a1a8 <= DAT_10463860._8_4_);
            local_a240._12_4_ =
                 -(uint)(((fRam104da6fc <= fStack_a1a4 && bVar8) && fRam104da6fc <= fStack_a214) &&
                        fStack_a214 + fStack_a1a4 <= DAT_10463860._12_4_);
            fVar24 = (float)movmskps(uVar13 * 0x10,local_a240);
            if (fVar24 == 0.0) {
              auVar32 = local_a250;
              fVar35 = _DAT_104da6f0;
              fVar40 = fRam104da6f4;
              fVar41 = fRam104da6f8;
              fVar19 = fRam104da6fc;
            }
            else {
              if (((*(byte *)((int)pfVar11 + 0x2e) & 1) != 0) &&
                 (fVar24 = 0.0, param_6 != (undefined4 *)0x0)) {
                local_a1a0 = (float)DAT_10463860 - (local_a220 + local_a1b0);
                fStack_a19c = DAT_10463860._4_4_ - (fStack_a21c + fStack_a1ac);
                fStack_a198 = DAT_10463860._8_4_ - (fStack_a218 + fStack_a1a8);
                fStack_a194 = DAT_10463860._12_4_ - (fStack_a214 + fStack_a1a4);
                cVar9 = (**(code **)*param_6)
                                  (pfVar11,param_2,local_a240,&local_a220,&local_a1a0,&local_a1b0,
                                   local_a254);
                fVar24 = extraout_ECX;
                if (cVar9 == '\0') {
                }
                else {
                  local_a240 = _DAT_10463850;
                }
              }
              uVar13 = local_a240._0_4_;
              uVar10 = local_a240._4_4_;
              uVar26 = local_a240._8_4_;
              uVar28 = local_a240._12_4_;
              auVar39._0_4_ = ~uVar13 & param_4[0xc];
              auVar39._4_4_ = ~uVar10 & param_4[0xd];
              auVar39._8_4_ = ~uVar26 & param_4[0xe];
              auVar39._12_4_ = ~uVar28 & param_4[0xf];
              auVar43._0_4_ = local_a254 & uVar13;
              auVar43._4_4_ = local_a254 & uVar10;
              auVar43._8_4_ = local_a254 & uVar26;
              auVar43._12_4_ = local_a254 & uVar28;
              *(undefined1 (*) [16])(param_4 + 0xc) = auVar39 | auVar43;
              param_4[0x10] = ~uVar13 & param_4[0x10] | local_a230._0_4_ & uVar13;
              param_4[0x11] = ~uVar10 & param_4[0x11] | local_a230._4_4_ & uVar10;
              param_4[0x12] = ~uVar26 & param_4[0x12] | local_a230._8_4_ & uVar26;
              param_4[0x13] = ~uVar28 & param_4[0x13] | local_a230._12_4_ & uVar28;
              auVar32 = *(undefined1 (*) [16])(param_4 + 4);
              *param_4 = uVar13 & (uint)local_a1e0 | ~uVar13 & *param_4;
              param_4[1] = uVar10 & (uint)fStack_a1dc | ~uVar10 & param_4[1];
              param_4[2] = uVar26 & (uint)fStack_a1d8 | ~uVar26 & param_4[2];
              param_4[3] = uVar28 & (uint)fStack_a1d4 | ~uVar28 & param_4[3];
              auVar33 = *(undefined1 (*) [16])(param_4 + 8);
              param_4[4] = uVar13 & (uint)local_a1d0 | ~uVar13 & auVar32._0_4_;
              param_4[5] = uVar10 & (uint)fStack_a1cc | ~uVar10 & auVar32._4_4_;
              param_4[6] = uVar26 & (uint)fStack_a1c8 | ~uVar26 & auVar32._8_4_;
              param_4[7] = uVar28 & (uint)fStack_a1c4 | ~uVar28 & auVar32._12_4_;
              auVar30._0_4_ = uVar13 & (uint)local_a1c0;
              auVar30._4_4_ = uVar10 & (uint)fStack_a1bc;
              auVar30._8_4_ = uVar26 & (uint)fStack_a1b8;
              auVar30._12_4_ = uVar28 & (uint)fStack_a1b4;
              auVar23._0_4_ = ~uVar13 & auVar33._0_4_;
              auVar23._4_4_ = ~uVar10 & auVar33._4_4_;
              auVar23._8_4_ = ~uVar26 & auVar33._8_4_;
              auVar23._12_4_ = ~uVar28 & auVar33._12_4_;
              *(undefined1 (*) [16])(param_4 + 8) = auVar30 | auVar23;
              auVar32 = local_a250;
              fVar35 = _DAT_104da6f0;
              fVar40 = fRam104da6f4;
              fVar41 = fRam104da6f8;
              fVar19 = fRam104da6fc;
            }
          }
        }
        local_a27c = local_a27c - 1;
      } while (local_a27c != 0);
      auVar33 = *(undefined1 (*) [16])(param_4 + 0x10);
      auVar45._4_4_ = -(uint)(auVar32._4_4_ <= auVar33._4_4_);
      auVar45._0_4_ = -(uint)(auVar32._0_4_ <= auVar33._0_4_);
      auVar45._8_4_ = -(uint)(auVar32._8_4_ <= auVar33._8_4_);
      auVar45._12_4_ = -(uint)(auVar32._12_4_ <= auVar33._12_4_);
      iVar18 = movmskps(fVar24,auVar45);
      if (iVar18 == 0) {
        return;
      }
    }
    if (local_a268 == local_10) {
      return;
    }
    puVar16 = (uint *)*local_a268;
    local_a230 = *(undefined1 (*) [16])(local_a268 + 4);
    local_a250 = *(undefined1 (*) [16])(local_a268 + 8);
    local_a268 = local_a268 + 0xc;
  } while( true );
}



void __thiscall FUN_102c3c40(int param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  
  pfVar3 = param_4;
  *param_4 = 1e+23;
  param_4[1] = 1e+23;
  param_4[2] = 1e+23;
  param_4 = (float *)0x0;
  *param_5 = -1e+23;
  param_5[1] = -1e+23;
  param_5[2] = -1e+23;
  if (0 < param_3) {
    do {
      uVar2 = *(uint *)(param_2 + (int)param_4 * 4);
      iVar5 = 3;
      pfVar4 = (float *)(((*(int *)(param_1 + 0x6c) << 5) >> 5 & uVar2) * 0x30 +
                         *(int *)(*(int *)(param_1 + 100) +
                                 ((int)uVar2 >> ((byte)(*(int *)(param_1 + 0x6c) >> 0x1b) & 0x1f)) *
                                 4) + 8);
      do {
        if (pfVar4[-1] <= *pfVar3) {
          fVar1 = pfVar4[-1];
        }
        else {
          fVar1 = *pfVar3;
        }
        *pfVar3 = fVar1;
        if (*param_5 <= pfVar4[-1]) {
          fVar1 = pfVar4[-1];
        }
        else {
          fVar1 = *param_5;
        }
        *param_5 = fVar1;
        if (*pfVar4 <= pfVar3[1]) {
          fVar1 = *pfVar4;
        }
        else {
          fVar1 = pfVar3[1];
        }
        pfVar3[1] = fVar1;
        if (param_5[1] <= *pfVar4) {
          fVar1 = *pfVar4;
        }
        else {
          fVar1 = param_5[1];
        }
        param_5[1] = fVar1;
        if (pfVar4[1] <= pfVar3[2]) {
          fVar1 = pfVar4[1];
        }
        else {
          fVar1 = pfVar3[2];
        }
        pfVar3[2] = fVar1;
        if (param_5[2] <= pfVar4[1]) {
          fVar1 = pfVar4[1];
        }
        else {
          fVar1 = param_5[2];
        }
        pfVar4 = pfVar4 + 3;
        param_5[2] = fVar1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      param_4 = (float *)((int)param_4 + 1);
    } while ((int)param_4 < param_3);
  }
  return;
}



float10 __thiscall
FUN_102c3d60(int param_1,int param_2,int param_3,int param_4,float param_5,float param_6,
            float param_7,float param_8,float param_9,float param_10,float *param_11,int *param_12,
            int *param_13,int *param_14)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  int extraout_ECX;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float local_20;
  float local_1c;
  float local_18 [4];
  float local_8;
  float local_4;
  
  local_1c = 1e+23;
  local_20 = -1e+23;
  *param_12 = 0;
  iVar5 = 0;
  *param_13 = 0;
  *param_14 = 0;
  fVar1 = 1e+23;
  fVar3 = -1e+23;
  if (0 < param_4) {
    do {
      uVar2 = *(uint *)(param_3 + iVar5 * 4);
      iVar4 = ((*(int *)(param_1 + 0x6c) << 5) >> 5 & uVar2) * 0x30 +
              *(int *)(*(int *)(param_1 + 100) +
                      ((int)uVar2 >> ((byte)(*(int *)(param_1 + 0x6c) >> 0x1b) & 0x1f)) * 4);
      if (*(float *)(iVar4 + 4 + param_2 * 4) <= local_1c) {
        local_1c = *(float *)(iVar4 + 4 + param_2 * 4);
      }
      if (local_20 <= *(float *)(iVar4 + 4 + param_2 * 4)) {
        local_20 = *(float *)(iVar4 + 4 + param_2 * 4);
      }
      if (*(float *)(iVar4 + 0x10 + param_2 * 4) <= local_1c) {
        local_1c = *(float *)(iVar4 + 0x10 + param_2 * 4);
      }
      if (local_20 <= *(float *)(iVar4 + 0x10 + param_2 * 4)) {
        local_20 = *(float *)(iVar4 + 0x10 + param_2 * 4);
      }
      if (*(float *)(iVar4 + 0x1c + param_2 * 4) <= local_1c) {
        local_1c = *(float *)(iVar4 + 0x1c + param_2 * 4);
      }
      if (local_20 <= *(float *)(iVar4 + 0x1c + param_2 * 4)) {
        local_20 = *(float *)(iVar4 + 0x1c + param_2 * 4);
      }
      iVar4 = FUN_102c3470(param_2,*param_11);
      if (iVar4 == -1) {
        *param_12 = *param_12 + 1;
        *(undefined1 *)(extraout_ECX + 0x29) = 0xff;
      }
      else if (iVar4 == 0) {
        *param_14 = *param_14 + 1;
        *(undefined1 *)(extraout_ECX + 0x29) = 0;
      }
      else if (iVar4 == 1) {
        *param_13 = *param_13 + 1;
        *(undefined1 *)(extraout_ECX + 0x29) = 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_4);
    fVar1 = local_1c;
    fVar3 = local_20;
  }
  if ((*param_12 == 0) || (*param_14 != 0)) {
LAB_102c3ee5:
    if (*param_13 == 0) goto LAB_102c3ef0;
  }
  else if (*param_13 == 0) {
    *param_11 = fVar3;
    goto LAB_102c3ee5;
  }
  if ((*param_14 == 0) && (*param_12 == 0)) {
    *param_11 = fVar1;
  }
LAB_102c3ef0:
  local_18[0] = param_8;
  local_18[1] = param_9;
  local_18[2] = param_10;
  local_18[param_2] = *param_11;
  local_18[3] = param_5;
  local_8 = param_6;
  local_4 = param_7;
  local_18[param_2 + 3] = *param_11;
  fVar7 = (float10)local_18[0] - (float10)param_5;
  fVar8 = (float10)local_18[1] - (float10)param_6;
  fVar9 = (float10)param_8 - (float10)param_5;
  fVar1 = (float)((float10)param_9 - (float10)param_6);
  fVar6 = (float10)2.0;
  fVar9 = (float10)1 /
          (((float10)(float)((float10)param_10 - (float10)param_7) * fVar9 +
            ((float10)param_10 - (float10)param_7) * (float10)fVar1 + (float10)fVar1 * fVar9) *
          fVar6);
  return ((float10)*param_13 *
          ((float10)(param_10 - local_4) * ((float10)param_8 - (float10)local_18[3]) +
           (float10)(param_10 - local_4) * ((float10)param_9 - (float10)local_8) +
          ((float10)param_9 - (float10)local_8) * ((float10)param_8 - (float10)local_18[3])) * fVar6
          * fVar9 + (((float10)local_18[2] - (float10)param_7) * fVar8 +
                     ((float10)local_18[2] - (float10)param_7) * fVar7 + fVar7 * fVar8) * fVar6 *
                    (float10)*param_12 * fVar9 + (float10)*param_14) * (float10)167.0 +
         (float10)75.0;
}



uint __thiscall FUN_102c4020(int *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_102c3510(1);
  iVar3 = (param_1[3] - param_2) + -1;
  if (0 < iVar3) {
    uVar1 = (param_1[2] << 5) >> 5;
    bVar2 = (byte)(param_1[2] >> 0x1b);
    _memmove((void *)((uVar1 & param_2 + 1) * 0x30 +
                     *(int *)(*param_1 + ((int)(param_2 + 1) >> (bVar2 & 0x1f)) * 4)),
             (void *)((uVar1 & param_2) * 0x30 +
                     *(int *)(*param_1 + ((int)param_2 >> (bVar2 & 0x1f)) * 4)),iVar3 * 0x30);
  }
  puVar4 = (undefined4 *)
           (((param_1[2] << 5) >> 5 & param_2) * 0x30 +
           *(int *)(*param_1 + ((int)param_2 >> ((byte)(param_1[2] >> 0x1b) & 0x1f)) * 4));
  if (puVar4 != (undefined4 *)0x0) {
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *param_3;
      param_3 = param_3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return param_2;
}



void FUN_102c40c0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 uStack_101;
  char local_100 [4];
  undefined4 local_fc;
  undefined4 local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  undefined1 *local_e4;
  undefined4 local_c0 [4];
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90 [5];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60 [4];
  undefined4 auStack_50 [4];
  undefined4 auStack_40 [4];
  undefined4 auStack_30 [11];
  
  iVar1 = FUN_102c3150();
  if (iVar1 != -1) {
    FUN_102c3570(param_1,iVar1,param_2,param_3,param_4);
    return;
  }
  local_c0[0] = *param_1;
  local_c0[1] = param_1[1];
  local_c0[2] = param_1[2];
  local_c0[3] = param_1[3];
  local_b0 = param_1[4];
  uStack_ac = param_1[5];
  uStack_a8 = param_1[6];
  uStack_a4 = param_1[7];
  puVar4 = &uStack_101;
  local_a0 = param_1[8];
  uStack_9c = param_1[9];
  uStack_98 = param_1[10];
  uStack_94 = param_1[0xb];
  builtin_strncpy(local_100,"\x01\x01\x01\x01",4);
  local_f0 = 1;
  puVar6 = param_1 + 0xc;
  local_e4 = puVar4;
  local_f4 = 4;
  do {
    iVar1 = local_f0;
    if (puVar4[local_f0] != '\0') {
      local_90[0] = *puVar6;
      local_90[4] = puVar6[4];
      local_90[1] = local_90[0];
      local_90[2] = local_90[0];
      local_90[3] = local_90[0];
      uVar7 = puVar6[8];
      uStack_7c = local_90[4];
      uStack_78 = local_90[4];
      uStack_74 = local_90[4];
      puVar4[local_f0] = 2;
      local_70 = uVar7;
      uStack_6c = uVar7;
      uStack_68 = uVar7;
      uStack_64 = uVar7;
      if (iVar1 < 4) {
        puVar3 = puVar6 + 5;
        local_ec = (int)local_c0 + (0x10 - (int)param_1);
        do {
          iVar5 = local_ec;
          if (local_100[iVar1] != '\0') {
            local_fc = puVar3[-4];
            local_f8 = *puVar6;
            if (((~(byte)((uint)*puVar6 >> 0x1f) ^ (byte)((uint)puVar3[-4] >> 0x1f)) & 1) != 0) {
              local_f8 = *puVar3;
              local_fc = puVar6[4];
              if (((~(byte)((uint)puVar6[4] >> 0x1f) ^ (byte)((uint)*puVar3 >> 0x1f)) & 1) != 0) {
                local_f8 = puVar3[4];
                local_fc = puVar6[8];
                if (((~(byte)((uint)puVar6[8] >> 0x1f) ^ (byte)((uint)puVar3[4] >> 0x1f)) & 1) != 0)
                {
                  local_90[iVar1] = puVar3[-4];
                  local_100[iVar1] = '\x02';
                  *(undefined4 *)(((int)local_c0 - (int)param_1) + (int)puVar3) = *puVar3;
                  *(undefined4 *)(iVar5 + (int)puVar3) = puVar3[4];
                }
              }
            }
          }
          iVar1 = iVar1 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar1 < 4);
        iVar1 = local_f0;
      }
      puVar3 = local_60;
      uVar7 = param_3;
      uVar8 = param_4;
      uVar2 = FUN_102c3150(puVar3,param_3,param_4);
      FUN_102c3570(local_c0,uVar2,puVar3,uVar7,uVar8);
      iVar5 = 0;
      puVar3 = (undefined4 *)(param_2 + 0x40);
      do {
        if (local_100[iVar5] == '\x02') {
          uVar8 = auStack_30[iVar5];
          *puVar3 = *(undefined4 *)(((int)local_60 - param_2) + (int)puVar3);
          local_100[iVar5] = '\0';
          uVar7 = local_60[iVar5];
          puVar3[-4] = uVar8;
          puVar3[-0x10] = uVar7;
          puVar3[-0xc] = auStack_50[iVar5];
          puVar3[-8] = auStack_40[iVar5];
        }
        iVar5 = iVar5 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar5 < 4);
      puVar4 = local_e4;
    }
    puVar6 = puVar6 + 1;
    local_f4 = local_f4 + -1;
    local_f0 = iVar1 + 1;
  } while (local_f4 != 0);
  return;
}



void __thiscall
FUN_102c4330(byte *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_30 = param_2;
  local_2c = *param_3;
  local_28 = param_3[1];
  local_8 = param_7;
  local_24 = param_3[2];
  local_20 = *param_4;
  local_1c = param_4[1];
  local_18 = param_4[2];
  local_14 = *param_5;
  local_10 = param_5[1];
  local_c = param_5[2];
  FUN_102c4020(*(undefined4 *)(param_1 + 0x70),&local_30);
  if ((*param_1 & 2) == 0) {
    FUN_10088e50(*(undefined4 *)(param_1 + 0xac),param_6);
  }
  if ((*param_1 & 4) == 0) {
    FUN_100608e0(*(undefined4 *)(param_1 + 0xc0),&param_8);
  }
  return;
}



void __thiscall
FUN_102c43e0(int param_1,int param_2,int param_3,uint *param_4,undefined4 param_5,undefined4 param_6
            ,undefined4 param_7,float param_8,undefined4 param_9,undefined4 param_10,int param_11)

{
  void *_Src;
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  float10 fVar11;
  float10 fVar12;
  int local_4c;
  uint *local_48;
  int local_44;
  uint *local_40;
  int local_3c;
  int local_38;
  float local_34;
  uint *local_30;
  uint *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  float local_18 [4];
  undefined4 local_8;
  undefined4 local_4;
  
  uVar5 = (uint)param_4;
  if ((int)param_4 < 3) {
    *(int *)(*(int *)(param_1 + 0x50) + param_2 * 8) = *(int *)(param_1 + 0x84) * 4 + 3;
    *(uint **)(*(int *)(param_1 + 0x50) + 4 + param_2 * 8) = param_4;
    if (0 < (int)param_4) {
      do {
        FUN_100608e0(*(undefined4 *)(param_1 + 0x84),param_3);
        param_3 = param_3 + 4;
        param_4 = (uint *)((int)param_4 - 1);
      } while (param_4 != (uint *)0x0);
      return;
    }
  }
  else {
    fVar11 = (float10)1e+23;
    local_34 = (float)fVar11;
    local_2c = (uint *)0x0;
    local_1c = (int)param_4 / 10 + 1;
    local_4c = 0;
    local_38 = 0;
    local_3c = 0;
    local_40 = (uint *)0x0;
    local_30 = (uint *)0x0;
    do {
      param_4 = (uint *)0xffffffff;
      puVar10 = local_30;
      if (-1 < (int)uVar5) {
        do {
          local_44 = 0;
          do {
            if (param_4 == (uint *)0xffffffff) {
              local_48 = (uint *)(((float)(&param_5)[(int)puVar10] + (&param_8)[(int)puVar10]) * 0.5
                                 );
LAB_102c4504:
              fVar12 = (float10)FUN_102c3d60(puVar10,param_3,uVar5,param_5,param_6,param_7,param_8,
                                             param_9,param_10,&local_48,&local_28,&local_24,
                                             &local_20);
              fVar11 = (float10)local_34;
              if (fVar12 < fVar11) {
                local_34 = (float)fVar12;
                local_3c = local_20;
                local_2c = local_48;
                iVar9 = 0;
                local_4c = local_28;
                local_38 = local_24;
                fVar11 = fVar12;
                local_40 = puVar10;
                if (0 < (int)uVar5) {
                  do {
                    uVar3 = *(uint *)(param_3 + iVar9 * 4);
                    iVar6 = ((*(int *)(param_1 + 0x6c) << 5) >> 5 & uVar3) * 0x30 +
                            *(int *)(*(int *)(param_1 + 100) +
                                    ((int)uVar3 >> ((byte)(*(int *)(param_1 + 0x6c) >> 0x1b) & 0x1f)
                                    ) * 4);
                    iVar9 = iVar9 + 1;
                    *(undefined1 *)(iVar6 + 0x2a) = *(undefined1 *)(iVar6 + 0x29);
                  } while (iVar9 < (int)uVar5);
                  puVar10 = local_30;
                }
              }
              if (param_4 == (uint *)0xffffffff) break;
            }
            else {
              uVar3 = *(uint *)(param_3 + (int)param_4 * 4);
              local_48 = *(uint **)(*(int *)(*(int *)(param_1 + 100) +
                                            ((int)uVar3 >>
                                            ((byte)(*(int *)(param_1 + 0x6c) >> 0x1b) & 0x1f)) * 4)
                                    + 4 + ((int)puVar10 +
                                          (local_44 +
                                          ((*(int *)(param_1 + 0x6c) << 5) >> 5 & uVar3) * 4) * 3) *
                                          4);
              if (((float)local_48 <= (&param_8)[(int)puVar10]) &&
                 ((float)(&param_5)[(int)puVar10] <= (float)local_48)) goto LAB_102c4504;
            }
            local_44 = local_44 + 1;
          } while (local_44 < 3);
          param_4 = (uint *)((int)param_4 + local_1c);
        } while ((int)param_4 < (int)uVar5);
      }
      local_30 = (uint *)((int)puVar10 + 1);
    } while ((int)local_30 < 3);
    fVar12 = (float10)(int)(uVar5 * 0xa7);
    if (((NAN(fVar12) || NAN(fVar11)) || fVar12 < fVar11 == (fVar12 == fVar11)) && (param_11 < 0x16)
       ) {
      puVar7 = (uint *)FUN_10001310(-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar5 * 4));
      puVar10 = local_2c;
      local_18[1] = (float)param_9;
      local_18[0] = param_8;
      local_18[2] = (float)param_10;
      local_8 = param_6;
      local_18[3] = (float)param_5;
      local_18[(int)local_40] = (float)local_2c;
      local_4 = param_7;
      local_18[(int)local_40 + 3] = (float)local_2c;
      local_34 = 0.0;
      if (0 < (int)uVar5) {
        local_2c = puVar7 + local_4c;
        param_4 = puVar7 + uVar5;
        local_30 = puVar7;
        do {
          uVar3 = *(uint *)(param_3 + (int)local_34 * 4);
          cVar2 = *(char *)(*(int *)(*(int *)(param_1 + 100) +
                                    ((int)uVar3 >> ((byte)(*(int *)(param_1 + 0x6c) >> 0x1b) & 0x1f)
                                    ) * 4) + 0x2a +
                           ((*(int *)(param_1 + 0x6c) << 5) >> 5 & uVar3) * 0x30);
          if (cVar2 == -1) {
            *local_30 = uVar3;
            local_30 = local_30 + 1;
          }
          else if (cVar2 == '\0') {
            *local_2c = uVar3;
            local_2c = local_2c + 1;
          }
          else if (cVar2 == '\x01') {
            param_4 = param_4 + -1;
            *param_4 = uVar3;
          }
          local_34 = (float)((int)local_34 + 1);
        } while ((int)local_34 < (int)uVar5);
      }
      iVar9 = *(int *)(param_1 + 0x5c);
      *(uint **)(*(int *)(param_1 + 0x50) + param_2 * 8) = local_40 + iVar9;
      *(uint **)(*(int *)(param_1 + 0x50) + 4 + param_2 * 8) = puVar10;
      FUN_102e0990(*(undefined4 *)(param_1 + 0x5c),&param_5);
      FUN_102e0990(*(undefined4 *)(param_1 + 0x5c),&param_5);
      if (((int)uVar5 < 0x14) && ((local_4c == 0 || (local_38 == 0)))) {
        param_11 = param_11 + 100;
      }
      iVar6 = param_11 + 1;
      FUN_102c43e0(iVar9,puVar7,local_3c + local_4c,param_5,param_6,param_7,local_18[0],local_18[1],
                   local_18[2],iVar6);
      FUN_102c43e0(iVar9 + 1,puVar7 + local_4c,local_3c + local_38,local_18[3],local_8,local_4,
                   param_8,param_9,param_10,iVar6);
      FUN_100012f0(puVar7);
      return;
    }
    *(int *)(*(int *)(param_1 + 0x50) + param_2 * 8) = *(int *)(param_1 + 0x84) * 4 + 3;
    iVar9 = 0;
    *(uint *)(*(int *)(param_1 + 0x50) + 4 + param_2 * 8) = uVar5;
    if (0 < (int)uVar5) {
      do {
        iVar6 = *(int *)(param_1 + 0x84);
        if (*(int *)(param_1 + 0x7c) < iVar6 + 1) {
          FUN_10227a50((iVar6 - *(int *)(param_1 + 0x7c)) + 1);
        }
        *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
        iVar4 = *(int *)(param_1 + 0x78);
        iVar8 = (*(int *)(param_1 + 0x84) - iVar6) + -1;
        *(int *)(param_1 + 0x88) = iVar4;
        if (0 < iVar8) {
          _Src = (void *)(iVar4 + iVar6 * 4);
          _memmove((void *)((int)_Src + 4),_Src,iVar8 * 4);
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x78) + iVar6 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *(undefined4 *)(param_3 + iVar9 * 4);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)uVar5);
    }
  }
  return;
}



void __fastcall FUN_102c4910(int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined1 local_8 [8];
  
  FUN_102e0990(*(undefined4 *)(param_1 + 0x5c),local_8);
  lVar1 = (ulonglong)*(uint *)(param_1 + 0x70) * 4;
  iVar2 = FUN_10001310(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x70)) {
    do {
      *(int *)(iVar2 + iVar3 * 4) = iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x70));
  }
  FUN_102c3c40(iVar2,*(undefined4 *)(param_1 + 0x70),(undefined4 *)(param_1 + 4),
               (undefined4 *)(param_1 + 0x10));
  FUN_102c43e0(0,iVar2,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18),0);
  FUN_100012f0(iVar2);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x70)) {
    do {
      FUN_102c31f0();
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x70));
  }
  return;
}



void FUN_102c4a00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_102c4330(param_1,param_2,param_3,param_4,param_5,0,0);
  return;
}



bool __thiscall CThread::Start(CThread *this,uint param_1)

{
  bool bVar1;
  
                    // WARNING: Could not recover jumptable at 0x102c4a26. Too many branches
                    // WARNING: Treating indirect jump as call
  bVar1 = Start(this,param_1);
  return bVar1;
}



bool __thiscall CThread::Init(CThread *this)

{
  bool bVar1;
  
                    // WARNING: Could not recover jumptable at 0x102c4a2c. Too many branches
                    // WARNING: Treating indirect jump as call
  bVar1 = Init(this);
  return bVar1;
}



void __thiscall CThread::OnExit(CThread *this)

{
                    // WARNING: Could not recover jumptable at 0x102c4a32. Too many branches
                    // WARNING: Treating indirect jump as call
  OnExit(this);
  return;
}



bool __thiscall CThread::WaitForCreateComplete(CThread *this,CThreadEvent *param_1)

{
  bool bVar1;
  
                    // WARNING: Could not recover jumptable at 0x102c4a38. Too many branches
                    // WARNING: Treating indirect jump as call
  bVar1 = WaitForCreateComplete(this,param_1);
  return bVar1;
}



_func_uint_void_ptr * __thiscall CThread::GetThreadProc(CThread *this)

{
  _func_uint_void_ptr *p_Var1;
  
                    // WARNING: Could not recover jumptable at 0x102c4a3e. Too many branches
                    // WARNING: Treating indirect jump as call
  p_Var1 = GetThreadProc(this);
  return p_Var1;
}



int FUN_102c4a50(char *param_1,char *param_2,int param_3)

{
  AssertValidStringPtr(param_1,param_3);
  AssertValidStringPtr(param_2,param_3);
  while( true ) {
    if (param_3 < 1) {
      return 0;
    }
    param_3 = param_3 + -1;
    if (*param_1 != *param_2) break;
    if (*param_1 == '\0') {
      return 0;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return (uint)(*param_2 <= *param_1) * 2 + -1;
}



char * FUN_102c4ab0(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  AssertValidStringPtr(param_1,param_2);
  pcVar2 = param_1;
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  while( true ) {
    if (*pcVar2 == '\0') break;
    iVar1 = _tolower((int)*pcVar2);
    *pcVar2 = (char)iVar1;
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 + -1;
  }
  if (param_2 + -1 != 0) {
    pcVar2[param_2 + -2] = '\0';
  }
  return param_1;
}



int FUN_102c4b00(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  do {
    if (param_3 < 1) {
      return 0;
    }
    iVar1 = (int)*param_1;
    iVar2 = (int)*param_2;
    param_3 = param_3 + -1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    if (iVar1 != iVar2) {
      if (iVar1 - 0x61U < 0x1a) {
        iVar1 = iVar1 + -0x20;
      }
      if (iVar2 - 0x61U < 0x1a) {
        iVar2 = iVar2 + -0x20;
      }
      if (iVar1 != iVar2) {
        return (uint)(iVar2 <= iVar1) * 2 + -1;
      }
    }
    if (iVar1 == 0) {
      return 0;
    }
  } while( true );
}



void FUN_102c4b80(char *param_1,char *param_2)

{
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  __stricmp(param_1,param_2);
  return;
}



void FUN_102c4bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  FUN_102c4b00(param_1,param_2,param_3);
  return;
}



char * FUN_102c4bf0(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  do {
    if (*param_2 == '\0') {
      return param_1;
    }
    cVar1 = *param_1;
    iVar2 = _tolower((int)*param_2);
    iVar3 = _tolower((int)cVar1);
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (iVar3 == iVar2);
  return (char *)0x0;
}



int FUN_102c4c50(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  AssertValidStringPtr(param_1,0xffffff);
  if (*param_1 == '-') {
    iVar4 = -1;
    param_1 = param_1 + 1;
  }
  else {
    iVar4 = 1;
  }
  cVar1 = *param_1;
  iVar2 = 0;
  if ((cVar1 == '0') && ((param_1[1] == 'x' || (param_1[1] == 'X')))) {
    param_1 = param_1 + 2;
    while( true ) {
      while( true ) {
        while( true ) {
          iVar3 = (int)*param_1;
          param_1 = param_1 + 1;
          if (9 < iVar3 - 0x30U) break;
          iVar2 = (iVar2 + -3) * 0x10 + iVar3;
        }
        if (5 < iVar3 - 0x61U) break;
        iVar2 = iVar2 * 0x10 + -0x57 + iVar3;
      }
      if (5 < iVar3 - 0x41U) break;
      iVar2 = iVar2 * 0x10 + -0x37 + iVar3;
    }
  }
  else {
    if (cVar1 == '\'') {
      return param_1[1] * iVar4;
    }
    while ((iVar3 = (int)cVar1, 0x2f < iVar3 && (param_1 = param_1 + 1, iVar3 < 0x3a))) {
      iVar2 = iVar3 + -0x30 + iVar2 * 10;
      cVar1 = *param_1;
    }
  }
  return iVar2 * iVar4;
}



float10 FUN_102c4d10(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  AssertValidStringPtr(param_1,0xffffff);
  if (*param_1 == '-') {
    iVar3 = -1;
    param_1 = param_1 + 1;
  }
  else {
    iVar3 = 1;
  }
  fVar6 = (float10)0;
  if ((*param_1 == '0') && ((param_1[1] == 'x' || (param_1[1] == 'X')))) {
    fVar5 = (float10)16.0;
    param_1 = param_1 + 2;
    do {
      while( true ) {
        iVar1 = (int)*param_1;
        param_1 = param_1 + 1;
        if (9 < iVar1 - 0x30U) break;
        fVar6 = (fVar6 * fVar5 + (float10)iVar1) - (float10)48.0;
      }
      if (iVar1 - 0x61U < 6) {
        fVar6 = (fVar6 * fVar5 + (float10)iVar1) - (float10)97.0;
      }
      else {
        if (5 < iVar1 - 0x41U) {
          return fVar6 * (float10)iVar3;
        }
        fVar6 = (fVar6 * fVar5 + (float10)iVar1) - (float10)65.0;
      }
      fVar6 = fVar6 + (float10)10.0;
    } while( true );
  }
  if (*param_1 == '\'') {
    return (float10)(param_1[1] * iVar3);
  }
  iVar1 = 0;
  iVar4 = -1;
  while( true ) {
    while( true ) {
      iVar2 = (int)*param_1;
      param_1 = param_1 + 1;
      if (iVar2 != 0x2e) break;
      iVar4 = iVar1;
    }
    if (9 < iVar2 - 0x30U) break;
    iVar1 = iVar1 + 1;
    fVar6 = ((float10)iVar2 + fVar6 * (float10)10.0) - (float10)48.0;
  }
  if (iVar4 != -1) {
    fVar5 = (float10)0.1;
    if (7 < iVar1 - iVar4) {
      iVar2 = ((iVar1 - iVar4) - 8U >> 3) + 1;
      iVar1 = iVar1 + iVar2 * -8;
      do {
        iVar2 = iVar2 + -1;
        fVar6 = fVar6 * fVar5 * fVar5 * fVar5 * fVar5 * fVar5 * fVar5 * fVar5 * fVar5;
      } while (iVar2 != 0);
    }
    if (iVar4 < iVar1) {
      iVar1 = iVar1 - iVar4;
      do {
        iVar1 = iVar1 + -1;
        fVar6 = fVar6 * fVar5;
      } while (iVar1 != 0);
    }
  }
  return fVar6 * (float10)iVar3;
}



byte * FUN_102c4e90(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  if ((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) {
    return (byte *)0x0;
  }
  bVar1 = *param_1;
  do {
    if (bVar1 == 0) {
      return (byte *)0x0;
    }
    iVar2 = _tolower((uint)*param_1);
    iVar3 = _tolower((uint)*param_2);
    if (iVar2 == iVar3) {
      bVar1 = param_2[1];
      pbVar5 = param_2 + 1;
      if (bVar1 == 0) {
        return param_1;
      }
      iVar2 = 1 - (int)pbVar5;
      while( true ) {
        if (pbVar5[(int)(param_1 + iVar2)] == 0) {
          return (byte *)0x0;
        }
        iVar3 = _tolower((uint)bVar1);
        iVar4 = _tolower((uint)pbVar5[(int)(param_1 + iVar2)]);
        if (iVar4 != iVar3) break;
        bVar1 = pbVar5[1];
        pbVar5 = pbVar5 + 1;
        if (bVar1 == 0) {
          return param_1;
        }
      }
      if (*pbVar5 == 0) {
        return param_1;
      }
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  } while( true );
}



void FUN_102c4f60(undefined4 param_1,undefined4 param_2)

{
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  FUN_102c4e90(param_1,param_2);
  return;
}



char * FUN_102c4f90(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    return (char *)0x0;
  }
  cVar5 = *param_1;
  do {
    if ((cVar5 == '\0') || (param_3 < 1)) {
      return (char *)0x0;
    }
    iVar1 = _tolower((int)*param_2);
    iVar2 = _tolower((int)*param_1);
    if (iVar2 == iVar1) {
      cVar5 = param_2[1];
      pcVar6 = param_2 + 1;
      if (cVar5 == '\0') {
        return param_1;
      }
      iVar2 = 1 - (int)pcVar6;
      iVar1 = param_3;
      while( true ) {
        iVar1 = iVar1 + -1;
        if (iVar1 < 1) {
          return (char *)0x0;
        }
        if (pcVar6[(int)(param_1 + iVar2)] == '\0') {
          return (char *)0x0;
        }
        iVar3 = _tolower((int)pcVar6[(int)(param_1 + iVar2)]);
        iVar4 = _tolower((int)cVar5);
        if (iVar3 != iVar4) break;
        cVar5 = pcVar6[1];
        pcVar6 = pcVar6 + 1;
        if (cVar5 == '\0') {
          return param_1;
        }
      }
      if (*pcVar6 == '\0') {
        return param_1;
      }
    }
    param_3 = param_3 + -1;
    param_1 = param_1 + 1;
    cVar5 = *param_1;
  } while( true );
}



char * FUN_102c5090(char *param_1,char param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = param_1 + param_3;
  for (; (param_1 < pcVar1 && (*param_1 != '\0')); param_1 = param_1 + 1) {
    if (*param_1 == param_2) {
      return param_1;
    }
  }
  return (char *)0x0;
}



char * FUN_102c50c0(char *param_1,char *param_2,uint param_3,size_t param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  size_t _Count;
  
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Count = (int)pcVar3 - (int)(param_2 + 1);
  if ((-1 < (int)param_4) && ((int)param_4 < (int)_Count)) {
    _Count = param_4;
  }
  if (param_3 <= ((int)pcVar2 - (int)(param_1 + 1)) + _Count) {
    _Count = (param_3 - ((int)pcVar2 - (int)(param_1 + 1))) - 1;
  }
  if (_Count == 0) {
    return param_1;
  }
  pcVar2 = _strncat(param_1,param_2,_Count);
  pcVar2[param_3 - 1] = '\0';
  return pcVar2;
}



void FUN_102c5150(char *param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  size_t _Count;
  
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  pcVar3 = pcVar3 + -1;
  cVar1 = *pcVar3;
  for (; ((cVar1 != '\\' && (cVar1 != '/')) && (param_1 < pcVar3)); pcVar3 = pcVar3 + -1) {
    if (cVar1 == '.') {
      return;
    }
    cVar1 = pcVar3[-1];
  }
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Count = (int)pcVar3 - (int)(param_2 + 1);
  if (param_3 <= _Count + ((int)pcVar2 - (int)(param_1 + 1))) {
    _Count = (param_3 - ((int)pcVar2 - (int)(param_1 + 1))) - 1;
  }
  if (_Count != 0) {
    pcVar2 = _strncat(param_1,param_2,_Count);
    pcVar2[param_3 - 1] = '\0';
  }
  return;
}



void FUN_102c5200(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (-1 - (int)(param_1 + 1));
  if (0 < (int)pcVar2) {
    do {
      if ((param_1[(int)pcVar2] == '\\') || (param_1[(int)pcVar2] == '/')) break;
      pcVar2 = pcVar2 + -1;
    } while (0 < (int)pcVar2);
    param_1[(int)pcVar2] = '\0';
  }
  return;
}



void FUN_102c5240(char *param_1,char param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    if ((*param_1 == '/') || (*param_1 == '\\')) {
      *param_1 = param_2;
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return;
}



char * FUN_102c5270(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  pcVar2 = pcVar2 + -1;
  if (pcVar2 != param_1) {
    while (pcVar2[-1] != '.') {
      pcVar2 = pcVar2 + -1;
      if (pcVar2 == param_1) {
        return (char *)0x0;
      }
    }
    if (((pcVar2 != param_1) && (*pcVar2 != '\\')) && (*pcVar2 != '/')) {
      return pcVar2;
    }
  }
  return (char *)0x0;
}



undefined1 FUN_102c52c0(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  if ((((cVar1 == '\0') || (param_1[1] != ':')) && (cVar1 != '/')) && (cVar1 != '\\')) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_102c52e0(undefined4 param_1,char *param_2,int param_3)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int unaff_ESI;
  
  if (param_3 == 0) {
    return 0;
  }
  cVar1 = *param_2;
  iVar2 = 0;
  for (; (cVar1 != '\0' && (0 < in_EAX)); in_EAX = in_EAX + -1) {
    if (iVar2 == param_3 + -1) {
      *(undefined1 *)(iVar2 + unaff_ESI) = 0;
      return 0;
    }
    param_2 = param_2 + 1;
    *(char *)(iVar2 + unaff_ESI) = cVar1;
    cVar1 = *param_2;
    iVar2 = iVar2 + 1;
  }
  *(undefined1 *)(iVar2 + unaff_ESI) = 0;
  return 1;
}



void FUN_102c5330(char *param_1,int param_2,int param_3,undefined1 *param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  size_t _Size;
  
  if (param_5 != 0) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    iVar3 = (int)pcVar2 - (int)(param_1 + 1);
    if (param_2 < 0) {
      param_2 = iVar3 - -param_2 % iVar3;
    }
    else if (iVar3 <= param_2) {
      *param_4 = 0;
      return;
    }
    if (param_3 < 0) {
      param_3 = iVar3 - -param_3 % iVar3;
    }
    else if (iVar3 < param_3) {
      param_3 = param_3 % iVar3;
    }
    if (param_3 <= param_2) {
      *param_4 = 0;
      return;
    }
    _Size = param_3 - param_2;
    if ((int)_Size <= param_5 + -1) {
      _memcpy(param_4,param_1 + param_2,_Size);
      param_4[_Size] = 0;
      return;
    }
    _memcpy(param_4,param_1 + param_2,param_5 - 1);
    param_4[param_5 + -1] = 0;
  }
  return;
}



void FUN_102c53f0(char *param_1,char *param_2,size_t param_3)

{
  _AssertValidWritePtr(param_1,param_3);
  AssertValidStringPtr(param_2,0xffffff);
  _strncpy(param_1,param_2,param_3);
  if (0 < (int)param_3) {
    param_1[param_3 - 1] = '\0';
  }
  return;
}



void FUN_102c5430(wchar_t *param_1,wchar_t *param_2,uint param_3)

{
  _AssertValidWritePtr(param_1,param_3);
  _AssertValidReadPtr(param_2,1);
  param_3 = param_3 >> 1;
  _wcsncpy(param_1,param_2,param_3);
  if (param_3 != 0) {
    param_1[param_3 - 1] = L'\0';
  }
  return;
}



size_t FUN_102c5470(char *param_1,size_t param_2,char *param_3,char param_4)

{
  size_t sVar1;
  
  _AssertValidWritePtr(param_1,param_2);
  AssertValidStringPtr(param_3,0xffffff);
  sVar1 = __vsnprintf(param_1,param_2,param_3,&param_4);
  if ((int)sVar1 < 0) {
    param_1[param_2 - 1] = '\0';
    sVar1 = param_2;
  }
  return sVar1;
}



size_t FUN_102c54c0(char *param_1,size_t param_2,char *param_3,va_list param_4)

{
  size_t sVar1;
  
  _AssertValidWritePtr(param_1,param_2);
  AssertValidStringPtr(param_3,0xffffff);
  sVar1 = __vsnprintf(param_1,param_2,param_3,param_4);
  if ((int)sVar1 < 0) {
    param_1[param_2 - 1] = '\0';
    sVar1 = param_2;
  }
  return sVar1;
}



char * FUN_102c5510(float param_1,uint param_2,char param_3)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *_Str;
  float10 extraout_ST0;
  undefined *puVar6;
  undefined8 uVar7;
  double dVar8;
  undefined1 local_48 [8];
  char local_40;
  char local_3f [31];
  undefined1 local_20 [32];
  
  if (param_3 == '\0') {
    fVar1 = 1000.0;
  }
  else {
    fVar1 = 1024.0;
  }
  pcVar4 = &DAT_1057fe38 + DAT_1057ff38 * 0x20;
  if (param_1 <= fVar1 * fVar1) {
    if (param_1 <= fVar1) {
      uVar7 = 0x10463f2400000008;
    }
    else {
      param_1 = param_1 / fVar1;
      uVar7 = 0x10463f2c00000008;
    }
  }
  else {
    param_1 = param_1 / (fVar1 * fVar1);
    uVar7 = 0x10463f3000000008;
  }
  DAT_1057ff38 = DAT_1057ff38 + 1 & 7;
  FUN_102c5470(local_48,uVar7);
  iVar2 = FUN_10323720();
  if ((float10)1e-05 <= ABS(extraout_ST0 - (float10)iVar2)) {
    FUN_102c5470(local_20,0x20,"%%.%if%s",((int)param_2 < 1) - 1 & param_2,local_48);
    puVar6 = local_20;
    dVar8 = (double)param_1;
  }
  else {
    dVar8 = (double)CONCAT44(local_48,iVar2);
    puVar6 = &DAT_10463f1c;
  }
  FUN_102c5470(&local_40,0x20,puVar6,dVar8);
  _Str = &local_40;
  pcVar3 = _strstr(_Str,".");
  if (pcVar3 == (char *)0x0) {
    pcVar3 = _strstr(_Str," ");
  }
  pcVar3 = pcVar3 + (-3 - (int)&local_40);
  pcVar5 = pcVar4;
  while (local_40 != '\0') {
    if (((-1 < (int)pcVar3) && (pcVar3 == (char *)(((int)pcVar3 / 3) * 3))) && (pcVar5 != pcVar4)) {
      *pcVar5 = ',';
      pcVar5 = pcVar5 + 1;
    }
    _Str = _Str + 1;
    *pcVar5 = local_40;
    pcVar3 = pcVar3 + -1;
    pcVar5 = pcVar5 + 1;
    local_40 = *_Str;
  }
  *pcVar5 = '\0';
  return pcVar4;
}



void FUN_102c56a0(LPCSTR param_1,LPWSTR param_2,uint param_3)

{
  AssertValidStringPtr(param_1,0xffffff);
  _AssertValidWritePtr(param_2,1);
  *param_2 = L'\0';
  MultiByteToWideChar(0xfde9,0,param_1,-1,param_2,param_3 >> 1);
  param_2[(param_3 >> 1) - 1] = L'\0';
  return;
}



void FUN_102c56f0(LPCWSTR param_1,LPSTR param_2,int param_3)

{
  AssertValidStringPtr(param_2,param_3);
  _AssertValidReadPtr(param_1,1);
  *param_2 = '\0';
  WideCharToMultiByte(0xfde9,0,param_1,-1,param_2,param_3,(LPCSTR)0x0,(LPBOOL)0x0);
  param_2[param_3 + -1] = '\0';
  return;
}



void FUN_102c5740(int param_1,int param_2,char *param_3,uint param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  size_t _Count;
  int iVar4;
  char local_c [12];
  
  iVar4 = 0;
  *param_3 = '\0';
  if (0 < param_2) {
    do {
      FUN_102c5470(local_c,10,&DAT_10463f34,*(undefined1 *)(iVar4 + param_1));
      AssertValidStringPtr(param_3,0xffffff);
      AssertValidStringPtr(local_c,0xffffff);
      pcVar2 = param_3;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar3 = local_c;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      _Count = (int)pcVar3 - (int)(local_c + 1);
      if (param_4 <= _Count + ((int)pcVar2 - (int)(param_3 + 1))) {
        _Count = (param_4 - ((int)pcVar2 - (int)(param_3 + 1))) - 1;
      }
      if (_Count != 0) {
        pcVar2 = _strncat(param_3,local_c,_Count);
        pcVar2[param_4 - 1] = '\0';
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  return;
}



void FUN_102c5800(char *param_1,undefined1 *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    *param_2 = 0;
    return;
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (-1 - (int)(param_1 + 1));
  for (pcVar3 = pcVar2;
      (((pcVar3 != (char *)0x0 && (cVar1 = param_1[(int)pcVar3], cVar1 != '.')) && (cVar1 != '\\'))
      && (cVar1 != '/')); pcVar3 = pcVar3 + -1) {
  }
  pcVar4 = pcVar2;
  if (param_1[(int)pcVar3] == '.') {
    pcVar4 = pcVar3 + -1;
  }
  do {
    if ((int)pcVar2 < 0) {
LAB_102c5872:
      pcVar2 = (char *)0x0;
LAB_102c5874:
      pcVar3 = pcVar4 + (2 - (int)pcVar2);
      if ((int)param_3 <= (int)(pcVar4 + (2 - (int)pcVar2))) {
        pcVar3 = param_3;
      }
      FUN_102c53f0(param_2,param_1 + (int)pcVar2,pcVar3);
      return;
    }
    if ((param_1[(int)pcVar2] == '\\') || (param_1[(int)pcVar2] == '/')) {
      if ((-1 < (int)pcVar2) && ((param_1[(int)pcVar2] == '\\' || (param_1[(int)pcVar2] == '/')))) {
        pcVar2 = pcVar2 + 1;
        goto LAB_102c5874;
      }
      goto LAB_102c5872;
    }
    pcVar2 = pcVar2 + -1;
  } while( true );
}



void FUN_102c58c0(char *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  size_t _Size;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  sVar3 = (int)pcVar2 - (int)(param_1 + 1);
  do {
    sVar3 = sVar3 - 1;
    if ((int)sVar3 < 1) goto LAB_102c58ff;
    cVar1 = param_1[sVar3];
  } while (((cVar1 != '.') && (cVar1 != '\\')) && (cVar1 != '/'));
  if (((0 < (int)sVar3) && (param_1[sVar3] != '\\')) &&
     ((param_1[sVar3] != '/' && ((int)sVar3 < (int)param_3)))) {
    _Size = param_3 - 1;
    if ((int)sVar3 < (int)(param_3 - 1)) {
      _Size = sVar3;
    }
    if (param_2 != param_1) {
      _memcpy(param_2,param_1,_Size);
    }
    param_2[_Size] = '\0';
    return;
  }
LAB_102c58ff:
  if (param_2 != param_1) {
    _AssertValidWritePtr(param_2,param_3);
    AssertValidStringPtr(param_1,0xffffff);
    _strncpy(param_2,param_1,param_3);
    if (0 < (int)param_3) {
      param_2[param_3 - 1] = '\0';
    }
  }
  return;
}



void FUN_102c5970(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102c58c0(param_1,param_1,param_3);
  FUN_102c5150(param_1,param_2,param_3);
  return;
}



undefined4 FUN_102c59a0(char *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (((*param_1 == '\0') || (iVar2 = __stricmp(param_1,"./"), iVar2 == 0)) ||
     (iVar2 = __stricmp(param_1,".\\"), iVar2 == 0)) {
    return 0;
  }
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = (int)pcVar3 - (int)(param_1 + 1);
  if ((param_1[iVar2 + -1] == '\\') || (param_1[iVar2 + -1] == '/')) {
    iVar2 = iVar2 + -1;
  }
  while( true ) {
    if (iVar2 < 1) {
      if (iVar2 == 0) {
        FUN_102c5470(param_1,param_2,&DAT_10463f3c,0x5c);
        return 1;
      }
      return 1;
    }
    if ((param_1[iVar2 + -1] == '\\') || (param_1[iVar2 + -1] == '/')) break;
    iVar2 = iVar2 + -1;
  }
  param_1[iVar2] = '\0';
  FUN_102c5240(param_1,0x5c);
  return 1;
}



uint FUN_102c5a40(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char param_6)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar3 = param_2;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  pcVar1 = param_3 + 1;
  do {
    cVar2 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar2 != '\0');
  *param_4 = '\0';
  pcVar6 = param_4;
  while( true ) {
    pcVar7 = param_4 + (param_5 - (int)pcVar6);
    if (param_6 == '\0') {
      pcVar4 = (char *)FUN_102c4e90();
    }
    else {
      pcVar4 = _strstr(param_1,param_2);
    }
    if (pcVar4 == (char *)0x0) {
      pcVar3 = param_1;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_102c53f0(pcVar6,param_1,pcVar7);
      return (uint)((int)pcVar3 - (int)(param_1 + 1) <= (int)(pcVar7 + -1));
    }
    uVar5 = FUN_102c52e0(pcVar7);
    if (((char)uVar5 == '\0') || ((int)(pcVar7 + -1) < (int)pcVar4 - (int)param_1)) break;
    do {
      pcVar7 = pcVar6;
      pcVar6 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    uVar5 = FUN_102c52e0(param_4 + (param_5 - (int)pcVar7));
    if ((char)uVar5 == '\0') break;
    param_1 = param_1 + (int)(pcVar3 + (((int)pcVar4 - (int)param_1) - (int)(param_2 + 1)));
    pcVar6 = pcVar7 + ((int)param_3 - (int)pcVar1);
  }
  return uVar5 & 0xffffff00;
}



char * FUN_102c5b40(char *param_1,int param_2)

{
  size_t _Count;
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  if (param_2 == -1) {
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    param_2 = (int)pcVar2 - (int)(param_1 + 1);
  }
  else {
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((int)pcVar2 - (int)(param_1 + 1) < param_2) {
      pcVar2 = param_1;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      param_2 = (int)pcVar2 - (int)(param_1 + 1);
    }
  }
  _Count = param_2 + 1;
  pcVar2 = (char *)FUN_10001310(_Count);
  _AssertValidWritePtr(pcVar2,_Count);
  AssertValidStringPtr(param_1,0xffffff);
