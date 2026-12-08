      return;
    }
    if (param_1[0x62] == 2) {
      (**(code **)(*param_1 + 0x3d4))(param_2);
      return;
    }
    iVar3 = param_1[0x59];
    if ((iVar3 < 0) || (param_1[0x40] <= iVar3)) {
      iVar3 = 0;
    }
    iVar2 = (iVar3 + 1) % param_1[0x40];
    iVar4 = iVar3;
    if (iVar2 != iVar3) {
      do {
        iVar4 = iVar2;
        (**(code **)(**(int **)(param_1[0x3a] + iVar4 * 0xc) + 0x308))(local_200,0xfe);
        iVar2 = _tolower((uint)local_200[0]);
        iVar1 = _tolower(param_2 & 0xffff);
        if (iVar1 == iVar2) break;
        iVar2 = (iVar4 + 1) % param_1[0x40];
        iVar4 = iVar3;
      } while (iVar2 != iVar3);
    }
    if (-1 < iVar4) {
      FUN_10308c20(iVar4);
      (**(code **)(*param_1 + 0xf4))(0,0);
    }
  }
  return;
}



void __fastcall FUN_10309680(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar4 = param_1[3];
  if (iVar4 != 0) {
    (**(code **)(*DAT_105831a4 + 0x1c))(local_4,local_8);
    iVar4 = iVar4 + -1;
    bVar1 = false;
    if (-1 < iVar4) {
      do {
        iVar3 = FUN_102d1a90();
        if (iVar3 == 0) {
          iVar3 = (param_1[3] - iVar4) + -1;
          if (0 < iVar3) {
            _Dst = (void *)(*param_1 + iVar4 * 4);
            _memmove(_Dst,(void *)((int)_Dst + 4),iVar3 * 4);
          }
          param_1[3] = param_1[3] + -1;
        }
        else {
          cVar2 = FUN_10307590(iVar3,unaff_ESI,unaff_EDI);
          if (cVar2 != '\0') {
            bVar1 = true;
          }
        }
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
      if (bVar1) {
        return;
      }
    }
    FUN_103086b0();
  }
  return;
}



void FUN_10309730(undefined4 param_1,undefined4 param_2)

{
  FUN_10309680(param_1,param_2);
  return;
}



void __thiscall FUN_10309750(int param_1,int param_2,int param_3)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 300);
  iVar5 = 0;
  if (0 < iVar6) {
    piVar4 = *(int **)(param_1 + 0x120);
    piVar1 = (int *)(param_1 + 0x120);
    while (*piVar4 != param_2) {
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
      if (iVar6 <= iVar5) {
        return;
      }
    }
    iVar3 = (*(int *)(param_1 + 300) - iVar5) + -1;
    if (0 < iVar3) {
      pvVar2 = (void *)(*piVar1 + iVar5 * 4);
      _memmove(pvVar2,(void *)((int)pvVar2 + 4),iVar3 * 4);
    }
    *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + -1;
    if (iVar5 < iVar6) {
      iVar6 = 0;
      if (0 < *(int *)(param_1 + 300)) {
        piVar4 = (int *)*piVar1;
        while (*piVar4 != param_3) {
          iVar6 = iVar6 + 1;
          piVar4 = piVar4 + 1;
          if (*(int *)(param_1 + 300) <= iVar6) {
            return;
          }
        }
        if (*(int *)(param_1 + 0x124) < *(int *)(param_1 + 300) + 1) {
          FUN_10227a50((*(int *)(param_1 + 300) - *(int *)(param_1 + 0x124)) + 1);
        }
        *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + 1;
        iVar5 = (*(int *)(param_1 + 300) - iVar6) + -1;
        *(int *)(param_1 + 0x130) = *piVar1;
        if (0 < iVar5) {
          pvVar2 = (void *)(*piVar1 + iVar6 * 4);
          _memmove((void *)((int)pvVar2 + 4),pvVar2,iVar5 * 4);
        }
        piVar1 = (int *)(*piVar1 + iVar6 * 4);
        if (piVar1 != (int *)0x0) {
          *piVar1 = param_2;
        }
      }
    }
  }
  return;
}



void FUN_10309840(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0(&DAT_103d2ef0);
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_103098c0(undefined4 param_1)

{
  if (DAT_105870d8 == '\0') {
    DAT_105870d8 = '\x01';
    FUN_10309840("MenuItemSelected",&LAB_103079b0,0,0,0,1,4,"panel",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10309910(undefined4 param_1)

{
  if (DAT_105870db == '\0') {
    DAT_105870db = '\x01';
    FUN_10309840("CursorEnteredMenuItem",&LAB_102f95d0,0,0,0,1,2,"VPanel",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10309960(undefined4 param_1)

{
  if (DAT_105870dc == '\0') {
    DAT_105870dc = '\x01';
    FUN_10309840("CursorExitedMenuItem",&LAB_10307990,0,0,0,1,2,"VPanel",0,0);
  }
  return param_1;
}



void __fastcall FUN_103099b0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = vgui::Menu::vftable;
  if ((int *)param_1[0x39] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x39] + 0x78))(1);
  }
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_10301f30();
  if (-1 < (int)param_1[0x3c]) {
    iVar1 = param_1[0x3a];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x3a] = 0;
    }
    param_1[0x3b] = 0;
  }
  FUN_102da780();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10309a40(void)

{
  if ((_DAT_105870e4 & 1) == 0) {
    _DAT_105870e4 = _DAT_105870e4 | 1;
    DAT_105870e0 = FUN_102dc8c0(&DAT_103d2ef0);
    return DAT_105870e0;
  }
  return DAT_105870e0;
}



void FUN_10309a70(void)

{
  FUN_102e28e0(&DAT_103d2ef0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10309a80(void)

{
  if ((_DAT_105870ec & 1) == 0) {
    _DAT_105870ec = _DAT_105870ec | 1;
    DAT_105870e8 = FUN_102dc900(&DAT_103d2ef0);
    return DAT_105870e8;
  }
  return DAT_105870e8;
}



void __fastcall FUN_10309ab0(int *param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int unaff_EBX;
  int unaff_EBP;
  int iVar9;
  undefined4 unaff_EDI;
  undefined1 *puVar10;
  undefined1 uVar12;
  int iVar11;
  int iVar13;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uVar4 = (**(code **)(*param_1 + 0x90))
                    (0,&vgui::Panel::RTTI_Type_Descriptor,&vgui::MenuItem::RTTI_Type_Descriptor,0);
  iVar5 = ___RTDynamicCast(uVar4);
  puVar10 = auStack_14;
  uStack_28 = CONCAT13(iVar5 != 0,(undefined3)uStack_28);
  (**(code **)(*param_1 + 0x18))(auStack_4,auStack_8,puVar10,auStack_10);
  FUN_10307020(auStack_1c,auStack_1c + -0x14);
  iVar5 = FUN_10308370();
  uVar12 = (undefined1)((uint)unaff_EDI >> 0x18);
  iVar11 = CONCAT13(uVar12,CONCAT12(unaff_EBP <= iVar5,(short)unaff_EDI));
  iVar6 = FUN_10307e70();
  if ((param_1[0x38] < 1) || (iVar6 <= param_1[0x38])) {
    if (unaff_EBP > iVar5) {
      (**(code **)(*param_1 + 0x3c0))();
      param_1[0x46] = 0;
      iVar5 = param_1[0x4b];
      iVar6 = 0;
      if (0 < iVar5) {
        do {
          piVar8 = *(int **)(param_1[0x3a] + *(int *)(param_1[0x48] + iVar6 * 4) * 0xc);
          if ((piVar8 != (int *)0x0) && (cVar3 = (**(code **)(*piVar8 + 0x80))(), cVar3 != '\0')) {
            FUN_100608e0(param_1[0x46],auStack_1c + -0x14);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      iVar5 = param_1[0x55];
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          if (*(int *)(param_1[0x52] + iVar6 * 4) != 0) {
            (**(code **)(**(int **)(param_1[0x52] + iVar6 * 4) + 0x7c))(0);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      goto LAB_10309c13;
    }
  }
  else {
    iVar11 = CONCAT13(uVar12,CONCAT12(1,(short)unaff_EDI));
  }
  (**(code **)(*param_1 + 0x3bc))();
  if (unaff_EBP <= iVar5) {
    iVar5 = unaff_EBP;
  }
  (**(code **)(*param_1 + 0x3cc))(param_1[0x38],iVar5);
LAB_10309c13:
  (**(code **)(*param_1 + 0x3c8))();
  iVar5 = FUN_102d12c0();
  if ((char)((uint)puVar10 >> 0x10) != '\0') {
    iVar6 = FUN_102d12c0();
    iVar5 = iVar5 - iVar6;
  }
  cVar3 = (char)((uint)puVar10 >> 0x18);
  iVar6 = unaff_EBX + uStack_28;
  iVar9 = 0;
  iVar13 = 0;
  if (0 < param_1[0x46]) {
    do {
      iVar1 = *(int *)(param_1[0x43] + iVar13 * 4);
      piVar8 = *(int **)(param_1[0x3a] + iVar1 * 0xc);
      if (piVar8 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar8 + 0x80))();
        cVar3 = (char)((uint)puVar10 >> 0x18);
        if (cVar2 != '\0') {
          if (iVar11 <= iVar6) break;
          if (param_1[0x60] != 0) {
            (**(code **)(*piVar8 + 0x330))(param_1[0x60]);
          }
          FUN_102d0070(0,iVar9);
          FUN_102d1320(param_1[0x35]);
          iVar6 = iVar6 + param_1[0x35];
          iVar9 = iVar9 + param_1[0x35];
          cVar3 = FUN_1030bf20();
          if ((cVar3 == '\0') && (iVar7 = param_1[0x5b], 0 < iVar7)) {
LAB_10309d13:
            (**(code **)(*piVar8 + 0x318))(iVar7,0);
          }
          else {
            cVar3 = FUN_1030bf20();
            if (cVar3 != '\0') {
              iVar7 = 0;
              goto LAB_10309d13;
            }
          }
          iVar7 = 0;
          if (0 < param_1[0x50]) {
            piVar8 = (int *)param_1[0x4d];
            do {
              if (*piVar8 == iVar1) {
                if (iVar7 != -1) {
                  (**(code **)(**(int **)(param_1[0x52] + iVar7 * 4) + 0x7c))(1);
                  FUN_102d0130(0,iVar9,iVar5,3);
                  iVar9 = iVar9 + 3;
                  iVar6 = iVar6 + 3;
                }
                break;
              }
              iVar7 = iVar7 + 1;
              piVar8 = piVar8 + 1;
            } while (iVar7 < param_1[0x50]);
          }
        }
      }
      cVar3 = (char)((uint)puVar10 >> 0x18);
      iVar13 = iVar13 + 1;
    } while (iVar13 < param_1[0x46]);
  }
  if (param_1[0x36] == 0) {
    *(byte *)(param_1 + 0x57) = *(byte *)(param_1 + 0x57) | 4;
    FUN_10308420();
  }
  else {
    param_1[0x58] = param_1[0x36];
    if ((*(byte *)(param_1 + 0x57) & 1) != 0) {
      iVar5 = FUN_102d12c0();
      param_1[0x58] = param_1[0x58] - iVar5;
    }
  }
  FUN_103084c0();
  iVar5 = 0;
  if ((*(byte *)(param_1 + 0x57) & 1) != 0) {
    iVar5 = FUN_102d12c0();
  }
  iVar6 = param_1[0x58] + iVar5;
  if (iStack_24 < param_1[0x58] + iVar5) {
    iVar6 = iStack_24;
  }
  uStack_28 = unaff_EBX + iVar9 + uStack_28;
  if (iVar11 < uStack_28) {
    uStack_28 = iVar11;
  }
  FUN_102d00d0(iVar6,uStack_28);
  if (cVar3 != '\0') {
    FUN_10307250();
  }
  cVar3 = (**(code **)(*(int *)param_1[0x39] + 0x80))();
  if (cVar3 != '\0') {
    FUN_10307ed0();
  }
  iVar5 = param_1[0x3d];
  if (iVar5 != -1) {
    iVar6 = param_1[0x3a];
    do {
      (**(code **)(**(int **)(iVar5 * 0xc + iVar6) + 0xf4))(0,0);
      iVar6 = param_1[0x3a];
      iVar5 = *(int *)(iVar5 * 0xc + 8 + iVar6);
    } while (iVar5 != -1);
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_10309e90(int param_1,int param_2,int param_3)

{
  void *_Src;
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iStack_8;
  int local_4;
  
  iVar5 = *(int *)(param_1 + 0xf4);
  if (iVar5 != -1) {
    do {
      FUN_102d0130(0,0,0,0);
      iVar5 = *(int *)(*(int *)(param_1 + 0xe8) + 8 + iVar5 * 0xc);
    } while (iVar5 != -1);
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x154)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x148) + iVar5 * 4) + 0x7c))(0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x154));
  }
  *(undefined4 *)(param_1 + 0x118) = 0;
  local_4 = 0;
  iStack_8 = (**(code **)(**(int **)(param_1 + 0xe4) + 0x304))();
  if (iStack_8 < *(int *)(param_1 + 300)) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x120) + iStack_8 * 4);
      cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0xe8) + iVar5 * 0xc) + 0x80))();
      if (cVar1 != '\0') {
        iVar6 = *(int *)(param_1 + 0xd4);
        iVar2 = 0;
        if (0 < *(int *)(param_1 + 0x140)) {
          piVar4 = *(int **)(param_1 + 0x134);
          do {
            if (*piVar4 == iVar5) {
              if (iVar2 != -1) {
                iVar6 = iVar6 + 3;
              }
              break;
            }
            iVar2 = iVar2 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar2 < *(int *)(param_1 + 0x140));
        }
        local_4 = iVar6 + local_4;
        if (param_3 < local_4) {
          return;
        }
        if ((0 < param_2) && (param_2 <= *(int *)(param_1 + 0x118))) {
          return;
        }
        iVar6 = *(int *)(param_1 + 0x118);
        if (*(int *)(param_1 + 0x110) < iVar6 + 1) {
          FUN_10227a50((iVar6 - *(int *)(param_1 + 0x110)) + 1);
        }
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
        iVar2 = *(int *)(param_1 + 0x10c);
        iVar3 = (*(int *)(param_1 + 0x118) - iVar6) + -1;
        *(int *)(param_1 + 0x11c) = iVar2;
        if (0 < iVar3) {
          _Src = (void *)(iVar2 + iVar6 * 4);
          _memmove((void *)((int)_Src + 4),_Src,iVar3 * 4);
        }
        piVar4 = (int *)(*(int *)(param_1 + 0x10c) + iVar6 * 4);
        if (piVar4 != (int *)0x0) {
          *piVar4 = iVar5;
        }
      }
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < *(int *)(param_1 + 300));
  }
  return;
}



void __thiscall FUN_1030a030(int *param_1,int param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != 0) {
    iVar2 = param_1[3];
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar3 = FUN_102d1a90();
        if (iVar3 == param_2) {
          return;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    FUN_102d3330(param_2);
    iVar2 = param_1[3];
    if (param_1[1] < iVar2 + 1) {
      FUN_10227a50((iVar2 - param_1[1]) + 1);
    }
    param_1[3] = param_1[3] + 1;
    iVar4 = (param_1[3] - iVar2) + -1;
    param_1[4] = *param_1;
    if (0 < iVar4) {
      _Src = (void *)(*param_1 + iVar2 * 4);
      _memmove((void *)((int)_Src + 4),_Src,iVar4 * 4);
    }
    puVar1 = (undefined4 *)(*param_1 + iVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0xffffffff;
    }
  }
  return;
}



void __thiscall FUN_1030a0e0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  
  cVar1 = (**(code **)(*param_1 + 0x80))();
  cVar4 = (char)param_2;
  if (cVar4 != cVar1) {
    if (cVar4 == '\0') {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c7020("MenuClose");
      }
      (**(code **)(*param_1 + 0xb4))(uVar3);
      FUN_10308530(0);
      FUN_103082c0(0xffffffff);
      FUN_10308650(param_1);
      FUN_102d0240(param_2);
      *(byte *)(param_1 + 0x57) = *(byte *)(param_1 + 0x57) & 0xfe;
      return;
    }
    if (cVar4 == '\x01') {
      (**(code **)(*param_1 + 0xd4))();
      (**(code **)(*param_1 + 0x30))(0);
      FUN_1030a030(param_1);
    }
    FUN_102d0240(param_2);
    *(byte *)(param_1 + 0x57) = *(byte *)(param_1 + 0x57) & 0xfe;
  }
  return;
}



void __fastcall FUN_1030a1a0(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = *(int *)(param_1 + 0x100) + -1;
  FUN_100608e0(*(undefined4 *)(param_1 + 0x140),&local_4);
  iVar1 = FUN_10001310(0xd0);
  if (iVar1 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = FUN_103079c0(param_1,"MenuSeparator");
  }
  FUN_100608e0(*(undefined4 *)(param_1 + 0x154),&local_4);
  return;
}



void __thiscall FUN_1030a210(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_100608e0(*(undefined4 *)(param_1 + 0x140),&param_2);
  iVar1 = FUN_10001310(0xd0);
  if (iVar1 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = FUN_103079c0(param_1,"MenuSeparator");
  }
  FUN_100608e0(*(undefined4 *)(param_1 + 0x154),&param_2);
  return;
}



undefined4 * __thiscall FUN_1030a280(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::Menu::vftable;
  if (DAT_105870c0 == '\0') {
    DAT_105870c0 = '\x01';
    iVar1 = FUN_102dc8c0(&DAT_103d2ef0);
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10306840;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105870c1 == '\0') {
    DAT_105870c1 = '\x01';
    iVar1 = FUN_102e28e0(&DAT_103d2ef0);
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10306840;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105870c2 == '\0') {
    DAT_105870c2 = '\x01';
    iVar1 = FUN_102dc900(&DAT_103d2ef0);
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10306840;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_103098c0();
  if (DAT_105870d9 == '\0') {
    DAT_105870d9 = '\x01';
    FUN_10309840("ScrollBarSliderMoved",&LAB_103079a0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105870da == '\0') {
    DAT_105870da = '\x01';
    FUN_10309840("KeyModeSet",&LAB_102f95b0,0,0,0,0,0,0,0,0);
  }
  FUN_10309910();
  FUN_10309960();
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x41] = 0xffffffff;
  param_1[0x3d] = 0xffffffff;
  param_1[0x3e] = 0xffffffff;
  param_1[0x3f] = 0xffffffff;
  param_1[0x40] = 0;
  param_1[0x42] = param_1[0x3a];
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x5e] = 0;
  param_1[0x5d] = 3;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0xffffffff;
  param_1[0x59] = 0xffffffff;
  iVar1 = FUN_10001310(0xe8);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10310210(param_1,"MenuScrollBar",1);
  }
  param_1[0x39] = piVar3;
  (**(code **)(*piVar3 + 0x7c))(0);
  (**(code **)(*(int *)param_1[0x39] + 0xac))(param_1);
  *(byte *)(param_1 + 0x57) = *(byte *)(param_1 + 0x57) & 0xfe;
  FUN_102d04a0(1);
  FUN_1030a0e0(0);
  FUN_102d0df0(0,0);
  FUN_102d0440(unaff_EBX);
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5f] = 0;
  *(byte *)(param_1 + 0x57) = *(byte *)(param_1 + 0x57) & 0xfd | 4;
  param_1[0x61] = 0;
  if ((*(ushort *)(param_1 + 0x14) >> 0xc & 1) == 0) {
    param_1[0x35] = 0x16;
  }
  else {
    iVar1 = *DAT_105831b8;
    uVar2 = FUN_102d06a0(0x16);
    uVar2 = (**(code **)(iVar1 + 0x34))(uVar2);
    param_1[0x35] = uVar2;
  }
  param_1[0x60] = 0;
  *(undefined8 *)(param_1 + 0xe4) = 0;
  param_1[0x62] = 0;
  *(undefined2 *)(param_1 + 99) = 0;
  param_1[0xe3] = 0;
  return param_1;
}



undefined4 __thiscall FUN_1030a5a0(undefined4 param_1,byte param_2)

{
  FUN_103099b0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1030a5e0(int *param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uStack00000000;
  
  (**(code **)(*param_2 + 0x9c))(param_1);
  uVar2 = FUN_10315190(&uStack00000000);
  FUN_100608e0(param_1[0x4b],&uStack00000000);
  (**(code **)(*param_1 + 0xf4))(0,0);
  *(byte *)(param_1 + 0x57) = *(byte *)(param_1 + 0x57) | 4;
  (**(code **)(*param_2 + 0x314))(param_1[0x5d]);
  if (param_1[0x60] != 0) {
    (**(code **)(*param_2 + 0x330))(param_1[0x60]);
  }
  if (((*(byte *)(param_1 + 0x57) & 2) != 0) && (param_1[0x61] != 0)) {
    iVar3 = (**(code **)(*param_2 + 0x364))();
    if (iVar3 != 0) {
      FUN_1031a200(*(byte *)(param_1 + 0x57) >> 1 & 1,param_1[0x61]);
    }
  }
  sVar1 = (**(code **)(*param_2 + 0x33c))();
  if (sVar1 != 0) {
    (**(code **)(*param_1 + 0x398))(1);
  }
  return uVar2;
}



void __thiscall FUN_1030a6e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(0x18c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030b630(param_1,param_2,param_2);
  }
  (**(code **)(*piVar2 + 0x42c))(param_3);
  (**(code **)(*param_1 + 0x300))(piVar2);
  return;
}



void __thiscall FUN_1030a730(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_102db850(param_2);
  iVar1 = *param_1;
  uVar3 = (**(code **)(*param_2 + 8))("ButtonBorder");
  (**(code **)(iVar1 + 0xfc))(uVar3);
  iVar1 = *param_1;
  iVar2 = *param_2;
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0xe0))(&uStack_4);
  puVar4 = (undefined4 *)
           (**(code **)(iVar2 + 0x14))((int)register0x00000010 + -0x10,"MenuBar.BgColor",*puVar4);
  (**(code **)(iVar1 + 0xd8))(*puVar4);
  return;
}



void __thiscall FUN_1030a7a0(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  *param_2 = *(int *)(param_1 + 0xe8) + 2;
  uVar1 = FUN_102d12f0();
  *param_3 = uVar1;
  return;
}



void __fastcall FUN_1030a7c0(int *param_1)

{
  (**(code **)(*param_1 + 0x30))(0);
  return;
}



void __thiscall FUN_1030a7d0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_2 == 0x59) {
    iVar2 = 1;
    if (1 < *(int *)(param_1 + 0xe0)) {
      while (cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0xd4) + iVar2 * 4) + 0x398))(),
            cVar1 == '\0') {
        iVar2 = iVar2 + 1;
        if (*(int *)(param_1 + 0xe0) <= iVar2) {
          return;
        }
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0xd4) + iVar2 * 4) + 0x3bc))();
      (**(code **)(**(int **)(*(int *)(param_1 + 0xd4) + -4 + iVar2 * 4) + 0x3bc))();
    }
  }
  else if ((param_2 == 0x5b) && (iVar2 = 0, 0 < *(int *)(param_1 + 0xe0) + -1)) {
    do {
      cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0xd4) + iVar2 * 4) + 0x398))();
      if (cVar1 != '\0') {
        (**(code **)(**(int **)(*(int *)(param_1 + 0xd4) + iVar2 * 4) + 0x3bc))();
        (**(code **)(**(int **)(*(int *)(param_1 + 0xd4) + 4 + iVar2 * 4) + 0x3bc))();
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xe0) + -1);
    return;
  }
  return;
}



void __thiscall FUN_1030a8c0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (((short)param_2 != 0) && (iVar5 = 0, 0 < param_1[0x38])) {
    while( true ) {
      piVar1 = *(int **)(param_1[0x35] + iVar5 * 4);
      cVar2 = (**(code **)(*piVar1 + 0x80))();
      if ((cVar2 != '\0') && (iVar3 = (**(code **)(*piVar1 + 0x134))(param_2), iVar3 != 0)) break;
      iVar5 = iVar5 + 1;
      if (param_1[0x38] <= iVar5) {
        return;
      }
    }
    iVar5 = FUN_102c7000(0x20);
    if (iVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102c7020("Hotkey");
    }
    (**(code **)(*param_1 + 0x84))(iVar3,uVar4,0);
  }
  return;
}



void __fastcall FUN_1030a960(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *DAT_105831b8;
  uVar3 = (**(code **)(*param_1 + 0x50))();
  piVar4 = (int *)(**(code **)(iVar5 + 0x20))(uVar3);
  iVar5 = 0;
  if (0 < param_1[0x38]) {
    do {
      cVar2 = (**(code **)(**(int **)(param_1[0x35] + iVar5 * 4) + 0x394))();
      if (cVar2 == '\0') {
        (**(code **)(**(int **)(param_1[0x35] + iVar5 * 4) + 0x3fc))(0);
      }
      else {
        iVar1 = **(int **)(param_1[0x35] + iVar5 * 4);
        uVar3 = (**(code **)(*piVar4 + 8))("ButtonBorder");
        (**(code **)(iVar1 + 0x3fc))(uVar3);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[0x38]);
  }
  return;
}



void __fastcall FUN_1030aa00(int param_1)

{
  int iVar1;
  int iVar2;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102d0100(local_8,&local_c);
  iVar2 = 0;
  iVar1 = 4;
  if (0 < *(int *)(param_1 + 0xe0)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xd4) + iVar2 * 4) + 0x310))(&local_10,local_4);
      FUN_102d0070(iVar1,4);
      FUN_102d00d0(local_10 + 8,local_c + -8);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 4 + local_10;
    } while (iVar2 < *(int *)(param_1 + 0xe0));
  }
  *(int *)(param_1 + 0xe8) = iVar1;
  return;
}



void __thiscall FUN_1030aaa0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int local_4;
  
  local_4 = 0;
  if (0 < param_1[0x38]) {
    do {
      cVar2 = (**(code **)(**(int **)(param_1[0x35] + local_4 * 4) + 0x398))();
      if ((cVar2 != '\0') && (iVar5 = 0, 0 < param_1[0x38])) {
        do {
          iVar1 = *DAT_105831ac;
          uVar3 = (**(code **)(*param_1 + 0x68))();
          piVar4 = (int *)(**(code **)(iVar1 + 0xd8))(param_2,uVar3);
          if ((piVar4 == *(int **)(param_1[0x35] + iVar5 * 4)) && (iVar5 != local_4)) {
            (**(code **)(**(int **)(param_1[0x35] + local_4 * 4) + 0x3bc))();
            (**(code **)(*piVar4 + 0x3bc))();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_1[0x38]);
      }
      local_4 = local_4 + 1;
    } while (local_4 < param_1[0x38]);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030ab60(void)

{
  if ((_DAT_10587114 & 1) == 0) {
    _DAT_10587114 = _DAT_10587114 | 1;
    DAT_10587110 = FUN_102dc8c0("MenuBar");
    return DAT_10587110;
  }
  return DAT_10587110;
}



void FUN_1030ab90(void)

{
  FUN_102e28e0("MenuBar");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030aba0(void)

{
  if ((_DAT_1058711c & 1) == 0) {
    _DAT_1058711c = _DAT_1058711c | 1;
    DAT_10587118 = FUN_102dc900("MenuBar");
    return DAT_10587118;
  }
  return DAT_10587118;
}



void FUN_1030abd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("MenuBar");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_1030ac50(undefined4 param_1)

{
  if (DAT_10587121 == '\0') {
    DAT_10587121 = '\x01';
    FUN_1030abd0("CursorEnteredMenuButton",&LAB_102f5b30,0,0,0,1,2,"VPanel",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1030aca0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::MenuBar::vftable;
  if (DAT_1058710c == '\0') {
    DAT_1058710c = '\x01';
    iVar1 = FUN_102dc8c0("MenuBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1030a6d0;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1058710d == '\0') {
    DAT_1058710d = '\x01';
    iVar1 = FUN_102e28e0("MenuBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1030a6d0;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1058710e == '\0') {
    DAT_1058710e = '\x01';
    iVar1 = FUN_102dc900("MenuBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1030a6d0;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587120 == '\0') {
    DAT_10587120 = '\x01';
    FUN_1030abd0("MenuClose",&LAB_102f5b00,0,0,0,0,0,0,0,0);
  }
  FUN_1030ac50();
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_1030add0(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::MenuBar::vftable;
  FUN_101499e0();
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1030ae10(int param_1,int *param_2)

{
  undefined1 auStackY_98 [128];
  
  (**(code **)(*param_2 + 0x9c))(param_1);
  (**(code **)(*param_2 + 0xac))(param_1);
  FUN_100608e0(*(undefined4 *)(param_1 + 0xe0),auStackY_98 + 0x94);
  return;
}



void __fastcall FUN_1030ae80(undefined4 *param_1)

{
  *param_1 = vgui::MenuButton::vftable;
  if ((int *)param_1[0x61] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x61] + 0x18))(1);
  }
  FUN_102f8df0();
  return;
}



void __thiscall FUN_1030aeb0(int param_1,int *param_2)

{
  *(int **)(param_1 + 0x174) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x7c))(0);
    (**(code **)(**(int **)(param_1 + 0x174) + 0xac))(param_1);
    (**(code **)(**(int **)(param_1 + 0x174) + 0x9c))(param_1);
  }
  return;
}



void __thiscall FUN_1030aef0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x178) = param_2;
  return;
}



void __fastcall FUN_1030af00(int *param_1)

{
  if (param_1[0x5d] != 0) {
    (**(code **)(*(int *)param_1[0x5d] + 0x7c))(0);
    FUN_102f9720(0);
    (**(code **)(*param_1 + 0x10))();
    (**(code **)(*param_1 + 0x424))(param_1[0x5d]);
  }
  return;
}



void __fastcall FUN_1030af50(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_102c7bf0("newPanel",0);
  if (param_1[0x5d] != 0) {
    cVar1 = (**(code **)(*(int *)param_1[0x5d] + 0xf0))();
    if (cVar1 == '\0') {
      iVar3 = (*(code *)**(undefined4 **)param_1[0x5d])();
      if (iVar2 != iVar3) {
        (**(code **)(*param_1 + 0x430))();
      }
    }
  }
  FUN_102f8e70();
  return;
}



void __fastcall FUN_1030afb0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x430))();
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xb4))(0);
    return;
  }
  uVar2 = FUN_102c7020("MenuClose");
  (**(code **)(*param_1 + 0xb4))(uVar2);
  return;
}



void __thiscall FUN_1030b000(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x17c) = param_2;
  return;
}



void __fastcall FUN_1030b010(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_102f9390();
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("CursorEnteredMenuButton");
  }
  uVar3 = (**(code **)*param_1)();
  FUN_102c7fa0("VPanel",uVar3);
  iVar1 = *DAT_105831b0;
  uVar2 = (**(code **)(*param_1 + 0x94))(uVar2,0,0);
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



void __thiscall FUN_1030b080(int *param_1,undefined4 param_2)

{
  FUN_102f9c50(param_2);
  if (param_1[0x61] != 0) {
    (**(code **)(*param_1 + 0x348))(1,param_1[0x61],0);
  }
  return;
}



void __fastcall FUN_1030b0b0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined1 **ppuVar7;
  undefined1 *puVar8;
  undefined1 *puStack_18;
  undefined1 local_10 [4];
  undefined1 local_c [12];
  
  puStack_18 = (undefined1 *)0x1030b0bb;
  FUN_102f98c0();
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    puStack_18 = local_c;
    (**(code **)(*(int *)param_1[0x61] + 8))(local_10);
    cVar2 = (**(code **)(*param_1 + 0xcc))();
    if (cVar2 == '\0') {
      pcVar6 = *(code **)(*param_1 + 0x324);
      puVar8 = local_c;
    }
    else {
      pcVar6 = *(code **)(*param_1 + 0x3f4);
      puVar8 = local_10;
    }
    puVar3 = (undefined4 *)(*pcVar6)(puVar8);
    (**(code **)(*(int *)param_1[0x61] + 0x14))(*puVar3);
    iVar4 = FUN_102d12c0();
    iVar4 = iVar4 + (-2 - (int)puVar8);
    cVar2 = (**(code **)(*param_1 + 0xcc))();
    if (cVar2 == '\0') {
      pcVar6 = *(code **)(*param_1 + 0x324);
      ppuVar7 = &puStack_18;
    }
    else {
      pcVar6 = *(code **)(*param_1 + 0x3f4);
      ppuVar7 = (undefined1 **)(local_10 + -4);
    }
    puVar3 = (undefined4 *)(*pcVar6)(ppuVar7);
    (**(code **)(*DAT_105831a8 + 0x28))(*puVar3);
    iVar1 = *DAT_105831a8;
    iVar5 = FUN_102d12f0();
    (**(code **)(iVar1 + 0x30))(iVar4,3,iVar4 + 1,iVar5 + -3);
  }
  return;
}



void __thiscall FUN_1030b1a0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int unaff_retaddr;
  
  iVar2 = param_2;
  FUN_10253190(param_2,param_3);
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    (**(code **)(*(int *)param_1[0x61] + 8))(&param_3,&param_2);
    iVar1 = FUN_102d12c0();
    if (iVar1 + (-2 - unaff_retaddr) < iVar2) {
      iVar2 = (**(code **)(*param_1 + 0x428))();
      if (iVar2 != 0) {
        (**(code **)(*param_1 + 0x3cc))(1);
        (**(code **)(*param_1 + 0x3b4))(0);
        return;
      }
    }
    (**(code **)(*param_1 + 0x3cc))(0);
    (**(code **)(*param_1 + 0x3b4))(1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030b260(void)

{
  if ((_DAT_10587148 & 1) == 0) {
    _DAT_10587148 = _DAT_10587148 | 1;
    DAT_10587144 = FUN_102dc8c0("MenuButton");
    return DAT_10587144;
  }
  return DAT_10587144;
}



void FUN_1030b290(void)

{
  FUN_102e28e0("MenuButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030b2a0(void)

{
  if ((_DAT_10587154 & 1) == 0) {
    _DAT_10587154 = _DAT_10587154 | 1;
    DAT_10587150 = FUN_102dc900("MenuButton");
    return DAT_10587150;
  }
  return DAT_10587150;
}



undefined4 * __thiscall FUN_1030b2d0(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::MenuButton::vftable;
  if ((int *)param_1[0x61] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x61] + 0x18))(1);
  }
  FUN_102f8df0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1030b310(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_18;
  int local_10;
  undefined1 local_c [4];
  int iStack_8;
  
  if (((*(byte *)(param_1 + 0x60) & 1) != 0) && (param_1[0x61] != 0)) {
    uStack_18 = local_c;
    (**(code **)(*DAT_105831a4 + 0x1c))(&local_10);
    FUN_102d0d50(&uStack_18,local_c + -8);
    (**(code **)(*(int *)param_1[0x61] + 8))(&local_10,local_c);
    uStack_18 = (undefined1 *)0x1030b36e;
    iVar2 = FUN_102d12c0();
    if (iVar2 + (-2 - iStack_8) < local_10) {
      uStack_18 = (undefined1 *)0x1030b38b;
      iVar2 = (**(code **)(*param_1 + 0x428))();
      if (iVar2 != 0) goto LAB_1030b39b;
    }
    uStack_18 = (undefined1 *)0x1030b396;
    FUN_102f8e10();
    return;
  }
LAB_1030b39b:
  if (param_1[0x5d] != 0) {
    uStack_18 = (undefined1 *)0x1030b3b8;
    cVar1 = (**(code **)(*(int *)param_1[0x5d] + 0x80))();
    if (cVar1 != '\0') {
                    // WARNING: Could not recover jumptable at 0x1030b3ca. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x430))();
      return;
    }
    uStack_18 = (undefined1 *)0x1030b3dc;
    cVar1 = (**(code **)(*(int *)param_1[0x5d] + 0xcc))();
    if (cVar1 != '\0') {
      uStack_18 = (undefined1 *)0x1030b3f0;
      (**(code **)(*(int *)param_1[0x5d] + 0x1fc))();
      uStack_18 = (undefined1 *)0x0;
      (**(code **)(*(int *)param_1[0x5d] + 0x300))(param_1,param_1[0x5e],param_1[0x5f]);
      (**(code **)(*param_1 + 0xd4))();
      (**(code **)(*param_1 + 0x420))(param_1[0x5d]);
      FUN_102f9720(1);
      (**(code **)(*(int *)param_1[0x5d] + 0x7c))(1);
      (**(code **)(*(int *)param_1[0x5d] + 0x30))(0);
    }
  }
  return;
}



void __fastcall FUN_1030b460(int *param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint unaff_EBX;
  undefined4 unaff_EDI;
  
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x50);
    unaff_EBX = unaff_EBX & 0xffffff;
    if (cVar3 != '\0') goto LAB_1030b491;
  }
  else {
LAB_1030b491:
    unaff_EBX = CONCAT13(1,(int3)unaff_EBX);
  }
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54);
    if (cVar3 != '\0') goto LAB_1030b4c0;
    bVar1 = false;
  }
  else {
LAB_1030b4c0:
    bVar1 = true;
  }
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x51);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x52);
    bVar2 = false;
    if (cVar3 == '\0') goto LAB_1030b4ea;
  }
  bVar2 = true;
LAB_1030b4ea:
  if (((((char)((uint)unaff_EDI >> 0x18) == '\0') && (!bVar1)) && (!bVar2)) &&
     ((unaff_EBX == 0x40 && ((*(byte *)(param_1 + 0x60) & 1) == 0)))) {
    (**(code **)(*param_1 + 0x3bc))();
  }
  FUN_102d0ac0(unaff_EBX);
  return;
}



void __fastcall FUN_1030b530(int *param_1)

{
  int unaff_ESI;
  undefined1 *puVar1;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102f9940();
  if ((((*(byte *)(param_1 + 0x60) & 1) != 0) && (-1 < param_1[0x62])) && (param_1[0x61] != 0)) {
    FUN_102d0100(local_c,local_8);
    FUN_10319fd0();
    puVar1 = local_4;
    (**(code **)(*(int *)param_1[0x61] + 8))(local_10,puVar1);
    (**(code **)(*param_1 + 0x360))(param_1[0x62],(unaff_ESI - (int)puVar1) + -2,puVar1);
  }
  return;
}



void FUN_1030b5b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("MenuButton");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



int * __thiscall FUN_1030b630(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102fa5c0(param_2,param_3,param_4,0,0);
  *param_1 = (int)vgui::MenuButton::vftable;
  if (DAT_10587140 == '\0') {
    DAT_10587140 = '\x01';
    iVar2 = FUN_102dc8c0("MenuButton");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_1030ae70;
    uVar3 = FUN_102dc8c0("Button");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_1058714c == '\0') {
    DAT_1058714c = '\x01';
    iVar2 = FUN_102e28e0("MenuButton");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_1030ae70;
    uVar3 = FUN_102e28e0("Button");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_1058714d == '\0') {
    DAT_1058714d = '\x01';
    iVar2 = FUN_102dc900("MenuButton");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_1030ae70;
    uVar3 = FUN_102dc900("Button");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_10587158 == '\0') {
    DAT_10587158 = '\x01';
    FUN_1030b5b0("MenuClose",&LAB_1030b240,0,0,0,0,0,0,0,0);
  }
  if (DAT_10587159 == '\0') {
    DAT_10587159 = '\x01';
    FUN_1030b5b0("KillFocus",&LAB_1030b250,0,0,0,1,6,0,0,0);
  }
  param_1[0x5d] = 0;
  param_1[0x61] = 0;
  bVar1 = *(byte *)(param_1 + 0x60);
  param_1[0x5e] = 3;
  param_1[0x62] = -1;
  *(byte *)(param_1 + 0x60) = bVar1 & 0xfe;
  if ((bVar1 & 1) != 0) {
    (**(code **)(*param_1 + 0x35c))();
    if ((int *)param_1[0x61] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x61] + 0x18))(1);
    }
    param_1[0x61] = 0;
    param_1[0x62] = -1;
  }
  FUN_102f97d0(0);
  FUN_102aaf40(1);
  return param_1;
}



undefined4 * __thiscall FUN_1030b830(undefined4 *param_1,undefined4 param_2)

{
  FUN_1031a2c0(&DAT_103c447c);
  *param_1 = MenuItemCheckImage::vftable;
  param_1[0x19] = param_2;
  FUN_10319fa0(0x14,0xd);
  return param_1;
}



void __fastcall FUN_1030b860(undefined4 *param_1)

{
  *param_1 = vgui::MenuItem::vftable;
  if ((int *)param_1[0x5d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5d] + 0x78))(1);
  }
  if ((int *)param_1[0x5f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5f] + 0x18))(1);
  }
  if ((int *)param_1[0x60] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x60] + 0x18))(1);
  }
  if (param_1[99] != 0) {
    FUN_102c8290();
  }
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 0x18))(1);
  }
  FUN_102f8df0();
  return;
}



void __fastcall FUN_1030b8d0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x1030b8d8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x90))();
  return;
}



void __fastcall FUN_1030b8e0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *local_4;
  
  local_4 = param_1;
  FUN_102f9940();
  if (param_1[0x5f] != 0) {
    iVar1 = *(int *)param_1[0x5f];
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x3f4))(&local_4);
    (**(code **)(iVar1 + 0x14))(*puVar2);
  }
  return;
}



void __fastcall FUN_1030b920(int *param_1)

{
  char cVar1;
  
  if (param_1[0x5d] != 0) {
    cVar1 = (**(code **)(*(int *)param_1[0x5d] + 0x80))();
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x5d] + 0x7c))(0);
    }
    (**(code **)(*param_1 + 0x390))(0);
  }
  return;
}



void __thiscall FUN_1030b960(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x90))();
  iVar1 = FUN_10307800();
  if (iVar1 == 1) {
    (**(code **)(*param_1 + 0x188))();
  }
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c8630("OnCursorMoved",&DAT_103ac438,param_2,&DAT_103ac434,param_3);
  FUN_102d0640(uVar2);
  return;
}



void __fastcall FUN_1030b9d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("CursorEnteredMenuItem");
  }
  uVar3 = (**(code **)*param_1)();
  FUN_102c7fa0("VPanel",uVar3);
  iVar1 = *DAT_105831b0;
  uVar2 = (**(code **)(*param_1 + 0x94))(uVar2,0,0);
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



void __fastcall FUN_1030ba40(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("CursorExitedMenuItem");
  }
  uVar3 = (**(code **)*param_1)();
  FUN_102c7fa0("VPanel",uVar3);
  iVar1 = *DAT_105831b0;
  uVar2 = (**(code **)(*param_1 + 0x94))(uVar2,0,0);
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



void __thiscall FUN_1030bab0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x90))();
  iVar1 = FUN_10307800();
  if ((iVar1 != 1) || (param_1[0x5d] == 0)) {
    FUN_102fa210(param_2);
  }
  return;
}



void __fastcall FUN_1030baf0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x90))(param_1);
  FUN_10308530(piVar2);
  FUN_102f9800(1);
  iVar1 = (**(code **)(*param_1 + 0x90))();
  if (iVar1 != 0) {
    FUN_10309030();
  }
                    // WARNING: Could not recover jumptable at 0x1030bb2d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_1030bb30(int *param_1)

{
  int iVar1;
  
  if (param_1[0x5d] == 0) {
    FUN_102fa0b0();
  }
  iVar1 = (**(code **)(*param_1 + 0x90))();
  if (iVar1 != 0) {
    FUN_10309030();
  }
                    // WARNING: Could not recover jumptable at 0x1030bb60. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_1030bb70(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x90))();
                    // WARNING: Could not recover jumptable at 0x1030bb84. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x174))();
  return;
}



void __fastcall FUN_1030bb90(int *param_1)

{
  if (param_1[0x5d] == 0) {
    return;
  }
  (**(code **)(*(int *)param_1[0x5d] + 0x1fc))();
  (**(code **)(*(int *)param_1[0x5d] + 0x7c))(1);
                    // WARNING: Could not recover jumptable at 0x1030bbc6. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x420))();
  return;
}



bool __fastcall FUN_1030bbd0(int param_1)

{
  return *(int *)(param_1 + 0x174) != 0;
}



void __thiscall FUN_1030bbe0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *_Str;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  int *piStack_88;
  int ***pppiStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  int **ppiStack_78;
  char *pcStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 *puStack_68;
  int **ppiStack_64;
  char *pcStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 **ppuStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined4 local_10 [4];
  
  piStack_24 = param_2;
  piStack_28 = (int *)0x1030bbf3;
  FUN_102f9c50();
  iVar5 = *param_1;
  piStack_24 = local_10;
  piStack_28 = (int *)0x1030bc0a;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0xe0))();
  uStack_2c = *puVar2;
  piStack_28 = param_2;
  pcStack_30 = "Menu.BgColor";
  puStack_34 = local_10;
  puStack_38 = (undefined4 *)0x1030bc22;
  local_10[0] = (**(code **)(iVar5 + 0x144))();
  iVar1 = *param_1;
  puStack_38 = local_10 + -3;
  piStack_3c = (int *)0x1030bc37;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0xe4))();
  uStack_40 = *puVar2;
  piStack_3c = param_2;
  pcStack_44 = "Menu.TextColor";
  puStack_48 = local_10 + -3;
  uStack_4c = 0x1030bc4f;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x144))();
  uStack_4c = *piStack_24;
  uStack_50 = *puVar2;
  ppuStack_54 = (undefined4 **)0x1030bc60;
  (**(code **)(iVar5 + 0x3e4))();
  iVar5 = *param_1;
  ppuStack_54 = &puStack_34;
  piStack_58 = (int *)0x1030bc77;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0xe0))();
  uStack_5c = *puVar2;
  piStack_58 = param_2;
  pcStack_60 = "Menu.ArmedBgColor";
  ppiStack_64 = &piStack_3c;
  puStack_68 = (undefined4 *)0x1030bc8f;
  uStack_40 = (**(code **)(iVar5 + 0x144))();
  iVar1 = *param_1;
  puStack_68 = &uStack_50;
  piStack_6c = (int *)0x1030bca4;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0xe4))();
  uStack_70 = *puVar2;
  piStack_6c = param_2;
  pcStack_74 = "Menu.ArmedTextColor";
  ppiStack_78 = &piStack_58;
  puStack_7c = (undefined4 *)0x1030bcbc;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x144))();
  puStack_7c = *ppuStack_54;
  uStack_80 = *puVar2;
  pppiStack_84 = (int ***)0x1030bccd;
  (**(code **)(iVar5 + 1000))();
  iVar5 = *param_1;
  pppiStack_84 = &ppiStack_64;
  piStack_88 = (int *)0x1030bce4;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0xe0))();
  piStack_88 = param_2;
  uStack_70 = (**(code **)(iVar5 + 0x144))(&piStack_6c,"Menu.ArmedBgColor",*puVar2);
  iVar1 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0xe4))(&uStack_80);
  puVar2 = (undefined4 *)
           (**(code **)(iVar1 + 0x144))(&piStack_88,"Menu.ArmedTextColor",*puVar2,param_2);
  (**(code **)(iVar5 + 0x3ec))(*puVar2,*pppiStack_84);
  iVar5 = *param_1;
  _Str = (char *)(**(code **)(*param_2 + 4))("Menu.TextInset",0);
  lVar3 = _atol(_Str);
  (**(code **)(iVar5 + 0x318))(lVar3);
  if (param_1[0x5f] == 0) {
    if ((char)param_1[0x5e] != '\0') {
      iVar5 = *(int *)param_1[0x60];
      iVar1 = *param_2;
      uVar4 = (**(code **)(*param_1 + 0x54))();
      uVar4 = (**(code **)(iVar1 + 0xc))("Marlett",uVar4);
      (**(code **)(iVar5 + 0x80))(uVar4);
      (**(code **)(*param_1 + 0x348))(0,param_1[0x60],6);
      FUN_10319fd0();
    }
  }
  else {
    iVar5 = *(int *)param_1[0x5f];
    iVar1 = *param_2;
    uVar4 = (**(code **)(*param_1 + 0x54))();
    uVar4 = (**(code **)(iVar1 + 0xc))("Marlett",uVar4);
    (**(code **)(iVar5 + 0x80))(uVar4);
    FUN_10319fd0();
    (**(code **)(*param_1 + 0x344))(param_1[0x5f],0);
  }
  if (param_1[0x62] != 0) {
    iVar5 = *(int *)param_1[0x62];
    iVar1 = *param_2;
    uVar4 = (**(code **)(*param_1 + 0x54))();
    uVar4 = (**(code **)(iVar1 + 0xc))("Default",uVar4);
    (**(code **)(iVar5 + 0x80))(uVar4);
    FUN_10319fd0();
  }
  iVar5 = (**(code **)(*param_1 + 0x90))();
  if (iVar5 != 0) {
    FUN_10309030();
  }
  return;
}



void __thiscall FUN_1030be80(int param_1,int *param_2,undefined4 *param_3)

{
  *param_2 = 0;
  *param_3 = 0;
  if (*(int *)(param_1 + 0x180) != 0) {
    FUN_10319fd0();
    (**(code **)(**(int **)(param_1 + 0x180) + 0xc))(param_2,param_3);
    *param_2 = *param_2 + 6;
  }
  return;
}



void __fastcall FUN_1030bec0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("KeyModeSet");
  }
  iVar1 = *DAT_105831b0;
  uVar3 = (**(code **)*param_1)(0);
  uVar2 = (**(code **)(*param_1 + 0x94))(uVar2,uVar3);
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



undefined1 __fastcall FUN_1030bf20(int param_1)

{
  return *(undefined1 *)(param_1 + 0x178);
}



void __thiscall FUN_1030bf30(int param_1,undefined1 param_2)

{
  if (*(char *)(param_1 + 0x178) != '\0') {
    *(undefined1 *)(param_1 + 0x179) = param_2;
  }
  return;
}



undefined4 __fastcall FUN_1030bf50(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x174) == 0) {
    return *(undefined4 *)(param_1 + 0x18c);
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x174) + 0x3a8))();
  uVar1 = FUN_10308020(uVar1);
  return uVar1;
}



void __thiscall FUN_1030bf90(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18c) != 0) {
    FUN_102c8290();
    *(undefined4 *)(param_1 + 0x18c) = 0;
  }
  if (param_2 != 0) {
    uVar1 = FUN_102c8050();
    *(undefined4 *)(param_1 + 0x18c) = uVar1;
  }
  return;
}



void __fastcall FUN_1030bfd0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  undefined1 *puStack_24;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  FUN_102f98c0();
  if (param_1[0x62] != 0) {
    puStack_24 = local_c;
    FUN_102d0100(&local_14);
    puStack_24 = local_8;
    (**(code **)(*(int *)param_1[0x62] + 0xc))(&local_10);
    iVar5 = (unaff_EBX - unaff_ESI) + -5;
    iVar4 = (local_14 - local_10) / 2;
    cVar2 = (**(code **)(*param_1 + 0xcc))();
    if (cVar2 != '\0') {
      (**(code **)(*(int *)param_1[0x62] + 4))(iVar5,iVar4);
      iVar4 = *(int *)param_1[0x62];
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x3f4))(&local_14);
      (**(code **)(iVar4 + 0x14))(*puVar3);
      (*(code *)**(undefined4 **)param_1[0x62])();
      return;
    }
    (**(code **)(*(int *)param_1[0x62] + 4))((unaff_EBX - unaff_ESI) + -4,iVar4 + 1);
    iVar1 = *(int *)param_1[0x62];
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x324))(&local_14);
    (**(code **)(iVar1 + 0x14))(*puVar3);
    (*(code *)**(undefined4 **)param_1[0x62])();
    (**(code **)(*DAT_105831a8 + 0x60))();
    (**(code **)(*(int *)param_1[0x62] + 4))(iVar5,iVar4);
    iVar4 = *(int *)param_1[0x62];
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x328))(&puStack_24);
    (**(code **)(iVar4 + 0x14))(*puVar3);
    (*(code *)**(undefined4 **)param_1[0x62])();
  }
  return;
}



void __thiscall FUN_1030c120(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_retaddr;
  
  piVar2 = param_3;
  piVar1 = param_2;
  FUN_102e4820(param_2,param_3);
  if (*(int *)(param_1 + 0x188) != 0) {
    (**(code **)(**(int **)(param_1 + 0x188) + 0xc))(&param_3,&param_2);
    *piVar1 = *piVar1 + unaff_retaddr + 5;
    iVar3 = *piVar2;
    if (iVar3 <= unaff_EBX) {
      iVar3 = unaff_EBX;
    }
    *piVar2 = iVar3;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030c190(void)

{
  if ((_DAT_10587180 & 1) == 0) {
    _DAT_10587180 = _DAT_10587180 | 1;
    DAT_1058717c = FUN_102dc8c0("MenuItem");
    return DAT_1058717c;
  }
  return DAT_1058717c;
}



void FUN_1030c1c0(void)

{
  FUN_102e28e0("MenuItem");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030c1d0(void)

{
  if ((_DAT_1058718c & 1) == 0) {
    _DAT_1058718c = _DAT_1058718c | 1;
    DAT_10587188 = FUN_102dc900("MenuItem");
    return DAT_10587188;
  }
  return DAT_10587188;
}



void __fastcall FUN_1030c200(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  undefined1 auStack_2 [2];
  
  iVar3 = *param_1;
  uStack_10 = 0x1030c20f;
  uStack_10 = (**(code **)(iVar3 + 0x84))();
  puStack_14 = (undefined1 *)0x1030c217;
  (**(code **)(iVar3 + 0x40))();
  iVar3 = *param_1;
  puStack_14 = auStack_2 + -6;
  uStack_18 = 0x1030c22b;
  puVar2 = (undefined4 *)(**(code **)(*(int *)param_1[0x19] + 0xe0))();
  uStack_18 = *puVar2;
  uStack_1c = 0x1030c235;
  (**(code **)(iVar3 + 0x48))();
  uStack_1c = 0x67;
  uStack_20 = 0;
  uStack_24 = 0;
  puStack_28 = (undefined4 *)0x1030c244;
  (**(code **)(*param_1 + 0x58))();
  if (*(char *)(param_1[0x19] + 0x179) != '\0') {
    puStack_28 = (undefined4 *)0x1030c260;
    cVar1 = (**(code **)(*(int *)param_1[0x19] + 0xcc))();
    if (cVar1 == '\0') {
      puStack_28 = (undefined4 *)0x1030c287;
      cVar1 = (**(code **)(*(int *)param_1[0x19] + 0xcc))();
      if (cVar1 != '\0') {
        return;
      }
      iVar3 = *param_1;
      puStack_28 = &uStack_1c;
      uStack_2c = 0x1030c29f;
      puVar2 = (undefined4 *)(**(code **)(*(int *)param_1[0x19] + 0x324))();
      uStack_2c = *puVar2;
      uStack_30 = 0x1030c2a9;
      (**(code **)(iVar3 + 0x48))();
      uStack_30 = 0x61;
      (**(code **)(*param_1 + 0x58))(1,3);
      iVar3 = *param_1;
      puVar2 = (undefined4 *)(**(code **)(*(int *)param_1[0x19] + 0x328))(&uStack_30);
      uStack_2c = *puVar2;
    }
    else {
      iVar3 = *param_1;
      puStack_28 = &uStack_1c;
      uStack_2c = 0x1030c278;
      puVar2 = (undefined4 *)(**(code **)(*(int *)param_1[0x19] + 0x3f4))();
      uStack_2c = *puVar2;
    }
    uStack_30 = 0x1030c2d6;
    (**(code **)(iVar3 + 0x48))();
    uStack_30 = 0x61;
    (**(code **)(*param_1 + 0x58))(0,2);
  }
  return;
}



undefined4 __thiscall FUN_1030c2f0(undefined4 param_1,byte param_2)

{
  FUN_1030b860();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1030c310(int *param_1)

{
  int iVar1;
  
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  if ((int *)param_1[0x5d] == (int *)0x0) {
    if ((char)param_1[0x5e] != '\0') {
      (**(code **)(*param_1 + 0x368))(1);
      iVar1 = FUN_10001310(0x68);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_1030b830(param_1);
      }
      param_1[0x60] = iVar1;
      (**(code **)(*param_1 + 0x348))(0,iVar1,6);
      if ((char)param_1[0x5e] != '\0') {
        *(undefined1 *)((int)param_1 + 0x179) = 0;
      }
    }
  }
  else {
    (**(code **)(*(int *)param_1[0x5d] + 0x9c))(param_1);
    iVar1 = FUN_10001310(100);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_1031a2c0(&DAT_1046fd7c);
    }
    param_1[0x5f] = iVar1;
    (**(code **)(*(int *)param_1[0x5d] + 0xac))(param_1);
  }
  (**(code **)(*param_1 + 0x3e0))(0);
  (**(code **)(*param_1 + 0x3b4))(0);
  (**(code **)(*param_1 + 0x314))(3);
  return;
}



void __fastcall FUN_1030c400(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1[0x5d] == 0) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("MenuItemSelected");
    }
    FUN_102c8030("panel",param_1);
    iVar1 = *DAT_105831b0;
    uVar3 = (**(code **)*param_1)(0);
    uVar2 = (**(code **)(*param_1 + 0x94))(uVar2,uVar3);
    (**(code **)(iVar1 + 0x50))(uVar2);
    FUN_102f90e0();
    if ((char)param_1[0x5e] != '\0') {
      *(bool *)((int)param_1 + 0x179) = *(char *)((int)param_1 + 0x179) == '\0';
    }
  }
  else {
    (**(code **)(*param_1 + 0x90))();
    iVar1 = FUN_10307800();
    if (iVar1 == 1) {
      FUN_1030bb90();
      return;
    }
  }
  return;
}



void FUN_1030c4b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("MenuItem");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 * __thiscall
FUN_1030c530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102fa5c0(param_2,param_3,param_4,0,0);
  *param_1 = vgui::MenuItem::vftable;
  if (DAT_10587178 == '\0') {
    DAT_10587178 = '\x01';
    iVar1 = FUN_102dc8c0("MenuItem");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1030b820;
    uVar2 = FUN_102dc8c0("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587184 == '\0') {
    DAT_10587184 = '\x01';
    iVar1 = FUN_102e28e0("MenuItem");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1030b820;
    uVar2 = FUN_102e28e0("Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10587185 == '\0') {
    DAT_10587185 = '\x01';
    iVar1 = FUN_102dc900("MenuItem");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1030b820;
    uVar2 = FUN_102dc900("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587190 == '\0') {
    DAT_10587190 = '\x01';
    FUN_1030c4b0("MenuClose",&LAB_102d33b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10587191 == '\0') {
    DAT_10587191 = '\x01';
    FUN_1030c4b0("ArmItem",&LAB_1031f3e0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10587192 == '\0') {
    DAT_10587192 = '\x01';
    FUN_1030c4b0("DisarmItem",&LAB_102fad60,0,0,0,0,0,0,0,0);
  }
  if (DAT_10587193 == '\0') {
    DAT_10587193 = '\x01';
    FUN_1030c4b0("KeyModeSet",&LAB_1030c180,0,0,0,0,0,0,0,0);
  }
  *(undefined1 *)(param_1 + 0x5e) = param_6;
  param_1[0x5d] = param_5;
  FUN_102aaf40(2);
  param_1[99] = 0;
  param_1[0x62] = 0;
  FUN_1030c310();
  return param_1;
}



undefined4 * __thiscall
FUN_1030c720(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102fa780(param_2,param_3,param_4,0,0);
  *param_1 = vgui::MenuItem::vftable;
  if (DAT_10587178 == '\0') {
    DAT_10587178 = '\x01';
    iVar1 = FUN_102dc8c0("MenuItem");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1030b820;
    uVar2 = FUN_102dc8c0("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587184 == '\0') {
    DAT_10587184 = '\x01';
    iVar1 = FUN_102e28e0("MenuItem");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1030b820;
    uVar2 = FUN_102e28e0("Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10587185 == '\0') {
    DAT_10587185 = '\x01';
    iVar1 = FUN_102dc900("MenuItem");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1030b820;
    uVar2 = FUN_102dc900("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587190 == '\0') {
    DAT_10587190 = '\x01';
    FUN_1030c4b0("MenuClose",&LAB_102d33b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10587191 == '\0') {
    DAT_10587191 = '\x01';
    FUN_1030c4b0("ArmItem",&LAB_1031f3e0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10587192 == '\0') {
    DAT_10587192 = '\x01';
    FUN_1030c4b0("DisarmItem",&LAB_102fad60,0,0,0,0,0,0,0,0);
  }
  if (DAT_10587193 == '\0') {
    DAT_10587193 = '\x01';
    FUN_1030c4b0("KeyModeSet",&LAB_1030c180,0,0,0,0,0,0,0,0);
  }
  *(undefined1 *)(param_1 + 0x5e) = param_6;
  param_1[0x5d] = param_5;
  FUN_102aaf40(2);
  param_1[99] = 0;
  param_1[0x62] = 0;
  FUN_1030c310();
  return param_1;
}



void __fastcall FUN_1030c950(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(*param_1 + 0x37c))(1);
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xfd;
  param_1[0x6b] = 0;
  FUN_102e9430(0);
  (**(code **)(*param_1 + 0x398))(0);
  (**(code **)(*param_1 + 0x3a4))(0);
  (**(code **)(*param_1 + 0x38c))(0);
  iVar1 = FUN_10001310(0x16c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_102fa5c0(param_1,0,"#MessageBox_OK",0,0);
  }
  param_1[0x65] = (int)piVar2;
  (**(code **)(*piVar2 + 0x40c))(&DAT_1046fdc0);
  (**(code **)(*(int *)param_1[0x65] + 0xac))(param_1);
  iVar1 = FUN_10001310(0x16c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_102fa5c0(param_1,0,"#MessageBox_Cancel",0,0);
  }
  param_1[0x66] = (int)piVar2;
  (**(code **)(*piVar2 + 0x40c))("OnCancel");
  (**(code **)(*(int *)param_1[0x66] + 0xac))(param_1);
  (**(code **)(*(int *)param_1[0x66] + 0x7c))(0);
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xfe;
  param_1[0x6a] = 0;
  param_1[0x69] = 0;
  return;
}



void __thiscall FUN_1030ca70(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*DAT_105831a4 + 0x48))();
  iVar2 = (**(code **)*param_1)();
  if (iVar1 == iVar2) {
    (**(code **)(*DAT_105831a4 + 0x50))();
  }
  iVar1 = __stricmp(param_2,"OnOk");
  if (iVar1 == 0) {
    if (param_1[0x69] != 0) {
      iVar1 = *param_1;
      uVar3 = FUN_102c8050();
      (**(code **)(iVar1 + 0xb4))(uVar3);
    }
  }
  else {
    iVar1 = __stricmp(param_2,"OnCancel");
    if ((iVar1 == 0) && (param_1[0x6a] != 0)) {
      iVar1 = *param_1;
      uVar3 = FUN_102c8050();
      (**(code **)(iVar1 + 0xb4))(uVar3);
    }
  }
  if ((*(byte *)(param_1 + 0x6c) & 1) == 0) {
    (**(code **)(*param_1 + 0x428))();
  }
  return;
}



void __thiscall FUN_1030cb20(int param_1,undefined4 param_2)

{
  int unaff_ESI;
  int *piVar1;
  undefined4 *puVar2;
  int local_14;
  int iStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  FUN_102e8c90(param_2);
  puVar2 = &param_2;
  (**(code **)(**(int **)(param_1 + 0x19c) + 0x310))(&local_14,puVar2);
  FUN_102d00d0(puVar2,iStack_4);
  iStack_4 = iStack_4 + 100;
  puVar2 = puVar2 + 0x19;
  FUN_102d00d0(puVar2,iStack_4);
  if ((*(byte *)(param_1 + 0x1b0) & 2) != 0) {
    FUN_102e9a80();
    return;
  }
  if (*(int *)(param_1 + 0x1ac) == 0) {
    piVar1 = aiStack_c;
    (**(code **)(*DAT_105831a8 + 0x94))(&iStack_10,piVar1);
    FUN_102d0070((unaff_ESI - (int)piVar1) / 2,(local_14 - aiStack_c[0]) / 2);
    return;
  }
  FUN_102d00a0(aiStack_c,&local_14);
  FUN_102d0100(&iStack_10,aiStack_c + -3);
  FUN_102d0070((iStack_10 - (int)puVar2) / 2 + aiStack_c[0],(unaff_ESI - iStack_4) / 2 + local_14);
  return;
}



void __thiscall FUN_1030cc40(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x40c))(param_2);
  iVar1 = *DAT_105831a4;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x4c))(uVar2);
  return;
}



void __thiscall FUN_1030cc80(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  param_1[0x6b] = param_2;
  (**(code **)(*param_1 + 0x7c))(1);
  (**(code **)(*param_1 + 200))(1);
  (**(code **)(*param_1 + 0xd4))();
  cVar1 = (**(code **)(*(int *)param_1[0x65] + 0x80))();
  if (cVar1 == '\0') {
    iVar2 = *param_1;
  }
  else {
    iVar2 = *(int *)param_1[0x65];
  }
  (**(code **)(iVar2 + 0x30))(0);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_1030ccf0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int unaff_ESI;
  int *piVar5;
  int *piStack_44;
  undefined1 *puStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  int *local_30;
  int iStack_2c;
  int *local_28;
  int local_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int iStack_14;
  undefined1 local_4 [4];
  
  uStack_38 = &local_28;
  ppiStack_3c = &local_30;
  puStack_40 = local_4;
  piStack_44 = &local_24;
  (**(code **)(*param_1 + 0x3f8))();
  puStack_40 = puStack_40 + unaff_ESI;
  uStack_38 = (int **)((int)uStack_38 + iStack_14);
  FUN_102d0100(&local_30,auStack_18);
  FUN_102d0100(&uStack_20,&iStack_1c);
  piVar5 = &local_24;
  (**(code **)(*(int *)param_1[0x65] + 0x310))(&local_28,piVar5);
  local_30 = (int *)((int)local_30 + 10);
  if ((int)local_30 < (int)local_28) {
    local_30 = local_28;
  }
  iStack_2c = iStack_2c + 10;
  if (iStack_2c < local_24) {
    iStack_2c = local_24;
  }
  FUN_102d00d0(local_30,iStack_2c);
  piStack_44 = (int *)0x0;
  cVar1 = (**(code **)(*(int *)param_1[0x66] + 0x80))();
  if (cVar1 != '\0') {
    FUN_102d0100(&local_28,&local_24);
    (**(code **)(*(int *)param_1[0x66] + 0x310))(&piStack_44,auStack_18 + -0x1c);
    piStack_44 = (int *)((int)piStack_44 + 10);
    if ((int)piStack_44 < (int)local_28) {
      piStack_44 = local_28;
    }
    iVar2 = 10;
    if (10 < local_24) {
      iVar2 = local_24;
    }
    FUN_102d00d0(piStack_44,iVar2);
  }
  iVar2 = FUN_102d12c0();
  if ((int)uStack_38 <= iVar2 + 100) {
    iVar2 = FUN_102d12c0();
    uStack_38 = (int **)(iVar2 + 100);
  }
  iVar2 = ((int)piStack_44 + (int)local_30) * 2 + 0x1e;
  if ((int)uStack_38 <= iVar2) {
    uStack_38 = (int **)iVar2;
  }
  FUN_102d00d0(uStack_38,uStack_20);
  FUN_102d0100(&uStack_38,&uStack_20);
  iVar4 = iStack_1c + 0xf;
  iVar2 = FUN_102d12c0(iVar4);
  FUN_102d0070(((int)piVar5 / 2 - iVar2 / 2) + (int)ppiStack_3c,iVar4);
  cVar1 = (**(code **)(*(int *)param_1[0x66] + 0x80))();
  if (cVar1 == '\0') {
    iVar2 = FUN_102d12f0();
    puVar3 = puStack_40 + (-0xf - iVar2);
    iVar2 = FUN_102d12c0(puVar3);
    iVar2 = (int)piVar5 / 2 - iVar2 / 2;
  }
  else {
    iVar2 = FUN_102d12f0();
    puVar3 = puStack_40 + (-0xf - iVar2);
    iVar2 = FUN_102d12c0(puVar3);
    FUN_102d0070((((int)((int)piVar5 + ((int)piVar5 >> 0x1f & 3U)) >> 2) - iVar2 / 2) +
                 (int)ppiStack_3c,puVar3);
    iVar2 = FUN_102d12f0();
    puVar3 = puStack_40 + (-0xf - iVar2);
    iVar2 = FUN_102d12c0(puVar3);
    iVar2 = ((int)((int)piVar5 * 3 + ((int)piVar5 * 3 >> 0x1f & 3U)) >> 2) - iVar2 / 2;
  }
  FUN_102d0070(iVar2 + (int)ppiStack_3c,puVar3);
  FUN_102e8230();
  FUN_102d0100(&uStack_38,&uStack_20);
  return;
}



void __thiscall FUN_1030cfb0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1a4) != 0) {
    FUN_102c8290();
  }
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    return;
  }
  uVar2 = FUN_102c8490("Command","command",param_2);
  *(undefined4 *)(param_1 + 0x1a4) = uVar2;
  return;
}



void __thiscall FUN_1030d000(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1a4) == 0) {
    *(undefined4 *)(param_1 + 0x1a4) = param_2;
    return;
  }
  FUN_102c8290();
  *(undefined4 *)(param_1 + 0x1a4) = param_2;
  return;
}



void __fastcall FUN_1030d030(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("Close");
  }
  (**(code **)(*param_1 + 0x84))(param_1,uVar2,0);
  return;
}



void __fastcall FUN_1030d070(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1030d07b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x194) + 0x7c))();
  return;
}



void __thiscall FUN_1030d080(int *param_1,undefined4 param_2)

{
  (**(code **)(*(int *)param_1[0x65] + 0x304))(param_2);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_1030d0b0(int *param_1,undefined4 param_2)

{
  (**(code **)(*(int *)param_1[0x65] + 0x300))(param_2,0);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_1030d0e0(int param_1,undefined4 param_2)

{
  FUN_102e9480(param_2);
  *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) | 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030d100(void)

{
  if ((_DAT_105871b8 & 1) == 0) {
    _DAT_105871b8 = _DAT_105871b8 | 1;
    DAT_105871b4 = FUN_102dc8c0("MessageBox");
    return DAT_105871b4;
  }
  return DAT_105871b4;
}



void FUN_1030d130(void)

{
  FUN_102e28e0("MessageBox");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030d140(void)

{
  if ((_DAT_105871c4 & 1) == 0) {
    _DAT_105871c4 = _DAT_105871c4 | 1;
    DAT_105871c0 = FUN_102dc900("MessageBox");
    return DAT_105871c0;
  }
  return DAT_105871c0;
}



undefined4 * __thiscall FUN_1030d170(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::MessageBox::vftable;
  if (param_1[0x69] != 0) {
    FUN_102c8290();
  }
  if (param_1[0x6a] != 0) {
    FUN_102c8290();
  }
  FUN_102e7940();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1030d1c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("MessageBox");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 * __thiscall
FUN_1030d240(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102ea5c0(param_4,0,0);
  *param_1 = vgui::MessageBox::vftable;
  if (DAT_105871b0 == '\0') {
    DAT_105871b0 = '\x01';
    iVar1 = FUN_102dc8c0("MessageBox");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1030c940;
    uVar2 = FUN_102dc8c0("Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105871bc == '\0') {
    DAT_105871bc = '\x01';
    iVar1 = FUN_102e28e0("MessageBox");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1030c940;
    uVar2 = FUN_102e28e0("Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105871bd == '\0') {
    DAT_105871bd = '\x01';
    iVar1 = FUN_102dc900("MessageBox");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1030c940;
    uVar2 = FUN_102dc900("Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105871c8 == '\0') {
    DAT_105871c8 = '\x01';
    FUN_1030d1c0("ShutdownRequest",&LAB_1030c180,0,0,0,0,0,0,0,0);
  }
  FUN_102e85e0(param_2,1);
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,0,param_3);
  }
  param_1[0x67] = uVar2;
  FUN_1030c950();
  return param_1;
}



void __fastcall FUN_1030d3d0(undefined4 *param_1)

{
  *param_1 = vgui::ProgressBar::vftable;
  FUN_100012f0(param_1[0x3b]);
  FUN_102da780();
  return;
}



void __thiscall FUN_1030d3f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  *(undefined4 *)(param_1 + 0xe4) = param_3;
  return;
}



void __fastcall FUN_1030d410(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102d0100(local_8,local_c);
  iVar1 = *DAT_105831a8;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe0))(local_4);
  (**(code **)(iVar1 + 0x28))(*puVar2);
  (**(code **)(*DAT_105831a8 + 0x30))(0,0,unaff_EBX,unaff_ESI);
  return;
}



void __thiscall FUN_1030d470(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  switch(*(undefined4 *)(param_1 + 0xd4)) {
  case 0:
    *param_2 = *param_2 + *(int *)(param_1 + 0xe0);
    iVar2 = *param_3;
    iVar1 = *param_2;
    param_4 = param_4 - iVar2;
    param_5 = *(int *)(param_1 + 0xe4) + iVar1;
    param_3 = param_2;
    break;
  case 1:
    *param_2 = *param_2 - (*(int *)(param_1 + 0xe0) + *(int *)(param_1 + 0xe4));
    (**(code **)(*DAT_105831a8 + 0x30))
              (*param_2,*param_3,*(int *)(param_1 + 0xe4) + *param_2,param_4 - *param_3);
    return;
  case 2:
    *param_3 = *param_3 - (*(int *)(param_1 + 0xe0) + *(int *)(param_1 + 0xe4));
    (**(code **)(*DAT_105831a8 + 0x30))
              (*param_2,*param_3,param_5 - *param_2,*(int *)(param_1 + 0xe4) + *param_3);
    return;
  case 3:
    *param_3 = *param_3 + *(int *)(param_1 + 0xe0);
    iVar2 = *param_3;
    iVar1 = *param_2;
    param_4 = *(int *)(param_1 + 0xe4) + iVar2;
    param_5 = param_5 - iVar1;
    break;
  default:
    goto switchD_1030d485_default;
  }
  (**(code **)(*DAT_105831a8 + 0x30))(iVar1,iVar2,param_5,param_4);
  *param_3 = *param_3 + *(int *)(param_1 + 0xe4);
switchD_1030d485_default:
  return;
}



void __fastcall FUN_1030d590(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_102d0100(&local_c,&local_8);
  iVar3 = 0;
  local_10 = 0;
  local_14 = 0;
  switch(param_1[0x35]) {
  case 0:
    local_14 = param_1[0x3a];
    local_4 = local_c / (param_1[0x39] + param_1[0x38]);
    local_10 = 0;
    break;
  case 1:
    local_14 = param_1[0x3a];
    local_10 = local_c;
    local_4 = local_c / (param_1[0x39] + param_1[0x38]);
    break;
  case 2:
    local_10 = param_1[0x3a];
    local_14 = local_8;
    local_4 = local_8 / (param_1[0x39] + param_1[0x38]);
    break;
  case 3:
    local_10 = param_1[0x3a];
    local_4 = local_8 / (param_1[0x39] + param_1[0x38]);
    local_14 = 0;
    break;
  default:
    goto switchD_1030d5c1_default;
  }
  iVar3 = FUN_10323720();
switchD_1030d5c1_default:
  iVar1 = *DAT_105831a8;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(&local_4);
  (**(code **)(iVar1 + 0x28))(*puVar2);
  if (0 < iVar3) {
    do {
      FUN_1030d470((int)register0x00000010 + -0x18,(int)register0x00000010 + -0x1c,local_10,local_14
                  );
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



void __thiscall FUN_1030d6f0(int *param_1,float param_2)

{
  code *pcVar1;
  int iVar2;
  
  if (param_2 == (float)param_1[0x36]) {
    return;
  }
  iVar2 = 0;
  if ((0.0 <= param_2) && (iVar2 = 0x3f800000, param_2 <= 1.0)) {
    pcVar1 = *(code **)(*param_1 + 0x10);
    param_1[0x36] = (int)param_2;
    (*pcVar1)();
    return;
  }
  pcVar1 = *(code **)(*param_1 + 0x10);
  param_1[0x36] = iVar2;
  (*pcVar1)();
  return;
}



float10 __fastcall FUN_1030d750(int param_1)

{
  return (float10)*(float *)(param_1 + 0xd8);
}



void __thiscall FUN_1030d760(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStackY_b4 [128];
  
  piVar2 = param_2;
  FUN_102db850(param_2);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x148))(&param_2,"ProgressBar.FgColor",piVar2);
  (**(code **)(iVar1 + 0xdc))(*puVar3);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)
           (**(code **)(iVar1 + 0x148))(auStackY_b4 + 0xa8,"ProgressBar.BgColor",piVar2);
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  iVar1 = *param_1;
  uVar4 = (**(code **)(*piVar2 + 8))("ButtonDepressedBorder");
  (**(code **)(iVar1 + 0xfc))(uVar4);
  return;
}



void __thiscall FUN_1030d7e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  return;
}



void __thiscall FUN_1030d7f0(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  float10 fVar4;
  
  fVar4 = (float10)FUN_102c7c20("progress",0);
  *(float *)(param_1 + 0xd8) = (float)fVar4;
  pcVar2 = (char *)FUN_102c87e0("variable",&DAT_10372001);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = (char *)FUN_10001310(pcVar3 + (1 - (int)(pcVar2 + 1)));
    *(char **)(param_1 + 0xec) = pcVar3;
    do {
      cVar1 = *pcVar2;
      *pcVar3 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  FUN_102dbec0(param_2);
  return;
}



void __thiscall FUN_1030d870(int param_1,undefined4 param_2)

{
  FUN_102d5580(param_2);
  FUN_102c8010("progress",*(undefined4 *)(param_1 + 0xd8));
  if (*(int *)(param_1 + 0xec) != 0) {
    FUN_102c7ea0("variable",*(int *)(param_1 + 0xec));
  }
  return;
}



undefined * FUN_1030d8b0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102d1840();
  __snprintf(&DAT_10587200,0x400,"%s, string progress, string variable",uVar1);
  return &DAT_10587200;
}



void __fastcall FUN_1030d8e0(int *param_1)

{
  float fVar1;
  int iVar2;
  
  if (param_1[0x3b] != 0) {
    iVar2 = FUN_102c7ae0(param_1[0x3b],0xffffffff);
    fVar1 = (float)iVar2;
    if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
      (**(code **)(*param_1 + 0x300))(fVar1 * 0.01);
      return;
    }
  }
  return;
}



void __fastcall FUN_1030d930(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102d0100(local_8,local_c);
  iVar1 = *DAT_105831a8;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(local_4);
  (**(code **)(iVar1 + 0x28))(*puVar2);
  switch(param_1[0x35]) {
  case 0:
    iVar1 = *DAT_105831a8;
    uVar3 = FUN_10323720(unaff_ESI);
    (**(code **)(iVar1 + 0x30))(0,0,uVar3);
    return;
  case 1:
    iVar1 = *DAT_105831a8;
    uVar3 = FUN_10323720(0,unaff_EBX,unaff_ESI);
    (**(code **)(iVar1 + 0x30))(uVar3);
    return;
  case 2:
    iVar1 = *DAT_105831a8;
    uVar3 = FUN_10323720(unaff_EBX,unaff_ESI);
    (**(code **)(iVar1 + 0x30))(0,uVar3);
    return;
  case 3:
    iVar1 = *DAT_105831a8;
    uVar3 = FUN_10323720();
    (**(code **)(iVar1 + 0x30))(0,0,unaff_EBX,uVar3);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030da70(void)

{
  if ((_DAT_10587608 & 1) == 0) {
    _DAT_10587608 = _DAT_10587608 | 1;
    DAT_10587604 = FUN_102dc8c0("ProgressBar");
    return DAT_10587604;
  }
  return DAT_10587604;
}



void FUN_1030daa0(void)

{
  FUN_102e28e0("ProgressBar");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030dab0(void)

{
  if ((_DAT_10587614 & 1) == 0) {
    _DAT_10587614 = _DAT_10587614 | 1;
    DAT_10587610 = FUN_102dc900("ProgressBar");
    return DAT_10587610;
  }
  return DAT_10587610;
}



void FUN_1030dae0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("ProgressBar");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_1030db60(undefined4 param_1)

{
  if (DAT_1058761b == '\0') {
    DAT_1058761b = '\x01';
    FUN_1030dae0("SetProgress",&LAB_102f5b20,0,0,0,1,3,"progress",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1030dbb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::ProgressBar::vftable;
  if (DAT_10587600 == '\0') {
    DAT_10587600 = '\x01';
    iVar1 = FUN_102dc8c0("ProgressBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1030d3b0;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1058760c == '\0') {
    DAT_1058760c = '\x01';
    iVar1 = FUN_102e28e0("ProgressBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1030d3b0;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1058760d == '\0') {
    DAT_1058760d = '\x01';
    iVar1 = FUN_102dc900("ProgressBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1030d3b0;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1030db60();
  if (DAT_1058761c == '\0') {
    DAT_1058761c = '\x01';
    FUN_1030dae0("DialogVariables",&LAB_1030da60,0,0,0,1,6,0,0,0);
  }
  param_1[0x36] = 0;
  param_1[0x3b] = 0;
  param_1[0x35] = 0;
  param_1[0x38] = 4;
  param_1[0x39] = 8;
  param_1[0x3a] = 4;
  return param_1;
}



undefined4 * __thiscall FUN_1030dcf0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1030dbb0(param_2,param_3);
  *param_1 = vgui::ContinuousProgressBar::vftable;
  if (DAT_10587618 == '\0') {
    DAT_10587618 = '\x01';
    iVar1 = FUN_102dc8c0("ContinuousProgressBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1030d3c0;
    uVar2 = FUN_102dc8c0("ProgressBar");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587619 == '\0') {
    DAT_10587619 = '\x01';
    iVar1 = FUN_102e28e0("ContinuousProgressBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1030d3c0;
    uVar2 = FUN_102e28e0("ProgressBar");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1058761a == '\0') {
    DAT_1058761a = '\x01';
    iVar1 = FUN_102dc900("ContinuousProgressBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1030d3c0;
    uVar2 = FUN_102dc900("ProgressBar");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030ddb0(void)

{
  if ((_DAT_10587624 & 1) == 0) {
    _DAT_10587624 = _DAT_10587624 | 1;
    DAT_10587620 = FUN_102dc8c0("ContinuousProgressBar");
    return DAT_10587620;
  }
  return DAT_10587620;
}



void FUN_1030dde0(void)

{
  FUN_102e28e0("ContinuousProgressBar");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030ddf0(void)

{
  if ((_DAT_1058762c & 1) == 0) {
    _DAT_1058762c = _DAT_1058762c | 1;
    DAT_10587628 = FUN_102dc900("ContinuousProgressBar");
    return DAT_10587628;
  }
  return DAT_10587628;
}



undefined4 * __thiscall FUN_1030de20(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::ProgressBar::vftable;
  FUN_100012f0(param_1[0x3b]);
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1030deb0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = vgui::CircularProgressBar::vftable;
  param_1 = param_1 + 0x42;
  iVar1 = 2;
  do {
    FUN_100012f0(param_1[-2]);
    *param_1 = 0;
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_1030d3d0();
  return;
}



void __thiscall FUN_1030def0(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 auStackY_c0 [128];
  
  uVar3 = param_2;
  FUN_1030d760(param_2);
  iVar7 = *param_1;
  puVar4 = (undefined4 *)(**(code **)(iVar7 + 0x148))(&param_2,"CircularProgressBar.FgColor",uVar3);
  (**(code **)(iVar7 + 0xdc))(*puVar4);
  iVar7 = *param_1;
  puVar4 = (undefined4 *)
           (**(code **)(iVar7 + 0x148))(auStackY_c0 + 0xb4,"CircularProgressBar.BgColor",uVar3);
  (**(code **)(iVar7 + 0xd8))(*puVar4);
  (**(code **)(*param_1 + 0xfc))(0);
  param_1 = param_1 + 0x3e;
  iVar7 = 2;
  do {
    pcVar5 = (char *)param_1[2];
    if (pcVar5 != (char *)0x0) {
      pcVar1 = pcVar5 + 1;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      if (pcVar5 != pcVar1) {
        if (*param_1 == -1) {
          iVar6 = (**(code **)(*DAT_105831a8 + 0x90))(0);
          *param_1 = iVar6;
        }
        (**(code **)(*DAT_105831a8 + 0x78))(*param_1,param_1[2],1,0);
      }
    }
    param_1 = param_1 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}



void __thiscall FUN_1030dfc0(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar2 = "vgui/";
  do {
    pcVar4 = pcVar2;
    pcVar2 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  pcVar4 = pcVar4 + (int)(pcVar3 + (-0x10470c0f - (int)(param_2 + 1)));
  if ((param_1[param_3 + 0x40] != 0) && (param_1[param_3 + 0x42] < (int)pcVar4)) {
    FUN_100012f0(param_1[param_3 + 0x40]);
    param_1[param_3 + 0x40] = 0;
    param_1[param_3 + 0x42] = 0;
  }
  if (param_1[param_3 + 0x40] == 0) {
    iVar5 = FUN_10001310(pcVar4);
    param_1[param_3 + 0x40] = iVar5;
    param_1[param_3 + 0x42] = (int)pcVar4;
  }
  FUN_102c5470(param_1[param_3 + 0x40],pcVar4,&DAT_103af4e0,&DAT_10470c10,param_2);
  (**(code **)(*param_1 + 0xf4))(0,1);
  return;
}



void __fastcall FUN_1030e090(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 auStack_a [2];
  undefined1 auStack_8 [8];
  
  iVar1 = param_1[0x3f];
  if (iVar1 == -1) {
    iVar1 = param_1[0x3e];
  }
  (**(code **)(*DAT_105831a8 + 0x80))(iVar1);
  iVar1 = *DAT_105831a8;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe0))(auStack_8);
  (**(code **)(iVar1 + 0x28))(*puVar2);
  FUN_102d0100(auStack_a + -10,auStack_a + -0xe);
  (**(code **)(*DAT_105831a8 + 0x88))(0,0,unaff_ESI,unaff_EDI);
  return;
}



void __thiscall FUN_1030e120(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float unaff_ESI;
  int *piVar7;
  float unaff_EDI;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float unaff_retaddr;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (*(int *)(param_1 + 0xf8) != -1) {
    FUN_102d0100(&local_38,&local_34);
    fVar5 = local_34;
    fVar4 = local_38;
    fVar2 = (float)(int)local_38;
    fVar3 = (float)(int)local_34;
    (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 0xf8));
    (**(code **)(*DAT_105831a8 + 0x28))(unaff_retaddr);
    fVar9 = (float10)unaff_retaddr * (float10)6.283185307179586;
    uVar8 = 0;
    piVar7 = &DAT_104dbc74;
    fVar1 = (float)fVar9;
    if (param_2 == '\0') {
      do {
        fVar15 = (float10)0.7853981633974483;
        if (fVar9 < (float10)(float)piVar7[-5] + fVar15) {
          fVar10 = (float10)(int)fVar4;
          fVar11 = (float10)(int)fVar5;
          fVar12 = (float10)0.5;
          fStack_30 = (float)fVar12;
          fStack_2c = (float)fVar12;
          fVar9 = ((float10)(float)piVar7[-5] + fVar15) - fVar9;
          if (fVar15 <= fVar9) {
            fVar9 = ((float10)(float)piVar7[-4] - fVar12) * (float10)unaff_EDI + fVar10;
            fVar15 = ((float10)(float)piVar7[-3] - fVar12) * (float10)unaff_ESI + fVar11;
            fStack_20 = (float)piVar7[-4];
            fStack_1c = (float)piVar7[-3];
          }
          else {
            fVar9 = fVar15 - fVar9;
            uVar6 = uVar8 & 0x80000001;
            if ((int)uVar6 < 0) {
              uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
            }
            if (uVar6 == 1) {
              fVar9 = fVar15 - fVar9;
            }
            fVar9 = (float10)fptan(fVar9);
            if (uVar6 == 1) {
              fVar13 = (fVar10 - fVar9 * fVar11) * (float10)*piVar7;
              fVar14 = (fVar11 - fVar9 * fVar10) * (float10)piVar7[1];
            }
            else {
              fVar13 = (float10)*piVar7 * fVar9 * fVar11;
              fVar14 = (float10)piVar7[1] * fVar9 * fVar10;
            }
            fVar9 = (float10)(float)piVar7[-4] * (float10)unaff_EDI + fVar13;
            fVar15 = (float10)(float)piVar7[-3] * (float10)unaff_ESI + fVar14;
            fStack_20 = (float)((fVar13 / fVar10) * fVar12 + (float10)(float)piVar7[-4]);
            fStack_1c = (float)((fVar14 / fVar11) * fVar12 + (float10)(float)piVar7[-3]);
          }
          fStack_24 = (float)fVar15;
          fStack_28 = (float)fVar9;
          fStack_18 = (float)(((float10)(float)piVar7[-2] - fVar12) * (float10)unaff_EDI + fVar10);
          fStack_14 = (float)(((float10)(float)piVar7[-1] - fVar12) * (float10)unaff_ESI + fVar11);
          fStack_10 = (float)piVar7[-2];
          fStack_c = (float)piVar7[-1];
          local_38 = fVar2;
          local_34 = fVar3;
          (**(code **)(*DAT_105831a8 + 0x18c))(3,&local_38);
          fVar9 = (float10)fVar1;
        }
        piVar7 = piVar7 + 7;
        uVar8 = uVar8 + 1;
      } while ((int)piVar7 < 0x104dbd54);
      return;
    }
    do {
      if ((float10)(float)piVar7[-5] < fVar9) {
        fVar15 = (float10)(int)fVar4;
        fVar10 = (float10)(int)fVar5;
        fVar11 = (float10)0.5;
        fStack_30 = (float)fVar11;
        fStack_2c = (float)fVar11;
        fVar9 = fVar9 - (float10)(float)piVar7[-5];
        if ((float10)0.7853981633974483 <= fVar9) {
          fVar9 = ((float10)(float)piVar7[-2] - fVar11) * (float10)unaff_EDI + fVar15;
          fVar12 = ((float10)(float)piVar7[-1] - fVar11) * (float10)unaff_ESI + fVar10;
          fStack_10 = (float)piVar7[-2];
          fStack_c = (float)piVar7[-1];
        }
        else {
          uVar6 = uVar8 & 0x80000001;
          if ((int)uVar6 < 0) {
            uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
          }
          if (uVar6 == 1) {
            fVar9 = (float10)0.7853981633974483 - fVar9;
          }
          fVar9 = (float10)fptan(fVar9);
          if (uVar6 == 1) {
            fVar13 = (fVar15 - fVar9 * fVar10) * (float10)*piVar7;
            fVar14 = (fVar10 - fVar9 * fVar15) * (float10)piVar7[1];
          }
          else {
            fVar13 = (float10)*piVar7 * fVar9 * fVar10;
            fVar14 = (float10)piVar7[1] * fVar9 * fVar15;
          }
          fVar9 = (float10)(float)piVar7[-4] * (float10)unaff_EDI + fVar13;
          fVar12 = (float10)(float)piVar7[-3] * (float10)unaff_ESI + fVar14;
          fStack_10 = (float)((fVar13 / fVar15) * fVar11 + (float10)(float)piVar7[-4]);
          fStack_c = (float)((fVar14 / fVar10) * fVar11 + (float10)(float)piVar7[-3]);
        }
        fStack_14 = (float)fVar12;
        fStack_18 = (float)fVar9;
        fStack_28 = (float)(((float10)(float)piVar7[-4] - fVar11) * (float10)unaff_EDI + fVar15);
        fStack_24 = (float)(fVar10 + (float10)unaff_ESI * ((float10)(float)piVar7[-3] - fVar11));
        fStack_20 = (float)piVar7[-4];
        fStack_1c = (float)piVar7[-3];
        local_38 = fVar2;
        local_34 = fVar3;
        (**(code **)(*DAT_105831a8 + 0x18c))(3,&local_38);
        fVar9 = (float10)fVar1;
      }
      piVar7 = piVar7 + 7;
      uVar8 = uVar8 + 1;
    } while ((int)piVar7 < 0x104dbd54);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030e490(void)

{
  if ((_DAT_10587654 & 1) == 0) {
    _DAT_10587654 = _DAT_10587654 | 1;
    DAT_10587650 = FUN_102dc8c0("CircularProgressBar");
    return DAT_10587650;
  }
  return DAT_10587650;
}



void FUN_1030e4c0(void)

{
  FUN_102e28e0("CircularProgressBar");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030e4d0(void)

{
  if ((_DAT_10587660 & 1) == 0) {
    _DAT_10587660 = _DAT_10587660 | 1;
    DAT_1058765c = FUN_102dc900("CircularProgressBar");
    return DAT_1058765c;
  }
  return DAT_1058765c;
}



undefined4 * __thiscall FUN_1030e500(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  FUN_1030dbb0(param_2,param_3);
  *param_1 = vgui::CircularProgressBar::vftable;
  if (DAT_1058764c == '\0') {
    DAT_1058764c = '\x01';
    iVar1 = FUN_102dc8c0("CircularProgressBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1030dea0;
    uVar2 = FUN_102dc8c0("ProgressBar");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587658 == '\0') {
    DAT_10587658 = '\x01';
    iVar1 = FUN_102e28e0("CircularProgressBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1030dea0;
    uVar2 = FUN_102e28e0("ProgressBar");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10587659 == '\0') {
    DAT_10587659 = '\x01';
    iVar1 = FUN_102dc900("CircularProgressBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1030dea0;
    uVar2 = FUN_102dc900("ProgressBar");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x3d] = 1;
  puVar3 = param_1 + 0x40;
  iVar1 = 2;
  do {
    puVar3[-2] = 0xffffffff;
    *puVar3 = 0;
    puVar3[2] = 0;
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return param_1;
}



undefined4 __thiscall FUN_1030e5f0(undefined4 param_1,byte param_2)

{
  FUN_1030deb0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1030e610(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0x100);
  iVar3 = 2;
  do {
    FUN_100012f0(*puVar2);
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcVar1 = (char *)FUN_102c87e0("fg_image",&DAT_10372001);
  if (*pcVar1 != '\0') {
    FUN_1030dfc0(pcVar1,0);
  }
  pcVar1 = (char *)FUN_102c87e0("bg_image",&DAT_10372001);
  if (*pcVar1 != '\0') {
    FUN_1030dfc0(pcVar1,1);
  }
  FUN_1030d7f0(param_2);
  return;
}



void __fastcall FUN_1030e6a0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_ESI;
  undefined1 local_4 [4];
  
  FUN_1030d750();
  iVar1 = param_1[0x3d];
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(local_4);
  FUN_1030e120(*puVar2,unaff_ESI,iVar1 == 0);
  return;
}



void __fastcall FUN_1030e720(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined1 auStack_2 [2];
  
  (**(code **)(*param_1 + 0x40))(param_1[0xb]);
  cVar2 = (**(code **)(*(int *)param_1[6] + 0xcc))();
  if (cVar2 == '\0') {
    iVar1 = *param_1;
    puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[6] + 0xe0))(auStack_2 + -6);
    (**(code **)(iVar1 + 0x48))(*puVar3);
  }
  else {
    (**(code **)(*param_1 + 0x48))(param_1[10]);
  }
  (**(code **)(*param_1 + 0x58))(0,1,0x6e);
  (**(code **)(*param_1 + 0x48))(param_1[7]);
  (**(code **)(*param_1 + 0x58))(0,1,0x6a);
  (**(code **)(*param_1 + 0x48))(param_1[8]);
  (**(code **)(*param_1 + 0x58))(0,1,0x6b);
  cVar2 = (**(code **)(*(int *)param_1[6] + 0x3a8))();
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x48))(param_1[9]);
    (**(code **)(*param_1 + 0x58))(0,1,0x68);
  }
  return;
}



void __thiscall FUN_1030e7f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uStack_28;
  int **ppiStack_24;
  char *pcStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int *piStack_4;
  
  uStack_14 = param_2;
  uStack_18 = 0x1030e800;
  piStack_4 = param_1;
  FUN_102fb440();
  iVar1 = *(int *)param_1[0x5e];
  uStack_14 = 0x1030e811;
  uStack_14 = (**(code **)(*param_1 + 0x54))();
  uStack_18 = param_2;
  uStack_1c = 0x1030e81e;
  (**(code **)(iVar1 + 0x68))();
  iVar1 = *param_1;
  uStack_1c = param_2;
  pcStack_20 = "RadioButton.TextColor";
  ppiStack_24 = &piStack_4;
  uStack_28 = 0x1030e835;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x148))();
  uStack_28 = *puVar2;
  (**(code **)(iVar1 + 0xdc))();
  iVar1 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x148))(&uStack_14,"ControlText",param_2);
  piVar3 = (int *)(**(code **)(iVar1 + 0x144))
                            (&uStack_28,"RadioButton.SelectedTextColor",*puVar2,param_2);
  param_1[0x60] = *piVar3;
  (**(code **)(*param_1 + 0x314))(3);
  (**(code **)(*param_1 + 0x348))(0,param_1[0x5e],0);
  (**(code **)(*param_1 + 0x108))(0);
  return;
}



undefined4 FUN_1030e8c0(void)

{
  return 0;
}



undefined4 __fastcall FUN_1030e8d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x184);
}



void __thiscall FUN_1030e8e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x184) = param_2;
  return;
}



undefined4 __fastcall FUN_1030e8f0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x17c);
}



void __thiscall FUN_1030e900(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_EBX;
  int iVar6;
  int unaff_ESI;
  
  if (param_2 == '\x01') {
    cVar1 = (**(code **)(*param_1 + 0xcc))();
    if (cVar1 == '\0') {
      return;
    }
    (**(code **)(*param_1 + 0xf8))(param_1[0x5f]);
    iVar2 = FUN_102c7000(0x20);
    iVar6 = 0;
    if (iVar2 == 0) {
      unaff_ESI = 0;
    }
    else {
      unaff_ESI = FUN_102c7020("RadioButtonChecked");
    }
    FUN_102c8030("panel",param_1);
    FUN_102c7fa0("tabposition",param_1[0x5f]);
    iVar2 = (**(code **)(*param_1 + 0x94))();
    if ((iVar2 != 0) && (iVar3 = (**(code **)(*DAT_105831ac + 0x44))(iVar2), 0 < iVar3)) {
      do {
        iVar3 = (**(code **)(*DAT_105831ac + 0x48))(iVar2,iVar6);
        iVar4 = (**(code **)*param_1)();
        if (iVar3 != iVar4) {
          iVar2 = *DAT_105831b0;
          uVar5 = (**(code **)*param_1)(0);
          uVar5 = FUN_102c8050(uVar5);
          iVar6 = unaff_EBX;
          (**(code **)(iVar2 + 0x50))(iVar3,uVar5);
          iVar2 = unaff_ESI;
        }
        iVar6 = iVar6 + 1;
        unaff_EBX = iVar6;
        iVar3 = (**(code **)(*DAT_105831ac + 0x44))(iVar2);
      } while (iVar6 < iVar3);
    }
    (**(code **)(*param_1 + 0x30))(0);
    (**(code **)(*param_1 + 0xb4))(unaff_ESI);
  }
  else {
    iVar6 = (**(code **)(*param_1 + 0x44))();
    if (iVar6 != 0) {
      iVar6 = (**(code **)(*param_1 + 0x44))();
      param_1[0x5f] = iVar6;
    }
    (**(code **)(*param_1 + 0xf8))(0);
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  (**(code **)(*param_1 + 0x10))();
  FUN_102f9670(unaff_ESI);
  return;
}



void __fastcall FUN_1030ea90(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piStack_4;
  
  piStack_4 = param_1;
  cVar2 = (**(code **)(*param_1 + 0x3a8))();
  if (cVar2 == '\0') {
    iVar1 = *param_1;
    puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x3f4))(&piStack_4);
    (**(code **)(iVar1 + 0xdc))(*puVar3);
    FUN_102f9940();
    return;
  }
  (**(code **)(*param_1 + 0xdc))(param_1[0x60]);
  FUN_102f9940();
  return;
}



void __thiscall FUN_1030eaf0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_102f9290(param_2);
  (**(code **)(*param_1 + 0x32c))(0);
  iVar1 = FUN_102c7ae0("SubTabPosition",0);
  param_1[0x61] = iVar1;
  iVar1 = FUN_102c7ae0("TabPosition",0);
  param_1[0x5f] = iVar1;
  (**(code **)(*param_1 + 0x348))(0,param_1[0x5e],0);
  return;
}



void __thiscall FUN_1030eb50(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_102fa030(param_2);
  FUN_102c7fa0("SubTabPosition",param_1[0x61]);
  uVar1 = (**(code **)(*param_1 + 0x428))();
  FUN_102c7fa0("TabPosition",uVar1);
  return;
}



undefined * FUN_1030eb90(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102f9330();
  FUN_102c5470(&DAT_10587680,0x400,"%s, int SubTabPosition",uVar1);
  return &DAT_10587680;
}



void __thiscall FUN_1030ebc0(int *param_1,int param_2)

{
  if (param_2 == param_1[0x5f]) {
                    // WARNING: Could not recover jumptable at 0x1030ebdc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x3a4))();
    return;
  }
  return;
}



void __fastcall thunk_FUN_102f98c0(int *param_1)

{
  char cVar1;
  int iStack_8;
  int iStack_4;
  
  if ((char)param_1[0x58] != '\0') {
    FUN_102e4ae0();
    cVar1 = (**(code **)(*param_1 + 0xf0))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0xcc))();
      if ((cVar1 != '\0') && ((*(byte *)((int)param_1 + 0x125) & 1) != 0)) {
        FUN_102d0100(&iStack_4,&iStack_8);
        (**(code **)(*param_1 + 0x414))(3,3,iStack_4 + -4,iStack_8 + -2);
      }
    }
  }
  return;
}



void __fastcall FUN_1030ec00(int *param_1)

{
  (**(code **)(*param_1 + 0x3a4))(1);
  return;
}



int * __thiscall FUN_1030ec10(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int iStack_8;
  int local_4;
  
  piVar4 = (int *)0x0;
  local_4 = 0;
  iVar1 = (**(code **)(*param_1 + 0x90))();
  if (iVar1 != 0) {
    iStack_8 = 0;
    iVar1 = FUN_102d0f30();
    if (0 < iVar1) {
      do {
        uVar8 = 0;
        pTVar7 = &vgui::RadioButton::RTTI_Type_Descriptor;
        pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar2 = FUN_102d0f50(iStack_8);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
        if ((piVar3 == (int *)0x0) ||
           (iVar1 = (**(code **)(*piVar3 + 0x428))(), iVar1 != param_1[0x5f])) goto LAB_1030ecf1;
        iVar1 = (**(code **)(*piVar3 + 0x420))();
        if (iVar1 == param_1[0x61] + param_2) {
          piVar4 = piVar3;
          break;
        }
        iVar1 = (**(code **)(*piVar3 + 0x420))();
        if ((iVar1 == 0) && (param_2 == 1)) {
LAB_1030ecef:
          piVar4 = piVar3;
        }
        else {
          iVar1 = (**(code **)(*piVar3 + 0x420))();
          if ((local_4 < iVar1) && (param_2 == -1)) {
            local_4 = (**(code **)(*piVar3 + 0x420))();
            piVar4 = piVar3;
          }
          else if (piVar4 == (int *)0x0) goto LAB_1030ecef;
        }
LAB_1030ecf1:
        iStack_8 = iStack_8 + 1;
        iVar1 = FUN_102d0f30();
      } while (iStack_8 < iVar1);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x30))(0);
      }
    }
    (**(code **)(*param_1 + 0xf4))(0,0);
    (**(code **)(*param_1 + 0x10))();
  }
  return piVar4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030ed50(void)

{
  if ((_DAT_10587a88 & 1) == 0) {
    _DAT_10587a88 = _DAT_10587a88 | 1;
    DAT_10587a84 = FUN_102dc8c0("RadioButton");
    return DAT_10587a84;
  }
  return DAT_10587a84;
}



void FUN_1030ed80(void)

{
  FUN_102e28e0("RadioButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030ed90(void)

{
  if ((_DAT_10587a94 & 1) == 0) {
    _DAT_10587a94 = _DAT_10587a94 | 1;
    DAT_10587a90 = FUN_102dc900("RadioButton");
    return DAT_10587a90;
  }
  return DAT_10587a90;
}



void __thiscall FUN_1030edc0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 *puStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar1 = param_2;
  uStack_14 = param_2;
  uStack_18 = 0x969696;
  pcStack_1c = "CheckButton.BgColor";
  puStack_20 = &param_2;
  piStack_24 = (int *)0x1030edfa;
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x18) + 0x144))();
  piStack_24 = piVar1;
  *(undefined4 *)(param_1 + 0x28) = *puVar2;
  uStack_28 = 0x141414;
  pcStack_2c = "CheckButton.Border1";
  puVar2 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x144))((int)register0x00000010 + -0xc);
  *(undefined4 *)(param_1 + 0x1c) = *puVar2;
  pcStack_1c = (char *)0x5a5a5a;
  uVar3 = 0x5a5a5a;
  puVar2 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x144))
                     (&pcStack_1c,"CheckButton.Border2",0x5a5a5a,piVar1);
  *(undefined4 *)(param_1 + 0x20) = *puVar2;
  pcStack_2c = (char *)0x141414;
  puVar2 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x18) + 0x144))
                     (&pcStack_2c,"CheckButton.Check",0x141414,piVar1);
  *(undefined4 *)(param_1 + 0x24) = *puVar2;
  uVar3 = (**(code **)(*piVar1 + 0xc))("Marlett",uVar3);
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  return;
}



undefined4 * __thiscall FUN_1030eec0(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::RadioButton::vftable;
  if ((int *)param_1[0x5e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5e] + 0x18))(1);
  }
  FUN_102f8df0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1030ef00(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  switch(param_2) {
  case 0x40:
  case 0x41:
    cVar1 = (**(code **)(*param_1 + 0x3a8))();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x3a4))(1);
      return;
    }
  default:
    FUN_102d0ac0(param_2);
    break;
  case 0x58:
  case 0x59:
    piVar2 = (int *)FUN_1030ec10(0xffffffff);
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x1030ef7f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 0x3a4))();
      return;
    }
    break;
  case 0x5a:
  case 0x5b:
    piVar2 = (int *)FUN_1030ec10(1);
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x1030ef5e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 0x3a4))();
      return;
    }
  }
  return;
}



void FUN_1030efc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("RadioButton");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_1030f040(undefined4 param_1)

{
  if (DAT_10587a98 == '\0') {
    DAT_10587a98 = '\x01';
    FUN_1030efc0("RadioButtonChecked",&LAB_1031f3b0,0,0,0,1,2,"tabposition",0,0);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1030f090(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  FUN_102fb4a0(param_2,param_3,param_4);
  *param_1 = vgui::RadioButton::vftable;
  if (DAT_10587a80 == '\0') {
    DAT_10587a80 = '\x01';
    iVar1 = FUN_102dc8c0("RadioButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1030e710;
    uVar2 = FUN_102dc8c0("ToggleButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587a8c == '\0') {
    DAT_10587a8c = '\x01';
    iVar1 = FUN_102e28e0("RadioButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1030e710;
    uVar2 = FUN_102e28e0("ToggleButton");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10587a8d == '\0') {
    DAT_10587a8d = '\x01';
    iVar1 = FUN_102dc900("RadioButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1030e710;
    uVar2 = FUN_102dc900("ToggleButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1030f040();
  param_1[0x60] = 0;
  FUN_102e3f20(3);
  puVar3 = (undefined4 *)FUN_10001310(0x30);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_102fb9c0();
    *puVar3 = RadioImage::vftable;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[6] = param_1;
    puVar3[0xb] = 0;
    FUN_102fb6a0(0x14,0xd);
  }
  param_1[0x5e] = puVar3;
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  FUN_102e4eb0(1);
  FUN_102e4e20(0,param_1[0x5e],0);
  FUN_102aaf40(1);
  return param_1;
}



void __thiscall FUN_1030f220(int *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  FUN_100012f0(param_1[0x3b]);
  param_1[0x3b] = 0;
  if (*param_2 != '\0') {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_100012f0(0);
    iVar3 = FUN_10001310(pcVar2 + (6 - (int)(param_2 + 1)));
    param_1[0x3b] = iVar3;
    FUN_102c5470(iVar3,pcVar2 + (6 - (int)(param_2 + 1)),"vgui/%s",param_2);
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



void __fastcall FUN_1030f2a0(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iStack_7c;
  int iStack_74;
  float local_68 [2];
  float local_60 [2];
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
  float fStack_18;
  
  FUN_102d0100(local_60,local_68);
  iVar10 = *DAT_105831a8;
  uVar3 = FUN_102d04e0();
  (**(code **)(iVar10 + 0x2c))(0xff,0xff,0xff,uVar3);
  (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 0xe0));
  iVar10 = 0;
  fVar8 = 0.0;
  iVar6 = 0;
  do {
    iVar9 = 0;
    if ((iVar6 == 0) || (iVar6 == 2)) {
      fVar7 = *(float *)(param_1 + 0xe8);
      uVar4 = *(uint *)(param_1 + 0xd8);
    }
    else {
      fVar7 = 1.0 - (*(float *)(param_1 + 0xe8) + *(float *)(param_1 + 0xe8));
      if (fVar7 <= 0.0) {
        fVar7 = 0.0;
      }
      uVar4 = iStack_7c + *(int *)(param_1 + 0xd8) * -2;
      uVar4 = ((int)uVar4 < 0) - 1 & uVar4;
    }
    fVar2 = (float)iVar10;
    iVar10 = 0;
    fStack_4c = 0.0;
    local_60[0] = fVar2 + (float)(int)uVar4;
    while( true ) {
      if ((iVar10 == 0) || (iVar10 == 2)) {
        fVar1 = *(float *)(param_1 + 0xe4);
        uVar5 = *(uint *)(param_1 + 0xdc);
      }
      else {
        fVar1 = 1.0 - (*(float *)(param_1 + 0xe4) + *(float *)(param_1 + 0xe4));
        if (fVar1 <= 0.0) {
          fVar1 = 0.0;
        }
        uVar5 = iStack_74 + *(int *)(param_1 + 0xdc) * -2;
        uVar5 = ((int)uVar5 < 0) - 1 & uVar5;
      }
      fVar1 = fVar1 + fStack_4c;
      local_68[0] = fVar7 + fVar8;
      fStack_54 = (float)iVar9;
      fStack_44 = fStack_54 + (float)(int)uVar5;
      fStack_20 = local_60[0];
      fStack_58 = local_68[0];
      fStack_50 = fVar2;
      fStack_48 = fVar8;
      fStack_40 = fVar2;
      fStack_3c = fVar1;
      fStack_38 = fVar8;
      fStack_34 = fStack_44;
      fStack_30 = fVar2 + (float)(int)uVar4;
      fStack_2c = fVar1;
      fStack_28 = local_68[0];
      fStack_24 = fStack_54;
      fStack_1c = fStack_4c;
      fStack_18 = local_68[0];
      (**(code **)(*DAT_105831a8 + 0x18c))(4,&fStack_54);
      iVar9 = FUN_10323720();
      iVar10 = iVar10 + 1;
      if (2 < iVar10) break;
      fStack_4c = fVar1;
    }
    iVar10 = FUN_10323720();
    fVar8 = fVar7 + fVar8;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  (**(code **)(*DAT_105831a8 + 0x80))(0);
  return;
}



void __thiscall FUN_1030f510(int param_1,undefined4 param_2)

{
  FUN_102d5580(param_2);
  FUN_102c7fa0("src_corner_height",*(undefined4 *)(param_1 + 0xd0));
  FUN_102c7fa0("src_corner_width",*(undefined4 *)(param_1 + 0xd4));
  FUN_102c7fa0("draw_corner_height",*(undefined4 *)(param_1 + 0xd8));
  FUN_102c7fa0("draw_corner_width",*(undefined4 *)(param_1 + 0xdc));
  if (*(int *)(param_1 + 0xec) != 0) {
    FUN_102c7ea0("image",*(int *)(param_1 + 0xec));
  }
  return;
}



void __thiscall FUN_1030f590(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102dbec0(param_2);
  iVar2 = FUN_102c7ae0("src_corner_height",0);
  param_1[0x34] = iVar2;
  iVar2 = FUN_102c7ae0("src_corner_width",0);
  param_1[0x35] = iVar2;
  iVar2 = FUN_102c7ae0("draw_corner_height",0);
  param_1[0x36] = iVar2;
  iVar2 = FUN_102c7ae0("draw_corner_width",0);
  param_1[0x37] = iVar2;
  cVar1 = (**(code **)(*param_1 + 0x54))();
  if (cVar1 != '\0') {
    iVar2 = *DAT_105831b8;
    uVar3 = (**(code **)(*param_1 + 0x50))(param_1[0x36]);
    iVar2 = (**(code **)(iVar2 + 0x34))(uVar3);
    param_1[0x36] = iVar2;
    iVar2 = *DAT_105831b8;
    uVar3 = (**(code **)(*param_1 + 0x50))(param_1[0x37]);
    iVar2 = (**(code **)(iVar2 + 0x34))(uVar3);
    param_1[0x37] = iVar2;
  }
  uVar3 = FUN_102c87e0("image",&DAT_10372001);
  (**(code **)(*param_1 + 0x300))(uVar3);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_1030f680(int param_1)

{
  float fVar1;
  float fVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0xec) != 0) {
    (**(code **)(*DAT_105831a8 + 0x78))
              (*(undefined4 *)(param_1 + 0xe0),*(int *)(param_1 + 0xec),1,0);
  }
  puVar4 = local_4;
  puVar3 = local_8;
  (**(code **)(*DAT_105831a8 + 0x84))(*(undefined4 *)(param_1 + 0xe0));
  fVar2 = 0.0;
  fVar1 = fVar2;
  if (0 < (int)puVar3) {
    fVar1 = (float)*(int *)(param_1 + 0xd4) / (float)(int)puVar3;
  }
  *(float *)(param_1 + 0xe4) = fVar1;
  if (0 < (int)puVar4) {
    fVar2 = (float)*(int *)(param_1 + 0xd0) / (float)(int)puVar4;
  }
  *(float *)(param_1 + 0xe8) = fVar2;
  return;
}



undefined * FUN_1030f710(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102d1840();
  __snprintf(&DAT_10587ab8,0x400,
             "%s string image, int src_corner_height, int src_corner_width, int draw_corner_height, int draw_corner_width"
             ,uVar1);
  return &DAT_10587ab8;
}



undefined4 * __thiscall FUN_1030f740(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::ScalableImagePanel::vftable;
  if (DAT_10587eb8 == '\0') {
    DAT_10587eb8 = '\x01';
    iVar1 = FUN_102dc8c0("ScalableImagePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1030f210;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587eb9 == '\0') {
    DAT_10587eb9 = '\x01';
    iVar1 = FUN_102e28e0("ScalableImagePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1030f210;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10587eba == '\0') {
    DAT_10587eba = '\x01';
    iVar1 = FUN_102dc900("ScalableImagePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1030f210;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x3b] = 0;
  uVar2 = (**(code **)(*DAT_105831a8 + 0x90))(0);
  param_1[0x38] = uVar2;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030f840(void)

{
  if ((_DAT_10587ec0 & 1) == 0) {
    _DAT_10587ec0 = _DAT_10587ec0 | 1;
    DAT_10587ebc = FUN_102dc8c0("ScalableImagePanel");
    return DAT_10587ebc;
  }
  return DAT_10587ebc;
}



void FUN_1030f870(void)

{
  FUN_102e28e0("ScalableImagePanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1030f880(void)

{
  if ((_DAT_10587ec8 & 1) == 0) {
    _DAT_10587ec8 = _DAT_10587ec8 | 1;
    DAT_10587ec4 = FUN_102dc900("ScalableImagePanel");
    return DAT_10587ec4;
  }
  return DAT_10587ec4;
}



void FUN_1030f8f0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c7020("MouseFocusTicked");
  FUN_102d0640(uVar2);
  return;
}



void __thiscall FUN_1030f930(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  char *pcStack_64;
  int *piStack_60;
  char **ppcStack_5c;
  char *pcStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char **ppcStack_48;
  char *pcStack_44;
  int *piStack_40;
  int **ppiStack_3c;
  char *pcStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  int *piStack_18;
  
  piStack_18 = param_2;
  pcStack_1c = (char *)0x1030f941;
  FUN_102f9c50();
  iVar1 = *param_1;
  iVar2 = *param_2;
  piStack_18 = (int *)0x1030f94c;
  piStack_18 = (int *)(**(code **)(iVar1 + 0x54))();
  pcStack_1c = "Marlett";
  uStack_20 = 0x1030f959;
  uStack_20 = (**(code **)(iVar2 + 0xc))();
  pcStack_24 = (char *)0x1030f964;
  (**(code **)(iVar1 + 0x330))();
  iVar1 = *param_1;
  pcStack_24 = "ScrollBarButtonBorder";
  uStack_28 = 0x1030f974;
  uStack_28 = (**(code **)(*param_2 + 8))();
  pcStack_2c = (char *)0x1030f97f;
  (**(code **)(iVar1 + 0x3fc))();
  iVar1 = *param_1;
  pcStack_2c = "ScrollBarButtonDepressedBorder";
  uStack_30 = 0x1030f98f;
  uStack_30 = (**(code **)(*param_2 + 8))();
  piStack_34 = (int *)0x1030f99a;
  (**(code **)(iVar1 + 0x400))();
  iVar1 = *param_1;
  piStack_34 = param_2;
  pcStack_38 = "ScrollBarButton.BgColor";
  ppiStack_3c = &piStack_18;
  piStack_40 = (int *)0x1030f9b1;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x148))();
  piStack_40 = param_2;
  pcStack_44 = "ScrollBarButton.FgColor";
  ppcStack_48 = &pcStack_2c;
  uStack_4c = 0x1030f9ca;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  uStack_4c = *puVar3;
  uStack_50 = *puVar4;
  piStack_54 = (int *)0x1030f9db;
  (**(code **)(iVar1 + 0x3e4))();
  iVar1 = *param_1;
  piStack_54 = param_2;
  pcStack_58 = "ScrollBarButton.ArmedBgColor";
  ppcStack_5c = &pcStack_38;
  piStack_60 = (int *)0x1030f9f2;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x148))();
  piStack_60 = param_2;
  puStack_68 = &uStack_4c;
  pcStack_64 = "ScrollBarButton.ArmedFgColor";
  uStack_6c = 0x1030fa0b;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  uStack_6c = *puVar3;
  (**(code **)(iVar1 + 1000))(*puVar4);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)
           (**(code **)(iVar1 + 0x148))(&pcStack_58,"ScrollBarButton.DepressedBgColor",param_2);
  puVar4 = (undefined4 *)
           (**(code **)(*param_1 + 0x148))(&uStack_6c,"ScrollBarButton.DepressedFgColor",param_2);
  (**(code **)(iVar1 + 0x3ec))(*puVar4,*puVar3);
  return;
}



void __thiscall FUN_1030fa70(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0xcc))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c8))(param_2);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x3b8))();
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x3a4))(0);
        (**(code **)(*param_1 + 0x10))();
                    // WARNING: Could not recover jumptable at 0x1030fad1. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*DAT_105831a4 + 8))(0);
        return;
      }
    }
  }
  return;
}



void __thiscall FUN_1030fae0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  char *_Str;
  long lVar3;
  undefined4 uVar4;
  
  FUN_102db850(param_2);
  _Str = (char *)(**(code **)(*param_2 + 4))("ScrollBar.Wide");
  if (_Str != (char *)0x0) {
    lVar3 = _atol(_Str);
    cVar2 = (**(code **)(*param_1 + 0x54))();
    if (cVar2 != '\0') {
      iVar1 = *DAT_105831b8;
      uVar4 = (**(code **)(*param_1 + 0x50))(lVar3);
      lVar3 = (**(code **)(iVar1 + 0x34))(uVar4);
    }
    if (param_1[0x36] != 0) {
      cVar2 = (**(code **)(*(int *)param_1[0x36] + 0x308))();
      if (cVar2 != '\0') {
        uVar4 = FUN_102d12f0();
        FUN_102d00d0(lVar3,uVar4);
        return;
      }
    }
    uVar4 = FUN_102d12c0(lVar3);
    FUN_102d00d0(uVar4,lVar3);
  }
  return;
}



void __fastcall FUN_1030fb80(int param_1)

{
  if (*(int *)(param_1 + 0xd8) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1030fb97. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x104))();
  return;
}



void __fastcall FUN_1030fba0(int param_1)

{
  if (*(int *)(param_1 + 0xd8) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1030fbb7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x108))();
  return;
}



void __fastcall FUN_1030fbc0(int param_1)

{
  if (*(int *)(param_1 + 0xd8) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1030fbd7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x10c))();
  return;
}



void __fastcall FUN_1030fbe0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *unaff_ESI;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar5 = local_8;
  if (param_1[0x36] != 0) {
    (**(code **)(*param_1 + 0x118))(local_4,local_8);
    cVar1 = (**(code **)(*(int *)param_1[0x36] + 0x308))();
    if (cVar1 == '\0') {
      FUN_102d0130(puVar5,0xffffffff,unaff_ESI + (int)puVar5 * -2 + 1,puVar5 + 1);
      FUN_102d0130(0,0,puVar5,puVar5);
      iVar3 = 0;
      iVar4 = (int)unaff_ESI - (int)puVar5;
      unaff_ESI = puVar5;
    }
    else {
      FUN_102d0130(0,unaff_ESI,unaff_ESI,puVar5 + (int)unaff_ESI * -2 + 1);
      puVar6 = puVar5;
      FUN_102d0130(0,0,unaff_ESI + -1,unaff_ESI);
      puVar5 = unaff_ESI + -1;
      iVar3 = (int)puVar6 - (int)unaff_ESI;
      iVar4 = 0;
    }
    FUN_102d0130(iVar4,iVar3,puVar5,unaff_ESI);
    (**(code **)(*(int *)param_1[0x36] + 0xf4))(0,0);
  }
  if (*(char *)((int)param_1 + 0xe6) != '\0') {
    iVar3 = *param_1;
    uVar2 = (**(code **)(*(int *)param_1[0x36] + 0x32c))();
    (**(code **)(iVar3 + 0x338))(uVar2);
  }
  FUN_10245e20();
  return;
}



void __fastcall FUN_1030fd10(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1030fd1e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x300))();
  return;
}



void __fastcall FUN_1030fd20(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1030fd2e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x304))();
  return;
}



void __fastcall FUN_1030fd30(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1030fd3e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x30c))();
  return;
}



void __fastcall FUN_1030fd40(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1030fd4e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x310))();
  return;
}



void __thiscall FUN_1030fd50(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xb4))(0);
    return;
  }
  uVar2 = FUN_102c8550("ScrollBarSliderMoved","position",param_2);
  (**(code **)(*param_1 + 0xb4))(uVar2);
  return;
}



void __fastcall FUN_1030fda0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x1030fda8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x33c))();
  return;
}



void __fastcall FUN_1030fdb0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1030fdbe. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x308))();
  return;
}



void __fastcall FUN_1030fdc0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1030fdce. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x324))();
  return;
}



void __thiscall FUN_1030fdd0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((int *)param_1[param_3 + 0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[param_3 + 0x34] + 0x9c))(0);
  }
  param_1[param_3 + 0x34] = (int)param_2;
  (**(code **)(*param_2 + 0x9c))(param_1);
  (**(code **)(*(int *)param_1[param_3 + 0x34] + 0xac))(param_1);
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c8550("ScrollButtonPressed","index",param_3);
  }
  (**(code **)(*(int *)param_1[param_3 + 0x34] + 0x408))(uVar2);
  (**(code **)(*param_1 + 0x334))();
  return;
}



undefined4 __thiscall FUN_1030fe60(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0xd0 + param_2 * 4);
}



void __thiscall FUN_1030fe70(int *param_1,int *param_2)

{
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 0x9c))(0);
  }
  param_1[0x36] = (int)param_2;
  (**(code **)(*param_2 + 0xac))(param_1);
  (**(code **)(*(int *)param_1[0x36] + 0x9c))(param_1);
  (**(code **)(*param_1 + 0x334))();
  return;
}



void __fastcall FUN_1030fec0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*(int *)param_1[0x34] + 0x398))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*(int *)param_1[0x35] + 0x398))();
    if (cVar1 == '\0') {
      iVar3 = (**(code **)(*DAT_105831bc + 0x18))();
      *(undefined1 *)(param_1 + 0x39) = 1;
      param_1[0x38] = iVar3 + 400;
      return;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  (**(code **)(*param_1 + 0x344))(uVar2);
  iVar3 = (**(code **)(*DAT_105831bc + 0x18))();
  if (param_1[0x38] < iVar3) {
    iVar3 = (**(code **)(*DAT_105831bc + 0x18))();
    *(undefined1 *)(param_1 + 0x39) = 1;
    param_1[0x38] = iVar3 + 0x32;
    return;
  }
  *(undefined1 *)(param_1 + 0x39) = 0;
  return;
}



void __thiscall FUN_1030ff60(int *param_1,int param_2)

{
  int iVar1;
  
  if ((char)param_1[0x39] != '\0') {
    iVar1 = (**(code **)(*(int *)param_1[0x36] + 0x304))();
    iVar1 = iVar1 + param_1[0x37] * param_2;
    (**(code **)(*(int *)param_1[0x36] + 0x300))(iVar1);
    (**(code **)(*param_1 + 0x33c))(iVar1);
  }
  return;
}



void __fastcall FUN_1030ffb0(int *param_1)

{
  (**(code **)(*param_1 + 0xf4))(0,0);
                    // WARNING: Could not recover jumptable at 0x1030ffe0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[0x36] + 0xf4))(0);
  return;
}



void __thiscall FUN_1030fff0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xdc) = param_2;
  return;
}



void __fastcall FUN_10310000(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1031000e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x314))();
  return;
}



void __fastcall FUN_10310010(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1031001e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x318))();
  return;
}



void __fastcall FUN_10310020(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xd8) != 0) {
    iVar5 = 0;
    piVar4 = (int *)(param_1 + 0xd0);
    iVar3 = 2;
    do {
      if (*piVar4 != 0) {
        cVar1 = (**(code **)(*(int *)*piVar4 + 0x80))();
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(**(int **)(param_1 + 0xd8) + 0x308))();
          if (cVar1 == '\0') {
            iVar2 = FUN_102d12c0();
          }
          else {
            iVar2 = FUN_102d12f0();
          }
          iVar5 = iVar5 + iVar2;
        }
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x328))(iVar5);
  }
  return;
}



void __thiscall FUN_103100a0(int param_1,undefined1 param_2)

{
  if (*(int *)(param_1 + 0xd0) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xd0) + 0x160) = param_2;
  }
  if (*(int *)(param_1 + 0xd4) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xd4) + 0x160) = param_2;
  }
  return;
}



void FUN_103100e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("ScrollBar");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_10310160(undefined4 param_1)

{
  if (DAT_10587f13 == '\0') {
    DAT_10587f13 = '\x01';
    FUN_103100e0("ScrollBarSliderMoved",&LAB_103100d0,0,0,0,1,2,"position",0,0);
  }
  return param_1;
}



void FUN_103101b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10587f14 == '\0') {
    DAT_10587f14 = '\x01';
    iVar1 = FUN_102e28e0("ScrollBar");
    local_18 = "autohide_buttons";
    local_14 = "m_bAutoHideButtons";
    local_10 = &DAT_1038a050;
    local_c = &DAT_103729cc;
    local_4 = &LAB_1030f8e0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall
FUN_10310210(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::ScrollBar::vftable;
  if (DAT_10587f10 == '\0') {
    DAT_10587f10 = '\x01';
    iVar1 = FUN_102dc8c0("ScrollBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1030f8d0;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587f11 == '\0') {
    DAT_10587f11 = '\x01';
    iVar1 = FUN_102e28e0("ScrollBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1030f8d0;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10587f12 == '\0') {
    DAT_10587f12 = '\x01';
    iVar1 = FUN_102dc900("ScrollBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1030f8d0;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10310160();
  FUN_103101b0();
  param_1[0x36] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x38] = 400;
  *(undefined1 *)(param_1 + 0x39) = 1;
  iVar1 = FUN_10001310(0x104);
  if (param_4 == '\0') {
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_10322fe0(0,0,0);
    }
    FUN_1030fe70(uVar2);
    puVar3 = (undefined4 *)FUN_10001310(0x16c);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_102fa5c0(0,0,&DAT_103b1010,0,0);
      *puVar3 = _anon_2B651DD9::ScrollBarButton::vftable;
      FUN_102aaf40(1);
      FUN_102e3f20(4);
    }
    FUN_1030fdd0(puVar3,0);
    puVar3 = (undefined4 *)FUN_10001310(0x16c);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_102fa5c0(0,0,&DAT_103af7f4,0,0);
      *puVar3 = _anon_2B651DD9::ScrollBarButton::vftable;
      FUN_102aaf40(1);
      FUN_102e3f20(4);
    }
    FUN_1030fdd0(puVar3,1);
    (**(code **)(*(int *)param_1[0x34] + 0x318))(0,0);
    (**(code **)(*(int *)param_1[0x35] + 0x318))(0,0);
    uVar4 = 0x11;
    uVar2 = 0x40;
  }
  else {
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_10322fe0(0,0,1);
    }
    FUN_1030fe70(uVar2);
    puVar3 = (undefined4 *)FUN_10001310(0x16c);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_102fa5c0(0,0,&DAT_104644c8,0,0);
      *puVar3 = _anon_2B651DD9::ScrollBarButton::vftable;
      FUN_102aaf40(1);
      FUN_102e3f20(4);
    }
    FUN_1030fdd0(puVar3,0);
    puVar3 = (undefined4 *)FUN_10001310(0x16c);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_102fa5c0(0,0,&DAT_10469268,0,0);
      *puVar3 = _anon_2B651DD9::ScrollBarButton::vftable;
      FUN_102aaf40(1);
      FUN_102e3f20(4);
    }
    FUN_1030fdd0(puVar3,1);
    (**(code **)(*(int *)param_1[0x34] + 0x318))(0,1);
    (**(code **)(*(int *)param_1[0x35] + 0x318))(0,0xffffffff);
    uVar4 = 0x40;
    uVar2 = 0x11;
  }
  FUN_102d00d0(uVar2,uVar4);
  FUN_102d3eb0(1);
  FUN_102d3ed0(0);
  FUN_102d3ef0(1);
  param_1[0x37] = 0x14;
  FUN_102d2f40(1);
  FUN_10310020();
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10310530(void)

{
  if ((_DAT_10587f1c & 1) == 0) {
    _DAT_10587f1c = _DAT_10587f1c | 1;
    DAT_10587f18 = FUN_102dc8c0("ScrollBar");
    return DAT_10587f18;
  }
  return DAT_10587f18;
}



void FUN_10310560(void)

{
  FUN_102e28e0("ScrollBar");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10310570(void)

{
  if ((_DAT_10587f24 & 1) == 0) {
    _DAT_10587f24 = _DAT_10587f24 | 1;
    DAT_10587f20 = FUN_102dc900("ScrollBar");
    return DAT_10587f20;
  }
  return DAT_10587f20;
}



void __thiscall FUN_10310620(int *param_1,undefined4 param_2)

{
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0xfc))(0);
  return;
}



void FUN_10310640(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c8550("MouseWheeled","delta",param_1);
  FUN_102d0640(uVar2);
  return;
}



void FUN_10310690(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c8550("MousePressed",&DAT_103c0ee4,param_1);
  FUN_102d0640(uVar2);
  return;
}



void FUN_103106e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c8550("MouseDoublePressed",&DAT_103c0ee4,param_1);
  FUN_102d0640(uVar2);
  return;
}



void __thiscall FUN_10310740(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x3b4))
            (*(undefined4 *)(param_1 + 0xd0),param_2,param_3);
  return;
}



void __thiscall FUN_10310770(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x3ac))(*(undefined4 *)(param_1 + 0xd0),param_2);
  return;
}



void __thiscall FUN_103107a0(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x3b0))(*(undefined4 *)(param_1 + 0xd0),param_2);
  return;
}



void __thiscall FUN_103107d0(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x3b8))(*(undefined4 *)(param_1 + 0xd0),param_2);
  return;
}



void __fastcall FUN_10310800(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x334))(*(undefined4 *)(param_1 + 0xd0),0,1,1);
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x38c))(*(undefined4 *)(param_1 + 0xd0),uVar1);
  return;
}



void __fastcall FUN_10310840(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_102c87e0("original",&DAT_10372001);
  uVar3 = FUN_102c87e0("changed",&DAT_10372001);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x10c) + 0x398))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x10c) + 0x394))(*(undefined4 *)(param_1 + 0xd0),uVar2,uVar3);
  }
  return;
}



void __thiscall FUN_103108b0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x36] != param_2) {
    if (param_1[0x36] != 0) {
      FUN_102c8290();
    }
    iVar1 = FUN_102c8050();
    param_1[0x36] = iVar1;
  }
  iVar1 = *(int *)param_1[0x3f];
  uVar2 = FUN_102c87e0(&DAT_10472484,&DAT_10372001);
  (**(code **)(iVar1 + 0x300))(uVar2);
  iVar1 = FUN_102c7ae0("Expand",0);
  *(bool *)(param_1 + 0x42) = iVar1 != 0;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_10310930(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x340))(*(undefined4 *)(param_1 + 0xd0));
  return;
}



void __fastcall FUN_10310950(int param_1)

{
  char cVar1;
  
  if (*(char *)(*(int *)(param_1 + 0xfc) + 0x3b4) == '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x10c) + 0x340))(*(undefined4 *)(param_1 + 0xd0));
    if (cVar1 != '\0') {
      FUN_102ee880(0);
      FUN_102d3740();
      return;
    }
    FUN_102edc30();
  }
  FUN_102d3740();
  return;
}



void __thiscall FUN_103109a0(int param_1,undefined4 param_2)

{
  FUN_102d1380(param_2);
  if (*(int *)(param_1 + 0xfc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xfc) + 0xd8))(param_2);
  }
  return;
}



void __thiscall FUN_103109d0(int param_1,undefined4 param_2)

{
  FUN_102d1390(param_2);
  if (*(int *)(param_1 + 0xfc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xfc) + 0xdc))(param_2);
  }
  return;
}



void __fastcall FUN_10310a00(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x30))(0);
  return;
}



uint FUN_10310a10(void)

{
  uint uVar1;
  undefined4 uStack_10;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  uStack_10 = local_4;
  (**(code **)(*DAT_105831a4 + 0x1c))(local_8);
  uVar1 = FUN_102d0d50(&uStack_10,local_8 + -4);
  if ((int)uStack_10 < 0x14) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = FUN_102d2f30();
  return uVar1;
}



void __thiscall FUN_10310a60(undefined4 *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_4;
  
  iVar3 = param_2;
  uStack_4 = param_1;
  FUN_102d0a60(param_2);
  iVar5 = (**(code **)(*DAT_105831a4 + 0xf4))();
  iVar6 = (**(code **)*param_1)();
  if (iVar5 == iVar6) {
    (**(code **)(*DAT_105831a4 + 8))(0);
    return;
  }
  (**(code **)(*DAT_105831a4 + 0x1c))(&param_2,&uStack_4);
  FUN_102d0d50(&uStack_4,(int)register0x00000010 + -0xc);
  if ((int)uStack_4 < 0x14) {
    return;
  }
  cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
  if ((cVar4 == '\0') && (cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54), cVar4 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x50);
    bVar2 = false;
    if (cVar4 == '\0') goto LAB_10310b1f;
  }
  bVar2 = true;
LAB_10310b1f:
  if (((!bVar1) && (!bVar2)) && (iVar3 == 0x6b)) {
    (**(code **)(*(int *)param_1[0x43] + 0x334))(param_1[0x34],1,1,1);
  }
  return;
}



undefined4 __fastcall FUN_10310b50(int param_1)

{
  return *(undefined4 *)(param_1 + 0x110);
}



undefined4 __fastcall FUN_10310b60(int param_1)

{
  if (*(int *)(param_1 + 0x108) == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x108) + 0xd0);
}



void __fastcall FUN_10310b80(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x304))();
                    // WARNING: Could not recover jumptable at 0x10310bc3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x300))();
  return;
}



void __thiscall FUN_10310bd0(int param_1,undefined4 *param_2,int *param_3,undefined1 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_102d0100(local_4,&local_8);
  *param_3 = local_8 / *(int *)(param_1 + 0x100);
  cVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x80))();
  if (cVar1 == '\0') {
    *param_2 = 0;
  }
  else {
    uVar3 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x304))();
    *param_2 = uVar3;
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0xf8) + 0x80))();
  *param_4 = uVar2;
  return;
}



void __thiscall FUN_10310c50(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  int *piStack_2c;
  int **ppiStack_28;
  char *pcStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int *piStack_4;
  
  piStack_18 = param_2;
  uStack_1c = 0x10310c61;
  piStack_4 = param_1;
  FUN_102db850();
  iVar1 = *param_1;
  piStack_18 = (int *)0x103d3d80;
  uStack_1c = 0x10310c71;
  uStack_1c = (**(code **)(*param_2 + 8))();
  piStack_20 = (int *)0x10310c7c;
  (**(code **)(iVar1 + 0xfc))();
  iVar1 = *param_1;
  piStack_20 = param_2;
  pcStack_24 = "WindowDisabledBgColor";
  ppiStack_28 = &piStack_4;
  piStack_2c = (int *)0x10310c93;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x148))();
  uStack_30 = *puVar3;
  piStack_2c = param_2;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x144))(&piStack_18,"TreeView.BgColor");
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  iVar1 = *param_1;
  iVar2 = *param_2;
  uVar4 = (**(code **)(iVar1 + 0x54))();
  uVar4 = (**(code **)(iVar2 + 0xc))("Default",uVar4);
  (**(code **)(iVar1 + 0x328))(uVar4);
  iVar1 = *(int *)param_1[0x4a];
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe0))(&uStack_30);
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  return;
}



void __thiscall FUN_10310d10(int param_1,undefined4 param_2)

{
  FUN_102d1380(param_2);
  (**(code **)(**(int **)(param_1 + 0x128) + 0xd8))(param_2);
  return;
}



void __thiscall FUN_10310d40(int param_1,char param_2)

{
  *(byte *)(param_1 + 0xd0) =
       *(byte *)(param_1 + 0xd0) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0xd0)) & 2;
  return;
}



byte __fastcall FUN_10310d60(int param_1)

{
  return *(byte *)(param_1 + 0xd0) & 1;
}



byte __fastcall FUN_10310d70(int param_1)

{
  return *(byte *)(param_1 + 0xd0) >> 4 & 1;
}



void __thiscall FUN_10310d80(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0xd0) = *(byte *)(param_1 + 0xd0) ^ (*(byte *)(param_1 + 0xd0) ^ param_2) & 1;
  return;
}



undefined4 FUN_10310da0(void)

{
  return 2;
}



void __fastcall FUN_10310dc0(int *param_1)

{
  code *pcVar1;
  undefined4 uStack_408;
  undefined1 local_400 [1024];
  
  if ((char)param_1[0xed] == '\0') {
    pcVar1 = *(code **)(*param_1 + 0x30c);
    uStack_408 = 0x400;
    *(undefined1 *)(param_1 + 0xed) = 1;
    (*pcVar1)(local_400);
    FUN_102ca0c0(&uStack_408);
    (**(code **)(*param_1 + 0xe8))(3);
    (**(code **)(*param_1 + 0x398))(1);
    (**(code **)(*param_1 + 0x354))();
    (**(code **)(*param_1 + 0x33c))();
    (**(code **)(*param_1 + 0x30))(0);
    FUN_102ee880(0);
    *(byte *)(param_1[0xf4] + 0xd0) = *(byte *)(param_1[0xf4] + 0xd0) | 0x10;
  }
  return;
}



undefined4 __thiscall FUN_10310e60(undefined4 param_1,byte param_2)

{
  FUN_102e3120();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10310e80(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if ((0 < *(int *)(param_1 + 0xe8)) || (*(char *)(param_1 + 0x108) != '\0')) {
    (**(code **)**(undefined4 **)(param_1 + 0x100))();
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x10c) + 0x340))(*(undefined4 *)(param_1 + 0xd0));
  if (cVar1 == '\0') {
    pcVar3 = "Image";
  }
  else {
    pcVar3 = "SelectedImage";
  }
  iVar2 = FUN_102c7ae0(pcVar3,0);
  if (iVar2 != 0) {
    iVar2 = FUN_103164f0(iVar2);
    if (iVar2 != 0) {
      (**(code **)(**(int **)(param_1 + 0x104) + 0x304))(iVar2);
    }
    (**(code **)(**(int **)(param_1 + 0x104) + 0x1ec))();
  }
                    // WARNING: Could not recover jumptable at 0x10310f1f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xfc) + 0x1ec))();
  return;
}



undefined4 __fastcall FUN_10310f30(int param_1)

{
  return *(undefined4 *)(param_1 + 0xec);
}



void __thiscall FUN_10310f40(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x104);
  if (iVar1 != 0) {
    if ((*(byte *)(param_1 + 0xd0) & 4) != 0) {
      FUN_10316500();
      FUN_100012f0(iVar1);
    }
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  *(byte *)(param_1 + 0xd0) =
       *(byte *)(param_1 + 0xd0) ^ (param_3 * '\x04' ^ *(byte *)(param_1 + 0xd0)) & 4;
  *(undefined4 *)(param_1 + 0x104) = param_2;
  return;
}



undefined4 __fastcall FUN_10310fa0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x120);
}



void __thiscall FUN_10310fb0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    (**(code **)(*(int *)param_1[0x3f] + 0x390))(param_2);
    (**(code **)(*(int *)param_1[0x40] + 0x80))(param_2);
    (**(code **)(*param_1 + 0xf4))(0,0);
    iVar1 = 0;
    if (0 < param_1[0x3a]) {
      do {
        FUN_10310fb0(param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[0x3a]);
    }
  }
  return;
}



undefined4 __fastcall FUN_10311020(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xd4);
  iVar2 = *(int *)(param_1 + 0x10c);
  if (((-1 < iVar1) && (iVar1 < *(int *)(iVar2 + 0xd8))) && (iVar1 <= *(int *)(iVar2 + 0xf0))) {
    if ((*(int *)(*(int *)(iVar2 + 0xd4) + 4 + iVar1 * 0xc) != iVar1) ||
       (*(int *)(*(int *)(iVar2 + 0xd4) + iVar1 * 0xc + 8) == iVar1)) {
      return *(undefined4 *)(*(int *)(iVar2 + 0xd4) + iVar1 * 0xc);
    }
  }
  return 0;
}



int __thiscall FUN_10311070(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  if (*(int *)(*(int *)(param_1 + 0x10c) + 0x10c) == 0) {
    return *(int *)(param_1 + 0xe8) + -1;
  }
  iVar2 = *(int *)(param_1 + 0xe8) + -1;
  local_4 = 0;
  if (-1 < iVar2) {
    do {
      iVar3 = local_4 + iVar2 >> 1;
      cVar1 = (**(code **)(*(int *)(param_1 + 0x10c) + 0x10c))
                        (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xdc) + iVar3 * 4) + 0xd8),
                         *(undefined4 *)(param_2 + 0xd8));
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*(int *)(param_1 + 0x10c) + 0x10c))
                          (*(undefined4 *)(param_2 + 0xd8),
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xdc) + iVar3 * 4) + 0xd8));
        if (cVar1 == '\0') {
          return iVar3;
        }
        iVar2 = iVar3 + -1;
      }
      else {
        local_4 = iVar3 + 1;
      }
    } while (local_4 <= iVar2);
  }
  return iVar2;
}



int __thiscall FUN_10311150(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_4;
  
  iVar2 = 0;
  if (*(int *)(*(int *)(param_1 + 0x10c) + 0x10c) == 0) {
    if (0 < *(int *)(param_1 + 0xe8)) {
      piVar3 = *(int **)(param_1 + 0xdc);
      do {
        if (*piVar3 == param_2) {
          return iVar2;
        }
        iVar2 = iVar2 + -1;
        piVar3 = piVar3 + -1;
      } while (iVar2 < *(int *)(param_1 + 0xe8));
    }
    return -1;
  }
  iVar2 = *(int *)(param_1 + 0xe8) + -1;
  local_4 = 0;
  if (-1 < iVar2) {
    do {
      iVar4 = iVar2 + local_4 >> 1;
      if (*(int *)(*(int *)(param_1 + 0xdc) + iVar4 * 4) == param_2) {
        return iVar4;
      }
      cVar1 = (**(code **)(*(int *)(param_1 + 0x10c) + 0x10c))
                        (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xdc) + iVar4 * 4) + 0xd8),
                         *(undefined4 *)(param_2 + 0xd8));
      if (cVar1 == '\0') {
        iVar2 = iVar4 + -1;
      }
      else {
        local_4 = iVar4 + 1;
      }
    } while (local_4 <= iVar2);
  }
  iVar4 = *(int *)(param_1 + 0xe8);
  while( true ) {
    if (iVar4 <= iVar2) {
      return -1;
    }
    cVar1 = (**(code **)(*(int *)(param_1 + 0x10c) + 0x10c))
                      (*(undefined4 *)(param_2 + 0xd8),
                       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xdc) + iVar2 * 4) + 0xd8));
    if (cVar1 != '\0') break;
    if (*(int *)(iVar2 * 4 + *(int *)(param_1 + 0xdc)) == param_2) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  }
  return -1;
}



int __fastcall FUN_10311280(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 1;
  if (*(char *)(param_1 + 0xf0) == '\0') {
    return 1;
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0xe8)) {
    do {
      iVar1 = FUN_10311280();
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + iVar1;
    } while (iVar3 < *(int *)(param_1 + 0xe8));
  }
  return iVar2;
}



uint __thiscall FUN_103112d0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0xd4);
  iVar3 = *(int *)(param_1 + 0x10c);
  uVar2 = uVar1;
  if (((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(iVar3 + 0xd8))) &&
     ((int)uVar1 <= *(int *)(iVar3 + 0xf0))) {
    iVar3 = *(int *)(iVar3 + 0xd4);
    if ((*(uint *)(iVar3 + 4 + uVar1 * 0xc) != uVar1) ||
       (*(uint *)(iVar3 + uVar1 * 0xc + 8) == uVar1)) {
      uVar2 = uVar1 * 3;
      iVar3 = *(int *)(iVar3 + uVar1 * 0xc);
      if (iVar3 != 0) {
        do {
          if (iVar3 == param_2) {
            return CONCAT31((int3)(uVar2 >> 8),1);
          }
          uVar1 = *(uint *)(iVar3 + 0xd4);
          iVar3 = *(int *)(iVar3 + 0x10c);
          uVar2 = uVar1;
          if ((((int)uVar1 < 0) || (*(int *)(iVar3 + 0xd8) <= (int)uVar1)) ||
             (*(int *)(iVar3 + 0xf0) < (int)uVar1)) break;
          iVar3 = *(int *)(iVar3 + 0xd4);
          if ((*(uint *)(iVar3 + 4 + uVar1 * 0xc) == uVar1) &&
             (*(uint *)(iVar3 + uVar1 * 0xc + 8) != uVar1)) break;
          uVar2 = uVar1 * 3;
          iVar3 = *(int *)(iVar3 + uVar1 * 0xc);
        } while (iVar3 != 0);
      }
    }
  }
  return uVar2 & 0xffffff00;
}



void __thiscall FUN_10311380(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_102d0240(param_2);
  if (((char)param_2 == '\0') || (param_2 = 1, *(char *)(param_1 + 0xf0) == '\0')) {
    param_2 = 0;
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xe8)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xdc) + iVar1 * 4) + 0x7c))(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xe8));
  }
  return;
}



void __thiscall FUN_103113e0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 uStack00000000;
  undefined1 auStackY_a0 [128];
  
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0xfc))(0);
  iVar1 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(*(int *)param_1[0x43] + 0xe4))(&uStack00000000);
  (**(code **)(iVar1 + 0xdc))(*puVar2);
  iVar1 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(*(int *)param_1[0x43] + 0xe0))(auStackY_a0 + 0x98);
  (**(code **)(iVar1 + 0xd8))(*puVar2);
  uVar3 = (**(code **)(*(int *)param_1[0x43] + 0x388))();
  FUN_10310fb0(uVar3);
  return;
}



undefined4 __thiscall FUN_10311470(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xe8)) {
    piVar2 = *(int **)(param_1 + 0xdc);
    do {
      if (*piVar2 == param_2) {
        if (iVar1 < 1) {
          return 0xffffffff;
        }
        return *(undefined4 *)((*(int **)(param_1 + 0xdc))[iVar1 + -1] + 0xd0);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xe8));
  }
  return 0xffffffff;
}



undefined4 __thiscall FUN_103114c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0xe8);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_1 + 0xdc);
    do {
      if (*piVar3 == param_2) {
        if (iVar2 < iVar1 + -1) {
          return *(undefined4 *)((*(int **)(param_1 + 0xdc))[iVar2 + 1] + 0xd0);
        }
        return 0xffffffff;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  return 0xffffffff;
}



void __thiscall FUN_10311510(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 0xe8);
  iVar3 = 0;
  if (0 < iVar2) {
    piVar4 = *(int **)(param_1 + 0xdc);
    do {
      if (*piVar4 == param_2) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar2);
  }
  if (iVar3 != iVar2) {
    if (iVar3 == 0) {
      (**(code **)(**(int **)(param_1 + 0x10c) + 0x334))(*(undefined4 *)(param_1 + 0xd0),1,1,1);
      return;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0xdc) + -4 + iVar3 * 4);
    cVar1 = *(char *)(iVar2 + 0xf0);
    while ((cVar1 != '\0' && (0 < *(int *)(iVar2 + 0xe8)))) {
      iVar2 = *(int *)(*(int *)(iVar2 + 0xdc) + -4 + *(int *)(iVar2 + 0xe8) * 4);
      cVar1 = *(char *)(iVar2 + 0xf0);
    }
    (**(code **)(**(int **)(param_1 + 0x10c) + 0x334))(*(undefined4 *)(iVar2 + 0xd0),1,1,1);
  }
  return;
}



void __thiscall FUN_103115c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  do {
    iVar1 = *(int *)(param_1 + 0xe8);
    iVar3 = 0;
    if (0 < iVar1) {
      piVar4 = *(int **)(param_1 + 0xdc);
      do {
        if (*piVar4 == param_2) break;
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < iVar1);
    }
    if (iVar3 == iVar1) {
      return;
    }
    if (iVar3 != iVar1 + -1) {
      (**(code **)(**(int **)(param_1 + 0x10c) + 0x334))
                (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xdc) + 4 + iVar3 * 4) + 0xd0),1,1,1);
      return;
    }
    iVar1 = *(int *)(param_1 + 0xd4);
    iVar3 = *(int *)(param_1 + 0x10c);
    if (iVar1 < 0) {
      return;
    }
    if (*(int *)(iVar3 + 0xd8) <= iVar1) {
      return;
    }
    if (*(int *)(iVar3 + 0xf0) < iVar1) {
      return;
    }
    if ((*(int *)(*(int *)(iVar3 + 0xd4) + 4 + iVar1 * 0xc) == iVar1) &&
       (*(int *)(*(int *)(iVar3 + 0xd4) + iVar1 * 0xc + 8) != iVar1)) {
      return;
    }
    iVar2 = *(int *)(*(int *)(iVar3 + 0xd4) + iVar1 * 0xc);
    if (iVar2 == 0) {
      return;
    }
    param_2 = param_1;
    if ((((iVar1 < 0) || (*(int *)(iVar3 + 0xd8) <= iVar1)) || (*(int *)(iVar3 + 0xf0) < iVar1)) ||
       ((*(int *)(*(int *)(iVar3 + 0xd4) + 4 + iVar1 * 0xc) == iVar1 &&
        (*(int *)(*(int *)(iVar3 + 0xd4) + iVar1 * 0xc + 8) != iVar1)))) {
      param_1 = 0;
    }
    else {
      param_1 = iVar2;
    }
  } while( true );
}



void __thiscall FUN_103116d0(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = param_1[0x35];
  iVar2 = param_1[0x43];
  if (((-1 < iVar1) && (iVar1 < *(int *)(iVar2 + 0xd8))) && (iVar1 <= *(int *)(iVar2 + 0xf0))) {
    iVar2 = *(int *)(iVar2 + 0xd4);
    if (((*(int *)(iVar2 + 4 + iVar1 * 0xc) != iVar1) ||
        (*(int *)(iVar2 + iVar1 * 0xc + 8) == iVar1)) &&
       (iVar1 = *(int *)(iVar2 + iVar1 * 0xc), iVar1 != 0)) {
      piVar3 = param_1;
      FUN_10311020(param_1);
      FUN_103115c0(piVar3);
      if (param_2 != '\0') {
        (**(code **)(*param_1 + 0x300))(iVar1);
      }
    }
  }
  return;
}



void __thiscall FUN_10311740(int param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  
  if (*param_2 == 0) {
    FUN_102d0240(1);
    FUN_102d0070(param_4,*param_5);
    *param_5 = *param_5 + *(int *)(*(int *)(param_1 + 0x10c) + 0x100);
    *param_3 = *param_3 + -1;
  }
  else {
    *param_2 = *param_2 + -1;
    FUN_102d0240(0);
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xe8)) {
    do {
      if ((*param_3 < 1) || (*(char *)(param_1 + 0xf0) == '\0')) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0xdc) + iVar1 * 4) + 0x7c))(0);
      }
      else {
        FUN_10311740(param_2,param_3,param_4 + 0x14,param_5);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xe8));
  }
  return;
}



int __thiscall
FUN_103117f0(int param_1,int *param_2,int *param_3,int param_4,int *param_5,undefined4 param_6,
            int param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  piVar1 = param_3;
  local_4 = param_1;
  if (*param_2 == 0) {
    FUN_102d00a0(&local_4,&param_3);
    if (((int)param_3 <= param_7) &&
       (param_7 < *(int *)(*(int *)(param_1 + 0x10c) + 0x100) + (int)param_3)) {
      return param_1;
    }
    *param_5 = *param_5 + *(int *)(*(int *)(param_1 + 0x10c) + 0x100);
    *piVar1 = *piVar1 + -1;
  }
  else {
    *param_2 = *param_2 + -1;
  }
  iVar4 = 0;
  iVar3 = param_4 + 0x14;
  if (0 < *(int *)(param_1 + 0xe8)) {
    do {
      if (((0 < *piVar1) && (*(char *)(param_1 + 0xf0) != '\0')) &&
         (iVar2 = FUN_103117f0(param_2,piVar1,iVar3,param_5,param_6,param_7), iVar2 != 0)) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xe8));
  }
  return 0;
}



int __fastcall FUN_103118c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c;
  
  iVar2 = *(int *)(param_1 + 0x10c);
  iVar1 = *(int *)(param_1 + 0xd4);
  local_c = 1;
  if (((-1 < iVar1) && (iVar1 < *(int *)(iVar2 + 0xd8))) && (iVar1 <= *(int *)(iVar2 + 0xf0))) {
    iVar2 = *(int *)(iVar2 + 0xd4);
    if (((*(int *)(iVar2 + 4 + iVar1 * 0xc) != iVar1) ||
        (*(int *)(iVar2 + iVar1 * 0xc + 8) == iVar1)) && (*(int *)(iVar2 + iVar1 * 0xc) != 0)) {
      iVar4 = 0;
      iVar2 = FUN_10311020();
      iVar2 = *(int *)(iVar2 + 0xe8);
      if (0 < iVar2) {
        do {
          iVar3 = FUN_10311020();
          if (*(int *)(*(int *)(iVar3 + 0xdc) + iVar4 * 4) == param_1) break;
          FUN_10311020();
          iVar3 = FUN_10311280();
          local_c = local_c + iVar3;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
      if (((iVar1 < 0) || (iVar2 = *(int *)(param_1 + 0x10c), *(int *)(iVar2 + 0xd8) <= iVar1)) ||
         ((*(int *)(iVar2 + 0xf0) < iVar1 ||
          ((*(int *)(*(int *)(iVar2 + 0xd4) + 4 + iVar1 * 0xc) == iVar1 &&
           (*(int *)(*(int *)(iVar2 + 0xd4) + iVar1 * 0xc + 8) != iVar1)))))) {
        iVar2 = FUN_103118c0();
        return iVar2 + local_c;
      }
      iVar2 = FUN_103118c0();
      return iVar2 + local_c;
    }
  }
  return 1;
}



void __thiscall FUN_103119e0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    param_1[0x44] = param_2;
    iVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(param_2);
    param_1[0x40] = iVar1 + 2;
    if (param_1[0x42] != 0) {
      FUN_10310fb0(param_2);
    }
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



undefined4 __thiscall FUN_10311a40(int param_1,int param_2)

{
  if (param_2 == -1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd4) + param_2 * 0xc) + 0xe8);
}



undefined4 __thiscall FUN_10311a70(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xd4) + param_2 * 0xc) + 0xdc) +
                   param_3 * 4) + 0xd0);
}



undefined4 __thiscall FUN_10311aa0(int param_1,int param_2)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
     (param_2 <= *(int *)(param_1 + 0xf0))) {
    iVar1 = *(int *)(param_1 + 0xd4) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      return *(undefined4 *)(*(int *)(param_2 * 0xc + *(int *)(param_1 + 0xd4)) + 0xd8);
    }
  }
  return 0;
}



void __thiscall FUN_10311af0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
     (param_2 <= *(int *)(param_1 + 0xf0))) {
    iVar1 = *(int *)(param_1 + 0xd4) + param_2 * 0xc;
    if (((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) &&
       (*(int *)(*(int *)(param_2 * 0xc + *(int *)(param_1 + 0xd4)) + 0xfc) != 0)) {
      FUN_102ec370(param_3);
    }
  }
  return;
}



void __thiscall FUN_10311b50(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
     (param_2 <= *(int *)(param_1 + 0xf0))) {
    iVar1 = *(int *)(param_1 + 0xd4) + param_2 * 0xc;
    if (((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) &&
       (*(int *)(*(int *)(param_2 * 0xc + *(int *)(param_1 + 0xd4)) + 0xfc) != 0)) {
      FUN_102ec380(param_3);
    }
  }
  return;
}



void __thiscall FUN_10311bb0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
     (param_2 <= *(int *)(param_1 + 0xf0))) {
    iVar1 = *(int *)(param_1 + 0xd4) + param_2 * 0xc;
    if (((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) &&
       (*(int *)(*(int *)(param_2 * 0xc + *(int *)(param_1 + 0xd4)) + 0xfc) != 0)) {
      FUN_102ec390(param_3);
    }
  }
  return;
}



void __thiscall FUN_10311c10(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
     (param_2 <= *(int *)(param_1 + 0xf0))) {
    iVar1 = *(int *)(param_1 + 0xd4) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      (**(code **)(**(int **)(param_2 * 0xc + *(int *)(param_1 + 0xd4)) + 0xdc))(*param_3);
    }
  }
  return;
}



void __thiscall FUN_10311c60(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
     (param_2 <= *(int *)(param_1 + 0xf0))) {
    iVar1 = *(int *)(param_1 + 0xd4) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      (**(code **)(**(int **)(param_2 * 0xc + *(int *)(param_1 + 0xd4)) + 0xd8))(*param_3);
    }
  }
  return;
}



undefined4 __thiscall FUN_10311cb0(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd4) + param_2 * 0xc) + 0xd4);
}



undefined4 __thiscall FUN_10311cd0(int param_1,int param_2)

{
  if ((((param_2 < 0) || (*(int *)(param_1 + 0xd8) <= param_2)) ||
      (*(int *)(param_1 + 0xf0) < param_2)) ||
     ((*(int *)(*(int *)(param_1 + 0xd4) + 4 + param_2 * 0xc) == param_2 &&
      (*(int *)(*(int *)(param_1 + 0xd4) + param_2 * 0xc + 8) != param_2)))) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_10311d10(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd8);
}



uint __thiscall FUN_10311d20(int param_1,uint param_2)

{
  int iVar1;
  
  if (((-1 < (int)param_2) && ((int)param_2 < *(int *)(param_1 + 0xd8))) &&
     ((int)param_2 <= *(int *)(param_1 + 0xf0))) {
    iVar1 = *(int *)(param_1 + 0xd4) + param_2 * 0xc;
    if ((*(uint *)(iVar1 + 4) != param_2) || (*(uint *)(iVar1 + 8) == param_2)) {
      return CONCAT31((int3)((uint)*(int *)(param_1 + 0xd4) >> 8),
                      *(undefined1 *)(*(int *)(param_2 * 0xc + *(int *)(param_1 + 0xd4)) + 0xf0));
    }
  }
  return param_2 & 0xffffff00;
}



void __fastcall FUN_10311d70(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_EDI;
  int iVar5;
  undefined8 uVar6;
  int in_stack_ffffffac;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_34 [3];
  bool local_31;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uStack_48 = 0x10311d88;
  FUN_102d0100();
  if (param_1[0x42] == 0) {
    uStack_48 = 0x10311da7;
    FUN_102d00d0();
    return;
  }
  if (*(char *)((int)param_1 + 0x131) == '\0') {
    uStack_48 = 0x10311dd5;
    FUN_102d0100();
  }
  else {
    local_30 = 0;
    local_c = 0;
  }
  if ((char)param_1[0x4c] == '\0') {
    uStack_48 = 0x10311dfd;
    FUN_102d0100();
  }
  else {
    local_8 = 0;
    local_2c = 0;
  }
  iVar5 = param_1[0x40];
  iVar4 = local_24 / iVar5;
  auStack_34 = (undefined1  [3])CONCAT12(0,auStack_34._0_2_);
  uStack_48 = 0x10311e22;
  uVar6 = FUN_10311280();
  uVar2 = _auStack_34;
  local_1c = (int)uVar6;
  local_18 = *(int *)((int)((ulonglong)uVar6 >> 0x20) + 0xf8) + 10;
  _auStack_34 = CONCAT13(iVar4 < local_1c,auStack_34);
  uVar3 = _auStack_34;
  auStack_34._0_2_ = SUB42(uVar2,0);
  if (iVar4 < local_1c) {
    bVar1 = (local_28 - local_2c) + -2 < local_18;
    auStack_34 = (undefined1  [3])CONCAT12(bVar1,auStack_34._0_2_);
    _auStack_34 = CONCAT13(1,auStack_34);
    uVar3 = _auStack_34;
    if (bVar1) {
      iVar4 = (local_24 - local_30) / iVar5;
    }
  }
  else if (local_28 < local_18) {
    auStack_34 = (undefined1  [3])CONCAT12(1,auStack_34._0_2_);
    iVar4 = (local_24 - local_30) / iVar5;
    _auStack_34 = CONCAT13(iVar4 < local_1c,auStack_34);
    uVar3 = _auStack_34;
  }
  _auStack_34 = uVar3;
  local_14 = local_28;
  local_20 = local_24;
  local_10 = 0;
  if (local_31 == false) {
    uStack_48 = 0;
    uStack_4c = 0x10311f64;
    (**(code **)(*(int *)param_1[0x3f] + 0x7c))();
    uStack_4c = 0;
    iVar4 = 0x10311f75;
    (**(code **)(*(int *)param_1[0x3f] + 0x300))();
  }
  else {
    local_14 = (local_28 - local_2c) + -2;
    iVar5 = local_24;
    if (auStack_34[2] != '\0') {
      iVar5 = local_24 - local_30;
    }
    uStack_48 = 1;
    uStack_4c = 0x10311ec2;
    (**(code **)(*(int *)param_1[0x3f] + 0x7c))();
    uStack_4c = 0;
    (**(code **)(*(int *)param_1[0x3f] + 200))();
    (**(code **)(*(int *)param_1[0x3f] + 0x310))(iVar4);
    (**(code **)(*(int *)param_1[0x3f] + 0x308))(0,local_28);
    (**(code **)(*(int *)param_1[0x3f] + 0x330))(1);
    in_stack_ffffffac = local_28;
    if ((char)param_1[0x4c] == '\0') {
      FUN_102d0070((unaff_EBX - unaff_EBP) + -2,0);
      FUN_102d00d0(unaff_EBP,iVar5 + -2);
      in_stack_ffffffac = local_28;
    }
    local_28 = (**(code **)(*(int *)param_1[0x3f] + 0x304))();
  }
  iVar5 = 0;
  if (uStack_4c._2_1_ == '\0') {
    (**(code **)(*(int *)param_1[0x3e] + 0x7c))(0);
    (**(code **)(*(int *)param_1[0x3e] + 0x300))(0);
  }
  else {
    if (uStack_4c._3_1_ != '\0') {
      unaff_EBX = unaff_EBX - unaff_EBP;
    }
    iVar5 = 1;
    (**(code **)(*(int *)param_1[0x3e] + 0x7c))(1);
    (**(code **)(*(int *)param_1[0x3e] + 200))(0);
    (**(code **)(*(int *)param_1[0x3e] + 0x310))(unaff_EBX);
    (**(code **)(*(int *)param_1[0x3e] + 0x308))(0,unaff_EDI);
    (**(code **)(*(int *)param_1[0x3e] + 0x330))(10);
    if (*(char *)((int)param_1 + 0x131) == '\0') {
      FUN_102d0070(0,(in_stack_ffffffac - iVar5) + -2);
      FUN_102d00d0(unaff_EBX + -2,iVar5);
    }
    iVar5 = (**(code **)(*(int *)param_1[0x3e] + 0x304))();
  }
  FUN_102d00d0(unaff_EBP,iVar4);
  _auStack_34 = 0;
  FUN_10311740(auStack_34 + -0xc,&uStack_4c,-iVar5,auStack_34);
  (**(code **)(*param_1 + 0x10))();
  return;
}



undefined4 __thiscall FUN_103120b0(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  int iStack_4;
  
  iStack_4 = param_1;
  iVar2 = FUN_102d12c0();
  if (iVar2 + -1 < (int)param_2) {
    iVar2 = FUN_102d12c0();
    uVar3 = iVar2 - 1;
  }
  else {
    uVar3 = ((int)param_2 < 0) - 1 & param_2;
  }
  iVar2 = FUN_102d12f0();
  if (iVar2 + -1 < (int)param_3) {
    iVar2 = FUN_102d12f0();
    uVar4 = iVar2 - 1;
  }
  else {
    uVar4 = ((int)param_3 < 0) - 1 & param_3;
  }
  if (0x13 < (int)uVar3) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x80))();
    if (cVar1 == '\0') {
      param_2 = 0;
    }
    else {
      param_2 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x304))();
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0xf8) + 0x80))();
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xf8) + 0x304))();
    }
    uVar5 = FUN_10311280();
    iStack_4 = (int)uVar5;
    param_3 = 0;
    iVar2 = FUN_103117f0(&param_2,&iStack_4,-(int)((ulonglong)uVar5 >> 0x20),&param_3,uVar3,uVar4);
    if (iVar2 != 0) {
      return *(undefined4 *)(iVar2 + 0xd0);
    }
  }
  return 0xffffffff;
}



void __fastcall FUN_103121d0(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_EBX;
  undefined4 unaff_EDI;
  undefined8 uVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  int iStack_4;
  
  cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54);
    unaff_EBX = unaff_EBX & 0xffffff;
    if (cVar2 == '\0') goto LAB_10312208;
  }
  unaff_EBX = CONCAT13(1,(int3)unaff_EBX);
LAB_10312208:
  cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
  if ((cVar2 == '\0') && (cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x50), cVar2 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((iStack_4 == 0x6b) && (param_1[0x42] != 0)) {
    (**(code **)(*DAT_105831a4 + 0x1c))(auStack_c + -4,&uStack_18);
    FUN_102d0d50(auStack_c + -4,&uStack_18);
    if (0x13 < unaff_EBX) {
      cVar2 = (**(code **)(*(int *)param_1[0x3f] + 0x80))();
      if (cVar2 == '\0') {
        uStack_14 = 0;
      }
      else {
        uStack_14 = (**(code **)(*(int *)param_1[0x3f] + 0x304))();
      }
      cVar2 = (**(code **)(*(int *)param_1[0x3e] + 0x80))();
      if (cVar2 != '\0') {
        (**(code **)(*(int *)param_1[0x3e] + 0x304))();
      }
      uVar5 = FUN_10311280();
      auStack_c[0] = (undefined4)uVar5;
      uStack_10 = 0;
      iVar3 = FUN_103117f0(&uStack_14,auStack_c,-(int)((ulonglong)uVar5 >> 0x20),&uStack_10,
                           unaff_EBX,uStack_18);
      if (iVar3 != 0) {
        cVar2 = (**(code **)(**(int **)(iVar3 + 0x10c) + 0x340))(*(undefined4 *)(iVar3 + 0xd0));
        if (cVar2 != '\0') {
          return;
        }
        if (((char)((uint)unaff_EDI >> 0x18) != '\0') || (bVar1)) {
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
        }
        (**(code **)(*param_1 + 0x334))(*(undefined4 *)(iVar3 + 0xd0),uVar4,1,1);
        return;
      }
      (**(code **)(*param_1 + 0x330))();
    }
  }
  FUN_102d0a60(iStack_4);
  return;
}



undefined4 __fastcall FUN_10312390(int param_1)

{
  if (*(int *)(param_1 + 0x120) < 1) {
    return 0xffffffff;
  }
  return *(undefined4 *)(**(int **)(param_1 + 0x114) + 0xd0);
}



void __thiscall FUN_103123b0(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
     (param_2 <= *(int *)(param_1 + 0xf0))) {
    iVar1 = *(int *)(param_1 + 0xd4) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      *(undefined1 *)(*(int *)(*(int *)(param_2 * 0xc + *(int *)(param_1 + 0xd4)) + 0xfc) + 0x3c8) =
           param_3;
    }
  }
  return;
}



void __thiscall FUN_10312400(int param_1,int param_2)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
     (param_2 <= *(int *)(param_1 + 0xf0))) {
    iVar1 = *(int *)(param_1 + 0xd4) + param_2 * 0xc;
    if (((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) &&
       ((iVar1 = *(int *)(*(int *)(param_2 * 0xc + *(int *)(param_1 + 0xd4)) + 0xfc),
        *(char *)(iVar1 + 0x3c8) != '\0' && (*(char *)(iVar1 + 0x3b4) == '\0')))) {
      FUN_10310dc0();
    }
  }
  return;
}



undefined4 __thiscall FUN_10312460(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
     (param_2 <= *(int *)(param_1 + 0xf0))) {
    iVar2 = *(int *)(param_1 + 0xd4) + param_2 * 0xc;
    if ((*(int *)(iVar2 + 4) != param_2) || (*(int *)(iVar2 + 8) == param_2)) {
      uVar1 = *(undefined4 *)(param_2 * 0xc + *(int *)(param_1 + 0xd4));
      iVar2 = FUN_10311020();
      if (iVar2 != 0) {
        uVar1 = FUN_10311470(uVar1);
        return uVar1;
      }
    }
  }
  return 0xffffffff;
}



undefined4 __thiscall FUN_103124c0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
     (param_2 <= *(int *)(param_1 + 0xf0))) {
    iVar2 = *(int *)(param_1 + 0xd4) + param_2 * 0xc;
    if ((*(int *)(iVar2 + 4) != param_2) || (*(int *)(iVar2 + 8) == param_2)) {
      uVar1 = *(undefined4 *)(param_2 * 0xc + *(int *)(param_1 + 0xd4));
      iVar2 = FUN_10311020();
      if (iVar2 != 0) {
        uVar1 = FUN_103114c0(uVar1);
        return uVar1;
      }
    }
  }
  return 0xffffffff;
}



void __fastcall FUN_10312520(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  while( true ) {
    if (*(char *)(param_1 + 0xf0) == '\0') {
      iVar3 = *(int *)(param_1 + 0xf4);
    }
    else {
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0xe8)) {
        piVar1 = *(int **)(param_1 + 0xdc);
        iVar3 = *(int *)(param_1 + 0xe8);
        do {
          if (iVar2 < *(int *)(*piVar1 + 0xf8)) {
            iVar2 = *(int *)(*piVar1 + 0xf8);
          }
          piVar1 = piVar1 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar3 = iVar2 + 0x14;
      if (iVar2 + 0x14 <= *(int *)(param_1 + 0xf4)) {
        iVar3 = *(int *)(param_1 + 0xf4);
      }
    }
    if (iVar3 == *(int *)(param_1 + 0xf8)) break;
    *(int *)(param_1 + 0xf8) = iVar3;
    iVar3 = FUN_10311020();
    if (iVar3 == 0) {
      (**(code **)(**(int **)(param_1 + 0x10c) + 0xf4))(0,0);
      return;
    }
    param_1 = FUN_10311020();
  }
  return;
}



void __fastcall FUN_103125b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xe8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(param_1 + 0x10c) + 0x318))
              (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xdc) + iVar1 * 4) + 0xd0),0,1);
  }
  *(undefined4 *)(param_1 + 0xe8) = 0;
  return;
}



void __fastcall FUN_10312600(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1[0x48] = 0;
  param_1[0x4b] = -1;
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xb4))(0);
    return;
  }
  uVar2 = FUN_102c7020("TreeViewItemSelectionCleared");
  (**(code **)(*param_1 + 0xb4))(uVar2);
  return;
}



void __thiscall FUN_10312660(int *param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (((-1 < param_2) && (param_2 < param_1[0x36])) && (param_2 <= param_1[0x3c])) {
    iVar3 = param_1[0x35] + param_2 * 0xc;
    if ((*(int *)(iVar3 + 4) != param_2) || (*(int *)(iVar3 + 8) == param_2)) {
      iVar3 = param_1[0x48];
      iVar1 = 0;
      if (0 < iVar3) {
        piVar4 = (int *)param_1[0x45];
        while (*piVar4 != *(int *)(param_2 * 0xc + param_1[0x35])) {
          iVar1 = iVar1 + 1;
          piVar4 = piVar4 + 1;
          if (iVar3 <= iVar1) {
            return;
          }
        }
        if (iVar1 != -1) {
          iVar3 = (iVar3 - iVar1) + -1;
          if (0 < iVar3) {
            _Dst = (void *)(param_1[0x45] + iVar1 * 4);
            _memmove(_Dst,(void *)((int)_Dst + 4),iVar3 * 4);
          }
          param_1[0x48] = param_1[0x48] + -1;
          iVar3 = FUN_102c7000(0x20);
          if (iVar3 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = FUN_102c8550("TreeViewItemDeselected","itemIndex",param_2);
          }
          (**(code **)(*param_1 + 0xb4))(uVar2);
          param_1[0x4b] = param_2;
        }
      }
    }
  }
  return;
}



uint __thiscall FUN_10312750(int param_1,int param_2)

{
  uint in_EAX;
  int *piVar1;
  int iVar2;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
     (param_2 <= *(int *)(param_1 + 0xf0))) {
    in_EAX = param_2 * 0xc;
    iVar2 = *(int *)(param_1 + 0xd4) + in_EAX;
    if ((*(int *)(iVar2 + 4) != param_2) || (*(int *)(iVar2 + 8) == param_2)) {
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x120)) {
        piVar1 = *(int **)(param_1 + 0x114);
        do {
          if (*piVar1 == *(int *)(in_EAX + *(int *)(param_1 + 0xd4))) goto LAB_103127b4;
          iVar2 = iVar2 + 1;
          piVar1 = piVar1 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x120));
      }
      iVar2 = -1;
LAB_103127b4:
      return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != -1);
    }
  }
  return in_EAX & 0xffffff00;
}



void __thiscall FUN_103127d0(int param_1,int param_2)

{
  int iVar1;
  
  if ((((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
      (param_2 <= *(int *)(param_1 + 0xf0))) &&
     ((iVar1 = *(int *)(param_1 + 0xd4) + param_2 * 0xc, *(int *)(iVar1 + 4) != param_2 ||
      (*(int *)(iVar1 + 8) == param_2)))) {
    FUN_103125b0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10312820(void)

{
  if ((_DAT_10587f54 & 1) == 0) {
    _DAT_10587f54 = _DAT_10587f54 | 1;
    DAT_10587f50 = FUN_102dc8c0("TreeNode");
    return DAT_10587f50;
  }
  return DAT_10587f50;
}



void FUN_10312850(void)

{
  FUN_102e28e0("TreeNode");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10312860(void)

{
  if ((_DAT_10587f5c & 1) == 0) {
    _DAT_10587f5c = _DAT_10587f5c | 1;
    DAT_10587f58 = FUN_102dc900("TreeNode");
    return DAT_10587f58;
  }
  return DAT_10587f58;
}



void __fastcall FUN_10312890(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_10245e20();
  iVar1 = FUN_102c7ae0("SelectedImage",0);
  if (iVar1 == 0) {
    iVar1 = FUN_102c7ae0("Image",0);
    iVar2 = 0x14;
    if (iVar1 == 0) goto LAB_103128d1;
  }
  iVar2 = 0x28;
LAB_103128d1:
  FUN_102d0070(iVar2,0);
  FUN_102f00f0();
  FUN_102d0100(&local_8,local_4);
  local_8 = local_8 + 10;
  FUN_102d00d0(local_8,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x100));
  iVar2 = iVar2 + local_8;
  FUN_102d00d0(iVar2,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x100));
  *(int *)(param_1 + 0xf4) = iVar2;
  FUN_10312520();
  return;
}



void __thiscall FUN_10312950(int param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  *(char *)(param_1 + 0xf0) = param_2;
  if (param_2 == '\0') {
    (**(code **)(**(int **)(param_1 + 0x100) + 0x6c))(&DAT_103e1c10);
    if ((*(char *)(param_1 + 0x108) != '\0') && (0 < *(int *)(param_1 + 0xe8))) {
      (**(code **)(**(int **)(param_1 + 0x10c) + 0x3d0))(*(undefined4 *)(param_1 + 0xd0));
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 0x10c) + 0x350))();
    if (iVar3 != -1) {
      piVar1 = *(int **)(param_1 + 0x10c);
      cVar2 = FUN_103112d0(param_1);
      if (cVar2 != '\0') {
        (**(code **)(*piVar1 + 0x334))(*(undefined4 *)(param_1 + 0xd0),1,1,1);
      }
    }
  }
  else {
    if ((*(int *)(param_1 + 0xe8) < 1) &&
       ((**(code **)(**(int **)(param_1 + 0x10c) + 0x3c4))(*(undefined4 *)(param_1 + 0xd0)),
       *(int *)(param_1 + 0xe8) < 1)) {
      *(undefined1 *)(param_1 + 0xf0) = 0;
      *(undefined1 *)(param_1 + 0x108) = 0;
      (**(code **)(**(int **)(param_1 + 0x10c) + 0xf4))(0,0);
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x100) + 0x6c))(&DAT_103e1030);
  }
  FUN_10312520();
  (**(code **)(**(int **)(param_1 + 0x10c) + 0xf4))(0,0);
  return;
}



void __fastcall FUN_10312a70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x354))(&local_14);
  if (local_c == 0) {
    FUN_101499e0();
    return;
  }
  iVar3 = FUN_10311020();
  if (((unaff_retaddr != 0) && (iVar3 != 0)) &&
     (*(int *)(iVar3 + 0xd0) < *(int *)(unaff_retaddr + 0xd0))) {
    do {
      FUN_10312950(0);
      iVar1 = *(int *)(unaff_retaddr + 0xd4);
      iVar2 = *(int *)(unaff_retaddr + 0x10c);
      if (((iVar1 < 0) || (*(int *)(iVar2 + 0xd8) <= iVar1)) || (*(int *)(iVar2 + 0xf0) < iVar1)) {
LAB_10312b6a:
        unaff_retaddr = 0;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0xd4);
        if ((*(int *)(iVar2 + 4 + iVar1 * 0xc) == iVar1) &&
           (*(int *)(iVar2 + iVar1 * 0xc + 8) != iVar1)) goto LAB_10312b6a;
        unaff_retaddr = *(int *)(iVar2 + iVar1 * 0xc);
      }
    } while (*(int *)(iVar3 + 0xd0) < *(int *)(unaff_retaddr + 0xd0));
  }
  FUN_101499e0();
  return;
}



void __thiscall FUN_10312b90(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((char)param_1[0x3c] == '\0') {
    FUN_10312950(1);
  }
  if ((0 < param_1[0x3a]) && ((char)param_1[0x3c] != '\0')) {
    (**(code **)(*(int *)param_1[0x43] + 0x334))
              (*(undefined4 *)(*(int *)param_1[0x37] + 0xd0),1,1,1);
    return;
  }
  iVar1 = param_1[0x35];
  iVar2 = param_1[0x43];
  if (((-1 < iVar1) && (iVar1 < *(int *)(iVar2 + 0xd8))) && (iVar1 <= *(int *)(iVar2 + 0xf0))) {
    iVar2 = *(int *)(iVar2 + 0xd4);
    if (((*(int *)(iVar2 + 4 + iVar1 * 0xc) != iVar1) ||
        (*(int *)(iVar2 + iVar1 * 0xc + 8) == iVar1)) && (*(int *)(iVar2 + iVar1 * 0xc) != 0)) {
      uVar3 = FUN_10311020();
      FUN_103115c0(param_1);
      if (param_2 != '\0') {
        (**(code **)(*param_1 + 0x300))(uVar3);
      }
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x10312cef)

void __fastcall FUN_10312c50(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x35];
  iVar2 = param_1[0x43];
  if (((-1 < iVar1) && (iVar1 < *(int *)(iVar2 + 0xd8))) && (iVar1 <= *(int *)(iVar2 + 0xf0))) {
    iVar2 = *(int *)(iVar2 + 0xd4);
    if (((*(int *)(iVar2 + 4 + iVar1 * 0xc) != iVar1) ||
        (*(int *)(iVar2 + iVar1 * 0xc + 8) == iVar1)) &&
       (iVar1 = *(int *)(iVar2 + iVar1 * 0xc), iVar1 != 0)) {
      (**(code **)(*(int *)param_1[0x43] + 0x334))(*(undefined4 *)(iVar1 + 0xd0),1,1);
      iVar2 = FUN_10311020();
      if (iVar2 != 0) {
        iVar2 = iVar1;
        FUN_10311020(iVar1);
        FUN_103115c0(iVar2);
      }
      (**(code **)(*param_1 + 0x300))(iVar1);
      return;
    }
  }
  return;
}



void __thiscall FUN_10312d00(int *param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char unaff_SI;
  
  switch(param_2) {
  case 0xb:
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
    if ((cVar3 != '\0') || (cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54), cVar3 != '\0')) {
      (**(code **)(*(int *)param_1[0x43] + 0x33c))();
      return;
    }
  default:
switchD_10312d1c_caseD_c:
    FUN_102d0ac0(param_2);
    break;
  case 0x13:
    (**(code **)(*param_1 + 0x304))(1);
    return;
  case 0x19:
    (**(code **)(*param_1 + 0x30c))(1);
    return;
  case 0x1f:
    (**(code **)(*param_1 + 0x308))(1);
    return;
  case 0x41:
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
    if (cVar3 == '\0') {
      (**(code **)(*DAT_105831a4 + 0x3c))(0x50);
    }
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
    if ((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54), cVar3 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x51);
    if (cVar3 == '\0') {
      cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x52);
      bVar2 = false;
      if (cVar3 == '\0') goto LAB_10312ece;
    }
    bVar2 = true;
LAB_10312ece:
    if (unaff_SI != '\0') {
      (**(code **)(*param_1 + 0x308))(!bVar1);
      return;
    }
    if (bVar2) {
      (**(code **)(*param_1 + 0x30c))(!bVar1);
      return;
    }
    (**(code **)(*param_1 + 0x304))(!bVar1);
    return;
  case 0x46:
    iVar5 = (**(code **)(*(int *)param_1[0x43] + 0x34c))();
    if (0 < iVar5) {
      (**(code **)(*(int *)param_1[0x43] + 0x330))();
      return;
    }
    goto switchD_10312d1c_caseD_c;
  case 0x58:
    iVar5 = FUN_10311020();
    if (iVar5 != 0) {
      FUN_10311020(param_1);
      FUN_10311510(param_1);
      return;
    }
    break;
  case 0x59:
    if (((char)param_1[0x3c] != '\0') && (0 < param_1[0x3a])) {
      FUN_10312950(0);
      return;
    }
    iVar5 = FUN_10311020();
    if (iVar5 != 0) {
      iVar5 = *(int *)param_1[0x43];
      iVar4 = FUN_10311020(1,1,1);
      (**(code **)(iVar5 + 0x334))(*(undefined4 *)(iVar4 + 0xd0));
      return;
    }
    break;
  case 0x5a:
    if ((0 < param_1[0x3a]) && ((char)param_1[0x3c] != '\0')) {
      (**(code **)(*(int *)param_1[0x43] + 0x334))
                (*(undefined4 *)(*(int *)param_1[0x37] + 0xd0),1,1,1);
      return;
    }
    iVar5 = FUN_10311020();
    if (iVar5 != 0) {
      FUN_10311020(param_1);
      FUN_103115c0(param_1);
      return;
    }
    break;
  case 0x5b:
    if ((char)param_1[0x3c] == '\0') {
      FUN_10312950(1);
      return;
    }
    if (0 < param_1[0x3a]) {
      (**(code **)(*(int *)param_1[0x43] + 0x334))
                (*(undefined4 *)(*(int *)param_1[0x37] + 0xd0),1,1,1);
      return;
    }
  }
  return;
}



void __fastcall FUN_10313050(int param_1)

{
  undefined4 uStack_10;
  undefined1 local_8 [4];
  int local_4;
  
  uStack_10 = &local_4;
  (**(code **)(*DAT_105831a4 + 0x1c))(local_8);
  if (local_4 == 0x6b) {
    FUN_102d0d50(&uStack_10,local_8 + -4);
    if (0x14 < (int)uStack_10) {
      FUN_10312950(*(char *)(param_1 + 0xf0) == '\0');
    }
  }
  return;
}



void __thiscall FUN_103130b0(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  char unaff_BL;
  int unaff_EDI;
  undefined4 uVar5;
  undefined1 auStack_c [2];
  undefined1 auStack_a [10];
  
  FUN_102d0a60(param_2);
  uVar5 = 0x53;
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))();
  if (cVar3 == '\0') {
    (**(code **)(*DAT_105831a4 + 0x3c))(0x54);
  }
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
  if (cVar3 == '\0') {
    (**(code **)(*DAT_105831a4 + 0x3c))(0x50);
  }
  (**(code **)(*DAT_105831a4 + 0x1c))(auStack_c + -4,auStack_c);
  bVar1 = *(byte *)((int *)param_1[0x43] + 0x34);
  if (param_2 == 0x6b) {
    FUN_102d0d50(auStack_c + -0xc,auStack_c + -8);
    cVar3 = (char)((uint)uVar5 >> 0x18);
    if (0x13 < unaff_EDI) {
      param_1[0x44] = param_1[0x34];
      if ((*(byte *)(param_1[0x43] + 0xd0) & 0x20) != 0) {
        iVar2 = *DAT_105831a4;
        uVar5 = (**(code **)*param_1)();
        (**(code **)(iVar2 + 8))(uVar5);
      }
      if (cVar3 == '\0') {
        cVar3 = (**(code **)(*(int *)param_1[0x43] + 0x340))(param_1[0x34]);
        if ((cVar3 == '\0') || (unaff_BL != '\0')) {
          cVar3 = (**(code **)(*(int *)param_1[0x43] + 0x340))(param_1[0x34]);
          if ((cVar3 == '\0') || (unaff_BL == '\0')) {
            (**(code **)(*(int *)param_1[0x43] + 0x334))(param_1[0x34],unaff_BL == '\0',1,1);
          }
          else {
            (**(code **)(*(int *)param_1[0x43] + 0x338))(param_1[0x34]);
          }
        }
        else {
          cVar3 = FUN_10310930();
          if ((cVar3 != '\0') && ((*(byte *)((int *)param_1[0x43] + 0x34) & 0x20) != 0)) {
            (**(code **)(*(int *)param_1[0x43] + 0x334))(param_1[0x34],1,1,1);
          }
        }
      }
      else {
        (**(code **)(*(int *)param_1[0x43] + 0x344))(param_1[0x34]);
      }
      uVar4 = (**(code **)(*(int *)param_1[0x43] + 0x340))(param_1[0x34]);
      *(undefined1 *)(param_1 + 0x45) = uVar4;
      return;
    }
    if ((bVar1 >> 3 & 1) != 0) {
      FUN_10312950(*(char *)(param_1 + 0x3c) == '\0');
      return;
    }
  }
  else if (param_2 == 0x6c) {
    cVar3 = (**(code **)(*(int *)param_1[0x43] + 0x340))(param_1[0x34]);
    if (cVar3 == '\0') {
      (**(code **)(*(int *)param_1[0x43] + 0x334))(param_1[0x34],1,1,1);
    }
    (**(code **)(*(int *)param_1[0x43] + 0x3c8))(param_1[0x34],uVar5,unaff_EDI);
  }
  return;
}



void __fastcall FUN_10313320(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[0x36]) {
    iVar1 = 0;
    do {
      if ((((-1 < iVar2) && (iVar2 < param_1[0x36])) && (iVar2 <= param_1[0x3c])) &&
         ((*(int *)(param_1[0x35] + iVar1 + 4) != iVar2 ||
          (*(int *)(param_1[0x35] + iVar1 + 8) == iVar2)))) {
        (**(code **)(**(int **)(iVar1 + param_1[0x35]) + 300))();
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < param_1[0x36]);
  }
  FUN_10301f30();
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x330);
  param_1[0x42] = 0;
                    // WARNING: Could not recover jumptable at 0x1031339a. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



void __thiscall FUN_103133a0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((((-1 < param_2) && (param_2 < param_1[0x36])) && (param_2 <= param_1[0x3c])) &&
     ((iVar1 = param_1[0x35] + param_2 * 0xc, *(int *)(iVar1 + 4) != param_2 ||
      (*(int *)(iVar1 + 8) == param_2)))) {
    FUN_10312950(param_3);
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



void __thiscall FUN_10313400(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1[0x35] + param_2 * 0xc);
  iVar3 = *(int *)(iVar2 + 0xd4);
  iVar2 = *(int *)(iVar2 + 0x10c);
  if (((-1 < iVar3) && (iVar3 < *(int *)(iVar2 + 0xd8))) && (iVar3 <= *(int *)(iVar2 + 0xf0))) {
    iVar2 = *(int *)(iVar2 + 0xd4);
    if (((*(int *)(iVar2 + 4 + iVar3 * 0xc) != iVar3) ||
        (*(int *)(iVar2 + iVar3 * 0xc + 8) == iVar3)) &&
       (iVar2 = *(int *)(iVar2 + iVar3 * 0xc), iVar2 != 0)) {
      while( true ) {
        if (*(char *)(iVar2 + 0xf0) == '\0') {
          *(undefined1 *)(iVar2 + 0xf0) = 1;
          if ((*(int *)(iVar2 + 0xe8) < 1) &&
             ((**(code **)(**(int **)(iVar2 + 0x10c) + 0x3c4))(*(undefined4 *)(iVar2 + 0xd0)),
             *(int *)(iVar2 + 0xe8) < 1)) {
            *(undefined1 *)(iVar2 + 0xf0) = 0;
            *(undefined1 *)(iVar2 + 0x108) = 0;
          }
          else {
            (**(code **)(**(int **)(iVar2 + 0x100) + 0x6c))(&DAT_103e1030);
            FUN_10312520();
          }
          (**(code **)(**(int **)(iVar2 + 0x10c) + 0xf4))(0,0);
        }
        iVar3 = *(int *)(iVar2 + 0xd4);
        iVar2 = *(int *)(iVar2 + 0x10c);
        if (((iVar3 < 0) || (*(int *)(iVar2 + 0xd8) <= iVar3)) || (*(int *)(iVar2 + 0xf0) < iVar3))
        break;
        iVar2 = *(int *)(iVar2 + 0xd4);
        if (((*(int *)(iVar2 + 4 + iVar3 * 0xc) == iVar3) &&
            (*(int *)(iVar2 + iVar3 * 0xc + 8) != iVar3)) ||
           (iVar2 = *(int *)(iVar2 + iVar3 * 0xc), iVar2 == 0)) break;
      }
    }
  }
  (**(code **)(*param_1 + 0x1fc))();
  cVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  iVar2 = FUN_103118c0();
  iVar5 = iVar2 + -1;
  iVar3 = (**(code **)(*(int *)param_1[0x3f] + 0x314))();
  iVar4 = (**(code **)(*(int *)param_1[0x3f] + 0x304))();
  if (iVar4 <= iVar5) {
    if (iVar2 <= iVar4 + iVar3) goto LAB_1031359a;
    iVar5 = (iVar5 - iVar3) + 1;
  }
  (**(code **)(*(int *)param_1[0x3f] + 0x300))(iVar5);
LAB_1031359a:
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void FUN_103135b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("TreeView");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_10313630(undefined4 param_1)

{
  if (DAT_10587f60 == '\0') {
    DAT_10587f60 = '\x01';
    FUN_103135b0("ScrollBarSliderMoved",&LAB_10310db0,0,0,0,1,2,"position",0,0);
  }
  return param_1;
}



void FUN_10313680(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("TreeNodeText");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



void FUN_10313700(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("TreeNode");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 * __thiscall FUN_10313780(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::TreeNode::vftable;
  if ((int *)param_1[0x40] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x40] + 0x18))(1);
  }
  if (param_1[0x36] != 0) {
    FUN_102c8290();
  }
  FUN_101499e0();
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_103137e0(int param_1,int param_2,char *param_3,char *param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_5;
  pcVar3 = param_3;
  iVar2 = param_2;
  if (*param_3 == '\0') {
    if (*param_4 == '\x01') {
      puVar1 = (undefined4 *)(param_2 + 0xc);
      param_2 = param_1;
      FUN_100608e0(*puVar1,&param_2);
      if ((*(int *)(param_1 + 0xd0) == param_5) ||
         (iVar4 = param_5, *(int *)(param_1 + 0xd0) == param_6)) {
        *pcVar3 = '\x01';
        return;
      }
    }
    else if ((*(int *)(param_1 + 0xd0) == param_5) || (*(int *)(param_1 + 0xd0) == param_6)) {
      *param_4 = '\x01';
      param_5 = param_1;
      FUN_100608e0(*(undefined4 *)(param_2 + 0xc),&param_5);
      if (iVar4 == param_6) {
        *pcVar3 = '\x01';
        return;
      }
    }
    if (*(char *)(param_1 + 0xf0) != '\0') {
      param_5 = *(int *)(param_1 + 0xe8);
      iVar5 = 0;
      if (0 < param_5) {
        do {
          FUN_103137e0(iVar2,param_3,param_4,iVar4,param_6);
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_5);
      }
    }
  }
  return;
}



undefined4 * __thiscall FUN_103138c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::TreeView::vftable;
  if (DAT_10587f44 == '\0') {
    DAT_10587f44 = '\x01';
    iVar1 = FUN_102dc8c0("TreeView");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10310600;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587f45 == '\0') {
    DAT_10587f45 = '\x01';
    iVar1 = FUN_102e28e0("TreeView");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10310600;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10587f46 == '\0') {
    DAT_10587f46 = '\x01';
    iVar1 = FUN_102dc900("TreeView");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10310600;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10313630();
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x3c] = 0xffffffff;
  param_1[0x38] = 0xffffffff;
  param_1[0x39] = 0xffffffff;
  param_1[0x3a] = 0xffffffff;
  param_1[0x3b] = 0;
  param_1[0x3d] = param_1[0x35];
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  *(undefined1 *)((int)param_1 + 0x131) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  param_1[0x40] = 0x14;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  piVar3 = (int *)FUN_10001310(0xcc);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_102dd3d0(param_1);
    *piVar3 = (int)vgui::TreeViewSubPanel::vftable;
  }
  param_1[0x4a] = piVar3;
  (**(code **)(*piVar3 + 0x7c))(1);
  FUN_102d0070(0,0);
  iVar1 = FUN_10001310(0xe8);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10310210(param_1,"HorizScrollBar",0);
  }
  param_1[0x3e] = piVar3;
  (**(code **)(*piVar3 + 0xac))(param_1);
  (**(code **)(*(int *)param_1[0x3e] + 0x7c))(0);
  iVar1 = FUN_10001310(0xe8);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10310210(param_1,"VertScrollBar",1);
  }
  param_1[0x3f] = piVar3;
  (**(code **)(*piVar3 + 0x7c))(0);
  (**(code **)(*(int *)param_1[0x3f] + 0xac))(param_1);
  param_1[0x4b] = 0xffffffff;
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0x88 | 8;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10313b00(void)

{
  if ((_DAT_10587f68 & 1) == 0) {
    _DAT_10587f68 = _DAT_10587f68 | 1;
    DAT_10587f64 = FUN_102dc8c0("TreeView");
    return DAT_10587f64;
  }
  return DAT_10587f64;
}



void FUN_10313b30(void)

{
  FUN_102e28e0("TreeView");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10313b40(void)

{
  if ((_DAT_10587f70 & 1) == 0) {
    _DAT_10587f70 = _DAT_10587f70 | 1;
    DAT_10587f6c = FUN_102dc900("TreeView");
    return DAT_10587f6c;
  }
  return DAT_10587f6c;
}



void __fastcall FUN_10313b70(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x41];
  *param_1 = vgui::TreeView::vftable;
  if (iVar1 != 0) {
    if ((*(byte *)(param_1 + 0x34) & 4) != 0) {
      FUN_10316500();
      FUN_100012f0(iVar1);
    }
    param_1[0x41] = 0;
  }
  FUN_101499e0();
  FUN_10301f30();
  if (-1 < (int)param_1[0x37]) {
    iVar1 = param_1[0x35];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x35] = 0;
    }
    param_1[0x36] = 0;
  }
  FUN_102da780();
  return;
}



undefined4 __thiscall FUN_10313c00(int *param_1,uint param_2,int param_3)

{
  void *_Dst;
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((((int)param_2 < 0) || (param_1[0x36] <= (int)param_2)) || (param_1[0x3c] < (int)param_2)) {
    return 0;
  }
  iVar5 = param_1[0x35] + param_2 * 0xc;
  if ((*(uint *)(iVar5 + 4) == param_2) && (*(uint *)(iVar5 + 8) != param_2)) {
    return 0;
  }
  uVar1 = *(uint *)(param_2 * 0xc + param_1[0x35]);
  iVar5 = FUN_10311020();
  if (param_1[0x43] == 0) {
LAB_10313c67:
    param_2 = param_2 & 0xffffff00;
  }
  else {
    param_2 = CONCAT31(param_2._1_3_,1);
    if (iVar5 == 0) goto LAB_10313c67;
  }
  iVar6 = -1;
  if ((char)param_2 != '\0') {
    iVar6 = FUN_10311150(uVar1);
  }
  FUN_103108b0(param_3);
  if ((char)param_2 == '\0') goto LAB_10313d72;
  param_3 = *(int *)(iVar5 + 0xe8);
  if (iVar6 < 1) {
LAB_10313cd5:
    param_2 = param_2 & 0xffffff00;
  }
  else {
    cVar3 = (*(code *)param_1[0x43])
                      (*(undefined4 *)(uVar1 + 0xd8),
                       *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0xdc) + -4 + iVar6 * 4) + 0xd8));
    param_2 = CONCAT31(param_2._1_3_,1);
    if (cVar3 == '\0') goto LAB_10313cd5;
  }
  if ((iVar6 < param_3 + -1) &&
     (cVar3 = (*(code *)param_1[0x43])
                        (*(undefined4 *)(*(int *)(*(int *)(iVar5 + 0xdc) + 4 + iVar6 * 4) + 0xd8),
                         *(undefined4 *)(uVar1 + 0xd8)), cVar3 != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (((char)param_2 != '\0') || (bVar2)) {
    iVar4 = (*(int *)(iVar5 + 0xe8) - iVar6) + -1;
    if (0 < iVar4) {
      _Dst = (void *)(*(int *)(iVar5 + 0xdc) + iVar6 * 4);
      _memmove(_Dst,(void *)((int)_Dst + 4),iVar4 * 4);
    }
    *(int *)(iVar5 + 0xe8) = *(int *)(iVar5 + 0xe8) + -1;
    param_2 = uVar1;
    iVar5 = FUN_10311070(uVar1);
    FUN_100608e0(iVar5 + 1,&param_2);
  }
LAB_10313d72:
  (**(code **)(*param_1 + 0xf4))(0,0);
  return 1;
}



void __thiscall FUN_10313d90(int param_1,int *param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  param_2[3] = 0;
  iVar2 = *(int *)(param_1 + 0x120);
  if (0 < iVar2) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x114) + iVar6 * 4);
      iVar4 = param_2[3];
      if (param_2[1] < iVar4 + 1) {
        FUN_10227a50((iVar4 - param_2[1]) + 1);
      }
      param_2[3] = param_2[3] + 1;
      iVar5 = (param_2[3] - iVar4) + -1;
      param_2[4] = *param_2;
      if (0 < iVar5) {
        _Src = (void *)(*param_2 + iVar4 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar5 * 4);
      }
      puVar1 = (undefined4 *)(*param_2 + iVar4 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar3 + 0xd0);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  return;
}



void __thiscall FUN_10313e30(int *param_1,int *param_2,char param_3,char param_4,char param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char unaff_BP;
  
  if (param_3 != '\0') {
    (**(code **)(*param_1 + 0x330))();
  }
  iVar2 = (int)param_2;
  if (((-1 < (int)param_2) && ((int)param_2 < param_1[0x36])) && ((int)param_2 <= param_1[0x3c])) {
    iVar4 = param_1[0x35] + (int)param_2 * 0xc;
    if (((int *)*(int *)(iVar4 + 4) != param_2) || ((int *)*(int *)(iVar4 + 8) == param_2)) {
      piVar1 = *(int **)((int)param_2 * 0xc + param_1[0x35]);
      param_2 = piVar1;
      if (param_4 != '\0') {
        (**(code **)(*piVar1 + 0x30))(0);
      }
      iVar4 = 0;
      if (0 < param_1[0x48]) {
        puVar5 = (undefined4 *)param_1[0x45];
        do {
          if ((int *)*puVar5 == piVar1) {
            if (iVar4 != -1) {
              if (iVar4 == 0) goto LAB_10313efb;
              FUN_100eb7e0(iVar4);
            }
            break;
          }
          iVar4 = iVar4 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar4 < param_1[0x48]);
      }
      FUN_100608e0(0,&param_2);
LAB_10313efb:
      if (param_5 != '\0') {
        (**(code **)(*param_1 + 0x380))(iVar2);
      }
      iVar4 = FUN_102c7000(0x20);
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c8550("TreeViewItemSelected","itemIndex",iVar2);
      }
      (**(code **)(*param_1 + 0xb4))(uVar3);
      (**(code **)(*param_1 + 0xf4))(0,0);
      if (unaff_BP != '\0') {
        param_1[0x4b] = iVar2;
      }
    }
  }
  return;
}



void __fastcall FUN_10313f70(int *param_1)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  param_1[0x48] = 0;
  for (iVar6 = param_1[0x38]; iVar6 != -1; iVar6 = *(int *)(param_1[0x35] + 8 + iVar6 * 0xc)) {
    iVar2 = param_1[0x48];
    iVar3 = param_1[0x35];
    if (param_1[0x46] < iVar2 + 1) {
      FUN_10227a50((iVar2 - param_1[0x46]) + 1);
    }
    param_1[0x48] = param_1[0x48] + 1;
    iVar4 = param_1[0x45];
    iVar5 = (param_1[0x48] - iVar2) + -1;
    param_1[0x49] = iVar4;
    if (0 < iVar5) {
      _Src = (void *)(iVar4 + iVar2 * 4);
      _memmove((void *)((int)_Src + 4),_Src,iVar5 * 4);
    }
    puVar1 = (undefined4 *)(param_1[0x45] + iVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *(undefined4 *)(iVar3 + iVar6 * 0xc);
    }
  }
  iVar6 = FUN_102c7000(0x20);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*param_1 + 0x304))();
    uVar7 = FUN_102c8550("TreeViewItemSelected","itemIndex",uVar7);
  }
  (**(code **)(*param_1 + 0xb4))(uVar7);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



undefined4 * __thiscall
FUN_10314070(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102f1640(param_2,param_3);
  *param_1 = vgui::TreeNodeText::vftable;
  if (DAT_10587f47 == '\0') {
    DAT_10587f47 = '\x01';
    iVar1 = FUN_102dc8c0("TreeNodeText");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10310610;
    uVar2 = FUN_102dc8c0("TextEntry");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587f48 == '\0') {
    DAT_10587f48 = '\x01';
    iVar1 = FUN_102e28e0("TreeNodeText");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10310610;
    uVar2 = FUN_102e28e0("TextEntry");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10587f49 == '\0') {
    DAT_10587f49 = '\x01';
    iVar1 = FUN_102dc900("TreeNodeText");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10310610;
    uVar2 = FUN_102dc900("TextEntry");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587f61 == '\0') {
    DAT_10587f61 = '\x01';
    FUN_10313680("TextChanged",&LAB_1031f3e0,0,0,0,0,0,0,0,0);
  }
  FUN_102ca400();
  param_1[0xf4] = param_4;
  *(undefined1 *)(param_1 + 0xed) = 0;
  *(undefined1 *)(param_1 + 0xf2) = 0;
  FUN_102d2ef0(0);
  FUN_102d2f80(0,0);
  FUN_102db660(param_1);
  *(undefined1 *)((int)param_1 + 0x3c9) = 0;
  *(undefined1 *)((int)param_1 + 0x3ca) = 0;
  param_1[0xf3] = 0;
  FUN_102d3c80(1);
  return param_1;
}



void __fastcall FUN_103141d0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x90))();
  (**(code **)(*piVar1 + 0xf4))(0,0);
  return;
}



undefined1 __fastcall FUN_103141f0(int param_1)

{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 0x3b4) == '\0') {
    uVar1 = FUN_102d53f0();
    return uVar1;
  }
  return 0;
}



void __fastcall FUN_10314210(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102f0ac0();
  if (((char)param_1[0xf2] != '\0') && ((char)param_1[0xed] != '\0')) {
    FUN_102d0100(local_8,local_c);
    iVar1 = *DAT_105831a8;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(local_4);
    (**(code **)(iVar1 + 0x28))(*puVar2);
    (**(code **)(*DAT_105831a8 + 0x38))(0,0,unaff_ESI,unaff_EBX);
  }
  return;
}



void __thiscall FUN_10314290(int *param_1,undefined4 param_2)

{
  FUN_102ee330(param_2);
  (**(code **)(*param_1 + 0xfc))(0);
  (**(code **)(*param_1 + 0xe8))(2);
  return;
}



void __thiscall FUN_103142c0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((char)param_1[0xed] != '\0') {
    FUN_102ed110(param_2);
    return;
  }
  if (*(char *)((int)param_1 + 0x3ca) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x284))();
    if (cVar1 == '\0') {
      *(undefined1 *)((int)param_1 + 0x3ca) = 0;
      *(undefined1 *)((int)param_1 + 0x3c9) = 1;
      iVar2 = (**(code **)(*DAT_105831bc + 0x18))();
      param_1[0xf3] = iVar2;
      iVar2 = *DAT_105831b0;
      uVar3 = (**(code **)*param_1)(0);
      (**(code **)(iVar2 + 0x48))(uVar3);
      goto LAB_10314338;
    }
  }
  *(undefined1 *)((int)param_1 + 0x3ca) = 0;
LAB_10314338:
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar3 = FUN_102c8550("MouseReleased",&DAT_103c0ee4,param_2);
  FUN_102d0640(uVar3);
  return;
}



void FUN_10314380(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c8630("OnCursorMoved",&DAT_103ac438,param_1,&DAT_103ac434,param_2);
  FUN_102d0640(uVar2);
  return;
}



void __thiscall FUN_103143d0(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0xed) != '\0') {
    FUN_102eee10(param_2);
    return;
  }
  if (*(char *)((int)param_1 + 0x3c9) != '\0') {
    pcVar1 = *(code **)*param_1;
    *(undefined1 *)((int)param_1 + 0x3c9) = 0;
    *(undefined1 *)((int)param_1 + 0x3ca) = 0;
    iVar3 = *DAT_105831b0;
    uVar2 = (*pcVar1)();
    (**(code **)(iVar3 + 0x4c))(uVar2);
  }
  iVar3 = FUN_102c7000(0x20);
  if (iVar3 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c8550("MouseDoublePressed",&DAT_103c0ee4,param_2);
  FUN_102d0640(uVar2);
  return;
}



void __thiscall FUN_10314460(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x3b4) != '\0') {
    FUN_102ee5b0(param_2);
    return;
  }
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c8550("MouseWheeled","delta",param_2);
  FUN_102d0640(uVar2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_103144c0(void)

{
  if ((_DAT_10587f78 & 1) == 0) {
    _DAT_10587f78 = _DAT_10587f78 | 1;
    DAT_10587f74 = FUN_102dc8c0("TreeNodeText");
    return DAT_10587f74;
  }
  return DAT_10587f74;
}



void FUN_103144f0(void)

{
  FUN_102e28e0("TreeNodeText");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10314500(void)

{
  if ((_DAT_10587f80 & 1) == 0) {
    _DAT_10587f80 = _DAT_10587f80 | 1;
    DAT_10587f7c = FUN_102dc900("TreeNodeText");
    return DAT_10587f7c;
  }
  return DAT_10587f7c;
}



void __fastcall FUN_10314530(int *param_1)

{
  byte bVar1;
  code *pcVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  byte *pbVar7;
  bool bVar8;
  char *pcVar9;
  byte abStack_410 [8];
  char cStack_c;
  
  if ((char)param_1[0xed] != '\0') {
    *(byte *)(param_1[0xf4] + 0xd0) = *(byte *)(param_1[0xf4] + 0xd0) & 0xef;
    abStack_410[4] = 0;
    abStack_410[5] = 0;
    abStack_410[6] = 0;
    abStack_410[7] = 0;
    abStack_410[0] = 0x60;
    abStack_410[1] = 0x45;
    abStack_410[2] = 0x31;
    abStack_410[3] = 0x10;
    (**(code **)(*param_1 + 0x398))();
    abStack_410[0] = 2;
    abStack_410[1] = 0;
    abStack_410[2] = 0;
    abStack_410[3] = 0;
    (**(code **)(*param_1 + 0xe8))();
    pcVar2 = *(code **)(*param_1 + 0x30c);
    *(undefined1 *)(param_1 + 0xed) = 0;
    (*pcVar2)(abStack_410 + 8,0x400);
    pbVar3 = (byte *)FUN_102ca060();
    pbVar7 = abStack_410;
    do {
      bVar1 = *pbVar7;
      bVar8 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_103145c0:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_103145c5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar8 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_103145c0;
      pbVar7 = pbVar7 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_103145c5:
    if (iVar4 != 0) {
      if (cStack_c != '\0') {
        iVar4 = *param_1;
        uVar5 = FUN_102ca060();
        (**(code **)(iVar4 + 0x300))(uVar5);
        piVar6 = (int *)(**(code **)(*param_1 + 0x90))();
        (**(code **)(*piVar6 + 0xf4))(0,0);
        return;
      }
      iVar4 = FUN_102c7000(0x20);
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        pbVar7 = abStack_410;
        pcVar9 = "changed";
        uVar5 = FUN_102ca060("changed",pbVar7);
        uVar5 = FUN_102c85c0("LabelChanged","original",uVar5,pcVar9,pbVar7);
      }
      (**(code **)(*param_1 + 0xb4))(uVar5);
    }
  }
  return;
}



void FUN_10314670(void)

{
  FUN_102ec3a0();
  FUN_10314530(0);
  return;
}



void __thiscall FUN_10314690(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x3b4) == '\0') {
    if ((param_2 == 0x40) && (*(char *)(param_1 + 0x3c8) != '\0')) {
      FUN_10310dc0();
      return;
    }
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      FUN_102d0640(0);
      return;
    }
    uVar2 = FUN_102c8550("KeyCodeTyped",&DAT_103c0ee4,param_2);
    FUN_102d0640(uVar2);
    return;
  }
  if (param_2 == 0x40) {
    FUN_10314530(0);
    return;
  }
  if (param_2 == 0x46) {
    FUN_10314530(1);
    return;
  }
  FUN_102eee90(param_2);
  return;
}



void __fastcall FUN_10314730(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_10245e20();
  if (*(char *)((int)param_1 + 0x3c9) != '\0') {
    iVar2 = (**(code **)(*DAT_105831bc + 0x18))();
    if (500 < iVar2 - param_1[0xf3]) {
      pcVar1 = *(code **)*param_1;
      *(undefined1 *)((int)param_1 + 0x3c9) = 0;
      *(undefined1 *)((int)param_1 + 0x3ca) = 0;
      iVar2 = *DAT_105831b0;
      uVar3 = (*pcVar1)();
      (**(code **)(iVar2 + 0x4c))(uVar3);
      FUN_10310dc0();
      return;
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1031485a)
// WARNING: Removing unreachable block (ram,0x1031486a)
// WARNING: Removing unreachable block (ram,0x1031487a)

void __thiscall FUN_10314790(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_16 [14];
  undefined4 uStack_8;
  
  if (*(char *)(param_1 + 0x3b4) != '\0') {
    FUN_102ed000(param_2);
    return;
  }
  cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
  if (cVar1 == '\0') {
    (**(code **)(*DAT_105831a4 + 0x3c))(0x50);
  }
  cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
  if (cVar1 == '\0') {
    (**(code **)(*DAT_105831a4 + 0x3c))(0x54);
  }
  (**(code **)(**(int **)(param_1 + 0x3d0) + 0x354))(auStack_16 + -6);
  FUN_101499e0();
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar3 = FUN_102c8550("MousePressed",&DAT_103c0ee4,uStack_8);
  FUN_102d0640(uVar3);
  return;
}



int __thiscall FUN_103148e0(int param_1,byte param_2)

{
  if (-1 < *(int *)(param_1 + 0x3c0)) {
    if (*(int *)(param_1 + 0x3b8) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x3b8));
      *(undefined4 *)(param_1 + 0x3b8) = 0;
    }
    *(undefined4 *)(param_1 + 0x3bc) = 0;
  }
  FUN_102f0a60();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10314940(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  FUN_102dd810(param_2,"TreeNode");
  *param_1 = vgui::TreeNode::vftable;
  if (DAT_10587f4a == '\0') {
    DAT_10587f4a = '\x01';
    iVar1 = FUN_102dc8c0("TreeNode");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10310730;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587f4b == '\0') {
    DAT_10587f4b = '\x01';
    iVar1 = FUN_102e28e0("TreeNode");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10310730;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10587f4c == '\0') {
    DAT_10587f4c = '\x01';
    iVar1 = FUN_102dc900("TreeNode");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10310730;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587f62 == '\0') {
    DAT_10587f62 = '\x01';
    FUN_10313700("LabelChanged",&LAB_102f5b30,0,0,0,1,6,0,0,0);
  }
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  param_1[0x36] = 0;
  param_1[0x43] = param_3;
  param_1[0x34] = 0xffffffff;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  iVar1 = FUN_10001310(100);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_1031a2c0(&DAT_103e1c10);
  }
  param_1[0x40] = piVar3;
  (**(code **)(*piVar3 + 4))(3,1);
  puVar4 = (undefined4 *)FUN_10001310(0xf0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_102e38e0(param_1,"TreeImage");
    *puVar4 = vgui::TreeNodeImage::vftable;
    FUN_102d2f40(1);
  }
  param_1[0x41] = puVar4;
  FUN_102d0070(0x14,3);
  iVar1 = FUN_10001310(0x3d4);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10314070(param_1,"TreeNodeText",param_3);
  }
  param_1[0x3f] = piVar3;
  (**(code **)(*piVar3 + 0x3a8))(0);
  (**(code **)(*(int *)param_1[0x3f] + 0x398))(0);
  FUN_102d0070(0x28,0);
  (**(code **)(*(int *)param_1[0x3f] + 0xac))(param_1);
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  return param_1;
}



void __fastcall FUN_10314b70(int param_1)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_retaddr;
  int iStack_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x354))(&local_14);
  iVar3 = local_c;
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    uVar5 = 0;
    iVar2 = *(int *)(iStack_18 + iVar3 * 4);
    if (iVar2 != *(int *)(param_1 + 0xd0)) {
      iVar4 = *(int *)(param_1 + 0x10c);
      if (((-1 < iVar2) && (iVar2 < *(int *)(iVar4 + 0xd8))) && (iVar2 <= *(int *)(iVar4 + 0xf0))) {
        iVar6 = *(int *)(iVar4 + 0xd4) + iVar2 * 0xc;
        if ((*(int *)(iVar6 + 4) == iVar2) && (*(int *)(iVar6 + 8) != iVar2)) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined4 *)(iVar2 * 0xc + *(int *)(iVar4 + 0xd4));
        }
      }
      iVar2 = unaff_retaddr[3];
      if (unaff_retaddr[1] < iVar2 + 1) {
        FUN_10227a50((iVar2 - unaff_retaddr[1]) + 1);
      }
      unaff_retaddr[3] = unaff_retaddr[3] + 1;
      iVar4 = (unaff_retaddr[3] - iVar2) + -1;
      unaff_retaddr[4] = *unaff_retaddr;
      if (0 < iVar4) {
        _Src = (void *)(*unaff_retaddr + iVar2 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar4 * 4);
      }
      puVar1 = (undefined4 *)(*unaff_retaddr + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar5;
      }
    }
  }
  local_c = 0;
  if (-1 < local_10) {
    if (iStack_18 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_18);
      iStack_18 = 0;
    }
    local_14 = 0;
  }
  local_8 = iStack_18;
  if ((-1 < local_10) && (iStack_18 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_18);
  }
  return;
}



undefined4 __thiscall FUN_10314cf0(undefined4 param_1,byte param_2)

{
  FUN_10313b70();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10314d10(int *param_1,int param_2,char param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_8;
  int *local_4;
  
  if (param_2 < 0) {
    param_2 = -param_2;
    param_4 = '\x01';
  }
  piVar1 = param_1 + 0x35;
  if (((-1 < param_2) && (param_2 < param_1[0x36])) && (param_2 <= param_1[0x3c])) {
    iVar4 = param_2 * 0xc;
    if ((*(int *)(*piVar1 + iVar4 + 4) != param_2) || (*(int *)(*piVar1 + iVar4 + 8) == param_2)) {
      piVar3 = *(int **)(iVar4 + *piVar1);
      local_4 = piVar3;
      local_8 = FUN_10311020();
      if ((param_3 == '\0') || (local_8 == 0)) {
        if (param_4 == '\0') {
          iVar5 = 0;
          if (0 < piVar3[0x3a]) {
            do {
              (**(code **)(*param_1 + 0x318))
                        (*(undefined4 *)(*(int *)(piVar3[0x37] + iVar5 * 4) + 0xd0),0,0);
              iVar5 = iVar5 + 1;
            } while (iVar5 < piVar3[0x3a]);
          }
        }
        else {
          iVar5 = piVar3[0x3a];
          while (iVar5 != 0) {
            (**(code **)(*param_1 + 0x318))(-*(int *)(*(int *)piVar3[0x37] + 0xd0),0,0);
            iVar5 = piVar3[0x3a];
          }
        }
      }
      else {
        iVar5 = 0;
        if (0 < piVar3[0x3a]) {
          do {
            iVar2 = iVar5 * 4;
            iVar5 = iVar5 + 1;
            *(undefined4 *)(*(int *)(piVar3[0x37] + iVar2) + 0xd4) = *(undefined4 *)(local_8 + 0xd0)
            ;
          } while (iVar5 < piVar3[0x3a]);
        }
      }
      if (local_8 != 0) {
        FUN_101dafa0(&local_4);
      }
      FUN_10305730(param_2);
      *(int *)(*piVar1 + 8 + iVar4) = param_1[0x3a];
      param_1[0x3a] = param_2;
      if (param_4 == '\0') {
        (**(code **)(*piVar3 + 300))();
      }
      else {
        (**(code **)(*piVar3 + 0x78))(1);
      }
      FUN_101dafa0(&local_8);
    }
  }
  return;
}



void __thiscall FUN_10314ec0(int param_1,int *param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  param_2[3] = 0;
  iVar2 = *(int *)(param_1 + 0x120);
  if (0 < iVar2) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x114) + iVar6 * 4);
      iVar4 = param_2[3];
      if (param_2[1] < iVar4 + 1) {
        FUN_10227a50((iVar4 - param_2[1]) + 1);
      }
      param_2[3] = param_2[3] + 1;
      iVar5 = (param_2[3] - iVar4) + -1;
      param_2[4] = *param_2;
      if (0 < iVar5) {
        _Src = (void *)(*param_2 + iVar4 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar5 * 4);
      }
      puVar1 = (undefined4 *)(*param_2 + iVar4 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar3 + 0xd8);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  return;
}



void __thiscall FUN_10314f60(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_16;
  undefined1 uStack_15;
  int aiStack_14 [5];
  
  iVar1 = param_1[0x4b];
  (**(code **)(*param_1 + 0x330))();
  param_1[0x4b] = iVar1;
  if ((((iVar1 < 0) || (param_1[0x36] <= iVar1)) || (param_1[0x3c] < iVar1)) ||
     ((*(int *)(param_1[0x35] + 4 + iVar1 * 0xc) == iVar1 &&
      (*(int *)(param_1[0x35] + iVar1 * 0xc + 8) != iVar1)))) {
    (**(code **)(*param_1 + 0x334))(param_2,0,1,1);
    return;
  }
  if (param_1[0x42] != 0) {
    aiStack_14[0] = 0;
    aiStack_14[1] = 0;
    aiStack_14[2] = 0;
    aiStack_14[4] = 0;
    aiStack_14[3] = 0;
    uStack_15 = 0;
    uStack_16 = 0;
    FUN_103137e0(aiStack_14,&uStack_15,&uStack_16,iVar1,param_2);
    iVar1 = aiStack_14[3];
    iVar2 = 0;
    if (0 < aiStack_14[3]) {
      do {
        (**(code **)(*param_1 + 0x334))
                  (*(undefined4 *)(*(int *)(aiStack_14[0] + iVar2 * 4) + 0xd0),0,1,1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    FUN_101499e0();
  }
  return;
}



void FUN_10315060(undefined4 param_1,undefined4 param_2,int *param_3)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_16;
  undefined1 local_15;
  int local_14 [5];
  
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[4] = 0;
  local_14[3] = 0;
  local_15 = 0;
  local_16 = 0;
  FUN_103137e0(local_14,&local_15,&local_16,param_1,param_2);
  iVar4 = local_14[3];
  iVar6 = 0;
  if (0 < local_14[3]) {
    do {
      iVar2 = *(int *)(local_14[0] + iVar6 * 4);
      iVar3 = param_3[3];
      if (param_3[1] < iVar3 + 1) {
        FUN_10227a50((iVar3 - param_3[1]) + 1);
      }
      param_3[3] = param_3[3] + 1;
      iVar5 = (param_3[3] - iVar3) + -1;
      param_3[4] = *param_3;
      if (0 < iVar5) {
        _Src = (void *)(*param_3 + iVar3 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar5 * 4);
      }
      puVar1 = (undefined4 *)(*param_3 + iVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar2 + 0xd0);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  local_14[3] = 0;
  if (-1 < local_14[2]) {
    if (local_14[0] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_14[0]);
      local_14[0] = 0;
    }
    local_14[1] = 0;
  }
  if ((-1 < local_14[2]) && (local_14[0] != 0)) {
    local_14[4] = local_14[0];
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_14[0]);
  }
  return;
}



int __thiscall FUN_10315190(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_103178e0(0);
  FUN_10305730(iVar2);
  iVar3 = *param_1 + iVar2 * 0xc;
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  iVar1 = param_1[4];
  *(int *)(iVar3 + 4) = iVar1;
  param_1[4] = iVar2;
  if (iVar1 == -1) {
    param_1[3] = iVar2;
  }
  else {
    *(int *)(*param_1 + 8 + iVar1 * 0xc) = iVar2;
  }
  param_1[6] = param_1[6] + 1;
  puVar4 = (undefined4 *)(*param_1 + iVar2 * 0xc);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  return iVar2;
}



void __thiscall FUN_103151f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_16;
  undefined1 uStack_15;
  int aiStack_14 [5];
  
  iVar2 = (**(code **)(*DAT_105831a4 + 0xf4))();
  iVar3 = (**(code **)*param_1)();
  if (iVar2 == iVar3) {
    FUN_102d0d00(&param_2,&param_3);
    FUN_102d0d50(&param_2,&param_3);
    iVar2 = FUN_103120b0(param_2,param_3);
    if (iVar2 != -1) {
      iVar3 = param_1[0x44];
      iVar4 = iVar2;
      if (iVar2 < iVar3) {
        iVar4 = iVar3;
        iVar3 = iVar2;
      }
      aiStack_14[0] = 0;
      aiStack_14[1] = 0;
      aiStack_14[2] = 0;
      aiStack_14[4] = 0;
      aiStack_14[3] = 0;
      uStack_15 = 0;
      uStack_16 = 0;
      FUN_103137e0(aiStack_14,&uStack_15,&uStack_16,iVar3,iVar4);
      iVar2 = aiStack_14[3];
      iVar3 = 0;
      if (0 < aiStack_14[3]) {
        do {
          uVar1 = *(undefined4 *)(*(int *)(aiStack_14[0] + iVar3 * 4) + 0xd0);
          if (*(char *)(param_1 + 0x45) == '\0') {
            (**(code **)(*(int *)param_1[0x43] + 0x338))(uVar1);
          }
          else {
            (**(code **)(*(int *)param_1[0x43] + 0x334))(uVar1,0,1,1);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
      }
      FUN_101499e0();
    }
  }
  return;
}



int __fastcall FUN_10315310(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  float10 fVar4;
  float10 fVar5;
  undefined1 uStack00000000;
  undefined1 auStack_2 [2];
  
  iVar1 = FUN_10001310(0x118);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_10314940(param_1[0x4a],param_1);
  }
  (**(code **)(*piVar2 + 0x228))(*(byte *)(param_1 + 0x34) >> 1 & 1);
  iVar1 = FUN_10315190(auStack_2 + -6);
  piVar2[0x34] = iVar1;
  FUN_103108b0(_uStack00000000);
  if (param_1[0x44] != 0) {
    FUN_10310fb0(param_1[0x44]);
  }
  iVar1 = *piVar2;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe0))(&uStack00000000);
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  iVar1 = FUN_102c7ae0("droppable",0);
  if (iVar1 != 0) {
    fVar4 = (float10)FUN_102c7c20("drophoverdelay",0);
    fVar5 = (float10)0;
    if (fVar5 != fVar4) {
      fVar5 = fVar4;
    }
    (**(code **)(*piVar2 + 0x244))(1,(float)fVar5);
  }
  if (piVar2 == (int *)0xffffffff) {
    param_1[0x42] = -1;
    uRam000000d3 = 0xffffffff;
    FUN_102cff80();
    return iRam000000cf;
  }
  piVar2[0x35] = (int)piVar2;
  FUN_10311020();
  iVar1 = FUN_10311070(piVar2);
  FUN_100608e0(iVar1 + 1,auStack_2 + -6);
  FUN_102cff80();
  return piVar2[0x34];
}



void __thiscall FUN_10315480(int *param_1,int *param_2)

{
  param_1[0x34] = (int)param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x9c))(param_1);
    (**(code **)(*(int *)param_1[0x34] + 0x108))(0);
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_103154d0(int *param_1,int param_2,int param_3)

{
  param_1[0x3a] = param_2;
  param_1[0x3b] = param_3;
                    // WARNING: Could not recover jumptable at 0x103154fc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xf4))();
  return;
}



void __fastcall FUN_10315500(int *param_1)

{
  FUN_10245e20();
                    // WARNING: Could not recover jumptable at 0x10315513. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x330))();
  return;
}



void __thiscall FUN_10315520(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x14);
    *param_1 = iVar2;
  }
  return;
}



undefined4 __fastcall FUN_103155c0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xe0);
}



undefined4 __fastcall FUN_103155d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xfc);
}



void __thiscall
FUN_103155e0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined2 *puVar1;
  
  if ((-1 < param_2) && (param_2 < param_1[0x38])) {
    puVar1 = (undefined2 *)(param_1[0x35] + param_2 * 0x14);
    FUN_102cb620(param_3);
    *(undefined4 *)(puVar1 + 2) = param_4;
    *(undefined4 *)(puVar1 + 8) = param_5;
    *puVar1 = (undefined2)param_2;
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



undefined4 __thiscall FUN_10315640(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0xfc) <= param_2)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xf0) + param_2 * 4);
}



void __thiscall
FUN_10315670(int param_1,int param_2,int param_3,undefined4 *param_4,int *param_5,
            undefined4 *param_6,int *param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_4;
  
  puVar2 = param_6;
  puVar1 = param_4;
  *param_4 = *(undefined4 *)(param_2 * 0x14 + 8 + *(int *)(param_1 + 0xd4));
  *param_6 = *(undefined4 *)(param_2 * 0x14 + 0xc + *(int *)(param_1 + 0xd4));
  iStack_4 = param_1;
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xd0) + 0x100))();
  iVar5 = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x10))(&iStack_4,&param_2,&param_6,&param_4);
    iVar5 = param_2;
  }
  if (param_3 == -1) {
    *param_5 = 1;
    *param_7 = *(int *)(param_1 + 0xec) + -2;
    return;
  }
  if (*(int *)(param_1 + 0xd0) == 0) {
    *param_7 = 0;
    *puVar2 = 0;
    *param_5 = 0;
    *puVar1 = 0;
    return;
  }
  FUN_102d00a0(&param_4,&param_2);
  iVar4 = FUN_10307d10();
  piVar3 = param_5;
  *param_5 = iVar4 * param_3 + *(int *)(param_1 + 0xec) + iVar5;
  iVar5 = FUN_10307d10();
  *param_7 = iVar5 + *piVar3;
  return;
}



void __fastcall FUN_10315780(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = (**(code **)(*param_1 + 0x32c))();
  iVar3 = FUN_102d12c0();
  iVar1 = param_1[0x38];
  iVar5 = 0;
  iVar6 = 0;
  if (0 < iVar1) {
    iVar7 = 0;
    do {
      *(int *)(iVar7 + 8 + param_1[0x35]) = iVar5 + 1;
      iVar4 = *(int *)(iVar7 + 4 + param_1[0x35]);
      if (iVar6 == iVar1 + -1) {
        iVar4 = ((iVar3 - iVar2) - iVar5) + -3;
      }
      *(int *)(iVar7 + 0xc + param_1[0x35]) = iVar4 + -2 + iVar5;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + iVar4;
      iVar7 = iVar7 + 0x14;
    } while (iVar6 < iVar1);
  }
  return;
}



void __fastcall FUN_10315810(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_10 [2];
  undefined1 auStack_e [2];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [8];
  
  FUN_10245e20();
  (**(code **)(*DAT_105831a8 + 0x28))(param_1[0x41]);
  if (0 < param_1[0x38]) {
    iVar2 = *(int *)(param_1[0x35] + -8 + param_1[0x38] * 0x14);
    puVar1 = (undefined1 *)0x0;
    iVar3 = 0;
    if (0 < param_1[0x3f]) {
      do {
        puVar1 = auStack_10;
        (**(code **)(*param_1 + 800))(0,iVar3,auStack_8,auStack_c,puVar1,auStack_10 + -4);
        (**(code **)(*DAT_105831a8 + 0x3c))(0,puVar1,iVar2 + 1,puVar1);
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[0x3f]);
    }
    iVar2 = 0;
    iVar3 = 0;
    if (0 < param_1[0x38]) {
      iVar4 = 0;
      do {
        (**(code **)(*DAT_105831a8 + 0x3c))(iVar3,0,iVar3,puVar1);
        iVar3 = iVar3 + *(int *)(iVar4 + 4 + param_1[0x35]);
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 0x14;
      } while (iVar2 < param_1[0x38]);
    }
    (**(code **)(*DAT_105831a8 + 0x3c))(iVar3,0,iVar3,puVar1);
  }
  return;
}



void __fastcall FUN_10315910(int *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  int iVar5;
  int **ppiVar6;
  char *pcVar7;
  undefined1 *puVar8;
  int iStack_868;
  int iStack_858;
  int iStack_854;
  undefined4 uStack_850;
  int iStack_84c;
  undefined4 uStack_848;
  int *piStack_844;
  undefined4 *puStack_840;
  undefined1 *puStack_83c;
  undefined4 uStack_838;
  int local_824;
  undefined1 local_820 [4];
  undefined4 local_81c [2];
  int local_814;
  int local_810;
  undefined1 local_80c [2060];
  
  local_810 = FUN_102d12c0();
  local_814 = 0;
  if (0 < param_1[0x38]) {
    iVar4 = 0;
    iVar3 = local_810;
    do {
      iVar5 = local_814;
      uStack_838 = local_820;
      puStack_83c = local_80c;
      puStack_840 = local_81c;
      piStack_844 = &local_824;
      uStack_848 = 0xffffffff;
      uStack_850 = 0x10315963;
      iStack_84c = local_814;
      (**(code **)(*param_1 + 800))();
      iStack_868 = iVar3;
      if (local_824 < iVar3) {
        uStack_838 = (undefined1 *)0xff;
        puStack_83c = (undefined1 *)0x0;
        puStack_840 = (undefined4 *)0x0;
        piStack_844 = (int *)0x0;
        uStack_848 = 0x10315985;
        (**(code **)(*DAT_105831a8 + 0x2c))();
        iStack_84c = local_81c[0];
        iStack_858 = 0x103159a6;
        iStack_854 = unaff_EBP;
        (**(code **)(*DAT_105831a8 + 0x30))();
        iStack_858 = 0xff;
        (**(code **)(*DAT_105831a8 + 0x4c))(0xff,0xff);
        pcVar2 = (char *)FUN_102cb670();
        iStack_868 = 0x800;
        puVar8 = local_820 + -0x10;
        pcVar7 = pcVar2;
        (**(code **)(*DAT_105831b4 + 0xc))(pcVar2,puVar8);
        ppiVar6 = &piStack_844;
        (**(code **)(*DAT_105831a8 + 0x120))(param_1[0x3a],&puStack_83c,&puStack_840,ppiVar6);
        (**(code **)(*DAT_105831a8 + 0x44))(param_1[0x3a]);
        if ((*(byte *)(param_1[0x35] + 0x10 + iVar4) & 1) == 0) {
          iStack_868 = 0xff;
          if (iVar3 < 0x100) {
            iStack_868 = iVar3;
          }
          (**(code **)(*DAT_105831a8 + 0x50))
                    ((iStack_868 + (int)ppiVar6) / 2 - iStack_854 / 2,
                     (int)(pcVar7 + (int)puVar8) / 2 - iStack_858 / 2);
        }
        else {
          (**(code **)(*DAT_105831a8 + 0x50))(ppiVar6,(int)(pcVar7 + (int)puVar8) / 2);
        }
        pcVar7 = pcVar2 + 1;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        (**(code **)(*DAT_105831a8 + 0x58))(&iStack_858,(int)pcVar2 - (int)pcVar7,0);
        iVar5 = local_814;
      }
      local_814 = iVar5 + 1;
      iVar4 = iVar4 + 0x14;
      iVar3 = iStack_868;
    } while (local_814 < param_1[0x38]);
  }
  return;
}



int __thiscall FUN_10315b10(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10315520((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if (0 < iVar2) {
    if (param_3 < 1) goto LAB_10315baf;
    _memmove((void *)(iVar4 + (param_2 + param_3) * 0x14),(void *)(iVar4 + param_2 * 0x14),
             iVar2 * 0x14);
  }
  if (0 < param_3) {
    iVar4 = param_2 * 0x14;
    iVar2 = param_3;
    do {
      puVar3 = (undefined2 *)(*param_1 + iVar4);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0xffff;
        *(undefined4 *)(puVar3 + 8) = 0;
        *(undefined4 *)(puVar3 + 6) = 0;
        *(undefined4 *)(puVar3 + 4) = 0;
        *(undefined4 *)(puVar3 + 2) = 0;
      }
      iVar4 = iVar4 + 0x14;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
LAB_10315baf:
  if ((param_4 != 0) && (0 < param_3)) {
    iVar4 = param_2 * 0x14;
    puVar5 = (undefined4 *)(param_4 + 8);
    do {
      puVar3 = (undefined2 *)(*param_1 + iVar4);
      *puVar3 = *(undefined2 *)(puVar5 + -2);
      *(undefined4 *)(puVar3 + 2) = puVar5[-1];
      *(undefined4 *)(puVar3 + 4) = *puVar5;
      *(undefined4 *)(puVar3 + 6) = puVar5[1];
      puVar1 = puVar5 + 2;
      puVar5 = puVar5 + 5;
      iVar4 = iVar4 + 0x14;
      param_3 = param_3 + -1;
      *(undefined4 *)(puVar3 + 8) = *puVar1;
    } while (param_3 != 0);
  }
  return param_2;
}



undefined4 * __thiscall FUN_10315c00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::CTreeViewListControl::vftable;
  if (DAT_10587fa0 == '\0') {
    DAT_10587fa0 = '\x01';
    iVar1 = FUN_102dc8c0("CTreeViewListControl");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10315470;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587fa1 == '\0') {
    DAT_10587fa1 = '\x01';
    iVar1 = FUN_102e28e0("CTreeViewListControl");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10315470;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10587fa2 == '\0') {
    DAT_10587fa2 = '\x01';
    iVar1 = FUN_102dc900("CTreeViewListControl");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10315470;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x41) = 0xff;
  *(undefined1 *)((int)param_1 + 0x105) = 0xff;
  *(undefined1 *)((int)param_1 + 0x106) = 0xff;
  *(undefined1 *)((int)param_1 + 0x107) = 0xff;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0x14;
  FUN_102d3f10(1);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10315d40(void)

{
  if ((_DAT_10587fa8 & 1) == 0) {
    _DAT_10587fa8 = _DAT_10587fa8 | 1;
    DAT_10587fa4 = FUN_102dc8c0("CTreeViewListControl");
    return DAT_10587fa4;
  }
  return DAT_10587fa4;
}



void FUN_10315d70(void)

{
  FUN_102e28e0("CTreeViewListControl");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10315d80(void)

{
  if ((_DAT_10587fb0 & 1) == 0) {
    _DAT_10587fb0 = _DAT_10587fb0 | 1;
    DAT_10587fac = FUN_102dc900("CTreeViewListControl");
    return DAT_10587fac;
  }
  return DAT_10587fac;
}



void __thiscall FUN_10315db0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_100608e0(*(undefined4 *)(param_1 + 0xfc),&param_2);
  uVar1 = param_2;
  cVar2 = (**(code **)(**(int **)(param_1 + 0xd0) + 0x37c))(param_2);
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(**(int **)(param_1 + 0xd0) + 0x308))(uVar1);
    iVar5 = 0;
    if (0 < iVar3) {
      do {
        uVar4 = (**(code **)(**(int **)(param_1 + 0xd0) + 0x30c))(uVar1,iVar5);
        FUN_10315db0(uVar4);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
  }
  return;
}



undefined4 __thiscall FUN_10315e50(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_101499e0();
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10315e90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0xfc) = 0;
  if (-1 < *(int *)(param_1 + 0xf8)) {
    if (*(int *)(param_1 + 0xf0) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0xf0));
      *(undefined4 *)(param_1 + 0xf0) = 0;
    }
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xf0);
  if (*(int *)(param_1 + 0xd0) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xd0) + 0x304))();
    if (iVar1 != -1) {
      uVar2 = (**(code **)(**(int **)(param_1 + 0xd0) + 0x304))();
      FUN_10315db0(uVar2);
    }
  }
  return;
}



void __thiscall FUN_10315f20(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = param_1 + 0x35;
  param_1[0x38] = 0;
  if (-1 < param_1[0x37]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[0x36] = 0;
  }
  param_1[0x39] = *piVar1;
  param_1[0x38] = 0;
  FUN_10315b10(0,param_2,0);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_10315f90(int *param_1)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_10315e90();
  FUN_10315780();
  if ((param_1[0x34] != 0) && (0 < param_1[0x38])) {
    (**(code **)(*param_1 + 800))(0,0xffffffff,&local_8,&local_10,&local_c,local_4);
    local_10 = param_1[0x3b];
    iVar1 = FUN_102d12f0();
    FUN_102d0130(local_8,local_10,local_c - local_8,iVar1 - local_10);
  }
  FUN_10245e20();
  return;
}



void __thiscall FUN_10316030(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_2 + 1);
  if ((*(int *)(param_1 + 0x124) < iVar3) || (*(int *)(param_1 + 0x120) == 0)) {
    FUN_100012f0(*(undefined4 *)(param_1 + 0x120));
    uVar4 = FUN_10001310(iVar3 + 1);
    *(undefined4 *)(param_1 + 0x120) = uVar4;
  }
  pcVar2 = *(char **)(param_1 + 0x120);
  do {
    cVar1 = *param_2;
    *pcVar2 = cVar1;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  *(int *)(param_1 + 0x124) = iVar3;
  return;
}



void __thiscall FUN_103160a0(int param_1,int param_2)

{
  if ((param_2 == 0x6b) && (*(int *)(param_1 + 0x120) != 0)) {
    (**(code **)(*DAT_105831bc + 0xc))(&DAT_1038abc8,*(int *)(param_1 + 0x120));
  }
  return;
}



void FUN_103160d0(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 auStack_1fe [510];
  
  FUN_102e4480(param_1);
  pcVar1 = (char *)FUN_102c87e0("URLText",0);
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 == '#') {
      iVar2 = (**(code **)(*DAT_105831b4 + 8))(pcVar1 + 1);
      if (iVar2 != 0) {
        (**(code **)(*DAT_105831b4 + 0x10))(iVar2,auStack_1fe + -6,0x200);
        FUN_10316030(auStack_1fe + -6);
        return;
      }
    }
    else {
      FUN_10316030(pcVar1);
    }
  }
  return;
}



void __thiscall FUN_10316160(int param_1,undefined4 param_2)

{
  FUN_102e4250(param_2);
  if (*(int *)(param_1 + 0x120) != 0) {
    FUN_102c7ea0("URLText",*(int *)(param_1 + 0x120));
  }
  return;
}



undefined * FUN_10316190(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102e43f0();
  __snprintf(&DAT_10587fd0,0x400,"%s, string URLText",uVar1);
  return &DAT_10587fd0;
}



void __thiscall FUN_103161c0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  uVar3 = (**(code **)(iVar2 + 0x54))();
  uVar3 = (**(code **)(iVar1 + 0xc))("DefaultUnderline",uVar3);
  (**(code **)(iVar2 + 0x330))(uVar3);
  FUN_102e4f90(param_2);
  (**(code **)(*param_1 + 0xe8))(0xe);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10316210(void)

{
  if ((_DAT_105883d8 & 1) == 0) {
    _DAT_105883d8 = _DAT_105883d8 | 1;
    DAT_105883d4 = FUN_102dc8c0("URLLabel");
    return DAT_105883d4;
  }
  return DAT_105883d4;
}



void FUN_10316240(void)

{
  FUN_102e28e0("URLLabel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10316250(void)

{
  if ((_DAT_105883e4 & 1) == 0) {
    _DAT_105883e4 = _DAT_105883e4 | 1;
    DAT_105883e0 = FUN_102dc900("URLLabel");
    return DAT_105883e0;
  }
  return DAT_105883e0;
}



undefined4 * __thiscall
FUN_10316280(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  FUN_102e54c0(param_2,param_3,param_4);
  *param_1 = vgui::URLLabel::vftable;
  if (DAT_105883d0 == '\0') {
    DAT_105883d0 = '\x01';
    iVar2 = FUN_102dc8c0("URLLabel");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_10316020;
    uVar3 = FUN_102dc8c0("Label");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105883dc == '\0') {
    DAT_105883dc = '\x01';
    iVar2 = FUN_102e28e0("URLLabel");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_10316020;
    uVar3 = FUN_102e28e0("Label");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105883dd == '\0') {
    DAT_105883dd = '\x01';
    iVar2 = FUN_102dc900("URLLabel");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_10316020;
    uVar3 = FUN_102dc900("Label");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  param_1[0x49] = 0;
  if (param_5 != (char *)0x0) {
    pcVar4 = param_5;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (pcVar4 != param_5 + 1) {
      FUN_10316030(param_5);
    }
  }
  return param_1;
}



undefined4 * __thiscall FUN_10316380(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::URLLabel::vftable;
  if (param_1[0x48] != 0) {
    FUN_100012f0(param_1[0x48]);
  }
  FUN_102e5330();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_103163f0(char *param_1)

{
  int iVar1;
  
  _DAT_1051d6f0 = 1;
  iVar1 = FUN_1028f6c0();
  if (iVar1 != 1) {
    Error("Must include memoverride.cpp in your project.");
  }
  _strncpy(&DAT_105883e8,param_1,0x100);
  DAT_105884e7 = 0;
  _setlocale(2,"");
  _setlocale(5,"");
  _setlocale(1,"");
  _setlocale(3,"");
  if ((((DAT_105831b0 == 0) || (DAT_105831a4 == 0)) || (DAT_105831ac == 0)) ||
     (((DAT_105831a8 == 0 || (DAT_105831b8 == 0)) || (DAT_105831bc == 0)))) {
    Warning("vgui_controls is missing a required interface!\n");
    return 0;
  }
  return 1;
}



undefined * FUN_103164b0(void)

{
  return &DAT_105883e8;
}



void FUN_103164c0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0;
  *param_2 = 0;
  return;
}



undefined4 __fastcall FUN_103164e0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



undefined4 __thiscall FUN_103164f0(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + param_2 * 4);
}



void __fastcall FUN_10316500(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (((char)param_1[5] != '\0') && (iVar2 = 1, 1 < param_1[3])) {
    do {
      piVar1 = *(int **)(*param_1 + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x18))(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[3]);
  }
  param_1[3] = 0;
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  iVar2 = *param_1;
  param_1[4] = iVar2;
  if (-1 < param_1[2]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __thiscall FUN_10316590(int param_1,undefined1 param_2)

{
  FUN_100608e0(*(undefined4 *)(param_1 + 0xc),&param_2);
  return;
}



undefined4 * __thiscall FUN_103165b0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = param_2._0_1_;
  param_2 = (undefined4 *)FUN_10001310(4);
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    *param_2 = BlankImage::vftable;
  }
  FUN_100608e0(param_1[3],&param_2);
  return param_1;
}



void __thiscall FUN_10316630(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBP;
  int iVar4;
  int unaff_retaddr;
  undefined1 auStack_8 [2];
  undefined1 auStack_6 [6];
  
  *param_3 = 0;
  *param_4 = 0;
  iVar1 = (**(code **)(*(int *)param_1[0x48] + 0x338))(param_1[0x4a]);
  iVar4 = 0;
  if (iVar1 < 1) {
    return;
  }
  do {
    iVar2 = (**(code **)(*(int *)param_1[0x48] + 0x348))(param_1[0x4a],iVar4);
    piVar3 = (int *)(**(code **)(*param_1 + 0x350))(iVar4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(auStack_8 + -4,auStack_8);
      if (-1 < iVar2) {
        unaff_EBP = iVar2;
      }
      if (iVar4 == unaff_retaddr) {
        *param_3 = unaff_EBP;
        return;
      }
      *param_2 = *param_2 + unaff_EBP;
    }
    iVar4 = iVar4 + 1;
    if (iVar1 <= iVar4) {
      return;
    }
  } while( true );
}



void __thiscall FUN_103166f0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_2 [2];
  
  piVar2 = param_2;
  FUN_102db850(param_2);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0xe0))(&param_2);
  puVar3 = (undefined4 *)
           (**(code **)(iVar1 + 0x144))(auStack_2 + -6,"SectionedListPanel.BgColor",*puVar3,piVar2);
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  iVar1 = *param_1;
  uVar4 = (**(code **)(*piVar2 + 8))("ButtonDepressedBorder");
  (**(code **)(iVar1 + 0xfc))(uVar4);
  return;
}



void __thiscall FUN_10316760(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x164) = param_2;
  return;
}



void __thiscall FUN_10316770(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x168) = param_2;
  return;
}



void __thiscall FUN_10316780(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102dbec0(param_2);
  iVar2 = FUN_102c7ae0("linespacing",0);
  param_1[0x55] = iVar2;
  if (iVar2 == 0) {
    param_1[0x55] = 0x14;
  }
  cVar1 = (**(code **)(*param_1 + 0x54))();
  if (cVar1 != '\0') {
    iVar2 = *DAT_105831b8;
    uVar3 = (**(code **)(*param_1 + 0x50))(param_1[0x55]);
    iVar2 = (**(code **)(iVar2 + 0x34))(uVar3);
    param_1[0x55] = iVar2;
  }
  return;
}



void __thiscall FUN_103167f0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x162) = param_2;
  return;
}



void __thiscall
FUN_10316800(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  undefined1 auStack_7e [126];
  
  puVar1 = (undefined1 *)(**(code **)(*DAT_105831b4 + 8))(param_4);
  if (puVar1 == (undefined1 *)0x0) {
    (**(code **)(*DAT_105831b4 + 0xc))(param_4,auStack_7e + -6,0x80);
    puVar1 = auStack_7e + -6;
  }
  (**(code **)(*param_1 + 0x314))(unaff_retaddr,param_2,puVar1,param_4,param_5,param_6);
  return;
}



void __thiscall FUN_10316880(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102d1a90();
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x158) + 0x304))();
                    // WARNING: Could not recover jumptable at 0x10316904. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x158) + 0x300))();
    return;
  }
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c8550("MouseWheeled","delta",param_2);
  FUN_102d0640(uVar2);
  return;
}



void __thiscall FUN_10316910(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102d0480(param_2,param_3);
  (**(code **)(*(int *)param_1[0x56] + 0x300))(0);
  (**(code **)(*param_1 + 0xf4))(0,0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_10316960(int *param_1)

{
  (**(code **)(*param_1 + 0x358))();
  return;
}



void __thiscall FUN_10316970(int *param_1,int param_2,int param_3,int *param_4)

{
  FUN_102d3330(param_4);
  param_1[0x52] = param_2;
  param_1[0x53] = param_3;
  (**(code **)(*param_4 + 0x9c))(param_1);
  (**(code **)(*param_4 + 0x7c))(1);
  (**(code **)(*param_4 + 0x30))(0);
  (**(code **)(*param_4 + 0xd4))();
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_103169e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_102d1a90();
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x364))(param_1[0x52]);
    piVar2 = (int *)FUN_102d1a90();
    (**(code **)(*piVar2 + 0x7c))(0);
    piVar2 = (int *)FUN_102d1a90();
    (**(code **)(*piVar2 + 0x9c))(0);
    FUN_102d3330(0);
  }
  return;
}



bool FUN_10316a40(void)

{
  int iVar1;
  
  iVar1 = FUN_102d1a90();
  return iVar1 != 0;
}



void __thiscall FUN_10316a60(int param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0x160) = param_3;
  *(undefined4 *)(param_1 + 0x15c) = param_2;
  return;
}



undefined4 * __thiscall
FUN_10316a90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e54c0(param_2,param_3,&DAT_10372001);
  *param_1 = vgui::CSectionHeader::vftable;
  if (DAT_1058851f == '\0') {
    DAT_1058851f = '\x01';
    iVar1 = FUN_102dc8c0("CSectionHeader");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10316610;
    uVar2 = FUN_102dc8c0("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10588520 == '\0') {
    DAT_10588520 = '\x01';
    iVar1 = FUN_102e28e0("CSectionHeader");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10316610;
    uVar2 = FUN_102e28e0("Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10588521 == '\0') {
    DAT_10588521 = '\x01';
    iVar1 = FUN_102dc900("CSectionHeader");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10316610;
    uVar2 = FUN_102dc900("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x49] = 0;
  param_1[0x4a] = param_2;
  param_1[0x48] = param_4;
  FUN_102e4eb0(0xffffffff);
  FUN_102e5310();
  FUN_102d3ed0(0);
  return param_1;
}



void __fastcall FUN_10316b90(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102e4ae0();
  FUN_102d0180(local_4,&local_10,local_8,&local_c);
  local_10 = local_c + -2;
  (**(code **)(*DAT_105831a8 + 0x28))(*(undefined4 *)(param_1 + 0x124));
  iVar1 = *DAT_105831a8;
  iVar2 = FUN_102d12c0(unaff_EBX + 1);
  (**(code **)(iVar1 + 0x30))(1,unaff_EBX,iVar2 + -2);
  return;
}



void __fastcall FUN_10316c10(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int unaff_EBP;
  int iVar10;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  undefined1 auStack_1c [4];
  uint uStack_18;
  uint uStack_14;
  undefined1 auStack_8 [8];
  
  FUN_102e51a0();
  iVar2 = (**(code **)(*(int *)param_1[0x4a] + 0x338))(param_1[0x48]);
  iStack_30 = iVar2;
  iVar3 = (**(code **)(*param_1 + 0x354))();
  if ((iVar2 != iVar3) && (iVar3 = 0, 0 < iVar2)) {
    do {
      uVar4 = (**(code **)(*(int *)param_1[0x4a] + 0x344))(param_1[0x48],iVar3);
      if ((uVar4 & 1) == 0) {
        iVar2 = FUN_10001310(100);
        if (iVar2 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)FUN_1031a2c0(&DAT_10372001);
        }
        iVar2 = *piVar5;
        uVar9 = (**(code **)(*param_1 + 0x334))();
        (**(code **)(iVar2 + 0x80))(uVar9);
        iVar2 = (**(code **)(*(int *)param_1[0x4a] + 0x34c))(param_1[0x48],iVar3);
        if (iVar2 != 0) {
          FUN_1031a200(1,iVar2);
        }
        iVar2 = *piVar5;
        puVar6 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(&uStack_20);
        (**(code **)(iVar2 + 0x14))(*puVar6);
        iVar2 = unaff_EBP;
      }
      else {
        piVar5 = (int *)0x0;
      }
      (**(code **)(*param_1 + 0x348))(iVar3,piVar5,0);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  uStack_14 = 2;
  do {
    iVar10 = 0;
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        uStack_20 = (**(code **)(*(int *)param_1[0x4a] + 0x344))(param_1[0x48],iVar10);
        iVar2 = (**(code **)(*(int *)param_1[0x4a] + 0x348))(param_1[0x48],iVar10);
        iStack_30 = iVar2;
        piVar5 = (int *)(**(code **)(*param_1 + 0x350))(iVar10);
        if (piVar5 == (int *)0x0) {
          iVar3 = iVar3 + iVar2;
        }
        else {
          (**(code **)(*piVar5 + 8))(&iStack_28,auStack_8);
          uStack_14 = uStack_20 & 0x10;
          iStack_24 = iStack_30;
          iVar7 = iVar2;
          iVar1 = iVar10;
          if (uStack_14 == 0) {
            while( true ) {
              iVar7 = iStack_28;
              iVar1 = iVar1 + 1;
              iStack_28 = iVar7;
              if (unaff_EBP <= iVar1) break;
              iStack_2c = 0;
              uStack_18 = 0;
              iVar7 = (**(code **)(*param_1 + 0x350))(iVar1);
              if (iVar7 != 0) {
                piVar8 = (int *)(**(code **)(*param_1 + 0x350))(iVar1);
                (**(code **)(*piVar8 + 8))(&iStack_30,auStack_1c);
              }
              if (iStack_2c == 0) {
                iVar7 = (**(code **)(*(int *)param_1[0x4a] + 0x348))(param_1[0x48],iVar1);
                iVar3 = iVar3 + iVar7;
              }
            }
          }
          if (-1 < iVar3) {
            iStack_30 = iVar3;
          }
          if (uStack_14 == 0) {
            iVar1 = iStack_30;
          }
          else {
            iVar2 = (iStack_30 - iStack_24) + iVar2;
            iVar1 = iStack_24;
          }
          (**(code **)(*param_1 + 0x360))(iVar10,iVar2,iVar1 + -2);
          iVar3 = iVar3 + iVar7;
          if ((uStack_18 & 1) == 0) {
            iVar2 = *piVar5;
            uVar9 = (**(code **)(*(int *)param_1[0x4a] + 0x340))(param_1[0x48],iVar10,0);
            (**(code **)(iVar2 + 0x68))(uVar9);
            FUN_1031a6f0(iStack_2c);
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iStack_30);
      iVar2 = iStack_30;
    }
    uStack_14 = uStack_14 - 1;
  } while (uStack_14 != 0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10316ee0(void)

{
  if ((_DAT_10588528 & 1) == 0) {
    _DAT_10588528 = _DAT_10588528 | 1;
    DAT_10588524 = FUN_102dc8c0("CSectionHeader");
    return DAT_10588524;
  }
  return DAT_10588524;
}



void FUN_10316f10(void)

{
  FUN_102e28e0("CSectionHeader");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10316f20(void)

{
  if ((_DAT_10588530 & 1) == 0) {
    _DAT_10588530 = _DAT_10588530 | 1;
    DAT_1058852c = FUN_102dc900("CSectionHeader");
    return DAT_1058852c;
  }
  return DAT_1058852c;
}



undefined4 * __thiscall
FUN_10316f50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e54c0(param_2,"SectionHeader",&DAT_10372001);
  *param_1 = vgui::CSectionHeader::vftable;
  if (DAT_1058851f == '\0') {
    DAT_1058851f = '\x01';
    iVar1 = FUN_102dc8c0("CSectionHeader");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10316610;
    uVar2 = FUN_102dc8c0("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10588520 == '\0') {
    DAT_10588520 = '\x01';
    iVar1 = FUN_102e28e0("CSectionHeader");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10316610;
    uVar2 = FUN_102e28e0("Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10588521 == '\0') {
    DAT_10588521 = '\x01';
    iVar1 = FUN_102dc900("CSectionHeader");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10316610;
    uVar2 = FUN_102dc900("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x49] = 0;
  FUN_102e3d30(param_3,0);
  FUN_102d0240(0);
  param_1[0x4a] = param_2;
  param_1[0x48] = param_4;
  FUN_102e4eb0(0xffffffff);
  FUN_102e5310();
  return param_1;
}



void __thiscall FUN_10317060(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  char *pcStack_18;
  undefined4 uStack_14;
  
  piVar3 = param_2;
  uStack_14 = param_2;
  pcStack_18 = (char *)0x10317070;
  FUN_102e4f90();
  iVar1 = *param_1;
  uStack_14 = piVar3;
  pcStack_18 = "SectionedListPanel.HeaderTextColor";
  puStack_1c = &param_2;
  uStack_20 = 0x10317087;
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x148))();
  uStack_20 = *puVar4;
  piStack_24 = (int *)0x10317094;
  (**(code **)(iVar1 + 0xdc))();
  piStack_24 = piVar3;
  piVar5 = (int *)(**(code **)(*param_1 + 0x148))
                            ((int)register0x00000010 + -0xc,"SectionedListPanel.DividerColor");
  param_1[0x49] = *piVar5;
  iVar1 = *param_1;
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0xe0))(&pcStack_18);
  puVar4 = (undefined4 *)
           (**(code **)(iVar1 + 0x144))
                     (&piStack_24,"SectionedListPanelHeader.BgColor",*puVar4,piVar3);
  (**(code **)(iVar1 + 0xd8))(*puVar4);
  if (*(int *)(param_1[0x4a] + 0x164) == 0) {
    iVar1 = *param_1;
    iVar2 = *piVar3;
    uVar6 = (**(code **)(iVar1 + 0x54))();
    uVar6 = (**(code **)(iVar2 + 0xc))("DefaultVerySmall",uVar6);
    (**(code **)(iVar1 + 0x330))(uVar6);
    (**(code **)(*param_1 + 0x358))();
    return;
  }
  (**(code **)(*param_1 + 0x330))(*(int *)(param_1[0x4a] + 0x164));
  (**(code **)(*param_1 + 0x358))();
  return;
}



undefined4 __thiscall FUN_10317150(undefined4 param_1,byte param_2)

{
  FUN_102e5330();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10317170(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_102d1a90();
  if (iVar2 != param_2) {
    iVar2 = FUN_102d1a90();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_102d1a90();
      if ((char)piVar3[0x58] != '\0') {
        pcVar1 = *(code **)(*piVar3 + 0x108);
        *(undefined1 *)(piVar3 + 0x58) = 0;
        (*pcVar1)(0);
        (**(code **)(*piVar3 + 0xf4))(0,0);
        (**(code **)(*piVar3 + 0x10))();
      }
    }
    FUN_102d3330(param_2);
    iVar2 = FUN_102d1a90();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_102d1a90();
      if ((char)piVar3[0x58] != '\x01') {
        (**(code **)(*piVar3 + 0x30))(0);
        pcVar1 = *(code **)(*piVar3 + 0x108);
        *(undefined1 *)(piVar3 + 0x58) = 1;
        (*pcVar1)(1);
        (**(code **)(*piVar3 + 0xf4))(0,0);
        (**(code **)(*piVar3 + 0x10))();
      }
    }
    (**(code **)(*param_1 + 0x10))();
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      iVar2 = FUN_102d1a90();
      if (iVar2 == 0) {
        uVar4 = 0xffffffff;
      }
      else {
        iVar2 = FUN_102d1a90();
        uVar4 = *(undefined4 *)(iVar2 + 0x124);
      }
      uVar4 = FUN_102c8550("ItemSelected","itemID",uVar4);
    }
    (**(code **)(*param_1 + 0xb4))(uVar4);
  }
  return;
}



undefined4 FUN_103172a0(void)

{
  int iVar1;
  
  iVar1 = FUN_102d1a90();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_102d1a90();
  return *(undefined4 *)(iVar1 + 0x124);
}



undefined4 __fastcall FUN_103172d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x13c);
}



void FUN_103172e0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_102d1a90();
  if (iVar1 == 0) {
    FUN_102d1460();
    return;
  }
  piVar2 = (int *)FUN_102d1a90();
  (**(code **)(*piVar2 + 0x30))(0);
  return;
}



void __thiscall FUN_10317320(int *param_1,int param_2)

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
        iVar1 = 1;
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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0xac);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0xac);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_103173d0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xec))) &&
     (param_2 <= *(int *)(param_1 + 0x104))) {
    iVar1 = param_2 * 0xc;
    iVar2 = *(int *)(param_1 + 0xe8) + iVar1;
    if ((*(int *)(iVar2 + 4) != param_2) || (*(int *)(iVar2 + 8) == param_2)) {
      (**(code **)(**(int **)(iVar1 + *(int *)(param_1 + 0xe8)) + 0xdc))(param_3);
      (**(code **)(**(int **)(iVar1 + *(int *)(param_1 + 0xe8)) + 0x390))(1);
                    // WARNING: Could not recover jumptable at 0x10317455. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)(iVar1 + *(int *)(param_1 + 0xe8)) + 0xf4))(0);
      return;
    }
  }
  return;
}



void __thiscall FUN_10317460(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xe0))) {
    piVar1 = *(int **)(*(int *)(param_1 + 0xd4) + 8 + param_2 * 0x24);
    piVar1[0x49] = param_3;
    (**(code **)(*piVar1 + 0xdc))(param_3);
  }
  return;
}



void __thiscall FUN_103174a0(int param_1,int param_2,undefined1 param_3)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xe0))) {
    *(undefined1 *)(*(int *)(param_1 + 0xd4) + 4 + param_2 * 0x24) = param_3;
  }
  return;
}



void FUN_103174d0(void)

{
  FUN_10317170(0);
  return;
}



void __fastcall FUN_103174e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*param_1 + 0x350))();
  iVar1 = param_1[0x4f];
  if (iVar1 != 0) {
    iVar3 = 0;
    if (0 < iVar1) {
      piVar4 = (int *)param_1[0x4c];
      do {
        if (*(int *)(*piVar4 + 0x124) == iVar2) break;
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < iVar1);
    }
    if (iVar3 != iVar1 + -1) {
      iVar1 = *(int *)(*(int *)(param_1[0x4c] + 4 + iVar3 * 4) + 0x124);
      FUN_10317170(*(undefined4 *)(param_1[0x3a] + iVar1 * 0xc));
      (**(code **)(*param_1 + 0x398))(iVar1);
    }
  }
  return;
}



void __fastcall FUN_10317560(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*param_1 + 0x350))();
  iVar1 = param_1[0x4f];
  if ((iVar1 != 0) && (iVar3 = 0, 0 < iVar1)) {
    piVar4 = (int *)param_1[0x4c];
    do {
      if (*(int *)(*piVar4 + 0x124) == iVar2) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
    if (iVar3 != 0) {
      iVar1 = *(int *)(((int *)param_1[0x4c])[iVar3 + -1] + 0x124);
      FUN_10317170(*(undefined4 *)(param_1[0x3a] + iVar1 * 0xc));
      (**(code **)(*param_1 + 0x398))(iVar1);
    }
  }
  return;
}



void __thiscall FUN_103175e0(int param_1,int param_2)

{
  int iVar1;
  
  if ((((param_2 < 0) || (*(int *)(param_1 + 0xec) <= param_2)) ||
      (*(int *)(param_1 + 0x104) < param_2)) ||
     ((iVar1 = *(int *)(param_1 + 0xe8) + param_2 * 0xc, *(int *)(iVar1 + 4) == param_2 &&
      (*(int *)(iVar1 + 8) != param_2)))) {
    return;
  }
  FUN_10317170();
  return;
}



undefined4 __thiscall FUN_10317630(int param_1,int param_2)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xec))) &&
     (param_2 <= *(int *)(param_1 + 0x104))) {
    iVar1 = *(int *)(param_1 + 0xe8) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      return *(undefined4 *)(*(int *)(param_2 * 0xc + *(int *)(param_1 + 0xe8)) + 300);
    }
  }
  return 0;
}



undefined4 __thiscall FUN_10317680(int param_1,int param_2)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xec))) &&
     (param_2 <= *(int *)(param_1 + 0x104))) {
    iVar1 = *(int *)(param_1 + 0xe8) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      return *(undefined4 *)(*(int *)(param_2 * 0xc + *(int *)(param_1 + 0xe8)) + 0x128);
    }
  }
  return 0xffffffff;
}



undefined4 __thiscall FUN_103176d0(int param_1,int param_2)

{
  if ((((param_2 < 0) || (*(int *)(param_1 + 0xec) <= param_2)) ||
      (*(int *)(param_1 + 0x104) < param_2)) ||
     ((*(int *)(*(int *)(param_1 + 0xe8) + 4 + param_2 * 0xc) == param_2 &&
      (*(int *)(*(int *)(param_1 + 0xe8) + param_2 * 0xc + 8) != param_2)))) {
    return 0;
  }
  return 1;
}



undefined4 __thiscall FUN_10317710(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x13c) <= param_2)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x130) + param_2 * 4) + 0x124);
}



int __thiscall FUN_10317740(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x13c)) {
    piVar2 = *(int **)(param_1 + 0x130);
    do {
      if (*(int *)(*piVar2 + 0x124) == param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x13c));
  }
  return -1;
}



undefined4 __thiscall
FUN_10317780(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  char cVar1;
  
  *param_7 = 0;
  *param_6 = 0;
  *param_5 = 0;
  *param_4 = 0;
  cVar1 = (**(code **)(*param_1 + 0x368))(param_2);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1[0x3a] + param_2 * 0xc) + 0x80))();
    if (cVar1 != '\0') {
      FUN_102d0180(param_4,param_4,param_6,param_6);
      FUN_10316630(param_2,param_4,param_6);
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_10317820(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x368))(param_2);
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_2 * 0xc + param_1[0x3a]) + 0xf4))(0,0);
    (**(code **)(**(int **)(param_2 * 0xc + param_1[0x3a]) + 0x10))();
  }
  return;
}



undefined4 __thiscall FUN_10317870(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xe0)) {
    piVar1 = *(int **)(param_1 + 0xd4);
    piVar3 = piVar1;
    while (*piVar3 != param_2) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 9;
      if (*(int *)(param_1 + 0xe0) <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      if (param_3 < piVar1[iVar2 * 9 + 6]) {
        return *(undefined4 *)(piVar1[iVar2 * 9 + 3] + 0xa8 + param_3 * 0xac);
      }
    }
  }
  return 0;
}



void __thiscall FUN_103178e0(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[5];
  if (iVar2 == -1) {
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
    param_1[5] = *(int *)(*param_1 + 8 + iVar2 * 0xc);
  }
  iVar1 = iVar2 * 0xc;
  if (param_2 == '\0') {
    *(int *)(iVar1 + 8 + *param_1) = iVar2;
    *(int *)(iVar1 + 4 + *param_1) = iVar2;
    param_1[8] = *param_1;
    return;
  }
  *(undefined4 *)(iVar1 + 8 + *param_1) = 0xffffffff;
  *(undefined4 *)(iVar1 + 4 + *param_1) = 0xffffffff;
  param_1[8] = *param_1;
  return;
}



void __thiscall FUN_103179e0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 != param_1[0x4a]) {
    (**(code **)(*param_1 + 0x358))();
    iVar2 = 0;
    if (0 < param_1[0x56]) {
      do {
        piVar1 = *(int **)(param_1[0x53] + iVar2 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x18))(1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1[0x56]);
    }
    param_1[0x56] = 0;
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  param_1[0x4a] = param_2;
  return;
}



void __thiscall FUN_10317a50(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_20;
  int *piStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(int *)(param_1 + 0xe0) == 0) ||
     (iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0xd4) + 8) + 0x334))(), iVar3 == 0)) {
    local_20 = 0x14;
  }
  else {
    local_20 = (**(code **)(*DAT_105831a8 + 0x10c))(iVar3);
    local_20 = local_20 + 7;
  }
  iStack_18 = FUN_102d12c0();
  iStack_18 = iStack_18 + -10;
  iVar3 = 5;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x158) + 0x80))();
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x158) + 0x304))();
    iVar3 = 5 - iVar3;
    iVar4 = FUN_102d12c0();
    iStack_18 = iStack_18 - iVar4;
  }
  iStack_c = 0;
  if (0 < *(int *)(param_1 + 0xe0)) {
    iStack_10 = 0;
    do {
      iVar4 = -1;
      iVar5 = 0;
      piVar1 = (int *)(iStack_10 + *(int *)(param_1 + 0xd4));
      iStack_14 = -1;
      if (*(int *)(param_1 + 0x13c) < 1) {
LAB_10317b5e:
        if ((char)piVar1[1] != '\0') goto LAB_10317b78;
        (**(code **)(*(int *)piVar1[2] + 0x7c))(0);
      }
      else {
        piStack_1c = *(int **)(param_1 + 0x130);
        do {
          if (*(int *)(*piStack_1c + 0x128) == *piVar1) {
            if (iVar4 == -1) {
              iVar4 = iVar5;
            }
            iStack_14 = iVar5;
          }
          piStack_1c = piStack_1c + 1;
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x13c));
        if (iVar4 == -1) goto LAB_10317b5e;
LAB_10317b78:
        FUN_102d0130(5,iVar3,iStack_18,local_20);
        (**(code **)(*(int *)piVar1[2] + 0x7c))(1);
        iVar3 = iVar3 + local_20;
        if ((iVar4 != -1) || ((char)piVar1[1] == '\0')) {
          for (; iVar4 <= iStack_14; iVar4 = iVar4 + 1) {
            iVar5 = *(int *)(*(int *)(param_1 + 0x130) + iVar4 * 4);
            FUN_102d0130(5,iVar3,iStack_18,*(undefined4 *)(param_1 + 0x154));
            iVar6 = FUN_102d1a90();
            if ((iVar6 != 0) && (*(int *)(param_1 + 0x148) == *(int *)(iVar5 + 0x124))) {
              FUN_10316630(1,&uStack_4,&uStack_8);
              FUN_102d1a90();
              FUN_102d0130(uStack_4,iVar3,uStack_8,local_20);
            }
            iVar3 = iVar3 + *(int *)(param_1 + 0x154);
          }
        }
        iVar3 = iVar3 + 8;
      }
      iStack_10 = iStack_10 + 0x24;
      iStack_c = iStack_c + 1;
    } while (iStack_c < *(int *)(param_1 + 0xe0));
  }
  *param_2 = iVar3;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x158) + 0x80))();
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x158) + 0x304))();
    *param_2 = *param_2 + iVar3;
  }
  return;
}



void __fastcall FUN_10317ca0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if (param_1[0x38] != 0) {
    iVar1 = (**(code **)(**(int **)(param_1[0x35] + 8) + 0x334))();
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(iVar1);
      iVar1 = iVar1 + 7;
      goto LAB_10317ce5;
    }
  }
  iVar1 = 0x14;
LAB_10317ce5:
  iVar2 = (**(code **)(*(int *)param_1[0x56] + 0x304))();
  FUN_102d00a0(auStack_10,&iStack_18);
  iStack_18 = iStack_18 + iVar2;
  FUN_102d0180(auStack_4,auStack_8,auStack_c,&iStack_14);
  if (iStack_14 < param_1[0x54]) {
    if (iStack_18 < iVar2) {
      (**(code **)(*(int *)param_1[0x56] + 0x300))(iStack_18);
      (**(code **)(*param_1 + 0x10))();
      return;
    }
    if ((iStack_14 - iVar1) + iVar2 < iStack_18) {
      (**(code **)(*(int *)param_1[0x56] + 0x300))((iStack_18 - iStack_14) + iVar1);
      (**(code **)(*param_1 + 0x10))();
      return;
    }
  }
  else {
    (**(code **)(*(int *)param_1[0x56] + 0x300))(0);
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_10317dd0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_102d4940(param_2);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xe0)) {
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(iVar1 + 8 + *(int *)(param_1 + 0xd4)) + 0x204))(param_2);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x24;
    } while (iVar2 < *(int *)(param_1 + 0xe0));
  }
  iVar2 = *(int *)(param_1 + 0xf4);
  if (iVar2 != -1) {
    iVar1 = *(int *)(param_1 + 0xe8);
    do {
      (**(code **)(**(int **)(iVar1 + iVar2 * 0xc) + 0x204))(param_2);
      iVar1 = *(int *)(param_1 + 0xe8);
      iVar2 = *(int *)(iVar1 + 8 + iVar2 * 0xc);
    } while (iVar2 != -1);
  }
  return;
}



undefined4 __thiscall FUN_10317e60(int param_1,int param_2,char *param_3,wchar_t *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xe0)) {
    piVar1 = *(int **)(param_1 + 0xd4);
    piVar4 = piVar1;
    while (*piVar4 != param_2) {
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 9;
      if (*(int *)(param_1 + 0xe0) <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      iVar6 = 0;
      if (0 < piVar1[iVar2 * 9 + 6]) {
        iVar5 = 0;
        do {
          iVar3 = __stricmp((char *)(piVar1[iVar2 * 9 + 3] + iVar5),param_3);
          if (iVar3 == 0) break;
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + 0xac;
        } while (iVar6 < piVar1[iVar2 * 9 + 6]);
        if ((-1 < iVar6) && (iVar6 < piVar1[iVar2 * 9 + 6])) {
          iVar6 = iVar6 * 0xac + piVar1[iVar2 * 9 + 3];
          _wcsncpy((wchar_t *)(iVar6 + 0x20),param_4,0x40);
          *(undefined2 *)(iVar6 + 0x9e) = 0;
          (**(code **)(*(int *)piVar1[iVar2 * 9 + 2] + 0xf4))(0,0);
          return 1;
        }
      }
    }
  }
  return 0;
}



undefined4 __thiscall FUN_10317f20(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  if (((-1 < param_2) && (param_2 < param_1[0x3b])) && (param_2 <= param_1[0x41])) {
    iVar2 = param_2 * 0xc;
    if ((*(int *)(param_1[0x3a] + iVar2 + 4) != param_2) ||
       (*(int *)(param_1[0x3a] + iVar2 + 8) == param_2)) {
      (**(code **)(*param_1 + 0xf4))(0,0);
      FUN_103179e0(unaff_retaddr);
      piVar1 = *(int **)(iVar2 + param_1[0x3a]);
      if (piVar1[0x4b] != 0) {
        FUN_102c8290();
      }
      iVar3 = FUN_102c8050();
      piVar1[0x4b] = iVar3;
      (**(code **)(*piVar1 + 0xf4))(0,0);
      (**(code **)(**(int **)(iVar2 + param_1[0x3a]) + 0xf4))(0,0);
      *(undefined1 *)((int)param_1 + 0x161) = 1;
      return 1;
    }
  }
  return 0;
}



int __thiscall FUN_10317fe0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xe0)) {
    piVar2 = *(int **)(param_1 + 0xd4);
    while (*piVar2 != param_2) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 9;
      if (*(int *)(param_1 + 0xe0) <= iVar1) {
        return 0;
      }
    }
    if (-1 < iVar1) {
      return (*(int **)(param_1 + 0xd4))[iVar1 * 9 + 6];
    }
  }
  return 0;
}



int __thiscall FUN_10318030(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xe0)) {
    piVar1 = *(int **)(param_1 + 0xd4);
    piVar3 = piVar1;
    do {
      if (*piVar3 == param_2) {
        if (iVar2 < 0) {
          return 0;
        }
        if (param_3 < piVar1[iVar2 * 9 + 6]) {
          return param_3 * 0xac + piVar1[iVar2 * 9 + 3];
        }
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 9;
    } while (iVar2 < *(int *)(param_1 + 0xe0));
  }
  return 0;
}



int __thiscall FUN_10318090(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xe0)) {
    piVar1 = *(int **)(param_1 + 0xd4);
    piVar3 = piVar1;
    do {
      if (*piVar3 == param_2) {
        if (iVar2 < 0) {
          return 0;
        }
        if (param_3 < piVar1[iVar2 * 9 + 6]) {
          return piVar1[iVar2 * 9 + 3] + 0x20 + param_3 * 0xac;
        }
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 9;
    } while (iVar2 < *(int *)(param_1 + 0xe0));
  }
  return 0;
}



undefined4 __thiscall FUN_103180f0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xe0)) {
    piVar1 = *(int **)(param_1 + 0xd4);
    piVar3 = piVar1;
    while (*piVar3 != param_2) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 9;
      if (*(int *)(param_1 + 0xe0) <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      if (param_3 < piVar1[iVar2 * 9 + 6]) {
        return *(undefined4 *)(piVar1[iVar2 * 9 + 3] + 0xa0 + param_3 * 0xac);
      }
    }
  }
  return 0;
}



undefined4 __thiscall FUN_10318160(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xe0)) {
    piVar1 = *(int **)(param_1 + 0xd4);
    piVar3 = piVar1;
    while (*piVar3 != param_2) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 9;
      if (*(int *)(param_1 + 0xe0) <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      if (param_3 < piVar1[iVar2 * 9 + 6]) {
        return *(undefined4 *)(piVar1[iVar2 * 9 + 3] + 0xa4 + param_3 * 0xac);
      }
    }
  }
  return 0;
}



void __thiscall FUN_103181d0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_10;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar3 = FUN_102d1a90();
  if (iVar3 != 0) {
    iVar3 = FUN_102c7000(0x20);
    if (iVar3 == 0) {
      FUN_102d0640(0);
      return;
    }
    uVar4 = FUN_102c8550("KeyCodeTyped",&DAT_103c0ee4,param_2);
    FUN_102d0640(uVar4);
    return;
  }
  if ((param_1[0x38] == 0) ||
     (iVar3 = (**(code **)(**(int **)(param_1[0x35] + 8) + 0x334))(), iVar3 == 0)) {
    iVar3 = 0x14;
  }
  else {
    iVar3 = (**(code **)(*DAT_105831a8 + 0x10c))(iVar3);
    iVar3 = iVar3 + 7;
  }
  if (param_2 == 0x5a) {
    FUN_103174e0();
    return;
  }
  if (param_2 == 0x58) {
    FUN_10317560();
    return;
  }
  if (param_2 == 0x4d) {
    FUN_102d0180(auStack_4,auStack_8,auStack_c,&iStack_10);
    iVar5 = (**(code **)(*param_1 + 0x350))();
    piVar1 = (int *)(param_1[0x3a] + iVar5 * 0xc);
    iVar9 = *(int *)(*piVar1 + 0x128);
    iVar6 = FUN_100e1e60(piVar1);
    if (0 < iStack_10 / iVar3) {
      iVar7 = 0;
      do {
        iVar6 = iVar6 + 1;
        if ((iVar6 < 0) || (param_1[0x4f] <= iVar6)) break;
        iVar5 = *(int *)(*(int *)(param_1[0x4c] + iVar6 * 4) + 0x124);
        iVar2 = *(int *)(*(int *)(param_1[0x3a] + iVar5 * 0xc) + 0x128);
        iVar8 = iVar7 + 1;
        if (iVar2 != iVar9) {
          iVar8 = iVar7 + 2;
          iVar9 = iVar2;
        }
        iVar7 = iVar8;
      } while (iVar8 < iStack_10 / iVar3);
    }
  }
  else {
    if (param_2 != 0x4c) {
      if ((param_2 != 0x59) && (param_2 != 0x5b)) {
        FUN_102d0ac0(param_2);
      }
      return;
    }
    FUN_102d0180(auStack_c,auStack_8,auStack_4,&iStack_10);
    iVar5 = (**(code **)(*param_1 + 0x350))();
    piVar1 = (int *)(param_1[0x3a] + iVar5 * 0xc);
    iVar9 = *(int *)(*piVar1 + 0x128);
    iVar7 = FUN_100e1e60(piVar1);
    iVar6 = 0;
    if (0 < iStack_10 / iVar3) {
      do {
        iVar7 = iVar7 + -1;
        if ((iVar7 < 0) || (param_1[0x4f] <= iVar7)) {
          FUN_10317170(*(undefined4 *)(param_1[0x3a] + iVar5 * 0xc));
          (**(code **)(*(int *)param_1[0x56] + 0x300))(0);
          return;
        }
        iVar5 = *(int *)(*(int *)(param_1[0x4c] + iVar7 * 4) + 0x124);
        iVar2 = *(int *)(*(int *)(param_1[0x3a] + iVar5 * 0xc) + 0x128);
        iVar8 = iVar6 + 1;
        if (iVar2 != iVar9) {
          iVar8 = iVar6 + 2;
          iVar9 = iVar2;
        }
        iVar6 = iVar8;
      } while (iVar8 < iStack_10 / iVar3);
    }
  }
  FUN_10317170(*(undefined4 *)(param_1[0x3a] + iVar5 * 0xc));
  (**(code **)(*param_1 + 0x398))(iVar5);
  return;
}



int * __thiscall FUN_10318470(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102e54c0(param_2,0,"< item >");
  *param_1 = (int)vgui::CItemButton::vftable;
  if (DAT_10588534 == '\0') {
    DAT_10588534 = '\x01';
    iVar2 = FUN_102dc8c0("CItemButton");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_10316620;
    uVar3 = FUN_102dc8c0("Label");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_10588535 == '\0') {
    DAT_10588535 = '\x01';
    iVar2 = FUN_102e28e0("CItemButton");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_10316620;
    uVar3 = FUN_102e28e0("Label");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_10588536 == '\0') {
    DAT_10588536 = '\x01';
    iVar2 = FUN_102dc900("CItemButton");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_10316620;
    uVar3 = FUN_102dc900("Label");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x48] = param_2;
  param_1[0x49] = param_3;
  pcVar1 = *(code **)(*param_1 + 0x108);
  param_1[0x4b] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined1 *)((int)param_1 + 0x161) = 0;
  param_1[0x4a] = -1;
  (*pcVar1)(0);
  (**(code **)(*param_1 + 0x368))(0xffffffff);
  (**(code **)(*param_1 + 0x358))();
  return param_1;
}



void __thiscall FUN_103185d0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x161) = param_2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_103185e0(void)

{
  if ((_DAT_1058853c & 1) == 0) {
    _DAT_1058853c = _DAT_1058853c | 1;
    DAT_10588538 = FUN_102dc8c0("CItemButton");
    return DAT_10588538;
  }
  return DAT_10588538;
}



void FUN_10318610(void)

{
  FUN_102e28e0("CItemButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10318620(void)

{
  if ((_DAT_10588544 & 1) == 0) {
    _DAT_10588544 = _DAT_10588544 | 1;
    DAT_10588540 = FUN_102dc900("CItemButton");
    return DAT_10588540;
  }
  return DAT_10588540;
}



void __thiscall FUN_10318650(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int **ppiStack_4c;
  char *pcStack_48;
  int *piStack_44;
  int **ppiStack_40;
  char *pcStack_3c;
  int *piStack_38;
  int **ppiStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined1 *puStack_28;
  char *pcStack_24;
  int *piStack_20;
  undefined4 *puStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined1 auStack_2 [2];
  
  piVar1 = param_2;
  piStack_14 = param_2;
  pcStack_18 = (char *)0x10318660;
  FUN_102e4f90();
  piStack_14 = piVar1;
  pcStack_18 = "SectionedListPanel.BrightTextColor";
  puStack_1c = &param_2;
  piStack_20 = (int *)0x10318677;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))();
  piStack_20 = piVar1;
  param_1[0x4e] = *piVar2;
  pcStack_24 = "SectionedListPanel.SelectedTextColor";
  puStack_28 = auStack_2 + -6;
  piStack_2c = (int *)0x10318696;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))();
  piStack_2c = piVar1;
  param_1[0x4f] = *piVar2;
  pcStack_30 = "SectionedListPanel.OutOfFocusSelectedTextColor";
  ppiStack_34 = &piStack_14;
  piStack_38 = (int *)0x103186b5;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))();
  piStack_38 = piVar1;
  param_1[0x50] = *piVar2;
  pcStack_3c = "SectionedListPanel.SelectedBgColor";
  ppiStack_40 = &piStack_20;
  piStack_44 = (int *)0x103186d4;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))();
  piStack_44 = piVar1;
  param_1[0x51] = *piVar2;
  pcStack_48 = "SectionedListPanel.TextColor";
  ppiStack_4c = &piStack_2c;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))();
  param_1[0x4c] = *piVar2;
  iVar6 = *param_1;
  puVar3 = (undefined4 *)(**(code **)(iVar6 + 0xe0))(&piStack_38);
  piVar2 = (int *)(**(code **)(iVar6 + 0x144))
                            (&piStack_44,"SectionedListPanel.BgColor",*puVar3,piVar1);
  param_1[0x4d] = *piVar2;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))
                            (&ppiStack_4c,"SectionedListPanel.OutOfFocusSelectedBgColor",piVar1);
  param_1[0x52] = *piVar2;
  iVar6 = *(int *)(param_1[0x48] + 0x168);
  if (iVar6 == 0) {
    uVar4 = (**(code **)(*piVar1 + 4))("SectionedListPanel.Font");
    iVar6 = *piVar1;
    uVar5 = (**(code **)(*param_1 + 0x54))();
    iVar6 = (**(code **)(iVar6 + 0xc))(uVar4,uVar5);
    if (iVar6 == 0) goto LAB_10318792;
  }
  (**(code **)(*param_1 + 0x330))(iVar6);
LAB_10318792:
  (**(code **)(*param_1 + 0x358))();
  return;
}



void __fastcall FUN_103187b0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  undefined4 unaff_EBX;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102d0100(local_8,&local_c);
  if ((char)param_1[0x58] == '\0') {
LAB_10318859:
    iVar1 = *DAT_105831a8;
    piVar5 = (int *)(**(code **)(*param_1 + 0xe0))(local_4);
    iVar3 = *piVar5;
    pcVar6 = *(code **)(iVar1 + 0x28);
  }
  else {
    cVar2 = (**(code **)(*(int *)param_1[0x48] + 0x388))();
    if (cVar2 != '\0') goto LAB_10318859;
    iVar3 = (**(code **)(*DAT_105831a4 + 0x10))();
    cVar2 = (**(code **)(*param_1 + 0xf0))();
    if (cVar2 == '\0') {
      if (iVar3 != 0) {
        iVar1 = *DAT_105831ac;
        uVar4 = (**(code **)(*param_1 + 0x94))();
        cVar2 = (**(code **)(iVar1 + 0x58))(iVar3,uVar4);
        if (cVar2 != '\0') goto LAB_10318846;
      }
      (**(code **)(*DAT_105831a8 + 0x28))(param_1[0x52]);
      goto LAB_1031887c;
    }
LAB_10318846:
    iVar3 = param_1[0x51];
    pcVar6 = *(code **)(*DAT_105831a8 + 0x28);
  }
  (*pcVar6)(iVar3);
LAB_1031887c:
  (**(code **)(*DAT_105831a8 + 0x30))(0,0,local_c,unaff_EBX);
  return;
}



void __thiscall FUN_103188a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x6b) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c8550("ItemLeftClick","itemID",*(undefined4 *)(param_1 + 0x124));
    }
    (**(code **)(**(int **)(param_1 + 0x120) + 0xb4))(uVar2);
    FUN_10317170(param_1);
    return;
  }
  if (param_2 == 0x6c) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c8550("ItemContextMenu","itemID",*(undefined4 *)(param_1 + 0x124));
    }
    FUN_102c8030("SubPanel",param_1);
    (**(code **)(**(int **)(param_1 + 0x120) + 0xb4))(uVar2);
  }
  FUN_10317170(param_1);
  return;
}



void __thiscall FUN_10318960(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0x6b) {
    (**(code **)(*param_1 + 400))(param_2);
    FUN_10317170(param_1);
    return;
  }
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c8550("ItemDoubleLeftClick","itemID",param_1[0x49]);
  }
  (**(code **)(*(int *)param_1[0x48] + 0xb4))(uVar2);
  (**(code **)(*(int *)param_1[0x48] + 0x1d4))(0x40);
  FUN_10317170(param_1);
  return;
}



undefined4 * __thiscall FUN_103189f0(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::CItemButton::vftable;
  if (param_1[0x4b] != 0) {
    FUN_102c8290();
  }
  FUN_103179e0(0xffffffff);
  FUN_101499e0();
  FUN_102e5330();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int __thiscall FUN_10318a40(int *param_1,int param_2)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10317320((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0xac);
    _memmove((void *)((int)_Src + 0xac),_Src,iVar1 * 0xac);
  }
  return param_2;
}



void FUN_10318aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("SectionedListPanel");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



void __fastcall FUN_10318b20(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  code *pcVar12;
  uint uVar13;
  int iVar14;
  int *piStack_28;
  uint auStack_24 [3];
  int iStack_18;
  
  iVar14 = param_1[0x4a];
  iVar3 = (**(code **)(*(int *)param_1[0x48] + 0x338))(iVar14);
  iStack_18 = iVar3;
  if ((param_1[0x4b] == 0) || (iVar3 < 1)) {
    (**(code **)(*param_1 + 0x304))("< unset >");
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x354))();
    if (iVar3 != iVar4) {
      iVar4 = 0;
      if (0 < iVar3) {
        do {
          uVar5 = (**(code **)(*(int *)param_1[0x48] + 0x344))(param_1[0x4a],iVar4);
          if ((uVar5 & 2) == 0) {
            iVar3 = FUN_10001310(100);
            if (iVar3 == 0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = (int *)FUN_1031a2c0(&DAT_10372001);
            }
            piStack_28 = piVar6;
            FUN_100608e0(param_1[0x56],&piStack_28);
            iVar3 = *piVar6;
            uVar7 = (**(code **)(*param_1 + 0x334))();
            (**(code **)(iVar3 + 0x80))(uVar7);
            iVar3 = (**(code **)(*(int *)param_1[0x48] + 0x34c))(param_1[0x4a],iVar4);
            if (iVar3 != 0) {
              FUN_1031a200(1,iVar3);
            }
            (**(code **)(*param_1 + 0x348))(iVar4,piVar6,0);
            iVar3 = iStack_18;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
      iVar4 = (**(code **)(*param_1 + 0x354))();
      if (iVar4 < iVar3) {
        iVar4 = iVar3 - iVar4;
        do {
          (**(code **)(*param_1 + 0x344))(0,0);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    uVar5 = 0;
    if (0 < iVar3) {
      do {
        uVar11 = param_1[0x4a];
        uVar13 = uVar5;
        uVar7 = (**(code **)(*(int *)param_1[0x48] + 0x33c))();
        uVar8 = (**(code **)(*(int *)param_1[0x48] + 0x344))(param_1[0x4a],uVar5);
        iVar3 = (**(code **)(*(int *)param_1[0x48] + 0x348))(param_1[0x4a],uVar5);
        piVar6 = (int *)0x0;
        auStack_24[0] = uVar13 & 2;
        if (auStack_24[0] == 0) {
          uVar7 = (**(code **)(*param_1 + 0x350))
                            (uVar5,0,&vgui::IImage::RTTI_Type_Descriptor,
                             &vgui::TextImage::RTTI_Type_Descriptor,0);
          piVar6 = (int *)___RTDynamicCast(uVar7);
          if (piVar6 != (int *)0x0) {
            iVar4 = *piVar6;
            uVar7 = FUN_102c87e0(iVar14,&DAT_10372001);
            (**(code **)(iVar4 + 0x6c))(uVar7);
            FUN_1031a6f0(uVar8);
            uVar9 = (**(code **)(*DAT_105831a4 + 0x10))();
            uVar13 = uVar9;
            if (*(char *)((int)param_1 + 0x161) == '\0') {
              if (((char)param_1[0x58] == '\0') ||
                 (cVar2 = (**(code **)(*(int *)param_1[0x48] + 0x388))(), cVar2 != '\0')) {
                pcVar12 = *(code **)(*piVar6 + 0x14);
                if ((uVar11 & 4) == 0) {
                  iVar4 = param_1[0x4c];
                }
                else {
                  iVar4 = param_1[0x4e];
                }
              }
              else {
                cVar2 = (**(code **)(*param_1 + 0xf0))();
                if (cVar2 != '\0') goto LAB_10318ea8;
                if (uVar9 != 0) {
                  iVar4 = *DAT_105831ac;
                  uVar7 = (**(code **)(*param_1 + 0x94))();
                  cVar2 = (**(code **)(iVar4 + 0x58))(uVar13,uVar7);
                  if (cVar2 != '\0') goto LAB_10318ea8;
                }
                iVar4 = param_1[0x50];
                pcVar12 = *(code **)(*piVar6 + 0x14);
              }
            }
            else {
              if ((char)param_1[0x58] != '\0') {
                cVar2 = (**(code **)(*param_1 + 0xf0))();
                if (cVar2 != '\0') {
LAB_10318ea8:
                  iVar4 = param_1[0x4f];
                  pcVar12 = *(code **)(*piVar6 + 0x14);
                  goto LAB_10318ed2;
                }
                if (uVar9 != 0) {
                  iVar4 = *DAT_105831ac;
                  uVar7 = (**(code **)(*param_1 + 0x94))();
                  cVar2 = (**(code **)(iVar4 + 0x58))(uVar13,uVar7);
                  if (cVar2 != '\0') goto LAB_10318ea8;
                }
              }
              iVar1 = *piVar6;
              piVar10 = (int *)(**(code **)(*param_1 + 0xe4))(auStack_24);
              iVar4 = *piVar10;
              pcVar12 = *(code **)(iVar1 + 0x14);
            }
LAB_10318ed2:
            (*pcVar12)(iVar4);
          }
        }
        else if (*(int *)(param_1[0x48] + 0x15c) != 0) {
          iVar4 = FUN_102c7ae0(uVar7,0);
          cVar2 = FUN_101b0b30(iVar4);
          if ((cVar2 != '\0') && (0 < iVar4)) {
            piVar6 = (int *)FUN_103164f0(iVar4);
            (**(code **)(*param_1 + 0x348))(uVar5,piVar6,0);
          }
        }
        piStack_28 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))(auStack_24 + -5,&piStack_28);
        }
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        if ((uVar5 == 0) && (auStack_24[0] == 0)) {
          (**(code **)(*param_1 + 0x360))(0,uVar11 + 6,iVar3 + -8);
        }
        else {
          if ((uVar13 & 8) == 0) {
            if ((uVar13 & 0x10) != 0) {
              (**(code **)(*param_1 + 0x360))(uVar5,iVar3 + uVar11,iVar3 + -2);
              goto LAB_10318f8b;
            }
          }
          else {
            iVar4 = iVar3 / 2;
            iVar3 = iVar3 - iVar4;
            uVar11 = iVar4 + uVar11;
          }
          (**(code **)(*param_1 + 0x360))(uVar5,uVar11,iVar3 + -2);
        }
LAB_10318f8b:
        uVar5 = uVar5 + 1;
        if (iStack_18 <= (int)uVar5) {
          FUN_102e51a0();
          return;
        }
      } while( true );
    }
  }
  FUN_102e51a0();
  return;
}



void __fastcall FUN_10318fd0(int param_1)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int local_14;
  int local_8;
  
  piVar1 = (int *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x13c) = 0;
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0xe0)) {
    local_14 = 0;
    do {
      iVar10 = *(int *)(param_1 + 0xd4) + local_14;
      iVar7 = *(int *)(param_1 + 0x13c);
      iVar6 = *(int *)(param_1 + 0xf4);
      while (iVar6 != -1) {
        iVar8 = iVar6 * 0xc;
        piVar2 = (int *)(*(int *)(param_1 + 0xe8) + iVar8);
        if (*(int *)(*piVar2 + 0x128) == *(int *)(local_14 + *(int *)(param_1 + 0xd4))) {
          if (*(int *)(iVar10 + 0x20) == 0) {
            iVar6 = *(int *)(param_1 + 0x13c);
            if (*(int *)(param_1 + 0x134) < iVar6 + 1) {
              FUN_10227a50((iVar6 - *(int *)(param_1 + 0x134)) + 1);
            }
            *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
            iVar12 = (*(int *)(param_1 + 0x13c) - iVar6) + -1;
            *(int *)(param_1 + 0x140) = *piVar1;
            if (0 < iVar12) {
              pvVar3 = (void *)(*piVar1 + iVar6 * 4);
              _memmove((void *)((int)pvVar3 + 4),pvVar3,iVar12 * 4);
            }
            piVar5 = (int *)(*piVar1 + iVar6 * 4);
            if (piVar5 != (int *)0x0) {
              *piVar5 = *piVar2;
            }
          }
          else {
            bVar13 = iVar7 == *(int *)(param_1 + 0x13c);
            iVar12 = iVar7;
            if (iVar7 < *(int *)(param_1 + 0x13c)) {
              do {
                cVar9 = (**(code **)(iVar10 + 0x20))
                                  (param_1,iVar6,
                                   *(undefined4 *)(*(int *)(*piVar1 + iVar12 * 4) + 0x124));
                if (cVar9 != '\0') break;
                iVar12 = iVar12 + 1;
              } while (iVar12 < *(int *)(param_1 + 0x13c));
              bVar13 = iVar12 == *(int *)(param_1 + 0x13c);
            }
            iVar6 = *(int *)(param_1 + 0xe8);
            if (bVar13) {
              iVar12 = *(int *)(param_1 + 0x13c);
              if (*(int *)(param_1 + 0x134) < iVar12 + 1) {
                iVar11 = iVar12 - *(int *)(param_1 + 0x134);
LAB_103190e9:
                FUN_10227a50(iVar11 + 1);
              }
            }
            else if (*(int *)(param_1 + 0x134) < *(int *)(param_1 + 0x13c) + 1) {
              iVar11 = *(int *)(param_1 + 0x13c) - *(int *)(param_1 + 0x134);
              goto LAB_103190e9;
            }
            *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
            iVar11 = (*(int *)(param_1 + 0x13c) - iVar12) + -1;
            *(int *)(param_1 + 0x140) = *piVar1;
            if (0 < iVar11) {
              pvVar3 = (void *)(*piVar1 + iVar12 * 4);
              _memmove((void *)((int)pvVar3 + 4),pvVar3,iVar11 * 4);
            }
            puVar4 = (undefined4 *)(*piVar1 + iVar12 * 4);
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *(undefined4 *)(iVar6 + iVar8);
            }
          }
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0xe8) + 8 + iVar8);
      }
      local_14 = local_14 + 0x24;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0xe0));
  }
  return;
}



void __fastcall FUN_103191c0(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 uVar3;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(char *)(param_1 + 0x161) != '\0') {
    FUN_10318fd0();
    *(undefined1 *)(param_1 + 0x161) = 0;
  }
  FUN_10245e20();
  piVar1 = (int *)(param_1 + 0x150);
  FUN_10317a50(piVar1);
  FUN_102d0180(local_4,local_8,local_c,&local_10);
  if ((local_10 < *piVar1) && (*(char *)(param_1 + 0x162) != '\0')) {
    (**(code **)(**(int **)(param_1 + 0x158) + 0x7c))(1);
    (**(code **)(**(int **)(param_1 + 0x158) + 0xd4))();
    uVar3 = 0;
    iVar2 = FUN_102d12c0(0);
    FUN_102d0070((local_10 - iVar2) + -2,uVar3);
    iVar2 = unaff_ESI + -2;
    uVar3 = FUN_102d12c0(iVar2);
    FUN_102d00d0(uVar3,iVar2);
    (**(code **)(**(int **)(param_1 + 0x158) + 0x310))(unaff_ESI);
    (**(code **)(**(int **)(param_1 + 0x158) + 0x308))(0,*piVar1);
    (**(code **)(**(int **)(param_1 + 0x158) + 0xf4))(0,0);
    (**(code **)(**(int **)(param_1 + 0x158) + 0x10))();
    FUN_10317a50(piVar1);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x158) + 0x300))(0);
  (**(code **)(**(int **)(param_1 + 0x158) + 0x7c))(0);
  return;
}



void __thiscall FUN_10319310(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x130))();
  if (cVar1 != '\0') {
    if (*(char *)((int)param_1 + 0x161) != '\0') {
      FUN_10318fd0();
      *(undefined1 *)((int)param_1 + 0x161) = 0;
    }
    FUN_10317a50(param_1 + 0x54);
  }
  uVar2 = FUN_102d12c0();
  *param_2 = uVar2;
  *param_3 = param_1[0x54];
  return;
}



undefined4 __thiscall
FUN_10319370(int param_1,int param_2,undefined4 param_3,wchar_t *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xe0)) {
    piVar1 = *(int **)(param_1 + 0xd4);
    piVar4 = piVar1;
    while (*piVar4 != param_2) {
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 9;
      if (*(int *)(param_1 + 0xe0) <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      iVar3 = FUN_10318a40(piVar1[iVar2 * 9 + 6]);
      iVar2 = iVar3 * 0xac + piVar1[iVar2 * 9 + 3];
      FUN_102c53f0(iVar2,param_3,0x20);
      _wcsncpy((wchar_t *)(iVar2 + 0x20),param_4,0x40);
      *(undefined4 *)(iVar2 + 0xa4) = param_6;
      *(undefined2 *)(iVar2 + 0x9e) = 0;
      *(undefined4 *)(iVar2 + 0xa0) = param_5;
      *(undefined4 *)(iVar2 + 0xa8) = param_7;
      return 1;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_10319420(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0x3a;
  if (((-1 < param_2) && (param_2 < param_1[0x3b])) && (param_2 <= param_1[0x41])) {
    iVar2 = param_2 * 0xc;
    if ((*(int *)(*piVar1 + iVar2 + 4) != param_2) || (*(int *)(*piVar1 + iVar2 + 8) == param_2)) {
      FUN_101dafa0(*piVar1 + iVar2);
      *(undefined1 *)((int)param_1 + 0x161) = 1;
      (**(code **)(**(int **)(iVar2 + *piVar1) + 300))();
      FUN_10305730(param_2);
      *(int *)(*piVar1 + 8 + iVar2) = param_1[0x3f];
      param_1[0x3f] = param_2;
      (**(code **)(*param_1 + 0xf4))(0,0);
      return 1;
    }
  }
  return 0;
}



int __fastcall FUN_103194b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_103178e0(0);
  FUN_10305730(iVar3);
  iVar1 = *param_1 + iVar3 * 0xc;
  *(undefined4 *)(iVar1 + 8) = 0xffffffff;
  iVar2 = param_1[4];
  *(int *)(iVar1 + 4) = iVar2;
  param_1[4] = iVar3;
  if (iVar2 == -1) {
    param_1[6] = param_1[6] + 1;
    param_1[3] = iVar3;
    return iVar3;
  }
  *(int *)(*param_1 + 8 + iVar2 * 0xc) = iVar3;
  param_1[6] = param_1[6] + 1;
  return iVar3;
}



int __thiscall FUN_10319500(int *param_1,int param_2)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_100f4ed0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x24);
    _memmove((void *)((int)_Src + 0x24),_Src,iVar1 * 0x24);
  }
  iVar1 = *param_1 + param_2 * 0x24;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  return param_2;
}



void __fastcall FUN_10319580(int *param_1)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_1[0x3d];
  if (iVar7 != -1) {
    piVar1 = param_1 + 0x43;
    do {
      iVar7 = iVar7 * 0xc;
      (**(code **)(**(int **)(param_1[0x3a] + iVar7) + 0x7c))(0);
      piVar2 = *(int **)(param_1[0x3a] + iVar7);
      pcVar3 = *(code **)(*piVar2 + 0x108);
      *(undefined1 *)(piVar2 + 0x58) = 0;
      *(undefined1 *)((int)piVar2 + 0x161) = 0;
      piVar2[0x4a] = -1;
      (*pcVar3)(0);
      (**(code **)(*piVar2 + 0x368))(0xffffffff);
      (**(code **)(*piVar2 + 0x358))();
      iVar5 = FUN_103178e0(0);
      FUN_10305730(iVar5);
      iVar6 = *piVar1 + iVar5 * 0xc;
      *(undefined4 *)(iVar6 + 8) = 0xffffffff;
      iVar4 = param_1[0x47];
      *(int *)(iVar6 + 4) = iVar4;
      param_1[0x47] = iVar5;
      if (iVar4 == -1) {
        param_1[0x46] = iVar5;
      }
      else {
        *(int *)(*piVar1 + 8 + iVar4 * 0xc) = iVar5;
      }
      param_1[0x49] = param_1[0x49] + 1;
      *(undefined4 *)(iVar5 * 0xc + *piVar1) = *(undefined4 *)(param_1[0x3a] + iVar7);
      iVar7 = *(int *)(param_1[0x3a] + 8 + iVar7);
    } while (iVar7 != -1);
  }
  FUN_10301f30();
  param_1[0x4f] = 0;
  FUN_102d3330(0);
  (**(code **)(*param_1 + 0xf4))(0,0);
  *(undefined1 *)((int)param_1 + 0x161) = 1;
  return;
}



int __fastcall FUN_103196b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_103194b0();
  if (*(int *)(param_1 + 0x124) != 0) {
    iVar2 = iVar1 * 0xc;
    *(undefined4 *)(iVar2 + *(int *)(param_1 + 0xe8)) =
         *(undefined4 *)(*(int *)(param_1 + 0x10c) + *(int *)(param_1 + 0x118) * 0xc);
    *(int *)(*(int *)(iVar2 + *(int *)(param_1 + 0xe8)) + 0x124) = iVar1;
    (**(code **)(**(int **)(iVar2 + *(int *)(param_1 + 0xe8)) + 0x7c))(1);
    iVar2 = *(int *)(param_1 + 0x118);
    FUN_10305730(iVar2);
    *(undefined4 *)(*(int *)(param_1 + 0x10c) + 8 + iVar2 * 0xc) = *(undefined4 *)(param_1 + 0x120);
    *(int *)(param_1 + 0x120) = iVar2;
    return iVar1;
  }
  iVar2 = FUN_10001310(0x164);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10318470(param_1,iVar1);
  }
  FUN_102cff80();
  *(undefined4 *)(*(int *)(param_1 + 0xe8) + iVar1 * 0xc) = uVar3;
  return iVar1;
}



void __fastcall FUN_10319780(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[3] + -1;
  if (iVar3 < 0) {
    param_1[3] = 0;
    return;
  }
  iVar4 = iVar3 * 0x24;
  do {
    iVar2 = *(int *)(*param_1 + 0x14 + iVar4);
    piVar1 = (int *)(*param_1 + 0xc + iVar4);
    piVar1[3] = 0;
    if (-1 < iVar2) {
      if (*piVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
        *piVar1 = 0;
      }
      piVar1[1] = 0;
    }
    iVar2 = *piVar1;
    piVar1[4] = iVar2;
    if (-1 < piVar1[2]) {
      if (iVar2 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
        *piVar1 = 0;
      }
      piVar1[1] = 0;
    }
    iVar3 = iVar3 + -1;
    iVar4 = iVar4 + -0x24;
  } while (-1 < iVar3);
  param_1[3] = 0;
  return;
}



void __fastcall FUN_10319820(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[0x38];
  iVar4 = 0;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      if ((-1 < iVar4) && (iVar4 < iVar2)) {
        (**(code **)(**(int **)(param_1[0x35] + 8 + iVar3) + 0x7c))(0);
        (**(code **)(**(int **)(param_1[0x35] + 8 + iVar3) + 300))();
      }
      iVar2 = param_1[0x38];
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x24;
    } while (iVar4 < iVar2);
  }
  piVar1 = param_1 + 0x35;
  FUN_10319780();
  FUN_10319780();
  if (-1 < param_1[0x37]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[0x36] = 0;
  }
  param_1[0x39] = *piVar1;
  param_1[0x4f] = 0;
  (**(code **)(*param_1 + 0xf4))(0,0);
  FUN_10318fd0();
  return;
}



int __thiscall FUN_103198e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_103196b0();
  (**(code **)(*param_1 + 0x324))(iVar1,param_2,param_3);
  FUN_100608e0(param_1[0x4f],param_1[0x3a] + iVar1 * 0xc);
  *(undefined1 *)((int)param_1 + 0x161) = 1;
  return iVar1;
}



void __fastcall FUN_10319930(int *param_1)

{
  int iVar1;
  
  FUN_10319780();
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



undefined4 * __thiscall FUN_10319990(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::SectionedListPanel::vftable;
  if (DAT_1058851c == '\0') {
    DAT_1058851c = '\x01';
    iVar1 = FUN_102dc8c0("SectionedListPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10316600;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1058851d == '\0') {
    DAT_1058851d = '\x01';
    iVar1 = FUN_102e28e0("SectionedListPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10316600;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1058851e == '\0') {
    DAT_1058851e = '\x01';
    iVar1 = FUN_102dc900("SectionedListPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10316600;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10588548 == '\0') {
    DAT_10588548 = '\x01';
    FUN_10318aa0("ScrollBarSliderMoved",&LAB_10316a80,0,0,0,0,0,0,0,0);
  }
  param_1[0x34] = 0xffffffff;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x41] = 0xffffffff;
  param_1[0x3d] = 0xffffffff;
  param_1[0x3e] = 0xffffffff;
  param_1[0x3f] = 0xffffffff;
  param_1[0x40] = 0;
  param_1[0x42] = param_1[0x3a];
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x4a] = 0xffffffff;
  param_1[0x46] = 0xffffffff;
  param_1[0x47] = 0xffffffff;
  param_1[0x48] = 0xffffffff;
  param_1[0x49] = 0;
  param_1[0x4b] = param_1[0x43];
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0xffffffff;
  iVar1 = FUN_10001310(0xe8);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10310210(param_1,"SectionedScrollBar",1);
  }
  param_1[0x56] = piVar3;
  (**(code **)(*piVar3 + 0x7c))(0);
  (**(code **)(*(int *)param_1[0x56] + 0xac))(param_1);
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  *(undefined1 *)((int)param_1 + 0x161) = 0;
  param_1[0x57] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  *(undefined1 *)((int)param_1 + 0x162) = 1;
  param_1[0x55] = 0x14;
  return param_1;
}



void __fastcall FUN_10319bd0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x10319bd8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x330))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10319be0(void)

{
  if ((_DAT_10588550 & 1) == 0) {
    _DAT_10588550 = _DAT_10588550 | 1;
    DAT_1058854c = FUN_102dc8c0("SectionedListPanel");
    return DAT_1058854c;
  }
  return DAT_1058854c;
}



void FUN_10319c10(void)

{
  FUN_102e28e0("SectionedListPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10319c20(void)

{
  if ((_DAT_10588558 & 1) == 0) {
    _DAT_10588558 = _DAT_10588558 | 1;
    DAT_10588554 = FUN_102dc900("SectionedListPanel");
    return DAT_10588554;
  }
  return DAT_10588554;
}



void __fastcall FUN_10319c50(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = vgui::SectionedListPanel::vftable;
  FUN_101499e0();
  FUN_10301f30();
  if (-1 < (int)param_1[0x45]) {
    iVar1 = param_1[0x43];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x43] = 0;
    }
    param_1[0x44] = 0;
  }
  FUN_10301f30();
  if (-1 < (int)param_1[0x3c]) {
    iVar1 = param_1[0x3a];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x3a] = 0;
    }
    param_1[0x3b] = 0;
  }
  FUN_10319930();
  FUN_102da780();
  return;
}



void __thiscall FUN_10319cf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_10001310(300);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10316a90(param_1,param_3,param_2);
  }
  FUN_102cff80();
  piVar3 = (int *)(param_1 + 0xd4);
  iVar1 = FUN_10319500(*(undefined4 *)(param_1 + 0xe0));
  iVar1 = iVar1 * 0x24;
  *(undefined4 *)(iVar1 + *piVar3) = param_2;
  *(undefined4 *)(*piVar3 + 8 + iVar1) = uVar2;
  *(undefined4 *)(*piVar3 + 0x20 + iVar1) = param_4;
  *(undefined1 *)(*piVar3 + 4 + iVar1) = 0;
  return;
}



void __thiscall FUN_10319d70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_10001310(300);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10316f50(param_1,param_3,param_2);
  }
  FUN_102cff80();
  piVar3 = (int *)(param_1 + 0xd4);
  iVar1 = FUN_10319500(*(undefined4 *)(param_1 + 0xe0));
  iVar1 = iVar1 * 0x24;
  *(undefined4 *)(iVar1 + *piVar3) = param_2;
  *(undefined4 *)(*piVar3 + 8 + iVar1) = uVar2;
  *(undefined4 *)(*piVar3 + 0x20 + iVar1) = param_4;
  *(undefined1 *)(*piVar3 + 4 + iVar1) = 0;
  return;
}



undefined4 __thiscall FUN_10319e10(undefined4 param_1,byte param_2)

{
  FUN_10319c50();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10319e30(int *param_1,char *param_2)

{
  undefined4 uVar1;
  char *pcStack_80c;
  undefined1 local_800 [2048];
  
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  else if (*param_2 == '#') {
    pcStack_80c = param_2 + 1;
    pcStack_80c = (char *)(**(code **)(*DAT_105831b4 + 0x14))();
    param_1[0xb] = (int)pcStack_80c;
    if (pcStack_80c != (char *)0xffffffff) {
      uVar1 = (**(code **)(*DAT_105831b4 + 0x28))();
      (**(code **)(*param_1 + 0x68))(uVar1,0);
      return;
    }
  }
  pcStack_80c = (char *)0x800;
  (**(code **)(*DAT_105831b4 + 0xc))(param_2,local_800);
  (**(code **)(*param_1 + 0x68))(&pcStack_80c,0);
  return;
}



void __thiscall FUN_10319ec0(int param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 1;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



void __thiscall FUN_10319ed0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*DAT_105831b4 + 0x10))(*(undefined4 *)(param_1 + 0x18),param_2,param_3);
  return;
}



void __thiscall FUN_10319f00(int param_1,wchar_t *param_2,uint param_3)

{
  _wcsncpy(param_2,*(wchar_t **)(param_1 + 0x18),param_3 >> 1);
  return;
}



void __thiscall FUN_10319f20(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *unaff_retaddr;
  
  if (param_1[0xb] == -1) {
                    // WARNING: Could not recover jumptable at 0x10319f63. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x74))();
    return;
  }
  uVar1 = (**(code **)(*DAT_105831b4 + 0x24))(param_1[0xb]);
  *unaff_retaddr = 0x23;
  FUN_102c53f0(unaff_retaddr + 1,uVar1,param_2 + -1);
  unaff_retaddr[param_2 + -1] = 0;
  return;
}



undefined4 __fastcall FUN_10319f70(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



void __thiscall FUN_10319f80(int param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 1;
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



undefined4 __fastcall FUN_10319f90(int param_1)

{
  if ((*(byte *)(param_1 + 0x34) & 8) == 0) {
    return *(undefined4 *)(param_1 + 0x20);
  }
  return *(undefined4 *)(param_1 + 0x24);
}



void __thiscall FUN_10319fa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102fb6a0(param_2,param_3);
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 1;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



void __fastcall FUN_10319fc0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x10319fc8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x88))();
  return;
}



void __fastcall FUN_10319fd0(int *param_1)

{
  undefined4 unaff_ESI;
  undefined1 *puVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = local_8;
  (**(code **)(*param_1 + 8))(local_4,local_8);
  (**(code **)(*param_1 + 0x10))(unaff_ESI,puVar1);
  return;
}



void __fastcall FUN_1031a010(int *param_1)

{
  short sVar1;
  wchar_t *pwVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int iStack_10;
  int local_c;
  int local_4;
  
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xfe;
  param_1[0xc] = 0;
  if ((((*(byte *)(param_1 + 0xd) & 2) == 0) && ((char)param_1[0x13] == '\0')) &&
     (pwVar2 = _wcschr((wchar_t *)param_1[6],L'\n'), pwVar2 == (wchar_t *)0x0)) {
    if (param_1[10] == 0) {
      (**(code **)(*param_1 + 0xc))(param_1 + 10,&local_4);
    }
    local_c = 0;
    if (((*(byte *)(param_1 + 0xd) & 4) != 0) != 0xffffffff) {
      do {
        iVar3 = (**(code **)(*param_1 + 0x84))();
        if (local_c == 1) {
          if (param_1[9] != 0) {
            *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 8;
            param_1[0xc] = 0;
            iVar3 = param_1[9];
          }
        }
        iVar4 = (**(code **)(*DAT_105831a8 + 0x11c))(iVar3,0x2e);
        iStack_10 = 0;
        psVar7 = (short *)param_1[6];
        sVar1 = *psVar7;
        while (sVar1 != 0) {
          if (sVar1 != 0xd) {
            if (sVar1 == 0x26) {
              if (psVar7[1] != 0x26) goto LAB_1031a17f;
              psVar7 = psVar7 + 1;
            }
            if (psVar7 != (short *)param_1[6]) {
              iVar5 = (**(code **)(*DAT_105831a8 + 0x11c))(iVar3,sVar1);
              local_4 = iStack_10 + iVar5;
              if (param_1[10] < iVar4 * 3 + local_4) {
                psVar8 = psVar7 + 1;
                sVar1 = *psVar8;
                if (sVar1 != 0) {
                  do {
                    iVar6 = (**(code **)(*DAT_105831a8 + 0x11c))(iVar3,sVar1);
                    psVar8 = psVar8 + 1;
                    iVar5 = iVar5 + iVar6;
                    sVar1 = *psVar8;
                  } while (sVar1 != 0);
                }
                if (param_1[10] < iVar5 + iStack_10) {
                  param_1[0xc] = (int)psVar7;
                  break;
                }
              }
              iStack_10 = local_4;
            }
          }
LAB_1031a17f:
          psVar8 = psVar7 + 1;
          psVar7 = psVar7 + 1;
          sVar1 = *psVar8;
        }
      } while ((param_1[0xc] != 0) &&
              (local_c = local_c + 1, local_c < (int)(((*(byte *)(param_1 + 0xd) & 4) != 0) + 1)));
    }
  }
  return;
}



void __thiscall FUN_1031a1d0(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x34) =
       *(byte *)(param_1 + 0x34) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0x34)) & 2;
  return;
}



void __thiscall FUN_1031a1f0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x4c) = param_2;
  return;
}



