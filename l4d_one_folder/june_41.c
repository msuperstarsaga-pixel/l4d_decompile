  param_1[0x40] = 0;
  if (param_1[0x3e] < 1) {
    FUN_10227a50(1 - param_1[0x3e]);
  }
  param_1[0x40] = param_1[0x40] + 1;
  _Src = (void *)param_1[0x3d];
  param_1[0x41] = (int)_Src;
  if (0 < param_1[0x40] + -1) {
    _memmove((void *)((int)_Src + 4),_Src,(param_1[0x40] + -1) * 4);
  }
  puVar3 = (undefined4 *)param_1[0x3d];
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 999999;
  }
  pcVar2 = *(code **)(*param_1 + 0xf4);
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x47) = 1;
  (*pcVar2)(0,0);
  return;
}



void __thiscall FUN_102f8640(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 uStack00000000;
  
  cVar2 = (**(code **)(*(int *)param_1[0x35] + 0x80))();
  if (cVar2 != (char)param_2) {
    (**(code **)(*(int *)param_1[0x35] + 0x7c))(param_2);
    param_1[0x40] = 0;
    FUN_100608e0(param_1[0x40],&uStack00000000);
    pcVar1 = *(code **)(*param_1 + 0xf4);
    param_1[0x48] = 0;
    *(undefined1 *)(param_1 + 0x47) = 1;
    (*pcVar1)(0,0);
  }
  return;
}



void __fastcall FUN_102f86c0(int *param_1)

{
  void *_Src;
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (0 < param_1[0x4f]) {
    iVar6 = param_1[0x4f] / 2;
    if ((0 < param_1[0x3b] - iVar6) && (0 < iVar6)) {
      _memmove((void *)param_1[0x38],(void *)(param_1[0x38] + iVar6 * 2),(param_1[0x3b] - iVar6) * 2
              );
    }
    param_1[0x3b] = param_1[0x3b] - iVar6;
    iVar4 = FUN_102f6340(iVar6);
    if (0 < iVar4) {
      puVar2 = (undefined4 *)param_1[0x42];
      *puVar2 = puVar2[iVar4 * 8];
      puVar2[1] = puVar2[iVar4 * 8 + 1];
      *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar2 + iVar4 * 8 + 2);
      *(undefined2 *)((int)puVar2 + 10) = *(undefined2 *)((int)puVar2 + iVar4 * 0x20 + 10);
      puVar2[3] = puVar2[iVar4 * 8 + 3];
      puVar2[4] = puVar2[iVar4 * 8 + 4];
      puVar2[5] = puVar2[iVar4 * 8 + 5];
      puVar2[6] = puVar2[iVar4 * 8 + 6];
      puVar2[7] = puVar2[iVar4 * 8 + 7];
      *(undefined4 *)(param_1[0x42] + 0x1c) = 0;
      FUN_1003cc60(1,iVar4);
    }
    iVar4 = 1;
    if (1 < param_1[0x45]) {
      iVar5 = 0x20;
      do {
        piVar1 = (int *)(iVar5 + 0x1c + param_1[0x42]);
        *piVar1 = *piVar1 - iVar6;
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x20;
      } while (iVar4 < param_1[0x45]);
    }
    param_1[0x40] = 0;
    iVar6 = param_1[0x40];
    if (param_1[0x3e] < iVar6 + 1) {
      FUN_10227a50((iVar6 - param_1[0x3e]) + 1);
    }
    param_1[0x40] = param_1[0x40] + 1;
    iVar4 = param_1[0x3d];
    iVar5 = (param_1[0x40] - iVar6) + -1;
    param_1[0x41] = iVar4;
    if (0 < iVar5) {
      _Src = (void *)(iVar4 + iVar6 * 4);
      _memmove((void *)((int)_Src + 4),_Src,iVar5 * 4);
    }
    puVar2 = (undefined4 *)(param_1[0x3d] + iVar6 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 999999;
    }
    pcVar3 = *(code **)(*param_1 + 0xf4);
    param_1[0x48] = 0;
    *(undefined1 *)(param_1 + 0x47) = 1;
    (*pcVar3)(0,0);
    *(undefined1 *)(param_1 + 0x49) = 1;
  }
  return;
}



void __thiscall FUN_102f8840(int *param_1,short *param_2)

{
  void *_Src;
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  
  sVar2 = *param_2;
  while (sVar2 != 0) {
    sVar2 = *param_2;
    if (sVar2 != 0xd) {
      if ((0 < param_1[0x4f]) && (param_1[0x4f] < param_1[0x3b])) {
        FUN_102f86c0();
      }
      iVar3 = param_1[0x3b];
      if (param_1[0x39] < iVar3 + 1) {
        FUN_1031d140((iVar3 - param_1[0x39]) + 1);
      }
      param_1[0x3b] = param_1[0x3b] + 1;
      iVar4 = param_1[0x38];
      iVar6 = (param_1[0x3b] - iVar3) + -1;
      param_1[0x3c] = iVar4;
      if (0 < iVar6) {
        _Src = (void *)(iVar4 + iVar3 * 2);
        _memmove((void *)((int)_Src + 2),_Src,iVar6 * 2);
      }
      psVar1 = (short *)(param_1[0x38] + iVar3 * 2);
      if (psVar1 != (short *)0x0) {
        *psVar1 = sVar2;
      }
      param_1[0x48] = param_1[0x40] + -2;
      (**(code **)(*param_1 + 0x10))();
    }
    param_2 = param_2 + 1;
    sVar2 = *param_2;
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  pcVar5 = *(code **)(*param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x47) = 1;
  (*pcVar5)();
  return;
}



void __fastcall thunk_FUN_102f84d0(int *param_1)

{
  short sVar1;
  code *pcVar2;
  void *_Src;
  undefined4 *puVar3;
  short *psVar4;
  int iVar5;
  short *unaff_retaddr;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_8;
  
  param_1[0x45] = 0;
  uStack_18 = CONCAT22(0xffff,(undefined2)uStack_18);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(&uStack_24);
  uStack_14 = 0xbf800000;
  uStack_24 = *puVar3;
  uStack_18 = 0;
  uStack_20 = 0;
  uStack_8 = 0;
  uStack_1c = 0;
  FUN_102f6cd0(param_1[0x45],&uStack_24);
  param_1[0x3b] = 0;
  if (unaff_retaddr != (short *)0x0) {
    psVar4 = unaff_retaddr;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar5 = ((int)psVar4 - (int)(unaff_retaddr + 1) >> 1) + 1;
    FUN_100a5250(iVar5);
    if (0 < iVar5) {
      do {
        FUN_1031db10(param_1[0x3b],unaff_retaddr);
        unaff_retaddr = unaff_retaddr + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  param_1[0x4a] = 0;
  *(undefined1 *)(param_1 + 0x49) = 1;
  (**(code **)(*(int *)param_1[0x35] + 0x300))(0);
  (**(code **)(*param_1 + 0x10))();
  pcVar2 = *(code **)(*param_1 + 0x10);
  param_1[0x4c] = -1;
  (*pcVar2)();
  param_1[0x40] = 0;
  if (param_1[0x3e] < 1) {
    FUN_10227a50(1 - param_1[0x3e]);
  }
  param_1[0x40] = param_1[0x40] + 1;
  _Src = (void *)param_1[0x3d];
  param_1[0x41] = (int)_Src;
  if (0 < param_1[0x40] + -1) {
    _memmove((void *)((int)_Src + 4),_Src,(param_1[0x40] + -1) * 4);
  }
  puVar3 = (undefined4 *)param_1[0x3d];
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 999999;
  }
  pcVar2 = *(code **)(*param_1 + 0xf4);
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x47) = 1;
  (*pcVar2)(0,0);
  return;
}



void FUN_102f8970(char *param_1)

{
  undefined1 local_800 [2048];
  
  if (param_1 == (char *)0x0) {
    param_1 = "";
  }
  else if (*param_1 == '#') {
    FUN_102f5620(param_1,local_800,0x800);
    goto LAB_102f8999;
  }
  FUN_102c56a0(param_1,local_800,0x800);
LAB_102f8999:
  FUN_102f84d0(local_800);
  return;
}



void __fastcall FUN_102f89d0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 uVar4;
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [8];
  
  *(undefined1 *)(param_1 + 0x124) = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0xd4) + 0x304))();
  bVar1 = false;
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x30c))(auStack_8,&uStack_10);
  if (unaff_EBP != 0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0xd4) + 0x314))();
    if (iVar3 + uStack_10 + iVar2 == unaff_EBP) {
      bVar1 = true;
    }
  }
  FUN_102d0100(&iStack_c,auStack_8 + -0xc);
  uVar4 = 0;
  iVar2 = FUN_102d12c0(0);
  FUN_102d0070(iStack_c - iVar2,uVar4);
  uVar4 = FUN_102d12c0(unaff_EBX);
  FUN_102d00d0(uVar4,unaff_EBX);
  iVar2 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x140));
  iVar3 = unaff_EBP / (iVar2 + *(int *)(param_1 + 0x174));
  iVar2 = *(int *)(param_1 + 0x100);
  if (iVar3 < iVar2) {
    if (*(char *)(param_1 + 0xdc) != '\0') {
      FUN_102f8640(1);
    }
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x308))(0,iVar2);
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x310))(iVar3);
    (**(code **)(**(int **)(param_1 + 0xd4) + 200))(1);
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x330))(1);
    if (bVar1) {
      (**(code **)(**(int **)(param_1 + 0xd4) + 0x300))(iVar2 - iVar3);
    }
    (**(code **)(**(int **)(param_1 + 0xd4) + 0xf4))(0,0);
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x10))();
  }
  else {
    (**(code **)(**(int **)(param_1 + 0xd4) + 200))(0);
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x308))(0,iVar2);
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x310))(iVar2);
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x300))(0);
    if (*(char *)(param_1 + 0xdc) != '\0') {
      FUN_102f8640(0);
      return;
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_102f8bc0(char *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *apcStack_824 [2];
  undefined1 *puStack_81c;
  undefined4 uStack_818;
  undefined1 local_808 [2052];
  
  if (*param_1 == '#') {
    uStack_818 = (undefined1 *)0x800;
    puStack_81c = local_808;
    apcStack_824[1] = param_1;
    apcStack_824[0] = (char *)0x102f8beb;
    FUN_102f5620();
    uStack_818 = local_808;
    puStack_81c = (undefined1 *)0x102f8bf9;
    FUN_102f8840();
    return;
  }
  pcVar4 = param_1;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  iVar1 = ((int)pcVar4 - (int)(param_1 + 1)) * 2 + 2;
  uStack_818 = (undefined1 *)0x102f8c26;
  iVar3 = -iVar1;
  *(int *)((int)apcStack_824 + iVar3 + 0xc) = iVar1;
  *(int *)((int)apcStack_824 + iVar3 + 8) = (int)apcStack_824 + iVar3 + 0x10;
  *(char **)((int)apcStack_824 + iVar3 + 4) = param_1;
  *(undefined4 *)((int)apcStack_824 + iVar3) = 0x102f8c30;
  FUN_102c56a0();
  *(int *)((int)apcStack_824 + iVar3 + 0xc) = (int)apcStack_824 + iVar3 + 0x10;
  *(undefined4 *)((int)apcStack_824 + iVar3 + 8) = 0x102f8c3c;
  FUN_102f8840();
  return;
}



void __thiscall FUN_102f8c50(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  FUN_102dbec0(param_2);
  uVar2 = FUN_102c7ae0("maxchars",0xffffffff);
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  iVar3 = FUN_102c7ae0("scrollbar",1);
  FUN_102f8640(iVar3 != 0);
  pcVar4 = (char *)FUN_102c87e0(&DAT_103ac2e0,&DAT_10372001);
  if (*pcVar4 != '\0') {
    FUN_100012f0(*(undefined4 *)(param_1 + 0x180));
    pcVar5 = pcVar4;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar2 = FUN_10001310(pcVar5 + (1 - (int)(pcVar4 + 1)));
    *(undefined4 *)(param_1 + 0x180) = uVar2;
    FUN_102c53f0(uVar2,pcVar4,pcVar5 + (1 - (int)(pcVar4 + 1)));
    FUN_102f8970(pcVar4);
    return;
  }
  iVar3 = FUN_102c87e0("textfile",0);
  if (iVar3 != 0) {
    iVar6 = (**(code **)(*(int *)(DAT_10562cc4 + 4) + 8))(iVar3,&DAT_1046638c,0);
    if (iVar6 == 0) {
      Warning("RichText: textfile parameter \'%s\' not found.\n",iVar3);
      return;
    }
    iVar3 = (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0x1c))(iVar6);
    FUN_100012f0(*(undefined4 *)(param_1 + 0x180));
    uVar2 = FUN_10001310(iVar3 + 1);
    *(undefined4 *)(param_1 + 0x180) = uVar2;
    (*(code *)**(undefined4 **)(DAT_10562cc4 + 4))(uVar2,iVar3,iVar6);
    *(undefined1 *)(*(int *)(param_1 + 0x180) + -1 + iVar3) = 0;
    FUN_102f8970(*(undefined4 *)(param_1 + 0x180));
    (**(code **)(*(int *)(DAT_10562cc4 + 4) + 0xc))(iVar6);
  }
  return;
}



void __fastcall FUN_102f8dc0(int param_1)

{
  if (*(char *)(param_1 + 0x11c) != '\0') {
    *(undefined1 *)(param_1 + 0x184) = 1;
    FUN_102f7b80();
    if (*(char *)(param_1 + 0x124) != '\0') {
      FUN_102f89d0();
      return;
    }
  }
  return;
}



void __fastcall FUN_102f8df0(undefined4 *param_1)

{
  *param_1 = vgui::Button::vftable;
  if (param_1[0x4b] != 0) {
    FUN_102c8290();
  }
  FUN_102e5330();
  return;
}



void __fastcall FUN_102f8e10(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x3a4))(1);
  (**(code **)(*param_1 + 0x3d0))();
  piVar1 = DAT_105831a8;
  if (*(short *)((int)param_1 + 0x166) != -1) {
    uVar2 = FUN_102caa20(*(short *)((int)param_1 + 0x166));
    (**(code **)(*piVar1 + 300))(uVar2);
  }
  (**(code **)(*param_1 + 0x3a4))(0);
  return;
}



void __fastcall FUN_102f8e70(int *param_1)

{
  (**(code **)(*param_1 + 0xf4))(0,0);
  FUN_102d1460();
  return;
}



void __thiscall FUN_102f8e90(int *param_1,int param_2,int param_3)

{
  if ((param_1[0x50] == param_2) && (param_1[0x51] == param_3)) {
    return;
  }
  param_1[0x50] = param_2;
  param_1[0x51] = param_3;
                    // WARNING: Could not recover jumptable at 0x102f8ecc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xf4))();
  return;
}



void __thiscall FUN_102f8ee0(int *param_1,int param_2,int param_3)

{
  if ((param_1[0x52] == param_2) && (param_1[0x53] == param_3)) {
    return;
  }
  param_1[0x52] = param_2;
  param_1[0x53] = param_3;
                    // WARNING: Could not recover jumptable at 0x102f8f1c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xf4))();
  return;
}



void __thiscall FUN_102f8f30(int *param_1,int param_2,int param_3)

{
  if ((param_1[0x54] == param_2) && (param_1[0x55] == param_3)) {
    return;
  }
  param_1[0x54] = param_2;
  param_1[0x55] = param_3;
                    // WARNING: Could not recover jumptable at 0x102f8f6c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xf4))();
  return;
}



void __thiscall FUN_102f8f80(int *param_1,int param_2)

{
  if (param_1[0x57] != param_2) {
    param_1[0x57] = param_2;
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



void __thiscall FUN_102f8fb0(int *param_1,int param_2)

{
  param_1[0x4d] = param_2;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_102f8fd0(int *param_1,int param_2)

{
  param_1[0x4e] = param_2;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_102f8ff0(int *param_1,int param_2)

{
  param_1[0x4f] = param_2;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_102f9010(int param_1,char param_2,char param_3)

{
  uint uVar1;
  
  uVar1 = 1 << (param_2 + 1U & 0x1f);
  if (param_3 == '\0') {
    *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) & ~uVar1;
    return;
  }
  *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | uVar1;
  return;
}



bool __thiscall FUN_102f9040(int param_1,char param_2)

{
  return (*(uint *)(param_1 + 0x128) & 1 << (param_2 + 1U & 0x1f)) != 0;
}



void __thiscall FUN_102f9060(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x408))(0);
    return;
  }
  uVar2 = FUN_102c8490("Command","command",param_2);
  (**(code **)(*param_1 + 0x408))(uVar2);
  return;
}



void __thiscall FUN_102f90b0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 300) == 0) {
    *(undefined4 *)(param_1 + 300) = param_2;
    return;
  }
  FUN_102c8290();
  *(undefined4 *)(param_1 + 300) = param_2;
  return;
}



void __fastcall FUN_102f90e0(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  size_t _MaxCount;
  
  if (param_1[0x4b] != 0) {
    pcVar5 = "command";
    pcVar1 = (char *)FUN_102c6cb0();
    iVar2 = __stricmp(pcVar1,pcVar5);
    if (iVar2 == 0) {
      _MaxCount = 4;
      pcVar5 = "url ";
      pcVar1 = (char *)FUN_102c87e0("command",&DAT_10372001);
      iVar2 = __strnicmp(pcVar1,pcVar5,_MaxCount);
      if (iVar2 == 0) {
        pcVar5 = "://";
        pcVar1 = (char *)FUN_102c87e0("command",&DAT_10372001);
        pcVar1 = _strstr(pcVar1,pcVar5);
        if (pcVar1 != (char *)0x0) {
          iVar2 = *DAT_105831bc;
          iVar3 = FUN_102c87e0("command","      ");
          (**(code **)(iVar2 + 0xc))(&DAT_1038abc8,iVar3 + 4);
        }
      }
    }
    iVar2 = *param_1;
    uVar4 = FUN_102c8050();
    (**(code **)(iVar2 + 0xb4))(uVar4);
  }
  return;
}



undefined4 __thiscall FUN_102f91b0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  
  pcVar6 = "CanBeDefaultButton";
  pcVar3 = (char *)FUN_102c6cb0();
  iVar4 = __stricmp(pcVar3,pcVar6);
  if (iVar4 == 0) {
    cVar1 = (**(code **)(*param_1 + 0x3d4))();
    FUN_102c7fa0("result",cVar1 != '\0');
    return 1;
  }
  pcVar6 = "GetState";
  pcVar3 = (char *)FUN_102c6cb0();
  iVar4 = __stricmp(pcVar3,pcVar6);
  if (iVar4 == 0) {
    uVar2 = (**(code **)(*param_1 + 0x3a8))();
    FUN_102c7fa0("state",uVar2);
    return 1;
  }
  pcVar6 = "GetCommand";
  pcVar3 = (char *)FUN_102c6cb0();
  iVar4 = __stricmp(pcVar3,pcVar6);
  if (iVar4 != 0) {
    uVar5 = FUN_102e4090(param_2);
    return uVar5;
  }
  puVar7 = &DAT_10372001;
  if (param_1[0x4b] != 0) {
    puVar7 = (undefined1 *)FUN_102c87e0("command",&DAT_10372001);
  }
  FUN_102c7ea0("command",puVar7);
  return 1;
}



void __thiscall FUN_102f9290(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  FUN_102e4480(param_2);
  pcVar2 = (char *)FUN_102c87e0("command",&DAT_10372001);
  if (*pcVar2 != '\0') {
    (**(code **)(*param_1 + 0x40c))(pcVar2);
  }
  iVar3 = FUN_102c7ae0("default",0);
  if (iVar3 != 0) {
    cVar1 = (**(code **)(*param_1 + 0x3d4))();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x3d8))(1);
    }
  }
  iVar3 = FUN_102c7ae0("selected",0xffffffff);
  if (iVar3 != -1) {
    (**(code **)(*param_1 + 0x3a4))(iVar3 != 0);
    *(undefined1 *)(param_1 + 0x5a) = 1;
  }
  return;
}



undefined * FUN_102f9330(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102e43f0();
  FUN_102c5470(&DAT_10586238,0x400,"%s, string command, int default",uVar1);
  return &DAT_10586238;
}



void __thiscall FUN_102f9360(int *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x3a4))(param_2 != 0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102f9390(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0xcc))();
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x390))(1);
  }
  return;
}



void __thiscall FUN_102f93c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  
  cVar3 = (**(code **)(*param_1 + 0xcc))();
  if (cVar3 != '\0') {
    cVar3 = (**(code **)(*param_1 + 0x3c8))(param_2);
    piVar2 = DAT_105831a8;
    if (cVar3 != '\0') {
      if (param_1[0x4c] == 1) {
        cVar3 = (**(code **)(*param_1 + 0x214))();
        if (cVar3 != '\0') {
          (**(code **)(*param_1 + 0x30))(0);
        }
        (**(code **)(*param_1 + 0x3bc))();
        return;
      }
      if ((short)param_1[0x59] != -1) {
        uVar4 = FUN_102caa20((short)param_1[0x59]);
        (**(code **)(*piVar2 + 300))(uVar4);
      }
      cVar3 = (**(code **)(*param_1 + 0x3b8))();
      if ((cVar3 != '\0') && (param_1[0x4c] == 0)) {
        cVar3 = (**(code **)(*param_1 + 0x214))();
        if (cVar3 != '\0') {
          (**(code **)(*param_1 + 0x30))(0);
        }
        (**(code **)(*param_1 + 0x3a4))(1);
        (**(code **)(*param_1 + 0x10))();
        iVar1 = *DAT_105831a4;
        uVar4 = (**(code **)*param_1)();
        (**(code **)(iVar1 + 8))(uVar4);
      }
    }
  }
  return;
}



void __thiscall FUN_102f94c0(int *param_1,int param_2,int param_3)

{
  undefined4 unaff_ESI;
  int unaff_retaddr;
  int iVar1;
  int iVar2;
  
  (**(code **)(*DAT_105831a8 + 0x28))(param_1[0x56]);
  iVar2 = param_3;
  (**(code **)(*param_1 + 0x380))(unaff_retaddr,param_2,param_3,param_2 + 1,1,1);
  iVar1 = unaff_retaddr + 1;
  (**(code **)(*param_1 + 0x380))(unaff_retaddr,param_2,iVar1,unaff_ESI,1,1);
  (**(code **)(*param_1 + 0x380))(unaff_retaddr,iVar2 + -1,param_3,iVar2,1,1);
  (**(code **)(*param_1 + 0x380))(param_3 + -1,param_2,param_3,iVar1,1,1);
  return;
}



void __fastcall FUN_102f9560(int *param_1)

{
  int unaff_ESI;
  undefined1 *puVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = local_8;
  (**(code **)(*param_1 + 0x310))(local_4,local_8);
  FUN_102d00d0(unaff_ESI + 8,puVar1 + 8);
  return;
}



undefined4 * __thiscall FUN_102f95e0(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::Button::vftable;
  if (param_1[0x4b] != 0) {
    FUN_102c8290();
  }
  FUN_102e5330();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102f9620(int *param_1,byte param_2)

{
  if (param_2 != (*(byte *)(param_1 + 0x49) >> 3 & 1)) {
    if (param_2 != 0) {
      *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) | 8;
      (**(code **)(*param_1 + 0xf4))(0,0);
      return;
    }
    *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) & 0xfff7;
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



void __thiscall FUN_102f9670(int *param_1,byte param_2)

{
  if (*(byte *)(param_1 + 0x49) >> 7 != param_2) {
    if (param_2 == 0) {
      *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) & 0xff7f;
    }
    else {
      *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) | 0x80;
    }
    (**(code **)(*param_1 + 0x3a0))();
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



void __thiscall FUN_102f96c0(int *param_1,byte param_2)

{
  if (((byte)((uint)param_1[0x49] >> 8) >> 1 & 1) != param_2) {
    if (param_2 == 0) {
      *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) & 0xfdff;
    }
    else {
      *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) | 0x200;
    }
    (**(code **)(*param_1 + 0x3a0))();
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



void __thiscall FUN_102f9720(int *param_1,byte param_2)

{
  if ((*(byte *)(param_1 + 0x49) >> 2 & 1) != param_2) {
    if (param_2 == 0) {
      *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) & 0xfffb;
    }
    else {
      *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) | 4;
    }
    (**(code **)(*param_1 + 0x3a0))();
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



void __fastcall FUN_102f9770(int *param_1)

{
  bool bVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_1 + 0xcc))();
  if (cVar2 != '\0') {
    if (((byte)param_1[0x49] >> 2 & 1) != 0) {
      bVar1 = true;
      goto LAB_102f97ac;
    }
    if (((*(byte *)(param_1 + 0x49) & 1) != 0) && ((char)(byte)param_1[0x49] < '\0')) {
      bVar1 = true;
      goto LAB_102f97ac;
    }
  }
  bVar1 = false;
LAB_102f97ac:
  if (bVar1) {
    *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) | 2;
    return;
  }
  *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) & 0xfffd;
  return;
}



void __thiscall FUN_102f97d0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x124) = *(ushort *)(param_1 + 0x124) & 0xffef;
    return;
  }
  *(ushort *)(param_1 + 0x124) = *(ushort *)(param_1 + 0x124) | 0x10;
  return;
}



byte __fastcall FUN_102f97f0(int param_1)

{
  return *(byte *)(param_1 + 0x124) >> 4 & 1;
}



void __thiscall FUN_102f9800(int *param_1,byte param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0x49) & 1) != param_2) {
    if (param_2 == 0) {
      *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) & 0xfffe;
    }
    else {
      *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) | 1;
    }
    (**(code **)(*param_1 + 0x3a0))();
    (**(code **)(*param_1 + 0xf4))(0,0);
    piVar1 = DAT_105831a8;
    if (param_2 != 0) {
      if (*(short *)((int)param_1 + 0x162) != -1) {
        uVar2 = FUN_102caa20(*(short *)((int)param_1 + 0x162));
        (**(code **)(*piVar1 + 300))(uVar2);
      }
    }
  }
  return;
}



byte __fastcall FUN_102f9880(int param_1)

{
  return *(byte *)(param_1 + 0x124) & 1;
}



byte __fastcall FUN_102f9890(int param_1)

{
  return *(byte *)(param_1 + 0x124) >> 7;
}



byte __fastcall FUN_102f98a0(int param_1)

{
  return *(byte *)(param_1 + 0x124) >> 1 & 1;
}



ushort __fastcall FUN_102f98b0(int param_1)

{
  return *(ushort *)(param_1 + 0x124) >> 9 & 1;
}



void __fastcall FUN_102f98c0(int *param_1)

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



void __fastcall FUN_102f9940(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  iVar1 = *param_1;
  local_c = CONCAT31(local_c._1_3_,(byte)param_1[0x49] >> 7);
  local_4 = CONCAT31(local_4._1_3_,(byte)param_1[0x49] >> 1) & 0xffffff01;
  local_8 = CONCAT31(local_8._1_3_,(char)param_1[0x49]) & 0xffffff01;
  uStack_18 = 0x102f997b;
  uStack_18 = (**(code **)(iVar1 + 0xf0))();
  uStack_1c = local_c;
  uStack_20 = local_8;
  uVar2 = (**(code **)(iVar1 + 0x418))(local_4);
  (**(code **)(iVar1 + 0xfc))(uVar2);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x3f4))(&uStack_18);
  (**(code **)(iVar1 + 0xdc))(*puVar3);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x3f8))(&uStack_20);
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  FUN_102e51a0();
  return;
}



void __thiscall FUN_102f99f0(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 local_8;
  undefined1 uStack_4;
  
  bVar4 = (byte)*(ushort *)(param_1 + 0x124) >> 1;
  if ((*(ushort *)(param_1 + 0x124) >> 9 & 1) != 0) {
    if ((bVar4 & 1) == 0) {
      if ((*(byte *)(param_1 + 0x124) & 1) == 0) {
        local_8 = *(uint *)(param_1 + 0x140);
      }
      else {
        local_8 = *(uint *)(param_1 + 0x148);
      }
    }
    else {
      local_8 = *(uint *)(param_1 + 0x150);
    }
    uVar2 = local_8;
    iVar5 = (**(code **)(*DAT_105831bc + 0x18))();
    fVar6 = (float10)fsin((float10)iVar5 * (float10)0.01);
    fVar6 = (fVar6 + (float10)1) * (float10)0.5;
    if ((*(ushort *)(param_1 + 0x124) >> 9 & 1) == 0) {
      *param_2 = local_8;
      return;
    }
    fVar7 = (float10)1 - fVar6;
    uStack_4 = (undefined1)
               (int)ROUND((float10)(local_8 & 0xff) * fVar6 +
                          (float10)*(byte *)(param_1 + 0x15c) * fVar7);
    uVar3 = uStack_4;
    uVar1 = local_8 >> 0x10;
    uStack_4 = (undefined1)
               (int)ROUND((float10)(local_8 >> 8 & 0xff) * fVar6 +
                          (float10)*(byte *)(param_1 + 0x15d) * fVar7);
    local_8._0_2_ = CONCAT11(uStack_4,uVar3);
    uStack_4 = (undefined1)
               (int)ROUND((float10)(uVar1 & 0xff) * fVar6 +
                          (float10)*(byte *)(param_1 + 0x15e) * fVar7);
    local_8._0_3_ = CONCAT12(uStack_4,(undefined2)local_8);
    uStack_4 = (undefined1)
               (int)ROUND(fVar6 * (float10)(uVar2 >> 0x18) +
                          (float10)*(byte *)(param_1 + 0x15f) * fVar7);
    local_8 = CONCAT13(uStack_4,(undefined3)local_8);
    *param_2 = local_8;
    return;
  }
  if ((bVar4 & 1) != 0) {
    *param_2 = *(uint *)(param_1 + 0x150);
    return;
  }
  if ((*(byte *)(param_1 + 0x124) & 1) == 0) {
    *param_2 = *(uint *)(param_1 + 0x140);
    return;
  }
  *param_2 = *(uint *)(param_1 + 0x148);
  return;
}



void __thiscall FUN_102f9c00(int param_1,undefined4 *param_2)

{
  if ((*(byte *)(param_1 + 0x124) >> 1 & 1) != 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x154);
    return;
  }
  if ((*(byte *)(param_1 + 0x124) & 1) == 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x144);
    return;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x14c);
  return;
}



void __thiscall FUN_102f9c50(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 ***pppuStack_78;
  char *pcStack_74;
  int iStack_70;
  int *piStack_6c;
  int ***pppiStack_68;
  char *pcStack_64;
  int iStack_60;
  int *piStack_5c;
  char ***pppcStack_58;
  char *pcStack_54;
  int iStack_50;
  int *piStack_4c;
  int **ppiStack_48;
  char *pcStack_44;
  int iStack_40;
  int *piStack_3c;
  char **ppcStack_38;
  char *pcStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  int *piStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  char *pcStack_18;
  char *pcStack_14;
  int *piStack_10;
  
  piStack_10 = param_2;
  pcStack_14 = (char *)0x102f9c5f;
  FUN_102e4f90();
  piStack_10 = (int *)0x103d3d70;
  pcStack_14 = (char *)0x102f9c6d;
  iVar1 = (**(code **)(*param_2 + 8))();
  param_1[0x4d] = iVar1;
  pcStack_14 = "ButtonDepressedBorder";
  pcStack_18 = (char *)0x102f9c81;
  iVar1 = (**(code **)(*param_2 + 8))();
  param_1[0x4e] = iVar1;
  pcStack_18 = "ButtonKeyFocusBorder";
  piStack_1c = (int *)0x102f9c95;
  iVar1 = (**(code **)(*param_2 + 8))();
  piStack_1c = param_2;
  uStack_20 = 0xffffffff;
  param_1[0x4f] = iVar1;
  pcStack_24 = "Button.TextColor";
  piStack_28 = (int *)((int)register0x00000010 + -8);
  piStack_2c = (int *)0x102f9cc9;
  piVar2 = (int *)(**(code **)(*param_1 + 0x144))();
  piStack_2c = param_2;
  pcStack_18 = (char *)0xff000000;
  param_1[0x50] = *piVar2;
  uStack_30 = 0xff000000;
  pcStack_34 = "Button.BgColor";
  ppcStack_38 = &pcStack_18;
  piStack_3c = (int *)0x102f9d00;
  piVar2 = (int *)(**(code **)(*param_1 + 0x144))();
  param_1[0x51] = *piVar2;
  iStack_40 = param_1[0x50];
  piStack_3c = param_2;
  pcStack_44 = "Button.ArmedTextColor";
  ppiStack_48 = &piStack_28;
  piStack_4c = (int *)0x102f9d26;
  piVar2 = (int *)(**(code **)(*param_1 + 0x144))();
  param_1[0x52] = *piVar2;
  iStack_50 = param_1[0x51];
  piStack_4c = param_2;
  pcStack_54 = "Button.ArmedBgColor";
  pppcStack_58 = &ppcStack_38;
  piStack_5c = (int *)0x102f9d4c;
  piVar2 = (int *)(**(code **)(*param_1 + 0x144))();
  param_1[0x53] = *piVar2;
  iStack_60 = param_1[0x50];
  piStack_5c = param_2;
  pcStack_64 = "Button.DepressedTextColor";
  pppiStack_68 = &ppiStack_48;
  piStack_6c = (int *)0x102f9d72;
  piVar2 = (int *)(**(code **)(*param_1 + 0x144))();
  param_1[0x54] = *piVar2;
  iStack_70 = param_1[0x51];
  piStack_6c = param_2;
  pcStack_74 = "Button.DepressedBgColor";
  pppuStack_78 = &pppcStack_58;
  piVar2 = (int *)(**(code **)(*param_1 + 0x144))();
  param_1[0x55] = *piVar2;
  pppiStack_68 = (int ***)0xff000000;
  piVar2 = (int *)(**(code **)(*param_1 + 0x144))
                            (&pppiStack_68,"Button.FocusBorderColor",0xff000000,param_2);
  param_1[0x56] = *piVar2;
  pppuStack_78 = (undefined4 ***)0xff009bff;
  piVar2 = (int *)(**(code **)(*param_1 + 0x144))
                            (&pppuStack_78,"Button.BlinkColor",0xff009bff,param_2);
  param_1[0x57] = *piVar2;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



int __thiscall
FUN_102f9e30(int *param_1,char param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  char cVar1;
  
  if ((*(byte *)(param_1 + 0x49) >> 3 & 1) == 0) {
    if (param_2 == '\0') {
LAB_102f9e85:
      return param_1[0x4d];
    }
  }
  else if (param_2 == '\0') {
    if (param_5 == '\0') {
      cVar1 = (**(code **)(*param_1 + 0xcc))();
      if ((cVar1 == '\0') || ((*(byte *)(param_1 + 0x49) >> 6 & 1) == 0)) goto LAB_102f9e85;
    }
    return param_1[0x4f];
  }
  return param_1[0x4e];
}



void __thiscall FUN_102f9e90(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((bool)(*(byte *)(param_1 + 0x49) >> 6 & 1) != (param_2 != 0)) {
    if (param_2 == 0) {
      *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) & 0xffbf;
    }
    else {
      *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) | 0x40;
      iVar1 = (**(code **)(*param_1 + 0x94))();
      if (iVar1 != 0) {
        iVar1 = FUN_102c7000(0x20);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_102c7020("CurrentDefaultButtonSet");
        }
        uVar3 = FUN_102d32d0();
        FUN_102c7fa0("button",uVar3);
        iVar1 = *DAT_105831b0;
        uVar3 = (**(code **)*param_1)(0);
        uVar2 = (**(code **)(*param_1 + 0x94))(uVar2,uVar3);
        (**(code **)(iVar1 + 0x50))(uVar2);
      }
    }
    (**(code **)(*param_1 + 0xf4))(0,0);
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void __thiscall FUN_102f9f60(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((bool)(*(byte *)(param_1 + 0x49) >> 6 & 1) != (param_2 != 0)) {
    if (param_2 == 0) {
      *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) & 0xffbf;
    }
    else {
      *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) | 0x40;
      iVar1 = (**(code **)(*param_1 + 0x94))();
      if (iVar1 != 0) {
        iVar1 = FUN_102c7000(0x20);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_102c7020("DefaultButtonSet");
        }
        uVar3 = FUN_102d32d0();
        FUN_102c7fa0("button",uVar3);
        iVar1 = *DAT_105831b0;
        uVar3 = (**(code **)*param_1)(0);
        uVar2 = (**(code **)(*param_1 + 0x94))(uVar2,uVar3);
        (**(code **)(iVar1 + 0x50))(uVar2);
      }
    }
    (**(code **)(*param_1 + 0xf4))(0,0);
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void __thiscall FUN_102fa030(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  FUN_102e4250(param_2);
  if (param_1[0x4b] != 0) {
    uVar2 = FUN_102c87e0("command",&DAT_10372001);
    FUN_102c7ea0("command",uVar2);
  }
  FUN_102c7fa0("default",*(byte *)(param_1 + 0x49) >> 6 & 1);
  if ((char)param_1[0x5a] != '\0') {
    uVar1 = (**(code **)(*param_1 + 0x3a8))();
    FUN_102c7fa0("selected",uVar1);
  }
  return;
}



void __fastcall FUN_102fa0b0(int *param_1)

{
  if ((*(byte *)(param_1 + 0x49) >> 5 & 1) == 0) {
    (**(code **)(*param_1 + 0x390))(0);
  }
  return;
}



void __thiscall FUN_102fa0d0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x3b8))();
  if (cVar1 != '\0') {
    (**(code **)(*DAT_105831a4 + 8))(0);
  }
  if (param_1[0x4c] != 1) {
    cVar1 = (**(code **)(*param_1 + 0x3c8))(param_2);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x3a8))();
      if ((cVar1 != '\0') || (param_1[0x4c] != 0)) {
        cVar1 = (**(code **)(*param_1 + 0xcc))();
        if (cVar1 != '\0') {
          iVar2 = (**(code **)(*DAT_105831a4 + 0x14))();
          iVar3 = (**(code **)*param_1)();
          if ((iVar3 == iVar2) || ((*(byte *)(param_1 + 0x49) >> 5 & 1) != 0)) {
            (**(code **)(*param_1 + 0x3bc))();
            (**(code **)(*param_1 + 0x10))();
            return;
          }
        }
        (**(code **)(*param_1 + 0x3a4))(0);
        (**(code **)(*param_1 + 0x10))();
      }
    }
  }
  return;
}



void __thiscall FUN_102fa1a0(int *param_1,int param_2)

{
  char cVar1;
  
  if ((param_2 == 0x41) || (param_2 == 0x40)) {
    (**(code **)(*param_1 + 0x390))(1);
    *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) | 0x20;
    (**(code **)(*param_1 + 400))(0x6b);
    cVar1 = (**(code **)(*param_1 + 0x3b8))();
    if (cVar1 != '\0') {
                    // WARNING: Could not recover jumptable at 0x102fa20a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*DAT_105831a4 + 8))(0);
      return;
    }
  }
  else {
    *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) & 0xffdf;
    FUN_102d0a70(param_2);
  }
  return;
}



void __thiscall FUN_102fa210(int *param_1,int param_2)

{
  if (((*(byte *)(param_1 + 0x49) >> 5 & 1) == 0) || ((param_2 != 0x41 && (param_2 != 0x40)))) {
    FUN_102d0bd0(param_2);
  }
  else {
    (**(code **)(*param_1 + 0x390))(1);
    (**(code **)(*param_1 + 0x198))(0x6b);
  }
  *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) & 0xffdf;
  (**(code **)(*param_1 + 0x390))(0);
  return;
}



void FUN_102fa270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("Button");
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



undefined4 __fastcall FUN_102fa2f0(undefined4 param_1)

{
  if (DAT_1058663d == '\0') {
    DAT_1058663d = '\x01';
    FUN_102fa270("SetAsDefaultButton",&LAB_102f95b0,0,0,0,1,2,"state",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102fa340(undefined4 param_1)

{
  if (DAT_1058663e == '\0') {
    DAT_1058663e = '\x01';
    FUN_102fa270("SetAsCurrentDefaultButton",&LAB_102f95d0,0,0,0,1,2,"state",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102fa390(undefined4 param_1)

{
  if (DAT_1058663f == '\0') {
    DAT_1058663f = '\x01';
    FUN_102fa270("SetState",&LAB_1031f3a0,0,0,0,1,2,"state",0,0);
  }
  return param_1;
}



void __fastcall FUN_102fa3e0(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  *(ushort *)(param_1 + 0x49) = *(ushort *)(param_1 + 0x49) | 0x18;
  *(undefined2 *)((int)param_1 + 0x162) = 0xffff;
  *(undefined2 *)(param_1 + 0x59) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x166) = 0xffff;
  pcVar2 = *(code **)(*param_1 + 0x318);
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  (*pcVar2)(6,0);
  (**(code **)(*param_1 + 0x3c4))(0x6b,1);
  (**(code **)(*param_1 + 0x3cc))(0);
  (**(code **)(*param_1 + 0x108))(1);
  piVar1 = param_1 + 0x1a;
  *(undefined1 *)(param_1 + 0x58) = 1;
  iVar3 = FUN_102d71b0(param_1[0x1d]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "defaultFgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x50;
  *(undefined1 *)(*piVar1 + 0xc + iVar3) = 0;
  iVar3 = FUN_102d71b0(param_1[0x1d]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "defaultBgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x51;
  *(undefined1 *)(*piVar1 + 0xc + iVar3) = 0;
  iVar3 = FUN_102d71b0(param_1[0x1d]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "armedFgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x52;
  *(undefined1 *)(*piVar1 + 0xc + iVar3) = 0;
  iVar3 = FUN_102d71b0(param_1[0x1d]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "armedBgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x53;
  *(undefined1 *)(*piVar1 + 0xc + iVar3) = 0;
  iVar3 = FUN_102d71b0(param_1[0x1d]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "depressedFgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x54;
  *(undefined1 *)(*piVar1 + 0xc + iVar3) = 0;
  iVar3 = FUN_102d71b0(param_1[0x1d]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "depressedBgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x55;
  *(undefined1 *)(*piVar1 + 0xc + iVar3) = 0;
  iVar3 = FUN_102d71b0(param_1[0x1d]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "keyboardFocusColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x56;
  *(undefined1 *)(*piVar1 + 0xc + iVar3) = 0;
  iVar3 = FUN_102d71b0(param_1[0x1d]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "blinkFgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x57;
  *(undefined1 *)(*piVar1 + 0xc + iVar3) = 0;
  return;
}



undefined4 * __thiscall
FUN_102fa5c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e54c0(param_2,param_3,param_4);
  *param_1 = vgui::Button::vftable;
  if (DAT_10586638 == '\0') {
    DAT_10586638 = '\x01';
    iVar1 = FUN_102dc8c0("Button");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1015ceb0;
    uVar2 = FUN_102dc8c0("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10586639 == '\0') {
    DAT_10586639 = '\x01';
    iVar1 = FUN_102e28e0("Button");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1015ceb0;
    uVar2 = FUN_102e28e0("Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1058663a == '\0') {
    DAT_1058663a = '\x01';
    iVar1 = FUN_102dc900("Button");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1015ceb0;
    uVar2 = FUN_102dc900("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1058663b == '\0') {
    DAT_1058663b = '\x01';
    FUN_102fa270("PressButton",&LAB_102f95c0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058663c == '\0') {
    DAT_1058663c = '\x01';
    FUN_102fa270("Hotkey",&LAB_102f95a0,0,0,0,0,0,0,0,0);
  }
  FUN_102fa2f0();
  FUN_102fa340();
  FUN_102fa390();
  *(undefined2 *)(param_1 + 0x49) = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  FUN_102fa3e0();
  if ((param_5 != 0) && (param_6 != 0)) {
    FUN_102db660(param_5);
    FUN_102f9060(param_6);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_102fa780(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e56e0(param_2,param_3,param_4);
  *param_1 = vgui::Button::vftable;
  if (DAT_10586638 == '\0') {
    DAT_10586638 = '\x01';
    iVar1 = FUN_102dc8c0("Button");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1015ceb0;
    uVar2 = FUN_102dc8c0("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10586639 == '\0') {
    DAT_10586639 = '\x01';
    iVar1 = FUN_102e28e0("Button");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1015ceb0;
    uVar2 = FUN_102e28e0("Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1058663a == '\0') {
    DAT_1058663a = '\x01';
    iVar1 = FUN_102dc900("Button");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1015ceb0;
    uVar2 = FUN_102dc900("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1058663b == '\0') {
    DAT_1058663b = '\x01';
    FUN_102fa270("PressButton",&LAB_102f95c0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058663c == '\0') {
    DAT_1058663c = '\x01';
    FUN_102fa270("Hotkey",&LAB_102f95a0,0,0,0,0,0,0,0,0);
  }
  FUN_102fa2f0();
  FUN_102fa340();
  FUN_102fa390();
  *(undefined2 *)(param_1 + 0x49) = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  FUN_102fa3e0();
  if ((param_5 != 0) && (param_6 != 0)) {
    FUN_102db660(param_5);
    FUN_102f9060(param_6);
  }
  return param_1;
}



void __fastcall FUN_102fa980(int *param_1)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int unaff_EBP;
  int unaff_EDI;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 auStack_10 [2];
  undefined1 auStack_e [14];
  
  iVar9 = *param_1;
  iVar2 = (**(code **)(iVar9 + 0x84))();
  (**(code **)(iVar9 + 0x40))(iVar2);
  if (param_1[0x1d] == 0) {
    cVar1 = (**(code **)(*(int *)param_1[0x1e] + 0xcc))();
    if ((cVar1 == '\0') || (*(char *)(param_1[0x1e] + 0x17c) == '\0')) {
      (**(code **)(*param_1 + 0x48))(*(undefined4 *)(param_1[0x1e] + 0x185));
    }
    else {
      (**(code **)(*param_1 + 0x48))(param_1[0x1c]);
    }
    (**(code **)(*param_1 + 0x58))(0,1,0x67);
    (**(code **)(*param_1 + 0x48))(param_1[0x19]);
    (**(code **)(*param_1 + 0x58))(0,1,0x65);
    (**(code **)(*param_1 + 0x48))(param_1[0x1a]);
    (**(code **)(*param_1 + 0x58))(0,1,0x66);
  }
  else {
    puVar10 = auStack_10;
    puVar11 = auStack_10 + -4;
    (**(code **)(*param_1 + 0x1c))(puVar11,puVar10);
    puVar4 = auStack_10;
    puVar5 = auStack_10 + -4;
    (**(code **)(*param_1 + 8))(puVar5,puVar4);
    puVar11 = puVar11 + 1;
    puVar10 = puVar10 + 1;
    cVar1 = (**(code **)(*(int *)param_1[0x1e] + 0xcc))
                      (puVar5,puVar4,puVar11,puVar10,iVar2 + -2,unaff_EDI + -2);
    if ((cVar1 == '\0') || (*(char *)(param_1[0x1e] + 0x17c) == '\0')) {
      (**(code **)(*DAT_105831a8 + 0x28))(*(undefined4 *)(param_1[0x1e] + 0x185));
      iVar9 = *(int *)(param_1[0x1e] + 0x185);
      pcVar3 = *(code **)(*DAT_105831a8 + 0x48);
    }
    else {
      (**(code **)(*DAT_105831a8 + 0x28))(param_1[0x1c]);
      iVar9 = param_1[0x1c];
      pcVar3 = *(code **)(*DAT_105831a8 + 0x48);
    }
    (*pcVar3)(iVar9);
    puVar10 = puVar10 + -1 + (int)puVar4;
    puVar11 = puVar5 + -1 + (int)puVar11;
    puVar4 = puVar4 + 1;
    (**(code **)(*DAT_105831a8 + 0x30))(puVar5 + 1,puVar4,puVar11,puVar10);
    iVar2 = param_1[0x19];
    (**(code **)(*DAT_105831a8 + 0x28))(iVar2);
    iVar8 = param_1[0x19];
    (**(code **)(*DAT_105831a8 + 0x48))(iVar8);
    puVar5 = puVar11 + 1;
    (**(code **)(*DAT_105831a8 + 0x30))(puVar5,puVar10,puVar11 + unaff_EBP + -1,puVar10 + 1);
    puVar4 = puVar4 + iVar2 + -1;
    iVar9 = iVar8 + 1;
    iVar2 = iVar2 + 1;
    (**(code **)(*DAT_105831a8 + 0x30))(iVar8,iVar2,iVar9,puVar4);
    iVar7 = param_1[0x1a];
    (**(code **)(*DAT_105831a8 + 0x28))(iVar7);
    iVar6 = param_1[0x1a];
    (**(code **)(*DAT_105831a8 + 0x48))(iVar6);
    (**(code **)(*DAT_105831a8 + 0x30))
              (iVar9 + 1,puVar10 + (int)puVar4 + -1,puVar5 + iVar9 + -1,puVar10 + (int)puVar4);
    (**(code **)(*DAT_105831a8 + 0x30))
              (iVar6 + iVar8 + -1,iVar7 + 1,iVar6 + iVar8,iVar7 + -1 + iVar2);
  }
  cVar1 = (**(code **)(*(int *)param_1[0x1e] + 0x3a8))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)param_1[0x1e] + 0xcc))();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x48))(*(undefined4 *)(param_1[0x1e] + 0x181));
      (**(code **)(*param_1 + 0x58))(0,2,0x62);
      return;
    }
    (**(code **)(*param_1 + 0x48))(param_1[0x1b]);
    (**(code **)(*param_1 + 0x58))(0,2,0x62);
  }
  return;
}



void __fastcall FUN_102fac60(undefined4 *param_1)

{
  *param_1 = vgui::CheckButton::vftable;
  if ((int *)param_1[0x5e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5e] + 0x18))(1);
  }
  FUN_102f8df0();
  return;
}



void __thiscall FUN_102fac90(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x178) + 0x74) = param_2;
  return;
}



void __thiscall FUN_102faca0(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((char)param_1[0x5f] != '\0') {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c8550("CheckButtonChecked","state",param_2 & 0xff);
    }
    (**(code **)(*param_1 + 0xb4))(uVar2);
    FUN_102f9670(param_2);
  }
  return;
}



void __thiscall FUN_102fad00(int *param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x5f) = param_2;
  (**(code **)(*param_1 + 0x10))();
  return;
}



undefined4 * __thiscall FUN_102fad20(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x3a8))();
  if (cVar1 == '\0') {
    FUN_102fb350(param_2);
    return param_2;
  }
  *param_2 = *(undefined4 *)((int)param_1 + 0x17d);
  return param_2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fad70(void)

{
  if ((_DAT_10586664 & 1) == 0) {
    _DAT_10586664 = _DAT_10586664 | 1;
    DAT_10586660 = FUN_102dc8c0("CheckButton");
    return DAT_10586660;
  }
  return DAT_10586660;
}



void FUN_102fada0(void)

{
  FUN_102e28e0("CheckButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fadb0(void)

{
  if ((_DAT_10586670 & 1) == 0) {
    _DAT_10586670 = _DAT_10586670 | 1;
    DAT_1058666c = FUN_102dc900("CheckButton");
    return DAT_1058666c;
  }
  return DAT_1058666c;
}



undefined4 __thiscall FUN_102fade0(undefined4 param_1,byte param_2)

{
  FUN_1031a3a0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102fae00(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::CheckButton::vftable;
  if ((int *)param_1[0x5e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5e] + 0x18))(1);
  }
  FUN_102f8df0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102fae40(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 *puStack_78;
  char *pcStack_74;
  int *piStack_70;
  undefined4 *puStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 *puStack_5c;
  char *pcStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined1 **ppuStack_4c;
  char *pcStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined1 *puStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  char *pcStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_2 [2];
  
  piVar3 = param_2;
  uStack_18 = param_2;
  piStack_1c = (int *)0x102fae51;
  FUN_102fb440();
  iVar1 = *param_1;
  uStack_18 = (int *)&param_2;
  piStack_1c = (int *)0x102fae62;
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0xe0))();
  piStack_1c = piVar3;
  pcStack_20 = "CheckButton.TextColor";
  puStack_24 = auStack_2 + -6;
  uStack_28 = 0x102fae7b;
  puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  uStack_28 = *puVar4;
  uStack_2c = *puVar5;
  piStack_30 = (int *)0x102fae8c;
  (**(code **)(iVar1 + 0x3e4))();
  piStack_30 = piVar3;
  uStack_34 = 0xff37463e;
  pcStack_38 = "CheckButton.BgColor";
  puStack_3c = auStack_2 + -0x12;
  piStack_40 = (int *)0x102faebc;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x144))();
  *(undefined4 *)(param_1[0x5e] + 0x70) = *puVar4;
  piStack_40 = piVar3;
  puStack_24 = (undefined1 *)0xff141414;
  uStack_44 = 0xff141414;
  pcStack_48 = "CheckButton.Border1";
  ppuStack_4c = &puStack_24;
  piStack_50 = (int *)0x102faef6;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x144))();
  *(undefined4 *)(param_1[0x5e] + 100) = *puVar4;
  piStack_50 = piVar3;
  uStack_34 = 0xff5a5a5a;
  uStack_54 = 0xff5a5a5a;
  pcStack_58 = "CheckButton.Border2";
  puStack_5c = &uStack_34;
  piStack_60 = (int *)0x102faf30;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x144))();
  *(undefined4 *)(param_1[0x5e] + 0x68) = *puVar4;
  piStack_60 = piVar3;
  uStack_44 = 0xff141414;
  uStack_64 = 0xff141414;
  pcStack_68 = "CheckButton.Check";
  puStack_6c = &uStack_44;
  piStack_70 = (int *)0x102faf68;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x144))();
  *(undefined4 *)(param_1[0x5e] + 0x6c) = *puVar4;
  iVar1 = *param_1;
  piStack_70 = piVar3;
  pcStack_74 = "ControlText";
  puStack_78 = &uStack_54;
  piStack_7c = (int *)0x102faf8a;
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x148))();
  uStack_80 = *puVar4;
  piStack_7c = piVar3;
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x144))(&pcStack_68,"CheckButton.SelectedTextColor");
  *(undefined4 *)((int)param_1 + 0x17d) = *puVar4;
  piStack_70 = (int *)0xff828282;
  puVar4 = (undefined4 *)
           (**(code **)(*param_1 + 0x144))
                     (&piStack_70,"CheckButton.DisabledFgColor",0xff828282,piVar3);
  *(undefined4 *)((int)param_1 + 0x181) = *puVar4;
  uStack_80 = 0xff37463e;
  puVar4 = (undefined4 *)
           (**(code **)(*param_1 + 0x144))
                     (&uStack_80,"CheckButton.DisabledBgColor",0xff37463e,piVar3);
  *(undefined4 *)((int)param_1 + 0x185) = *puVar4;
  (**(code **)(*param_1 + 0x314))(3);
  iVar1 = *(int *)param_1[0x5e];
  iVar2 = *piVar3;
  uVar6 = (**(code **)(*param_1 + 0x54))();
  uVar6 = (**(code **)(iVar2 + 0xc))("Marlett",uVar6);
  (**(code **)(iVar1 + 0x80))(uVar6);
  FUN_10319fd0();
  (**(code **)(*param_1 + 0x348))(0,param_1[0x5e],6);
  (**(code **)(*param_1 + 0x108))(0);
  return;
}



void FUN_102fb090(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("CheckButton");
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



undefined4 __fastcall FUN_102fb110(undefined4 param_1)

{
  if (DAT_10586674 == '\0') {
    DAT_10586674 = '\x01';
    FUN_102fb090("CheckButtonChecked",&LAB_102fad60,0,0,0,1,4,"panel",0,0);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_102fb160(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  FUN_102fb4a0(param_2,param_3,param_4);
  *param_1 = vgui::CheckButton::vftable;
  if (DAT_1058665c == '\0') {
    DAT_1058665c = '\x01';
    iVar1 = FUN_102dc8c0("CheckButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102fa970;
    uVar2 = FUN_102dc8c0("ToggleButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10586668 == '\0') {
    DAT_10586668 = '\x01';
    iVar1 = FUN_102e28e0("CheckButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102fa970;
    uVar2 = FUN_102e28e0("ToggleButton");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10586669 == '\0') {
    DAT_10586669 = '\x01';
    iVar1 = FUN_102dc900("CheckButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102fa970;
    uVar2 = FUN_102dc900("ToggleButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102fb110();
  *(undefined4 *)((int)param_1 + 0x17d) = 0;
  *(undefined4 *)((int)param_1 + 0x181) = 0;
  *(undefined4 *)((int)param_1 + 0x185) = 0;
  FUN_102e3f20(3);
  *(undefined1 *)(param_1 + 0x5f) = 1;
  puVar3 = (undefined4 *)FUN_10001310(0x7c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_1031a2c0(&DAT_103c447c);
    *puVar3 = CheckImage::vftable;
    puVar3[0x19] = 0;
    puVar3[0x1a] = 0;
    puVar3[0x1b] = 0;
    puVar3[0x1c] = 0;
    puVar3[0x1e] = param_1;
    puVar3[0x1d] = 0;
    FUN_10319fa0(0x14,0xd);
  }
  param_1[0x5e] = puVar3;
  FUN_102e4eb0(1);
  FUN_102e4e20(0,param_1[0x5e],6);
  *(undefined4 *)((int)param_1 + 0x17d) = 0xff50b5c4;
  *(undefined4 *)((int)param_1 + 0x181) = 0xff828282;
  *(undefined4 *)((int)param_1 + 0x185) = 0xff37463e;
  return param_1;
}



undefined4 * __thiscall FUN_102fb350(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x3a8))();
  if (cVar1 == '\0') {
    FUN_102f99f0(param_2);
    return param_2;
  }
  *param_2 = *(undefined4 *)((int)param_1 + 0x16f);
  return param_2;
}



void __fastcall FUN_102fb390(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar1 = (**(code **)(*param_1 + 0x3a8))();
  iVar3 = *param_1;
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(iVar3 + 0x3a8))();
    if (cVar1 != '\0') goto LAB_102fb3c4;
    iVar3 = *param_1;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  (**(code **)(iVar3 + 0x39c))(uVar4);
LAB_102fb3c4:
  iVar3 = *param_1;
  cVar1 = (**(code **)(iVar3 + 0x3a8))();
  (**(code **)(iVar3 + 0x3a4))(cVar1 == '\0');
  (**(code **)(*param_1 + 0x3d0))();
  iVar3 = FUN_102c7000(0x20);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102c7020("ButtonToggled");
  }
  uVar2 = (**(code **)(*param_1 + 0x3a8))();
  FUN_102c7fa0("state",uVar2);
  (**(code **)(*param_1 + 0xb4))(uVar4);
                    // WARNING: Could not recover jumptable at 0x102fb43e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102fb440(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = param_2;
  FUN_102f9c50(param_2);
  puVar2 = (undefined4 *)
           (**(code **)(*param_1 + 0x148))(&param_2,"ToggleButton.SelectedTextColor",uVar1);
  *(undefined4 *)((int)param_1 + 0x16f) = *puVar2;
  return;
}



void FUN_102fb480(int param_1)

{
  if (param_1 == 0x40) {
    return;
  }
  FUN_102fa1a0();
  return;
}



undefined4 * __thiscall
FUN_102fb4a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102fa5c0(param_2,param_3,param_4,0,0);
  *param_1 = vgui::ToggleButton::vftable;
  if (DAT_10586694 == '\0') {
    DAT_10586694 = '\x01';
    iVar1 = FUN_102dc8c0("ToggleButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102fb340;
    uVar2 = FUN_102dc8c0("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10586695 == '\0') {
    DAT_10586695 = '\x01';
    iVar1 = FUN_102e28e0("ToggleButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102fb340;
    uVar2 = FUN_102e28e0("Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10586696 == '\0') {
    DAT_10586696 = '\x01';
    iVar1 = FUN_102dc900("ToggleButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102fb340;
    uVar2 = FUN_102dc900("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined4 *)((int)param_1 + 0x16f) = 0;
  FUN_102aaf40(1);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fb580(void)

{
  if ((_DAT_1058669c & 1) == 0) {
    _DAT_1058669c = _DAT_1058669c | 1;
    DAT_10586698 = FUN_102dc8c0("ToggleButton");
    return DAT_10586698;
  }
  return DAT_10586698;
}



void FUN_102fb5b0(void)

{
  FUN_102e28e0("ToggleButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fb5c0(void)

{
  if ((_DAT_105866a4 & 1) == 0) {
    _DAT_105866a4 = _DAT_105866a4 | 1;
    DAT_105866a0 = FUN_102dc900("ToggleButton");
    return DAT_105866a0;
  }
  return DAT_105866a0;
}



void __fastcall FUN_102fb620(undefined4 *param_1)

{
  *param_1 = vgui::IImage::vftable;
  return;
}



void __thiscall FUN_102fb630(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  return;
}



void __thiscall FUN_102fb650(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 4);
  *param_3 = *(undefined4 *)(param_1 + 8);
  return;
}



void __thiscall FUN_102fb670(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  *param_3 = *(undefined4 *)(param_1 + 0x10);
  return;
}



void __fastcall FUN_102fb690(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x102fb695. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xc))();
  return;
}



void __thiscall FUN_102fb6a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}



void FUN_102fb6c0(uint param_1)

{
  (**(code **)(*DAT_105831a8 + 0x2c))
            (param_1 & 0xff,param_1 >> 8 & 0xff,param_1 >> 0x10 & 0xff,param_1 >> 0x18);
  return;
}



void FUN_102fb700(void)

{
                    // WARNING: Could not recover jumptable at 0x102fb70b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831a8 + 0x2c))();
  return;
}



void __thiscall FUN_102fb710(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  (**(code **)(*DAT_105831a8 + 0x30))
            (*(int *)(param_1 + 4) + param_2,*(int *)(param_1 + 8) + param_3,
             param_4 + *(int *)(param_1 + 4),param_5 + *(int *)(param_1 + 8));
  return;
}



void __thiscall FUN_102fb750(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  (**(code **)(*DAT_105831a8 + 0x38))
            (*(int *)(param_1 + 4) + param_2,*(int *)(param_1 + 8) + param_3,
             param_4 + *(int *)(param_1 + 4),param_5 + *(int *)(param_1 + 8));
  return;
}



void __thiscall FUN_102fb790(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  (**(code **)(*DAT_105831a8 + 0x3c))
            (*(int *)(param_1 + 4) + param_2,*(int *)(param_1 + 8) + param_3,
             param_4 + *(int *)(param_1 + 4),param_5 + *(int *)(param_1 + 8));
  return;
}



void __thiscall FUN_102fb7d0(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (0 < param_4) {
    piVar2 = param_3;
    iVar3 = param_4;
    do {
      piVar1 = (int *)((param_2 - (int)param_3) + (int)piVar2);
      *piVar1 = *piVar1 + *(int *)(param_1 + 4);
      *piVar2 = *piVar2 + *(int *)(param_1 + 8);
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  (**(code **)(*DAT_105831a8 + 0x40))(param_2,param_3,param_4);
  return;
}



void FUN_102fb820(void)

{
                    // WARNING: Could not recover jumptable at 0x102fb82b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831a8 + 0x44))();
  return;
}



void FUN_102fb830(uint param_1)

{
  (**(code **)(*DAT_105831a8 + 0x4c))
            (param_1 & 0xff,param_1 >> 8 & 0xff,param_1 >> 0x10 & 0xff,param_1 >> 0x18);
  return;
}



void FUN_102fb870(void)

{
                    // WARNING: Could not recover jumptable at 0x102fb87b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831a8 + 0x4c))();
  return;
}



void __thiscall FUN_102fb880(int param_1,int param_2,int param_3)

{
  (**(code **)(*DAT_105831a8 + 0x50))
            (*(int *)(param_1 + 4) + param_2,*(int *)(param_1 + 8) + param_3);
  return;
}



void FUN_102fb8b0(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_105831a8 + 0x58))(param_1,param_2,0);
  return;
}



void __thiscall FUN_102fb8d0(int param_1,int param_2,int param_3)

{
  (**(code **)(*DAT_105831a8 + 0x50))
            (*(int *)(param_1 + 4) + param_2,*(int *)(param_1 + 8) + param_3);
  (**(code **)(*DAT_105831a8 + 0x58))(param_2,param_3,0);
  return;
}



void FUN_102fb910(undefined4 param_1)

{
  (**(code **)(*DAT_105831a8 + 0x5c))(param_1,0);
  return;
}



void __thiscall FUN_102fb930(int param_1,int param_2,int param_3)

{
  (**(code **)(*DAT_105831a8 + 0x50))
            (*(int *)(param_1 + 4) + param_2,*(int *)(param_1 + 8) + param_3);
  (**(code **)(*DAT_105831a8 + 0x5c))(param_2,0);
  return;
}



void FUN_102fb970(void)

{
                    // WARNING: Could not recover jumptable at 0x102fb97e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831a8 + 0x80))();
  return;
}



void FUN_102fb980(void)

{
                    // WARNING: Could not recover jumptable at 0x102fb98e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831a8 + 0x88))();
  return;
}



void __thiscall FUN_102fb990(int *param_1,int param_2)

{
  param_1[5] = param_2;
                    // WARNING: Could not recover jumptable at 0x102fb9a0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x48))();
  return;
}



void __thiscall FUN_102fb9b0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  return;
}



int * __fastcall FUN_102fb9c0(int *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = (int)vgui::Image::vftable;
  param_1[5] = -1;
  (**(code **)(*param_1 + 0x48))(0xffffffff);
  return param_1;
}



undefined4 * __thiscall FUN_102fba00(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::IImage::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102fba30(int param_1,undefined4 param_2)

{
  FUN_102d5580(param_2);
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_102c7ea0("image",*(int *)(param_1 + 0xf0));
  }
  return;
}



void __thiscall FUN_102fba60(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  FUN_102dbec0(param_2);
  pcVar2 = (char *)FUN_102c87e0("image",0);
  if (pcVar2 != (char *)0x0) {
    iVar3 = FUN_102c7ae0("scaleImage",0);
    *(bool *)((int)param_1 + 0xf6) = iVar3 == 1;
    FUN_100012f0(param_1[0x3c]);
    pcVar4 = pcVar2;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_10001310(pcVar4 + (1 - (int)(pcVar2 + 1)));
    param_1[0x3c] = iVar3;
    FUN_102c53f0(iVar3,pcVar2,pcVar4 + (1 - (int)(pcVar2 + 1)));
    iVar3 = *param_1;
    uVar5 = FUN_102c7ae0("frames",0);
    (**(code **)(iVar3 + 0x304))(param_1[0x3c],uVar5);
  }
  iVar3 = FUN_102c7ae0("anim_framerate",100);
  param_1[0x36] = iVar3;
  return;
}



undefined * FUN_102fbb20(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102d1840();
  FUN_102c5470(&DAT_105866d0,0x400,"%s, string image",uVar1);
  return &DAT_105866d0;
}



void __fastcall FUN_102fbb50(int param_1)

{
  *(undefined1 *)(param_1 + 0xf4) = 1;
  return;
}



void __fastcall FUN_102fbb60(int param_1)

{
  *(undefined1 *)(param_1 + 0xf4) = 0;
  return;
}



void __fastcall FUN_102fbb70(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((char)param_1[0x3d] != '\0') {
    iVar2 = (**(code **)(*DAT_105831bc + 0x18))();
    if (param_1[0x35] <= iVar2) {
      iVar2 = (**(code **)(*DAT_105831bc + 0x18))();
      piVar1 = param_1 + 0x34;
      *piVar1 = *piVar1 + 1;
      param_1[0x35] = iVar2 + param_1[0x36];
      if ((*piVar1 < 0) || (param_1[0x3a] <= param_1[0x34])) {
        param_1[0x34] = 0;
      }
                    // WARNING: Could not recover jumptable at 0x102fbbd3. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x10))();
      return;
    }
  }
  return;
}



void __thiscall FUN_102fbbe0(int *param_1,int param_2)

{
  code *pcVar1;
  
  if ((param_2 < 0) || (param_1[0x3a] <= param_2)) {
    pcVar1 = *(code **)(*param_1 + 0x10);
    param_1[0x34] = 0;
    (*pcVar1)();
    return;
  }
  param_1[0x34] = param_2;
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102fbc20(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = *(int *)(param_1 + 0xd0);
  if (((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0xe8))) &&
     (*(int *)(*(int *)(param_1 + 0xdc) + iVar1 * 4) != 0)) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xdc) + iVar1 * 4);
    uStack_24 = 0xff;
    uStack_28 = 0xff;
    uStack_2c = 0xff;
    uStack_30 = 0xff;
    (**(code **)(*DAT_105831a8 + 0x2c))();
    uVar3 = 0;
    (**(code **)(*piVar2 + 4))(0,0);
    if (*(char *)(param_1 + 0xf6) == '\0') {
                    // WARNING: Could not recover jumptable at 0x102fbd04. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)*piVar2)();
      return;
    }
    (*(code *)((undefined4 *)*piVar2)[3])
              ((int)register0x00000010 + -0x1c,(int)register0x00000010 + -0x20);
    FUN_102d0100(&uStack_2c,&uStack_30);
    (**(code **)(*piVar2 + 0x10))(uStack_2c,uStack_30);
    (**(code **)(*piVar2 + 0x14))(0xffffffff);
    (**(code **)*piVar2)();
    (**(code **)(*piVar2 + 0x10))(uStack_30,uVar3);
  }
  return;
}



void __thiscall FUN_102fbd10(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_200 [512];
  
  iVar3 = 1;
  param_1[0x3a] = 0;
  if (0 < param_3) {
    do {
      FUN_102c5470(local_200,0x200,&DAT_1046be6c,param_2,iVar3);
      iVar1 = *param_1;
      uVar2 = (**(code **)(*DAT_105831b8 + 0x18))(local_200,*(undefined1 *)((int)param_1 + 0xf5));
      (**(code **)(iVar1 + 0x300))(uVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 <= param_3);
  }
  return;
}



undefined4 * __thiscall FUN_102fbda0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::AnimatingImagePanel::vftable;
  if (DAT_10586ad0 == '\0') {
    DAT_10586ad0 = '\x01';
    iVar1 = FUN_102dc8c0("AnimatingImagePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102fba20;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10586ad1 == '\0') {
    DAT_10586ad1 = '\x01';
    iVar1 = FUN_102e28e0("AnimatingImagePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102fba20;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10586ad2 == '\0') {
    DAT_10586ad2 = '\x01';
    iVar1 = FUN_102dc900("AnimatingImagePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102fba20;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 100;
  param_1[0x35] = 0;
  param_1[0x3c] = 0;
  *(undefined1 *)((int)param_1 + 0xf5) = 0;
  *(undefined1 *)((int)param_1 + 0xf6) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  (**(code **)(*DAT_105831b0 + 0x48))(param_1[0x11],0);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fbec0(void)

{
  if ((_DAT_10586ad8 & 1) == 0) {
    _DAT_10586ad8 = _DAT_10586ad8 | 1;
    DAT_10586ad4 = FUN_102dc8c0("AnimatingImagePanel");
    return DAT_10586ad4;
  }
  return DAT_10586ad4;
}



void FUN_102fbef0(void)

{
  FUN_102e28e0("AnimatingImagePanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fbf00(void)

{
  if ((_DAT_10586ae0 & 1) == 0) {
    _DAT_10586ae0 = _DAT_10586ae0 | 1;
    DAT_10586adc = FUN_102dc900("AnimatingImagePanel");
    return DAT_10586adc;
  }
  return DAT_10586adc;
}



undefined4 __thiscall FUN_102fbf50(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102fbf80(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int local_4;
  
  local_4 = param_1;
  FUN_100608e0(*(undefined4 *)(param_1 + 0xe8),&param_2);
  if ((*(char *)(param_1 + 0xf6) == '\0') && (param_2 != (int *)0x0)) {
    puVar1 = &param_2;
    (**(code **)(*param_2 + 0xc))(&local_4,puVar1);
    FUN_102d00d0(puVar1,local_4);
  }
  return;
}



void FUN_102fbfe0(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *unaff_EDI;
  
  pcVar2 = unaff_EDI;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_10001310(pcVar2 + (1 - (int)(unaff_EDI + 1)));
  iVar3 = iVar3 - (int)unaff_EDI;
  do {
    cVar1 = *unaff_EDI;
    unaff_EDI[iVar3] = cVar1;
    unaff_EDI = unaff_EDI + 1;
  } while (cVar1 != '\0');
  return;
}



void __thiscall
FUN_102fc020(int param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_retaddr;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(param_1 + 0xd4) == 0) {
    *param_5 = 0;
    *param_4 = 0;
    *param_3 = 0;
    *param_2 = 0;
    return;
  }
  if (*(char *)(param_1 + 0xd0) == '\0') {
    *param_3 = 0;
    *param_2 = 0;
    FUN_102d0100(param_4,param_5);
    return;
  }
  FUN_102d0100(&local_c,&local_4);
  (**(code **)(**(int **)(param_1 + 0xd4) + 0xc))(&local_10,local_8);
  if ((((unaff_EBP < 1) || (local_c < 1)) || (unaff_EBX < 1)) || (local_10 < 1)) {
    *unaff_retaddr = 0;
    *local_4 = 0;
    *param_2 = unaff_EBP;
    *param_3 = local_c;
    return;
  }
  iVar1 = FUN_10323720();
  *param_2 = iVar1;
  iVar1 = FUN_10323720();
  *param_3 = iVar1;
  switch(*(undefined4 *)(param_1 + 0xcc)) {
  case 0:
    *unaff_retaddr = 0;
    *local_4 = 0;
    return;
  case 1:
    *local_4 = (unaff_EBP - *param_2) / 2;
    *unaff_retaddr = 0;
    return;
  case 2:
    *local_4 = unaff_EBP - *param_2;
    *unaff_retaddr = 0;
    return;
  case 3:
    *local_4 = 0;
    *unaff_retaddr = (local_c - *param_3) / 2;
    return;
  case 4:
    *local_4 = (unaff_EBP - *param_2) / 2;
    *unaff_retaddr = (local_c - *param_3) / 2;
    return;
  case 5:
  case 7:
    *local_4 = unaff_EBP - *param_2;
    *unaff_retaddr = (local_c - *param_3) / 2;
    return;
  case 6:
    *local_4 = unaff_EBP - *param_2;
    *unaff_retaddr = 0;
    return;
  case 8:
    *local_4 = unaff_EBP - *param_2;
    *unaff_retaddr = local_c - *param_3;
    return;
  default:
    *unaff_retaddr = 0;
    *local_4 = 0;
    return;
  }
}



void __fastcall FUN_102fc2b0(int *param_1)

{
  undefined4 *puVar1;
  int unaff_ESI;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar4 = local_c;
  puVar3 = local_4;
  puVar2 = local_10;
  (**(code **)(*param_1 + 0x308))(local_8,puVar2,puVar3,puVar4);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x100))();
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar4,puVar2,puVar4 + unaff_ESI,puVar3 + (int)puVar2,0xffffffff,0,0);
  }
  return;
}



void __fastcall FUN_102fc320(int *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (param_1[0x35] != 0) {
    puVar2 = local_4;
    puVar1 = local_10;
    (**(code **)(*param_1 + 0x308))(local_c,puVar1,puVar2,local_8);
    (**(code **)(*(int *)param_1[0x35] + 4))(puVar2,puVar1);
    (**(code **)(*(int *)param_1[0x35] + 0x10))(puVar2,puVar1);
    (**(code **)(*(int *)param_1[0x35] + 0x14))(param_1[0x36]);
    (**(code **)(*DAT_105831a8 + 0x28))(param_1[0x36]);
    (*(code *)**(undefined4 **)param_1[0x35])();
  }
  return;
}



void __thiscall FUN_102fc3c0(int param_1,char *param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0xd1) = param_3;
  if (*(int *)(param_1 + 0xdc) != 0) {
    FUN_100012f0(*(int *)(param_1 + 0xdc));
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    *(undefined4 *)(param_1 + 0xd4) = 0;
    return;
  }
  uVar1 = (**(code **)(*DAT_105831b8 + 0x18))(param_2,*(undefined1 *)(param_1 + 0xd1));
  *(undefined4 *)(param_1 + 0xd4) = uVar1;
  uVar1 = FUN_102fbfe0();
  *(undefined4 *)(param_1 + 0xdc) = uVar1;
  return;
}



void __thiscall FUN_102fc440(int *param_1,int param_2)

{
  param_1[0x33] = param_2;
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102fc460(int param_1,undefined4 param_2)

{
  char *pcVar1;
  
  FUN_102d5580(param_2);
  if (*(int *)(param_1 + 0xdc) != 0) {
    FUN_102c7ea0("image",*(int *)(param_1 + 0xdc));
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_102c7ea0("imagecolor",*(int *)(param_1 + 0xe0));
  }
  switch(*(undefined4 *)(param_1 + 0xcc)) {
  case 0:
    pcVar1 = "north-west";
    break;
  case 1:
    pcVar1 = "north";
    break;
  case 2:
    pcVar1 = "north-east";
    break;
  default:
    pcVar1 = "center";
    break;
  case 5:
    pcVar1 = "east";
    break;
  case 6:
    pcVar1 = "south-west";
    break;
  case 7:
    pcVar1 = "south";
    break;
  case 8:
    pcVar1 = "south-east";
  }
  FUN_102c7ea0("imageAlignment",pcVar1);
  FUN_102c7fa0("preserveAspectRatio",*(undefined1 *)(param_1 + 0xd0));
  FUN_102c7fa0("filtered",*(undefined1 *)(param_1 + 0xd1));
  return;
}



void __thiscall FUN_102fc550(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  
  if (param_1[0x37] != 0) {
    FUN_100012f0(param_1[0x37]);
    param_1[0x37] = 0;
  }
  if (param_1[0x38] != 0) {
    FUN_100012f0(param_1[0x38]);
    param_1[0x38] = 0;
  }
  pcVar1 = (char *)FUN_102c87e0("image",&DAT_10372001);
  if (*pcVar1 != '\0') {
    (**(code **)(*param_1 + 0x300))(pcVar1,1);
  }
  pcVar1 = (char *)FUN_102c87e0("imagecolor",&DAT_10372001);
  if (*pcVar1 != '\0') {
    iVar2 = FUN_102fbfe0();
    param_1[0x38] = iVar2;
    (**(code **)(*param_1 + 0xf4))(0,1);
  }
  pcVar1 = (char *)FUN_102c87e0("imageAlignment",&DAT_10372001);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = __stricmp(pcVar1,"north-west");
    uVar3 = 0;
    if (iVar2 != 0) {
      iVar2 = __stricmp(pcVar1,"north");
      if (iVar2 == 0) {
        uVar3 = 1;
      }
      else {
        iVar2 = __stricmp(pcVar1,"north-east");
        if (iVar2 == 0) {
          uVar3 = 2;
        }
        else {
          iVar2 = __stricmp(pcVar1,"west");
          if (iVar2 == 0) {
            uVar3 = 3;
          }
          else {
            iVar2 = __stricmp(pcVar1,"center");
            if (iVar2 == 0) {
              uVar3 = 4;
            }
            else {
              iVar2 = __stricmp(pcVar1,"east");
              if (iVar2 == 0) {
                uVar3 = 5;
              }
              else {
                iVar2 = __stricmp(pcVar1,"south-west");
                if (iVar2 == 0) {
                  uVar3 = 6;
                }
                else {
                  iVar2 = __stricmp(pcVar1,"south");
                  if (iVar2 == 0) {
                    uVar3 = 7;
                  }
                  else {
                    iVar2 = __stricmp(pcVar1,"south-east");
                    if (iVar2 != 0) goto LAB_102fc6fe;
                    uVar3 = 8;
                  }
                }
              }
            }
          }
        }
      }
    }
    (**(code **)(*param_1 + 0x304))(uVar3);
  }
LAB_102fc6fe:
  pcVar1 = (char *)FUN_102c87e0("preserveAspectRatio",&DAT_10372001);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    lVar4 = _atol(pcVar1);
    *(bool *)(param_1 + 0x34) = lVar4 != 0;
  }
  pcVar1 = (char *)FUN_102c87e0("filtered",&DAT_10372001);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    lVar4 = _atol(pcVar1);
    *(bool *)((int)param_1 + 0xd1) = lVar4 != 0;
  }
  FUN_102dbec0(param_2);
  return;
}



void __thiscall FUN_102fc770(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = param_2;
  FUN_102db850(param_2);
  if (*(int *)(param_1 + 0xe0) != 0) {
    puVar2 = (undefined4 *)
             (**(code **)(*piVar1 + 0x14))
                       (&param_2,*(int *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xd8));
    *(undefined4 *)(param_1 + 0xd8) = *puVar2;
  }
  return;
}



undefined * FUN_102fc7b0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102d1840();
  __snprintf(&DAT_10586b00,0x400,
             "%s, string image, string imagecolor, alignment imageAlignment, int preserveAspectRatio, int filtered"
             ,uVar1);
  return &DAT_10586b00;
}



undefined4 * __thiscall
FUN_102fc7e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::CBitmapImagePanel::vftable;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  FUN_102d0130(0,0,100,100);
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)((int)param_1 + 0xd1) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  param_1[0x33] = 4;
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    uVar1 = (**(code **)(*DAT_105831b8 + 0x18))(param_4,0);
    param_1[0x35] = uVar1;
    uVar1 = FUN_102fbfe0();
    param_1[0x37] = uVar1;
  }
  param_1[0x36] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_102fc8d0(int *param_1)

{
  undefined1 uVar1;
  undefined4 *puStack_8;
  
  if (((char *)param_1[0x65] != (char *)0x0) && (*(char *)param_1[0x65] != '\0')) {
    uVar1 = (**(code **)(*param_1 + 0x3a8))();
    *(undefined1 *)(param_1 + 0x66) = uVar1;
    FUN_102c6a90(param_1[0x65],*(undefined1 *)((int)param_1 + 0x199));
    (**(code **)*puStack_8)((char)param_1[0x66] != '\0');
  }
  return;
}



void __thiscall thunk_FUN_102faca0(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((char)param_1[0x5f] != '\0') {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c8550("CheckButtonChecked","state",param_2 & 0xff);
    }
    (**(code **)(*param_1 + 0xb4))(uVar2);
    FUN_102f9670(param_2);
  }
  return;
}



void __fastcall FUN_102fc940(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x3a8))();
  if (cVar1 != (char)param_1[0x66]) {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 != 0) {
      uVar3 = FUN_102c7020("ControlModified");
      (**(code **)(*param_1 + 0xb4))(uVar3);
      return;
    }
    (**(code **)(*param_1 + 0xb4))(0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fc990(void)

{
  if ((_DAT_10586f38 & 1) == 0) {
    _DAT_10586f38 = _DAT_10586f38 | 1;
    DAT_10586f34 = FUN_102dc8c0("CvarToggleCheckButton");
    return DAT_10586f34;
  }
  return DAT_10586f34;
}



void FUN_102fc9c0(void)

{
  FUN_102e28e0("CvarToggleCheckButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fc9d0(void)

{
  if ((_DAT_10586f44 & 1) == 0) {
    _DAT_10586f44 = _DAT_10586f44 | 1;
    DAT_10586f40 = FUN_102dc900("CvarToggleCheckButton");
    return DAT_10586f40;
  }
  return DAT_10586f40;
}



undefined4 * __thiscall FUN_102fca00(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::CvarToggleCheckButton::vftable;
  if (param_1[0x65] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x65]);
  }
  FUN_102fac60();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102fca40(int *param_1)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = (char *)param_1[0x65];
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    FUN_102f98c0();
  }
  else {
    FUN_102c6a90(pcVar1,*(undefined1 *)((int)param_1 + 0x199));
    cVar2 = FUN_102c6740();
    if (cVar2 != '\0') {
      cVar2 = FUN_10002a10();
      if (cVar2 != (char)param_1[0x66]) {
        (**(code **)(*param_1 + 0x3a4))(cVar2);
        *(char *)(param_1 + 0x66) = cVar2;
      }
      FUN_102f98c0();
      return;
    }
  }
  return;
}



void __fastcall thunk_FUN_102fc8d0(int *param_1)

{
  undefined1 uVar1;
  undefined4 *puStack_8;
  
  if (((char *)param_1[0x65] != (char *)0x0) && (*(char *)param_1[0x65] != '\0')) {
    uVar1 = (**(code **)(*param_1 + 0x3a8))();
    *(undefined1 *)(param_1 + 0x66) = uVar1;
    FUN_102c6a90(param_1[0x65],*(undefined1 *)((int)param_1 + 0x199));
    (**(code **)*puStack_8)((char)param_1[0x66] != '\0');
  }
  return;
}



void __fastcall FUN_102fcad0(int *param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)param_1[0x65];
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_102c6a90(pcVar1,*(undefined1 *)((int)param_1 + 0x199));
    cVar2 = FUN_102c6740();
    if (cVar2 != '\0') {
      uVar3 = FUN_10002a10();
      *(char *)(param_1 + 0x66) = (char)uVar3;
      (**(code **)(*param_1 + 0x3a4))(uVar3);
    }
  }
  return;
}



void __thiscall FUN_102fcb30(int *param_1,undefined4 param_2)

{
  char *_Str1;
  char *_Str1_00;
  int iVar1;
  int iVar2;
  
  FUN_102f9290(param_2);
  _Str1 = (char *)FUN_102c87e0("cvar_name",&DAT_10372001);
  _Str1_00 = (char *)FUN_102c87e0("cvar_value",&DAT_10372001);
  iVar1 = __stricmp(_Str1,"");
  if (iVar1 != 0) {
    if (param_1[0x65] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x65]);
    }
    if (_Str1 == (char *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_10003590(_Str1);
    }
    param_1[0x65] = iVar1;
    iVar1 = __stricmp(_Str1_00,"1");
    *(bool *)(param_1 + 0x66) = iVar1 == 0;
    iVar1 = (**(code **)(*DAT_10580c68 + 0x34))(param_1[0x65]);
    if (iVar1 != 0) {
      iVar2 = 0;
      if ((*(uint *)(iVar1 + 0x14) & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + *(int *)(iVar1 + 0x1c)) != 0) {
        (**(code **)(*param_1 + 0x3a4))(1);
        return;
      }
      (**(code **)(*param_1 + 0x3a4))(0);
    }
  }
  return;
}



void FUN_102fcc30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("CvarToggleCheckButton");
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
FUN_102fccb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102fb160(param_2,param_3,param_4);
  *param_1 = vgui::CvarToggleCheckButton::vftable;
  if (DAT_10586f30 == '\0') {
    DAT_10586f30 = '\x01';
    iVar1 = FUN_102dc8c0("CvarToggleCheckButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102fc8c0;
    uVar2 = FUN_102dc8c0("CheckButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10586f3c == '\0') {
    DAT_10586f3c = '\x01';
    iVar1 = FUN_102e28e0("CvarToggleCheckButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102fc8c0;
    uVar2 = FUN_102e28e0("CheckButton");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10586f3d == '\0') {
    DAT_10586f3d = '\x01';
    iVar1 = FUN_102dc900("CvarToggleCheckButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102fc8c0;
    uVar2 = FUN_102dc900("CheckButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10586f48 == '\0') {
    DAT_10586f48 = '\x01';
    FUN_102fcc30("ApplyChanges",&LAB_1030c180,0,0,0,0,0,0,0,0);
  }
  if (DAT_10586f49 == '\0') {
    DAT_10586f49 = '\x01';
    FUN_102fcc30("CheckButtonChecked",&LAB_1031f3b0,0,0,0,0,0,0,0,0);
  }
  if (param_5 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_10003590(param_5);
  }
  param_1[0x65] = iVar1;
  *(undefined1 *)((int)param_1 + 0x199) = param_6;
  if (iVar1 != 0) {
    FUN_102fcad0();
  }
  FUN_102db660(param_1);
  return param_1;
}



void __thiscall FUN_102fce60(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(*param_2 + 8))("ButtonDepressedBorder");
  (**(code **)(iVar1 + 0xfc))(uVar2);
  FUN_102db850(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fcea0(void)

{
  if ((_DAT_10586f70 & 1) == 0) {
    _DAT_10586f70 = _DAT_10586f70 | 1;
    DAT_10586f6c = FUN_102dc8c0("Divider");
    return DAT_10586f6c;
  }
  return DAT_10586f6c;
}



void FUN_102fced0(void)

{
  FUN_102e28e0("Divider");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fcee0(void)

{
  if ((_DAT_10586f7c & 1) == 0) {
    _DAT_10586f7c = _DAT_10586f7c | 1;
    DAT_10586f78 = FUN_102dc900("Divider");
    return DAT_10586f78;
  }
  return DAT_10586f78;
}



undefined4 * __thiscall FUN_102fcf10(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::Divider::vftable;
  if (DAT_10586f68 == '\0') {
    DAT_10586f68 = '\x01';
    iVar1 = FUN_102dc8c0("Divider");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102fce50;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10586f74 == '\0') {
    DAT_10586f74 = '\x01';
    iVar1 = FUN_102e28e0("Divider");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102fce50;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10586f75 == '\0') {
    DAT_10586f75 = '\x01';
    iVar1 = FUN_102dc900("Divider");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102fce50;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102d00d0(0x80,2);
  return param_1;
}



undefined4 * __thiscall FUN_102fcfe0(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::Divider::vftable;
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102fd040(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = param_2;
  FUN_102fb440(param_2);
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))(&param_2,"ExpandButton.Color",piVar1);
  param_1[0x60] = *piVar2;
  iVar4 = *piVar1;
  uVar3 = (**(code **)(*param_1 + 0x54))();
  iVar4 = (**(code **)(iVar4 + 0xc))("Marlett",uVar3);
  param_1[0x5f] = iVar4;
  (**(code **)(*param_1 + 0x108))(0);
  return;
}



void __thiscall FUN_102fd0a0(int *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((char)param_1[0x5e] != '\0') &&
     (cVar1 = (**(code **)(*param_1 + 0x3a8))(), (char)param_2 != cVar1)) {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102c8550("Expanded","state",param_2 & 0xff);
    }
    (**(code **)(*param_1 + 0xb4))(uVar3);
    FUN_102f9670(param_2);
  }
  return;
}



void __fastcall FUN_102fd100(int *param_1)

{
  char cVar1;
  int unaff_EDI;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_14 [2];
  undefined1 auStack_12 [2];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [8];
  
  iVar4 = param_1[0x5f];
  (**(code **)(*DAT_105831a8 + 0x44))(iVar4);
  cVar1 = (**(code **)(*param_1 + 0x3a8))();
  FUN_102d0100(auStack_c,auStack_14);
  puVar3 = auStack_10;
  puVar2 = auStack_8;
  (**(code **)(*DAT_105831a8 + 0x120))(param_1[0x5f],auStack_14 + -4,puVar2,puVar3);
  (**(code **)(*DAT_105831a8 + 0x48))(param_1[0x60]);
  (**(code **)(*DAT_105831a8 + 0x50))((iVar4 - unaff_EDI) / 2,((int)puVar2 - (int)puVar3) / 2);
  (**(code **)(*DAT_105831a8 + 0x5c))((-(cVar1 != '\0') & 2U) + 0x34,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fd1d0(void)

{
  if ((_DAT_10586fa4 & 1) == 0) {
    _DAT_10586fa4 = _DAT_10586fa4 | 1;
    DAT_10586fa0 = FUN_102dc8c0("ExpandButton");
    return DAT_10586fa0;
  }
  return DAT_10586fa0;
}



void FUN_102fd200(void)

{
  FUN_102e28e0("ExpandButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fd210(void)

{
  if ((_DAT_10586fb0 & 1) == 0) {
    _DAT_10586fb0 = _DAT_10586fb0 | 1;
    DAT_10586fac = FUN_102dc900("ExpandButton");
    return DAT_10586fac;
  }
  return DAT_10586fac;
}



undefined4 * __thiscall FUN_102fd240(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::ExpandButton::vftable;
  FUN_102f8df0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_102fd270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("ExpandButton");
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



undefined4 __fastcall FUN_102fd2f0(undefined4 param_1)

{
  if (DAT_10586fb4 == '\0') {
    DAT_10586fb4 = '\x01';
    FUN_102fd270("Expanded",&LAB_1031f3e0,0,0,0,1,4,"panel",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102fd340(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102fb4a0(param_2,param_3,&DAT_10372001);
  *param_1 = vgui::ExpandButton::vftable;
  if (DAT_10586f9c == '\0') {
    DAT_10586f9c = '\x01';
    iVar1 = FUN_102dc8c0("ExpandButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102fd030;
    uVar2 = FUN_102dc8c0("ToggleButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10586fa8 == '\0') {
    DAT_10586fa8 = '\x01';
    iVar1 = FUN_102e28e0("ExpandButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102fd030;
    uVar2 = FUN_102e28e0("ToggleButton");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10586fa9 == '\0') {
    DAT_10586fa9 = '\x01';
    iVar1 = FUN_102dc900("ExpandButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102fd030;
    uVar2 = FUN_102dc900("ToggleButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102fd2f0();
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x5e) = 1;
  return param_1;
}



void __thiscall FUN_102fd450(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStackY_b4 [128];
  
  piVar2 = param_2;
  FUN_102db850(param_2);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x148))(&param_2,"GraphPanel.FgColor",piVar2);
  (**(code **)(iVar1 + 0xdc))(*puVar3);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)
           (**(code **)(iVar1 + 0x148))(auStackY_b4 + 0xa8,"GraphPanel.BgColor",piVar2);
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  iVar1 = *param_1;
  uVar4 = (**(code **)(*piVar2 + 8))("ButtonDepressedBorder");
  (**(code **)(iVar1 + 0xfc))(uVar4);
  return;
}



void __fastcall FUN_102fd4d0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fStack_1c;
  undefined1 auStack_4 [4];
  
  if (param_1[0x3a] != 0) {
    iVar11 = param_1[0x38];
    iVar6 = FUN_102d12c0();
    iVar14 = (iVar6 - param_1[0x4a]) - param_1[0x49];
    iVar7 = FUN_102d12c0();
    iVar6 = param_1[0x4a];
    iVar4 = param_1[0x49];
    fVar1 = (float)param_1[0x3d];
    fVar2 = *(float *)(iVar11 * 0x10 + param_1[0x34]);
    fVar15 = (float10)FUN_103241da();
    FUN_102d12f0();
    iVar5 = *DAT_105831a8;
    puVar8 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(auStack_4);
    (**(code **)(iVar5 + 0x28))(*puVar8);
    fVar17 = *(float *)(param_1[0x37] * 0x10 + 4 + param_1[0x34]);
    fVar16 = *(float *)(param_1[0x37] * 0x10 + 4 + param_1[0x34]);
    if (0 < iVar14) {
      do {
        if (((iVar11 < 0) || (param_1[0x35] <= iVar11)) || (param_1[0x3b] < iVar11)) break;
        iVar5 = param_1[0x34];
        if (*(int *)(iVar5 + 8 + iVar11 * 0x10) == iVar11) break;
        fVar3 = 0.0;
        iVar14 = iVar14 - (param_1[0x4a] + param_1[0x49]);
        iVar12 = *(int *)(iVar11 * 0x10 + 8 + iVar5);
        while( true ) {
          iVar10 = iVar12;
          if (((iVar10 < 0) || (param_1[0x35] <= iVar10)) ||
             ((param_1[0x3b] < iVar10 ||
              (iVar12 = iVar10 * 0x10, *(int *)(iVar12 + 8 + iVar5) == iVar10)))) goto LAB_102fd710;
          pfVar13 = (float *)(iVar11 * 0x10 + 4 + iVar5);
          if (*(float *)(iVar11 * 0x10 + 4 + iVar5) < fVar17) {
            fVar17 = *pfVar13;
          }
          if (fVar16 < *pfVar13) {
            fVar16 = *pfVar13;
          }
          if (fVar3 < *pfVar13) {
            fVar3 = *pfVar13;
          }
          if (*(float *)(iVar12 + iVar5) <= fStack_1c) break;
          iVar12 = *(int *)(iVar12 + 8 + iVar5);
          iVar11 = iVar10;
        }
        fStack_1c = fStack_1c -
                    (float)((float10)(fVar2 - fVar1 / (float)(iVar7 / (iVar6 + iVar4))) - fVar15);
LAB_102fd710:
        iVar5 = *DAT_105831a8;
        uVar9 = FUN_102d12f0();
        iVar12 = FUN_102d12f0(param_1[0x49] + iVar14,uVar9);
        iVar10 = FUN_10323720();
        (**(code **)(iVar5 + 0x30))(iVar14,iVar12 - iVar10);
      } while (0 < iVar14);
    }
    if ((char)param_1[0x43] != '\0') {
      iVar11 = 0;
      if (0 < param_1[0x47]) {
        pfVar13 = (float *)param_1[0x44];
        while (*pfVar13 <= fVar16) {
          iVar11 = iVar11 + 1;
          pfVar13 = pfVar13 + 1;
          if (param_1[0x47] <= iVar11) {
            param_1[0x41] = 0;
            param_1[0x42] = (int)fVar16;
            return;
          }
        }
        fVar16 = ((float *)param_1[0x44])[iVar11];
      }
      param_1[0x41] = 0;
      param_1[0x42] = (int)fVar16;
      return;
    }
  }
  return;
}



undefined4 * __thiscall FUN_102fd790(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::GraphPanel::vftable;
  if (DAT_10586fd4 == '\0') {
    DAT_10586fd4 = '\x01';
    iVar1 = FUN_102dc8c0("GraphPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102fd440;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10586fd5 == '\0') {
    DAT_10586fd5 = '\x01';
    iVar1 = FUN_102e28e0("GraphPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102fd440;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10586fd6 == '\0') {
    DAT_10586fd6 = '\x01';
    iVar1 = FUN_102dc900("GraphPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102fd440;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x3b] = 0xffffffff;
  param_1[0x37] = 0xffffffff;
  param_1[0x38] = 0xffffffff;
  param_1[0x39] = 0xffffffff;
  param_1[0x3a] = 0;
  param_1[0x3c] = param_1[0x34];
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x3d] = 0x42c80000;
  param_1[0x41] = 0;
  param_1[0x49] = 2;
  param_1[0x4a] = 2;
  param_1[0x42] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x43) = 1;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fd8f0(void)

{
  if ((_DAT_10586fdc & 1) == 0) {
    _DAT_10586fdc = _DAT_10586fdc | 1;
    DAT_10586fd8 = FUN_102dc8c0("GraphPanel");
    return DAT_10586fd8;
  }
  return DAT_10586fd8;
}



void FUN_102fd920(void)

{
  FUN_102e28e0("GraphPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102fd930(void)

{
  if ((_DAT_10586fe4 & 1) == 0) {
    _DAT_10586fe4 = _DAT_10586fe4 | 1;
    DAT_10586fe0 = FUN_102dc900("GraphPanel");
    return DAT_10586fe0;
  }
  return DAT_10586fe0;
}



void __fastcall FUN_102fd960(int param_1)

{
  int iVar1;
  
  FUN_101499e0();
  FUN_102f4ca0();
  if (-1 < *(int *)(param_1 + 0xd8)) {
    iVar1 = *(int *)(param_1 + 0xd0);
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(int *)(param_1 + 0xd0) = 0;
    }
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  FUN_102da780();
  return;
}



undefined4 __thiscall FUN_102fd9d0(undefined4 param_1,byte param_2)

{
  FUN_102fd960();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102fda00(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102f9c50(param_2);
  (**(code **)(*param_1 + 0x314))(3);
  iVar1 = *param_1;
  iVar2 = *param_2;
  uVar3 = (**(code **)(iVar1 + 0x54))();
  uVar3 = (**(code **)(iVar2 + 0xc))("DefaultSmall",uVar3);
  (**(code **)(iVar1 + 0x330))(uVar3);
  return;
}



undefined4 * __thiscall FUN_102fda50(undefined4 *param_1,undefined4 param_2)

{
  FUN_102dcfd0();
  *param_1 = Dragger::vftable;
  param_1[0x33] = param_2;
  FUN_102d3ed0(0);
  FUN_102d3ef0(0);
  FUN_102d3eb0(0);
  FUN_102d0e20(10);
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x36) = 1;
  param_1[0x35] = 0;
  FUN_102d2f40(1);
  return param_1;
}



void __fastcall FUN_102fdac0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  undefined1 auStack_8 [2];
  undefined1 auStack_6 [6];
  
  if (*(char *)(param_1 + 0x36) != '\0') {
    iVar1 = *DAT_105831a4;
    uVar2 = (**(code **)*param_1)();
    (**(code **)(iVar1 + 8))(uVar2);
    (**(code **)(*DAT_105831a4 + 0x1c))(auStack_8 + -4,auStack_8);
    param_1[0x35] = unaff_EDI;
    *(undefined1 *)(param_1 + 0x34) = 1;
  }
  return;
}



void __fastcall FUN_102fdb20(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((char)param_1[0x36] != '\0') {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c8550("ResizeColumnToContents","column",param_1[0x33]);
    }
    iVar1 = *param_1;
    uVar2 = (**(code **)(iVar1 + 0x90))(uVar2,0);
    (**(code **)(iVar1 + 0x84))(uVar2);
  }
  return;
}



void __fastcall FUN_102fdb80(int param_1)

{
  if (*(char *)(param_1 + 0xd8) != '\0') {
    (**(code **)(*DAT_105831a4 + 8))(0);
    *(undefined1 *)(param_1 + 0xd0) = 0;
  }
  return;
}



void __thiscall FUN_102fdbb0(int *param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_ESI;
  
  if ((char)param_1[0x34] != '\0') {
    (**(code **)(*DAT_105831a4 + 0x1c))(&param_2,&param_3);
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("ColumnResized");
    }
    FUN_102c7fa0("column",param_1[0x33]);
    FUN_102c7fa0("delta",unaff_ESI - param_1[0x35]);
    param_1[0x35] = unaff_ESI;
    iVar1 = (**(code **)(*param_1 + 0x94))();
    if (iVar1 != 0) {
      iVar1 = *DAT_105831b0;
      uVar3 = (**(code **)*param_1)(0);
      uVar2 = (**(code **)(*param_1 + 0x94))(uVar2,uVar3);
      (**(code **)(iVar1 + 0x50))(uVar2);
    }
  }
  return;
}



void __thiscall FUN_102fdc80(int *param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x80);
  *(char *)(param_1 + 0x36) = param_2;
  cVar2 = (*pcVar1)();
  if (cVar2 != '\0') {
    if (param_2 != '\0') {
      (**(code **)(*param_1 + 0xe8))(10);
      return;
    }
    (**(code **)(*param_1 + 0xe8))(2);
  }
  return;
}



void __thiscall FUN_102fdee0(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1b4);
  if ((iVar1 != 0) && ((*(byte *)(param_1 + 0x178) & 0x80) != 0)) {
    FUN_10316500();
    FUN_100012f0(iVar1);
  }
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0x7f | param_3 << 7;
  *(undefined4 *)(param_1 + 0x1b4) = param_2;
  return;
}



void __thiscall
FUN_102fdf30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (((param_6 & 1) == 0) || ((param_6 & 2) != 0)) {
    uVar2 = 10000;
    uVar1 = 0x14;
  }
  else {
    uVar1 = param_5;
    uVar2 = param_5;
  }
  (**(code **)(*param_1 + 0x304))(param_2,param_3,param_4,param_5,uVar1,uVar2,param_6);
  return;
}



void __fastcall FUN_102fdf70(int *param_1)

{
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_102fdf80(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x102fdf88. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x37c))();
  return;
}



undefined4 __fastcall FUN_102fdf90(int param_1)

{
  return *(undefined4 *)(param_1 + 0x174);
}



void __thiscall FUN_102fdfa0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x3b4))();
  (**(code **)(*param_1 + 0x3bc))(param_2);
  return;
}



void __thiscall FUN_102fdfd0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102d0480(param_2,param_3);
  (**(code **)(*param_1 + 0xf4))(0,0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall thunk_FUN_102d3740(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [16];
  
  iVar3 = *DAT_105831ac;
  puStack_2c = &uStack_18;
  puStack_30 = auStack_14;
  uStack_34 = 0x102d3763;
  uStack_34 = (**(code **)*param_1)();
  (**(code **)(iVar3 + 0x14))();
  if (param_1[0xd] == -1) goto LAB_102d3910;
  iVar3 = (**(code **)(*DAT_105831b0 + 0x40))(param_1[0xd]);
  if (iVar3 == 0) goto LAB_102d3910;
  uStack_18 = *DAT_105831ac;
  uVar4 = FUN_103164b0();
  iVar3 = (**(code **)(uStack_18 + 0xd8))(iVar3,uVar4);
  if (iVar3 == 0) goto LAB_102d3910;
  if (param_1[0xd] == -1) {
LAB_102d37f9:
    piVar5 = (int *)0x0;
  }
  else {
    iVar3 = (**(code **)(*DAT_105831b0 + 0x40))(param_1[0xd]);
    if (iVar3 == 0) goto LAB_102d37f9;
    uStack_18 = *DAT_105831ac;
    uVar4 = FUN_103164b0();
    piVar5 = (int *)(**(code **)(uStack_18 + 0xd8))(iVar3,uVar4);
  }
  cVar2 = (**(code **)(*piVar5 + 0x80))();
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(*param_1 + 0x294))();
    if (iVar3 == 2) {
      puVar8 = &uStack_18;
      (**(code **)(*param_1 + 0x298))(puVar8,auStack_14 + -8);
      puVar7 = auStack_14 + -8;
      (**(code **)(*param_1 + 0xe0))(puVar7);
      iVar3 = 0x3f800000;
      (**(code **)(*param_1 + 0x224))(0,0,puStack_2c,puStack_30,unaff_EBP,0x3f800000);
      iVar1 = *param_1;
      iVar3 = iVar3 + (int)puVar8 * -2;
      iVar6 = unaff_EBP + (int)puVar7 * -2;
      uVar4 = FUN_102d1a90();
      uVar4 = (**(code **)(*param_1 + 0xe0))(&uStack_34,puVar8,puVar7,iVar3,iVar6,uVar4);
      (**(code **)(iVar1 + 0x290))(uVar4);
      return;
    }
    iVar3 = *param_1;
    uVar4 = FUN_102d1a90();
    uVar4 = (**(code **)(*param_1 + 0xe0))(auStack_10,0,0,unaff_EBP,unaff_ESI,uVar4);
    (**(code **)(iVar3 + 0x290))(uVar4);
    return;
  }
LAB_102d3910:
  (**(code **)(*param_1 + 0xe0))(auStack_14 + -8);
  iVar3 = param_1[0x2a];
  if (iVar3 == 1) {
    (**(code **)(*param_1 + 0x218))(0,0,unaff_ESI,unaff_EDI,unaff_EBP,0x3f800000);
    return;
  }
  if (iVar3 == 2) {
    (**(code **)(*param_1 + 0x21c))(0,0,unaff_ESI,unaff_EDI,unaff_EBP,0x3f800000,0);
    return;
  }
  if (iVar3 == 3) {
    (**(code **)(*param_1 + 0x220))(0,0,unaff_ESI,unaff_EDI,unaff_EBP,0x3f800000,0xff,0,1,0);
    return;
  }
  (**(code **)(*DAT_105831a8 + 0x28))(unaff_EBP);
  (**(code **)(*DAT_105831a8 + 0x30))(0,0,unaff_EDI,puStack_2c);
  return;
}



void __thiscall FUN_102fe020(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102d1a90();
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x170) + 0x304))();
                    // WARNING: Could not recover jumptable at 0x102fe09c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x170) + 0x300))();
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



void __thiscall FUN_102fe0a0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0x6b) {
    (**(code **)(*param_1 + 400))(0x6b);
    iVar1 = (**(code **)(*param_1 + 0x3ac))();
    if ((0 < iVar1) && ((*(byte *)((int)param_1 + 0x179) & 1) == 0)) {
      (**(code **)(*param_1 + 0x1d4))(0x40);
    }
  }
  return;
}



void __fastcall FUN_102fe0f0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_EBX;
  char *pcStack_68;
  int iStack_64;
  undefined4 uStack_60;
  char **ppcStack_5c;
  char *pcStack_58;
  int iStack_54;
  undefined4 uStack_50;
  char **ppcStack_4c;
  char *pcStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  char *pcStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uStack_18 = 1;
  uStack_1c = 0x102fe10a;
  (**(code **)(*(int *)param_1[0x5a] + 0xf4))();
  pcStack_20 = (char *)0x102fe116;
  FUN_102db850();
  iVar1 = *param_1;
  pcStack_20 = "ListPanel.BgColor";
  iStack_24 = (int)register0x00000010 + -4;
  uStack_28 = 0x102fe12d;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x148))();
  uStack_28 = *puVar3;
  pcStack_2c = (char *)0x102fe13a;
  (**(code **)(iVar1 + 0xd8))();
  iVar1 = *param_1;
  pcStack_2c = "ButtonDepressedBorder";
  uStack_30 = 0x102fe14a;
  uStack_30 = (**(code **)(*unaff_EBX + 8))();
  uStack_34 = 0x102fe155;
  (**(code **)(iVar1 + 0xfc))();
  iVar1 = *(int *)param_1[0x5a];
  pcStack_38 = "ListPanel.BgColor";
  puStack_3c = &uStack_1c;
  uStack_40 = 0x102fe174;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  uStack_40 = *puVar3;
  uStack_44 = 0x102fe185;
  (**(code **)(iVar1 + 0xd8))();
  pcStack_48 = "ListPanel.TextColor";
  ppcStack_4c = &pcStack_2c;
  uStack_50 = 0x102fe19c;
  piVar4 = (int *)(**(code **)(*param_1 + 0x148))();
  iStack_54 = *piVar4;
  param_1[0x69] = iStack_54;
  pcStack_58 = "ListPanel.DisabledTextColor";
  ppcStack_5c = &pcStack_38;
  uStack_60 = 0x102fe1bc;
  piVar4 = (int *)(**(code **)(*param_1 + 0x144))();
  param_1[0x6a] = *piVar4;
  iStack_64 = param_1[0x69];
  pcStack_68 = "ListPanel.SelectedTextColor";
  piVar4 = (int *)(**(code **)(*param_1 + 0x144))(&pcStack_48);
  param_1[0x6b] = *piVar4;
  piVar4 = (int *)(**(code **)(*param_1 + 0x144))
                            (&pcStack_58,"ListPanel.DisabledSelectedTextColor",param_1[0x69],
                             unaff_EBX);
  param_1[0x6c] = *piVar4;
  iVar1 = *(int *)param_1[0x6e];
  puVar3 = (undefined4 *)
           (**(code **)(*param_1 + 0x148))(&pcStack_68,"ListPanel.EmptyListInfoTextColor",unaff_EBX)
  ;
  (**(code **)(iVar1 + 0x14))(*puVar3);
  iVar1 = *param_1;
  iVar2 = *unaff_EBX;
  uVar5 = (**(code **)(iVar1 + 0x54))();
  uVar5 = (**(code **)(iVar2 + 0xc))("Default",uVar5);
  (**(code **)(iVar1 + 0x3a4))(uVar5);
  iVar1 = *(int *)param_1[0x6e];
  iVar2 = *unaff_EBX;
  uVar5 = (**(code **)(*param_1 + 0x54))();
  uVar5 = (**(code **)(iVar2 + 0xc))("Default",uVar5);
  (**(code **)(iVar1 + 0x80))(uVar5);
  return;
}



void __thiscall FUN_102fe2a0(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  *(undefined4 *)(param_1 + 0x158) = param_2;
  *(undefined4 *)(param_1 + 0x15c) = param_3;
  *(byte *)(param_1 + 0x178) =
       *(byte *)(param_1 + 0x178) ^ (param_4 * '\x02' ^ *(byte *)(param_1 + 0x178)) & 2;
  return;
}



void __thiscall FUN_102fe2d0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    (**(code **)(**(int **)(param_1 + 0x160) + 0x80))(param_2);
    iVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(param_2);
    *(int *)(param_1 + 0x180) = iVar1 + 2;
  }
  return;
}



void __thiscall FUN_102fe310(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if (param_1[0x56] == param_2) {
    bVar1 = *(byte *)(param_1 + 0x5e);
    bVar2 = (~(bVar1 >> 1) * '\x02' ^ bVar1) & 2;
  }
  else {
    param_1[0x57] = param_1[0x56];
    bVar1 = *(byte *)(param_1 + 0x5e);
    bVar2 = (bVar1 * '\x02' ^ bVar1) & 4;
  }
  *(byte *)(param_1 + 0x5e) = bVar2 ^ bVar1;
  (**(code **)(*param_1 + 0x334))(param_2);
  (**(code **)(*param_1 + 0x338))();
  return;
}



float10 __fastcall FUN_102fe370(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_102d12f0();
  return (float10)(iVar1 - *(int *)(param_1 + 0x17c)) / (float10)*(int *)(param_1 + 0x180);
}



void __thiscall FUN_102fe390(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x178) =
       *(byte *)(param_1 + 0x178) ^ (param_2 * '\b' ^ *(byte *)(param_1 + 0x178)) & 8;
  return;
}



void __thiscall FUN_102fe3b0(int *param_1,undefined4 param_2)

{
  (**(code **)(*(int *)param_1[0x6e] + 0x6c))(param_2);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102fe3e0(int *param_1,undefined4 param_2)

{
  (**(code **)(*(int *)param_1[0x6e] + 0x68))(param_2,0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102fe410(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x178) =
       *(byte *)(param_1 + 0x178) ^ (param_2 << 6 ^ *(byte *)(param_1 + 0x178)) & 0x40;
  return;
}



void __thiscall FUN_102fe430(int *param_1,int param_2,int param_3,int *param_4)

{
  FUN_102d3330(param_4);
  param_1[0x70] = param_2;
  param_1[0x71] = param_3;
  (**(code **)(*param_4 + 0x9c))(param_1);
  (**(code **)(*param_4 + 0x7c))(1);
  (**(code **)(*param_4 + 0x30))(0);
  (**(code **)(*param_4 + 0xd4))();
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void FUN_102fe4a0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_102d1a90();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_102d1a90();
    (**(code **)(*piVar2 + 0x7c))(0);
    piVar2 = (int *)FUN_102d1a90();
    (**(code **)(*piVar2 + 0x9c))(0);
    FUN_102d3330(0);
  }
  return;
}



bool FUN_102fe4f0(void)

{
  int iVar1;
  
  iVar1 = FUN_102d1a90();
  return iVar1 != 0;
}



void __thiscall FUN_102fe550(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)(*param_1 + 0xcc))();
  if (cVar1 != '\0') {
    if (param_2 == 0x6c) {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        FUN_102d0640(0);
        return;
      }
      uVar3 = FUN_102c7020("OpenColumnChoiceMenu");
      FUN_102d0640(uVar3);
      return;
    }
    cVar1 = (**(code **)(*param_1 + 0x3c8))(param_2);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x3b8))();
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x3a4))(1);
        (**(code **)(*param_1 + 0x10))();
        iVar2 = *DAT_105831a4;
        uVar3 = (**(code **)*param_1)();
        (**(code **)(iVar2 + 8))(uVar3);
      }
    }
  }
  return;
}



undefined4 __fastcall FUN_102fe600(int param_1)

{
  return *(undefined4 *)(param_1 + 0x150);
}



undefined4 __fastcall FUN_102fe610(int param_1)

{
  return *(undefined4 *)(param_1 + 400);
}



undefined4 __fastcall FUN_102fe620(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  iVar1 = param_1[0x54];
  fVar3 = (float10)(**(code **)(*param_1 + 0x408))();
  if (fVar3 < (float10)iVar1) {
                    // WARNING: Could not recover jumptable at 0x102fe657. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(*(int *)param_1[0x5c] + 0x304))();
    return uVar2;
  }
  return 0;
}



void __thiscall FUN_102fe660(int param_1,char *param_2,char *param_3)

{
  if ((int)(uint)(byte)(*param_3 + 1) < *(int *)(param_1 + 4)) {
    *param_2 = *param_3 + '\x01';
    return;
  }
  *param_2 = -1;
  return;
}



undefined4 __thiscall FUN_102fe690(int param_1,int param_2)

{
  if ((DAT_1058702c & 1) == 0) {
    DAT_1058702c = DAT_1058702c | 1;
    DAT_1058701c = 0xffffffff;
    DAT_10587020 = 0xffffffff;
    DAT_10587024 = 0xffffffff;
    DAT_10587028 = 1;
  }
  if (param_2 == -1) {
    return DAT_10587028;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 0xc);
}



undefined4 __thiscall FUN_102fe6e0(int param_1,int param_2)

{
  int iVar1;
  
  if ((DAT_1058702c & 1) == 0) {
    DAT_1058702c = DAT_1058702c | 1;
    DAT_1058701c = 0xffffffff;
    DAT_10587020 = 0xffffffff;
    DAT_10587024 = 0xffffffff;
    DAT_10587028 = 1;
  }
  if (param_2 == -1) {
    return CONCAT31(0x105870,DAT_10587028 == 1);
  }
  iVar1 = *(int *)(param_1 + 4) + param_2 * 0x18;
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + 0xc) == 1);
}



void __thiscall FUN_102fe750(int *param_1,int param_2)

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
    if ((int)(uVar1 & 0xff) < (int)uVar3) {
      if (((char)uVar1 == '\0') && ((int)uVar3 < 0x100)) {
        param_1[1] = uVar1 - 1;
      }
      else {
        if ((uVar3 & 0xff) != uVar3) {
          return;
        }
        do {
          uVar1 = (int)(param_1[1] + uVar3) / 2;
          param_1[1] = uVar1;
        } while ((int)(uVar1 & 0xff) < (int)uVar3);
      }
    }
    if (*param_1 != 0) {
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x48);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_102fe810(int *param_1,int param_2)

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
        iVar1 = 3;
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
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0xc);
    *param_1 = iVar2;
  }
  return;
}



void __fastcall FUN_102fe8b0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x110)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xd8) +
                        (uint)*(byte *)(iVar4 + *(int *)(param_1 + 0x104)) * 0x48);
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c8550("SetSortColumn","column",iVar4);
      }
      (**(code **)(*piVar1 + 0x408))(uVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x110));
  }
  return;
}



void __thiscall FUN_102fe920(int param_1,int param_2,undefined4 param_3)

{
  (**(code **)(**(int **)(*(int *)(param_1 + 0xd8) +
                         (uint)*(byte *)(*(int *)(param_1 + 0x104) + param_2) * 0x48) + 0x304))
            (param_3);
  return;
}



void __thiscall FUN_102fe950(int param_1,int param_2,undefined4 param_3)

{
  (**(code **)(**(int **)(*(int *)(param_1 + 0xd8) +
                         (uint)*(byte *)(*(int *)(param_1 + 0x104) + param_2) * 0x48) + 0x300))
            (param_3,0);
  return;
}



void __thiscall FUN_102fe980(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)
   (*(int *)(param_1 + 0xd8) + 0x40 + (uint)*(byte *)(*(int *)(param_1 + 0x104) + param_2) * 0x48) =
       param_3;
  return;
}



void __thiscall FUN_102fe9b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  (**(code **)(**(int **)(*(int *)(param_1 + 0xd8) +
                         (uint)*(byte *)(param_2 + *(int *)(param_1 + 0x104)) * 0x48) + 0x368))
            (0xffffffff);
  iVar1 = **(int **)(*(int *)(param_1 + 0xd8) +
                    (uint)*(byte *)(param_2 + *(int *)(param_1 + 0x104)) * 0x48);
  uVar3 = 0;
  uVar2 = FUN_103164f0(param_2);
  (**(code **)(iVar1 + 0x348))(0,uVar2,uVar3);
  return;
}



void FUN_102fea20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_102d1b20(param_2);
  FUN_102f4380(param_2);
  FUN_102d1b20();
  FUN_102f3c80();
  uVar1 = 0;
  FUN_102d1b20(0);
  FUN_102f3c70(uVar1);
  return;
}



undefined4 __thiscall FUN_102feaa0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 < *(int *)(param_1 + 0x110)) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0xd8) +
                           (uint)*(byte *)(*(int *)(param_1 + 0x104) + param_2) * 0x48) + 0x30c))
              (param_3,param_4);
    return 1;
  }
  return 0;
}



void __thiscall FUN_102feae0(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == '\0') {
    (**(code **)(**(int **)(*(int *)(param_1 + 0xd8) +
                           (uint)*(byte *)(*(int *)(param_1 + 0x104) + param_2) * 0x48) + 0x40c))(0)
    ;
    return;
  }
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c8550("SetSortColumn","column",param_2);
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 0xd8) +
                         (uint)*(byte *)(*(int *)(param_1 + 0x104) + param_2) * 0x48) + 0x408))
            (uVar2);
  return;
}



void __thiscall FUN_102feb70(int *param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  
  bVar2 = param_3 == '\0';
  puVar1 = (undefined4 *)(param_1[0x36] + (uint)*(byte *)(param_1[0x41] + param_2) * 0x48);
  if (((bool)*(char *)((int)puVar1 + 0x19) != bVar2) && (*(char *)((int)puVar1 + 0x1a) == '\0')) {
    *(bool *)((int)puVar1 + 0x19) = bVar2;
    if (!bVar2) {
      (**(code **)(*(int *)*puVar1 + 0x7c))(1);
    }
    else {
      (**(code **)(*(int *)*puVar1 + 0x7c))(0);
    }
    (**(code **)(*(int *)puVar1[4] + 0x7c))(!bVar2);
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



int __thiscall FUN_102febe0(int param_1,char *param_2)

{
  char *_Str2;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x110)) {
    do {
      _Str2 = (char *)(**(code **)(**(int **)(*(int *)(param_1 + 0xd8) +
                                             (uint)*(byte *)(iVar2 + *(int *)(param_1 + 0x104)) *
                                             0x48) + 0x48))();
      iVar1 = __stricmp(param_2,_Str2);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x110));
  }
  return -1;
}



void __thiscall FUN_102fec50(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x124))) &&
     (param_2 <= *(int *)(param_1 + 0x13c))) {
    iVar1 = *(int *)(param_1 + 0x120) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      *(undefined4 *)(*(int *)(param_2 * 0xc + *(int *)(param_1 + 0x120)) + 4) = param_3;
    }
  }
  return;
}



undefined4 __thiscall FUN_102feca0(int param_1,int param_2)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x124))) &&
     (param_2 <= *(int *)(param_1 + 0x13c))) {
    iVar1 = *(int *)(param_1 + 0x120) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      return **(undefined4 **)(param_2 * 0xc + *(int *)(param_1 + 0x120));
    }
  }
  return 0;
}



void __thiscall FUN_102fecf0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x3ac))();
  if (iVar1 != 0) {
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = (**(code **)(*param_1 + 0x3b0))(iVar4);
        if (*(int *)(*(int *)(param_1[0x48] + iVar2 * 0xc) + 8) != 0) {
          uVar3 = FUN_102c8050();
          FUN_102c7ab0(uVar3);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    iVar1 = (**(code **)(*param_1 + 0x3b0))(iVar1 + -1);
    if (*(int *)(*(int *)(param_1[0x48] + iVar1 * 0xc) + 8) != 0) {
      FUN_102c6fa0(param_2);
    }
  }
  return;
}



undefined4 __thiscall FUN_102fed80(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x150) <= param_2)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x144) + param_2 * 4);
}



undefined4 __thiscall FUN_102fedb0(int param_1,int param_2)

{
  if ((((param_2 < 0) || (*(int *)(param_1 + 0x124) <= param_2)) ||
      (*(int *)(param_1 + 0x13c) < param_2)) ||
     ((*(int *)(*(int *)(param_1 + 0x120) + 4 + param_2 * 0xc) == param_2 &&
      (*(int *)(*(int *)(param_1 + 0x120) + param_2 * 0xc + 8) != param_2)))) {
    return 0;
  }
  return 1;
}



undefined4 __thiscall FUN_102fedf0(int param_1,int param_2)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x124))) &&
     (param_2 <= *(int *)(param_1 + 0x13c))) {
    iVar1 = *(int *)(param_1 + 0x120) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      return *(undefined4 *)(param_2 * 0xc + *(int *)(param_1 + 0x120));
    }
  }
  return 0;
}



undefined4 __thiscall FUN_102fee40(int param_1,int param_2)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x124))) &&
     (param_2 <= *(int *)(param_1 + 0x13c))) {
    iVar1 = *(int *)(param_1 + 0x120) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      return *(undefined4 *)(*(int *)(param_2 * 0xc + *(int *)(param_1 + 0x120)) + 4);
    }
  }
  return 0;
}



undefined4 __thiscall FUN_102fee90(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 400) <= param_2)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x184) + param_2 * 4);
}



void __fastcall FUN_102feec0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[100];
  param_1[100] = 0;
  if (0 < iVar1) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("ItemDeselected");
    }
    (**(code **)(*param_1 + 0xb4))(uVar2);
  }
  param_1[0x5d] = -1;
  param_1[0x66] = -1;
  return;
}



void __thiscall FUN_102fef20(int *param_1,int param_2,int param_3)

{
  if ((*(byte *)(param_1 + 0x5e) & 8) == 0) {
    (**(code **)(*param_1 + 0x3c0))(param_2);
    return;
  }
  if ((((-1 < param_2) && (param_2 < param_1[0x49])) && (param_2 <= param_1[0x4f])) &&
     (((*(int *)(param_1[0x48] + 4 + param_2 * 0xc) != param_2 ||
       (*(int *)(param_1[0x48] + param_2 * 0xc + 8) == param_2)) &&
      ((-1 < param_3 && (param_3 < param_1[0x44])))))) {
    (**(code **)(*param_1 + 0x3c0))(param_2);
    param_1[0x5d] = param_3;
  }
  return;
}



void __thiscall
FUN_102fefa0(int *param_1,int param_2,undefined4 param_3,wchar_t *param_4,uint param_5)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  wchar_t *_Source;
  
  if ((param_4 != (wchar_t *)0x0) && (param_5 != 0)) {
    psVar2 = &DAT_103823f8;
    do {
      sVar1 = *psVar2;
      *(short *)((int)(param_4 + -0x81c11fc) + (int)psVar2) = sVar1;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    iVar3 = (**(code **)(*param_1 + 0x350))(param_2);
    if (((((iVar3 != 0) && (-1 < param_2)) && (param_2 < param_1[0x44])) &&
        ((pcVar4 = (char *)(**(code **)(**(int **)(param_1[0x36] +
                                                  (uint)*(byte *)(param_1[0x41] + param_2) * 0x48) +
                                       0x48))(), pcVar4 != (char *)0x0 && (*pcVar4 != '\0')))) &&
       ((pcVar5 = (char *)FUN_102c87e0(pcVar4,&DAT_10372001), pcVar5 != (char *)0x0 &&
        (*pcVar4 != '\0')))) {
      if (((*pcVar5 != '#') ||
          (iVar3 = (**(code **)(*DAT_105831b4 + 0x14))(pcVar5 + 1), iVar3 == -1)) ||
         (_Source = (wchar_t *)(**(code **)(*DAT_105831b4 + 0x28))(iVar3), _Source == (wchar_t *)0x0
         )) {
        _Source = (wchar_t *)FUN_102c8940(pcVar4,&DAT_103823f8);
      }
      _wcsncpy(param_4,_Source,param_5 >> 1);
      param_4[(param_5 >> 1) - 1] = L'\0';
    }
  }
  return;
}



undefined4 __thiscall FUN_102ff0a0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  iVar2 = (**(code **)(*param_1 + 0x350))(param_2);
  if (((iVar2 != 0) && (-1 < param_2)) && (param_2 < param_1[0x44])) {
    pcVar3 = (char *)(**(code **)(**(int **)(param_1[0x36] +
                                            (uint)*(byte *)(param_1[0x41] + param_2) * 0x48) + 0x48)
                     )();
    if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) && (param_1[0x6d] != 0)) {
      iVar2 = FUN_102c7ae0(pcVar3,0);
      cVar1 = FUN_101b0b30(iVar2);
      if ((cVar1 != '\0') && (0 < iVar2)) {
        uVar4 = FUN_103164f0(iVar2);
        return uVar4;
      }
    }
  }
  return 0;
}



void __fastcall FUN_102ff140(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int unaff_ESI;
  int iVar14;
  int iVar15;
  int iStack_30;
  int aiStack_2c [2];
  undefined4 uStack_24;
  int aiStack_20 [8];
  
  if (param_1[0x44] == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x5e) & 1) != 0) {
    (**(code **)(*param_1 + 0x338))();
  }
  (**(code **)(*param_1 + 0x408))();
  uVar5 = FUN_10323720();
  (**(code **)(*(int *)param_1[0x5c] + 0x7c))(1);
  (**(code **)(*(int *)param_1[0x5c] + 200))(0);
  (**(code **)(*(int *)param_1[0x5c] + 0x310))(uVar5);
  (**(code **)(*(int *)param_1[0x5c] + 0x308))(0);
  (**(code **)(*(int *)param_1[0x5c] + 0x330))(1);
  FUN_102d0100(aiStack_2c,aiStack_20);
  uVar5 = 0;
  iVar6 = FUN_102d12c0(0);
  FUN_102d0070((aiStack_2c[0] - iVar6) + -2,uVar5);
  iVar6 = aiStack_20[0] + -2;
  uVar5 = FUN_102d12c0(iVar6);
  FUN_102d00d0(uVar5,iVar6);
  (**(code **)(*(int *)param_1[0x5c] + 0xf4))(0,0);
  iVar6 = FUN_102d12c0();
  iVar13 = param_1[0x44];
  iVar12 = (unaff_ESI - iVar6) + -2;
  iVar6 = 0;
  if (param_1[0x46] == -1) {
    iVar15 = 0;
    if (0 < iVar13) {
      do {
        if ((*(char *)(param_1[0x36] + 0xc + (uint)*(byte *)(param_1[0x41] + iVar15) * 0x48) != '\0'
            ) && (*(char *)(param_1[0x36] + (uint)*(byte *)(param_1[0x41] + iVar15) * 0x48 + 0x19)
                  == '\0')) {
          iVar6 = iVar6 + 1;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar13);
    }
  }
  else {
    iVar6 = 1;
  }
  iVar15 = iVar13 + -1;
  iStack_30 = 0;
  uStack_24 = 0;
  iVar10 = iVar13;
  if (-1 < iVar15) {
    iVar14 = iVar15;
    do {
      if (*(char *)(param_1[0x36] + 0x19 + (uint)*(byte *)(param_1[0x41] + iVar14) * 0x48) == '\0')
      {
        FUN_102d00a0(&iStack_30,&uStack_24);
        iVar15 = iVar14;
        break;
      }
      iVar14 = iVar14 + -1;
    } while (-1 < iVar14);
  }
  iVar14 = 0;
  bVar3 = false;
  if (iVar6 == 0) {
    iVar6 = 0;
    if (0 < iVar13) {
      do {
        if (*(char *)(param_1[0x36] + 0x19 + (uint)*(byte *)(param_1[0x41] + iVar6) * 0x48) == '\0')
        {
          iVar14 = iVar14 + *(int *)(param_1[0x36] + (uint)*(byte *)(param_1[0x41] + iVar6) * 0x48 +
                                    4);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar13);
    }
    if (iVar12 < iVar14) {
      aiStack_2c[0] = iVar12 - iVar14;
      iVar6 = FUN_10323720();
      bVar3 = true;
    }
    else {
      iVar6 = 0;
    }
  }
  else {
    if (iStack_30 == 0) {
      iVar6 = 0;
      if (0 < iVar13) {
        do {
          if (*(char *)(param_1[0x36] + 0x19 + (uint)*(byte *)(param_1[0x41] + iVar14) * 0x48) ==
              '\0') {
            iVar7 = FUN_102d12c0();
            iVar6 = iVar6 + iVar7;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar13);
      }
    }
    else {
      iVar6 = param_1[0x47];
    }
    aiStack_2c[0] = iVar12 - iVar6;
    iVar6 = FUN_10323720();
  }
  iVar13 = 0;
  param_1[0x47] = iVar12;
  if (0 < iVar10) {
    do {
      iVar14 = *(int *)(param_1[0x36] + 4 + (uint)*(byte *)(param_1[0x41] + iVar13) * 0x48);
      iVar7 = FUN_102d12c0();
      if (iVar7 < iVar14) {
        FUN_102d3f30(iVar14);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar10);
  }
  aiStack_2c[0] = 0;
  do {
    iVar14 = 0;
    iVar13 = -1;
    iVar7 = iVar10;
    if (0 < iVar10) {
      iVar14 = 0;
      do {
        uVar8 = (uint)*(byte *)(param_1[0x41] + iVar14);
        iVar11 = param_1[0x36];
        piVar1 = *(int **)(iVar11 + uVar8 * 0x48);
        iVar10 = iVar11 + uVar8 * 0x48;
        if (*(char *)(iVar11 + 0x19 + uVar8 * 0x48) == '\0') {
          iVar11 = iVar14;
          FUN_102d0070(iVar13,0);
          (**(code **)(*piVar1 + 0x7c))(1);
          if ((iVar12 <= *(int *)(iVar10 + 4) + iVar13) && (!bVar3)) break;
          iVar14 = FUN_102d12c0();
          if (iVar11 == iVar15) {
            iVar14 = iVar12 - iVar13;
          }
          else if ((iVar11 == param_1[0x46]) ||
                  ((param_1[0x46] == -1 && ((*(char *)(iVar10 + 0xc) != '\0' || (bVar3)))))) {
            iVar14 = iVar14 + iVar6;
          }
          iVar9 = *(int *)(iVar10 + 4);
          if ((iVar9 <= iVar14) || (bVar3)) {
            iVar9 = *(int *)(iVar10 + 8);
            if (iVar9 < iVar14) goto LAB_102ff503;
          }
          else {
LAB_102ff503:
            iVar14 = iVar9;
          }
          uVar5 = FUN_102d12c0();
          FUN_102d00d0(iVar14,uVar5);
          iVar13 = iVar13 + iVar14;
          piVar1 = *(int **)(iVar10 + 0x10);
          (**(code **)(*piVar1 + 0x7c))(iVar11 != iVar15);
          (**(code **)(*piVar1 + 0xd4))();
          FUN_102d0070(iVar13 + -4,0);
          uVar5 = FUN_102d12c0();
          iVar14 = iVar11;
          FUN_102d00d0(8,uVar5);
        }
        else {
          (**(code **)(*piVar1 + 0x7c))();
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar7);
    }
    if (iVar14 == iVar7) break;
    iVar13 = 0;
    iVar14 = 0;
    iVar10 = iVar7;
    if (0 < iVar7) {
      do {
        if (*(char *)(param_1[0x36] + 0x19 + (uint)*(byte *)(param_1[0x41] + iVar14) * 0x48) == '\0'
           ) {
          iVar7 = iVar10;
          iVar10 = FUN_102d12c0();
          iVar13 = iVar13 + iVar10;
          iVar10 = iVar7;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar7);
    }
    iVar7 = iVar7 + -1;
    if (-1 < iVar7) {
      do {
        iVar14 = param_1[0x36] + (uint)*(byte *)(param_1[0x41] + iVar7) * 0x48;
        if (*(char *)(param_1[0x36] + 0x19 + (uint)*(byte *)(param_1[0x41] + iVar7) * 0x48) == '\0')
        {
          iVar11 = FUN_102d12c0();
          iVar11 = iVar13 - iVar11;
          iVar13 = *(int *)(iVar14 + 4) + iVar11;
          if (iVar13 <= iVar12) {
            uVar5 = FUN_102d12c0();
            FUN_102d00d0(iVar12 - iVar11,uVar5);
            break;
          }
          uVar5 = FUN_102d12c0();
          FUN_102d00d0(*(undefined4 *)(iVar14 + 4),uVar5);
        }
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
    }
    iVar6 = iVar6 + -5;
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    if ((iVar7 == -1) || (aiStack_2c[0] = aiStack_2c[0] + 1, 999 < aiStack_2c[0])) break;
  } while( true );
  iVar6 = FUN_102d1a90();
  if (iVar6 != 0) {
    iVar6 = param_1[0x54];
    pcVar2 = *(code **)(*param_1 + 0x408);
    param_1[0x68] = param_1[0x5f] + 1;
    iVar15 = 0;
    param_1[0x67] = 0;
    iVar13 = iVar6;
    (*pcVar2)();
    iVar12 = FUN_10323720();
    if (iVar12 <= iVar6) {
      iVar15 = (**(code **)(*(int *)param_1[0x5c] + 0x304))();
    }
    bVar3 = false;
    iVar12 = 0;
    aiStack_2c[0] = iVar15;
    if (iVar15 < iVar6) {
      do {
        if (bVar3) break;
        iVar15 = 0;
        if ((-1 < aiStack_2c[0]) && (aiStack_2c[0] < param_1[0x54])) {
          iVar10 = *(int *)(param_1[0x51] + aiStack_2c[0] * 4);
          iVar14 = 0;
          iVar6 = iVar13;
          if (0 < param_1[0x44]) {
            do {
              cVar4 = (**(code **)(**(int **)(param_1[0x36] +
                                             (uint)*(byte *)(param_1[0x41] + iVar14) * 0x48) + 0x80)
                      )();
              if (cVar4 != '\0') {
                iVar13 = FUN_102d12c0();
                if ((iVar10 == param_1[0x70]) && (iVar14 == param_1[0x71])) {
                  FUN_102d1a90();
                  FUN_102d0070(param_1[0x67] + 2 + iVar15,param_1[0x60] * iVar12 + param_1[0x68]);
                  FUN_102d1a90();
                  FUN_102d00d0(iVar13,param_1[0x60] + -1);
                  bVar3 = true;
                }
                iVar15 = iVar15 + iVar13;
              }
              iVar14 = iVar14 + 1;
            } while (iVar14 < param_1[0x44]);
          }
          iVar12 = iVar12 + 1;
          iVar13 = iVar6;
        }
        aiStack_2c[0] = aiStack_2c[0] + 1;
      } while (aiStack_2c[0] < iVar6);
    }
  }
  (**(code **)(*param_1 + 0x10))();
  param_1[0x46] = -1;
  return;
}



void __fastcall FUN_102ff830(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_28;
  int local_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined1 local_c [12];
  
  if ((*(byte *)(param_1 + 0x5e) & 1) != 0) {
    (**(code **)(*param_1 + 0x338))();
  }
  FUN_102d0100(&local_24,local_c);
  iVar7 = param_1[0x54];
  param_1[0x68] = param_1[0x5f] + 1;
  pcVar1 = *(code **)(*param_1 + 0x408);
  param_1[0x67] = 0;
  iStack_30 = 0;
  iStack_10 = iVar7;
  (*pcVar1)();
  iVar5 = FUN_10323720();
  if (iVar5 <= iVar7) {
    iStack_30 = (**(code **)(*(int *)param_1[0x5c] + 0x304))();
  }
  cVar4 = (**(code **)(*(int *)param_1[0x5c] + 0x80))();
  if (cVar4 == '\0') {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_102d12c0();
  }
  iStack_1c = (local_24 - iVar5) + -8;
  bVar3 = false;
  iStack_34 = 0;
  if (iStack_30 < iVar7) {
    do {
      if (bVar3) break;
      iStack_38 = 0;
      if ((-1 < iStack_30) && (iStack_30 < param_1[0x54])) {
        uStack_20 = *(undefined4 *)(param_1[0x51] + iStack_30 * 4);
        iStack_28 = 0;
        if (0 < param_1[0x44]) {
          do {
            piVar2 = *(int **)(param_1[0x36] + (uint)*(byte *)(iStack_28 + param_1[0x41]) * 0x48);
            piVar6 = (int *)(**(code **)(*param_1 + 0x3f0))(uStack_20,iStack_28);
            cVar4 = (**(code **)(*piVar2 + 0x80))();
            if (cVar4 != '\0') {
              iVar7 = FUN_102d12c0();
              if (piVar6 != (int *)0x0) {
                iVar5 = (**(code **)*param_1)();
                iVar8 = (**(code **)(*piVar6 + 0x94))();
                if (iVar8 != iVar5) {
                  iVar5 = *piVar6;
                  uVar9 = (**(code **)*param_1)();
                  (**(code **)(iVar5 + 0x98))(uVar9);
                }
                cVar4 = (**(code **)(*piVar6 + 0x80))();
                if (cVar4 == '\0') {
                  (**(code **)(*piVar6 + 0x7c))(1);
                }
                iVar5 = param_1[0x67] + 2 + iStack_38;
                FUN_102d0070(iVar5,param_1[0x60] * iStack_34 + param_1[0x68]);
                iVar8 = iVar7 + iVar5;
                if (iStack_1c <= iVar7 + iVar5) {
                  iVar8 = iStack_1c;
                }
                FUN_102d00d0(iVar8 - iVar5,param_1[0x60] + -1);
                (**(code **)(*piVar6 + 0x10))();
                iVar5 = *DAT_105831a8;
                uVar9 = (**(code **)*piVar6)(0);
                (**(code **)(iVar5 + 0x150))(uVar9);
                (**(code **)(*piVar6 + 0x1c))(local_c,&iStack_1c,&iStack_10,&uStack_20);
                if (iStack_18 - iStack_14 < param_1[0x60] + -3) {
                  bVar3 = true;
                  break;
                }
                iVar5 = *DAT_105831a8;
                uVar9 = (**(code **)*piVar6)();
                (**(code **)(iVar5 + 0x154))(uVar9);
              }
              iStack_38 = iStack_38 + iVar7;
            }
            iStack_28 = iStack_28 + 1;
          } while (iStack_28 < param_1[0x44]);
        }
        iStack_34 = iStack_34 + 1;
        iVar7 = iStack_10;
      }
      iStack_30 = iStack_30 + 1;
    } while (iStack_30 < iVar7);
  }
  (**(code **)(*(int *)param_1[0x5a] + 0x7c))(0);
  if ((param_1[0x54] < 1) && ((int *)param_1[0x6e] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[0x6e] + 4))(param_1[0x67] + 8,param_1[0x68] + 4);
    (**(code **)(*(int *)param_1[0x6e] + 0x10))(iStack_30 + -8,param_1[0x60]);
    (*(code *)**(undefined4 **)param_1[0x6e])();
  }
  return;
}



undefined4 __thiscall
FUN_102ffb60(int *param_1,int param_2,int param_3,int *param_4,int *param_5,undefined4 *param_6,
            int *param_7)

{
  float10 fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  if ((param_3 < 0) || (param_1[0x44] <= param_3)) {
    return 0;
  }
  if ((param_2 < 0) || (param_1[0x54] <= param_2)) {
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x40c))();
  if (iVar2 <= param_2) {
    fVar5 = (float10)(**(code **)(*param_1 + 0x408))();
    fVar5 = fVar5 + (float10)iVar2;
    fVar1 = (float10)param_2;
    if ((NAN(fVar5) || NAN(fVar1)) || fVar5 < fVar1 == (fVar5 == fVar1)) {
      iVar3 = param_1[0x68];
      *param_5 = iVar3;
      *param_5 = (param_2 - iVar2) * param_1[0x60] + iVar3;
      *param_7 = param_1[0x60];
      iVar2 = 0;
      *param_4 = param_1[0x67];
      if (0 < param_3) {
        do {
          iVar3 = FUN_102d12c0();
          *param_4 = *param_4 + iVar3;
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_3);
      }
      uVar4 = FUN_102d12c0();
      *param_6 = uVar4;
      return 1;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_102ffc80(int *param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  FUN_102d0d50(&param_2,&param_3);
  param_2 = param_2 - param_1[0x67];
  param_3 = param_3 - param_1[0x68];
  iVar3 = (**(code **)(*param_1 + 0x40c))();
  piVar2 = param_5;
  piVar1 = param_4;
  if ((-1 < param_2) && (-1 < param_3)) {
    *param_4 = iVar3;
    if (iVar3 < param_1[0x54]) {
      do {
        if (param_3 < ((*param_4 - iVar3) + 1) * param_1[0x60]) break;
        iVar4 = *param_4 + 1;
        *param_4 = iVar4;
      } while (iVar4 < param_1[0x54]);
    }
    iVar3 = 0;
    *param_5 = 0;
    if (0 < param_1[0x44]) {
      do {
        iVar4 = FUN_102d12c0();
        iVar3 = iVar3 + iVar4;
        if (param_2 < iVar3) break;
        *piVar2 = *piVar2 + 1;
      } while (*piVar2 < param_1[0x44]);
    }
    if ((*piVar1 != param_1[0x54]) && (*piVar2 != param_1[0x44])) {
      return 1;
    }
  }
  *piVar2 = -1;
  *piVar1 = -1;
  return 0;
}



void __thiscall FUN_102ffd80(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_18;
  int *local_14;
  int local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar2 = param_2;
  param_1[0x46] = param_2;
  piVar3 = *(int **)(param_1[0x36] + (uint)*(byte *)(param_1[0x41] + param_2) * 0x48);
  iVar4 = param_1[0x36] + (uint)*(byte *)(param_1[0x41] + param_2) * 0x48;
  local_14 = piVar3;
  FUN_102d0100(&param_2,&local_c);
  param_2 = param_2 + param_3;
  iVar1 = *(int *)(iVar4 + 4);
  if (param_2 < iVar1) {
    param_2 = iVar1;
  }
  iVar4 = *(int *)(iVar4 + 8);
  if (iVar4 < param_2) {
    param_2 = iVar4;
  }
  FUN_102d0100(&local_18,local_8);
  FUN_102d00a0(&local_10,local_4);
  iVar2 = iVar2 + 1;
  iVar4 = 0;
  if (iVar2 < param_1[0x44]) {
    do {
      iVar4 = iVar4 + *(int *)(param_1[0x36] + 4 + (uint)*(byte *)(iVar2 + param_1[0x41]) * 0x48);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[0x44]);
    piVar3 = local_14;
  }
  iVar2 = FUN_102d12c0();
  local_18 = local_18 + (((-2 - iVar4) - local_10) - iVar2);
  if (local_18 < param_2) {
    param_2 = local_18;
  }
  FUN_102d00d0(param_2,local_c);
  (**(code **)(*piVar3 + 0xf4))(0,0);
  (**(code **)(*param_1 + 0xf4))(0,0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102ffec0(int param_1,int param_2)

{
  int iVar1;
  
  if ((((param_2 < 0) || (*(int *)(param_1 + 0x124) <= param_2)) ||
      (*(int *)(param_1 + 0x13c) < param_2)) ||
     ((iVar1 = *(int *)(param_1 + 0x120) + param_2 * 0xc, *(int *)(iVar1 + 4) == param_2 &&
      (*(int *)(iVar1 + 8) != param_2)))) {
    return;
  }
  FUN_102c7fa0();
  return;
}



void __fastcall FUN_102fff20(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  undefined4 local_8c;
  undefined1 auStack_88 [4];
  undefined1 local_84 [132];
  
  if ((*(byte *)(param_1 + 0x178) & 0x40) != 0) {
    iVar2 = FUN_10001310(0x398);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_1030a280(param_1,"ContextMenu");
    }
    (**(code **)(*DAT_105831a4 + 0x1c))(&local_8c,local_84);
    FUN_102d0070(unaff_EBX,local_8c);
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x110)) {
      do {
        puVar1 = (undefined4 *)
                 (*(int *)(param_1 + 0xd8) +
                 (uint)*(byte *)(*(int *)(param_1 + 0x104) + iVar2) * 0x48);
        (**(code **)(*(int *)*puVar1 + 0x30c))(auStack_88,0x80);
        iVar4 = FUN_102c7000(0x20);
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_102c8550("ToggleColumnVisible",&DAT_1046dcf0,
                               *(undefined1 *)(*(int *)(param_1 + 0x104) + iVar2));
        }
        uVar5 = (**(code **)(*piVar3 + 0x328))(auStack_88 + -8,uVar5,param_1,0);
        FUN_10308350(uVar5,*(char *)((int)puVar1 + 0x19) == '\0');
        if (*(char *)((int)puVar1 + 0x1a) != '\0') {
          (**(code **)(*piVar3 + 0x378))(uVar5,0);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x110));
    }
    (**(code **)(*piVar3 + 0x7c))(1);
  }
  return;
}



void __thiscall FUN_10300070(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int unaff_EBP;
  int unaff_ESI;
  int iVar2;
  undefined4 *puStack_22c;
  undefined4 *puStack_228;
  undefined4 *puStack_224;
  undefined4 uStack_220;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 *local_204;
  
  local_204 = (undefined4 *)(param_1[0x36] + (uint)*(byte *)(param_1[0x41] + (int)param_2) * 0x48);
  if (*(char *)(param_1[0x36] + 0x18 + (uint)*(byte *)(param_1[0x41] + (int)param_2) * 0x48) != '\0'
     ) {
    local_20c = 0;
    local_210 = 0;
    local_208 = 0;
    uStack_220 = &local_208;
    puStack_224 = &local_210;
    puStack_228 = (undefined4 *)0x103000d5;
    (**(code **)(*(int *)*local_204 + 0x310))();
    iVar1 = param_1[0x54];
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        if ((-1 < iVar2) && (iVar2 < iVar1)) {
          puStack_228 = (undefined4 *)0x100;
          puStack_22c = &local_208;
          (**(code **)(*param_1 + 900))(*(undefined4 *)(param_1[0x51] + iVar2 * 4),param_2);
          (**(code **)(*(int *)param_1[0x58] + 0x68))((int)register0x00000010 + -0x218,0);
          (**(code **)(*(int *)param_1[0x58] + 8))(&puStack_22c,&puStack_228);
          if (unaff_ESI < unaff_EBP) {
            unaff_ESI = unaff_EBP;
          }
        }
        iVar1 = param_1[0x54];
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    puStack_228 = &local_210;
    puStack_22c = (undefined4 *)((int)register0x00000010 + -0x214);
    FUN_102d0100();
    puStack_228 = (undefined4 *)((unaff_ESI + 4) - unaff_EBP);
    puStack_22c = param_2;
    (**(code **)(*param_1 + 0x3f8))();
  }
  return;
}



void __thiscall FUN_10300190(int *param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < param_1[0x44])) {
    (**(code **)(*param_1 + 0x340))
              (param_2,*(undefined1 *)
                        (param_1[0x36] + 0x19 + (uint)*(byte *)(param_1[0x41] + param_2) * 0x48));
  }
  return;
}



void __fastcall FUN_103001d0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char local_40 [64];
  
  iVar1 = FUN_102c7ae0("lastBarWidth",0);
  iVar2 = 0;
  param_1[0x47] = iVar1;
  if (0 < param_1[0x44]) {
    do {
      __snprintf(local_40,0x40,"%d_hidden",iVar2);
      iVar1 = FUN_102c7ae0(local_40,0xffffffff);
      if (iVar1 == 0) {
        uVar3 = 1;
LAB_10300232:
        (**(code **)(*param_1 + 0x340))(iVar2,uVar3);
      }
      else if (iVar1 == 1) {
        uVar3 = 0;
        goto LAB_10300232;
      }
      __snprintf(local_40,0x40,"%d_width",iVar2);
      iVar1 = FUN_102c7ae0(local_40,0xffffffff);
      if (-1 < iVar1) {
        FUN_102d3f30(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[0x44]);
  }
  return;
}



void __fastcall FUN_103002a0(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char local_40 [64];
  
  FUN_102c7fa0("lastBarWidth",*(undefined4 *)(param_1 + 0x11c));
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x110)) {
    do {
      bVar1 = *(byte *)(*(int *)(param_1 + 0x104) + iVar4);
      iVar2 = *(int *)(param_1 + 0xd8);
      __snprintf(local_40,0x40,"%d_hidden",iVar4);
      FUN_102c7fa0(local_40,*(char *)(iVar2 + (uint)bVar1 * 0x48 + 0x19) != '\0');
      __snprintf(local_40,0x40,"%d_width",iVar4);
      uVar3 = FUN_102d12c0();
      FUN_102c7fa0(local_40,uVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x110));
  }
  return;
}



undefined4 __thiscall FUN_10300350(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < (int)param_1[3]) {
    piVar2 = (int *)*param_1;
    do {
      if (*piVar2 == *param_2) goto LAB_10300373;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)param_1[3]);
  }
  iVar1 = -1;
LAB_10300373:
  return CONCAT31((int3)((uint)iVar1 >> 8),-1 < iVar1);
}



undefined4 __thiscall FUN_10300380(int param_1,int param_2)

{
  if ((DAT_1058702c & 1) == 0) {
    DAT_1058702c = DAT_1058702c | 1;
    DAT_1058701c = 0xffffffff;
    DAT_10587020 = 0xffffffff;
    DAT_10587024 = 0xffffffff;
    DAT_10587028 = 1;
  }
  if (param_2 == -1) {
    return DAT_10587024;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_103003d0(int param_1,int param_2)

{
  if ((DAT_1058702c & 1) == 0) {
    DAT_1058702c = DAT_1058702c | 1;
    DAT_1058701c = 0xffffffff;
    DAT_10587020 = 0xffffffff;
    DAT_10587024 = 0xffffffff;
    DAT_10587028 = 1;
  }
  if (param_2 == -1) {
    return DAT_1058701c;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_10300420(int param_1,int param_2)

{
  if ((DAT_1058702c & 1) == 0) {
    DAT_1058702c = DAT_1058702c | 1;
    DAT_1058701c = 0xffffffff;
    DAT_10587020 = 0xffffffff;
    DAT_10587024 = 0xffffffff;
    DAT_10587028 = 1;
  }
  if (param_2 == -1) {
    return DAT_10587020;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_10300470(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_1058702c & 1) == 0) {
        DAT_1058702c = DAT_1058702c | 1;
        DAT_1058701c = -1;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1058701c;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1058702c & 1) == 0) {
        DAT_1058702c = DAT_1058702c | 1;
        DAT_1058701c = -1;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1058701c;
        iVar1 = DAT_1058701c;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_10300560(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_10300380(param_2);
  if ((DAT_1058702c & 1) == 0) {
    DAT_1058702c = DAT_1058702c | 1;
    DAT_1058701c = -1;
    DAT_10587020 = 0xffffffff;
    DAT_10587024 = 0xffffffff;
    DAT_10587028 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105870,DAT_1058701c == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_103005d0(int *param_1,char param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  byte local_1;
  
  bVar3 = *(byte *)((int)param_1 + 0xe);
  if (bVar3 == 0xff) {
    iVar2 = param_1[1];
    pbVar1 = (byte *)(param_1 + 4);
    if ((int)(uint)*(byte *)(param_1 + 4) < iVar2) {
      if ((int)(uint)(byte)(*pbVar1 + 1) < iVar2) {
        bVar3 = *pbVar1 + 1;
      }
      else {
        bVar3 = 0xff;
      }
    }
    else {
      bVar3 = (0 < iVar2) - 1;
    }
    if (iVar2 <= (int)(uint)bVar3) {
      FUN_102fe750(1);
      iVar2 = param_1[1];
      if ((int)(uint)*pbVar1 < iVar2) {
        pbVar4 = (byte *)FUN_102fe660(&local_1,pbVar1);
      }
      else {
        pbVar4 = &local_1;
      }
      bVar3 = *pbVar4;
      if (iVar2 <= (int)(uint)bVar3) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    *pbVar1 = bVar3;
  }
  else {
    *(undefined1 *)((int)param_1 + 0xe) = *(undefined1 *)(*param_1 + 0x45 + (uint)bVar3 * 0x48);
  }
  iVar2 = (uint)bVar3 * 0x48;
  if (param_2 == '\0') {
    *(byte *)(iVar2 + 0x45 + *param_1) = bVar3;
    *(byte *)(iVar2 + 0x44 + *param_1) = bVar3;
    param_1[5] = *param_1;
    return;
  }
  *(undefined1 *)(iVar2 + 0x45 + *param_1) = 0xff;
  *(undefined1 *)(iVar2 + 0x44 + *param_1) = 0xff;
  param_1[5] = *param_1;
  return;
}



void __thiscall FUN_103006e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_10300420(param_2);
  if ((DAT_1058702c & 1) == 0) {
    DAT_1058702c = DAT_1058702c | 1;
    DAT_1058701c = 0xffffffff;
    DAT_10587020 = 0xffffffff;
    DAT_10587024 = 0xffffffff;
    DAT_10587028 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_1058701c;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_1058702c & 1) == 0) {
    DAT_1058702c = DAT_1058702c | 1;
    DAT_1058701c = 0xffffffff;
    DAT_10587020 = 0xffffffff;
    DAT_10587024 = 0xffffffff;
    DAT_10587028 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_1058701c;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_103003d0(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_10300380(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_10300560(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_10300380(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_10300380(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_10300810(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_1058702c & 1) == 0) {
    DAT_1058702c = DAT_1058702c | 1;
    DAT_1058701c = 0xffffffff;
    DAT_10587020 = 0xffffffff;
    DAT_10587024 = 0xffffffff;
    DAT_10587028 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_1058701c;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_10300420(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_10300420(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_10300420(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_10300380(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_10300380(param_2);
    iVar4 = FUN_10300420(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_10300380(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_10300380(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __thiscall FUN_10300910(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1058702c & 1) == 0) {
        DAT_1058702c = DAT_1058702c | 1;
        DAT_1058701c = 0xffffffff;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1058701c;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_1058702c & 1) == 0) {
        DAT_1058702c = DAT_1058702c | 1;
        DAT_1058701c = 0xffffffff;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_1058701c;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1058702c & 1) == 0) {
        DAT_1058702c = DAT_1058702c | 1;
        DAT_1058701c = 0xffffffff;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1058701c;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_1058702c & 1) == 0) {
        DAT_1058702c = DAT_1058702c | 1;
        DAT_1058701c = 0xffffffff;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1058701c;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_1058702c & 1) == 0) {
        DAT_1058702c = DAT_1058702c | 1;
        DAT_1058701c = 0xffffffff;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1058701c;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_1058702c & 1) == 0) {
        DAT_1058702c = DAT_1058702c | 1;
        DAT_1058701c = 0xffffffff;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_1058701c;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1058701c;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1058701c;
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
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1058701c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_1058701c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_103006e0(iVar1);
            if ((DAT_1058702c & 1) == 0) {
              DAT_1058702c = DAT_1058702c | 1;
              DAT_1058701c = 0xffffffff;
              DAT_10587020 = 0xffffffff;
              DAT_10587024 = 0xffffffff;
              DAT_10587028 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1058701c;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1058702c & 1) == 0) {
              DAT_1058702c = DAT_1058702c | 1;
              DAT_1058701c = 0xffffffff;
              DAT_10587020 = 0xffffffff;
              DAT_10587024 = 0xffffffff;
              DAT_10587028 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1058701c;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_10300810(iVar5);
        }
      }
      else {
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_1058701c;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1058701c;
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
          cVar2 = FUN_10300560(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_10300810(iVar1);
            if ((DAT_1058702c & 1) == 0) {
              DAT_1058702c = DAT_1058702c | 1;
              DAT_1058701c = 0xffffffff;
              DAT_10587020 = 0xffffffff;
              DAT_10587024 = 0xffffffff;
              DAT_10587028 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1058701c;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1058702c & 1) == 0) {
              DAT_1058702c = DAT_1058702c | 1;
              DAT_1058701c = 0xffffffff;
              DAT_10587020 = 0xffffffff;
              DAT_10587024 = 0xffffffff;
              DAT_10587028 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1058701c;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_103006e0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __thiscall FUN_10300e50(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x4b];
  if (iVar1 != -1) {
    do {
      if (*(int *)(*(int *)(param_1[0x48] + iVar1 * 0xc) + 4) == param_2) {
        return;
      }
      iVar1 = *(int *)(param_1[0x48] + iVar1 * 0xc + 8);
    } while (iVar1 != -1);
  }
  (**(code **)(*param_1 + 0x394))();
  return;
}



int __thiscall FUN_10300ea0(int param_1,char *param_2)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  char *_Str2;
  
  iVar1 = *(int *)(param_1 + 300);
  while( true ) {
    if (iVar1 == -1) {
      return -1;
    }
    _Str2 = param_2;
    _Str1 = (char *)FUN_102c6cb0();
    iVar2 = __stricmp(_Str1,_Str2);
    if (iVar2 == 0) break;
    iVar1 = *(int *)(iVar1 * 0xc + 8 + *(int *)(param_1 + 0x120));
  }
  return iVar1;
}



int __thiscall FUN_10300f00(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x150)) {
    piVar2 = *(int **)(param_1 + 0x144);
    do {
      if (*piVar2 == param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x150));
  }
  return -1;
}



undefined4 __thiscall FUN_10300f30(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x120) + 8 + param_2 * 0xc);
}



undefined4 __thiscall FUN_10300f50(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x124))) &&
      (param_2 <= *(int *)(param_1 + 0x13c))) &&
     ((*(int *)(*(int *)(param_1 + 0x120) + 4 + param_2 * 0xc) != param_2 ||
      (*(int *)(*(int *)(param_1 + 0x120) + param_2 * 0xc + 8) == param_2)))) {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 400)) {
      piVar2 = *(int **)(param_1 + 0x184);
      do {
        if (*piVar2 == param_2) {
          if (iVar1 < 0) {
            return 0;
          }
          return 1;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar1 < *(int *)(param_1 + 400));
    }
  }
  return 0;
}



int __thiscall FUN_10300fc0(int *param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  int unaff_retaddr;
  char *pcVar10;
  undefined4 uStack_268;
  int iStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  int iStack_258;
  undefined4 uStack_254;
  undefined4 *puStack_250;
  undefined4 *puStack_24c;
  undefined1 *puStack_248;
  undefined4 uStack_244;
  int iStack_240;
  int iStack_23c;
  undefined1 *puStack_238;
  char *pcStack_234;
  int iStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined1 auStack_212 [2];
  undefined1 auStack_210 [8];
  undefined1 auStack_208 [432];
  int iStack_58;
  int iStack_54;
  int iStack_3c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar8 = *DAT_105831b8;
  iVar4 = param_1[0x36] + (uint)*(byte *)(param_1[0x41] + param_3) * 0x48;
  uStack_228 = 0x10300ffe;
  uStack_228 = (**(code **)(*param_1 + 0x50))();
  uStack_22c = 0x10301005;
  (**(code **)(iVar8 + 0x20))();
  uStack_22c = *(undefined4 *)(iVar4 + 0x40);
  iStack_230 = 0x1030101d;
  (**(code **)(*(int *)param_1[0x5a] + 0x314))();
  if (*(char *)(iVar4 + 0x18) == '\0') {
    iVar4 = 0;
    if (0 < param_1[100]) {
      piVar7 = (int *)param_1[0x61];
      do {
        if (*piVar7 == iStack_4) {
          if ((-1 < iVar4) &&
             (((*(byte *)(param_1 + 0x5e) & 8) == 0 || (unaff_retaddr == param_1[0x5d])))) {
            iStack_230 = 0x10301464;
            iVar4 = (**(code **)(*DAT_105831a4 + 0x10))();
            iStack_230 = 0x10301472;
            cVar2 = (**(code **)(*param_1 + 0xf0))();
            if (cVar2 == '\0') {
              if (iVar4 != 0) {
                iVar8 = *DAT_105831ac;
                iStack_230 = 0x10301492;
                iStack_230 = (**(code **)(*param_1 + 0x94))();
                puStack_238 = (undefined1 *)0x1030149a;
                pcStack_234 = (char *)iVar4;
                cVar2 = (**(code **)(iVar8 + 0x58))();
                if (cVar2 != '\0') goto LAB_103014b2;
              }
              iVar4 = *(int *)param_1[0x5a];
              pcStack_234 = "ListPanel.SelectedOutOfFocusBgColor";
            }
            else {
LAB_103014b2:
              iVar4 = *(int *)param_1[0x5a];
              pcStack_234 = "ListPanel.SelectedBgColor";
            }
            puStack_238 = auStack_210;
            iStack_23c = 0x103014db;
            puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
            iStack_23c = *puVar5;
            iStack_240 = 0x103014e8;
            (**(code **)(iVar4 + 0xd8))();
            iStack_230 = 1;
            goto LAB_103013e7;
          }
          break;
        }
        iVar4 = iVar4 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar4 < param_1[100]);
    }
    iStack_230 = 0;
LAB_103013e7:
    pcStack_234 = (char *)0x103013f7;
    (**(code **)(*(int *)param_1[0x5a] + 0x108))();
    pcStack_234 = (char *)iStack_4;
    puStack_238 = (undefined1 *)uStack_8;
    iStack_23c = 0x10301413;
    iStack_240 = (**(code **)(*param_1 + 0x388))();
    iStack_23c = 0;
    uStack_244 = 0;
    puStack_248 = (undefined1 *)0x10301428;
    (**(code **)(*(int *)param_1[0x5a] + 0x348))();
    goto LAB_10301428;
  }
  iStack_230 = 0x100;
  pcStack_234 = auStack_208;
  iStack_23c = iStack_4;
  iStack_240 = 0x1030104d;
  (**(code **)(*param_1 + 900))();
  iStack_240 = iStack_4;
  uStack_244 = 0x1030105a;
  uStack_228 = (**(code **)(*param_1 + 0x350))();
  uStack_244 = 0;
  puStack_248 = auStack_212 + -10;
  puStack_24c = (undefined4 *)0x10301074;
  (**(code **)(*(int *)param_1[0x58] + 0x68))();
  puStack_24c = &uStack_22c;
  puStack_250 = &uStack_228;
  uStack_254 = (undefined1 *)0x1030108b;
  (**(code **)(*(int *)param_1[0x58] + 8))();
  uStack_254 = (undefined1 *)0x10301092;
  iVar4 = FUN_102d12c0();
  iStack_258 = iVar4 + -5;
  if (iStack_230 < iVar4 + -5) {
    iStack_258 = iStack_230;
  }
  uStack_254 = pcStack_234;
  uStack_25c = 0x103010b2;
  (**(code **)(*(int *)param_1[0x58] + 0x10))();
  uStack_25c = 0;
  uStack_260 = 0x103010c4;
  (**(code **)(*(int *)param_1[0x5a] + 0x368))();
  iStack_264 = param_1[0x58];
  uStack_260 = 3;
  uStack_268 = 0;
  (**(code **)(*(int *)param_1[0x5a] + 0x348))();
  puVar1 = uStack_254;
  iVar4 = 0;
  uStack_254 = (undefined1 *)((uint)uStack_254 & 0xffffff);
  if (0 < param_1[100]) {
    piVar7 = (int *)param_1[0x61];
    do {
      if (*piVar7 == iStack_4) {
        if ((-1 < iVar4) && (((*(byte *)(param_1 + 0x5e) & 8) == 0 || (iStack_3c == param_1[0x5d])))
           ) {
          uStack_254 = (undefined1 *)CONCAT13(1,(int3)puVar1);
          iVar4 = (**(code **)(*DAT_105831a4 + 0x10))();
          cVar2 = (**(code **)(*param_1 + 0xf0))();
          if (cVar2 == '\0') {
            if (iVar4 != 0) {
              iVar8 = *DAT_105831ac;
              uVar6 = (**(code **)(*param_1 + 0x94))();
              cVar2 = (**(code **)(iVar8 + 0x58))(iVar4,uVar6);
              if (cVar2 != '\0') goto LAB_103011d8;
            }
            iVar4 = *(int *)param_1[0x5a];
            pcVar10 = "ListPanel.SelectedOutOfFocusBgColor";
          }
          else {
LAB_103011d8:
            iVar4 = *(int *)param_1[0x5a];
            pcVar10 = "ListPanel.SelectedBgColor";
          }
          iVar8 = iStack_258;
          puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x148))(&puStack_250,pcVar10);
          cVar2 = (char)((uint)iVar8 >> 0x18);
          (**(code **)(iVar4 + 0xd8))(*puVar5);
          cVar3 = FUN_102c8240("cellcolor");
          if (cVar3 == '\0') {
            uStack_268 = 0;
            iVar8 = *(int *)param_1[0x58];
            piVar7 = (int *)FUN_102c7cf0(&uStack_260,"cellcolor",&uStack_268);
            iVar4 = *piVar7;
            pcVar9 = *(code **)(iVar8 + 0x14);
LAB_1030128e:
            (*pcVar9)(iVar4);
          }
          else {
            iVar4 = FUN_102c7ae0("disabled",0);
            if (iVar4 != 0) {
              iVar4 = param_1[0x6c];
              pcVar9 = *(code **)(*(int *)param_1[0x58] + 0x14);
              goto LAB_1030128e;
            }
            (**(code **)(*(int *)param_1[0x58] + 0x14))(param_1[0x6b]);
          }
          (**(code **)(*(int *)param_1[0x5a] + 0x108))(1);
          iStack_4 = iStack_58;
          goto LAB_103012f4;
        }
        break;
      }
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar4 < param_1[100]);
  }
  cVar2 = FUN_102c8240("cellcolor");
  if (cVar2 == '\0') {
    iStack_258 = 0;
    iVar4 = *(int *)param_1[0x58];
    puVar5 = (undefined4 *)FUN_102c7cf0(&puStack_250,"cellcolor",&iStack_258);
    cVar2 = (char)((uint)*puVar5 >> 0x18);
    pcVar9 = *(code **)(iVar4 + 0x14);
LAB_103012df:
    (*pcVar9)();
  }
  else {
    iVar4 = FUN_102c7ae0("disabled",0);
    if (iVar4 != 0) {
      cVar2 = (char)((uint)param_1[0x6a] >> 0x18);
      pcVar9 = *(code **)(*(int *)param_1[0x58] + 0x14);
      goto LAB_103012df;
    }
    cVar2 = (char)((uint)param_1[0x69] >> 0x18);
    (**(code **)(*(int *)param_1[0x58] + 0x14))();
  }
  (**(code **)(*(int *)param_1[0x5a] + 0x108))(0);
LAB_103012f4:
  iVar4 = *(int *)(param_1[0x48] + iStack_4 * 0xc);
  if (((iStack_54 == 0) && (*(char *)(iVar4 + 0xc) != '\0')) && (param_1[0x6d] != 0)) {
    iVar8 = *(int *)(iVar4 + 0x18);
    if (iVar8 != 0) {
LAB_10301360:
      (**(code **)(*(int *)param_1[0x5a] + 0x368))(1);
      (**(code **)(*(int *)param_1[0x5a] + 0x348))(0,iVar8,0);
      (**(code **)(*(int *)param_1[0x5a] + 0x348))(1,param_1[0x58],3);
      return param_1[0x5a];
    }
    if (cVar2 == '\0') {
      uVar6 = *(undefined4 *)(iVar4 + 0x10);
    }
    else {
      uVar6 = *(undefined4 *)(iVar4 + 0x14);
    }
    cVar2 = FUN_101b0b30(uVar6);
    if (cVar2 != '\0') {
      iVar8 = FUN_103164f0(uVar6);
      if (iVar8 != 0) goto LAB_10301360;
    }
  }
LAB_10301428:
  return param_1[0x5a];
}



void __thiscall FUN_103014f0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (param_1[0x66] == -1) {
    iVar3 = param_3;
  }
  else {
    iVar3 = 0;
    if (0 < param_1[0x54]) {
      piVar5 = (int *)param_1[0x51];
      do {
        if (*piVar5 == param_1[0x66]) goto LAB_1030152c;
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar3 < param_1[0x54]);
    }
    iVar3 = -1;
  }
LAB_1030152c:
  if (param_3 < iVar3) {
    iVar6 = iVar3;
    iVar3 = param_3;
  }
  else {
    iVar6 = param_3;
  }
  cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
  if ((cVar2 == '\0') && (cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54), cVar2 == '\0')) {
    (**(code **)(*param_1 + 0x3b4))();
  }
  do {
    if (iVar6 < iVar3) {
      return;
    }
    iVar1 = *(int *)(param_1[0x51] + iVar3 * 4);
    iVar4 = 0;
    if (0 < param_1[100]) {
      piVar5 = (int *)param_1[0x61];
      do {
        if (*piVar5 == iVar1) {
          if (-1 < iVar4) goto LAB_103015c1;
          break;
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < param_1[100]);
    }
    (**(code **)(*param_1 + 0x3bc))(iVar1);
LAB_103015c1:
    iVar3 = iVar3 + 1;
  } while( true );
}



void __thiscall FUN_103015d0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = param_2;
  iVar2 = 0;
  if (0 < param_1[100]) {
    piVar4 = (int *)param_1[0x61];
    do {
      if (*piVar4 == param_2) {
        if (-1 < iVar2) {
          FUN_101dafa0(&param_2);
          iVar2 = FUN_102c7000(0x20);
          if (iVar2 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_102c7020("ItemDeselected");
          }
          (**(code **)(*param_1 + 0xb4))(uVar3);
          param_1[0x66] = iVar1;
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar2 < param_1[100]);
  }
  (**(code **)(*param_1 + 0x3bc))(param_2);
  return;
}



void __thiscall
FUN_10301660(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = param_5;
  if ((param_5 < 0) || (param_1[0x54] <= param_5)) {
    (**(code **)(*param_1 + 0x3b4))();
    return;
  }
  iVar1 = *(int *)(param_1[0x51] + param_5 * 4);
  param_5 = iVar1;
  if ((param_2 == 0x6c) && (cVar3 = FUN_10300350(&param_5), cVar3 != '\0')) {
    return;
  }
  if ((*(byte *)(param_1 + 0x5e) & 8) != 0) {
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
    if ((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54), cVar3 == '\0')) {
      (**(code **)(*param_1 + 0x3cc))(iVar1,param_5);
      return;
    }
    if (((param_1[0x66] == iVar1) && (param_1[0x5d] == param_5)) && (param_1[100] == 1)) {
      (**(code **)(*param_1 + 0x3b4))();
      return;
    }
    (**(code **)(*param_1 + 0x3cc))(iVar1,param_5);
    return;
  }
  if ((*(byte *)(param_1 + 0x5e) & 0x20) != 0) {
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
    if ((cVar3 != '\0') || (cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x50), cVar3 != '\0')) {
      FUN_103014f0(iVar1,iVar2,param_5);
      return;
    }
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
    if ((cVar3 != '\0') || (cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54), cVar3 != '\0')) {
      FUN_103015d0(iVar1,iVar2,param_6);
      return;
    }
  }
  (**(code **)(*param_1 + 0x3c0))(iVar1);
  return;
}



void __thiscall FUN_103017d0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = param_2;
  if ((param_2 != 0x6b) && (param_2 != 0x6c)) {
    return;
  }
  if (0 < param_1[0x54]) {
    (**(code **)(*DAT_105831a4 + 0x1c))(&local_c,&param_2);
    (**(code **)(*param_1 + 0x3d0))(unaff_EDI,uStack_4,&local_c,(int)register0x00000010 + -0x10);
    FUN_10301660(iVar1,local_c,param_2,uStack_4,uStack_8);
  }
  (**(code **)(*param_1 + 0x30))(0);
  if (iVar1 != 0x6c) {
    return;
  }
  if (param_1[100] < 1) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 != 0) {
      uVar2 = 0xffffffff;
      goto LAB_10301885;
    }
  }
  else {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)param_1[0x61];
LAB_10301885:
      uVar2 = FUN_102c8550("OpenContextMenu","itemID",uVar2);
      goto LAB_1030189a;
    }
  }
  uVar2 = 0;
LAB_1030189a:
  (**(code **)(*param_1 + 0xb4))(uVar2);
  return;
}



void __thiscall FUN_103018b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = FUN_102d1a90();
  if (iVar2 != 0) {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      FUN_102d0640(0);
      return;
    }
    uVar3 = FUN_102c8550("KeyCodeTyped",&DAT_103c0ee4,param_2);
    FUN_102d0640(uVar3);
    return;
  }
  iVar2 = param_1[0x54];
  iVar1 = param_1[0x44];
  if (iVar2 == 0) {
    return;
  }
  uVar4 = (**(code **)(*param_1 + 0x40c))();
  (**(code **)(*param_1 + 0x408))();
  iVar5 = FUN_10323720();
  iVar7 = param_1[0x66];
  uVar8 = 0;
  if ((((-1 < iVar7) && (iVar7 < param_1[0x49])) && (iVar7 <= param_1[0x4f])) &&
     ((*(int *)(param_1[0x48] + 4 + iVar7 * 0xc) != iVar7 ||
      (*(int *)(param_1[0x48] + iVar7 * 0xc + 8) == iVar7)))) {
    uVar8 = FUN_100e1e60(param_1 + 0x66);
  }
  iVar7 = param_1[0x5d];
  switch(param_2) {
  case 0x4a:
    uVar4 = 0;
    break;
  case 0x4b:
    uVar4 = iVar2 - 1;
    break;
  case 0x4c:
    if ((int)uVar8 <= (int)uVar4) {
      uVar4 = uVar8 + (1 - iVar5);
    }
    break;
  case 0x4d:
    uVar4 = iVar5 + -1 + uVar4;
    if ((int)uVar4 <= (int)uVar8) {
      uVar4 = iVar5 + -1 + uVar8;
    }
    break;
  default:
    goto switchD_103019ab_caseD_4e;
  case 0x58:
    uVar4 = uVar8 - 1;
    break;
  case 0x59:
    if ((*(byte *)(param_1 + 0x5e) & 8) == 0) goto switchD_103019ab_caseD_4e;
    iVar6 = (**(code **)(*param_1 + 0x3ac))();
    if ((iVar6 == 1) && (-1 < iVar7)) {
      iVar7 = iVar7 + -1;
      uVar4 = uVar8;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      break;
    }
  case 0x5b:
    if ((((*(byte *)(param_1 + 0x5e) & 8) == 0) ||
        (iVar6 = (**(code **)(*param_1 + 0x3ac))(), iVar6 != 1)) || (iVar7 < 0)) {
switchD_103019ab_caseD_4e:
      FUN_102d0ac0(param_2);
      return;
    }
    iVar7 = iVar7 + 1;
    uVar4 = uVar8;
    if (iVar1 <= iVar7) {
      iVar7 = iVar1 + -1;
    }
    break;
  case 0x5a:
    uVar4 = uVar8 + 1;
  }
  uVar8 = iVar2 - 1;
  if ((int)uVar4 <= (int)uVar8) {
    uVar8 = ((int)uVar4 < 0) - 1 & uVar4;
  }
  iVar1 = *(int *)(param_1[0x51] + uVar8 * 4);
  if (((iVar1 != param_1[0x66]) || (iVar7 != param_1[0x5d])) || (1 < param_1[100])) {
    (**(code **)(*param_1 + 0x3cc))(iVar1,iVar7);
  }
  if (iVar5 < iVar2) {
    iVar2 = (**(code **)(*(int *)param_1[0x5c] + 0x304))();
    if ((int)uVar8 < iVar2) {
      (**(code **)(*(int *)param_1[0x5c] + 0x300))(uVar8);
    }
    else if (iVar2 + iVar5 <= (int)uVar8) {
      (**(code **)(*(int *)param_1[0x5c] + 0x300))((uVar8 - iVar5) + 1);
    }
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_10301b70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_103003d0(iVar2), iVar1 != iVar2)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x18) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x18 + *(int *)(param_1 + 4)) = iVar2;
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



void __fastcall FUN_10301c00(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1058702c;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1058701c = -1;
      DAT_10587020 = 0xffffffff;
      DAT_10587024 = 0xffffffff;
      DAT_10587028 = 1;
      DAT_1058702c = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_1058701c;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1058701c = -1;
      DAT_10587020 = 0xffffffff;
      DAT_10587024 = 0xffffffff;
      DAT_10587028 = 1;
      DAT_1058702c = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_1058701c;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_10301ca0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_10300420(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_10300380(param_2);
    uVar5 = DAT_1058702c;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1058701c = -1;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
        DAT_1058702c = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_1058701c;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1058701c = -1;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
        DAT_1058702c = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_1058701c;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1058701c = -1;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
        DAT_1058702c = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_10300420(param_2);
    uVar5 = DAT_1058702c;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1058701c = -1;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
        DAT_1058702c = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1058701c;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1058701c = -1;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
        DAT_1058702c = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_1058701c;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __fastcall FUN_10301e30(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1058702c;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1058701c = 0xffffffff;
      DAT_10587020 = -1;
      DAT_10587024 = 0xffffffff;
      DAT_10587028 = 1;
      DAT_1058702c = uVar3;
    }
    if (iVar1 == -1) {
      puVar2 = &DAT_1058701c;
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (puVar2[1] == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1058701c = 0xffffffff;
      DAT_10587020 = -1;
      DAT_10587024 = 0xffffffff;
      DAT_10587028 = 1;
      DAT_1058702c = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_10587020;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18 + 4);
    }
  }
  return;
}



int __thiscall FUN_10301ed0(int *param_1,int param_2,undefined1 *param_3)

{
  size_t _Size;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10022390((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  _Size = (param_1[3] - param_2) - 1;
  param_1[4] = *param_1;
  if (0 < (int)_Size) {
    _Src = (void *)(*param_1 + param_2);
    _memmove((void *)((int)_Src + 1),_Src,_Size);
  }
  if ((undefined1 *)(*param_1 + param_2) != (undefined1 *)0x0) {
    *(undefined1 *)(*param_1 + param_2) = *param_3;
  }
  return param_2;
}



void __fastcall FUN_10301f30(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[7] != -1) {
    iVar3 = param_1[3];
    while (iVar3 != -1) {
      iVar1 = *param_1 + iVar3 * 0xc;
      iVar2 = *(int *)(iVar1 + 8);
      *(int *)(iVar1 + 4) = iVar3;
      if (iVar2 == -1) {
        iVar3 = param_1[5];
      }
      else {
        iVar3 = iVar2;
      }
      *(int *)(iVar1 + 8) = iVar3;
      iVar3 = iVar2;
    }
    if (param_1[3] != -1) {
      param_1[5] = param_1[3];
    }
    param_1[3] = -1;
    param_1[4] = -1;
    param_1[6] = 0;
  }
  return;
}



void __thiscall FUN_10301f90(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1058702c & 1) == 0) {
        DAT_1058702c = DAT_1058702c | 1;
        DAT_1058701c = 0xffffffff;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1058701c;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if (puVar3[3] != 1) break;
      if ((DAT_1058702c & 1) == 0) {
        DAT_1058702c = DAT_1058702c | 1;
        DAT_1058701c = 0xffffffff;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1058701c;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar4 = puVar3[2];
      if ((DAT_1058702c & 1) == 0) {
        DAT_1058702c = DAT_1058702c | 1;
        DAT_1058701c = 0xffffffff;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
      }
      if (iVar4 == -1) {
        piVar2 = &DAT_1058701c;
      }
      else {
        piVar2 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
      }
      if (param_2 == *piVar2) {
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar4 == -1) {
          puVar3 = &DAT_1058701c;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
        }
        iVar5 = puVar3[1];
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1058701c;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar4 * 0x18) = 0;
          FUN_103006e0(iVar4);
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1058701c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          iVar4 = puVar3[2];
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (iVar4 == -1) {
            puVar3 = &DAT_1058701c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
          }
          iVar5 = puVar3[1];
        }
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar5 == -1) {
          piVar2 = &DAT_1058701c;
        }
        else {
          piVar2 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (*piVar2 == -1) {
          puVar3 = &DAT_1058701c;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + *piVar2 * 0x18);
        }
        if (puVar3[3] != 1) {
LAB_1030227c:
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (iVar5 == -1) {
            puVar3 = &DAT_1058701c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
          }
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (puVar3[1] == -1) {
            puVar3 = &DAT_1058701c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[1] * 0x18);
          }
          if (puVar3[3] == 1) {
            if ((DAT_1058702c & 1) == 0) {
              DAT_1058702c = DAT_1058702c | 1;
              DAT_1058701c = 0xffffffff;
              DAT_10587020 = 0xffffffff;
              DAT_10587024 = 0xffffffff;
              DAT_10587028 = 1;
            }
            if (iVar5 == -1) {
              piVar2 = &DAT_1058701c;
            }
            else {
              piVar2 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
            }
            *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *piVar2 * 0x18) = 1;
            *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
            FUN_10300810(iVar5);
            if ((DAT_1058702c & 1) == 0) {
              DAT_1058702c = DAT_1058702c | 1;
              DAT_1058701c = 0xffffffff;
              DAT_10587020 = 0xffffffff;
              DAT_10587024 = 0xffffffff;
              DAT_10587028 = 1;
            }
            if (param_2 == -1) {
              puVar3 = &DAT_1058701c;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
            }
            iVar4 = puVar3[2];
            if ((DAT_1058702c & 1) == 0) {
              DAT_1058702c = DAT_1058702c | 1;
              DAT_1058701c = 0xffffffff;
              DAT_10587020 = 0xffffffff;
              DAT_10587024 = 0xffffffff;
              DAT_10587028 = 1;
            }
            if (iVar4 == -1) {
              puVar3 = &DAT_1058701c;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
            }
            iVar5 = puVar3[1];
          }
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (iVar4 == -1) {
            puVar3 = &DAT_1058701c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
          }
          *(undefined4 *)(iVar5 * 0x18 + 0xc + *(int *)(param_1 + 4)) = puVar3[3];
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar4 * 0x18) = 1;
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (iVar5 == -1) {
            puVar3 = &DAT_1058701c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + puVar3[1] * 0x18) = 1;
          FUN_103006e0(iVar4);
          goto LAB_103028d6;
        }
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1058701c;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        cVar1 = FUN_102fe6e0(puVar3[1]);
        if (cVar1 == '\0') goto LAB_1030227c;
LAB_1030269a:
        if (iVar5 != -1) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
        }
        param_2 = iVar4;
      }
      else {
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar4 == -1) {
          piVar2 = &DAT_1058701c;
        }
        else {
          piVar2 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
        }
        iVar5 = *piVar2;
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1058701c;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar4 * 0x18) = 0;
          FUN_10300810(iVar4);
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1058701c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          iVar4 = puVar3[2];
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (iVar4 == -1) {
            piVar2 = &DAT_1058701c;
          }
          else {
            piVar2 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
          }
          iVar5 = *piVar2;
        }
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1058701c;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (puVar3[1] == -1) {
          puVar3 = &DAT_1058701c;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[1] * 0x18);
        }
        if (puVar3[3] == 1) {
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (iVar5 == -1) {
            puVar3 = &DAT_1058701c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
          }
          cVar1 = FUN_102fe6e0(*puVar3);
          if (cVar1 != '\0') goto LAB_1030269a;
        }
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar5 == -1) {
          piVar2 = &DAT_1058701c;
        }
        else {
          piVar2 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (*piVar2 == -1) {
          puVar3 = &DAT_1058701c;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + *piVar2 * 0x18);
        }
        if (puVar3[3] == 1) {
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (iVar5 == -1) {
            puVar3 = &DAT_1058701c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + puVar3[1] * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_103006e0(iVar5);
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1058701c;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          iVar4 = puVar3[2];
          if ((DAT_1058702c & 1) == 0) {
            DAT_1058702c = DAT_1058702c | 1;
            DAT_1058701c = 0xffffffff;
            DAT_10587020 = 0xffffffff;
            DAT_10587024 = 0xffffffff;
            DAT_10587028 = 1;
          }
          if (iVar4 == -1) {
            piVar2 = &DAT_1058701c;
          }
          else {
            piVar2 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
          }
          iVar5 = *piVar2;
        }
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar4 == -1) {
          puVar3 = &DAT_1058701c;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
        }
        *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = puVar3[3];
        *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar4 * 0x18) = 1;
        if ((DAT_1058702c & 1) == 0) {
          DAT_1058702c = DAT_1058702c | 1;
          DAT_1058701c = 0xffffffff;
          DAT_10587020 = 0xffffffff;
          DAT_10587024 = 0xffffffff;
          DAT_10587028 = 1;
        }
        if (iVar5 == -1) {
          piVar2 = &DAT_1058701c;
        }
        else {
          piVar2 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *piVar2 * 0x18) = 1;
        FUN_10300810(iVar4);
LAB_103028d6:
        param_2 = *(int *)(param_1 + 0x10);
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + param_2 * 0x18) = 1;
  return;
}



void __thiscall FUN_10302910(int *param_1,byte param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)param_2;
  if (((int)uVar5 < param_1[1]) && (param_2 <= *(byte *)(param_1 + 4))) {
    iVar4 = *param_1;
    iVar1 = iVar4 + uVar5 * 0x48;
    if (*(byte *)(iVar4 + 0x44 + uVar5 * 0x48) != param_2) {
      bVar2 = *(byte *)(iVar1 + 0x45);
      bVar3 = *(byte *)(iVar1 + 0x44);
      if (bVar3 == 0xff) {
        *(byte *)(param_1 + 3) = bVar2;
      }
      else {
        *(byte *)(iVar4 + 0x45 + (uint)bVar3 * 0x48) = bVar2;
      }
      if (bVar2 != 0xff) {
        *(byte *)(*param_1 + 0x44 + (uint)bVar2 * 0x48) = bVar3;
        *(char *)((int)param_1 + 0xf) = *(char *)((int)param_1 + 0xf) + -1;
        *(byte *)(iVar1 + 0x45) = param_2;
        *(byte *)(iVar1 + 0x44) = param_2;
        return;
      }
      *(char *)((int)param_1 + 0xf) = *(char *)((int)param_1 + 0xf) + -1;
      *(byte *)((int)param_1 + 0xd) = bVar3;
      *(byte *)(iVar1 + 0x45) = param_2;
      *(byte *)(iVar1 + 0x44) = param_2;
    }
  }
  return;
}



void __fastcall FUN_10302990(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iStack_c;
  int iStack_8;
  
  *(byte *)(param_1 + 0x5e) = *(byte *)(param_1 + 0x5e) & 0xfe;
  if (param_1[0x54] < 2) {
    return;
  }
  iVar4 = (**(code **)(*param_1 + 0x40c))();
  (**(code **)(*param_1 + 0x408))();
  iVar5 = FUN_10323720();
  iStack_8 = -1;
  if ((param_1[0x66] != -1) && (0 < param_1[100])) {
    iVar6 = FUN_100e1e60(param_1 + 0x66);
    if ((iVar4 <= iVar6) && (iVar6 <= iVar5 + iVar4)) {
      iStack_8 = iVar6 - iVar4;
    }
  }
  DAT_104dba91 = *(byte *)(param_1 + 0x5e) >> 2 & 1;
  iVar4 = param_1[0x56];
  DAT_104dba90 = *(byte *)(param_1 + 0x5e) >> 1 & 1;
  DAT_10586ff4 = &LAB_102fde20;
  DAT_10586ff8 = &LAB_102fde20;
  DAT_10586fe8 = param_1;
  if ((-1 < iVar4) && (iVar4 < param_1[0x44])) {
    iVar4 = param_1[0x36] + 0x1c + (uint)*(byte *)(param_1[0x41] + iVar4) * 0x48;
    iVar6 = FUN_10301c00();
    iVar7 = FUN_10301e30();
    iVar5 = 0;
    iStack_c = 1;
    while( true ) {
      iVar1 = iVar6 * 0x18 + *(int *)(iVar4 + 4);
      iVar2 = *(int *)(iVar1 + 0x10);
      if (*(char *)(iVar2 + 0x30) != '\0') {
        if ((iVar5 == 0) || (iVar5 != *(int *)(iVar1 + 0x14))) {
          iStack_c = iStack_c + 1;
        }
        *(int *)(iVar2 + 0x34) = iStack_c;
        iVar5 = *(int *)(iVar6 * 0x18 + 0x14 + *(int *)(iVar4 + 4));
      }
      if (iVar6 == iVar7) break;
      iVar6 = FUN_10301ca0(iVar6);
    }
  }
  iVar4 = param_1[0x57];
  if ((-1 < iVar4) && (iVar4 < param_1[0x44])) {
    iVar4 = param_1[0x36] + 0x1c + (uint)*(byte *)(param_1[0x41] + iVar4) * 0x48;
    iVar6 = FUN_10301c00();
    iVar7 = FUN_10301e30();
    iStack_c = 1;
    iVar5 = 0;
    while( true ) {
      iVar1 = *(int *)(iVar4 + 4);
      iVar3 = iVar6 * 0x18;
      iVar2 = *(int *)(iVar1 + 0x10 + iVar3);
      if (*(char *)(iVar2 + 0x30) != '\0') {
        if ((iVar5 == 0) || (iVar5 != *(int *)(iVar1 + iVar3 + 0x14))) {
          iStack_c = iStack_c + 1;
        }
        *(int *)(iVar2 + 0x38) = iStack_c;
        iVar5 = *(int *)(*(int *)(iVar4 + 4) + 0x14 + iVar3);
      }
      if (iVar6 == iVar7) break;
      iVar6 = FUN_10301ca0(iVar6);
    }
  }
  _qsort((void *)param_1[0x51],param_1[0x54],4,(_PtFuncCompare *)&LAB_102fdcc0);
  if (iStack_8 != -1) {
    iVar4 = 0;
    if (0 < param_1[0x54]) {
      piVar8 = (int *)param_1[0x51];
      do {
        if (*piVar8 == param_1[0x66]) goto LAB_10302bb1;
        iVar4 = iVar4 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar4 < param_1[0x54]);
    }
    iVar4 = -1;
LAB_10302bb1:
    if (iStack_8 < iVar4) {
      iVar4 = iVar4 - iStack_8;
    }
    else {
      iVar4 = 0;
    }
    (**(code **)(*(int *)param_1[0x5c] + 0x300))(iVar4);
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
                    // WARNING: Could not recover jumptable at 0x10302be9. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_10302bf0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  
  iVar2 = param_2;
  if (param_2 == -1) {
    return;
  }
  iVar4 = FUN_103003d0(param_2);
  if ((iVar4 == -1) || (iVar4 = FUN_10300420(param_2), iVar4 == -1)) {
    iVar4 = param_2;
  }
  else {
    iVar4 = FUN_10300420(param_2);
    uVar9 = DAT_1058702c;
    while( true ) {
      if ((uVar9 & 1) == 0) {
        uVar9 = uVar9 | 1;
        DAT_1058701c = -1;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
        DAT_1058702c = uVar9;
      }
      if (iVar4 == -1) {
        piVar5 = &DAT_1058701c;
      }
      else {
        piVar5 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
      }
      if (*piVar5 == -1) break;
      if ((uVar9 & 1) == 0) {
        uVar9 = uVar9 | 1;
        DAT_1058701c = -1;
        DAT_10587020 = 0xffffffff;
        DAT_10587024 = 0xffffffff;
        DAT_10587028 = 1;
        DAT_1058702c = uVar9;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_1058701c;
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
      }
    }
  }
  iVar6 = FUN_103003d0(iVar4);
  if (iVar6 == -1) {
    param_2 = FUN_10300420(iVar4);
  }
  else {
    param_2 = FUN_103003d0(iVar4);
  }
  if (param_2 != -1) {
    uVar7 = FUN_10300380(iVar4);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = uVar7;
  }
  if (iVar4 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = param_2;
  }
  else {
    cVar3 = FUN_10300560(iVar4);
    if (cVar3 == '\0') {
      iVar6 = FUN_10300380(iVar4);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar6 * 0x18) = param_2;
    }
    else {
      iVar6 = FUN_10300380(iVar4);
      *(int *)(*(int *)(param_1 + 4) + iVar6 * 0x18) = param_2;
    }
  }
  iVar6 = FUN_102fe690(iVar4);
  if (iVar4 != iVar2) {
    uVar7 = FUN_10300380(iVar2);
    iVar1 = iVar4 * 0x18;
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1) = uVar7;
    uVar7 = FUN_10300420(iVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar1) = uVar7;
    uVar7 = FUN_103003d0(iVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar1) = uVar7;
    if (iVar2 == *(int *)(param_1 + 0x10)) {
      *(int *)(param_1 + 0x10) = iVar4;
    }
    else {
      cVar3 = FUN_10300560(iVar2);
      if (cVar3 == '\0') {
        iVar8 = FUN_10300380(iVar2);
        *(int *)(*(int *)(param_1 + 4) + 4 + iVar8 * 0x18) = iVar4;
      }
      else {
        iVar8 = FUN_10300380(iVar2);
        *(int *)(*(int *)(param_1 + 4) + iVar8 * 0x18) = iVar4;
      }
    }
    iVar8 = FUN_103003d0(iVar4);
    if (iVar8 != -1) {
      iVar8 = FUN_103003d0(iVar4);
      *(int *)(*(int *)(param_1 + 4) + 8 + iVar8 * 0x18) = iVar4;
    }
    iVar8 = FUN_10300420(iVar4);
    if (iVar8 != -1) {
      iVar8 = FUN_10300420(iVar4);
      *(int *)(*(int *)(param_1 + 4) + 8 + iVar8 * 0x18) = iVar4;
    }
    uVar7 = FUN_102fe690(iVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1) = uVar7;
  }
  if ((param_2 != -1) && (iVar6 == 1)) {
    FUN_10301f90(param_2);
  }
  return;
}



void __fastcall FUN_10302e30(int param_1)

{
  FUN_10301b70();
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



void __thiscall FUN_10302e90(int *param_1,byte param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined1 uVar4;
  
  FUN_10302910(param_3);
  iVar2 = *param_1;
  iVar1 = iVar2 + (param_3 & 0xff) * 0x48;
  *(byte *)(iVar1 + 0x45) = param_2;
  uVar4 = (undefined1)param_3;
  if (param_2 == 0xff) {
    bVar3 = *(byte *)((int)param_1 + 0xd);
    *(undefined1 *)((int)param_1 + 0xd) = uVar4;
  }
  else {
    bVar3 = *(byte *)(iVar2 + 0x44 + (uint)param_2 * 0x48);
    *(undefined1 *)(iVar2 + (uint)param_2 * 0x48 + 0x44) = uVar4;
  }
  *(byte *)(iVar1 + 0x44) = bVar3;
  if (bVar3 == 0xff) {
    *(char *)((int)param_1 + 0xf) = *(char *)((int)param_1 + 0xf) + '\x01';
    *(undefined1 *)(param_1 + 3) = uVar4;
    return;
  }
  *(undefined1 *)(iVar2 + 0x45 + (uint)bVar3 * 0x48) = uVar4;
  *(char *)((int)param_1 + 0xf) = *(char *)((int)param_1 + 0xf) + '\x01';
  return;
}



void FUN_10302f00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("ListPanel");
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



undefined4 __fastcall FUN_10302f80(undefined4 param_1)

{
  if (DAT_10587030 == '\0') {
    DAT_10587030 = '\x01';
    FUN_10302f00("ResizeColumnToContents",&LAB_102fe530,0,0,0,1,2,"column",0,0);
  }
  return param_1;
}



void FUN_10302fd0(void)

{
  if (DAT_10587032 == '\0') {
    DAT_10587032 = '\x01';
    FUN_10302f00("ColumnResized",&LAB_102fe520,0,0,0,2,2,"column",2,"delta");
  }
  return;
}



undefined4 __fastcall FUN_10303020(undefined4 param_1)

{
  if (DAT_10587033 == '\0') {
    DAT_10587033 = '\x01';
    FUN_10302f00("SetSortColumn",&LAB_102fe540,0,0,0,1,2,"column",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10303070(undefined4 param_1)

{
  if (DAT_10587035 == '\0') {
    DAT_10587035 = '\x01';
    FUN_10302f00("ToggleColumnVisible",&LAB_102e9b60,0,0,0,1,2,&DAT_1046dcf0,0,0);
  }
  return param_1;
}



void __thiscall FUN_103030c0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((((-1 < param_2) && (param_2 < param_1[0x49])) && (param_2 <= param_1[0x4f])) &&
     ((*(int *)(param_1[0x48] + 4 + param_2 * 0xc) != param_2 ||
      (*(int *)(param_1[0x48] + param_2 * 0xc + 8) == param_2)))) {
    param_1[0x66] = param_2;
    FUN_100608e0(param_1[100],&param_2);
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("ItemSelected");
    }
    (**(code **)(*param_1 + 0xb4))(uVar2);
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void __thiscall FUN_10303150(int *param_1,int param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((-1 < param_2) && (param_2 < param_1[0x49])) && (param_2 <= param_1[0x4f])) {
    iVar3 = param_1[0x48] + param_2 * 0xc;
    if ((*(int *)(iVar3 + 4) != param_2) || (*(int *)(iVar3 + 8) == param_2)) {
      iVar3 = *(int *)(param_2 * 0xc + param_1[0x48]);
      if (*(char *)(iVar3 + 0x30) != param_3) {
        *(byte *)(param_1 + 0x5e) = *(byte *)(param_1 + 0x5e) | 1;
        *(char *)(iVar3 + 0x30) = param_3;
        if (param_3 != '\0') {
          FUN_100608e0(param_1[0x54],&param_2);
          return;
        }
        cVar1 = FUN_10300350(&param_2);
        if (cVar1 != '\0') {
          FUN_101dafa0(&param_2);
          iVar3 = FUN_102c7000(0x20);
          if (iVar3 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = FUN_102c7020("ItemDeselected");
          }
          (**(code **)(*param_1 + 0xb4))(uVar2);
        }
        FUN_101dafa0(&param_2);
        (**(code **)(*param_1 + 0xf4))(0,0);
      }
    }
  }
  return;
}



void __thiscall FUN_10303250(int param_1,int param_2)

{
  int iVar1;
  void *_Src;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar2 = *(byte *)(param_2 + *(int *)(param_1 + 0x104));
  local_18 = 0;
  if (0 < *(int *)(param_1 + 0xfc)) {
    do {
      if (*(byte *)(*(int *)(param_1 + 0xf0) + local_18) == bVar2) goto LAB_1030328f;
      local_18 = local_18 + 1;
    } while (local_18 < *(int *)(param_1 + 0xfc));
  }
  local_18 = -1;
LAB_1030328f:
  iVar1 = *(int *)(param_1 + 0xd8) + (uint)bVar2 * 0x48;
  FUN_10301b70();
  DAT_10586ff0 = *(undefined1 *)(iVar1 + 0x18);
  DAT_10586ff4 = *(undefined1 **)(iVar1 + 0x14);
  if (DAT_10586ff4 == (undefined1 *)0x0) {
    DAT_10586ff4 = &LAB_102fdd50;
  }
  local_c = *(int *)(param_1 + 300);
  DAT_104dba90 = 1;
  DAT_10586ff8 = 0;
  DAT_10586fe8 = param_1;
  for (; local_c != -1; local_c = *(int *)(local_c + 8 + *(int *)(param_1 + 0x120))) {
    local_c = local_c * 0xc;
    local_8 = *(undefined4 *)(local_c + *(int *)(param_1 + 0x120));
    local_4 = 0;
    iVar4 = *(int *)(local_c + *(int *)(param_1 + 0x120));
    iVar6 = *(int *)(param_1 + 0xfc) + -1;
    local_10 = iVar4;
    if ((*(int *)(iVar4 + 0x28) == iVar6) && (local_18 == iVar6)) {
      iVar6 = *(int *)(iVar4 + 0x28);
      if (*(int *)(iVar4 + 0x20) < iVar6 + 1) {
        FUN_10227a50((iVar6 - *(int *)(iVar4 + 0x20)) + 1);
      }
      *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + 1;
      iVar3 = (*(int *)(iVar4 + 0x28) - iVar6) + -1;
      *(int *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x1c);
      if (0 < iVar3) {
        _Src = (void *)(*(int *)(iVar4 + 0x1c) + iVar6 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar3 * 4);
      }
    }
    FUN_10300470(&local_8,&local_14,&param_2);
    iVar4 = FUN_101597c0();
    puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x20) + iVar4 * 0x18);
    puVar5[2] = local_14;
    puVar5[1] = 0xffffffff;
    *puVar5 = 0xffffffff;
    puVar5[3] = 0;
    if (local_14 == -1) {
      *(int *)(iVar1 + 0x2c) = iVar4;
    }
    else if ((char)param_2 == '\0') {
      *(int *)(*(int *)(iVar1 + 0x20) + 4 + local_14 * 0x18) = iVar4;
    }
    else {
      *(int *)(*(int *)(iVar1 + 0x20) + local_14 * 0x18) = iVar4;
    }
    FUN_10300910(iVar4);
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
    puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x20) + 0x10 + iVar4 * 0x18);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = local_8;
      puVar5[1] = local_4;
    }
    *(int *)(*(int *)(local_10 + 0x1c) + local_18 * 4) = iVar4;
  }
  return;
}



void __thiscall FUN_10303450(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_10;
  int iStack_c;
  int local_8;
  int local_4;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x120) + param_2 * 0xc);
  param_2 = *(int *)(param_1 + 0xfc);
  if (*(int *)(iVar5 + 0x28) <= *(int *)(param_1 + 0xfc)) {
    param_2 = *(int *)(iVar5 + 0x28);
  }
  iVar9 = 0;
  if (0 < param_2) {
    do {
      iVar2 = *(int *)(param_1 + 0xd8) + 0x1c +
              (uint)*(byte *)(*(int *)(param_1 + 0xf0) + iVar9) * 0x48;
      iVar6 = *(int *)(*(int *)(iVar5 + 0x1c) + iVar9 * 4);
      if (iVar6 != -1) {
        FUN_10302bf0(iVar6);
        *(int *)(iVar6 * 0x18 + *(int *)(iVar2 + 4)) = iVar6;
        *(undefined4 *)(iVar6 * 0x18 + 4 + *(int *)(iVar2 + 4)) = *(undefined4 *)(iVar2 + 0x18);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
        *(int *)(iVar2 + 0x18) = iVar6;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_2);
  }
  *(undefined4 *)(iVar5 + 0x28) = 0;
  iVar9 = *(int *)(param_1 + 0xfc);
  iVar2 = *(int *)(iVar5 + 0x28);
  if (iVar9 != 0) {
    param_2 = iVar9 + iVar2;
    if (*(int *)(iVar5 + 0x20) < param_2) {
      FUN_10227a50((iVar2 - *(int *)(iVar5 + 0x20)) + iVar9);
    }
    *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + iVar9;
    iVar6 = *(int *)(iVar5 + 0x1c);
    iVar7 = (*(int *)(iVar5 + 0x28) - iVar2) - iVar9;
    *(int *)(iVar5 + 0x2c) = iVar6;
    if ((0 < iVar7) && (0 < iVar9)) {
      _memmove((void *)(iVar6 + param_2 * 4),(void *)(iVar6 + iVar2 * 4),iVar7 * 4);
    }
  }
  local_10 = 0;
  DAT_10586fe8 = param_1;
  if (0 < *(int *)(param_1 + 0xfc)) {
    do {
      bVar4 = *(byte *)(local_10 + *(int *)(param_1 + 0xf0));
      if (bVar4 != 0xff) {
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0xd8) + (uint)bVar4 * 0x48);
        local_4 = 0;
        DAT_10586fe8 = param_1;
        local_8 = iVar5;
        DAT_10586fec = (**(code **)(*(int *)*puVar1 + 0x48))();
        DAT_10586ff0 = *(undefined1 *)(puVar1 + 6);
        DAT_10586ff4 = (undefined1 *)puVar1[5];
        if (DAT_10586ff4 == (undefined1 *)0x0) {
          DAT_10586ff4 = &LAB_102fdd50;
        }
        DAT_104dba90 = 1;
        DAT_10586ff8 = 0;
        FUN_10300470(&local_8,&iStack_c,&param_2);
        iVar9 = FUN_101597c0();
        puVar8 = (undefined4 *)(puVar1[8] + iVar9 * 0x18);
        puVar8[2] = iStack_c;
        puVar8[1] = 0xffffffff;
        *puVar8 = 0xffffffff;
        puVar8[3] = 0;
        if (iStack_c == -1) {
          puVar1[0xb] = iVar9;
        }
        else if ((char)param_2 == '\0') {
          *(int *)(puVar1[8] + 4 + iStack_c * 0x18) = iVar9;
        }
        else {
          *(int *)(puVar1[8] + iStack_c * 0x18) = iVar9;
        }
        FUN_10300910(iVar9);
        puVar1[0xc] = puVar1[0xc] + 1;
        piVar3 = (int *)(puVar1[8] + 0x10 + iVar9 * 0x18);
        if (piVar3 != (int *)0x0) {
          *piVar3 = local_8;
          piVar3[1] = local_4;
        }
        *(int *)(*(int *)(iVar5 + 0x1c) + local_10 * 4) = iVar9;
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_1 + 0xfc));
  }
  return;
}



void __thiscall FUN_103036a0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uStack00000000;
  
  piVar1 = *(int **)(param_2 * 0xc + param_1[0x48]);
  if (piVar1 != (int *)0x0) {
    iVar5 = 0;
    if (0 < param_1[0x3f]) {
      do {
        if (*(byte *)(param_1[0x3c] + iVar5) != 0xff) {
          iVar2 = *(int *)(piVar1[7] + iVar5 * 4);
          iVar3 = param_1[0x36] + 0x1c + (uint)*(byte *)(param_1[0x3c] + iVar5) * 0x48;
          if (iVar2 != -1) {
            FUN_10302bf0(iVar2);
            *(int *)(iVar2 * 0x18 + *(int *)(iVar3 + 4)) = iVar2;
            *(undefined4 *)(*(int *)(iVar3 + 4) + 4 + iVar2 * 0x18) = *(undefined4 *)(iVar3 + 0x18);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
            *(int *)(iVar3 + 0x18) = iVar2;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_1[0x3f]);
    }
    iVar5 = param_2;
    FUN_101dafa0(&param_2);
    iVar3 = FUN_102c7000(0x20);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102c7020("ItemDeselected");
    }
    (**(code **)(*param_1 + 0xb4))(uVar4);
    FUN_101dafa0(&uStack00000000);
    FUN_10305730(iVar5);
    *(int *)(param_1[0x48] + 8 + (int)piVar1) = param_1[0x4d];
    param_1[0x4d] = _uStack00000000;
    if (*piVar1 != 0) {
      FUN_102c8290();
    }
    if (piVar1[2] != 0) {
      FUN_102c8290();
    }
    FUN_101499e0();
    FUN_100012f0(piVar1);
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



void __fastcall FUN_10303800(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_1[0x3f]) {
    do {
      FUN_10301b70();
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[0x3f]);
  }
  for (iVar3 = param_1[0x4b]; iVar3 != -1; iVar3 = *(int *)(param_1[0x48] + 8 + iVar3 * 0xc)) {
    piVar1 = *(int **)(iVar3 * 0xc + param_1[0x48]);
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_102c8290();
      }
      if (piVar1[2] != 0) {
        FUN_102c8290();
      }
      piVar1[10] = 0;
      if (-1 < piVar1[9]) {
        if (piVar1[7] != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar1[7]);
          piVar1[7] = 0;
        }
        piVar1[8] = 0;
      }
      iVar2 = piVar1[7];
      piVar1[0xb] = iVar2;
      if (-1 < piVar1[9]) {
        if (iVar2 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
          piVar1[7] = 0;
        }
        piVar1[8] = 0;
      }
      FUN_100012f0(piVar1);
    }
  }
  FUN_10301f30();
  param_1[0x54] = 0;
  (**(code **)(*param_1 + 0x3b4))();
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_10303930(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_2 + *(int *)(param_1 + 0x104)) * 0x48;
  if ((*(char *)(iVar1 + 0x18 + *(int *)(param_1 + 0xd8)) == '\0') && (param_3 != 0)) {
    (**(code **)(**(int **)(iVar1 + *(int *)(param_1 + 0xd8)) + 0x3c4))(0x6b,1);
  }
  *(int *)(iVar1 + 0x14 + *(int *)(param_1 + 0xd8)) = param_3;
  FUN_10303250(param_2);
  return;
}



undefined4 __thiscall FUN_10303990(int *param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = FUN_103005d0(0);
  FUN_10302e90(param_2,bVar2);
  iVar1 = *param_1 + (uint)bVar2 * 0x48;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar1 + 0x20);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),bVar2);
}



undefined4 __thiscall
FUN_103039f0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_4;
  
  local_4 = param_1;
  piVar1 = (int *)FUN_10001310(0x3c);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    *(undefined1 *)(piVar1 + 3) = 0;
    piVar1[6] = 0;
    piVar1[4] = -1;
    piVar1[5] = -1;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[9] = 0;
    piVar1[10] = 0;
    piVar1[0xb] = 0;
  }
  local_4 = piVar1;
  iVar2 = FUN_102c8050();
  *piVar1 = iVar2;
  piVar1[1] = param_3;
  piVar1[2] = 0;
  iVar2 = FUN_102c7ae0("image",0);
  *(bool *)(piVar1 + 3) = iVar2 != 0;
  iVar2 = FUN_102c7ae0("image",0);
  piVar1[4] = iVar2;
  iVar2 = FUN_102c7ae0("imageSelected",0);
  piVar1[5] = iVar2;
  iVar2 = FUN_102c7bf0("iconImage",0);
  piVar1[6] = iVar2;
  uVar3 = FUN_10315190(&local_4);
  param_2 = uVar3;
  param_2 = FUN_100608e0(param_1[0x54],&param_2);
  *(undefined1 *)(piVar1 + 0xc) = 1;
  FUN_10303450(uVar3);
  if (param_5 != '\0') {
    *(byte *)(param_1 + 0x5e) = *(byte *)(param_1 + 0x5e) | 1;
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  if ((char)param_2 != '\0') {
    (**(code **)(*(int *)param_1[0x5c] + 0x300))(local_4);
  }
  return uVar3;
}



void __thiscall FUN_10303b10(int *param_1,undefined4 param_2)

{
  FUN_10303450(param_2);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall
FUN_10303b40(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *puVar4;
  int unaff_retaddr;
  int *piVar5;
  byte local_5;
  int local_4;
  
  bVar1 = FUN_10303990(0xff);
  local_5 = bVar1;
  FUN_10301ed0(param_1[0x3f],&local_5);
  FUN_10301ed0(param_2,&local_5);
  local_4 = (uint)bVar1 * 0x48;
  puVar4 = (undefined4 *)(param_1[0x36] + local_4);
  piVar2 = (int *)FUN_10001310(0x16c);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_102fa5c0(param_1,param_3,param_4,0,0);
    *piVar2 = (int)ColumnButton::vftable;
    FUN_102d2f40(1);
  }
  FUN_102cff80();
  FUN_102d00d0(param_5,0x18);
  piVar5 = param_1;
  (**(code **)(*piVar2 + 0xac))();
  (**(code **)(*piVar2 + 0x314))(3);
  (**(code **)(*piVar2 + 0x318))(5,0);
  puVar4[1] = param_2;
  puVar4[2] = param_3;
  *puVar4 = piVar2;
  *(byte *)(puVar4 + 3) = (byte)(param_4 >> 1) & 1;
  *(byte *)(puVar4 + 6) = ~(byte)(param_4 >> 2) & 1;
  *(undefined1 *)((int)puVar4 + 0x19) = 0;
  *(byte *)((int)puVar4 + 0x1a) = (byte)(param_4 >> 4) & 1;
  puVar4[0x10] = 3;
  iVar3 = FUN_10001310(0xdc);
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_102fda50(unaff_EBX);
  }
  (**(code **)(*piVar2 + 0x9c))(param_1);
  (**(code **)(*piVar2 + 0xac))(param_1);
  (**(code **)(*piVar2 + 0xd4))();
  if ((local_4 == unaff_retaddr) || ((param_4 & 1) != 0)) {
    (**(code **)(*piVar2 + 0x300))(0);
  }
  puVar4[4] = piVar2;
  puVar4[5] = 0;
  if (*(int *)((int)piVar5 + param_1[0x36] + 0x1c) == 0) {
    *(undefined1 **)((int)piVar5 + param_1[0x36] + 0x1c) = &LAB_102fde60;
  }
  FUN_102fe8b0();
  FUN_10303250(unaff_ESI);
  (**(code **)(*(int *)param_1[0x5c] + 0xd4))();
  (**(code **)(*param_1 + 0x340))
            (unaff_ESI,CONCAT31((uint3)(param_4 >> 0xb),~(byte)(param_4 >> 3)) & 0xffffff01);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_10303d50(int *param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  
  if ((char)param_1[4] != -1) {
    bVar3 = *(byte *)(param_1 + 3);
    while (bVar3 != 0xff) {
      bVar2 = *(byte *)(*param_1 + 0x45 + (uint)bVar3 * 0x48);
      iVar1 = *param_1 + (uint)bVar3 * 0x48;
      FUN_10302e30();
      *(byte *)(iVar1 + 0x44) = bVar3;
      if (bVar2 == 0xff) {
        bVar3 = *(byte *)((int)param_1 + 0xe);
      }
      else {
        bVar3 = bVar2;
      }
      *(byte *)(iVar1 + 0x45) = bVar3;
      bVar3 = bVar2;
    }
    if ((char)param_1[3] != -1) {
      *(char *)((int)param_1 + 0xe) = (char)param_1[3];
    }
    *(undefined1 *)(param_1 + 3) = 0xff;
    *(undefined1 *)((int)param_1 + 0xd) = 0xff;
    *(undefined1 *)((int)param_1 + 0xf) = 0;
  }
  return;
}



undefined4 * __thiscall FUN_10303dd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::ListPanel::vftable;
  if (DAT_10587018 == '\0') {
    DAT_10587018 = '\x01';
    iVar1 = FUN_102dc8c0("ListPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102fd9f0;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587019 == '\0') {
    DAT_10587019 = '\x01';
    iVar1 = FUN_102e28e0("ListPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102fd9f0;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1058701a == '\0') {
    DAT_1058701a = '\x01';
    iVar1 = FUN_102dc900("ListPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102fd9f0;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10302f80();
  if (DAT_10587031 == '\0') {
    DAT_10587031 = '\x01';
    FUN_10302f00("ScrollBarSliderMoved",&LAB_102fe510,0,0,0,0,0,0,0,0);
  }
  FUN_10302fd0();
  FUN_10303020();
  if (DAT_10587034 == '\0') {
    DAT_10587034 = '\x01';
    FUN_10302f00("OpenColumnChoiceMenu",&LAB_102ebcd0,0,0,0,0,0,0,0,0);
  }
  FUN_10303070();
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0xff;
  *(undefined1 *)(param_1 + 0x39) = 0xff;
  *(undefined1 *)((int)param_1 + 0xe5) = 0xff;
  *(undefined1 *)((int)param_1 + 0xe6) = 0xff;
  *(undefined1 *)((int)param_1 + 0xe7) = 0;
  param_1[0x3b] = param_1[0x36];
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4f] = 0xffffffff;
  param_1[0x50] = param_1[0x48];
  param_1[0x4b] = 0xffffffff;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4d] = 0xffffffff;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6f] = 0xffffffff;
  *(byte *)((int)param_1 + 0x179) = *(byte *)((int)param_1 + 0x179) & 0xfe;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x5f] = 0x14;
  param_1[0x60] = 0x14;
  param_1[0x5d] = 0xffffffff;
  *(byte *)(param_1 + 0x5e) = *(byte *)(param_1 + 0x5e) & 0xb7 | 0x20;
  iVar1 = FUN_10001310(0xe8);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10310210(param_1,"HorizScrollBar",0);
  }
  param_1[0x5b] = piVar3;
  (**(code **)(*piVar3 + 0xac))(param_1);
  (**(code **)(*(int *)param_1[0x5b] + 0x7c))(0);
  iVar1 = FUN_10001310(0xe8);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10310210(param_1,"VertScrollBar",1);
  }
  param_1[0x5c] = piVar3;
  (**(code **)(*piVar3 + 0x7c))(0);
  (**(code **)(*(int *)param_1[0x5c] + 0xac))(param_1);
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102e54c0(param_1,0,&DAT_10372001);
  }
  param_1[0x5a] = piVar3;
  (**(code **)(*piVar3 + 0x7c))(0);
  (**(code **)(*(int *)param_1[0x5a] + 0x108))(0);
  (**(code **)(*(int *)param_1[0x5a] + 0x314))(3);
  iVar1 = FUN_10001310(100);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1031a2c0(&DAT_10372001);
  }
  param_1[0x58] = uVar2;
  iVar1 = FUN_10001310(0xf0);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102e38e0(0,"ListImage");
  }
  param_1[0x59] = piVar3;
  (**(code **)(*piVar3 + 0xa4))(0);
  param_1[0x56] = 0xffffffff;
  param_1[0x57] = 0xffffffff;
  param_1[0x47] = 0;
  param_1[0x46] = 0xffffffff;
  param_1[0x66] = 0xffffffff;
  param_1[0x6d] = 0;
  *(byte *)(param_1 + 0x5e) = *(byte *)(param_1 + 0x5e) & 0x78 | 6;
  iVar1 = FUN_10001310(100);
  if (iVar1 == 0) {
    param_1[0x6e] = 0;
    return param_1;
  }
  uVar2 = FUN_1031a2c0(&DAT_10372001);
  param_1[0x6e] = uVar2;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10304220(void)

{
  if ((_DAT_1058703c & 1) == 0) {
    _DAT_1058703c = _DAT_1058703c | 1;
    DAT_10587038 = FUN_102dc8c0("ListPanel");
    return DAT_10587038;
  }
  return DAT_10587038;
}



void FUN_10304250(void)

{
  FUN_102e28e0("ListPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10304260(void)

{
  if ((_DAT_10587044 & 1) == 0) {
    _DAT_10587044 = _DAT_10587044 | 1;
    DAT_10587040 = FUN_102dc900("ListPanel");
    return DAT_10587040;
  }
  return DAT_10587040;
}



void __fastcall FUN_10304290(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  *param_1 = vgui::ListPanel::vftable;
  FUN_10303800();
  bVar2 = *(byte *)(param_1 + 0x39);
  if (bVar2 != 0xff) {
    iVar3 = param_1[0x36];
    do {
      iVar1 = (uint)bVar2 * 0x48;
      (**(code **)(**(int **)(iVar3 + iVar1) + 300))();
      (**(code **)(**(int **)(param_1[0x36] + 0x10 + iVar1) + 300))();
      iVar3 = param_1[0x36];
      bVar2 = *(byte *)(iVar3 + 0x45 + iVar1);
    } while (bVar2 != 0xff);
  }
  FUN_10303d50();
  if ((int *)param_1[0x58] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x58] + 0x18))(1);
  }
  if ((int *)param_1[0x59] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x59] + 0x78))(1);
  }
  if ((int *)param_1[0x5c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5c] + 0x78))(1);
  }
  if (((*(byte *)(param_1 + 0x5e) & 0x80) != 0) && (iVar3 = param_1[0x6d], iVar3 != 0)) {
    FUN_10316500();
    FUN_100012f0(iVar3);
  }
  if ((int *)param_1[0x6e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6e] + 0x18))(1);
  }
  param_1[100] = 0;
  if (-1 < (int)param_1[99]) {
    if (param_1[0x61] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x61]);
      param_1[0x61] = 0;
    }
    param_1[0x62] = 0;
  }
  iVar3 = param_1[0x61];
  param_1[0x65] = iVar3;
  if (-1 < (int)param_1[99]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x61] = 0;
    }
    param_1[0x62] = 0;
  }
  param_1[0x54] = 0;
  if (-1 < (int)param_1[0x53]) {
    if (param_1[0x51] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x51]);
      param_1[0x51] = 0;
    }
    param_1[0x52] = 0;
  }
  iVar3 = param_1[0x51];
  param_1[0x55] = iVar3;
  if (-1 < (int)param_1[0x53]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x51] = 0;
    }
    param_1[0x52] = 0;
  }
  FUN_10301f30();
  if (-1 < (int)param_1[0x4a]) {
    iVar3 = param_1[0x48];
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x48] = 0;
    }
    param_1[0x49] = 0;
  }
  param_1[0x44] = 0;
  if (-1 < (int)param_1[0x43]) {
    if (param_1[0x41] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x41]);
      param_1[0x41] = 0;
    }
    param_1[0x42] = 0;
  }
  iVar3 = param_1[0x41];
  param_1[0x45] = iVar3;
  if (-1 < (int)param_1[0x43]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x41] = 0;
    }
    param_1[0x42] = 0;
  }
  param_1[0x3f] = 0;
  if (-1 < (int)param_1[0x3e]) {
    if (param_1[0x3c] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x3c]);
      param_1[0x3c] = 0;
    }
    param_1[0x3d] = 0;
  }
  iVar3 = param_1[0x3c];
  param_1[0x40] = iVar3;
  if (-1 < (int)param_1[0x3e]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x3c] = 0;
    }
    param_1[0x3d] = 0;
  }
  FUN_10303d50();
  if (-1 < (int)param_1[0x38]) {
    iVar3 = param_1[0x36];
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x36] = 0;
    }
    param_1[0x37] = 0;
  }
  FUN_102da780();
  return;
}



void __thiscall FUN_10304570(int *param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  size_t _Size;
  uint uVar3;
  byte bVar4;
  int iVar5;
  
  if ((-1 < param_2) && (param_2 < param_1[0x44])) {
    bVar2 = *(byte *)(param_2 + param_1[0x41]);
    _Size = (param_1[0x44] - param_2) - 1;
    if (0 < (int)_Size) {
      _memmove((void *)(param_2 + param_1[0x41]),(void *)(param_2 + param_1[0x41] + 1),_Size);
    }
    param_1[0x44] = param_1[0x44] + -1;
    bVar4 = 0;
    if (0 < param_1[0x3f]) {
      uVar3 = 0;
      do {
        if (*(byte *)(param_1[0x3c] + uVar3) == bVar2) {
          *(undefined1 *)((uint)bVar4 + param_1[0x3c]) = 0xff;
          break;
        }
        bVar4 = bVar4 + 1;
        uVar3 = (uint)bVar4;
      } while ((int)uVar3 < param_1[0x3f]);
    }
    piVar1 = param_1 + 0x36;
    iVar5 = (uint)bVar2 * 0x48;
    FUN_10301b70();
    (**(code **)(**(int **)(iVar5 + *piVar1) + 300))();
    (**(code **)(**(int **)(*piVar1 + 0x10 + iVar5) + 300))();
    FUN_10302910(bVar2);
    iVar5 = *piVar1 + iVar5;
    FUN_10301b70();
    *(undefined4 *)(iVar5 + 0x34) = 0xffffffff;
    if (-1 < *(int *)(iVar5 + 0x28)) {
      if (*(int *)(iVar5 + 0x20) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar5 + 0x20));
        *(undefined4 *)(iVar5 + 0x20) = 0;
      }
      *(undefined4 *)(iVar5 + 0x24) = 0;
    }
    *(undefined4 *)(iVar5 + 0x38) = 0xffffffff;
    if (-1 < *(int *)(iVar5 + 0x28)) {
      if (*(int *)(iVar5 + 0x20) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar5 + 0x20));
        *(undefined4 *)(iVar5 + 0x20) = 0;
      }
      *(undefined4 *)(iVar5 + 0x24) = 0;
    }
    *(undefined1 *)(iVar5 + 0x45) = *(undefined1 *)((int)param_1 + 0xe6);
    *(byte *)((int)param_1 + 0xe6) = bVar2;
    FUN_102fe8b0();
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



undefined4 __thiscall FUN_10304710(undefined4 param_1,byte param_2)

{
  FUN_10304290();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10304750(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1[0x4f] + 0x140) == 0) {
    return;
  }
  if (((char)param_1[0x50] == '\0') || (iVar3 = FUN_102c7ae0("imageSelected",0), iVar3 == 0)) {
    iVar3 = FUN_102c7ae0("image",0);
  }
  cVar2 = FUN_101b0b30(iVar3);
  if (cVar2 == '\0') {
    iVar3 = *param_1;
    uVar5 = 0;
    uVar4 = FUN_103164f0(1);
    (**(code **)(iVar3 + 0x348))(0,uVar4,uVar5);
  }
  else {
    iVar1 = *param_1;
    uVar5 = 0;
    uVar4 = FUN_103164f0(iVar3);
    (**(code **)(iVar1 + 0x348))(0,uVar4,uVar5);
  }
  (**(code **)(*param_1 + 0x36c))();
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_10304860(int *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[0x43] = param_2;
    (**(code **)(*param_1 + 0x32c))();
  }
  return;
}



void __thiscall FUN_10304880(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x340))();
  (**(code **)(*param_1 + 0x344))(param_2);
  return;
}



void __fastcall FUN_103048b0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xd0) + 0x304))();
                    // WARNING: Could not recover jumptable at 0x103048da. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd0) + 0x300))();
  return;
}



void __thiscall FUN_103048e0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  char *pcStack_14;
  int *piStack_10;
  
  piVar1 = param_2;
  piStack_10 = param_2;
  pcStack_14 = (char *)0x103048ef;
  FUN_102db850();
  iVar5 = *param_1;
  piStack_10 = piVar1;
  pcStack_14 = "ListPanel.BgColor";
  puStack_18 = &param_2;
  uStack_1c = 0x10304906;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0x148))();
  uStack_1c = *puVar2;
  pcStack_20 = (char *)0x10304913;
  (**(code **)(iVar5 + 0xd8))();
  iVar5 = *param_1;
  pcStack_20 = "ButtonDepressedBorder";
  uVar3 = (**(code **)(*piVar1 + 8))();
  (**(code **)(iVar5 + 0xfc))(uVar3);
  piVar4 = (int *)(**(code **)(*param_1 + 0x148))(&pcStack_14,"ListPanel.TextColor",piVar1);
  iVar5 = *piVar4;
  param_1[0x46] = iVar5;
  piVar4 = (int *)(**(code **)(*param_1 + 0x144))
                            (&pcStack_20,"ListPanel.SelectedTextColor",iVar5,piVar1);
  param_1[0x47] = *piVar4;
  iVar5 = *piVar1;
  uVar3 = (**(code **)(*param_1 + 0x54))();
  iVar5 = (**(code **)(iVar5 + 0xc))("Default",uVar3);
  param_1[0x45] = iVar5;
  (**(code **)(*param_1 + 0x334))(iVar5);
  return;
}



void __thiscall FUN_103049a0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0x6b) || (param_2 == 0x6c)) {
    (**(code **)(*param_1 + 0x340))();
    (**(code **)(*param_1 + 0x30))(0);
    if (param_2 == 0x6c) {
      iVar1 = FUN_102c7000(0x20);
      if (iVar1 != 0) {
        uVar2 = FUN_102c8550("OpenContextMenu","itemID",0xffffffff);
        (**(code **)(*param_1 + 0xb4))(uVar2);
        return;
      }
      (**(code **)(*param_1 + 0xb4))(0);
    }
  }
  return;
}



void __fastcall FUN_10304a20(int *param_1)

{
  (**(code **)(*param_1 + 0xf4))(0,0);
                    // WARNING: Could not recover jumptable at 0x10304a39. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



int __fastcall FUN_10304a40(int param_1)

{
  char cVar1;
  int iVar2;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_102d0100(local_4,&local_8);
  cVar1 = (**(code **)(**(int **)(param_1 + 0xd0) + 0x80))();
  if (cVar1 != '\0') {
    iVar2 = FUN_102d12f0();
    local_8 = local_8 - iVar2;
  }
  return local_8 / *(int *)(param_1 + 0x110);
}



undefined4 * __thiscall FUN_10304aa0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e54c0(param_2,0,&DAT_10372001);
  *param_1 = vgui::ListViewItem::vftable;
  if (DAT_10587067 == '\0') {
    DAT_10587067 = '\x01';
    iVar1 = FUN_102dc8c0("ListViewItem");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10304740;
    uVar2 = FUN_102dc8c0("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587068 == '\0') {
    DAT_10587068 = '\x01';
    iVar1 = FUN_102e28e0("ListViewItem");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10304740;
    uVar2 = FUN_102e28e0("Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10587069 == '\0') {
    DAT_10587069 = '\x01';
    iVar1 = FUN_102dc900("ListViewItem");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10304740;
    uVar2 = FUN_102dc900("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined4 *)((int)param_1 + 0x11f) = 0;
  *(undefined4 *)((int)param_1 + 0x123) = 0;
  *(undefined4 *)((int)param_1 + 0x127) = 0;
  *(undefined4 *)((int)param_1 + 299) = 0;
  *(undefined4 *)((int)param_1 + 0x12f) = 0;
  *(undefined4 *)((int)param_1 + 0x133) = 0;
  param_1[0x4f] = param_2;
  param_1[0x4e] = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  FUN_102d3ed0(1);
  return param_1;
}



void __fastcall FUN_10304ba0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int *piStack_4;
  
  piStack_4 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x364))();
  if ((char)param_1[0x50] == '\0') {
    iVar3 = *piVar2;
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(&piStack_4);
    uVar4 = *puVar5;
    pcVar6 = *(code **)(iVar3 + 0x14);
    goto LAB_10304c3c;
  }
  iVar3 = (**(code **)(*DAT_105831a4 + 0x10))();
  cVar1 = (**(code **)(*param_1 + 0xf0))();
  if (cVar1 == '\0') {
    if (iVar3 != 0) {
      piStack_4 = (int *)*DAT_105831ac;
      uVar4 = (**(code **)(*param_1 + 0x94))();
      cVar1 = (*(code *)piStack_4[0x16])(iVar3,uVar4);
      if (cVar1 != '\0') goto LAB_10304c15;
    }
    uVar4 = *(undefined4 *)((int)param_1 + 0x123);
    pcVar6 = *(code **)(*piVar2 + 0x14);
  }
  else {
LAB_10304c15:
    uVar4 = *(undefined4 *)((int)param_1 + 299);
    pcVar6 = *(code **)(*piVar2 + 0x14);
  }
LAB_10304c3c:
  (*pcVar6)(uVar4);
  FUN_102e51a0();
                    // WARNING: Could not recover jumptable at 0x10304c55. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_10304c60(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 unaff_EBX;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102d0100(local_8,&local_c);
  if ((char)param_1[0x50] == '\0') {
    iVar3 = *DAT_105831a8;
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0xe0))(local_4);
    uVar4 = *puVar5;
    pcVar6 = *(code **)(iVar3 + 0x28);
  }
  else {
    iVar3 = (**(code **)(*DAT_105831a4 + 0x10))();
    cVar2 = (**(code **)(*param_1 + 0xf0))();
    if (cVar2 == '\0') {
      if (iVar3 != 0) {
        iVar1 = *DAT_105831ac;
        uVar4 = (**(code **)(*param_1 + 0x94))();
        cVar2 = (**(code **)(iVar1 + 0x58))(iVar3,uVar4);
        if (cVar2 != '\0') goto LAB_10304cde;
      }
      (**(code **)(*DAT_105831a8 + 0x28))(*(undefined4 *)((int)param_1 + 0x133));
      goto LAB_10304d14;
    }
LAB_10304cde:
    uVar4 = *(undefined4 *)((int)param_1 + 0x12f);
    pcVar6 = *(code **)(*DAT_105831a8 + 0x28);
  }
  (*pcVar6)(uVar4);
LAB_10304d14:
  (**(code **)(*DAT_105831a8 + 0x30))(0,0,local_c,unaff_EBX);
  return;
}



undefined4 * __thiscall FUN_10304d40(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::ListViewItem::vftable;
  if (param_1[0x4e] != 0) {
    FUN_102c8290();
    param_1[0x4e] = 0;
  }
  FUN_102e5330();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10304d80(void)

{
  if ((_DAT_10587070 & 1) == 0) {
    _DAT_10587070 = _DAT_10587070 | 1;
    DAT_1058706c = FUN_102dc8c0("ListViewItem");
    return DAT_1058706c;
  }
  return DAT_1058706c;
}



void FUN_10304db0(void)

{
  FUN_102e28e0("ListViewItem");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10304dc0(void)

{
  if ((_DAT_10587078 & 1) == 0) {
    _DAT_10587078 = _DAT_10587078 | 1;
    DAT_10587074 = FUN_102dc900("ListViewItem");
    return DAT_10587074;
  }
  return DAT_10587074;
}



void __thiscall FUN_10304df0(int param_1,int param_2)

{
  if (param_2 == 0x6b) {
                    // WARNING: Could not recover jumptable at 0x10304e0d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x1d4))();
    return;
  }
  return;
}



void __thiscall FUN_10304e20(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  char *pcStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  char *pcStack_18;
  undefined4 uStack_14;
  undefined1 auStack_2 [2];
  
  uVar3 = param_2;
  uStack_14 = param_2;
  pcStack_18 = (char *)0x10304e30;
  FUN_102e4f90();
  uStack_14 = uVar3;
  pcStack_18 = "ListPanel.SelectedTextColor";
  puStack_1c = &param_2;
  uStack_20 = 0x10304e47;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  uStack_20 = uVar3;
  *(undefined4 *)((int)param_1 + 299) = *puVar4;
  pcStack_24 = "ListPanel.SelectedBgColor";
  puStack_28 = auStack_2 + -6;
  uStack_2c = 0x10304e66;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  uStack_2c = uVar3;
  *(undefined4 *)((int)param_1 + 0x12f) = *puVar4;
  pcStack_30 = "ListPanel.TextColor";
  puStack_34 = &uStack_14;
  uStack_38 = 0x10304e85;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  uStack_38 = uVar3;
  *(undefined4 *)((int)param_1 + 0x11f) = *puVar4;
  pcStack_3c = "ListPanel.SelectedTextColor";
  puStack_40 = &uStack_20;
  puStack_44 = (undefined4 *)0x10304ea4;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  *(undefined4 *)((int)param_1 + 0x123) = *puVar4;
  iVar1 = *param_1;
  puStack_44 = &uStack_2c;
  uStack_48 = 0x10304ebd;
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0xe0))();
  uStack_4c = *puVar4;
  uStack_48 = uVar3;
  pcStack_50 = "ListPanel.BgColor";
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x144))(&uStack_38);
  uVar2 = *puVar4;
  *(undefined4 *)((int)param_1 + 0x127) = uVar2;
  puVar4 = (undefined4 *)
           (**(code **)(*param_1 + 0x144))(&puStack_40,"ListPanel.TextBgColor",uVar2,uVar3);
  *(undefined4 *)((int)param_1 + 0x127) = *puVar4;
  puVar4 = (undefined4 *)
           (**(code **)(*param_1 + 0x148))(&pcStack_50,"ListPanel.SelectedOutOfFocusBgColor",uVar3);
  *(undefined4 *)((int)param_1 + 0x133) = *puVar4;
  (**(code **)(*param_1 + 0xd8))(*(undefined4 *)((int)param_1 + 0x127));
  (**(code **)(*param_1 + 0xdc))(*(undefined4 *)((int)param_1 + 0x11f));
  FUN_10304750();
  return;
}



undefined4 __thiscall FUN_10304f50(int param_1,int param_2)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
     (param_2 <= *(int *)(param_1 + 0xf0))) {
    iVar1 = *(int *)(param_1 + 0xd4) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      return *(undefined4 *)(*(int *)(param_2 * 0xc + *(int *)(param_1 + 0xd4)) + 0x138);
    }
  }
  return 0;
}



undefined4 __thiscall FUN_10304fa0(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x104) <= param_2)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xf8) + param_2 * 4);
}



void __thiscall FUN_10304fd0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd8))) &&
     (param_2 <= *(int *)(param_1 + 0xf0))) {
    iVar3 = *(int *)(param_1 + 0xd4) + param_2 * 0xc;
    if ((*(int *)(iVar3 + 4) != param_2) || (*(int *)(iVar3 + 8) == param_2)) {
      piVar1 = *(int **)(param_2 * 0xc + *(int *)(param_1 + 0xd4));
      iVar3 = *piVar1;
      uVar2 = FUN_102c87e0(&DAT_103ac2e0,&DAT_10372001);
      (**(code **)(iVar3 + 0x304))(uVar2);
      (**(code **)(*piVar1 + 0x368))(1);
      (**(code **)(*piVar1 + 0x34c))(1,5);
      (**(code **)(*piVar1 + 0x364))();
      FUN_10319fd0();
      FUN_10304750();
      (**(code **)(*piVar1 + 0x36c))();
      (**(code **)(*piVar1 + 0xf4))(0,0);
    }
  }
  return;
}



undefined4 __thiscall FUN_103050a0(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 300) <= param_2)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x120) + param_2 * 4);
}



void __thiscall FUN_103050d0(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x140);
  if ((iVar1 != 0) && (*(char *)(param_1 + 0x13d) != '\0')) {
    FUN_10316500();
    FUN_100012f0(iVar1);
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  iVar1 = *(int *)(param_1 + 0xe0);
  *(undefined1 *)(param_1 + 0x13d) = param_3;
  *(undefined4 *)(param_1 + 0x140) = param_2;
  for (; iVar1 != -1; iVar1 = *(int *)(*(int *)(param_1 + 0xd4) + 8 + iVar1 * 0xc)) {
    FUN_10304750();
  }
  return;
}



void __thiscall FUN_10305150(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    *(int *)(param_1 + 0x114) = param_2;
    iVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(param_2);
    iVar2 = *(int *)(param_1 + 0xe0);
    *(int *)(param_1 + 0x110) = iVar1 + 1;
    if (iVar2 != -1) {
      iVar1 = *(int *)(param_1 + 0xd4);
      do {
        iVar2 = iVar2 * 0xc;
        (**(code **)(**(int **)(iVar1 + iVar2) + 0x330))(*(undefined4 *)(param_1 + 0x114));
        (**(code **)(**(int **)(iVar2 + *(int *)(param_1 + 0xd4)) + 0x364))();
        FUN_10319fd0();
        (**(code **)(**(int **)(iVar2 + *(int *)(param_1 + 0xd4)) + 0x36c))();
        iVar1 = *(int *)(param_1 + 0xd4);
        iVar2 = *(int *)(iVar1 + 8 + iVar2);
      } while (iVar2 != -1);
    }
  }
  return;
}



void __fastcall FUN_103051f0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 300)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x120) + iVar4 * 4);
      if (((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0xd8))) &&
         (iVar1 <= *(int *)(param_1 + 0xf0))) {
        iVar2 = *(int *)(param_1 + 0xd4);
        if (((*(int *)(iVar2 + 4 + iVar1 * 0xc) != iVar1) ||
            (*(int *)(iVar2 + iVar1 * 0xc + 8) == iVar1)) &&
           (piVar3 = *(int **)(iVar2 + iVar1 * 0xc), (char)piVar3[0x50] != '\0')) {
          *(undefined1 *)(piVar3 + 0x50) = 0;
          FUN_10304750();
          (**(code **)(*piVar3 + 0xf4))(0,0);
          (**(code **)(*piVar3 + 0x10))();
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 300));
  }
  *(undefined4 *)(param_1 + 300) = 0;
  return;
}



int __fastcall FUN_10305290(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  undefined1 local_4 [4];
  
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0xe0); iVar1 != -1;
      iVar1 = *(int *)(iVar1 * 0xc + 8 + *(int *)(param_1 + 0xd4))) {
    FUN_102d0100(&local_8,local_4);
    if (iVar2 < local_8) {
      iVar2 = local_8 + 0x19;
    }
  }
  return iVar2;
}



void __fastcall FUN_10305300(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_EBP;
  int iVar8;
  int unaff_ESI;
  int in_stack_ffffffc4;
  int local_c;
  undefined1 local_8 [8];
  
  if ((char)param_1[0x4f] != '\0') {
    (**(code **)(*param_1 + 0x32c))();
  }
  if (param_1[0x3b] != 0) {
    FUN_102d0100(&local_c,local_8);
    iVar1 = FUN_10305290();
    if (iVar1 < 0x18) {
      iVar1 = 0x18;
    }
    iVar1 = local_c / iVar1;
    (**(code **)(*(int *)param_1[0x34] + 0x7c))(0);
    iVar2 = (**(code **)(*param_1 + 0x350))();
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    iVar3 = (**(code **)(*param_1 + 0x304))();
    if (iVar1 < (iVar3 + -1 + iVar2) / iVar2) {
      (**(code **)(*(int *)param_1[0x34] + 0x7c))(1);
      iVar2 = (**(code **)(*param_1 + 0x350))();
      iVar6 = iVar2;
      if (iVar2 < 1) {
        iVar6 = 1;
      }
      iVar4 = (**(code **)(*param_1 + 0x304))();
      iVar3 = 0;
      (**(code **)(*(int *)param_1[0x34] + 200))(0);
      (**(code **)(*(int *)param_1[0x34] + 0x310))(iVar1);
      (**(code **)(*(int *)param_1[0x34] + 0x308))(0,(iVar4 + -1 + iVar2) / iVar6);
      (**(code **)(*(int *)param_1[0x34] + 0x330))(1);
      iVar6 = FUN_102d12f0();
      FUN_102d0070(0,(unaff_ESI - iVar6) + -2);
      uVar5 = FUN_102d12f0();
      FUN_102d00d0(unaff_EBP + -4,uVar5);
      (**(code **)(*(int *)param_1[0x34] + 0xf4))(0,0);
      in_stack_ffffffc4 = (**(code **)(*(int *)param_1[0x34] + 0x304))();
      in_stack_ffffffc4 = in_stack_ffffffc4 * iVar2;
    }
    else {
      iVar3 = 0x103054a4;
      (**(code **)(*(int *)param_1[0x34] + 0x7c))(0);
    }
    iVar7 = 0;
    iVar1 = in_stack_ffffffc4 + -1 + (iVar1 + 1) * iVar2;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    if (0 < param_1[0x41]) {
      do {
        if ((iVar7 < in_stack_ffffffc4) || (iVar1 < iVar7)) {
          (**(code **)(**(int **)(param_1[0x35] + *(int *)(param_1[0x3e] + iVar7 * 4) * 0xc) + 0x7c)
          )(0);
        }
        else {
          (**(code **)(**(int **)(param_1[0x35] + *(int *)(param_1[0x3e] + iVar7 * 4) * 0xc) + 0x7c)
          )(1);
          FUN_102d0070(iVar6,iVar4);
          iVar8 = iVar8 + 1;
          if (iVar8 == iVar2) {
            iVar8 = 0;
            iVar6 = iVar6 + iVar3;
            iVar4 = 0;
          }
          else {
            iVar4 = iVar4 + param_1[0x44];
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_1[0x41]);
    }
  }
  return;
}



void __thiscall FUN_10305580(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_4;
  
  uVar1 = param_2;
  local_4 = param_1;
  iVar2 = _iswcntrl((wint_t)param_2);
  if (iVar2 != 0) {
    FUN_102d0b80(uVar1);
    return;
  }
  local_4 = (int *)(uVar1 & 0xffff);
  (**(code **)(*DAT_105831b4 + 0x10))(&local_4,&param_2,2);
  iVar6 = param_1[0x41];
  iVar2 = 0;
  if (0 < iVar6) {
    piVar5 = (int *)param_1[0x3e];
    do {
      if (*piVar5 == param_1[0x4d]) {
        if (((-1 < iVar2) && (iVar2 < iVar6)) && (iVar2 = iVar2 + 1, iVar4 = iVar2, iVar2 != iVar6))
        {
          do {
            pcVar3 = (char *)FUN_102c87e0(&DAT_103ac2e0,&DAT_10372001);
            iVar6 = __strnicmp(pcVar3,(char *)((int)register0x00000010 + -8),1);
            if (iVar6 == 0) {
              (**(code **)(*param_1 + 0x348))(*(undefined4 *)(param_1[0x3e] + iVar4 * 4));
              (**(code **)(*param_1 + 0x324))(*(undefined4 *)(param_1[0x3e] + iVar4 * 4));
              return;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 != param_1[0x41]);
        }
        goto LAB_103055e7;
      }
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar2 < iVar6);
  }
  iVar2 = -1;
LAB_103055e7:
  iVar6 = 0;
  if (0 < param_1[0x41]) {
    do {
      if (iVar6 == iVar2) {
        return;
      }
      pcVar3 = (char *)FUN_102c87e0(&DAT_103ac2e0,&DAT_10372001);
      iVar4 = __strnicmp(pcVar3,(char *)((int)register0x00000010 + -8),1);
      if (iVar4 == 0) {
        (**(code **)(*param_1 + 0x348))(*(undefined4 *)(param_1[0x3e] + iVar6 * 4));
        (**(code **)(*param_1 + 0x324))(*(undefined4 *)(param_1[0x3e] + iVar6 * 4));
        return;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_1[0x41]);
  }
  return;
}



void __thiscall FUN_10305730(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (((-1 < param_2) && (param_2 < param_1[1])) && (param_2 <= param_1[7])) {
    iVar2 = *param_1;
    iVar1 = iVar2 + param_2 * 0xc;
    if (*(int *)(iVar2 + 4 + param_2 * 0xc) != param_2) {
      iVar3 = *(int *)(iVar1 + 8);
      iVar4 = *(int *)(iVar1 + 4);
      if (iVar4 == -1) {
        param_1[3] = iVar3;
      }
      else {
        *(int *)(iVar2 + 8 + iVar4 * 0xc) = iVar3;
      }
      if (iVar3 != -1) {
        *(int *)(*param_1 + 4 + iVar3 * 0xc) = iVar4;
        param_1[6] = param_1[6] + -1;
        *(int *)(iVar1 + 8) = param_2;
        *(int *)(iVar1 + 4) = param_2;
        return;
      }
      param_1[6] = param_1[6] + -1;
      param_1[4] = iVar4;
      *(int *)(iVar1 + 8) = param_2;
      *(int *)(iVar1 + 4) = param_2;
    }
  }
  return;
}



void __thiscall FUN_103057b0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iStack_c;
  int iStack_8;
  undefined1 auStack_4 [4];
  
  cVar1 = (**(code **)(*(int *)param_1[0x34] + 0x80))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*(int *)param_1[0x34] + 0x304))();
    FUN_102d0100(&iStack_c,auStack_4);
    iStack_8 = FUN_10305290();
    iStack_8 = iStack_c / iStack_8;
    iVar3 = (**(code **)(*param_1 + 0x350))();
    iVar4 = 0;
    if (0 < param_1[0x41]) {
      piVar5 = (int *)param_1[0x3e];
      do {
        if (*piVar5 == param_2) goto LAB_10305841;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < param_1[0x41]);
    }
    iVar4 = -1;
LAB_10305841:
    iVar4 = iVar4 / iVar3;
    if ((iVar4 < iVar2) || (iStack_8 + iVar2 <= iVar4)) {
      (**(code **)(*(int *)param_1[0x34] + 0x300))(iVar4);
    }
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



void __fastcall FUN_10305880(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xe0);
  if (iVar2 != -1) {
    iVar1 = *(int *)(param_1 + 0xd4);
    do {
      (**(code **)(**(int **)(iVar1 + iVar2 * 0xc) + 300))();
      iVar1 = *(int *)(param_1 + 0xd4);
      iVar2 = *(int *)(iVar1 + 8 + iVar2 * 0xc);
    } while (iVar2 != -1);
  }
  FUN_10301f30();
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  return;
}



void FUN_103058e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("ListViewPanel");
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



undefined4 * __thiscall FUN_10305960(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::ListViewPanel::vftable;
  if (DAT_10587064 == '\0') {
    DAT_10587064 = '\x01';
    iVar1 = FUN_102dc8c0("ListViewPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10304730;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10587065 == '\0') {
    DAT_10587065 = '\x01';
    iVar1 = FUN_102e28e0("ListViewPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10304730;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10587066 == '\0') {
    DAT_10587066 = '\x01';
    iVar1 = FUN_102dc900("ListViewPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10304730;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1058707c == '\0') {
    DAT_1058707c = '\x01';
    FUN_103058e0("ScrollBarSliderMoved",&LAB_10304a90,0,0,0,0,0,0,0,0);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x3c] = 0xffffffff;
  param_1[0x38] = 0xffffffff;
  param_1[0x39] = 0xffffffff;
  param_1[0x3a] = 0xffffffff;
  param_1[0x3b] = 0;
  param_1[0x3d] = param_1[0x35];
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x44] = 0x14;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  param_1[0x45] = 0;
  param_1[0x50] = 0;
  *(undefined1 *)((int)param_1 + 0x13d) = 0;
  param_1[0x43] = &LAB_10304820;
  param_1[0x4e] = 0xffffffff;
  iVar1 = FUN_10001310(0xe8);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10310210(param_1,"HorizScrollBar",0);
  }
  param_1[0x34] = piVar3;
  (**(code **)(*piVar3 + 0xac))(param_1);
  (**(code **)(*(int *)param_1[0x34] + 0x7c))(0);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10305b60(void)

{
  if ((_DAT_10587084 & 1) == 0) {
    _DAT_10587084 = _DAT_10587084 | 1;
    DAT_10587080 = FUN_102dc8c0("ListViewPanel");
    return DAT_10587080;
  }
  return DAT_10587080;
}



void FUN_10305b90(void)

{
  FUN_102e28e0("ListViewPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10305ba0(void)

{
  if ((_DAT_1058708c & 1) == 0) {
    _DAT_1058708c = _DAT_1058708c | 1;
    DAT_10587088 = FUN_102dc900("ListViewPanel");
    return DAT_10587088;
  }
  return DAT_10587088;
}



void __fastcall FUN_10305bd0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = vgui::ListViewPanel::vftable;
  FUN_10305880();
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 0x78))(1);
  }
  if (*(char *)((int)param_1 + 0x13d) != '\0') {
    iVar1 = param_1[0x50];
    if (iVar1 != 0) {
      FUN_10316500();
      FUN_100012f0(iVar1);
    }
    param_1[0x50] = 0;
  }
  FUN_101499e0();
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



void __fastcall FUN_10305c80(int param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  piVar1 = (int *)(param_1 + 0xf8);
  *(undefined4 *)(param_1 + 0x104) = 0;
  iVar3 = *(int *)(param_1 + 0xe0);
  do {
    if (iVar3 == -1) {
      return;
    }
    if (*(int *)(param_1 + 0x10c) == 0) {
      iVar6 = *(int *)(param_1 + 0x104);
      if (*(int *)(param_1 + 0xfc) < iVar6 + 1) {
        FUN_10227a50((iVar6 - *(int *)(param_1 + 0xfc)) + 1);
      }
      *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
      iVar5 = (*(int *)(param_1 + 0x104) - iVar6) + -1;
      *(int *)(param_1 + 0x108) = *piVar1;
      if (0 < iVar5) {
        pvVar2 = (void *)(*piVar1 + iVar6 * 4);
        _memmove((void *)((int)pvVar2 + 4),pvVar2,iVar5 * 4);
      }
      piVar7 = (int *)(*piVar1 + iVar6 * 4);
    }
    else {
      iVar6 = 0;
      if (0 < *(int *)(param_1 + 0x104)) {
        do {
          cVar4 = (**(code **)(param_1 + 0x10c))
                            (*(undefined4 *)
                              (*(int *)(iVar3 * 0xc + *(int *)(param_1 + 0xd4)) + 0x138),
                             *(undefined4 *)
                              (*(int *)(*(int *)(param_1 + 0xd4) +
                                       *(int *)(*piVar1 + iVar6 * 4) * 0xc) + 0x138));
          if (cVar4 != '\0') break;
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + 0x104));
      }
      if (iVar6 == *(int *)(param_1 + 0x104)) {
        iVar6 = *(int *)(param_1 + 0x104);
        if (*(int *)(param_1 + 0xfc) < iVar6 + 1) {
          iVar5 = iVar6 - *(int *)(param_1 + 0xfc);
LAB_10305d2f:
          FUN_10227a50(iVar5 + 1);
        }
      }
      else if (*(int *)(param_1 + 0xfc) < *(int *)(param_1 + 0x104) + 1) {
        iVar5 = *(int *)(param_1 + 0x104) - *(int *)(param_1 + 0xfc);
        goto LAB_10305d2f;
      }
      *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
      iVar5 = (*(int *)(param_1 + 0x104) - iVar6) + -1;
      *(int *)(param_1 + 0x108) = *piVar1;
      if (0 < iVar5) {
        pvVar2 = (void *)(*piVar1 + iVar6 * 4);
        _memmove((void *)((int)pvVar2 + 4),pvVar2,iVar5 * 4);
      }
      piVar7 = (int *)(*piVar1 + iVar6 * 4);
    }
    if (piVar7 != (int *)0x0) {
      *piVar7 = iVar3;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0xd4) + 8 + iVar3 * 0xc);
  } while( true );
}



void __thiscall FUN_10305df0(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  iVar2 = param_2;
  iVar4 = param_1[0x4b];
  iVar3 = 0;
  if (0 < iVar4) {
    piVar6 = (int *)param_1[0x48];
    do {
      if (*piVar6 == param_2) {
        if (iVar3 != -1) {
          return;
        }
        break;
      }
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar3 < iVar4);
  }
  FUN_100608e0(iVar4,&param_2);
  piVar6 = *(int **)(param_1[0x35] + iVar2 * 0xc);
  if ((char)piVar6[0x50] != '\x01') {
    pcVar1 = *(code **)(*piVar6 + 0x30);
    *(undefined1 *)(piVar6 + 0x50) = 1;
    (*pcVar1)(0);
    FUN_10304750();
    (**(code **)(*piVar6 + 0xf4))(0,0);
    (**(code **)(*piVar6 + 0x10))();
  }
  param_1[0x4d] = iVar2;
  param_1[0x4e] = iVar2;
  iVar4 = FUN_102c7000(0x20);
  if (iVar4 == 0) {
    (**(code **)(*param_1 + 0xb4))(0);
    return;
  }
  uVar5 = FUN_102c7020("ListViewItemSelected");
  (**(code **)(*param_1 + 0xb4))(uVar5);
  return;
}



void __thiscall FUN_10305ed0(int *param_1,int param_2)

{
  void *_Src;
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int unaff_EBX;
  int unaff_retaddr;
  int local_c;
  
  iVar8 = param_1[0x4e];
  if ((((iVar8 < 0) || (param_1[0x36] <= iVar8)) || (param_1[0x3c] < iVar8)) ||
     ((*(int *)(param_1[0x35] + 4 + iVar8 * 0xc) == iVar8 &&
      (*(int *)(param_1[0x35] + iVar8 * 0xc + 8) != iVar8)))) {
    param_1[0x4e] = param_1[0x38];
  }
  iVar8 = 0;
  local_c = -1;
  if (0 < param_1[0x41]) {
    piVar7 = (int *)param_1[0x3e];
    do {
      if (*piVar7 == param_2) {
        iVar5 = 0;
        local_c = iVar8;
        if (0 < param_1[0x41]) {
          piVar7 = (int *)param_1[0x3e];
          goto LAB_10305f70;
        }
        break;
      }
      if (*piVar7 == param_1[0x4e]) {
        local_c = 0;
        if (param_1[0x41] < 1) goto LAB_10305fb4;
        piVar7 = (int *)param_1[0x3e];
        goto LAB_10305fa2;
      }
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar8 < param_1[0x41]);
  }
  goto LAB_10305fba;
  while( true ) {
    iVar5 = iVar5 + 1;
    piVar7 = piVar7 + 1;
    if (param_1[0x41] <= iVar5) break;
LAB_10305f70:
    if (*piVar7 == param_1[0x4e]) break;
  }
  goto LAB_10305fba;
  while( true ) {
    local_c = local_c + 1;
    piVar7 = piVar7 + 1;
    if (param_1[0x41] <= local_c) break;
LAB_10305fa2:
    if (*piVar7 == param_1[0x4e]) goto LAB_10305fba;
  }
LAB_10305fb4:
  local_c = -1;
LAB_10305fba:
  cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
  if ((cVar4 == '\0') && (cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54), cVar4 == '\0')) {
    (**(code **)(*param_1 + 0x340))();
  }
  if (local_c <= unaff_EBX) {
    do {
      piVar7 = *(int **)(param_1[0x35] + *(int *)(local_c * 4 + param_1[0x3e]) * 0xc);
      if ((char)piVar7[0x50] != '\x01') {
        pcVar2 = *(code **)(*piVar7 + 0x30);
        *(undefined1 *)(piVar7 + 0x50) = 1;
        (*pcVar2)(0);
        FUN_10304750();
        (**(code **)(*piVar7 + 0xf4))(0,0);
        (**(code **)(*piVar7 + 0x10))();
      }
      iVar8 = param_1[0x4b];
      iVar5 = param_1[0x3e];
      if (param_1[0x49] < iVar8 + 1) {
        FUN_10227a50((iVar8 - param_1[0x49]) + 1);
      }
      param_1[0x4b] = param_1[0x4b] + 1;
      iVar3 = param_1[0x48];
      iVar6 = (param_1[0x4b] - iVar8) + -1;
      param_1[0x4c] = iVar3;
      if (0 < iVar6) {
        _Src = (void *)(iVar3 + iVar8 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar6 * 4);
      }
      puVar1 = (undefined4 *)(param_1[0x48] + iVar8 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar5 + local_c * 4);
      }
      param_1[0x4d] = unaff_retaddr;
      local_c = local_c + 1;
    } while (local_c <= unaff_EBX);
  }
  return;
}



void __thiscall FUN_103060f0(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_2 [2];
  
  piVar6 = (int *)param_1[0x38];
  if (piVar6 != (int *)0xffffffff) {
    do {
      if (*(int *)(param_1[0x35] + (int)piVar6 * 0xc) == param_2) goto LAB_10306120;
      piVar6 = *(int **)(param_1[0x35] + (int)piVar6 * 0xc + 8);
    } while (piVar6 != (int *)0xffffffff);
  }
  piVar6 = (int *)0xffffffff;
LAB_10306120:
  if (((-1 < (int)piVar6) && ((int)piVar6 < param_1[0x36])) && ((int)piVar6 <= param_1[0x3c])) {
    iVar2 = (int)piVar6 * 0xc;
    if ((*(int **)(iVar2 + 4 + param_1[0x35]) != piVar6) ||
       (*(int **)(iVar2 + param_1[0x35] + 8) == piVar6)) {
      if (param_3 == 0x6c) {
        iVar2 = 0;
        if (0 < param_1[0x4b]) {
          piVar5 = (int *)param_1[0x48];
          do {
            if ((int *)*piVar5 == piVar6) {
              if (iVar2 != -1) goto LAB_103061b3;
              break;
            }
            iVar2 = iVar2 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar2 < param_1[0x4b]);
        }
        (**(code **)(*param_1 + 0x340))();
        (**(code **)(*param_1 + 0x344))(piVar6);
LAB_103061b3:
        iVar2 = FUN_102c7000(0x20);
        if (iVar2 == 0) {
          (**(code **)(*param_1 + 0xb4))(0);
          return;
        }
        uVar3 = FUN_102c8550("OpenContextMenu","itemID",piVar6);
        (**(code **)(*param_1 + 0xb4))(uVar3);
        return;
      }
      cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
      if ((cVar1 != '\0') || (cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))(0x50), cVar1 != '\0')) {
        FUN_10305ed0(piVar6);
        return;
      }
      cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
      if ((cVar1 == '\0') && (cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54), cVar1 == '\0')) {
        (**(code **)(*param_1 + 0x340))();
        (**(code **)(*param_1 + 0x344))(piVar6);
        return;
      }
      iVar4 = FUN_100e1e60(auStack_2 + -10);
      if (iVar4 == -1) {
        (**(code **)(*param_1 + 0x344))(piVar6);
        return;
      }
      FUN_101dafa0(auStack_2 + -10);
      if ((char)piVar6[0x50] != '\0') {
        *(undefined1 *)(piVar6 + 0x50) = 0;
        FUN_10304750();
        (**(code **)(*piVar6 + 0xf4))(0,0);
        (**(code **)(*piVar6 + 0x10))();
      }
      param_1[0x4e] = (int)piVar6;
      param_1[0x4d] = (int)piVar6;
      (**(code **)(**(int **)(iVar2 + param_1[0x35]) + 0x30))(0);
    }
  }
  return;
}



void __fastcall FUN_10306320(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x50);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54);
        if (cVar2 == '\0') {
          (**(code **)(*param_1 + 0x348))(unaff_ESI);
          (**(code **)(*param_1 + 0x324))(unaff_ESI);
          return;
        }
      }
      (**(code **)(**(int **)(param_1[0x35] + unaff_ESI * 0xc) + 0x30))(0);
      pcVar1 = *(code **)(*param_1 + 0x324);
      param_1[0x4d] = unaff_ESI;
      (*pcVar1)(unaff_ESI);
      return;
    }
  }
  FUN_10305ed0(unaff_retaddr);
  (**(code **)(*param_1 + 0x324))(unaff_retaddr);
  return;
}



void __thiscall FUN_103063f0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_4;
  
  iVar1 = param_1[0x3b];
  if (iVar1 != 0) {
    local_4 = param_1;
    switch(param_2) {
    case 0x4a:
      if (0 < param_1[0x41]) {
        FUN_10306320(*(undefined4 *)param_1[0x3e]);
        return;
      }
      break;
    case 0x4b:
      if (0 < iVar1) {
        FUN_10306320(*(undefined4 *)(param_1[0x3e] + -4 + param_1[0x41] * 4));
        return;
      }
      break;
    case 0x4c:
      FUN_102d0100(&param_2,&local_4);
      iVar1 = FUN_10305290();
      if (iVar1 == 0) {
        iVar1 = param_2;
      }
      iVar1 = param_2 / iVar1;
      iVar2 = (**(code **)(*param_1 + 0x350))();
      iVar3 = FUN_100e1e60(param_1 + 0x4d);
      iVar3 = iVar3 - iVar2 * iVar1;
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      FUN_10306320(*(undefined4 *)(param_1[0x3e] + iVar3 * 4));
      return;
    case 0x4d:
      FUN_102d0100(&param_2,&local_4);
      iVar1 = FUN_10305290();
      if (iVar1 == 0) {
        iVar1 = param_2;
      }
      iVar1 = param_2 / iVar1;
      iVar3 = (**(code **)(*param_1 + 0x350))();
      iVar2 = FUN_100e1e60(param_1 + 0x4d);
      iVar2 = iVar2 + iVar3 * iVar1;
      if (param_1[0x41] <= iVar2) {
        iVar2 = param_1[0x41] + -1;
      }
      FUN_10306320(*(undefined4 *)(param_1[0x3e] + iVar2 * 4));
      return;
    default:
      FUN_102d0ac0(param_2);
      break;
    case 0x58:
      iVar1 = FUN_100e1e60(param_1 + 0x4d);
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      FUN_10306320(*(undefined4 *)(param_1[0x3e] + iVar1 * 4));
      return;
    case 0x59:
      iVar1 = FUN_100e1e60(param_1 + 0x4d);
      iVar2 = (**(code **)(*param_1 + 0x350))();
      iVar1 = iVar1 - iVar2;
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      FUN_10306320(*(undefined4 *)(param_1[0x3e] + iVar1 * 4));
      return;
    case 0x5a:
      iVar2 = FUN_100e1e60(param_1 + 0x4d);
      iVar2 = iVar2 + 1;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1 + -1;
      }
      FUN_10306320(*(undefined4 *)(param_1[0x3e] + iVar2 * 4));
      return;
    case 0x5b:
      iVar1 = FUN_100e1e60(param_1 + 0x4d);
      iVar2 = (**(code **)(*param_1 + 0x350))();
      iVar1 = iVar1 + iVar2;
      if (param_1[0x41] <= iVar1) {
        iVar1 = param_1[0x41] + -1;
      }
      FUN_10306320(*(undefined4 *)(param_1[0x3e] + iVar1 * 4));
      return;
    }
  }
  return;
}



void __thiscall FUN_10306670(undefined4 param_1,undefined4 param_2)

{
  FUN_103060f0(param_1,param_2);
  return;
}



undefined4 __thiscall FUN_103066b0(undefined4 param_1,byte param_2)

{
  FUN_10305bd0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_103066d0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  piVar1 = param_1 + 0x35;
  if (((-1 < param_2) && (param_2 < param_1[0x36])) && (param_2 <= param_1[0x3c])) {
    iVar2 = param_2 * 0xc;
    if ((*(int *)(*piVar1 + iVar2 + 4) != param_2) || (*(int *)(*piVar1 + iVar2 + 8) == param_2)) {
      (**(code **)(**(int **)(iVar2 + *piVar1) + 300))();
      FUN_10305730(iVar3);
      *(int *)(*piVar1 + 8 + iVar2) = param_1[0x3a];
      param_1[0x3a] = iVar3;
      FUN_101dafa0(&param_2);
      FUN_101dafa0(&param_2);
      (**(code **)(*param_1 + 0xf4))(0,0);
    }
  }
  return;
}



undefined4 __thiscall FUN_10306760(int *param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uStack00000000;
  int *local_4;
  
  local_4 = param_1;
  iVar1 = FUN_10001310(0x144);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_10304aa0(param_1);
  }
  local_4 = piVar2;
  if (piVar2[0x4e] != 0) {
    FUN_102c8290();
  }
  iVar1 = FUN_102c8050();
  piVar2[0x4e] = iVar1;
  if (param_1[0x45] != 0) {
    (**(code **)(*piVar2 + 0x330))(param_1[0x45]);
  }
  uVar3 = FUN_10315190(&local_4);
  (**(code **)(*param_1 + 0x30c))(uVar3);
  FUN_100608e0(param_1[0x41],&uStack00000000);
  if (param_3 != '\0') {
    *(undefined1 *)(param_1 + 0x4f) = 1;
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  if ((char)local_4 != '\0') {
    (**(code **)(*param_1 + 0x324))(uVar3);
  }
  return uVar3;
}



void __thiscall FUN_10306860(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(400);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030c530(param_1,param_2,param_3,0,0);
  }
  (**(code **)(*piVar2 + 0x40c))(param_4);
  (**(code **)(*piVar2 + 0xac))(param_4);
  FUN_1030bf90(param_4);
  (**(code **)(*param_1 + 0x304))(piVar2);
  return;
}



void __thiscall FUN_103068e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(400);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030c720(param_1,param_2,param_3,0,0);
  }
  (**(code **)(*piVar2 + 0x40c))(param_4);
  (**(code **)(*piVar2 + 0xac))(param_4);
  FUN_1030bf90(param_4);
  (**(code **)(*param_1 + 0x304))(piVar2);
  return;
}



void __thiscall
FUN_10306960(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 800))(param_2,param_2,param_3,param_4,param_5);
  return;
}



void __thiscall FUN_10306990(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(400);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030c530(param_1,param_2,param_3,0,0);
  }
  (**(code **)(*piVar2 + 0x408))(param_4);
  (**(code **)(*piVar2 + 0xac))(param_4);
  FUN_1030bf90(param_4);
  (**(code **)(*param_1 + 0x304))(piVar2);
  return;
}



void __thiscall FUN_10306a10(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(400);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030c720(param_1,param_2,param_3,0,0);
  }
  (**(code **)(*piVar2 + 0x408))(param_4);
  (**(code **)(*piVar2 + 0xac))(param_4);
  FUN_1030bf90(param_4);
  (**(code **)(*param_1 + 0x304))(piVar2);
  return;
}



void __thiscall
FUN_10306a90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 0x318))(param_2,param_2,param_3,param_4,param_5);
  return;
}



void __thiscall FUN_10306ac0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 0x310))(param_2,param_2,param_3,param_4);
  return;
}



void __thiscall FUN_10306ae0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(400);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030c530(param_1,param_2,param_3,0,1);
  }
  (**(code **)(*piVar2 + 0x40c))(param_4);
  (**(code **)(*piVar2 + 0xac))(param_4);
  FUN_1030bf90(param_4);
  (**(code **)(*param_1 + 0x304))(piVar2);
  return;
}



void __thiscall FUN_10306b60(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(400);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030c720(param_1,param_2,param_3,0,1);
  }
  (**(code **)(*piVar2 + 0x40c))(param_4);
  (**(code **)(*piVar2 + 0xac))(param_4);
  FUN_1030bf90(param_4);
  (**(code **)(*param_1 + 0x304))(piVar2);
  return;
}



void __thiscall
FUN_10306be0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 0x33c))(param_2,param_2,param_3,param_4,param_5);
  return;
}



void __thiscall FUN_10306c10(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(400);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030c530(param_1,param_2,param_3,0,1);
  }
  (**(code **)(*piVar2 + 0x408))(param_4);
  (**(code **)(*piVar2 + 0xac))(param_4);
  FUN_1030bf90(param_4);
  (**(code **)(*param_1 + 0x304))(piVar2);
  return;
}



void __thiscall FUN_10306c90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(400);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030c720(param_1,param_2,param_3,0,1);
  }
  (**(code **)(*piVar2 + 0x408))(param_4);
  (**(code **)(*piVar2 + 0xac))(param_4);
  FUN_1030bf90(param_4);
  (**(code **)(*param_1 + 0x304))(piVar2);
  return;
}



void __thiscall
FUN_10306d10(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 0x334))(param_2,param_2,param_3,param_4,param_5);
  return;
}



void __thiscall FUN_10306d40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 0x32c))(param_2,param_2,param_3,param_4);
  return;
}



void __thiscall
FUN_10306d60(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(400);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030c530(param_1,param_2,param_3,param_6,0);
  }
  (**(code **)(*piVar2 + 0x40c))(param_4);
  (**(code **)(*piVar2 + 0xac))(param_4);
  FUN_1030bf90(param_5);
  (**(code **)(*param_1 + 0x304))(piVar2);
  return;
}



void __thiscall
FUN_10306de0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(400);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030c720(param_1,param_2,param_3,param_6,0);
  }
  (**(code **)(*piVar2 + 0x40c))(param_4);
  (**(code **)(*piVar2 + 0xac))(param_4);
  FUN_1030bf90(param_5);
  (**(code **)(*param_1 + 0x304))(piVar2);
  return;
}



void __thiscall
FUN_10306e60(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_1 + 0x358))(param_2,param_2,param_3,param_4,param_5,param_6);
  return;
}



void __thiscall
FUN_10306e90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(400);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030c530(param_1,param_2,param_3,param_6,0);
  }
  (**(code **)(*piVar2 + 0x408))(param_4);
  (**(code **)(*piVar2 + 0xac))(param_4);
  FUN_1030bf90(param_5);
  (**(code **)(*param_1 + 0x304))(piVar2);
  return;
}



void __thiscall
FUN_10306f10(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(400);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030c720(param_1,param_2,param_3,param_6,0);
  }
  (**(code **)(*piVar2 + 0x408))(param_4);
  (**(code **)(*piVar2 + 0xac))(param_4);
  FUN_1030bf90(param_5);
  (**(code **)(*param_1 + 0x304))(piVar2);
  return;
}



void __thiscall
FUN_10306f90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_1 + 0x350))(param_2,param_2,param_3,param_4,param_5,param_6);
  return;
}



void __thiscall
FUN_10306fc0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 0x348))(param_2,param_2,param_3,param_4,param_5);
  return;
}



void __thiscall FUN_10306ff0(int *param_1,int param_2)

{
  param_1[0x36] = param_2;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_10307010(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xd4) = param_2;
  return;
}



void __fastcall FUN_10307020(int *param_1)

{
  undefined1 *puVar1;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  int *piStack_8;
  
  (**(code **)(*param_1 + 0x18))(&local_c,local_10,local_18,local_14);
  puVar1 = local_18;
  (**(code **)(*DAT_105831a8 + 0x15c))(local_14,puVar1,local_c,piStack_8);
  *piStack_8 = *piStack_8 + ((-0x14 - (int)puVar1) - local_c);
  return;
}



void FUN_10307080(int *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_20;
  int local_1c;
  int local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int *local_4;
  
  piVar2 = param_1;
  FUN_102d0180(&param_1,&local_20,&local_18,&local_1c);
  FUN_102d0d00(&param_1,&local_20);
  iVar3 = param_2;
  if (param_2 == 4) {
    (**(code **)(*DAT_105831a4 + 0x1c))(&param_1,&local_20);
    local_1c = 0;
    local_18 = 0;
  }
  else {
    if (param_2 == 5) {
      iVar1 = (**(code **)(*piVar2 + 0x94))();
      if (iVar1 != 0) {
        param_1 = (int *)0x0;
        local_20 = 0;
        FUN_102d0da0(&param_1,&local_20);
        param_1 = (int *)((int)param_1 + -1);
        local_20 = local_20 + local_1c + param_3;
        local_1c = 0;
        local_18 = 0;
        goto LAB_10307151;
      }
    }
    param_1 = (int *)0x0;
    local_20 = 0;
    FUN_102d0d00(&param_1,&local_20);
  }
LAB_10307151:
  FUN_10307020(&iStack_10,&iStack_8);
  FUN_102d0100(&iStack_14,&iStack_c);
  piVar2 = param_1;
  if (iVar3 == 2) {
    iVar3 = local_20 - iStack_c;
    if (local_20 - iStack_c < 0) {
      param_2 = local_1c + 1 + local_20;
      if (iStack_c < iStack_8 - param_2) {
        iVar3 = param_2;
      }
      else {
        piVar2 = (int *)(local_18 + (int)param_1);
        iVar3 = iStack_8 - iStack_c;
        if (iStack_10 < iStack_14 + local_18 + (int)param_1) {
          piVar2 = (int *)((int)param_1 - iStack_14);
        }
      }
    }
  }
  else {
    iVar3 = local_1c + 1 + local_20;
    if (iStack_8 <= iVar3 + iStack_c) {
      if (local_20 <= iStack_c) {
        piVar2 = (int *)(local_18 + (int)param_1);
        iVar3 = iStack_8 - iStack_c;
        if (iStack_10 < iStack_14 + local_18 + (int)param_1) {
          piVar2 = (int *)((int)param_1 - iStack_14);
        }
        goto LAB_103071ce;
      }
      iVar3 = local_20 - iStack_c;
    }
  }
LAB_103071ce:
  if (iStack_10 < iStack_14 + (int)piVar2) {
    piVar2 = (int *)(iStack_10 - iStack_14);
  }
  else if ((int)piVar2 < 0) {
    piVar2 = (int *)0x0;
  }
  FUN_102d0070(piVar2,iVar3);
  if (param_4 != '\0') {
    (**(code **)(*local_4 + 0x7c))(1);
  }
  return;
}



void __fastcall FUN_10307250(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 local_20 [28];
  undefined1 local_4 [4];
  
  iVar1 = *DAT_105831ac;
  uStack_44 = local_4;
  puStack_48 = local_20;
  iVar2 = (**(code **)(*param_1 + 0x94))();
  (**(code **)(iVar1 + 0x14))();
  iVar1 = *DAT_105831ac;
  uVar3 = (**(code **)(*param_1 + 0x94))(auStack_2c + -0x10);
  (**(code **)(iVar1 + 0xc))(uVar3);
  puStack_48 = puStack_48 + unaff_EBP;
  uStack_44 = (undefined1 *)0x0;
  FUN_102d0da0(&puStack_48,&uStack_44);
  FUN_102d0070(puStack_48,uStack_44);
  FUN_102d0180(auStack_2c + -0x14,auStack_2c + -0x10,auStack_28,auStack_2c + -8);
  (**(code **)(*DAT_105831a8 + 0x15c))(auStack_2c,auStack_24,&uStack_30,local_20);
  if (unaff_ESI + unaff_EDI < (int)(auStack_2c + unaff_EBP + -0xc)) {
    puVar4 = auStack_2c + (-(int)puStack_48 - unaff_EBP) + -0xe;
  }
  else {
    puVar4 = auStack_2c + -0xb;
  }
  if (unaff_EBX + uStack_30 < (int)uStack_44 + iVar2) {
    uStack_30 = (unaff_EBX - (int)uStack_44) + -2 + uStack_30;
  }
  else {
    uStack_30 = iVar2 + -1;
  }
  FUN_102d0070(puVar4,uStack_30);
  (**(code **)(*param_1 + 0xd4))();
  return;
}



void __fastcall FUN_10307390(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *DAT_105831b8;
  uVar1 = (**(code **)(*param_1 + 0x50))();
  piVar2 = (int *)(**(code **)(iVar3 + 0x20))(uVar1);
  iVar3 = (**(code **)(*piVar2 + 8))("MenuBorder");
  if (iVar3 != 0) {
    (**(code **)(*param_1 + 0xfc))(iVar3);
  }
  return;
}



void __fastcall FUN_103073d0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int unaff_ESI;
  undefined4 uStack_8;
  undefined1 auStack_4 [4];
  
  cVar2 = (**(code **)(*(int *)param_1[0x39] + 0x80))();
  if (cVar2 != '\0') {
    FUN_102d0100(&uStack_8,auStack_4);
    (**(code **)(*DAT_105831a8 + 0x28))(param_1[0x5e]);
    cVar2 = (**(code **)(*param_1 + 0x54))();
    iVar1 = *DAT_105831a8;
    if (cVar2 != '\0') {
      iVar3 = FUN_102d12c0(uStack_8);
      iVar3 = FUN_102d12c0(0xffffffff,(unaff_ESI - iVar3) + 1);
      (**(code **)(iVar1 + 0x30))(unaff_ESI - iVar3);
      return;
    }
    iVar3 = FUN_102d12c0(uStack_8);
    iVar3 = FUN_102d12c0(0xffffffff,(unaff_ESI - iVar3) + 1);
    (**(code **)(iVar1 + 0x30))(unaff_ESI - iVar3);
  }
  return;
}



void __thiscall FUN_103074b0(int *param_1,int param_2)

{
  param_1[0x38] = param_2;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_103074d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c8490("Command","command",param_2);
  }
  (**(code **)(*param_1 + 0xb4))(uVar2);
  FUN_102d1410(param_2);
  return;
}



void __thiscall FUN_10307520(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x188) = param_2;
  return;
}



undefined4 __fastcall FUN_10307530(int param_1)

{
  return *(undefined4 *)(param_1 + 0x188);
}



void __thiscall FUN_10307540(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*(int *)param_1[0x39] + 0x80))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*(int *)param_1[0x39] + 0x304))();
    (**(code **)(*(int *)param_1[0x39] + 0x300))(iVar2 - param_2);
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



undefined4 FUN_10307590(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  
  iVar2 = (**(code **)(*param_1 + 0x14))(param_2,param_3,1);
  if (iVar2 != 0) {
    iVar3 = (**(code **)*param_1)();
    if (iVar2 == iVar3) {
      return 1;
    }
    iVar3 = *DAT_105831ac;
    uVar4 = (**(code **)*param_1)();
    cVar1 = (**(code **)(iVar3 + 0x58))(iVar2,uVar4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x90))();
  if (iVar2 != 0) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x90))();
    iVar2 = (**(code **)(*piVar5 + 0x14))(unaff_EBP,param_3,1);
    if ((iVar2 != 0) && (iVar3 = (**(code **)*piVar5)(), iVar2 == iVar3)) {
      return 1;
    }
  }
  return 0;
}



void __thiscall thunk_FUN_102d1110(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uStack_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  piVar2 = param_2;
  param_1[0x13] = (int)param_2;
  if (param_2 == (int *)0x0) {
    iVar1 = *DAT_105831ac;
    uVar3 = (**(code **)*param_1)(0,0,0,0);
    (**(code **)(iVar1 + 0x30))(uVar3);
    return;
  }
  (**(code **)(*param_2 + 0x10))(auStack_4,auStack_8,&uStack_c,&param_2);
  iVar1 = *DAT_105831ac;
  uVar3 = (**(code **)*param_1)(unaff_ESI,unaff_EDI,unaff_EBP,uStack_c);
  (**(code **)(iVar1 + 0x30))(uVar3);
  iVar1 = *param_1;
  uVar3 = (**(code **)(*piVar2 + 0x20))();
  (**(code **)(iVar1 + 0x114))(uVar3);
  return;
}



void __fastcall FUN_10307650(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x90))
                    (0,&vgui::Panel::RTTI_Type_Descriptor,&vgui::MenuItem::RTTI_Type_Descriptor,0);
  ___RTDynamicCast(uVar1);
  return;
}



void __fastcall FUN_10307680(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xe4) + 0x7c))(1);
  *(byte *)(param_1 + 0x15c) = *(byte *)(param_1 + 0x15c) | 1;
  return;
}



void __fastcall FUN_103076a0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xe4) + 0x7c))(0);
  *(byte *)(param_1 + 0x15c) = *(byte *)(param_1 + 0x15c) & 0xfe;
  return;
}



void __thiscall FUN_103076c0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1[0x5a] = 0;
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c8630("OnCursorMoved",&DAT_103ac438,param_2,&DAT_103ac434,param_3);
  }
  FUN_102d0640(uVar2);
  (**(code **)(*param_1 + 0x30))(0);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_10307730(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  pcVar1 = *(code **)(*param_1 + 0x94);
  param_1[0x5a] = 1;
  iVar2 = (*pcVar1)();
  if (iVar2 != 0) {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102c7020("KeyModeSet");
    }
    iVar2 = *DAT_105831b0;
    uVar4 = (**(code **)*param_1)(0);
    uVar3 = (**(code **)(*param_1 + 0x94))(uVar3,uVar4);
    (**(code **)(iVar2 + 0x50))(uVar3);
  }
  return;
}



undefined4 __fastcall FUN_103077b0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x164);
}



void __thiscall FUN_103077c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_1[0x5a] == 0) {
    iVar1 = *DAT_105831ac;
    uVar2 = (**(code **)(*param_1 + 0x68))();
    piVar3 = (int *)(**(code **)(iVar1 + 0xd8))(param_2,uVar2);
    (**(code **)(*piVar3 + 0x424))();
  }
  return;
}



undefined4 __fastcall FUN_10307800(int param_1)

{
  return *(undefined4 *)(param_1 + 0x168);
}



void __fastcall FUN_10307810(int param_1)

{
  *(undefined4 *)(param_1 + 0x168) = 1;
  return;
}



void __thiscall FUN_10307820(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[0x60] = param_2;
  if (param_2 != 0) {
    iVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(param_2);
    param_1[0x35] = iVar1 + 2;
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void FUN_10307860(int param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined1 auStack_12 [2];
  undefined1 auStack_10 [16];
  
  if ((param_2 != (int *)0x0) && (param_1 != 0)) {
    uStack_20 = 0;
    iStack_24 = 0x10307888;
    (**(code **)(*param_2 + 0x7c))();
    iStack_24 = param_1;
    iStack_28 = 0x10307895;
    (**(code **)(*param_2 + 0x9c))();
    iStack_28 = param_1;
    puStack_2c = (undefined1 *)0x103078a2;
    (**(code **)(*param_2 + 0xac))();
    puStack_2c = auStack_12 + -10;
    puStack_30 = auStack_10;
    iStack_34 = 0x103078b9;
    (**(code **)(*DAT_105831a4 + 0x1c))();
    iStack_34 = 1;
    (**(code **)(*param_2 + 0x7c))();
    uStack_38 = 0;
    (**(code **)(*param_2 + 0xf4))();
    FUN_102d0100(&iStack_28,&iStack_34);
    (**(code **)(*DAT_105831a8 + 0x94))(&puStack_2c,auStack_12 + -6);
    if ((int)puStack_2c < iStack_34 - (int)puStack_30) {
      puVar1 = puStack_2c;
      if (uStack_20 + -1 < 1) {
        uStack_38 = 0xffffffff;
      }
    }
    else {
      if (uStack_20 + -1 < 1) {
        uStack_38 = 0xffffffff;
      }
      puVar1 = puStack_2c + -(int)puStack_30;
    }
    FUN_102d0070(puVar1,uStack_38);
    (**(code **)(*param_2 + 0x30))(0);
  }
  return;
}



void __thiscall FUN_10307960(int param_1,char param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x184) = param_3;
  *(byte *)(param_1 + 0x15c) =
       *(byte *)(param_1 + 0x15c) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0x15c)) & 2;
  return;
}



undefined4 * __thiscall FUN_103079c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::MenuSeparator::vftable;
  if (DAT_105870c3 == '\0') {
    DAT_105870c3 = '\x01';
    iVar1 = FUN_102dc8c0("MenuSeparator");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10306850;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105870c4 == '\0') {
    DAT_105870c4 = '\x01';
    iVar1 = FUN_102e28e0("MenuSeparator");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10306850;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105870c5 == '\0') {
    DAT_105870c5 = '\x01';
    iVar1 = FUN_102dc900("MenuSeparator");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10306850;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102d3ef0(1);
  FUN_102d3ed0(1);
  FUN_102d3eb0(0);
  return param_1;
}



void __fastcall FUN_10307aa0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102d0100(local_c,local_8);
  iVar1 = *DAT_105831a8;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(local_4);
  (**(code **)(iVar1 + 0x28))(*puVar2);
  (**(code **)(*DAT_105831a8 + 0x30))(4,1,unaff_ESI + -1,2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10307b00(void)

{
  if ((_DAT_105870cc & 1) == 0) {
    _DAT_105870cc = _DAT_105870cc | 1;
    DAT_105870c8 = FUN_102dc8c0("MenuSeparator");
    return DAT_105870c8;
  }
  return DAT_105870c8;
}



void FUN_10307b30(void)

{
  FUN_102e28e0("MenuSeparator");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10307b40(void)

{
  if ((_DAT_105870d4 & 1) == 0) {
    _DAT_105870d4 = _DAT_105870d4 | 1;
    DAT_105870d0 = FUN_102dc900("MenuSeparator");
    return DAT_105870d0;
  }
  return DAT_105870d0;
}



void __thiscall FUN_10307b70(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 auStackY_b0 [128];
  
  piVar2 = param_2;
  FUN_102db850(param_2);
  iVar1 = *param_1;
  param_2 = (int *)0xff8e8e8e;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))(&param_2,"Menu.SeparatorColor",0xff8e8e8e);
  (**(code **)(iVar1 + 0xdc))(*puVar3);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))(auStackY_b0 + 0xa4,"Menu.BgColor",0xff000000)
  ;
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  return;
}



void __fastcall FUN_10307c00(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = (**(code **)(*DAT_105831a4 + 0x10))();
  piVar4 = DAT_105831a4;
  if (iVar2 != 0) {
    iVar2 = *DAT_105831ac;
    uVar3 = (**(code **)*param_1)();
    uVar3 = (**(code **)(*piVar4 + 0x10))(uVar3);
    cVar1 = (**(code **)(iVar2 + 0x58))(uVar3);
    if (cVar1 != '\0') {
      return;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x214))();
  if ((cVar1 == '\0') && (iVar2 = (**(code **)(*DAT_105831a4 + 0x10))(), iVar2 == 0)) {
    return;
  }
  uVar3 = (**(code **)(*param_1 + 0x90))
                    (0,&vgui::Panel::RTTI_Type_Descriptor,&vgui::MenuItem::RTTI_Type_Descriptor,0);
  piVar4 = (int *)___RTDynamicCast(uVar3);
  if (piVar4 != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_105831a4 + 0x10))();
    iVar5 = (**(code **)(*piVar4 + 0x94))();
    if ((iVar2 == iVar5) && (param_1[0x5a] == 0)) {
                    // WARNING: Could not recover jumptable at 0x10307ccb. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0xd4))();
      return;
    }
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("MenuClose");
  }
  (**(code **)(*param_1 + 0xb4))(uVar3);
  (**(code **)(*param_1 + 0x7c))(0);
  return;
}



undefined4 __fastcall FUN_10307d10(int param_1)

{
  return *(undefined4 *)(param_1 + 0x100);
}



uint __thiscall FUN_10307d20(int *param_1,uint param_2)

{
  if ((((int)param_2 < 0) || (param_1[1] <= (int)param_2)) || (param_1[7] < (int)param_2)) {
    return param_2 & 0xffffff00;
  }
  if ((*(uint *)(*param_1 + 4 + param_2 * 0xc) == param_2) &&
     (*(uint *)(*param_1 + param_2 * 0xc + 8) != param_2)) {
    return 0;
  }
  return 1;
}



void __thiscall FUN_10307d60(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xec))) &&
     (param_2 <= *(int *)(param_1 + 0x104))) {
    iVar2 = *(int *)(param_1 + 0xe8) + param_2 * 0xc;
    if (((*(int *)(iVar2 + 4) != param_2) || (*(int *)(iVar2 + 8) == param_2)) &&
       (piVar1 = *(int **)(param_2 * 0xc + *(int *)(param_1 + 0xe8)), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x304))(param_3);
      (**(code **)(*piVar1 + 0x408))(param_3);
      if (param_3 != 0) {
        FUN_1030bf90(param_3);
      }
    }
  }
  *(byte *)(param_1 + 0x15c) = *(byte *)(param_1 + 0x15c) | 4;
  return;
}



void __thiscall FUN_10307de0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xec))) &&
     (param_2 <= *(int *)(param_1 + 0x104))) {
    iVar2 = *(int *)(param_1 + 0xe8) + param_2 * 0xc;
    if (((*(int *)(iVar2 + 4) != param_2) || (*(int *)(iVar2 + 8) == param_2)) &&
       (piVar1 = *(int **)(param_2 * 0xc + *(int *)(param_1 + 0xe8)), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x300))(param_3,0);
      (**(code **)(*piVar1 + 0x408))(param_2);
      if (param_2 != 0) {
        FUN_1030bf90(param_2);
      }
    }
  }
  *(byte *)(param_1 + 0x15c) = *(byte *)(param_1 + 0x15c) | 4;
  return;
}



int __fastcall FUN_10307e70(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 300);
  iVar3 = 0;
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      cVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0xe8) +
                                     *(int *)(*(int *)(param_1 + 0x120) + iVar4 * 4) * 0xc) + 0x80))
                        ();
      if (cVar2 != '\0') {
        iVar3 = iVar3 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return iVar3;
}



void __fastcall FUN_10307ed0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iStack_2c;
  int aiStack_28 [2];
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [22];
  
  aiStack_28[1] = 0;
  aiStack_28[0] = 0x10307ee9;
  (**(code **)(*(int *)param_1[0x39] + 200))();
  aiStack_28[0] = param_1[0x46];
  iStack_2c = 0x10307f00;
  (**(code **)(*(int *)param_1[0x39] + 0x310))();
  iVar2 = *(int *)param_1[0x39];
  iStack_2c = 0x10307f0f;
  iStack_2c = FUN_10307e70();
  iVar9 = 0;
  (**(code **)(iVar2 + 0x308))(0);
  iVar8 = 1;
  (**(code **)(*(int *)param_1[0x39] + 0x330))(1);
  FUN_102d0100(&iStack_2c,aiStack_28 + 1);
  puVar7 = auStack_18 + -4;
  piVar6 = aiStack_28 + 2;
  piVar5 = aiStack_28;
  puVar4 = auStack_18;
  (**(code **)(*param_1 + 0x18))(puVar4,piVar5,piVar6,puVar7);
  iVar2 = (int)piVar6 - (int)puVar7;
  uVar3 = 1;
  iVar1 = FUN_102d12c0(1,puVar4,piVar5,iVar2);
  FUN_102d0070(iVar2 - iVar1,uVar3);
  iVar2 = (iVar8 - iVar9) - iStack_2c;
  uVar3 = FUN_102d12c0(iVar2);
  FUN_102d00d0(uVar3,iVar2);
  return;
}



undefined4 __thiscall FUN_10307fc0(int param_1,int param_2)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xec))) &&
     (param_2 <= *(int *)(param_1 + 0x104))) {
    iVar1 = *(int *)(param_1 + 0xe8) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      return *(undefined4 *)(param_2 * 0xc + *(int *)(param_1 + 0xe8));
    }
  }
  return 0;
}



undefined4 FUN_10308010(void)

{
  return 0xffffffff;
}



undefined4 __thiscall FUN_10308020(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xec))) &&
     (param_2 <= *(int *)(param_1 + 0x104))) {
    iVar4 = *(int *)(param_1 + 0xe8) + param_2 * 0xc;
    if (((*(int *)(iVar4 + 4) != param_2) || (*(int *)(iVar4 + 8) == param_2)) &&
       (piVar1 = *(int **)(param_2 * 0xc + *(int *)(param_1 + 0xe8)), piVar1 != (int *)0x0)) {
      cVar2 = (**(code **)(*piVar1 + 0xcc))();
      if (cVar2 != '\0') {
        uVar3 = FUN_1030bf50();
        return uVar3;
      }
    }
  }
  return 0;
}



void __thiscall FUN_10308080(int param_1,int param_2,undefined2 *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xec))) &&
     (param_2 <= *(int *)(param_1 + 0x104))) {
    iVar2 = *(int *)(param_1 + 0xe8) + param_2 * 0xc;
    if (((*(int *)(iVar2 + 4) != param_2) || (*(int *)(iVar2 + 8) == param_2)) &&
       (piVar1 = *(int **)(param_2 * 0xc + *(int *)(param_1 + 0xe8)), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x308))(param_3,param_4);
      return;
    }
  }
  *param_3 = 0;
  return;
}



void __thiscall FUN_103080f0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xec))) &&
     (param_2 <= *(int *)(param_1 + 0x104))) {
    iVar3 = *(int *)(param_1 + 0xe8) + param_2 * 0xc;
    if (((*(int *)(iVar3 + 4) != param_2) || (*(int *)(iVar3 + 8) == param_2)) &&
       ((piVar1 = *(int **)(param_2 * 0xc + *(int *)(param_1 + 0xe8)), piVar1 != (int *)0x0 &&
        (cVar2 = (**(code **)(*piVar1 + 0xcc))(), cVar2 != '\0')))) {
      (**(code **)(*piVar1 + 0x3d0))();
      *(int *)(param_1 + 0x17c) = param_2;
    }
  }
  return;
}



void __thiscall FUN_10308160(int *param_1,int param_2)

{
  if ((param_2 < 0) || (param_1[0x4b] <= param_2)) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10308187. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x3a0))();
  return;
}



undefined4 __thiscall FUN_10308190(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 300) <= param_2)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x120) + param_2 * 4);
}



void __thiscall FUN_103081c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xec))) &&
     (param_2 <= *(int *)(param_1 + 0x104))) {
    iVar1 = *(int *)(param_1 + 0xe8) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      (**(code **)(**(int **)(param_2 * 0xc + *(int *)(param_1 + 0xe8)) + 200))(param_3);
    }
  }
  return;
}



void __thiscall FUN_10308210(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xec))) &&
     (param_2 <= *(int *)(param_1 + 0x104))) {
    iVar1 = *(int *)(param_1 + 0xe8) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      (**(code **)(**(int **)(param_2 * 0xc + *(int *)(param_1 + 0xe8)) + 0x7c))(param_3);
    }
  }
  return;
}



void __fastcall FUN_10308260(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x164);
  if (((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0xec))) && (iVar1 <= *(int *)(param_1 + 0x104)))
  {
    iVar2 = *(int *)(param_1 + 0xe8);
    if ((*(int *)(iVar2 + 4 + iVar1 * 0xc) != iVar1) || (*(int *)(iVar2 + iVar1 * 0xc + 8) == iVar1)
       ) {
      (**(code **)(**(int **)(iVar2 + iVar1 * 0xc) + 0x424))();
    }
  }
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  return;
}



void __thiscall FUN_103082c0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_1[0x59];
  if (param_2 != iVar2) {
    if (((-1 < iVar2) && (iVar2 < param_1[0x3b])) && (iVar2 <= param_1[0x41])) {
      iVar1 = param_1[0x3a];
      if ((*(int *)(iVar1 + 4 + iVar2 * 0xc) != iVar2) ||
         (*(int *)(iVar1 + iVar2 * 0xc + 8) == iVar2)) {
        (**(code **)(**(int **)(iVar1 + iVar2 * 0xc) + 0x424))();
      }
    }
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102c8550("MenuItemHighlight","itemID",param_2);
    }
    (**(code **)(*param_1 + 0xb4))(uVar3);
    param_1[0x59] = param_2;
  }
  return;
}



void FUN_10308350(undefined4 param_1,undefined4 param_2)

{
  FUN_1030bf30(param_2);
  return;
}



undefined1 * __fastcall FUN_10308370(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  int unaff_ESI;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x18))(local_4,local_8,local_c);
  iVar6 = 0;
  puVar5 = local_10 + unaff_ESI;
  if (0 < param_1[0x4b]) {
    do {
      iVar1 = *(int *)(param_1[0x48] + iVar6 * 4);
      piVar4 = *(int **)(param_1[0x3a] + iVar1 * 0xc);
      if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x80))(), cVar2 != '\0')) {
        puVar5 = puVar5 + param_1[0x35];
        iVar3 = 0;
        if (0 < param_1[0x50]) {
          piVar4 = (int *)param_1[0x4d];
          do {
            if (*piVar4 == iVar1) {
              if (iVar3 != -1) {
                puVar5 = puVar5 + 3;
              }
              break;
            }
            iVar3 = iVar3 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar3 < param_1[0x50]);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_1[0x4b]);
  }
  return puVar5;
}



void __fastcall FUN_10308420(int param_1)

{
  int iVar1;
  int local_8;
  undefined1 local_4 [4];
  
  if ((*(byte *)(param_1 + 0x15c) & 4) != 0) {
    *(undefined4 *)(param_1 + 0x160) = 0;
    if (*(int *)(param_1 + 0xd8) == 0) {
      for (iVar1 = *(int *)(param_1 + 0xf4); iVar1 != -1;
          iVar1 = *(int *)(iVar1 * 0xc + 8 + *(int *)(param_1 + 0xe8))) {
        (**(code **)(**(int **)(iVar1 * 0xc + *(int *)(param_1 + 0xe8)) + 0x310))(&local_8,local_4);
        if (*(int *)(param_1 + 0x160) + -8 < local_8) {
          *(int *)(param_1 + 0x160) = local_8 + 8;
        }
      }
    }
    if (*(int *)(param_1 + 0x160) < *(int *)(param_1 + 0xdc)) {
      *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0xdc);
    }
    *(byte *)(param_1 + 0x15c) = *(byte *)(param_1 + 0x15c) & 0xfb;
  }
  return;
}



void __fastcall FUN_103084c0(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar3 = local_8;
  puVar2 = local_4;
  (**(code **)(*param_1 + 0x18))(local_10,local_c,puVar2,puVar3);
  for (iVar1 = param_1[0x3d]; iVar1 != -1; iVar1 = *(int *)(param_1[0x3a] + 8 + iVar1 * 0xc)) {
    if (*(int *)(iVar1 * 0xc + param_1[0x3a]) != 0) {
      FUN_102d3f30((param_1[0x58] - (int)puVar2) - (int)puVar3);
    }
  }
  return;
}



void __thiscall FUN_10308530(int param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0xf4); iVar1 != -1;
      iVar1 = *(int *)(iVar1 * 0xc + 8 + *(int *)(param_1 + 0xe8))) {
    if (*(int *)(*(int *)(param_1 + 0xe8) + iVar1 * 0xc) != param_2) {
      FUN_1030b920();
    }
  }
  return;
}



void __thiscall FUN_10308580(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = param_1[0x3d];
  if (iVar4 == -1) {
    return;
  }
  do {
    piVar3 = *(int **)(iVar4 * 0xc + param_1[0x3a]);
    cVar1 = (**(code **)(*piVar3 + 0x80))();
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*piVar3 + 0x134))(param_2);
      if (iVar2 != 0) {
        iVar4 = FUN_102c7000(0x20);
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_102c7020("Hotkey");
        }
        (**(code **)(*param_1 + 0x84))(iVar2,uVar5,0);
        return;
      }
      piVar3 = (int *)FUN_102fdf90();
      if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0')) {
        (**(code **)(*piVar3 + 0x1d8))(param_2);
      }
    }
    iVar4 = *(int *)(iVar4 * 0xc + 8 + param_1[0x3a]);
  } while (iVar4 != -1);
  return;
}



void __thiscall FUN_10308650(int *param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  
  if ((param_2 != 0) && (iVar2 = param_1[3] + -1, -1 < iVar2)) {
    while (iVar1 = FUN_102d1a90(), iVar1 != param_2) {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return;
      }
    }
    iVar1 = (param_1[3] - iVar2) + -1;
    if (0 < iVar1) {
      _Dst = (void *)(*param_1 + iVar2 * 4);
      _memmove(_Dst,(void *)((int)_Dst + 4),iVar1 * 4);
    }
    param_1[3] = param_1[3] + -1;
  }
  return;
}



void __fastcall FUN_103086b0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *_Dst;
  
  iVar1 = param_1[3];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = (int *)FUN_102d1a90();
    if (piVar2 != (int *)0x0) {
      iVar3 = (param_1[3] - iVar1) + -1;
      if (0 < iVar3) {
        _Dst = (void *)(iVar1 * 4 + *param_1);
        _memmove(_Dst,(void *)((int)_Dst + 4),iVar3 * 4);
      }
      param_1[3] = param_1[3] + -1;
      (**(code **)(*piVar2 + 0x7c))(0);
    }
  }
  param_1[3] = 0;
  return;
}



void __thiscall FUN_10308720(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uStack_30;
  int iStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  char *pcStack_18;
  undefined4 uStack_14;
  
  piVar4 = param_2;
  uStack_14 = param_2;
  pcStack_18 = (char *)0x10308730;
  FUN_102db850();
  iVar1 = *param_1;
  uStack_14 = piVar4;
  pcStack_18 = "Menu.TextColor";
  puStack_1c = &param_2;
  uStack_20 = 0x10308747;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x148))();
  uStack_20 = *puVar3;
  piStack_24 = (int *)0x10308754;
  (**(code **)(iVar1 + 0xdc))();
  iVar1 = *param_1;
  piStack_24 = piVar4;
  pcStack_28 = "Menu.BgColor";
  iStack_2c = (int)register0x00000010 + -0xc;
  uStack_30 = 0x1030876b;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x148))();
  uStack_30 = *puVar3;
  (**(code **)(iVar1 + 0xd8))();
  puStack_1c = (undefined4 *)0xffffff;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x14))(&puStack_1c,"BorderDark",0xffffff);
  param_1[0x5e] = *piVar4;
  for (iVar1 = param_1[0x3d]; iVar1 != -1; iVar1 = *(int *)(param_1[0x3a] + 8 + iVar1 * 0xc)) {
    cVar2 = FUN_1030bf20();
    if (cVar2 != '\0') {
      FUN_1030be80(&pcStack_28,&uStack_30);
      pcVar5 = (char *)param_1[0x5b];
      if (param_1[0x5b] <= (int)pcStack_28) {
        pcVar5 = pcStack_28;
      }
      param_1[0x5b] = (int)pcVar5;
    }
  }
  *(byte *)(param_1 + 0x57) = *(byte *)(param_1 + 0x57) | 4;
  FUN_10308420();
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_10308840(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  FUN_102d1380(param_2);
  for (iVar1 = *(int *)(param_1 + 0xf4); iVar1 != -1;
      iVar1 = *(int *)(iVar1 * 0xc + 8 + *(int *)(param_1 + 0xe8))) {
    cVar2 = FUN_1030bbd0();
    if (cVar2 != '\0') {
      piVar3 = (int *)FUN_102fdf90();
      (**(code **)(*piVar3 + 0xd8))(param_2);
    }
  }
  return;
}



void __thiscall FUN_103088b0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  FUN_102d1390(param_2);
  for (iVar1 = *(int *)(param_1 + 0xf4); iVar1 != -1;
      iVar1 = *(int *)(iVar1 * 0xc + 8 + *(int *)(param_1 + 0xe8))) {
    cVar2 = FUN_1030bbd0();
    if (cVar2 != '\0') {
      piVar3 = (int *)FUN_102fdf90();
      (**(code **)(*piVar3 + 0xdc))(param_2);
    }
  }
  return;
}



void __fastcall FUN_10308920(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  (**(code **)(*param_1 + 0x7c))(0);
  (**(code **)(*(int *)param_1[0x39] + 0x7c))(0);
  uVar1 = (**(code **)(*param_1 + 0x90))
                    (0,&vgui::Panel::RTTI_Type_Descriptor,&vgui::MenuItem::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if ((iVar2 != 0) && (puVar3 = (undefined4 *)FUN_1030b8d0(), puVar3 != (undefined4 *)0x0)) {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_102c7020("MenuItemSelected");
    }
    FUN_102c8030("panel",param_1);
    iVar2 = *DAT_105831b0;
    uVar4 = (**(code **)*param_1)(0);
    uVar1 = (**(code **)*puVar3)(uVar1,uVar4);
    (**(code **)(iVar2 + 0x50))(uVar1);
  }
  iVar2 = param_1[0x3d];
  if (iVar2 != -1) {
    iVar5 = iVar2;
    do {
      if (*(int **)(param_1[0x3a] + iVar5 * 0xc) == param_1) {
        param_1[0x5f] = iVar5;
        goto LAB_10308a25;
      }
      iVar5 = *(int *)(param_1[0x3a] + iVar5 * 0xc + 8);
    } while (iVar5 != -1);
  }
  for (; iVar2 != -1; iVar2 = *(int *)(iVar2 * 0xc + 8 + param_1[0x3a])) {
    FUN_1030bbd0();
  }
LAB_10308a25:
  iVar2 = (**(code **)(*param_1 + 0x94))();
  if (iVar2 != 0) {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_102c7020("MenuItemSelected");
    }
    FUN_102c8030("panel",param_1);
    iVar2 = *DAT_105831b0;
    uVar4 = (**(code **)*param_1)(0);
    uVar1 = (**(code **)(*param_1 + 0x94))(uVar1,uVar4);
    (**(code **)(iVar2 + 0x50))(uVar1);
  }
  return;
}



void __thiscall FUN_10308ab0(int param_1,char *param_2,undefined4 param_3)

{
  char *_Str2;
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xf4);
  if (iVar2 != -1) {
    do {
      iVar2 = iVar2 * 0xc;
      _Str2 = (char *)(**(code **)(**(int **)(iVar2 + *(int *)(param_1 + 0xe8)) + 0x48))();
      iVar1 = __stricmp(param_2,_Str2);
      if (iVar1 == 0) {
        (**(code **)(**(int **)(iVar2 + *(int *)(param_1 + 0xe8)) + 200))(param_3);
      }
      iVar2 = *(int *)(iVar2 + 8 + *(int *)(param_1 + 0xe8));
    } while (iVar2 != -1);
  }
  return;
}



void __thiscall FUN_10308b20(int *param_1,char *param_2,undefined4 param_3)

{
  char *_Str2;
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x3d];
  if (iVar2 != -1) {
    do {
      iVar2 = iVar2 * 0xc;
      _Str2 = (char *)(**(code **)(**(int **)(iVar2 + param_1[0x3a]) + 0x48))();
      iVar1 = __stricmp(param_2,_Str2);
      if (iVar1 == 0) {
        (**(code **)(**(int **)(iVar2 + param_1[0x3a]) + 0x7c))(param_3);
        (**(code **)(*param_1 + 0xf4))(0,0);
      }
      iVar2 = *(int *)(iVar2 + 8 + param_1[0x3a]);
    } while (iVar2 != -1);
  }
  return;
}



void __fastcall FUN_10308ba0(int *param_1)

{
  FUN_10308530(0);
  (**(code **)(*param_1 + 0xf4))(0,0);
                    // WARNING: Could not recover jumptable at 0x10308bc2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_10308bd0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xf4);
  iVar2 = -1;
  if (iVar1 != -1) {
    while (*(int *)(*(int *)(param_1 + 0xe8) + iVar1 * 0xc) != param_2) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xe8) + iVar1 * 0xc + 8);
      if (iVar1 == -1) {
        FUN_103082c0(0xffffffff);
        return;
      }
    }
    iVar2 = iVar1;
  }
  FUN_103082c0(iVar2);
  return;
}



void __thiscall FUN_10308c20(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  FUN_103082c0(param_2);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 300)) {
    piVar4 = *(int **)(param_1 + 0x120);
    do {
      if (*piVar4 == param_2) goto LAB_10308c55;
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar2 < *(int *)(param_1 + 300));
  }
  iVar2 = -1;
LAB_10308c55:
  cVar1 = (**(code **)(**(int **)(param_1 + 0xe4) + 0x80))();
  if ((cVar1 != '\0') &&
     ((iVar3 = (**(code **)(**(int **)(param_1 + 0xe4) + 0x304))(),
      iVar3 + -1 + *(int *)(param_1 + 0xe0) < iVar2 ||
      (iVar3 = (**(code **)(**(int **)(param_1 + 0xe4) + 0x304))(), iVar2 < iVar3)))) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0xe4) + 0x80))();
    if (cVar1 == '\0') {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0xe4) + 0x300))(iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x164);
  if (((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 0xec))) && (iVar2 <= *(int *)(param_1 + 0x104)))
  {
    iVar3 = *(int *)(param_1 + 0xe8);
    if (((*(int *)(iVar3 + 4 + iVar2 * 0xc) != iVar2) ||
        (*(int *)(iVar3 + iVar2 * 0xc + 8) == iVar2)) &&
       (cVar1 = (**(code **)(**(int **)(iVar3 + iVar2 * 0xc) + 0x394))(), cVar1 == '\0')) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0x164) * 0xc) + 0x420))
                ();
    }
  }
  return;
}



void __thiscall FUN_10308d30(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_1[0x5a] == 0) {
    iVar1 = *DAT_105831ac;
    uVar2 = (**(code **)(*param_1 + 0x68))();
    piVar3 = (int *)(**(code **)(iVar1 + 0xd8))(param_2,uVar2);
    (**(code **)(*piVar3 + 0x420))();
    FUN_1030bb90();
    FUN_10308bd0(piVar3);
  }
  return;
}



void __thiscall FUN_10308d80(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  short unaff_DI;
  int iVar4;
  undefined1 auStack_200 [512];
  
  if (param_1[0x40] < 1) {
    return;
  }
  iVar2 = param_1[0x4b];
  iVar4 = 0;
  if (0 < iVar2) {
    piVar3 = (int *)param_1[0x48];
    do {
      if (*piVar3 == param_1[0x59]) goto LAB_10308dc1;
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < iVar2);
  }
  iVar4 = -1;
LAB_10308dc1:
  iVar4 = iVar4 + param_2;
  if (iVar2 + -1 < iVar4) {
    cVar1 = (**(code **)(*(int *)param_1[0x39] + 0x80))();
    if (cVar1 == '\0') {
      iVar4 = 0;
    }
    else {
LAB_10308e16:
      iVar4 = param_1[0x4b] + -1;
    }
  }
  else if (iVar4 < 0) {
    cVar1 = (**(code **)(*(int *)param_1[0x39] + 0x80))();
    if (cVar1 == '\0') goto LAB_10308e16;
    iVar4 = (**(code **)(*(int *)param_1[0x39] + 0x304))();
  }
  cVar1 = (**(code **)(*(int *)param_1[0x39] + 0x80))();
  if (cVar1 == '\0') goto LAB_10308eeb;
  iVar2 = (**(code **)(*(int *)param_1[0x39] + 0x304))();
  if (iVar2 + -1 + param_1[0x38] < iVar4) {
    iVar2 = (**(code **)(*(int *)param_1[0x39] + 0x304))();
LAB_10308e85:
    (**(code **)(*(int *)param_1[0x39] + 0x300))(iVar2 + param_2);
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0x39] + 0x304))();
    if (iVar4 < iVar2) {
      iVar2 = (**(code **)(*(int *)param_1[0x39] + 0x304))();
      goto LAB_10308e85;
    }
  }
  iVar2 = (**(code **)(*(int *)param_1[0x39] + 0x304))();
  if ((iVar2 + -1 + param_1[0x38] < iVar4) ||
     (iVar2 = (**(code **)(*(int *)param_1[0x39] + 0x304))(), iVar4 < iVar2)) {
    (**(code **)(*(int *)param_1[0x39] + 0x300))(iVar4);
  }
LAB_10308eeb:
  if ((-1 < iVar4) && (iVar4 < param_1[0x4b])) {
    FUN_103082c0(*(undefined4 *)(param_1[0x48] + iVar4 * 4));
  }
  if ((param_3 < param_1[0x40]) &&
     (((**(code **)(**(int **)(param_1[0x3a] + param_1[0x59] * 0xc) + 0x308))(auStack_200,0xff),
      unaff_DI == 0 ||
      (cVar1 = (**(code **)(**(int **)(param_1[0x3a] + param_1[0x59] * 0xc) + 0x80))(),
      cVar1 == '\0')))) {
    FUN_10308d80(param_2,param_3 + 1);
  }
  return;
}



void __fastcall FUN_10308f80(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x3d];
  if (iVar1 != -1) {
    iVar2 = param_1[0x3a];
    do {
      (**(code **)(**(int **)(iVar2 + iVar1 * 0xc) + 300))();
      iVar2 = param_1[0x3a];
      iVar1 = *(int *)(iVar2 + 8 + iVar1 * 0xc);
    } while (iVar1 != -1);
  }
  FUN_10301f30();
  param_1[0x4b] = 0;
  param_1[0x46] = 0;
  param_1[0x50] = 0;
  iVar1 = param_1[0x55];
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)(**(int **)(param_1[0x52] + iVar2 * 4) + 300))();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  param_1[0x55] = 0;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_10309030(int *param_1)

{
  *(byte *)(param_1 + 0x57) = *(byte *)(param_1 + 0x57) | 4;
  FUN_10308420();
                    // WARNING: Could not recover jumptable at 0x1030904a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1fc))();
  return;
}



void __thiscall FUN_10309050(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar2 = FUN_10163a10(param_2);
  cVar1 = (**(code **)(*param_1 + 0xcc))();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))(0x51);
  if (((cVar1 != '\0') || (cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))(0x52), cVar1 != '\0')) &&
     (FUN_102d0ac0(uVar2), param_1[0x62] != 2)) {
    iVar3 = FUN_102c7000(0x20);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102c7020("MenuClose");
    }
    (**(code **)(*param_1 + 0xb4))(uVar4);
  }
  switch(uVar2) {
  case 0x40:
  case 0x72:
    iVar3 = param_1[0x59];
    cVar1 = FUN_10307d20(iVar3);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x3a0))(iVar3);
      return;
    }
    goto LAB_1030921b;
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xaf:
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf0:
  case 0xf1:
  case 0xf6:
  case 0xf7:
  case 0xf8:
  case 0xf9:
  case 0xfa:
  case 0xfb:
  case 0xfc:
  case 0xfd:
  case 0xfe:
  case 0xff:
  case 0x100:
  case 0x101:
    break;
  case 0x46:
  case 0x73:
    (**(code **)(*param_1 + 0x7c))(0);
    return;
  case 0x4a:
    FUN_10308d80(-param_1[0x59],0);
    iVar3 = param_1[0x59];
    cVar1 = FUN_10307d20(iVar3);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1[0x3a] + iVar3 * 0xc) + 0x420))();
      return;
    }
    break;
  case 0x4b:
    uVar2 = 0;
    iVar3 = (**(code **)(*param_1 + 0x3ac))(0);
    FUN_10308d80((iVar3 - param_1[0x59]) + -1,uVar2);
    iVar3 = param_1[0x59];
    cVar1 = FUN_10307d20(iVar3);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1[0x3a] + iVar3 * 0xc) + 0x420))();
      return;
    }
    break;
  case 0x4c:
    iVar3 = param_1[0x38];
    if (iVar3 < 2) goto LAB_10309109;
    if (param_1[0x59] < iVar3) {
      iVar3 = -param_1[0x59];
    }
    else {
      iVar3 = -1 - iVar3;
    }
    goto LAB_1030910b;
  case 0x4d:
    if (param_1[0x38] < 2) {
      uVar2 = 0;
      iVar3 = 1;
    }
    else {
      iVar3 = param_1[0x38];
      iVar5 = (**(code **)(*param_1 + 0x3ac))();
      uVar2 = 0;
      if (param_1[0x59] + iVar3 < iVar5) {
        iVar3 = iVar3 + -1;
      }
      else {
        iVar3 = (**(code **)(*param_1 + 0x3ac))(0);
        iVar3 = (iVar3 - param_1[0x59]) + -1;
      }
    }
    FUN_10308d80(iVar3,uVar2);
    iVar3 = param_1[0x59];
    cVar1 = FUN_10307d20(iVar3);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1[0x3a] + iVar3 * 0xc) + 0x420))();
      return;
    }
    break;
  case 0x58:
  case 0xf2:
  case 0x105:
LAB_10309109:
    iVar3 = -1;
LAB_1030910b:
    FUN_10308d80(iVar3,0);
    iVar3 = param_1[0x59];
    cVar1 = FUN_10307d20(iVar3);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1[0x3a] + iVar3 * 0xc) + 0x420))();
      return;
    }
    break;
  case 0x59:
  case 0xf5:
  case 0x103:
    iVar3 = FUN_10307650();
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x7c))(0);
      return;
    }
LAB_1030921b:
    FUN_102d0ac0(uVar2);
    return;
  case 0x5a:
  case 0xf4:
  case 0x104:
    FUN_10308d80(1,0);
    iVar3 = param_1[0x59];
    cVar1 = FUN_10307d20(iVar3);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1[0x3a] + iVar3 * 0xc) + 0x420))();
      return;
    }
    break;
  case 0x5b:
  case 0xf3:
  case 0x102:
    cVar1 = FUN_10307d20(param_1[0x59]);
    if ((cVar1 == '\0') || (cVar1 = FUN_1030bbd0(), cVar1 == '\0')) {
      FUN_102d0ac0(uVar2);
      return;
    }
    (**(code **)(*param_1 + 0x3a0))(param_1[0x59]);
    break;
  default:
    goto switchD_103090ef_default;
  }
switchD_103090ef_default:
  return;
}



int __thiscall FUN_10309470(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  wchar_t awStack_200 [256];
  
  fVar4 = (float10)Plat_FloatTime();
  if ((float10)0.5 < fVar4 - (float10)*(double *)(param_1 + 0xe4)) {
    param_1[0xe3] = 0;
    *(undefined2 *)(param_1 + 99) = 0;
  }
  *(double *)(param_1 + 0xe4) = (double)fVar4;
  if (param_1[0xe3] + 1 < 0x100) {
    *(undefined2 *)((int)param_1 + param_1[0xe3] * 2 + 0x18c) = param_2;
    param_1[0xe3] = param_1[0xe3] + 1;
  }
  iVar3 = param_1[0x59];
  if ((iVar3 < 0) || (param_1[0x40] <= iVar3)) {
    iVar3 = 0;
  }
  iVar2 = iVar3;
  do {
    (**(code **)(**(int **)(param_1[0x3a] + iVar2 * 0xc) + 0x308))(awStack_200,0xfe);
    iVar1 = __wcsnicmp((wchar_t *)(param_1 + 99),awStack_200,param_1[0xe3]);
    if (iVar1 == 0) {
      iVar1 = 0;
      iVar3 = iVar2;
      break;
    }
    iVar1 = (iVar2 + 1) / param_1[0x40];
    iVar2 = (iVar2 + 1) % param_1[0x40];
  } while (iVar2 != iVar3);
  if (-1 < iVar3) {
    FUN_10308c20(iVar3);
    iVar1 = (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return iVar1;
}



void __thiscall FUN_10309570(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort local_200 [256];
  
  if ((short)param_2 != 0) {
    if (param_1[0x62] == 1) {
      (**(code **)(*param_1 + 0x3d0))(param_2);
