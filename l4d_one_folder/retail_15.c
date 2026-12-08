  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  return param_1;
}



void __fastcall FUN_10109e60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103f889c;
  FUN_10354550();
  FUN_10108f70();
  FUN_10108e30();
  FUN_10108230();
  FUN_101081d0();
  FUN_10011990();
  FUN_10011930();
  FUN_10011990();
  FUN_10011930();
  FUN_100918b0();
  if (-1 < (int)param_1[4]) {
    if (param_1[2] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[2]);
      param_1[2] = 0;
    }
    param_1[3] = 0;
  }
  return;
}



void __fastcall FUN_10109ef0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_a [2];
  
  piVar2 = (int *)CommandLine_Tier0();
  iVar3 = (**(code **)(*piVar2 + 0x28))();
  if ((iVar3 != 0) && (iVar3 = 0, *(int *)(param_1 + 4) == 0)) {
    iVar4 = FUN_102e4470("bin/g15.dll");
    *(int *)(param_1 + 0xec) = iVar4;
    if (iVar4 != 0) {
      pcVar5 = (code *)FUN_102e46b0(iVar4);
      *(code **)(param_1 + 0xf0) = pcVar5;
      if (pcVar5 == (code *)0x0) {
        FUN_10109a60();
        return;
      }
      puVar6 = (undefined4 *)(*pcVar5)("G15_INTERFACE_VERSION001",0);
      *(undefined4 **)(param_1 + 4) = puVar6;
      if (puVar6 == (undefined4 *)0x0) {
        FUN_10109a60();
        return;
      }
      (**(code **)*puVar6)(param_1 + 0x18,param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      FUN_10011a40("small",auStack_a + -6);
      FUN_10011a40("medium",auStack_a + -6);
      FUN_10011a40(&DAT_103f892c,auStack_a + -6);
      FUN_10011a40(&DAT_103f871c,auStack_a + -6);
      FUN_10011a40("center",auStack_a + -6);
      FUN_10011a40("right",auStack_a + -6);
      iVar4 = FUN_102de0e0(0x24);
      if (iVar4 != 0) {
        FUN_102de100(&DAT_103f8918);
      }
      if (DAT_1054ca38 != 0) {
        iVar3 = DAT_1054ca38 + 4;
      }
      cVar1 = FUN_102dff80(iVar3,"resource/g15.res",&DAT_103dc480);
      if (cVar1 != '\0') {
        uVar7 = FUN_102df740(&DAT_103f88ec,"Source Engine");
        iVar3 = FUN_102dea20("chatlines",*(undefined4 *)(param_1 + 0x3c));
        if (iVar3 < 2) {
          uVar8 = 1;
        }
        else {
          uVar8 = FUN_102dea20("chatlines",*(undefined4 *)(param_1 + 0x3c));
        }
        *(undefined4 *)(param_1 + 0x3c) = uVar8;
        FUN_102e0870(uVar7);
        uVar7 = FUN_102e06e0();
        (**(code **)(**(int **)(param_1 + 4) + 4))(uVar7);
        iVar3 = FUN_102dde40();
        while (iVar3 != 0) {
          uVar7 = FUN_102ddbb0();
          iVar4 = FUN_102da170(uVar7,&DAT_103f88ec);
          if (iVar4 != 0) {
            iVar4 = FUN_102da170(uVar7,"icons");
            if (iVar4 == 0) {
              FUN_10109870(iVar3);
            }
            else {
              iVar4 = FUN_102da170(uVar7,"replace");
              if (iVar4 == 0) {
                FUN_10105fc0(iVar3);
              }
              else {
                iVar4 = FUN_102da170(uVar7,&DAT_103f88c8);
                if (iVar4 == 0) {
                  FUN_10108870(iVar3);
                }
              }
            }
          }
          iVar3 = FUN_102dde50();
        }
      }
      FUN_102df1f0();
      FUN_101061c0();
      Msg("Logitech LCD Keyboard initialized\n");
    }
  }
  return;
}



void FUN_1010a1c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  piVar4 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x14);
  if (7 < iVar5) {
    uVar6 = *(uint *)(param_1 + 0x10) & 0xff;
    *(int *)(param_1 + 0x14) = iVar5 + -8;
    if (iVar5 + -8 == 0) {
      puVar1 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar2 = *puVar1;
        *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar2;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
    goto LAB_1010a2b6;
  }
  iVar5 = 8 - iVar5;
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar6 = *(uint *)(param_1 + 0x10);
  if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
LAB_1010a27f:
    *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x10) = *puVar1;
      goto LAB_1010a27f;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(char *)(param_1 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10480290 + iVar5 * 4);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar5;
    uVar6 = uVar6 | (uVar3 & *(uint *)(param_1 + 0x10)) << ((byte)uVar2 & 0x1f);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar5 & 0x1f);
  }
  else {
    uVar6 = 0;
  }
LAB_1010a2b6:
  piVar4[0x2f] = uVar6;
  (**(code **)(*piVar4 + 0x528))();
                    // WARNING: Could not recover jumptable at 0x1010a2e4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_1054ca0c + 0x1a4))();
  return;
}



void FUN_1010a2f0(void)

{
  undefined1 local_820 [32];
  undefined1 local_800 [2048];
  
  FUN_102dcce0(local_800,0x800,0,0);
  FUN_101a2600();
  FUN_1015ea50(local_820,0xffffffff,local_800,0,0,0);
  FUN_101a22e0();
  return;
}



void __fastcall FUN_1010a350(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_101d53a0();
  (**(code **)(*piVar1 + 0x30))();
  FUN_1028c7f0();
  iVar3 = 0;
  iVar2 = FUN_100f1160();
  if (0 < *(int *)(iVar2 + 0xc)) {
    do {
      piVar1 = (int *)FUN_100f1160();
      (**(code **)(**(int **)(*piVar1 + iVar3 * 4) + 0x24))();
      iVar3 = iVar3 + 1;
      iVar2 = FUN_100f1160();
    } while (iVar3 < *(int *)(iVar2 + 0xc));
  }
  piVar1 = (int *)FUN_101d53a0();
  (**(code **)(*piVar1 + 0x30))();
  FUN_1028f280();
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  piVar1 = (int *)FUN_101d53a0();
                    // WARNING: Could not recover jumptable at 0x1010a3c7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0xa8))();
  return;
}



void __fastcall FUN_1010a3d0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar1 * 4) + 0x20))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x28));
  }
  return;
}



void FUN_1010a400(void)

{
  FUN_1010a350();
  return;
}



void FUN_1010a460(void)

{
  char *pcVar1;
  
  pcVar1 = "CPDumpPanel";
  FUN_100f1010(0,"CPDumpPanel");
  FUN_100f1bb0(pcVar1);
  return;
}



void __fastcall FUN_1010a480(int *param_1)

{
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_1 + 0x204))(0);
  FUN_10287ba0(unaff_retaddr);
  return;
}



void FUN_1010a510(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = 0;
  iVar2 = FUN_102da1f0();
  if (iVar2 == 0) {
    return;
  }
  uVar3 = FUN_102da460(iVar2 + 1);
  bVar1 = true;
  uVar4 = 0;
  do {
    if ((uVar3 & 1 << ((byte)uVar4 & 0x1f)) != 0) {
      if (!bVar1) {
        FUN_102da8e0();
      }
      FUN_102da8e0();
      bVar1 = false;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x1a);
  FUN_102da240();
  return;
}



void __fastcall FUN_1010a5a0(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char *in_EAX;
  
  cVar3 = *param_2;
  while (cVar3 != '\0') {
    if (cVar3 == '.') {
      pcVar1 = param_2 + 1;
      cVar3 = *pcVar1;
      param_2 = pcVar1;
      while ((cVar3 != '\0' && (cVar3 == '0'))) {
        pcVar2 = param_2 + 1;
        param_2 = param_2 + 1;
        cVar3 = *pcVar2;
      }
      if ((*param_2 != ' ') && (*param_2 != ')')) {
        *in_EAX = '.';
        in_EAX = in_EAX + 1;
        param_2 = pcVar1;
      }
    }
    else {
      *in_EAX = cVar3;
      in_EAX = in_EAX + 1;
      param_2 = param_2 + 1;
    }
    cVar3 = *param_2;
  }
  *in_EAX = '\0';
  return;
}



void FUN_1010a600(char param_1,char param_2,char param_3,char param_4,char param_5,char param_6,
                 undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,undefined4 *param_10)

{
  if ((param_1 == '\0') && (param_2 == '\0')) {
    *param_7 = 0x96;
    *param_8 = 0xb4;
    *param_9 = 0x96;
    *param_10 = 0xff;
    return;
  }
  *param_7 = 0xff;
  *param_8 = 0xff;
  *param_9 = 0xff;
  *param_10 = 0xff;
  if (param_3 != '\0') {
    if (param_4 == '\0') {
      *param_7 = 0x96;
      *param_8 = 0xb4;
      *param_9 = 0x96;
    }
    else {
      *param_7 = 0xb4;
      *param_8 = 0xb4;
      *param_9 = 0xe1;
    }
  }
  if (param_5 != '\0') {
    if (param_6 != '\0') {
      *param_7 = 0xff;
      *param_8 = 0xff;
      *param_9 = 0;
      *param_10 = 0xff;
      return;
    }
    if (param_3 == '\0') {
      *param_7 = 0xb4;
      *param_8 = 0xb4;
      *param_9 = 100;
      *param_10 = 0xff;
      return;
    }
    *param_7 = 0xff;
    *param_8 = 0;
    *param_9 = 0;
    *param_10 = 0xff;
  }
  return;
}



undefined4 FUN_1010a710(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_102da170(param_2 + 1,param_3 + 1);
  if ((iVar1 < 0) || ((iVar1 < 1 && (*param_2 < *param_3)))) {
    return 0xffffffff;
  }
  iVar1 = FUN_102da170(param_3 + 1,param_2 + 1);
  if ((iVar1 < 0) || ((iVar1 < 1 && (*param_3 < *param_2)))) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_1010a7a0(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_1010a7fb;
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
LAB_1010a7fb:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x108);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __fastcall FUN_1010a830(int param_1)

{
  *(undefined4 *)(param_1 + 0x184) = 0;
  return;
}



int __thiscall FUN_1010b1e0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = param_1[3];
  *(undefined1 *)(param_1 + 6) = 1;
  if (param_1[1] < iVar1 + 1) {
    FUN_1010a7a0((iVar1 - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - iVar1) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar3 = *param_1 + iVar1 * 0x108;
    FUN_102dafa0(iVar3 + 0x108,iVar3,iVar2 * 0x108);
  }
  puVar4 = (undefined4 *)(iVar1 * 0x108 + *param_1);
  if (puVar4 != (undefined4 *)0x0) {
    for (iVar2 = 0x42; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return iVar1;
}



void __thiscall
FUN_1010b2e0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined1 param_5,
            undefined1 param_6,undefined1 param_7,undefined1 param_8)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_188;
  undefined1 local_184 [128];
  undefined1 local_104;
  undefined1 local_103 [128];
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  
  if (param_3 != 0) {
    local_188 = *(int *)(param_1 + 0x198);
    *(int *)(param_1 + 0x198) = local_188 + 1;
    FUN_102db0e0(local_184,0x80,&DAT_103c53c8,param_2);
    local_104 = param_5;
    uVar3 = 0;
    do {
      iVar1 = FUN_102da170(param_3,*(undefined4 *)((int)&PTR_s_m_nOldButtons_10508868 + uVar3));
      if (iVar1 == 0) {
        uVar2 = FUN_1010a510(0x80);
        goto LAB_1010b36f;
      }
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x18);
    uVar2 = FUN_1010a5a0();
LAB_1010b36f:
    FUN_102db0e0(local_103,0x80,"%s %s",param_3,uVar2);
    local_83 = param_7;
    local_81 = param_6;
    local_82 = param_8;
    FUN_1010b1e0(&local_188);
  }
  return;
}



void FUN_1010b450(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d34c == '\0') {
    DAT_1056d34c = '\x01';
    iVar1 = FUN_1028eae0("CPDumpPanel");
    local_18 = "ItemFont";
    local_14 = "m_FontSmall";
    local_10 = "vgui::HFont";
    local_c = "DebugOverlay";
    local_4 = &LAB_1010a420;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010b4b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d34d == '\0') {
    DAT_1056d34d = '\x01';
    iVar1 = FUN_1028eae0("CPDumpPanel");
    local_18 = "LabelFont";
    local_14 = "m_FontMedium";
    local_10 = "vgui::HFont";
    local_c = "DebugOverlay";
    local_4 = &LAB_1010bd40;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010b510(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d34e == '\0') {
    DAT_1056d34e = '\x01';
    iVar1 = FUN_1028eae0("CPDumpPanel");
    local_18 = "TitleFont";
    local_14 = "m_FontBig";
    local_10 = "vgui::HFont";
    local_c = "DebugOverlay";
    local_4 = &LAB_1010a440;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1010b570(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudPredictionDump");
  *param_1 = &PTR_FUN_103f8fac;
  param_1[0xe] = &PTR_FUN_103f8c7c;
  if (DAT_1056d338 == '\0') {
    DAT_1056d338 = '\x01';
    iVar1 = FUN_10288960("CPDumpPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1010a410;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056d339 == '\0') {
    DAT_1056d339 = '\x01';
    iVar1 = FUN_1028eae0("CPDumpPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1010a410;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056d33a == '\0') {
    DAT_1056d33a = '\x01';
    iVar1 = FUN_102889a0("CPDumpPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1010a410;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  *(undefined1 *)(param_1 + 100) = 0;
  param_1[0x65] = 0xffffffff;
  param_1[0x66] = 0;
  FUN_1010b450();
  FUN_1010b4b0();
  FUN_1010b510();
  piVar3 = (int *)FUN_101d53c0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_1027fc60(0);
  FUN_1027c930(0);
  FUN_1027ca40(0);
  return param_1;
}



undefined4 * __thiscall FUN_1010b6c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103f8fac;
  param_1[0xe] = &PTR_FUN_103f8c7c;
  FUN_100918b0();
  FUN_10286790();
  FUN_100f41f0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_1010b750(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint local_48;
  undefined4 *puStack_44;
  
  piVar1 = param_2;
  local_48 = CONCAT31(local_48._1_3_,1);
  cVar2 = FUN_10047250();
  if (cVar2 == '\0') {
    local_48 = local_48 & 0xffffff00;
    piVar4 = piVar1;
    piVar3 = piVar1;
  }
  else {
    piVar3 = (int *)FUN_100474b0();
    piVar4 = (int *)FUN_10047470(param_3 + -1);
  }
  *(undefined4 *)(param_1 + 0x184) = 0;
  FUN_101493d0(2,piVar3,local_48,piVar4,cVar2 != '\0',3,&LAB_1010b400);
  *(undefined4 *)(param_1 + 0x198) = 0;
  uVar5 = (**(code **)(*piVar1 + 0x44))();
  uVar6 = (**(code **)(piVar1[2] + 0x24))(uVar5);
  FUN_1014b470(&DAT_103b65cf,uVar6,uVar5);
  puVar7 = (undefined4 *)(**(code **)(*piVar1 + 8))();
  *(undefined4 *)(param_1 + 0x194) = *puVar7;
  if (*(char *)(param_1 + 400) != '\0') {
    *(undefined1 *)(param_1 + 400) = 0;
    if (1 < (int)*(rsize_t *)(param_1 + 0x184)) {
      local_48 = *(uint *)(param_1 + 0x18c);
      puStack_44 = &param_2;
      _qsort_s(*(void **)(param_1 + 0x178),*(rsize_t *)(param_1 + 0x184),0x108,FUN_1010a710,
               &local_48);
    }
  }
  FUN_100918b0();
  return;
}



void __fastcall FUN_1010b8c0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  piVar7 = (int *)FUN_100f1160();
  piVar8 = (int *)FUN_100f1170();
  iVar1 = piVar7[3];
  cVar4 = (**(code **)(*DAT_1054ca0c + 0x68))();
  if ((cVar4 == '\0') || (cVar4 = (**(code **)(*DAT_1054ca0c + 0x164))(), cVar4 != '\0')) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  iVar9 = 0;
  *(undefined1 *)(param_1 + 0xa4) = uVar5;
  if (0 < iVar1) {
    do {
      piVar2 = *(int **)(*piVar7 + iVar9 * 4);
      piVar3 = *(int **)(*piVar8 + iVar9 * 4);
      cVar4 = (**(code **)(*piVar2 + 0x30))();
      (**(code **)(*piVar2 + 0x38))(cVar4);
      cVar6 = (**(code **)(*piVar3 + 0x84))();
      if (cVar6 != cVar4) {
        (**(code **)(*piVar3 + 0x80))(cVar4);
      }
      if (cVar4 != '\0') {
        (**(code **)(*piVar2 + 0x28))();
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar1);
  }
  piVar7 = (int *)FUN_1005dfb0(0xffffffff);
  if ((piVar7 != (int *)0x0) &&
     (piVar7 = (int *)(**(code **)(*piVar7 + 0x390))(), piVar7 != (int *)0x0)) {
    (**(code **)(*piVar7 + 0x540))();
  }
  if ((0.0 < *(float *)(param_1 + 0x9c)) &&
     (*(float *)(param_1 + 0x9c) < *(float *)(PTR_DAT_10503500 + 0xc))) {
    (**(code **)(*DAT_1054ca0c + 0x1c))("screenshot");
    *(undefined4 *)(param_1 + 0x9c) = 0xbf800000;
  }
  return;
}



undefined4 * __thiscall FUN_1010ba20(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudVehicle");
  *param_1 = &PTR_FUN_103f93dc;
  param_1[0xe] = &PTR_FUN_103f90ac;
  if (DAT_1056d3a8 == '\0') {
    DAT_1056d3a8 = '\x01';
    iVar1 = FUN_10288960("CHudVehicle");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1010ba10;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056d3a9 == '\0') {
    DAT_1056d3a9 = '\x01';
    iVar1 = FUN_1028eae0("CHudVehicle");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1010ba10;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056d3aa == '\0') {
    DAT_1056d3aa = '\x01';
    iVar1 = FUN_102889a0("CHudVehicle");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1010ba10;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x210);
  return param_1;
}



void __fastcall FUN_1010bce0(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_1027afd0(local_4,local_8,&local_c,&local_10);
    FUN_100f11e0(0,0,local_c,local_10,param_1 + 0x144);
  }
  return;
}



undefined4 * __thiscall FUN_1010bdd0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudVoiceSelfStatus");
  *param_1 = &PTR_FUN_103f97bc;
  param_1[0xe] = &PTR_FUN_103f948c;
  if (DAT_1056d3f0 == '\0') {
    DAT_1056d3f0 = '\x01';
    iVar1 = FUN_10288960("CHudVoiceSelfStatus");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1010bcb0;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056d3f1 == '\0') {
    DAT_1056d3f1 = '\x01';
    iVar1 = FUN_1028eae0("CHudVoiceSelfStatus");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1010bcb0;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056d3f2 == '\0') {
    DAT_1056d3f2 = '\x01';
    iVar1 = FUN_102889a0("CHudVoiceSelfStatus");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1010bcb0;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5f] = 0;
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  param_1[0x5e] = 0;
  FUN_100f1000(0x40);
  param_1[0x5f] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_1010c010(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  iVar1 = *(int *)(DAT_10598f44 + 0x30);
  if (*(int *)(param_1 + 0x144) != 0) {
    iVar3 = FUN_10191a30();
    iVar5 = 0;
    if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
      do {
        uVar4 = 1 << ((byte)iVar5 & 0x1f);
        bVar6 = (*(uint *)(iVar3 + 0x10 + (iVar5 >> 5) * 4) & uVar4) != 0;
        if (bVar6) {
          if ((iVar1 < 2) && (cVar2 = FUN_1023d840(iVar5 + 1), cVar2 != '\0')) {
            bVar6 = false;
          }
          if (!bVar6) goto LAB_1010c08e;
          *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) | uVar4;
        }
        else {
LAB_1010c08e:
          *(uint *)(param_1 + 0x150) = *(uint *)(param_1 + 0x150) & ~uVar4;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(PTR_DAT_10503500 + 0x14));
    }
  }
  return;
}



void FUN_1010c710(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d408 == '\0') {
    DAT_1056d408 = '\x01';
    iVar1 = FUN_1028eae0("CHudVoiceStatus");
    local_18 = "text_font";
    local_14 = "m_NameFont";
    local_10 = "vgui::HFont";
    local_c = "Default";
    local_4 = &LAB_101e13f0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010c770(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d409 == '\0') {
    DAT_1056d409 = '\x01';
    iVar1 = FUN_1028eae0("CHudVoiceStatus");
    local_18 = "item_tall";
    local_14 = "item_tall";
    local_10 = "proportional_float";
    local_c = &DAT_103ec4b8;
    local_4 = &LAB_101e1410;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010c7d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d40a == '\0') {
    DAT_1056d40a = '\x01';
    iVar1 = FUN_1028eae0("CHudVoiceStatus");
    local_18 = "item_wide";
    local_14 = "item_wide";
    local_10 = "proportional_float";
    local_c = &DAT_103ca860;
    local_4 = &LAB_1010a420;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010c830(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d40b == '\0') {
    DAT_1056d40b = '\x01';
    iVar1 = FUN_1028eae0("CHudVoiceStatus");
    local_18 = "item_spacing";
    local_14 = "item_spacing";
    local_10 = "proportional_float";
    local_c = &DAT_103c88c4;
    local_4 = &LAB_1010bd40;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010c890(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d40c == '\0') {
    DAT_1056d40c = '\x01';
    iVar1 = FUN_1028eae0("CHudVoiceStatus");
    local_18 = "icon_ypos";
    local_14 = "icon_ypos";
    local_10 = "proportional_float";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_1010a440;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010c8f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d40d == '\0') {
    DAT_1056d40d = '\x01';
    iVar1 = FUN_1028eae0("CHudVoiceStatus");
    local_18 = "icon_xpos";
    local_14 = "icon_xpos";
    local_10 = "proportional_float";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_101e1430;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010c950(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d40e == '\0') {
    DAT_1056d40e = '\x01';
    iVar1 = FUN_1028eae0("CHudVoiceStatus");
    local_18 = "icon_tall";
    local_14 = "icon_tall";
    local_10 = "proportional_float";
    local_c = &DAT_103ec4b8;
    local_4 = &LAB_100ee640;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010c9b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d40f == '\0') {
    DAT_1056d40f = '\x01';
    iVar1 = FUN_1028eae0("CHudVoiceStatus");
    local_18 = "icon_wide";
    local_14 = "icon_wide";
    local_10 = "proportional_float";
    local_c = &DAT_103ec4b8;
    local_4 = &LAB_101e1450;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010ca10(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d410 == '\0') {
    DAT_1056d410 = '\x01';
    iVar1 = FUN_1028eae0("CHudVoiceStatus");
    local_18 = "text_ypos";
    local_14 = "text_ypos";
    local_10 = "proportional_float";
    local_c = &DAT_103f6d90;
    local_4 = &LAB_101e1470;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010ca70(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d411 == '\0') {
    DAT_1056d411 = '\x01';
    iVar1 = FUN_1028eae0("CHudVoiceStatus");
    local_18 = "text_xpos";
    local_14 = "text_xpos";
    local_10 = "proportional_float";
    local_c = &DAT_103ec4b8;
    local_4 = &LAB_100ee660;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1010cad0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d412 == '\0') {
    DAT_1056d412 = '\x01';
    iVar1 = FUN_1028eae0("CHudVoiceStatus");
    local_18 = "inverted";
    local_14 = "m_isInverted";
    local_10 = &DAT_103cdf38;
    local_c = &DAT_103b6c60;
    local_4 = &LAB_1010bd60;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1010cb30(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudVoiceStatus");
  *param_1 = &PTR_FUN_103f9bec;
  param_1[0xe] = &PTR_FUN_103f98bc;
  if (DAT_1056d3f3 == '\0') {
    DAT_1056d3f3 = '\x01';
    iVar1 = FUN_10288960("CHudVoiceStatus");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1010bd30;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056d3f4 == '\0') {
    DAT_1056d3f4 = '\x01';
    iVar1 = FUN_1028eae0("CHudVoiceStatus");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1010bd30;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056d3f5 == '\0') {
    DAT_1056d3f5 = '\x01';
    iVar1 = FUN_102889a0("CHudVoiceStatus");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1010bd30;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x61] = 0;
  if (param_1 + 0x62 != (undefined4 *)0x0) {
    param_1[0x62] = 0;
  }
  FUN_1010c710();
  FUN_1010c770();
  FUN_1010c7d0();
  FUN_1010c830();
  FUN_1010c890();
  FUN_1010c8f0();
  FUN_1010c950();
  FUN_1010c9b0();
  FUN_1010ca10();
  FUN_1010ca70();
  FUN_1010cad0();
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  FUN_100f1000(0x40);
  param_1[0x61] = 0xffffffff;
  param_1[0x60] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_1010cda0(int *param_1)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_10119b00();
  (**(code **)(*param_1 + 0x94))();
  FUN_1027af50(&uStack_4,&uStack_8);
  FUN_1027aec0(0,0);
  FUN_1027af20(uStack_4,uStack_8);
  return;
}



undefined4 * __thiscall FUN_1010cdf0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudWeapon");
  *param_1 = &PTR_FUN_103f9f8c;
  param_1[0xe] = &PTR_FUN_103f9c5c;
  if (DAT_1056d424 == '\0') {
    DAT_1056d424 = '\x01';
    iVar1 = FUN_10288960("CHudWeapon");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1010cd50;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056d425 == '\0') {
    DAT_1056d425 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeapon");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1010cd50;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056d426 == '\0') {
    DAT_1056d426 = '\x01';
    iVar1 = FUN_102889a0("CHudWeapon");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1010cd50;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  param_1[0x5e] = 0;
  FUN_100f1000(1);
  return param_1;
}



undefined4 FUN_1010d000(void)

{
  return DAT_1056d44c;
}



void FUN_1010d0c0(code *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = DAT_105089f4;
  iVar4 = 0;
  if (0 < DAT_105089f4) {
    do {
      piVar2 = DAT_105c5e5c;
      (**(code **)(*DAT_105c5e5c + 0xb4))();
      piVar3 = DAT_105c5e5c;
      (**(code **)(*DAT_105c5e5c + 100))();
      (*param_1)();
      (**(code **)(*piVar3 + 0x68))();
      (**(code **)(*piVar2 + 0xb8))();
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



void FUN_1010d140(code *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = DAT_10508a08;
  iVar3 = 0;
  if (0 < DAT_10508a08) {
    do {
      piVar2 = DAT_105c5e5c;
      (**(code **)(*DAT_105c5e5c + 100))();
      (*param_1)();
      (**(code **)(*piVar2 + 0x68))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



void FUN_1010d190(code *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_105c5e5c;
  iVar1 = DAT_105089f4;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    DAT_105c5e5c = piVar2;
    (**(code **)(*piVar2 + 100))();
    (*param_1)();
    (**(code **)(*piVar2 + 0x68))();
    piVar2 = DAT_105c5e5c;
  }
  DAT_105c5e5c = piVar2;
  return;
}



void FUN_1010d1f0(void)

{
  FUN_1010d190(&LAB_1010d0a0);
  return;
}



void FUN_1010d200(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_1056d44c != 0) {
    FUN_10046ec0(DAT_1056d44c);
  }
  iVar1 = FUN_102da090(param_1);
  DAT_1056d44c = FUN_10001090(iVar1 + 1);
  FUN_102db010(DAT_1056d44c,param_1,iVar1 + 1);
  FUN_1010d0c0();
  return;
}



void FUN_1010d250(void)

{
  FUN_1010d0c0(&LAB_1010d040);
  return;
}



void FUN_1010d260(void)

{
  FUN_1010d190(&LAB_1010d080);
  return;
}



void FUN_1010d270(void)

{
  FUN_1010d190(&LAB_1010d0b0);
  if (DAT_1056d44c != 0) {
    FUN_10046ec0(DAT_1056d44c);
    DAT_1056d44c = 0;
  }
  return;
}



void FUN_1010d2a0(void)

{
  FUN_1010d0c0(&LAB_1010d030);
  return;
}



void FUN_1010d2b0(void)

{
  FUN_1010d0c0(&LAB_1010d050);
  return;
}



void FUN_1010d2c0(void)

{
  FUN_1010d140(&LAB_1010d060);
  return;
}



void FUN_1010d2d0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_1010d190(&LAB_1010d090);
  iVar2 = DAT_10508a08;
  iVar4 = 0;
  if (0 < DAT_10508a08) {
    do {
      piVar3 = DAT_105c5e5c;
      piVar1 = *(int **)(DAT_105089fc + iVar4 * 4);
      (**(code **)(*DAT_105c5e5c + 100))();
      (**(code **)(*piVar1 + 0x38))(param_1);
      (**(code **)(*piVar3 + 0x68))();
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}



void FUN_1010d330(void)

{
  FUN_1010d140(&LAB_1010d010);
  return;
}



void FUN_1010d340(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_4;
  
  FUN_1004af20(&param_1);
  uVar1 = param_1;
  iVar2 = ___RTDynamicCast(param_1,0,&PTR_PTR_104fb2cc,&PTR_PTR_104fb2a8,0);
  if (iVar2 != 0) {
    local_4 = uVar1;
    FUN_1004af20(&local_4);
  }
  return;
}



void __fastcall FUN_1010d390(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_103e3fb0;
  local_4 = param_1;
  FUN_1004af20(&local_4);
  iVar1 = ___RTDynamicCast(param_1,0,&PTR_PTR_104fb2cc,&PTR_PTR_104fb2a8,0);
  if (iVar1 != 0) {
    local_4 = param_1;
    FUN_1004af20(&local_4);
  }
  return;
}



void __fastcall FUN_1010d3e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  *param_1 = &PTR_LAB_103e3fec;
  local_4 = param_1;
  FUN_1004af20(&local_4);
  iVar1 = ___RTDynamicCast(param_1,0,&PTR_PTR_104fb2cc,&PTR_PTR_104fb2a8,0);
  if (iVar1 != 0) {
    local_4 = param_1;
    FUN_1004af20(&local_4);
  }
  FUN_1010d390();
  return;
}



void FUN_1010d440(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_4;
  
  FUN_10231af0(DAT_105089f4,&param_1);
  uVar1 = param_1;
  iVar2 = ___RTDynamicCast(param_1,0,&PTR_PTR_104fb2cc,&PTR_PTR_104fb2a8,0);
  if (iVar2 != 0) {
    local_4 = uVar1;
    FUN_10231af0(DAT_10508a08,&local_4);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1010d4a0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = 0;
  iVar4 = DAT_105089f4;
  for (iVar3 = DAT_1056d458; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
    iVar7 = 0;
    DAT_105089f4 = iVar4;
    if (0 < iVar4) {
      do {
        if (*(int *)(DAT_105089e8 + iVar7 * 4) == iVar3) {
          if (iVar7 != -1) {
            DevWarning(1,"AutoGameSystem already added to game system list!!!\n");
            goto LAB_1010d5e2;
          }
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar4);
    }
    if (DAT_105089ec < iVar4 + 1) {
      FUN_1016cb60((iVar4 - DAT_105089ec) + 1);
    }
    DAT_105089f4 = DAT_105089f4 + 1;
    iVar7 = (DAT_105089f4 - iVar4) + -1;
    _DAT_105089f8 = DAT_105089e8;
    if (0 < iVar7) {
      iVar1 = DAT_105089e8 + iVar4 * 4;
      FUN_102dafa0(iVar1 + 4,iVar1,iVar7 * 4);
    }
    piVar2 = (int *)(DAT_105089e8 + iVar4 * 4);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar3;
    }
    iVar7 = ___RTDynamicCast(iVar3,0,&PTR_PTR_104fb2cc,&PTR_PTR_104fb2a8,0);
    iVar4 = DAT_10508a08;
    if (iVar7 != 0) {
      if (DAT_10508a00 < DAT_10508a08 + 1) {
        FUN_1016cb60((DAT_10508a08 - DAT_10508a00) + 1);
      }
      DAT_10508a08 = DAT_10508a08 + 1;
      iVar7 = (DAT_10508a08 - iVar4) + -1;
      _DAT_10508a0c = DAT_105089fc;
      if (0 < iVar7) {
        iVar1 = DAT_105089fc + iVar4 * 4;
        FUN_102dafa0(iVar1 + 4,iVar1,iVar7 * 4);
      }
      piVar2 = (int *)(DAT_105089fc + iVar4 * 4);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar3;
      }
    }
LAB_1010d5e2:
    iVar4 = DAT_105089f4;
  }
  DAT_1056d458 = 0;
  iVar3 = DAT_1056d45c;
  do {
    DAT_105089f4 = iVar4;
    if (iVar3 == 0) {
      DAT_1056d458 = 0;
      DAT_1056d448 = 1;
      if (0 < iVar4) {
        do {
          piVar2 = DAT_105c5e5c;
          (**(code **)(*DAT_105c5e5c + 0xb4))();
          piVar5 = DAT_105c5e5c;
          (**(code **)(*DAT_105c5e5c + 100))();
          cVar6 = (**(code **)(**(int **)(DAT_105089e8 + iVar8 * 4) + 4))();
          if (cVar6 == '\0') {
            (**(code **)(*piVar5 + 0x68))();
            (**(code **)(*piVar2 + 0xb8))();
            return 0;
          }
          (**(code **)(*piVar5 + 0x68))();
          (**(code **)(*piVar2 + 0xb8))();
          iVar8 = iVar8 + 1;
        } while (iVar8 < DAT_105089f4);
      }
      return 1;
    }
    iVar7 = 0;
    if (0 < iVar4) {
      do {
        if (*(int *)(DAT_105089e8 + iVar7 * 4) == iVar3) {
          if (iVar7 != -1) {
            DevWarning(1,"AutoGameSystem already added to game system list!!!\n");
            goto LAB_1010d727;
          }
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar4);
    }
    if (DAT_105089ec < iVar4 + 1) {
      FUN_1016cb60((iVar4 - DAT_105089ec) + 1);
    }
    DAT_105089f4 = DAT_105089f4 + 1;
    iVar7 = (DAT_105089f4 - iVar4) + -1;
    _DAT_105089f8 = DAT_105089e8;
    if (0 < iVar7) {
      iVar1 = DAT_105089e8 + iVar4 * 4;
      FUN_102dafa0(iVar1 + 4,iVar1,iVar7 * 4);
    }
    piVar2 = (int *)(DAT_105089e8 + iVar4 * 4);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar3;
    }
    iVar7 = ___RTDynamicCast(iVar3,0,&PTR_PTR_104fb2cc,&PTR_PTR_104fb2a8,0);
    iVar4 = DAT_10508a08;
    if (iVar7 != 0) {
      if (DAT_10508a00 < DAT_10508a08 + 1) {
        FUN_1016cb60((DAT_10508a08 - DAT_10508a00) + 1);
      }
      DAT_10508a08 = DAT_10508a08 + 1;
      iVar7 = (DAT_10508a08 - iVar4) + -1;
      _DAT_10508a0c = DAT_105089fc;
      if (0 < iVar7) {
        iVar1 = DAT_105089fc + iVar4 * 4;
        FUN_102dafa0(iVar1 + 4,iVar1,iVar7 * 4);
      }
      piVar2 = (int *)(DAT_105089fc + iVar4 * 4);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar3;
      }
    }
LAB_1010d727:
    iVar3 = *(int *)(iVar3 + 4);
    iVar4 = DAT_105089f4;
  } while( true );
}



undefined4 * __thiscall FUN_1010d7d0(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  
  bVar1 = DAT_1056d448 == '\0';
  *param_1 = &PTR_LAB_103fa024;
  param_1[2] = param_2;
  if (bVar1) {
    param_1[1] = DAT_1056d458;
    DAT_1056d458 = param_1;
    return param_1;
  }
  FUN_1010d440(param_1);
  return param_1;
}



undefined4 __thiscall FUN_1010d810(undefined4 param_1,byte param_2)

{
  FUN_1010d390();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1010d830(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  
  bVar1 = DAT_1056d448 == '\0';
  *param_1 = &PTR_LAB_103fa06c;
  param_1[2] = param_2;
  if (bVar1) {
    param_1[1] = DAT_1056d45c;
    DAT_1056d45c = param_1;
    return param_1;
  }
  FUN_1010d440(param_1);
  return param_1;
}



float10 FUN_1010d960(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)param_2;
  fVar2 = (float10)param_1;
  fVar3 = (float10)360.0;
  if (fVar2 != fVar1) {
    if ((float10)180.0 < ABS(fVar2 - fVar1)) {
      if (fVar1 <= fVar2) {
        fVar2 = fVar2 - fVar3;
      }
      else {
        fVar2 = fVar2 + fVar3;
      }
    }
    if (fVar1 <= fVar2) {
      if (fVar1 + (float10)1.0 < fVar2) {
        fVar2 = fVar2 - (fVar2 - fVar1) / (float10)param_3;
        goto LAB_1010d9c9;
      }
    }
    else if (fVar2 < fVar1 - (float10)1.0) {
      fVar2 = (fVar1 - fVar2) / (float10)param_3 + fVar2;
      goto LAB_1010d9c9;
    }
    fVar2 = fVar1;
  }
LAB_1010d9c9:
  if (fVar2 < (float10)0) {
    return fVar2 + fVar3;
  }
  if (fVar2 < fVar3) {
    return fVar2;
  }
  return fVar2 - fVar3;
}



void FUN_1010da30(float *param_1)

{
  float fVar1;
  
  fVar1 = *param_1;
  if (!NAN(fVar1) && 180.0 < fVar1 != (fVar1 == 180.0)) {
    *param_1 = *param_1 - 360.0;
    return;
  }
  if (*param_1 <= -180.0) {
    *param_1 = *param_1 + 360.0;
  }
  return;
}



void FUN_1010daa0(void)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 local_c [3];
  
  iVar1 = FUN_10110c50(0xffffffff);
  (**(code **)(*DAT_1054ca0c + 0x4c))(local_c);
  if (*(char *)(iVar1 + 0x6d) == '\0') {
    *(undefined1 *)(iVar1 + 0x6d) = 1;
    *(undefined4 *)(iVar1 + 0x74) = local_c[0];
    *(undefined4 *)(iVar1 + 0x70) = unaff_ESI;
    *(undefined4 *)(iVar1 + 0x78) = 0x41f00000;
  }
  *(undefined4 *)(iVar1 + 0xb4) = 0;
  return;
}



void FUN_1010db40(void)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = FUN_10110c50(0xffffffff);
  if (*(char *)(iVar1 + 0x6d) == '\0') {
    *(undefined1 *)(iVar1 + 0x6e) = 0;
    *(undefined1 *)(iVar1 + 0x6c) = 0;
  }
  else if (*(char *)(iVar1 + 0x6e) == '\0') {
    *(undefined1 *)(iVar1 + 0x6e) = 1;
    *(undefined1 *)(iVar1 + 0x6c) = 1;
    FUN_10114560(&local_8,&local_4);
    *(undefined4 *)(iVar1 + 0x88) = local_8;
    *(undefined4 *)(iVar1 + 0x8c) = local_4;
    FUN_100f1010(0xffffffff);
    fVar3 = (float10)FUN_100f12e0();
    if ((float10)0 == fVar3) {
      *(undefined4 *)(iVar1 + 0x80) = *(undefined4 *)(iVar1 + 0x88);
      *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(iVar1 + 0x8c);
      return;
    }
    uVar2 = FUN_10362b70();
    *(undefined4 *)(iVar1 + 0x80) = uVar2;
    uVar2 = FUN_10362b70();
    *(undefined4 *)(iVar1 + 0x84) = uVar2;
    return;
  }
  return;
}



undefined1 __thiscall FUN_1010dcf0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = thunk_FUN_1021c260();
  if (cVar1 != '\0') {
    return 0;
  }
  if (param_2 == -1) {
    iVar2 = FUN_10110c50(0xffffffff);
    return *(undefined1 *)(iVar2 + 0x6d);
  }
  return *(undefined1 *)(param_2 * 0xb8 + 0x99 + param_1);
}



void __fastcall FUN_1010dd70(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)(param_1 + 0xbc);
  iVar2 = 2;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 0xb8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

long FUN_1010dd90(void)

{
  char cVar1;
  char *_Str;
  
  if ((_DAT_1056d468 & 1) == 0) {
    _DAT_1056d468 = _DAT_1056d468 | 1;
    _Str = (char *)FUN_102dc600();
    DAT_1056d464 = _atol(_Str);
  }
  cVar1 = thunk_FUN_1021c260();
  if (cVar1 == '\0') {
    return *(long *)(DAT_1056d6d4 + 0x30);
  }
  return DAT_1056d464;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1010dde0(void)

{
  char cVar1;
  char *_String;
  double dVar2;
  
  if ((_DAT_1056d470 & 1) == 0) {
    _DAT_1056d470 = _DAT_1056d470 | 1;
    _String = (char *)FUN_102dc600();
    dVar2 = _atof(_String);
    _DAT_1056d46c = (float)dVar2;
  }
  cVar1 = thunk_FUN_1021c260();
  if (cVar1 == '\0') {
    return (float10)*(float *)(DAT_1056da34 + 0x2c);
  }
  return (float10)_DAT_1056d46c;
}



undefined1 FUN_1010e1c0(void)

{
  char cVar1;
  
  cVar1 = thunk_FUN_1021c260();
  if (cVar1 == '\0') {
    return *(int *)(DAT_1056d9a4 + 0x30) != 0;
  }
  return DAT_1056de2c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1010e260(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  code *pcVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  int iStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [44];
  float fStack_80;
  
  iVar4 = FUN_10110c50(0xffffffff);
  if (*(int *)(iVar4 + 0xb0) != 0) {
    (**(code **)(*param_1 + 0xb0))();
    return;
  }
  if (*(int *)(iVar4 + 0xb4) == 1) {
    pcVar10 = *(code **)(*param_1 + 0x74);
LAB_1010e2b7:
    (*pcVar10)();
  }
  else if (*(int *)(iVar4 + 0xb4) == 2) {
    pcVar10 = *(code **)(*param_1 + 0x78);
    goto LAB_1010e2b7;
  }
  iVar5 = (**(code **)(*param_1 + 0x6c))(0xffffffff);
  if (iVar5 == 0) {
    return;
  }
  if (((((DAT_10595c90 != 0) ||
        (DAT_10595c90 = (**(code **)(*DAT_105c6210 + 0x34))("sv_cheats"), DAT_10595c90 != 0)) &&
       (*(int *)(*(int *)(DAT_10595c90 + 0x1c) + 0x30) == 0)) &&
      (cVar3 = FUN_1010e1c0(), cVar3 == '\0')) ||
     ((iVar5 = FUN_1005dfb0(0xffffffff), iVar5 != 0 && (*(char *)(iVar5 + 0x11f) != '\0')))) {
    (**(code **)(*param_1 + 0x78))();
    return;
  }
  if (DAT_1056d460 != '\0') {
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x51);
    if ((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x52), cVar3 == '\0')) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    *(char *)(iVar4 + 0x6e) = cVar3;
    *(char *)(iVar4 + 0x6c) = cVar3;
    if (cVar3 == '\0') {
      return;
    }
    _DAT_1056d4f0 = 0;
    _DAT_1056d4f4 = 0;
    _DAT_1056d4f8 = 0;
    _DAT_1056d4fc = 0;
    _DAT_1056d500 = 0;
    _DAT_1056d504 = 0;
    _DAT_1056d4d8 = 0;
    _DAT_1056d4dc = 0;
    _DAT_1056d4e0 = 0;
    _DAT_1056d4e4 = 0;
    _DAT_1056d4e8 = 0;
    _DAT_1056d4ec = 0;
    _DAT_1056d4c0 = 0;
    _DAT_1056d4c4 = 0;
    _DAT_1056d4c8 = 0;
    _DAT_1056d4cc = 0;
    _DAT_1056d4d0 = 0;
    _DAT_1056d4d4 = 0;
    _DAT_1056d4a8 = 0;
    _DAT_1056d4ac = 0;
    _DAT_1056d4b0 = 0;
    _DAT_1056d4b4 = 0;
    _DAT_1056d4b8 = 0;
    _DAT_1056d4bc = 0;
    _DAT_1056d490 = 0;
    _DAT_1056d494 = 0;
    _DAT_1056d498 = 0;
    _DAT_1056d49c = 0;
    _DAT_1056d4a0 = 0;
    _DAT_1056d4a4 = 0;
    _DAT_1056d478 = 0;
    _DAT_1056d47c = 0;
    _DAT_1056d480 = 0;
    _DAT_1056d484 = 0;
    _DAT_1056d488 = 0;
    _DAT_1056d48c = 0;
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x2c))(0x6b);
    if ((cVar3 == '\0') || (cVar3 = (**(code **)(*DAT_105c5e38 + 0x2c))(0x6d), cVar3 == '\0')) {
      cVar3 = (**(code **)(*DAT_105c5e38 + 0x2c))(0x6b);
      if (cVar3 != '\0') {
        *(undefined1 *)(iVar4 + 0x7c) = 0;
        goto LAB_1010e498;
      }
      cVar3 = (**(code **)(*DAT_105c5e38 + 0x2c))(0x6c);
      if (cVar3 == '\0') {
        (**(code **)(*param_1 + 0x60))();
        return;
      }
    }
    *(undefined1 *)(iVar4 + 0x7c) = 1;
  }
LAB_1010e498:
  fStack_fc = *(float *)(DAT_1056d644 + 0x2c);
  fVar1 = *(float *)(DAT_1056d5fc + 0x2c);
  fStack_f4 = *(float *)(DAT_1056d68c + 0x2c);
  if (*(char *)(iVar4 + 0x6e) != '\0') {
    FUN_10114560(&fStack_e8,&uStack_ec);
    *(float *)(iVar4 + 0x88) = fStack_e8;
    *(undefined4 *)(iVar4 + 0x8c) = uStack_ec;
    if (*(char *)(iVar4 + 0x7c) == '\0') {
      FUN_10114210(&fStack_c8,&fStack_cc);
      iVar7 = *(int *)(iVar4 + 0x88);
      if ((int)fStack_c8 < iVar7) {
        if (fVar1 < *(float *)(DAT_1056d7f4 + 0x2c)) {
          fStack_f0 = (float)((iVar7 - (int)fStack_c8) / 2);
        }
      }
      else if ((iVar7 < (int)fStack_c8) && (*(float *)(DAT_1056d83c + 0x2c) < fVar1)) {
        fStack_f0 = (float)(((int)fStack_c8 - iVar7) / 2);
      }
      iVar7 = *(int *)(iVar4 + 0x8c);
      if ((int)fStack_cc < iVar7) {
        if (fStack_fc < *(float *)(DAT_1056d764 + 0x2c)) {
          fStack_f0 = (float)((iVar7 - (int)fStack_cc) / 2);
          fStack_fc = fStack_fc + (float)(int)fStack_f0 * 0.5;
        }
        if (*(float *)(DAT_1056d764 + 0x2c) < fStack_fc) {
          fStack_fc = *(float *)(DAT_1056d764 + 0x2c);
        }
      }
      else if (iVar7 < (int)fStack_cc) {
        if (*(float *)(DAT_1056d7ac + 0x2c) < fStack_fc) {
          fStack_f0 = (float)(((int)fStack_cc - iVar7) / 2);
          fStack_fc = fStack_fc - (float)(int)fStack_f0 * 0.5;
        }
        if (fStack_fc < *(float *)(DAT_1056d7ac + 0x2c)) {
          fStack_fc = *(float *)(DAT_1056d7ac + 0x2c);
        }
      }
      FUN_100f1010(0xffffffff);
      fVar11 = (float10)FUN_100f12e0();
      if ((float10)0 == fVar11) {
        *(undefined4 *)(iVar4 + 0x80) = *(undefined4 *)(iVar4 + 0x88);
        *(undefined4 *)(iVar4 + 0x84) = *(undefined4 *)(iVar4 + 0x8c);
      }
      else {
        uVar6 = FUN_10362b70();
        *(undefined4 *)(iVar4 + 0x80) = uVar6;
        uVar6 = FUN_10362b70();
        *(undefined4 *)(iVar4 + 0x84) = uVar6;
      }
      (**(code **)(*param_1 + 0x60))();
    }
  }
  fVar11 = (float10)(**(code **)(*(int *)PTR_DAT_10512fe4 + 0x28))(&DAT_1056d4f0);
  if (fVar11 == (float10)0.0) {
    fVar11 = (float10)(**(code **)(*(int *)PTR_DAT_10512fe4 + 0x28))(&DAT_1056d4d8);
    if (fVar11 != (float10)0.0) {
      fStack_100 = fStack_100 - *(float *)(DAT_1056d5b4 + 0x2c);
    }
  }
  else {
    fStack_100 = *(float *)(DAT_1056d5b4 + 0x2c) + fStack_100;
  }
  fVar11 = (float10)(**(code **)(*(int *)PTR_DAT_10512fe4 + 0x28))(&DAT_1056d4c0);
  if (fVar11 == (float10)0.0) {
    fVar11 = (float10)(**(code **)(*(int *)PTR_DAT_10512fe4 + 0x28))(&DAT_1056d4a8);
    if (fVar11 != (float10)0.0) {
      fStack_100 = *(float *)(DAT_1056d5b4 + 0x2c) + fStack_100;
    }
  }
  else {
    fStack_100 = fStack_100 - *(float *)(DAT_1056d5b4 + 0x2c);
  }
  fVar12 = (float10)(**(code **)(*(int *)PTR_DAT_10512fe4 + 0x28))(&DAT_1056d490);
  fVar11 = (float10)0;
  if (fVar11 == fVar12) {
    fVar11 = (float10)(**(code **)(*(int *)PTR_DAT_10512fe4 + 0x28))(&DAT_1056d478);
    if (fVar11 != (float10)0.0) {
      fStack_100 = *(float *)(DAT_1056d5b4 + 0x2c) + *(float *)(DAT_1056d5b4 + 0x2c) + fStack_100;
    }
  }
  else {
    fStack_100 = fStack_100 - (*(float *)(DAT_1056d5b4 + 0x2c) + *(float *)(DAT_1056d5b4 + 0x2c));
    if (fStack_100 < 30.0) {
      fStack_108 = (float)fVar11;
      fStack_104 = (float)fVar11;
      fStack_100 = 30.0;
    }
  }
  fVar1 = *(float *)(DAT_1056d884 + 0x2c);
  fStack_f4 = *(float *)(DAT_1056d8cc + 0x2c);
  if (*(char *)(iVar4 + 0x7c) != '\0') {
    FUN_10114210(&fStack_d4,&iStack_d8);
    iVar7 = *(int *)(iVar4 + 0x8c);
    if (iStack_d8 < iVar7) {
      if (fStack_100 < fVar1) {
        fStack_fc = (float)((iVar7 - iStack_d8) / 2);
      }
    }
    else if ((iVar7 < iStack_d8) && (fStack_f4 < fStack_100)) {
      fStack_fc = (float)((iStack_d8 - iVar7) / 2);
    }
    FUN_100f1010(0xffffffff);
    FUN_100f12e0();
    uVar6 = FUN_10362b70();
    *(undefined4 *)(iVar4 + 0x80) = uVar6;
    FUN_100f1010(0xffffffff);
    FUN_100f12e0();
    uVar6 = FUN_10362b70();
    *(undefined4 *)(iVar4 + 0x84) = uVar6;
    (**(code **)(*param_1 + 0x60))();
  }
  (**(code **)(*DAT_1054ca0c + 0x4c))(&fStack_f0);
  if ((_DAT_1056de3c & 1) == 0) {
    _DAT_1056de3c = _DAT_1056de3c | 1;
    _DAT_1056de30 = fStack_f4;
    _DAT_1056de34 = fStack_f0;
    _DAT_1056de38 = uStack_ec;
  }
  if ((DAT_1056d460 != '\0') && (cVar3 = FUN_1001d460(&fStack_f4), cVar3 != '\0')) {
    fStack_10c = (_DAT_1056de30 - fStack_f4) + fStack_10c;
    fStack_108 = (_DAT_1056de34 - fStack_f0) + fStack_108;
    _DAT_1056de30 = fStack_f4;
    _DAT_1056de34 = fStack_f0;
    _DAT_1056de38 = uStack_ec;
  }
  if (fStack_10c <= 180.0) {
    if (fStack_10c < -180.0) {
      fStack_10c = fStack_10c + 360.0;
    }
  }
  else {
    fStack_10c = fStack_10c - 360.0;
  }
  if (NAN(fStack_108) || 180.0 < fStack_108 == (fStack_108 == 180.0)) {
    if (fStack_108 <= -180.0) {
      fStack_108 = fStack_108 + 360.0;
    }
  }
  else {
    fStack_108 = fStack_108 - 360.0;
  }
  if (fStack_10c <= *(float *)(DAT_1056d764 + 0x2c)) {
    if (fStack_10c < *(float *)(DAT_1056d7ac + 0x2c)) {
      fStack_10c = *(float *)(DAT_1056d7ac + 0x2c);
    }
  }
  else {
    fStack_10c = *(float *)(DAT_1056d764 + 0x2c);
  }
  if (fStack_108 <= *(float *)(DAT_1056d7f4 + 0x2c)) {
    iVar7 = DAT_1056d83c;
    if (*(float *)(DAT_1056d83c + 0x2c) <= fStack_108) goto LAB_1010ea6c;
  }
  else {
    iVar7 = DAT_1056d7f4;
  }
  fStack_108 = *(float *)(iVar7 + 0x2c);
LAB_1010ea6c:
  if (fStack_104 <= fStack_fc) {
    if (fStack_104 < fVar1) {
      fStack_104 = fVar1;
    }
  }
  else {
    fStack_104 = fStack_fc;
  }
  FUN_102dc570(fStack_10c);
  FUN_102dc570(fStack_108);
  FUN_102dc570(fStack_104);
  fStack_10c = *(float *)(iVar4 + 0x70);
  fStack_108 = *(float *)(iVar4 + 0x74);
  fVar1 = *(float *)(iVar4 + 0x78);
  if (*(int *)(DAT_1056d524 + 0x30) == 0) {
    fVar2 = *(float *)(DAT_1056d56c + 0x2c) + 1.0;
    if (fVar2 < 1.0) {
      fVar2 = 1.0;
    }
    if (fStack_108 - fStack_f0 != *(float *)(DAT_1056d5fc + 0x2c)) {
      fVar13 = fVar2;
      fVar11 = (float10)FUN_1034cdd0();
      fVar11 = (float10)FUN_1034cdd0(fStack_108,(float)fVar11,fVar13);
      fVar11 = (float10)FUN_1010d960((float)fVar11);
      fStack_108 = (float)fVar11;
    }
    if (fStack_10c - fStack_f4 != *(float *)(DAT_1056d644 + 0x2c)) {
      fVar11 = (float10)FUN_1010d960(fStack_10c,fStack_f4 + *(float *)(DAT_1056d644 + 0x2c),fVar2);
      fStack_10c = (float)fVar11;
    }
    if (2.0 <= ABS(fVar1 - *(float *)(DAT_1056d68c + 0x2c))) {
      fStack_104 = (*(float *)(DAT_1056d68c + 0x2c) - fVar1) / fVar2 + fVar1;
    }
    else {
      fStack_104 = *(float *)(DAT_1056d68c + 0x2c);
    }
  }
  else {
    fStack_108 = *(float *)(DAT_1056d5fc + 0x2c) + fStack_f0;
    fStack_10c = *(float *)(DAT_1056d644 + 0x2c) + fStack_f4;
    fStack_104 = *(float *)(DAT_1056d68c + 0x2c);
  }
  iVar7 = FUN_1010dd90();
  if (((iVar7 != 0) && (iVar5 != 0)) &&
     (piVar8 = (int *)FUN_1005dfb0(0xffffffff), piVar8 != (int *)0x0)) {
    pfVar9 = (float *)FUN_10046fa0();
    fStack_e4 = pfVar9[1];
    fStack_e8 = *pfVar9;
    fStack_e0 = pfVar9[2];
    pfVar9 = (float *)(**(code **)(*piVar8 + 0x25c))();
    fStack_e8 = fStack_e8 + *pfVar9;
    fStack_e4 = pfVar9[1] + fStack_e4;
    fStack_e0 = pfVar9[2] + fStack_e0;
    fStack_d4 = fStack_10c;
    fStack_d0 = fStack_108;
    fStack_cc = 0.0;
    FUN_1034ac50();
    FUN_1005e3c0();
    fStack_d4 = fStack_e8 - fStack_c8 * fStack_104;
    fStack_d0 = fStack_e4 - fStack_c4 * fStack_104;
    fStack_cc = fStack_e0 - fStack_c0 * fStack_104;
    FUN_1001a030(&fStack_e8,&fStack_d4,&DAT_10508aa8,&DAT_10508ab4,0x4081,auStack_bc,auStack_ac);
    if (fStack_80 < 1.0) {
      fStack_104 = fStack_80 * fStack_104;
    }
  }
  if (*(int *)(DAT_1056d71c + 0x30) != 0) {
    (**(code **)(*DAT_1054ca0c + 0x78))
              (DAT_1054ca0c,4,"Pitch: %6.1f   Yaw: %6.1f %38s",(double)fStack_f4,(double)fStack_f0,
               "view angles");
    (**(code **)(*DAT_1054ca0c + 0x78))
              (DAT_1054ca0c,6,"Pitch: %6.1f   Yaw: %6.1f   Dist: %6.1f %19s",
               (double)*(float *)(DAT_1056d644 + 0x2c),(double)*(float *)(DAT_1056d5fc + 0x2c),
               (double)*(float *)(DAT_1056d68c + 0x2c),"ideal angles");
    (**(code **)(*DAT_1054ca0c + 0x78))
              (DAT_1054ca0c,8,"Pitch: %6.1f   Yaw: %6.1f   Dist: %6.1f %16s",
               (double)*(float *)(iVar4 + 0x70),(double)*(float *)(iVar4 + 0x74),
               (double)*(float *)(iVar4 + 0x78),"camera offset");
  }
  *(float *)(iVar4 + 0x70) = fStack_10c;
  *(float *)(iVar4 + 0x74) = fStack_108;
  *(float *)(iVar4 + 0x78) = fStack_104;
  return;
}



float10 FUN_1010f100(float param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_2;
  fVar2 = (float10)param_1;
  if (fVar2 < -fVar1) {
    return (fVar2 + fVar1) / ((float10)32768.0 - fVar1);
  }
  if (fVar1 < fVar2) {
    return (fVar2 - fVar1) / ((float10)32768.0 - fVar1);
  }
  return (float10)0;
}



void __thiscall FUN_1010f150(int param_1,undefined4 param_2)

{
  int iVar1;
  
  for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
    *(undefined4 *)(iVar1 * 0xb8 + 0x3c + param_1) = param_2;
  }
  return;
}



float10 FUN_1010f190(float param_1,int param_2,float param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 in_EAX;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float local_4;
  
  switch(in_EAX) {
  case 1:
    fVar3 = (float10)param_1;
    fVar5 = fVar3 * fVar3 * (float10)param_3;
    if (fVar3 < (float10)0) {
      return -fVar5;
    }
    break;
  case 2:
    fVar5 = (float10)param_1;
    return fVar5 * fVar5 * fVar5 * (float10)param_3;
  case 3:
    fVar5 = (float10)1;
    fVar3 = (float10)param_1;
    if ((float10)(float)0x3f733333 <= ABS(fVar3)) {
      fVar5 = (float10)1.5;
    }
    fVar5 = fVar3 * fVar5 * fVar3 * (float10)param_3;
    if (fVar3 < (float10)0) {
      return -fVar5;
    }
    break;
  case 4:
    local_4 = 1.0;
    if (param_3 < 0.0) {
      local_4 = -1.0;
    }
    if (param_1 < 0.0) {
      local_4 = -local_4;
    }
    fVar3 = (float10)FUN_10363fc0();
    fVar5 = (float10)1;
    if ((fVar3 <= fVar5) && (fVar5 = (float10)0, fVar5 <= fVar3)) {
      return fVar3 * (float10)local_4;
    }
    return fVar5 * (float10)local_4;
  case 5:
    fVar3 = (float10)param_1;
    fVar4 = ABS(fVar3);
    fVar5 = (float10)0.6;
    if (!((NAN(fVar4) || NAN(fVar5)) || fVar4 < fVar5 == (fVar4 == fVar5))) {
      return fVar3 * (float10)0.5 * (float10)param_3;
    }
    return fVar3 * (float10)param_3;
  case 6:
    if (param_2 == 1) {
      local_4 = 1.0;
      uVar2 = 0;
      if (param_1 < 0.0) {
        local_4 = -1.0;
      }
      param_1 = ABS(param_1);
      fVar1 = *(float *)(DAT_1056e5c4 + 0x2c);
      if ((NAN(param_1) || NAN(fVar1)) || param_1 < fVar1 == (param_1 == fVar1)) {
        uVar8 = 0x3f800000;
        uVar7 = *(undefined4 *)(DAT_1056e60c + 0x2c);
        uVar6 = 0x3f800000;
        uVar2 = *(undefined4 *)(DAT_1056e5c4 + 0x2c);
      }
      else {
        uVar8 = *(undefined4 *)(DAT_1056e60c + 0x2c);
        uVar7 = 0;
        uVar6 = *(undefined4 *)(DAT_1056e5c4 + 0x2c);
      }
      fVar5 = (float10)FUN_10034630(param_1,uVar2,uVar6,uVar7,uVar8);
      return fVar5 * (float10)local_4 * (float10)param_3;
    }
  default:
    fVar5 = (float10)param_1 * (float10)param_3;
  }
  return fVar5;
}



float10 FUN_1010f390(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  uint in_EAX;
  int iVar9;
  int unaff_EDI;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  
  fVar8 = param_1;
  fVar10 = (float10)param_1;
  fVar1 = *(float *)(DAT_1056ead4 + 0x2c);
  iVar9 = (in_EAX & ((int)in_EAX < 1) - 1) * 0xc;
  fVar5 = (float10)0;
  fVar11 = fVar10;
  if (fVar10 < fVar5) {
    fVar11 = fVar10 * (float10)-1.0;
  }
  fVar13 = (float10)1;
  if ((unaff_EDI == 1) && (*(int *)(DAT_1056eb1c + 0x30) != 0)) {
    fVar12 = (float10)(float)0x3f733333;
    if ((!NAN(fVar12) && !NAN(fVar11)) && fVar12 < fVar11 != (fVar12 == fVar11)) {
      (&DAT_1056de49)[iVar9] = 1;
      (&DAT_1056de4b)[iVar9] = fVar10 < fVar5;
    }
    if ((&DAT_1056de49)[iVar9] == '\x01') {
      if (((NAN(fVar1) || NAN(param_2)) || fVar1 < param_2 == (fVar1 == param_2)) ||
         (fVar10 < fVar5 != (bool)(&DAT_1056de4b)[iVar9])) {
        (&DAT_1056de49)[iVar9] = 0;
      }
      else {
        fVar11 = fVar13;
      }
    }
  }
  iVar7 = DAT_1056e45c;
  iVar6 = DAT_1056e414;
  if (fVar11 <= (float10)*(float *)(DAT_1056e414 + 0x2c)) {
    *(float *)(&DAT_1056de40 + unaff_EDI * 4 + iVar9) = (float)fVar5;
    fVar11 = (fVar11 / (float10)*(float *)(iVar6 + 0x2c)) * (float10)*(float *)(DAT_1056e45c + 0x2c)
    ;
  }
  else {
    fVar1 = *(float *)(DAT_1056e414 + 0x2c);
    fVar2 = *(float *)(DAT_1056e414 + 0x2c);
    fVar3 = *(float *)(DAT_1056e45c + 0x2c);
    fVar4 = *(float *)(DAT_1056e45c + 0x2c);
    if (((float10)*(float *)(&DAT_1056de40 + unaff_EDI * 4 + iVar9) < fVar13) &&
       (fVar12 = (float10)*(float *)(DAT_1056e4a4 + 0x2c) * (float10)param_3 +
                 (float10)*(float *)(&DAT_1056de40 + unaff_EDI * 4 + iVar9),
       *(float *)(&DAT_1056de40 + unaff_EDI * 4 + iVar9) = (float)fVar12, fVar13 < fVar12)) {
      *(float *)(&DAT_1056de40 + unaff_EDI * 4 + iVar9) = (float)fVar13;
    }
    fVar11 = (((fVar13 - (float10)fVar3) * ((fVar11 - (float10)fVar1) / (fVar13 - (float10)fVar2)) +
              (float10)fVar4) - (float10)*(float *)(iVar7 + 0x2c)) *
             (float10)*(float *)(&DAT_1056de40 + unaff_EDI * 4 + iVar9) +
             (float10)*(float *)(iVar7 + 0x2c);
  }
  param_1 = (float)fVar11;
  if ((fVar5 < (float10)*(float *)(DAT_1056e57c + 0x2c)) &&
     (ABS(fVar10) < (float10)*(float *)(DAT_1056e534 + 0x2c))) {
    iVar9 = FUN_1005dfb0();
    if ((iVar9 == 0) || (*(char *)(iVar9 + 0xff0) == '\0')) {
      fVar13 = (float10)1;
    }
    else {
      fVar13 = (float10)*(float *)(DAT_1056e57c + 0x2c);
    }
  }
  fVar13 = fVar13 * (float10)param_1;
  if (((unaff_EDI == 1) && ((float10)0 < fVar13)) && (*(int *)(DAT_1056e7bc + 0x30) != 0)) {
    Msg("In:%f Out:%f Frametime:%f\n",(double)fVar8,(double)fVar13,(double)param_3);
    fVar13 = (float10)(float)fVar13;
  }
  if (fVar10 < fVar5) {
    fVar13 = fVar13 * (float10)-1.0;
  }
  return fVar13;
}



float10 FUN_1010f570(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint in_EAX;
  uint uVar4;
  int iVar5;
  int unaff_ESI;
  float10 fVar6;
  
  iVar5 = DAT_1056e45c;
  uVar4 = in_EAX & ((int)in_EAX < 1) - 1;
  fVar1 = param_1;
  if (param_1 < 0.0) {
    fVar1 = param_1 * -1.0;
  }
  if ((SQRT(param_2 * param_2 + param_1 * param_1) < *(float *)(DAT_1056ead4 + 0x2c)) ||
     (fVar1 <= *(float *)(DAT_1056eb64 + 0x2c))) {
    *(undefined4 *)(&DAT_1056de40 + unaff_ESI * 4 + uVar4 * 0xc) = 0;
    fVar1 = (fVar1 / *(float *)(DAT_1056e414 + 0x2c)) * *(float *)(DAT_1056e45c + 0x2c);
  }
  else {
    if (fVar1 < *(float *)(DAT_1056e45c + 0x2c)) {
      fVar1 = *(float *)(DAT_1056e45c + 0x2c);
    }
    fVar2 = *(float *)(DAT_1056e4ec + 0x2c);
    if ((*(float *)(&DAT_1056de40 + unaff_ESI * 4 + uVar4 * 0xc) < fVar2) &&
       (fVar3 = *(float *)(DAT_1056e4a4 + 0x2c) * param_3 +
                *(float *)(&DAT_1056de40 + unaff_ESI * 4 + uVar4 * 0xc),
       *(float *)(&DAT_1056de40 + unaff_ESI * 4 + uVar4 * 0xc) = fVar3, fVar2 < fVar3)) {
      *(float *)(&DAT_1056de40 + unaff_ESI * 4 + uVar4 * 0xc) = fVar2;
    }
    fVar1 = (fVar1 - *(float *)(iVar5 + 0x2c)) *
            *(float *)(&DAT_1056de40 + unaff_ESI * 4 + uVar4 * 0xc) + *(float *)(iVar5 + 0x2c);
  }
  if ((((*(float *)(DAT_1056e57c + 0x2c) <= 0.0) ||
       (*(float *)(DAT_1056e534 + 0x2c) <= ABS(param_1))) || (iVar5 = FUN_1005dfb0(), iVar5 == 0))
     || (*(char *)(iVar5 + 0xff0) == '\0')) {
    fVar6 = (float10)1;
  }
  else {
    fVar6 = (float10)*(float *)(DAT_1056e57c + 0x2c);
  }
  fVar6 = fVar6 * (float10)fVar1;
  if (((unaff_ESI == 1) && (param_1 != 0.0)) && (*(int *)(DAT_1056e7bc + 0x30) != 0)) {
    Msg("In:%f Out:%f Frametime:%f\n",(double)param_1,(double)fVar6,(double)param_3);
    fVar6 = (float10)(float)fVar6;
  }
  if (param_1 < 0.0) {
    fVar6 = fVar6 * (float10)-1.0;
  }
  return fVar6;
}



void __thiscall
FUN_1010f720(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  if (param_1 == 1) {
    FUN_1010f570(param_2,param_4,param_6);
    return;
  }
  FUN_1010f390(param_2,param_5,param_6);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1010f780(int param_1,char param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  bool bVar9;
  undefined4 uVar10;
  int local_2c;
  int iStack_24;
  
  *(undefined1 *)(param_1 + 7) = 1;
  local_2c = 0;
  do {
    uVar10 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\in_joystick.cpp",0x21f,local_2c,uVar2,uVar10);
    iVar3 = FUN_10110c50(0xffffffff);
    iVar8 = 6;
    puVar4 = (uint *)(iVar3 + 0x2c);
    do {
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4 = puVar4 + 3;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    if (*(int *)(DAT_1056df04 + 0x30) == 0) {
      *(undefined4 *)(iVar3 + 0x28) = 4;
      *(undefined4 *)(iVar3 + 0x34) = 1;
    }
    else {
      if ((param_2 == '\0') && (local_2c == 0)) {
        if ((_DAT_1056deb4 & 0x1000) == 0) {
          pcVar5 = *(char **)(DAT_1056debc + 0x24);
          if (pcVar5 == (char *)0x0) {
            pcVar5 = "";
          }
        }
        else {
          pcVar5 = "FCVAR_NEVER_AS_STRING";
        }
        iVar8 = FUN_102da170(pcVar5,"joystick");
        if (iVar8 != 0) {
          if ((_DAT_1056deb4 & 0x1000) == 0) {
            pcVar5 = *(char **)(DAT_1056debc + 0x24);
            if (pcVar5 == (char *)0x0) {
              pcVar5 = "";
            }
          }
          else {
            pcVar5 = "FCVAR_NEVER_AS_STRING";
          }
          Msg("Using joystick \'%s\' configuration\n",pcVar5);
        }
      }
      if ((_DAT_1056ebb0 & 1) == 0) {
        _DAT_1056ebb0 = _DAT_1056ebb0 | 1;
        FUN_102dcbe0("joy_movement_stick");
      }
      bVar9 = *(int *)(*(int *)(&DAT_1056eb94 + local_2c * 8) + 0x30) == 0;
      if (bVar9) {
        uVar6 = *(uint *)(DAT_1056df4c + 0x30);
      }
      else {
        uVar6 = *(uint *)(DAT_1056e06c + 0x30);
      }
      *(uint *)(iVar3 + 0x28) = uVar6 & 0xf;
      *(uint *)(iVar3 + 0x2c) = uVar6 & 0x10;
      if (bVar9) {
        uVar6 = *(uint *)(DAT_1056df94 + 0x30);
      }
      else {
        uVar6 = *(uint *)(DAT_1056e024 + 0x30);
      }
      *(uint *)(iVar3 + 0x34) = uVar6 & 0xf;
      *(uint *)(iVar3 + 0x38) = uVar6 & 0x10;
      uVar6 = *(uint *)(DAT_1056dfdc + 0x30);
      *(uint *)(iVar3 + 0x40) = uVar6 & 0xf;
      *(uint *)(iVar3 + 0x44) = uVar6 & 0x10;
      if (bVar9) {
        uVar6 = *(uint *)(DAT_1056e024 + 0x30);
      }
      else {
        uVar6 = *(uint *)(DAT_1056df94 + 0x30);
      }
      *(uint *)(iVar3 + 0x4c) = uVar6 & 0xf;
      *(uint *)(iVar3 + 0x50) = uVar6 & 0x10;
      if (bVar9) {
        uVar6 = *(uint *)(DAT_1056e06c + 0x30);
      }
      else {
        uVar6 = *(uint *)(DAT_1056df4c + 0x30);
      }
      *(uint *)(iVar3 + 0x5c) = uVar6 & 0x10;
      *(uint *)(iVar3 + 0x58) = uVar6 & 0xf;
      uVar6 = *(uint *)(DAT_1056e0b4 + 0x30);
      *(uint *)(iVar3 + 100) = uVar6 & 0xf;
      *(uint *)(iVar3 + 0x68) = uVar6 & 0x10;
      if (param_2 == '\0') {
        iVar8 = local_2c + 1;
        Msg("Advanced joystick settings initialized for joystick %d\n------------\n",iVar8);
        if (*(int *)(iVar3 + 0x28) == 0) {
          Msg("joy%d %s:  unmapped\n",iVar8,"x axis");
        }
        else {
          pcVar5 = "relative";
          if (*(int *)(iVar3 + 0x2c) == 0) {
            pcVar5 = "absolute";
          }
          switch(*(int *)(iVar3 + 0x28)) {
          case 1:
            pcVar7 = "forward";
            break;
          case 2:
            pcVar7 = "pitch";
            break;
          case 3:
            pcVar7 = "strafe";
            break;
          case 4:
            pcVar7 = "yaw";
            break;
          default:
            pcVar7 = "n/a";
          }
          Msg("joy%d %s:  %s (%s)\n",iVar8,"x axis",pcVar7,pcVar5);
        }
        if (*(int *)(iVar3 + 0x34) == 0) {
          Msg("joy%d %s:  unmapped\n",iVar8,"y axis");
        }
        else {
          pcVar5 = "relative";
          if (*(int *)(iVar3 + 0x38) == 0) {
            pcVar5 = "absolute";
          }
          switch(*(int *)(iVar3 + 0x34)) {
          case 1:
            pcVar7 = "forward";
            break;
          case 2:
            pcVar7 = "pitch";
            break;
          case 3:
            pcVar7 = "strafe";
            break;
          case 4:
            pcVar7 = "yaw";
            break;
          default:
            pcVar7 = "n/a";
          }
          Msg("joy%d %s:  %s (%s)\n",iVar8,"y axis",pcVar7,pcVar5);
        }
        if (*(int *)(iVar3 + 0x40) == 0) {
          Msg("joy%d %s:  unmapped\n",iVar8,"z axis");
        }
        else {
          pcVar5 = "relative";
          if (*(int *)(iVar3 + 0x44) == 0) {
            pcVar5 = "absolute";
          }
          switch(*(int *)(iVar3 + 0x40)) {
          case 1:
            pcVar7 = "forward";
            break;
          case 2:
            pcVar7 = "pitch";
            break;
          case 3:
            pcVar7 = "strafe";
            break;
          case 4:
            pcVar7 = "yaw";
            break;
          default:
            pcVar7 = "n/a";
          }
          Msg("joy%d %s:  %s (%s)\n",iVar8,"z axis",pcVar7,pcVar5);
        }
        if (*(int *)(iVar3 + 0x4c) == 0) {
          Msg("joy%d %s:  unmapped\n",iVar8,"r axis");
        }
        else {
          pcVar5 = "relative";
          if (*(int *)(iVar3 + 0x50) == 0) {
            pcVar5 = "absolute";
          }
          switch(*(int *)(iVar3 + 0x4c)) {
          case 1:
            pcVar7 = "forward";
            break;
          case 2:
            pcVar7 = "pitch";
            break;
          case 3:
            pcVar7 = "strafe";
            break;
          case 4:
            pcVar7 = "yaw";
            break;
          default:
            pcVar7 = "n/a";
          }
          Msg("joy%d %s:  %s (%s)\n",iVar8,"r axis",pcVar7,pcVar5);
        }
        if (*(int *)(iVar3 + 0x58) == 0) {
          Msg("joy%d %s:  unmapped\n",iVar8,"u axis");
        }
        else {
          pcVar5 = "relative";
          if (*(int *)(iVar3 + 0x5c) == 0) {
            pcVar5 = "absolute";
          }
          switch(*(int *)(iVar3 + 0x58)) {
          case 1:
            pcVar7 = "forward";
            break;
          case 2:
            pcVar7 = "pitch";
            break;
          case 3:
            pcVar7 = "strafe";
            break;
          case 4:
            pcVar7 = "yaw";
            break;
          default:
            pcVar7 = "n/a";
          }
          Msg("joy%d %s:  %s (%s)\n",iVar8,"u axis",pcVar7,pcVar5);
        }
        if (*(int *)(iVar3 + 100) == 0) {
          Msg("joy%d %s:  unmapped\n",iVar8,"v axis");
        }
        else {
          pcVar5 = "relative";
          if (*(int *)(iVar3 + 0x68) == 0) {
            pcVar5 = "absolute";
          }
          switch(*(int *)(iVar3 + 100)) {
          case 1:
            pcVar7 = "forward";
            break;
          case 2:
            pcVar7 = "pitch";
            break;
          case 3:
            pcVar7 = "strafe";
            break;
          case 4:
            pcVar7 = "yaw";
            break;
          default:
            pcVar7 = "n/a";
          }
          Msg("joy%d %s:  %s (%s)\n",iVar8,"v axis",pcVar7,pcVar5);
        }
      }
    }
    FUN_100a16c0();
    local_2c = local_2c + 1;
  } while (local_2c < 2);
  FUN_102dcba0("joy_xcontroller_found");
  cVar1 = FUN_102dc640();
  if (((cVar1 == '\0') || (*(int *)(iStack_24 + 0x30) == 0)) || (*(int *)(DAT_1056f19c + 0x30) == 0)
     ) {
    if (*(int *)(DAT_1056ea8c + 0x30) != 0) {
      (**(code **)(*DAT_1054ca0c + 0x1a4))("exec undo360controller.cfg");
      FUN_102dc590(0);
    }
  }
  else if (*(int *)(DAT_1056ea8c + 0x30) == 0) {
    (**(code **)(*DAT_1054ca0c + 0x1a4))("exec 360controller.cfg");
    FUN_102dc590(1);
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1010fd20(int *param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float unaff_ESI;
  float fVar10;
  bool bVar11;
  float10 fVar12;
  float10 fVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fStack_590;
  float fStack_58c;
  float fStack_588;
  float fStack_584;
  float fStack_580;
  float fStack_57c;
  float fStack_578;
  float *pfStack_570;
  float afStack_56c [2];
  int *piStack_564;
  int *local_560;
  float fStack_55c;
  int iStack_558;
  float fStack_554;
  undefined4 uStack_550;
  float fStack_54c;
  undefined4 uStack_548;
  int iStack_544;
  float fStack_540;
  int iStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  
  local_560 = param_1;
  if (*(char *)((int)param_1 + 7) == '\0') {
    (**(code **)(*param_1 + 0x38))(0);
  }
  if (*(int *)(DAT_1056f19c + 0x30) == 0) {
    return;
  }
  iVar5 = (**(code **)(*DAT_1054ca60 + 0x4c))();
  if (iVar5 == 0) {
    return;
  }
  cVar3 = (**(code **)(*DAT_105c5e3c + 0xcc))();
  if (cVar3 != '\0') {
    return;
  }
  fStack_588 = (float)(**(code **)(*DAT_1054ca0c + 0x1f8))();
  fVar6 = (float)FUN_10110c50(fStack_588);
  if (*(float *)((int)fVar6 + 0x10) <= 0.0) {
    return;
  }
  if (*(float *)((int)fVar6 + 0x10) < param_2) {
    param_2 = *(float *)((int)fVar6 + 0x10);
  }
  pfVar14 = afStack_56c;
  *(float *)((int)fVar6 + 0x10) = *(float *)((int)fVar6 + 0x10) - param_2;
  fStack_580 = fVar6;
  (**(code **)(*DAT_1054ca0c + 0x4c))();
  fStack_55c = 0.0;
  iStack_558 = 0;
  fStack_554 = 0.0;
  uStack_550 = 0;
  fStack_54c = 0.0;
  uStack_548 = 0;
  iStack_544 = 0;
  fStack_540 = 0.0;
  iStack_53c = 0;
  uStack_538 = 0;
  piVar9 = (int *)((int)fVar6 + 0x28);
  iVar5 = 0;
  do {
    if (*piVar9 != 0) {
      iVar8 = *DAT_1054ca60;
      iVar7 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
      iVar8 = (**(code **)(iVar8 + 0x38))(iVar5 + 4 + iVar7 * 6);
      fVar12 = (float10)iVar8;
      fStack_588 = (float)iVar8;
      if (*(int *)(DAT_1056e804 + 0x30) != 0) {
        fVar12 = (float10)FUN_10363fc0();
        fVar12 = fVar12 * (float10)300.0;
        if ((float10)14000.0 < fVar12) {
          fVar12 = (float10)14000.0;
        }
        if (fStack_588 <= 0.0) {
          fVar12 = -fVar12;
        }
      }
      iVar8 = *piVar9;
      iVar7 = piVar9[1];
      (&fStack_55c)[iVar8 * 2] = (float)fVar12;
      (&iStack_558)[iVar8 * 2] = iVar7;
      fVar6 = fStack_584;
    }
    fVar15 = fStack_58c;
    iVar5 = iVar5 + 1;
    piVar9 = piVar9 + 3;
  } while (iVar5 < 6);
  if ((*(int *)(DAT_1056df04 + 0x30) == 0) &&
     (iVar5 = FUN_10110950(fStack_58c), fVar10 = fStack_554, (*(byte *)(iVar5 + 8) & 1) != 0)) {
    fStack_554 = 0.0;
    fStack_54c = fVar10;
    uStack_548 = uStack_550;
    fVar12 = (float10)(**(code **)(*(int *)PTR_DAT_10508af0 + 0x48))();
    if (fVar12 < (float10)0.0) {
      fStack_54c = fStack_54c * -1.0;
    }
  }
  iVar5 = FUN_10110950(fVar15);
  if (((*(byte *)(iVar5 + 8) & 1) != 0) ||
     ((*(float *)(DAT_1056f154 + 0x2c) != 0.0 &&
      (iVar5 = FUN_10110950(fVar15), (*(byte *)(iVar5 + 8) & 1) != 0)))) {
    iStack_544 = iStack_53c;
    iStack_53c = 0;
    fStack_540 = (float)uStack_538;
  }
  fVar12 = (float10)FUN_1010f100(fStack_554,*(float *)(DAT_1056e0fc + 0x2c) * 32768.0);
  fVar10 = (float)fVar12;
  fVar12 = (float10)FUN_1010f100(iStack_544,*(float *)(DAT_1056e144 + 0x2c) * 32768.0);
  fStack_580 = (float)fVar12;
  fVar12 = (float10)FUN_1010f100(fStack_54c,*(float *)(DAT_1056e18c + 0x2c) * 32768.0);
  fStack_590 = (float)fVar12;
  fVar12 = (float10)FUN_1010f100(iStack_53c,*(float *)(DAT_1056e1d4 + 0x2c) * 32768.0);
  fStack_57c = (float)fVar12;
  if ((_DAT_1056ec14 & 1) == 0) {
    _DAT_1056ec14 = _DAT_1056ec14 | 1;
    FUN_102dcbe0("joy_inverty");
  }
  cVar3 = FUN_102dc640();
  if ((cVar3 != '\0') && (*(int *)(*(int *)(&DAT_1056ebf8 + (int)fVar15 * 8) + 0x30) != 0)) {
    fStack_590 = fStack_590 * -1.0;
  }
  piVar9 = (int *)FUN_101d53a0();
  (**(code **)(*piVar9 + 0x60))(&fStack_590,&fStack_57c);
  if ((_DAT_1056ec14 & 2) == 0) {
    _DAT_1056ec14 = _DAT_1056ec14 | 2;
    FUN_102dcbe0("joy_yawsensitivity");
  }
  if ((_DAT_1056ec14 & 4) == 0) {
    _DAT_1056ec14 = _DAT_1056ec14 | 4;
    FUN_102dcbe0("joy_pitchsensitivity");
  }
  iVar5 = (**(code **)(*piStack_564 + 0x6c))(0xffffffff);
  if ((iVar5 != 0) && (*(int *)(DAT_1056f1e4 + 0x30) != 0)) {
    fVar12 = (float10)(float)pfVar14;
    if ((fVar12 != (float10)0) || ((float10)0 != (float10)fStack_58c)) {
      fVar12 = (float10)fpatan(-(float10)fStack_58c,-fVar12);
      fStack_578 = (float)(fVar12 * (float10)57.29578 + (float10)*(float *)((int)fVar6 + 0x74));
      (**(code **)(*DAT_1054ca0c + 0x50))(&fStack_57c);
      afStack_56c[0] = fStack_58c;
      pfStack_570 = pfVar14;
      fVar12 = (float10)FUN_100e33a0();
      *(float *)(param_3 + 0x18) =
           (float)(fVar12 * (float10)*(float *)(DAT_105b39cc + 0x2c) +
                  (float10)*(float *)(param_3 + 0x18));
      fVar12 = (float10)(float)pfVar14;
    }
    fVar13 = (float10)0;
    if (((float10)unaff_ESI != fVar13) || (fVar13 != (float10)fStack_588)) {
      *(float *)((int)fVar6 + 0x70) =
           (float)((float10)unaff_ESI *
                   (float10)*(float *)(*(int *)(&DAT_1056ebb8 + (int)fVar15 * 8) + 0x2c) +
                  (float10)*(float *)((int)fVar6 + 0x70));
      *(float *)((int)fVar6 + 0x74) =
           *(float *)(*(int *)(&DAT_1056ebd8 + (int)fVar15 * 8) + 0x2c) * fStack_588 +
           *(float *)((int)fVar6 + 0x74);
    }
    if ((((fVar13 == fVar12) && (fVar13 == (float10)fStack_58c)) && (fVar13 == (float10)unaff_ESI))
       && (fVar13 == (float10)fStack_588)) {
      return;
    }
    FUN_102dc570(*(float *)((int)fVar6 + 0x70) - fStack_57c);
    FUN_102dc570(*(float *)((int)fVar6 + 0x74) - fStack_578);
    return;
  }
  bVar11 = *(int *)(DAT_1056de74 + 0x30) != 0;
  fStack_590 = 0.0;
  fStack_580 = 0.0;
  if (bVar11) {
    fStack_584 = param_2;
  }
  else {
    fStack_584 = *(float *)(PTR_DAT_10503500 + 0x10);
  }
  FUN_100f1010(0xffffffff);
  fVar12 = (float10)FUN_10075c50();
  fVar1 = (float)(fVar12 * (float10)fStack_584);
  if ((*(int *)(DAT_1056e33c + 0x30) < 7) || (*(int *)(DAT_1056e72c + 0x30) == 0)) {
    iVar5 = FUN_1005dfb0(0xffffffff);
    if ((iVar5 != 0) &&
       ((cVar3 = FUN_1001de90(), cVar3 != '\0' && (iVar5 = FUN_100131a0(), iVar5 != 0)))) {
      piVar9 = (int *)FUN_100131a0();
      (**(code **)(*piVar9 + 0x38))();
    }
    fVar12 = (float10)FUN_1010f190(pfVar14,0,*(undefined4 *)(DAT_1056e21c + 0x2c));
    fStack_580 = (float)(fVar12 * (float10)*(float *)(DAT_105b39cc + 0x2c));
    fVar12 = (float10)FUN_1010f190(fStack_58c,1,*(undefined4 *)(DAT_1056e264 + 0x2c));
    fStack_590 = (float)(fVar12 * (float10)*(float *)(DAT_105b3984 + 0x2c));
  }
  else {
    fVar16 = SQRT((float)pfVar14 * (float)pfVar14 + fStack_58c * fStack_58c);
    fVar10 = fVar15;
    if (fVar16 <= 1.0) {
      if (0.01 < fVar16) goto LAB_10110296;
    }
    else {
      fVar16 = 1.0;
LAB_10110296:
      fVar15 = *(float *)(DAT_1056e6e4 + 0x2c);
      fVar12 = (float10)FUN_1010f190(fVar16,0,*(undefined4 *)(DAT_1056e21c + 0x2c));
      fStack_580 = (float)((float10)(float)pfVar14 * ((float10)1 / (float10)fVar16) * fVar12 *
                          (float10)*(float *)(DAT_105b39cc + 0x2c));
      fStack_590 = (float)(((float10)1 / (float10)fVar16) * (float10)fStack_58c * fVar12 *
                          (float10)*(float *)(DAT_105b3984 + 0x2c));
      if (fVar15 < fVar16) {
        FUN_10110b50();
        goto LAB_101103b9;
      }
    }
    FUN_10110ad0();
  }
LAB_101103b9:
  fVar13 = (float10)fStack_588;
  fVar12 = (float10)0;
  fVar15 = (float)fVar12;
  fStack_540 = SQRT((float)((float10)unaff_ESI * (float10)unaff_ESI + fVar13 * fVar13));
  iStack_53c = 0;
  uStack_538 = 0;
  uStack_534 = 0;
  if (fVar12 == (float10)*(float *)((int)fVar6 + 0x18)) {
    if ((bVar11) || (*(float *)(PTR_DAT_10503500 + 0x10) != param_2)) {
      if (iStack_544 == 0) {
        fVar12 = (float10)FUN_1010f720(fStack_588,1,unaff_ESI,fStack_540,fStack_584);
        fVar12 = (float10)*(float *)(*(int *)(&DAT_1056ebd8 + (int)fVar10 * 8) + 0x2c) *
                 (float10)*(float *)(DAT_1056efa4 + 0x2c) * fVar12 * (float10)fVar1;
        fVar15 = (float)fVar12;
      }
      else {
        fVar12 = (float10)*(float *)(*(int *)(&DAT_1056ebd8 + (int)fVar10 * 8) + 0x2c) *
                 (float10)fVar1 * fVar13 * (float10)180.0;
        fVar15 = (float)fVar12;
      }
      goto LAB_101104af;
    }
  }
  else {
    fVar13 = (float10)*(float *)((int)fVar6 + 0x18) - (float10)fStack_584;
    if ((NAN(fVar13) || NAN(fVar12)) || fVar13 < fVar12 == (fVar13 == fVar12)) {
      *(float *)((int)fVar6 + 0x18) = (float)fVar13;
      fVar12 = (float10)*(float *)((int)fVar6 + 0x1c) * (float10)fStack_584;
      fVar15 = (float)fVar12;
    }
    else {
      fVar15 = *(float *)((int)fVar6 + 0x18);
      *(float *)((int)fVar6 + 0x18) = (float)fVar12;
      fVar12 = (float10)*(float *)((int)fVar6 + 0x1c) * (float10)fVar15;
      fVar15 = (float)fVar12;
    }
LAB_101104af:
    if (fVar12 != (float10)0) {
      *(float *)((int)fVar6 + 0x20) = (float)fVar12;
    }
  }
  iVar5 = FUN_1005dfb0(fVar10);
  iVar8 = FUN_10110950(fVar10);
  if (((((*(byte *)(iVar8 + 8) & 2) != 0) && (*(float *)((int)fVar6 + 0x18) == 0.0)) && (iVar5 != 0)
      ) && (cVar3 = FUN_1001d4a0(), cVar3 == '\0')) {
    fVar16 = *(float *)(DAT_1056e9b4 + 0x2c);
    *(float *)((int)fVar6 + 0x18) = fVar16;
    fVar2 = *(float *)((int)fVar6 + 0x20);
    if (NAN(fVar2) || 0.0 < fVar2 == (fVar2 == 0.0)) {
      fVar16 = -180.0 / fVar16;
    }
    else {
      fVar16 = 180.0 / fVar16;
    }
    *(float *)((int)fVar6 + 0x1c) = fVar16;
  }
  fStack_578 = fStack_578 + fVar15;
  uVar4 = FUN_10362b70();
  *(undefined2 *)(param_3 + 0x38) = uVar4;
  iVar5 = FUN_10110950(fVar10);
  if ((*(byte *)(iVar5 + 8) & 1) != 0) {
    fVar12 = (float10)0;
    if ((bVar11) || (*(float *)(PTR_DAT_10503500 + 0x10) != param_2)) {
      if (fStack_554 == 0.0) {
        fVar12 = (float10)FUN_1010f720(unaff_ESI,0,fStack_588,fStack_540,fStack_584);
        fVar12 = (float10)*(float *)(*(int *)(&DAT_1056ebb8 + (int)fVar10 * 8) + 0x2c) *
                 (float10)*(float *)(DAT_1056efec + 0x2c) * fVar12 * (float10)fVar1;
      }
      else {
        fVar12 = (float10)*(float *)(*(int *)(&DAT_1056ebb8 + (int)fVar10 * 8) + 0x2c) *
                 (float10)fVar1 * (float10)unaff_ESI * (float10)180.0;
      }
    }
    fStack_57c = (float)((float10)fStack_57c + fVar12);
    uVar4 = FUN_10362b70();
    *(undefined2 *)(param_3 + 0x3a) = uVar4;
    (**(code **)(*DAT_10595358 + 0x24))();
    if ((unaff_ESI == 0.0) && (*(float *)(DAT_1056f10c + 0x2c) == 0.0)) {
      (**(code **)(*DAT_10595358 + 0x24))();
    }
  }
  iVar5 = (**(code **)((int)*pfStack_570 + 0x6c))(0xffffffff);
  if ((iVar5 == 0) || (*(int *)(DAT_1056f22c + 0x30) == 0)) {
    *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) + fStack_584;
    fVar12 = (float10)*(float *)(param_3 + 0x1c) + (float10)fVar1;
  }
  else {
    fVar12 = (float10)*(float *)(DAT_1056d5fc + 0x2c) * (float10)0.017453292;
    fVar13 = (float10)fsin(fVar12);
    fVar12 = (float10)fcos(fVar12);
    *(float *)(param_3 + 0x18) =
         (float)(fVar12 * (float10)fStack_584 + fVar13 * (float10)fVar1 +
                (float10)*(float *)(param_3 + 0x18));
    fVar12 = (fVar12 * (float10)fVar1 - fVar13 * (float10)fStack_584) +
             (float10)*(float *)(param_3 + 0x1c);
  }
  *(float *)(param_3 + 0x1c) = (float)fVar12;
  FUN_102dc690();
  if ((*(float *)(DAT_1056e84c + 0x2c) <= ABS(fStack_584)) ||
     (*(float *)(DAT_1056e84c + 0x2c) <= ABS(fVar1))) {
    FUN_10110980(&DAT_1056ee28,0);
  }
  else {
    FUN_10110a00(&DAT_1056ee28,0);
  }
  if (fStack_580 <= *(float *)(DAT_1056f034 + 0x2c)) {
    fVar6 = -*(float *)(DAT_1056f07c + 0x2c);
    if (fVar6 <= fStack_580) goto LAB_1011074b;
  }
  else {
    fVar6 = *(float *)(DAT_1056f034 + 0x2c);
  }
  fStack_580 = fVar6;
LAB_1011074b:
  (**(code **)(*DAT_1054ca0c + 0x50))(&fStack_580);
  return;
}



void FUN_10110770(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  int unaff_EDI;
  undefined1 auStack_140 [316];
  
  piVar7 = (int *)FUN_1005dfb0();
  if (piVar7 != (int *)0x0) {
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x2c))();
    fVar1 = pfVar8[1];
    fVar2 = *pfVar8;
    fVar3 = pfVar8[2];
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x30))();
    fVar4 = *pfVar8;
    fVar5 = pfVar8[1];
    fVar6 = pfVar8[2];
    uVar10 = unaff_EDI + 1U & 0x80000001;
    if ((int)uVar10 < 0) {
      uVar10 = (uVar10 - 1 | 0xfffffffe) + 1;
    }
    iVar9 = FUN_1005dfb0();
    if (iVar9 != 0) {
      FUN_102db0e0(auStack_140,0x100,"cmd%d setpos %f %f %f;setang %f %f %f\n",uVar10 + 1,
                   (double)fVar2,(double)fVar1,(double)fVar3,(double)fVar4,(double)fVar5,
                   (double)fVar6);
      (**(code **)(*DAT_1054ca0c + 0x1c))();
    }
  }
  return;
}



void __fastcall FUN_101108c0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x30);
  param_1[10] = 0;
  iVar2 = (*pcVar1)("in_graph");
  if (iVar2 == 0) {
    iVar2 = FUN_10001090(0x28);
    FUN_102db010(iVar2,"in_graph",0x20);
    *(undefined **)(iVar2 + 0x20) = &DAT_1056ee40;
    *(int *)(iVar2 + 0x24) = param_1[10];
    param_1[10] = iVar2;
  }
  iVar2 = (**(code **)(*param_1 + 0x30))("in_jlook");
  if (iVar2 == 0) {
    iVar2 = FUN_10001090(0x28);
    FUN_102db010(iVar2,"in_jlook",0x20);
    *(undefined **)(iVar2 + 0x20) = &DAT_1056eee8;
    *(int *)(iVar2 + 0x24) = param_1[10];
    param_1[10] = iVar2;
  }
  return;
}



int __thiscall FUN_10110950(int param_1,int param_2)

{
  if (param_2 == -1) {
    param_2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  }
  return param_1 + param_2 * 0xc;
}



void FUN_10110980(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  piVar1 = (int *)(param_1 + iVar4 * 0xc);
  iVar4 = -1;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    iVar4 = _atol(param_2);
  }
  iVar2 = *piVar1;
  if ((iVar4 != iVar2) && (iVar3 = piVar1[1], iVar4 != iVar3)) {
    if (iVar2 == 0) {
      *piVar1 = iVar4;
    }
    else {
      if (iVar3 != 0) {
        if (*param_2 == '\0') {
          return;
        }
        DevMsg(1,"Three keys down for a button \'%c\' \'%c\' \'%c\'!\n",iVar2,iVar3,(int)*param_2);
        return;
      }
      piVar1[1] = iVar4;
    }
    if ((piVar1[2] & 1U) == 0) {
      piVar1[2] = piVar1[2] | 3;
      return;
    }
  }
  return;
}



void FUN_10110a00(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  piVar1 = (int *)(param_1 + iVar2 * 0xc);
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    piVar1[1] = 0;
    *piVar1 = 0;
    piVar1[2] = 4;
  }
  else {
    lVar3 = _atol(param_2);
    if (*piVar1 == lVar3) {
      *piVar1 = 0;
    }
    else {
      if (piVar1[1] != lVar3) {
        return;
      }
      piVar1[1] = 0;
      if (*piVar1 != 0) {
        return;
      }
    }
    if ((piVar1[1] == 0) && ((piVar1[2] & 1U) != 0)) {
      piVar1[2] = piVar1[2] & 0xfffffffeU | 4;
      return;
    }
  }
  return;
}



void FUN_10110a80(void)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)(*(int *)PTR_DAT_10512fe4 + 0x28))(&DAT_1056ee10);
  if (fVar2 != (float10)0.0) {
    iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    iVar1 = iVar1 * 0xc;
    *(undefined4 *)(&DAT_1056ee14 + iVar1) = 0;
    *(undefined4 *)(&DAT_1056ee10 + iVar1) = 0;
    *(undefined4 *)(&DAT_1056ee18 + iVar1) = 4;
  }
  return;
}



void FUN_10110ad0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar1 = *(int *)(&DAT_1056ef18 + iVar3 * 0xc);
  iVar3 = iVar3 * 0xc;
  if ((iVar1 != -1) && (iVar2 = *(int *)(&DAT_1056ef1c + iVar3), iVar2 != -1)) {
    if (iVar1 == 0) {
      *(undefined4 *)(&DAT_1056ef18 + iVar3) = 0xffffffff;
    }
    else {
      if (iVar2 != 0) {
        if (DAT_00000000 == '\0') {
          return;
        }
        DevMsg(1,"Three keys down for a button \'%c\' \'%c\' \'%c\'!\n",iVar1,iVar2,
               (int)DAT_00000000);
        return;
      }
      *(undefined4 *)(&DAT_1056ef1c + iVar3) = 0xffffffff;
    }
    if ((*(uint *)(&DAT_1056ef20 + iVar3) & 1) == 0) {
      *(uint *)(&DAT_1056ef20 + iVar3) = *(uint *)(&DAT_1056ef20 + iVar3) | 3;
      return;
    }
  }
  return;
}



void FUN_10110b50(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar1 = iVar1 * 0xc;
  *(undefined4 *)(&DAT_1056ef1c + iVar1) = 0;
  *(undefined4 *)(&DAT_1056ef18 + iVar1) = 0;
  *(undefined4 *)(&DAT_1056ef20 + iVar1) = 4;
  return;
}



void __thiscall FUN_10110c10(int param_1,undefined4 param_2)

{
  int iVar1;
  
  for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
    *(undefined4 *)(iVar1 * 0xb8 + 0x40 + param_1) = param_2;
  }
  return;
}



int __thiscall FUN_10110c50(int param_1,int param_2)

{
  if (param_2 == -1) {
    param_2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  }
  return param_2 * 0xb8 + 0x2c + param_1;
}



int __fastcall FUN_10111480(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  return iVar1 * 0xb8 + 0x2c + param_1;
}



void __fastcall FUN_101114b0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  (**(code **)(*param_1 + 0x4c))();
  iVar3 = param_1[10];
  while (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x24);
    FUN_10046ec0(iVar3);
    iVar3 = iVar1;
  }
  param_1[10] = 0;
  FUN_10114c80();
  param_1 = param_1 + 0x35;
  iVar3 = 2;
  do {
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar2[-1] == 0) {
        FUN_10046ec0(puVar2 + -1);
      }
      else {
        (**(code **)*puVar2)(3);
      }
    }
    *param_1 = 0;
    param_1 = param_1 + 0x2e;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



void __fastcall FUN_10111530(undefined4 *param_1)

{
  param_1[0x2b] = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 0;
  param_1[4] = 0;
  *(undefined1 *)((int)param_1 + 0x6e) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  return;
}



undefined4 * __fastcall FUN_101115e0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_103fae94;
  iVar1 = 1;
  do {
    FUN_10111530();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  return param_1;
}



void __thiscall FUN_101126f0(int *param_1,int param_2,float param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  float unaff_EDI;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float unaff_retaddr;
  float fVar7;
  
  iVar2 = param_2;
  if (param_2 == -1) {
    iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  }
  if (((&DAT_1056eed8)[iVar2 * 0xc] & 1) == 0) {
    fVar7 = *(float *)(DAT_1056efa4 + 0x2c);
    fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056edb0);
    pcVar1 = *(code **)(*param_1 + 0x28);
    *(float *)(param_4 + 4) =
         (float)((float10)*(float *)(param_4 + 4) - fVar3 * (float10)unaff_retaddr * (float10)fVar7)
    ;
    fVar3 = (float10)(*pcVar1)(&DAT_1056edc8);
    *(float *)(param_4 + 4) =
         (float)(fVar3 * (float10)fVar7 * (float10)param_3 + (float10)*(float *)(param_4 + 4));
  }
  if (param_2 == -1) {
    param_2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  }
  fVar7 = -NAN;
  iVar2 = (**(code **)(*param_1 + 0x6c))();
  if ((iVar2 != 0) && (*(int *)(DAT_1056f1e4 + 0x30) != 0)) {
    (**(code **)(*param_1 + 0x28))(&DAT_1056ee70);
    (**(code **)(*param_1 + 0x28))(&DAT_1056ee58);
    (**(code **)(*param_1 + 0x28))(&DAT_1056eea0);
    fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056ee88);
    fVar4 = (float10)unaff_EDI - fVar4;
    fVar3 = (float10)0;
    fVar5 = (float10)fVar7;
    if ((fVar5 != fVar3) || (fVar3 != fVar4)) {
      fVar6 = (float10)fpatan(fVar5,fVar4);
      *(float *)(param_4 + 4) =
           (float)(fVar6 * (float10)57.29578 + (float10)(float)param_1[param_2 * 0x2e + 0x28]);
    }
    if ((((fVar3 != fVar5) || (fVar3 != fVar4)) ||
        (fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056edb0), fVar3 != (float10)0.0)) ||
       (fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056edc8), fVar3 != (float10)0.0)) {
      FUN_102dc570((float)param_1[param_2 * 0x2e + 0x28] - *(float *)(param_4 + 4));
    }
  }
  return;
}



void FUN_101128b0(float *param_1)

{
  if (*(float *)(DAT_1056f034 + 0x2c) < *param_1) {
    *param_1 = *(float *)(DAT_1056f034 + 0x2c);
  }
  if (*param_1 < -*(float *)(DAT_1056f07c + 0x2c)) {
    *param_1 = -*(float *)(DAT_1056f07c + 0x2c);
  }
  if (50.0 < param_1[2]) {
    param_1[2] = 50.0;
  }
  if (-50.0 <= param_1[2]) {
    return;
  }
  param_1[2] = -50.0;
  return;
}



void __fastcall FUN_10112920(int *param_1)

{
  code *pcVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  int unaff_retaddr;
  undefined *puVar5;
  undefined *puVar6;
  float fVar7;
  float fVar8;
  float fStack_8;
  float fStack_4;
  
  iVar2 = (**(code **)(*param_1 + 0x6c))(0xffffffff);
  if ((iVar2 == 0) || (*(int *)(DAT_1056f1e4 + 0x30) == 0)) {
    fVar7 = -NAN;
    iVar2 = (**(code **)(*param_1 + 0x6c))();
    if ((iVar2 != 0) && (*(int *)(DAT_1056f22c + 0x30) != 0)) {
      fVar3 = (float10)*(float *)(DAT_1056d5fc + 0x2c) * (float10)0.017453292;
      fVar4 = (float10)fsin(fVar3);
      fcos(fVar3);
      fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056ee58,fVar7,(float)fVar4);
      puVar6 = &DAT_1056ee70;
      fVar8 = (float)(fVar3 * (float10)fStack_8);
      (**(code **)(*param_1 + 0x28))();
      puVar5 = &DAT_1056eea0;
      fVar3 = (float10)(**(code **)(*param_1 + 0x28))();
      fVar8 = (float)((float10)fVar8 - fVar3 * (float10)(float)puVar6);
      fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056ee88);
      *(float *)((int)fVar8 + 0x1c) =
           (float)((fVar3 * (float10)(float)puVar5 + (float10)fVar7) *
                   (float10)*(float *)(DAT_105b3984 + 0x2c) + (float10)*(float *)((int)fVar8 + 0x1c)
                  );
      return;
    }
    fVar7 = fStack_4;
    if (fStack_4 == -NAN) {
      fVar7 = (float)(**(code **)(*DAT_1054ca0c + 0x1f8))();
    }
    if (((&DAT_1056eed8)[(int)fVar7 * 0xc] & 1) != 0) {
      fVar7 = *(float *)(DAT_105b3984 + 0x2c);
      fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056edb0);
      iVar2 = *param_1;
      *(float *)(unaff_retaddr + 0x1c) =
           (float)(fVar3 * (float10)fStack_4 + (float10)*(float *)(unaff_retaddr + 0x1c));
      fStack_4 = *(float *)(DAT_105b3984 + 0x2c);
      fVar3 = (float10)(**(code **)(iVar2 + 0x28))(&DAT_1056edc8);
      *(float *)(unaff_retaddr + 0x1c) =
           (float)((float10)*(float *)(unaff_retaddr + 0x1c) - fVar3 * (float10)fVar7);
    }
    fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056ee58);
    pcVar1 = *(code **)(*param_1 + 0x28);
    *(float *)(unaff_retaddr + 0x1c) =
         (float)(fVar3 * (float10)fStack_4 + (float10)*(float *)(unaff_retaddr + 0x1c));
    fVar3 = (float10)(*pcVar1)(&DAT_1056ee70);
    *(float *)(unaff_retaddr + 0x1c) =
         (float)((float10)*(float *)(unaff_retaddr + 0x1c) - fVar3 * (float10)fStack_8);
  }
  return;
}



void __thiscall FUN_10112ad0(int *param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  float unaff_ESI;
  float10 fVar2;
  float unaff_retaddr;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056ed08);
  pcVar1 = *(code **)(*param_1 + 0x28);
  *(float *)(param_3 + 0x20) =
       (float)(fVar2 * (float10)unaff_ESI + (float10)*(float *)(param_3 + 0x20));
  fVar2 = (float10)(*pcVar1)(&DAT_1056ecf0);
  *(float *)(param_3 + 0x20) =
       (float)((float10)*(float *)(param_3 + 0x20) - fVar2 * (float10)unaff_retaddr);
  return;
}



void __fastcall FUN_10112b30(int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  int unaff_retaddr;
  undefined *puVar4;
  undefined *puVar5;
  float fVar6;
  float fVar7;
  float fStack_8;
  int iStack_4;
  
  iVar1 = (**(code **)(*param_1 + 0x6c))(0xffffffff);
  if ((iVar1 == 0) || (*(int *)(DAT_1056f1e4 + 0x30) == 0)) {
    fVar6 = -NAN;
    iVar1 = (**(code **)(*param_1 + 0x6c))();
    if ((iVar1 != 0) && (*(int *)(DAT_1056f22c + 0x30) != 0)) {
      fVar2 = (float10)*(float *)(DAT_1056d5fc + 0x2c) * (float10)0.017453292;
      fVar3 = (float10)fsin(fVar2);
      fcos(fVar2);
      fVar2 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056eea0,fVar6,(float)fVar3);
      puVar5 = &DAT_1056ee88;
      fVar7 = (float)(fVar2 * (float10)fStack_8);
      (**(code **)(*param_1 + 0x28))();
      puVar4 = &DAT_1056ee70;
      fVar2 = (float10)(**(code **)(*param_1 + 0x28))();
      fVar7 = (float)((float10)fVar7 - fVar2 * (float10)(float)puVar5);
      fVar2 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056ee58);
      *(float *)((int)fVar7 + 0x18) =
           (float)((fVar2 * (float10)(float)puVar4 + (float10)fVar6) *
                   (float10)*(float *)(DAT_105b39cc + 0x2c) + (float10)*(float *)((int)fVar7 + 0x18)
                  );
      return;
    }
    if (iStack_4 == -1) {
      iStack_4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    }
    if (((&DAT_1056ede8)[iStack_4 * 0xc] & 1) == 0) {
      fVar2 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056eea0);
      iVar1 = *param_1;
      *(float *)(unaff_retaddr + 0x18) =
           (float)(fVar2 * (float10)fStack_8 + (float10)*(float *)(unaff_retaddr + 0x18));
      fVar2 = (float10)(**(code **)(iVar1 + 0x28))(&DAT_1056ee88);
      *(float *)(unaff_retaddr + 0x18) =
           (float)((float10)*(float *)(unaff_retaddr + 0x18) - fVar2 * (float10)fStack_8);
    }
    return;
  }
  fVar2 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056eea0);
  if (fVar2 == (float10)0.0) {
    fVar2 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056ee58);
    if (fVar2 == (float10)0.0) {
      fVar2 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056ee88);
      if (fVar2 == (float10)0.0) {
        fVar2 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056ee70);
        iStack_4 = 0;
        if (fVar2 == (float10)0.0) goto LAB_10112bd2;
      }
    }
  }
  iStack_4 = 1;
LAB_10112bd2:
  *(float *)(unaff_retaddr + 0x18) =
       (float)iStack_4 * *(float *)(DAT_105b39cc + 0x2c) + *(float *)(unaff_retaddr + 0x18);
  return;
}



void __thiscall FUN_10112d30(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  
  if (param_2 == *(int *)(DAT_1056f304 + 0x30)) {
    iVar2 = param_2;
    if (param_2 == -1) {
      iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    }
    if ((*(char *)(iVar2 * 0xb8 + param_1 + 0x98) == '\0') && (*(char *)(param_1 + 6) != '\0')) {
      FUN_10114a80(param_2,param_4);
    }
  }
  FUN_1010fd20(param_3,param_4);
  cVar1 = (**(code **)(*DAT_1054ca7c + 4))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x158))();
    if ((((cVar1 != '\0') || (cVar1 = (**(code **)(*DAT_1054ca0c + 0x164))(), cVar1 != '\0')) ||
        (cVar1 = (**(code **)(*DAT_105c5e3c + 0xcc))(), cVar1 != '\0')) ||
       (cVar1 = (**(code **)(*DAT_1054ca0c + 0x68))(), cVar1 == '\0')) {
      (**(code **)(*DAT_1054ca7c + 0x24))();
      return;
    }
    (**(code **)(*DAT_1054ca7c + 0xc))(param_4 + 0x18,param_4 + 0x1c,param_3);
    (**(code **)(*DAT_1054ca7c + 0x20))();
    FUN_100ee3f0();
  }
  if (param_2 == *(int *)(DAT_1056f304 + 0x30)) {
    FUN_10114ca0(param_3,param_4);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool FUN_10113160(int param_1)

{
  if ((_DAT_1056fddc & 1) == 0) {
    _DAT_1056fddc = _DAT_1056fddc | 1;
    FUN_102dcbe0("cl_mouselook");
  }
  return *(int *)(*(int *)(&DAT_1056fdc0 + param_1 * 8) + 0x30) != 0;
}



float10 __thiscall FUN_10113230(int param_1,int param_2,float param_3)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (*(int *)(DAT_1056f3dc + 0x30) == 0) {
    fVar2 = (float10)param_3;
  }
  else {
    iVar1 = param_2;
    if (param_2 == -1) {
      iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    }
    param_1 = iVar1 * 0xb8 + 0x2c + param_1;
    if ((float10)*(float *)(param_1 + 0x14) <= (float10)0) {
      return (float10)0;
    }
    fVar2 = (float10)param_3;
    if ((float10)*(float *)(param_1 + 0x14) < fVar2) {
      param_3 = *(float *)(param_1 + 0x14);
      fVar2 = (float10)param_3;
    }
    *(float *)(param_1 + 0x14) = (float)((float10)*(float *)(param_1 + 0x14) - fVar2);
  }
  fVar3 = fVar2;
  if (param_2 == -1) {
    param_2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    fVar3 = (float10)param_3;
    fVar2 = (float10)(float)fVar2;
  }
  if (((&DAT_1056ef20)[param_2 * 0xc] & 1) == 0) {
    return fVar2;
  }
  return fVar3 * (float10)*(float *)(DAT_1056ef5c + 0x2c);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101132f0(int *param_1,int param_2,float param_3,float *param_4)

{
  float fVar1;
  code *pcVar2;
  float unaff_EDI;
  float10 fVar3;
  float10 fVar4;
  float unaff_retaddr;
  
  if ((_DAT_1056fddc & 1) == 0) {
    _DAT_1056fddc = _DAT_1056fddc | 1;
    FUN_102dcbe0("cl_mouselook");
  }
  if (*(int *)(*(int *)(&DAT_1056fdc0 + param_2 * 8) + 0x30) == 0) {
    if (param_2 == -1) {
      param_2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    }
    if (((&DAT_1056ede8)[param_2 * 0xc] & 1) != 0) {
      (**(code **)(*DAT_10595358 + 0x24))();
      fVar1 = *(float *)(DAT_1056efec + 0x2c);
      fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056eea0);
      pcVar2 = *(code **)(*param_1 + 0x28);
      *param_4 = (float)((float10)*param_4 - fVar3 * (float10)unaff_retaddr * (float10)fVar1);
      fVar3 = (float10)(*pcVar2)(&DAT_1056ee88);
      *param_4 = (float)(fVar3 * (float10)fVar1 * (float10)param_3 + (float10)*param_4);
    }
    fVar3 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056ed98);
    fVar4 = (float10)(**(code **)(*param_1 + 0x28))(&DAT_1056ed80);
    *param_4 = (float)((float10)*param_4 -
                      (float10)*(float *)(DAT_1056efec + 0x2c) * (float10)unaff_EDI *
                      (float10)(float)fVar3);
    *param_4 = (float)((float10)*(float *)(DAT_1056efec + 0x2c) * fVar4 * (float10)(float)fVar3 +
                      (float10)*param_4);
    if ((float10)0 == (float10)unaff_EDI) {
      if ((float10)0 != fVar4) {
        (**(code **)(*DAT_10595358 + 0x24))();
        return;
      }
    }
    else {
      (**(code **)(*DAT_10595358 + 0x24))();
    }
  }
  return;
}



void FUN_10113440(undefined4 param_1,undefined4 param_2)

{
  float10 fVar1;
  undefined1 local_c [2];
  undefined1 auStack_a [10];
  
  fVar1 = (float10)FUN_10113230(param_1,param_2);
  if ((float10)0 < fVar1) {
    (**(code **)(*DAT_1054ca0c + 0x4c))(local_c);
    FUN_101126f0(param_1,param_1,local_c + -4);
    FUN_101132f0(param_1,param_1,local_c + -4);
    FUN_101128b0(local_c + -4);
    (**(code **)(*DAT_1054ca0c + 0x50))(local_c + -4);
  }
  return;
}



void __thiscall FUN_101134d0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  puVar1 = (undefined4 *)(iVar2 * 0xb8 + 0xd8 + param_1);
  if (param_2 == (int *)0x0) {
    *puVar1 = 0xffffffff;
    return;
  }
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *puVar1 = *puVar3;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10113520(int *param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int unaff_EBX;
  int *piVar9;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  iVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if ((_DAT_1056fe90 & 1) == 0) {
    _DAT_1056fe90 = _DAT_1056fe90 | 1;
    iVar8 = 1;
    puVar5 = &DAT_1056fdf4;
    do {
      puVar5[-5] = &PTR_LAB_103cf818;
      puVar5[-4] = 0;
      puVar5[-3] = 0;
      puVar5[-2] = 0;
      puVar5[-1] = 0;
      iVar8 = iVar8 + -1;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[4] = 0;
      puVar5[2] = 0;
      *(undefined1 *)(puVar5 + 5) = 0;
      puVar5[3] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      puVar5[8] = 0;
      *(undefined2 *)(puVar5 + 9) = 0;
      *(undefined2 *)((int)puVar5 + 0x26) = 0;
      *(undefined1 *)(puVar5 + 10) = 0;
      puVar5[0xb] = 0;
      puVar5[0xc] = 0;
      puVar5[0xd] = 0;
      puVar5[0xe] = 0;
      puVar5[0xf] = 0;
      puVar5[0x10] = 0;
      puVar5 = puVar5 + 0x16;
    } while (-1 < iVar8);
    _atexit((_func_4879 *)&LAB_103aac10);
  }
  puVar5 = &DAT_1056fde0 + iVar4 * 0x16;
  (&DAT_1056fde4)[iVar4 * 0x16] = 0;
  (&DAT_1056fde8)[iVar4 * 0x16] = 0;
  piVar1 = &DAT_1056fdec + iVar4 * 0x16;
  *piVar1 = 0;
  (&DAT_1056fdf0)[iVar4 * 0x16] = 0;
  (&DAT_1056fdf4)[iVar4 * 0x16] = 0;
  (&DAT_1056fe04)[iVar4 * 0x16] = 0;
  (&DAT_1056fdf8)[iVar4 * 0x16] = 0;
  (&DAT_1056fe08)[iVar4 * 0x58] = 0;
  (&DAT_1056fdfc)[iVar4 * 0x16] = 0;
  (&DAT_1056fe0c)[iVar4 * 0x16] = 0;
  (&DAT_1056fe00)[iVar4 * 0x16] = 0;
  (&DAT_1056fe10)[iVar4 * 0x16] = 0;
  (&DAT_1056fe14)[iVar4 * 0x16] = 0;
  (&DAT_1056fe18)[iVar4 * 0x2c] = 0;
  (&DAT_1056fe1a)[iVar4 * 0x2c] = 0;
  (&DAT_1056fe1c)[iVar4 * 0x58] = 0;
  (&DAT_1056fe20)[iVar4 * 0x16] = 0;
  (&DAT_1056fe24)[iVar4 * 0x16] = 0;
  (&DAT_1056fe28)[iVar4 * 0x16] = 0;
  (&DAT_1056fe2c)[iVar4 * 0x16] = 0;
  (&DAT_1056fe30)[iVar4 * 0x16] = 0;
  (&DAT_1056fe34)[iVar4 * 0x16] = 0;
  if (param_3 != '\0') {
    FUN_10113440(iVar4,param_2);
    FUN_10112920(iVar4,puVar5);
    FUN_10112ad0(iVar4,puVar5);
    FUN_10112b30(iVar4,puVar5);
    FUN_10112d30(iVar4,param_2,puVar5);
  }
  piVar9 = aiStack_c;
  (**(code **)(*DAT_1054ca0c + 0x4c))(piVar9);
  uVar6 = (**(code **)(*param_1 + 8))(0);
  piVar7 = DAT_1054ca0c;
  (&DAT_1056fe04)[iVar4 * 0x16] = uVar6;
  *piVar1 = unaff_EBX;
  pcVar2 = *(code **)(*piVar7 + 0x1f8);
  (&DAT_1056fdf0)[iVar4 * 0x16] = iVar4;
  (&DAT_1056fdf4)[iVar4 * 0x16] = aiStack_c[0];
  iVar8 = (*pcVar2)();
  param_1[iVar8 * 0x2e + 0x30] = unaff_EBX;
  param_1[iVar8 * 0x2e + 0x31] = iVar4;
  param_1[iVar8 * 0x2e + 0x32] = aiStack_c[0];
  piVar7 = (int *)FUN_101d53a0();
  cVar3 = (**(code **)(*piVar7 + 100))(uStack_4,puVar5);
  if (cVar3 != '\0') {
    (**(code **)(*DAT_1054ca0c + 0x50))(piVar1);
    (**(code **)(*(int *)PTR_DAT_105131c4 + 0x34))(piVar1);
  }
  (**(code **)(*param_1 + 0xb4))(puVar5);
  (**(code **)(*param_1 + 0xb8))(piVar9,puVar5,&DAT_1056fde0);
  return;
}



void __thiscall FUN_10113740(int *param_1,int param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  int *piVar11;
  int iStack_10;
  int aiStack_c [3];
  
  iVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  iVar5 = iVar4;
  if (iVar4 == -1) {
    iVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  }
  iVar6 = (param_2 % 0x96) * 0x58;
  iVar5 = param_1[iVar5 * 0x2e + 0x35] + iVar6;
  piVar10 = (int *)0x0;
  *(undefined4 *)(iVar5 + 8) = 0;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined4 *)(iVar5 + 0x24) = 0;
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(undefined1 *)(iVar5 + 0x28) = 0;
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  *(undefined4 *)(iVar5 + 0x20) = 0;
  *(undefined4 *)(iVar5 + 0x30) = 0;
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined2 *)(iVar5 + 0x38) = 0;
  *(undefined2 *)(iVar5 + 0x3a) = 0;
  *(undefined1 *)(iVar5 + 0x3c) = 0;
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x44) = 0;
  *(undefined4 *)(iVar5 + 0x48) = 0;
  *(undefined4 *)(iVar5 + 0x4c) = 0;
  *(undefined4 *)(iVar5 + 0x50) = 0;
  *(undefined4 *)(iVar5 + 0x54) = 0;
  *(int *)(iVar5 + 4) = param_2;
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(PTR_DAT_10503500 + 0x18);
  if ((param_4 == '\0') && (*(int *)(DAT_1056f274 + 0x30) == 0)) {
    if (iVar4 == -1) {
      iVar7 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    }
    else {
      iVar7 = iVar4;
    }
    if (((char)param_1[iVar7 * 0x2e + 0x26] == '\0') && (*(char *)((int)param_1 + 6) != '\0')) {
      FUN_10114810(iVar4,&iStack_10,&param_4);
      (**(code **)(*param_1 + 0x60))();
    }
  }
  else {
    if (iVar4 == *(int *)(DAT_1056f304 + 0x30)) {
      FUN_10113440(iVar4,param_3);
      FUN_10112920(iVar4,iVar5);
      FUN_10112ad0(iVar4,iVar5);
      FUN_10112b30(iVar4,iVar5);
    }
    FUN_10112d30(iVar4,param_3,iVar5);
  }
  piVar11 = aiStack_c;
  (**(code **)(*DAT_1054ca0c + 0x4c))(piVar11);
  *(undefined *)(iVar5 + 0x28) = (&DAT_1056ef38)[iVar4 * 4];
  *(undefined4 *)(&DAT_1056ef38 + iVar4 * 4) = 0;
  iVar7 = iVar4;
  if (iVar4 == -1) {
    iVar7 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  }
  uVar9 = param_1[iVar7 * 0x2e + 0x36];
  if ((((uVar9 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar9 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar9 >> 0xc)) && (*piVar1 != 0)) {
    iVar7 = iVar4;
    if (iVar4 == -1) {
      iVar7 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    }
    uVar9 = param_1[iVar7 * 0x2e + 0x36];
    if (((uVar9 != 0xffffffff) &&
        (puVar2 = (undefined4 *)(PTR_DAT_10503b80 + (uVar9 & 0xfff) * 0x10 + 4),
        puVar2 != (undefined4 *)0x0)) && (puVar2[1] == uVar9 >> 0xc)) {
      piVar10 = (int *)*puVar2;
    }
    uVar8 = (**(code **)(piVar10[2] + 0x24))();
    *(undefined4 *)(iVar5 + 0x2c) = uVar8;
    uVar8 = (**(code **)(*piVar10 + 0x334))();
    *(undefined4 *)(iVar5 + 0x30) = uVar8;
    iVar7 = iVar4;
    if (iVar4 == -1) {
      iVar7 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    }
    param_1[iVar7 * 0x2e + 0x36] = -1;
  }
  uVar9 = (**(code **)(*param_1 + 8))(1);
  *(uint *)(iVar5 + 0x24) = uVar9;
  if (*(int *)(DAT_1056f19c + 0x30) != 0) {
    if (*(float *)(iVar5 + 0x18) <= 0.0) {
      if (0.0 <= *(float *)(iVar5 + 0x18)) goto LAB_10113a1f;
      uVar9 = uVar9 | 0x10;
    }
    else {
      uVar9 = uVar9 | 8;
    }
    *(uint *)(iVar5 + 0x24) = uVar9;
  }
LAB_10113a1f:
  *(int *)(iVar5 + 0xc) = iVar6;
  *(int *)(iVar5 + 0x10) = iStack_10;
  *(int *)(iVar5 + 0x14) = aiStack_c[0];
  if (iVar4 == -1) {
    iVar7 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  }
  else {
    iVar7 = iVar4;
  }
  param_1[iVar7 * 0x2e + 0x30] = iVar6;
  param_1[iVar7 * 0x2e + 0x31] = iStack_10;
  param_1[iVar7 * 0x2e + 0x32] = aiStack_c[0];
  piVar10 = (int *)FUN_101d53a0();
  cVar3 = (**(code **)(*piVar10 + 100))(unaff_retaddr,iVar5);
  if (cVar3 != '\0') {
    (**(code **)(*DAT_1054ca0c + 0x50))((int *)(iVar5 + 0xc));
  }
  (**(code **)(*param_1 + 0xb4))(iVar5);
  (**(code **)(*param_1 + 0xb8))(iVar4,iVar5,param_1[0x35] + (int)piVar11);
  if (iVar4 == -1) {
    iVar4 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  }
  (param_1 + iVar4 * 0x2e + 0xb)[0x28] = *(int *)(iVar5 + 0x18);
  uVar9 = FUN_102e61a0(unaff_ESI);
  *(uint *)(iVar5 + 0x34) = uVar9 & 0x7fffffff;
  FUN_100ef6d0(iVar5);
  FUN_100efa40(iVar5);
  return;
}



void __thiscall FUN_10113b30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined1 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4c = 0;
  local_48 = 0;
  local_54 = 0;
  local_44 = 0;
  local_50 = 0;
  local_40 = 0;
  local_34 = 0;
  local_3c = 0;
  local_30 = 0;
  local_38 = 0;
  local_2c = 0;
  local_18 = 0;
  local_28 = 0;
  local_14 = 0;
  local_24 = 0;
  local_20 = 0;
  local_10 = 0;
  local_1e = 0;
  local_c = 0;
  local_1c = 0;
  local_8 = 0;
  local_4 = 0;
  uStack_5c = param_4;
  uStack_60 = param_2;
  local_58 = &PTR_LAB_103cf818;
  uVar1 = (**(code **)(*param_1 + 0x20))();
  FUN_1016b360(unaff_retaddr,uVar1,&uStack_60);
  return;
}



undefined4 __thiscall FUN_10113eb0(undefined4 param_1,byte param_2)

{
  FUN_102dc030();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10113ed0(int *param_1)

{
  code *pcVar1;
  BOOL BVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if ((*(char *)((int)param_1 + 6) == '\0') && (*(char *)((int)param_1 + 5) != '\0')) {
    if (*(char *)((int)param_1 + 0x27) != '\0') {
      BVar2 = SystemParametersInfoA(4,0,param_1 + 6,0);
      *(bool *)(param_1 + 2) = BVar2 != 0;
    }
    pcVar1 = *(code **)(*param_1 + 0x60);
    *(undefined1 *)((int)param_1 + 6) = 1;
    (*pcVar1)();
    iVar5 = 0;
    do {
      puVar3 = (undefined4 *)FUN_10110c50(iVar5);
      *puVar3 = 0;
      iVar4 = FUN_10110c50(iVar5);
      iVar5 = iVar5 + 1;
      *(undefined4 *)(iVar4 + 4) = 0;
    } while (iVar5 < 2);
    (**(code **)(*DAT_1054ca60 + 0x9c))(auStack_4,auStack_8);
  }
  return;
}



void __fastcall FUN_10113f60(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if ((*(char *)(param_1 + 6) != '\0') && (*(char *)(param_1 + 5) != '\0')) {
    if (*(char *)(param_1 + 8) != '\0') {
      SystemParametersInfoA(4,0,(PVOID)(param_1 + 0xc),0);
    }
    *(undefined1 *)(param_1 + 6) = 0;
    (**(code **)(*DAT_105c5e3c + 200))(2);
    iVar4 = 0;
    do {
      uVar5 = 0;
      uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\in_mouse.cpp",0xc0,iVar4,uVar1,uVar5);
      puVar2 = (undefined4 *)FUN_10110c50(0xffffffff);
      *puVar2 = 0;
      iVar3 = FUN_10110c50(0xffffffff);
      *(undefined4 *)(iVar3 + 4) = 0;
      FUN_100a16c0();
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
  }
  return;
}



void __fastcall FUN_10114010(int param_1)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  BOOL BVar4;
  int iVar5;
  int local_10c [3];
  undefined1 local_100 [256];
  
  if ((((*(char *)(param_1 + 6) != '\0') && (*(char *)(param_1 + 5) != '\0')) &&
      (*(char *)(param_1 + 0x27) != '\0')) && (*(char *)(param_1 + 8) != '\0')) {
    local_10c[2] = *(undefined4 *)(DAT_1057034c + 0x30);
    bVar2 = false;
    local_10c[0] = *(int *)(DAT_1056ffec + 0x30);
    local_10c[1] = *(undefined4 *)(DAT_1056ff5c + 0x30);
    iVar5 = 0;
    do {
      if ((*(char *)(param_1 + 0x24 + iVar5) != '\0') &&
         (iVar1 = local_10c[iVar5], iVar1 != *(int *)(param_1 + 0x18 + iVar5 * 4))) {
        bVar2 = true;
        *(int *)(param_1 + 0x18 + iVar5 * 4) = iVar1;
        if (iVar5 == 0) {
          pcVar3 = "m_mouseaccel1";
        }
        else if (iVar5 == 1) {
          pcVar3 = "m_mouseaccel2";
        }
        else {
          pcVar3 = "m_mousespeed";
        }
        FUN_102db0e0(local_100,0x100,"Mouse parameter \'%s\' set to %i\n",pcVar3,iVar1);
        DevMsg("%s",local_100);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 3);
    if (bVar2) {
      BVar4 = SystemParametersInfoA(4,0,(PVOID)(param_1 + 0x18),0);
      *(bool *)(param_1 + 8) = BVar4 != 0;
    }
  }
  return;
}



void __fastcall FUN_10114100(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  BOOL BVar5;
  undefined4 uVar6;
  
  piVar1 = (int *)CommandLine_Tier0();
  iVar2 = (**(code **)(*piVar1 + 0x28))("-nomouse");
  if (iVar2 == 0) {
    iVar2 = 0;
    do {
      uVar6 = 0;
      uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\in_mouse.cpp",0x110,iVar2,uVar3,uVar6);
      iVar4 = FUN_10110c50(0xffffffff);
      *(undefined4 *)(iVar4 + 8) = 0;
      iVar4 = FUN_10110c50(0xffffffff);
      *(undefined4 *)(iVar4 + 0xc) = 0;
      FUN_100a16c0();
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)(param_1 + 0x27) = 0;
    piVar1 = (int *)CommandLine_Tier0();
    iVar2 = (**(code **)(*piVar1 + 0x28))("-useforcedmparms");
    if (iVar2 != 0) {
      BVar5 = SystemParametersInfoA(3,0,(undefined4 *)(param_1 + 0xc),0);
      *(bool *)(param_1 + 0x27) = BVar5 != 0;
      if (BVar5 != 0) {
        piVar1 = (int *)CommandLine_Tier0();
        iVar2 = (**(code **)(*piVar1 + 0x28))("-noforcemspd");
        if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 0x26) = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x14);
        }
        piVar1 = (int *)CommandLine_Tier0();
        iVar2 = (**(code **)(*piVar1 + 0x28))("-noforcemaccel");
        if (iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0xc);
          *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x10);
          return;
        }
        *(undefined1 *)(param_1 + 0x24) = 1;
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
    }
  }
  return;
}



void FUN_10114210(void)

{
  int *unaff_retaddr;
  undefined1 local_8 [4];
  int *local_4;
  
  (**(code **)(*DAT_1054ca0c + 0x14))();
  *local_4 = (int)local_8 >> 1;
  *unaff_retaddr = (int)&local_4 >> 1;
  return;
}



void FUN_10114250(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  FUN_100f1010(param_1);
  fVar3 = (float10)FUN_100f12e0();
  if ((float10)0 == fVar3) {
    fVar3 = (float10)*(float *)(DAT_10570274 + 0x2c);
  }
  iVar2 = *(int *)(DAT_1057022c + 0x30);
  if ((iVar2 != 1) && (iVar2 != 2)) {
    if (iVar2 == 3) {
      fVar4 = (float10)FUN_10363fc0();
      fVar4 = fVar4 * (float10)(float)fVar3;
      *param_2 = (float)((float10)*param_2 * fVar4);
      *param_3 = (float)(fVar4 * (float10)*param_3);
      return;
    }
    *param_2 = (float)((float10)*param_2 * fVar3);
    *param_3 = (float)(fVar3 * (float10)*param_3);
    return;
  }
  fVar1 = *(float *)(DAT_105700c4 + 0x2c);
  fVar4 = (float10)FUN_10363fc0();
  fVar3 = fVar4 * (float10)*(float *)(DAT_105701e4 + 0x2c) + (float10)(float)fVar3;
  fVar4 = (float10)fVar1;
  if (((float10)0.0001 < fVar4) && (fVar4 < fVar3)) {
    fVar3 = fVar4;
  }
  *param_2 = (float)((float10)*param_2 * fVar3);
  *param_3 = (float)(fVar3 * (float10)*param_3);
  if ((*(int *)(DAT_1057022c + 0x30) == 2) || (*(int *)(DAT_1057022c + 0x30) == 4)) {
    *param_2 = *(float *)(DAT_1057019c + 0x2c) * *param_2;
    fVar3 = (float10)(**(code **)(*(int *)PTR_DAT_10508af0 + 0x48))();
    *param_3 = (float)(fVar3 * (float10)*param_3);
  }
  return;
}



void __thiscall
FUN_101143c0(int *param_1,undefined4 param_2,float *param_3,int param_4,float param_5,float param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar2 = FUN_10110c50(param_2);
  iVar3 = FUN_10110950(param_2);
  if (((*(byte *)(iVar3 + 8) & 1) == 0) && (*(int *)(DAT_1056f154 + 0x30) == 0)) {
    iVar3 = (**(code **)(*param_1 + 0x6c))(0xffffffff);
    if ((iVar3 == 0) || (*(int *)(DAT_1056f1e4 + 0x30) == 0)) {
      param_3[1] = param_3[1] - *(float *)(DAT_1057019c + 0x2c) * param_5;
    }
    else if (param_5 != 0.0) {
      *(float *)(iVar2 + 0x74) =
           *(float *)(iVar2 + 0x74) - param_5 * *(float *)(DAT_1057019c + 0x2c);
      FUN_102dc570(*(float *)(iVar2 + 0x74) - param_3[1]);
    }
  }
  else {
    *(float *)(param_4 + 0x1c) =
         *(float *)(DAT_1057010c + 0x2c) * param_5 + *(float *)(param_4 + 0x1c);
  }
  iVar3 = FUN_10110950(param_2);
  if ((*(byte *)(iVar3 + 8) & 1) == 0) {
    iVar3 = (**(code **)(*param_1 + 0x6c))(0xffffffff);
    if ((iVar3 == 0) || (*(int *)(DAT_1056f1e4 + 0x30) == 0)) {
      fVar4 = (float10)(**(code **)(*(int *)PTR_DAT_10508af0 + 0x48))();
      *param_3 = (float)(fVar4 * (float10)param_6 + (float10)*param_3);
    }
    else if (param_6 != 0.0) {
      fVar4 = (float10)(**(code **)(*(int *)PTR_DAT_10508af0 + 0x48))();
      *(float *)(iVar2 + 0x70) =
           (float)(fVar4 * (float10)param_6 + (float10)*(float *)(iVar2 + 0x70));
      FUN_102dc570(*(float *)(iVar2 + 0x70) - *param_3);
    }
    if (*(float *)(DAT_1056f034 + 0x2c) < *param_3) {
      *param_3 = *(float *)(DAT_1056f034 + 0x2c);
    }
    if (*param_3 < -*(float *)(DAT_1056f07c + 0x2c)) {
      *param_3 = -*(float *)(DAT_1056f07c + 0x2c);
    }
  }
  else {
    *(float *)(param_4 + 0x18) =
         *(float *)(param_4 + 0x18) - *(float *)(DAT_10570304 + 0x2c) * param_6;
  }
  uVar1 = FUN_10362b70();
  *(undefined2 *)(param_4 + 0x38) = uVar1;
  uVar1 = FUN_10362b70();
  *(undefined2 *)(param_4 + 0x3a) = uVar1;
  return;
}



void FUN_10114560(undefined4 param_1,undefined4 param_2)

{
  FUN_101712b0(param_1,param_2);
  return;
}



void __fastcall FUN_101146b0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [36];
  
  if (*(char *)(param_1 + 6) != '\0') {
    iVar4 = 0;
    do {
      uVar5 = 0;
      uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\in_mouse.cpp",0x314,iVar4,uVar1,uVar5);
      puVar2 = (undefined4 *)FUN_10110c50(0xffffffff);
      *puVar2 = 0;
      iVar3 = FUN_10110c50(0xffffffff);
      *(undefined4 *)(iVar3 + 4) = 0;
      FUN_100a16c0();
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
    (**(code **)(*DAT_1054ca60 + 0x9c))(auStack_24,auStack_28);
  }
  return;
}



void FUN_10114810(float *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  float *unaff_retaddr;
  int *piVar2;
  int local_4;
  
  puVar1 = (undefined4 *)FUN_10110c50(param_1);
  if (*(int *)(DAT_1056ffa4 + 0x30) == 0) {
    *param_2 = *puVar1;
    *param_3 = puVar1[1];
    *puVar1 = 0;
    puVar1[1] = 0;
    return;
  }
  piVar2 = &local_4;
  (**(code **)(*DAT_1054ca60 + 0x9c))(&param_1);
  *unaff_retaddr = (float)local_4;
  *param_1 = (float)(int)piVar2;
  *puVar1 = 0;
  puVar1[1] = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10114890(int param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  int iVar1;
  
  if ((_DAT_1056fed8 & 1) == 0) {
    _DAT_1056fed8 = _DAT_1056fed8 | 1;
    FUN_102dcbe0("m_filter");
  }
  if (*(int *)(*(int *)(&DAT_1056febc + param_1 * 8) + 0x30) == 0) {
    *param_4 = param_2;
    *param_5 = param_3;
  }
  else {
    iVar1 = FUN_10110c50(0xffffffff);
    *param_4 = (*(float *)(iVar1 + 8) + param_2) * 0.5;
    iVar1 = FUN_10110c50(0xffffffff);
    *param_5 = (*(float *)(iVar1 + 0xc) + param_3) * 0.5;
  }
  iVar1 = FUN_10110c50(0xffffffff);
  *(float *)(iVar1 + 8) = param_2;
  iVar1 = FUN_10110c50(0xffffffff);
  *(float *)(iVar1 + 0xc) = param_3;
  return;
}



void __fastcall FUN_10114a80(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_retaddr;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uStack_18;
  undefined1 auStack_10 [4];
  undefined1 local_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar5 = local_c;
  (**(code **)(*DAT_1054ca0c + 0x4c))(puVar5);
  FUN_10114010();
  (**(code **)(*DAT_10595358 + 0x24))();
  iVar2 = FUN_10110c50(unaff_retaddr);
  if (*(char *)(iVar2 + 0x6c) == '\0') {
    cVar1 = (**(code **)(*DAT_105c5e3c + 0xcc))();
    if (cVar1 == '\0') {
      uVar4 = unaff_retaddr;
      (**(code **)(*param_1 + 0x44))(unaff_retaddr);
      FUN_10114810(unaff_retaddr,&uStack_18,&uStack_4);
      FUN_10114890(unaff_retaddr,uStack_18,uStack_4,auStack_10 + -0xc,auStack_10 + -0x10);
      FUN_10114250(unaff_retaddr,auStack_10 + -0xc,auStack_10 + -0x10);
      piVar3 = (int *)FUN_101d53a0();
      (**(code **)(*piVar3 + 0x5c))(auStack_10 + -0xc,auStack_10 + -0x10);
      FUN_101143c0(unaff_retaddr,auStack_10 + -0xc,uStack_8,puVar5,uVar4);
      (**(code **)(*param_1 + 0x60))();
    }
  }
  (**(code **)(*DAT_1054ca0c + 0x50))(auStack_10);
  return;
}



HWND FUN_10114ba0(void)

{
  HMODULE hInstance;
  HWND hWnd;
  WNDCLASSEXA local_30;
  
  hInstance = GetModuleHandleA((LPCSTR)0x0);
  local_30.cbSize = 0x30;
  local_30.style = 0;
  local_30.lpfnWndProc = (WNDPROC)&DAT_10114b90;
  local_30.cbClsExtra = 0;
  local_30.cbWndExtra = 0;
  local_30.hIcon = (HICON)0x0;
  local_30.hCursor = (HCURSOR)0x0;
  local_30.hbrBackground = (HBRUSH)0x6;
  local_30.lpszMenuName = (LPCSTR)0x0;
  local_30.lpszClassName = "HL2-TrackIR";
  local_30.hIconSm = (HICON)0x0;
  local_30.hInstance = hInstance;
  RegisterClassExA(&local_30);
  hWnd = CreateWindowExA(0,"HL2-TrackIR",(LPCSTR)0x0,0xcf0000,-0x80000000,0,-0x80000000,0,(HWND)0x0,
                         (HMENU)0x0,hInstance,(LPVOID)0x0);
  if (hWnd != (HWND)0x0) {
    ShowWindow(hWnd,0);
    UpdateWindow(hWnd);
  }
  return hWnd;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10114c40(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_10063370();
  if (cVar1 != '\0') {
    _DAT_10570540 = 0;
    _DAT_10570544 = 0;
    _DAT_10570548 = 0;
    uVar2 = FUN_10114ba0();
    uVar2 = FUN_10362156(uVar2);
    Msg("TrackIR initialized [%d]\n",uVar2);
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}



void FUN_10114c80(void)

{
  char cVar1;
  
  cVar1 = FUN_10063370();
  if (cVar1 != '\0') {
    FUN_103621d0();
    Msg("TrackIR shut down\n");
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10114ca0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  float unaff_ESI;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_74 [4];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined1 auStack_34 [52];
  
  cVar7 = FUN_10063370();
  if ((cVar7 != '\0') && (*(char *)(param_1 + 4) != '\0')) {
    if (*(float *)(DAT_1057056c + 0x2c) == 1.0) {
      FUN_10114c40();
      FUN_102dc590(0);
    }
    if (*(float *)(DAT_10570484 + 0x2c) == 1.0) {
      cVar7 = FUN_10063370();
      if (cVar7 != '\0') {
        FUN_103621d0();
        Msg("TrackIR shut down\n");
      }
      FUN_102dc590(0);
    }
    iVar8 = FUN_103621dd(auStack_74);
    if (iVar8 == 0) {
      piVar9 = (int *)FUN_1005dfb0(0xffffffff);
      fVar4 = fStack_68 * 6.103888e-05 * *(float *)(DAT_105703f4 + 0x2c) + _DAT_10570544;
      fVar6 = fStack_6c * 6.103888e-05 * *(float *)(DAT_1057043c + 0x2c) + _DAT_10570540;
      fVar5 = _DAT_10570548 - fStack_70 * 6.103888e-05 * *(float *)(DAT_10570514 + 0x2c);
      (**(code **)(*piVar9 + 0x248))();
      uVar10 = (**(code **)(*piVar9 + 0x248))(auStack_34);
      FUN_1034b000(uVar10);
      fStack_84 = fStack_5c * 6.103888e-05 * -1.0;
      fStack_80 = fStack_64 * 6.103888e-05;
      fStack_7c = fStack_60 * 6.103888e-05;
      FUN_1034a500(&fStack_84,auStack_34,auStack_74 + -0x28);
      fVar1 = *(float *)(DAT_105704cc + 0x2c) * unaff_ESI;
      fVar2 = *(float *)(DAT_105703ac + 0x2c) * uStack_98;
      fVar3 = *(float *)(DAT_105705b4 + 0x2c) * fStack_94;
      piVar9[99] = (int)fVar1;
      piVar9[100] = (int)fVar2;
      piVar9[0x65] = (int)fVar3;
      piVar9[0x66] = (int)fVar6;
      piVar9[0x67] = (int)fVar4;
      piVar9[0x68] = (int)fVar5;
      *(float *)(param_2 + 0x40) = fVar6;
      *(float *)(param_2 + 0x44) = fVar4;
      *(float *)(param_2 + 0x48) = fVar5;
      *(float *)(param_2 + 0x4c) = fVar1;
      *(float *)(param_2 + 0x50) = fVar2;
      *(float *)(param_2 + 0x54) = fVar3;
    }
  }
  return;
}



undefined4 FUN_10114e90(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10508b60;
  do {
    iVar1 = FUN_102da170(param_1,puVar2[1]);
    if (iVar1 == 0) {
      return *puVar2;
    }
    puVar2 = puVar2 + 3;
  } while ((int)puVar2 < 0x10508c20);
  return 0;
}



undefined2 FUN_10114ed0(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_84;
  undefined1 local_80 [128];
  
  FUN_102db010(local_80,param_1,0x80);
  uVar1 = 0;
  local_84 = 0;
  iVar2 = FUN_102da090("curve_");
  iVar3 = FUN_102da3c0(local_80,"curve_",iVar2);
  if (iVar3 == 0) {
    puVar4 = (undefined1 *)FUN_102da780(local_80 + iVar2,"_to_curve_");
    uVar1 = *puVar4;
    *puVar4 = 0;
    local_84 = FUN_10114e90(local_80 + iVar2);
    *puVar4 = uVar1;
    iVar2 = FUN_102da090("_to_curve_");
    uVar1 = FUN_10114e90(puVar4 + iVar2);
  }
  return CONCAT11(local_84,uVar1);
}



undefined * FUN_10114f70(uint param_1,char param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined *puVar3;
  char *pcVar4;
  
  uVar2 = param_1 >> 8 & 0xff;
  param_1 = param_1 & 0xff;
  if (param_2 == '\0') {
    if (param_1 < 0x10) {
      puVar3 = (&PTR_s_default_10508b64)[param_1 * 3];
    }
    else {
      puVar3 = PTR_s_default_10508b64;
    }
    if (uVar2 < 0x10) {
      pcVar4 = "curve_%s_to_curve_%s";
      puVar1 = (&PTR_s_default_10508b64)[uVar2 * 3];
    }
    else {
      pcVar4 = "curve_%s_to_curve_%s";
      puVar1 = PTR_s_default_10508b64;
    }
  }
  else {
    if (param_1 < 0x10) {
      puVar3 = (&PTR_s_Default_10508b68)[param_1 * 3];
    }
    else {
      puVar3 = PTR_s_Default_10508b68;
    }
    if (uVar2 < 0x10) {
      puVar1 = (&PTR_s_Default_10508b68)[uVar2 * 3];
    }
    else {
      puVar1 = PTR_s_Default_10508b68;
    }
    pcVar4 = "%s <-> %s";
  }
  FUN_102db0e0(&DAT_10570638,0x100,pcVar4,puVar1,puVar3);
  return &DAT_10570638;
}



void FUN_10115020(uint param_1,uint *param_2,uint *param_3)

{
  *param_2 = param_1 >> 8 & 0xff;
  *param_3 = param_1 & 0xff;
  return;
}



void FUN_10115040(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_1 == 7) {
    *param_2 = 0x3f451eb8;
    *param_3 = 0;
    *param_4 = 0x3f451eb8;
    return;
  }
  if (param_1 == 8) {
    *param_2 = 0x3f451eb8;
    *param_3 = 0xbf800000;
    *param_4 = 0x3f451eb8;
    return;
  }
  if (param_1 == 9) {
    *param_2 = 0x3f451eb8;
    *param_3 = 0x3f800000;
    *param_4 = 0x3f451eb8;
    return;
  }
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  return;
}



void FUN_101150c0(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,
                 undefined4 param_5,float param_6,undefined4 *param_7)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_4;
  
  puVar4 = param_7;
  pfVar3 = param_4;
  pfVar2 = param_3;
  *param_7 = 0;
  param_7[1] = 0;
  param_7[2] = 0;
  switch(param_1) {
  case 0:
  case 1:
    break;
  case 2:
    fVar5 = (float10)fsin((float10)param_6 * (float10)1.5707963267948966);
    goto LAB_10115170;
  case 3:
    fVar5 = (float10)fsin(((float10)param_6 + (float10)1.0) * (float10)1.5707963267948966);
    FUN_10019790(param_3,param_4,(float)((float10)1 - fVar5),param_7);
    return;
  case 4:
    fVar1 = param_6 * param_6 * param_6;
    FUN_10019790(param_3,param_4,param_6 * param_6 * 3.0 - (fVar1 + fVar1),param_7);
    return;
  case 5:
    FUN_1034c760(param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  case 6:
    fVar5 = (float10)param_6;
LAB_10115170:
    FUN_10019790(param_3,param_4,(float)fVar5,param_7);
    return;
  case 7:
  case 8:
  case 9:
    FUN_10115040(param_1,&local_4,&param_1,&param_7);
    FUN_1034c5c0(local_4,param_1,param_7,param_2,param_3,param_4,param_5,param_6,puVar4);
    return;
  case 10:
    FUN_1034c700(param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  case 0xb:
    FUN_1034bb40(param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  case 0xc:
    FUN_1034bed0(param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  case 0xd:
    FUN_1034bd20(param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  case 0xe:
    fVar1 = *param_4 - *param_3;
    if (fVar1 <= 0.0) {
      param_7[1] = param_3[1];
      return;
    }
    fVar5 = (float10)FUN_10050e00(0x3a83126f,fVar1,param_6 * fVar1);
    puVar4[1] = (float)(((float10)pfVar3[1] - (float10)pfVar2[1]) * ((float10)1 - fVar5) +
                       (float10)pfVar2[1]);
    return;
  case 0xf:
    param_7[1] = param_3[1];
    return;
  default:
    Warning("Unknown interpolation type %d\n",param_1);
  }
  FUN_1034bfe0(param_2,param_3,param_4,param_5,param_6,puVar4);
  return;
}



undefined8 FUN_101153a0(undefined4 param_1)

{
  char *pcVar1;
  double dVar2;
  float local_88;
  float local_84;
  char local_80 [128];
  
  local_88 = 0.0;
  local_84 = 0.0;
  FUN_102db010(local_80,param_1,0x80);
  pcVar1 = _strtok(local_80,",");
  if (pcVar1 != (char *)0x0) {
    dVar2 = _atof(pcVar1);
    local_88 = (float)dVar2;
    pcVar1 = _strtok((char *)0x0,",");
    if (pcVar1 != (char *)0x0) {
      dVar2 = _atof(pcVar1);
      local_84 = (float)dVar2 - local_88;
    }
  }
  return CONCAT44(local_84,local_88);
}



float10 FUN_10115420(float *param_1)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *param_1;
  if (param_1[1] == 0.0) {
    return (float10)fVar1;
  }
  fVar2 = (float10)RandomFloat(0,param_1[1]);
  return fVar2 + (float10)fVar1;
}



void __thiscall
FUN_101154f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  *param_1 = param_2;
  param_1[2] = param_3;
  param_1[3] = *param_4;
  param_1[4] = param_4[1];
  param_1[5] = param_4[2];
  param_1[6] = param_1[3];
  param_1[7] = param_1[4];
  param_1[8] = param_1[5];
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = *param_5;
  param_1[0x10] = param_5[1];
  param_1[0x11] = param_5[2];
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return;
}



void __thiscall FUN_10115570(int *param_1,int param_2)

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
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 * 100);
    *param_1 = iVar2;
  }
  return;
}



uint __thiscall FUN_10115610(int *param_1,char param_2)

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
      FUN_10115570(1);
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
        if (DAT_10570748 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_10570748 = DAT_10570748 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_10570744 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_10570744 = DAT_10570744 + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)((uint)uVar2 * 100 + 0x62 + *param_1);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 100;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 0x62 + *param_1) = uVar2;
    *(ushort *)(iVar6 + 0x60 + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 0x62 + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 0x60 + *param_1) = 0xffff;
  return uVar4;
}



void __thiscall FUN_101157b0(int *param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if (((int)(uint)param_2 < param_1[1]) && (param_2 <= *(ushort *)((int)param_1 + 0x16))) {
    iVar3 = (uint)param_2 * 100 + *param_1;
    if (*(ushort *)(iVar3 + 0x60) != param_2) {
      uVar1 = *(ushort *)(iVar3 + 0x62);
      uVar2 = *(ushort *)(iVar3 + 0x60);
      if (uVar2 == 0xffff) {
        *(ushort *)(param_1 + 3) = uVar1;
      }
      else {
        *(ushort *)(*param_1 + 0x62 + (uint)uVar2 * 100) = uVar1;
      }
      if (uVar1 != 0xffff) {
        *(ushort *)((uint)uVar1 * 100 + 0x60 + *param_1) = uVar2;
        *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
        *(ushort *)(iVar3 + 0x62) = param_2;
        *(ushort *)(iVar3 + 0x60) = param_2;
        return;
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *(ushort *)((int)param_1 + 0xe) = uVar2;
      *(ushort *)(iVar3 + 0x62) = param_2;
      *(ushort *)(iVar3 + 0x60) = param_2;
    }
  }
  return;
}



int __thiscall
FUN_10115850(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int local_60 [4];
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
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = (uint)*(ushort *)(param_1 + 3);
  if (uVar3 != 0xffff) {
    iVar4 = *param_1;
    do {
      piVar5 = (int *)(uVar3 * 100 + iVar4);
      if (*piVar5 == param_2) {
        iVar6 = uVar3 * 100;
        if ((*(uint *)(iVar4 + 8 + iVar6) & 0x7f800000) == 0x7f800000) {
          Warning("lastUpdate NaN\n");
        }
        if ((((*(uint *)(iVar4 + 0xc + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar4 + 0x10 + iVar6) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar4 + 0x14 + iVar6) & 0x7f800000) == 0x7f800000)) {
          Warning("basePos NaN\n");
        }
        if ((((*(uint *)(iVar4 + 0x18 + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar4 + 0x1c + iVar6) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar4 + 0x20 + iVar6) & 0x7f800000) == 0x7f800000)) {
          Warning("baseLastPos NaN\n");
        }
        if ((((*(uint *)(iVar4 + 0x24 + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar4 + 0x28 + iVar6) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar4 + 0x2c + iVar6) & 0x7f800000) == 0x7f800000)) {
          Warning("baseVel NaN\n");
        }
        if ((((*(uint *)(iVar4 + 0x30 + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar4 + 0x34 + iVar6) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar4 + 0x38 + iVar6) & 0x7f800000) == 0x7f800000)) {
          Warning("baseAccel NaN\n");
        }
        if ((((*(uint *)(iVar4 + 0x3c + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar4 + 0x40 + iVar6) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar4 + 0x44 + iVar6) & 0x7f800000) == 0x7f800000)) {
          Warning("tipPos NaN\n");
        }
        if ((((*(uint *)(iVar4 + 0x48 + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar4 + 0x4c + iVar6) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar4 + 0x50 + iVar6) & 0x7f800000) == 0x7f800000)) {
          Warning("tipVel NaN\n");
        }
        iVar1 = iVar4 + 0x54 + iVar6;
        if ((((*(uint *)(iVar4 + 0x54 + iVar6) & 0x7f800000) == 0x7f800000) ||
            ((*(uint *)(iVar1 + 4) & 0x7f800000) == 0x7f800000)) ||
           ((*(uint *)(iVar1 + 8) & 0x7f800000) == 0x7f800000)) {
          Warning("tipAccel NaN\n");
        }
        return *param_1 + iVar6;
      }
      uVar3 = (uint)*(ushort *)((int)piVar5 + 0x62);
    } while (uVar3 != 0xffff);
  }
  local_60[2] = param_3;
  local_60[3] = *param_4;
  local_60[0] = param_2;
  local_50 = param_4[1];
  local_4c = param_4[2];
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = *param_5;
  local_20 = param_5[1];
  local_1c = param_5[2];
  local_60[1] = DAT_10508c94;
  DAT_10508c94 = DAT_10508c94 + 1;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_48 = local_60[3];
  local_44 = local_50;
  local_40 = local_4c;
  uVar2 = FUN_10115610(0);
  if (uVar2 == 0xffff) {
    uVar3 = 0xffff;
  }
  else {
    if ((((int)(uint)uVar2 < param_1[1]) && (uVar2 <= *(ushort *)((int)param_1 + 0x16))) &&
       (*(ushort *)((uint)uVar2 * 100 + 0x60 + *param_1) != uVar2)) {
      FUN_101157b0(uVar2);
    }
    iVar4 = *param_1 + (uint)uVar2 * 100;
    *(undefined2 *)(iVar4 + 0x60) = 0xffff;
    *(short *)(iVar4 + 0x62) = (short)param_1[3];
    *(ushort *)(param_1 + 3) = uVar2;
    if (*(ushort *)(iVar4 + 0x62) == 0xffff) {
      *(ushort *)((int)param_1 + 0xe) = uVar2;
    }
    else {
      *(ushort *)((uint)*(ushort *)(iVar4 + 0x62) * 100 + 0x60 + *param_1) = uVar2;
    }
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    piVar5 = (int *)(*param_1 + (uint)uVar2 * 100);
    if (piVar5 != (int *)0x0) {
      piVar7 = local_60;
      for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar5 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar5 = piVar5 + 1;
      }
    }
    uVar3 = (uint)uVar2;
  }
  if (uVar3 == 0xffff) {
    return 0;
  }
  return uVar3 * 100 + *param_1;
}



void FUN_10115be0(undefined4 param_1,float param_2,uint *param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float fStack_1e0;
  undefined *puStack_1dc;
  float fStack_1d8;
  float *pfStack_1d4;
  float *pfStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float *pfStack_1b8;
  float *pfStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  float fStack_1a8;
  float *pfStack_1a4;
  float fStack_1a0;
  float *pfStack_19c;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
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
  float local_12c;
  float local_128;
  float local_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float fStack_e0;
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
  float local_b4;
  float local_b0;
  float local_ac;
  float fStack_a8;
  float fStack_a4;
  float afStack_a0 [11];
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  
  local_12c = param_4[3];
  local_128 = param_4[7];
  local_188 = (double)(ZEXT48(&local_e4) << 0x20);
  local_124 = param_4[0xb];
  local_190._0_4_ = 0x10115c19;
  local_190._4_4_ = param_4;
  FUN_1034a5e0();
  local_190 = (double)CONCAT44(local_190._4_4_,&local_108);
  local_198 = (double)CONCAT44(1,param_4);
  pfStack_19c = (float *)0x10115c29;
  FUN_1034a5e0();
  pfStack_19c = &local_fc;
  fStack_1a0 = 2.8026e-45;
  pfStack_1a4 = param_4;
  fStack_1a8 = 2.8667254e-29;
  FUN_1034a5e0();
  fVar2 = (float)param_3[1];
  local_188 = (double)CONCAT44(&local_b4,&local_12c);
  local_b4 = local_fc * fVar2 + local_12c;
  local_b0 = fVar2 * local_f8 + local_128;
  local_ac = fVar2 * local_f4 + local_124;
  local_190 = (double)CONCAT44(param_2,param_1);
  local_198 = (double)CONCAT44(0x10115ca1,(float *)local_198);
  iVar9 = FUN_10115850();
  if (iVar9 == 0) {
    return;
  }
  if (0.5 < param_2 - *(float *)(iVar9 + 8)) {
    local_188 = (double)CONCAT44(&local_b4,&local_12c);
    local_190 = (double)CONCAT44(param_2,param_1);
    local_198 = (double)CONCAT44(0x10115cd9,(float *)local_198);
    FUN_101154f0();
  }
  if (*(int *)(DAT_10570814 + 0x30) != 0) {
    *(float *)(iVar9 + 0xc) = -*(float *)(iVar9 + 0xc);
    *(float *)(iVar9 + 0x10) = -*(float *)(iVar9 + 0x10);
    *(float *)(iVar9 + 0x14) = -*(float *)(iVar9 + 0x14);
    *(float *)(iVar9 + 0x18) = -*(float *)(iVar9 + 0x18);
    *(float *)(iVar9 + 0x1c) = -*(float *)(iVar9 + 0x1c);
    *(float *)(iVar9 + 0x20) = -*(float *)(iVar9 + 0x20);
    *(float *)(iVar9 + 0x24) = -*(float *)(iVar9 + 0x24);
    *(float *)(iVar9 + 0x28) = -*(float *)(iVar9 + 0x28);
    *(float *)(iVar9 + 0x2c) = -*(float *)(iVar9 + 0x2c);
    *(float *)(iVar9 + 0x30) = -*(float *)(iVar9 + 0x30);
    *(float *)(iVar9 + 0x34) = -*(float *)(iVar9 + 0x34);
    *(float *)(iVar9 + 0x38) = -*(float *)(iVar9 + 0x38);
    *(float *)(iVar9 + 0x3c) = -*(float *)(iVar9 + 0x3c);
    *(float *)(iVar9 + 0x40) = -*(float *)(iVar9 + 0x40);
    *(float *)(iVar9 + 0x44) = -*(float *)(iVar9 + 0x44);
    *(float *)(iVar9 + 0x48) = -*(float *)(iVar9 + 0x48);
    *(float *)(iVar9 + 0x4c) = -*(float *)(iVar9 + 0x4c);
    *(float *)(iVar9 + 0x50) = -*(float *)(iVar9 + 0x50);
    *(float *)(iVar9 + 0x54) = -*(float *)(iVar9 + 0x54);
    *(float *)(iVar9 + 0x58) = -*(float *)(iVar9 + 0x58);
    *(float *)(iVar9 + 0x5c) = -*(float *)(iVar9 + 0x5c);
  }
  if (*(int *)(iVar9 + 4) == *(int *)(DAT_105707cc + 0x30)) {
    local_188 = (double)*(float *)(iVar9 + 0x14);
    local_190 = (double)*(float *)(iVar9 + 0x10);
    local_198 = (double)*(float *)(iVar9 + 0xc);
    pfStack_19c = (float *)0x103fc08c;
    fStack_1a0 = 2.8026e-44;
    pfStack_1a4 = DAT_1054ca0c;
    fStack_1a8 = 2.8668523e-29;
    (**(code **)((int)*DAT_1054ca0c + 0x78))();
    local_188 = (double)*(float *)(iVar9 + 0x20);
    local_190 = (double)*(float *)(iVar9 + 0x1c);
    local_198 = (double)*(float *)(iVar9 + 0x18);
    pfStack_19c = (float *)0x103fc074;
    fStack_1a0 = 2.94273e-44;
    pfStack_1a4 = DAT_1054ca0c;
    fStack_1a8 = 2.8668653e-29;
    (**(code **)((int)*DAT_1054ca0c + 0x78))();
    local_188 = (double)*(float *)(iVar9 + 0x2c);
    local_190 = (double)*(float *)(iVar9 + 0x28);
    local_198 = (double)*(float *)(iVar9 + 0x24);
    pfStack_19c = (float *)0x103fc060;
    fStack_1a0 = 3.08286e-44;
    pfStack_1a4 = DAT_1054ca0c;
    fStack_1a8 = 2.8668782e-29;
    (**(code **)((int)*DAT_1054ca0c + 0x78))();
    local_188 = (double)*(float *)(iVar9 + 0x38);
    local_190 = (double)*(float *)(iVar9 + 0x34);
    local_198 = (double)*(float *)(iVar9 + 0x30);
    pfStack_19c = (float *)0x103fc04c;
    fStack_1a0 = 3.22299e-44;
    pfStack_1a4 = DAT_1054ca0c;
    fStack_1a8 = 2.8668912e-29;
    (**(code **)((int)*DAT_1054ca0c + 0x78))();
    local_188 = (double)*(float *)(iVar9 + 0x44);
    local_190 = (double)*(float *)(iVar9 + 0x40);
    local_198 = (double)*(float *)(iVar9 + 0x3c);
    pfStack_19c = (float *)0x103fc03c;
    fStack_1a0 = 3.36312e-44;
    pfStack_1a4 = DAT_1054ca0c;
    fStack_1a8 = 2.866904e-29;
    (**(code **)((int)*DAT_1054ca0c + 0x78))();
    local_188 = (double)*(float *)(iVar9 + 0x50);
    local_190 = (double)*(float *)(iVar9 + 0x4c);
    local_198 = (double)*(float *)(iVar9 + 0x48);
    pfStack_19c = (float *)0x103fc02c;
    fStack_1a0 = 3.50325e-44;
    pfStack_1a4 = DAT_1054ca0c;
    fStack_1a8 = 2.866917e-29;
    (**(code **)((int)*DAT_1054ca0c + 0x78))();
    local_188 = (double)*(float *)(iVar9 + 0x5c);
    local_190 = (double)*(float *)(iVar9 + 0x58);
    local_198 = (double)*(float *)(iVar9 + 0x54);
    pfStack_19c = (float *)0x103fc018;
    fStack_1a0 = 3.64338e-44;
    pfStack_1a4 = DAT_1054ca0c;
    fStack_1a8 = 2.86693e-29;
    (**(code **)((int)*DAT_1054ca0c + 0x78))();
  }
  if (*(int *)(DAT_1057085c + 0x30) != 0) {
    local_188._4_4_ = &local_f0;
    local_f0 = local_b4 - local_12c;
    local_ec = local_b0 - local_128;
    local_e8 = local_ac - local_124;
    local_188._0_4_ = 0x10115f36;
    FUN_1034a2e0();
    local_188 = (double)CONCAT44(local_188._4_4_,&fStack_120);
    fStack_120 = *(float *)(iVar9 + 0x3c) - local_12c;
    fStack_11c = *(float *)(iVar9 + 0x40) - local_128;
    fStack_118 = *(float *)(iVar9 + 0x44) - local_124;
    local_190 = (double)CONCAT44(0x10115f63,(undefined4)local_190);
    FUN_1034a2e0();
    if (fStack_11c * local_ec + fStack_118 * local_e8 + fStack_120 * local_f0 < -0.9) {
      local_188 = (double)CONCAT44(&local_b4,&local_12c);
      local_190 = (double)CONCAT44(param_2,param_1);
      local_198 = (double)CONCAT44(0x10115fb6,(float *)local_198);
      FUN_101154f0();
    }
  }
  fStack_a8 = param_2 - *(float *)(iVar9 + 8);
  if (fStack_a8 <= 0.0333) {
    if (fStack_a8 < 0.001) {
      fStack_a8 = 0.001;
    }
  }
  else {
    fStack_a8 = 0.0333;
  }
  *(float *)(iVar9 + 8) = param_2;
  if ((*param_3 & 3) != 0) {
    *(float *)(iVar9 + 0x5c) = *(float *)(iVar9 + 0x5c) - (float)param_3[2];
    if ((*param_3 & 1) != 0) {
      fVar2 = local_b4 - *(float *)(iVar9 + 0x3c);
      fVar3 = local_b0 - *(float *)(iVar9 + 0x40);
      fVar7 = local_ac - *(float *)(iVar9 + 0x44);
      fStack_138 = fStack_e0 * fVar3 + fStack_dc * fVar7 + fVar2 * local_e4;
      fStack_130 = fVar7 * local_f4 + fVar2 * local_fc + fVar3 * local_f8;
      fStack_110 = local_108 * *(float *)(iVar9 + 0x48) +
                   *(float *)(iVar9 + 0x50) * fStack_100 + *(float *)(iVar9 + 0x4c) * fStack_104;
      fVar6 = (float)param_3[3] * fStack_138 -
              (float)param_3[4] *
              (local_e4 * *(float *)(iVar9 + 0x48) +
              *(float *)(iVar9 + 0x50) * fStack_dc + *(float *)(iVar9 + 0x4c) * fStack_e0);
      fVar2 = (float)param_3[5] * (fStack_104 * fVar3 + fStack_100 * fVar7 + fVar2 * local_108) -
              (float)param_3[6] * fStack_110;
      if ((*param_3 & 0x20) == 0) {
        fVar4 = (float)param_3[7] * fStack_130 -
                (local_fc * *(float *)(iVar9 + 0x48) +
                *(float *)(iVar9 + 0x4c) * local_f8 + *(float *)(iVar9 + 0x50) * local_f4) *
                (float)param_3[8];
        fVar7 = local_f4 * fVar4;
        fStack_138 = local_108 * fVar2;
        fStack_134 = fStack_104 * fVar2;
        fStack_110 = fStack_e0 * fVar6;
        fVar3 = fStack_dc * fVar6 + fStack_100 * fVar2;
        fVar8 = local_e4 * fVar6 + fStack_138 + local_fc * fVar4;
        fVar2 = fStack_110 + fStack_134 + local_f8 * fVar4;
      }
      else {
        fVar3 = fStack_100 * fVar2;
        fVar7 = fStack_dc * fVar6;
        fVar8 = local_e4 * fVar6 + local_108 * fVar2;
        fVar2 = fStack_e0 * fVar6 + fStack_104 * fVar2;
      }
      *(float *)(iVar9 + 0x54) = fVar8 + *(float *)(iVar9 + 0x54);
      *(float *)(iVar9 + 0x58) = fVar2 + *(float *)(iVar9 + 0x58);
      *(float *)(iVar9 + 0x5c) = fVar7 + fVar3 + *(float *)(iVar9 + 0x5c);
    }
    *(float *)(iVar9 + 0x48) = *(float *)(iVar9 + 0x48) + *(float *)(iVar9 + 0x54) * fStack_a8;
    *(float *)(iVar9 + 0x4c) = *(float *)(iVar9 + 0x58) * fStack_a8 + *(float *)(iVar9 + 0x4c);
    *(float *)(iVar9 + 0x50) = *(float *)(iVar9 + 0x5c) * fStack_a8 + *(float *)(iVar9 + 0x50);
    *(float *)(iVar9 + 0x3c) = *(float *)(iVar9 + 0x3c) + *(float *)(iVar9 + 0x48) * fStack_a8;
    *(float *)(iVar9 + 0x40) = *(float *)(iVar9 + 0x4c) * fStack_a8 + *(float *)(iVar9 + 0x40);
    *(float *)(iVar9 + 0x44) = *(float *)(iVar9 + 0x50) * fStack_a8 + *(float *)(iVar9 + 0x44);
    *(undefined4 *)(iVar9 + 0x54) = DAT_105ebd0c;
    *(undefined4 *)(iVar9 + 0x58) = DAT_105ebd10;
    *(undefined4 *)(iVar9 + 0x5c) = DAT_105ebd14;
    if ((*param_3 & 0xc) != 0) {
      fVar12 = (float10)*(float *)(iVar9 + 0x3c) - (float10)local_12c;
      fStack_c0 = (float)fVar12;
      fVar13 = (float10)*(float *)(iVar9 + 0x40) - (float10)local_128;
      fStack_bc = (float)fVar13;
      fVar14 = (float10)*(float *)(iVar9 + 0x44) - (float10)local_124;
      fStack_b8 = (float)fVar14;
      fVar15 = (float10)local_108 * fVar12 +
               fVar14 * (float10)fStack_100 + fVar13 * (float10)fStack_104;
      fVar16 = fVar13 * (float10)local_f8 + fVar14 * (float10)local_f4 + (float10)local_fc * fVar12;
      if ((*param_3 & 4) != 0) {
        fVar12 = (float10)fpatan((float10)local_e4 * fVar12 +
                                 fVar14 * (float10)fStack_dc + fVar13 * (float10)fStack_e0,fVar16);
        if ((float10)(float)param_3[10] <= fVar12) {
          if (fVar12 <= (float10)(float)param_3[0xb]) goto LAB_101167a0;
          fVar2 = (float)param_3[0xb];
        }
        else {
          fVar2 = (float)param_3[10];
        }
        fVar12 = (float10)fsin((float10)fVar2);
        local_188 = (double)CONCAT44(&fStack_70,afStack_a0);
        fVar13 = (float10)fcos((float10)fVar2);
        afStack_a0[0] = (float)fVar13;
        afStack_a0[4] = 0.0;
        afStack_a0[8] = (float)-fVar12;
        afStack_a0[1] = 0.0;
        afStack_a0[5] = 1.0;
        afStack_a0[9] = 0.0;
        afStack_a0[6] = 0.0;
        afStack_a0[3] = 0.0;
        afStack_a0[7] = 0.0;
        uStack_74 = 0;
        afStack_a0[2] = (float)fVar12;
        afStack_a0[10] = (float)fVar13;
        local_190 = (double)CONCAT44(param_4,0x10116373);
        FUN_1034a8f0();
        fStack_138 = fStack_70;
        fStack_134 = fStack_60;
        fStack_130 = fStack_50;
        local_f0 = fStack_6c;
        local_ec = fStack_5c;
        local_e8 = fStack_4c;
        fStack_d8 = fStack_68;
        fStack_d4 = fStack_58;
        fStack_d0 = fStack_48;
        if (*(int *)(DAT_105708a4 + 0x30) == 0) {
        }
        else {
          fStack_120 = local_12c + fStack_70 * 10.0;
          fStack_11c = fStack_60 * 10.0 + local_128;
          fStack_118 = fStack_50 * 10.0 + local_124;
          local_188 = 5.377641782911368e-19;
          local_190 = 5.41108926822131e-312;
          local_198 = (double)ZEXT48(&fStack_120);
          pfStack_19c = &local_12c;
          fStack_1a0 = 2.8673537e-29;
          (**(code **)(*DAT_1054ca1c + 0xc))();
          pfStack_1b4 = &fStack_13c;
          fStack_13c = fStack_148 + fStack_10c * 10.0;
          fStack_138 = local_108 * 10.0 + fStack_144;
          fStack_134 = fStack_104 * 10.0 + fStack_140;
          fStack_1a0 = 0.01;
          pfStack_1a4 = (float *)&DAT_00000001;
          fStack_1a8 = 0.0;
          uStack_1ac = 0xff;
          uStack_1b0 = 0xff;
          pfStack_1b8 = &fStack_148;
          fStack_1bc = 2.8673868e-29;
          (**(code **)(*DAT_1054ca1c + 0xc))();
          fStack_158 = fStack_164 + fStack_110 * 10.0;
          fStack_154 = fStack_10c * 10.0 + fStack_160;
          fStack_150 = local_108 * 10.0 + fStack_15c;
          fStack_1bc = 0.01;
          fStack_1c0 = 1.4013e-45;
          fStack_1c4 = 3.57331e-43;
          uStack_1c8 = 0;
          uStack_1cc = 0xff;
          pfStack_1d0 = &fStack_158;
          pfStack_1d4 = &fStack_164;
          fStack_1d8 = 2.86742e-29;
          (**(code **)(*DAT_1054ca1c + 0xc))();
        }
        fVar2 = fStack_d4 * fStack_bc + fStack_d0 * fStack_b8 + fStack_d8 * fStack_c0;
        fVar4 = local_ec * fStack_bc + local_e8 * fStack_b8 + fStack_c0 * local_f0;
        *(float *)(iVar9 + 0x3c) = fVar4 * local_f0 + local_12c + fVar2 * fStack_d8;
        *(float *)(iVar9 + 0x40) = local_ec * fVar4 + local_128 + fStack_d4 * fVar2;
        *(float *)(iVar9 + 0x44) = local_e8 * fVar4 + local_124 + fVar2 * fStack_d0;
        fVar8 = *(float *)(iVar9 + 0x48) * local_f0 +
                *(float *)(iVar9 + 0x4c) * local_ec + *(float *)(iVar9 + 0x50) * local_e8;
        fVar3 = *(float *)(iVar9 + 0x48) * fStack_d8 +
                *(float *)(iVar9 + 0x4c) * fStack_d4 + *(float *)(iVar9 + 0x50) * fStack_d0;
        fVar6 = fStack_d4 * fVar3;
        fVar7 = fStack_d0 * fVar3;
        local_f0 = fVar8 * local_f0;
        local_e8 = local_e8 * fVar8;
        fStack_d4 = local_ec * fVar8 + fVar6;
        fStack_d0 = local_e8 + fVar7;
        fVar2 = (float)param_3[0xc];
        fStack_118 = fStack_d0 * fVar2;
        *(float *)(iVar9 + 0x54) = *(float *)(iVar9 + 0x54) - (local_f0 + fVar3 * fStack_d8) * fVar2
        ;
        *(float *)(iVar9 + 0x58) = *(float *)(iVar9 + 0x58) - fStack_d4 * fVar2;
        *(float *)(iVar9 + 0x5c) = *(float *)(iVar9 + 0x5c) - fStack_118;
        fVar2 = (float)param_3[0xd] * -0.0;
        fStack_120 = fStack_138 * fVar2;
        fStack_11c = fStack_134 * fVar2;
        *(float *)(iVar9 + 0x48) = fStack_120 + local_f0 + fVar3 * fStack_d8;
        *(float *)(iVar9 + 0x4c) = fStack_11c + local_ec * fVar8 + fVar6;
        *(float *)(iVar9 + 0x50) = fVar2 * fStack_130 + local_e8 + fVar7;
        fVar12 = (float10)*(float *)(iVar9 + 0x3c) - (float10)local_12c;
        fVar13 = (float10)*(float *)(iVar9 + 0x40) - (float10)local_128;
        fVar14 = (float10)*(float *)(iVar9 + 0x44) - (float10)local_124;
        fStack_c0 = (float)fVar12;
        fStack_bc = (float)fVar13;
        fStack_b8 = (float)fVar14;
        fVar15 = fVar14 * (float10)fStack_100 +
                 fVar13 * (float10)fStack_104 + (float10)local_108 * fVar12;
        fVar16 = fVar13 * (float10)local_f8 +
                 fVar14 * (float10)local_f4 + (float10)local_fc * fVar12;
        local_ec = local_ec * fVar4;
      }
LAB_101167a0:
      if ((*param_3 & 8) != 0) {
        fVar12 = (float10)fpatan(fVar15,fVar16);
        if ((float10)(float)param_3[0xe] <= fVar12) {
          if (fVar12 <= (float10)(float)param_3[0xf]) goto LAB_10116c1d;
          fVar2 = (float)param_3[0xf];
        }
        else {
          fVar2 = (float)param_3[0xe];
        }
        fVar12 = (float10)fsin((float10)fVar2);
        local_188 = (double)CONCAT44(&fStack_70,afStack_a0);
        fVar13 = (float10)fcos((float10)fVar2);
        afStack_a0[0] = 1.0;
        afStack_a0[4] = 0.0;
        afStack_a0[8] = 0.0;
        afStack_a0[1] = 0.0;
        afStack_a0[5] = (float)fVar13;
        afStack_a0[9] = (float)-fVar12;
        afStack_a0[2] = 0.0;
        afStack_a0[3] = 0.0;
        afStack_a0[7] = 0.0;
        uStack_74 = 0;
        afStack_a0[6] = (float)fVar12;
        afStack_a0[10] = (float)fVar13;
        local_190 = (double)CONCAT44(param_4,0x10116852);
        FUN_1034a8f0();
        fStack_120 = fStack_70;
        fStack_11c = fStack_60;
        fStack_118 = fStack_50;
        fStack_d8 = fStack_6c;
        fStack_d4 = fStack_5c;
        fStack_d0 = fStack_4c;
        local_f0 = fStack_68;
        local_ec = fStack_58;
        local_e8 = fStack_48;
        if (*(int *)(DAT_10570784 + 0x30) == 0) {
        }
        else {
          fStack_138 = local_12c + fStack_70 * 10.0;
          fStack_134 = fStack_60 * 10.0 + local_128;
          fStack_130 = fStack_50 * 10.0 + local_124;
          local_188 = 5.377641782911368e-19;
          local_190 = 5.41108926822131e-312;
          local_198 = (double)ZEXT48(&fStack_138);
          pfStack_19c = &local_12c;
          fStack_1a0 = 2.8677292e-29;
          (**(code **)(*DAT_1054ca1c + 0xc))();
          pfStack_1b4 = &fStack_154;
          fStack_154 = fStack_148 + local_f4 * 10.0;
          fStack_150 = local_f0 * 10.0 + fStack_144;
          fStack_14c = local_ec * 10.0 + fStack_140;
          fStack_1a0 = 0.01;
          pfStack_1a4 = (float *)&DAT_00000001;
          fStack_1a8 = 0.0;
          uStack_1ac = 0xff;
          uStack_1b0 = 0xff;
          pfStack_1b8 = &fStack_148;
          fStack_1bc = 2.8677623e-29;
          (**(code **)(*DAT_1054ca1c + 0xc))();
          fStack_170 = fStack_164 + local_128 * 10.0;
          fStack_16c = local_124 * 10.0 + fStack_160;
          fStack_168 = fStack_120 * 10.0 + fStack_15c;
          fStack_1bc = 0.01;
          fStack_1c0 = 1.4013e-45;
          fStack_1c4 = 3.57331e-43;
          uStack_1c8 = 0;
          uStack_1cc = 0xff;
          pfStack_1d0 = &fStack_170;
          pfStack_1d4 = &fStack_164;
          fStack_1d8 = 2.8677955e-29;
          (**(code **)(*DAT_1054ca1c + 0xc))();
        }
        fVar3 = local_ec * fStack_bc + local_e8 * fStack_b8 + fStack_c0 * local_f0;
        fVar2 = fStack_11c * fStack_bc + fStack_118 * fStack_b8 + fStack_120 * fStack_c0;
        *(float *)(iVar9 + 0x3c) = fVar2 * fStack_120 + local_12c + fVar3 * local_f0;
        *(float *)(iVar9 + 0x40) = fStack_11c * fVar2 + local_128 + local_ec * fVar3;
        *(float *)(iVar9 + 0x44) = fStack_118 * fVar2 + local_124 + fVar3 * local_e8;
        fStack_bc = *(float *)(iVar9 + 0x48) * fStack_d8 +
                    *(float *)(iVar9 + 0x4c) * fStack_d4 + *(float *)(iVar9 + 0x50) * fStack_d0;
        fVar7 = *(float *)(iVar9 + 0x48) * local_f0 +
                *(float *)(iVar9 + 0x4c) * local_ec + *(float *)(iVar9 + 0x50) * local_e8;
        local_ec = local_ec * fVar7;
        local_e8 = local_e8 * fVar7;
        fVar8 = fStack_120 * 0.0;
        fVar3 = fStack_11c * 0.0;
        fVar6 = fStack_118 * 0.0;
        fStack_120 = fVar8 + fVar7 * local_f0;
        fStack_11c = fVar3 + local_ec;
        fStack_118 = fVar6 + local_e8;
        fVar2 = (float)param_3[0x10];
        fStack_130 = fVar2 * fStack_118;
        *(float *)(iVar9 + 0x54) = *(float *)(iVar9 + 0x54) - fStack_120 * fVar2;
        *(float *)(iVar9 + 0x58) = *(float *)(iVar9 + 0x58) - fStack_11c * fVar2;
        *(float *)(iVar9 + 0x5c) = *(float *)(iVar9 + 0x5c) - fStack_130;
        fVar2 = (float)param_3[0x11] * fStack_bc;
        fStack_138 = fStack_d8 * fVar2;
        fStack_134 = fStack_d4 * fVar2;
        *(float *)(iVar9 + 0x48) = (fVar8 - fStack_138) + fVar7 * local_f0;
        *(float *)(iVar9 + 0x4c) = (fVar3 - fStack_134) + local_ec;
        *(float *)(iVar9 + 0x50) = (fVar6 - fVar2 * fStack_d0) + local_e8;
      }
    }
LAB_10116c1d:
    fStack_cc = *(float *)(iVar9 + 0x3c) - local_12c;
    fStack_c8 = *(float *)(iVar9 + 0x40) - local_128;
    fStack_c4 = *(float *)(iVar9 + 0x44) - local_124;
    local_188 = (double)CONCAT44(&fStack_cc,0x10116c54);
    FUN_1034a2e0();
    if ((*param_3 & 0x10) != 0) {
      fStack_a4 = local_fc * fStack_cc + local_f8 * fStack_c8 + local_f4 * fStack_c4;
      local_188 = (double)CONCAT44(0x10116c9c,(undefined4)local_188);
      fVar12 = (float10)FUN_103638c0();
      if (fStack_a4 < 0.0) {
        fVar12 = (float10)6.283185307179586 - fVar12;
      }
      if ((float10)(float)param_3[9] < fVar12) {
        local_188._4_4_ = &fStack_120;
        fVar12 = (float10)fsin((float10)(float)param_3[9]);
        fStack_a4 = (float)(fVar12 * (float10)(float)param_3[1]);
        fStack_120 = local_b4 - *(float *)(iVar9 + 0x3c);
        fStack_11c = local_b0 - *(float *)(iVar9 + 0x40);
        fStack_118 = local_ac - *(float *)(iVar9 + 0x44);
        local_188._0_4_ = 0x10116d03;
        FUN_1034a2e0();
        local_188 = (double)CONCAT44(local_188._4_4_,&fStack_cc);
        *(float *)(iVar9 + 0x3c) = local_b4 - fStack_120 * fStack_a4;
        *(float *)(iVar9 + 0x40) = local_b0 - fStack_11c * fStack_a4;
        *(float *)(iVar9 + 0x44) = local_ac - fStack_118 * fStack_a4;
        fStack_cc = *(float *)(iVar9 + 0x3c) - local_12c;
        fStack_c8 = *(float *)(iVar9 + 0x40) - local_128;
        fStack_c4 = *(float *)(iVar9 + 0x44) - local_124;
        local_190 = (double)CONCAT44(0x10116d7b,(undefined4)local_190);
        FUN_1034a2e0();
      }
    }
    if ((*param_3 & 0x20) != 0) {
      fVar2 = (float)param_3[1];
      *(float *)(iVar9 + 0x3c) = local_12c + fStack_cc * fVar2;
      *(float *)(iVar9 + 0x40) = fStack_c8 * fVar2 + local_128;
      *(float *)(iVar9 + 0x44) = fStack_c4 * fVar2 + local_124;
      fVar2 = fStack_cc * *(float *)(iVar9 + 0x48) +
              *(float *)(iVar9 + 0x4c) * fStack_c8 + *(float *)(iVar9 + 0x50) * fStack_c4;
      *(float *)(iVar9 + 0x48) = *(float *)(iVar9 + 0x48) - fStack_cc * fVar2;
      *(float *)(iVar9 + 0x4c) = *(float *)(iVar9 + 0x4c) - fStack_c8 * fVar2;
      *(float *)(iVar9 + 0x50) = *(float *)(iVar9 + 0x50) - fStack_c4 * fVar2;
    }
    fStack_114 = fStack_104 * fStack_c4 - fStack_100 * fStack_c8;
    fStack_110 = fStack_100 * fStack_cc - local_108 * fStack_c4;
    fStack_10c = local_108 * fStack_c8 - fStack_cc * fStack_104;
    local_188 = (double)CONCAT44(&fStack_114,0x10116e40);
    FUN_1034a2e0();
    *param_5 = fStack_114;
    param_5[4] = fStack_110;
    param_5[8] = fStack_10c;
    param_5[1] = fStack_c8 * fStack_10c - fStack_c4 * fStack_110;
    param_5[5] = fStack_c4 * fStack_114 - fStack_cc * fStack_10c;
    param_5[9] = fStack_cc * fStack_110 - fStack_c8 * fStack_114;
    param_5[2] = fStack_cc;
    param_5[6] = fStack_c8;
    param_5[10] = fStack_c4;
    param_5[3] = local_12c;
    param_5[7] = local_128;
    param_5[0xb] = local_124;
  }
  if ((*param_3 & 0x40) == 0) {
    if ((*param_3 & 3) == 0) {
      for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
        *param_5 = *param_4;
        param_4 = param_4 + 1;
        param_5 = param_5 + 1;
      }
    }
    goto LAB_101173e3;
  }
  pfVar1 = (float *)(iVar9 + 0xc);
  *(float *)(iVar9 + 0x38) = *(float *)(iVar9 + 0x38) - (float)param_3[0x12];
  fVar2 = (float)param_3[0x14];
  fVar3 = (float)param_3[0x13];
  *(float *)(iVar9 + 0x30) =
       *(float *)(iVar9 + 0x30) + ((local_12c - *pfVar1) * fVar3 - *(float *)(iVar9 + 0x24) * fVar2)
  ;
  *(float *)(iVar9 + 0x34) =
       ((local_128 - *(float *)(iVar9 + 0x10)) * fVar3 - *(float *)(iVar9 + 0x28) * fVar2) +
       *(float *)(iVar9 + 0x34);
  *(float *)(iVar9 + 0x38) =
       (fVar3 * (local_124 - *(float *)(iVar9 + 0x14)) - *(float *)(iVar9 + 0x2c) * fVar2) +
       *(float *)(iVar9 + 0x38);
  *(float *)(iVar9 + 0x24) = *(float *)(iVar9 + 0x30) * fStack_a8 + *(float *)(iVar9 + 0x24);
  *(float *)(iVar9 + 0x28) = *(float *)(iVar9 + 0x34) * fStack_a8 + *(float *)(iVar9 + 0x28);
  *(float *)(iVar9 + 0x2c) = *(float *)(iVar9 + 0x38) * fStack_a8 + *(float *)(iVar9 + 0x2c);
  *pfVar1 = *(float *)(iVar9 + 0x24) * fStack_a8 + *pfVar1;
  *(float *)(iVar9 + 0x10) = *(float *)(iVar9 + 0x28) * fStack_a8 + *(float *)(iVar9 + 0x10);
  *(float *)(iVar9 + 0x14) = *(float *)(iVar9 + 0x2c) * fStack_a8 + *(float *)(iVar9 + 0x14);
  *(undefined4 *)(iVar9 + 0x30) = DAT_105ebd0c;
  *(undefined4 *)(iVar9 + 0x34) = DAT_105ebd10;
  *(undefined4 *)(iVar9 + 0x38) = DAT_105ebd14;
  fVar3 = *pfVar1 - local_12c;
  fVar6 = *(float *)(iVar9 + 0x10) - local_128;
  fVar7 = *(float *)(iVar9 + 0x14) - local_124;
  fVar2 = fVar7 * fStack_dc + fVar6 * fStack_e0 + local_e4 * fVar3;
  local_ec = fVar6 * fStack_104 + local_108 * fVar3 + fVar7 * fStack_100;
  fVar3 = fVar7 * local_f4 + local_fc * fVar3 + fVar6 * local_f8;
  fVar8 = local_e4 * *(float *)(iVar9 + 0x24) +
          *(float *)(iVar9 + 0x2c) * fStack_dc + *(float *)(iVar9 + 0x28) * fStack_e0;
  fVar7 = local_108 * *(float *)(iVar9 + 0x24) +
          *(float *)(iVar9 + 0x28) * fStack_104 + *(float *)(iVar9 + 0x2c) * fStack_100;
  fVar6 = local_fc * *(float *)(iVar9 + 0x24) +
          *(float *)(iVar9 + 0x28) * local_f8 + *(float *)(iVar9 + 0x2c) * local_f4;
  if ((float)param_3[0x15] <= fVar2) {
    if ((float)param_3[0x16] < fVar2) {
      fVar2 = (float)param_3[0x16];
      goto LAB_1011709c;
    }
  }
  else {
    fVar2 = (float)param_3[0x15];
LAB_1011709c:
    fStack_118 = local_f4 * fVar6;
    fStack_110 = fStack_104 * fVar7 + local_f8 * fVar6;
    fVar4 = (float)param_3[0x17];
    fStack_130 = fVar4 * (fStack_100 * fVar7 + fStack_118);
    *(float *)(iVar9 + 0x30) =
         *(float *)(iVar9 + 0x30) - (local_108 * fVar7 + local_fc * fVar6) * fVar4;
    *(float *)(iVar9 + 0x34) = *(float *)(iVar9 + 0x34) - fStack_110 * fVar4;
    *(float *)(iVar9 + 0x38) = *(float *)(iVar9 + 0x38) - fStack_130;
  }
  if ((float)param_3[0x18] <= local_ec) {
    if ((float)param_3[0x19] < local_ec) {
      fVar4 = (float)param_3[0x19];
      goto LAB_10117175;
    }
    fVar4 = local_ec;
  }
  else {
    fVar4 = (float)param_3[0x18];
LAB_10117175:
    fStack_118 = fStack_dc * fVar8;
    fStack_110 = fStack_e0 * fVar8 + local_f8 * fVar6;
    fVar5 = (float)param_3[0x1a];
    fStack_130 = fVar5 * (fStack_118 + local_f4 * fVar6);
    *(float *)(iVar9 + 0x30) =
         *(float *)(iVar9 + 0x30) - (local_e4 * fVar8 + local_fc * fVar6) * fVar5;
    *(float *)(iVar9 + 0x34) = *(float *)(iVar9 + 0x34) - fStack_110 * fVar5;
    *(float *)(iVar9 + 0x38) = *(float *)(iVar9 + 0x38) - fStack_130;
  }
  if ((float)param_3[0x1b] <= fVar3) {
    if ((float)param_3[0x1c] < fVar3) {
      fVar3 = (float)param_3[0x1c];
      goto LAB_1011724a;
    }
  }
  else {
    fVar3 = (float)param_3[0x1b];
LAB_1011724a:
    fStack_110 = fStack_104 * fVar7;
    fVar6 = (float)param_3[0x1d];
    *(float *)(iVar9 + 0x30) =
         *(float *)(iVar9 + 0x30) - (local_108 * fVar7 + local_e4 * fVar8) * fVar6;
    *(float *)(iVar9 + 0x34) = *(float *)(iVar9 + 0x34) - (fStack_e0 * fVar8 + fStack_110) * fVar6;
    *(float *)(iVar9 + 0x38) =
         *(float *)(iVar9 + 0x38) - (fStack_dc * fVar8 + fStack_100 * fVar7) * fVar6;
  }
  fStack_11c = fStack_104 * fVar4;
  fStack_138 = local_e4 * fVar2;
  fStack_134 = fStack_e0 * fVar2;
  fStack_114 = fStack_138 + local_12c;
  fStack_10c = fStack_dc * fVar2 + local_124;
  *pfVar1 = local_108 * fVar4 + fStack_114 + local_fc * fVar3;
  *(float *)(iVar9 + 0x10) = local_f8 * fVar3 + fStack_134 + local_128 + fStack_11c;
  *(float *)(iVar9 + 0x14) = fStack_10c + fStack_100 * fVar4 + local_f4 * fVar3;
  fVar2 = 1.0 / fStack_a8;
  *(float *)(iVar9 + 0x24) = fVar2 * (*pfVar1 - *(float *)(iVar9 + 0x18));
  *(float *)(iVar9 + 0x28) = (*(float *)(iVar9 + 0x10) - *(float *)(iVar9 + 0x1c)) * fVar2;
  *(float *)(iVar9 + 0x2c) = (*(float *)(iVar9 + 0x14) - *(float *)(iVar9 + 0x20)) * fVar2;
  *(float *)(iVar9 + 0x18) = *pfVar1;
  *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar9 + 0x10);
  *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(iVar9 + 0x14);
  if ((*param_3 & 3) == 0) {
    pfVar11 = param_5;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar11 = *param_4;
      param_4 = param_4 + 1;
      pfVar11 = pfVar11 + 1;
    }
  }
  local_188 = (double)CONCAT44(param_5,3);
  local_190 = (double)CONCAT44(pfVar1,0x101173c8);
  FUN_1034a600();
LAB_101173e3:
  if ((*(int *)(DAT_105707cc + 0x30) == 1) || (*(int *)(DAT_105707cc + 0x30) == *(int *)(iVar9 + 4))
     ) {
    local_198._0_4_ = &fStack_138;
    fStack_138 = local_e4 * 5.0 + local_12c;
    fStack_134 = fStack_e0 * 5.0 + local_128;
    fStack_130 = fStack_dc * 5.0 + local_124;
    local_188 = 5.377641782911368e-19;
    local_190 = 0.0;
    local_198._4_4_ = 0xff;
    pfStack_19c = &local_12c;
    fStack_1a0 = 2.868587e-29;
    (**(code **)(*DAT_1054ca1c + 0xc))();
    pfStack_1b4 = &fStack_154;
    fStack_154 = local_124 * 5.0 + fStack_148;
    fStack_150 = fStack_120 * 5.0 + fStack_144;
    fStack_14c = fStack_11c * 5.0 + fStack_140;
    fStack_1a0 = 0.01;
    pfStack_1a4 = (float *)0x1;
    fStack_1a8 = 0.0;
    uStack_1ac = 0xff;
    uStack_1b0 = 0;
    pfStack_1b8 = &fStack_148;
    fStack_1bc = 2.8686176e-29;
    (**(code **)(*DAT_1054ca1c + 0xc))();
    fStack_170 = fStack_134 * 5.0 + fStack_164;
    fStack_16c = fStack_130 * 5.0 + fStack_160;
    fStack_168 = local_12c * 5.0 + fStack_15c;
    fStack_1bc = 0.01;
    fStack_1c0 = 1.4013e-45;
    fStack_1c4 = 3.57331e-43;
    uStack_1c8 = 0;
    uStack_1cc = 0;
    pfStack_1d0 = &fStack_170;
    pfStack_1d4 = &fStack_164;
    fStack_1d8 = 2.8686492e-29;
    (**(code **)(*DAT_1054ca1c + 0xc))();
    fStack_1d8 = *(float *)(iVar9 + 4);
    puStack_1dc = &DAT_103c6ab4;
    fStack_1e0 = 0.01;
    (**(code **)(*DAT_1054ca1c + 0x14))(DAT_1054ca1c,(int)register0x00000010 + -0x180);
    if ((*param_3 & 3) != 0) {
      fStack_1d8 = 0.01;
      puStack_1dc = (undefined *)0x1;
      fStack_1e0 = 0.0;
      pfVar1 = (float *)(iVar9 + 0x3c);
      (**(code **)(*DAT_1054ca1c + 0xc))((int)register0x00000010 + -0x180,pfVar1,0xff,0xff);
      fStack_1a8 = *pfVar1 + 1.0;
      pfStack_1a4 = *(float **)(iVar9 + 0x40);
      fStack_1a0 = *(float *)(iVar9 + 0x44);
      local_188 = (double)CONCAT44(*pfVar1 - 1.0,(undefined4)local_188);
      (**(code **)(*DAT_1054ca1c + 0xc))((int)&local_188 + 4,&fStack_1a8,0,0xff,0xff,1,0x3c23d70a);
      fStack_1c4 = *pfVar1;
      fStack_1c0 = *(float *)(iVar9 + 0x40) + 1.0;
      fStack_1bc = *(float *)(iVar9 + 0x44);
      fStack_1a0 = *pfVar1;
      pfStack_19c = (float *)(*(float *)(iVar9 + 0x40) - 1.0);
      local_198._0_4_ = *(float **)(iVar9 + 0x44);
      (**(code **)(*DAT_1054ca1c + 0xc))(&fStack_1a0,&fStack_1c4,0,0xff,0xff,1,0x3c23d70a);
      fStack_1e0 = *pfVar1;
      puStack_1dc = *(undefined **)(iVar9 + 0x40);
      fStack_1d8 = *(float *)(iVar9 + 0x44) + 1.0;
      fStack_1bc = *pfVar1;
      pfStack_1b8 = *(float **)(iVar9 + 0x40);
      pfStack_1b4 = (float *)(*(float *)(iVar9 + 0x44) - 1.0);
      (**(code **)(*DAT_1054ca1c + 0xc))(&fStack_1bc,&fStack_1e0,0,0xff,0xff,1,0x3c23d70a);
    }
    if ((*param_3 & 0x40) != 0) {
      local_190 = (double)CONCAT44(*(float *)(iVar9 + 0xc) + 1.0,(undefined4)local_190);
      local_188 = *(double *)(iVar9 + 0x10);
      fStack_168 = *(float *)(iVar9 + 0xc) - 1.0;
      fStack_164 = *(float *)(iVar9 + 0x10);
      fStack_160 = *(float *)(iVar9 + 0x14);
      fStack_1d8 = 0.01;
      puStack_1dc = (undefined *)0x1;
      fStack_1e0 = 3.57331e-43;
      (**(code **)(*DAT_1054ca1c + 0xc))(&fStack_168,(int)&local_190 + 4,0xff,0);
      fStack_1a8 = *(float *)(iVar9 + 0xc);
      pfStack_1a4 = (float *)(*(float *)(iVar9 + 0x10) + 1.0);
      fStack_1a0 = *(float *)(iVar9 + 0x14);
      local_188 = (double)CONCAT44(*(undefined4 *)(iVar9 + 0xc),(undefined4)local_188);
      (**(code **)(*DAT_1054ca1c + 0xc))((int)&local_188 + 4,&fStack_1a8,0xff,0,0xff,1,0x3c23d70a);
      fStack_1c4 = *(float *)(iVar9 + 0xc);
      fStack_1c0 = *(float *)(iVar9 + 0x10);
      fStack_1bc = *(float *)(iVar9 + 0x14) + 1.0;
      fStack_1a0 = *(float *)(iVar9 + 0xc);
      pfStack_19c = *(float **)(iVar9 + 0x10);
      local_198 = (double)CONCAT44(local_198._4_4_,*(float *)(iVar9 + 0x14) - 1.0);
      (**(code **)(*DAT_1054ca1c + 0xc))(&fStack_1a0,&fStack_1c4,0xff,0,0xff,1,0x3c23d70a);
    }
  }
  return;
}



void __thiscall FUN_101177f0(int param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(int *)(param_1 + 4) != 0) {
    pfVar1 = (float *)FUN_101852d0();
    pfVar2 = (float *)(**(code **)(*param_2 + 0x2c))();
    fStack_c = *pfVar2 - *pfVar1;
    fStack_8 = pfVar2[1] - pfVar1[1];
    fStack_4 = pfVar2[2] - pfVar1[2];
    FUN_1034a2e0(&fStack_c);
    (**(code **)(**(int **)(param_1 + 4) + 0xc))(1.0 - ABS(fStack_4));
  }
  return;
}



undefined1 __thiscall FUN_10117880(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  
  piVar1 = param_2;
  puVar4 = &param_2;
  uVar2 = (**(code **)(*param_2 + 0x2c))("$alpha",puVar4,1);
  uVar3 = SUB41(puVar4,0);
  *(undefined4 *)(param_1 + 4) = uVar2;
  (**(code **)(*piVar1 + 0x74))(0x40000000,1);
  return uVar3;
}



void __thiscall FUN_101178c0(int param_1,int *param_2)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(int *)(param_1 + 4) != 0) {
    pfVar2 = (float *)FUN_101852d0();
    pfVar3 = (float *)(**(code **)(*param_2 + 0x2c))();
    fStack_c = *pfVar3 - *pfVar2;
    fStack_8 = pfVar3[1] - pfVar2[1];
    fStack_4 = pfVar3[2] - pfVar2[2];
    FUN_1034a2e0(&fStack_c);
    if (0.25 <= ABS(fStack_4)) {
      fVar1 = (ABS(fStack_4) - 0.25) * 1.35;
      if (1.0 <= fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    (**(code **)(**(int **)(param_1 + 4) + 0xc))(fVar1);
  }
  return;
}



char * FUN_10117980(char *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  *param_2 = 0;
  if (param_1 != (char *)0x0) {
    if (DAT_10508cf8 != '\0') {
      DAT_10508cf8 = '\0';
      FUN_102daf40(&DAT_105708d8,0,0x100);
      cVar1 = *PTR_DAT_10508cf4;
      pcVar3 = PTR_DAT_10508cf4;
      while (cVar1 != '\0') {
        pcVar3 = pcVar3 + 1;
        (&DAT_105708d8)[cVar1] = 1;
        cVar1 = *pcVar3;
      }
    }
    cVar1 = *param_1;
    while( true ) {
      while (iVar2 = (int)cVar1, 0x20 < iVar2) {
        if (iVar2 != 0x2f) {
          if (iVar2 != 0x22) goto LAB_10117a54;
          param_1 = param_1 + 1;
          iVar5 = iVar4;
          goto LAB_10117a30;
        }
        if (param_1[1] != '/') goto LAB_10117a54;
        cVar1 = *param_1;
        while ((cVar1 != '\0' && (cVar1 != '\n'))) {
          pcVar3 = param_1 + 1;
          param_1 = param_1 + 1;
          cVar1 = *pcVar3;
        }
      }
      if (iVar2 == 0) break;
      cVar1 = param_1[1];
      param_1 = param_1 + 1;
    }
  }
  return (char *)0x0;
  while( true ) {
    param_2[iVar4] = cVar1;
    iVar5 = iVar4 + 1;
    if (0x7ff < iVar4 + 1) break;
LAB_10117a30:
    iVar4 = iVar5;
    cVar1 = *param_1;
    iVar2 = (int)cVar1;
    param_1 = param_1 + 1;
    if ((iVar2 == 0x22) || (iVar2 == 0)) goto LAB_10117a9a;
  }
  param_2[iVar4] = 0;
LAB_10117a54:
  iVar5 = iVar4;
  if ((&DAT_105708d8)[iVar2] != '\0') {
    param_2[iVar4] = (char)iVar2;
    param_2[iVar4 + 1] = 0;
    return param_1 + 1;
  }
  do {
    param_2[iVar5] = (char)iVar2;
    iVar2 = (int)param_1[1];
    param_1 = param_1 + 1;
    iVar4 = iVar5 + 1;
    if ((&DAT_105708d8)[iVar2] != '\0') break;
    if (0x7ff < iVar4) {
      param_2[iVar5] = 0;
      iVar4 = iVar5;
    }
    iVar5 = iVar4;
  } while (0x20 < iVar2);
LAB_10117a9a:
  param_2[iVar4] = 0;
  return param_1;
}



undefined4 __thiscall FUN_10117ab0(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char local_800 [2048];
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar3 = FUN_10117980(uVar2,local_800);
  *(int *)(param_1 + 8) = iVar3;
  if (local_800[0] == '}') {
    *(undefined4 *)(param_1 + 8) = uVar2;
    return 0;
  }
  if (iVar3 != 0) {
    FUN_102db010(param_2,local_800,0x800);
    pcVar4 = param_2;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar3 = (int)pcVar4 - (int)(param_2 + 1);
    while ((iVar3 != 0 && (param_2[iVar3 + -1] == ' '))) {
      iVar3 = iVar3 + -1;
      param_2[iVar3] = '\0';
    }
    iVar3 = FUN_10117980(*(undefined4 *)(param_1 + 8),local_800);
    *(int *)(param_1 + 8) = iVar3;
    if (iVar3 != 0) {
      if (local_800[0] == '}') {
        Warning("CEntityMapData::GetNextKey: closing brace without data\n");
        return 0;
      }
      FUN_102db010(param_3,local_800,0x800);
      return 1;
    }
  }
  Warning("CEntityMapData::GetNextKey: EOF without closing brace\n");
  return 0;
}



undefined4 FUN_10117bb0(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  byte local_800 [2048];
  
  do {
    if ((param_1 == 0) || (uVar2 = FUN_10117980(param_1,local_800), local_800[0] == 0x7d)) {
      return 0;
    }
    pbVar4 = local_800;
    pbVar5 = param_2;
    do {
      bVar1 = *pbVar4;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_10117c04:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_10117c09;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_10117c04;
      pbVar4 = pbVar4 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_10117c09:
    if (iVar3 == 0) {
      FUN_10117980(uVar2,local_800);
      FUN_102db010(param_3,local_800,0x800);
      return 1;
    }
    param_1 = FUN_10117980(uVar2,local_800);
  } while( true );
}



int FUN_10117c60(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = 1;
  do {
    param_1 = FUN_10117980(param_1,param_2);
    iVar1 = FUN_102da170(param_2,&DAT_103fc2ac);
    if (iVar1 == 0) {
      iVar2 = iVar2 + 1;
    }
    else {
      iVar1 = FUN_102da170(param_2,&DAT_103fc2a8);
      if ((iVar1 == 0) && (iVar2 = iVar2 + -1, iVar2 == 0)) {
        return param_1;
      }
    }
    if (param_1 == 0) {
      return 0;
    }
  } while( true );
}



void __thiscall FUN_10117cc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10117bb0(*param_1,param_2,param_3);
  return;
}



void __fastcall FUN_10117ce0(undefined4 *param_1)

{
  param_1[2] = *param_1;
  FUN_10117ab0();
  return;
}



undefined4 * __thiscall FUN_10117d50(undefined4 *param_1,byte param_2)

{
  FUN_102e1bc0();
  FUN_100918b0();
  *param_1 = &PTR_LAB_103fc2b4;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10117e00(void)

{
  if ((_DAT_10570a28 & 1) == 0) {
    _DAT_10570a28 = _DAT_10570a28 | 1;
    _DAT_105709d8 = &PTR_LAB_103fc2c4;
    _DAT_105709dc = 0;
    _DAT_105709e0 = 0;
    _DAT_105709e4 = 0;
    _DAT_105709e8 = 0;
    _DAT_105709ec = 0;
    FUN_102e1c40(0,0x20,1);
    _atexit((_func_4879 *)&LAB_103aae10);
  }
  return &DAT_105709d8;
}



bool FUN_10117e90(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100da540(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100da670(param_1,param_2,&DAT_103fc334,0);
    if (cVar1 != '\0') {
      cVar1 = FUN_100da670(param_1,param_2,&DAT_103fc330,0x3f800000);
      return cVar1 != '\0';
    }
  }
  return false;
}



bool FUN_10117ef0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100da3a0(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100da670(param_1,param_2,"sinePeriod",0x3f800000);
    if (cVar1 != '\0') {
      cVar1 = FUN_100da670(param_1,param_2,"sineMax",0x3f800000);
      if (cVar1 != '\0') {
        cVar1 = FUN_100da670(param_1,param_2,"sineMin",0);
        if (cVar1 != '\0') {
          cVar1 = FUN_100da670(param_1,param_2,"timeOffset",0);
          return cVar1 != '\0';
        }
      }
    }
  }
  return false;
}



void __fastcall FUN_10117f80(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar3 = (float10)FUN_100da340();
  fVar4 = (float10)FUN_100da340();
  fVar5 = (float10)FUN_100da340();
  fVar6 = (float10)FUN_100da340();
  if ((float10)0 == fVar6) {
    fVar6 = (float10)1;
  }
  fVar6 = (float10)fsin((((float10)*(float *)(PTR_DAT_10503500 + 0xc) - (float10)(float)fVar3) *
                        (float10)6.283185307179586) / fVar6);
  FUN_100da490((float)(((float10)0.5 + fVar6 * (float10)0.5) *
                       ((float10)(float)fVar4 - (float10)(float)fVar5) + (float10)(float)fVar5));
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar2);
  }
  return;
}



bool FUN_10118020(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100da3a0(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100da670(param_1,param_2,&DAT_103fc3e8,0x3f800000);
    if (cVar1 != '\0') {
      cVar1 = FUN_100da670(param_1,param_2,"initialValue",0);
      return cVar1 != '\0';
    }
  }
  return false;
}



bool FUN_101180d0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100da3a0(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100da670(param_1,param_2,"minVal",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_100da670(param_1,param_2,"maxVal",0x3f800000);
      return cVar1 != '\0';
    }
  }
  return false;
}



bool FUN_10118190(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100da3a0(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100da670(param_1,param_2,&DAT_103fc43c,0);
    if (cVar1 != '\0') {
      cVar1 = FUN_100da670(param_1,param_2,"halfwidth",0x3f800000);
      if (cVar1 != '\0') {
        cVar1 = FUN_100da670(param_1,param_2,"minVal",0xff7fffff);
        if (cVar1 != '\0') {
          cVar1 = FUN_100da670(param_1,param_2,"maxVal",0x7f7fffff);
          return cVar1 != '\0';
        }
      }
    }
  }
  return false;
}



void __fastcall FUN_10118230(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  
  fVar3 = (float10)FUN_100da340();
  fVar4 = (float10)FUN_100da340();
  fVar6 = CGaussianRandomStream::RandomFloat
                    ((CGaussianRandomStream *)PTR_DAT_105034f8,(float)fVar3,(float)fVar4);
  fVar3 = (float10)FUN_100da340();
  fVar4 = (float10)FUN_100da340();
  fVar5 = (float10)(float)fVar3;
  fVar3 = fVar5;
  if (fVar5 < fVar4) {
    fVar3 = fVar4;
    fVar4 = fVar5;
  }
  fVar5 = (float10)fVar6;
  if (fVar4 <= fVar5) {
    if (fVar3 < fVar5) goto LAB_1011829c;
  }
  else {
    fVar5 = fVar4;
  }
  fVar3 = fVar5;
LAB_1011829c:
  FUN_100da490((float)fVar3);
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar2);
  }
  return;
}



bool FUN_101182e0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100da540(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100da670(param_1,param_2,"scale",0x3f800000);
    if (cVar1 != '\0') {
      cVar1 = FUN_100da670(param_1,param_2,"offset",0);
      if (cVar1 != '\0') {
        cVar1 = FUN_100da670(param_1,param_2,"minVal",0xff7fffff);
        if (cVar1 != '\0') {
          cVar1 = FUN_100da670(param_1,param_2,"maxVal",0x7f7fffff);
          return cVar1 != '\0';
        }
      }
    }
  }
  return false;
}



undefined4 __thiscall FUN_10118380(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char unaff_BL;
  undefined1 auStackY_ac [128];
  
  uVar1 = param_3;
  iVar3 = FUN_102df740("lessEqualVar",&DAT_103b65cf);
  if (iVar3 == 0) {
    return 0;
  }
  cVar2 = '\x01';
  uVar4 = (**(code **)(*param_2 + 0x2c))(iVar3,&param_3);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  if (unaff_BL != '\0') {
    iVar3 = FUN_102df740("greaterVar",&DAT_103b65cf);
    if (iVar3 != 0) {
      uVar4 = (**(code **)(*param_2 + 0x2c))(iVar3,auStackY_ac + 0xa8,1);
      *(undefined4 *)(param_1 + 0x18) = uVar4;
      if (cVar2 != '\0') {
        cVar2 = FUN_100da540(param_2,uVar1);
        if ((cVar2 != '\0') && (*(int *)(param_1 + 0x10) != 0)) {
          return 1;
        }
      }
    }
  }
  return 0;
}



bool FUN_10118420(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100da540(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_100da670(param_1,param_2,"minVal",0);
    if (cVar1 != '\0') {
      cVar1 = FUN_100da670(param_1,param_2,"maxVal",0x3f800000);
      return cVar1 != '\0';
    }
  }
  return false;
}



void __fastcall FUN_10118480(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  fVar4 = (float10)FUN_100da340();
  fVar5 = (float10)FUN_100da340();
  if (fVar5 < (float10)(float)fVar4) {
    fVar4 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    fVar5 = (float10)FUN_100da340();
    fVar7 = (float10)FUN_100da340();
    fVar6 = (float10)FUN_100da340();
    fVar5 = (float10)(float)((float10)(float)fVar4 - fVar5) / ((float10)(float)fVar7 - fVar6);
    fVar4 = (float10)0;
    if ((NAN(fVar4) || NAN(fVar5)) || fVar4 < fVar5 == (fVar4 == fVar5)) {
      iVar2 = FUN_10362b70();
      fVar4 = extraout_ST0_00 - (float10)(iVar2 + -1);
    }
    else {
      iVar2 = FUN_10362b70();
      fVar4 = extraout_ST0 - (float10)iVar2;
    }
    fVar5 = (float10)FUN_100da340();
    fVar7 = (float10)FUN_100da340();
    fVar6 = (float10)FUN_100da340();
    fVar6 = fVar6 + (float10)(float)(((float10)(float)fVar5 - fVar7) * (float10)(float)fVar4);
  }
  else {
    fVar6 = (float10)FUN_100da340();
  }
  FUN_100da490((float)fVar6);
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar3);
  }
  return;
}



void __fastcall FUN_10118580(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float unaff_ESI;
  float10 fVar5;
  float fVar6;
  float local_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  
  FUN_100da5e0(&local_2c,&local_30);
  if (local_2c == 0.0) {
    fVar5 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    fStack_28 = (float)fVar5;
    fVar5 = (float10)(**(code **)(*(int *)param_1[4] + 0x6c))();
    FUN_100da490((float)(fVar5 + (float10)fStack_28));
  }
  else if (local_2c == 2.8026e-45) {
    fVar6 = local_30;
    (**(code **)(*(int *)param_1[3] + 0x70))(&local_18,local_30);
    (**(code **)(*(int *)param_1[4] + 0x70))(&local_2c,fVar6);
    fStack_1c = unaff_ESI + fStack_28;
    local_18 = local_30 + fStack_24;
    fStack_14 = local_2c + fStack_20;
    (**(code **)(*(int *)param_1[1] + 0x30))(&fStack_1c,fVar6);
  }
  else if (local_2c == 5.60519e-45) {
    iVar2 = (**(code **)(*(int *)param_1[3] + 0x68))();
    iVar3 = (**(code **)(*(int *)param_1[4] + 0x68))();
    fStack_28 = (float)(iVar3 + iVar2);
    (**(code **)(*(int *)param_1[1] + 0xc))((float)(int)fStack_28);
  }
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar4);
  }
  return;
}



void __fastcall FUN_101186d0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float unaff_ESI;
  float10 fVar5;
  float fVar6;
  float local_30;
  float local_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  FUN_100da5e0(&local_2c,&local_30);
  if (local_2c == 0.0) {
    fVar5 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    fStack_28 = (float)fVar5;
    fVar5 = (float10)(**(code **)(*(int *)param_1[4] + 0x6c))();
    FUN_100da490((float)((float10)fStack_28 - fVar5));
  }
  else if (local_2c == 2.8026e-45) {
    fVar6 = local_30;
    (**(code **)(*(int *)param_1[3] + 0x70))(&local_24,local_30);
    (**(code **)(*(int *)param_1[4] + 0x70))(&fStack_20,fVar6);
    fStack_1c = unaff_ESI - fStack_28;
    fStack_18 = local_30 - local_24;
    fStack_14 = local_2c - fStack_20;
    (**(code **)(*(int *)param_1[1] + 0x30))(&fStack_1c,fVar6);
  }
  else if (local_2c == 5.60519e-45) {
    iVar2 = (**(code **)(*(int *)param_1[3] + 0x68))();
    iVar3 = (**(code **)(*(int *)param_1[4] + 0x68))();
    fStack_28 = (float)(iVar2 - iVar3);
    (**(code **)(*(int *)param_1[1] + 0xc))((float)(int)fStack_28);
  }
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar4);
  }
  return;
}



void __fastcall FUN_10118820(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float unaff_ESI;
  float10 fVar5;
  float fVar6;
  float local_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  
  FUN_100da5e0(&local_2c,&local_30);
  if (local_2c == 0.0) {
    fVar5 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    fStack_28 = (float)fVar5;
    fVar5 = (float10)(**(code **)(*(int *)param_1[4] + 0x6c))();
    FUN_100da490((float)(fVar5 * (float10)fStack_28));
  }
  else if (local_2c == 2.8026e-45) {
    fVar6 = local_30;
    (**(code **)(*(int *)param_1[3] + 0x70))(&local_18,local_30);
    (**(code **)(*(int *)param_1[4] + 0x70))(&local_2c,fVar6);
    fStack_1c = unaff_ESI * fStack_28;
    local_18 = local_30 * fStack_24;
    fStack_14 = local_2c * fStack_20;
    (**(code **)(*(int *)param_1[1] + 0x30))(&fStack_1c,fVar6);
  }
  else if (local_2c == 5.60519e-45) {
    iVar2 = (**(code **)(*(int *)param_1[3] + 0x68))();
    iVar3 = (**(code **)(*(int *)param_1[4] + 0x68))();
    fStack_28 = (float)(iVar3 * iVar2);
    (**(code **)(*(int *)param_1[1] + 0xc))((float)(int)fStack_28);
  }
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar4);
  }
  return;
}



void __fastcall FUN_10118970(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float unaff_ESI;
  float10 fVar5;
  float fVar6;
  float local_30;
  float local_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  FUN_100da5e0(&local_2c,&local_30);
  if (local_2c == 0.0) {
    fVar5 = (float10)(**(code **)(*(int *)param_1[4] + 0x6c))();
    if (fVar5 == (float10)0.0) {
      fVar5 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    }
    else {
      fVar5 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
      fStack_28 = (float)fVar5;
      fVar5 = (float10)(**(code **)(*(int *)param_1[4] + 0x6c))();
      fVar5 = (float10)fStack_28 / fVar5;
    }
    FUN_100da490((float)fVar5);
  }
  else if (local_2c == 2.8026e-45) {
    fVar6 = local_30;
    (**(code **)(*(int *)param_1[3] + 0x70))(&local_24,local_30);
    (**(code **)(*(int *)param_1[4] + 0x70))(&fStack_20,fVar6);
    fStack_1c = unaff_ESI / fStack_28;
    fStack_18 = local_30 / local_24;
    fStack_14 = local_2c / fStack_20;
    (**(code **)(*(int *)param_1[1] + 0x30))(&fStack_1c,fVar6);
  }
  else if (local_2c == 5.60519e-45) {
    iVar2 = (**(code **)(*(int *)param_1[4] + 0x68))();
    if (iVar2 == 0) {
      fStack_28 = (float)(**(code **)(*(int *)param_1[3] + 0x68))();
      (**(code **)(*(int *)param_1[1] + 0xc))((float)(int)fStack_28);
    }
    else {
      iVar2 = (**(code **)(*(int *)param_1[3] + 0x68))();
      iVar3 = (**(code **)(*(int *)param_1[4] + 0x68))();
      fStack_28 = (float)(iVar2 / iVar3);
      (**(code **)(*(int *)param_1[1] + 0xc))((float)(int)fStack_28);
    }
  }
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar4);
  }
  return;
}



void __fastcall FUN_10118b10(int *param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float unaff_ESI;
  float10 fVar5;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int iStack_10;
  undefined1 local_c [12];
  
  FUN_100da5e0(&local_14,&local_18);
  fVar5 = (float10)FUN_100da340();
  fVar1 = (float)fVar5;
  fVar5 = (float10)FUN_100da340();
  local_1c = (float)fVar5;
  local_20 = fVar1;
  if (fVar5 < (float10)fVar1) {
    local_20 = (float)fVar5;
    local_1c = fVar1;
  }
  if (local_14 == 0.0) {
    fVar5 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    if ((float10)local_20 <= fVar5) {
      if ((float10)local_1c < fVar5) {
        fVar5 = (float10)local_1c;
      }
    }
    else {
      fVar5 = (float10)local_20;
    }
    FUN_100da490((float)fVar5);
  }
  else if (local_14 == 2.8026e-45) {
    (**(code **)(*(int *)param_1[3] + 0x70))(local_c);
    iVar4 = 0;
    if (0 < (int)local_20) {
      do {
        if (local_18 <= *(float *)(local_c + iVar4 * 4 + -8)) {
          if (unaff_ESI < *(float *)(local_c + iVar4 * 4 + -8)) {
            *(float *)(local_c + iVar4 * 4 + -8) = unaff_ESI;
          }
        }
        else {
          *(float *)(local_c + iVar4 * 4 + -8) = local_18;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)local_20);
    }
    (**(code **)(*(int *)param_1[1] + 0x30))(&local_14,local_20);
  }
  else if (local_14 == 5.60519e-45) {
    iStack_10 = (**(code **)(*(int *)param_1[3] + 0x68))();
    if (local_20 <= (float)iStack_10) {
      if ((float)iStack_10 <= local_1c) {
        (**(code **)(*(int *)param_1[1] + 0x10))(iStack_10);
      }
      else {
        uVar3 = FUN_10362b70();
        (**(code **)(*(int *)param_1[1] + 0x10))(uVar3);
      }
    }
    else {
      uVar3 = FUN_10362b70();
      (**(code **)(*(int *)param_1[1] + 0x10))(uVar3);
    }
  }
  cVar2 = FUN_1027a840();
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar3);
  }
  return;
}



undefined4 __thiscall FUN_10118cf0(undefined4 param_1,byte param_2)

{
  FUN_100da530();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10118d40(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 local_14;
  int local_10;
  undefined1 local_c [12];
  
  FUN_100da5e0(&local_10,&local_14);
  if (local_10 == 0) {
    fVar3 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
    FUN_100da490((float)fVar3);
  }
  else if (local_10 == 2) {
    (**(code **)(*(int *)param_1[3] + 0x70))(local_c,local_14);
    (**(code **)(*(int *)param_1[1] + 0x30))(&local_14,local_14);
  }
  else if (local_10 == 4) {
    uVar2 = (**(code **)(*(int *)param_1[3] + 0x68))();
    (**(code **)(*(int *)param_1[1] + 0x10))(uVar2);
  }
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar2);
  }
  return;
}



void __fastcall FUN_10118e20(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  int local_18;
  float local_14;
  float fStack_10;
  float local_c [3];
  
  FUN_100da5e0(&local_14,&local_18);
  if (local_14 == 0.0) {
    (**(code **)(*(int *)param_1[3] + 0x6c))();
    fStack_10 = (float)FUN_10362b70();
    FUN_100da490((float)(extraout_ST0_02 - (float10)(int)fStack_10));
  }
  else if (local_14 == 2.8026e-45) {
    (**(code **)(*(int *)param_1[3] + 0x70))(local_c,local_18);
    iVar4 = FUN_10362b70();
    local_14 = (float)(extraout_ST0 - (float10)iVar4);
    iVar1 = local_18;
    local_18 = iVar4;
    iVar4 = FUN_10362b70();
    fStack_10 = (float)(extraout_ST0_00 - (float10)iVar4);
    iVar1 = local_18;
    local_18 = iVar4;
    iVar4 = FUN_10362b70();
    local_c[0] = (float)(extraout_ST0_01 - (float10)iVar4);
    iVar1 = local_18;
    local_18 = iVar4;
    (**(code **)(*(int *)param_1[1] + 0x30))(&local_14,iVar1);
  }
  else if (local_14 == 5.60519e-45) {
    uVar3 = (**(code **)(*(int *)param_1[3] + 0x68))();
    (**(code **)(*(int *)param_1[1] + 0x10))(uVar3);
  }
  cVar2 = FUN_1027a840();
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar3);
  }
  return;
}



void __fastcall FUN_10118f60(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18;
  float local_14;
  float fStack_10;
  float local_c [3];
  
  FUN_100da5e0(&local_14,&local_18);
  if (local_14 == 0.0) {
    (**(code **)(*(int *)param_1[3] + 0x6c))();
    fStack_10 = (float)FUN_10362b70();
    FUN_100da490((float)(int)fStack_10);
  }
  else if (local_14 == 2.8026e-45) {
    (**(code **)(*(int *)param_1[3] + 0x70))(local_c,local_18);
    iVar4 = FUN_10362b70();
    local_14 = (float)iVar4;
    iVar1 = local_18;
    local_18 = iVar4;
    iVar4 = FUN_10362b70();
    fStack_10 = (float)iVar4;
    iVar1 = local_18;
    local_18 = iVar4;
    iVar4 = FUN_10362b70();
    local_c[0] = (float)iVar4;
    iVar1 = local_18;
    local_18 = iVar4;
    (**(code **)(*(int *)param_1[1] + 0x30))(&local_14,iVar1);
  }
  else if (local_14 == 5.60519e-45) {
    uVar3 = (**(code **)(*(int *)param_1[3] + 0x68))();
    (**(code **)(*(int *)param_1[1] + 0x10))(uVar3);
  }
  cVar2 = FUN_1027a840();
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar3);
  }
  return;
}



void __fastcall FUN_10119120(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar3 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
  fVar4 = (float10)FUN_100da340();
  fVar4 = (float10)1.4426950408889634 * (fVar4 + (float10)(float)fVar3);
  fVar3 = ROUND(fVar4);
  fVar4 = (float10)f2xm1(fVar4 - fVar3);
  fVar5 = (float10)fscale((float10)1 + fVar4,fVar3);
  fVar6 = (float10)FUN_100da340();
  fVar3 = (float10)FUN_100da340();
  fVar4 = (float10)FUN_100da340();
  fVar7 = (float10)(float)fVar3;
  fVar3 = fVar7;
  if (fVar7 < fVar4) {
    fVar3 = fVar4;
    fVar4 = fVar7;
  }
  fVar5 = (float10)(float)(fVar6 * (float10)(float)fVar5);
  if (fVar4 <= fVar5) {
    if (fVar3 < fVar5) goto LAB_1011919e;
  }
  else {
    fVar5 = fVar4;
  }
  fVar3 = fVar5;
LAB_1011919e:
  FUN_100da490((float)fVar3);
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar2);
  }
  return;
}



void __fastcall FUN_10119210(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  fVar3 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
  FUN_100da490((float)ABS(fVar3));
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar2);
  }
  return;
}



void __fastcall FUN_101192a0(int *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  undefined1 auStack_e [2];
  undefined1 auStack_c [12];
  
  fVar6 = (float10)(**(code **)(*(int *)param_1[3] + 0x6c))();
  fVar7 = (float10)(**(code **)(*(int *)param_1[4] + 0x6c))();
  if (fVar7 < (float10)(float)fVar6) {
    piVar4 = (int *)param_1[6];
  }
  else {
    piVar4 = (int *)param_1[5];
  }
  bVar1 = *(byte *)((int *)param_1[1] + 7) & 0xf;
  uVar5 = 0;
  if (bVar1 == 2) {
    if (-1 < param_1[2]) {
      bVar1 = 0;
    }
    iVar3 = *(int *)param_1[1];
  }
  else {
    if ((bVar1 != 6) || (bVar1 = *(byte *)(piVar4 + 7) & 0xf, bVar1 != 2)) goto LAB_10119310;
    iVar3 = *piVar4;
  }
  uVar5 = (**(code **)(iVar3 + 0x78))();
LAB_10119310:
  if (bVar1 == 0) {
    fVar6 = (float10)(**(code **)(*piVar4 + 0x6c))();
    FUN_100da490((float)fVar6);
  }
  else if (bVar1 == 2) {
    (**(code **)(*piVar4 + 0x70))(auStack_c,uVar5);
    (**(code **)(*(int *)param_1[1] + 0x30))(auStack_e + -6,uVar5);
  }
  else if (bVar1 == 4) {
    iVar3 = (**(code **)(*piVar4 + 0x68))();
    (**(code **)(*(int *)param_1[1] + 0xc))((float)iVar3);
  }
  cVar2 = FUN_1027a840();
  if (cVar2 != '\0') {
    uVar5 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar5);
  }
  return;
}



void __thiscall FUN_101194e0(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  uVar1 = param_3;
  *(undefined4 *)(param_1 + 0x18) = 0;
  pcVar3 = (char *)FUN_102df740("axisVar",&DAT_103b65cf);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar4 = (**(code **)(*param_2 + 0x2c))(pcVar3,&param_3,0);
    *(undefined4 *)(param_1 + 0x18) = uVar4;
  }
  cVar2 = FUN_100da670(param_2,uVar1,"angle",0);
  if (cVar2 == '\0') {
    return;
  }
  FUN_100da3a0(param_2,uVar1);
  return;
}



void __fastcall FUN_10119720(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0x70))(&local_4c,3);
    fVar3 = (float10)FUN_1034a2e0(&local_4c);
    if (fVar3 < (float10)0.001) {
      local_4c = 0;
      local_48 = 0;
      local_44 = 0x3f800000;
    }
  }
  fVar3 = (float10)FUN_100da340();
  FUN_1034f090(auStack_40,&local_4c,(float)fVar3);
  (**(code **)(*(int *)param_1[1] + 0x4c))(auStack_40);
  cVar1 = FUN_1027a840();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    FUN_1027aa20(uVar2);
  }
  return;
}



undefined4 __fastcall FUN_10119960(int param_1)

{
  if ((*(char *)(param_1 + 0x194) == '\0') || (*(char *)(param_1 + 0x1a8) == '\0')) {
    return 0;
  }
  return 1;
}



uint __fastcall FUN_10119980(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  uVar3 = FUN_100f4aa0();
  if (((char)uVar3 == '\0') || (*(char *)(param_1 + 0x194) == '\0')) {
LAB_101199bf:
    return uVar3 & 0xffffff00;
  }
  fVar1 = *(float *)(param_1 + 0x19c);
  uVar3 = CONCAT22((short)(uVar3 >> 0x10),
                   (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                   (ushort)(fVar1 == 0.0) << 0xe);
  if (0.0 < fVar1) {
    fVar1 = *(float *)PTR_DAT_10503500;
    fVar2 = *(float *)(param_1 + 0x19c);
    uVar3 = CONCAT22((short)((uint)PTR_DAT_10503500 >> 0x10),
                     (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                     (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 >= fVar2) {
      *(undefined1 *)(param_1 + 0x194) = 0;
      goto LAB_101199bf;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



void FUN_101199d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int unaff_ESI;
  int iVar1;
  int unaff_EDI;
  
  (**(code **)(*DAT_105c5e3c + 0x44))(*param_3);
  (**(code **)(*DAT_105c5e3c + 0x50))(param_3,param_4);
  iVar1 = 0;
  if (0 < unaff_ESI) {
    do {
      (**(code **)(*DAT_105c5e3c + 0x5c))(*(undefined2 *)(unaff_EDI + iVar1 * 2),0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < unaff_ESI);
  }
  return;
}



void __thiscall FUN_10119a40(int param_1,int param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 local_20 [32];
  
  if ((0 < param_2) && ((*(uint *)(param_1 + 0x198) & 1 << ((char)param_2 - 1U & 0x1f)) != 0)) {
    FUN_102db0e0(local_20,0x20,"menuselect %d\n",param_2);
    puVar2 = local_20;
    (**(code **)(*DAT_1054ca0c + 0x1a4))(puVar2);
    *(int *)(param_1 + 0x1a4) = param_2;
    piVar1 = (int *)FUN_101d53a0();
    (**(code **)(*piVar1 + 0x30))("MenuPulse");
    FUN_1028f2a0(puVar2);
  }
  *(undefined1 *)(param_1 + 0x1a8) = 0;
  *(float *)(param_1 + 0x19c) = *(float *)(param_1 + 0x1bc) + *(float *)PTR_DAT_10503500;
  piVar1 = (int *)FUN_101d53a0();
  pcVar3 = "MenuClose";
  (**(code **)(*piVar1 + 0x30))("MenuClose");
  FUN_1028f2a0(pcVar3);
  return;
}



void FUN_10119b00(void)

{
  return;
}



void __fastcall FUN_10119b30(int *param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_38;
  int local_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int iStack_8;
  
  if ((char)param_1[0x57] != '\0') {
    if (param_1[0x5f] != 0) {
      (**(code **)(*(int *)param_1[0x5f] + 4))();
    }
    FUN_1027afd0(&local_14,local_10,local_c,&local_2c);
    iVar3 = *(int *)((int)param_1 + 0x1c6);
    iVar11 = param_1[0x56] + 0x14;
    iStack_1c = local_2c - iVar11;
    iStack_18 = param_1[0x53];
    iVar10 = param_1[0x55] + 0x14;
    iVar5 = FUN_10362b70();
    iStack_28 = FUN_10362b70();
    iStack_8 = FUN_10362b70();
    if ((param_1[0x5f] == 0) || (*(char *)(param_1[0x5f] + 4) == '\0')) {
      fVar7 = (float)param_1[0x69] * 0.003921569;
      iVar13 = 0;
      (**(code **)(*param_1 + 0x21c))
                (local_14 + 10,iVar5 + -10,iVar10,iVar11,*(undefined4 *)((int)param_1 + 0x1cb),fVar7
                 ,0);
    }
    else {
      fVar7 = (float)param_1[0x69] * 0.003921569;
      iVar13 = 0;
      (**(code **)(*param_1 + 0x21c))
                (iStack_28 - iVar10,iStack_8 - iVar11,iVar10 * 2,iVar11 * 2,
                 *(undefined4 *)((int)param_1 + 0x1cb),fVar7,0);
    }
    iStack_38 = 0;
    if (0 < iVar3) {
      do {
        if (((iStack_38 != 0) || (param_1[0x5f] == 0)) || (*(char *)(param_1[0x5f] + 4) == '\0')) {
          piVar1 = (int *)(param_1[0x50] + iStack_38 * 0x24);
          if (param_1[0x5f] != 0) {
            puVar4 = *(undefined4 **)param_1[0x5f];
            uVar6 = FUN_10362b70();
            (*(code *)*puVar4)(iStack_38,piVar1,param_1[0x5b],uVar6);
          }
          if ((piVar1[5] != 9999) && (piVar1[6] != 9999)) {
            iVar13 = piVar1[5] + iStack_44;
            fVar7 = (float)(piVar1[6] + iStack_24);
          }
          iVar5 = *piVar1;
          puVar8 = (uint *)(local_10 + -0x40);
          if (iVar5 == 0) {
            puVar8 = (uint *)(local_10 + -0x3c);
          }
          uVar14 = *puVar8;
          if ((char)piVar1[7] != '\0') {
            uVar14 = *(uint *)((int)piVar1 + 0x1d);
          }
          cVar12 = '\0';
          if (((iVar5 != 0) && (-1 < param_1[0x5b])) && (iVar5 == param_1[0x5b])) {
            cVar12 = '\x01';
          }
          (**(code **)(*DAT_105c5e3c + 0x48))(uVar14);
          iVar5 = piVar1[2];
          if (*piVar1 == 0) {
            iVar10 = param_1[0x6b];
          }
          else {
            iVar5 = FUN_10362b70();
            iVar10 = param_1[0x6d];
          }
          (**(code **)(*DAT_105c5e3c + 0x44))(iVar10);
          piVar9 = param_1 + 0x6d;
          if (*piVar1 == 0) {
            piVar9 = param_1 + 0x6b;
          }
          FUN_101199d0(&DAT_10570e40 + piVar1[1],iVar5,piVar9,iVar13,fVar7);
          if (cVar12 != '\0') {
            for (fVar2 = (float)param_1[99]; 0.0 < fVar2; fVar2 = fVar2 - 1.0) {
              if (NAN(fVar2) || 1.0 < fVar2 == (fVar2 == 1.0)) {
                iStack_20 = (int)ROUND(fVar2 * (float)(uVar14 >> 0x18));
                uStack_40 = CONCAT13((undefined1)iStack_20,(int3)uVar14);
                (**(code **)(*DAT_105c5e3c + 0x48))(uStack_40);
                iVar10 = piVar1[1];
              }
              else {
                iVar10 = piVar1[1];
              }
              FUN_101199d0(&DAT_10570e40 + iVar10,iVar5,param_1 + 0x6f,iVar13,fVar7);
            }
          }
          fVar7 = (float)((int)fVar7 + piVar1[4]);
        }
        iStack_38 = iStack_38 + 1;
      } while (iStack_38 < iVar3);
    }
  }
  return;
}



int __thiscall FUN_10119f50(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10035560((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x24;
    FUN_102dafa0(iVar1 + 0x24,iVar1,iVar2 * 0x24);
  }
  puVar3 = (undefined4 *)(*param_1 + param_2 * 0x24);
  if (puVar3 != (undefined4 *)0x0) {
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_2;
}



void FUN_10119fd0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10571737 == '\0') {
    DAT_10571737 = '\x01';
    iVar1 = FUN_1028eae0("CHudMenu");
    local_18 = "OpenCloseTime";
    local_14 = "m_flOpenCloseTime";
    local_10 = "float";
    local_c = &DAT_103c5804;
    local_4 = &LAB_10119810;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1011a030(void)

{
  int iVar1;
  undefined *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10571738 == '\0') {
    DAT_10571738 = '\x01';
    iVar1 = FUN_1028eae0("CHudMenu");
    local_18 = &DAT_103f6318;
    local_14 = "m_flBlur";
    local_10 = "float";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10119830;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1011a090(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10571739 == '\0') {
    DAT_10571739 = '\x01';
    iVar1 = FUN_1028eae0("CHudMenu");
    local_18 = "TextScane";
    local_14 = "m_flTextScan";
    local_10 = "float";
    local_c = &DAT_103c5804;
    local_4 = &LAB_10119850;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1011a0f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1057173a == '\0') {
    DAT_1057173a = '\x01';
    iVar1 = FUN_1028eae0("CHudMenu");
    local_18 = "Alpha";
    local_14 = "m_flAlphaOverride";
    local_10 = "float";
    local_c = "255.0";
    local_4 = &LAB_10119870;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1011a150(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1057173b == '\0') {
    DAT_1057173b = '\x01';
    iVar1 = FUN_1028eae0("CHudMenu");
    local_18 = "SelectionAlpha";
    local_14 = "m_flSelectionAlphaOverride";
    local_10 = "float";
    local_c = "255.0";
    local_4 = &LAB_10119890;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1011a1b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1057173c == '\0') {
    DAT_1057173c = '\x01';
    iVar1 = FUN_1028eae0("CHudMenu");
    local_18 = "TextFont";
    local_14 = "m_hTextFont";
    local_10 = "vgui::HFont";
    local_c = "MenuTextFont";
    local_4 = &LAB_101198b0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1011a210(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1057173d == '\0') {
    DAT_1057173d = '\x01';
    iVar1 = FUN_1028eae0("CHudMenu");
    local_18 = "ItemFont";
    local_14 = "m_hItemFont";
    local_10 = "vgui::HFont";
    local_c = "MenuItemFont";
    local_4 = &LAB_101198d0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1011a270(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1057173e == '\0') {
    DAT_1057173e = '\x01';
    iVar1 = FUN_1028eae0("CHudMenu");
    local_18 = "ItemFontPulsing";
    local_14 = "m_hItemFontPulsing";
    local_10 = "vgui::HFont";
    local_c = "MenuItemFontPulsing";
    local_4 = &LAB_101198f0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1011a2d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1057173f == '\0') {
    DAT_1057173f = '\x01';
    iVar1 = FUN_1028eae0("CHudMenu");
    local_18 = "MenuColor";
    local_c = "MenuColor";
    local_14 = "m_MenuColor";
    local_10 = "Color";
    local_4 = &LAB_10119910;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1011a330(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10571740 == '\0') {
    DAT_10571740 = '\x01';
    iVar1 = FUN_1028eae0("CHudMenu");
    local_18 = "MenuItemColor";
    local_14 = "m_ItemColor";
    local_10 = "Color";
    local_c = "ItemColor";
    local_4 = &LAB_102377c0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1011a390(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10571741 == '\0') {
    DAT_10571741 = '\x01';
    iVar1 = FUN_1028eae0("CHudMenu");
    local_18 = "MenuBoxColor";
    local_14 = "m_BoxColor";
    local_10 = "Color";
    local_c = "MenuBoxBg";
    local_4 = &LAB_10119930;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1011a3f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudMenu");
  *param_1 = &PTR_FUN_103fcab4;
  param_1[0xe] = &PTR_FUN_103fc784;
  if (DAT_10571734 == '\0') {
    DAT_10571734 = '\x01';
    iVar1 = FUN_10288960("CHudMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10119800;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10571735 == '\0') {
    DAT_10571735 = '\x01';
    iVar1 = FUN_1028eae0("CHudMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10119800;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10571736 == '\0') {
    DAT_10571736 = '\x01';
    iVar1 = FUN_102889a0("CHudMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10119800;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  FUN_10119fd0();
  FUN_1011a030();
  FUN_1011a090();
  FUN_1011a0f0();
  FUN_1011a150();
  FUN_1011a1b0();
  FUN_1011a210();
  FUN_1011a270();
  FUN_1011a2d0();
  *(undefined4 *)((int)param_1 + 0x1f9) = 0;
  FUN_1011a330();
  *(undefined4 *)((int)param_1 + 0x1fe) = 0;
  FUN_1011a390();
  *(undefined4 *)((int)param_1 + 0x203) = 0;
  param_1[0x69] = 0xffffffff;
  param_1[0x6b] = 0xffffffff;
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x40);
  return param_1;
}



undefined4 __thiscall FUN_1011a5e0(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_10286790();
  FUN_100f41f0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1011a630(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined4 local_7;
  
  *(undefined4 *)(param_1 + 0x184) = 0;
  iVar7 = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  iVar5 = 0;
  local_3c = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = param_1;
  do {
    sVar1 = (&DAT_10570e40)[iVar7];
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 9999;
    local_c = 9999;
    local_8 = 0;
    local_7 = 0;
    if (sVar1 == 0) break;
    iVar2 = iVar5;
    if (iVar7 == iVar5) {
      if (sVar1 != 0x2d) {
        if (sVar1 == 0x5b) {
          FID_conflict__swscanf(&DAT_10570e42 + iVar7,L"%d",&local_34);
          sVar1 = (&DAT_10570e40)[iVar7];
          while ((sVar1 != 0x2c && (iVar7 < 0x400))) {
            iVar7 = iVar7 + 1;
            sVar1 = (&DAT_10570e40)[iVar7];
          }
          FID_conflict__swscanf(&DAT_10570e42 + iVar7,L"%d",&local_30);
          sVar1 = (&DAT_10570e40)[iVar7];
          while ((sVar1 != 0x5d && (iVar7 < 0x400))) {
            iVar7 = iVar7 + 1;
            sVar1 = (&DAT_10570e40)[iVar7];
          }
          iVar2 = iVar7 + 1;
          local_10 = local_34;
          local_c = local_30;
          iVar7 = iVar2;
        }
        goto joined_r0x1011a790;
      }
      if ((&DAT_10570e42)[iVar7] != 0x3e) goto joined_r0x1011a790;
      FID_conflict__swscanf(&DAT_10570e44 + iVar7,L"%d",&local_3c);
      iVar5 = iVar5 + 2;
      iVar7 = iVar7 + 2;
    }
    else {
joined_r0x1011a790:
      while (((iVar5 = iVar7, iVar5 < 0x400 && ((&DAT_10570e40)[iVar5] != 0)) &&
             ((&DAT_10570e40)[iVar5] != 10))) {
        iVar7 = iVar5 + 1;
      }
      if (0 < iVar5 - iVar2) {
        local_24 = local_3c;
        local_18 = 0;
        local_14 = 0;
        local_20 = iVar2;
        local_1c = iVar5 - iVar2;
        FUN_10119f50(*(undefined4 *)(param_1 + 0x184),&local_24);
      }
      local_3c = 0;
      if ((&DAT_10570e40)[iVar5] == 10) {
        iVar5 = iVar5 + 1;
      }
      iVar7 = iVar5;
    }
  } while (iVar7 < 0x400);
  if (0 < iVar7 - iVar5) {
    local_10 = 9999;
    local_c = 9999;
    local_8 = 0;
    local_7 = 0;
    local_24 = local_3c;
    local_18 = 0;
    local_14 = 0;
    local_20 = iVar5;
    local_1c = iVar7 - iVar5;
    FUN_10119f50(*(undefined4 *)(param_1 + 0x184),&local_24);
  }
  local_28 = *(int *)(param_1 + 0x184);
  if (0 < local_28) {
    local_38 = 0;
    while( true ) {
      iVar7 = 0;
      piVar8 = (int *)(*(int *)(param_1 + 0x178) + local_38);
      if (*piVar8 == 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x1e4);
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 0x1ec);
      }
      iVar5 = 0;
      if (0 < piVar8[2]) {
        do {
          iVar2 = (**(code **)(*DAT_105c5e3c + 0x11c))(uVar6,(&DAT_10570e40)[piVar8[1] + iVar5]);
          iVar5 = iVar5 + 1;
          iVar7 = iVar7 + iVar2;
        } while (iVar5 < piVar8[2]);
      }
      piVar8[3] = iVar7;
      iVar5 = (**(code **)(*DAT_105c5e3c + 0x10c))(uVar6);
      piVar8[4] = iVar5;
      if (piVar8[5] != 9999) {
        uVar3 = piVar8[5] - piVar8[3] / 2;
        piVar8[5] = uVar3;
        if ((int)uVar3 < 1) {
          if ((int)uVar3 < 0) {
            iVar5 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
            if (iVar7 < iVar5) {
              iVar7 = iVar5;
            }
          }
        }
        else {
          iVar7 = iVar7 + uVar3;
        }
      }
      if (*(int *)(local_2c + 0x18c) < iVar7) {
        *(int *)(local_2c + 0x18c) = iVar7;
      }
      if (piVar8[6] == 9999) {
        *(int *)(local_2c + 400) = *(int *)(local_2c + 400) + piVar8[4];
      }
      else {
        iVar7 = piVar8[4];
        uVar3 = piVar8[6] - iVar7 / 2;
        piVar8[6] = uVar3;
        uVar4 = (int)uVar3 >> 0x1f;
        if ((int)uVar3 < 1) {
          iVar5 = (uVar3 ^ uVar4) - uVar4;
        }
        else {
          iVar5 = uVar3 + iVar7;
        }
        iVar2 = *(int *)(local_2c + 400);
        if (iVar2 <= iVar5) {
          if ((int)uVar3 < 1) {
            iVar2 = (uVar3 ^ uVar4) - uVar4;
          }
          else {
            iVar2 = uVar3 + iVar7;
          }
        }
        *(int *)(local_2c + 400) = iVar2;
      }
      local_38 = local_38 + 0x24;
      local_28 = local_28 + -1;
      if (local_28 == 0) break;
      param_1 = local_2c;
    }
  }
  _DAT_10571644 = 0;
  _DAT_10571640 = 0;
  _DAT_10571648 = 0;
  return;
}



void __thiscall FUN_1011a9a0(int param_1,int param_2,undefined4 param_3,float param_4)

{
  char cVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 auStack_400 [1024];
  
  if (param_4 <= 0.0) {
    fVar2 = -1.0;
  }
  else {
    fVar2 = param_4 + *(float *)(param_1 + 0x1bc) + *(float *)PTR_DAT_10503500;
  }
  *(float *)(param_1 + 0x19c) = fVar2;
  *(undefined4 *)(param_1 + 0x198) = param_3;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  FUN_102db010(&DAT_10570a40,param_2,0x400);
  piVar3 = (int *)FUN_101d53a0();
  pcVar6 = "MenuOpen";
  (**(code **)(*piVar3 + 0x30))("MenuOpen");
  FUN_1028f2a0(pcVar6);
  *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
  iVar4 = FUN_102da780(&DAT_10570a40,&DAT_103fcb08);
  if (iVar4 == 0) {
    pcVar6 = &DAT_10570a40;
    cVar1 = DAT_10570a40;
    while (cVar1 != '\0') {
      if (*pcVar6 == '\r') {
        *pcVar6 = '\n';
      }
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar5 = &DAT_10570a40;
  }
  else {
    pcVar5 = (char *)(**(code **)(*(int *)PTR_PTR_1050e79c + 4))(&DAT_10570a40);
    cVar1 = *pcVar5;
    pcVar6 = pcVar5;
    while (cVar1 != '\0') {
      if (*pcVar6 == '\r') {
        *pcVar6 = '\n';
      }
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
  }
  FUN_102db010(auStack_400,pcVar5,0x400);
  (**(code **)(*DAT_105c5e48 + 0x10))(auStack_400,&DAT_10570e40,0x800);
  FUN_1011a630();
  *(undefined1 *)(param_1 + 0x194) = 1;
  *(undefined1 *)(param_1 + 0x1a8) = 1;
  *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x1b4) != 0) {
      FUN_10046ec0(*(int *)(param_1 + 0x1b4));
    }
    *(int *)(param_1 + 0x1b4) = param_2;
  }
  return;
}



void __thiscall FUN_1011ab30(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  ushort uVar11;
  char *pcVar12;
  int local_c04 [257];
  undefined1 local_800 [2048];
  
  iVar8 = *(int *)(param_2 + 0x14);
  if (iVar8 < 0x10) {
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    iVar8 = 0x10 - iVar8;
    puVar4 = *(undefined4 **)(param_2 + 0x18);
    if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_1011abe9:
      *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
    }
    else {
      if (puVar4 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar4;
        goto LAB_1011abe9;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10480290 + iVar8 * 4);
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar8;
      uVar11 = (ushort)uVar1 | (ushort)((uVar9 & *(uint *)(param_2 + 0x10)) << ((byte)uVar3 & 0x1f))
      ;
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar8 & 0x1f);
    }
    else {
      uVar11 = 0;
    }
  }
  else {
    uVar11 = (ushort)*(uint *)(param_2 + 0x10);
    *(int *)(param_2 + 0x14) = iVar8 + -0x10;
    if (iVar8 + -0x10 == 0) {
      puVar4 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar4) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        uVar1 = *puVar4;
        *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
        *(undefined4 *)(param_2 + 0x10) = uVar1;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 0x10;
    }
  }
  *(int *)(param_1 + 0x198) = (int)(short)uVar11;
  iVar8 = *(int *)(param_2 + 0x14);
  if (iVar8 < 8) {
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    iVar8 = 8 - iVar8;
    puVar4 = *(undefined4 **)(param_2 + 0x18);
    if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_1011accd:
      *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
    }
    else {
      if (puVar4 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar4;
        goto LAB_1011accd;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar9 = *(uint *)(&DAT_10480290 + iVar8 * 4);
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar8;
      bVar10 = (byte)uVar1 | (byte)((uVar9 & *(uint *)(param_2 + 0x10)) << ((byte)uVar3 & 0x1f));
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar8 & 0x1f);
    }
    else {
      bVar10 = 0;
    }
  }
  else {
    bVar10 = (byte)*(uint *)(param_2 + 0x10);
    *(int *)(param_2 + 0x14) = iVar8 + -8;
    if (iVar8 + -8 == 0) {
      puVar4 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar4) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        uVar1 = *puVar4;
        *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
        *(undefined4 *)(param_2 + 0x10) = uVar1;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
  }
  local_c04[0] = (int)(char)bVar10;
  iVar8 = *(int *)(param_2 + 0x14);
  if (7 < iVar8) {
    uVar9 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar8 + -8;
    if (iVar8 + -8 == 0) {
      puVar4 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar4) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        uVar1 = *puVar4;
        *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
        *(undefined4 *)(param_2 + 0x10) = uVar1;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
    goto LAB_1011adda;
  }
  uVar9 = *(uint *)(param_2 + 0x10);
  iVar8 = 8 - iVar8;
  puVar4 = *(undefined4 **)(param_2 + 0x18);
  if (puVar4 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
LAB_1011ada3:
    *(undefined4 **)(param_2 + 0x18) = puVar4 + 1;
  }
  else {
    if (puVar4 <= *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = *puVar4;
      goto LAB_1011ada3;
    }
    *(undefined1 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    uVar5 = *(uint *)(&DAT_10480290 + iVar8 * 4);
    uVar1 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar8;
    uVar9 = uVar9 | (uVar5 & *(uint *)(param_2 + 0x10)) << ((byte)uVar1 & 0x1f);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar8 & 0x1f);
  }
  else {
    uVar9 = 0;
  }
LAB_1011adda:
  if (local_c04[0] < 1) {
    *(undefined4 *)(param_1 + 0x19c) = 0xbf800000;
  }
  else {
    *(float *)(param_1 + 0x19c) =
         (float)local_c04[0] + *(float *)(param_1 + 0x1bc) + *(float *)PTR_DAT_10503500;
  }
  if (*(int *)(param_1 + 0x198) == 0) {
    *(undefined1 *)(param_1 + 0x1a8) = 0;
    *(float *)(param_1 + 0x19c) = *(float *)(param_1 + 0x1bc) + *(float *)PTR_DAT_10503500;
    piVar6 = (int *)FUN_101d53a0();
    pcVar12 = "MenuClose";
    (**(code **)(*piVar6 + 0x30))("MenuClose");
    FUN_1028f2a0(pcVar12);
    *(uint *)(param_1 + 0x1a0) = uVar9;
    return;
  }
  FUN_102dcce0(local_800,0x800,0,0);
  if (*(int *)(param_1 + 0x1a0) == 0) {
    FUN_102db010(&DAT_10570a40,local_800,0x400);
  }
  else {
    FUN_102da8e0(&DAT_10570a40,local_800,0x400,0xffffffff);
  }
  if (uVar9 == 0) {
    piVar6 = (int *)FUN_101d53a0();
    pcVar12 = "MenuOpen";
    (**(code **)(*piVar6 + 0x30))("MenuOpen");
    FUN_1028f2a0(pcVar12);
    *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
    pcVar7 = (char *)(**(code **)(*(int *)PTR_PTR_1050e79c + 4))(&DAT_10570a40);
    cVar2 = *pcVar7;
    pcVar12 = pcVar7;
    while (cVar2 != '\0') {
      if (*pcVar12 == '\r') {
        *pcVar12 = '\n';
      }
      pcVar12 = pcVar12 + 1;
      cVar2 = *pcVar12;
    }
    FUN_102db010(local_c04,pcVar7,0x400);
    (**(code **)(*DAT_105c5e48 + 0x10))(local_c04,&DAT_10570e40,0x800);
    FUN_1011a630();
  }
  *(undefined1 *)(param_1 + 0x194) = 1;
  *(undefined1 *)(param_1 + 0x1a8) = 1;
  uVar1 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  *(uint *)(param_1 + 0x1a0) = uVar9;
  *(undefined4 *)(param_1 + 0x1b0) = uVar1;
  return;
}



void __fastcall FUN_1011b0d0(int param_1)

{
  _memset((void *)(param_1 + 0x17c),0,0x40);
  _memset((void *)(param_1 + 0x1bc),0,0x40);
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  *(undefined1 *)(param_1 + 0x250) = 0;
  return;
}



float10 FUN_1011b120(float param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)param_1;
  fVar1 = (float10)0;
  fVar3 = (float10)param_4;
  if (fVar3 < fVar1) {
    return fVar1;
  }
  if (fVar3 < fVar2) {
    return (float10)1 - (fVar2 - fVar3) / fVar2;
  }
  if (fVar3 <= (float10)param_3 + fVar2) {
    return (float10)1;
  }
  if (fVar1 < (float10)param_2) {
    return (float10)1 - (fVar3 - ((float10)param_3 + fVar2)) / (float10)param_2;
  }
  return fVar1;
}



int FUN_1011b1a0(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == -1.0) {
    iVar1 = FUN_100a8710();
    iVar1 = (iVar1 - param_2) / 2;
  }
  else if (0.0 <= param_1) {
    FUN_100a8710();
    iVar1 = FUN_10362b70();
  }
  else {
    FUN_100a8710();
    iVar1 = FUN_10362b70();
  }
  iVar2 = FUN_100a8710();
  if (iVar2 < iVar1 + param_2) {
    iVar1 = FUN_100a8710();
    return iVar1 - param_2;
  }
  if (iVar1 < 0) {
    return 0;
  }
  return iVar1;
}



int FUN_1011b240(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == -1.0) {
    FUN_100a86f0();
    iVar1 = FUN_10362b70();
  }
  else if (0.0 <= param_1) {
    FUN_100a86f0();
    iVar1 = FUN_10362b70();
  }
  else {
    FUN_100a86f0();
    iVar1 = FUN_10362b70();
  }
  iVar2 = FUN_100a86f0();
  if (iVar2 < iVar1 + param_2) {
    iVar1 = FUN_100a86f0();
    return iVar1 - param_2;
  }
  if (iVar1 < 0) {
    return 0;
  }
  return iVar1;
}



void __fastcall FUN_1011b2f0(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_10;
  uint local_c;
  uint local_8;
  
  piVar1 = *(int **)(param_1 + 0x1fc);
  local_8 = (uint)*(byte *)((int)piVar1 + 6);
  local_c = (uint)*(byte *)((int)piVar1 + 5);
  uVar6 = (uint)*(byte *)(piVar1 + 1);
  iVar4 = *piVar1;
  uVar5 = 0;
  iVar3 = 0;
  uVar7 = 0;
  local_10 = 0;
  if (iVar4 < 0) goto LAB_1011b3ed;
  if (iVar4 < 2) {
LAB_1011b3d3:
    local_10 = 0;
    uVar7 = 0;
    uVar5 = 0;
    iVar3 = *(int *)(param_1 + 0x234);
LAB_1011b3d9:
    if (0xff < iVar3) {
      iVar3 = 0xff;
      goto LAB_1011b3ed;
    }
    if (-1 < iVar3) goto LAB_1011b3ed;
  }
  else {
    if (iVar4 != 2) goto LAB_1011b3ed;
    fVar2 = (float)piVar1[5] + *(float *)(param_1 + 0x238);
    *(float *)(param_1 + 0x238) = fVar2;
    if (*(float *)(param_1 + 0x200) < fVar2) {
      iVar3 = 0;
      local_8 = 0;
      local_c = 0;
      uVar6 = 0;
      goto LAB_1011b3ed;
    }
    uVar5 = 0;
    uVar7 = 0;
    local_10 = 0;
    if (*(float *)(param_1 + 0x23c) < *(float *)(param_1 + 0x200)) goto LAB_1011b3d3;
    if (*(float *)(param_1 + 0x200) - fVar2 <= (float)piVar1[8]) {
      local_10 = (uint)*(byte *)(piVar1 + 2);
      uVar5 = (uint)*(byte *)((int)piVar1 + 9);
      uVar7 = (uint)*(byte *)((int)piVar1 + 10);
      iVar3 = FUN_10362b70();
      goto LAB_1011b3d9;
    }
  }
  iVar3 = 0;
LAB_1011b3ed:
  iVar4 = 0xff - iVar3;
  *(int *)(param_1 + 0x224) = (int)(iVar4 * uVar6 + local_10 * iVar3) >> 8;
  *(int *)(param_1 + 0x228) = (int)(iVar4 * local_c + uVar5 * iVar3) >> 8;
  *(int *)(param_1 + 0x22c) = (int)(iVar4 * local_8 + uVar7 * iVar3) >> 8;
  return;
}



void __thiscall FUN_1011b440(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*DAT_105c5e4c + 0x20))(param_2);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,0);
    (**(code **)(*DAT_10571754 + 0x10))(uVar2);
    *(undefined4 *)(param_1 + 0x244) = uVar2;
  }
  return;
}



void __fastcall FUN_1011b490(int param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar6;
  char *pcVar7;
  
  piVar3 = *(int **)(param_1 + 0x1fc);
  iVar5 = *piVar3;
  if (-1 < iVar5) {
    if (iVar5 < 2) {
      fVar1 = (float)piVar3[7];
      fVar2 = (float)piVar3[5];
      *(float *)(param_1 + 0x23c) = fVar1 + fVar2;
      fVar6 = (float10)0;
      if ((float)piVar3[5] <= *(float *)(param_1 + 0x200)) {
        if (*(float *)(param_1 + 0x200) <= fVar1 + fVar2) {
          *(undefined4 *)(param_1 + 0x234) = 0;
        }
        else if ((float10)(float)piVar3[6] <= fVar6) {
          *(undefined4 *)(param_1 + 0x234) = 0xff;
        }
        else {
          uVar4 = FUN_10362b70();
          *(undefined4 *)(param_1 + 0x234) = uVar4;
          fVar6 = extraout_ST0_00;
        }
      }
      else {
        uVar4 = FUN_10362b70();
        *(undefined4 *)(param_1 + 0x234) = uVar4;
        fVar6 = extraout_ST0;
      }
      *(float *)(param_1 + 0x238) = (float)fVar6;
      if (*piVar3 == 1) {
        iVar5 = FUN_10156810();
        if (iVar5 % 100 < 10) {
          *(undefined4 *)(param_1 + 0x238) = 0x3f800000;
        }
      }
    }
    else if (iVar5 == 2) {
      fVar1 = (float)*(int *)(param_1 + 0x220) * (float)piVar3[5] + (float)piVar3[7];
      *(float *)(param_1 + 0x23c) = fVar1;
      if ((*(float *)(param_1 + 0x200) <= fVar1) || ((float)piVar3[6] <= 0.0)) {
        *(undefined4 *)(param_1 + 0x234) = 0;
      }
      else {
        uVar4 = FUN_10362b70();
        *(undefined4 *)(param_1 + 0x234) = uVar4;
      }
    }
  }
  pcVar7 = *(char **)(param_1 + 0x240);
  *(undefined4 *)(param_1 + 0x244) = DAT_1056c684;
  if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
    uVar4 = (**(code **)(*DAT_105c5e4c + 0x10))(pcVar7);
    FUN_1011b440(uVar4,pcVar7);
  }
  return;
}



void __thiscall FUN_1011b600(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  uVar1 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  if (*param_2 == '#') {
    param_2 = param_2 + 1;
  }
  iVar2 = FUN_100a86d0(param_2);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x3c) != 0) {
    iVar5 = 0;
    piVar4 = (int *)(param_1 + 0x17c);
    do {
      if ((*piVar4 != 0) &&
         (iVar3 = FUN_102da170(*(undefined4 *)(*piVar4 + 0x28),*(undefined4 *)(iVar2 + 0x3c)),
         iVar3 == 0)) {
        *(undefined4 *)(param_1 + 0x17c + iVar5 * 4) = 0;
        *(undefined4 *)(param_1 + 0x1bc + iVar5 * 4) = 0;
        break;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < 0x10);
  }
  iVar5 = 0;
  piVar4 = (int *)(param_1 + 0x17c);
  do {
    if (*piVar4 == 0) {
      *(int *)(param_1 + 0x17c + iVar5 * 4) = iVar2;
      *(undefined4 *)(param_1 + 0x1bc + iVar5 * 4) = uVar1;
      break;
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar5 < 0x10);
  *(undefined4 *)(param_1 + 0x200) = uVar1;
  *(undefined1 *)(param_1 + 0x250) = 1;
                    // WARNING: Could not recover jumptable at 0x1011b6d3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 0x38) + 0x80))();
  return;
}



void __fastcall FUN_1011b6e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  
  iVar1 = FUN_100a86d0("GAMETITLE");
  *(int *)(param_1 + 0x24c) = iVar1;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    *(undefined1 *)(param_1 + 0x250) = 1;
    *(undefined4 *)(param_1 + 0x248) = uVar2;
  }
  local_24 = 0xff00;
  local_2c = 0x2000a00;
  local_28 = 0x11;
  for (iVar1 = FUN_1026b030(); iVar1 != -1; iVar1 = FUN_10171a10(iVar1)) {
    uVar4 = 0;
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\message.cpp",0x328,iVar1,uVar2,uVar4);
    piVar3 = (int *)FUN_1017c800();
    (**(code **)(*piVar3 + 0x10))(&local_2c);
    FUN_100a16c0();
  }
  Msg("%i gametitle fade\n",*(undefined4 *)(PTR_DAT_10503500 + 4));
  return;
}



void FUN_1011b900(int param_1)

{
  int *piVar1;
  char *pcVar2;
  
  if (param_1 == 0) {
    pcVar2 = "CHudMessage";
    FUN_100f1010(0xffffffff,"CHudMessage");
    piVar1 = (int *)FUN_100f1bb0(pcVar2);
                    // WARNING: Could not recover jumptable at 0x1011b925. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x24))();
    return;
  }
  pcVar2 = "CHudMessage";
  FUN_100f1010(0xffffffff,"CHudMessage",param_1);
  FUN_100f1bb0(pcVar2);
  FUN_1011b600(param_1);
  return;
}



undefined4 __fastcall FUN_1011b9e0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_100f4aa0();
  if ((cVar1 == '\0') || ((*(char *)(param_1 + 0x250) == '\0' && (*(int *)(param_1 + 0x270) == 0))))
  {
    return 0;
  }
  return 1;
}



void FUN_1011ba10(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint local_c;
  
  iVar6 = *(int *)(param_1 + 0x14);
  uVar8 = *(uint *)(param_1 + 0x10);
  if (iVar6 < 8) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    iVar6 = 8 - iVar6;
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011bab5:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011bab5;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar7 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      uVar7 = uVar8 | (uVar7 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = uVar8 & 0xff;
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = uVar8 >> 8;
    }
  }
  puVar5 = (uint *)FUN_100a86d0((&PTR_s___NETMESSAGE__1_10508fa0)[(int)uVar7 % 6]);
  if ((puVar5 == (uint *)0x0) || (puVar5[0xb] == 0)) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 0x20) {
    local_c = *(uint *)(param_1 + 0x10);
    iVar6 = 0x20 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011bbd2:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011bbd2;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_c = local_c | (uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      local_c = 0;
    }
  }
  else {
    local_c = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  puVar5[3] = local_c;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 0x20) {
    local_c = *(uint *)(param_1 + 0x10);
    iVar6 = 0x20 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011bcbe:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011bcbe;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_c = local_c | (uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      local_c = 0;
    }
  }
  else {
    local_c = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  puVar5[4] = local_c;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011bda4:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011bda4;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)(puVar5 + 1) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011be82:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011be82;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)((int)puVar5 + 5) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011bf60:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011bf60;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)((int)puVar5 + 6) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011c03e:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011c03e;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)((int)puVar5 + 7) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011c11c:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011c11c;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)(puVar5 + 2) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011c1fa:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011c1fa;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)((int)puVar5 + 9) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011c2d8:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011c2d8;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)((int)puVar5 + 10) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011c3b6:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011c3b6;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar9 = (byte)uVar4 | (byte)((uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar1 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar9 = 0;
    }
  }
  else {
    bVar9 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(byte *)((int)puVar5 + 0xb) = bVar9;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar8 = *(uint *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011c494:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011c494;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar2 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      uVar8 = uVar8 | (uVar2 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      uVar8 = 0;
    }
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x10) & 0xff;
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *puVar5 = uVar8;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 0x20) {
    local_c = *(uint *)(param_1 + 0x10);
    iVar6 = 0x20 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011c578:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011c578;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_c = local_c | (uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      local_c = 0;
    }
  }
  else {
    local_c = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  puVar5[5] = local_c;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 0x20) {
    local_c = *(uint *)(param_1 + 0x10);
    iVar6 = 0x20 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011c664:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011c664;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_c = local_c | (uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      local_c = 0;
    }
  }
  else {
    local_c = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  puVar5[6] = local_c;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 0x20) {
    local_c = *(uint *)(param_1 + 0x10);
    iVar6 = 0x20 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_1011c750:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_1011c750;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      local_c = local_c | (uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      local_c = 0;
    }
  }
  else {
    local_c = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  puVar5[7] = local_c;
  iVar6 = *(int *)(param_1 + 0x14);
  if (0x1f < iVar6) {
    local_c = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar6 + -0x20;
    if (iVar6 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        goto LAB_1011c86d;
      }
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
        goto LAB_1011c86d;
      }
      *(undefined1 *)(param_1 + 4) = 1;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    goto LAB_1011c86d;
  }
  local_c = *(uint *)(param_1 + 0x10);
  iVar6 = 0x20 - iVar6;
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 4) = 1;
LAB_1011c830:
    *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
  }
  else {
    if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x10) = *puVar3;
      goto LAB_1011c830;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(char *)(param_1 + 4) == '\0') {
    uVar8 = *(uint *)(&DAT_10480290 + iVar6 * 4);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar6;
    local_c = local_c | (uVar8 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
  }
  else {
    local_c = 0;
  }
LAB_1011c86d:
  puVar5[8] = local_c;
  puVar5[10] = (uint)(&PTR_s___NETMESSAGE__1_10508fa0)[(int)uVar7 % 6];
  FUN_102dcce0(puVar5[0xb],0x200,0,0);
  FUN_1011b600();
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_1011c940(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined3 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined1 *puVar22;
  undefined4 *puVar23;
  int aiStack_c34 [2];
  undefined1 auStack_c2c [4];
  undefined4 uStack_c28;
  undefined4 uStack_c24;
  ushort local_c14 [1024];
  ushort auStack_414 [512];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  ushort *local_8;
  
  iVar9 = param_2;
  uStack_c24 = *(undefined4 *)(param_2 + 0x2c);
  uStack_c28 = 0x1011c95a;
  iVar10 = FUN_102da090();
  uStack_c24 = 0x1011c96b;
  iVar13 = -(iVar10 + 0x11U & 0xfffffff0);
  uVar14 = *(undefined4 *)(param_2 + 0x2c);
  *(int *)(auStack_c2c + iVar13 + 8) = iVar10 + 2;
  *(undefined4 *)(auStack_c2c + iVar13 + 4) = uVar14;
  *(undefined1 **)(auStack_c2c + iVar13) = auStack_c2c + iVar13 + 0xc;
  *(undefined4 *)((int)aiStack_c34 + iVar13 + 4) = 0x1011c97e;
  FUN_102db010();
  *(int *)((int)aiStack_c34 + iVar13 + 4) = (int)(char)auStack_c2c[iVar10 + iVar13 + 0xb];
  *(undefined4 *)((int)aiStack_c34 + iVar13) = 0x1011c98c;
  iVar11 = _iscntrl(*(int *)((int)aiStack_c34 + iVar13 + 4));
  if (iVar11 != 0) {
    auStack_c2c[iVar10 + iVar13 + 0xb] = 0;
  }
  pcVar4 = *(code **)(*DAT_105c5e48 + 8);
  *(undefined1 **)(auStack_c2c + iVar13 + 8) = auStack_c2c + iVar13 + 0xc;
  puVar16 = auStack_c2c + iVar13 + 4;
  *(undefined4 *)(auStack_c2c + iVar13 + 4) = 0x1011c9a9;
  puVar12 = (ushort *)(*pcVar4)();
  if (puVar12 == (ushort *)0x0) {
    pcVar4 = *(code **)(*DAT_105c5e48 + 0x10);
    *(undefined4 *)(puVar16 + -4) = 0x800;
    *(ushort **)(puVar16 + -8) = local_c14;
    *(undefined4 *)(puVar16 + -0xc) = *(undefined4 *)(param_2 + 0x2c);
    puVar17 = (undefined4 *)(puVar16 + -0x10);
    puVar16 = puVar16 + -0x10;
    *puVar17 = 0x1011c9cc;
    (*pcVar4)();
    puVar12 = local_c14;
  }
  *(int *)(param_1 + 0x200) = param_3;
  *(undefined4 *)(param_1 + 0x218) = 1;
  *(int *)(param_1 + 0x1fc) = param_2;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x244) = DAT_1056c684;
  uVar3 = *puVar12;
  param_2 = 0;
  local_8 = puVar12;
  param_3 = 0;
  while (uVar3 != 0) {
    if (uVar3 == 10) {
      *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + 1;
      if (*(int *)(param_1 + 0x20c) < param_2) {
        *(int *)(param_1 + 0x20c) = param_2;
      }
      param_2 = 0;
    }
    else {
      pcVar4 = *(code **)(*DAT_105c5e3c + 0x11c);
      *(uint *)(puVar16 + -4) = (uint)uVar3;
      *(undefined4 *)(puVar16 + -8) = *(undefined4 *)(param_1 + 0x244);
      puVar18 = (undefined4 *)(puVar16 + -0xc);
      puVar16 = puVar16 + -0xc;
      *puVar18 = 0x1011ca5b;
      iVar13 = (*pcVar4)();
      param_2 = param_2 + iVar13;
    }
    puVar1 = puVar12 + 1;
    param_3 = param_3 + 1;
    puVar12 = puVar12 + 1;
    uVar3 = *puVar1;
  }
  if (*(int *)(param_1 + 0x20c) < param_2) {
    *(int *)(param_1 + 0x20c) = param_2;
  }
  *(int *)(param_1 + 0x220) = param_3;
  pcVar4 = *(code **)(*DAT_105c5e3c + 0x10c);
  *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(param_1 + 0x244);
  puVar19 = puVar16 + -8;
  *(undefined4 *)(puVar16 + -8) = 0x1011caa1;
  iVar13 = (*pcVar4)();
  iVar13 = *(int *)(param_1 + 0x218) * iVar13;
  *(int *)(puVar19 + -4) = iVar13;
  *(int *)(param_1 + 0x210) = iVar13;
  *(int *)(puVar19 + -8) = iVar13;
  *(undefined4 *)(puVar19 + -8) = *(undefined4 *)(iVar9 + 0x10);
  *(undefined4 *)(puVar19 + -0xc) = 0x1011cac2;
  uVar14 = FUN_1011b240();
  puVar12 = local_8;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x208) = uVar14;
  *(undefined4 *)(puVar19 + -4) = 0x1011cadd;
  FUN_1011b490();
  if (*(char *)(iVar9 + 0x30) != '\0') {
    uVar14 = *(undefined4 *)(param_1 + 0x20c);
    *(undefined4 *)(puVar19 + -4) = uVar14;
    *(undefined4 *)(puVar19 + -8) = uVar14;
    *(undefined4 *)(puVar19 + -0xc) = extraout_ECX;
    *(undefined4 *)(puVar19 + -0xc) = *(undefined4 *)(iVar9 + 0xc);
    *(undefined4 *)(puVar19 + -0x10) = 0x1011cb06;
    local_10 = FUN_1011b1a0();
    *(undefined4 *)(puVar19 + -4) = 0x1011cb14;
    local_10 = FUN_10362b70();
    uVar14 = *(undefined4 *)(iVar9 + 0x10);
    *(undefined4 *)(puVar19 + -4) = *(undefined4 *)(param_1 + 0x210);
    *(undefined4 *)(puVar19 + -8) = extraout_ECX_00;
    *(undefined4 *)(puVar19 + -8) = uVar14;
    *(undefined4 *)(puVar19 + -0xc) = 0x1011cb2c;
    FUN_1011b240();
    *(undefined4 *)(puVar19 + -4) = 0x1011cb46;
    local_14 = FUN_10362b70();
    fVar7 = (255.0 - (float)*(int *)(param_1 + 0x234)) * 0.003921569;
    if (fVar7 <= 1.0) {
      if (fVar7 < 0.0) {
        fVar7 = 0.0;
      }
    }
    else {
      fVar7 = 1.0;
    }
    uVar8 = *(undefined3 *)(iVar9 + 0x38);
    bVar2 = *(byte *)(iVar9 + 0x3b);
    iVar13 = *(int *)(param_1 + 0x38);
    *(undefined4 *)(puVar19 + -4) = 0;
    *(uint *)(puVar19 + -8) = (uint)bVar2;
    local_c = (int)ROUND(fVar7 * (float)bVar2);
    param_3 = CONCAT13((undefined1)local_c,uVar8);
    *(undefined4 *)(puVar19 + -8) = 0x3f800000;
    *(int *)(puVar19 + -0xc) = param_3;
    *(undefined4 *)(puVar19 + -0x10) = 0x1011cbd5;
    uVar14 = FUN_10362b70();
    *(undefined4 *)(puVar19 + -0x10) = uVar14;
    *(undefined4 *)(puVar19 + -0x14) = 0x1011cbe3;
    uVar15 = FUN_10362b70();
    uVar5 = local_10;
    uVar14 = local_14;
    *(undefined4 *)(puVar19 + -0x14) = uVar15;
    pcVar4 = *(code **)(iVar13 + 0x21c);
    *(undefined4 *)(puVar19 + -0x18) = uVar14;
    *(undefined4 *)(puVar19 + -0x1c) = uVar5;
    puVar20 = (undefined4 *)(puVar19 + -0x20);
    puVar19 = puVar19 + -0x20;
    *puVar20 = 0x1011cbf7;
    (*pcVar4)();
    puVar12 = local_8;
  }
  param_2 = 0;
  if (0 < *(int *)(param_1 + 0x218)) {
    while( true ) {
      *(undefined4 *)(param_1 + 0x21c) = 0;
      *(undefined4 *)(param_1 + 0x214) = 0;
      uVar3 = *puVar12;
      while ((uVar3 != 0 && (uVar3 != 10))) {
        auStack_414[*(int *)(param_1 + 0x21c)] = uVar3;
        pcVar4 = *(code **)(*DAT_105c5e3c + 0x11c);
        *(uint *)(puVar19 + -4) = (uint)uVar3;
        *(undefined4 *)(puVar19 + -8) = *(undefined4 *)(param_1 + 0x244);
        puVar21 = (undefined4 *)(puVar19 + -0xc);
        puVar19 = puVar19 + -0xc;
        *puVar21 = 0x1011cc5b;
        iVar13 = (*pcVar4)();
        *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + iVar13;
        *(int *)(param_1 + 0x21c) = *(int *)(param_1 + 0x21c) + 1;
        if (0x1ff < *(uint *)(param_1 + 0x21c)) {
          *(undefined4 *)(param_1 + 0x21c) = 0x1ff;
        }
        puVar1 = puVar12 + 1;
        puVar12 = puVar12 + 1;
        uVar3 = *puVar1;
      }
      uVar5 = *(undefined4 *)(param_1 + 0x20c);
      uVar14 = *(undefined4 *)(iVar9 + 0xc);
      uVar15 = *(undefined4 *)(param_1 + 0x214);
      iVar13 = *(int *)(param_1 + 0x21c);
      *(undefined4 *)(puVar19 + -4) = uVar5;
      *(undefined4 *)(puVar19 + -8) = uVar15;
      *(undefined4 *)(puVar19 + -0xc) = uVar5;
      *(undefined4 *)(puVar19 + -0xc) = uVar14;
      local_8 = puVar12 + 1;
      auStack_414[iVar13] = 0;
      *(undefined4 *)(puVar19 + -0x10) = 0x1011ccb9;
      uVar14 = FUN_1011b1a0();
      *(undefined4 *)(param_1 + 0x204) = uVar14;
      puVar6 = (undefined4 *)*DAT_10571754;
      *(undefined4 *)(puVar19 + -4) = *(undefined4 *)(param_1 + 0x208);
      *(undefined4 *)(puVar19 + -8) = uVar14;
      pcVar4 = (code *)*puVar6;
      puVar22 = puVar19 + -0xc;
      *(undefined4 *)(puVar19 + -0xc) = 0x1011ccd3;
      (*pcVar4)();
      if (0xff < *(int *)(param_1 + 0x234)) {
        *(undefined4 *)(param_1 + 0x234) = 0xff;
      }
      iVar13 = 0;
      if (0 < *(int *)(param_1 + 0x21c)) {
        do {
          *(uint *)(param_1 + 0x230) = (uint)auStack_414[iVar13];
          *(undefined4 *)(puVar22 + -4) = 0x1011cd05;
          FUN_1011b2f0();
          pcVar4 = *(code **)(*DAT_10571754 + 4);
          *(uint *)(puVar22 + -4) = (uint)*(ushort *)(param_1 + 0x230);
          *(int *)(puVar22 + -8) = 0xff - *(int *)(param_1 + 0x234);
          *(undefined4 *)(puVar22 + -0xc) = *(undefined4 *)(param_1 + 0x22c);
          *(undefined4 *)(puVar22 + -0x10) = *(undefined4 *)(param_1 + 0x228);
          *(undefined4 *)(puVar22 + -0x14) = *(undefined4 *)(param_1 + 0x224);
          puVar23 = (undefined4 *)(puVar22 + -0x18);
          puVar22 = puVar22 + -0x18;
          *puVar23 = 0x1011cd3b;
          (*pcVar4)();
          iVar13 = iVar13 + 1;
        } while (iVar13 < *(int *)(param_1 + 0x21c));
      }
      pcVar4 = *(code **)(*DAT_105c5e3c + 0x10c);
      *(undefined4 *)(puVar22 + -4) = *(undefined4 *)(param_1 + 0x244);
      puVar19 = puVar22 + -8;
      *(undefined4 *)(puVar22 + -8) = 0x1011cd5d;
      iVar13 = (*pcVar4)();
      *(int *)(param_1 + 0x208) = *(int *)(param_1 + 0x208) + iVar13;
      param_2 = param_2 + 1;
      if (*(int *)(param_1 + 0x218) <= param_2) break;
      puVar12 = local_8;
    }
  }
  pcVar4 = *(code **)(*DAT_10571754 + 0x14);
  *(undefined4 *)(puVar19 + -4) = 0x1011cd85;
  (*pcVar4)();
  return;
}



int __thiscall FUN_1011cda0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10250a40((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x10;
    FUN_102dafa0(iVar2 + 0x10,iVar2,iVar1 * 0x10);
  }
  return param_2;
}



void __fastcall FUN_1011ce00(int param_1)

{
  *(undefined4 *)(param_1 + 0x270) = 0;
  if (*(int *)(param_1 + 0x26c) < 0) {
    *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(param_1 + 0x264);
    return;
  }
  if (*(int *)(param_1 + 0x264) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x264));
    *(undefined4 *)(param_1 + 0x264) = 0;
  }
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(param_1 + 0x264);
  return;
}



undefined4 * __thiscall FUN_1011cff0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudMessage");
  puVar1 = param_1 + 0x5d;
  *puVar1 = &PTR_LAB_103fcbd4;
  *param_1 = &PTR_FUN_103fcfa4;
  param_1[0xe] = &PTR_FUN_103fcc74;
  *puVar1 = &PTR_LAB_103fcc54;
  if (DAT_10571768 == '\0') {
    DAT_10571768 = '\x01';
    iVar2 = FUN_10288960("CHudMessage");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_1011b060;
    uVar3 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_10571769 == '\0') {
    DAT_10571769 = '\x01';
    iVar2 = FUN_1028eae0("CHudMessage");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_1011b060;
    uVar3 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_1057176a == '\0') {
    DAT_1057176a = '\x01';
    iVar2 = FUN_102889a0("CHudMessage");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_1011b060;
    uVar3 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  piVar4 = (int *)FUN_101d53a0();
  uVar3 = (**(code **)(*piVar4 + 0x2c))();
  FUN_1027b290(uVar3);
  uVar3 = DAT_1056c684;
  DAT_10571754 = puVar1;
  param_1[0x97] = DAT_1056c684;
  param_1[0x98] = uVar3;
  FUN_1011ce00();
  return param_1;
}



void __fastcall FUN_1011d1b0(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  float fVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  float *pfVar9;
  int extraout_EDX;
  int iVar10;
  int iVar11;
  undefined4 unaff_EBX;
  undefined *puVar12;
  undefined4 unaff_EBP;
  undefined4 *puVar13;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar14;
  int *piVar15;
  undefined2 in_FPUControlWord;
  float10 fVar16;
  int iVar17;
  float local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  if (0.0 < *(float *)(param_1 + 0x210)) {
    fVar5 = *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x210);
    if (*(float *)(PTR_DAT_10503500 + 0xc) < *(float *)(param_1 + 0x210)) {
      *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    }
    iVar10 = *(int *)(param_1 + 0x214);
    if (fVar5 <= *(float *)(iVar10 + 0x1c) + *(float *)(iVar10 + 0x18) + *(float *)(iVar10 + 0x14))
    {
      fVar16 = (float10)FUN_1011b120(*(undefined4 *)(iVar10 + 0x14),*(undefined4 *)(iVar10 + 0x18),
                                     *(undefined4 *)(iVar10 + 0x1c),fVar5);
      iVar10 = *(int *)(param_1 + 0x220);
      local_10 = (float)fVar16;
      iVar14 = *(int *)(iVar10 + 0xa0) - *(int *)(iVar10 + 0x9c);
      iVar11 = *(int *)(iVar10 + 0xa8);
      iVar10 = *(int *)(iVar10 + 0xa4);
      iVar17 = (*(int *)(*(int *)(param_1 + 0x21c) + 0xa0) -
               *(int *)(*(int *)(param_1 + 0x21c) + 0x9c)) + iVar14;
      local_8 = FUN_1011b1a0(*(undefined4 *)(extraout_EDX + 0xc),iVar17,iVar17);
      uVar7 = FUN_1011b240(*(undefined4 *)(*(int *)(param_1 + 0x214) + 0x10),iVar11 - iVar10);
      fVar5 = local_10 * 255.0;
      local_10 = (float)CONCAT22(local_10._2_2_,in_FPUControlWord);
      local_4 = (int)ROUND(fVar5);
      uVar6 = (undefined1)local_4;
      local_c = CONCAT13((undefined1)local_4,*(undefined3 *)(*(int *)(param_1 + 0x214) + 4));
      FUN_100f15f0(local_8,uVar7,&local_c);
      local_c = CONCAT13(uVar6,*(undefined3 *)(*(int *)(param_1 + 0x214) + 4));
      FUN_100f15f0(local_8 + iVar14,uVar7,&local_c);
      local_c = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x210) = 0;
    }
  }
  pfVar9 = (float *)(param_1 + 0x184);
  iVar10 = 4;
  puVar12 = PTR_DAT_10503500;
  do {
    if ((pfVar9[-0x10] != 0.0) && (*(float *)(puVar12 + 0xc) < *pfVar9)) {
      *pfVar9 = ((*(float *)(param_1 + 0x1c8) + *(float *)(puVar12 + 0xc)) - *pfVar9) + 0.2;
      puVar12 = PTR_DAT_10503500;
    }
    if ((pfVar9[-0xf] != 0.0) && (*(float *)(puVar12 + 0xc) < pfVar9[1])) {
      pfVar9[1] = ((*(float *)(param_1 + 0x1c8) + *(float *)(puVar12 + 0xc)) - pfVar9[1]) + 0.2;
      puVar12 = PTR_DAT_10503500;
    }
    if ((pfVar9[-0xe] != 0.0) && (*(float *)(puVar12 + 0xc) < pfVar9[2])) {
      pfVar9[2] = ((*(float *)(param_1 + 0x1c8) + *(float *)(puVar12 + 0xc)) - pfVar9[2]) + 0.2;
      puVar12 = PTR_DAT_10503500;
    }
    if ((pfVar9[-0xd] != 0.0) && (*(float *)(puVar12 + 0xc) < pfVar9[3])) {
      pfVar9[3] = ((*(float *)(param_1 + 0x1c8) + *(float *)(puVar12 + 0xc)) - pfVar9[3]) + 0.2;
      puVar12 = PTR_DAT_10503500;
    }
    pfVar9 = pfVar9 + 4;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  piVar15 = (int *)(param_1 + 0x144);
  local_8 = 0x10;
  do {
    piVar4 = (int *)*piVar15;
    if (piVar4 != (int *)0x0) {
      iVar10 = *piVar4;
      if (iVar10 < 0) {
LAB_1011d489:
        fVar5 = 0.0;
      }
      else if (iVar10 < 2) {
        fVar5 = (float)piVar15[0x10] + (float)piVar4[7] + (float)piVar4[6] + (float)piVar4[5];
      }
      else {
        if (iVar10 != 2) goto LAB_1011d489;
        pcVar8 = (char *)piVar4[0xb];
        pcVar1 = pcVar8 + 1;
        do {
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        local_4 = (int)pcVar8 - (int)pcVar1;
        fVar5 = (float)local_4;
        if (local_4 < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        fVar5 = fVar5 * (float)piVar4[5] + (float)piVar15[0x10] + (float)piVar4[7] +
                (float)piVar4[6];
      }
      if (fVar5 < *(float *)(puVar12 + 0xc)) {
        *piVar15 = 0;
      }
      else {
        FUN_1011c940(piVar4,*(float *)(puVar12 + 0xc) - (float)piVar15[0x10]);
        local_c = local_c + 1;
      }
      puVar12 = PTR_DAT_10503500;
    }
    piVar15 = piVar15 + 1;
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(puVar12 + 0xc);
      if (local_c == 0) {
        *(undefined1 *)(param_1 + 0x218) = 0;
      }
      uVar7 = *(undefined4 *)(param_1 + 0x224);
      iVar11 = 0;
      (**(code **)(*DAT_105c5e3c + 0x44))(uVar7,unaff_EDI,unaff_EBP,unaff_EBX);
      iVar10 = *(int *)(param_1 + 0x238);
      if (0 < iVar10) {
        iVar17 = 0;
        do {
          puVar13 = (undefined4 *)(*(int *)(param_1 + 0x22c) + iVar17);
          cVar2 = *(char *)((int)puVar13 + 10);
          if (cVar2 == '\x01') {
            iVar11 = (int)*(short *)(puVar13 + 1);
          }
          else if (cVar2 == '\x02') {
            if (*(int *)(param_1 + 0x224) != 0) {
              (**(code **)(*DAT_105c5e3c + 0x118))
                        (*(int *)(param_1 + 0x224),*(undefined2 *)(puVar13 + 2),&local_c,&local_10,
                         &local_8,unaff_ESI);
              if (0x20 < *(ushort *)(puVar13 + 2)) {
                (**(code **)(*DAT_105c5e3c + 0x4c))
                          (*(undefined1 *)((int)puVar13 + 0xb),*(undefined1 *)(puVar13 + 3),
                           *(undefined1 *)((int)puVar13 + 0xd),*(undefined1 *)((int)puVar13 + 0xe));
                (**(code **)(*DAT_105c5e3c + 0x50))(iVar11,uVar7);
                (**(code **)(*DAT_105c5e3c + 0x5c))(*(undefined2 *)(puVar13 + 2),0);
              }
              iVar11 = iVar11 + local_c + (int)local_10 + local_8;
            }
          }
          else if (cVar2 == '\x03') {
            uVar3 = *puVar13;
            *(undefined4 *)(param_1 + 0x224) = uVar3;
            (**(code **)(*DAT_105c5e3c + 0x44))(uVar3);
          }
          iVar17 = iVar17 + 0x10;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      *(undefined4 *)(param_1 + 0x238) = 0;
      if (*(int *)(param_1 + 0x234) < 0) {
        *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_1 + 0x22c);
        return;
      }
      if (*(int *)(param_1 + 0x22c) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x22c));
        *(undefined4 *)(param_1 + 0x22c) = 0;
      }
      *(undefined4 *)(param_1 + 0x230) = 0;
      *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_1 + 0x22c);
      return;
    }
  } while( true );
}



undefined4 * __fastcall FUN_1011d4f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x270) < 0x800) {
    iVar1 = FUN_1011cda0(*(undefined4 *)(param_1 + 0x270));
    puVar2 = (undefined4 *)(iVar1 * 0x10 + *(int *)(param_1 + 0x264));
    *(undefined1 *)((int)puVar2 + 10) = 0;
    *(undefined2 *)(puVar2 + 1) = 0;
    *(undefined2 *)((int)puVar2 + 6) = 0;
    *(undefined2 *)(puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 0xb) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    *(undefined1 *)((int)puVar2 + 0xd) = 0;
    *(undefined1 *)((int)puVar2 + 0xe) = 0;
    *puVar2 = 0;
    (**(code **)(*(int *)(param_1 + 0x38) + 0x80))(1);
    return puVar2;
  }
  return (undefined4 *)0x0;
}



undefined4 * __thiscall FUN_1011d640(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103fcfa4;
  param_1[0xe] = &PTR_FUN_103fcc74;
  param_1[0x5d] = &PTR_LAB_103fcc54;
  DAT_10571754 = 0;
  FUN_100918b0();
  FUN_10286790();
  FUN_100f41f0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void FUN_1011d6d0(void)

{
  FUN_102d7830(0);
  FUN_102d7800();
  return;
}



void FUN_1011d720(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (0 < param_2) {
    piVar4 = (int *)(param_3 + 4);
    do {
      iVar1 = ((int *)*piVar4)[1];
      iVar2 = *(int *)*piVar4;
      iVar5 = iVar1 + -2;
      if ((*(uint *)(piVar4[-1] + 0x98) >> 6 & 1) == 0) {
        iVar5 = iVar1 + -1;
      }
      for (iVar1 = piVar4[5]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
        if (iVar5 < param_1) {
          iVar3 = iVar5;
        }
        else {
          iVar3 = iVar2;
          if (iVar2 <= param_1) {
            iVar3 = param_1;
          }
        }
        *(char *)(iVar1 + 0xc) = (char)iVar3;
      }
      piVar4 = piVar4 + 0xc;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



int FUN_1011d7e0(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  
  iVar6 = 0;
  *param_3 = 0;
  for (iVar1 = *param_4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2c)) {
    bVar3 = (**(code **)(*DAT_1054ca28 + 0x48))(*(undefined4 *)(iVar1 + 0x14));
    uVar4 = (**(code **)(*DAT_1054ca28 + 0xb4))(*(undefined4 *)(iVar1 + 0x14));
    uVar2 = (uint)param_1 >> 8;
    param_1 = CONCAT31((int3)uVar2,uVar4);
    cVar5 = (**(code **)(*DAT_1054ca28 + 0xb8))(*(undefined4 *)(iVar1 + 0x14));
    if (((bVar3 != 0) || ((byte)param_3 != 0)) || (cVar5 != '\0')) {
      *(int *)(param_1 + iVar6 * 4) = iVar1;
      *(byte *)(iVar6 + param_2) = (cVar5 * '\x02' | bVar3) * '\x02' | (byte)param_3;
      *param_3 = *param_3 + *(int *)(iVar1 + 0x1c);
      iVar6 = iVar6 + 1;
    }
  }
  return iVar6;
}



void FUN_1011d880(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (0 < param_1) {
    piVar4 = (int *)(param_2 + 0x1c);
    do {
      iVar3 = 0;
      if (0 < *piVar4) {
        iVar5 = 0;
        do {
          piVar1 = (int *)(**(code **)**(undefined4 **)(iVar5 + 0x44 + piVar4[3]))();
          iVar2 = (**(code **)(*piVar1 + 0x1c))();
          if (iVar2 != 0) {
            FUN_10048ab0();
          }
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x5c;
        } while (iVar3 < *piVar4);
      }
      piVar4 = piVar4 + 0xc;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}



void __thiscall FUN_1011d8e0(undefined4 *param_1,undefined4 *param_2)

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
  return;
}



void FUN_1011d950(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  code *in_stack_00000040;
  
  if (param_3 < param_2) {
    do {
      iVar3 = (param_2 + -1) / 2;
      puVar4 = (undefined4 *)(iVar3 * 0x30 + param_1);
      cVar1 = (*in_stack_00000040)(puVar4,&param_4);
      if (cVar1 == '\0') break;
      puVar5 = (undefined4 *)(param_2 * 0x30 + param_1);
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      param_2 = iVar3;
    } while (param_3 < iVar3);
  }
  puVar4 = &param_4;
  puVar5 = (undefined4 *)(param_2 * 0x30 + param_1);
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  return;
}



int __thiscall FUN_1011d9d0(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = param_1[1];
  if (iVar2 == 0) {
    return 0;
  }
  if (*(float *)(param_1[2] + -0x18 + iVar2 * 0x1c) < 0.0) {
    iVar2 = iVar2 + -1;
  }
  iVar1 = *param_1;
  iVar2 = iVar2 + -1;
  if (iVar1 < iVar2) {
    pfVar3 = (float *)(param_1[2] + 0x20 + iVar1 * 0x1c);
    do {
      if (param_2 < *pfVar3) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      pfVar3 = pfVar3 + 7;
    } while (iVar1 < iVar2);
  }
  return iVar2;
}



void __thiscall FUN_1011da40(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  
  if (-1 < *(int *)(DAT_1057179c + 0x30)) {
    FUN_1011d720(*(int *)(DAT_1057179c + 0x30),param_2,param_3,param_4);
    return;
  }
  if (0 < param_2) {
    piVar5 = (int *)(param_3 + 4);
    do {
      iVar2 = *(int *)*piVar5;
      iVar6 = ((int *)*piVar5)[1] + -1;
      for (puVar1 = (undefined4 *)piVar5[5]; puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)puVar1[4]) {
        uVar3 = (**(code **)(*(int *)*puVar1 + 4))();
        fVar7 = (float10)(**(code **)(**(int **)(param_1 + 0x38) + 0x134))(uVar3,0x3f000000);
        fVar8 = (float10)0;
        if (fVar8 != fVar7) {
          fVar8 = (float10)100.0 / fVar7;
        }
        iVar4 = FUN_1011d9d0((float)fVar8);
        if (iVar6 < iVar4) {
          iVar4 = iVar6;
        }
        else if (iVar4 < iVar2) {
          iVar4 = iVar2;
        }
        *(char *)(puVar1 + 3) = (char)iVar4;
      }
      piVar5 = piVar5 + 0xc;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



void FUN_1011db10(undefined4 param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 ***pppuStack_108;
  float *pfStack_104;
  undefined4 ***pppuStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 ***pppuStack_ec;
  float *pfStack_e8;
  undefined4 ***pppuStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 ***pppuStack_d0;
  float *pfStack_cc;
  undefined4 ***pppuStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 ***pppuStack_b4;
  float *pfStack_b0;
  undefined4 ***pppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 ***pppuStack_98;
  float *pfStack_94;
  undefined4 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 **ppuStack_7c;
  float *pfStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int **ppiStack_5c;
  float *pfStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float *pfStack_40;
  float *pfStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(param_2 + 0x18);
  if (iVar2 != 0) {
    pfVar1 = (float *)(iVar2 + 0x48);
    fStack_28 = 2.876507e-29;
    uVar4 = (**(code **)(**(int **)(param_2 + 0x44) + 0x7c))();
    uStack_14 = *(undefined4 *)(iVar2 + 0x4c);
    pfStack_3c = &fStack_c;
    uStack_10 = *(undefined4 *)(iVar2 + 0x50);
    uStack_8 = *(undefined4 *)(iVar2 + 0x4c);
    uStack_4 = *(undefined4 *)(iVar2 + 0x50);
    fStack_18 = *pfVar1 - 4.0;
    fStack_c = *pfVar1 + 4.0;
    fStack_28 = 0.0;
    uStack_2c = 1;
    fStack_30 = 0.0;
    piStack_34 = (int *)0xff;
    uStack_38 = 0;
    pfStack_40 = &fStack_18;
    uStack_44 = 0x1011db98;
    (**(code **)(*DAT_1054ca1c + 0xc))();
    piStack_34 = (int *)*pfVar1;
    pfStack_58 = &fStack_28;
    uStack_2c = *(undefined4 *)(iVar2 + 0x50);
    fStack_28 = *pfVar1;
    fStack_30 = *(float *)(iVar2 + 0x4c) - 4.0;
    uStack_44 = 0;
    uStack_48 = 1;
    uStack_4c = 0;
    uStack_50 = 0xff;
    uStack_54 = 0;
    ppiStack_5c = &piStack_34;
    puStack_60 = (undefined4 *)0x1011dbfc;
    (**(code **)(*DAT_1054ca1c + 0xc))();
    piVar3 = piStack_34;
    iVar2 = *piStack_34;
    uStack_50 = *(undefined4 *)(iVar2 + 0x68);
    uStack_4c = *(undefined4 *)(iVar2 + 0x6c);
    uStack_48 = *(undefined4 *)(iVar2 + 0x70);
    puStack_60 = &uStack_44;
    puStack_68 = &uStack_50;
    uStack_6c = 0x1011dc27;
    uStack_64 = uVar4;
    FUN_1034a440();
    puStack_60 = (undefined4 *)0x0;
    uStack_64 = 1;
    puStack_68 = (undefined4 *)0x96;
    uStack_6c = 100;
    uStack_70 = 100;
    puStack_74 = &uStack_44;
    ppuStack_7c = (undefined4 **)0x1011dc4e;
    pfStack_78 = pfVar1;
    (**(code **)(*DAT_1054ca1c + 0xc))();
    iVar2 = *piVar3;
    uStack_6c = *(undefined4 *)(iVar2 + 0x68);
    puStack_84 = &uStack_6c;
    puStack_68 = *(undefined4 **)(iVar2 + 0x78);
    uStack_64 = *(undefined4 *)(iVar2 + 0x70);
    ppuStack_7c = &puStack_60;
    uStack_88 = 0x1011dc75;
    uStack_80 = uVar4;
    FUN_1034a440();
    ppuStack_7c = (undefined4 **)0x0;
    uStack_80 = 1;
    puStack_84 = (undefined4 *)0x96;
    uStack_88 = 100;
    uStack_8c = 100;
    ppuStack_90 = &puStack_60;
    pppuStack_98 = (undefined4 ***)0x1011dc9c;
    pfStack_94 = pfVar1;
    (**(code **)(*DAT_1054ca1c + 0xc))();
    iVar2 = *piVar3;
    uStack_88 = *(undefined4 *)(iVar2 + 0x74);
    puStack_a0 = &uStack_88;
    puStack_84 = *(undefined4 **)(iVar2 + 0x78);
    uStack_80 = *(undefined4 *)(iVar2 + 0x70);
    pppuStack_98 = &ppuStack_7c;
    uStack_a4 = 0x1011dcc3;
    uStack_9c = uVar4;
    FUN_1034a440();
    pppuStack_98 = (undefined4 ***)0x0;
    uStack_9c = 1;
    puStack_a0 = (undefined4 *)0x96;
    uStack_a4 = 100;
    uStack_a8 = 100;
    pppuStack_ac = &ppuStack_7c;
    pppuStack_b4 = (undefined4 ***)0x1011dcea;
    pfStack_b0 = pfVar1;
    (**(code **)(*DAT_1054ca1c + 0xc))();
    iVar2 = *piVar3;
    uStack_a4 = *(undefined4 *)(iVar2 + 0x74);
    puStack_a0 = *(undefined4 **)(iVar2 + 0x6c);
    uStack_9c = *(undefined4 *)(iVar2 + 0x70);
    pppuStack_b4 = &pppuStack_98;
    puStack_bc = &uStack_a4;
    uStack_c0 = 0x1011dd11;
    uStack_b8 = uVar4;
    FUN_1034a440();
    pppuStack_b4 = (undefined4 ***)0x0;
    uStack_b8 = 1;
    puStack_bc = (undefined4 *)0x96;
    uStack_c0 = 100;
    uStack_c4 = 100;
    pppuStack_c8 = &pppuStack_98;
    pppuStack_d0 = (undefined4 ***)0x1011dd38;
    pfStack_cc = pfVar1;
    (**(code **)(*DAT_1054ca1c + 0xc))();
    iVar2 = *piVar3;
    uStack_c0 = *(undefined4 *)(iVar2 + 0x68);
    puStack_d8 = &uStack_c0;
    puStack_bc = *(undefined4 **)(iVar2 + 0x6c);
    uStack_b8 = *(undefined4 *)(iVar2 + 0x7c);
    pppuStack_d0 = &pppuStack_b4;
    uStack_dc = 0x1011dd5f;
    uStack_d4 = uVar4;
    FUN_1034a440();
    pppuStack_d0 = (undefined4 ***)0x0;
    uStack_d4 = 1;
    puStack_d8 = (undefined4 *)0x96;
    uStack_dc = 100;
    uStack_e0 = 100;
    pppuStack_e4 = &pppuStack_b4;
    pppuStack_ec = (undefined4 ***)0x1011dd86;
    pfStack_e8 = pfVar1;
    (**(code **)(*DAT_1054ca1c + 0xc))();
    iVar2 = *piVar3;
    uStack_dc = *(undefined4 *)(iVar2 + 0x68);
    puStack_f4 = &uStack_dc;
    puStack_d8 = *(undefined4 **)(iVar2 + 0x78);
    uStack_d4 = *(undefined4 *)(iVar2 + 0x7c);
    pppuStack_ec = &pppuStack_d0;
    uStack_f8 = 0x1011ddad;
    uStack_f0 = uVar4;
    FUN_1034a440();
    pppuStack_ec = (undefined4 ***)0x0;
    uStack_f0 = 1;
    puStack_f4 = (undefined4 *)0x96;
    uStack_f8 = 100;
    uStack_fc = 100;
    pppuStack_100 = &pppuStack_d0;
    pppuStack_108 = (undefined4 ***)0x1011ddd4;
    pfStack_104 = pfVar1;
    (**(code **)(*DAT_1054ca1c + 0xc))();
    iVar2 = *piVar3;
    uStack_f8 = *(undefined4 *)(iVar2 + 0x74);
    puStack_f4 = *(undefined4 **)(iVar2 + 0x78);
    uStack_f0 = *(undefined4 *)(iVar2 + 0x7c);
    pppuStack_108 = &pppuStack_ec;
    puStack_110 = &uStack_f8;
    uStack_114 = 0x1011ddfb;
    uStack_10c = uVar4;
    FUN_1034a440();
    pppuStack_108 = (undefined4 ***)0x0;
    uStack_10c = 1;
    puStack_110 = (undefined4 *)0x96;
    uStack_114 = 100;
    (**(code **)(*DAT_1054ca1c + 0xc))(pfVar1,&pppuStack_ec,100);
    iVar2 = *piVar3;
    uStack_114 = *(undefined4 *)(iVar2 + 0x74);
    puStack_110 = *(undefined4 **)(iVar2 + 0x6c);
    uStack_10c = *(undefined4 *)(iVar2 + 0x7c);
    FUN_1034a440(&uStack_114,uVar4,&pppuStack_108);
    (**(code **)(*DAT_1054ca1c + 0xc))(pfVar1,&pppuStack_108,100,100,0x96,1,0);
  }
  return;
}



void FUN_1011de80(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_c [12];
  
  piVar2 = param_1;
  iVar4 = *(int *)(*param_1 + 400);
  iVar6 = 0;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 8 + *param_1);
  }
  if ((0 < iVar4) && (iVar3 = FUN_10164c60(), iVar4 <= iVar3)) {
    iVar3 = FUN_10165430(iVar4 + -1);
    FUN_1034a5e0(iVar3 + 0xc,3,local_c);
    iVar4 = FUN_10165490(iVar4 + -1);
    iVar3 = 0;
    if (param_1[7] < 1) {
      return;
    }
    do {
      iVar1 = param_1[10];
      *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(iVar1 + 0x50 + iVar6);
      FUN_1034a440(local_c,*(int *)(iVar1 + iVar6 + 0x54) + iVar4 * 0x30,param_2);
      param_2 = param_2 + param_3;
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0x5c;
    } while (iVar3 < param_1[7]);
    return;
  }
  iVar4 = *param_1;
  if (0 < param_1[7]) {
    param_1 = (int *)0x0;
    do {
      iVar3 = piVar2[10] + (int)param_1;
      uVar5 = (**(code **)(**(int **)(iVar3 + 0x44) + 0x7c))();
      *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(iVar3 + 0x50);
      FUN_1034a440(iVar4 + 0x5c,uVar5,param_2);
      param_1 = (int *)((int)param_1 + 0x5c);
      param_2 = param_2 + param_3;
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar2[7]);
  }
  return;
}



void __thiscall
FUN_1011dfa0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  local_8 = 0;
  if (0 < param_2) {
    do {
      iVar1 = *(int *)(param_3 + local_8 * 4);
      if (((*(byte *)(param_4 + local_8) & 1) != 0) && (iVar4 = 0, 0 < *(int *)(iVar1 + 0x1c))) {
        iVar3 = 0;
        do {
          iVar5 = *(int *)(param_5 + iVar4 * 4);
          if (iVar5 == 0) {
            iVar5 = *(int *)(param_1 + 0x30);
          }
          iVar4 = iVar4 + 1;
          *(int *)(*(int *)(iVar1 + 0x28) + iVar3 + 0x20) = iVar5;
          iVar3 = iVar3 + 0x5c;
        } while (iVar4 < *(int *)(iVar1 + 0x1c));
      }
      if (((*(byte *)(param_4 + local_8) & 2) != 0) && (iVar4 = 0, 0 < *(int *)(iVar1 + 0x1c))) {
        iVar5 = 0;
        iVar3 = param_7;
        do {
          iVar2 = *(int *)(iVar1 + 0x28) + iVar5;
          *(int *)(iVar2 + 0x1c) = iVar3;
          iVar4 = iVar4 + 1;
          *(int *)(iVar2 + 0x18) = iVar3 + (param_6 - param_7);
          iVar5 = iVar5 + 0x5c;
          iVar3 = iVar3 + 0x1b8;
        } while (iVar4 < *(int *)(iVar1 + 0x1c));
      }
      if (((*(byte *)(param_4 + local_8) & 4) != 0) && (iVar4 = 0, 0 < *(int *)(iVar1 + 0x1c))) {
        iVar3 = 0;
        do {
          *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x30 + iVar3) =
               *(undefined4 *)(param_8 + iVar4 * 4);
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 0x5c;
        } while (iVar4 < *(int *)(iVar1 + 0x1c));
      }
      iVar4 = *(int *)(iVar1 + 0x1c) * 4;
      iVar1 = *(int *)(iVar1 + 0x1c) * 0x1b8;
      param_6 = param_6 + iVar1;
      param_7 = param_7 + iVar1;
      param_8 = param_8 + iVar4;
      local_8 = local_8 + 1;
      param_5 = param_5 + iVar4;
    } while (local_8 < param_2);
  }
  return;
}



void FUN_1011e0c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (0 < param_1) {
    piVar4 = (int *)(param_2 + 0x1c);
    do {
      if ((*piVar4 != 0) && (iVar1 = 0, 0 < *piVar4)) {
        iVar2 = 0;
        do {
          iVar3 = piVar4[3] + iVar2;
          (**(code **)(**(int **)(piVar4[3] + 0x44 + iVar2) + 0x2c))(&local_c);
          *(undefined4 *)(iVar3 + 0x34) = local_c;
          *(undefined4 *)(iVar3 + 0x38) = uStack_8;
          iVar1 = iVar1 + 1;
          iVar2 = iVar2 + 0x5c;
          *(undefined4 *)(iVar3 + 0x3c) = uStack_4;
          *(float *)(iVar3 + 0x40) = (float)*(byte *)(iVar3 + 0x4c) * 0.003921569;
        } while (iVar1 < *piVar4);
      }
      piVar4 = piVar4 + 0xc;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}



void FUN_1011e150(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  code *in_stack_00000040;
  undefined4 auStack_44 [10];
  undefined4 uStack_1c;
  int iStack_18;
  code *pcStack_14;
  
  iVar3 = param_2 * 2 + 2;
  iVar4 = param_2;
  iVar5 = param_2;
  if (iVar3 < param_3) {
    do {
      iStack_18 = iVar3 * 0x30 + param_1;
      pcStack_14 = (code *)(iStack_18 + -0x30);
      uStack_1c = 0x1011e185;
      cVar1 = (*in_stack_00000040)();
      iVar4 = iVar3;
      if (cVar1 != '\0') {
        iVar4 = iVar3 + -1;
      }
      iVar3 = iVar4 * 2 + 2;
      puVar6 = (undefined4 *)(iVar4 * 0x30 + param_1);
      puVar7 = (undefined4 *)(iVar5 * 0x30 + param_1);
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      iVar5 = iVar4;
    } while (iVar3 < param_3);
  }
  if (iVar3 == param_3) {
    puVar6 = (undefined4 *)(param_3 * 0x30 + -0x30 + param_1);
    puVar7 = (undefined4 *)(iVar4 * 0x30 + param_1);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    iVar4 = param_3 + -1;
  }
  pcStack_14 = in_stack_00000040;
  puVar6 = &param_4;
  puVar7 = auStack_44;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_1011d950(param_1,iVar4,param_2);
  return;
}



void FUN_1011e220(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
                 undefined4 param_18,undefined4 param_19,undefined4 param_20,undefined4 param_21,
                 undefined4 param_22,undefined4 param_23,undefined2 param_24,undefined4 param_25,
                 undefined1 param_26,code *param_27)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_3 < param_2) {
    do {
      iVar3 = (param_2 + -1) / 2;
      iVar1 = iVar3 * 0x5c + param_1;
      cVar2 = (*param_27)(iVar1,&param_4);
      if (cVar2 == '\0') break;
      iVar4 = param_2 * 0x5c + param_1;
      FUN_1011d8e0(iVar1);
      *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar1 + 0x44);
      *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar1 + 0x48);
      *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar1 + 0x4c);
      *(undefined2 *)(iVar4 + 0x50) = *(undefined2 *)(iVar1 + 0x50);
      *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
      *(undefined1 *)(iVar4 + 0x58) = *(undefined1 *)(iVar1 + 0x58);
      param_2 = iVar3;
    } while (param_3 < iVar3);
  }
  puVar5 = (undefined4 *)(param_2 * 0x5c + param_1);
  *puVar5 = param_4;
  puVar5[1] = param_5;
  puVar5[2] = param_6;
  puVar5[3] = param_7;
  puVar5[4] = param_8;
  puVar5[5] = param_9;
  puVar5[6] = param_10;
  puVar5[7] = param_11;
  puVar5[8] = param_12;
  puVar5[9] = param_13;
  puVar5[10] = param_14;
  puVar5[0xb] = param_15;
  puVar5[0xc] = param_16;
  puVar5[0xd] = param_17;
  puVar5[0xe] = param_18;
  puVar5[0xf] = param_19;
  puVar5[0x10] = param_20;
  puVar5[0x11] = param_21;
  puVar5[0x12] = param_22;
  puVar5[0x13] = param_23;
  *(undefined2 *)(puVar5 + 0x14) = param_24;
  puVar5[0x15] = param_25;
  *(undefined1 *)(puVar5 + 0x16) = param_26;
  return;
}



int FUN_1011e350(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar4 = 0;
  while( true ) {
    cVar3 = FUN_10049d30();
    if ((cVar3 == '\0') &&
       ((((uVar2 = *(uint *)(param_1 + 0x1dc), uVar2 == 0xffffffff ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (piVar1[1] != uVar2 >> 0xc)) || ((*piVar1 == 0 || (*(char *)(param_1 + 0x1d0) == '\0')))
        ))) break;
    uVar2 = *(uint *)(param_1 + 0x1dc);
    iVar4 = iVar4 + 1;
    if (((uVar2 == 0xffffffff) ||
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
       (piVar1[1] != uVar2 >> 0xc)) {
      param_1 = 0;
    }
    else {
      param_1 = *piVar1;
    }
  }
  return iVar4;
}



void __thiscall
FUN_1011e3f0(int *param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int unaff_retaddr;
  
  puVar1 = param_6;
  iVar3 = (**(code **)(*(int *)*param_6 + 0x20))();
  param_6 = (undefined4 *)0xffffffff;
  (*(code *)**(undefined4 **)puVar1[1])(&param_6,0);
  iVar5 = *param_1;
  iVar8 = 0;
  if (0 < iVar5) {
    piVar4 = (int *)(unaff_retaddr + 0x10);
    do {
      if ((piVar4[1] == iVar3) && (*piVar4 == param_4)) break;
      iVar8 = iVar8 + 1;
      piVar4 = piVar4 + 0xc;
    } while (iVar8 < iVar5);
  }
  if (iVar8 == iVar5) {
    iVar5 = (**(code **)(*DAT_1054ca28 + 0x74))(iVar3);
    if ((((char)param_4 != '\0') && (puVar1[1] != 0)) && ((*(uint *)(iVar5 + 0x98) & 0x20000) != 0))
    {
      return;
    }
    uVar2 = (**(code **)(*DAT_1054ca28 + 0xa4))(iVar3);
    iVar5 = (**(code **)(*DAT_105c5e58 + 0x2c))(uVar2);
    if (iVar5 == 0) {
      return;
    }
    if (*(int *)(iVar5 + 8) == 0) {
      return;
    }
    puVar7 = (undefined4 *)(*param_1 * 0x30 + unaff_retaddr);
    puVar7[5] = iVar3;
    puVar7[4] = param_4;
    puVar7[1] = iVar5;
    *puVar7 = param_1;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[7] = 0;
    puVar7[6] = 0;
    puVar7[10] = 0;
    puVar7[9] = 0;
    puVar7[0xb] = 0;
    iVar8 = *param_1;
    *param_1 = iVar8 + 1;
  }
  piVar4 = (int *)(*(code *)**(undefined4 **)*puVar1)();
  uVar6 = (**(code **)(*piVar4 + 0x1c))();
  iVar3 = FUN_1011e350(uVar6);
  iVar5 = *param_2;
  *param_2 = iVar5 + 1;
  puVar7 = (undefined4 *)(param_3 + iVar5 * 0x14);
  *puVar7 = *puVar1;
  puVar7[1] = puVar1[1];
  iVar5 = iVar8 * 0x30 + unaff_retaddr;
  puVar7[2] = puVar1[2];
  puVar7[4] = *(undefined4 *)(iVar5 + 0x18);
  if (iVar3 < *(int *)(iVar5 + 0x24)) {
    iVar3 = *(int *)(iVar5 + 0x24);
  }
  *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
  *(int *)(iVar5 + 0x24) = iVar3;
  *(undefined4 **)(iVar5 + 0x18) = puVar7;
  return;
}



undefined4
FUN_1011e560(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_c;
  undefined4 local_8 [2];
  
  local_c = 0;
  local_8[0] = 0;
  uVar1 = 0;
  if (0 < param_4) {
    do {
      FUN_1011e3f0(&local_c,param_1,local_8,param_2,param_3,param_5);
      param_3 = param_3 + 0xc;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
    uVar1 = local_c;
  }
  return uVar1;
}



// WARNING: Removing unreachable block (ram,0x1011e6c6)

void __thiscall FUN_1011e5d0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int iVar4;
  int iVar5;
  int local_20;
  int local_1c;
  int local_18;
  
  if (0 < (int)param_2) {
    local_18 = (int)param_2;
    param_2 = (int *)(param_3 + 0x1c);
    do {
      iVar1 = *(int *)(param_2[-7] + 0x104);
      if ((iVar1 != 0) && (local_1c = 0, 0 < *param_2)) {
        local_20 = 0;
        do {
          piVar2 = *(int **)(param_1 + 0x38);
          iVar5 = param_2[3] + local_20;
          iVar4 = 0;
          iVar3 = (**(code **)(*piVar2 + 0x17c))(iVar1 * 4);
          *(int *)(iVar5 + 0x10) = iVar3;
          if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
            iVar4 = (**(code **)(*piVar2 + 0x17c))((int)param_2 * 4);
            *(int *)(iVar5 + 0x14) = iVar4;
          }
          (**(code **)(**(int **)(iVar5 + 0x44) + 0x38))
                    (*(undefined4 *)(iVar5 + 0x54),param_2,*(undefined4 *)(iVar5 + 0x10),
                     *(undefined4 *)(iVar5 + 0x14));
          if ((piVar2 != (int *)0x0) && (iVar4 != 0)) {
            (**(code **)(*piVar2 + 0x188))();
          }
          if (iVar3 != 0) {
            (**(code **)(*piVar2 + 0x180))(iVar3);
          }
          local_20 = local_20 + 0x5c;
          local_1c = local_1c + 1;
        } while (local_1c < *param_2);
      }
      param_2 = param_2 + 0xc;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  return;
}



void FUN_1011e730(int param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort *puVar7;
  int local_38;
  int local_34;
  undefined1 auStack_30 [48];
  
  if ((*(int *)(DAT_1053c67c + 0x30) != 0) && (0 < param_1)) {
    param_2 = (int *)((int)param_2 + 0x1c);
    local_34 = param_1;
    do {
      local_38 = 0;
      if (0 < *param_2) {
        param_1 = 0;
        do {
          puVar1 = *(undefined4 **)(param_2[3] + 0x44 + param_1);
          iVar3 = ___RTDynamicCast(puVar1,0,&PTR_PTR_104fc390,&PTR_PTR_104fb188,0);
          if ((iVar3 == 0) || (cVar2 = FUN_10034f00(), cVar2 == '\0')) {
            piVar4 = (int *)(**(code **)*puVar1)();
            piVar4 = (int *)(**(code **)(*piVar4 + 0xc))();
            if ((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 0x2c))(), iVar3 == 6)) {
              uVar5 = (**(code **)(*piVar4 + 0x30))();
              iVar3 = (**(code **)(*piVar4 + 0x2c))();
              if ((iVar3 != 0) && ((uVar5 & 4) == 0)) {
                iVar3 = *DAT_1054ca28;
                uVar6 = (**(code **)(*piVar4 + 0x1c))();
                puVar7 = (ushort *)(**(code **)(iVar3 + 0x14))(uVar6);
                if ((puVar7 != (ushort *)0x0) && ((*puVar7 & 0x7fff) == 1)) {
                  iVar3 = *DAT_1054ca0c;
                  uVar6 = (**(code **)(*piVar4 + 0x28))(&DAT_1050901c);
                  (**(code **)(iVar3 + 300))(**(undefined4 **)(puVar7 + 2),0,uVar6);
                  piVar4 = (int *)(**(code **)*puVar1)();
                  iVar3 = (**(code **)(*piVar4 + 0x1c))();
                  if ((iVar3 != 0) && (*(int **)(iVar3 + 0x164) != (int *)0x0)) {
                    (**(code **)(**(int **)(iVar3 + 0x164) + 0xc4))(auStack_30);
                    (**(code **)(*DAT_1054ca0c + 300))
                              (**(undefined4 **)(puVar7 + 2),0,&local_34,&DAT_10509018);
                  }
                }
              }
            }
          }
          else {
            (**(code **)(**(int **)(iVar3 + 0x5dc) + 0x18))();
          }
          param_1 = param_1 + 0x5c;
          local_38 = local_38 + 1;
        } while (local_38 < *param_2);
      }
      param_2 = param_2 + 0xc;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  return;
}



void FUN_1011e910(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_44 [12];
  undefined4 uStack_14;
  
  iVar1 = (param_2 - param_1) / 0x30;
  iVar3 = iVar1 / 2;
  if (0 < iVar3) {
    puVar4 = (undefined4 *)(iVar3 * 0x30 + param_1);
    do {
      uStack_14 = param_3;
      puVar4 = puVar4 + -0xc;
      puVar5 = puVar4;
      puVar6 = auStack_44;
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar3 = iVar3 + -1;
      FUN_1011e150(param_1,iVar3,iVar1);
    } while (0 < iVar3);
  }
  return;
}



void FUN_1011e980(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
                 undefined4 param_18,undefined4 param_19,undefined4 param_20,undefined4 param_21,
                 undefined4 param_22,undefined4 param_23,undefined2 param_24,undefined4 param_25,
                 undefined1 param_26,code *param_27)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2;
  while( true ) {
    iVar4 = iVar3 * 2 + 2;
    if (param_3 <= iVar4) break;
    iVar2 = iVar4 * 0x5c + param_1;
    cVar1 = (*param_27)(iVar2,iVar2 + -0x5c);
    if (cVar1 != '\0') {
      iVar4 = iVar3 * 2 + 1;
    }
    iVar2 = iVar4 * 0x5c + param_1;
    *(undefined4 *)(iVar3 * 0x5c + param_1) = *(undefined4 *)(iVar4 * 0x5c + param_1);
    iVar3 = iVar3 * 0x5c + param_1;
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar2 + 0x2c);
    *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar2 + 0x34);
    *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(iVar2 + 0x38);
    *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(iVar2 + 0x3c);
    *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(iVar2 + 0x44);
    *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar2 + 0x48);
    *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(iVar2 + 0x4c);
    *(undefined2 *)(iVar3 + 0x50) = *(undefined2 *)(iVar2 + 0x50);
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar2 + 0x54);
    *(undefined1 *)(iVar3 + 0x58) = *(undefined1 *)(iVar2 + 0x58);
    iVar3 = iVar4;
  }
  if (iVar4 == param_3) {
    iVar4 = iVar3 * 0x5c + param_1;
    iVar3 = param_1 + -0x5c + param_3 * 0x5c;
    FUN_1011d8e0(iVar3);
    *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar3 + 0x44);
    *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar3 + 0x48);
    *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar3 + 0x4c);
    *(undefined2 *)(iVar4 + 0x50) = *(undefined2 *)(iVar3 + 0x50);
    *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar3 + 0x54);
    *(undefined1 *)(iVar4 + 0x58) = *(undefined1 *)(iVar3 + 0x58);
    iVar3 = param_3 + -1;
  }
  FUN_1011e220(param_1,iVar3,param_2,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,
               param_20,param_21,param_22,param_23,param_24,param_25,param_26,param_27);
  return;
}



void FUN_1011ebb0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_70 [12];
  undefined4 uStack_40;
  undefined4 local_30 [12];
  
  puVar2 = (undefined4 *)(param_2 + -0x30);
  puVar3 = local_30;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_1;
  puVar3 = (undefined4 *)(param_2 + -0x30);
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  uStack_40 = param_3;
  puVar2 = local_30;
  puVar3 = auStack_70;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_1011e150(param_1,0,((param_2 - (int)param_1) + -0x30) / 0x30);
  return;
}



void FUN_1011ec20(int param_1,int param_2,int param_3,undefined1 param_4)

{
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined2 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined1 in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  FUN_1011d8e0(param_1);
  *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_3 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined2 *)(param_3 + 0x50) = *(undefined2 *)(param_1 + 0x50);
  *(undefined4 *)(param_3 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined1 *)(param_3 + 0x58) = *(undefined1 *)(param_1 + 0x58);
  FUN_1011d8e0(&param_4);
  FUN_1011e980(param_1,0,(param_2 - param_1) / 0x5c);
  return;
}



void __fastcall FUN_1011ece0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_103fd044;
  param_1[3] = &PTR_FUN_103fd038;
  FUN_102e6380();
  if (-1 < (int)param_1[0x1e1d]) {
    if (param_1[0x1e1b] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x1e1b]);
      param_1[0x1e1b] = 0;
    }
    param_1[0x1e1c] = 0;
  }
  if (-1 < (int)param_1[0xa19]) {
    if (param_1[0xa17] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0xa17]);
      param_1[0xa17] = 0;
    }
    param_1[0xa18] = 0;
  }
  if (-1 < (int)param_1[0x415]) {
    if (param_1[0x413] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x413]);
      param_1[0x413] = 0;
    }
    param_1[0x414] = 0;
  }
  if (-1 < (int)param_1[0x11]) {
    if (param_1[0xf] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0xf]);
      param_1[0xf] = 0;
    }
    param_1[0x10] = 0;
  }
  FUN_102d7800();
  FUN_102d7930();
  FUN_102e6480();
  FUN_1010d390();
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_1011edd0(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int local_187c;
  int local_1874;
  int local_186c;
  int local_1860;
  undefined4 auStack_1840 [12];
  undefined1 auStack_1810 [6140];
  undefined4 uStack_14;
  
  uStack_14 = 0x1011ede0;
  uVar1 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  if (0 < param_2) {
    local_1860 = param_2;
    do {
      iVar10 = *param_3;
      iVar2 = *(int *)(iVar10 + 0x9c);
      if (*(int *)(iVar10 + 400) == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)(*(int *)(iVar10 + 400) + 8 + iVar10);
      }
      local_1874 = 0;
      if (0 < param_3[8]) {
        local_187c = 0;
        do {
          puVar11 = (undefined4 *)(param_3[10] + local_187c);
          uVar3 = *puVar11;
          uVar8 = *(uint *)(param_1 + 0x24);
          if (iVar2 * 0x30 != 0) {
            uVar8 = (uVar8 - 1) + iVar2 * 0x30 & ~(uVar8 - 1);
          }
          uVar7 = *(uint *)(param_1 + 0x10);
          uVar8 = uVar8 + uVar7;
          if ((*(uint *)(param_1 + 0x14) < uVar8) && (cVar6 = FUN_102e63d0(uVar8), cVar6 == '\0')) {
            uVar7 = 0;
          }
          else {
            *(uint *)(param_1 + 0x10) = uVar8;
          }
          puVar11[0x15] = uVar7;
          cVar6 = (**(code **)(*(int *)puVar11[0x11] + 0x34))
                            (uVar7,iVar2,0x400 << ((byte)uVar3 & 0x1f) | (iVar10 < 1) - 1 & 0x200,
                             uVar1);
          if ((cVar6 == '\0') && (0 < iVar2)) {
            iVar13 = 0;
            iVar9 = iVar2;
            do {
              FUN_1034af10(puVar11[0x15] + iVar13);
              iVar13 = iVar13 + 0x30;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
          local_187c = local_187c + 0x5c;
          local_1874 = local_1874 + 1;
        } while (local_1874 < param_3[8]);
      }
      iVar10 = 0;
      if (param_3[7] != 0) {
        iVar9 = *param_3;
        iVar13 = *(int *)(iVar9 + 400);
        if (iVar13 == 0) {
LAB_1011ef50:
          if (0 < iVar2) {
            iVar9 = 0;
            puVar12 = auStack_1810;
            iVar10 = iVar2;
            do {
              FUN_1034a5c0(*(int *)(*param_3 + 0xa0) + iVar9 + 0x60 + *param_3,puVar12);
              puVar12 = puVar12 + 0x30;
              iVar9 = iVar9 + 0xd8;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
        }
        else {
          iVar4 = *(int *)(iVar13 + 0x10 + iVar9);
          if ((iVar4 == 0) || (iVar13 + iVar9 + iVar4 == 0)) goto LAB_1011ef50;
          if (*(int *)(iVar9 + 400) == 0) {
LAB_1011efaa:
            local_187c = 0;
          }
          else {
            iVar9 = iVar9 + *(int *)(iVar9 + 400);
            local_187c = *(int *)(iVar9 + 0x10);
            if (local_187c == 0) goto LAB_1011efaa;
            local_187c = local_187c + iVar9;
          }
          if (0 < iVar2) {
            local_1874 = iVar2;
            do {
              puVar11 = (undefined4 *)(*(int *)(local_187c + 0x18) + iVar10 + local_187c);
              puVar14 = auStack_1840;
              for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
                *puVar14 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar14 = puVar14 + 1;
              }
              FUN_1034a5c0(auStack_1840,auStack_1810 + iVar10);
              iVar10 = iVar10 + 0x30;
              local_1874 = local_1874 + -1;
            } while (local_1874 != 0);
          }
        }
        local_186c = 0;
        if (0 < param_3[7]) {
          local_187c = 0;
          do {
            piVar5 = *(int **)(param_1 + 0x38);
            iVar9 = param_3[10] + local_187c;
            iVar10 = (**(code **)(*piVar5 + 0x17c))(iVar2 * 0x30);
            *(int *)(iVar9 + 0xc) = iVar10;
            if (0 < iVar2) {
              iVar13 = 0;
              local_1874 = iVar2;
              do {
                FUN_1034a820(*(int *)(iVar9 + 0x54) + iVar13,auStack_1810 + iVar13,
                             *(int *)(iVar9 + 0xc) + iVar13);
                iVar13 = iVar13 + 0x30;
                local_1874 = local_1874 + -1;
              } while (local_1874 != 0);
            }
            if (iVar10 != 0) {
              (**(code **)(*piVar5 + 0x180))(iVar10);
            }
            local_187c = local_187c + 0x5c;
            local_186c = local_186c + 1;
          } while (local_186c < param_3[7]);
        }
      }
      param_3 = param_3 + 0xc;
      local_1860 = local_1860 + -1;
    } while (local_1860 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

int FUN_1011f0c0(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int aiStack_44 [3];
  int *local_2c;
  undefined1 auStack_28 [12];
  undefined1 *local_1c;
  int local_18;
  int local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  
  iVar17 = *(int *)((int)param_1 + 4);
  if (iVar17 != 0) {
    aiStack_44[2] = 0x1011f0f5;
    iVar4 = -(iVar17 * 4 + 0xfU & 0xfffffff0);
    puVar14 = (undefined1 *)((int)aiStack_44 + iVar4 + 0xc);
    local_10 = (undefined1 *)((int)aiStack_44 + iVar4 + 0xc);
    *(undefined4 *)((int)aiStack_44 + iVar4 + 8) = 0x1011f105;
    iVar9 = iVar4 + -0x38;
    iVar17 = -(iVar17 + 0xfU & 0xfffffff0);
    *(undefined1 **)((int)aiStack_44 + iVar17 + iVar9 + 0x40) = param_1;
    *(undefined1 ***)((int)aiStack_44 + iVar17 + iVar9 + 0x3c) = &param_1;
    *(int *)((int)aiStack_44 + iVar17 + iVar9 + 0x38) = (int)aiStack_44 + iVar17 + iVar9 + 0x44;
    *(int *)((int)aiStack_44 + iVar17 + iVar9 + 0x34) = (int)aiStack_44 + iVar4 + 0xc;
    local_1c = (undefined1 *)((int)aiStack_44 + iVar17 + iVar9 + 0x44);
    *(undefined4 *)((int)aiStack_44 + iVar17 + iVar9 + 0x30) = 0x1011f11b;
    iVar8 = FUN_1011d7e0();
    iVar4 = (int)param_1;
    local_14 = iVar8;
    if (iVar8 != 0) {
      *(undefined4 *)((int)aiStack_44 + iVar17 + iVar9 + 0x40) = 0x1011f139;
      iVar5 = -((int)param_1 * 0x14 + 0xfU & 0xfffffff0);
      local_c = (undefined1 *)((int)aiStack_44 + iVar5 + iVar17 + iVar9 + 0x44);
      param_1 = (undefined1 *)0x0;
      local_8 = (undefined1 *)0x0;
      if (0 < iVar8) {
        while( true ) {
          iVar1 = *(int *)(puVar14 + (int)local_8 * 4);
          iVar15 = 0;
          if (0 < *(int *)(iVar1 + 0x1c)) {
            iVar8 = 0;
            puVar10 = (undefined2 *)
                      (auStack_28 + (int)param_1 * 0x14 + iVar5 + iVar17 + iVar9 + 0x34);
            do {
              param_1 = (undefined1 *)((int)param_1 + 1);
              *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x44 + iVar8);
              *puVar10 = *(undefined2 *)(*(int *)(iVar1 + 0x28) + 0x50 + iVar8);
              iVar15 = iVar15 + 1;
              iVar8 = iVar8 + 0x5c;
              puVar10 = puVar10 + 10;
            } while (iVar15 < *(int *)(iVar1 + 0x1c));
            iVar8 = local_14;
          }
          local_8 = (undefined1 *)((int)local_8 + 1);
          if (iVar8 <= (int)local_8) break;
          puVar14 = local_10;
        }
      }
      iVar8 = *DAT_1054ca40;
      *(undefined4 *)((int)aiStack_44 + iVar5 + iVar17 + iVar9 + 0x40) = 0x14;
      *(undefined1 **)((int)aiStack_44 + iVar5 + iVar17 + iVar9 + 0x3c) =
           auStack_28 + iVar5 + iVar17 + iVar9 + 0x38;
      *(int *)((int)aiStack_44 + iVar5 + iVar17 + iVar9 + 0x38) = iVar4;
      *(undefined4 *)((int)aiStack_44 + iVar5 + iVar17 + iVar9 + 0x34) = 0x14;
      *(int *)((int)aiStack_44 + iVar5 + iVar17 + iVar9 + 0x30) =
           (int)aiStack_44 + iVar5 + iVar17 + iVar9 + 0x44;
      pcVar2 = *(code **)(iVar8 + 0x34);
      puVar11 = (undefined1 *)((int)aiStack_44 + iVar5 + iVar17 + iVar9 + 0x2c);
      *(undefined4 *)((int)aiStack_44 + iVar5 + iVar17 + iVar9 + 0x2c) = 0x1011f1c0;
      (*pcVar2)();
      uVar16 = iVar4 * 4 + 0xfU & 0xfffffff0;
      *(undefined4 *)(puVar11 + -4) = 0x1011f1d1;
      param_1 = puVar11 + -uVar16;
      *(undefined4 *)(puVar11 + -uVar16 + -4) = 0x1011f1db;
      piVar3 = *(int **)(local_18 + 0x38);
      pcVar2 = *(code **)(*piVar3 + 0x17c);
      local_8 = puVar11 + uVar16 * -2;
      *(int *)(puVar11 + uVar16 * -2 + -4) = iVar4 * 0x370;
      puVar12 = puVar11 + uVar16 * -2 + -8;
      local_2c = piVar3;
      *(undefined4 *)(puVar11 + uVar16 * -2 + -8) = 0x1011f1fa;
      iVar9 = (*pcVar2)();
      *(undefined4 *)(puVar12 + -4) = param_2;
      *(undefined1 **)(puVar12 + -8) = local_8;
      pcVar2 = *(code **)(*DAT_1054ca10 + 0x70);
      *(undefined1 **)(puVar12 + -0xc) = param_1;
      puVar14 = local_c;
      iVar17 = iVar4 * 0x1b8 + iVar9;
      *(int *)(puVar12 + -0x10) = iVar17;
      *(int *)(puVar12 + -0x14) = iVar9;
      *(undefined1 **)(puVar12 + -0x18) = puVar14;
      *(int *)(puVar12 + -0x1c) = iVar4;
      puVar13 = puVar12 + -0x20;
      *(undefined4 *)(puVar12 + -0x20) = 0x1011f226;
      (*pcVar2)();
      puVar7 = local_8;
      puVar14 = local_1c;
      *(undefined1 **)(puVar13 + -4) = param_1;
      puVar6 = local_10;
      *(int *)(puVar13 + -8) = iVar17;
      *(int *)(puVar13 + -0xc) = iVar9;
      *(undefined1 **)(puVar13 + -0x10) = puVar7;
      iVar17 = local_14;
      *(undefined1 **)(puVar13 + -0x14) = puVar14;
      *(undefined1 **)(puVar13 + -0x18) = puVar6;
      *(int *)(puVar13 + -0x1c) = iVar17;
      *(undefined4 *)(puVar13 + -0x20) = 0x1011f244;
      FUN_1011dfa0();
      if (iVar9 != 0) {
        pcVar2 = *(code **)(*local_2c + 0x180);
        *(int *)(puVar13 + -4) = iVar9;
        *(undefined4 *)(puVar13 + -8) = 0x1011f256;
        (*pcVar2)();
      }
      return iVar4;
    }
  }
  return 0;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_1011f270(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int aiStack_3c [2];
  int local_c;
  undefined1 *local_8;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 != 0) {
    aiStack_3c[1] = 0x1011f29b;
    iVar5 = -(iVar1 * 4 + 0xfU & 0xfffffff0);
    *(undefined4 *)((int)aiStack_3c + iVar5 + 4) = 0x1011f2ab;
    iVar6 = iVar5 + -0x34;
    iVar1 = -(iVar1 + 0xfU & 0xfffffff0);
    *(int *)((int)aiStack_3c + iVar1 + iVar6 + 0x38) = param_2;
    *(undefined1 ***)((int)aiStack_3c + iVar1 + iVar6 + 0x34) = &local_8;
    *(int *)(auStack_40 + iVar1 + iVar6 + 0x34) = (int)aiStack_3c + iVar1 + iVar6 + 0x3c;
    iVar13 = 0;
    *(int *)(auStack_44 + iVar1 + iVar6 + 0x34) = (int)aiStack_3c + iVar5 + 8;
    local_8 = (undefined1 *)0x0;
    *(undefined4 *)(auStack_44 + iVar1 + iVar6 + 0x30) = 0x1011f2c6;
    iVar7 = FUN_1011d7e0();
    puVar10 = local_8;
    if (iVar7 != 0) {
      *(undefined4 *)((int)aiStack_3c + iVar1 + iVar6 + 0x38) = 0x1011f2e4;
      iVar4 = (int)puVar10 * -0x10;
      piVar2 = *(int **)(param_1 + 0x38);
      pcVar3 = *(code **)(*piVar2 + 0x17c);
      *(int *)((int)aiStack_3c + iVar4 + iVar1 + iVar6 + 0x38) = (int)puVar10 * 0x1b8;
      puVar11 = (undefined1 *)((int)aiStack_3c + iVar4 + iVar1 + iVar6 + 0x34);
      *(undefined4 *)((int)aiStack_3c + iVar4 + iVar1 + iVar6 + 0x34) = 0x1011f300;
      iVar8 = (*pcVar3)();
      *(int *)(puVar11 + -4) = (int)puVar10 * 0x1b8;
      *(undefined4 *)(puVar11 + -8) = 0;
      *(int *)(puVar11 + -0xc) = iVar8;
      *(undefined4 *)(puVar11 + -0x10) = 0x1011f30b;
      _memset(*(void **)(puVar11 + -0xc),*(int *)(puVar11 + -8),*(size_t *)(puVar11 + -4));
      iVar14 = 0;
      if (0 < iVar7) {
        do {
          iVar15 = *(int *)((int)aiStack_3c + iVar14 * 4 + iVar5 + 8);
          *(undefined4 *)(puVar11 + -4) = 0x10;
          *(int *)(puVar11 + -8) = (int)aiStack_3c + iVar13 * 0x10 + iVar4 + iVar1 + iVar6 + 0x3c;
          *(int *)(puVar11 + -0xc) = iVar15;
          *(undefined4 *)(puVar11 + -0x10) = 0x1011f32f;
          FUN_1011de80();
          iVar13 = iVar13 + *(int *)(iVar15 + 0x1c);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar7);
        puVar10 = local_8;
      }
      *(undefined4 *)(puVar11 + -4) = 0x1011f34c;
      iVar13 = -((int)puVar10 * 4 + 0xfU & 0xfffffff0);
      pcVar3 = *(code **)(*DAT_1054ca10 + 0x68);
      *(int *)((int)puVar11 + iVar13 + -4) = (int)puVar11 + iVar13;
      local_8 = puVar11 + iVar13;
      *(int *)(puVar11 + iVar13 + -8) = iVar8;
      *(int *)((int)puVar11 + iVar13 + -0xc) = (int)aiStack_3c + iVar4 + iVar1 + iVar6 + 0x3c;
      *(undefined1 **)(puVar11 + iVar13 + -0x10) = puVar10;
      puVar12 = puVar11 + iVar13 + -0x14;
      *(undefined4 *)(puVar11 + iVar13 + -0x14) = 0x1011f368;
      (*pcVar3)();
      iVar13 = 0;
      local_c = iVar8;
      if (0 < iVar7) {
        do {
          iVar4 = *(int *)((int)aiStack_3c + iVar13 * 4 + iVar5 + 8);
          if (((*(byte *)((int)aiStack_3c + iVar13 + iVar1 + iVar6 + 0x3c) & 1) != 0) &&
             (iVar14 = 0, 0 < *(int *)(iVar4 + 0x1c))) {
            iVar15 = 0;
            do {
              iVar9 = *(int *)(local_8 + iVar14 * 4);
              if (iVar9 == 0) {
                iVar9 = *(int *)(param_1 + 0x30);
              }
              iVar14 = iVar14 + 1;
              *(int *)(*(int *)(iVar4 + 0x28) + iVar15 + 0x20) = iVar9;
              iVar15 = iVar15 + 0x5c;
            } while (iVar14 < *(int *)(iVar4 + 0x1c));
          }
          if (((*(byte *)((int)aiStack_3c + iVar13 + iVar1 + iVar6 + 0x3c) & 2) != 0) &&
             (iVar14 = 0, 0 < *(int *)(iVar4 + 0x1c))) {
            iVar9 = 0;
            iVar15 = local_c;
            do {
              *(int *)(iVar9 + 0x18 + *(int *)(iVar4 + 0x28)) = iVar15;
              iVar14 = iVar14 + 1;
              iVar15 = iVar15 + 0x1b8;
              iVar9 = iVar9 + 0x5c;
            } while (iVar14 < *(int *)(iVar4 + 0x1c));
          }
          local_8 = local_8 + *(int *)(iVar4 + 0x1c) * 4;
          local_c = local_c + *(int *)(iVar4 + 0x1c) * 0x1b8;
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar7);
      }
      if (iVar8 != 0) {
        pcVar3 = *(code **)(*piVar2 + 0x180);
        *(int *)(puVar12 + -4) = iVar8;
        *(undefined4 *)(puVar12 + -8) = 0x1011f41e;
        (*pcVar3)();
      }
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

int __thiscall FUN_1011f430(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int aiStack_44 [2];
  undefined4 auStack_2c [9];
  undefined1 *local_8;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 != 0) {
    aiStack_44[1] = 0x1011f465;
    iVar6 = -(iVar2 * 4 + 0xfU & 0xfffffff0);
    *(undefined4 *)((int)aiStack_44 + iVar6 + 4) = 0x1011f475;
    iVar7 = iVar6 + -0x3c;
    iVar2 = -(iVar2 + 0xfU & 0xfffffff0);
    iVar8 = iVar2 + iVar7;
    *(int *)((int)aiStack_44 + iVar2 + iVar7 + 0x40) = param_2;
    *(undefined1 ***)((int)aiStack_44 + iVar2 + iVar7 + 0x3c) = &local_8;
    *(int *)((int)aiStack_44 + iVar2 + iVar7 + 0x38) = (int)aiStack_44 + iVar2 + iVar7 + 0x44;
    *(int *)((int)aiStack_44 + iVar2 + iVar7 + 0x34) = (int)aiStack_44 + iVar6 + 8;
    local_8 = (undefined1 *)0x0;
    *(undefined4 *)((int)aiStack_44 + iVar2 + iVar7 + 0x30) = 0x1011f492;
    iVar10 = FUN_1011d7e0();
    puVar15 = local_8;
    if (iVar10 != 0) {
      iVar1 = (int)local_8 * 0x14;
      *(undefined4 *)((int)aiStack_44 + iVar2 + iVar7 + 0x40) = 0x1011f4ae;
      iVar1 = -(iVar1 + 0xfU & 0xfffffff0);
      iVar12 = iVar1 + iVar8;
      iVar20 = 0;
      param_2 = 0;
      if (0 < iVar10) {
        do {
          iVar3 = *(int *)((int)aiStack_44 + param_2 * 4 + iVar6 + 8);
          iVar19 = (int)aiStack_44 + iVar20 * 0x14 + iVar1 + iVar2 + iVar7 + 0x44;
          *(undefined4 *)((int)aiStack_44 + iVar1 + iVar2 + iVar7 + 0x40) = 0x14;
          *(int *)((int)aiStack_44 + iVar1 + iVar2 + iVar7 + 0x3c) = iVar19;
          *(int *)((int)aiStack_44 + iVar1 + iVar2 + iVar7 + 0x38) = iVar3;
          *(undefined4 *)((int)aiStack_44 + iVar1 + iVar2 + iVar7 + 0x34) = 0x1011f4e1;
          FUN_1011de80();
          iVar11 = 0;
          if (0 < *(int *)(iVar3 + 0x1c)) {
            iVar13 = 0;
            puVar14 = (undefined4 *)(iVar19 + 0x10);
            do {
              *puVar14 = *(undefined4 *)(iVar13 + 0x44 + *(int *)(iVar3 + 0x28));
              iVar11 = iVar11 + 1;
              iVar13 = iVar13 + 0x5c;
              iVar20 = iVar20 + 1;
              puVar14 = puVar14 + 5;
            } while (iVar11 < *(int *)(iVar3 + 0x1c));
            puVar15 = local_8;
          }
          param_2 = param_2 + 1;
        } while (param_2 < iVar10);
      }
      uVar18 = (int)puVar15 * 4 + 0xfU & 0xfffffff0;
      *(undefined4 *)((int)aiStack_44 + iVar1 + iVar2 + iVar7 + 0x40) = 0x1011f52c;
      iVar20 = -uVar18;
      *(undefined4 *)((int)aiStack_44 + iVar20 + iVar1 + iVar8 + 0x40) = 0x1011f536;
      piVar4 = *(int **)(param_1 + 0x38);
      pcVar5 = *(code **)(*piVar4 + 0x17c);
      local_8 = (undefined1 *)((int)aiStack_44 + uVar18 * -2 + iVar12 + 0x44);
      *(int *)((int)aiStack_44 + uVar18 * -2 + iVar12 + 0x40) = (int)puVar15 * 0x370;
      puVar16 = (undefined1 *)((int)aiStack_44 + uVar18 * -2 + iVar12 + 0x3c);
      *(undefined4 *)((int)aiStack_44 + uVar18 * -2 + iVar12 + 0x3c) = 0x1011f555;
      iVar12 = (*pcVar5)();
      *(undefined4 *)(puVar16 + -4) = param_3;
      *(undefined1 **)(puVar16 + -8) = local_8;
      pcVar5 = *(code **)(*DAT_1054ca10 + 0x70);
      *(int *)((int)puVar16 + -0xc) = (int)aiStack_44 + iVar20 + iVar1 + iVar8 + 0x44;
      iVar19 = (int)puVar15 * 0x1b8 + iVar12;
      *(int *)(puVar16 + -0x10) = iVar19;
      *(int *)(puVar16 + -0x14) = iVar12;
      *(int *)((int)puVar16 + -0x18) = (int)aiStack_44 + iVar1 + iVar2 + iVar7 + 0x44;
      *(undefined1 **)(puVar16 + -0x1c) = puVar15;
      puVar17 = puVar16 + -0x20;
      *(undefined4 *)(puVar16 + -0x20) = 0x1011f581;
      (*pcVar5)();
      puVar9 = local_8;
      *(int *)((int)puVar17 + -4) = (int)aiStack_44 + iVar20 + iVar1 + iVar8 + 0x44;
      *(int *)(puVar17 + -8) = iVar19;
      *(int *)(puVar17 + -0xc) = iVar12;
      *(undefined1 **)(puVar17 + -0x10) = puVar9;
      *(int *)((int)puVar17 + -0x14) = (int)aiStack_44 + iVar2 + iVar7 + 0x44;
      *(int *)((int)puVar17 + -0x18) = (int)aiStack_44 + iVar6 + 8;
      *(int *)(puVar17 + -0x1c) = iVar10;
      *(undefined4 *)(puVar17 + -0x20) = 0x1011f59f;
      FUN_1011dfa0();
      if (iVar12 != 0) {
        pcVar5 = *(code **)(*piVar4 + 0x180);
        *(int *)(puVar17 + -4) = iVar12;
        *(undefined4 *)(puVar17 + -8) = 0x1011f5b1;
        (*pcVar5)();
      }
      return (int)puVar15;
    }
  }
  return 0;
}



int FUN_1011f5c0(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_5 != '\0') {
    return 0;
  }
  iVar1 = FUN_1011f0c0(param_1 + 0xc,param_4);
  FUN_1011f270(param_1);
  iVar2 = FUN_1011f430(param_1 + 0x18,param_4 + iVar1 * 4);
  if ((*(int *)(DAT_105717e4 + 0x30) != 0) && (0 < param_2)) {
    piVar4 = (int *)(param_3 + 0x1c);
    _param_5 = param_2;
    do {
      if ((piVar4[-3] != -1) && (iVar5 = 0, 0 < *piVar4)) {
        iVar3 = 0;
        do {
          FUN_1011db10(piVar4 + -7,piVar4[3] + iVar3);
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 + 0x5c;
        } while (iVar5 < *piVar4);
      }
      piVar4 = piVar4 + 0xc;
      _param_5 = _param_5 + -1;
    } while (_param_5 != 0);
  }
  return iVar1 + iVar2;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void __thiscall FUN_1011f680(int param_1,int param_2,int param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_48;
  undefined1 *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined1 *puStack_34;
  undefined2 auStack_30 [20];
  int local_8;
  
  if ((param_4 == '\0') && (0 < param_2)) {
    piVar4 = (int *)(param_3 + 0x1c);
    _param_4 = param_2;
    local_8 = param_1;
    do {
      if (*piVar4 != 0) {
        puStack_34 = (undefined1 *)auStack_30;
        iVar2 = 0;
        if (0 < *piVar4) {
          iVar3 = 0;
          do {
            auStack_30[iVar2] = *(undefined2 *)(iVar3 + 0x50 + piVar4[3]);
            iVar2 = iVar2 + 1;
            iVar3 = iVar3 + 0x5c;
          } while (iVar2 < *piVar4);
        }
        iStack_38 = *piVar4;
        uStack_3c = 0x5c;
        iStack_40 = piVar4[3] + 0x24;
        puStack_44 = (undefined1 *)0x1011f700;
        (**(code **)(*DAT_1054ca10 + 0x6c))();
        local_48 = *piVar4;
        puStack_44 = (undefined1 *)auStack_30;
        iVar2 = (**(code **)(*DAT_1054ca3c + 0x78))(&local_48,piVar4[3] + 0x28,0x5c);
        piVar4[-5] = iVar2;
        if (iVar2 != 0) {
          piVar1 = *(int **)(local_8 + 0x38);
          iVar2 = (**(code **)(*piVar1 + 0x17c))(iVar2 * 0x11c);
          piVar4[-4] = iVar2;
          (**(code **)(*DAT_1054ca3c + 0x7c))(iVar2,piVar4[-5],&local_48);
          if (iVar2 != 0) {
            (**(code **)(*piVar1 + 0x180))(iVar2);
          }
        }
      }
      piVar4 = piVar4 + 0xc;
      _param_4 = _param_4 + -1;
    } while (_param_4 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_1011f790(int param_1,int param_2,int param_3,undefined4 *param_4,char param_5)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar9;
  undefined1 *puVar8;
  undefined1 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 uStack_38;
  int local_10;
  int local_c;
  char *local_8;
  
  if (param_5 == '\0') {
    iVar11 = 0;
    iVar6 = 0;
    _param_5 = 0;
    uStack_38 = 0x1011f7bb;
    iVar3 = -((int)param_4 + 0xfU & 0xfffffff0);
    local_8 = (char *)((int)register0x00000010 + iVar3 + -0x34);
    *(undefined4 *)((int)&uStack_38 + iVar3) = 0x1011f7ce;
    iVar4 = iVar3 + -0x34;
    iVar7 = (int)param_4 * -0x20;
    puVar8 = (undefined1 *)((int)register0x00000010 + iVar7 + iVar4);
    param_4 = (undefined4 *)((int)register0x00000010 + iVar7 + iVar4);
    if (0 < param_2) {
      piVar13 = (int *)(param_3 + 0x1c);
      local_10 = param_2;
      piVar14 = piVar13;
      do {
        local_c = 0;
        if (0 < *piVar14) {
