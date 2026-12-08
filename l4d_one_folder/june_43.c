void __thiscall FUN_1031a200(int param_1,char param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x24) = param_3;
  *(byte *)(param_1 + 0x34) =
       *(byte *)(param_1 + 0x34) ^ (param_2 * '\x04' ^ *(byte *)(param_1 + 0x34)) & 4;
  return;
}



void __thiscall FUN_1031a220(int param_1,short *param_2,char param_3)

{
  longlong lVar1;
  short sVar2;
  short *psVar3;
  undefined4 uVar4;
  
  if (param_3 != '\0') {
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  }
  if (param_2 == (short *)0x0) {
    param_2 = &DAT_103823f8;
  }
  psVar3 = param_2;
  do {
    sVar2 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar2 != 0);
  sVar2 = (short)((int)psVar3 - (int)(param_2 + 1) >> 1);
  *(short *)(param_1 + 0x1e) = sVar2;
  if (*(short *)(param_1 + 0x1c) <= sVar2) {
    FUN_100012f0(*(undefined4 *)(param_1 + 0x18));
    sVar2 = *(short *)(param_1 + 0x1e) + 1;
    *(short *)(param_1 + 0x1c) = sVar2;
    lVar1 = (ulonglong)(uint)(int)sVar2 * 2;
    uVar4 = FUN_10001310(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *(undefined4 *)(param_1 + 0x18) = uVar4;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  psVar3 = *(short **)(param_1 + 0x18);
  do {
    sVar2 = *param_2;
    *psVar3 = sVar2;
    param_2 = param_2 + 1;
    psVar3 = psVar3 + 1;
  } while (sVar2 != 0);
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 1;
  return;
}



undefined4 * __thiscall FUN_1031a2c0(undefined4 *param_1,undefined4 param_2)

{
  FUN_102fb9c0();
  *param_1 = vgui::TextImage::vftable;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xfd;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0x11] = 0;
  param_1[0x17] = 0;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xf3;
  param_1[0xc] = 0;
  FUN_10319e30(param_2);
  return param_1;
}



undefined4 * __thiscall FUN_1031a330(undefined4 *param_1,undefined4 param_2)

{
  FUN_102fb9c0();
  *param_1 = vgui::TextImage::vftable;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xfd;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0x11] = 0;
  param_1[0x17] = 0;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xf3;
  FUN_1031a220(param_2,0);
  return param_1;
}



void __fastcall FUN_1031a3a0(undefined4 *param_1)

{
  *param_1 = vgui::TextImage::vftable;
  FUN_100012f0(param_1[6]);
  FUN_101499e0();
  FUN_101499e0();
  FUN_102fb620();
  return;
}



undefined4 * __thiscall FUN_1031a3d0(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::TextImage::vftable;
  FUN_100012f0(param_1[6]);
  FUN_101499e0();
  FUN_101499e0();
  FUN_102fb620();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1031a420(int *param_1)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined4 uStack_14;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  piVar1 = param_1 + 0x14;
  param_1[0x17] = 0;
  if ((((char)param_1[0x13] != '\0') && (param_1[6] != 0)) &&
     (iVar4 = (**(code **)(*param_1 + 0x84))(), iVar4 != 0)) {
    (**(code **)(*param_1 + 0x84))();
    (**(code **)(*param_1 + 0x1c))(auStack_4,auStack_8);
    psVar7 = (short *)param_1[6];
    iVar4 = 0;
    sVar3 = *psVar7;
    while (sVar3 != 0) {
      if (sVar3 != 0xd) {
        if (sVar3 == 10) {
          iVar5 = FUN_10159b30(param_1[0x17]);
          uVar6 = FUN_10323720();
          *(undefined4 *)(*piVar1 + iVar5 * 4) = uVar6;
        }
        else {
          if (sVar3 == 0x26) {
            if (psVar7[1] != 0x26) goto LAB_1031a556;
            psVar7 = psVar7 + 1;
          }
          if ((iVar4 != param_1[0x11]) && (psVar7 == *(short **)(param_1[0xe] + iVar4 * 4))) {
            iVar5 = FUN_10159b30(param_1[0x17]);
            uVar6 = FUN_10323720();
            *(undefined4 *)(*piVar1 + iVar5 * 4) = uVar6;
            iVar4 = iVar4 + 1;
          }
          (**(code **)(*DAT_105831a8 + 0x11c))(uStack_14,sVar3);
        }
      }
LAB_1031a556:
      psVar2 = psVar7 + 1;
      psVar7 = psVar7 + 1;
      sVar3 = *psVar2;
    }
    iVar4 = FUN_10159b30(param_1[0x17]);
    uVar6 = FUN_10323720();
    *(undefined4 *)(*piVar1 + iVar4 * 4) = uVar6;
  }
  return;
}



void __fastcall FUN_1031a5a0(int *param_1)

{
  short sVar1;
  wint_t _C;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  wint_t *pwVar6;
  int iVar7;
  wint_t *pwStack_10;
  wint_t *pwStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  uStack_4 = (**(code **)(*param_1 + 0x84))();
  pwStack_c = (wint_t *)param_1[6];
  param_1[0x11] = 0;
  param_1[0x17] = 0;
  sVar1 = *(short *)param_1[6];
  bVar2 = false;
  iVar7 = 0;
  iStack_8 = 0;
  bVar4 = true;
  bVar3 = true;
  if ((sVar1 == 0xd) || (sVar1 == 10)) {
    iVar7 = 1;
  }
  pwVar6 = (wint_t *)((short *)param_1[6] + iVar7);
  _C = *pwVar6;
  while (pwStack_10 = pwVar6, _C != 0) {
    iVar7 = _iswspace(_C);
    if (iVar7 == 0) {
      if (!bVar2) {
        bVar2 = true;
        pwStack_c = pwVar6;
        bVar3 = bVar4;
      }
    }
    else {
      bVar2 = false;
    }
    iVar7 = (**(code **)(*DAT_105831a8 + 0x11c))(uStack_4,_C);
    iVar5 = _iswcntrl(_C);
    if (iVar5 == 0) {
      bVar4 = false;
    }
    if (((param_1[10] < iStack_8 + iVar7) || (_C == 0xd)) || (_C == 10)) {
      bVar2 = false;
      bVar4 = true;
      if ((_C != 0xd) && (_C != 10)) {
        if (bVar3) {
          FUN_100608e0(param_1[0x11],&pwStack_10);
        }
        else {
          FUN_100608e0(param_1[0x11],&pwStack_c);
          pwStack_10 = pwStack_c + -1;
        }
      }
      iStack_8 = 0;
    }
    else {
      iStack_8 = iStack_8 + iVar7;
    }
    pwVar6 = pwStack_10 + 1;
    _C = *pwVar6;
  }
  FUN_1031a420();
  return;
}



void __thiscall FUN_1031a6f0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *local_4;
  
  param_1[10] = param_2;
  local_4 = param_1;
  if ((*(byte *)(param_1 + 0xd) & 1) != 0) {
    if (((*(byte *)(param_1 + 0xd) & 2) != 0) || ((char)param_1[0x13] != '\0')) {
      FUN_1031a5a0();
    }
    FUN_1031a010();
  }
  puVar1 = &param_2;
  (**(code **)(*param_1 + 8))(&local_4,puVar1);
  (**(code **)(*param_1 + 0x10))(puVar1,local_4);
  return;
}



// WARNING: Type propagation algorithm not settling

void __fastcall FUN_1031a750(int *param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  undefined1 *puVar8;
  int iStack_40;
  undefined1 *puVar9;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined1 auStack_14 [12];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puStack_30 = local_8;
  puStack_34 = local_4;
  (**(code **)(*param_1 + 0xc))();
  puVar8 = (undefined1 *)0x0;
  if ((param_1[6] != 0) && (iVar2 = (**(code **)(*param_1 + 0x84))(), iVar2 != 0)) {
    if ((*(byte *)(param_1 + 0xd) & 1) != 0) {
      if (((*(byte *)(param_1 + 0xd) & 2) != 0) || ((char)param_1[0x13] != '\0')) {
        FUN_1031a5a0();
      }
      FUN_1031a010();
    }
    iVar2 = *param_1;
    puVar9 = auStack_14;
    piVar3 = (int *)(**(code **)(iVar2 + 0x24))(puVar9);
    iStack_40 = *piVar3;
    (**(code **)(iVar2 + 0x48))();
    uVar4 = (**(code **)(*param_1 + 0x84))();
    (**(code **)(*param_1 + 0x40))(uVar4);
    (**(code **)(*DAT_105831a8 + 0x10c))(uVar4);
    iVar2 = 0;
    (**(code **)(*param_1 + 0x1c))(&puStack_30,&puStack_34);
    puStack_30 = (undefined1 *)0x0;
    if (param_1[0x17] != 0) {
      iVar2 = *(int *)param_1[0x14];
    }
    psVar7 = (short *)param_1[6];
    sVar1 = *psVar7;
    if (sVar1 != 0) {
      do {
        if (sVar1 != 0xd) {
          if (sVar1 == 10) {
            iStack_40 = iStack_40 + 1;
            if (iStack_40 < param_1[0x17]) {
              iVar2 = *(int *)(param_1[0x14] + iStack_40 * 4);
              puVar8 = puVar8 + (int)puStack_34;
            }
            else {
              iVar2 = 0;
              puVar8 = puVar8 + (int)puStack_34;
            }
          }
          else {
            if (sVar1 == 0x26) {
              if (psVar7[1] != 0x26) {
                (**(code **)(*DAT_105831a8 + 0x50))(iVar2,puVar9 + (int)puVar8);
                (**(code **)(*DAT_105831a8 + 0x5c))(0x5f,0);
                goto LAB_1031a937;
              }
              psVar7 = psVar7 + 1;
            }
            if (psVar7 == (short *)param_1[0xc]) {
              iVar5 = 3;
              do {
                (**(code **)(*DAT_105831a8 + 0x50))(iVar2,puVar9 + (int)puVar8);
                (**(code **)(*DAT_105831a8 + 0x5c))(0x2e,0);
                iVar6 = (**(code **)(*DAT_105831a8 + 0x11c))(puVar9,0x2e);
                iVar2 = iVar2 + iVar6;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
              return;
            }
            if ((puStack_30 != (undefined1 *)param_1[0x11]) &&
               (psVar7 == *(short **)(param_1[0xe] + (int)puStack_30 * 4))) {
              iStack_40 = iStack_40 + 1;
              if (iStack_40 < param_1[0x17]) {
                iVar2 = *(int *)(param_1[0x14] + iStack_40 * 4);
              }
              else {
                iVar2 = 0;
              }
              puVar8 = puVar8 + (int)puStack_34;
              puStack_30 = puStack_30 + 1;
            }
            (**(code **)(*DAT_105831a8 + 0x50))(iVar2,puVar9 + (int)puVar8);
            (**(code **)(*DAT_105831a8 + 0x5c))(sVar1,0);
            iVar5 = (**(code **)(*DAT_105831a8 + 0x11c))(puVar9,sVar1);
            iVar2 = iVar2 + iVar5;
          }
        }
LAB_1031a937:
        sVar1 = psVar7[1];
        psVar7 = psVar7 + 1;
        if (sVar1 == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1031a9c0(int *param_1,int *param_2,undefined4 *param_3)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int unaff_retaddr;
  short *psStack_18;
  int local_14;
  int local_10;
  int iStack_c;
  int iStack_8;
  
  piVar2 = param_2;
  *param_2 = 0;
  *param_3 = 0;
  local_10 = param_1[8];
  local_14 = param_1[6];
  if (local_10 != 0) {
    if (((*(byte *)(param_1 + 0xd) & 2) != 0) || ((char)param_1[0x13] != '\0')) {
      FUN_1031a5a0();
    }
    iVar4 = *DAT_105831a8;
    uVar3 = (**(code **)(*param_1 + 0x84))();
    iVar4 = (**(code **)(iVar4 + 0x10c))(uVar3);
    psVar5 = psStack_18;
    do {
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    iStack_8 = (int)psVar5 - (int)(psStack_18 + 1) >> 1;
    param_2 = (int *)0x0;
    psVar5 = psStack_18;
    _DAT_00000000 = iVar4;
    if (0 < iStack_8) {
      do {
        if ((*psVar5 == 0x26) && (psVar5[1] != 0)) {
          param_2 = (int *)((int)param_2 + 1);
          psVar5 = psVar5 + 1;
        }
        (**(code **)(*DAT_105831a8 + 0x118))(local_14,*psVar5,&local_10,&psStack_18,&iStack_c);
        *piVar2 = (int)psStack_18 + *piVar2 + iStack_c + local_10;
        if (*psVar5 == 10) {
          _DAT_00000000 = _DAT_00000000 + iVar4;
          if (unaff_retaddr < *piVar2) {
            unaff_retaddr = *piVar2;
          }
          *piVar2 = 0;
        }
        if ((((*(byte *)(param_1 + 0xd) & 2) != 0) || ((char)param_1[0x13] != '\0')) &&
           (iVar6 = 0, 0 < param_1[0x11])) {
          do {
            if (psVar5 == *(short **)(param_1[0xe] + iVar6 * 4)) {
              _DAT_00000000 = _DAT_00000000 + iVar4;
              if (unaff_retaddr < *piVar2) {
                unaff_retaddr = *piVar2;
              }
              *piVar2 = 0;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < param_1[0x11]);
        }
        param_2 = (int *)((int)param_2 + 1);
        psVar5 = psVar5 + 1;
      } while ((int)param_2 < iStack_8);
    }
    if (*piVar2 < unaff_retaddr) {
      *piVar2 = unaff_retaddr;
    }
  }
  return;
}



void __thiscall FUN_1031ab50(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_2 [2];
  
  piVar3 = param_2;
  FUN_102db850(param_2);
  iVar1 = *param_1;
  iVar2 = *piVar3;
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0xe0))(&param_2);
  puVar4 = (undefined4 *)(**(code **)(iVar2 + 0x14))(auStack_2 + -6,"HTML.BgColor",*puVar4);
  (**(code **)(iVar1 + 0xd8))(*puVar4);
  iVar1 = *param_1;
  uVar5 = (**(code **)(*piVar3 + 8))("BrowserBorder");
  (**(code **)(iVar1 + 0xfc))(uVar5);
  (**(code **)(*param_1 + 0x324))();
  return;
}



void __fastcall FUN_1031abd0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int unaff_ESI;
  int iVar5;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  FUN_102d3740();
  if ((char)param_1[0x42] != '\0') {
    cVar1 = (**(code **)(*DAT_105831a8 + 0xdc))(7);
    if (cVar1 == '\0') {
      (**(code **)(*DAT_105831a8 + 0x68))(param_1[0x35]);
    }
    *(undefined1 *)(param_1 + 0x42) = 0;
    FUN_102d0100(&uStack_10,&uStack_c);
    (**(code **)(*param_1 + 0x328))(uStack_10,uStack_c);
  }
  iVar5 = 7;
  cVar1 = (**(code **)(*DAT_105831a8 + 0xdc))(7);
  if (cVar1 == '\0') {
    iVar2 = (**(code **)(*(int *)param_1[0x35] + 0x30))();
    param_1[0x37] = iVar2;
    if (iVar2 != 0) {
      iVar2 = *DAT_105831a8;
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe0))(&uStack_c);
      (**(code **)(iVar2 + 0x28))(*puVar3);
      (**(code **)(*(int *)param_1[0x37] + 4))(0,0);
      (*(code *)**(undefined4 **)param_1[0x37])();
    }
    if ((0 < param_1[0x40]) || (0 < param_1[0x41])) {
      FUN_102d0100(&uStack_10,&uStack_14);
      piVar4 = (int *)(**(code **)(*param_1 + 0x100))();
      uStack_c = 0;
      iStack_18 = 0;
      uStack_1c = 0;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x10))(&uStack_c,&iStack_18,&uStack_1c,auStack_8 + -0x18);
      }
      iVar2 = *DAT_105831a8;
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe0))(auStack_8);
      (**(code **)(iVar2 + 0x28))(*puVar3);
      if (param_1[0x40] != 0) {
        (**(code **)(*DAT_105831a8 + 0x30))
                  ((iStack_18 - param_1[0x40]) - unaff_ESI,0,iStack_18 - unaff_ESI,uStack_1c - iVar5
                  );
      }
      if (param_1[0x41] != 0) {
        (**(code **)(*DAT_105831a8 + 0x30))
                  (uStack_14,(uStack_1c - param_1[0x41]) - iVar5,
                   (iStack_18 - param_1[0x40]) - unaff_ESI,uStack_1c - iVar5);
      }
    }
  }
  return;
}



void __fastcall FUN_1031adc0(int *param_1)

{
  FUN_10245e20();
  (**(code **)(*param_1 + 0x10))();
  if (*(char *)((int)param_1 + 0x111) != '\0') {
    (**(code **)(*(int *)param_1[0x35] + 0x34))(1);
    *(undefined1 *)((int)param_1 + 0x111) = 0;
  }
  return;
}



void __thiscall FUN_1031ae00(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  int *local_4;
  
  uVar1 = param_2;
  local_4 = param_1;
  FUN_102d0240(param_2);
  FUN_102d0100(&local_4,&param_2);
  (**(code **)(*param_1 + 0x328))(local_4,param_2);
  (**(code **)(*param_1 + 0x324))();
  cVar3 = (char)uVar1;
  if (cVar3 == '\0') {
    *(undefined1 *)((int)param_1 + 0x111) = 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x130))();
  if ((cVar2 == '\0') || (cVar3 == '\0')) {
    (**(code **)(*(int *)param_1[0x35] + 0x34))(uVar1);
    return;
  }
  *(undefined1 *)((int)param_1 + 0x111) = 1;
  return;
}



void __fastcall FUN_1031ae90(int *param_1)

{
  FUN_10245e20();
                    // WARNING: Could not recover jumptable at 0x1031aea3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x324))();
  return;
}



void __thiscall FUN_1031aeb0(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_EBX;
  undefined4 in_stack_ffffffd8;
  int local_8;
  int local_4;
  
  if (*(char *)((int)param_1 + 0x109) != '\0') {
    (**(code **)(*(int *)param_1[0x35] + 0x18))(&local_8,&local_4);
    if ((-1 < local_8) && (-1 < local_4)) {
      if (param_3 < local_4) {
        cVar1 = (**(code **)(*(int *)param_1[0x39] + 0x80))();
        if (cVar1 == '\0') {
          (**(code **)(*(int *)param_1[0x39] + 0x7c))(1);
          iVar2 = FUN_102c7000(0x20);
          if (iVar2 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_102c7020("ScrollBarSliderMoved");
          }
          (**(code **)(*param_1 + 0x84))(param_1,uVar3,0x3ca3d70a);
        }
        iVar2 = 0;
        (**(code **)(*(int *)param_1[0x39] + 200))();
        (**(code **)(*(int *)param_1[0x39] + 0x310))(param_3 / 2 + -5);
        in_stack_ffffffd8 = 0;
        (**(code **)(*(int *)param_1[0x39] + 0x308))(0,unaff_EBX);
        (**(code **)(*(int *)param_1[0x39] + 0x330))(5);
        uVar3 = 1;
        iVar4 = FUN_102d12c0(1);
        FUN_102d0070((param_2 - iVar4) + -1,uVar3);
        iVar4 = param_3;
        if (param_2 < iVar2) {
          iVar4 = FUN_102d12c0();
          iVar4 = param_3 - iVar4;
        }
        iVar4 = iVar4 + -2;
        uVar3 = FUN_102d12c0(iVar4);
        FUN_102d00d0(uVar3,iVar4);
        iVar4 = FUN_102d12c0();
        param_1[0x40] = iVar4 + 1;
      }
      else {
        param_1[0x40] = 0;
        iVar2 = 0;
        (**(code **)(*(int *)param_1[0x39] + 0x7c))();
        (**(code **)(*param_1 + 0x324))();
      }
      if (iVar2 <= param_2) {
        param_1[0x41] = 0;
        (**(code **)(*(int *)param_1[0x38] + 0x7c))(0);
        (**(code **)(*param_1 + 0x324))();
        return;
      }
      iVar4 = 1;
      (**(code **)(*(int *)param_1[0x38] + 0x7c))();
      (**(code **)(*(int *)param_1[0x38] + 200))(0);
      (**(code **)(*(int *)param_1[0x38] + 0x310))(param_2 / 2 + -5);
      (**(code **)(*(int *)param_1[0x38] + 0x308))(0,in_stack_ffffffd8);
      (**(code **)(*(int *)param_1[0x38] + 0x330))(5);
      iVar2 = FUN_102d12c0();
      FUN_102d0070(1,(param_3 - iVar2) + -1);
      if (param_3 < iVar4) {
        uVar3 = FUN_102d12c0();
        iVar2 = FUN_102d12c0(uVar3);
        param_2 = param_2 - iVar2;
      }
      else {
        uVar3 = FUN_102d12c0();
      }
      FUN_102d00d0(param_2 + -1,uVar3);
      iVar2 = FUN_102d12c0();
      param_1[0x41] = iVar2 + 2;
      return;
    }
    param_1[0x40] = 0;
    param_1[0x41] = 0;
  }
  (**(code **)(*(int *)param_1[0x39] + 0x7c))(0);
  (**(code **)(*(int *)param_1[0x38] + 0x7c))(0);
  (**(code **)(*param_1 + 0x324))();
  return;
}



void __fastcall FUN_1031b180(int param_1)

{
  char cVar1;
  char **ppcVar2;
  char unaff_retaddr;
  char *pcStack_298;
  undefined1 *puStack_294;
  undefined4 local_28c [25];
  undefined1 auStack_228 [12];
  undefined1 auStack_21c [248];
  char acStack_124 [288];
  undefined4 uStack_4;
  
  puStack_294 = (undefined1 *)local_28c;
  local_28c[0] = 0;
  pcStack_298 = "HKEY_CURRENT_USER\\Software\\Valve\\Steam\\Offline";
  (**(code **)(*DAT_105831bc + 0x3c))();
  if ((puStack_294 != (undefined1 *)0x1) || (unaff_retaddr != '\0')) {
    (**(code **)**(undefined4 **)(param_1 + 0xd4))(uStack_4);
    return;
  }
  ppcVar2 = (char **)_getenv("HTML_OFFLINE_DIR");
  if (ppcVar2 == (char **)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xd4))(uStack_4);
    return;
  }
  cVar1 = (**(code **)(DAT_10562cc4[1] + 0x28))(ppcVar2,0);
  if (cVar1 == '\0') {
    __snprintf((char *)&pcStack_298,0x80,"%senglish.html","Steam\\cached\\offline_");
    ppcVar2 = &pcStack_298;
  }
  (**(code **)(*DAT_10562cc4 + 0xec))(ppcVar2);
  (**(code **)(*DAT_10562cc4 + 0x80))(ppcVar2,auStack_21c,0x104);
  __snprintf(acStack_124,0x104,"file://%s",auStack_228);
  (**(code **)**(undefined4 **)(param_1 + 0xd4))(acStack_124);
  return;
}



void __fastcall FUN_1031b2c0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1031b2cb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd4) + 4))();
  return;
}



void __fastcall FUN_1031b2d0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1031b2db. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd4) + 8))();
  return;
}



void __fastcall FUN_1031b2e0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1031b2eb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x1c))();
  return;
}



void __fastcall FUN_1031b2f0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x1031b2fb. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x20))();
  return;
}



void __thiscall FUN_1031b300(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  FUN_102d0480(param_2,param_3);
  (**(code **)(*param_1 + 0x328))(param_2,param_3);
  (**(code **)(*param_1 + 0x324))();
  *(undefined1 *)(param_1 + 0x42) = 1;
  cVar1 = (**(code **)(*DAT_105831a8 + 0xdc))(7);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void __fastcall FUN_1031b360(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if ((cVar1 != '\0') && (param_1[0x3d] != 0)) {
    iVar2 = (**(code **)(*DAT_105831bc + 0x18))();
    if (param_1[0x3c] <= iVar2) {
      iVar2 = (**(code **)(*DAT_105831bc + 0x18))();
      *(undefined1 *)(param_1 + 0x42) = 1;
      param_1[0x3c] = iVar2 + param_1[0x3d];
      cVar1 = (**(code **)(*DAT_105831a8 + 0xdc))(7);
      if (cVar1 == '\0') {
                    // WARNING: Could not recover jumptable at 0x1031b3cd. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_1 + 0x10))();
        return;
      }
    }
  }
  return;
}



void __fastcall FUN_1031b3e0(int *param_1)

{
  char cVar1;
  int unaff_retaddr;
  
  (**(code **)(*param_1 + 0x30))(0);
  if (((unaff_retaddr != 0x6c) || (*(char *)((int)param_1 + 0x10a) != '\0')) &&
     ((int *)param_1[0x35] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[0x35] + 0x24))(unaff_retaddr,1,param_1[0x3a],param_1[0x3b]);
  }
  *(undefined1 *)(param_1 + 0x42) = 1;
  cVar1 = (**(code **)(*DAT_105831a8 + 0xdc))(7);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void __thiscall FUN_1031b450(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 0x24))(param_2,0,param_1[0x3a],param_1[0x3b]);
  }
  *(undefined1 *)(param_1 + 0x42) = 1;
  cVar1 = (**(code **)(*DAT_105831a8 + 0xdc))(7);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void __thiscall FUN_1031b4b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  *(undefined4 *)(param_1 + 0xec) = param_3;
  if (*(int **)(param_1 + 0xd4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x24))(0x6b,2,param_2,param_3);
  }
  return;
}



void __thiscall FUN_1031b4e0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 0x24))(param_2,1,param_1[0x3a],param_1[0x3b]);
  }
  *(undefined1 *)(param_1 + 0x42) = 1;
  cVar1 = (**(code **)(*DAT_105831a8 + 0xdc))(7);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void __fastcall FUN_1031b540(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int unaff_retaddr;
  
  (**(code **)(*param_1 + 0x30))(0);
  if ((unaff_retaddr == 0x4d) || (unaff_retaddr == 0x41)) {
    iVar2 = (**(code **)(*(int *)param_1[0x39] + 0x304))();
    iVar2 = iVar2 + 200;
  }
  else {
    if (unaff_retaddr != 0x4c) goto LAB_1031b59d;
    iVar2 = (**(code **)(*(int *)param_1[0x39] + 0x304))();
    iVar2 = iVar2 + -200;
  }
  (**(code **)(*(int *)param_1[0x39] + 0x300))(iVar2);
LAB_1031b59d:
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 0x2c))(unaff_retaddr);
  }
  pcVar1 = *(code **)(*param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x42) = 1;
  (*pcVar1)();
  return;
}



void __fastcall FUN_1031b5d0(int param_1)

{
  if (*(int *)(param_1 + 0xe4) == 0) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0xe4) + 0x304))();
                    // WARNING: Could not recover jumptable at 0x1031b608. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xe4) + 0x300))();
  return;
}



void __fastcall FUN_1031b610(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102d0100(local_4,local_8);
  iVar1 = *DAT_105831b8;
  uVar2 = (**(code **)(*param_1 + 0x50))();
  piVar3 = (int *)(**(code **)(iVar1 + 0x20))(uVar2);
  piVar3 = (int *)(**(code **)(*piVar3 + 8))("BrowserBorder");
  iStack_14 = 0;
  uStack_18 = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x10))(&iStack_14,&uStack_18,local_8 + -0x14,local_8 + -0x18);
  }
  if (param_1[0x35] != 0) {
    (**(code **)(*(int *)param_1[0x35] + 0x14))
              (param_1[0x3e] + iStack_14,param_1[0x3f] + uStack_18,iStack_c - param_1[0x40],
               iStack_10 - param_1[0x41]);
  }
  return;
}



void __fastcall FUN_1031b6e0(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 auStack_6 [6];
  
  (**(code **)(**(int **)(param_1 + 0x18) + 0x300))(0);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x300))(0);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  piVar1 = (int *)(param_1 + -0xcc);
  FUN_102d0100(auStack_6 + -6,auStack_6 + -10);
  (**(code **)(*piVar1 + 0x328))(unaff_ESI,unaff_EDI);
  (**(code **)(*piVar1 + 0x324))();
  *(undefined1 *)(param_1 + 0x3c) = 1;
  cVar2 = (**(code **)(*DAT_105831a8 + 0xdc))(7);
  if (cVar2 == '\0') {
    (**(code **)(*piVar1 + 0x10))();
  }
  return;
}



void __fastcall FUN_1031b770(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar2 = (**(code **)(*DAT_105831bc + 0x18))();
    if (*(int *)(param_1 + 0x24) <= iVar2) {
      iVar2 = (**(code **)(*DAT_105831bc + 0x18))();
      *(undefined1 *)(param_1 + 0x3c) = 1;
      *(int *)(param_1 + 0x24) = iVar2 + *(int *)(param_1 + 0x28);
      cVar1 = (**(code **)(*DAT_105831a8 + 0xdc))(7);
      if (cVar1 == '\0') {
        (**(code **)(*(int *)(param_1 + -0xcc) + 0x10))();
      }
    }
  }
  FUN_102d0100(&local_4,&local_8);
  (**(code **)(*(int *)(param_1 + -0xcc) + 0x328))(local_4,local_8);
  (**(code **)(*(int *)(param_1 + -0xcc) + 0x324))();
  return;
}



void __fastcall FUN_1031b810(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)(param_1 + -0xcc) + 0x80))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*DAT_105831a8 + 0xdc))(7);
    if (cVar1 == '\0') {
      (**(code **)(*(int *)(param_1 + -0xcc) + 0xe8))(0xe);
    }
  }
  return;
}



void __fastcall FUN_1031b860(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)(param_1 + -0xcc) + 0x80))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*DAT_105831a8 + 0xdc))(7);
    if (cVar1 == '\0') {
      (**(code **)(*(int *)(param_1 + -0xcc) + 0xe8))(2);
    }
  }
  return;
}



void __fastcall FUN_1031b8b0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*(int *)param_1[0x38] + 0x80))();
  if (cVar1 == '\0') {
    param_1[0x3e] = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0x38] + 0x304))();
    param_1[0x3e] = iVar2;
  }
  cVar1 = (**(code **)(*(int *)param_1[0x39] + 0x80))();
  if (cVar1 == '\0') {
    param_1[0x3f] = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0x39] + 0x304))();
    param_1[0x3f] = iVar2;
  }
  (**(code **)(*param_1 + 0x324))();
  *(undefined1 *)(param_1 + 0x42) = 1;
  cVar1 = (**(code **)(*DAT_105831a8 + 0xdc))(7);
  if (cVar1 == '\0') {
                    // WARNING: Could not recover jumptable at 0x1031b950. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  return;
}



void __thiscall FUN_1031b960(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x109) = param_2;
  return;
}



void __thiscall FUN_1031b970(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x10a) = param_2;
  return;
}



void __thiscall FUN_1031b980(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x110) = param_2;
  return;
}



undefined4 __thiscall FUN_1031b9a0(int param_1,char *param_2,char *param_3)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_c;
  int iStack_8;
  
  cVar2 = (**(code **)(*(int *)(param_1 + -0xcc) + 0x80))();
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(*DAT_105831a8 + 0xdc))(7), cVar2 == '\0')) {
    (**(code **)(*(int *)(param_1 + -0xcc) + 0xe8))(2);
  }
  bVar1 = false;
  iStack_c = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    iStack_8 = 0;
    do {
      iVar4 = iStack_8 + *(int *)(param_1 + 0x48);
      pcVar3 = (char *)(iVar4 + 4);
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      iVar4 = __strnicmp((char *)(iVar4 + 4),param_2,(int)pcVar3 - (iVar4 + 5));
      if (iVar4 == 0) {
        iVar4 = FUN_102d1a90();
        if (iVar4 != 0) {
          iVar5 = FUN_102c7000(0x20);
          if (iVar5 == 0) {
            uVar6 = 0;
          }
          else {
            iVar5 = iStack_8 + *(int *)(param_1 + 0x48);
            pcVar3 = (char *)(iVar5 + 4);
            do {
              cVar2 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar2 != '\0');
            uVar6 = FUN_102c85c0("CustomURL",&DAT_10474684,
                                 param_2 + (int)(pcVar3 + (3 - (iVar5 + 5))),"protocol",iVar5 + 4);
          }
          (**(code **)(*(int *)(param_1 + -0xcc) + 0x84))(iVar4,uVar6,0);
        }
        bVar1 = true;
      }
      iStack_c = iStack_c + 1;
      iStack_8 = iStack_8 + 0x24;
    } while (iStack_c < *(int *)(param_1 + 0x54));
    if (bVar1) {
      return 0;
    }
  }
  if (*(char *)(param_1 + 0x44) != '\0') {
    if (param_3 == (char *)0x0) {
      return 0;
    }
    iVar4 = __stricmp(param_3,"_blank");
    if ((iVar4 != 0) && (iVar4 = __stricmp(param_3,"_new"), iVar4 != 0)) {
      return 0;
    }
  }
  return 1;
}



int __thiscall FUN_1031bb30(int *param_1,int param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_100f4ed0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 0x24);
    _memmove((void *)((int)_Src + 0x24),_Src,iVar2 * 0x24);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xffffffff;
  }
  return param_2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1031bba0(void)

{
  if ((_DAT_1058856c & 1) == 0) {
    _DAT_1058856c = _DAT_1058856c | 1;
    DAT_10588568 = FUN_102dc8c0(&DAT_104745d8);
    return DAT_10588568;
  }
  return DAT_10588568;
}



void FUN_1031bbd0(void)

{
  FUN_102e28e0(&DAT_104745d8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1031bbe0(void)

{
  if ((_DAT_10588574 & 1) == 0) {
    _DAT_10588574 = _DAT_10588574 | 1;
    DAT_10588570 = FUN_102dc900(&DAT_104745d8);
    return DAT_10588570;
  }
  return DAT_10588570;
}



void FUN_1031bc10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0(&DAT_104745d8);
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



int * __thiscall FUN_1031bc90(int *param_1,int *param_2,undefined *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piStack_18;
  undefined *puStack_14;
  
  puStack_14 = param_3;
  piStack_18 = param_2;
  FUN_102dd810();
  piVar4 = param_1 + 0x33;
  *piVar4 = (int)vgui::IHTMLEvents::vftable;
  *param_1 = (int)vgui::HTML::vftable;
  *piVar4 = (int)vgui::HTML::vftable;
  if (DAT_10588564 == '\0') {
    puStack_14 = &DAT_104745d8;
    DAT_10588564 = '\x01';
    piStack_18 = (int *)0x1031bcda;
    iVar2 = FUN_102dc8c0();
    piStack_18 = (int *)0x1038e8c8;
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_1031ab40;
    uVar3 = FUN_102dc8c0();
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_10588565 == '\0') {
    puStack_14 = &DAT_104745d8;
    DAT_10588565 = '\x01';
    piStack_18 = (int *)0x1031bd0c;
    iVar2 = FUN_102e28e0();
    piStack_18 = (int *)0x1038e8c8;
    *(undefined1 **)(iVar2 + 0x18) = &LAB_1031ab40;
    uVar3 = FUN_102e28e0();
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_10588566 == '\0') {
    puStack_14 = &DAT_104745d8;
    DAT_10588566 = '\x01';
    piStack_18 = (int *)0x1031bd3e;
    iVar2 = FUN_102dc900();
    piStack_18 = (int *)0x1038e8c8;
    *(undefined1 **)(iVar2 + 0x44) = &LAB_1031ab40;
    uVar3 = FUN_102dc900();
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_10588578 == '\0') {
    puStack_14 = (undefined *)0x0;
    piStack_18 = (int *)0x0;
    DAT_10588578 = '\x01';
    FUN_1031bc10("ScrollBarSliderMoved",&LAB_1031b990,0,0,0,0,0,0);
  }
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  puStack_14 = (undefined *)param_1[0x11];
  piStack_18 = piVar4;
  iVar2 = (**(code **)(*DAT_105831a8 + 100))();
  param_1[0x35] = iVar2;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  *(undefined1 *)((int)param_1 + 0x109) = 1;
  *(undefined1 *)((int)param_1 + 0x10a) = 1;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)((int)param_1 + 0x111) = 0;
  cVar1 = (**(code **)(*DAT_105831a8 + 0xdc))(7);
  if (cVar1 != '\0') {
    FUN_102d0e20(0xf);
  }
  iVar2 = FUN_10001310(0xe8);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_10310210(param_1,"HorizScrollBar",0);
  }
  param_1[0x38] = (int)piVar4;
  (**(code **)(*piVar4 + 0x7c))(0);
  (**(code **)(*(int *)param_1[0x38] + 0xac))(param_1);
  iVar2 = FUN_10001310(0xe8);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_10310210(param_1,"VertScrollBar",1);
  }
  param_1[0x39] = (int)piVar4;
  (**(code **)(*piVar4 + 0x7c))(0);
  (**(code **)(*(int *)param_1[0x39] + 0xac))(param_1);
  *(undefined1 *)(param_1 + 0x42) = 1;
  FUN_102d0290(1);
  FUN_102d0240(1);
  FUN_102d0100(&piStack_18,&puStack_14);
  (**(code **)(*param_1 + 0x328))(piStack_18,puStack_14);
  (**(code **)(*param_1 + 0x324))();
  cVar1 = (**(code **)(*param_1 + 0x130))();
  if (cVar1 == '\0') {
    (**(code **)(*(int *)param_1[0x35] + 0x34))(1);
    return param_1;
  }
  *(undefined1 *)((int)param_1 + 0x111) = 1;
  return param_1;
}



undefined4 * __fastcall FUN_1031bf40(undefined4 *param_1)

{
  byte unaff_retaddr;
  
  *param_1 = vgui::HTML::vftable;
  param_1[0x33] = vgui::HTML::vftable;
  (**(code **)(*DAT_105831a8 + 0x6c))(param_1[0x35]);
  FUN_101499e0();
  FUN_102da780();
  if ((unaff_retaddr & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1031bf90(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1031bb30(*(undefined4 *)(param_1 + 0x120));
  FUN_102d3330(param_3);
  _strncpy((char *)(iVar1 * 0x24 + 4 + *(int *)(param_1 + 0x114)),param_2,0x20);
  return;
}



int __fastcall FUN_1031bfe0(int param_1)

{
  return param_1 + 0x74;
}



undefined1 __fastcall FUN_1031bff0(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc0);
}



void __fastcall FUN_1031c000(int *param_1)

{
  int iVar1;
  
  *(bool *)(param_1 + 0x30) = (char)param_1[0x30] == '\0';
  if (param_1[0x2c] == 0) {
    iVar1 = FUN_10001310(0x11c);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_102e54c0(param_1[0x1b],0,&DAT_10372001);
    }
    param_1[0x2c] = iVar1;
    iVar1 = FUN_10001310(0x11c);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_102e54c0(param_1[0x1b],0,&DAT_10372001);
    }
    param_1[0x2d] = iVar1;
    iVar1 = FUN_10001310(0x11c);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_102e54c0(param_1[0x1b],0,&DAT_10372001);
    }
    param_1[0x2e] = iVar1;
    iVar1 = FUN_10001310(0x11c);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_102e54c0(param_1[0x1b],0,&DAT_10372001);
    }
    param_1[0x2f] = iVar1;
  }
  (**(code **)(*param_1 + 0x40))((char)param_1[0x30]);
                    // WARNING: Could not recover jumptable at 0x1031c0ee. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[0x1b] + 0x10))();
  return;
}



void __thiscall FUN_1031c0f0(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0xb0) + 0x7c))(param_2);
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x7c))(param_2);
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x7c))(param_2);
  (**(code **)(**(int **)(param_1 + 0xbc) + 0x7c))(param_2);
  return;
}



void __fastcall FUN_1031c140(int *param_1)

{
  (**(code **)(*param_1 + 0x48))();
  return;
}



void __fastcall FUN_1031c150(int *param_1)

{
  int iVar1;
  int **ppiVar2;
  int **ppiVar3;
  int *piVar4;
  int *piVar5;
  undefined4 ***pppuStack_fc;
  int *piStack_f8;
  int **ppiStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int iStack_e4;
  int **ppiStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int aiStack_b4 [2];
  int *piStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_3c [2];
  undefined1 auStack_3a [10];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [28];
  
  if ((char)param_1[0x30] != '\0') {
    if (param_1[0x1b] == param_1[0x12]) {
      (**(code **)(*param_1 + 0x40))();
      return;
    }
    uStack_4c = 1;
    puStack_50 = (undefined1 *)0x1031c17f;
    (**(code **)(*param_1 + 0x40))();
    puStack_50 = auStack_24;
    puStack_54 = auStack_28;
    puStack_58 = auStack_20;
    puStack_5c = auStack_1c;
    uStack_60 = 0x1031c19b;
    FUN_102d0180();
    puStack_50 = auStack_20;
    puStack_54 = auStack_1c;
    puStack_58 = (undefined1 *)0x1031c1ad;
    FUN_102d0d50();
    puStack_50 = auStack_30;
    puStack_54 = auStack_2c;
    puStack_58 = auStack_3c + -4;
    puStack_5c = auStack_3c;
    uStack_60 = 0x1031c1c9;
    FUN_102d0180();
    iVar1 = *DAT_105831a8;
    puStack_50 = (undefined1 *)0x0;
    puStack_54 = (undefined1 *)0x1031c1dc;
    puStack_54 = (undefined1 *)(*(code *)**(undefined4 **)param_1[0x1b])();
    puStack_58 = (undefined1 *)0x1031c1e4;
    (**(code **)(iVar1 + 0x20))();
    puStack_58 = (undefined1 *)0xff;
    puStack_5c = (undefined1 *)0xff;
    uStack_60 = 0xff;
    iStack_64 = 0xff;
    iStack_68 = 0x1031c205;
    (**(code **)(*DAT_105831a8 + 0x2c))();
    iStack_68 = (int)puStack_58 + 1;
    iStack_6c = (int)puStack_54;
    iStack_70 = (int)puStack_58;
    iStack_74 = 0;
    iStack_78 = 0x1031c222;
    (**(code **)(*DAT_105831a8 + 0x30))();
    iStack_78 = iStack_68 + 1;
    uStack_7c = puStack_50;
    iStack_80 = iStack_68;
    iStack_84 = iStack_64 + (int)puStack_54;
    iStack_88 = 0x1031c248;
    (**(code **)(*DAT_105831a8 + 0x30))();
    iStack_88 = iStack_68 + iStack_78;
    iStack_8c = iStack_74;
    iStack_90 = iStack_88 + -1;
    iStack_94 = 0;
    iStack_98 = 0x1031c26b;
    (**(code **)(*DAT_105831a8 + 0x30))();
    iStack_98 = iStack_88 + iStack_78;
    iStack_9c = iStack_70;
    iStack_a0 = iStack_98 + -1;
    iStack_a4 = iStack_84 + iStack_74;
    iStack_a8 = 0x1031c297;
    (**(code **)(*DAT_105831a8 + 0x30))();
    iStack_a8 = iStack_98;
    piStack_ac = (int *)(iStack_94 + 1);
    aiStack_b4[1] = 0;
    aiStack_b4[0] = iStack_94;
    iStack_b8 = 0x1031c2b4;
    (**(code **)(*DAT_105831a8 + 0x30))();
    iStack_bc = iStack_94 + iStack_a4;
    iStack_b8 = iStack_a8;
    iStack_c4 = iStack_bc + -1;
    iStack_c0 = 0;
    iStack_c8 = 0x1031c2d7;
    (**(code **)(*DAT_105831a8 + 0x30))();
    iStack_c8 = iStack_9c;
    iStack_cc = aiStack_b4[0] + 1;
    iStack_d0 = iStack_b8 + iStack_a8;
    iStack_d4 = aiStack_b4[0];
    piStack_d8 = (int *)0x1031c2fd;
    (**(code **)(*DAT_105831a8 + 0x30))();
    piStack_d8 = piStack_ac;
    piStack_dc = (int *)(aiStack_b4[0] + iStack_c4);
    ppiStack_e0 = (int **)(iStack_c8 + iStack_b8);
    iStack_e4 = (int)piStack_dc + -1;
    piStack_e8 = (int *)0x1031c329;
    (**(code **)(*DAT_105831a8 + 0x30))();
    iVar1 = *DAT_105831a8;
    piStack_e8 = (int *)0x1031c33a;
    piStack_e8 = (int *)(*(code *)**(undefined4 **)param_1[0x1b])();
    piStack_ec = (int *)0x1031c342;
    (**(code **)(iVar1 + 0x24))();
    piStack_ec = piStack_d8;
    piStack_f0 = (int *)&DAT_1038254c;
    piStack_f8 = aiStack_b4;
    ppiStack_f4 = (int **)0x14;
    pppuStack_fc = (undefined4 ***)0x1031c358;
    FUN_102c5470();
    piStack_ec = aiStack_b4;
    piStack_f0 = (int *)0x1031c370;
    (**(code **)(*(int *)param_1[0x2c] + 0x304))();
    piStack_f0 = &iStack_d4;
    ppiStack_f4 = &piStack_d8;
    piStack_f8 = (int *)0x1031c38a;
    (**(code **)(*(int *)param_1[0x2c] + 0x310))();
    piStack_f8 = piStack_dc;
    pppuStack_fc = (undefined4 ***)ppiStack_e0;
    FUN_102d00d0();
    piStack_f8 = (int *)((int)piStack_e8 + (3 - (int)piStack_dc));
    pppuStack_fc = (undefined4 ***)(iStack_e4 / 2 - (int)ppiStack_e0 / 2);
    FUN_102d0070();
    piStack_f8 = piStack_e8;
    pppuStack_fc = (undefined4 ***)&DAT_1038254c;
    FUN_102c5470(&iStack_c0,0x14);
    piStack_f8 = &iStack_c0;
    pppuStack_fc = (undefined4 ***)0x1031c3fb;
    (**(code **)(*(int *)param_1[0x2d] + 0x304))();
    pppuStack_fc = &ppiStack_e0;
    piVar5 = &iStack_e4;
    (**(code **)(*(int *)param_1[0x2d] + 0x310))();
    FUN_102d00d0(piStack_ec,piStack_e8);
    FUN_102d0100(&piStack_ec,&piStack_e8);
    FUN_102d0070((int)piStack_f0 + (3 - (int)piStack_ec),(int)ppiStack_f4 / 2 - (int)piStack_e8 / 2)
    ;
    FUN_102c5470(&iStack_cc,0x14,&DAT_1038254c,ppiStack_f4);
    piVar4 = &iStack_cc;
    (**(code **)(*(int *)param_1[0x2e] + 0x304))(piVar4);
    ppiVar3 = &piStack_ec;
    ppiVar2 = &piStack_f0;
    (**(code **)(*(int *)param_1[0x2e] + 0x310))();
    FUN_102d00d0(piStack_f8,ppiStack_f4);
    FUN_102d0070((((int)piStack_e8 + (-(int)piStack_ec - (int)pppuStack_fc)) / 2 -
                 (int)piStack_f8 / 2) + (int)pppuStack_fc + (int)piStack_ec,
                 (int)piVar5 + -3 + (int)piStack_f0);
    FUN_102c5470(&piStack_d8,0x14,&DAT_1038254c,piVar5);
    (**(code **)(*(int *)param_1[0x2f] + 0x304))(&piStack_d8);
    (**(code **)(*(int *)param_1[0x2f] + 0x310))(&pppuStack_fc,&piStack_f8);
    FUN_102d00d0(piVar4,piVar5);
    FUN_102d0070((int)ppiVar3 + (int)piStack_f8,
                 (((int)piStack_f0 + (-(int)pppuStack_fc - (int)ppiVar2)) / 2 - (int)piVar5 / 2) +
                 (int)ppiVar2 + (int)pppuStack_fc);
  }
  return;
}



undefined4 __thiscall FUN_1031c5b0(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_102d1a90();
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 10) = 0;
    (**(code **)(*DAT_105831a4 + 8))(0);
    return 1;
  }
  iVar1 = (**(code **)(*param_3 + 0x90))();
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*param_3 + 0x90))
                      (0,&vgui::Panel::RTTI_Type_Descriptor,
                       &vgui::EditablePanel::RTTI_Type_Descriptor,0);
    piVar3 = (int *)___RTDynamicCast(uVar2);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x314))();
      if ((piVar3 != (int *)0x0) && (piVar3 != param_1)) {
        (**(code **)(*piVar3 + 0x34))(param_2,param_3);
      }
    }
  }
  return 0;
}



void __fastcall FUN_1031c640(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x1031c645. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x30))();
  return;
}



undefined4 __thiscall FUN_1031c650(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_102d1a90();
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = (**(code **)(*param_3 + 0x90))();
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*param_3 + 0x90))
                      (0,&vgui::Panel::RTTI_Type_Descriptor,
                       &vgui::EditablePanel::RTTI_Type_Descriptor,0);
    piVar3 = (int *)___RTDynamicCast(uVar2);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x314))();
      if ((piVar3 != (int *)0x0) && (piVar3 != param_1)) {
        (**(code **)(*piVar3 + 0x60))(param_2,param_3);
      }
    }
  }
  return 0;
}



undefined4 __thiscall FUN_1031c6d0(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  iVar2 = FUN_102d1a90();
  piVar1 = param_3;
  if (iVar2 != 0) {
    if ((char)param_1[10] != '\0') {
      piVar4 = (int *)(**(code **)(*param_1 + 0x24))();
      piVar1 = param_3;
      if (param_3 != piVar4) {
        (**(code **)(*DAT_105831a4 + 0x1c))(&param_2,&param_3);
        (**(code **)(*param_1 + 0x4c))(unaff_ESI,unaff_retaddr,piVar1);
      }
    }
    return 1;
  }
  iVar2 = (**(code **)(*param_3 + 0x90))();
  if (iVar2 != 0) {
    uVar3 = (**(code **)(*piVar1 + 0x90))
                      (0,&vgui::Panel::RTTI_Type_Descriptor,
                       &vgui::EditablePanel::RTTI_Type_Descriptor,0);
    piVar4 = (int *)___RTDynamicCast(uVar3);
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0x314))();
      if ((piVar4 != (int *)0x0) && (piVar4 != param_1)) {
        (**(code **)(*piVar4 + 0x54))(param_2,piVar1);
      }
    }
  }
  return 0;
}



int __fastcall FUN_1031c790(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("BuildDialog");
  }
  FUN_102c8030("BuildGroupPtr",param_1);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x2c))(uVar3);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = FUN_102c7bf0("PanelPtr",0);
  if (iVar2 != 0) {
    (**(code **)(*DAT_105831a4 + 0x50))();
  }
  return iVar2;
}



void __fastcall FUN_1031c800(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_102d1a90();
  if (iVar1 == 0) {
    uVar2 = FUN_1031c790();
    FUN_102d3330(uVar2);
    iVar1 = FUN_102d1a90();
    if (iVar1 == 0) {
      return;
    }
  }
  piVar3 = (int *)FUN_102d1a90();
  (**(code **)(*piVar3 + 0x7c))(1);
  param_1[0x12] = param_1[0x1c];
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("SetActiveControl");
  }
  uVar4 = (**(code **)(*param_1 + 8))();
  FUN_102c8030("PanelPtr",uVar4);
  puVar5 = (undefined4 *)FUN_102d1a90();
  iVar1 = *DAT_105831b0;
  uVar2 = (**(code **)*puVar5)(uVar2,0,0);
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



undefined4 __fastcall FUN_1031c8b0(int param_1)

{
  int unaff_ESI;
  int unaff_EDI;
  undefined4 local_10;
  undefined1 local_c [12];
  
  (**(code **)(*DAT_105831a4 + 0x1c))(&local_10,local_c);
  FUN_102d0d50(local_c + -0xc,local_c + -8);
  FUN_102d0100(local_c,&local_10);
  if (1 < unaff_EDI) {
    return *(undefined4 *)(param_1 + 0x24);
  }
  if (unaff_ESI < 4) {
    return *(undefined4 *)(param_1 + 0x14);
  }
  if (unaff_ESI < local_10 + -4) {
    return *(undefined4 *)(param_1 + 0x1c);
  }
  return *(undefined4 *)(param_1 + 0x18);
}



void __thiscall FUN_1031c940(int param_1,int param_2)

{
  int local_c;
  int local_8;
  int local_4;
  
  FUN_102d0180(&local_c,&param_2,&local_4,&local_8);
  local_c = (local_c / *(int *)(param_1 + 0xc)) * *(int *)(param_1 + 0xc);
  param_2 = (param_2 / *(int *)(param_1 + 0x10)) * *(int *)(param_1 + 0x10);
  FUN_102d0070(local_c,param_2);
  FUN_102d00d0(((local_4 + local_c) / *(int *)(param_1 + 0xc)) * *(int *)(param_1 + 0xc) - local_c,
               ((param_2 + local_8) / *(int *)(param_1 + 0x10)) * *(int *)(param_1 + 0x10) - param_2
              );
  return;
}



undefined4 __fastcall FUN_1031c9e0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}



char __fastcall FUN_1031c9f0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int iStack_210;
  undefined1 auStack_1fe [510];
  
  cVar1 = '\0';
  if (param_1[0x18] != 0) {
    iStack_210 = 0x20;
    uStack_214 = 0x1031ca0e;
    iVar2 = FUN_102c7000();
    if (iVar2 == 0) {
      iStack_210 = 0;
    }
    else {
      iStack_210 = param_1[0x18];
      uStack_214 = 0x1031ca20;
      iStack_210 = FUN_102c7020();
    }
    uStack_214 = 0x1031ca30;
    (**(code **)(*param_1 + 0x18))();
    uStack_214 = 0;
    uStack_218 = 0;
    uStack_21c = 0x200;
    (**(code **)(*DAT_10562cc4 + 0x30))(param_1[0x18],param_1[0x19],auStack_1fe + -6);
    if (DAT_10562cc4 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = DAT_10562cc4 + 1;
    }
    cVar1 = FUN_102c86c0(piVar3,&uStack_21c,0);
    if (cVar1 == '\0') {
      iVar2 = FUN_10001310(0x1b4);
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_1030d240("BuildMode - Error saving file",
                                     "Error: Could not save changes.  File is most likely read only."
                                     ,0);
      }
      (**(code **)(*piVar3 + 0x408))(0);
    }
    FUN_102c8290();
  }
  return cVar1;
}



int * __thiscall FUN_1031cad0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_retaddr;
  
  if (param_2 == 0) {
    return (int *)0x0;
  }
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c87e0("ControlName",&DAT_10372001);
    uVar2 = FUN_102c8490("ControlFactory","ControlName",uVar2);
  }
  (**(code **)(**(int **)(param_1 + 0x6c) + 0x2c))(uVar2);
  piVar3 = (int *)FUN_102c7bf0("PanelPtr",0);
  FUN_102c8290();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x9c))(*(undefined4 *)(param_1 + 0x70));
    (**(code **)(*piVar3 + 0x11c))(param_1);
    FUN_102d0070(unaff_EBX,unaff_retaddr);
    uVar2 = FUN_102c6cb0();
    FUN_102cffa0(uVar2);
    (**(code **)(*piVar3 + 0x150))(param_2);
    (**(code **)(*piVar3 + 0xac))(*(undefined4 *)(param_1 + 0x70));
    FUN_102d0ea0(1);
    FUN_102d0ed0(1);
    (**(code **)(*piVar3 + 0xa4))(1);
  }
  return piVar3;
}



void __thiscall FUN_1031cbd0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  return;
}



undefined4 __fastcall FUN_1031cbe0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x6c);
}



int __fastcall FUN_1031cbf0(int param_1)

{
  return param_1 + 0x4c;
}



undefined4 __fastcall FUN_1031cc00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 0x70),0,&vgui::Panel::RTTI_Type_Descriptor,
                           &vgui::EditablePanel::RTTI_Type_Descriptor,0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_102e6640();
  return uVar2;
}



void __thiscall FUN_1031cc30(int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 8) != param_2) {
    *(char *)(param_1 + 8) = param_2;
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (param_2 == '\0') {
      iVar1 = FUN_102d1a90();
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_102d1a90();
        (**(code **)(*piVar2 + 0x168))("Close");
      }
                    // WARNING: Could not recover jumptable at 0x1031cc8c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)(param_1 + 0x70) + 0x30))();
      return;
    }
    FUN_1031c800();
  }
  return;
}



undefined4 __thiscall FUN_1031cc90(int *param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 unaff_EBP;
  int *unaff_EDI;
  int iStack_18;
  int *local_14;
  int *local_10;
  undefined4 local_c;
  int local_8;
  int *piStack_4;
  
  local_10 = param_1 + 0x1a;
  local_14 = param_1;
  iVar4 = FUN_102d1a90();
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*param_3 + 0x90))();
    if (iVar4 != 0) {
      uVar5 = (**(code **)(*param_3 + 0x90))
                        (0,&vgui::Panel::RTTI_Type_Descriptor,
                         &vgui::EditablePanel::RTTI_Type_Descriptor,0);
      piVar6 = (int *)___RTDynamicCast(uVar5);
      if (((piVar6 != (int *)0x0) &&
          (piVar6 = (int *)(**(code **)(*piVar6 + 0x314))(), piVar6 != (int *)0x0)) &&
         (piVar6 != param_1)) {
        (**(code **)(*piVar6 + 0x54))(param_2,param_3);
      }
    }
    return 0;
  }
  uVar5 = 0;
  local_c = 0;
  local_8 = 0;
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
  if (cVar3 == '\0') {
    (**(code **)(*DAT_105831a4 + 0x3c))(0x50);
  }
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54);
    unaff_EDI = (int *)CONCAT13((char)((uint)unaff_EDI >> 0x18),(uint3)(ushort)unaff_EDI);
    if (cVar3 != '\0') goto LAB_1031cd7b;
  }
  else {
LAB_1031cd7b:
    unaff_EDI = (int *)CONCAT13((char)((uint)unaff_EDI >> 0x18),CONCAT12(1,(short)unaff_EDI));
  }
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x51);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x52);
    bVar1 = false;
    if (cVar3 != '\0') goto LAB_1031cda6;
  }
  else {
LAB_1031cda6:
    bVar1 = true;
  }
  iVar4 = local_8;
  if ((((char)((uint)unaff_EBP >> 0x10) != '\0') && ((char)((uint)unaff_EBP >> 0x18) != '\0')) &&
     ((bVar1 && (local_8 == 0xc)))) {
    piVar6 = (int *)___RTDynamicCast(piStack_4,0,&vgui::Panel::RTTI_Type_Descriptor,
                                     &vgui::EditablePanel::RTTI_Type_Descriptor,0);
    if (piVar6 == (int *)0x0) {
      return 1;
    }
    (**(code **)(*piVar6 + 0x310))();
    return 1;
  }
  switch(local_8) {
  case 0x49:
    iVar7 = FUN_102c7000(0x20);
    if (iVar7 != 0) {
      uVar5 = FUN_102c7020("DeletePanel");
    }
    puVar8 = (undefined4 *)FUN_102d1a90();
    iVar7 = *DAT_105831b0;
    uVar5 = (**(code **)*puVar8)(uVar5,0,0);
    (**(code **)(iVar7 + 0x50))(uVar5);
    param_1 = unaff_EDI;
    break;
  case 0x58:
    local_14 = (int *)-param_1[4];
    break;
  case 0x59:
    iStack_18 = -param_1[3];
    break;
  case 0x5a:
    local_14 = (int *)param_1[4];
    break;
  case 0x5b:
    iStack_18 = param_1[3];
  }
  if ((char)((uint)unaff_EBP >> 0x10) == '\0') goto LAB_1031cf35;
  if (iVar4 == 0xd) {
    iVar4 = FUN_102c7000(0x20);
    if (iVar4 == 0) {
LAB_1031cf03:
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_102c7020(&DAT_10474a6c);
    }
  }
  else if (iVar4 == 0x20) {
    iVar4 = FUN_102c7000(0x20);
    if (iVar4 == 0) goto LAB_1031cf03;
    uVar5 = FUN_102c7020("Paste");
  }
  else {
    if (iVar4 != 0x24) goto LAB_1031cf35;
    iVar4 = FUN_102c7000(0x20);
    if (iVar4 == 0) goto LAB_1031cf03;
    uVar5 = FUN_102c7020(&DAT_10474a7c);
  }
  puVar8 = (undefined4 *)FUN_102d1a90();
  iVar4 = *DAT_105831b0;
  uVar5 = (**(code **)*puVar8)(uVar5,0,0);
  (**(code **)(iVar4 + 0x50))(uVar5);
  param_1 = unaff_EDI;
LAB_1031cf35:
  piVar2 = piStack_4;
  piVar6 = local_14;
  cVar3 = (char)((uint)unaff_EBP >> 0x18);
  if ((iStack_18 != 0) || (local_14 != (int *)0x0)) {
    FUN_102d0180(&local_10,&local_14,&local_8,&piStack_4);
    if (cVar3 == '\0') {
      FUN_102d0070((int)local_10 + iStack_18,(int)local_14 + (int)piVar6);
    }
    else {
      FUN_102d00d0(local_8 + iStack_18,(int)piStack_4 + (int)piVar6);
    }
    FUN_1031c940(piVar2);
    (**(code **)(*piVar2 + 0x10))();
    iVar4 = (**(code **)(*piVar2 + 0x94))();
    if (iVar4 != 0) {
      iVar4 = FUN_102c7000(0x20);
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_102c7020("Repaint");
      }
      iVar4 = *piVar2;
      uVar5 = (**(code **)(iVar4 + 0x94))(uVar5,0);
      (**(code **)(iVar4 + 0x88))(uVar5);
    }
    iVar4 = FUN_102d1a90();
    if (iVar4 != 0) {
      iVar4 = FUN_102c7000(0x20);
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_102c7020("SetActiveControl");
      }
      uVar9 = (**(code **)(*unaff_EDI + 8))();
      FUN_102c8030("PanelPtr",uVar9);
      puVar8 = (undefined4 *)FUN_102d1a90();
      iVar4 = *DAT_105831b0;
      uVar5 = (**(code **)*puVar8)(uVar5,0,0);
      (**(code **)(iVar4 + 0x50))(uVar5);
      iVar4 = FUN_102c7000(0x20);
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_102c7020("PanelMoved");
      }
      puVar8 = (undefined4 *)FUN_102d1a90();
      iVar4 = *DAT_105831b0;
      uVar5 = (**(code **)*puVar8)(uVar5,0,0);
      (**(code **)(iVar4 + 0x50))(uVar5);
      param_1 = unaff_EDI;
    }
  }
  if (((char)param_1[10] != '\0') &&
     (piVar6 = (int *)(**(code **)(*param_1 + 0x24))(), piVar2 != piVar6)) {
    (**(code **)(*DAT_105831a4 + 0x1c))(&local_8,&piStack_4);
    (**(code **)(*param_1 + 0x4c))(local_10,local_c,piVar2);
  }
  return 1;
}



void __thiscall FUN_1031d140(int *param_1,int param_2)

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
        iVar1 = 0x10;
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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 2);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 2);
    *param_1 = iVar2;
  }
  return;
}



undefined4 __thiscall FUN_1031d1f0(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int unaff_ESI;
  int *piVar11;
  int unaff_retaddr;
  
  iVar4 = FUN_102d1a90();
  piVar11 = param_4;
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*param_4 + 0x90))();
    if (iVar4 != 0) {
      uVar5 = (**(code **)(*piVar11 + 0x90))
                        (0,&vgui::Panel::RTTI_Type_Descriptor,
                         &vgui::EditablePanel::RTTI_Type_Descriptor,0);
      piVar6 = (int *)___RTDynamicCast(uVar5);
      if (((piVar6 != (int *)0x0) &&
          (piVar6 = (int *)(**(code **)(*piVar6 + 0x314))(), piVar6 != (int *)0x0)) &&
         (piVar6 != param_1)) {
        (**(code **)(*piVar6 + 0x4c))(param_2,param_3,piVar11);
      }
    }
    return 0;
  }
  if ((char)param_1[10] == '\0') {
    return 1;
  }
  (**(code **)(*DAT_105831a4 + 0x1c))(&param_2,&param_3);
  if (param_1[0xb] != 0x6c) {
    iVar4 = 0;
    if (0 < param_1[0x20]) {
      do {
        uVar5 = FUN_102d1a90();
        FUN_102d0070((*(int *)(param_1[0x22] + iVar4 * 4) - param_1[0xe]) + param_1[0xc] + unaff_ESI
                     ,(*(int *)(param_1[0x27] + iVar4 * 4) - param_1[0xf]) + param_1[0xd] +
                      unaff_retaddr);
        FUN_1031c940(uVar5);
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_1[0x20]);
    }
    piVar11 = param_2;
    goto LAB_1031d3a9;
  }
  iVar4 = (param_1[0x10] - param_1[0xe]) + unaff_ESI;
  iVar10 = 1;
  if (0 < iVar4) {
    iVar10 = iVar4;
  }
  iVar7 = (param_1[0x11] - param_1[0xf]) + unaff_retaddr;
  iVar4 = 1;
  if (0 < iVar7) {
    iVar4 = iVar7;
  }
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
  if ((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x50), cVar3 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54);
    bVar2 = false;
    if (cVar3 != '\0') goto LAB_1031d31a;
  }
  else {
LAB_1031d31a:
    bVar2 = true;
  }
  piVar11 = param_2;
  if (bVar1) {
    iVar10 = param_1[0x10];
  }
  if (bVar2) {
    iVar4 = param_1[0x11];
  }
  FUN_102d00d0(iVar10,iVar4);
  FUN_1031c940(piVar11);
LAB_1031d3a9:
  iVar4 = FUN_102d1a90();
  if (iVar4 != 0) {
    iVar4 = FUN_102c7000(0x20);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_102c7020("UpdateControlData");
    }
    uVar8 = (**(code **)(*param_1 + 8))();
    FUN_102c8030("panel",uVar8);
    puVar9 = (undefined4 *)FUN_102d1a90();
    iVar4 = *DAT_105831b0;
    uVar5 = (**(code **)*puVar9)(uVar5,0,0);
    (**(code **)(iVar4 + 0x50))(uVar5);
    iVar4 = FUN_102c7000(0x20);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_102c7020("EnableSaveButton");
    }
    puVar9 = (undefined4 *)FUN_102d1a90();
    iVar4 = *DAT_105831b0;
    uVar5 = (**(code **)*puVar9)(uVar5,0,0);
    (**(code **)(iVar4 + 0x50))(uVar5);
    piVar11 = param_2;
  }
  (**(code **)(*piVar11 + 0x10))();
  iVar4 = FUN_102c7000(0x20);
  if (iVar4 == 0) {
    FUN_102d0640(0);
    return 1;
  }
  uVar5 = FUN_102c7020("Repaint");
  FUN_102d0640(uVar5);
  return 1;
}



void FUN_1031d4b0(void)

{
  FUN_102cb670();
  return;
}



int * __thiscall FUN_1031d4d0(int param_1,char *param_2)

{
  int *piVar1;
  char *_Str1;
  int iVar2;
  int iVar3;
  char *_Str2;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x58)) {
    do {
      piVar1 = (int *)FUN_102d1a90();
      if (piVar1 != (int *)0x0) {
        _Str2 = param_2;
        _Str1 = (char *)(**(code **)(*piVar1 + 0x48))();
        iVar2 = __stricmp(_Str1,_Str2);
        if (iVar2 == 0) {
          return piVar1;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x58));
  }
  return (int *)0x0;
}



void __fastcall FUN_1031d530(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  char *_Str2;
  undefined4 uVar7;
  
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x58)) {
    do {
      piVar1 = (int *)FUN_102d1a90();
      if (piVar1 != (int *)0x0) {
        if (*(char *)(param_1 + 0xc0) != '\0') {
          iVar2 = 0;
          piVar5 = (int *)(param_1 + 0xb0);
          do {
            if (piVar1 == (int *)*piVar5) goto LAB_1031d5cc;
            iVar2 = iVar2 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar2 < 4);
        }
        _Str2 = "BuildDialog";
        pcVar3 = (char *)(**(code **)(*piVar1 + 0x48))();
        iVar2 = __stricmp(pcVar3,_Str2);
        if (((iVar2 != 0) && (iVar2 = (**(code **)(*piVar1 + 0x48))(), iVar2 != 0)) &&
           (pcVar3 = (char *)(**(code **)(*piVar1 + 0x48))(), *pcVar3 != '\0')) {
          uVar7 = 1;
          uVar4 = (**(code **)(*piVar1 + 0x48))(1);
          uVar4 = FUN_102c7970(uVar4,uVar7);
          (**(code **)(*piVar1 + 0x154))(uVar4);
        }
      }
LAB_1031d5cc:
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x58));
  }
  return;
}



void __fastcall FUN_1031d5e0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  piVar2 = (int *)FUN_102d1a90();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x78))(1);
  }
  FUN_102d3330(0);
  iVar4 = 1;
  if (1 < param_1[0x16]) {
    do {
      iVar3 = FUN_102d1a90();
      if (iVar3 == 0) {
LAB_1031d663:
        iVar3 = (param_1[0x16] - iVar4) + -1;
        if (0 < iVar3) {
          _Dst = (void *)(param_1[0x13] + iVar4 * 4);
          _memmove(_Dst,(void *)((int)_Dst + 4),iVar3 * 4);
        }
        param_1[0x16] = param_1[0x16] + -1;
        iVar4 = iVar4 + -1;
      }
      else {
        FUN_102d1a90();
        cVar1 = FUN_102d0ec0();
        if (cVar1 != '\0') {
          piVar2 = (int *)FUN_102d1a90();
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x78))(1);
          }
          goto LAB_1031d663;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[0x16]);
  }
  if (param_1[0x18] != 0) {
    piVar2 = (int *)___RTDynamicCast(param_1[0x1c],0,&vgui::Panel::RTTI_Type_Descriptor,
                                     &vgui::EditablePanel::RTTI_Type_Descriptor,0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x300))(param_1[0x18]);
      param_1[0x20] = 0;
      FUN_1031c800();
      return;
    }
    (**(code **)(*param_1 + 0xc))(param_1[0x18],param_1[0x19],0);
  }
  param_1[0x20] = 0;
  FUN_1031c800();
  return;
}



void __thiscall FUN_1031d710(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  param_1[0x20] = 0;
  param_1[0x12] = param_1[0x1c];
  piVar1 = (int *)___RTDynamicCast(param_1[0x1c],0,&vgui::Panel::RTTI_Type_Descriptor,
                                   &vgui::EditablePanel::RTTI_Type_Descriptor,0);
  if (piVar1 == (int *)0x0) {
    (**(code **)(*param_1 + 0xc))(param_2,param_1[0x19],0);
  }
  else {
    (**(code **)(*piVar1 + 0x300))(param_2);
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("SetActiveControl");
  }
  uVar4 = (**(code **)(*param_1 + 8))();
  FUN_102c8030("PanelPtr",uVar4);
  puVar5 = (undefined4 *)FUN_102d1a90();
  iVar2 = *DAT_105831b0;
  uVar3 = (**(code **)*puVar5)(uVar3,0,0);
  (**(code **)(iVar2 + 0x50))(uVar3);
  return;
}



void __fastcall FUN_1031d7d0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  void *_Dst;
  int iVar4;
  
  iVar4 = 1;
  if (1 < *(int *)(param_1 + 0x58)) {
    do {
      iVar2 = FUN_102d1a90();
      if (iVar2 == 0) {
LAB_1031d826:
        iVar2 = (*(int *)(param_1 + 0x58) - iVar4) + -1;
        if (0 < iVar2) {
          _Dst = (void *)(*(int *)(param_1 + 0x4c) + iVar4 * 4);
          _memmove(_Dst,(void *)((int)_Dst + 4),iVar2 * 4);
        }
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
        iVar4 = iVar4 + -1;
      }
      else {
        FUN_102d1a90();
        cVar1 = FUN_102d0ec0();
        if (cVar1 != '\0') {
          piVar3 = (int *)FUN_102d1a90();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x78))(1);
          }
          goto LAB_1031d826;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x58));
  }
  *(int **)(param_1 + 0x48) = *(int **)(param_1 + 0x6c);
  (**(code **)(**(int **)(param_1 + 0x6c) + 0xf4))(0,0);
                    // WARNING: Could not recover jumptable at 0x1031d87a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x6c) + 0x10))();
  return;
}



void __fastcall FUN_1031d880(int param_1)

{
  int iVar1;
  int iVar2;
  char *_Str2;
  int *piVar3;
  int iVar4;
  char *_Str1;
  void *_Dst;
  
  iVar1 = FUN_10001b40();
  do {
    if (iVar1 == 0) {
      return;
    }
    iVar2 = FUN_102c8270(0);
    if (iVar2 == 0) {
      _Str2 = (char *)FUN_102c6cb0();
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x58)) {
        do {
          piVar3 = (int *)FUN_102d1a90();
          if (piVar3 == (int *)0x0) {
            iVar4 = (*(int *)(param_1 + 0x58) - iVar2) + -1;
            if (0 < iVar4) {
              _Dst = (void *)(iVar2 * 4 + *(int *)(param_1 + 0x4c));
              _memmove(_Dst,(void *)((int)_Dst + 4),iVar4 * 4);
            }
            *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
            iVar2 = iVar2 + -1;
          }
          else {
            _Str1 = (char *)(**(code **)(*piVar3 + 0x48))();
            iVar4 = __stricmp(_Str1,_Str2);
            if (iVar4 == 0) {
              (**(code **)(*piVar3 + 0x150))(iVar1);
              goto LAB_1031d950;
            }
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x58));
      }
      if (_Str2 != (char *)0x0) {
        FUN_1031cad0(iVar1,0,0);
      }
    }
LAB_1031d950:
    iVar1 = FUN_10275ad0();
  } while( true );
}



void FUN_1031d990(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1c [28];
  
  iVar3 = 1;
  uVar1 = (**(code **)(*param_3 + 0x4c))(0x19);
  FUN_102c53f0(auStack_1c,uVar1);
  FUN_102c5470(param_1,param_2,&DAT_1046be6c,auStack_1c,1);
  iVar2 = FUN_1031d4d0(param_1);
  while (iVar2 != 0) {
    iVar3 = iVar3 + 1;
    FUN_102c5470(param_1,param_2,&DAT_1046be6c,auStack_1c,iVar3);
    iVar2 = FUN_1031d4d0(param_1);
  }
  return;
}



void __fastcall FUN_1031da10(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x80)) {
    do {
      FUN_102d1a90();
      cVar1 = FUN_102d0ec0();
      if (cVar1 != '\0') {
        piVar2 = (int *)FUN_102d1a90();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x78))(1);
        }
        iVar3 = (*(int *)(param_1 + 0x80) - iVar5) + -1;
        if (0 < iVar3) {
          pvVar4 = (void *)(*(int *)(param_1 + 0x74) + iVar5 * 4);
          _memmove(pvVar4,(void *)((int)pvVar4 + 4),iVar3 * 4);
        }
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
        iVar5 = iVar5 + -1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x80));
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x58)) {
    do {
      iVar3 = FUN_102d1a90();
      if (iVar3 == 0) {
        iVar3 = (*(int *)(param_1 + 0x58) - iVar5) + -1;
        if (0 < iVar3) {
          pvVar4 = (void *)(*(int *)(param_1 + 0x4c) + iVar5 * 4);
          _memmove(pvVar4,(void *)((int)pvVar4 + 4),iVar3 * 4);
        }
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
        iVar5 = iVar5 + -1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x58));
  }
  *(int **)(param_1 + 0x48) = *(int **)(param_1 + 0x6c);
  (**(code **)(**(int **)(param_1 + 0x6c) + 0xf4))(0,0);
                    // WARNING: Could not recover jumptable at 0x1031db09. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x6c) + 0x10))();
  return;
}



int __thiscall FUN_1031db10(int *param_1,int param_2,undefined2 *param_3)

{
  void *_Src;
  undefined2 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1031d140((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 2);
    _memmove((void *)((int)_Src + 2),_Src,iVar2 * 2);
  }
  puVar1 = (undefined2 *)(*param_1 + param_2 * 2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = *param_3;
  }
  return param_2;
}



int __thiscall FUN_1031db80(int *param_1,int param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_100a4d60((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 8);
    _memmove((void *)((int)_Src + 8),_Src,iVar2 * 8);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return param_2;
}



int * __thiscall FUN_1031dbf0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  undefined4 uStack_10c;
  undefined4 uStack_4;
  
  uStack_10c = param_2;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x70) + 0x318))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x9c))(*(undefined4 *)(param_1 + 0x70));
    (**(code **)(*piVar1 + 0x11c))(param_1);
    FUN_102d0070(uStack_4,unaff_retaddr);
    FUN_1031d990(&uStack_10c,0xff,piVar1);
    FUN_102cffa0(&uStack_10c);
    (**(code **)(*piVar1 + 0xac))(*(undefined4 *)(param_1 + 0x70));
    FUN_102d0ea0(1);
    FUN_102d0ed0(1);
    (**(code **)(*piVar1 + 0xa4))(1);
  }
  return piVar1;
}



undefined4 __thiscall FUN_1031dcb0(int *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  void *pvVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int unaff_EBX;
  int unaff_ESI;
  int **ppiVar12;
  int **ppiVar13;
  int *piStack_34;
  int iStack_30;
  TypeDescriptor *local_2c;
  int iStack_18;
  int *apiStack_14 [2];
  int *local_c [3];
  
  local_c[0] = param_1 + 0x1a;
  iVar5 = FUN_102d1a90();
  if (iVar5 == 0) {
    iVar5 = (**(code **)(*param_3 + 0x90))();
    if (iVar5 != 0) {
      local_2c = &vgui::Panel::RTTI_Type_Descriptor;
      iStack_30 = 0;
      piStack_34 = (int *)0x1031dcf7;
      piStack_34 = (int *)(**(code **)(*param_3 + 0x90))();
      piVar6 = (int *)___RTDynamicCast();
      if (((piVar6 != (int *)0x0) &&
          (piVar6 = (int *)(**(code **)(*piVar6 + 0x314))(), piVar6 != (int *)0x0)) &&
         (piVar6 != param_1)) {
        local_2c = (TypeDescriptor *)0x1031dd27;
        (**(code **)(*piVar6 + 0x30))();
      }
    }
    return 0;
  }
  local_2c = (TypeDescriptor *)0x1031dd3a;
  piVar6 = (int *)FUN_102d1a90();
  if (param_3 == piVar6) {
    local_2c = (TypeDescriptor *)0x20;
    iStack_30 = 0x1031dd49;
    iVar5 = FUN_102c7000();
    if (iVar5 != 0) {
      local_2c = (TypeDescriptor *)0x10474ad8;
      iStack_30 = 0x1031dd60;
      piStack_34 = (int *)FUN_102c7020();
      goto LAB_1031ddee;
    }
  }
  else {
    local_2c = (TypeDescriptor *)0x1031dd70;
    pcVar7 = (char *)(**(code **)(*param_3 + 0x48))();
    pcVar1 = pcVar7 + 1;
    do {
      cVar4 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar4 != '\0');
    if (pcVar7 == pcVar1) {
      return 1;
    }
    local_2c = (TypeDescriptor *)0x4f;
    iStack_30 = 0x1031dd96;
    cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))();
    if (cVar4 == '\0') {
      local_2c = (TypeDescriptor *)0x50;
      iStack_30 = 0x1031dda9;
      cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))();
      if (cVar4 == '\0') {
        param_1[0x20] = 0;
      }
    }
    if (param_2 != 0x6c) {
LAB_1031de24:
      if ((char)param_1[0x30] != '\0') {
        iVar5 = 0;
        piVar6 = param_1 + 0x2c;
        do {
          if (param_3 == (int *)*piVar6) {
            return 1;
          }
          iVar5 = iVar5 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar5 < 4);
      }
      local_2c = (TypeDescriptor *)0x20;
      *(undefined1 *)(param_1 + 10) = 1;
      param_1[0xb] = param_2;
      iStack_30 = 0x1031de56;
      iVar5 = FUN_102c7000();
      if (iVar5 == 0) {
        apiStack_14[0] = (int *)0x0;
      }
      else {
        local_2c = (TypeDescriptor *)0x10474ad8;
        iStack_30 = 0x1031de69;
        apiStack_14[0] = (int *)FUN_102c7020();
      }
      local_2c = (TypeDescriptor *)0x1031de7e;
      puVar8 = (undefined4 *)FUN_102d1a90();
      iVar5 = *DAT_105831b0;
      local_2c = (TypeDescriptor *)0x0;
      iStack_30 = 0;
      piStack_34 = apiStack_14[0];
      uVar9 = (**(code **)*puVar8)();
      (**(code **)(iVar5 + 0x50))(uVar9);
      (**(code **)(*DAT_105831a4 + 0x1c))(local_c,local_c + -7);
      param_1[0xe] = (int)apiStack_14[0];
      param_1[0xf] = iStack_30;
      iVar5 = *DAT_105831a4;
      uVar9 = (**(code **)*param_3)();
      (**(code **)(iVar5 + 8))(uVar9);
      param_1[0x25] = 0;
      param_1[0x2a] = 0;
      iStack_30 = 0;
      if (0 < param_1[0x20]) {
        do {
          piVar6 = (int *)FUN_102d1a90();
          if (param_3 == piVar6) goto LAB_1031df5c;
          iStack_30 = iStack_30 + 1;
        } while (iStack_30 < param_1[0x20]);
      }
      iStack_30 = -1;
      FUN_102d3330(param_3);
      FUN_100608e0(param_1[0x20],&iStack_30);
LAB_1031df5c:
      FUN_102d00a0(&iStack_18,&piStack_34);
      param_1[0xc] = iStack_18;
      param_1[0xd] = (int)piStack_34;
      FUN_102d0100(param_1 + 0x10,param_1 + 0x11);
      iStack_30 = 0;
      if (0 < param_1[0x20]) {
        do {
          ppiVar13 = local_c + -5;
          ppiVar12 = local_c + -6;
          FUN_102d1a90(ppiVar12,ppiVar13);
          FUN_102d00a0(ppiVar12,ppiVar13);
          iVar5 = param_1[0x25];
          local_2c = (TypeDescriptor *)(unaff_EBX - iStack_18);
          if (param_1[0x23] < iVar5 + 1) {
            FUN_10227a50((iVar5 - param_1[0x23]) + 1);
          }
          param_1[0x25] = param_1[0x25] + 1;
          iVar3 = param_1[0x22];
          iVar10 = (param_1[0x25] - iVar5) + -1;
          param_1[0x26] = iVar3;
          if (0 < iVar10) {
            pvVar2 = (void *)(iVar3 + iVar5 * 4);
            _memmove((void *)((int)pvVar2 + 4),pvVar2,iVar10 * 4);
          }
          piVar6 = (int *)(param_1[0x22] + iVar5 * 4);
          if (piVar6 != (int *)0x0) {
            *piVar6 = (int)local_2c;
          }
          iVar5 = param_1[0x2a];
          local_2c = (TypeDescriptor *)(unaff_ESI - (int)piStack_34);
          if (param_1[0x28] < iVar5 + 1) {
            FUN_10227a50((iVar5 - param_1[0x28]) + 1);
          }
          param_1[0x2a] = param_1[0x2a] + 1;
          iVar3 = param_1[0x27];
          iVar10 = (param_1[0x2a] - iVar5) + -1;
          param_1[0x2b] = iVar3;
          if (0 < iVar10) {
            pvVar2 = (void *)(iVar3 + iVar5 * 4);
            _memmove((void *)((int)pvVar2 + 4),pvVar2,iVar10 * 4);
          }
          piVar6 = (int *)(param_1[0x27] + iVar5 * 4);
          if (piVar6 != (int *)0x0) {
            *piVar6 = (int)local_2c;
          }
          iStack_30 = iStack_30 + 1;
        } while (iStack_30 < param_1[0x20]);
        param_3 = apiStack_14[0];
      }
      if ((int *)param_1[0x12] != param_3) {
        param_1[0x12] = (int)param_3;
        iVar5 = FUN_102d1a90();
        if (iVar5 != 0) {
          iVar5 = FUN_102c7000(0x20);
          if (iVar5 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = FUN_102c7020("SetActiveControl");
          }
          uVar11 = (**(code **)(*param_1 + 8))();
          FUN_102c8030("PanelPtr",uVar11);
          puVar8 = (undefined4 *)FUN_102d1a90();
          iVar5 = *DAT_105831b0;
          uVar9 = (**(code **)*puVar8)(uVar9,0,0);
          (**(code **)(iVar5 + 0x50))(uVar9);
        }
      }
      iVar5 = FUN_102c7000(0x20);
      if (iVar5 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_102c7020("StoreUndo");
      }
      puVar8 = (undefined4 *)FUN_102d1a90();
      iVar5 = *DAT_105831b0;
      uVar9 = (**(code **)*puVar8)(uVar9,0,0);
      (**(code **)(iVar5 + 0x50))(uVar9);
      (**(code **)(*param_3 + 0x30))(0);
      return 1;
    }
    local_2c = (TypeDescriptor *)0x1031ddca;
    piVar6 = (int *)(**(code **)(*param_1 + 0x24))();
    if (param_3 != piVar6) goto LAB_1031de24;
    local_2c = (TypeDescriptor *)0x20;
    iStack_30 = 0x1031ddd5;
    iVar5 = FUN_102c7000();
    if (iVar5 != 0) {
      local_2c = (TypeDescriptor *)0x10474ac4;
      iStack_30 = 0x1031dde8;
      piStack_34 = (int *)FUN_102c7020();
      goto LAB_1031ddee;
    }
  }
  piStack_34 = (int *)0x0;
LAB_1031ddee:
  local_2c = (TypeDescriptor *)0x1031ddf5;
  puVar8 = (undefined4 *)FUN_102d1a90();
  iVar5 = *DAT_105831b0;
  local_2c = (TypeDescriptor *)0x0;
  iStack_30 = 0;
  uVar9 = (**(code **)*puVar8)();
  (**(code **)(iVar5 + 0x50))(uVar9);
  return 1;
}



void __thiscall FUN_1031e190(int param_1,undefined4 param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_102d3330(param_2);
  iVar2 = *(int *)(param_1 + 0x58);
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = FUN_102d1a90();
      iVar4 = FUN_102d1a90();
      if (iVar4 == iVar3) {
        return;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x50) < iVar2 + 1) {
    FUN_10227a50((iVar2 - *(int *)(param_1 + 0x50)) + 1);
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  iVar5 = *(int *)(param_1 + 0x4c);
  iVar3 = (*(int *)(param_1 + 0x58) - iVar2) + -1;
  *(int *)(param_1 + 0x5c) = iVar5;
  if (0 < iVar3) {
    _Src = (void *)(iVar5 + iVar2 * 4);
    _memmove((void *)((int)_Src + 4),_Src,iVar3 * 4);
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x4c) + iVar2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xffffffff;
  }
  return;
}



void __thiscall FUN_1031e240(int param_1,undefined4 param_2)

{
  int iVar1;
  short *psVar2;
  
  FUN_102cb620(param_2);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xd0)) {
    psVar2 = *(short **)(param_1 + 0xc4);
    while (*psVar2 != (short)param_2) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 1;
      if (*(int *)(param_1 + 0xd0) <= iVar1) {
        FUN_1031db10(*(undefined4 *)(param_1 + 0xd0),&param_2);
        return;
      }
    }
    if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0xd0))) {
      return;
    }
  }
  FUN_1031db10(*(undefined4 *)(param_1 + 0xd0),&param_2);
  return;
}



uint __fastcall FUN_1031e2c0(int *param_1)

{
  uint *puVar1;
  int *_Dst;
  int iVar2;
  uint uVar3;
  
  if (param_1[9] < 1) {
    uVar3 = FUN_1031db80(param_1[4]);
  }
  else {
    _Dst = (int *)param_1[6];
    param_1[0xb] = *_Dst;
    if (0 < param_1[9] + -1) {
      _memmove(_Dst,_Dst + 1,(param_1[9] + -1) * 4);
    }
    param_1[9] = param_1[9] + -1;
    uVar3 = param_1[0xb];
  }
  iVar2 = param_1[1];
  puVar1 = (uint *)(iVar2 + uVar3 * 8);
  *puVar1 = *puVar1 & 0x7fffffff;
  puVar1 = (uint *)(iVar2 + uVar3 * 8);
  puVar1[1] = 0;
  *param_1 = *param_1 + 1;
  return (*puVar1 & 0x7ff) << 0x14 | (uint)param_1 & 0x80000000 | uVar3 & 0xfffff;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1031e340(undefined4 *param_1)

{
  uint *puVar1;
  void *_Src;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  *param_1 = vgui::BuildGroup::vftable;
  iVar2 = FUN_102d1a90();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_102d1a90();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x78))(1);
    }
  }
  FUN_102d3330(0);
  FUN_100012f0(param_1[0x18]);
  FUN_100012f0(param_1[0x19]);
  piVar3 = param_1 + 0x2c;
  iVar2 = 4;
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0x78))(1);
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  uVar6 = param_1[1] & 0xfffff;
  if (uVar6 < DAT_1058859c) {
    uVar4 = *(uint *)(DAT_10588590 + uVar6 * 8);
    puVar1 = (uint *)(DAT_10588590 + uVar6 * 8);
    uVar4 = (uVar4 + 1 ^ uVar4) & 0x7fffffff ^ uVar4;
    *puVar1 = uVar4;
    if (-1 < (int)uVar4) {
      *puVar1 = uVar4 | 0x80000000;
      _DAT_1058858c = _DAT_1058858c + -1;
    }
    puVar1[1] = 0;
    iVar2 = DAT_105885b0;
    if ((*puVar1 & 0x7fffffff) < 0x7ff) {
      if (DAT_105885a8 < DAT_105885b0 + 1) {
        FUN_10227a50((DAT_105885b0 - DAT_105885a8) + 1);
      }
      DAT_105885b0 = DAT_105885b0 + 1;
      iVar5 = (DAT_105885b0 - iVar2) + -1;
      _DAT_105885b4 = DAT_105885a4;
      if (0 < iVar5) {
        _Src = (void *)(DAT_105885a4 + iVar2 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar5 * 4);
      }
      *(uint *)(DAT_105885a4 + iVar2 * 4) = uVar6;
    }
  }
  param_1[1] = 0xffffffff;
  param_1[0x34] = 0;
  if (-1 < (int)param_1[0x33]) {
    if (param_1[0x31] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x31]);
      param_1[0x31] = 0;
    }
    param_1[0x32] = 0;
  }
  iVar2 = param_1[0x31];
  param_1[0x35] = iVar2;
  if (-1 < (int)param_1[0x33]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x31] = 0;
    }
    param_1[0x32] = 0;
  }
  param_1[0x2a] = 0;
  if (-1 < (int)param_1[0x29]) {
    if (param_1[0x27] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x27]);
      param_1[0x27] = 0;
    }
    param_1[0x28] = 0;
  }
  iVar2 = param_1[0x27];
  param_1[0x2b] = iVar2;
  if (-1 < (int)param_1[0x29]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x27] = 0;
    }
    param_1[0x28] = 0;
  }
  param_1[0x25] = 0;
  if (-1 < (int)param_1[0x24]) {
    if (param_1[0x22] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x22]);
      param_1[0x22] = 0;
    }
    param_1[0x23] = 0;
  }
  iVar2 = param_1[0x22];
  param_1[0x26] = iVar2;
  if (-1 < (int)param_1[0x24]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x22] = 0;
    }
    param_1[0x23] = 0;
  }
  param_1[0x20] = 0;
  if (-1 < (int)param_1[0x1f]) {
    if (param_1[0x1d] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x1d]);
      param_1[0x1d] = 0;
    }
    param_1[0x1e] = 0;
  }
  iVar2 = param_1[0x1d];
  param_1[0x21] = iVar2;
  if (-1 < (int)param_1[0x1f]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x1d] = 0;
    }
    param_1[0x1e] = 0;
  }
  param_1[0x16] = 0;
  if (-1 < (int)param_1[0x15]) {
    if (param_1[0x13] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x13]);
      param_1[0x13] = 0;
    }
    param_1[0x14] = 0;
  }
  iVar2 = param_1[0x13];
  param_1[0x17] = iVar2;
  if (-1 < (int)param_1[0x15]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      param_1[0x13] = 0;
    }
    param_1[0x14] = 0;
  }
  return;
}



undefined4 __fastcall FUN_1031e650(int param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}



void __thiscall FUN_1031e660(int *param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  FUN_1031e240(param_2,param_3);
  if (param_4 != (char *)0x0) goto LAB_1031e71a;
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    param_4 = (char *)0x0;
  }
  else {
    param_4 = (char *)FUN_102c7020(param_2);
  }
  if (param_3 == (char *)0x0) {
    if (DAT_10562cc4 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = DAT_10562cc4 + 4;
    }
    cVar1 = FUN_102c7070(iVar2,param_2,&DAT_10474b78);
    if (cVar1 == '\0') goto LAB_1031e6c6;
  }
  else {
LAB_1031e6c6:
    if (DAT_10562cc4 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = DAT_10562cc4 + 4;
    }
    cVar1 = FUN_102c7070(iVar2,param_2,param_3);
    if (cVar1 == '\0') goto LAB_1031e71a;
  }
  FUN_102c6a90("cl_hud_minmode",1);
  cVar1 = FUN_102c6740();
  if (cVar1 != '\0') {
    cVar1 = FUN_10002a10();
    if (cVar1 != '\0') {
      FUN_102c8380("_minmode");
    }
  }
LAB_1031e71a:
  FUN_100012f0(param_1[0x18]);
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)FUN_10001310(pcVar3 + (1 - (int)(param_2 + 1)));
  param_1[0x18] = (int)pcVar3;
  do {
    cVar1 = *param_2;
    *pcVar3 = cVar1;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (param_3 != (char *)0x0) {
    FUN_100012f0(param_1[0x19]);
    pcVar3 = param_3;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)FUN_10001310(pcVar3 + (1 - (int)(param_3 + 1)));
    param_1[0x19] = (int)pcVar4;
    pcVar3 = param_3;
    do {
      cVar1 = *pcVar3;
      *pcVar4 = cVar1;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  FUN_1031d7d0();
  (**(code **)(*param_1 + 0x14))(param_4);
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 0xf4))(0,0);
    (**(code **)(*(int *)param_1[0x1c] + 0x10))();
  }
  if (param_4 != param_3) {
    FUN_102c8290();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __thiscall FUN_1031e7f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  *param_1 = vgui::BuildGroup::vftable;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0xffffffff;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  uVar2 = FUN_1031e2c0();
  param_1[1] = uVar2;
  if (((uVar2 != 0xffffffff) && (uVar3 = uVar2 & 0xfffff, uVar3 < DAT_1058859c)) &&
     (puVar1 = (uint *)(DAT_10588590 + uVar3 * 8),
     ((uVar2 >> 0x14 & 0x7ff ^ *(uint *)(DAT_10588590 + uVar3 * 8)) & 0x7fffffff) == 0)) {
    if ((*puVar1 & 0x80000000) != 0) {
      _DAT_1058858c = _DAT_1058858c + 1;
      *puVar1 = *puVar1 & 0x7fffffff;
    }
    puVar1[1] = (uint)param_1;
  }
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 1;
  param_1[4] = 1;
  param_1[5] = 8;
  param_1[6] = 9;
  param_1[7] = 10;
  param_1[8] = 0xb;
  param_1[9] = 0xc;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  FUN_102d3330(0);
  param_1[0x1c] = param_2;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x1b] = param_3;
  param_1[0x20] = 0;
  FUN_10088ed0(0,0,0);
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  return param_1;
}



void __fastcall FUN_1031e990(undefined4 *param_1)

{
  *param_1 = vgui::BuildModeDialog::vftable;
  FUN_102c8290();
  (**(code **)(**(int **)(param_1[0x6f] + 0x18) + 0x310))();
  if (param_1[0x78] != 0) {
    FUN_102c8290();
  }
  if (param_1[0x79] != 0) {
    FUN_102c8290();
  }
  FUN_102e7940();
  return;
}



void __fastcall FUN_1031e9e0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)param_1[0x6b] + 4))();
  if (cVar1 == '\0') {
    FUN_102e9de0();
                    // WARNING: Could not recover jumptable at 0x1031ea16. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 300))();
    return;
  }
  (*(code *)**(undefined4 **)param_1[0x6b])(0);
  return;
}



void __thiscall FUN_1031ea30(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_102e8c90(param_2);
  uVar1 = (**(code **)(*param_2 + 0xc))("DefaultVerySmall",0);
  (**(code **)(**(int **)(param_1 + 0x1b0) + 0x330))(uVar1);
  (**(code **)(**(int **)(param_1 + 0x1d0) + 0x330))(uVar1);
  (**(code **)(**(int **)(param_1 + 0x1c8) + 0x330))(uVar1);
  (**(code **)(**(int **)(param_1 + 0x1c0) + 0x330))(uVar1);
  (**(code **)(**(int **)(param_1 + 0x1c4) + 0x330))(uVar1);
  (**(code **)(**(int **)(param_1 + 0x1dc) + 0x390))(uVar1);
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0x390))(uVar1);
  (**(code **)(**(int **)(param_1 + 0x2f8) + 0x390))(uVar1);
  (**(code **)(**(int **)(param_1 + 0x1cc) + 0x330))(uVar1);
  (**(code **)(**(int **)(param_1 + 0x1d4) + 0x330))(uVar1);
  (**(code **)(**(int **)(param_1 + 0x300) + 0x330))(uVar1);
  (**(code **)(**(int **)(param_1 + 0x2fc) + 0x330))(uVar1);
  return;
}



void FUN_1031eb30(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  FUN_102e8230();
  FUN_102d0100(&local_8,&local_4);
  uVar1 = FUN_102d12f0();
  FUN_102d0130(0x10,0x28,local_8 + -0x20,uVar1);
  iVar2 = FUN_102d12f0();
  uVar1 = FUN_102d12f0();
  FUN_102d0130(0x10,iVar2 + 0x2c,local_8 + -0x20,uVar1);
  iVar3 = FUN_102d12f0();
  iVar3 = iVar2 + 0x30 + iVar3;
  FUN_102d0070(0x10,iVar3);
  FUN_102d00d0(local_8 + -0x20,(local_4 - iVar3) + -0x91);
  iVar3 = FUN_102d12c0();
  iVar2 = FUN_102d12c0();
  iVar4 = FUN_102d12c0();
  iVar5 = FUN_102d12f0();
  iVar5 = (local_4 + -0x10) - iVar5;
  iVar6 = FUN_102d12c0();
  iVar6 = (iVar4 + 0x1c + iVar3 + iVar2) - iVar6;
  FUN_102d0070(iVar6,iVar5);
  iVar3 = FUN_102d12c0();
  iVar6 = iVar6 + (-6 - iVar3);
  FUN_102d0070(iVar6,iVar5);
  iVar3 = FUN_102d12c0();
  FUN_102d0070(iVar6 + (-6 - iVar3),iVar5);
  iVar3 = FUN_102d12f0();
  iVar5 = iVar5 + (-8 - iVar3);
  FUN_102d0130(0x10,iVar5,local_8 + -0x20,2);
  iVar3 = FUN_102d12f0();
  iVar5 = iVar5 + (-8 - iVar3);
  FUN_102d0070(0x10,iVar5);
  FUN_102d0070(0xa6,iVar5);
  iVar5 = iVar5 + -0x1a;
  FUN_102d0070(0x10,iVar5);
  iVar3 = FUN_102d12c0();
  FUN_102d0070(iVar3 + 0x16,iVar5);
  uVar1 = FUN_102d12f0();
  FUN_102d00d0(0x40,uVar1);
  iVar2 = FUN_102d12c0();
  FUN_102d0070(iVar3 + 0x1c + iVar2,iVar5);
  uVar1 = FUN_102d12f0();
  FUN_102d00d0(0x40,uVar1);
  iVar3 = FUN_102d12f0();
  iVar5 = iVar5 + (-8 - iVar3);
  FUN_102d0070(0x10,iVar5);
  iVar3 = FUN_102d12c0();
  FUN_102d0070(iVar3 + 0x16,iVar5);
  iVar2 = FUN_102d12c0();
  FUN_102d0070(iVar3 + 0x1c + iVar2,iVar5);
  return;
}



undefined1 * FUN_1031edc0(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  DAT_105885c0 = 0;
  pcVar5 = (char *)*param_1;
  iVar2 = _isalnum((int)*pcVar5);
  for (; (iVar2 == 0 && (*pcVar5 != '\0')); pcVar5 = pcVar5 + 1) {
    iVar2 = _isalnum((int)pcVar5[1]);
  }
  iVar3 = 0;
  iVar2 = _isalnum((int)*pcVar5);
  if (iVar2 != 0) {
    pcVar4 = pcVar5;
    do {
      pcVar4[(int)&DAT_105885c0 - (int)pcVar5] = *pcVar4;
      pcVar1 = pcVar4 + 1;
      pcVar4 = pcVar4 + 1;
      iVar3 = iVar3 + 1;
      iVar2 = _isalnum((int)*pcVar1);
    } while (iVar2 != 0);
  }
  (&DAT_105885c0)[iVar3] = 0;
  *param_1 = pcVar5 + iVar3;
  return &DAT_105885c0;
}



void __fastcall FUN_1031ee50(int *param_1)

{
  if (param_1[0x6a] == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1031ee61. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x41c))();
  return;
}



void FUN_1031ee70(int param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  char local_400 [1024];
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (3 < iVar1) {
    if (iVar1 < 6) {
      lVar2 = _atol(param_2);
      FUN_102eb430(lVar2);
      return;
    }
    if (iVar1 == 6) {
      piVar3 = *(int **)(param_1 + 0xc);
      goto LAB_1031eee5;
    }
  }
  (**(code **)(*DAT_105831b4 + 0xc))(param_2,local_400,0x400);
  piVar3 = *(int **)(param_1 + 4);
  param_2 = local_400;
LAB_1031eee5:
  (**(code **)(*piVar3 + 0x304))(param_2);
  return;
}



void __fastcall FUN_1031ef00(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = FUN_1020fa20();
  if (cVar2 != '\0') {
    (**(code **)(*(int *)param_1[0x6b] + 0x1c))();
    iVar1 = *param_1;
    uVar3 = (**(code **)(*(int *)param_1[0x6b] + 8))();
    (**(code **)(iVar1 + 0x408))(uVar3);
    FUN_102c8290();
    param_1[0x78] = 0;
    (**(code **)(*(int *)param_1[0x70] + 200))(1);
  }
  return;
}



void __fastcall FUN_1031ef70(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_1020fa20();
  if (cVar1 == '\0') {
    if (param_1[0x78] != 0) {
      FUN_102c8290();
    }
    param_1[0x78] = 0;
    return;
  }
  if (param_1[0x78] != 0) {
    FUN_102c8290();
    param_1[0x78] = 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x410))();
  param_1[0x78] = iVar2;
  return;
}



void __fastcall FUN_1031efd0(int *param_1)

{
  if (param_1[0x78] != 0) {
    (**(code **)(*(int *)param_1[0x6a] + 0x150))(param_1[0x78]);
    (**(code **)(*param_1 + 0x40c))(param_1[0x6a]);
    FUN_102c8290();
    param_1[0x78] = 0;
  }
  (**(code **)(*(int *)param_1[0x70] + 200))(1);
  return;
}



void __fastcall FUN_1031f030(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x79] != 0) {
    FUN_102c8290();
    param_1[0x79] = 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x410))();
  param_1[0x79] = iVar1;
  uVar2 = (**(code **)(*(int *)param_1[0x6a] + 0x4c))(0xff);
  FUN_102c53f0(param_1 + 0x7a,uVar2);
  return;
}



void __thiscall FUN_1031f090(int *param_1,int param_2)

{
  if (param_2 == 0x40) {
    (**(code **)(*param_1 + 0x41c))();
    return;
  }
  FUN_102e95d0();
  return;
}



int __thiscall FUN_1031f0b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1031dbf0(param_2,param_3,param_4);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x1ac) + 0x30))(0x6b,iVar1);
    (**(code **)(**(int **)(param_1 + 0x1ac) + 0x34))(0x6b,iVar1);
  }
  (**(code **)(**(int **)(param_1 + 0x1c0) + 200))(1);
  return iVar1;
}



void __fastcall FUN_1031f110(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x1c0) + 200))(1);
  return;
}



void __fastcall FUN_1031f130(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831a8;
  uVar2 = (**(code **)*param_1)(0);
  (**(code **)(iVar1 + 0xa4))(uVar2);
  FUN_1031d5e0();
  return;
}



void __fastcall FUN_1031f160(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 local_400 [255];
  
  pcVar3 = 
  "In the Build Mode Dialog Window:\nDelete button - deletes the currently selected panel if it is deletable.\nApply button - applies changes to the Context Panel.\nSave button - saves all settings to file. \nRevert to saved- reloads the last saved file.\nAuto Update - any changes apply instantly.\nTyping Enter in any text field applies changes.\nNew Control menu - creates a new panel in the upper left corner.\n\nIn the Context Panel:\nAfter selecting and moving a panel Ctrl-z will undo the move.\nShift clicking panels allows multiple panels to be selected into a group.\nCtrl-c copies the settings of the last selected panel.\nCtrl-v creates a new panel with the copied settings at the location of the mouse pointer.\nArrow keys slowly move panels, holding shift + arrow will slowly resize it.\nHolding right mouse button down opens a dropdown panel creation menu.\n  Panel will be created where the menu was opened.\nDelete key deletes the currently selected panel if it is deletable.\n  Does nothing to multiple selections."
  ;
  puVar4 = local_400;
  for (iVar2 = 0xfd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    puVar4 = puVar4 + 1;
  }
  iVar2 = FUN_10001310(0x1b4);
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_1030d240("Build Mode Help",local_400,param_1);
  }
  (**(code **)(*piVar1 + 0xac))(param_1);
  (**(code **)(*piVar1 + 0x408))(0);
  return;
}



void __fastcall FUN_1031f1d0(int param_1)

{
  (**(code **)**(undefined4 **)(param_1 + 0x1ac))(0);
  return;
}



void __fastcall FUN_1031f1e0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x1c4) + 200))(1);
  return;
}



void FUN_1031f200(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  (**(code **)(*DAT_105831bc + 0x24))(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}



void __thiscall FUN_1031f230(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"None");
  if (iVar1 != 0) {
    FUN_1031f0b0(param_2,*(undefined4 *)(param_1 + 0x2e8),*(undefined4 *)(param_1 + 0x2ec));
  }
  return;
}



void FUN_1031f270(void)

{
                    // WARNING: Could not recover jumptable at 0x1031f27b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831b4 + 0x4c))();
  return;
}



void __thiscall FUN_1031f280(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_8;
  int iStack_4;
  
  if (param_1[0x6b] == 0) {
    return;
  }
  iVar4 = param_1[0x6a];
  iVar1 = (**(code **)(*(int *)param_1[0x6b] + 0x24))();
  if ((iVar4 == 0) || (iVar4 == iVar1)) {
    iVar4 = FUN_102d0f30();
    if (iVar4 < 1) {
      return;
    }
    iVar1 = FUN_102d0f50(0);
  }
  else {
    iVar2 = FUN_102d0f30();
    iVar5 = 0;
    iVar1 = iVar4;
    if (0 < iVar2) {
      do {
        iVar3 = FUN_102d0f50(iVar5);
        if (iVar3 == iVar4) {
          if ((iVar5 < iVar2) && (iStack_8 = 1, 1 < iVar2)) {
            iStack_4 = iVar5;
            goto LAB_1031f320;
          }
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
    }
  }
  goto LAB_1031f2e8;
LAB_1031f320:
  do {
    iStack_4 = param_2 + iStack_4;
    iVar1 = iStack_4 % iVar2;
    if (iVar1 < 0) {
      iVar1 = iVar1 + iVar2;
    }
    if (iVar1 != iVar5) {
      iVar1 = FUN_102d0f50(iVar1);
      iVar3 = ___RTDynamicCast(iVar1,0,&vgui::Panel::RTTI_Type_Descriptor,
                               &vgui::BuildModeDialog::RTTI_Type_Descriptor,0);
      if (iVar3 == 0) break;
    }
    iStack_8 = iStack_8 + 1;
    iVar1 = iVar4;
  } while (iStack_8 < iVar2);
LAB_1031f2e8:
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x408))(iVar1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1031f460(void)

{
  if ((_DAT_10588648 & 1) == 0) {
    _DAT_10588648 = _DAT_10588648 | 1;
    DAT_10588644 = FUN_102dc8c0("BuildModeDialog");
    return DAT_10588644;
  }
  return DAT_10588644;
}



void FUN_1031f490(void)

{
  FUN_102e28e0("BuildModeDialog");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1031f4a0(void)

{
  if ((_DAT_10588654 & 1) == 0) {
    _DAT_10588654 = _DAT_10588654 | 1;
    DAT_10588650 = FUN_102dc900("BuildModeDialog");
    return DAT_10588650;
  }
  return DAT_10588650;
}



undefined4 * __thiscall FUN_1031f4d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102f1640(param_2,param_3);
  *param_1 = CSmallTextEntry::vftable;
  if (DAT_10588658 == '\0') {
    DAT_10588658 = '\x01';
    iVar1 = FUN_102dc8c0("CSmallTextEntry");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1031e980;
    uVar2 = FUN_102dc8c0("TextEntry");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10588659 == '\0') {
    DAT_10588659 = '\x01';
    iVar1 = FUN_102e28e0("CSmallTextEntry");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1031e980;
    uVar2 = FUN_102e28e0("TextEntry");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1058865a == '\0') {
    DAT_1058865a = '\x01';
    iVar1 = FUN_102dc900("CSmallTextEntry");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1031e980;
    uVar2 = FUN_102dc900("TextEntry");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



void __thiscall FUN_1031f590(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102ee330(param_2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(*param_2 + 0xc))("DefaultVerySmall",0);
  (**(code **)(iVar1 + 0x390))(uVar2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1031f5d0(void)

{
  if ((_DAT_10588660 & 1) == 0) {
    _DAT_10588660 = _DAT_10588660 | 1;
    DAT_1058865c = FUN_102dc8c0("CSmallTextEntry");
    return DAT_1058865c;
  }
  return DAT_1058865c;
}



void FUN_1031f600(void)

{
  FUN_102e28e0("CSmallTextEntry");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1031f610(void)

{
  if ((_DAT_10588668 & 1) == 0) {
    _DAT_10588668 = _DAT_10588668 | 1;
    DAT_10588664 = FUN_102dc900("CSmallTextEntry");
    return DAT_10588664;
  }
  return DAT_10588664;
}



undefined4 __thiscall FUN_1031f640(undefined4 param_1,byte param_2)

{
  FUN_102f0a60();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1031f660(undefined4 param_1,byte param_2)

{
  FUN_1031e990();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_1031f680(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102ec110(param_2,param_3,param_4,param_5);
  *param_1 = CBuildModeNavCombo::vftable;
  if (DAT_1058866c == '\0') {
    DAT_1058866c = '\x01';
    iVar1 = FUN_102dc8c0("CBuildModeNavCombo");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1031ea20;
    uVar2 = FUN_102dc8c0("ComboBox");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1058866d == '\0') {
    DAT_1058866d = '\x01';
    iVar1 = FUN_102e28e0("CBuildModeNavCombo");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1031ea20;
    uVar2 = FUN_102e28e0("ComboBox");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1058866e == '\0') {
    DAT_1058866e = '\x01';
    iVar1 = FUN_102dc900("CBuildModeNavCombo");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1031ea20;
    uVar2 = FUN_102dc900("ComboBox");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined1 *)((int)param_1 + 0x3cf) = param_6;
  param_1[0xf4] = 0xffffffff;
  FUN_102d3330(param_7);
  return param_1;
}



void __thiscall FUN_1031f770(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int *piStack_14;
  int local_c;
  
  FUN_10308f80();
  iVar2 = FUN_102d1a90();
  if (iVar2 != 0) {
    if (*(char *)((int)param_1 + 0x3cf) == '\0') {
      FUN_102d1a90();
      iVar2 = FUN_102d0f30();
      local_c = 0;
      if (0 < iVar2) {
        do {
          FUN_102d1a90();
          uVar10 = 0;
          pTVar9 = &vgui::EditablePanel::RTTI_Type_Descriptor;
          pTVar8 = &vgui::Panel::RTTI_Type_Descriptor;
          uVar6 = 0;
          uVar4 = FUN_102d0f50(local_c);
          piVar3 = (int *)___RTDynamicCast(uVar4,uVar6,pTVar8,pTVar9,uVar10);
          if (((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0'))
             && (iVar7 = (**(code **)(*piVar3 + 0x314))(), iVar7 != 0)) {
            iVar7 = FUN_102c7000(0x20);
            uVar4 = 0;
            if (iVar7 == 0) {
              piStack_14 = (int *)0x0;
            }
            else {
              piStack_14 = (int *)FUN_102c7020("Panel");
            }
            FUN_102c8030(&DAT_10475cc4,piVar3);
            iVar7 = (**(code **)(*piVar3 + 0x48))();
            if (iVar7 == 0) {
              pcVar5 = "unnamed";
            }
            else {
              pcVar5 = (char *)(**(code **)(*piVar3 + 0x48))();
            }
            iVar7 = FUN_102c7000(0x20);
            if (iVar7 != 0) {
              uVar4 = FUN_102c8490("SetText",&DAT_103ac2e0,pcVar5);
            }
            iVar7 = *param_2;
            uVar6 = (**(code **)(*param_1 + 0x90))(piStack_14);
            (**(code **)(iVar7 + 0x30c))(pcVar5,uVar4,uVar6);
          }
          local_c = local_c + 1;
        } while (local_c < iVar2);
      }
    }
    else {
      piVar3 = (int *)FUN_102d1a90();
      piStack_14 = (int *)(**(code **)(*piVar3 + 0x90))();
      if (piStack_14 != (int *)0x0) {
        do {
          piVar3 = (int *)___RTDynamicCast(piStack_14,0,&vgui::Panel::RTTI_Type_Descriptor,
                                           &vgui::EditablePanel::RTTI_Type_Descriptor,0);
          if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0x314))(), iVar2 != 0)) {
            iVar2 = FUN_102c7000(0x20);
            if (iVar2 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_102c7020("Panel");
            }
            FUN_102c8030(&DAT_10475cc4,piStack_14);
            iVar2 = (**(code **)(*piVar3 + 0x48))();
            if (iVar2 == 0) {
              pcVar5 = "unnamed";
            }
            else {
              pcVar5 = (char *)(**(code **)(*piVar3 + 0x48))();
            }
            iVar2 = FUN_102c7000(0x20);
            if (iVar2 == 0) {
              uVar6 = 0;
            }
            else {
              uVar6 = FUN_102c8490("SetText",&DAT_103ac2e0,pcVar5);
            }
            iVar2 = *param_2;
            uVar4 = (**(code **)(*param_1 + 0x90))(uVar4);
            (**(code **)(iVar2 + 0x30c))(pcVar5,uVar6,uVar4);
          }
          piStack_14 = (int *)(**(code **)(*piStack_14 + 0x90))();
        } while (piStack_14 != (int *)0x0);
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1031fa10(void)

{
  if ((_DAT_10588674 & 1) == 0) {
    _DAT_10588674 = _DAT_10588674 | 1;
    DAT_10588670 = FUN_102dc8c0("CBuildModeNavCombo");
    return DAT_10588670;
  }
  return DAT_10588670;
}



void FUN_1031fa40(void)

{
  FUN_102e28e0("CBuildModeNavCombo");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1031fa50(void)

{
  if ((_DAT_1058867c & 1) == 0) {
    _DAT_1058867c = _DAT_1058867c | 1;
    DAT_10588678 = FUN_102dc900("CBuildModeNavCombo");
    return DAT_10588678;
  }
  return DAT_10588678;
}



undefined4 __thiscall FUN_1031fa80(undefined4 param_1,byte param_2)

{
  FUN_102eb190();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1031faa0(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = __stricmp(param_2,"Save");
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x41c))();
    cVar1 = (**(code **)(*(int *)param_1[0x6b] + 0x10))();
    if (cVar1 != '\0') {
                    // WARNING: Could not recover jumptable at 0x1031faf3. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)param_1[0x70] + 200))();
      return;
    }
  }
  else {
    iVar2 = __stricmp(param_2,"Exit");
    if (iVar2 == 0) {
      cVar1 = (**(code **)(*(int *)param_1[0x6b] + 0x44))();
      if (cVar1 != '\0') {
        (**(code **)(*(int *)param_1[0x6b] + 0x3c))();
      }
                    // WARNING: Could not recover jumptable at 0x1031fb39. Too many branches
                    // WARNING: Treating indirect jump as call
      (*(code *)**(undefined4 **)param_1[0x6b])();
      return;
    }
    iVar2 = __stricmp(param_2,"Apply");
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x41c))();
      return;
    }
    iVar2 = __stricmp(param_2,"DeletePanel");
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 0x424))();
      return;
    }
    iVar2 = __stricmp(param_2,"RevertToSaved");
    if (iVar2 == 0) {
      FUN_1031f130();
      return;
    }
    iVar2 = __stricmp(param_2,"ShowHelp");
    if (iVar2 == 0) {
      FUN_1031f160();
      return;
    }
    FUN_102e90f0(param_2);
  }
  return;
}



void __fastcall FUN_1031fbd0(int param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_108 [2];
  undefined1 auStack_106 [2];
  undefined1 local_104 [260];
  
  puVar4 = local_104;
  (**(code **)(*DAT_105831a4 + 0x1c))(local_108,puVar4);
  puVar3 = local_108 + -4;
  puVar2 = local_108 + -8;
  (**(code **)(**(int **)(param_1 + 0x1ac) + 0x24))(puVar2,puVar3);
  FUN_102d0d50(puVar2,puVar3);
  piVar1 = (int *)FUN_1031f0b0(param_1 + 0x1e8,unaff_EDI,unaff_ESI);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x150))(*(undefined4 *)(param_1 + 0x1e4));
    FUN_102d0070(puVar4,unaff_EDI);
    FUN_1031d990(local_108 + -4,0xff,piVar1);
    FUN_102cffa0(local_108 + -4);
  }
  return;
}



void __thiscall FUN_1031fc80(int *param_1,int param_2)

{
  char cVar1;
  char *_Str2;
  int iVar2;
  int *piVar3;
  char local_228 [28];
  undefined1 auStack_20c [4];
  char acStack_208 [8];
  undefined1 local_200 [512];
  
  if (param_2 == param_1[0x6d]) {
    (**(code **)(*(int *)param_1[0x6d] + 0x30c))(local_200,0x200);
    _Str2 = (char *)(**(code **)(*(int *)param_1[0x6b] + 0x28))();
    iVar2 = __stricmp(acStack_208,_Str2);
    if (iVar2 != 0) {
      (**(code **)(*param_1 + 0x408))(0);
      FUN_1031d710(auStack_20c);
      return;
    }
  }
  else {
    if (param_2 == param_1[0x77]) {
      (**(code **)(*(int *)param_1[0x77] + 0x30c))(local_228,0x28);
      iVar2 = __stricmp(local_228,"None");
      if (iVar2 != 0) {
        FUN_1031f0b0(local_228,0,0);
        FUN_102eb430(0);
      }
    }
    if (param_2 == param_1[0xbe]) {
      iVar2 = FUN_102eb4d0();
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_102c7bf0(&DAT_10475cc4,0);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x310))();
        }
      }
    }
    if (param_2 == param_1[0xbd]) {
      iVar2 = FUN_102eb4d0();
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_102c7bf0(&DAT_10475cc4,0);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x310))();
        }
      }
    }
    if (param_1[0x6a] != 0) {
      cVar1 = FUN_1020fa20();
      if (cVar1 != '\0') {
        (**(code **)(*(int *)param_1[0x71] + 200))(1);
      }
    }
    if ((char)param_1[0x76] != '\0') {
      (**(code **)(*param_1 + 0x41c))();
    }
  }
  return;
}



void __thiscall FUN_1031fe00(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x54);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x54);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_1031feb0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 auStack_204 [129];
  
  uVar5 = 1;
  uVar1 = (**(code **)(*param_2 + 0x48))(1);
  auStack_204[0] = FUN_102c7970(uVar1,uVar5);
  (**(code **)(*param_2 + 0x154))(auStack_204[0]);
  piVar2 = *(int **)(param_1 + 0x1bc);
  iVar3 = 0;
  if (0 < piVar2[3]) {
    iVar4 = 0;
    do {
      uVar1 = FUN_102c87e0(*piVar2 + 0x10 + iVar4,&DAT_10372001);
      FUN_1031ee70(**(int **)(param_1 + 0x1bc) + iVar4,uVar1);
      piVar2 = *(int **)(param_1 + 0x1bc);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x54;
    } while (iVar3 < piVar2[3]);
  }
  uVar1 = (**(code **)(*param_2 + 0x48))();
  uVar1 = (**(code **)(*param_2 + 0x4c))(uVar1);
  FUN_102c5470(auStack_204,0x200,"%s: \'%s\'",uVar1);
  (**(code **)(**(int **)(param_1 + 0x1b0) + 0x304))(auStack_204);
  (**(code **)(**(int **)(param_1 + 0x1b0) + 0x32c))(0);
  return;
}



void __fastcall FUN_1031ffa0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  undefined1 auStack_502 [250];
  undefined1 auStack_408 [8];
  undefined1 local_400 [504];
  char acStack_208 [520];
  
  cVar2 = FUN_1020fa20();
  if (cVar2 == '\0') {
    (**(code **)(*param_1 + 0x40c))(param_1[0x6a]);
    return;
  }
  piVar4 = *(int **)(*(int *)param_1[0x6f] + 4);
  iVar7 = 0;
  if (piVar4 == (int *)0x0) {
    iVar3 = **(int **)(*(int *)param_1[0x6f] + 0xc);
  }
  else {
    iVar3 = *piVar4;
  }
  (**(code **)(iVar3 + 0x30c))(local_400,0x200);
  iVar3 = FUN_1031d4d0(auStack_408);
  if ((iVar3 != 0) && (iVar3 != param_1[0x6a])) {
    FUN_102c5470(auStack_502 + -6,0xff,"Fieldname is not unique: %s\nRename it and try again.",
                 auStack_408);
    iVar7 = FUN_10001310(0x1b4);
    if (iVar7 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_1030d240("Cannot Apply",auStack_502 + -6,0);
    }
    (**(code **)(*piVar4 + 0x408))(0);
    (**(code **)(*param_1 + 0x40c))(param_1[0x6a]);
    (**(code **)(*(int *)param_1[0x71] + 200))(0);
    return;
  }
  iVar3 = FUN_102c7000(0x20);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (**(code **)(*(int *)param_1[0x6a] + 0x48))();
    uVar5 = FUN_102c7020(uVar5);
  }
  piVar4 = (int *)param_1[0x6f];
  if (0 < piVar4[3]) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)param_1[0x6f] + iVar3 + 0x10;
      if (*(int *)(*(int *)param_1[0x6f] + 4 + iVar3) == 0) {
        piVar4 = *(int **)(*piVar4 + 0xc + iVar3);
      }
      else {
        piVar4 = *(int **)(*piVar4 + 4 + iVar3);
      }
      (**(code **)(*piVar4 + 0x30c))(acStack_208,0x200);
      if (*(int *)(*(int *)param_1[0x6f] + 0x50 + iVar3) - 4U < 2) {
        lVar6 = _atol(acStack_208);
        FUN_102c7fa0(iVar1,lVar6);
      }
      else {
        FUN_102c7ea0(iVar1,acStack_208);
      }
      piVar4 = (int *)param_1[0x6f];
      iVar7 = iVar7 + 1;
      iVar3 = iVar3 + 0x54;
    } while (iVar7 < piVar4[3]);
  }
  (**(code **)(*(int *)param_1[0x6a] + 0x150))(uVar5);
  iVar7 = (**(code **)(*(int *)param_1[0x6b] + 0x24))();
  if (iVar7 != 0) {
    piVar4 = (int *)(**(code **)(*(int *)param_1[0x6b] + 0x24))();
    (**(code **)(*piVar4 + 0x10))();
  }
  (**(code **)(*(int *)param_1[0x71] + 200))(0);
  (**(code **)(*(int *)param_1[0x70] + 200))(1);
  return;
}



undefined4 __fastcall FUN_103201f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  undefined4 local_204;
  char acStack_200 [512];
  
  iVar2 = FUN_102c7000(0x20);
  iVar6 = 0;
  if (iVar2 == 0) {
    local_204 = 0;
  }
  else {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x1a8) + 0x48))();
    local_204 = FUN_102c7020(uVar3);
  }
  piVar4 = *(int **)(param_1 + 0x1bc);
  if (0 < piVar4[3]) {
    iVar2 = 0;
    do {
      iVar1 = **(int **)(param_1 + 0x1bc) + iVar2 + 0x10;
      if (*(int *)(**(int **)(param_1 + 0x1bc) + 4 + iVar2) == 0) {
        piVar4 = *(int **)(*piVar4 + 0xc + iVar2);
      }
      else {
        piVar4 = *(int **)(*piVar4 + 4 + iVar2);
      }
      (**(code **)(*piVar4 + 0x30c))(acStack_200,0x200);
      if (*(int *)(**(int **)(param_1 + 0x1bc) + 0x50 + iVar2) - 4U < 2) {
        lVar5 = _atol(acStack_200);
        FUN_102c7fa0(iVar1,lVar5);
      }
      else {
        FUN_102c7ea0(iVar1,acStack_200);
      }
      piVar4 = *(int **)(param_1 + 0x1bc);
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + 0x54;
    } while (iVar6 < piVar4[3]);
  }
  return local_204;
}



void __fastcall FUN_103202e0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < param_1[3]) {
    iVar2 = 0;
    do {
      piVar1 = *(int **)(*param_1 + iVar2);
      iVar4 = *param_1 + iVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x78))(1);
      }
      piVar1 = *(int **)(iVar4 + 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x78))(1);
      }
      piVar1 = *(int **)(iVar4 + 0xc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x78))(1);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x54;
    } while (iVar3 < param_1[3]);
  }
  param_1[3] = 0;
  FUN_102f4d70();
  return;
}



int __thiscall FUN_10320350(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  void *_Src;
  undefined4 *puVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1031fe00((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x54);
    _memmove((void *)((int)_Src + 0x54),_Src,iVar1 * 0x54);
  }
  puVar2 = (undefined4 *)(param_2 * 0x54 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return param_2;
}



void FUN_103203c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("BuildModeDialog");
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



undefined4 __fastcall FUN_10320440(undefined4 param_1)

{
  if (DAT_10588680 == '\0') {
    DAT_10588680 = '\x01';
    FUN_103203c0("SetActiveControl",&LAB_1031f430,0,0,0,1,4,"panelPtr",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10320490(undefined4 param_1)

{
  if (DAT_10588681 == '\0') {
    DAT_10588681 = '\x01';
    FUN_103203c0("UpdateControlData",&LAB_10064fa0,0,0,0,1,4,"panel",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_103204e0(undefined4 param_1)

{
  if (DAT_10588685 == '\0') {
    DAT_10588685 = '\x01';
    FUN_103203c0("TextChanged",&LAB_1031f3e0,0,0,0,1,4,"panel",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10320530(undefined4 param_1)

{
  if (DAT_1058868f == '\0') {
    DAT_1058868f = '\x01';
    FUN_103203c0("CreateNewControl",&LAB_1031f450,0,0,0,1,1,&DAT_103ac2e0,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10320580(undefined4 param_1)

{
  if (DAT_10588690 == '\0') {
    DAT_10588690 = '\x01';
    FUN_103203c0("SetClipboardText",&LAB_1031f3d0,0,0,0,1,1,&DAT_103ac2e0,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_103205d0(undefined4 param_1)

{
  if (DAT_10588691 == '\0') {
    DAT_10588691 = '\x01';
    FUN_103203c0("OnChangeChild",&LAB_1031f410,0,0,0,1,2,"direction",0,0);
  }
  return param_1;
}



void __thiscall FUN_10320620(int *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  int *unaff_EBP;
  int *piVar7;
  int *unaff_ESI;
  int *piVar8;
  int *unaff_EDI;
  int *piVar9;
  int *piVar10;
  int iStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 auStack_58 [22];
  
  iVar3 = param_1[0x6a];
  if (iVar3 == param_2) {
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x40c))(iVar3);
      return;
    }
  }
  else {
    param_1[0x6a] = param_2;
    FUN_103202e0();
    FUN_102f46c0();
    if ((int *)param_1[0x6a] == (int *)0x0) {
      (**(code **)(*(int *)param_1[0x6c] + 0x304))("[nothing currently selected]");
      (**(code **)(*(int *)param_1[0x6c] + 0x32c))(1);
      FUN_103202e0();
      return;
    }
    piStack_60 = (int *)(**(code **)(*(int *)param_1[0x6a] + 0x158))();
    piStack_68 = (int *)0x1;
    pcVar2 = (char *)FUN_1031edc0(&piStack_60);
    if (*pcVar2 != '\0') {
      do {
        piVar7 = (int *)0x0;
        uStack_6c = 0;
        iVar3 = __stricmp(pcVar2,"int");
        if (iVar3 == 0) {
          uStack_6c = 0;
        }
        else {
          iVar3 = __stricmp(pcVar2,"alignment");
          if (iVar3 == 0) {
            uStack_6c = 3;
          }
          else {
            iVar3 = __stricmp(pcVar2,"autoresize");
            if (iVar3 == 0) {
              uStack_6c = 4;
            }
            else {
              iVar3 = __stricmp(pcVar2,"corner");
              if (iVar3 == 0) {
                uStack_6c = 5;
              }
              else {
                iVar3 = __stricmp(pcVar2,"localize");
                if (iVar3 == 0) {
                  uStack_6c = 6;
                }
              }
            }
          }
        }
        uVar4 = FUN_1031edc0(&piStack_60);
        auStack_58[0] = uVar4;
        iVar3 = FUN_10001310(0x11c);
        if (iVar3 != 0) {
          piVar7 = (int *)FUN_102e54c0(param_1,0,uVar4);
        }
        FUN_102d00d0(0x60,0x12);
        piVar10 = (int *)0x5;
        (**(code **)(*piVar7 + 0x314))();
        piVar8 = (int *)0x0;
        piVar9 = (int *)0x0;
        if (iStack_70 == 3) {
          iVar3 = FUN_10001310(0x3cc);
          if (iVar3 == 0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)FUN_102ec110(param_1,0,9,0);
          }
          (**(code **)(*piVar8 + 0x430))("north-west",0);
          (**(code **)(*piVar8 + 0x430))("north",0);
          (**(code **)(*piVar8 + 0x430))("north-east",0);
          (**(code **)(*piVar8 + 0x430))(&DAT_103ff1a4,0);
          (**(code **)(*piVar8 + 0x430))("center",0);
          (**(code **)(*piVar8 + 0x430))(&DAT_103ff19c,0);
          (**(code **)(*piVar8 + 0x430))("south-west",0);
          (**(code **)(*piVar8 + 0x430))("south",0);
          iVar3 = *piVar8;
          pcVar2 = "south-east";
LAB_1032088f:
          (**(code **)(iVar3 + 0x430))(pcVar2,0);
          piVar9 = piVar8;
          piVar5 = unaff_EBP;
LAB_1032089b:
          unaff_EBP = piVar5;
          if (piVar9 != (int *)0x0) {
            FUN_102d1320(0x12);
            (**(code **)(*piVar9 + 0x9c))(param_1);
            (**(code **)(*piVar9 + 0xac))(param_1);
            (**(code **)(*piVar9 + 0xf8))(0);
            unaff_EBP = piVar9;
LAB_103208d9:
            unaff_EDI = (int *)((int)unaff_EDI + 1);
            (**(code **)(*piVar7 + 0x340))(unaff_EBP);
            unaff_EBP = piVar5;
          }
        }
        else {
          if (iStack_70 == 4) {
            iVar3 = FUN_10001310(0x3cc);
            if (iVar3 == 0) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = (int *)FUN_102ec110(param_1,0,4,0);
            }
            (**(code **)(*piVar8 + 0x430))("0 - no auto-resize",0);
            (**(code **)(*piVar8 + 0x430))("1 - resize right",0);
            (**(code **)(*piVar8 + 0x430))("2 - resize down",0);
            iVar3 = *piVar8;
            pcVar2 = "3 - down & right";
            goto LAB_1032088f;
          }
          if (iStack_70 == 5) {
            iVar3 = FUN_10001310(0x3cc);
            if (iVar3 == 0) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = (int *)FUN_102ec110(param_1,0,4,0);
            }
            (**(code **)(*piVar8 + 0x430))("0 - top-left",0);
            (**(code **)(*piVar8 + 0x430))("1 - top-right",0);
            (**(code **)(*piVar8 + 0x430))("2 - bottom-left",0);
            iVar3 = *piVar8;
            pcVar2 = "3 - bottom-right";
            goto LAB_1032088f;
          }
          if (iStack_70 == 6) {
            iVar3 = FUN_10001310(0x16c);
            if (iVar3 == 0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)FUN_102fa5c0(param_1,0,&DAT_1038a48c,0,0);
            }
            (**(code **)(*piVar5 + 0x9c))(param_1);
            (**(code **)(*unaff_EDI + 0xac))(param_1);
            (**(code **)(*unaff_ESI + 0xf8))(piVar5);
            FUN_102d1320(0x12);
            piVar5 = unaff_EBP;
            goto LAB_103208d9;
          }
          iVar3 = FUN_10001310(0x3b4);
          if (iVar3 != 0) {
            piVar9 = (int *)FUN_1031f4d0(param_1,0);
            piVar5 = unaff_EBP;
            goto LAB_1032089b;
          }
          piVar9 = (int *)0x0;
        }
        piStack_68 = DAT_105831b8;
        piStack_60 = (int *)(*DAT_105831b8 + 0x20);
        uVar4 = (**(code **)(*param_1 + 0x50))();
        piVar5 = (int *)(*(code *)*piStack_60)(uVar4);
        uVar4 = (**(code **)(*piVar5 + 0xc))("DefaultVerySmall",0);
        (**(code **)(*piVar7 + 0x330))(uVar4);
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0x390))(unaff_EDI);
        }
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0x390))(unaff_EDI);
        }
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 0x330))(unaff_EDI);
        }
        iStack_70 = param_1[0x6f];
        piStack_68 = piVar7;
        piStack_64 = piVar9;
        FUN_102c53f0(auStack_58,uStack_6c,0x40);
        piStack_60 = piVar8;
        piStack_5c = piVar10;
        FUN_10320350(*(undefined4 *)(iStack_70 + 0xc),&piStack_68);
        if (piVar9 != (int *)0x0) {
          piVar10 = piVar9;
        }
        (**(code **)(**(int **)(param_1[0x6f] + 0x18) + 0x300))(piVar7,piVar10);
        pcVar2 = (char *)FUN_1031edc0(&piStack_60);
      } while (*pcVar2 != '\0');
    }
    cVar1 = FUN_102d0ec0();
    (**(code **)(*(int *)param_1[0x73] + 200))(cVar1 != '\0');
    (**(code **)(*param_1 + 0x40c))(param_1[0x6a]);
    iVar3 = (**(code **)(*(int *)param_1[0x6b] + 0x28))();
    if (iVar3 == 0) {
      pcVar6 = *(code **)(*(int *)param_1[0x6d] + 0x300);
      pcVar2 = "[ no resource file associated with dialog ]";
    }
    else {
      iVar3 = *(int *)param_1[0x6d];
      pcVar2 = (char *)(**(code **)(*(int *)param_1[0x6b] + 0x28))();
      pcVar6 = *(code **)(iVar3 + 0x300);
    }
    (*pcVar6)(pcVar2);
    (**(code **)(*(int *)param_1[0x71] + 200))(0);
    (**(code **)(*param_1 + 0xf4))(0,0);
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1032150e)
// WARNING: Removing unreachable block (ram,0x1032100d)
// WARNING: Removing unreachable block (ram,0x10321010)
// WARNING: Removing unreachable block (ram,0x1032107c)
// WARNING: Removing unreachable block (ram,0x10321067)
// WARNING: Removing unreachable block (ram,0x10321076)
// WARNING: Removing unreachable block (ram,0x10321071)
// WARNING: Removing unreachable block (ram,0x10321080)
// WARNING: Removing unreachable block (ram,0x1032109b)
// WARNING: Removing unreachable block (ram,0x1032109f)
// WARNING: Removing unreachable block (ram,0x103210b4)

void __fastcall FUN_10320c50(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  char *pcVar8;
  int iVar9;
  char *pcStack_80;
  undefined4 uStack_7c;
  
  puVar1 = (undefined4 *)FUN_10001310();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
  }
  *(undefined4 **)(param_1 + 0x1bc) = puVar1;
  iVar2 = FUN_102c7000();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020();
  }
  *(undefined4 *)(*(int *)(param_1 + 0x1bc) + 0x14) = uVar3;
  iVar2 = FUN_10001310();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uStack_7c = (char *)0x10320cc4;
    uVar3 = FUN_102f4e80();
  }
  *(undefined4 *)(*(int *)(param_1 + 0x1bc) + 0x18) = uVar3;
  iVar2 = FUN_10001310();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uStack_7c = "FileSelectionCombo";
    pcStack_80 = param_1;
    uVar3 = FUN_102ec110();
  }
  *(undefined4 *)(param_1 + 0x1b4) = uVar3;
  pcVar8 = (char *)0x0;
  uStack_7c = (char *)0x10320d0b;
  iVar2 = FUN_102e3210();
  if (0 < iVar2) {
    do {
      iVar2 = **(int **)(param_1 + 0x1b4);
      uStack_7c = (char *)0x0;
      pcStack_80 = pcVar8;
      pcStack_80 = (char *)FUN_1031d4b0();
      (**(code **)(iVar2 + 0x430))();
      pcVar8 = pcVar8 + 1;
      uStack_7c = (char *)0x10320d44;
      iVar2 = FUN_102e3210();
    } while ((int)pcVar8 < iVar2);
  }
  uStack_7c = (char *)0x10320d58;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x1b4) + 0x434))();
  if (iVar2 < 2) {
    uStack_7c = (char *)0x0;
    pcStack_80 = "h\x1c\x01";
    (**(code **)(**(int **)(param_1 + 0x1b4) + 200))();
  }
  uStack_7c = (char *)0x11c;
  pcStack_80 = (char *)0x10320d78;
  iVar2 = FUN_10001310();
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    uStack_7c = "[nothing currently selected]";
    pcStack_80 = "StatusLabel";
    piVar4 = (int *)FUN_102e54c0();
  }
  *(int **)(param_1 + 0x1b0) = piVar4;
  uStack_7c = (char *)0x1;
  pcStack_80 = (char *)0x10320da9;
  (**(code **)(*piVar4 + 0x32c))();
  pcStack_80 = (char *)0x12;
  FUN_102d1320();
  pcStack_80 = (char *)0xd0;
  iVar2 = FUN_10001310();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    pcStack_80 = "Divider";
    uVar3 = FUN_102fcf10();
  }
  pcStack_80 = (char *)0x3cc;
  *(undefined4 *)(param_1 + 0x1b8) = uVar3;
  iVar2 = FUN_10001310();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    pcStack_80 = (char *)0x0;
    uVar3 = FUN_102ec110(param_1,0);
  }
  pcStack_80 = (char *)0x12;
  *(undefined4 *)(param_1 + 0x1dc) = uVar3;
  FUN_102d00d0();
  pcStack_80 = (char *)0x3;
  (**(code **)(**(int **)(param_1 + 0x1dc) + 0x474))();
  iVar2 = FUN_10001310();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x1ac) + 0x24))();
    uVar3 = FUN_1031f680(param_1,0,0xf,0,1);
  }
  *(undefined4 *)(param_1 + 0x2f4) = uVar3;
  FUN_102d00d0(0x74);
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0x474))();
  iVar2 = FUN_10001310(0x3d4);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x1ac) + 0x24))();
    uVar3 = FUN_1031f680(param_1,0,0xf,0,0,uVar3);
  }
  *(undefined4 *)(param_1 + 0x2f8) = uVar3;
  FUN_102d00d0(0x74,0x12);
  iVar2 = 3;
  (**(code **)(**(int **)(param_1 + 0x2f8) + 0x474))();
  iVar5 = FUN_10001310(0x16c);
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102fa5c0(param_1,"NextChild",&DAT_1041862c,param_1,0);
  }
  *(undefined4 *)(param_1 + 0x2fc) = uVar3;
  iVar5 = FUN_102c7000(0x20);
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c8550("OnChangeChild","direction",1);
  }
  (**(code **)(**(int **)(param_1 + 0x2fc) + 0x408))(uVar3);
  iVar5 = FUN_10001310(0x16c);
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102fa5c0(param_1,"PrevChild",&DAT_10418624,param_1,0);
  }
  *(undefined4 *)(param_1 + 0x300) = uVar3;
  iVar5 = FUN_102c7000(0x20);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_102c8550("OnChangeChild","direction",0xffffffff);
  }
  (**(code **)(**(int **)(param_1 + 0x300) + 0x408))();
  uStack_7c = (char *)(**(code **)(**(int **)(param_1 + 0x1dc) + 0x430))(&DAT_103c744c,0);
  FUN_102f5410((int)register0x00000010 + -0x78);
  for (iVar6 = FUN_1009bb30(); iVar6 != -1; iVar6 = FUN_1009bbd0(iVar6)) {
    (**(code **)(**(int **)(param_1 + 0x1dc) + 0x430))(*(undefined4 *)(iVar6 * 0x14 + 0x10),0);
  }
  (**(code **)(**(int **)(param_1 + 0x1dc) + 0x458))(uStack_7c);
  iVar6 = FUN_10001310(0x16c);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102fa5c0(param_1,"ExitButton","&Exit",0,0);
  }
  *(undefined4 *)(param_1 + 0x1c8) = uVar3;
  FUN_102d00d0(0x40,0x12);
  iVar6 = FUN_10001310(0x16c);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102fa5c0(param_1,"SaveButton","&Save",0,0);
  }
  *(undefined4 *)(param_1 + 0x1c0) = uVar3;
  FUN_102d00d0(0x40,0x12);
  iVar6 = FUN_10001310(0x16c);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102fa5c0(param_1,"ApplyButton","&Apply",0,0);
  }
  *(undefined4 *)(param_1 + 0x1c4) = uVar3;
  FUN_102d00d0(0x40,0x12);
  iVar6 = FUN_10001310(0x16c);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102fa5c0(param_1,"Localization","&Reload Localization",0,0);
  }
  *(undefined4 *)(param_1 + 0x1d0) = uVar3;
  FUN_102d00d0(100,0x12);
  (**(code **)(**(int **)(param_1 + 0x1c8) + 0x40c))(&DAT_10475cec);
  (**(code **)(**(int **)(param_1 + 0x1c0) + 0x40c))(&DAT_1038e938);
  (**(code **)(**(int **)(param_1 + 0x1c4) + 0x40c))("Apply");
  iVar6 = FUN_102c7000(0x20);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("ReloadLocalization");
  }
  (**(code **)(**(int **)(param_1 + 0x1d0) + 0x408))(uVar3);
  iVar6 = FUN_10001310(0x16c);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102fa5c0(param_1,"DeletePanelButton","Delete",0,0);
  }
  *(undefined4 *)(param_1 + 0x1cc) = uVar3;
  FUN_102d00d0(0x40,0x12);
  (**(code **)(**(int **)(param_1 + 0x1cc) + 0x40c))("DeletePanel");
  iVar6 = FUN_10001310(0x18c);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_1030b630(param_1,"VarsButton","Variables");
  }
  *(undefined4 *)(param_1 + 0x1d4) = uVar3;
  FUN_102d00d0(0x48,0x12);
  (**(code **)(**(int **)(param_1 + 0x1d4) + 0x440))(2);
  iVar6 = FUN_1031cc00();
  if ((iVar6 == 0) || (iVar6 = FUN_10001b40(), iVar6 == 0)) {
    pcVar7 = *(code **)(**(int **)(param_1 + 0x1d4) + 200);
    piVar4 = (int *)0x0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x1d4) + 200))(1);
    iVar6 = FUN_10001310(0x398);
    if (iVar6 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_1030a280(*(undefined4 *)(param_1 + 0x1d4),"VarsMenu");
    }
    iVar6 = FUN_10001b40();
    while (iVar6 != 0) {
      uVar3 = FUN_102c6cb0();
      __snprintf((char *)&pcStack_80,0x20,"%%%s%%",uVar3);
      iVar6 = FUN_102c7000(0x20);
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c8490("SetClipboardText",&DAT_103ac2e0,&pcStack_80);
      }
      iVar6 = *piVar4;
      uVar3 = FUN_102c6cb0(uVar3,param_1,0);
      (**(code **)(iVar6 + 0x30c))(uVar3);
      iVar6 = FUN_10275ad0();
    }
    pcVar7 = *(code **)(**(int **)(param_1 + 0x1d4) + 0x42c);
  }
  (*pcVar7)(piVar4);
  (**(code **)(**(int **)(param_1 + 0x1c4) + 0xf8))(1);
  iVar9 = 2;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x1bc) + 0x18) + 0xf8))();
  (**(code **)(**(int **)(param_1 + 0x1d4) + 0xf8))(3);
  iVar6 = 4;
  (**(code **)(**(int **)(param_1 + 0x1cc) + 0xf8))();
  (**(code **)(**(int **)(param_1 + 0x1dc) + 0xf8))(5);
  (**(code **)(**(int **)(param_1 + 0x1c0) + 0xf8))(6);
  (**(code **)(**(int **)(param_1 + 0x1c8) + 0xf8))(7);
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0xf8))(8);
  (**(code **)(**(int **)(param_1 + 0x2f8) + 0xf8))(9);
  (**(code **)(**(int **)(param_1 + 0x300) + 0xf8))(10);
  (**(code **)(**(int **)(param_1 + 0x2fc) + 0xf8))(0xb);
  (**(code **)(**(int **)(param_1 + 0x1d0) + 0xf8))(0xc);
  FUN_1009c1b0();
  if ((-1 < iVar2) && (iVar5 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar5);
  }
  if ((-1 < iVar9) && (iVar6 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar6);
    iVar6 = 0;
  }
  if ((-1 < iVar9) && (iVar6 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar6);
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1032181e)
// WARNING: Removing unreachable block (ram,0x10321840)
// WARNING: Removing unreachable block (ram,0x10321808)
// WARNING: Removing unreachable block (ram,0x103216b7)
// WARNING: Removing unreachable block (ram,0x103216c0)
// WARNING: Removing unreachable block (ram,0x10321727)
// WARNING: Removing unreachable block (ram,0x10321713)
// WARNING: Removing unreachable block (ram,0x10321721)
// WARNING: Removing unreachable block (ram,0x1032171c)
// WARNING: Removing unreachable block (ram,0x1032172b)
// WARNING: Removing unreachable block (ram,0x10321746)
// WARNING: Removing unreachable block (ram,0x1032174b)
// WARNING: Removing unreachable block (ram,0x10321760)
// WARNING: Removing unreachable block (ram,0x10321868)

void __fastcall FUN_10321570(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_4a [74];
  
  if (*(int *)(param_1 + 0x1ac) != 0) {
    iVar1 = param_1 + 0x2ec;
    iVar3 = param_1 + 0x2e8;
    (**(code **)(*DAT_105831a4 + 0x1c))();
    iVar6 = iVar1;
    (**(code **)(**(int **)(param_1 + 0x1ac) + 0x24))(iVar3,iVar1);
    FUN_102d0d50(iVar3,iVar6);
    iVar3 = FUN_102d1a90();
    if ((iVar3 != 0) && (piVar4 = (int *)FUN_102d1a90(), piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0x78))(1);
    }
    iVar3 = FUN_10001310(0x398);
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_1030a280(param_1,"NewControls");
    }
    FUN_102d3330(uVar5);
    iVar3 = FUN_102c7000(0x20);
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_102c8490("CreateNewControl",&DAT_103ac2e0,&DAT_103c744c);
    }
    piVar4 = (int *)FUN_102d1a90();
    (**(code **)(*piVar4 + 0x318))(&DAT_103c744c,&DAT_103c744c,uVar5,param_1);
    FUN_102f5410(auStack_4a + -10);
    iVar3 = FUN_1009bb30();
    if (iVar3 != -1) {
      do {
        iVar6 = FUN_102c7000(0x20);
        if (iVar6 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_102c8490("CreateNewControl",&DAT_103ac2e0,*(undefined4 *)(iVar3 * 0x14 + 0x10)
                              );
        }
        piVar4 = (int *)FUN_102d1a90();
        uVar2 = *(undefined4 *)(iVar3 * 0x14 + 0x10);
        (**(code **)(*piVar4 + 0x318))(uVar2,uVar2,uVar5,iVar1,0);
        iVar3 = FUN_1009bbd0(iVar3);
      } while (iVar3 != -1);
      param_1 = iVar1;
    }
    uVar5 = FUN_102d1a90();
    FUN_10307860(param_1,uVar5);
    FUN_1009c1b0();
  }
  return;
}



undefined4 * __thiscall FUN_10321880(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 1;
  pcVar3 = "BuildModeDialog";
  uVar1 = (**(code **)(*param_2 + 0x24))("BuildModeDialog",1);
  FUN_102ea5c0(uVar1,pcVar3,uVar4);
  *param_1 = vgui::BuildModeDialog::vftable;
  if (DAT_10588640 == '\0') {
    DAT_10588640 = '\x01';
    iVar2 = FUN_102dc8c0("BuildModeDialog");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_1031e970;
    uVar1 = FUN_102dc8c0("Frame");
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
  }
  if (DAT_1058864c == '\0') {
    DAT_1058864c = '\x01';
    iVar2 = FUN_102e28e0("BuildModeDialog");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_1031e970;
    uVar1 = FUN_102e28e0("Frame");
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
  }
  if (DAT_1058864d == '\0') {
    DAT_1058864d = '\x01';
    iVar2 = FUN_102dc900("BuildModeDialog");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_1031e970;
    uVar1 = FUN_102dc900("Frame");
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
  }
  FUN_10320440();
  FUN_10320490();
  if (DAT_10588682 == '\0') {
    DAT_10588682 = '\x01';
    FUN_103203c0("StoreUndo",&LAB_102ee300,0,0,0,0,0,0,0,0);
  }
  if (DAT_10588683 == '\0') {
    DAT_10588683 = '\x01';
    FUN_103203c0("ShowNewControlMenu",&LAB_1031f440,0,0,0,0,0,0,0,0);
  }
  if (DAT_10588684 == '\0') {
    DAT_10588684 = '\x01';
    FUN_103203c0("ApplyDataToControls",&LAB_1031f3a0,0,0,0,0,0,0,0,0);
  }
  FUN_103204e0();
  if (DAT_10588686 == '\0') {
    DAT_10588686 = '\x01';
    FUN_103203c0("DeletePanel",&LAB_102fad60,0,0,0,0,0,0,0,0);
  }
  if (DAT_10588687 == '\0') {
    DAT_10588687 = '\x01';
    FUN_103203c0(&DAT_10474a7c,&LAB_1030c180,0,0,0,0,0,0,0,0);
  }
  if (DAT_10588688 == '\0') {
    DAT_10588688 = '\x01';
    FUN_103203c0(&DAT_10474a6c,&LAB_1031f3b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10588689 == '\0') {
    DAT_10588689 = '\x01';
    FUN_103203c0("Paste",&LAB_1031f3f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058868a == '\0') {
    DAT_1058868a = '\x01';
    FUN_103203c0("EnableSaveButton",&LAB_1030b240,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058868b == '\0') {
    DAT_1058868b = '\x01';
    FUN_103203c0("Close",&LAB_1030b250,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058868c == '\0') {
    DAT_1058868c = '\x01';
    FUN_103203c0("PanelMoved",&LAB_1031f3c0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058868d == '\0') {
    DAT_1058868d = '\x01';
    FUN_103203c0("TextKillFocus",&LAB_1031f400,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058868e == '\0') {
    DAT_1058868e = '\x01';
    FUN_103203c0("ReloadLocalization",&LAB_1031f420,0,0,0,0,0,0,0,0);
  }
  FUN_10320530();
  FUN_10320580();
  FUN_103205d0();
  param_1[0xbc] = 0xffffffff;
  FUN_102d0e40(300,0x100);
  FUN_102d00d0(300,0x1a4);
  param_1[0x6a] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0x6b] = param_2;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  FUN_102d0df0(1,0);
  FUN_102e85e0("VGUI Build Mode Editor",1);
  FUN_10320c50();
  FUN_102e5d80("BuildModeDialog",0);
  return param_1;
}



undefined4 * __thiscall FUN_10321ce0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = vgui::FocusNavGroup::vftable;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = param_2;
  FUN_102d1af0(0);
  *(undefined1 *)(param_1 + 5) = 0;
  FUN_102d1af0(0);
  FUN_102d1af0(0);
  return param_1;
}



void __fastcall FUN_10321d40(undefined4 *param_1)

{
  *param_1 = vgui::FocusNavGroup::vftable;
  return;
}



void __thiscall FUN_10321d50(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)*param_2)();
  }
  iVar2 = FUN_102d1ad0();
  if (iVar1 != iVar2) {
    FUN_102d1af0(iVar1);
    uVar3 = FUN_102d1ad0();
    (**(code **)(*param_1 + 0x28))(uVar3,1);
  }
  return;
}



void FUN_10321da0(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_102d1ad0();
  if (param_1 != iVar2) {
    if ((param_2 != '\0') && (iVar2 = FUN_102d1ad0(), iVar2 != 0)) {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c8550("SetAsCurrentDefaultButton","state",0);
      }
      piVar1 = DAT_105831b0;
      uVar4 = FUN_102d1ad0();
      (**(code **)(*piVar1 + 0x50))(uVar4,uVar3,0,0);
    }
    FUN_102d1af0(param_1);
    if ((param_2 != '\0') && (iVar2 = FUN_102d1ad0(), iVar2 != 0)) {
      iVar2 = FUN_102c7000(0x20);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102c8550("SetAsCurrentDefaultButton","state",1);
      }
      piVar1 = DAT_105831b0;
      uVar4 = FUN_102d1ad0();
      (**(code **)(*piVar1 + 0x50))(uVar4,uVar3,0,0);
    }
  }
  return;
}



void FUN_10321e80(void)

{
  FUN_102d1ad0();
  return;
}



void FUN_10321e90(void)

{
  FUN_102d1ad0();
  return;
}



int * FUN_10321ea0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = FUN_102d0f30();
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_102d0f50(iVar4);
      if ((((piVar3 != (int *)0x0) &&
           (piVar3 = (int *)(**(code **)(*piVar3 + 0x134))(param_1), piVar3 != (int *)0x0)) &&
          (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0')) &&
         (cVar1 = (**(code **)(*piVar3 + 0xcc))(), cVar1 != '\0')) {
        return piVar3;
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_102d0f30();
    } while (iVar4 < iVar2);
  }
  return (int *)0x0;
}



int * FUN_10321f30(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_102d0f30();
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_102d0f50(iVar3);
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 0x44))();
        if (iVar1 == 1) {
          return piVar2;
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_102d0f30();
    } while (iVar3 < iVar1);
  }
  return (int *)0x0;
}



undefined4 FUN_10321f80(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_102d1ad0();
  piVar1 = DAT_105831ac;
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_102d1ad0();
  iVar2 = *piVar1;
  uVar4 = FUN_103164b0();
  uVar3 = (**(code **)(iVar2 + 0xd8))(uVar3,uVar4);
  return uVar3;
}



bool FUN_10321fc0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("CanBeDefaultButton");
  }
  bVar4 = false;
  cVar1 = (**(code **)(*DAT_105831ac + 0xb8))(param_1,uVar3);
  if (cVar1 != '\0') {
    iVar2 = FUN_102c7ae0("result",0);
    bVar4 = iVar2 == 1;
  }
  FUN_102c8290();
  return bVar4;
}



undefined1 __thiscall FUN_10322020(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 unaff_EBP;
  int iVar9;
  undefined1 unaff_SI;
  char cVar10;
  undefined1 uVar11;
  int *piStack_10;
  int iStack_8;
  
  cVar10 = (char)((uint)unaff_EBP >> 0x18);
  if (param_2 == 0) {
    return 0;
  }
  FUN_102d1af0(0);
  iVar3 = (**(code **)(*DAT_105831ac + 0xcc))(param_2);
  piVar8 = (int *)0x0;
  uVar11 = 0;
  bVar1 = true;
  piStack_10 = (int *)0x0;
  do {
    iVar3 = iVar3 + -1;
    iVar9 = 0;
    if (0 < iVar3) {
      iStack_8 = 0;
      iVar4 = FUN_102d0f30();
      if (0 < iVar4) {
        do {
          piVar5 = (int *)FUN_102d0f50(iVar9);
          if (piVar5 != (int *)0x0) {
            cVar2 = (**(code **)(*piVar5 + 0x80))();
            if (cVar2 != '\0') {
              cVar2 = (**(code **)(*piVar5 + 0xcc))();
              if (cVar2 != '\0') {
                iVar4 = (**(code **)(*piVar5 + 0x44))();
                if (iVar4 != 0) {
                  iVar4 = (**(code **)(*piVar5 + 0x44))();
                  if (iVar4 == iVar3) {
                    piVar8 = piVar5;
                    piStack_10 = piVar5;
                    break;
                  }
                  if (iVar4 < iVar3) {
                    if (iStack_8 < iVar4) {
                      piVar8 = piVar5;
                      piStack_10 = piVar5;
                      iStack_8 = iVar4;
                    }
                  }
                }
              }
            }
          }
          iVar9 = iVar9 + 1;
          iVar4 = FUN_102d0f30();
        } while (iVar9 < iVar4);
      }
      if (!bVar1) goto LAB_103221ab;
      if (piVar8 != (int *)0x0) goto LAB_103221b3;
    }
    if ((char)param_1[5] == '\0') {
      iVar3 = (**(code **)(*(int *)param_1[4] + 0x94))();
      if (iVar3 != 0) {
        piVar5 = (int *)param_1[4];
        iVar3 = (**(code **)(*DAT_105831a8 + 0x18))();
        iVar9 = (**(code **)(*piVar5 + 0x94))();
        if (iVar9 != iVar3) {
          piVar8 = (int *)param_1[4];
          iVar3 = *DAT_105831ac;
          uVar6 = (**(code **)*piVar8)();
          uVar6 = (**(code **)(*piVar8 + 0x94))(uVar6);
          cVar2 = (**(code **)(iVar3 + 0xc0))(uVar6);
          piVar8 = piStack_10;
          if (cVar2 != '\0') {
            uVar11 = 1;
            (**(code **)(*param_1 + 0x28))(0,1);
LAB_103221ab:
            if (piVar8 == (int *)0x0) {
              return uVar11;
            }
LAB_103221b3:
            uVar6 = (**(code **)*piVar8)();
            FUN_102d1af0(uVar6);
            (**(code **)(*piVar8 + 0x30))(0xffffffff);
            uVar6 = (**(code **)*piVar8)();
            iVar3 = FUN_102c7000(0x20);
            if (iVar3 == 0) {
              uVar7 = 0;
            }
            else {
              uVar7 = FUN_102c7020("CanBeDefaultButton");
            }
            cVar2 = (**(code **)(*DAT_105831ac + 0xb8))(uVar6,uVar7);
            if (cVar2 != '\0') {
              iVar3 = FUN_102c7ae0("result",0);
              cVar10 = iVar3 == 1;
            }
            FUN_102c8290();
            if (cVar10 == '\0') {
              iVar3 = FUN_102d1ad0();
              if (iVar3 != 0) {
                uVar6 = FUN_102d1ad0();
                (**(code **)(*param_1 + 0x28))(uVar6,1);
                return unaff_SI;
              }
              (**(code **)(*param_1 + 0x28))(0,1);
              iVar3 = (**(code **)(*(int *)param_1[4] + 0x94))();
              if (iVar3 != 0) {
                iVar3 = FUN_102c7000(0x20);
                if (iVar3 == 0) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = FUN_102c7020("FindDefaultButton");
                }
                iVar3 = *DAT_105831b0;
                uVar6 = (**(code **)(*(int *)param_1[4] + 0x94))(uVar6,0,0);
                (**(code **)(iVar3 + 0x50))(uVar6);
                return piStack_10._0_1_;
              }
            }
            else {
              iVar3 = *param_1;
              uVar6 = (**(code **)*piVar8)(1);
              (**(code **)(iVar3 + 0x28))(uVar6);
            }
            return uVar11;
          }
        }
      }
    }
    iVar3 = 9999999;
    bVar1 = false;
  } while( true );
}



uint __thiscall FUN_10322310(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  int *piVar9;
  int iVar10;
  undefined4 unaff_ESI;
  char cVar11;
  int *local_c;
  int local_8;
  uint local_4;
  
  cVar11 = (char)((uint)unaff_ESI >> 0x18);
  DAT_1058869c = DAT_1058869c + 1;
  FUN_102d1af0(0);
  local_8 = 0;
  if (param_2 != 0) {
    local_8 = (**(code **)(*DAT_105831ac + 0xcc))(param_2);
  }
  piVar9 = (int *)0x0;
  bVar1 = true;
  local_c = (int *)0x0;
LAB_10322360:
  iVar10 = 0;
  local_4 = 999999;
  iVar3 = FUN_102d0f30();
  if (0 < iVar3) {
    do {
      piVar4 = (int *)FUN_102d0f50(iVar10);
      if ((((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x80))(), cVar2 != '\0')) &&
          (cVar2 = (**(code **)(*piVar4 + 0xcc))(), cVar2 != '\0')) &&
         (iVar3 = (**(code **)(*piVar4 + 0x44))(), iVar3 != 0)) {
        uVar5 = (**(code **)(*piVar4 + 0x44))();
        if (uVar5 == local_8 + 1U) {
          piVar9 = piVar4;
          local_c = piVar4;
          break;
        }
        if (((int)(local_8 + 1U) < (int)uVar5) && ((int)uVar5 < (int)local_4)) {
          piVar9 = piVar4;
          local_c = piVar4;
          local_4 = uVar5;
        }
      }
      iVar10 = iVar10 + 1;
      iVar3 = FUN_102d0f30();
    } while (iVar10 < iVar3);
  }
  if (bVar1) {
    if (piVar9 != (int *)0x0) goto LAB_103224bf;
    if (((char)param_1[5] == '\0') &&
       (iVar3 = (**(code **)(*(int *)param_1[4] + 0x94))(), iVar3 != 0)) {
      piVar4 = (int *)param_1[4];
      iVar3 = (**(code **)(*DAT_105831a8 + 0x18))();
      iVar10 = (**(code **)(*piVar4 + 0x94))();
      if ((iVar10 != iVar3) && (DAT_1058869c < 0xf)) {
        piVar9 = (int *)param_1[4];
        iVar3 = *DAT_105831ac;
        uVar6 = (**(code **)*piVar9)();
        uVar6 = (**(code **)(*piVar9 + 0x94))(uVar6);
        cVar2 = (**(code **)(iVar3 + 0xc4))(uVar6);
        if (cVar2 != '\0') {
          (**(code **)(*param_1 + 0x28))(0,1);
          DAT_1058869c = DAT_1058869c + -1;
          return local_4 & 0xff;
        }
        piVar9 = local_c;
      }
    }
    local_8 = 0;
    bVar1 = false;
    goto LAB_10322360;
  }
  if (piVar9 == (int *)0x0) goto LAB_10322600;
LAB_103224bf:
  uVar6 = (**(code **)*piVar9)();
  FUN_102d1af0(uVar6);
  (**(code **)(*piVar9 + 0x30))(1);
  uVar6 = (**(code **)*piVar9)();
  iVar3 = FUN_102c7000(0x20);
  if (iVar3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_102c7020("CanBeDefaultButton");
  }
  cVar2 = (**(code **)(*DAT_105831ac + 0xb8))(uVar6,uVar7);
  if (cVar2 != '\0') {
    iVar3 = FUN_102c7ae0("result",0);
    cVar11 = iVar3 == 1;
  }
  FUN_102c8290();
  if (cVar11 == '\0') {
    iVar3 = FUN_102d1ad0();
    if (iVar3 == 0) {
      (**(code **)(*param_1 + 0x28))(0,1);
      iVar3 = (**(code **)(*(int *)param_1[4] + 0x94))();
      if (iVar3 != 0) {
        iVar3 = FUN_102c7000(0x20);
        if (iVar3 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_102c7020("FindDefaultButton");
        }
        iVar3 = *DAT_105831b0;
        uVar6 = (**(code **)(*(int *)param_1[4] + 0x94))(uVar6,0,0);
        (**(code **)(iVar3 + 0x50))(uVar6);
        DAT_1058869c = DAT_1058869c + -1;
        return (uint)local_c & 0xff;
      }
      goto LAB_10322600;
    }
    uVar6 = FUN_102d1ad0();
    uVar7 = 1;
    pcVar8 = *(code **)(*param_1 + 0x28);
  }
  else {
    iVar3 = *param_1;
    uVar7 = 1;
    uVar6 = (**(code **)*piVar9)(1);
    pcVar8 = *(code **)(iVar3 + 0x28);
  }
  (*pcVar8)(uVar6,uVar7);
LAB_10322600:
  DAT_1058869c = DAT_1058869c + -1;
  return 0;
}



int __thiscall FUN_10322620(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  FUN_102d1af0(param_2);
  if (param_3 == 0) {
    cVar1 = FUN_10321fc0(param_2);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x28))(param_2,1);
      return param_2;
    }
    iVar2 = FUN_102d1ad0();
    if (iVar2 != 0) {
      param_3 = FUN_102d1ad0();
    }
  }
  (**(code **)(*param_1 + 0x28))(param_3,1);
  return param_3;
}



void __thiscall FUN_103226a0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102d00d0(param_2,param_3);
  (**(code **)(*param_1 + 0x330))();
  return;
}



void __thiscall FUN_103226d0(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = param_1[0x3d];
  if (param_1[0x3c] - param_1[0x3e] < param_2) {
    param_2 = param_1[0x3c] - param_1[0x3e];
  }
  if (param_2 < param_1[0x3b]) {
    param_2 = param_1[0x3b];
  }
  pcVar2 = *(code **)(*param_1 + 0x330);
  param_1[0x3d] = param_2;
  (*pcVar2)();
  if (param_1[0x3d] != iVar1) {
    (**(code **)(*param_1 + 0x338))();
  }
  return;
}



undefined4 __fastcall FUN_10322730(int param_1)

{
  return *(undefined4 *)(param_1 + 0xf4);
}



void __fastcall FUN_10322740(int *param_1)

{
  (**(code **)(*param_1 + 0x330))();
  FUN_10245e20();
  return;
}



void __fastcall FUN_10322760(int *param_1)

{
  int iVar1;
  float10 extraout_ST0;
  int *piVar2;
  undefined1 *puVar3;
  int local_c [2];
  undefined1 local_4 [4];
  
  puVar3 = local_4;
  piVar2 = local_c;
  (**(code **)(*param_1 + 0x118))(piVar2);
  iVar1 = param_1[0x3c] - param_1[0x3b];
  if ((float10)param_1[0x3e] != (float10)iVar1) {
    iVar1 = param_1[0x3d] - param_1[0x3b];
  }
  if ((float10)0 < (float10)param_1[0x3e]) {
    iVar1 = FUN_10323720(piVar2,puVar3,iVar1);
    param_1[0x35] = iVar1;
    iVar1 = FUN_10323720();
    param_1[0x36] = iVar1;
    if (extraout_ST0 < (float10)iVar1) {
      iVar1 = FUN_10323720();
      param_1[0x35] = iVar1;
      iVar1 = FUN_10323720();
      param_1[0x36] = iVar1;
      (**(code **)(*param_1 + 0x10))();
      return;
    }
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_103228a0(int *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int unaff_EBX;
  int unaff_ESI;
  int local_10;
  int local_c [3];
  
  (**(code **)(*param_1 + 0x118))(&local_10,local_c);
  iVar1 = param_1[0x3c];
  local_c[0] = param_1[0x3b];
  iVar2 = param_1[0x3e];
  fVar5 = (float)(iVar1 - local_c[0]);
  fVar4 = (float)(param_1[0x3d] - local_c[0]);
  fVar6 = (float)iVar2;
  fVar3 = 0.0;
  if (0.0 < fVar6) {
    if (!NAN(fVar5) && fVar5 < 0.0 != (fVar5 == 0.0)) {
      fVar5 = 1.0;
    }
    fVar4 = (float)(unaff_ESI + -1);
    fVar8 = (float)(unaff_EBX + -1);
    if (*(char *)((int)param_1 + 0xcf) == '\0') {
      fVar4 = (float)(unaff_EBX + -1);
      fVar8 = (float)(unaff_ESI + -1);
    }
    fVar7 = (fVar6 / fVar5) * fVar8;
    if (fVar7 < fVar4) {
      fVar7 = fVar4;
    }
    if (fVar8 - fVar7 != 0.0) {
      fVar3 = ((float)param_1[0x35] / (fVar8 - fVar7)) * (fVar5 - fVar6);
    }
    fVar4 = fVar3;
  }
  if (fVar5 * 0.01 <= ABS((fVar6 + fVar4) - (float)iVar1)) {
    local_10 = iVar1;
    iVar9 = FUN_10323720();
  }
  else {
    iVar9 = iVar1 - iVar2;
  }
  param_1[0x3d] = iVar9;
  if (iVar9 < iVar1 - iVar2) {
    param_1[0x3d] = iVar9;
    return;
  }
  param_1[0x3d] = iVar1 - iVar2;
  return;
}



undefined4 __fastcall FUN_10322a00(int *param_1)

{
  undefined2 extraout_var;
  undefined4 uVar1;
  undefined1 *unaff_ESI;
  float10 fVar2;
  float10 fVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x118))(local_4);
  fVar2 = (float10)param_1[0x3e];
  if (*(char *)((int)param_1 + 0xcf) != '\0') {
    unaff_ESI = local_8;
  }
  fVar3 = (float10)0;
  uVar1 = CONCAT22(extraout_var,
                   (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                   (ushort)(fVar3 == fVar2) << 0xe);
  if (fVar3 < fVar2) {
    fVar3 = (float10)(int)unaff_ESI + (float10)param_1[0x3f];
    uVar1 = CONCAT22(extraout_var,
                     (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                     (ushort)(fVar3 == fVar2) << 0xe);
    if (fVar3 >= fVar2) {
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return uVar1;
}



void __fastcall FUN_10322a70(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xb4))(0);
    return;
  }
  uVar2 = FUN_102c8550("ScrollBarSliderMoved","position",param_1[0x3d]);
  (**(code **)(*param_1 + 0xb4))(uVar2);
  return;
}



int __fastcall FUN_10322ac0(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 < 1) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,*(int *)(param_1 + 0xf8) < iVar1);
}



void __thiscall FUN_10322ae0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStackY_b0 [128];
  
  piVar1 = param_2;
  FUN_102db850(param_2);
  iVar3 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(iVar3 + 0x148))(&param_2,"ScrollBarSlider.FgColor",piVar1);
  (**(code **)(iVar3 + 0xdc))(*puVar2);
  iVar3 = *param_1;
  puVar2 = (undefined4 *)
           (**(code **)(iVar3 + 0x148))(auStackY_b0 + 0xa4,"ScrollBarSlider.BgColor",piVar1);
  (**(code **)(iVar3 + 0xd8))(*puVar2);
  iVar3 = (**(code **)(*piVar1 + 8))("ButtonBorder");
  param_1[0x40] = iVar3;
  return;
}



void __fastcall FUN_10322b60(int *param_1)

{
  char cVar1;
  undefined4 unaff_ESI;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  puVar4 = local_c;
  (**(code **)(*param_1 + 0x118))(puVar4,local_8);
  cVar1 = (**(code **)(*param_1 + 0x32c))();
  if (cVar1 != '\0') {
    puVar3 = local_c;
    (**(code **)(*param_1 + 0xe4))(puVar3);
    (**(code **)(*DAT_105831a8 + 0x28))(unaff_ESI);
    if (*(char *)((int)param_1 + 0xcf) == '\0') {
      iVar2 = param_1[0x36];
      (**(code **)(*DAT_105831a8 + 0x30))(param_1[0x35],0,iVar2,puVar4);
      if (param_1[0x40] != 0) {
        (**(code **)(*(int *)param_1[0x40] + 4))(param_1[0x35] + -1,1,param_1[0x36],iVar2);
      }
    }
    else {
      iVar2 = param_1[0x35];
      (**(code **)(*DAT_105831a8 + 0x30))(0,iVar2,puVar3 + -1,param_1[0x36]);
      if (param_1[0x40] != 0) {
        (**(code **)(*(int *)param_1[0x40] + 4))(0,param_1[0x35],iVar2 + -1,param_1[0x36]);
        return;
      }
    }
  }
  return;
}



void __fastcall FUN_10322c60(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined1 *puVar3;
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  puVar3 = local_c;
  (**(code **)(*param_1 + 0x118))(local_8,puVar3);
  iVar1 = *DAT_105831a8;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe0))(local_c);
  (**(code **)(iVar1 + 0x28))(*puVar2);
  (**(code **)(*DAT_105831a8 + 0x30))(0,0,unaff_EDI + -1,puVar3 + -1);
  return;
}



void __thiscall FUN_10322cd0(int *param_1,int param_2,int param_3)

{
  if (param_3 < param_2) {
    param_3 = param_2;
  }
  param_1[0x3b] = param_2;
  param_1[0x3c] = param_3;
  (**(code **)(*param_1 + 0x300))(param_1[0x3d]);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_10322d20(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0xec);
  *param_3 = *(undefined4 *)(param_1 + 0xf0);
  return;
}



void __fastcall FUN_10322d40(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  int unaff_retaddr;
  undefined1 local_8 [4];
  int local_4;
  
  if ((char)param_1[0x34] != '\0') {
    (**(code **)(*param_1 + 0x118))(&local_4,local_8);
    if (*(char *)((int)param_1 + 0xcf) == '\0') {
      iVar3 = (param_1[0x37] - param_1[0x39]) + local_4;
      local_4 = (param_1[0x38] - param_1[0x39]) + local_4;
      param_1[0x35] = iVar3;
      param_1[0x36] = local_4;
      if (unaff_ESI < local_4) {
        param_1[0x35] = (iVar3 - local_4) + unaff_ESI;
        param_1[0x36] = unaff_ESI;
      }
    }
    else {
      iVar2 = (param_1[0x37] - param_1[0x3a]) + unaff_retaddr;
      iVar3 = (param_1[0x38] - param_1[0x3a]) + unaff_retaddr;
      param_1[0x35] = iVar2;
      param_1[0x36] = iVar3;
      if (unaff_EDI < iVar3) {
        param_1[0x35] = (iVar2 - iVar3) + unaff_EDI;
        param_1[0x36] = unaff_EDI;
        (**(code **)(*param_1 + 0x300))(param_1[0x3c] - param_1[0x3e]);
      }
    }
    if (param_1[0x35] < 0) {
      param_1[0x36] = param_1[0x36] - param_1[0x35];
      pcVar1 = *(code **)(*param_1 + 0x300);
      param_1[0x35] = 0;
      (*pcVar1)(0);
    }
    (**(code **)(*param_1 + 0xf4))(0,0);
    (**(code **)(*param_1 + 0x334))();
    (**(code **)(*param_1 + 0x338))();
  }
  return;
}



void __fastcall FUN_10322e60(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 local_8 [2];
  undefined1 auStack_6 [2];
  undefined1 local_4 [4];
  
  (**(code **)(*DAT_105831a4 + 0x1c))(local_8,local_4);
  FUN_102d0d50(local_8 + -8,local_8 + -4);
  if (*(char *)((int)param_1 + 0xcf) == '\0') {
    unaff_EBX = unaff_ESI;
  }
  if (param_1[0x35] <= unaff_EBX) {
    if (unaff_EBX < param_1[0x36]) {
      pcVar1 = *(code **)*param_1;
      *(undefined1 *)(param_1 + 0x34) = 1;
      iVar3 = *DAT_105831a4;
      uVar2 = (*pcVar1)();
      (**(code **)(iVar3 + 8))(uVar2);
      param_1[0x37] = param_1[0x35];
      param_1[0x3a] = unaff_ESI;
      param_1[0x39] = unaff_EDI;
      param_1[0x38] = param_1[0x36];
      return;
    }
    if (param_1[0x35] <= unaff_EBX) {
      if (param_1[0x36] <= unaff_EBX) {
        iVar3 = (**(code **)(*param_1 + 0x304))();
        (**(code **)(*param_1 + 0x300))(param_1[0x3e] + iVar3);
      }
      return;
    }
  }
  iVar3 = (**(code **)(*param_1 + 0x304))();
  (**(code **)(*param_1 + 0x300))(iVar3 - param_1[0x3e]);
  return;
}



void __fastcall FUN_10322f70(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x10322f78. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 400))();
  return;
}



void __fastcall FUN_10322f80(int param_1)

{
  undefined4 uStack00000004;
  
  *(undefined1 *)(param_1 + 0xd0) = 0;
  uStack00000004 = 0;
                    // WARNING: Could not recover jumptable at 0x10322f9a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831a4 + 8))();
  return;
}



void __thiscall FUN_10322fa0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0xd4);
  *param_3 = *(undefined4 *)(param_1 + 0xd8);
  return;
}



void __thiscall FUN_10322fc0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf8) = param_2;
  return;
}



undefined4 __fastcall FUN_10322fd0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xf8);
}



undefined4 * __thiscall
FUN_10322fe0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::ScrollBarSlider::vftable;
  if (DAT_105886a8 == '\0') {
    DAT_105886a8 = '\x01';
    iVar1 = FUN_102dc8c0("ScrollBarSlider");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10322690;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105886a9 == '\0') {
    DAT_105886a9 = '\x01';
    iVar1 = FUN_102e28e0("ScrollBarSlider");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10322690;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105886aa == '\0') {
    DAT_105886aa = '\x01';
    iVar1 = FUN_102dc900("ScrollBarSlider");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10322690;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined1 *)((int)param_1 + 0xcf) = param_4;
  *(undefined1 *)(param_1 + 0x34) = 0;
  param_1[0x3d] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  FUN_10322760();
  FUN_102d2f40(1);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_103230f0(void)

{
  if ((_DAT_105886b0 & 1) == 0) {
    _DAT_105886b0 = _DAT_105886b0 | 1;
    DAT_105886ac = FUN_102dc8c0("ScrollBarSlider");
    return DAT_105886ac;
  }
  return DAT_105886ac;
}



void FUN_10323120(void)

{
  FUN_102e28e0("ScrollBarSlider");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10323130(void)

{
  if ((_DAT_105886b8 & 1) == 0) {
    _DAT_105886b8 = _DAT_105886b8 | 1;
    DAT_105886b4 = FUN_102dc900("ScrollBarSlider");
    return DAT_105886b4;
  }
  return DAT_105886b4;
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
  if ((((char)_Val == '\0') && (0xff < _Size)) && (DAT_1058a2e8 != 0)) {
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
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
    iVar2 = FUN_103293c9(&local_24,_Format,_Locale,_ArgList);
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
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
          goto switchD_103234c3_caseD_2;
        case 3:
          goto switchD_103234c3_caseD_3;
        }
        goto switchD_103234c3_caseD_1;
      }
    }
    else {
      switch(_Size) {
      case 0:
        goto switchD_103234c3_caseD_0;
      case 1:
        goto switchD_103234c3_caseD_1;
      case 2:
        goto switchD_103234c3_caseD_2;
      case 3:
        goto switchD_103234c3_caseD_3;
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
              goto switchD_103234c3_caseD_2;
            case 3:
              goto switchD_103234c3_caseD_3;
            }
            goto switchD_103234c3_caseD_1;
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
              goto switchD_103234c3_caseD_2;
            case 3:
              goto switchD_103234c3_caseD_3;
            }
            goto switchD_103234c3_caseD_1;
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
              goto switchD_103234c3_caseD_2;
            case 3:
              goto switchD_103234c3_caseD_3;
            }
            goto switchD_103234c3_caseD_1;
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
switchD_103234c3_caseD_1:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      return _Dst;
    case 2:
switchD_103234c3_caseD_2:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
      return _Dst;
    case 3:
switchD_103234c3_caseD_3:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return _Dst;
    }
switchD_103234c3_caseD_0:
    return _Dst;
  }
  if (((0xff < _Size) && (DAT_1058a2e8 != 0)) && (((uint)_Dst & 0xf) == ((uint)_Src & 0xf))) {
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
        goto switchD_1032333c_caseD_2;
      case 3:
        goto switchD_1032333c_caseD_3;
      }
      goto switchD_1032333c_caseD_1;
    }
  }
  else {
    switch(_Size) {
    case 0:
      goto switchD_1032333c_caseD_0;
    case 1:
      goto switchD_1032333c_caseD_1;
    case 2:
      goto switchD_1032333c_caseD_2;
    case 3:
      goto switchD_1032333c_caseD_3;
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
            goto switchD_1032333c_caseD_2;
          case 3:
            goto switchD_1032333c_caseD_3;
          }
          goto switchD_1032333c_caseD_1;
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
            goto switchD_1032333c_caseD_2;
          case 3:
            goto switchD_1032333c_caseD_3;
          }
          goto switchD_1032333c_caseD_1;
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
            goto switchD_1032333c_caseD_2;
          case 3:
            goto switchD_1032333c_caseD_3;
          }
          goto switchD_1032333c_caseD_1;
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
switchD_1032333c_caseD_1:
    *(undefined1 *)puVar4 = *(undefined1 *)_Src;
    return _Dst;
  case 2:
switchD_1032333c_caseD_2:
    *(undefined1 *)puVar4 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)_Src + 1);
    return _Dst;
  case 3:
switchD_1032333c_caseD_3:
    *(undefined1 *)puVar4 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)_Src + 1);
    *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)_Src + 2);
    return _Dst;
  }
switchD_1032333c_caseD_0:
  return _Dst;
}



void FUN_10323645(void)

{
  return;
}



// Library Function - Single Match
//  __cfltcvt_init
// 
// Library: Visual Studio 2005 Release

void __cfltcvt_init(void)

{
  PTR_LAB_104dc3f0 = __cfltcvt;
  PTR_LAB_104dc3f4 = &LAB_1032a1f9;
  PTR_LAB_104dc3f8 = &LAB_1032a1b7;
  PTR_LAB_104dc3fc = &LAB_1032a1eb;
  PTR_LAB_104dc400 = &LAB_1032a161;
  PTR_LAB_104dc404 = __cfltcvt;
  PTR_LAB_104dc408 = __cfltcvt_l;
  PTR_LAB_104dc40c = __fassign_l;
  PTR_LAB_104dc410 = __cropzeros_l;
  PTR_LAB_104dc414 = __forcdecpt_l;
  return;
}



// Library Function - Single Match
//  __fpmath
// 
// Library: Visual Studio 2005 Release

void __cdecl __fpmath(int param_1)

{
  __cfltcvt_init();
  DAT_105886c8 = __ms_p5_mp_test_fdiv();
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
  *(undefined ***)this = vftable;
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
    FUN_100012f0(this);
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



int __fastcall FUN_10323718(int param_1)

{
  return param_1 + 8;
}



ulonglong __fastcall FUN_10323720(undefined4 param_1,undefined4 param_2)

{
  ulonglong uVar1;
  uint uVar2;
  float fVar3;
  float10 in_ST0;
  uint uStack_20;
  float fStack_1c;
  
  if (DAT_1058a2e8 != 0) {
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



ulonglong FUN_10323756(void)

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



undefined4 FUN_103237cb(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar1 = (undefined4 *)FUN_1032ae9b(DAT_1058a2f4);
  puVar2 = (undefined4 *)FUN_1032ae9b(DAT_1058a2f0);
  if (puVar1 <= puVar2) {
    uVar4 = ((int)puVar2 - (int)puVar1) + 4;
    if (3 < uVar4) {
      uVar3 = FUN_100012c0(puVar1);
      if (uVar3 < uVar4) {
        uVar4 = 0x800;
        if (uVar3 < 0x800) {
          uVar4 = uVar3;
        }
        if ((uVar4 + uVar3 < uVar3) ||
           (iVar5 = thunk_FUN_10001090(puVar1,uVar4 + uVar3), iVar5 == 0)) {
          if (uVar3 + 0x10 < uVar3) {
            return 0;
          }
          iVar5 = thunk_FUN_10001090(puVar1,uVar3 + 0x10);
          if (iVar5 == 0) {
            return 0;
          }
        }
        puVar2 = (undefined4 *)(iVar5 + ((int)puVar2 - (int)puVar1 >> 2) * 4);
        DAT_1058a2f4 = FUN_1032ae24(iVar5);
      }
      uVar6 = FUN_1032ae24(param_1);
      *puVar2 = uVar6;
      DAT_1058a2f0 = FUN_1032ae24(puVar2 + 1);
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
  
  FUN_10327289();
  p_Var1 = (_onexit_t)FUN_103237cb(_Func);
  FUN_103238e9();
  return p_Var1;
}



void FUN_103238e9(void)

{
  FUN_10327292();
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
//  __purecall
// 
// Library: Visual Studio 2005 Release

void __purecall(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1032ae9b(DAT_10588a74);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  FUN_1032b6e7(0x19);
  __set_abort_behavior(0,1);
                    // WARNING: Subroutine does not return
  _abort();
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
          goto switchD_10323be3_caseD_2;
        case 3:
          goto switchD_10323be3_caseD_3;
        }
        goto switchD_10323be3_caseD_1;
      }
    }
    else {
      switch(_Size) {
      case 0:
        goto switchD_10323be3_caseD_0;
      case 1:
        goto switchD_10323be3_caseD_1;
      case 2:
        goto switchD_10323be3_caseD_2;
      case 3:
        goto switchD_10323be3_caseD_3;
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
              goto switchD_10323be3_caseD_2;
            case 3:
              goto switchD_10323be3_caseD_3;
            }
            goto switchD_10323be3_caseD_1;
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
              goto switchD_10323be3_caseD_2;
            case 3:
              goto switchD_10323be3_caseD_3;
            }
            goto switchD_10323be3_caseD_1;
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
              goto switchD_10323be3_caseD_2;
            case 3:
              goto switchD_10323be3_caseD_3;
            }
            goto switchD_10323be3_caseD_1;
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
switchD_10323be3_caseD_1:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      return _Dst;
    case 2:
switchD_10323be3_caseD_2:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
      return _Dst;
    case 3:
switchD_10323be3_caseD_3:
      *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar4 + 3);
      *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return _Dst;
    }
switchD_10323be3_caseD_0:
    return _Dst;
  }
  if (((0xff < _Size) && (DAT_1058a2e8 != 0)) && (((uint)_Dst & 0xf) == ((uint)_Src & 0xf))) {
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
        goto switchD_10323a5c_caseD_2;
      case 3:
        goto switchD_10323a5c_caseD_3;
      }
      goto switchD_10323a5c_caseD_1;
    }
  }
  else {
    switch(_Size) {
    case 0:
      goto switchD_10323a5c_caseD_0;
    case 1:
      goto switchD_10323a5c_caseD_1;
    case 2:
      goto switchD_10323a5c_caseD_2;
    case 3:
      goto switchD_10323a5c_caseD_3;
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
            goto switchD_10323a5c_caseD_2;
          case 3:
            goto switchD_10323a5c_caseD_3;
          }
          goto switchD_10323a5c_caseD_1;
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
            goto switchD_10323a5c_caseD_2;
          case 3:
            goto switchD_10323a5c_caseD_3;
          }
          goto switchD_10323a5c_caseD_1;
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
            goto switchD_10323a5c_caseD_2;
          case 3:
            goto switchD_10323a5c_caseD_3;
          }
          goto switchD_10323a5c_caseD_1;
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
switchD_10323a5c_caseD_1:
    *(undefined1 *)puVar4 = *(undefined1 *)_Src;
    return _Dst;
  case 2:
switchD_10323a5c_caseD_2:
    *(undefined1 *)puVar4 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)_Src + 1);
    return _Dst;
  case 3:
switchD_10323a5c_caseD_3:
    *(undefined1 *)puVar4 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)_Src + 1);
    *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)_Src + 2);
    return _Dst;
  }
switchD_10323a5c_caseD_0:
  return _Dst;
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
  
  local_8 = &DAT_104a11e0;
  uStack_c = 0x10323d71;
  if (param_1 != (int *)0x0) goto LAB_10323d93;
  std::bad_typeid::bad_typeid(local_28,"Attempted a typeid of NULL pointer!");
  puVar1 = &DAT_104a11cc;
  while( true ) {
    param_1 = (int *)__CxxThrowException_8(local_28,puVar1);
LAB_10323d93:
    local_8 = (undefined *)0x0;
    if (*(int *)(*(int *)(*param_1 + -4) + 0xc) != 0) break;
    std::__non_rtti_object::__non_rtti_object
              ((__non_rtti_object *)local_28,"Bad read pointer - no RTTI data!");
    puVar1 = &DAT_104a11bc;
  }
  return;
}



int __fastcall FUN_10323de2(int *param_1)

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
         (iVar7 = _strcmp((char *)(pTVar4 + 1),(char *)(param_2 + 1)), iVar7 == 0)) {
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
  
  uStack_c = 0x103240ee;
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    local_8 = 0;
    pvVar2 = (void *)FUN_10323de2();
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
        __CxxThrowException_8(local_2c,&DAT_104a126c);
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



void FUN_103241da(void)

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
    if ((*(undefined **)this != PTR_DAT_104dcc88) && ((p_Var2->_ownlocale & DAT_104dcba0) == 0)) {
      ptVar3 = ___updatetlocinfo();
      *(pthreadlocinfo *)this = ptVar3;
    }
    if ((*(undefined **)(this + 4) != PTR_DAT_104dcaa8) &&
       ((*(uint *)(*(int *)(this + 8) + 0x70) & DAT_104dcba0) == 0)) {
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
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
    puVar3 = (undefined4 *)FUN_10329ec2();
    *puVar3 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
LAB_1032444f:
    bVar8 = *pbVar9;
    pbVar9 = pbVar2 + 2;
  }
  else if (bVar8 == 0x2b) goto LAB_1032444f;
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
      goto LAB_103244b5;
    }
    if ((*pbVar9 != 0x78) && (*pbVar9 != 0x58)) {
      param_4 = 8;
      goto LAB_103244b5;
    }
    param_4 = 0x10;
  }
  else if ((param_4 != 0x10) || (bVar8 != 0x30)) goto LAB_103244b5;
  if ((*pbVar9 == 0x78) || (*pbVar9 == 0x58)) {
    bVar8 = pbVar9[1];
    pbVar9 = pbVar9 + 2;
  }
LAB_103244b5:
  uVar4 = (uint)(0xffffffff / (ulonglong)(uint)param_4);
  do {
    uVar1 = *(ushort *)(ptVar5[1].lc_category[0].locale + (uint)bVar8 * 2);
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 0x103) == 0) {
LAB_1032450f:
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
          puVar3 = (undefined4 *)FUN_10329ec2();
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
    if ((uint)param_4 <= uVar6) goto LAB_1032450f;
    if ((local_8 < uVar4) ||
       ((local_8 == uVar4 && (uVar6 <= (uint)(0xffffffff % (ulonglong)(uint)param_4))))) {
      local_8 = local_8 * param_4 + uVar6;
      param_5 = param_5 | 8;
    }
    else {
      param_5 = param_5 | 0xc;
      if (param_3 == (char **)0x0) goto LAB_1032450f;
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
  
  if (DAT_10588734 == 0) {
    ppuVar2 = &PTR_DAT_104dcc90;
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
  
  if (DAT_10588734 == 0) {
    ppuVar2 = &PTR_DAT_104dcc90;
  }
  else {
    ppuVar2 = (undefined **)0x0;
  }
  uVar1 = strtoxl((localeinfo_struct *)ppuVar2,_Str,_EndPtr,_Radix,1);
  return uVar1;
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
LAB_10324699:
        return _Str + -1;
      }
      if (*pcVar10 != pcVar8[2]) break;
      pcVar1 = pcVar8 + 3;
      if (*pcVar1 == '\0') goto LAB_10324699;
      pcVar2 = pcVar10 + 1;
      pcVar8 = pcVar8 + 2;
      pcVar10 = pcVar10 + 2;
    } while (*pcVar1 == *pcVar2);
  } while( true );
}



void FUN_103246f0(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  
  if ((DAT_1058a2e4 == 0) || ((MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    FUN_1032e3d8((double)in_ST0);
    FUN_10324748();
    return;
  }
  FUN_1032dd90();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10324748(int param_1,uint param_2)

{
  uint in_EAX;
  bool in_ZF;
  short in_FPUControlWord;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 fVar1;
  
  if (in_ZF) {
    if (((in_EAX & 0xfffff) == 0) && (param_1 == 0)) {
LAB_103247ca:
      fVar1 = _DAT_104dc4f0;
    }
    else {
      fVar1 = (float10)FUN_1032e37c();
    }
    if (DAT_105886c4 == 0) {
      fVar1 = (float10)__startOneArgErrorHandling();
      return fVar1;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      in_EAX = FUN_1032e365();
      in_ST0 = extraout_ST0;
    }
    if (in_EAX < 0x3ff00000) {
      fVar1 = (float10)fpatan(SQRT(((float10)1 - in_ST0) * ((float10)1 + in_ST0)),in_ST0);
    }
    else {
      if ((0x3ff00000 < in_EAX) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) goto LAB_103247ca;
      if ((param_2 & 0x80000000) == 0) {
        fVar1 = (float10)0;
      }
      else {
        fVar1 = (float10)3.141592653589793;
      }
    }
    if (DAT_105886c4 == 0) {
      fVar1 = (float10)__math_exit();
      return fVar1;
    }
  }
  return fVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10324800(double param_1,undefined2 param_2)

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
  
  if ((DAT_1058a2e4 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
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
        return (float10)(double)((-(ulonglong)(param_1 < -0.0) | (ulonglong)DAT_10476440) &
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
  uVar2 = __ctrlfp(DAT_104dcca0,0xffff);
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
                    // WARNING: Read-only address (ram,0x10476440) is written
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
  
  if (DAT_10588734 == 0) {
    return (byte)PTR_DAT_104dcc78[_C * 2] & 4;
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
  
  if (DAT_10588734 == 0) {
    return (byte)PTR_DAT_104dcc78[_C * 2] & 8;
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
  
  if (DAT_10588734 == 0) {
    return *(ushort *)(PTR_DAT_104dcc78 + _C * 2) & 0x107;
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
  
  if (DAT_10588734 == 0) {
    return *(ushort *)(PTR_DAT_104dcc78 + _C * 2) & 0x117;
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
  
  if (DAT_10588734 == 0) {
    return (byte)PTR_DAT_104dcc78[_C * 2] & 0x20;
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
  
  local_8 = DAT_104dc240 ^ (uint)(local_28 + 0x24);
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
LAB_10324ce1:
      p_Var2->_token = _Str;
      pcVar3 = (char *)__security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
      return pcVar3;
    }
    if ((local_28[(byte)*_Str >> 3] & (byte)(1 << (*_Str & 7U))) != 0) {
      *_Str = 0;
      _Str = _Str + 1;
      goto LAB_10324ce1;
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
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
  
  iVar1 = vscan_fn(&DAT_1032e882,_Format,0,&uStack0000000c);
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
  
  iVar1 = vscan_fn(&DAT_1032f539,_Format,0,&uStack0000000c);
  return iVar1;
}



void FUN_10324df0(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  float10 in_ST1;
  
  if ((DAT_1058a2e4 == 0) || ((MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    FUN_10324e4d((double)in_ST1,(double)in_ST0);
    return;
  }
  FUN_10330270();
  return;
}



undefined4 FUN_10324e4d(int param_1,uint param_2,int param_3,uint param_4)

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
    auStack_e._6_4_ = 0x10324e61;
    in_EAX = FUN_1032e365();
    uVar1 = extraout_ECX;
  }
  bVar4 = (uVar1 & 0x7ff00000) == 0x7ff00000;
  if (bVar4) {
    if ((in_EAX & 0xfffff) == 0 && param_3 == 0) {
      auStack_e._6_4_ = 0x10324f2a;
      fVar5 = (float10)__fload_withFB();
      iVar3 = extraout_ECX_01;
      fVar6 = extraout_ST1_01;
      goto LAB_10324f2a;
    }
    auStack_e._6_4_ = 0x10324eed;
    fVar5 = (float10)__fload_withFB();
    if ((param_4 & 0x80000) == 0) {
      iVar3 = extraout_ECX_00 + 1;
      fVar6 = extraout_ST1_00;
      goto LAB_10324f2a;
    }
LAB_10324ef7:
    uVar2 = 1;
  }
  else {
    auStack_e._6_4_ = 0x10324e7c;
    uVar1 = __fload_withFB();
    if (!bVar4) {
      if (((uVar1 & 0x7ff00000) != 0) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
        fVar5 = extraout_ST0;
        if ((param_2 & 0x80000000) != 0) {
          auStack_e._6_4_ = 0x10324ff4;
          fVar5 = (float10)FUN_10325012();
          fVar5 = -fVar5;
          if (extraout_CL == '\0') {
            uVar2 = 1;
            goto LAB_10324ec5;
          }
        }
        log2(fVar5);
        auStack_e._6_4_ = 0x10324ea1;
        uVar2 = FUN_1032e350();
        if (DAT_105886c4 == 0) {
          uVar2 = FUN_1032e439();
          return uVar2;
        }
        return uVar2;
      }
      if ((param_4 & 0x7fffffff) == 0 && param_3 == 0) {
        return 0;
      }
      auStack_e._6_4_ = 0x10324fac;
      uVar2 = FUN_10325012();
      if ((param_4 & 0x80000000) == 0) {
        return uVar2;
      }
      uVar2 = 2;
      goto LAB_10324ec5;
    }
    iVar3 = 0;
    fVar5 = extraout_ST0;
    fVar6 = extraout_ST1;
LAB_10324f2a:
    if (((param_2 & 0x7ff00000) == 0x7ff00000) && ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
      if ((param_2 & 0x80000) != 0) goto LAB_10324ef7;
    }
    else if (iVar3 == 0) {
      uStack_64 = 0x10324f58;
      auStack_e = (undefined1  [10])in_ST7;
      iVar3 = FUN_1033103b((double)fVar5,(double)fVar6,local_78);
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = 1;
      goto LAB_10324ec5;
    }
    uVar2 = 7;
  }
LAB_10324ec5:
  if (DAT_105886c4 == 0) {
    auStack_e._6_4_ = 0x10324ee2;
    uVar2 = FUN_1032e2f0();
    return uVar2;
  }
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10325012(void)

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
LAB_103250f6:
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
      puVar4 = (undefined4 *)FUN_10329ec2();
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
    if (iVar3 == 0) goto LAB_103250f6;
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
  if (DAT_10588734 == 0) {
    if (_C - 0x61U < 0x1a) {
      return _C + -0x20;
    }
  }
  else {
    _C = __toupper_l(_C,(_locale_t)0x0);
  }
  return _C;
}



undefined4 FUN_103251d8(char *param_1,uint param_2,int param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  FILE local_24;
  
  if (param_3 == 0) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
    uVar2 = FUN_10331612(&local_24,param_3,0,&param_4);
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
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    local_24._base = _Dest;
    local_24._ptr = _Dest;
    local_24._cnt = 0x7fffffff;
    local_24._flag = 0x42;
    iVar2 = FUN_103293c9(&local_24,_Format,0,&uStack0000000c);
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



short * FUN_10325324(short *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  
  if (*param_2 != 0) {
    sVar1 = *param_1;
    if (sVar1 != 0) {
      iVar3 = (int)param_1 - (int)param_2;
      psVar2 = param_2;
joined_r0x1032534a:
      do {
        if (sVar1 != 0) {
          if (*psVar2 == 0) {
            return param_1;
          }
          if (*(short *)(iVar3 + (int)psVar2) == *psVar2) {
            sVar1 = *(short *)(iVar3 + (int)(psVar2 + 1));
            psVar2 = psVar2 + 1;
            goto joined_r0x1032534a;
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
//  __getenv_helper_nolock
// 
// Library: Visual Studio 2005 Release

char * __cdecl __getenv_helper_nolock(char *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (DAT_1058a2ec == 0) {
    return (char *)0x0;
  }
  if (((DAT_1058870c != (int *)0x0) ||
      (((DAT_10588714 != 0 && (iVar1 = ___wtomb_environ(), iVar1 == 0)) &&
       (DAT_1058870c != (int *)0x0)))) && (piVar3 = DAT_1058870c, param_1 != (char *)0x0)) {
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
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    return (char *)0x0;
  }
  __lock(7);
  pcVar3 = __getenv_helper_nolock(_VarName);
  FUN_1032547d();
  return pcVar3;
}



void FUN_1032547d(void)

{
  FUN_103321bd(7);
  return;
}



// Library Function - Single Match
//  __vswprintf_l
// 
// Library: Visual Studio 2005 Release

int __cdecl
__vswprintf_l(wchar_t *_String,size_t _Count,wchar_t *_Format,_locale_t _Plocinfo,va_list _Ap)

{
  undefined4 *puVar1;
  int iVar2;
  FILE local_24;
  
  if ((_Count == 0) || (_String == (wchar_t *)0x0)) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    local_24._base = (char *)_String;
    local_24._ptr = (char *)_String;
    local_24._flag = 0x42;
    local_24._cnt = 0x7fffffff;
    iVar2 = FUN_10331612(&local_24,_Count,_Format,_Plocinfo);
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
  return iVar2;
}



// Library Function - Single Match
//  __vswprintf
// 
// Library: Visual Studio 2005 Release

int __cdecl __vswprintf(wchar_t *_Dest,wchar_t *_Format,va_list _Args)

{
  int iVar1;
  va_list unaff_retaddr;
  
  iVar1 = __vswprintf_l(_Dest,(size_t)_Format,(wchar_t *)0x0,(_locale_t)_Args,unaff_retaddr);
  return iVar1;
}



float10 FUN_10325540(double param_1,undefined2 param_2)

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
  
  if ((DAT_1058a2e4 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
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
  uVar2 = __ctrlfp(DAT_104dce30,0xffff);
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



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1032565d(wchar_t *param_1,int *param_2,localeinfo_struct *param_3)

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
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
  _Locale = (_locale_t)FUN_10332467(_Str,0,0);
  p_Var4 = __wfltin2(&local_34,_Str,_Locale);
  if (param_2 != (int *)0x0) {
    *param_2 = (int)(_Str + p_Var4->nbytes);
  }
  uVar1 = p_Var4->flags;
  if ((uVar1 & 0x240) == 0) {
    if ((uVar1 & 0x81) == 0) {
      if (((uVar1 & 0x100) == 0) || (local_c = 0.0, p_Var4->dval != 0.0)) {
        local_c = p_Var4->dval;
        goto LAB_1032574b;
      }
    }
    else {
      local_c = _DAT_104dce40;
      if (*_Str == L'-') {
        local_c = -_DAT_104dce40;
      }
    }
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x22;
  }
  else {
    local_c = 0.0;
    if (param_2 != (int *)0x0) {
      *param_2 = (int)param_1;
    }
  }
LAB_1032574b:
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return (float10)local_c;
}



void FUN_10325760(undefined4 param_1,undefined4 param_2)

{
  FUN_1032565d(param_1,param_2,0);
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
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63();
    return;
  }
  if (_SizeOfElements == 0) {
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63();
    return;
  }
  if (_PtFuncCompare == (_PtFuncCompare *)0x0) {
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63();
    return;
  }
  if (1 < _NumOfElements) {
    local_f4 = 0;
    local_100 = _Base;
    local_fc = (undefined1 *)((_NumOfElements - 1) * _SizeOfElements + (int)_Base);
LAB_103259d8:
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
LAB_10325a80:
      if (puVar8 < puVar4) {
        do {
          puVar8 = puVar8 + _SizeOfElements;
          if (puVar4 <= puVar8) goto LAB_10325ab0;
          iVar5 = (*_PtFuncCompare)(_Context,puVar8);
        } while (iVar5 < 1);
        if (puVar4 <= puVar8) goto LAB_10325ab0;
      }
      else {
LAB_10325ab0:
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
        goto LAB_10325a80;
      }
      puVar9 = puVar9 + _SizeOfElements;
      if (puVar4 < puVar9) {
        do {
          puVar9 = puVar9 + -_SizeOfElements;
          if (puVar9 <= puVar4) goto LAB_10325b60;
          iVar5 = (*_PtFuncCompare)(_Context,puVar9);
        } while (iVar5 == 0);
        if (puVar9 <= puVar4) goto LAB_10325b60;
      }
      else {
LAB_10325b60:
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
        if (puVar9 <= local_100) goto LAB_10325bff;
        local_fc = puVar9;
      }
      else {
        if (local_100 < puVar9) {
          auStack_f0[local_f4] = local_100;
          auStack_78[local_f4] = puVar9;
          local_f4 = local_f4 + 1;
        }
        if (local_fc <= puVar8) goto LAB_10325bff;
        local_100 = puVar8;
      }
    }
    shortsort_s(local_100,local_fc,_SizeOfElements,_PtFuncCompare,_Context);
LAB_10325bff:
    local_f4 = local_f4 + -1;
    if (-1 < local_f4) {
      local_100 = (undefined1 *)auStack_f0[local_f4];
      local_fc = (undefined1 *)auStack_78[local_f4];
      goto LAB_103259d8;
    }
  }
  return;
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
  
  FUN_10332467();
  if ((unaff_ESI == 0) || (param_2 == 0)) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
  
  iVar1 = vscan_fn(&DAT_10332629,_Format,0,&uStack0000000c);
  return iVar1;
}



// Library Function - Single Match
//  __alldiv
// 
// Library: Visual Studio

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
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    return;
  }
  if ((_SizeOfElements == 0) || (_PtFuncCompare == (_PtFuncCompare *)0x0)) {
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    return;
  }
  if (1 < _NumOfElements) {
    local_f4 = 0;
    local_100 = _Base;
    local_fc = (undefined1 *)((_NumOfElements - 1) * _SizeOfElements + (int)_Base);
LAB_10325f23:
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
LAB_10325fd0:
      if (puVar8 < puVar4) {
        do {
          puVar8 = puVar8 + _SizeOfElements;
          if (puVar4 <= puVar8) goto LAB_10325ff0;
          iVar5 = (*_PtFuncCompare)(puVar8,puVar4);
        } while (iVar5 < 1);
        if (puVar4 <= puVar8) goto LAB_10325ff0;
      }
      else {
LAB_10325ff0:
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
        goto LAB_10325fd0;
      }
      puVar9 = puVar9 + _SizeOfElements;
      if (puVar4 < puVar9) {
        do {
          puVar9 = puVar9 + -_SizeOfElements;
          if (puVar9 <= puVar4) goto LAB_10326090;
          iVar5 = (*_PtFuncCompare)(puVar9,puVar4);
        } while (iVar5 == 0);
        if (puVar9 <= puVar4) goto LAB_10326090;
      }
      else {
LAB_10326090:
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
        if (puVar9 <= local_100) goto LAB_10325f46;
        local_fc = puVar9;
      }
      else {
        if (local_100 < puVar9) {
          auStack_f0[local_f4] = local_100;
          auStack_78[local_f4] = puVar9;
          local_f4 = local_f4 + 1;
        }
        if (local_fc <= puVar8) goto LAB_10325f46;
        local_100 = puVar8;
      }
    }
    shortsort(local_100,local_fc,_SizeOfElements,_PtFuncCompare);
LAB_10325f46:
    local_f4 = local_f4 + -1;
    if (-1 < local_f4) {
      local_100 = (undefined1 *)auStack_f0[local_f4];
      local_fc = (undefined1 *)auStack_78[local_f4];
      goto LAB_10325f23;
    }
  }
  return;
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
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
    iVar2 = FUN_10331612(&local_24,_Format,_Locale,_ArgList);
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
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
        _DAT_105886f4 = DVar2 * 0x100 + DVar3;
        DAT_105886ec = DVar1;
        _DAT_105886f0 = uVar9;
        DAT_105886f8 = DVar2;
        _DAT_105886fc = DVar3;
        iVar6 = FUN_100012e0(1);
        if (iVar6 != 0) {
          iVar6 = __mtinit();
          if (iVar6 != 0) {
            __RTC_Initialize();
            DAT_1058a300 = GetCommandLineA();
            DAT_105886d8 = ___crtGetEnvironmentStringsA();
            iVar6 = __ioinit();
            if (-1 < iVar6) {
              iVar6 = __setargv();
              if (((-1 < iVar6) && (iVar6 = __setenvp(), -1 < iVar6)) &&
                 (iVar6 = __cinit(0), iVar6 == 0)) {
                DAT_105886d4 = DAT_105886d4 + 1;
                return 1;
              }
              __ioterm();
            }
            __mtterm();
          }
          FUN_10245e20();
        }
      }
    }
  }
  else if (param_2 == 0) {
    if (0 < DAT_105886d4) {
      DAT_105886d4 = DAT_105886d4 + -1;
      if (DAT_10588728 == 0) {
        __cexit();
      }
      if (param_3 == 0) {
        __ioterm();
        __mtterm();
        FUN_10245e20();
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
    FUN_1032af12();
    pDVar7 = (DWORD *)FUN_10001270(1,0x214);
    if (pDVar7 != (DWORD *)0x0) {
      pcVar8 = (code *)FUN_1032ae9b(DAT_1058874c,DAT_104dc420,pDVar7);
      iVar6 = (*pcVar8)();
      if (iVar6 != 0) {
        FUN_1032af81(pDVar7,0);
        DVar10 = GetCurrentThreadId();
        pDVar7[1] = 0xffffffff;
        *pDVar7 = DVar10;
        return 1;
      }
      FUN_100012f0(pDVar7);
    }
  }
  return 0;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Removing unreachable block (ram,0x1032647f)
// WARNING: Removing unreachable block (ram,0x1032642c)
// WARNING: Removing unreachable block (ram,0x103264ac)
// Library Function - Single Match
//  ___DllMainCRTStartup
// 
// Library: Visual Studio 2005 Release

int __fastcall ___DllMainCRTStartup(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_20;
  
  if (((param_2 == 0) && (DAT_105886d4 == 0)) ||
     (((param_2 == 1 || (param_2 == 2)) &&
      (iVar1 = __CRT_INIT_12(param_3,param_2,param_1), iVar1 == 0)))) {
    return 0;
  }
  local_20 = FUN_102c2cec(param_3,param_2,param_1);
  if ((param_2 == 1) && (local_20 == 0)) {
    FUN_102c2cec(param_3,0,param_1);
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
//  @__security_check_cookie@4
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
// __fastcall __security_check_cookie,4

void __fastcall __security_check_cookie(int param_1)

{
  if (param_1 != DAT_104dc240) {
                    // WARNING: Subroutine does not return
    ___report_gsfailure();
  }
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
  if (DAT_1058a2e8 != 0) {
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
  if (DAT_1058a2e8 != 0) {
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
  FUN_10326cf6();
  return;
}



void FUN_10326cf6(void)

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
  FUN_10326d5b();
  return;
}



void FUN_10326d5b(void)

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
  ExceptionList = *(void **)ExceptionList;
                    // WARNING: Could not recover jumptable at 0x10326d9c. Too many branches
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
                    // WARNING: Could not recover jumptable at 0x10326da8. Too many branches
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
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x10326dd3,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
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
    *(undefined4 *)param_2 = 0x10326f0b;
    local_3c = 1;
  }
  else {
    local_28 = TranslatorGuardHandler;
    local_24 = DAT_104dc240 ^ (uint)&local_2c;
    local_20 = param_5;
    local_1c = param_2;
    local_18 = param_6;
    local_14 = param_7;
    local_8 = 0;
    local_2c = ExceptionList;
    ExceptionList = &local_2c;
    local_38 = param_1;
    local_34 = param_3;
    p_Var1 = __getptd();
    local_30 = p_Var1->_translator;
    (*local_30)(*(undefined4 *)param_1,&local_38);
    local_3c = 0;
    if (local_8 != 0) {
      *local_2c = *(undefined4 *)ExceptionList;
    }
    ExceptionList = local_2c;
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
                    // WARNING: Could not recover jumptable at 0x10326fcc. Too many branches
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
  TryBlockMapEntry *pTVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  pTVar1 = param_1->pTryBlockMap;
  uVar5 = param_1->nTryBlocks;
  uVar2 = uVar5;
  uVar3 = uVar5;
  while (uVar4 = uVar2, -1 < param_2) {
    if (uVar5 == 0xffffffff) {
      _inconsistency();
    }
    uVar5 = uVar5 - 1;
    if (((pTVar1[uVar5].tryHigh < param_3) && (param_3 <= pTVar1[uVar5].catchHigh)) ||
       (uVar2 = uVar4, uVar5 == 0xffffffff)) {
      param_2 = param_2 + -1;
      uVar2 = uVar5;
      uVar3 = uVar4;
    }
  }
  uVar5 = uVar5 + 1;
  *param_4 = uVar5;
  *param_5 = uVar3;
  if ((param_1->nTryBlocks < uVar3) || (uVar3 < uVar5)) {
    _inconsistency();
  }
  return pTVar1 + uVar5;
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
  void *local_1c;
  undefined1 *local_18;
  uint local_14;
  _s_FuncInfo *local_10;
  EHRegistrationNode *local_c;
  int local_8;
  
  local_14 = DAT_104dc240 ^ (uint)&local_1c;
  local_10 = param_2;
  local_8 = param_4 + 1;
  local_18 = &LAB_10326e32;
  local_c = param_1;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = local_1c;
  return pvVar1;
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



void FUN_10327170(void)

{
  float10 in_ST0;
  
  FUN_1032e3d8((double)in_ST0);
  FUN_1032718d();
  return;
}



uint FUN_1032718d(uint param_1,uint param_2)

{
  uint uVar1;
  bool in_ZF;
  short in_FPUControlWord;
  
  if (in_ZF) {
    if (((param_2 & 0xfffff) != 0) || (param_1 != 0)) {
      uVar1 = FUN_1032e37c();
      goto LAB_1032720b;
    }
    param_1 = param_2 & 0x80000000;
    param_2 = 0;
joined_r0x103271fc:
    if (param_1 == 0) {
LAB_103271ae:
      if (DAT_105886c4 == 0) {
        uVar1 = __math_exit();
        return uVar1;
      }
      return param_2;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      param_2 = FUN_1032e365();
    }
    if ((param_2 & 0x80000000) == 0) goto LAB_103271ae;
    if (((param_2 & 0x7ff00000) == 0) && ((param_2 & 0xfffff) == 0)) goto joined_r0x103271fc;
  }
  uVar1 = 1;
LAB_1032720b:
  if (DAT_105886c4 == 0) {
    uVar1 = __startOneArgErrorHandling();
    return uVar1;
  }
  return uVar1;
}



// Library Function - Single Match
//  __amsg_exit
// 
// Library: Visual Studio 2005 Release

void __cdecl __amsg_exit(int param_1)

{
  code *pcVar1;
  
  __FF_MSGBANNER();
  FUN_1032b6e7(param_1);
  pcVar1 = (code *)FUN_1032ae9b(PTR___exit_104dc258);
  (*pcVar1)(0xff);
  return;
}



void FUN_1032724e(undefined4 param_1)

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
  FUN_1032724e(param_1);
                    // WARNING: Subroutine does not return
  ExitProcess(param_1);
}



void FUN_10327289(void)

{
  __lock(8);
  return;
}



void FUN_10327292(void)

{
  FUN_103321bd(8);
  return;
}



void FUN_1032729b(undefined4 *param_1)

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
  
  if ((param_1 == (int *)0x0) || (DAT_105886ec == 0)) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    return 0x16;
  }
  *param_1 = DAT_105886ec;
  return 0;
}



undefined4 FUN_1032730a(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 == (undefined4 *)0x0) || (DAT_105886ec == 0)) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    return 0x16;
  }
  *param_1 = DAT_105886f8;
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
  
  BVar1 = __IsNonwritableInCurrentImage((PBYTE)&PTR___fpmath_10476378);
  if (BVar1 != 0) {
    __fpmath(param_1);
  }
  __initp_misc_cfltcvt_tab();
  iVar2 = __initterm_e(&DAT_10371f00,&DAT_10371f18);
  if (iVar2 == 0) {
    _atexit((_func_4879 *)&LAB_103339ea);
    puVar3 = &DAT_1036d2e8;
    do {
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 < &DAT_10371efc);
    if ((DAT_1058a2fc != (code *)0x0) &&
       (BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_1058a2fc), BVar1 != 0)) {
      (*DAT_1058a2fc)(0,2,0);
    }
    iVar2 = 0;
  }
  return iVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Removing unreachable block (ram,0x103274ab)

void FUN_103273d8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  
  __lock(8);
  if (DAT_1058872c != 1) {
    DAT_10588728 = 1;
    DAT_10588724 = (undefined1)param_3;
    if (param_2 == 0) {
      piVar2 = (int *)FUN_1032ae9b(DAT_1058a2f4);
      piVar3 = (int *)FUN_1032ae9b(DAT_1058a2f0);
      if (piVar2 != (int *)0x0) {
        while (piVar3 = piVar3 + -1, piVar2 <= piVar3) {
          if (*piVar3 != 0) {
            iVar1 = *piVar3;
            iVar4 = __encoded_null();
            if (iVar1 != iVar4) {
              pcVar5 = (code *)FUN_1032ae9b(iVar1);
              (*pcVar5)();
            }
          }
        }
      }
      FUN_1032729b(&DAT_10371f28);
    }
    FUN_1032729b(&DAT_10371f30);
  }
  FUN_103274a5();
  if (param_3 == 0) {
    DAT_1058872c = 1;
    FUN_103321bd(8);
    ___crtExitProcess(param_1);
    return;
  }
  return;
}



void FUN_103274a5(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0x10) != 0) {
    FUN_103321bd(8);
  }
  return;
}



// Library Function - Single Match
//  __exit
// 
// Library: Visual Studio 2005 Release

void __cdecl __exit(int _Code)

{
  FUN_103273d8(_Code,1,0);
  return;
}



// Library Function - Single Match
//  __cexit
// 
// Library: Visual Studio 2005 Release

void __cdecl __cexit(void)

{
  FUN_103273d8(0,0,1);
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
  FUN_10335034(uVar1);
  FUN_10334f55(uVar1);
  FUN_10329d5d(uVar1);
  FUN_1032ba1a(uVar1);
  FUN_10334f4b(uVar1);
  __initp_misc_winsig(uVar1);
  FUN_10323645(uVar1);
  __initp_eh_hooks(uVar1);
  PTR___exit_104dc258 = (undefined *)FUN_1032ae24(__exit);
  return;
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
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    iVar3 = FUN_1033503e();
    FUN_10335151(1,iVar3 + 0x20);
    iVar3 = FUN_1033503e();
    iVar3 = __stbuf((FILE *)(iVar3 + 0x20));
    iVar4 = FUN_1033503e(_Format,0,&uStack00000008);
    iVar2 = FUN_103293c9(iVar4 + 0x20);
    iVar4 = FUN_1033503e();
    __ftbuf(iVar3,(FILE *)(iVar4 + 0x20));
    FUN_103275c2();
  }
  return iVar2;
}



void FUN_103275c2(void)

{
  int iVar1;
  
  iVar1 = FUN_1033503e();
  FUN_103351b5(1,iVar1 + 0x20);
  return;
}



bool FUN_103275d5(void)

{
  return DAT_10588730 == (DAT_104dc240 | 1);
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
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
    iVar3 = 0x7fffffff;
  }
  else if (_Str2 == (uchar *)0x0) {
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
    iVar3 = 0x7fffffff;
  }
  else if (*(int *)(local_14 + 8) == 0) {
    iVar3 = _strcmp((char *)_Str1,(char *)_Str2);
LAB_103276f9:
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
        goto LAB_103276f9;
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



void FUN_10327760(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  
  if ((DAT_1058a2e4 == 0) || ((MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    FUN_1032e3d8((double)in_ST0);
    FUN_103277b8();
    return;
  }
  FUN_103352b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_103277b8(int param_1,uint param_2)

{
  uint in_EAX;
  bool in_ZF;
  short in_FPUControlWord;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 fVar1;
  
  if (in_ZF) {
    if (((in_EAX & 0xfffff) == 0) && (param_1 == 0)) {
LAB_1032783a:
      fVar1 = _DAT_104dc4f0;
    }
    else {
      fVar1 = (float10)FUN_1032e37c();
    }
    if (DAT_105886c4 == 0) {
      fVar1 = (float10)__startOneArgErrorHandling();
      return fVar1;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      in_EAX = FUN_1032e365();
      in_ST0 = extraout_ST0;
    }
    if (in_EAX < 0x3ff00000) {
      fVar1 = (float10)fpatan(in_ST0,SQRT(((float10)1 - in_ST0) * ((float10)1 + in_ST0)));
    }
    else {
      if ((0x3ff00000 < in_EAX) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) goto LAB_1032783a;
      fVar1 = _DAT_104dc4fa;
      if ((param_2 & 0x80000000) != 0) {
        fVar1 = -_DAT_104dc4fa;
      }
    }
    if (DAT_105886c4 == 0) {
      fVar1 = (float10)__math_exit();
      return fVar1;
    }
  }
  return fVar1;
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
LAB_103278c5:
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
      puVar4 = (undefined4 *)FUN_10329ec2();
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
    if (iVar3 == 0) goto LAB_103278c5;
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
  if (DAT_10588734 == 0) {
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
    if (((uint)puVar5 & 3) == 0) goto LAB_103279dc;
    uVar4 = *puVar5;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_10327a0d;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar6 = (uint *)((int)puVar6 + 2);
      goto LAB_10327a1f;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_103279dc:
    do {
      puVar6 = puVar5;
      puVar5 = puVar6 + 1;
    } while (((*puVar6 ^ 0xffffffff ^ *puVar6 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar6;
    if ((char)uVar4 == '\0') goto LAB_10327a1f;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar6 = (uint *)((int)puVar6 + 1);
      goto LAB_10327a1f;
    }
  }
LAB_10327a0d:
  puVar6 = (uint *)((int)puVar5 + -1);
LAB_10327a1f:
  if (((uint)_Source & 3) == 0) {
    uVar3 = _Count >> 2;
  }
  else {
    do {
      bVar1 = (byte)*(uint *)_Source;
      uVar4 = (uint)bVar1;
      _Source = (char *)((int)_Source + 1);
      if (bVar1 == 0) goto LAB_10327a7a;
      *(byte *)puVar6 = bVar1;
      puVar6 = (uint *)((int)puVar6 + 1);
      _Count = _Count - 1;
      if (_Count == 0) goto LAB_10327a70;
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
LAB_10327a70:
      *(byte *)puVar6 = 0;
      return _Dest;
    }
    uVar2 = *(uint *)_Source;
    uVar4 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar4 == '\0') {
LAB_10327a7a:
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
      puVar2 = (undefined4 *)FUN_10329ed5();
      *puVar2 = 0xf;
      puVar2 = (undefined4 *)FUN_10329ec2();
      *puVar2 = 0xd;
      FUN_10329e63(0,0,0,0,0);
      return (LPSTR)0x0;
    }
    uVar3 = param_1;
  }
  if (param_2 == (LPSTR)0x0) {
    param_1 = 0;
  }
  else {
    if ((int)param_3 < 1) {
      puVar2 = (undefined4 *)FUN_10329ec2();
      *puVar2 = 0x16;
      FUN_10329e63(0,0,0,0,0);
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
      puVar2 = (undefined4 *)FUN_10329ec2();
      *puVar2 = 0x22;
      *param_2 = '\0';
      return (LPSTR)0x0;
    }
    if ((int)param_3 < (int)DVar4) {
      param_3 = DVar4;
    }
    lpBuffer = (LPSTR)FUN_100010f0(param_3,1);
    if (lpBuffer == (LPSTR)0x0) {
      puVar2 = (undefined4 *)FUN_10329ec2();
      *puVar2 = 0xc;
      puVar2 = (undefined4 *)FUN_10329ed5();
      *puVar2 = 8;
      return (LPSTR)0x0;
    }
    DVar4 = GetFullPathNameA((LPCSTR)&local_8,param_3,lpBuffer,&local_c);
    if ((DVar4 != 0) && ((int)DVar4 < (int)param_3)) {
      return lpBuffer;
    }
  }
  DVar4 = GetLastError();
  FUN_10329ee8(DVar4);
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
  FUN_10327c91();
  return pcVar1;
}



void FUN_10327c91(void)

{
  FUN_103321bd(7);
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
        goto joined_r0x10327cec;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_10327d33;
        goto LAB_10327da9;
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
joined_r0x10327da5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10327da9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_10327d33;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10327da5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10327da5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10327da5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x10327cec:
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
LAB_10327d33:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



void FUN_10327e82(wchar_t *param_1)

{
  _wcstol(param_1,(wchar_t **)0x0,10);
  return;
}



void thunk_FUN_10327e82(wchar_t *param_1)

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
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
    _Locale_00 = (_locale_t)FUN_10332467(_Str,0,0,&local_14);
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

float10 FUN_10327f30(byte *param_1,undefined4 *param_2,localeinfo_struct *param_3)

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
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
        goto LAB_10328036;
      }
    }
    else {
      local_c = _DAT_104dce40;
      if (*_Str == 0x2d) {
        local_c = -_DAT_104dce40;
      }
    }
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x22;
  }
  else {
    local_c = 0.0;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
  }
LAB_10328036:
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return (float10)local_c;
}



void FUN_1032804b(undefined4 param_1,undefined4 param_2)

{
  FUN_10327f30(param_1,param_2,0);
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
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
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
    iVar2 = FUN_103293c9(&local_24,_Format,0,&uStack00000010);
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
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    iVar2 = -1;
  }
  return iVar2;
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
                               (LPWSTR)0x1,(int)local_8);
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
       (*(undefined ***)(param_1 + 0xbc) != &PTR_DAT_104dd298)) &&
      (*(int **)(param_1 + 0xb0) != (int *)0x0)) && (**(int **)(param_1 + 0xb0) == 0)) {
    piVar4 = *(int **)(param_1 + 0xb8);
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      FUN_100012f0(piVar4);
      ___free_lconv_mon(*(undefined4 *)(param_1 + 0xbc));
    }
    piVar4 = *(int **)(param_1 + 0xb4);
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      FUN_100012f0(piVar4);
      ___free_lconv_num(*(undefined4 *)(param_1 + 0xbc));
    }
    FUN_100012f0(*(undefined4 *)(param_1 + 0xb0));
    FUN_100012f0(*(undefined4 *)(param_1 + 0xbc));
  }
  if ((*(int **)(param_1 + 0xc0) != (int *)0x0) && (**(int **)(param_1 + 0xc0) == 0)) {
    FUN_100012f0(*(int *)(param_1 + 0xc4) + -0xfe);
    FUN_100012f0(*(int *)(param_1 + 0xcc) + -0x80);
    FUN_100012f0(*(int *)(param_1 + 0xd0) + -0x80);
    FUN_100012f0(*(undefined4 *)(param_1 + 0xc0));
  }
  ppuVar1 = *(undefined ***)(param_1 + 0xd4);
  if ((ppuVar1 != &PTR_DAT_104dd1d8) && (ppuVar1[0x2d] == (undefined *)0x0)) {
    ___free_lc_time(ppuVar1);
    FUN_100012f0(*(int *)(param_1 + 0xd4));
  }
  piVar4 = (int *)(param_1 + 0x50);
  iVar3 = 6;
  do {
    if ((((undefined *)piVar4[-2] != &DAT_104dcba8) &&
        (piVar2 = (int *)*piVar4, piVar2 != (int *)0x0)) && (*piVar2 == 0)) {
      FUN_100012f0(piVar2);
    }
    if (((piVar4[-1] != 0) && (piVar2 = (int *)piVar4[1], piVar2 != (int *)0x0)) && (*piVar2 == 0))
    {
      FUN_100012f0(piVar2);
    }
    piVar4 = piVar4 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_100012f0(param_1);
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
    if (((undefined *)pLVar1[-2] != &DAT_104dcba8) && ((LONG *)*pLVar1 != (LONG *)0x0)) {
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
      if (((undefined *)pLVar1[-2] != &DAT_104dcba8) && ((LONG *)*pLVar1 != (LONG *)0x0)) {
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
      if ((*piVar1 == 0) && (piVar1 != (int *)&DAT_104dcbb0)) {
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
  if (((p_Var1->_ownlocale & DAT_104dcba0) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    __lock(0xc);
    __updatetlocinfoEx_nolock();
    FUN_10328521();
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



void FUN_10328521(void)

{
  FUN_103321bd(0xc);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  _sync_legacy_variables_lk
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

void __cdecl sync_legacy_variables_lk(void)

{
  _DAT_10588aac = *(undefined4 *)(PTR_DAT_104dcc88 + 4);
  _DAT_10588ab0 = *(undefined4 *)(PTR_DAT_104dcc88 + 8);
  _DAT_104dcc8c = *(undefined4 *)(PTR_DAT_104dcc88 + 0xa8);
  PTR_PTR_104dd290 = *(undefined **)(PTR_DAT_104dcc88 + 0xd4);
  PTR_PTR_104dd2c8 = *(undefined **)(PTR_DAT_104dcc88 + 0xbc);
  PTR_DAT_104dd1d0 = *(undefined **)(PTR_DAT_104dcc88 + 200);
  _DAT_104dd2cc = *(undefined4 *)(PTR_DAT_104dcc88 + 0xac);
  return;
}



undefined4 FUN_10328580(void)

{
  return 0;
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
    __strcats(param_1,param_2,2,&DAT_10477194,param_3 + 0x40);
  }
  if (param_3[0x80] != '\0') {
    __strcats(param_1,param_2,2,&DAT_103b0e44,param_3 + 0x80);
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
  pcVar2 = (char *)FUN_10001310(0x355);
  _Dst = pcVar2;
