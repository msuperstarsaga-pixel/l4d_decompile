      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar3 = *puVar2;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar3;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  iVar8 = *(int *)(param_1 + 0x14);
  if (7 < iVar8) {
    bVar12 = (byte)*(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar8 + -8;
    if (iVar8 + -8 == 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar3 = *puVar2;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar3;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
    }
    goto LAB_1020e77e;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar8 = 8 - iVar8;
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 4) = 1;
LAB_1020e748:
    *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
  }
  else {
    if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      goto LAB_1020e748;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(char *)(param_1 + 4) == '\0') {
    uVar4 = *(uint *)(&DAT_10464380 + iVar8 * 4);
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar8;
    bVar12 = (byte)uVar3 | (byte)((uVar4 & *(uint *)(param_1 + 0x10)) << ((byte)uVar5 & 0x1f));
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar8 & 0x1f);
  }
  else {
    bVar12 = 0;
  }
LAB_1020e77e:
  local_108 = CONCAT13(0xff,CONCAT12(bVar12,CONCAT11(bVar11,bVar10)));
  FUN_102c9480(local_100,0x100,0,0);
  local_10c = 0xff000000;
  iVar8 = local_108;
  if (local_108 == -0x1000000) {
    piVar7 = (int *)(**(code **)(*local_104 + 0xe4))(&local_10c);
    iVar8 = *piVar7;
  }
  pcVar6 = local_100;
  while (local_100[0] != '\0') {
    cVar1 = *pcVar6;
    pcVar9 = pcVar6;
    while ((cVar1 != '\0' && (*pcVar9 != '\n'))) {
      pcVar9 = pcVar9 + 1;
      cVar1 = *pcVar9;
    }
    cVar1 = *pcVar9;
    *pcVar9 = '\0';
    FUN_1020e3f0(iVar8,pcVar6);
    Msg(&DAT_1038112c,pcVar6);
    *pcVar9 = cVar1;
    if (cVar1 != '\0') {
      pcVar9 = pcVar9 + 1;
    }
    pcVar6 = pcVar9;
    local_100[0] = *pcVar9;
  }
  FUN_1020d770();
  return;
}



void FUN_1020e840(undefined4 param_1,undefined4 param_2,undefined3 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 local_20 [8];
  
  cVar1 = FUN_10058260(param_1);
  if (cVar1 != '\0') {
    FUN_10099240("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\HUD\\MessagePanel.cpp",
                 0x1eb,param_1);
    pcVar4 = "CHudMessagePanel";
    FUN_100e1720("CHudMessagePanel");
    iVar2 = FUN_100e1ff0(pcVar4);
    if ((iVar2 != 0) && ((int *)(iVar2 + -0x11c) != (int *)0x0)) {
      _param_3 = CONCAT13(0xff,param_3);
      local_20[0] = 0xff000000;
      if (_param_3 == -0x1000000) {
        piVar3 = (int *)(**(code **)(*(int *)(iVar2 + -0x11c) + 0xe4))(local_20);
        _param_3 = *piVar3;
      }
      FUN_1020e3f0(_param_3,param_2);
      Msg(&DAT_10381128,param_2);
      FUN_1020d770();
    }
    FUN_100992b0();
  }
  return;
}



void __fastcall FUN_1020e980(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1015a7b0("MessageText",&LAB_1020e950);
  iVar1 = *DAT_105831b0;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + -0x11c))(0);
  (**(code **)(iVar1 + 0x48))(uVar2);
  return;
}



void __thiscall FUN_1020e9d0(int *param_1,undefined4 param_2)

{
  FUN_102f9290(param_2);
  (**(code **)(*param_1 + 0x420))(param_2);
  return;
}



void __fastcall FUN_1020e9f0(int *param_1)

{
  undefined4 unaff_ESI;
  int *local_4;
  
  local_4 = param_1;
  (**(code **)(*param_1 + 0x3f8))(&local_4);
  (**(code **)(*DAT_105831a8 + 0x28))(unaff_ESI);
  (**(code **)(*DAT_105831a8 + 0x80))(param_1[0x5c]);
  (**(code **)(*DAT_105831a8 + 0x18c))(param_1[0x6a],param_1[0x69]);
  return;
}



void __fastcall FUN_1020ea50(int *param_1)

{
  undefined4 unaff_ESI;
  int *local_4;
  
  local_4 = param_1;
  (**(code **)(*param_1 + 0x3f4))(&local_4);
  (**(code **)(*DAT_105831a8 + 0x28))(unaff_ESI);
  (**(code **)(*DAT_105831a8 + 0x80))(param_1[0x5c]);
  (**(code **)(*DAT_105831a8 + 0x184))(param_1[0x69],param_1[0x6a]);
  return;
}



void __thiscall FUN_1020eab0(int *param_1,undefined4 param_2)

{
  FUN_102f9c50(param_2);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



int __thiscall FUN_1020eae0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int local_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if ((int)param_1[0x68] < 3) {
    return 0;
  }
  local_c = FUN_102d3ca0(param_2,param_3,param_4);
  iVar5 = (**(code **)*param_1)();
  if (local_c == iVar5) {
    FUN_102d0100(auStack_4,auStack_8);
    FUN_102d0d50(&param_2,&param_3);
    iVar5 = param_1[0x68];
    iVar8 = 0;
    bVar4 = true;
    if (3 < iVar5) {
      fVar3 = (float)param_2;
      iVar1 = param_1[0x67];
      fVar2 = (float)param_3;
      do {
        iVar6 = iVar5;
        if (iVar8 != 0) {
          iVar6 = iVar8;
        }
        pfVar9 = (float *)(iVar8 * 0x10 + iVar1);
        if ((pfVar9[1] - fVar2) * (*(float *)(iVar6 * 0x10 + -0x10 + iVar1) - fVar3) -
            (*pfVar9 - fVar3) * (*(float *)(iVar6 * 0x10 + iVar1 + -0xc) - fVar2) < 0.0) {
          bVar4 = false;
        }
        if (iVar8 == -1) {
          pfVar7 = (float *)(iVar5 * 0x10 + -0x10 + iVar1);
        }
        else {
          pfVar7 = pfVar9;
        }
        pfVar10 = pfVar9 + 4;
        if ((pfVar9[5] - fVar2) * (*pfVar7 - fVar3) - (*pfVar10 - fVar3) * (pfVar7[1] - fVar2) < 0.0
           ) {
          bVar4 = false;
        }
        if (iVar8 + 2 == 0) {
          pfVar10 = (float *)(iVar5 * 0x10 + -0x10 + iVar1);
        }
        pfVar9 = (float *)((iVar8 + 2) * 0x10 + iVar1);
        if ((pfVar9[1] - fVar2) * (*pfVar10 - fVar3) - (*pfVar9 - fVar3) * (pfVar10[1] - fVar2) <
            0.0) {
          bVar4 = false;
        }
        if (iVar8 + 3 == 0) {
          pfVar9 = (float *)(iVar5 * 0x10 + -0x10 + iVar1);
        }
        pfVar7 = (float *)((iVar8 + 3) * 0x10 + iVar1);
        if ((pfVar7[1] - fVar2) * (*pfVar9 - fVar3) - (*pfVar7 - fVar3) * (pfVar9[1] - fVar2) < 0.0)
        {
          bVar4 = false;
        }
        iVar8 = iVar8 + 4;
      } while (iVar8 < iVar5 + -3);
    }
    if (iVar8 < iVar5) {
      do {
        iVar1 = iVar8;
        if (iVar8 == 0) {
          iVar1 = iVar5;
        }
        pfVar7 = (float *)(iVar1 * 0x10 + -0x10 + param_1[0x67]);
        pfVar9 = (float *)(iVar8 * 0x10 + param_1[0x67]);
        if ((pfVar9[1] - (float)param_3) * (*pfVar7 - (float)param_2) -
            (*pfVar9 - (float)param_2) * (pfVar7[1] - (float)param_3) < 0.0) {
          bVar4 = false;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar5);
    }
    if (!bVar4) {
      local_c = 0;
    }
  }
  return local_c;
}



void FUN_1020ed00(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_102e4950(param_1,param_2,param_3,param_4);
  iVar1 = *param_3;
  iVar2 = *param_1;
  iVar3 = *param_4;
  iVar4 = *param_2;
  iVar5 = FUN_10323720();
  *param_1 = iVar5;
  iVar5 = FUN_10323720();
  *param_2 = iVar5;
  *param_3 = *param_1 + (iVar1 - iVar2);
  *param_4 = *param_2 + (iVar3 - iVar4);
  return;
}



void __fastcall FUN_1020edb0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int local_8;
  int local_4;
  
  FUN_102d0100(&local_8,&local_4);
  if (*(int *)(param_1 + 0x19c) != 0) {
    FUN_100012f0(*(int *)(param_1 + 0x19c));
    *(undefined4 *)(param_1 + 0x19c) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = 0;
  }
  if (*(int *)(param_1 + 0x1a4) != 0) {
    FUN_100012f0(*(int *)(param_1 + 0x1a4));
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  uVar5 = *(uint *)(param_1 + 0x180);
  *(uint *)(param_1 + 0x1a0) = uVar5;
  if (uVar5 != 0) {
    uVar6 = FUN_10001310(-(uint)((int)((ulonglong)uVar5 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar5 * 0x10));
    iVar8 = 0;
    *(undefined4 *)(param_1 + 0x19c) = uVar6;
    if (0 < *(int *)(param_1 + 0x1a0)) {
      iVar9 = 0;
      do {
        pfVar1 = (float *)(*(int *)(param_1 + 0x174) + iVar8 * 8);
        pfVar7 = (float *)(*(int *)(param_1 + 0x19c) + iVar9);
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 0x10;
        fVar2 = pfVar1[1];
        *pfVar7 = (float)local_8 * *pfVar1;
        pfVar7[1] = (float)local_4 * fVar2;
        pfVar7[2] = *pfVar1;
        pfVar7[3] = pfVar1[1];
      } while (iVar8 < *(int *)(param_1 + 0x1a0));
    }
  }
  *(float *)(param_1 + 0x1ac) = (float)local_8;
  *(float *)(param_1 + 0x1b0) = (float)local_4;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  uVar5 = *(uint *)(param_1 + 0x194);
  *(uint *)(param_1 + 0x1a8) = uVar5;
  if (uVar5 != 0) {
    uVar6 = FUN_10001310(-(uint)((int)((ulonglong)uVar5 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar5 * 0x10));
    iVar8 = 0;
    *(undefined4 *)(param_1 + 0x1a4) = uVar6;
    if (0 < *(int *)(param_1 + 0x1a8)) {
      iVar9 = 0;
      do {
        pfVar1 = (float *)(*(int *)(param_1 + 0x188) + iVar8 * 8);
        fVar2 = (float)local_8 * *pfVar1;
        pfVar7 = (float *)(*(int *)(param_1 + 0x1a4) + iVar9);
        fVar4 = (float)local_4 * pfVar1[1];
        *pfVar7 = fVar2;
        pfVar7[1] = fVar4;
        pfVar7[2] = *pfVar1;
        pfVar7[3] = pfVar1[1];
        if (*(float *)(param_1 + 0x1ac) <= fVar2) {
          fVar3 = *(float *)(param_1 + 0x1ac);
        }
        else {
          fVar3 = fVar2;
        }
        *(float *)(param_1 + 0x1ac) = fVar3;
        if (*(float *)(param_1 + 0x1b0) <= fVar4) {
          fVar3 = *(float *)(param_1 + 0x1b0);
        }
        else {
          fVar3 = fVar4;
        }
        *(float *)(param_1 + 0x1b0) = fVar3;
        if (fVar2 <= *(float *)(param_1 + 0x1b4)) {
          fVar2 = *(float *)(param_1 + 0x1b4);
        }
        *(float *)(param_1 + 0x1b4) = fVar2;
        if (fVar4 <= *(float *)(param_1 + 0x1b8)) {
          fVar4 = *(float *)(param_1 + 0x1b8);
        }
        iVar8 = iVar8 + 1;
        *(float *)(param_1 + 0x1b8) = fVar4;
        iVar9 = iVar9 + 0x10;
      } while (iVar8 < *(int *)(param_1 + 0x1a8));
    }
  }
  FUN_102f9940();
  return;
}



int __thiscall FUN_1020efc0(int *param_1,int param_2,undefined4 *param_3)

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
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
  }
  return param_2;
}



undefined4 * __thiscall FUN_1020f030(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102fa780(param_2,param_3,&DAT_103823f8,0,0);
  *param_1 = CPolygonButton::vftable;
  if (DAT_10547acf == '\0') {
    DAT_10547acf = '\x01';
    iVar1 = FUN_102dc8c0("CPolygonButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1020e9c0;
    uVar2 = FUN_102dc8c0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547ad0 == '\0') {
    DAT_10547ad0 = '\x01';
    iVar1 = FUN_102e28e0("CPolygonButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1020e9c0;
    uVar2 = FUN_102e28e0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10547ad1 == '\0') {
    DAT_10547ad1 = '\x01';
    iVar1 = FUN_102dc900("CPolygonButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1020e9c0;
    uVar2 = FUN_102dc900("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x66] = 0;
  param_1[0x60] = 0;
  param_1[0x65] = 0;
  param_1[0x67] = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  param_1[0x6a] = 0;
  uVar2 = (**(code **)(*DAT_105831a8 + 0x90))(0);
  param_1[0x5c] = uVar2;
  (**(code **)(*DAT_105831a8 + 0x78))(uVar2,"vgui/white",1,0);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020f180(void)

{
  if ((_DAT_10547ad8 & 1) == 0) {
    _DAT_10547ad8 = _DAT_10547ad8 | 1;
    DAT_10547ad4 = FUN_102dc8c0("CPolygonButton");
    return DAT_10547ad4;
  }
  return DAT_10547ad4;
}



void FUN_1020f1b0(void)

{
  FUN_102e28e0("CPolygonButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020f1c0(void)

{
  if ((_DAT_10547ae0 & 1) == 0) {
    _DAT_10547ae0 = _DAT_10547ae0 | 1;
    DAT_10547adc = FUN_102dc900("CPolygonButton");
    return DAT_10547adc;
  }
  return DAT_10547adc;
}



undefined4 __thiscall FUN_1020f1f0(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_101499e0();
  FUN_102f8df0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1020f230(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x19c) != 0) {
    FUN_100012f0(*(int *)(param_1 + 0x19c));
    *(undefined4 *)(param_1 + 0x19c) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = 0;
  }
  if (*(int *)(param_1 + 0x1a4) != 0) {
    FUN_100012f0(*(int *)(param_1 + 0x1a4));
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  local_c = param_1 + 0x188;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  iVar1 = FUN_102c7970("Hotspot",0);
  if (iVar1 != 0) {
    iVar1 = FUN_102c6f60();
    while (iVar1 != 0) {
      pcVar2 = (char *)FUN_102c87e0(0,&DAT_10372001);
      iVar1 = FID_conflict__sscanf(pcVar2,"%f %f",&param_2,&local_10);
      if (iVar1 == 2) {
        local_8 = param_2;
        local_4 = local_10;
        FUN_1020efc0(*(undefined4 *)(param_1 + 0x180),&local_8);
      }
      iVar1 = FUN_102c6f80();
    }
  }
  iVar1 = FUN_102c7970("VisibleHotspot",0);
  if ((iVar1 != 0) || (iVar1 = FUN_102c7970("Hotspot",0), iVar1 != 0)) {
    iVar1 = FUN_102c6f60();
    while (iVar1 != 0) {
      pcVar2 = (char *)FUN_102c87e0(0,&DAT_10372001);
      iVar1 = FID_conflict__sscanf(pcVar2,"%f %f",&param_2,&local_10);
      if (iVar1 == 2) {
        local_8 = param_2;
        local_4 = local_10;
        FUN_1020efc0(*(undefined4 *)(local_c + 0xc),&local_8);
      }
      iVar1 = FUN_102c6f80();
    }
  }
  return;
}



undefined4 __fastcall FUN_1020f3b0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if ((cVar1 == '\0') || ((char)param_1[0x73] == '\0')) {
    return 0;
  }
  return 1;
}



char * FUN_1020f3f0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "Center";
  case 1:
    return "North";
  case 2:
    return "NorthEast";
  case 3:
    return "East";
  case 4:
    return "SouthEast";
  case 5:
    return "South";
  case 6:
    return "SouthWest";
  case 7:
    return "West";
  case 8:
    return "NorthWest";
  default:
    return "None";
  }
}



void __fastcall FUN_1020f480(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  (**(code **)(*param_1 + 0x300))("Resource/UI/RadialMenu.res",0,0);
  iVar4 = 0;
  piVar3 = param_1 + 0x67;
  do {
    uVar9 = 0;
    pTVar8 = &CRadialButton::RTTI_Type_Descriptor;
    pTVar7 = &vgui::Panel::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar5 = 0;
    uVar1 = FUN_1020f3f0(iVar4);
    uVar1 = FUN_102d3b10(uVar1,uVar5);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    *piVar3 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x208))(1);
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 9);
  param_1[0x70] = 0;
  return;
}



void __thiscall FUN_1020f500(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(param_2);
  if ((char)param_2 == '\0') {
    (**(code **)(*(int *)(param_1 + -400) + 0x7c))(0);
    (**(code **)(*(int *)(param_1 + -400) + 0x208))(0);
    (**(code **)(*(int *)(param_1 + -400) + 0x20c))(0);
    return;
  }
  piVar2 = (int *)(param_1 + 0xc);
  iVar1 = 9;
  do {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 0x390))(0);
      *(undefined1 *)(*piVar2 + 0x1f9) = 0;
      *(undefined1 *)(*piVar2 + 0x1f0) = 0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (**(code **)(*(int *)(param_1 + -400) + 0x36c))();
  (**(code **)(*(int *)(param_1 + -400) + 0x208))(1);
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  (**(code **)(*(int *)(param_1 + -400) + 0x20c))(0);
  return;
}



void __fastcall FUN_1020f5d0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x1cc) != '\0') {
    iVar1 = FUN_10323720();
    FUN_102d04d0(iVar1);
    if (iVar1 < 1) {
      piVar2 = (int *)FUN_101b2fb0();
      (**(code **)(*piVar2 + 4))(param_1 + 400,0);
    }
  }
  FUN_10245e20();
  return;
}



void __thiscall FUN_1020f630(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_2 != 9) &&
     (iVar3 = *(int *)(param_1 + 0x19c + param_2 * 4), *(int *)(iVar3 + 0x1fc) != 0)) {
    iVar1 = 0;
    piVar2 = (int *)(param_1 + 0x19c);
    do {
      if (*piVar2 == *(int *)(iVar3 + 0x1fc)) {
        param_2 = iVar1;
        break;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < 9);
  }
  *(int *)(param_1 + 0x1c0) = param_2;
  iVar3 = 0;
  piVar2 = (int *)(param_1 + 0x19c);
  do {
    if (*piVar2 != 0) {
      *(undefined1 *)(*piVar2 + 0x1f9) = 0;
      (**(code **)(*(int *)*piVar2 + 0x390))(0);
      if (iVar3 != *(int *)(param_1 + 0x1c0)) {
        *(undefined1 *)(*piVar2 + 0x1f0) = 0;
      }
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 9);
  iVar3 = *(int *)(param_1 + 0x1c0);
  if ((iVar3 != 9) && (*(int *)(param_1 + 0x19c + iVar3 * 4) != 0)) {
    *(undefined1 *)(*(int *)(param_1 + 0x19c + iVar3 * 4) + 0x1f9) = 1;
  }
  return;
}



char * FUN_1020f6e0(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 0:
    return "CENTER";
  case 1:
    return "NORTH";
  case 2:
    return "NORTH_EAST";
  case 3:
    return "EAST";
  case 4:
    return "SOUTH_EAST";
  case 5:
    return "SOUTH";
  case 6:
    return "SOUTH_WEST";
  case 7:
    return "WEST";
  case 8:
    return "NORTH_WEST";
  default:
    return "UNKNOWN";
  }
}



void __fastcall FUN_1020f750(uint param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  FUN_102d04d0(0xff);
  piVar4 = (int *)0x0;
  iVar3 = 0;
  piVar2 = (int *)(param_1 + 0xc);
  do {
    if (*piVar2 != 0) {
      cVar1 = (**(code **)(*(int *)*piVar2 + 0x80))();
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*(int *)*piVar2 + 0xcc))();
        if (cVar1 != '\0') {
          if (piVar4 != (int *)0x0) {
            (**(code **)(*(int *)(param_1 - 400) + 0x208))(1);
            return;
          }
          piVar4 = (int *)*piVar2;
        }
      }
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 9);
  piVar2 = (int *)FUN_101b2fb0();
  (**(code **)(*piVar2 + 4))(-(uint)(param_1 != 400) & param_1,0);
  if (piVar4 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar4 + 0x410))();
    if (iVar3 != 0) {
      iVar3 = FUN_102c87e0("command",0);
      if (iVar3 != 0) {
        (**(code **)(*DAT_104f319c + 0x1c))(iVar3);
      }
    }
  }
  return;
}



void __thiscall FUN_1020f830(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (*param_1 == 0) {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_102c7020("ClientMenu");
    }
    *param_1 = iVar2;
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 != 0) {
    FUN_102c7020("ClientMenu");
  }
  if (DAT_104f31c8 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_104f31c8 + 4;
  }
  cVar1 = FUN_102c7070(iVar2,param_2,0);
  if (cVar1 == '\0') {
    Warning("Could not load client menu %s\n",param_2);
    FUN_102c8290();
    return;
  }
  iVar2 = FUN_102c6f20();
  while (iVar2 != 0) {
    uVar5 = 0;
    uVar3 = FUN_102c6cb0(0);
    iVar4 = FUN_102c7970(uVar3,uVar5);
    if (iVar4 == 0) {
      FUN_102c6ed0(iVar2);
      FUN_102c7ab0(iVar2);
    }
    iVar2 = FUN_102c6f20();
  }
  FUN_102c8290();
  return;
}



byte FUN_1020f910(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = __stricmp(param_1,"Center");
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = __stricmp(param_1,"North");
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = __stricmp(param_1,"NorthEast");
  if (iVar2 == 0) {
    return 2;
  }
  iVar2 = __stricmp(param_1,"East");
  if (iVar2 == 0) {
    return 3;
  }
  iVar2 = __stricmp(param_1,"SouthEast");
  if (iVar2 == 0) {
    return 4;
  }
  cVar1 = FUN_1000bfc0(param_1,"South");
  if (cVar1 != '\0') {
    return 5;
  }
  cVar1 = FUN_1000bfc0(param_1,"SouthWest");
  if (cVar1 != '\0') {
    return 6;
  }
  cVar1 = FUN_1000bfc0(param_1,&DAT_103f51bc);
  if (cVar1 == '\0') {
    cVar1 = FUN_1000bfc0(param_1,"NorthWest");
    return -(cVar1 != '\0') & 8;
  }
  return 7;
}



char * FUN_1020fa10(void)

{
  return "radialmenu";
}



undefined1 FUN_1020fa20(void)

{
  return 1;
}



void FUN_1020fa30(void)

{
  thunk_FUN_102d0270();
  return;
}



void FUN_1020fa40(void)

{
  FUN_1020feb0();
  return;
}



void FUN_1020fa50(void)

{
  FUN_1020fa10();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020fa60(void)

{
  if ((_DAT_10547af0 & 1) == 0) {
    _DAT_10547af0 = _DAT_10547af0 | 1;
    DAT_10547aec = FUN_102dc8c0("CRadialMenu");
    return DAT_10547aec;
  }
  return DAT_10547aec;
}



void FUN_1020fa90(void)

{
  FUN_102e28e0("CRadialMenu");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1020faa0(void)

{
  if ((_DAT_10547af8 & 1) == 0) {
    _DAT_10547af8 = _DAT_10547af8 | 1;
    DAT_10547af4 = FUN_102dc900("CRadialMenu");
    return DAT_10547af4;
  }
  return DAT_10547af4;
}



void FUN_1020fad0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_100 [256];
  
  iVar2 = FUN_102c4e90(param_1,"*player");
  if (iVar2 != 0) {
    iVar2 = thunk_FUN_100579a0();
    if ((((iVar2 != 0) && (uVar1 = *(uint *)(iVar2 + 0x1acc), uVar1 != 0xffffffff)) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
      uVar3 = FUN_10057a80(local_100,0x100,0);
      uVar3 = FUN_1009e470(&DAT_1038254c,uVar3);
      FUN_102c5a40(param_1,"*player",uVar3);
      (**(code **)(*DAT_104f319c + 0x1c))(local_100);
      return;
    }
  }
  (**(code **)(*DAT_104f319c + 0x1c))(param_1);
  return;
}



void FUN_1020fb90(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 auStack_100 [256];
  
  piVar1 = (int *)FUN_100579a0();
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar2 = (int *)(**(code **)(*piVar1 + 0x124))();
  uVar3 = (**(code **)(*piVar2 + 0x274))();
  pcVar6 = "Alive";
  if (*(char *)((int)piVar1 + 0x8b) != '\0') {
    pcVar6 = "Dead";
  }
  auStack_100[0] = 0;
  uVar4 = FUN_101d2aa0(auStack_100,"%s,%s,%s",param_1,uVar3,pcVar6);
  iVar5 = FUN_102c7970(uVar4,0);
  if (iVar5 == 0) {
    uVar3 = FUN_101d2aa0(auStack_100,"%s,%s",param_1,uVar3);
    iVar5 = FUN_102c7970(uVar3,0);
    if (iVar5 == 0) {
      uVar3 = FUN_101d2aa0(auStack_100,"%s,%s",param_1,pcVar6);
      iVar5 = FUN_102c7970(uVar3,0);
      if (iVar5 == 0) {
        FUN_102c7970(param_1,0);
      }
    }
  }
  return;
}



void FUN_1020fc70(void)

{
  if (DAT_10547c78 != 0) {
    FUN_102c8290();
  }
  DAT_10547c78 = 0;
  FUN_1020f830("scripts/RadialMenu.txt");
  return;
}



undefined4 FUN_1020fca0(char param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *unaff_retaddr;
  
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  piVar3 = (int *)FUN_101b2fb0();
  iVar4 = (**(code **)(*piVar3 + 0x14))("radialmenu");
  if (iVar4 != 0) {
    if ((unaff_retaddr != (char *)0x0) &&
       (iVar2 = __stricmp(&DAT_10547b08 + iVar2 * 0x40,unaff_retaddr), iVar2 != 0)) {
      return 0;
    }
    cVar1 = (**(code **)(*(int *)(iVar4 + -400) + 0x80))();
    if ((cVar1 != '\0') &&
       (((cVar1 = (**(code **)(*(int *)(iVar4 + -400) + 0x80))(), cVar1 == '\0' ||
         (*(char *)(iVar4 + 0x3c) == '\0')) || (param_1 != '\0')))) {
      return 1;
    }
  }
  return 0;
}



undefined4 * __thiscall FUN_1020fd30(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102ea5c0(0,"radialmenu",1);
  param_1[100] = IViewPortPanel::vftable;
  *param_1 = CRadialMenu::vftable;
  param_1[100] = CRadialMenu::vftable;
  if (DAT_10547ae4 == '\0') {
    DAT_10547ae4 = '\x01';
    iVar1 = FUN_102dc8c0("CRadialMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1020f3a0;
    uVar2 = FUN_102dc8c0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547ae5 == '\0') {
    DAT_10547ae5 = '\x01';
    iVar1 = FUN_102e28e0("CRadialMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1020f3a0;
    uVar2 = FUN_102e28e0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10547ae6 == '\0') {
    DAT_10547ae6 = '\x01';
    iVar1 = FUN_102dc900("CRadialMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1020f3a0;
    uVar2 = FUN_102dc900("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x66] = param_2;
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("RadialMenu");
  }
  param_1[0x75] = uVar2;
  if (DAT_104f31c8 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_104f31c8 + 4;
  }
  FUN_102c7070(iVar1,"resource/UI/RadialMenu.res",0);
  if (DAT_10547c78 != 0) {
    FUN_102c8290();
  }
  DAT_10547c78 = 0;
  FUN_1020f830("scripts/RadialMenu.txt");
  FUN_102d06f0("ClientScheme");
  FUN_102e8770(0);
  FUN_102e8790(0);
  FUN_102d4940(1);
  FUN_1020f480();
  FUN_102d0e20(0xf);
  return param_1;
}



undefined4 * __thiscall FUN_1020feb0(undefined4 *param_1,byte param_2)

{
  *param_1 = CRadialMenu::vftable;
  param_1[100] = CRadialMenu::vftable;
  FUN_102c8290();
  param_1[100] = IViewPortPanel::vftable;
  FUN_102e7940();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1020ff00(int *param_1,undefined4 param_2)

{
  FUN_1020f480();
  FUN_102e8c90(param_2);
  (**(code **)(*param_1 + 0xd8))(0);
  (**(code **)(*param_1 + 0xe8))(0xf);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1020ff50(int *param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar2 = 0;
  if ((_DAT_10547c14 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_10547c1c) != 0) {
    Msg("%f: Clicked on button with command \'%s\'\n",(double)*(float *)(PTR_DAT_104aa844 + 0xc),
        param_2);
  }
  iVar2 = 5;
  bVar4 = true;
  pcVar3 = "done";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar4 = *param_2 == *pcVar3;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    iVar2 = FUN_100579a0();
    if (iVar2 != 0) {
      FUN_1014d6d0("MouseMenu.abort",0,0);
    }
    pcVar1 = *(code **)(*param_1 + 0x208);
    *(undefined1 *)(param_1 + 0x73) = 1;
    param_1[0x74] = *(int *)(PTR_DAT_104aa844 + 0xc);
    (*pcVar1)(0);
    FUN_102e90f0();
    return;
  }
  pcVar1 = *(code **)(*param_1 + 0x208);
  *(undefined1 *)(param_1 + 0x73) = 1;
  param_1[0x74] = *(int *)(PTR_DAT_104aa844 + 0xc);
  (*pcVar1)(0);
  FUN_1020fad0();
  FUN_102e90f0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10210040(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined8 uVar4;
  
  iVar1 = 0;
  piVar3 = (int *)(param_1 + 0x19c);
  do {
    if (*piVar3 == param_4) {
      *(int *)(param_1 + 0x1c0) = iVar1;
      *(undefined4 *)(param_1 + 0x1c4) = param_2;
      *(undefined4 *)(param_1 + 0x1c8) = param_3;
      iVar1 = 0;
      if ((_DAT_10547c14 & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar1 + 3) * 0x10 + DAT_10547c1c) != 0) {
        uVar2 = FUN_1020f6e0(*(undefined4 *)(param_1 + 0x1c4),*(undefined4 *)(param_1 + 0x1c8));
        Msg("%f: Rosetta cursor entered %s at %d,%d\n",(double)*(float *)(PTR_DAT_104aa844 + 0xc),
            uVar2);
        uVar4 = FUN_1020f6e0();
        (**(code **)((int)((ulonglong)uVar4 >> 0x20) + 0x74))
                  (extraout_ECX,0x14,"%d %d %s",*(undefined4 *)(param_1 + 0x1c4),
                   *(undefined4 *)(param_1 + 0x1c8),(int)uVar4);
      }
      return;
    }
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar1 < 9);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10210120(int *param_1)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *piVar6;
  int unaff_EBP;
  int unaff_ESI;
  int *piVar7;
  undefined4 unaff_EDI;
  int iVar8;
  undefined8 uVar9;
  int iStack_34;
  int *piStack_30;
  int aiStack_2c [11];
  
  cVar3 = (**(code **)(*param_1 + 0x210))();
  if (cVar3 == '\0') {
    return;
  }
  iVar8 = 0;
  piVar7 = param_1 + 0x67;
  do {
    if ((((*piVar7 != 0) && (cVar3 = (**(code **)(*(int *)*piVar7 + 0x80))(), cVar3 != '\0')) &&
        (cVar3 = (**(code **)(*(int *)*piVar7 + 0xcc))(), cVar3 != '\0')) &&
       (cVar3 = (**(code **)(*(int *)*piVar7 + 0x394))(), cVar3 != '\0')) {
      FUN_1020f630(iVar8);
    }
    iVar8 = iVar8 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar8 < 9);
  aiStack_2c[0] = param_1[0x72];
  piStack_30 = (int *)param_1[0x71];
  piVar7 = param_1 + 0x72;
  piVar1 = param_1 + 0x71;
  (**(code **)(*DAT_105831a8 + 0x174))(piVar1,piVar7);
  FUN_102d0d50(piVar1,piVar7);
  iVar8 = *DAT_105831ac;
  piStack_30 = DAT_105831ac;
  uVar4 = (**(code **)*param_1)();
  uVar4 = (**(code **)(iVar8 + 0xf0))(uVar4);
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\HUD\\RadialMenu.cpp",
               0x2f3,uVar4);
  FUN_102d0100(aiStack_2c,&piStack_30);
  iStack_34 = *piVar1;
  if (aiStack_2c[0] + -2 < iStack_34) {
    iStack_34 = aiStack_2c[0] + -2;
  }
  else if (iStack_34 < 1) {
    iStack_34 = 1;
  }
  *piVar1 = iStack_34;
  iVar8 = *piVar7;
  if ((int)piStack_30 + -2 < iVar8) {
    iVar8 = (int)piStack_30 + -2;
  }
  else if (iVar8 < 1) {
    iVar8 = 1;
  }
  *piVar7 = iVar8;
  if ((((iStack_34 == aiStack_2c[0] / 2) && (iVar8 == (int)piStack_30 / 2)) &&
      ((-1 < unaff_ESI && (-1 < unaff_EBP)))) && ((iStack_34 != unaff_ESI || (iVar8 != unaff_EBP))))
  {
    *piVar1 = unaff_ESI;
    *piVar7 = unaff_EBP;
  }
  else if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
    iVar8 = 0;
    if ((_DAT_10547c14 & 0x200) != 0) {
      iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if ((*(int *)((iVar8 + 3) * 0x10 + DAT_10547c1c) != 0) &&
       ((*piVar1 != unaff_ESI || (*piVar7 != unaff_EBP)))) {
      uVar5 = FUN_1020f6e0();
      iVar8 = *piVar7;
      fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
      uVar4 = extraout_ECX;
LAB_10210402:
      Msg("%f: Rosetta cursor pos is %d,%d which is over %s\n",(double)fVar2,uVar4,iVar8,uVar5);
      uVar9 = FUN_1020f6e0();
      (**(code **)((int)((ulonglong)uVar9 >> 0x20) + 0x74))
                (extraout_ECX_00,0x14,"%d %d %s",*piVar1,*piVar7,(int)uVar9);
      FUN_100992b0();
      return;
    }
    goto LAB_10210389;
  }
  iStack_34 = 8;
  piVar6 = param_1 + 0x6f;
  do {
    if ((((*piVar6 != 0) && (cVar3 = (**(code **)(*(int *)*piVar6 + 0x80))(), cVar3 != '\0')) &&
        (cVar3 = (**(code **)(*(int *)*piVar6 + 0xcc))(), cVar3 != '\0')) &&
       (iVar8 = (**(code **)(*(int *)*piVar6 + 0x14))(*piVar1,*piVar7,0), iVar8 != 0)) {
      FUN_1020f630(iStack_34);
      iVar8 = 0;
      if ((_DAT_10547c14 & 0x200) != 0) {
        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if ((*(int *)((iVar8 + 3) * 0x10 + DAT_10547c1c) == 0) ||
         ((*piVar1 == unaff_ESI && (*piVar7 == unaff_EBP)))) goto LAB_10210389;
      uVar5 = FUN_1020f6e0();
      iVar8 = *piVar7;
      fVar2 = *(float *)(PTR_DAT_104aa844 + 0xc);
      uVar4 = extraout_ECX_01;
      goto LAB_10210402;
    }
    iStack_34 = iStack_34 + -1;
    piVar6 = piVar6 + -1;
  } while (-1 < iStack_34);
  iVar8 = 0;
  if ((_DAT_10547c14 & 0x200) != 0) {
    iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if ((*(int *)((iVar8 + 3) * 0x10 + DAT_10547c1c) != 0) &&
     ((*piVar1 != unaff_ESI || (*piVar7 != unaff_EBP)))) {
    Msg("%f: Rosetta cursor pos is %d,%d which defaults to CENTER\n",
        (double)*(float *)(PTR_DAT_104aa844 + 0xc),*piVar1,*piVar7);
    (**(code **)(*DAT_104f319c + 0x74))(DAT_104f319c,0x14,"%d %d CENTER",*piVar1,*piVar7);
  }
  param_1[0x70] = 0;
LAB_10210389:
  FUN_100992b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_102104c0(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  
  *(undefined1 *)(param_1 + 0x73) = 1;
  pcVar2 = *(code **)(*param_1 + 0x208);
  param_1[0x74] = *(int *)(PTR_DAT_104aa844 + 0xc);
  (*pcVar2)(0);
  piVar1 = param_1 + 0x6f;
  iVar7 = 8;
  piVar8 = piVar1;
  while ((((*piVar8 == 0 || (cVar4 = (**(code **)(*(int *)*piVar8 + 0x80))(), cVar4 == '\0')) ||
          (cVar4 = (**(code **)(*(int *)*piVar8 + 0xcc))(), cVar4 == '\0')) ||
         ((cVar4 = (**(code **)(*(int *)*piVar8 + 0x394))(), cVar4 == '\0' ||
          (*(int *)(*piVar8 + 0x1fc) != 0))))) {
    iVar7 = iVar7 + -1;
    piVar8 = piVar8 + -1;
    if (iVar7 < 0) {
LAB_102105a0:
      iVar7 = param_1[0x70];
      if (((iVar7 != 9) && (param_1[iVar7 + 0x67] != 0)) &&
         ((cVar4 = (**(code **)(*(int *)param_1[iVar7 + 0x67] + 0x80))(), cVar4 != '\0' &&
          (cVar4 = (**(code **)(*(int *)param_1[param_1[0x70] + 0x67] + 0xcc))(), cVar4 != '\0'))))
      {
        iVar7 = 0;
        if ((_DAT_10547c14 & 0x200) != 0) {
          iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar7 + 3) * 0x10 + DAT_10547c1c) != 0) {
          uVar6 = FUN_1020f6e0();
          Msg("%f: Choosing saved armed button %s\n",(double)*(float *)(PTR_DAT_104aa844 + 0xc),
              uVar6);
        }
        piVar8 = (int *)param_1[param_1[0x70] + 0x67];
        if (piVar8 != (int *)0x0) {
LAB_10210660:
          iVar7 = (**(code **)(*piVar8 + 0x410))();
          if ((iVar7 != 0) && (iVar7 = FUN_102c87e0(), iVar7 != 0)) {
            *(undefined1 *)(piVar8 + 0x7c) = 1;
            FUN_1020fad0(iVar7);
          }
          piVar3 = (int *)param_1[0x67];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar8)) {
            *(undefined1 *)((int)piVar3 + 0x1f9) = 0;
            *(undefined1 *)(param_1[0x67] + 0x1f0) = 0;
          }
          piVar3 = (int *)param_1[0x68];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar8)) {
            *(undefined1 *)((int)piVar3 + 0x1f9) = 0;
            *(undefined1 *)(param_1[0x68] + 0x1f0) = 0;
          }
          piVar3 = (int *)param_1[0x69];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar8)) {
            *(undefined1 *)((int)piVar3 + 0x1f9) = 0;
            *(undefined1 *)(param_1[0x69] + 0x1f0) = 0;
          }
          piVar3 = (int *)param_1[0x6a];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar8)) {
            *(undefined1 *)((int)piVar3 + 0x1f9) = 0;
            *(undefined1 *)(param_1[0x6a] + 0x1f0) = 0;
          }
          piVar3 = (int *)param_1[0x6b];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar8)) {
            *(undefined1 *)((int)piVar3 + 0x1f9) = 0;
            *(undefined1 *)(param_1[0x6b] + 0x1f0) = 0;
          }
          piVar3 = (int *)param_1[0x6c];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar8)) {
            *(undefined1 *)((int)piVar3 + 0x1f9) = 0;
            *(undefined1 *)(param_1[0x6c] + 0x1f0) = 0;
          }
          piVar3 = (int *)param_1[0x6d];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar8)) {
            *(undefined1 *)((int)piVar3 + 0x1f9) = 0;
            *(undefined1 *)(param_1[0x6d] + 0x1f0) = 0;
          }
          piVar3 = (int *)param_1[0x6e];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar8)) {
            *(undefined1 *)((int)piVar3 + 0x1f9) = 0;
            *(undefined1 *)(param_1[0x6e] + 0x1f0) = 0;
          }
          piVar3 = (int *)*piVar1;
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar8)) {
            *(undefined1 *)((int)piVar3 + 0x1f9) = 0;
            *(undefined1 *)(*piVar1 + 0x1f0) = 0;
          }
        }
      }
      return;
    }
  }
  iVar5 = 0;
  if ((_DAT_10547c14 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_10547c1c) != 0) {
    uVar6 = FUN_1020f6e0();
    Msg("%f: Choosing armed button %s\n",(double)*(float *)(PTR_DAT_104aa844 + 0xc),uVar6);
  }
  piVar8 = (int *)param_1[iVar7 + 0x67];
  if (piVar8 != (int *)0x0) goto LAB_10210660;
  goto LAB_102105a0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_102107c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  int *piVar3;
  int iStack_4;
  
  if (param_2 != 0) {
    iVar1 = 0;
    if ((_DAT_10547c14 & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar1 + 3) * 0x10 + DAT_10547c1c) != 0) {
      FUN_102c8290();
      iVar1 = FUN_102c7000(0x20);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_102c7020("RadialMenu");
      }
      *(undefined4 *)(param_1 + 0x44) = uVar2;
      if (DAT_104f31c8 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = DAT_104f31c8 + 4;
      }
      FUN_102c7070(iVar1,"resource/UI/RadialMenu.res",0);
    }
    iStack_4 = 0;
    piVar3 = (int *)(param_1 + 0xc);
    do {
      if (*piVar3 != 0) {
        uVar2 = FUN_1020f3f0(iStack_4);
        iVar1 = FUN_102c7970(uVar2,0);
        if (iVar1 == 0) {
          (**(code **)(*(int *)*piVar3 + 0x7c))();
        }
        else {
          iVar1 = FUN_102c7970(uVar2,0);
          if (iVar1 != 0) {
            (**(code **)(*(int *)*piVar3 + 0x420))(iVar1);
            (**(code **)(*(int *)*piVar3 + 0xf4))(0,0);
          }
          (**(code **)(*(int *)*piVar3 + 0x7c))(1);
          *(undefined1 *)(*piVar3 + 0x1f0) = 0;
          uVar2 = FUN_102c87e0(&DAT_103ac2e0,&DAT_10372001);
          (**(code **)(*(int *)*piVar3 + 0x304))(uVar2);
          uVar2 = FUN_102c87e0("command",&DAT_10372001);
          (**(code **)(*(int *)*piVar3 + 0x40c))(uVar2);
          iVar1 = FUN_102c4b00("radialmenu ",uVar2,0xb);
          *(bool *)(*piVar3 + 0x1fa) = iVar1 == 0;
          iVar1 = FUN_102c87e0("owner",0);
          if (iVar1 == 0) {
            *(undefined4 *)(*piVar3 + 0x1fc) = 0;
LAB_1021096d:
            uVar2 = 0;
          }
          else {
            iVar1 = FUN_1020f910(iVar1);
            iVar1 = *(int *)(unaff_ESI + 0xc + iVar1 * 4);
            *(int *)(*piVar3 + 0x1fc) = iVar1;
            if (iVar1 == 0) goto LAB_1021096d;
            uVar2 = 0xffffffff;
          }
          FUN_102d04a0(uVar2);
          (**(code **)(*(int *)*piVar3 + 0x390))(0);
        }
      }
      iStack_4 = iStack_4 + 1;
      piVar3 = piVar3 + 1;
    } while (iStack_4 < 9);
  }
  return;
}



undefined4 * __thiscall FUN_10210d00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_1020f030(param_2,param_3);
  *param_1 = CRadialButton::vftable;
  if (DAT_10547ae7 == '\0') {
    DAT_10547ae7 = '\x01';
    iVar1 = FUN_102dc8c0("CRadialButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1020f3e0;
    uVar2 = FUN_102dc8c0("CPolygonButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547ae8 == '\0') {
    DAT_10547ae8 = '\x01';
    iVar1 = FUN_102e28e0("CRadialButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1020f3e0;
    uVar2 = FUN_102e28e0("CPolygonButton");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10547ae9 == '\0') {
    DAT_10547ae9 = '\x01';
    iVar1 = FUN_102dc900("CRadialButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1020f3e0;
    uVar2 = FUN_102dc900("CPolygonButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  *(undefined4 *)((int)param_1 + 0x1f1) = 0;
  *(undefined4 *)((int)param_1 + 0x1f5) = 0;
  FUN_102d0e20(0xf);
  uVar3 = 0;
  uVar2 = (**(code **)(*DAT_105831a8 + 0x90))(0);
  param_1[0x77] = uVar2;
  (**(code **)(*DAT_105831a8 + 0x78))(uVar2,"vgui/white",1,0);
  *(undefined1 *)(param_1 + 0x7c) = 0;
  param_1[0x73] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  *(undefined1 *)((int)param_1 + 0x1fa) = 0;
  *(undefined1 *)((int)param_1 + 0x1f9) = 0;
  param_1[0x7f] = 0;
  uVar2 = ___RTDynamicCast(uVar3,0,&vgui::Panel::RTTI_Type_Descriptor,
                           &CRadialMenu::RTTI_Type_Descriptor,0);
  param_1[0x80] = uVar2;
  return param_1;
}



void __thiscall FUN_10210e80(int *param_1,int param_2)

{
  if (param_2 == 0x6c) {
    (**(code **)(*param_1 + 0x40c))(&DAT_103f574c);
    FUN_102f93c0(0x6c);
    return;
  }
  *(undefined1 *)(param_1 + 0x7c) = 1;
  FUN_102f93c0(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10210ec0(void)

{
  if ((_DAT_10547cec & 1) == 0) {
    _DAT_10547cec = _DAT_10547cec | 1;
    DAT_10547ce8 = FUN_102dc8c0("CRadialButton");
    return DAT_10547ce8;
  }
  return DAT_10547ce8;
}



void FUN_10210ef0(void)

{
  FUN_102e28e0("CRadialButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10210f00(void)

{
  if ((_DAT_10547cf4 & 1) == 0) {
    _DAT_10547cf4 = _DAT_10547cf4 | 1;
    DAT_10547cf0 = FUN_102dc900("CRadialButton");
    return DAT_10547cf0;
  }
  return DAT_10547cf0;
}



int * __thiscall FUN_10210f30(int *param_1,int *param_2)

{
  char cVar1;
  
  FUN_102f99f0(param_2);
  cVar1 = (**(code **)(*param_1 + 0xcc))();
  if ((cVar1 == '\0') || (param_1[0x7f] != 0)) {
    *param_2 = param_1[0x79];
  }
  else {
    if ((char)param_1[0x7c] != '\0') {
      *param_2 = param_1[0x7b];
      *(undefined1 *)((int)param_2 + 3) = 0x40;
      return param_2;
    }
    if (*(char *)((int)param_1 + 0x1f9) != '\0') {
      *param_2 = *(int *)((int)param_1 + 0x1f5);
      *(undefined1 *)((int)param_2 + 3) = 0x40;
      return param_2;
    }
  }
  *(undefined1 *)((int)param_2 + 3) = 0x40;
  return param_2;
}



int * __thiscall FUN_10210fb0(int *param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  undefined1 uStack_4;
  
  FUN_102f9c00(param_2);
  if (param_1[0x7f] != 0) {
    cVar3 = (**(code **)(*param_1 + 0x394))();
    if ((cVar3 == '\0') && (*(char *)((int)param_1 + 0x1f9) == '\0')) {
      *param_2 = param_1[0x78];
      return param_2;
    }
    pbVar4 = (byte *)(param_1 + 0x78);
    iVar6 = 4;
    piVar5 = param_2;
    do {
      pbVar1 = pbVar4 + 0x11;
      bVar2 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      iVar6 = iVar6 + -1;
      uStack_4 = (undefined1)(int)ROUND((float)bVar2 * 0.8 + (float)*pbVar1 * 0.2);
      *(undefined1 *)piVar5 = uStack_4;
      piVar5 = (int *)((int)piVar5 + 1);
    } while (iVar6 != 0);
    return param_2;
  }
  cVar3 = (**(code **)(*param_1 + 0xcc))();
  if (cVar3 == '\0') {
    *param_2 = param_1[0x78];
    return param_2;
  }
  if ((char)param_1[0x7c] != '\0') {
    *param_2 = param_1[0x7a];
    return param_2;
  }
  if (*(char *)((int)param_1 + 0x1f9) != '\0') {
    *param_2 = *(int *)((int)param_1 + 0x1f1);
  }
  return param_2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_102110c0(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  FUN_10210fb0(&local_4);
  (**(code **)(*DAT_105831a8 + 0x28))(local_4);
  (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 0x1dc));
  iVar1 = 0;
  if ((_DAT_10547c14 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_10547c1c) == 2) {
    (**(code **)(*DAT_105831a8 + 0x18c))
              (*(undefined4 *)(param_1 + 0x1a0),*(undefined4 *)(param_1 + 0x19c));
  }
  else {
    (**(code **)(*DAT_105831a8 + 0x18c))
              (*(undefined4 *)(param_1 + 0x1a8),*(undefined4 *)(param_1 + 0x1a4));
  }
  if ((*(int *)(param_1 + 0x1d8) != 0) && (*(char *)(param_1 + 0x1fa) != '\0')) {
    (**(code **)(*DAT_105831a8 + 0x18c))(*(int *)(param_1 + 0x1d8),*(undefined4 *)(param_1 + 0x1d4))
    ;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10211190(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  FUN_10210f30(&local_4);
  (**(code **)(*DAT_105831a8 + 0x28))(local_4);
  (**(code **)(*DAT_105831a8 + 0x80))(*(undefined4 *)(param_1 + 0x170));
  iVar1 = 0;
  if ((_DAT_10547c14 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_10547c1c) == 2) {
    (**(code **)(*DAT_105831a8 + 0x184))
              (*(undefined4 *)(param_1 + 0x19c),*(undefined4 *)(param_1 + 0x1a0));
  }
  else {
    (**(code **)(*DAT_105831a8 + 0x184))
              (*(undefined4 *)(param_1 + 0x1a4),*(undefined4 *)(param_1 + 0x1a8));
  }
  if ((*(int *)(param_1 + 0x1d8) != 0) && (*(char *)(param_1 + 0x1fa) != '\0')) {
    (**(code **)(*DAT_105831a8 + 0x184))(*(undefined4 *)(param_1 + 0x1d4),*(int *)(param_1 + 0x1d8))
    ;
  }
  return;
}



void __fastcall FUN_10211260(int param_1)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int local_8;
  int local_4;
  
  FUN_102d0100(&local_8,&local_4);
  iVar7 = 0;
  if (*(int *)(param_1 + 0x1d4) != 0) {
    FUN_100012f0(*(int *)(param_1 + 0x1d4));
    *(undefined4 *)(param_1 + 0x1d4) = 0;
    *(undefined4 *)(param_1 + 0x1d8) = 0;
  }
  uVar3 = *(uint *)(param_1 + 0x1cc);
  *(uint *)(param_1 + 0x1d8) = uVar3;
  if (uVar3 != 0) {
    uVar4 = FUN_10001310(-(uint)((int)((ulonglong)uVar3 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar3 * 0x10));
    iVar6 = 0;
    *(undefined4 *)(param_1 + 0x1d4) = uVar4;
    if (0 < *(int *)(param_1 + 0x1d8)) {
      do {
        pfVar1 = (float *)(*(int *)(param_1 + 0x1c0) + iVar6 * 8);
        pfVar5 = (float *)(*(int *)(param_1 + 0x1d4) + iVar7);
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x10;
        fVar2 = pfVar1[1];
        *pfVar5 = (float)local_8 * *pfVar1;
        pfVar5[1] = (float)local_4 * fVar2;
        pfVar5[2] = *pfVar1;
        pfVar5[3] = pfVar1[1];
      } while (iVar6 < *(int *)(param_1 + 0x1d8));
    }
  }
  FUN_1020edb0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10211320(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_EBP;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 **ppuStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  undefined1 local_a [2];
  undefined4 local_8 [2];
  
  uStack_20 = param_2;
  pcStack_24 = (char *)0x10211333;
  FUN_1020eab0();
  iVar3 = *param_1;
  uStack_20 = (int *)0x80000000;
  pcStack_24 = "TransparentBlack";
  puStack_28 = local_8;
  uStack_2c = 0x10211373;
  local_8[0] = (**(code **)(*param_2 + 0x14))();
  pcStack_30 = "FgColor";
  puStack_34 = local_a + -6;
  uStack_38 = 0x1021138f;
  piVar1 = (int *)(**(code **)(*param_2 + 0x14))();
  uStack_38 = *unaff_EBP;
  iStack_3c = *piVar1;
  uStack_40 = 0x102113a3;
  (**(code **)(iVar3 + 0x3e4))();
  uStack_40 = 0xff00b0ff;
  pcStack_44 = "FgColor";
  puStack_48 = local_a + -0x12;
  uStack_4c = 0x102113ce;
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x14))();
  puStack_28 = (undefined4 *)0x80c01c00;
  *(undefined4 *)((int)param_1 + 0x1f5) = *puVar2;
  uStack_4c = 0x80c01c00;
  pcStack_50 = "Rosetta.ArmedBgColor";
  ppuStack_54 = &puStack_28;
  uStack_58 = 0x10211401;
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x14))();
  uStack_58 = *puVar2;
  *(undefined4 *)((int)param_1 + 0x1f1) = uStack_58;
  uStack_5c = *(undefined4 *)((int)param_1 + 0x1f5);
  uStack_60 = 0x1021141d;
  (**(code **)(*param_1 + 1000))();
  iStack_3c = -0x80000000;
  uStack_60 = 0x80000000;
  piVar1 = (int *)(**(code **)(*param_2 + 0x14))(&iStack_3c,"Rosetta.DisabledBgColor");
  puStack_48 = (undefined1 *)0x80000000;
  param_1[0x78] = *piVar1;
  piVar1 = (int *)(**(code **)(*param_2 + 0x14))(&puStack_48,"Rosetta.DisabledFgColor",0x80000000);
  param_1[0x79] = *piVar1;
  ppuStack_54 = (undefined4 **)0xff00b0ff;
  piVar1 = (int *)(**(code **)(*param_2 + 0x14))(&ppuStack_54,"FgColor",0xff00b0ff);
  param_1[0x7b] = *piVar1;
  uStack_60 = 0x80c01c00;
  piVar1 = (int *)(**(code **)(*param_2 + 0x14))(&uStack_60,"Rosetta.ArmedBgColor",0x80c01c00);
  param_1[0x7a] = *piVar1;
  (**(code **)(*param_1 + 0x3c4))(0x6c,1);
  (**(code **)(*param_1 + 0x3cc))(1);
  iVar3 = 0;
  if ((_DAT_10547c14 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_10547c1c) == 0) {
    (**(code **)(*param_1 + 0xe8))(0xf);
    return;
  }
  (**(code **)(*param_1 + 0xe8))(6);
  return;
}



void __fastcall FUN_10211560(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 auStack_2c [2];
  undefined1 auStack_2a [2];
  int iStack_28;
  int aiStack_24 [9];
  
  iVar2 = *DAT_105831ac;
  uVar1 = (**(code **)*param_1)();
  uVar1 = (**(code **)(iVar2 + 0xf0))(uVar1);
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\Terror\\HUD\\RadialMenu.cpp",
               0x14b,uVar1);
  FUN_102d0100(&iStack_28,aiStack_24);
  (**(code **)(*DAT_105831a8 + 0x174))(auStack_2c,auStack_2c + -4);
  FUN_102d0d50(auStack_2c + -8,auStack_2c + -0xc);
  if ((unaff_ESI != iStack_28 / 2) || (unaff_EDI != aiStack_24[0] / 2)) {
    iVar2 = FUN_100579a0();
    if ((iVar2 != 0) && (*(char *)((int)param_1 + 0x1f9) == '\0')) {
      FUN_1014d6d0("MouseMenu.rollover",0,0);
    }
    if (param_1[0x80] != 0) {
      FUN_10210040(unaff_ESI,unaff_EDI,param_1);
    }
  }
  *(undefined1 *)((int)param_1 + 0x1f9) = 0;
  FUN_102f9390();
  FUN_100992b0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10211660(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *_Src;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_1020f230(param_2);
  if (param_1[0x75] != 0) {
    FUN_100012f0(param_1[0x75]);
    param_1[0x75] = 0;
    param_1[0x76] = 0;
  }
  param_1[0x73] = 0;
  iVar1 = FUN_102c7970("SubmenuHotspot",0);
  if (iVar1 != 0) {
    iVar1 = FUN_102c6f60();
    while (iVar1 != 0) {
      _Src = (char *)FUN_102c87e0(0,&DAT_10372001);
      iVar1 = FID_conflict__sscanf(_Src,"%f %f",&param_2,&local_c);
      if (iVar1 == 2) {
        local_8 = param_2;
        local_4 = local_c;
        FUN_1020efc0(param_1[0x73],&local_8);
      }
      iVar1 = FUN_102c6f80();
    }
  }
  iVar1 = 0;
  if ((_DAT_10547c14 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar1 + 3) * 0x10 + DAT_10547c1c) != 0) {
    (**(code **)(*param_1 + 0xf4))(0,1);
  }
  return;
}



undefined4 __thiscall FUN_10211770(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_102f8df0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_102117c0(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = __stricmp("PolygonButton",param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_102e6680(param_2);
    return uVar2;
  }
  iVar1 = FUN_10001310(0x204);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_10210d00(param_1,0);
  return uVar2;
}



void __fastcall FUN_10211840(int param_1)

{
  int local_8;
  int local_4;
  
  FUN_102e51a0();
  FUN_102d0100(&local_8,&local_4);
  FUN_102d0130(0,0,local_8,*(undefined4 *)(param_1 + 0x164));
  FUN_102d0130(4,*(int *)(param_1 + 0x164) + 4,local_8 + -8,
               (local_4 - *(int *)(param_1 + 0x164)) + -8);
  return;
}



void __fastcall FUN_102118b0(int param_1)

{
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



uint FUN_102118c0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = (int *)thunk_FUN_100579a0();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x374))();
    if ((char)uVar2 != '\0') {
      iVar3 = FUN_101ef620();
      uVar2 = 0;
      if (iVar3 != 0) {
        piVar1 = (int *)FUN_101b2fb0();
        piVar1 = (int *)(**(code **)(*piVar1 + 0x14))("spawn_hunter");
        if (piVar1 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar1 + 0x30))();
          if ((char)uVar2 != '\0') goto LAB_102118cf;
        }
        piVar1 = (int *)FUN_101b2fb0();
        piVar1 = (int *)(**(code **)(*piVar1 + 0x14))("spawn_smoker");
        if (piVar1 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar1 + 0x30))();
          if ((char)uVar2 != '\0') goto LAB_102118cf;
        }
        piVar1 = (int *)FUN_101b2fb0();
        piVar1 = (int *)(**(code **)(*piVar1 + 0x14))("spawn_boomer");
        if (piVar1 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar1 + 0x30))();
          if ((char)uVar2 != '\0') goto LAB_102118cf;
        }
        piVar1 = (int *)FUN_101b2fb0();
        piVar1 = (int *)(**(code **)(*piVar1 + 0x14))("spawnmode");
        if (piVar1 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar1 + 0x30))();
          if ((char)uVar2 != '\0') goto LAB_102118cf;
        }
        uVar2 = FUN_100e45c0();
        return uVar2;
      }
    }
  }
LAB_102118cf:
  return uVar2 & 0xffffff00;
}



void __fastcall FUN_102119c0(int param_1)

{
  int local_8;
  int local_4;
  
  FUN_102e51a0();
  FUN_102d0100(&local_8,&local_4);
  FUN_102d0130(0,0,local_8,*(undefined4 *)(param_1 + 0x160));
  FUN_102d0130(4,*(int *)(param_1 + 0x160) + 4,local_8 + -8,
               (local_4 - *(int *)(param_1 + 0x160)) + -8);
  return;
}



int FUN_10211a40(int param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_102c54c0(param_1,0x4f,param_2,&param_3);
  *(undefined1 *)(param_1 + 0x4f) = 0;
  return param_1;
}



uint FUN_10211a70(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = (int *)thunk_FUN_100579a0();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x374))();
    if ((char)uVar2 != '\0') {
      iVar3 = FUN_101ef610();
      uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0);
      if ((piVar1[0x5fb] != 0) || (iVar3 != 0)) {
        piVar1 = (int *)FUN_101b2fb0();
        piVar1 = (int *)(**(code **)(*piVar1 + 0x14))("spawn_hunter");
        if (piVar1 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar1 + 0x30))();
          if ((char)uVar2 != '\0') goto LAB_10211a7f;
        }
        piVar1 = (int *)FUN_101b2fb0();
        piVar1 = (int *)(**(code **)(*piVar1 + 0x14))("spawn_smoker");
        if (piVar1 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar1 + 0x30))();
          if ((char)uVar2 != '\0') goto LAB_10211a7f;
        }
        piVar1 = (int *)FUN_101b2fb0();
        piVar1 = (int *)(**(code **)(*piVar1 + 0x14))("spawn_boomer");
        if (piVar1 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar1 + 0x30))();
          if ((char)uVar2 != '\0') goto LAB_10211a7f;
        }
        piVar1 = (int *)FUN_101b2fb0();
        piVar1 = (int *)(**(code **)(*piVar1 + 0x14))("spawnmode");
        if (piVar1 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar1 + 0x30))();
          if ((char)uVar2 != '\0') goto LAB_10211a7f;
        }
        uVar2 = FUN_100e45c0();
        return uVar2;
      }
    }
  }
LAB_10211a7f:
  return uVar2 & 0xffffff00;
}



uint FUN_10211b50(void)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)thunk_FUN_100579a0();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x374))();
    if ((((char)uVar2 != '\0') && (piVar1[0x5f9] == 0)) && (piVar1[0x5fb] == 0)) {
      piVar1 = (int *)FUN_101b2fb0();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x14))("spawn_hunter");
      if (piVar1 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 0x30))();
        if ((char)uVar2 != '\0') goto LAB_10211b5f;
      }
      piVar1 = (int *)FUN_101b2fb0();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x14))("spawn_smoker");
      if (piVar1 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 0x30))();
        if ((char)uVar2 != '\0') goto LAB_10211b5f;
      }
      piVar1 = (int *)FUN_101b2fb0();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x14))("spawn_boomer");
      if (piVar1 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 0x30))();
        if ((char)uVar2 != '\0') goto LAB_10211b5f;
      }
      piVar1 = (int *)FUN_101b2fb0();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x14))("spawnmode");
      if (piVar1 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 0x30))();
        if ((char)uVar2 != '\0') goto LAB_10211b5f;
      }
      uVar2 = FUN_100e45c0();
      return uVar2;
    }
  }
LAB_10211b5f:
  return uVar2 & 0xffffff00;
}



void __thiscall FUN_10211c30(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_2;
  FUN_102e4f90(param_2);
  iVar1 = *param_1;
  param_2 = (int *)0x0;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))(&param_2,"TransparentBlack",0);
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  (**(code **)(*param_1 + 0x314))(4);
  FUN_102f8640(0);
  (**(code **)(*(int *)param_1[0x56] + 0xfc))(0);
  (**(code **)(*(int *)param_1[0x55] + 0x330))(param_1[0x5b]);
                    // WARNING: Could not recover jumptable at 0x10211cd5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[0x55] + 0x314))(4);
  return;
}



void __fastcall FUN_10211ce0(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar3 = thunk_FUN_100579a0();
  if (iVar3 == 0) {
    return;
  }
  cVar2 = (**(code **)(param_1[0x47] + 0x2c))();
  if (cVar2 == '\0') {
    if (param_1[0x57] == 0) {
      return;
    }
    FUN_1014d6d0("PZ.Hud.GoodPlace",0,0);
    param_1[0x57] = 0;
    return;
  }
  (**(code **)(*(int *)param_1[0x55] + 0xdc))(0xff0000ff);
  (**(code **)(*(int *)param_1[0x55] + 0x304))("#L4D_Zombie_UI_BadPlace");
  (**(code **)(*param_1 + 0xdc))(0xff97c7d1);
  FUN_102f8970(&DAT_10372001);
  uVar5 = *(uint *)(iVar3 + 0x17e4);
  FUN_102f7a00(0xff97c7d1);
  bVar1 = false;
  if ((uVar5 & 0x80) != 0) {
    uVar4 = (**(code **)(*DAT_105831b4 + 8))("#L4D_spawn_select_mode_in_sight");
    FUN_102f8840(uVar4);
    FUN_102f8bc0(&DAT_10372814);
    if ((*(byte *)(param_1 + 0x57) & 0x80) == 0) {
      bVar1 = true;
    }
  }
  if ((uVar5 & 0x100) != 0) {
    uVar4 = (**(code **)(*DAT_105831b4 + 8))("#L4D_spawn_select_mode_too_close");
    FUN_102f8840(uVar4);
    FUN_102f8bc0(&DAT_10372814);
    if ((param_1[0x57] & 0x100U) == 0) {
      bVar1 = true;
    }
  }
  if ((uVar5 & 0x200) != 0) {
    uVar4 = (**(code **)(*DAT_105831b4 + 8))("#L4D_spawn_select_mode_restricted_area");
    FUN_102f8840(uVar4);
    FUN_102f8bc0(&DAT_10372814);
    if ((param_1[0x57] & 0x200U) == 0) {
      bVar1 = true;
    }
  }
  if ((uVar5 & 0x400) == 0) {
LAB_10211ee6:
    if (!bVar1) goto LAB_10211efe;
  }
  else {
    uVar4 = (**(code **)(*DAT_105831b4 + 8))("#L4D_spawn_select_mode_inside_entity");
    FUN_102f8840(uVar4);
    FUN_102f8bc0(&DAT_10372814);
    if ((param_1[0x57] & 0x400U) != 0) goto LAB_10211ee6;
  }
  FUN_1014d6d0("PZ.Hud.BadPlace",0,0);
LAB_10211efe:
  param_1[0x57] = uVar5;
  return;
}



void __thiscall FUN_10211f10(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_2;
  FUN_102e4f90(param_2);
  iVar1 = *param_1;
  param_2 = (int *)0x0;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))(&param_2,"TransparentBlack",0);
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  (**(code **)(*param_1 + 0x314))(4);
  FUN_102f8640(0);
  (**(code **)(*(int *)param_1[0x56] + 0xfc))(0);
  (**(code **)(*(int *)param_1[0x55] + 0x330))(param_1[0x5a]);
                    // WARNING: Could not recover jumptable at 0x10211fb5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[0x55] + 0x314))(4);
  return;
}



void __fastcall FUN_10211fc0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  undefined1 auStack_52 [82];
  
  cVar4 = (**(code **)(*(int *)(param_1 + 0x11c) + 0x2c))();
  if ((cVar4 == '\0') || (iVar5 = thunk_FUN_100579a0(), iVar5 == 0)) {
    return;
  }
  uVar1 = *(uint *)(iVar5 + 0x17e4);
  piVar2 = *(int **)(param_1 + 0x154);
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 0x20) != 0) {
      (**(code **)(*piVar2 + 0x7c))(1);
      (**(code **)(**(int **)(param_1 + 0x154) + 0xdc))(0xffffffff);
      (**(code **)(**(int **)(param_1 + 0x154) + 0x304))("#L4D_Zombie_UI_Director_TimeOut");
      goto LAB_10212044;
    }
    if ((uVar1 & 2) == 0) {
      if ((uVar1 & 4) != 0) {
        (**(code **)(*piVar2 + 0x7c))(1);
        (**(code **)(**(int **)(param_1 + 0x154) + 0xdc))(0xffffffff);
        (**(code **)(**(int **)(param_1 + 0x154) + 0x304))("#L4D_Zombie_UI_Wait_For_Finale");
        goto LAB_10212044;
      }
      if ((uVar1 & 8) == 0) {
        if ((uVar1 & 0x10) != 0) {
          (**(code **)(*piVar2 + 0x7c))(1);
          (**(code **)(**(int **)(param_1 + 0x154) + 0xdc))(0xffffffff);
          (**(code **)(**(int **)(param_1 + 0x154) + 0x304))("#L4D_Zombie_UI_Survivor_Escaped");
          goto LAB_10212044;
        }
        if ((uVar1 & 0x40) == 0) {
          (**(code **)(*piVar2 + 0x7c))(0);
          (**(code **)(**(int **)(param_1 + 0x158) + 0x7c))(1);
          FUN_102f7a00(0xff97c7d1);
          iVar3 = *(int *)(iVar5 + 0x17e8);
          iVar5 = *(int *)(iVar5 + 0x17ec);
          if (iVar5 < 0) {
            iVar5 = 1;
          }
          if (iVar3 < 1) {
            FUN_102f8970("#L4D_Zombie_UI_Invalid");
            return;
          }
          FUN_102f8970("#L4D_Zombie_UI_Get_Ready_For_Spawn");
          FUN_10211a40(auStack_52 + -6," (%d / %d ",iVar5,iVar3);
          FUN_102f8970(auStack_52 + -6);
          FUN_102f8970("#L4D_Zombie_UI_Seconds");
          FUN_102f8970(&DAT_103b0e90);
          return;
        }
        (**(code **)(*piVar2 + 0x7c))(1);
        (**(code **)(**(int **)(param_1 + 0x154) + 0xdc))(0xffffffff);
        iVar5 = **(int **)(param_1 + 0x154);
        pcVar6 = "#L4D_Zombie_UI_Wait_For_Stampede";
      }
      else {
        (**(code **)(*piVar2 + 0x7c))(1);
        (**(code **)(**(int **)(param_1 + 0x154) + 0xdc))(0xffffffff);
        iVar5 = **(int **)(param_1 + 0x154);
        pcVar6 = "#L4D_Zombie_UI_Wait_For_Tank";
      }
    }
    else {
      (**(code **)(*piVar2 + 0x7c))(1);
      (**(code **)(**(int **)(param_1 + 0x154) + 0xdc))(0xffffffff);
      iVar5 = **(int **)(param_1 + 0x154);
      pcVar6 = "#L4D_Zombie_UI_Wait_For_Safe_Area";
    }
  }
  else {
    (**(code **)(*piVar2 + 0x7c))(1);
    (**(code **)(**(int **)(param_1 + 0x154) + 0xdc))(0xffffffff);
    iVar5 = **(int **)(param_1 + 0x154);
    pcVar6 = "#L4D_Zombie_UI_Spawn_Disabled";
  }
  (**(code **)(iVar5 + 0x304))(pcVar6);
LAB_10212044:
  (**(code **)(**(int **)(param_1 + 0x158) + 0x7c))(0);
  return;
}



void __thiscall FUN_102122e0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_2;
  FUN_102e4f90(param_2);
  iVar1 = *param_1;
  param_2 = (int *)0x0;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))(&param_2,"TransparentBlack",0);
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  (**(code **)(*param_1 + 0x314))(4);
  (**(code **)(*(int *)param_1[0x56] + 0x314))(4);
  (**(code **)(*(int *)param_1[0x55] + 0x330))(param_1[0x5a]);
                    // WARNING: Could not recover jumptable at 0x10212378. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[0x55] + 0x314))(4);
  return;
}



void __fastcall FUN_10212380(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0x11c) + 0x2c))();
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x15c) = 1;
    return;
  }
  iVar2 = thunk_FUN_100579a0();
  if (iVar2 != 0) {
    (**(code **)(**(int **)(param_1 + 0x154) + 0xdc))(0xff00ffff);
    (**(code **)(**(int **)(param_1 + 0x154) + 0x304))("#L4D_Zombie_UI_Action");
    (**(code **)(**(int **)(param_1 + 0x158) + 0xdc))(0xffffffff);
    (**(code **)(**(int **)(param_1 + 0x158) + 0x304))("#L4D_Zombie_UI_Press_Fire_To_Play");
    if (*(char *)(param_1 + 0x15c) != '\0') {
      FUN_1014d6d0("PZ.Hud.Action",0,0);
    }
    *(undefined1 *)(param_1 + 0x15c) = 0;
  }
  return;
}



void FUN_10212460(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547d01 == '\0') {
    DAT_10547d01 = '\x01';
    iVar1 = FUN_102e28e0("CHudGhostInvalidSpawn");
    local_18 = "title_height";
    local_14 = "m_titleHeight";
    local_10 = "proportional_int";
    local_c = &DAT_103aec8c;
    local_4 = &LAB_10211820;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102124c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547d02 == '\0') {
    DAT_10547d02 = '\x01';
    iVar1 = FUN_102e28e0("CHudGhostInvalidSpawn");
    local_18 = "title_font";
    local_14 = "m_titleFont";
    local_10 = "vgui::HFont";
    local_c = "Trebuchet24";
    local_4 = &LAB_10211830;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10212520(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102e54c0(0,"HudGhostInvalidSpawn",&DAT_10372001);
  FUN_100e26a0(param_2);
  *param_1 = CHudGhostInvalidSpawn::vftable;
  param_1[0x47] = CHudGhostInvalidSpawn::vftable;
  if (DAT_10547cf8 == '\0') {
    DAT_10547cf8 = '\x01';
    iVar1 = FUN_102dc8c0("CHudGhostInvalidSpawn");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10211810;
    uVar2 = FUN_102dc8c0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547cf9 == '\0') {
    DAT_10547cf9 = '\x01';
    iVar1 = FUN_102e28e0("CHudGhostInvalidSpawn");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10211810;
    uVar2 = FUN_102e28e0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10547cfa == '\0') {
    DAT_10547cfa = '\x01';
    iVar1 = FUN_102dc900("CHudGhostInvalidSpawn");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10211810;
    uVar2 = FUN_102dc900("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10212460();
  FUN_102124c0();
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x40);
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"title",&DAT_10372001);
  }
  param_1[0x55] = uVar2;
  iVar1 = FUN_10001310(0x1a0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102f8010(param_1,"legend");
  }
  param_1[0x56] = uVar2;
  param_1[0x57] = 0;
  (**(code **)(*DAT_105831b0 + 0x48))(param_1[0x11],0);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10212690(void)

{
  if ((_DAT_10547d08 & 1) == 0) {
    _DAT_10547d08 = _DAT_10547d08 | 1;
    DAT_10547d04 = FUN_102dc8c0("CHudGhostInvalidSpawn");
    return DAT_10547d04;
  }
  return DAT_10547d04;
}



void FUN_102126c0(void)

{
  FUN_102e28e0("CHudGhostInvalidSpawn");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102126d0(void)

{
  if ((_DAT_10547d10 & 1) == 0) {
    _DAT_10547d10 = _DAT_10547d10 | 1;
    DAT_10547d0c = FUN_102dc900("CHudGhostInvalidSpawn");
    return DAT_10547d0c;
  }
  return DAT_10547d0c;
}



void FUN_10212700(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547d14 == '\0') {
    DAT_10547d14 = '\x01';
    iVar1 = FUN_102e28e0("CHudGhostTimer");
    local_18 = "title_height";
    local_14 = "m_titleHeight";
    local_10 = "proportional_int";
    local_c = &DAT_103aec8c;
    local_4 = &LAB_102119a0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10212760(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547d15 == '\0') {
    DAT_10547d15 = '\x01';
    iVar1 = FUN_102e28e0("CHudGhostTimer");
    local_18 = "title_font";
    local_14 = "m_titleFont";
    local_10 = "vgui::HFont";
    local_c = "Trebuchet24";
    local_4 = &LAB_102119b0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_102127c0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102e54c0(0,"HudGhostTimer",&DAT_10372001);
  FUN_100e26a0(param_2);
  *param_1 = CHudGhostTimer::vftable;
  param_1[0x47] = CHudGhostTimer::vftable;
  if (DAT_10547cfb == '\0') {
    DAT_10547cfb = '\x01';
    iVar1 = FUN_102dc8c0("CHudGhostTimer");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10211990;
    uVar2 = FUN_102dc8c0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547cfc == '\0') {
    DAT_10547cfc = '\x01';
    iVar1 = FUN_102e28e0("CHudGhostTimer");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10211990;
    uVar2 = FUN_102e28e0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10547cfd == '\0') {
    DAT_10547cfd = '\x01';
    iVar1 = FUN_102dc900("CHudGhostTimer");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10211990;
    uVar2 = FUN_102dc900("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10212700();
  FUN_10212760();
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x40);
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"title",&DAT_10372001);
  }
  param_1[0x55] = uVar2;
  iVar1 = FUN_10001310(0x1a0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102f8010(param_1,"legend");
  }
  param_1[0x56] = uVar2;
  (**(code **)(*DAT_105831b0 + 0x48))(param_1[0x11],0);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10212930(void)

{
  if ((_DAT_10547d1c & 1) == 0) {
    _DAT_10547d1c = _DAT_10547d1c | 1;
    DAT_10547d18 = FUN_102dc8c0("CHudGhostTimer");
    return DAT_10547d18;
  }
  return DAT_10547d18;
}



void FUN_10212960(void)

{
  FUN_102e28e0("CHudGhostTimer");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10212970(void)

{
  if ((_DAT_10547d24 & 1) == 0) {
    _DAT_10547d24 = _DAT_10547d24 | 1;
    DAT_10547d20 = FUN_102dc900("CHudGhostTimer");
    return DAT_10547d20;
  }
  return DAT_10547d20;
}



void FUN_102129a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547d28 == '\0') {
    DAT_10547d28 = '\x01';
    iVar1 = FUN_102e28e0("CHudGhostAction");
    local_18 = "title_height";
    local_14 = "m_titleHeight";
    local_10 = "proportional_int";
    local_c = &DAT_103aec8c;
    local_4 = &LAB_102119a0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10212a00(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10547d29 == '\0') {
    DAT_10547d29 = '\x01';
    iVar1 = FUN_102e28e0("CHudGhostAction");
    local_18 = "title_font";
    local_14 = "m_titleFont";
    local_10 = "vgui::HFont";
    local_c = "Trebuchet24";
    local_4 = &LAB_102119b0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10212a60(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102e54c0(0,"HudGhostAction",&DAT_10372001);
  FUN_100e26a0(param_2);
  *param_1 = CHudGhostAction::vftable;
  param_1[0x47] = CHudGhostAction::vftable;
  if (DAT_10547cfe == '\0') {
    DAT_10547cfe = '\x01';
    iVar1 = FUN_102dc8c0("CHudGhostAction");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10211a30;
    uVar2 = FUN_102dc8c0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547cff == '\0') {
    DAT_10547cff = '\x01';
    iVar1 = FUN_102e28e0("CHudGhostAction");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10211a30;
    uVar2 = FUN_102e28e0("vgui::Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10547d00 == '\0') {
    DAT_10547d00 = '\x01';
    iVar1 = FUN_102dc900("CHudGhostAction");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10211a30;
    uVar2 = FUN_102dc900("vgui::Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102129a0();
  FUN_10212a00();
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x40);
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"title",&DAT_10372001);
  }
  param_1[0x55] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"title",&DAT_10372001);
  }
  param_1[0x56] = uVar2;
  *(undefined1 *)(param_1 + 0x57) = 1;
  (**(code **)(*DAT_105831b0 + 0x48))(param_1[0x11],0);
  return param_1;
}



void FUN_10212be0(void)

{
  FUN_10212c60();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10212bf0(void)

{
  if ((_DAT_10547d30 & 1) == 0) {
    _DAT_10547d30 = _DAT_10547d30 | 1;
    DAT_10547d2c = FUN_102dc8c0("CHudGhostAction");
    return DAT_10547d2c;
  }
  return DAT_10547d2c;
}



void FUN_10212c20(void)

{
  FUN_102e28e0("CHudGhostAction");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10212c30(void)

{
  if ((_DAT_10547d38 & 1) == 0) {
    _DAT_10547d38 = _DAT_10547d38 | 1;
    DAT_10547d34 = FUN_102dc900("CHudGhostAction");
    return DAT_10547d34;
  }
  return DAT_10547d34;
}



undefined4 __thiscall FUN_10212c60(undefined4 param_1,byte param_2)

{
  FUN_100e32c0();
  FUN_102e5330();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __fastcall FUN_10212da0(int param_1)

{
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10212db0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 0x11c) != 0) &&
     (piVar3 = *(int **)(param_1 + 0x110), (float)piVar3[1] <= *(float *)(PTR_DAT_104aa844 + 0xc)))
  {
    iVar4 = *piVar3;
    iVar2 = *(int *)(param_1 + 0x11c) + -1;
    if (0 < iVar2) {
      _memmove(piVar3,piVar3 + 2,iVar2 * 8);
    }
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + -1;
    piVar3 = (int *)FUN_100579a0();
    if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x214))(), cVar1 != '\0')) {
      FUN_1014d6d0("Blood.Splat",0,0);
    }
    if (0 < iVar4) {
      do {
        FUN_10116ca0("screen_blood_splatter",DAT_1056cff0,DAT_1056cff4,DAT_1056cff8,DAT_1056cffc,
                     DAT_1056d000,DAT_1056d004,0,0,0xffffffff);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    while( true ) {
      iVar4 = *(int *)(param_1 + 0x130);
      iVar2 = 0;
      if ((_DAT_10547e04 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (iVar4 <= *(int *)((iVar2 + 3) * 0x10 + DAT_10547e0c)) break;
      iVar4 = *(int *)(param_1 + 0x130) + -1;
      if (0 < iVar4) {
        _memmove(*(void **)(param_1 + 0x124),(void *)((int)*(void **)(param_1 + 0x124) + 0x18),
                 iVar4 * 0x18);
      }
      *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + -1;
    }
  }
  return;
}



void FUN_10212f10(void)

{
  int iVar1;
  
  iVar1 = FUN_101bc310();
  if (iVar1 == 0) {
    return;
  }
  FUN_10212db0();
  return;
}



undefined4 * __thiscall FUN_10212f50(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102dd810(0,"HudBlood");
  FUN_100e26a0(param_2);
  *param_1 = CHudBlood::vftable;
  param_1[0x33] = CHudBlood::vftable;
  if (DAT_10547d60 == '\0') {
    DAT_10547d60 = '\x01';
    iVar1 = FUN_102dc8c0("CHudBlood");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10212d90;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547d61 == '\0') {
    DAT_10547d61 = '\x01';
    iVar1 = FUN_102e28e0("CHudBlood");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10212d90;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10547d62 == '\0') {
    DAT_10547d62 = '\x01';
    iVar1 = FUN_102dc900("CHudBlood");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10212d90;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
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
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0);
  return param_1;
}



void FUN_10213080(void)

{
  FUN_10213150();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10213090(void)

{
  if ((_DAT_10547d68 & 1) == 0) {
    _DAT_10547d68 = _DAT_10547d68 | 1;
    DAT_10547d64 = FUN_102dc8c0("CHudBlood");
    return DAT_10547d64;
  }
  return DAT_10547d64;
}



void FUN_102130c0(void)

{
  FUN_102e28e0("CHudBlood");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102130d0(void)

{
  if ((_DAT_10547d70 & 1) == 0) {
    _DAT_10547d70 = _DAT_10547d70 | 1;
    DAT_10547d6c = FUN_102dc900("CHudBlood");
    return DAT_10547d6c;
  }
  return DAT_10547d6c;
}



undefined4 __thiscall FUN_10213150(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_101499e0();
  FUN_100e32c0();
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_102131a0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint local_8;
  float local_4;
  
  cVar4 = FUN_1015b670();
  if (cVar4 != '\0') {
    return;
  }
  iVar5 = *(int *)(param_2 + 0x14);
  if (7 < iVar5) {
    local_8 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar5 + -8;
    if (iVar5 + -8 == 0) {
      puVar1 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar1) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        uVar2 = *puVar1;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
        *(undefined4 *)(param_2 + 0x10) = uVar2;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
    goto LAB_10213298;
  }
  local_8 = *(uint *)(param_2 + 0x10);
  iVar5 = 8 - iVar5;
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
LAB_10213261:
    *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = *puVar1;
      goto LAB_10213261;
    }
    *(undefined1 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10464380 + iVar5 * 4);
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar5;
    local_8 = local_8 | (uVar3 & *(uint *)(param_2 + 0x10)) << ((byte)uVar2 & 0x1f);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar5 & 0x1f);
  }
  else {
    local_8 = 0;
  }
LAB_10213298:
  iVar5 = 0;
  if ((_DAT_10547d8c & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_4 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_10547d94) + *(float *)(PTR_DAT_104aa844 + 0xc);
  FUN_102e0990(*(undefined4 *)(param_1 + 0x11c),&local_8);
  return;
}



void FUN_10213320(void)

{
  FUN_1015a7b0("Splatter",&LAB_102132f0);
  FUN_1015a7b0("SplatterClear",&LAB_10212f30);
  return;
}



float10 __fastcall FUN_10213350(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return (float10)*(float *)((iVar1 + 0x254) * 0x10 + param_1);
}



void __thiscall FUN_10213380(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_1009e570();
  uVar2 = FUN_1009e590(uVar1);
  FUN_102d0130(0,0,uVar2,uVar1);
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0x108))(0);
  iVar3 = (**(code **)(*param_2 + 0xc))("TargetID",1);
  param_1[0x4d] = iVar3;
  return;
}



void __fastcall FUN_102133d0(int param_1)

{
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



undefined4 * __thiscall FUN_102133e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102e69c0(0,"PlayerLabel");
  FUN_100e26a0(param_2);
  *param_1 = CPlayerLabel::vftable;
  param_1[0x3f] = CPlayerLabel::vftable;
  if (DAT_10547e74 == '\0') {
    DAT_10547e74 = '\x01';
    iVar1 = FUN_102dc8c0("CPlayerLabel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10213370;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10547e75 == '\0') {
    DAT_10547e75 = '\x01';
    iVar1 = FUN_102e28e0("CPlayerLabel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10213370;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10547e76 == '\0') {
    DAT_10547e76 = '\x01';
    iVar1 = FUN_102dc900("CPlayerLabel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10213370;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  uVar2 = DAT_105106f4;
  param_1[0x4f] = 0;
  param_1[0x4d] = uVar2;
  param_1[0x4e] = 0;
  FUN_100e1710(0x40);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102134f0(void)

{
  if ((_DAT_10547e7c & 1) == 0) {
    _DAT_10547e7c = _DAT_10547e7c | 1;
    DAT_10547e78 = FUN_102dc8c0("CPlayerLabel");
    return DAT_10547e78;
  }
  return DAT_10547e78;
}



void FUN_10213520(void)

{
  FUN_102e28e0("CPlayerLabel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10213530(void)

{
  if ((_DAT_10547e84 & 1) == 0) {
    _DAT_10547e84 = _DAT_10547e84 | 1;
    DAT_10547e80 = FUN_102dc900("CPlayerLabel");
    return DAT_10547e80;
  }
  return DAT_10547e80;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_102135b0(int param_1,int *param_2,undefined1 param_3)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  short *psVar8;
  char unaff_retaddr;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined4 uStack_2c0;
  undefined1 auStack_2aa [10];
  undefined1 auStack_2a0 [8];
  undefined1 auStack_298 [3];
  undefined1 uStack_295;
  undefined1 auStack_294 [20];
  undefined1 auStack_280 [28];
  short sStack_264;
  undefined1 auStack_262 [2];
  undefined1 auStack_260 [8];
  undefined1 auStack_258 [4];
  undefined1 auStack_254 [16];
  short sStack_244;
  undefined1 auStack_242 [30];
  undefined1 auStack_224 [12];
  undefined1 auStack_218 [4];
  undefined2 uStack_214;
  
  piVar3 = (int *)FUN_100579a0();
  if (piVar3 != (int *)0x0) {
    uStack_2c0 = 0x102135dd;
    uStack_2c0 = (**(code **)(param_2[2] + 0x24))();
    FUN_101c50d0(auStack_298);
    uStack_295 = param_3;
    iVar5 = *DAT_105831b4;
    uStack_2c0 = 0x40;
    uVar4 = FUN_10057920(auStack_280);
    (**(code **)(iVar5 + 0xc))(uVar4);
    if (((unaff_retaddr != '\0') || (cVar2 = (**(code **)(*param_2 + 0x134))(piVar3), cVar2 != '\0')
        ) || ((iVar5 = (**(code **)(*piVar3 + 0x128))(), iVar5 != 2 &&
              (iVar5 = (**(code **)(*piVar3 + 0x128))(), iVar5 != 3)))) {
      if (param_2[0x2a2] < 1) {
        FUN_1017ec00(auStack_2aa + -10);
      }
      else {
        (**(code **)(*param_2 + 0x11c))(param_2[0x2a2],auStack_2aa + -10);
        (**(code **)(*param_2 + 0x28))();
        (**(code **)(param_2[1] + 4))();
      }
      if ((_DAT_105480f4 & 0x200) != 0) {
        (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar5 = (**(code **)(*DAT_104f31ac + 0x2c))(auStack_2aa + -10,auStack_298);
      if (iVar5 == 0) {
        uStack_214 = 0;
        iVar5 = 0;
        if ((_DAT_10547f8c & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar5 + 3) * 0x10 + DAT_10547f94) == 0) {
          iVar5 = *DAT_105831b4;
          puVar10 = (undefined1 *)0x1;
          uVar4 = (**(code **)(iVar5 + 8))("#L4D_TargetID_Player",1,auStack_294);
          (**(code **)(iVar5 + 0x20))(DAT_105831b4,auStack_218,0x200,uVar4);
        }
        else {
          iVar5 = *DAT_105831b4;
          puVar10 = auStack_254;
          uVar4 = (**(code **)(*param_2 + 0x1b4))(puVar10,0x40);
          uVar4 = FUN_1009e470(&DAT_1038254c,uVar4);
          (**(code **)(iVar5 + 0xc))(uVar4);
          iVar5 = *DAT_105831b4;
          uVar4 = (**(code **)(iVar5 + 8))("#L4D_TargetID_Player_Health",2,auStack_2a0,auStack_260);
          (**(code **)(iVar5 + 0x20))(DAT_105831b4,auStack_224,0x200,uVar4);
        }
        puVar9 = &uStack_2c0;
        (**(code **)(*DAT_105831a8 + 0x120))
                  (*(undefined4 *)(param_1 + 0x134),auStack_224,auStack_2aa + -10,puVar9);
        uVar4 = FUN_10323720();
        uVar6 = FUN_10323720();
        (**(code **)(*DAT_105831a8 + 0x44))(*(undefined4 *)(param_1 + 0x134));
        (**(code **)(*DAT_105831a8 + 0x50))(uVar4,uVar6);
        (**(code **)(*DAT_105831a8 + 0x48))(puVar10);
        psVar8 = &sStack_244;
        do {
          sVar1 = *psVar8;
          psVar8 = psVar8 + 1;
        } while (sVar1 != 0);
        (**(code **)(*DAT_105831a8 + 0x58))(&sStack_244,(int)psVar8 - (int)auStack_242 >> 1,0);
        iVar5 = 0;
        if ((_DAT_10548004 & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if (*(int *)((iVar5 + 3) * 0x10 + DAT_1054800c) != 0) {
          iVar5 = 0;
          if ((_DAT_1053ed54 & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (((*(int *)((iVar5 + 3) * 0x10 + DAT_1053ed5c) != 0) &&
              (iVar5 = (**(code **)(*param_2 + 0x128))(), iVar5 == 2)) && (param_2[0x5c7] != 0)) {
            uVar6 = FUN_10323720();
            (**(code **)(*DAT_105831a8 + 0x50))(uVar4,uVar6);
            iVar5 = *DAT_105831b4;
            uVar4 = FUN_101ffd70(param_2[0x5c7],auStack_258,0x200);
            (**(code **)(iVar5 + 0xc))(uVar4);
            psVar8 = &sStack_264;
            do {
              sVar1 = *psVar8;
              psVar8 = psVar8 + 1;
            } while (sVar1 != 0);
            (**(code **)(*DAT_105831a8 + 0x58))(&sStack_264,(int)psVar8 - (int)auStack_262 >> 1,0);
          }
        }
        iVar5 = 0;
        if ((_DAT_1054807c & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        if ((*(int *)((iVar5 + 3) * 0x10 + DAT_10548084) != 0) &&
           (iVar5 = (**(code **)(*param_2 + 0x128))(), iVar5 == 2)) {
          iVar5 = 0;
          do {
            if ((((param_2[(iVar5 >> 5) + 0x967] & 1 << ((byte)iVar5 & 0x1f)) != 0) &&
                (iVar7 = FUN_101ffd90(iVar5), iVar7 != 0)) && (*(int *)(iVar7 + 0x14) != 0)) {
              uVar4 = FUN_10323720();
              (**(code **)(*DAT_105831a8 + 0x50))(puVar9,uVar4);
              (**(code **)(*DAT_105831b4 + 0xc))(*(undefined4 *)(iVar7 + 0x14),auStack_258,0x200);
              psVar8 = &sStack_264;
              do {
                sVar1 = *psVar8;
                psVar8 = psVar8 + 1;
              } while (sVar1 != 0);
              (**(code **)(*DAT_105831a8 + 0x58))(&sStack_264,(int)psVar8 - (int)auStack_262 >> 1,0)
              ;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < 0x1f);
        }
      }
    }
  }
  return;
}



undefined4 __thiscall FUN_10213ae0(char *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  
  piVar1 = param_2;
  if ((((param_2 != (int *)0x0) && (iVar3 = (**(code **)(*param_2 + 0x128))(), iVar3 == 2)) &&
      (cVar2 = (**(code **)(piVar1[2] + 0x20))(), cVar2 == '\0')) &&
     ((*(char *)((int)piVar1 + 0x8b) == '\0' &&
      (fVar4 = (float10)FUN_10213350(), fVar4 != (float10)0.0)))) {
    if ((*param_1 == '\0') && (cVar2 = FUN_10057d00(), cVar2 != '\0')) {
      return 1;
    }
    FUN_100608e0(*(undefined4 *)(param_1 + 0x10),&param_2);
  }
  return 1;
}



undefined4 FUN_10213b50(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1015b0a0(iVar3);
      if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x214))(), cVar1 != '\0')) &&
          (cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x10))(iVar3), cVar1 != '\0')) &&
         (cVar1 = FUN_10213ae0(piVar2), cVar1 == '\0')) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  return 1;
}



void __fastcall FUN_10213bd0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_18 [4];
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  piVar2 = (int *)FUN_100579a0();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x128))();
    if ((iVar3 == 3) && (*(char *)((int)piVar2 + 0x8b) == '\0')) {
      iVar3 = (**(code **)(*piVar2 + 0x128))();
      auStack_18[0] = iVar3 != 3;
      iStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      iStack_8 = 0;
      uStack_4 = 0;
      FUN_10213b50(auStack_18);
      iVar3 = iStack_14;
      iVar5 = 0;
      if (0 < iStack_8) {
        do {
          (**(code **)(*DAT_104f319c + 0x1f0))();
          uVar6 = 1;
          uVar4 = FUN_10323720(1);
          FUN_102135b0(*(undefined4 *)(iVar3 + iVar5 * 4),uVar4,uVar6);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iStack_8);
      }
      FUN_101499e0();
      return;
    }
    iVar3 = FUN_101bde80();
    iVar5 = (**(code **)(*piVar2 + 0x3c0))();
    if (iVar5 != 0) {
      iVar3 = iVar5;
    }
    if (iVar3 == 0) {
      if ((*(float *)(param_1 + 0x13c) != 0.0) &&
         (*(float *)(param_1 + 0x13c) + 0.5 < *(float *)(PTR_DAT_104aa844 + 0xc))) {
        *(undefined4 *)(param_1 + 0x13c) = 0;
        goto LAB_10213cf1;
      }
      iVar3 = *(int *)(param_1 + 0x138);
    }
    else {
      *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    }
    if ((iVar3 != 0) && (cVar1 = FUN_1009e4a0(iVar3), cVar1 != '\0')) {
      iVar5 = FUN_100a23f0(iVar3);
      if (iVar5 == 0) {
LAB_10213cf1:
        *(undefined4 *)(param_1 + 0x138) = 0;
        return;
      }
      FUN_102135b0(iVar5,0xff,0);
      *(int *)(param_1 + 0x138) = iVar3;
    }
  }
  return;
}



void __thiscall FUN_10213dd0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  FUN_102d3580(param_2,param_3);
  (**(code **)(*param_1 + 0x300))("Resource/UI/HUD/TeamDisplayHud.res",0,0);
  uVar6 = 0;
  pTVar5 = &TeamDisplayPlayer::RTTI_Type_Descriptor;
  pTVar4 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_102d3b10("LocalPlayer",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  param_1[0x4d] = iVar2;
  return;
}



uint __thiscall FUN_10213e30(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x134);
  if ((uVar1 != 0) && (*(int *)(uVar1 + 0x174) == param_2)) {
    uVar1 = (**(code **)(*(int *)(uVar1 + 0x34) + 0x80))();
    return uVar1;
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x144)) {
    puVar2 = *(uint **)(param_1 + 0x138);
    do {
      uVar1 = *puVar2;
      if ((uVar1 != 0) && (*(int *)(uVar1 + 0x174) == param_2)) {
        uVar1 = (**(code **)(*(int *)(uVar1 + 0x34) + 0x80))();
        return uVar1;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x144));
  }
  return uVar1 & 0xffffff00;
}



void __thiscall FUN_10213eb0(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0x300))("Resource/UI/HUD/TeamDisplayHud.res",0,0);
  uVar7 = 0;
  pTVar6 = &TeamDisplayPlayer::RTTI_Type_Descriptor;
  pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar2 = FUN_102d3b10("LocalPlayer",0);
  iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
  pcVar1 = *(code **)(*param_1 + 0xd8);
  param_1[0x4d] = iVar3;
  (*pcVar1)(0);
  (**(code **)(*param_1 + 0x108))(0);
  return;
}



void __thiscall FUN_10213f30(int param_1,int *param_2)

{
  char *_Str1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  _Str1 = (char *)(**(code **)(*param_2 + 4))();
  iVar1 = __stricmp(_Str1,"award_earned");
  if (iVar1 == 0) {
    iVar1 = *DAT_104f319c;
    uVar2 = (**(code **)(*param_2 + 0x18))("userid",0);
    (**(code **)(iVar1 + 0x24))(uVar2);
    iVar3 = (**(code **)(*param_2 + 0x18))("award",0);
    uVar6 = 0;
    iVar1 = iVar3;
    iVar4 = (**(code **)(*param_2 + 0x18))("subjectentid",0);
    if (iVar4 != 0) {
      uVar6 = FUN_100a23f0(iVar4);
    }
    if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(*(int *)(param_1 + 0x38) + 0x174) == iVar1)) {
      FUN_102160e0(iVar3,uVar6);
      return;
    }
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x48)) {
      piVar5 = *(int **)(param_1 + 0x3c);
      while (*(int *)(*piVar5 + 0x174) != iVar1) {
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 1;
        if (*(int *)(param_1 + 0x48) <= iVar3) {
          return;
        }
      }
      FUN_102160e0(uVar2,uVar6);
    }
  }
  return;
}



void __fastcall FUN_10214070(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_10216d20(0,0xffffffff);
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      FUN_10216d20(0,0xffffffff);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x48));
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



uint __thiscall FUN_102140c0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = param_1[3];
  uVar3 = 0;
  if (0 < iVar1) {
    piVar2 = (int *)*param_1;
    piVar4 = piVar2;
    do {
      if (*piVar4 == *param_2) {
        if (uVar3 != 0xffffffff) {
          if (0 < iVar1) {
            piVar2[uVar3] = piVar2[iVar1 + -1];
            param_1[3] = param_1[3] + -1;
          }
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
        break;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while ((int)uVar3 < iVar1);
  }
  return uVar3 & 0xffffff00;
}



void __fastcall FUN_10214110(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = CHudTeamDisplay::vftable;
  param_1[0x3f] = CHudTeamDisplay::vftable;
  local_4 = param_1;
  FUN_102140c0(&local_4);
  (**(code **)(*DAT_104f31e8 + 0x14))(param_1 + 0x3f);
  FUN_101499e0();
  FUN_100e32c0();
  FUN_102e66c0();
  return;
}



void FUN_10214170(void)

{
  FUN_10214770();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10214180(void)

{
  if ((_DAT_1054816c & 1) == 0) {
    _DAT_1054816c = _DAT_1054816c | 1;
    DAT_10548168 = FUN_102dc8c0("CHudTeamDisplay");
    return DAT_10548168;
  }
  return DAT_10548168;
}



void FUN_102141b0(void)

{
  FUN_102e28e0("CHudTeamDisplay");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102141c0(void)

{
  if ((_DAT_10548174 & 1) == 0) {
    _DAT_10548174 = _DAT_10548174 | 1;
    DAT_10548170 = FUN_102dc900("CHudTeamDisplay");
    return DAT_10548170;
  }
  return DAT_10548170;
}



void FUN_102141f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1;
  iVar3 = 0;
  if (0 < DAT_1054819c) {
    do {
      iVar1 = *(int *)(DAT_10548190 + iVar3 * 4);
      FUN_101dafa0(&param_1);
      if (*(int *)(iVar1 + 0x134) == iVar2) {
        *(undefined4 *)(iVar1 + 0x134) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1054819c);
  }
  return;
}



void FUN_10214240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("CHudTeamDisplay");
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



void FUN_102142c0(void)

{
  if (DAT_10548178 == '\0') {
    DAT_10548178 = '\x01';
    FUN_10214240("OnScreenSizeChanged",&LAB_1015da90,0,0,0,2,2,"oldwide",2,"oldtall");
  }
  return;
}



void FUN_10214310(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548179 == '\0') {
    DAT_10548179 = '\x01';
    iVar1 = FUN_102e28e0("CHudTeamDisplay");
    local_18 = "playername_font";
    local_14 = "m_playerNameFont";
    local_10 = "vgui::HFont";
    local_c = "PlayerDisplayName";
    local_4 = &LAB_10213d70;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10214370(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054817a == '\0') {
    DAT_1054817a = '\x01';
    iVar1 = FUN_102e28e0("CHudTeamDisplay");
    local_18 = "playername_color";
    local_14 = "m_playerNameColor";
    local_10 = "Color";
    local_c = &DAT_103f75c8;
    local_4 = &LAB_10213d80;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102143d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054817b == '\0') {
    DAT_1054817b = '\x01';
    iVar1 = FUN_102e28e0("CHudTeamDisplay");
    local_18 = "playername_itcolor1";
    local_14 = "m_playerNameITColor1";
    local_10 = "Color";
    local_c = &DAT_103f75c8;
    local_4 = &LAB_10213d90;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10214430(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054817c == '\0') {
    DAT_1054817c = '\x01';
    iVar1 = FUN_102e28e0("CHudTeamDisplay");
    local_18 = "playername_itcolor2";
    local_14 = "m_playerNameITColor2";
    local_10 = "Color";
    local_c = &DAT_103f75c8;
    local_4 = &LAB_10213da0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10214490(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054817d == '\0') {
    DAT_1054817d = '\x01';
    iVar1 = FUN_102e28e0("CHudTeamDisplay");
    local_18 = "playername_itrate";
    local_14 = "m_playerNameITRate";
    local_10 = "float";
    local_c = &DAT_103b59ac;
    local_4 = &LAB_10211820;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102144f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054817e == '\0') {
    DAT_1054817e = '\x01';
    iVar1 = FUN_102e28e0("CHudTeamDisplay");
    local_18 = "player_itbgcolor";
    local_14 = "m_playerITBgColor";
    local_10 = "Color";
    local_c = &DAT_103f75c8;
    local_4 = &LAB_10213db0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10214550(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054817f == '\0') {
    DAT_1054817f = '\x01';
    iVar1 = FUN_102e28e0("CHudTeamDisplay");
    local_18 = "playerprogress_font";
    local_14 = "m_playerProgressFont";
    local_10 = "vgui::HFont";
    local_c = "PlayerDisplayName";
    local_4 = &LAB_10213dc0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_102145b0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar2 = param_2;
  FUN_102e69c0(0,param_2);
  FUN_100e26a0(uVar2);
  *param_1 = CHudTeamDisplay::vftable;
  param_1[0x3f] = CHudTeamDisplay::vftable;
  if (DAT_10548164 == '\0') {
    DAT_10548164 = '\x01';
    iVar1 = FUN_102dc8c0("CHudTeamDisplay");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10213d60;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548165 == '\0') {
    DAT_10548165 = '\x01';
    iVar1 = FUN_102e28e0("CHudTeamDisplay");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10213d60;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548166 == '\0') {
    DAT_10548166 = '\x01';
    iVar1 = FUN_102dc900("CHudTeamDisplay");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10213d60;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102142c0();
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  FUN_10214310();
  FUN_10214370();
  *(undefined4 *)((int)param_1 + 0x155) = 0;
  FUN_102143d0();
  *(undefined4 *)((int)param_1 + 0x15a) = 0;
  FUN_10214430();
  *(undefined4 *)((int)param_1 + 0x15f) = 0;
  FUN_10214490();
  FUN_102144f0();
  *(undefined4 *)((int)param_1 + 0x169) = 0;
  FUN_10214550();
  param_2 = param_1;
  FUN_100608e0(DAT_1054819c,&param_2);
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x40);
  param_1[0x4d] = 0;
  FUN_102e6720("Resource/UI/HUD/TeamDisplayHud.res",0,0);
  uVar7 = 0;
  pTVar6 = &TeamDisplayPlayer::RTTI_Type_Descriptor;
  pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar2 = FUN_102d3b10("LocalPlayer",0);
  uVar2 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
  param_1[0x4d] = uVar2;
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1 + 0x3f,"award_earned",0);
  return param_1;
}



undefined4 __thiscall FUN_10214770(undefined4 param_1,byte param_2)

{
  FUN_10214110();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_102147a0(int param_1,undefined4 param_2,int param_3)

{
  void *_Src;
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x144)) {
    piVar5 = *(int **)(param_1 + 0x138);
    do {
      if (param_3 == *(int *)(*piVar5 + 0x174)) {
        return;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x144));
  }
  iVar3 = 1;
  while( true ) {
    uVar9 = 0;
    uVar4 = FUN_1009e470("TeamPlayer%d",iVar3,0,0,&vgui::Panel::RTTI_Type_Descriptor,
                         &TeamDisplayPlayer::RTTI_Type_Descriptor,0);
    uVar4 = FUN_102d3b10(uVar4,uVar9);
    piVar5 = (int *)___RTDynamicCast(uVar4);
    if (piVar5 == (int *)0x0) {
      return;
    }
    iVar6 = 0;
    if (*(int *)(param_1 + 0x144) < 1) break;
    piVar8 = *(int **)(param_1 + 0x138);
    while ((int *)*piVar8 != piVar5) {
      iVar6 = iVar6 + 1;
      piVar8 = piVar8 + 1;
      if (*(int *)(param_1 + 0x144) <= iVar6) goto LAB_10214842;
    }
    if (iVar6 < 0) break;
    iVar3 = iVar3 + 1;
    if (4 < iVar3) {
      return;
    }
  }
LAB_10214842:
  pcVar2 = *(code **)(*piVar5 + 0x20);
  piVar5[0x5d] = param_3;
  (*pcVar2)();
  FUN_10216410(param_2);
  iVar3 = *(int *)(param_1 + 0x144);
  if (*(int *)(param_1 + 0x13c) < iVar3 + 1) {
    FUN_10227a50((iVar3 - *(int *)(param_1 + 0x13c)) + 1);
  }
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 1;
  iVar6 = *(int *)(param_1 + 0x138);
  iVar7 = (*(int *)(param_1 + 0x144) - iVar3) + -1;
  *(int *)(param_1 + 0x148) = iVar6;
  if (0 < iVar7) {
    _Src = (void *)(iVar6 + iVar3 * 4);
    _memmove((void *)((int)_Src + 4),_Src,iVar7 * 4);
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x138) + iVar3 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *puVar1 = piVar5;
  return;
}



void FUN_102148e0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_EBP;
  int iVar8;
  int iVar9;
  int *piStack_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c [7];
  
  iVar8 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  if (DAT_104ecbc0 == 0) {
    FUN_101499e0();
    return;
  }
  iVar9 = 1;
  if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
    piVar5 = (int *)(DAT_104ecbc0 + 0x4c8);
    do {
      cVar2 = (**(code **)(*piVar5 + 0x10))(iVar9);
      if (cVar2 != '\0') {
        iVar3 = (**(code **)(*piVar5 + 0x34))(iVar9);
        if (iVar3 == 2) {
          piVar4 = (int *)FUN_1015b0a0(iVar9);
          if ((piVar4 == (int *)0x0) || (cVar2 = (**(code **)(*piVar4 + 0x214))(), cVar2 == '\0')) {
            piVar4 = (int *)0x0;
          }
          piStack_34 = piVar4;
          if (piVar4 != (int *)0x0) {
            FUN_100608e0(iVar8,&piStack_34);
            iVar8 = local_24;
          }
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 <= *(int *)(PTR_DAT_104aa844 + 0x14));
  }
  iVar9 = DAT_10548180 + 1;
  local_1c[0] = 0x4e;
  local_1c[1] = 0x4f;
  local_1c[2] = 0x46;
  local_1c[3] = 0x48;
  local_1c[4] = 0x47;
  local_1c[5] = 0x53;
  local_1c[6] = 0x49;
  iVar3 = 0;
  uVar7 = local_1c[DAT_10548180 % 7];
  piVar5 = (int *)(**(code **)(*DAT_104f31e8 + 0x18))("award_earned");
  if (piVar5 != (int *)0x0) {
    iVar1 = *piVar5;
    uVar6 = FUN_10057a80();
    (**(code **)(iVar1 + 0x28))("userid",uVar6);
    unaff_EBP = iVar3;
    (**(code **)(*piVar5 + 0x28))("award",uVar7);
    iVar3 = *piVar5;
    uVar7 = (**(code **)(*(int *)(*(int *)(unaff_EBP + (iVar9 % iVar8) * 4) + 8) + 0x24))();
    (**(code **)(iVar3 + 0x28))("subjectentid",uVar7);
    (**(code **)(*DAT_104f31e8 + 0x20))(piVar5);
  }
  DAT_10548180 = DAT_10548180 + 1;
  if ((-1 < local_30) && (unaff_EBP != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(unaff_EBP);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __fastcall FUN_10214b10(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  piVar2 = (int *)thunk_FUN_100579a0();
  piVar3 = (int *)FUN_101db4c0();
  piVar4 = piVar3;
  if (((piVar2 == (int *)0x0) || (piVar3 == (int *)0x0)) ||
     (piVar4 = (int *)FUN_100e45c0(), (char)piVar4 == '\0')) {
LAB_10214d05:
    return (uint)piVar4 & 0xffffff00;
  }
  if (*(char *)((int)piVar2 + 0x8b) != '\0') {
    iVar5 = 0;
    if ((_DAT_1054820c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    piVar4 = (int *)((iVar5 + 3) * 0x10);
    if (*(int *)((int)piVar4 + DAT_10548214) == 0) goto LAB_10214d05;
  }
  iVar5 = (**(code **)(*piVar2 + 0x128))();
  iVar6 = (**(code **)(*piVar2 + 0x128))();
  if (iVar6 == 1) {
    iVar5 = (**(code **)(*piVar3 + 0x128))();
  }
  if ((iVar5 != 2) && (iVar5 != 3)) {
    iVar5 = 2;
  }
  iVar6 = *(int *)(param_1 + 0x48);
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    FUN_10216410(iVar5);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x3c) + iVar6 * 4) + 0x174) < 1) {
      FUN_10216d20(0,0);
      (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x3c) + iVar6 * 4) + 0x34) + 0x7c))(0);
      if (0 < *(int *)(param_1 + 0x48)) {
        *(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar6 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x3c) + -4 + *(int *)(param_1 + 0x48) * 4);
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
      }
    }
  }
  if (DAT_104ecbc0 != 0) {
    iVar6 = 1;
    piVar4 = (int *)(DAT_104ecbc0 + 0x4c8);
    do {
      cVar1 = (**(code **)(*piVar4 + 0x10))(iVar6);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*piVar4 + 0x1c))(iVar6);
        if (cVar1 == '\0') {
          iVar7 = (**(code **)(*piVar4 + 0x34))(iVar6);
          if ((iVar7 == iVar5) && (iVar5 == 2)) {
            FUN_102147a0(2,iVar6);
          }
        }
        else if (*(int *)(param_1 + 0x38) != 0) {
          FUN_10216d20(iVar5,iVar6);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x21);
  }
  if ((iVar5 == 2) && (iVar5 = 0, 0 < DAT_10544a5c)) {
    do {
      piVar4 = *(int **)(DAT_10544a50 + iVar5 * 4);
      iVar6 = (**(code **)(*piVar4 + 0x128))();
      if (iVar6 == 2) {
        cVar1 = (**(code **)(piVar4[2] + 0x20))();
        if (cVar1 == '\0') {
          uVar8 = (**(code **)(piVar4[2] + 0x24))();
          FUN_102147a0(2,uVar8);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < DAT_10544a5c);
  }
  if (((*(int *)(param_1 + 0x38) == 0) || (*(int *)(*(int *)(param_1 + 0x38) + 0x174) < 1)) &&
     (*(int *)(param_1 + 0x48) < 1)) {
    return 0;
  }
  return 1;
}



void __thiscall FUN_10214d30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  FUN_102db850(param_2);
  pcVar2 = "voice_teammate";
  FUN_100e1ba0("voice_teammate");
  uVar1 = FUN_100e4520(pcVar2);
  *(undefined4 *)(param_1 + 0xd0) = uVar1;
  return;
}



void __fastcall FUN_10214d60(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0xd0) != 0) {
    FUN_102d0180(local_4,local_8,&local_c,&local_10);
    FUN_100e18c0(0,0,local_c,local_10,param_1 + 0xd4);
  }
  return;
}



char * __fastcall FUN_10214db0(int param_1)

{
  char *pcVar1;
  
  pcVar1 = "resource/UI/HUD/LocalPlayerPanel.res";
  if (*(char *)(param_1 + 0x178) == '\0') {
    pcVar1 = "resource/UI/HUD/TeammatePanel.res";
  }
  return pcVar1;
}



void __fastcall FUN_10214dd0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_ESI;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar2 = *param_1;
  uVar1 = (**(code **)(param_1[-0xd] + 0x48))(0,0);
  (**(code **)(iVar2 + 0x300))(uVar1);
  FUN_102db850(unaff_ESI);
  uVar8 = 0;
  pTVar7 = &vgui::ImagePanel::RTTI_Type_Descriptor;
  pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar5 = 0;
  uVar1 = FUN_102d3b10("BackgroundImage",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
  uVar8 = 0;
  pTVar7 = &vgui::ImagePanel::RTTI_Type_Descriptor;
  pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar5 = 0;
  param_1[0x6d] = iVar2;
  uVar1 = FUN_102d3b10("GlowImage",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
  uVar8 = 0;
  pTVar7 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar5 = 0;
  param_1[0x74] = iVar2;
  uVar1 = FUN_102d3b10("GlowText",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
  uVar8 = 0;
  pTVar7 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar5 = 0;
  param_1[0x75] = iVar2;
  uVar1 = FUN_102d3b10("GlowTextShadow",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
  uVar8 = 0;
  pTVar7 = &vgui::ImagePanel::RTTI_Type_Descriptor;
  pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar5 = 0;
  param_1[0x76] = iVar2;
  uVar1 = FUN_102d3b10(&DAT_103f7e38,0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
  param_1[0x6e] = iVar2;
  uVar8 = 0;
  pTVar7 = &vgui::ImagePanel::RTTI_Type_Descriptor;
  pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar5 = 0;
  uVar1 = FUN_102d3b10("Incapacitated",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
  uVar8 = 0;
  pTVar7 = &vgui::ImagePanel::RTTI_Type_Descriptor;
  pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar5 = 0;
  param_1[0x6f] = iVar2;
  uVar1 = FUN_102d3b10(&DAT_103e1b60,0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
  uVar8 = 0;
  pTVar7 = &HealthPanel::RTTI_Type_Descriptor;
  pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar5 = 0;
  param_1[0x70] = iVar2;
  uVar1 = FUN_102d3b10("Health",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
  uVar8 = 0;
  pTVar7 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar5 = 0;
  param_1[0x77] = iVar2;
  uVar1 = FUN_102d3b10("HealthNumber",0);
  piVar3 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
  if (piVar3 != (int *)0x0) {
    iVar2 = *DAT_105831a8;
    uVar1 = (**(code **)(*piVar3 + 0x334))(L"0123456789");
    (**(code **)(iVar2 + 0x1f0))(uVar1);
  }
  uVar8 = 0;
  pTVar7 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar5 = 0;
  uVar1 = FUN_102d3b10(&DAT_103f7df0,0);
  piVar3 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
  if (piVar3 != (int *)0x0) {
    iVar2 = *DAT_105831a8;
    uVar1 = (**(code **)(*piVar3 + 0x334))(L"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ");
    (**(code **)(iVar2 + 0x1f0))(uVar1);
  }
  iVar2 = 0;
  param_1 = param_1 + 0x71;
  do {
    iVar2 = iVar2 + 1;
    uVar5 = 0;
    uVar1 = FUN_1009e470("Item%d",iVar2,0,0,&vgui::Panel::RTTI_Type_Descriptor,
                         &vgui::ImagePanel::RTTI_Type_Descriptor,0);
    uVar1 = FUN_102d3b10(uVar1,uVar5);
    iVar4 = ___RTDynamicCast(uVar1);
    *param_1 = iVar4;
    param_1 = param_1 + 1;
  } while (iVar2 < 3);
  uVar8 = 0;
  pTVar7 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar5 = 0;
  uVar1 = FUN_102d3b10("Items",0);
  piVar3 = (int *)___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
  if (piVar3 != (int *)0x0) {
    iVar2 = *DAT_105831a8;
    uVar1 = (**(code **)(*piVar3 + 0x334))(L"!\"#$");
    (**(code **)(iVar2 + 0x1f0))(uVar1);
  }
  (**(code **)(*DAT_105831b8 + 0x18))("../vgui/s_panel_dead",1);
  (**(code **)(*DAT_105831b8 + 0x18))("../vgui/s_panel_namvet_incap",1);
  (**(code **)(*DAT_105831b8 + 0x18))("../vgui/s_panel_biker_incap",1);
  (**(code **)(*DAT_105831b8 + 0x18))("../vgui/s_panel_manager_incap",1);
  (**(code **)(*DAT_105831b8 + 0x18))("../vgui/s_panel_teenangst_incap",1);
  (**(code **)(*DAT_105831b8 + 0x18))("../vgui/s_panel_namvet",1);
  (**(code **)(*DAT_105831b8 + 0x18))("../vgui/s_panel_biker",1);
  (**(code **)(*DAT_105831b8 + 0x18))("../vgui/s_panel_manager",1);
  (**(code **)(*DAT_105831b8 + 0x18))("../vgui/s_panel_teenangst",1);
  return;
}



char * FUN_10215150(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = '\0';
  if (param_1 == 0) {
    FUN_102c53f0(param_2,"FRIEND",param_3);
    return param_2;
  }
  iVar1 = *(int *)(DAT_104ecbc0 + 0x4c8);
  uVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  uVar2 = (**(code **)(iVar1 + 0x20))(uVar2);
  FUN_1009e770(uVar2,param_2,param_2);
  __strupr(param_2);
  return param_2;
}



char * __fastcall FUN_102151c0(int param_1)

{
  if (*(char *)(param_1 + 0x1aa) != '\0') {
    if (*(int *)(param_1 + 0x1dc) == 2) {
      if (*(char *)(param_1 + 0x1a8) == '\0') {
        switch(*(undefined4 *)(param_1 + 0x1e0)) {
        case 0:
          return "../vgui/s_panel_namvet";
        case 1:
          return "../vgui/s_panel_teenangst";
        case 2:
          return "../vgui/s_panel_biker";
        case 3:
          return "../vgui/s_panel_manager";
        }
      }
      else {
        switch(*(undefined4 *)(param_1 + 0x1e0)) {
        case 0:
          return "../vgui/s_panel_namvet_incap";
        case 1:
          return "../vgui/s_panel_teenangst_incap";
        case 2:
          return "../vgui/s_panel_biker_incap";
        case 3:
          return "../vgui/s_panel_manager_incap";
        }
      }
    }
    else if (*(int *)(param_1 + 0x1dc) == 3) {
      switch(*(undefined4 *)(param_1 + 0x1e0)) {
      case 1:
        return "../vgui/pz_panel_smoker";
      case 2:
        return "../vgui/pz_panel_boomer";
      case 3:
        return "../vgui/pz_panel_hunter";
      case 5:
        return "../vgui/pz_panel_hulk";
      }
    }
  }
  return "../vgui/s_panel_dead";
}



void __fastcall FUN_102152a0(int *param_1)

{
  if ((param_1[0x50] < 1) || (param_1[0x5f] == 0)) {
    (**(code **)(*param_1 + 0x7c))(0);
    return;
  }
  (**(code **)(*param_1 + 0x7c))(1);
  return;
}



void __thiscall FUN_102152d0(int param_1,int param_2,int param_3)

{
  float10 fVar1;
  
  if (*(int *)(param_1 + 0x1a0) != param_2) {
    fVar1 = (float10)FUN_1009ebf0();
    *(float *)(param_1 + 0x1e4) = (float)fVar1;
  }
  if (1 < param_2) {
    *(int *)(param_1 + 0x1a0) = param_2;
    *(int *)(param_1 + 0x1a4) = param_3;
    return;
  }
  if ((param_3 + 1 < *(int *)(param_1 + 0x1a4)) || (*(int *)(param_1 + 0x1a4) < param_3)) {
    fVar1 = (float10)FUN_1009ebf0();
    *(float *)(param_1 + 0x1e4) = (float)fVar1;
  }
  *(int *)(param_1 + 0x1a4) = param_3;
  *(int *)(param_1 + 0x1a0) = param_2;
  return;
}



void FUN_10215350(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *_Str1;
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  (**(code **)(*param_1 + 0x7c))(param_4);
  _Str1 = (char *)FUN_10024cc0();
  if ((param_1 != (int *)0x0) &&
     ((_Str1 == (char *)0x0 || (iVar1 = __stricmp(_Str1,(char *)param_1), iVar1 != 0)))) {
    (**(code **)(*param_1 + 0x300))(param_1);
  }
  FUN_102d04d0(param_2);
  return;
}



undefined4 * __thiscall FUN_102153b0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,"Voice");
  *param_1 = CTeammateVoicePanel::vftable;
  if (DAT_10548473 == '\0') {
    DAT_10548473 = '\x01';
    iVar1 = FUN_102dc8c0("CTeammateVoicePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10214d20;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548474 == '\0') {
    DAT_10548474 = '\x01';
    iVar1 = FUN_102e28e0("CTeammateVoicePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10214d20;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548475 == '\0') {
    DAT_10548475 = '\x01';
    iVar1 = FUN_102dc900("CTeammateVoicePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10214d20;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x34] = 0;
  param_1[0x35] = 0xffffffff;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10215490(void)

{
  if ((_DAT_1054847c & 1) == 0) {
    _DAT_1054847c = _DAT_1054847c | 1;
    DAT_10548478 = FUN_102dc8c0("CTeammateVoicePanel");
    return DAT_10548478;
  }
  return DAT_10548478;
}



void FUN_102154c0(void)

{
  FUN_102e28e0("CTeammateVoicePanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102154d0(void)

{
  if ((_DAT_10548484 & 1) == 0) {
    _DAT_10548484 = _DAT_10548484 | 1;
    DAT_10548480 = FUN_102dc900("CTeammateVoicePanel");
    return DAT_10548480;
  }
  return DAT_10548480;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10215500(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)thunk_FUN_100579a0();
  if (*(char *)((int)piVar2 + 0x8b) == '\0') {
    cVar1 = (**(code **)(*piVar2 + 0x374))();
    if (cVar1 != '\0') goto LAB_10215524;
  }
  else {
LAB_10215524:
    iVar3 = 0;
    if ((_DAT_1054820c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar3 + 3) * 0x10 + DAT_10548214) == 0) goto LAB_1021558f;
    iVar3 = FUN_100579a0();
    iVar3 = (**(code **)(*(int *)(iVar3 + 8) + 0x24))();
    if (*(int *)(param_1 + 0x174) == iVar3) goto LAB_1021558f;
  }
  cVar1 = (**(code **)(*piVar2 + 0x39c))();
  if ((cVar1 == '\0') || (*(char *)(param_1 + 0x178) != '\0')) {
    *(undefined4 *)(param_1 + 0x1b0) = 0xff;
    return;
  }
LAB_1021558f:
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_102155a0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  char cVar7;
  undefined4 uVar8;
  uint3 uVar11;
  undefined4 uVar9;
  int iVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  code *pcVar12;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int *piVar13;
  uint uVar14;
  bool bVar15;
  float10 fVar16;
  undefined8 uVar17;
  undefined *puVar18;
  uint *puVar19;
  undefined *puStack_5c;
  undefined *puStack_58;
  char *pcStack_54;
  undefined1 uStack_50;
  undefined2 uStack_4f;
  undefined1 uStack_4d;
  uint uStack_4c;
  
  uStack_4c = *(uint *)(param_1 + 0x174);
  if ((int)uStack_4c < 0x21) {
    uStack_50 = 0xb9;
    uStack_4f = 0x2155;
    uStack_4d = 0x10;
    FUN_1017fec0();
    uStack_50 = 0xc0;
    uStack_4f = 0x2155;
    uStack_4d = 0x10;
    uStack_4c = FUN_1017f2b0();
    if (((char)uStack_4c == '\0') || (*(char *)(param_1 + 0x178) != '\0')) goto LAB_102155d1;
    uStack_4c = CONCAT31((int3)(uStack_4c >> 8),1);
  }
  else {
LAB_102155d1:
    uStack_4c = uStack_4c & 0xffffff00;
  }
  uStack_50 = 0xe1;
  uStack_4f = 0x2155;
  uStack_4d = 0x10;
  uVar8 = (**(code **)(**(int **)(param_1 + 0x214) + 0x7c))();
  uVar9 = extraout_ECX;
  if (*(int *)(param_1 + 0x1ec) != 0) {
    uVar11 = (uint3)((uint)uVar8 >> 8);
    if ((*(char *)(param_1 + 0x1aa) == '\0') || (*(char *)(param_1 + 0x1a8) != '\0')) {
      iVar10 = (uint)uVar11 << 8;
    }
    else {
      iVar10 = CONCAT31(uVar11,1);
    }
    pcStack_54 = *(char **)(param_1 + 0x1b0);
    uStack_50 = (undefined1)iVar10;
    uStack_4f = (undefined2)((uint)iVar10 >> 8);
    uStack_4d = (undefined1)((uint)iVar10 >> 0x18);
    puStack_58 = (undefined *)0x10215612;
    uVar17 = FUN_102151c0();
    puStack_5c = (undefined *)((ulonglong)uVar17 >> 0x20);
    puStack_58 = (undefined *)uVar17;
    uVar8 = FUN_10215350();
    uVar9 = extraout_ECX_00;
  }
  if (*(int *)(param_1 + 0x1f0) != 0) {
    uVar11 = (uint3)((uint)uVar8 >> 8);
    if ((*(char *)(param_1 + 0x1aa) == '\0') || (*(char *)(param_1 + 0x1a8) == '\0')) {
      iVar10 = (uint)uVar11 << 8;
    }
    else {
      iVar10 = CONCAT31(uVar11,1);
    }
    uStack_50 = (undefined1)iVar10;
    uStack_4f = (undefined2)((uint)iVar10 >> 8);
    uStack_4d = (undefined1)((uint)iVar10 >> 0x18);
    pcStack_54 = *(char **)(param_1 + 0x1b0);
    puStack_58 = (undefined *)0x1021564c;
    uVar17 = FUN_102151c0();
    puStack_5c = (undefined *)((ulonglong)uVar17 >> 0x20);
    puStack_58 = (undefined *)uVar17;
    FUN_10215350();
    uVar9 = extraout_ECX_01;
  }
  if (*(int *)(param_1 + 500) != 0) {
    uStack_50 = *(char *)(param_1 + 0x1aa) == '\0';
    pcStack_54 = *(char **)(param_1 + 0x1b0);
    uStack_4f = (undefined2)((uint)uVar9 >> 8);
    uStack_4d = (undefined1)((uint)uVar9 >> 0x18);
    puStack_58 = (undefined *)0x10215678;
    uVar17 = FUN_102151c0();
    puStack_5c = (undefined *)((ulonglong)uVar17 >> 0x20);
    puStack_58 = (undefined *)uVar17;
    FUN_10215350();
  }
  if (*(int *)(param_1 + 0x1e8) != 0) {
    uStack_50 = *(undefined1 *)(param_1 + 0x1aa);
    uStack_4f = 0;
    uStack_4d = 0;
    pcStack_54 = (char *)0x1021569f;
    (**(code **)(**(int **)(param_1 + 0x1e8) + 0x7c))();
    uStack_50 = 0xb0;
    uStack_4f = 0x2156;
    uStack_4d = 0x10;
    uVar9 = FUN_10323720();
    uStack_50 = (undefined1)uVar9;
    uStack_4f = (undefined2)((uint)uVar9 >> 8);
    uStack_4d = (undefined1)((uint)uVar9 >> 0x18);
    pcStack_54 = (char *)0x102156bc;
    FUN_102d04d0();
  }
  if (*(int *)(param_1 + 0x210) != 0) {
    uStack_50 = *(undefined1 *)(param_1 + 0x1aa);
    uStack_4f = 0;
    uStack_4d = 0;
    pcStack_54 = (char *)0x102156da;
    (**(code **)(**(int **)(param_1 + 0x210) + 0x7c))();
    uVar9 = *(undefined4 *)(param_1 + 0x1b0);
    uStack_50 = (undefined1)uVar9;
    uStack_4f = (undefined2)((uint)uVar9 >> 8);
    uStack_4d = (undefined1)((uint)uVar9 >> 0x18);
    pcStack_54 = (char *)0x102156ec;
    FUN_102d04d0();
    uStack_50 = *(undefined1 *)(param_1 + 0x178);
    pcStack_54 = (char *)(uint)*(byte *)(param_1 + 0x1a8);
    puStack_58 = (undefined *)(uint)*(byte *)(param_1 + 0x1ab);
    uStack_4f = 0;
    uStack_4d = 0;
    puStack_5c = *(undefined **)(param_1 + 0x19c);
    FUN_1020a550(*(undefined4 *)(param_1 + 0x1a0),*(undefined4 *)(param_1 + 0x1a4));
  }
  if (((*(int *)(param_1 + 0x204) != 0) && (*(int *)(param_1 + 0x208) != 0)) &&
     (*(int *)(param_1 + 0x20c) != 0)) {
    uStack_50 = (undefined1)unaff_EBX;
    uStack_4f = (undefined2)((uint)unaff_EBX >> 8);
    uStack_4d = (undefined1)((uint)unaff_EBX >> 0x18);
    if (*(char *)(param_1 + 0x1aa) == '\0') {
LAB_10215768:
      cVar7 = '\0';
    }
    else {
      pcStack_54 = (char *)0x10215760;
      cVar7 = FUN_1000d780();
      if (cVar7 != '\0') goto LAB_10215768;
      cVar7 = '\x01';
    }
    puVar18 = (undefined *)CONCAT31((int3)((uint)unaff_EBP >> 8),cVar7);
    puStack_58 = (undefined *)0x10215780;
    pcStack_54 = puVar18;
    (**(code **)(**(int **)(param_1 + 0x204) + 0x7c))();
    puStack_5c = (undefined *)0x1021578e;
    puStack_58 = puVar18;
    (**(code **)(**(int **)(param_1 + 0x208) + 0x7c))();
    puStack_5c = puVar18;
    (**(code **)(**(int **)(param_1 + 0x20c) + 0x7c))();
    if (cVar7 != '\0') {
      uStack_50 = 0xb2;
      uStack_4f = 0x2157;
      uStack_4d = 0x10;
      fVar16 = (float10)FUN_100c8250();
      iVar10 = 0;
      fVar1 = (float)((fVar16 - (float10)*(float *)(param_1 + 0x160)) +
                     (float10)*(float *)(param_1 + 0x15c));
      if ((_DAT_10548374 & 0x200) != 0) {
        uStack_50 = 0xd8;
        uStack_4f = 0x2157;
        uStack_4d = 0x10;
        iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar2 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_1054837c);
      iVar10 = 0;
      if ((_DAT_10548284 & 0x200) != 0) {
        uStack_50 = 0;
        uStack_4f = 0x2158;
        uStack_4d = 0x10;
        iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar3 = *(float *)(iVar10 * 0x10 + 0x2c + DAT_1054828c);
      iVar10 = 0;
      if ((_DAT_105482fc & 0x200) != 0) {
        uStack_50 = 0x2a;
        uStack_4f = 0x2158;
        uStack_4d = 0x10;
        iVar10 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (fVar3 <= fVar1) {
        uStack_4f = 0;
        uStack_4d = 0;
        pcStack_54 = (char *)0x437f0000;
        puStack_5c = *(undefined **)(iVar10 * 0x10 + 0x2c + DAT_10548304);
        puStack_58 = (undefined *)fVar2;
      }
      else {
        uStack_4f = 0x7f00;
        uStack_4d = 0x43;
        puStack_5c = (undefined *)0x0;
        pcStack_54 = (char *)0x0;
        puStack_58 = (undefined *)fVar3;
      }
      uStack_50 = 0;
      FUN_10030af0(fVar1);
      uStack_50 = 0x95;
      uStack_4f = 0x2158;
      uStack_4d = 0x10;
      uVar9 = FUN_10323720();
      uStack_50 = (undefined1)uVar9;
      uVar4 = uStack_50;
      uStack_4f = (undefined2)((uint)uVar9 >> 8);
      uVar5 = uStack_4f;
      uStack_4d = (undefined1)((uint)uVar9 >> 0x18);
      uVar6 = uStack_4d;
      pcStack_54 = (char *)0x102158a3;
      FUN_102d04d0();
      pcStack_54 = (char *)0x102158af;
      uStack_50 = uVar4;
      uStack_4f = uVar5;
      uStack_4d = uVar6;
      FUN_102d04d0();
      pcStack_54 = (char *)0x102158bb;
      uStack_50 = uVar4;
      uStack_4f = uVar5;
      uStack_4d = uVar6;
      FUN_102d04d0();
      uStack_50 = 0;
      uStack_4f = 0;
      uStack_4d = 0xff;
      pcStack_54 = (char *)0x102158e4;
      (**(code **)(**(int **)(param_1 + 0x20c) + 0xdc))();
    }
  }
  uStack_50 = *(undefined1 *)(param_1 + 0x1aa);
  piVar13 = (int *)(param_1 + 0x34);
  uStack_4f = 0;
  uStack_4d = 0;
  pcStack_54 = "HealthIcon";
  puStack_58 = (undefined *)0x10215901;
  uVar9 = (**(code **)(*(int *)(param_1 + 0x34) + 0x338))();
  uVar11 = (uint3)((uint)uVar9 >> 8);
  if (((*(char *)(param_1 + 0x1aa) == '\0') || (*(char *)(param_1 + 0x1a8) != '\0')) ||
     (*(int *)(param_1 + 0x1b0) < 1)) {
    puStack_58 = (undefined *)((uint)uVar11 << 8);
  }
  else {
    puStack_58 = (undefined *)CONCAT31(uVar11,1);
  }
  puStack_5c = &DAT_103f7df0;
  (**(code **)(*piVar13 + 0x338))();
  (**(code **)(*piVar13 + 0x348))(&DAT_103f7df0,param_1 + 0x179);
  if ((*(char *)(param_1 + 0x1aa) == '\0') || (*(int *)(param_1 + 0x1b0) < 1)) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  (**(code **)(*piVar13 + 0x338))("HealthNumber",uVar9);
  (**(code **)(*piVar13 + 0x340))
            ("HealthNumber",*(int *)(param_1 + 0x1a4) + *(int *)(param_1 + 0x1a0));
  uVar14 = 0;
  if ((*(char *)(param_1 + 0x1aa) == '\0') || (*(char *)(param_1 + 0x1a8) != '\0')) {
    pcVar12 = *(code **)(*piVar13 + 800);
    puVar19 = (uint *)&DAT_10372001;
    goto LAB_10215b40;
  }
  bVar15 = *(char *)(param_1 + 0x1b4) != '\0';
  puStack_5c = (undefined *)0x0;
  puStack_58 = (undefined *)0x0;
  pcStack_54 = (char *)0x0;
  uStack_50 = 0;
  uStack_4f = 0;
  uStack_4d = 0;
  if (bVar15) {
    FUN_10215350(*(undefined4 *)(param_1 + 0x1f8),"../vgui/terror/medkit_icon",
                 *(undefined4 *)(param_1 + 0x1b0),1);
    FUN_102c50c0(&puStack_5c,&DAT_103f823c,0x10,0xffffffff);
  }
  uVar14 = (uint)bVar15;
  if (*(char *)(param_1 + 0x1b5) != '\0') {
    FUN_10215350(*(undefined4 *)(param_1 + 0x1f8 + uVar14 * 4),"../vgui/terror/painkillers_icon",
                 *(undefined4 *)(param_1 + 0x1b0),1);
    uVar14 = uVar14 + 1;
    if (uVar14 != 0) {
      FUN_102c50c0(&puStack_5c,&DAT_1038aae4,0x10,0xffffffff);
    }
    FUN_102c50c0(&puStack_5c,&DAT_103d94c8,0x10,0xffffffff);
  }
  if (*(char *)(param_1 + 0x1b6) == '\0') {
    if (*(char *)(param_1 + 0x1b7) != '\0') {
      FUN_10215350(*(undefined4 *)(param_1 + 0x1f8 + uVar14 * 4),"../vgui/terror/molotov_icon",
                   *(undefined4 *)(param_1 + 0x1b0),1);
      if (uVar14 != 0xffffffff) {
        FUN_102c50c0(&puStack_5c,&DAT_1038aae4,0x10,0xffffffff);
      }
      puVar18 = &DAT_103b5284;
      goto LAB_10215afc;
    }
  }
  else {
    FUN_10215350(*(undefined4 *)(param_1 + 0x1f8 + uVar14 * 4),"../vgui/terror/pipebomb_icon",
                 *(undefined4 *)(param_1 + 0x1b0),1);
    if (uVar14 != 0xffffffff) {
      FUN_102c50c0(&puStack_5c,&DAT_1038aae4,0x10,0xffffffff);
    }
    puVar18 = &DAT_103f81f8;
LAB_10215afc:
    uVar14 = uVar14 + 1;
    FUN_102c50c0(&puStack_5c,puVar18,0x10,0xffffffff);
  }
  (**(code **)(*DAT_105831b4 + 0xc))(&puStack_5c,&uStack_4c,0x20);
  pcVar12 = *(code **)(*piVar13 + 0x31c);
  puVar19 = &uStack_4c;
LAB_10215b40:
  (*pcVar12)("Items",puVar19);
  if (uVar14 < 3) {
    piVar13 = (int *)(param_1 + 0x1f8 + uVar14 * 4);
    iVar10 = 3 - uVar14;
    do {
      if (*piVar13 != 0) {
        (**(code **)(*(int *)*piVar13 + 0x7c))(0);
      }
      piVar13 = piVar13 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10215b80(int param_1,undefined4 param_2)

{
  int iVar1;
  float10 fVar2;
  float local_8;
  float fStack_4;
  
  if (0.0 < *(float *)(param_1 + 0x160)) {
    fVar2 = (float10)FUN_100c8250();
    iVar1 = 0;
    local_8 = (float)((fVar2 - (float10)*(float *)(param_1 + 0x160)) +
                     (float10)*(float *)(param_1 + 0x15c));
    if ((_DAT_105483ec & 0x200) != 0) {
      iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (local_8 < *(float *)(iVar1 * 0x10 + 0x2c + DAT_105483f4)) {
      iVar1 = 0;
      if ((_DAT_105341ec & 0x200) != 0) {
        iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar1 + 3) * 0x10 + DAT_105341f4) == 0) {
        return;
      }
      DevMsg("Teamwork award too soon, inhibiting display\n");
      return;
    }
  }
  iVar1 = 0;
  if ((_DAT_10548374 & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_8 = *(float *)(iVar1 * 0x10 + 0x2c + DAT_1054837c);
  fVar2 = (float10)FUN_100c8250();
  fStack_4 = (float)(fVar2 + (float10)local_8);
  FUN_1000e5a0(&fStack_4);
  FUN_1000e4f0(&local_8);
  if ((*(int *)(param_1 + 0x208) != 0) && (*(int *)(param_1 + 0x20c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x208) + 0x304))(param_2);
    (**(code **)(**(int **)(param_1 + 0x20c) + 0x304))(param_2);
  }
  iVar1 = thunk_FUN_100579a0();
  if (iVar1 != 0) {
    FUN_1014d6d0("AwardEarned.Achievement",0,0);
  }
  return;
}



void __fastcall FUN_10215cf0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  float local_8 [2];
  
  if (*(int *)(param_1 + 0x144) < 1) {
    *(undefined4 *)(param_1 + 0x170) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0x99;
    *(undefined4 *)(param_1 + 0x168) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x164) = **(undefined4 **)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x168) = (*(undefined4 **)(param_1 + 0x138))[1];
  iVar1 = *(int *)(param_1 + 0x144) + -1;
  if (0 < iVar1) {
    _memmove(*(void **)(param_1 + 0x138),(void *)((int)*(void **)(param_1 + 0x138) + 8),iVar1 * 8);
  }
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
  local_8[1] = 5.0;
  fVar3 = (float10)FUN_100c8250();
  local_8[0] = (float)(fVar3 + (float10)5.0);
  FUN_1000e5a0(local_8);
  FUN_1000e4f0(local_8 + 1);
  uVar2 = FUN_101d2f00(*(undefined4 *)(param_1 + 0x164));
  *(undefined4 *)(param_1 + 0x170) = uVar2;
  return;
}



void __fastcall FUN_10215dc0(int param_1)

{
  undefined4 local_4;
  
  local_4 = 0xbf800000;
  *(undefined4 *)(param_1 + 0x170) = 0;
  FUN_1000e5a0(&local_4);
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0x99;
  return;
}



undefined4 * __thiscall FUN_10215e10(undefined4 *param_1,byte param_2)

{
  *param_1 = CCopyableUtlVector<>::vftable;
  FUN_101499e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_10215e40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_3;
  FUN_100e26a0(param_3);
  FUN_102e69c0(param_2,uVar2);
  *param_1 = TeamDisplayPlayer::vftable;
  param_1[0xd] = TeamDisplayPlayer::vftable;
  if (DAT_10548470 == '\0') {
    DAT_10548470 = '\x01';
    iVar1 = FUN_102dc8c0("TeamDisplayPlayer");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10214d10;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548471 == '\0') {
    DAT_10548471 = '\x01';
    iVar1 = FUN_102e28e0("TeamDisplayPlayer");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10214d10;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548472 == '\0') {
    DAT_10548472 = '\x01';
    iVar1 = FUN_102dc900("TeamDisplayPlayer");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10214d10;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x4e] = 0;
  param_3 = 0xbf800000;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x4d] = CCopyableUtlVector<>::vftable;
  param_1[0x53] = CountdownTimer::vftable;
  FUN_1000e5a0(&param_3);
  param_3 = 0;
  FUN_1000e4f0(&param_3);
  param_3 = 0xbf800000;
  param_1[0x56] = CountdownTimer::vftable;
  FUN_1000e5a0(&param_3);
  param_3 = 0;
  FUN_1000e4f0(&param_3);
  param_1[0x79] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x5e) = (undefined1)param_4;
  FUN_102d0440(param_2);
  param_1[0x7a] = 0;
  iVar1 = FUN_10001310(0xd8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102153b0(param_1 + 0xd);
  }
  param_1[0x85] = uVar2;
  param_4 = 0xbf800000;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x84] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
  FUN_1000e5a0(&param_4);
  param_1[0x51] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x59] = 0x99;
  return param_1;
}



void FUN_10216060(void)

{
  FUN_10216cc0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10216070(void)

{
  if ((_DAT_1054848c & 1) == 0) {
    _DAT_1054848c = _DAT_1054848c | 1;
    DAT_10548488 = FUN_102dc8c0("TeamDisplayPlayer");
    return DAT_10548488;
  }
  return DAT_10548488;
}



void FUN_102160a0(void)

{
  FUN_102e28e0("TeamDisplayPlayer");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102160b0(void)

{
  if ((_DAT_10548494 & 1) == 0) {
    _DAT_10548494 = _DAT_10548494 | 1;
    DAT_10548490 = FUN_102dc900("TeamDisplayPlayer");
    return DAT_10548490;
  }
  return DAT_10548490;
}



void FUN_102160e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_59e [26];
  undefined1 auStack_584 [4];
  undefined1 local_580;
  undefined1 local_57f [123];
  undefined1 auStack_504 [256];
  undefined1 auStack_404 [256];
  undefined1 auStack_304 [256];
  undefined1 auStack_204 [256];
  undefined1 auStack_104 [260];
  
  local_580 = 0;
  _memset(local_57f,0,0x7f);
  switch(param_1) {
  case 0x46:
  case 0x4e:
  case 0x4f:
    iVar1 = (**(code **)(*DAT_105831b4 + 8))("#L4D_OnAwardSaved");
    if (iVar1 != 0) {
      (**(code **)(*DAT_105831b4 + 0x10))(iVar1,auStack_584,0x80);
    }
    uVar2 = FUN_10215150(param_1,auStack_59e + -6,0x20);
    puVar3 = auStack_204;
    break;
  case 0x47:
    iVar1 = (**(code **)(*DAT_105831b4 + 8))("#L4D_OnAwardProtector");
    if (iVar1 != 0) {
      (**(code **)(*DAT_105831b4 + 0x10))(iVar1,auStack_584,0x80);
    }
    uVar2 = FUN_10215150(param_1,auStack_59e + -6,0x20);
    puVar3 = auStack_404;
    break;
  case 0x48:
    iVar1 = (**(code **)(*DAT_105831b4 + 8))("#L4D_OnAwardSharing");
    if (iVar1 != 0) {
      (**(code **)(*DAT_105831b4 + 0x10))(iVar1,auStack_584,0x80);
    }
    uVar2 = FUN_10215150(param_1,auStack_59e + -6,0x20);
    puVar3 = auStack_504;
    break;
  case 0x49:
    iVar1 = (**(code **)(*DAT_105831b4 + 8))("#L4D_OnAwardMedic");
    if (iVar1 != 0) {
      (**(code **)(*DAT_105831b4 + 0x10))(iVar1,auStack_584,0x80);
    }
    uVar2 = FUN_10215150(param_1,auStack_59e + -6,0x20);
    puVar3 = auStack_104;
    break;
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x50:
  case 0x51:
  case 0x52:
    goto switchD_1021611a_caseD_4a;
  case 0x53:
    iVar1 = (**(code **)(*DAT_105831b4 + 8))("#L4D_OnAwardRescuer");
    if (iVar1 != 0) {
      (**(code **)(*DAT_105831b4 + 0x10))(iVar1,auStack_584,0x80);
    }
    uVar2 = FUN_10215150(param_1,auStack_59e + -6,0x20);
    puVar3 = auStack_304;
    break;
  default:
    return;
  }
  uVar2 = FUN_101d2aa0(puVar3,"%s %s",auStack_584,uVar2);
  FUN_10215b80(uVar2);
switchD_1021611a_caseD_4a:
  return;
}



void __fastcall FUN_102162f0(int param_1)

{
  uint uVar1;
  float10 fVar2;
  float local_8;
  
  local_8 = 2.0;
  if ((2 < *(int *)(param_1 + 0x144)) &&
     (local_8 = (float)(*(int *)(param_1 + 0x144) + -2) * 0.5 + 2.0, 4.0 < local_8)) {
    local_8 = 4.0;
  }
  fVar2 = (float10)FUN_100c8250();
  if (((float10)*(float *)(param_1 + 0x154) < fVar2) ||
     ((fVar2 = (float10)FUN_100c8250(),
      (float10)*(float *)(param_1 + 0x154) - fVar2 < (float10)local_8 &&
      (0 < *(int *)(param_1 + 0x144))))) {
    FUN_10215cf0();
  }
  FUN_100c8250();
  fVar2 = (float10)FUN_100c8250();
  if (fVar2 <= (float10)*(float *)(param_1 + 0x154)) {
    uVar1 = FUN_10323720();
    *(uint *)(param_1 + 0x16c) = uVar1 & ((int)uVar1 < 1) - 1;
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10216410(int param_1,int param_2)

{
  int *piVar1;
  float10 fVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  code *pcVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  float10 fVar20;
  int aiStack_158 [2];
  undefined4 uStack_150;
  undefined1 *puStack_14c;
  undefined1 *puStack_148;
  char *pcStack_144;
  int *piStack_140;
  int iStack_13c;
  uint uStack_138;
  undefined4 uStack_134;
  undefined1 local_124 [256];
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar8 = DAT_104ecbc0;
  if ((*(int *)(param_1 + 0x174) < 1) || (param_2 == 3)) {
    iVar8 = *(int *)(param_1 + 0x34);
    goto LAB_10216c09;
  }
  piVar1 = (int *)(param_1 + 0x34);
  uStack_134 = 1;
  local_c = DAT_104ecbc0;
  uStack_138 = 0x1021644d;
  (**(code **)(*(int *)(param_1 + 0x34) + 0x7c))();
  *(int *)(param_1 + 0x1dc) = param_2;
  uStack_134 = *(int *)(param_1 + 0x174);
  *(undefined1 *)(param_1 + 0x1ac) = 0;
  if ((uStack_134 < 0x21) && (iVar8 != 0)) {
    uStack_138 = 0x10216488;
    cVar4 = (**(code **)(*(int *)(iVar8 + 0x4c8) + 0x10))();
    if (cVar4 == '\0') goto LAB_10216a21;
    uStack_134 = *(undefined4 *)(param_1 + 0x174);
    uStack_138 = 0x102164a0;
    iVar6 = (**(code **)(*(int *)(iVar8 + 0x4c8) + 0x34))();
    if (iVar6 == param_2) {
      uStack_134 = *(undefined4 *)(param_1 + 0x174);
      uStack_138 = 0x102164c8;
      local_8 = (**(code **)(*(int *)(iVar8 + 0x4c8) + 0x38))();
      uStack_138 = *(undefined4 *)(param_1 + 0x174);
      local_10 = 0;
      iStack_13c = 0x102164de;
      iStack_13c = FUN_1015b0a0();
      piStack_140 = (int *)0x102164e4;
      piVar7 = (int *)FUN_101bbdb0();
      if (piVar7 == (int *)0x0) {
LAB_102167b5:
        uStack_138 = 0;
        iStack_13c = 0x103f86e8;
        piStack_140 = (int *)0x102167c8;
        (**(code **)(*piVar1 + 0x338))();
        piStack_140 = (int *)0x0;
        pcStack_144 = "Upgrades";
        puStack_148 = (undefined1 *)0x102167db;
        (**(code **)(*piVar1 + 0x338))();
        *(undefined4 *)(param_1 + 0x1b8) = 0xbf800000;
        *(undefined1 *)(param_1 + 0x1a9) = 0;
        *(undefined1 *)(param_1 + 0x1ab) = 0;
      }
      else {
        uStack_138 = 0x102164fc;
        cVar4 = (**(code **)(piVar7[2] + 0x20))();
        if (cVar4 != '\0') goto LAB_102167b5;
        uStack_138 = 0x1021650b;
        FUN_101db820();
        uStack_138 = 0x10216510;
        local_10 = FUN_10323720();
        uStack_138 = 0x1021651a;
        uVar5 = FUN_101ddd40();
        *(undefined1 *)(param_1 + 0x1a9) = uVar5;
        *(char *)(param_1 + 0x1ab) = (char)piVar7[0x6bc];
        if (*(int *)(param_1 + 0x1dc) == 2) {
          *(int *)(param_1 + 0x1e0) = piVar7[0x5f5];
        }
        uStack_138 = 0x1021654d;
        cVar4 = (**(code **)(*piVar7 + 0x4c8))();
        if (cVar4 == '\0') {
          fVar20 = (float10)-1.0;
        }
        else {
          uStack_138 = 0x10216558;
          fVar20 = (float10)FUN_101ef3b0();
        }
        *(float *)(param_1 + 0x1b8) = (float)fVar20;
        fVar2 = (float10)0;
        if ((!NAN(fVar2) && !NAN(fVar20)) && fVar2 < fVar20 != (fVar2 == fVar20)) {
          uStack_138 = 0x20;
          iStack_13c = (int)(piVar7 + 0x521);
          piStack_140 = (int *)(param_1 + 0x1bc);
          pcStack_144 = (char *)0x10216586;
          FUN_102c53f0();
        }
        if (*(char *)((int)piVar7 + 0x8b) == '\0') {
          iVar8 = 0;
          if ((_DAT_1053ed54 & 0x200) != 0) {
            uStack_138 = 0x102165ee;
            iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          bVar19 = *(int *)((iVar8 + 3) * 0x10 + DAT_1053ed5c) != 0;
          if (bVar19) {
            iVar8 = *piVar1;
            uStack_138 = piVar7[0x5c7];
            iStack_13c = 0x10216617;
            uStack_138 = FUN_101ffd70();
            iStack_13c = 0x103f86e8;
            piStack_140 = (int *)0x10216629;
            (**(code **)(iVar8 + 800))();
          }
          uStack_138 = (uint)bVar19;
          iStack_13c = 0x103f86e8;
          piStack_140 = (int *)0x10216640;
          (**(code **)(*piVar1 + 0x338))();
          iVar8 = 0;
          if ((_DAT_1053ee44 & 0x200) != 0) {
            piStack_140 = (int *)0x1021665d;
            iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (*(int *)((iVar8 + 3) * 0x10 + DAT_1053ee4c) == 0) {
            piStack_140 = (int *)0x0;
            pcStack_144 = "Upgrades";
            puStack_148 = (undefined1 *)0x102167b3;
            (**(code **)(*piVar1 + 0x338))();
          }
          else {
            local_24 = (undefined4 *)0x0;
            local_20 = 0;
            local_1c = 0;
            local_18 = 0;
            local_14 = 0;
            param_2 = 0;
            do {
              piStack_140 = (int *)param_2;
              pcStack_144 = (char *)0x10216691;
              cVar4 = FUN_101ddd10();
              if (cVar4 != '\0') {
                piStack_140 = (int *)param_2;
                pcStack_144 = (char *)0x1021669e;
                iVar8 = FUN_101ffd90();
                if ((iVar8 != 0) && (piStack_140 = (int *)(iVar8 + 0x14), *piStack_140 != 0)) {
                  pcStack_144 = (char *)local_18;
                  puStack_148 = (undefined1 *)0x102166ba;
                  FUN_100608e0();
                }
              }
              param_2 = param_2 + 1;
            } while (param_2 < 0x1f);
            if (local_18 == 0) {
              pcVar15 = *(code **)(*piVar1 + 0x338);
              piStack_140 = (int *)0x0;
            }
            else {
              pcStack_144 = (char *)*local_24;
              piStack_140 = (int *)0x100;
              puStack_148 = local_124;
              puStack_14c = (undefined1 *)0x102166e9;
              FUN_102c53f0();
              iVar8 = 1;
              if (1 < local_18) {
                do {
                  piStack_140 = (int *)0xffffffff;
                  pcStack_144 = (char *)0x100;
                  puStack_14c = local_124;
                  puStack_148 = &DAT_103f86d8;
                  uStack_150 = 0x10216718;
                  FUN_102c50c0();
                  if (iVar8 == 2) {
                    piStack_140 = (int *)0xffffffff;
                    pcStack_144 = (char *)0x100;
                    puStack_14c = local_124;
                    puStack_148 = &DAT_10372814;
                    uStack_150 = 0x10216738;
                    FUN_102c50c0();
                  }
                  puStack_148 = (undefined1 *)local_24[iVar8];
                  piStack_140 = (int *)0xffffffff;
                  pcStack_144 = (char *)0x100;
                  puStack_14c = local_124;
                  uStack_150 = 0x10216755;
                  FUN_102c50c0();
                  iVar8 = iVar8 + 1;
                } while (iVar8 < local_18);
              }
              piStack_140 = (int *)0x1;
              pcStack_144 = "Upgrades";
              puStack_148 = (undefined1 *)0x10216773;
              (**(code **)(*piVar1 + 0x338))();
              pcVar15 = *(code **)(*piVar1 + 800);
              piStack_140 = (int *)local_124;
            }
            pcStack_144 = "Upgrades";
            puStack_148 = (undefined1 *)0x10216797;
            (*pcVar15)();
            puStack_148 = (undefined1 *)0x1021679f;
            FUN_101499e0();
          }
        }
        else {
          uStack_138 = 0;
          iStack_13c = 0x103f86e8;
          piStack_140 = (int *)0x102165a5;
          (**(code **)(*piVar1 + 0x338))();
          piStack_140 = (int *)0x0;
          pcStack_144 = "Upgrades";
          puStack_148 = (undefined1 *)0x102165b8;
          (**(code **)(*piVar1 + 0x338))();
          puStack_148 = (undefined1 *)0x102165bf;
          iVar8 = FUN_101dae80();
          if (iVar8 != 0) {
            *(undefined1 *)(param_1 + 0x1ac) = 1;
          }
        }
      }
      puStack_148 = *(undefined1 **)(param_1 + 0x174);
      puStack_14c = (undefined1 *)0x10216810;
      pcVar9 = (char *)(**(code **)(*(int *)(local_c + 0x4c8) + 0x20))();
      pcVar10 = pcVar9;
      do {
        cVar4 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar4 != '\0');
      iVar8 = ((int)pcVar10 - (int)(pcVar9 + 1)) * 2 + 1;
      puStack_14c = (undefined1 *)0x1021682c;
      iVar6 = -iVar8;
      puVar11 = local_124 + iVar6 + -0x24;
      *(int *)((int)aiStack_158 + iVar6 + 0xc) = iVar8;
      *(undefined1 **)((int)aiStack_158 + iVar6 + 8) = local_124 + iVar6 + -0x24;
      *(char **)((int)aiStack_158 + iVar6 + 4) = pcVar9;
      *(undefined4 *)((int)aiStack_158 + iVar6) = 0x10216839;
      FUN_1009e770();
      if (*(char *)(param_1 + 0x1a9) != '\0') {
        *(undefined1 **)((int)aiStack_158 + iVar6 + 0xc) = local_124 + iVar6 + -0x24;
        *(char **)((int)aiStack_158 + iVar6 + 8) = "%s (IT)";
        *(undefined4 *)((int)aiStack_158 + iVar6 + 4) = 0x10216852;
        puVar11 = (undefined1 *)FUN_1009e470();
      }
      *(undefined4 *)((int)aiStack_158 + iVar6 + 0xc) = 0x20;
      *(undefined1 **)((int)aiStack_158 + iVar6 + 8) = puVar11;
      *(int *)((int)aiStack_158 + iVar6 + 4) = param_1 + 0x179;
      *(undefined4 *)((int)aiStack_158 + iVar6) = 0x10216864;
      FUN_102c53f0();
      iVar8 = local_c;
      if (*(int *)(param_1 + 0x1dc) == 3) {
        *(undefined4 *)((int)aiStack_158 + iVar6 + 0xc) = *(undefined4 *)(param_1 + 0x174);
        *(undefined4 *)((int)aiStack_158 + iVar6 + 8) = 0x10216881;
        uVar12 = FUN_101e8be0();
        *(undefined4 *)(param_1 + 0x1e0) = uVar12;
      }
      iVar3 = local_8;
      *(undefined4 *)((int)aiStack_158 + iVar6 + 0xc) = local_10;
      *(int *)((int)aiStack_158 + iVar6 + 8) = iVar3;
      *(undefined4 *)((int)aiStack_158 + iVar6 + 4) = 0x10216896;
      FUN_102152d0();
      *(undefined4 *)((int)aiStack_158 + iVar6 + 0xc) = *(undefined4 *)(param_1 + 0x174);
      *(undefined4 *)((int)aiStack_158 + iVar6 + 8) = 0x102168a4;
      uVar5 = FUN_101e8bd0();
      *(undefined1 *)(param_1 + 0x1a8) = uVar5;
      pcVar15 = *(code **)(*(int *)(iVar8 + 0x4c8) + 0x14);
      *(undefined4 *)((int)aiStack_158 + iVar6 + 0xc) = *(undefined4 *)(param_1 + 0x174);
      puVar16 = (undefined1 *)((int)aiStack_158 + iVar6 + 8);
      *(undefined4 *)((int)aiStack_158 + iVar6 + 8) = 0x102168c2;
      cVar4 = (*pcVar15)();
      if (cVar4 != '\0') {
        *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(param_1 + 0x174);
        *(undefined4 *)(puVar16 + -8) = 0x102168d4;
        cVar4 = FUN_101e8bc0();
        if (cVar4 == '\0') {
          uVar5 = 1;
          goto LAB_102168e1;
        }
      }
      uVar5 = 0;
LAB_102168e1:
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(param_1 + 0x174);
      *(undefined1 *)(param_1 + 0x1aa) = uVar5;
      *(undefined4 *)(puVar16 + -8) = 0x102168f5;
      uVar12 = FUN_101e8b40();
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(param_1 + 0x174);
      *(undefined4 *)(param_1 + 0x19c) = uVar12;
      *(undefined4 *)(puVar16 + -8) = 0x10216909;
      iVar8 = FUN_101e8ba0();
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(param_1 + 0x174);
      *(bool *)(param_1 + 0x1b4) = iVar8 == 9;
      *(undefined4 *)(puVar16 + -8) = 0x10216923;
      iVar8 = FUN_101e8bb0();
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(param_1 + 0x174);
      *(bool *)(param_1 + 0x1b5) = iVar8 == 0xd;
      *(undefined4 *)(puVar16 + -8) = 0x1021693d;
      iVar8 = FUN_101e8b90();
      *(bool *)(param_1 + 0x1b6) = iVar8 == 0xb;
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(param_1 + 0x174);
      *(undefined4 *)(puVar16 + -8) = 0x10216957;
      iVar8 = FUN_101e8b90();
      *(bool *)(param_1 + 0x1b7) = iVar8 == 10;
      *(undefined4 *)(puVar16 + -4) = 0x1021696a;
      FUN_102162f0();
      *(undefined4 *)(puVar16 + -4) = 0x10216971;
      FUN_10215500();
      *(undefined4 *)(puVar16 + -4) = 0x1021697e;
      FUN_100c8250();
      *(undefined4 *)(puVar16 + -4) = 0x1021698b;
      cVar4 = FUN_1000d780();
      if (cVar4 == '\0') {
        *(undefined4 *)(puVar16 + -4) = 0x102169c4;
        uVar13 = FUN_10323720();
        *(uint *)(param_1 + 0x16c) = uVar13 & ((int)uVar13 < 1) - 1;
      }
      if (*(char *)(param_1 + 0x1ac) != '\0') {
        *(undefined1 *)(param_1 + 0x1aa) = 0;
        *(undefined1 *)(param_1 + 0x1a8) = 0;
        *(undefined4 *)(param_1 + 0x19c) = 100;
        *(undefined4 *)(param_1 + 0x1a0) = 0x32;
        *(undefined4 *)(param_1 + 0x1a4) = 0;
      }
      *(undefined4 *)(puVar16 + -4) = 0x10216a12;
      FUN_102155a0();
      return;
    }
  }
  else {
LAB_10216a21:
    if ((*(int *)(param_1 + 0x1dc) == 2) && (param_2 = 0, 0 < DAT_10544a5c)) {
      do {
        piVar7 = *(int **)(DAT_10544a50 + param_2 * 4);
        uStack_134 = 0x10216a59;
        iVar8 = (**(code **)(piVar7[2] + 0x24))();
        if (iVar8 == *(int *)(param_1 + 0x174)) {
          uStack_134 = 0x10216a90;
          cVar4 = (**(code **)(piVar7[2] + 0x20))();
          if (cVar4 != '\0') {
            pcVar15 = *(code **)(*piVar1 + 0x7c);
            uStack_134 = 0;
            *(undefined4 *)(param_1 + 0x174) = 0;
            uStack_138 = 0x10216aa9;
            (*pcVar15)();
            return;
          }
          piVar14 = piVar7 + 0x346;
          do {
            iVar8 = *piVar14;
            piVar14 = (int *)((int)piVar14 + 1);
          } while ((char)iVar8 != '\0');
          local_8 = ((int)piVar14 - ((int)piVar7 + 0xd19)) * 2 + 1;
          uStack_134 = 0x10216ad8;
          iVar8 = -local_8;
          *(int *)(local_124 + iVar8 + -0x10) = local_8;
          *(undefined1 **)(local_124 + iVar8 + -0x14) = local_124 + iVar8 + -0xc;
          *(int **)(local_124 + iVar8 + -0x18) = piVar7 + 0x346;
          *(undefined4 *)(local_124 + iVar8 + -0x1c) = 0x10216aee;
          FUN_1009e770();
          if (piVar7[0x344] < 1) {
            *(undefined1 **)(local_124 + iVar8 + -0x10) = local_124 + iVar8 + -0xc;
            *(char **)(local_124 + iVar8 + -0x14) = "%s (LOADING)";
            *(undefined4 *)(local_124 + iVar8 + -0x18) = 0x10216b1d;
            uVar12 = FUN_1009e470();
          }
          else {
            *(int *)(local_124 + iVar8 + -0x10) = piVar7[0x344];
            *(undefined1 **)(local_124 + iVar8 + -0x14) = local_124 + iVar8 + -0xc;
            *(char **)(local_124 + iVar8 + -0x18) = "%s (LOADING %d%%)";
            *(undefined4 *)(local_124 + iVar8 + -0x1c) = 0x10216b0a;
            uVar12 = FUN_1009e470();
          }
          *(undefined4 *)(local_124 + iVar8 + -0x10) = 0x20;
          *(undefined4 *)(local_124 + iVar8 + -0x14) = uVar12;
          *(int *)(local_124 + iVar8 + -0x18) = param_1 + 0x179;
          *(undefined4 *)(local_124 + iVar8 + -0x1c) = 0x10216b2f;
          FUN_102c53f0();
          iVar6 = *piVar7;
          *(int *)(local_124 + iVar8 + -0x10) = piVar7[0x343];
          pcVar15 = *(code **)(iVar6 + 0x1b4);
          puVar17 = (undefined4 *)(local_124 + iVar8 + -0x14);
          *(undefined4 *)(local_124 + iVar8 + -0x14) = 0x10216b45;
          uVar12 = (*pcVar15)();
          puVar17[-1] = uVar12;
          puVar17[-2] = 0x10216b4d;
          FUN_102152d0();
          *(undefined1 *)(param_1 + 0x1a8) = *(undefined1 *)((int)piVar7 + 0xd16);
          *(undefined1 *)(param_1 + 0x1a9) = 0;
          *(int *)(param_1 + 0x1e0) = piVar7[0x34e];
          *(char *)(param_1 + 0x1aa) = (char)piVar7[0x345];
          *(undefined4 *)(param_1 + 0x19c) = 100;
          *(undefined1 *)(param_1 + 0x1ab) = *(undefined1 *)((int)piVar7 + 0xd15);
          *(undefined1 *)(param_1 + 0x1b4) = *(undefined1 *)((int)piVar7 + 0xd3e);
          *(undefined1 *)(param_1 + 0x1b5) = *(undefined1 *)((int)piVar7 + 0xd3f);
          iVar8 = *piVar1;
          *(undefined1 *)(param_1 + 0x1b6) = *(undefined1 *)((int)piVar7 + 0xd3d);
          iVar6 = piVar7[0x34f];
          *(undefined4 *)(param_1 + 0x1b8) = 0xbf800000;
          *puVar17 = 0;
          *(char *)(param_1 + 0x1b7) = (char)iVar6;
          pcVar15 = *(code **)(iVar8 + 0x338);
          puVar17[-1] = "Loadout";
          puVar18 = puVar17 + -2;
          puVar17[-2] = 0x10216be4;
          (*pcVar15)();
          *(undefined4 *)((int)puVar18 + -4) = 0x10216beb;
          FUN_10215500();
          *(undefined4 *)((int)puVar18 + -4) = 0x10216bf2;
          FUN_102155a0();
          return;
        }
        param_2 = param_2 + 1;
      } while (param_2 < DAT_10544a5c);
      iVar8 = *piVar1;
      *(undefined4 *)(param_1 + 0x174) = 0;
      goto LAB_10216c09;
    }
  }
  iVar8 = *piVar1;
  *(undefined4 *)(param_1 + 0x174) = 0;
LAB_10216c09:
  uStack_134 = 0;
  uStack_138 = 0x10216c10;
  (**(code **)(iVar8 + 0x7c))();
  return;
}



undefined4 * __thiscall FUN_10216cc0(undefined4 *param_1,byte param_2)

{
  *param_1 = TeamDisplayPlayer::vftable;
  param_1[0xd] = TeamDisplayPlayer::vftable;
  FUN_102141f0(param_1);
  param_1[0x4d] = CCopyableUtlVector<>::vftable;
  FUN_101499e0();
  FUN_102e66c0();
  FUN_100e32c0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_10216d20(int *param_1,undefined4 param_2,int param_3)

{
  if (param_1[0x5d] != param_3) {
    param_1[0x5d] = param_3;
    (**(code **)(*param_1 + 0x20))();
  }
  FUN_10216410(param_2);
  return;
}



void __fastcall FUN_10216d60(undefined4 *param_1)

{
  *param_1 = CHudTeamMateInPerilNotice::vftable;
  param_1[0xd] = CHudTeamMateInPerilNotice::vftable;
  (**(code **)(*DAT_104f31e8 + 0x14))(param_1);
  if ((int *)param_1[0x42] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x42] + 0x78))(1);
  }
  if ((int *)param_1[0x43] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x43] + 0x78))(1);
  }
  if ((int *)param_1[0x44] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x44] + 0x78))(1);
  }
  if ((int *)param_1[0x45] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x45] + 0x78))(1);
  }
  if ((int *)param_1[0x46] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x46] + 0x78))(1);
  }
  FUN_102da780();
  FUN_100e32c0();
  return;
}



void __fastcall FUN_10216df0(undefined4 param_1)

{
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"tongue_grab",0);
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"lunge_pounce",0);
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"player_now_it",0);
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"player_ledge_grab",0);
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"player_incapacitated",0);
  return;
}



void __thiscall FUN_10216e60(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  
  iVar1 = (**(code **)(*param_2 + 0x18))("victim",0xffffffff);
  iVar2 = (**(code **)(*param_2 + 0x18))("userid",0xffffffff);
  piVar3 = (int *)thunk_FUN_100579a0();
  if ((((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0x128))(), iVar4 == 2)) &&
      ((iVar4 = FUN_10057a80(), iVar1 != -1 || (iVar1 = iVar2, iVar2 != -1)))) && (iVar1 != iVar4))
  {
    fVar5 = (float10)(**(code **)(*DAT_104f319c + 0x38))();
    *(float *)(param_1 + 0x104) = (float)fVar5;
  }
  return;
}



void __thiscall FUN_10216ee0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *unaff_EBP;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  undefined1 auStack_11e [6];
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [264];
  
  uStack_134 = param_2;
  puStack_138 = (undefined1 *)0x10216ef9;
  FUN_102db850();
  uStack_134 = 0;
  puStack_138 = (undefined1 *)0x10216f08;
  (**(code **)(*param_1 + 0x108))();
  puStack_138 = auStack_108;
  FUN_1015f010(auStack_114);
  puStack_138 = auStack_11e + -6;
  puVar7 = auStack_118;
  (**(code **)(*(int *)param_1[0x35] + 0x310))();
  pcVar6 = "#L4D_teammate_is_in_peril_use";
  uVar1 = (**(code **)(*DAT_105831b4 + 8))("#L4D_teammate_is_in_peril_use");
  pcVar5 = "#L4D_teammate_is_in_peril_use_word";
  uVar2 = (**(code **)(*DAT_105831b4 + 8))("#L4D_teammate_is_in_peril_use_word");
  (**(code **)(*DAT_105831b4 + 0x20))(DAT_105831b4,auStack_114,0x100,uVar1,1,uVar2);
  iVar4 = uStack_134 + 4;
  (**(code **)(*(int *)param_1[0x36] + 0x300))(auStack_114,0);
  (**(code **)(*(int *)param_1[0x36] + 0x310))(&uStack_134,&puStack_138);
  if ((int)unaff_EBP <= (int)puVar7) {
    unaff_EBP = puVar7;
  }
  iVar3 = (int)unaff_EBP / 2;
  FUN_102d0130(iVar3 - (int)puVar7 / 2,pcVar5 + (int)pcVar6 / 2,puVar7,pcVar6);
  FUN_102d0130(iVar3 - (int)puStack_138 / 2,0,puStack_138,pcVar5);
  FUN_102d00a0(auStack_11e + -0xe,auStack_11e + -0x12);
  FUN_102d0130(uStack_134 / 2 - iVar3,0,unaff_EBP,pcVar6 + iVar4 + (int)pcVar5);
  return;
}



void FUN_10217060(void)

{
  FUN_10217240();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10217070(void)

{
  if ((_DAT_105484a0 & 1) == 0) {
    _DAT_105484a0 = _DAT_105484a0 | 1;
    DAT_1054849c = FUN_102dc8c0("CHudTeamMateInPerilNotice");
    return DAT_1054849c;
  }
  return DAT_1054849c;
}



void FUN_102170a0(void)

{
  FUN_102e28e0("CHudTeamMateInPerilNotice");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102170b0(void)

{
  if ((_DAT_105484ac & 1) == 0) {
    _DAT_105484ac = _DAT_105484ac | 1;
    DAT_105484a8 = FUN_102dc900("CHudTeamMateInPerilNotice");
    return DAT_105484a8;
  }
  return DAT_105484a8;
}



undefined4 * __thiscall FUN_102170e0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_100e26a0(param_2);
  puVar1 = param_1 + 0xd;
  FUN_102dd810(0,param_2);
  *param_1 = CHudTeamMateInPerilNotice::vftable;
  *puVar1 = CHudTeamMateInPerilNotice::vftable;
  if (DAT_10548498 == '\0') {
    DAT_10548498 = '\x01';
    iVar2 = FUN_102dc8c0("CHudTeamMateInPerilNotice");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_10216d50;
    uVar3 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105484a4 == '\0') {
    DAT_105484a4 = '\x01';
    iVar2 = FUN_102e28e0("CHudTeamMateInPerilNotice");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_10216d50;
    uVar3 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105484a5 == '\0') {
    DAT_105484a5 = '\x01';
    iVar2 = FUN_102dc900("CHudTeamMateInPerilNotice");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_10216d50;
    uVar3 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x41] = 0;
  piVar4 = (int *)FUN_101c1910();
  uVar3 = (**(code **)(*piVar4 + 0x20))();
  FUN_102d0440(uVar3);
  FUN_100e1710(0x10);
  iVar2 = FUN_10001310(0x11c);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102e54c0(puVar1,"lblPerilMessage","#L4D_teammate_is_in_peril");
  }
  param_1[0x42] = uVar3;
  iVar2 = FUN_10001310(0x11c);
  if (iVar2 == 0) {
    param_1[0x43] = 0;
    return param_1;
  }
  uVar3 = FUN_102e54c0(puVar1,"lblPerilButton",&DAT_10372001);
  param_1[0x43] = uVar3;
  return param_1;
}



undefined4 __thiscall FUN_10217240(undefined4 param_1,byte param_2)

{
  FUN_10216d60();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10217270(void)

{
  undefined4 uVar1;
  
  FUN_10245e20();
  if ((_DAT_105484e4 & 0x200) != 0) {
    (**(code **)(*DAT_10580c6c + 0x48))();
  }
  (**(code **)(*DAT_104f319c + 0x38))();
  uVar1 = FUN_10323720();
  FUN_102d04d0(uVar1);
  FUN_102d04d0(uVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __fastcall FUN_10217350(int param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined2 extraout_var;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  piVar3 = (int *)FUN_100e45c0();
  if ((char)piVar3 != '\0') {
    if ((_DAT_105484b8 & 1) == 0) {
      _DAT_105484b8 = _DAT_105484b8 | 1;
      FUN_102c6a70("survivor_teammatefocus_enabled");
    }
    iVar5 = 0;
    cVar2 = (**(code **)(*DAT_105484b4 + 8))(0x200);
    if (cVar2 != '\0') {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    piVar3 = DAT_105484b4;
    if (DAT_105484b4[(iVar5 + 3) * 4] != 0) {
      piVar4 = (int *)thunk_FUN_100579a0();
      piVar3 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar4 + 0x128))();
        if (piVar3 == (int *)0x2) {
          iVar5 = 0;
          if ((_DAT_105484e4 & 0x200) != 0) {
            iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_105484ec);
          fVar6 = (float10)(**(code **)(*DAT_104f319c + 0x38))();
          fVar7 = (float10)*(float *)(param_1 + 0x104) + (float10)fVar1;
          piVar3 = (int *)CONCAT22(extraout_var,
                                   (ushort)(fVar7 < fVar6) << 8 |
                                   (ushort)(NAN(fVar7) || NAN(fVar6)) << 10 |
                                   (ushort)(fVar7 == fVar6) << 0xe);
          if (fVar7 >= fVar6 && (fVar7 == fVar6) == 0) {
            return CONCAT31((int3)((uint)piVar3 >> 8),1);
          }
        }
      }
    }
  }
  return (uint)piVar3 & 0xffffff00;
}



void FUN_102174a0(void)

{
  char *pcVar1;
  
  pcVar1 = "CHudCrosshair";
  FUN_100e1720("CHudCrosshair");
  FUN_100e1ff0(pcVar1);
  return;
}



void __thiscall FUN_102174c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  FUN_100f11a0(param_2);
  FUN_1030dfc0("HUD/PZ_charge_crosshair",0);
  pcVar2 = "PZ_crosshair_open";
  FUN_100e1ba0("PZ_crosshair_open");
  uVar1 = FUN_100e4520(pcVar2);
  pcVar2 = "crosshair_default";
  *(undefined4 *)(param_1 + 0x108) = uVar1;
  FUN_100e1ba0("crosshair_default");
  uVar1 = FUN_100e4520(pcVar2);
  *(undefined4 *)(param_1 + 0x10c) = uVar1;
  return;
}



void FUN_10217520(void)

{
  FUN_102175a0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10217530(void)

{
  if ((_DAT_10548550 & 1) == 0) {
    _DAT_10548550 = _DAT_10548550 | 1;
    DAT_1054854c = FUN_102dc8c0("CHudTerrorCrosshair");
    return DAT_1054854c;
  }
  return DAT_1054854c;
}



void FUN_10217560(void)

{
  FUN_102e28e0("CHudTerrorCrosshair");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10217570(void)

{
  if ((_DAT_1054855c & 1) == 0) {
    _DAT_1054855c = _DAT_1054855c | 1;
    DAT_10548558 = FUN_102dc900("CHudTerrorCrosshair");
    return DAT_10548558;
  }
  return DAT_10548558;
}



undefined4 * __thiscall FUN_102175a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CHudTerrorCrosshair::vftable;
  param_1[0xd] = CHudTerrorCrosshair::vftable;
  FUN_102da780();
  FUN_100e32c0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



char FUN_102175e0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  cVar1 = FUN_100f1240();
  if (cVar1 == '\0') {
    return '\0';
  }
  piVar2 = (int *)thunk_FUN_100579a0();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x128))();
    if (((iVar3 == 3) && (*(char *)((int)piVar2 + 0x8b) == '\0')) &&
       (*(char *)((int)piVar2 + 0x19e5) != '\0')) {
      return '\0';
    }
  }
  return cVar1;
}



void __thiscall FUN_10217630(int param_1,undefined4 param_2)

{
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  switch(param_2) {
  case 0:
    param_2 = 0xffffffff;
    FUN_100f1220(0,&param_2);
    return;
  case 1:
    FUN_100f13b0();
    return;
  case 2:
    local_8 = 0xff;
    local_7 = 0xff;
    local_6 = 0xff;
    local_5 = 0xff;
    FUN_100f1220(*(undefined4 *)(param_1 + 0x13c),&local_8);
    return;
  case 3:
    local_4 = 0xff;
    local_3 = 0xff;
    local_2 = 0xff;
    local_1 = 0xff;
    FUN_100f1220(*(undefined4 *)(param_1 + 0x140),&local_4);
  }
  return;
}



void __thiscall FUN_102176e0(int param_1,int param_2,float param_3,int param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  float10 fVar6;
  
  iVar3 = *(int *)(param_1 + 0x14c);
  FUN_102d0130(param_2 - iVar3,(int)param_3 - iVar3,param_4 + iVar3 * 2,param_5 + iVar3 * 2);
  piVar2 = (int *)thunk_FUN_100579a0();
  if ((((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 0x128))(), iVar3 != 3)) ||
      (*(char *)((int)piVar2 + 0x8b) != '\0')) ||
     (cVar1 = (**(code **)(*piVar2 + 0x374))(), cVar1 != '\0')) {
    pcVar5 = *(code **)(**(int **)(param_1 + 0x144) + 0x7c);
LAB_1021784e:
    (*pcVar5)(0);
    return;
  }
  piVar2 = (int *)FUN_101dccd0();
  pcVar5 = *(code **)(**(int **)(param_1 + 0x144) + 0x7c);
  if (piVar2 == (int *)0x0) goto LAB_1021784e;
  (*pcVar5)(1);
  fVar6 = (float10)(**(code **)(*piVar2 + 0x2c0))();
  if (fVar6 <= (float10)1) {
    if (fVar6 < (float10)0) {
      fVar6 = (float10)0;
    }
  }
  else {
    fVar6 = (float10)1;
  }
  (**(code **)(**(int **)(param_1 + 0x144) + 0x300))((float)fVar6);
  cVar1 = FUN_10202680();
  if (cVar1 == '\0') {
    if (param_3 < 1.0) {
      (**(code **)(**(int **)(param_1 + 0x144) + 0xdc))(*(undefined4 *)(param_1 + 0x156));
      goto LAB_10217818;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x15b);
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x151);
  }
  (**(code **)(**(int **)(param_1 + 0x144) + 0xdc))(uVar4);
LAB_10217818:
  (**(code **)(**(int **)(param_1 + 0x144) + 0xd8))(0);
  return;
}



void FUN_10217860(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548560 == '\0') {
    DAT_10548560 = '\x01';
    iVar1 = FUN_102e28e0("CHudTerrorCrosshair");
    local_18 = "ability_size";
    local_14 = "m_abilitySize";
    local_10 = &DAT_1038a070;
    local_c = &DAT_103729cc;
    local_4 = &LAB_100deae0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102178c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548561 == '\0') {
    DAT_10548561 = '\x01';
    iVar1 = FUN_102e28e0("CHudTerrorCrosshair");
    local_18 = "ability_surpressed_color";
    local_14 = "m_abilitySurpressed";
    local_10 = "Color";
    local_c = "192 192 192 64";
    local_4 = &LAB_10217440;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10217920(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548562 == '\0') {
    DAT_10548562 = '\x01';
    iVar1 = FUN_102e28e0("CHudTerrorCrosshair");
    local_18 = "ability_charging_color";
    local_14 = "m_abilityCharging";
    local_10 = "Color";
    local_c = "192 192 192 128";
    local_4 = &LAB_10217460;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10217980(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548563 == '\0') {
    DAT_10548563 = '\x01';
    iVar1 = FUN_102e28e0("CHudTerrorCrosshair");
    local_18 = "ability_ready_color";
    local_14 = "m_abilityReady";
    local_10 = "Color";
    local_c = "255 255 255 255";
    local_4 = &LAB_10217480;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_102179e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_100f17a0(param_2);
  *param_1 = CHudTerrorCrosshair::vftable;
  param_1[0xd] = CHudTerrorCrosshair::vftable;
  if (DAT_10548548 == '\0') {
    DAT_10548548 = '\x01';
    iVar1 = FUN_102dc8c0("CHudTerrorCrosshair");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10217430;
    uVar2 = FUN_102dc8c0("CHudCrosshair");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548554 == '\0') {
    DAT_10548554 = '\x01';
    iVar1 = FUN_102e28e0("CHudTerrorCrosshair");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10217430;
    uVar2 = FUN_102e28e0("CHudCrosshair");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10548555 == '\0') {
    DAT_10548555 = '\x01';
    iVar1 = FUN_102dc900("CHudTerrorCrosshair");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10217430;
    uVar2 = FUN_102dc900("CHudCrosshair");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10217860();
  FUN_102178c0();
  *(undefined4 *)((int)param_1 + 0x151) = 0;
  FUN_10217920();
  *(undefined4 *)((int)param_1 + 0x156) = 0;
  FUN_10217980();
  *(undefined4 *)((int)param_1 + 0x15b) = 0;
  iVar1 = FUN_10001310(0x110);
  if (iVar1 == 0) {
    param_1[0x51] = 0;
    return param_1;
  }
  uVar2 = FUN_1030e500(param_1 + 0xd,"AbilityProgress");
  param_1[0x51] = uVar2;
  return param_1;
}



void __fastcall FUN_10217b50(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = CTerrorSpectatorGUI::vftable;
  param_1[100] = CTerrorSpectatorGUI::vftable;
  if (param_1[0x78] != 0) {
    FUN_102c8290();
    param_1[0x78] = 0;
  }
  piVar2 = param_1 + 0x79;
  iVar1 = 4;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0x78))(1);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_1022cac0();
  return;
}



undefined1 * __fastcall thunk_FUN_102d0030(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(param_1 + 0x48);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_10372001;
  }
  return puVar1;
}



void __thiscall FUN_10217bd0(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int *piVar2;
  char *pcVar3;
  
  if ((char)param_2 == '\0') {
    piVar2 = (int *)FUN_101c1910();
    pcVar3 = "DeathPanelClose";
    (**(code **)(*piVar2 + 0x24))("DeathPanelClose");
    FUN_102e30a0(pcVar3);
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_102c8290();
      pcVar1 = *(code **)(*(int *)(param_1 + -400) + 0x338);
      *(undefined4 *)(param_1 + 0x50) = 0;
      (*pcVar1)("death",0);
    }
  }
  FUN_1022c710(param_2);
  return;
}



void __fastcall FUN_10217c40(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_102c8290();
  }
  uVar1 = FUN_102c8050();
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  (**(code **)(*(int *)(param_1 + -400) + 0xf4))(0,1);
  return;
}



void FUN_10217c80(void)

{
  thunk_FUN_102d5130();
  return;
}



void FUN_10217c90(void)

{
  thunk_FUN_102d0030();
  return;
}



void FUN_10217ca0(void)

{
  FUN_10217e70();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10217cb0(void)

{
  if ((_DAT_10548578 & 1) == 0) {
    _DAT_10548578 = _DAT_10548578 | 1;
    DAT_10548574 = FUN_102dc8c0("CTerrorSpectatorGUI");
    return DAT_10548574;
  }
  return DAT_10548574;
}



void FUN_10217ce0(void)

{
  FUN_102e28e0("CTerrorSpectatorGUI");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10217cf0(void)

{
  if ((_DAT_10548584 & 1) == 0) {
    _DAT_10548584 = _DAT_10548584 | 1;
    DAT_10548580 = FUN_102dc900("CTerrorSpectatorGUI");
    return DAT_10548580;
  }
  return DAT_10548580;
}



undefined4 __fastcall FUN_10217d20(int param_1)

{
  if (*(int *)(param_1 + 0x1808) == 0) {
    return *(undefined4 *)(param_1 + 0x17f0);
  }
  return 0xffffffff;
}



undefined4 * __thiscall FUN_10217d40(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  FUN_1022c900(param_2,&DAT_103ac2e8);
  *param_1 = CTerrorSpectatorGUI::vftable;
  param_1[100] = CTerrorSpectatorGUI::vftable;
  if (DAT_10548570 == '\0') {
    DAT_10548570 = '\x01';
    iVar1 = FUN_102dc8c0("CTerrorSpectatorGUI");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10217b40;
    uVar2 = FUN_102dc8c0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1054857c == '\0') {
    DAT_1054857c = '\x01';
    iVar1 = FUN_102e28e0("CTerrorSpectatorGUI");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10217b40;
    uVar2 = FUN_102e28e0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054857d == '\0') {
    DAT_1054857d = '\x01';
    iVar1 = FUN_102dc900("CTerrorSpectatorGUI");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10217b40;
    uVar2 = FUN_102dc900("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = 0;
  param_1[0x6c] = 0xffffffff;
  param_1[0x76] = 0;
  param_1[0x78] = 0;
  puVar4 = param_1 + 0x79;
  do {
    iVar3 = FUN_10001310(0x108);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      pcVar5 = "resource/UI/TransitionStatsSurvivorPlayer.res";
      uVar2 = FUN_1009e470("Survivor%d",iVar1 + 1,"resource/UI/TransitionStatsSurvivorPlayer.res");
      uVar2 = FUN_102278d0(param_1,uVar2,pcVar5);
    }
    *puVar4 = uVar2;
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 4);
  return param_1;
}



undefined4 __thiscall FUN_10217e70(undefined4 param_1,byte param_2)

{
  FUN_10217b50();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10217e90(int *param_1)

{
  (**(code **)(*param_1 + 800))("playerlabel",&DAT_10372001);
  param_1[0x76] = 0;
  param_1[0x6d] = 0;
  FUN_102c53f0(param_1 + 0x6e,&DAT_10372001,0x20);
  return;
}



void __thiscall FUN_10217ef0(int param_1,undefined4 param_2,int *param_3)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 unaff_EBP;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  int iStack_140;
  undefined4 *puStack_13c;
  int aiStack_138 [4];
  short asStack_128 [74];
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [136];
  
  piVar3 = (int *)FUN_1007ed70();
  if ((param_3 == (int *)0x0) || (piVar3 == (int *)0x0)) {
    FUN_10217e90();
    return;
  }
  uVar13 = 0;
  pTVar12 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar11 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar10 = 0;
  uVar4 = FUN_102d3b10("playerlabel",0);
  piVar5 = (int *)___RTDynamicCast(uVar4,uVar10,pTVar11,pTVar12,uVar13);
  if (piVar5 != (int *)0x0) {
    cVar2 = (**(code **)(*param_3 + 0x214))();
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + 0x1b4) = 0;
      puStack_13c = (undefined4 *)(*piVar3 + 0xc);
      uVar4 = (**(code **)(*param_3 + 0x128))();
      puVar8 = (undefined4 *)(*(code *)*puStack_13c)(uVar4);
      uVar4 = *puVar8;
      iVar9 = ___RTDynamicCast(param_3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                               &C_TransitioningPlayer::RTTI_Type_Descriptor,0);
      if (iVar9 == 0) {
        uVar10 = (**(code **)(*param_3 + 0x140))(0x20);
      }
      else {
        puVar8 = (undefined4 *)FUN_10201d80(&iStack_140);
        uVar4 = *puVar8;
        uVar10 = (**(code **)(*param_3 + 0x140))(0x20);
      }
      FUN_102c53f0(param_1 + 0x1b8,uVar10);
      (**(code **)(*piVar5 + 0xdc))(uVar4);
      *(undefined4 *)(param_1 + 0x1d8) = uVar4;
      (**(code **)(*DAT_105831b4 + 0xc))(unaff_EBP,asStack_128,0xa0);
    }
    else {
      iVar6 = (**(code **)(*param_3 + 0x128))();
      aiStack_138[0] = iVar6;
      (**(code **)(*piVar3 + 0xc))();
      piVar3 = (int *)FUN_101ffd30(&iStack_140,param_3);
      iVar9 = *piVar3;
      iStack_140 = iVar9;
      (**(code **)(*piVar5 + 0xdc))();
      (**(code **)(*param_3 + 0x1b4))();
      if (iStack_140 == 2) {
        FUN_101db820();
        FUN_10323720();
      }
      iVar7 = 0;
      do {
        sVar1 = *(short *)((int)L"Unable to find #Spec_PlayerItem*" + iVar7);
        *(short *)((int)asStack_128 + iVar7) = sVar1;
        iVar7 = iVar7 + 2;
      } while (sVar1 != 0);
      _memset(auStack_88,0,0x80);
      iVar7 = *DAT_105831b4;
      uVar4 = FUN_10057920(auStack_88,0x80);
      uVar4 = FUN_1009e7f0(uVar4);
      (**(code **)(iVar7 + 0xc))(uVar4);
      if ((iVar6 < 1) || (*(char *)((int)param_3 + 0x8b) != '\0')) {
        iVar7 = *DAT_105831b4;
        uVar4 = (**(code **)(iVar7 + 8))("#Spec_PlayerItem",1,auStack_94);
        (**(code **)(iVar9 + 0x20))(DAT_105831b4,aiStack_138,0xa0,uVar4);
      }
      else {
        FUN_103251d8(aiStack_138 + -4,0x14,&DAT_103abda4,iVar6);
        iVar7 = *DAT_105831b4;
        uVar4 = (**(code **)(iVar7 + 8))("#Spec_PlayerItem_Team",2,auStack_94,aiStack_138 + -4);
        (**(code **)(iVar9 + 0x20))(DAT_105831b4,aiStack_138,0xa0,uVar4);
      }
      *(int *)(param_1 + 0x1d8) = iVar7;
      *(int *)(param_1 + 0x1b4) = iVar6;
      uVar4 = FUN_10057920(0x20);
      FUN_102c53f0(param_1 + 0x1b8,uVar4);
    }
    (**(code **)(*piVar5 + 0x7c))(1);
    (**(code **)(*piVar5 + 0x300))(&puStack_13c,0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10218210(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  
  iVar6 = DAT_104ecbc0;
  if (DAT_104ecbc0 != 0) {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102c7020(&DAT_103725f0);
    }
    uVar4 = (**(code **)(*(int *)(param_2 + 8) + 0x24))();
    FUN_102c7fa0("playerIndex",uVar4);
    uVar5 = (**(code **)(*(int *)(iVar6 + 0x4c8) + 0x20))(uVar4);
    FUN_102c7ea0(&DAT_103862b0,uVar5);
    uVar5 = (**(code **)(*(int *)(iVar6 + 0x4c8) + 0x38))(uVar4);
    FUN_102c7fa0("health",uVar5);
    FUN_101db820();
    uVar5 = FUN_10323720();
    FUN_102c7fa0("healthbuffer",uVar5);
    uVar5 = FUN_101e8b40(uVar4);
    FUN_102c7fa0("maxhealth",uVar5);
    FUN_102c7fa0("isGoingToDie",*(undefined1 *)(param_2 + 0x1af0));
    if ((*(char *)(param_2 + 0x8b) == '\0') && (*(char *)(param_2 + 0x19e5) != '\0')) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    FUN_102c7fa0("isIncapacitated",uVar5);
    FUN_102c7fa0("isAlive",*(char *)(param_2 + 0x8b) == '\0');
    FUN_102c7fa0("character",*(undefined4 *)(param_2 + 0x17d4));
    fVar7 = (float10)FUN_100c8250();
    FUN_102c7fa0(&DAT_103f94b8,fVar7 <= (float10)*(float *)(param_2 + 0x1b08));
    iVar6 = 0;
    if ((_DAT_1053ed54 & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar6 + 3) * 0x10 + DAT_1053ed5c) == 0) {
      iVar6 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x28))(uVar4);
      if (iVar6 < 1) {
        cVar1 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x18))();
        if (cVar1 == '\0') {
          FUN_102c7ea0(&DAT_103d2950,&DAT_10372001);
        }
        else {
          FUN_102c7ea0(&DAT_103d2950,"#L4D_Scoreboard_Bot");
        }
      }
      else {
        uVar4 = (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x28))(uVar4);
        FUN_102c7fa0(&DAT_103d2950,uVar4);
      }
    }
    else {
      uVar4 = FUN_101ffd70(*(undefined4 *)(param_2 + 0x171c));
      FUN_102c7ea0(&DAT_103d2950,uVar4);
    }
    FUN_10227c80(uVar3);
    FUN_102c8290();
  }
  return;
}



void __fastcall FUN_10218460(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar2 = (int *)thunk_FUN_100579a0();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x128))();
    if (iVar3 != 2) {
      puVar6 = (undefined4 *)(param_1 + 0x1e4);
      iVar3 = 4;
      do {
        (**(code **)(*(int *)*puVar6 + 0x7c))(0);
        puVar6 = puVar6 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return;
    }
    iVar3 = 0;
    if (0 < *(int *)(PTR_DAT_104aa844 + 0x14)) {
      iVar7 = 1;
      do {
        if (3 < iVar3) {
          return;
        }
        piVar4 = (int *)FUN_1015b0a0(iVar7);
        if ((((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x214))(), cVar1 != '\0'))
            && (piVar4 != piVar2)) &&
           ((cVar1 = (**(code **)(piVar4[2] + 0x20))(), cVar1 == '\0' &&
            (iVar5 = (**(code **)(*piVar4 + 0x128))(), iVar5 == 2)))) {
          FUN_10218210(iVar3,piVar4);
          iVar3 = iVar3 + 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 <= *(int *)(PTR_DAT_104aa844 + 0x14));
      if (3 < iVar3) {
        return;
      }
    }
    puVar6 = (undefined4 *)(param_1 + 0x1e4 + iVar3 * 4);
    iVar3 = 4 - iVar3;
    do {
      (**(code **)(*(int *)*puVar6 + 0x7c))(0);
      puVar6 = puVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



void __fastcall FUN_10218560(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  piVar1 = (int *)thunk_FUN_100579a0();
  if (piVar1 == (int *)0x0) {
LAB_102185eb:
    pcVar8 = "Resource/UI/Spectator.res";
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x128))();
    if (iVar2 == 3) {
      (**(code **)(*param_1 + 0x300))("Resource/UI/SpectatorInfected.res",0,0);
      uVar7 = 0;
      pTVar6 = &DeathPanel::RTTI_Type_Descriptor;
      pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar3 = FUN_102d3b10("death",0);
      iVar2 = ___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 != 0) {
        FUN_10223330(param_1[0x78]);
      }
      goto LAB_1021861a;
    }
    iVar2 = (**(code **)(*piVar1 + 0x128))();
    if (iVar2 != 2) goto LAB_102185eb;
    pcVar8 = "Resource/UI/SpectatorSurvivor.res";
  }
  (**(code **)(*param_1 + 0x300))(pcVar8,0,0);
  piVar1 = (int *)FUN_101c1910();
  pcVar8 = "DeathPanelClose";
  (**(code **)(*piVar1 + 0x24))("DeathPanelClose");
  FUN_102e30a0(pcVar8);
LAB_1021861a:
  FUN_1022c8a0(unaff_ESI);
  uVar7 = 0;
  pTVar6 = &vgui::Label::RTTI_Type_Descriptor;
  pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar3 = FUN_102d3b10("playerlabel",0);
  piVar1 = (int *)___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    uVar3 = (**(code **)(*unaff_ESI + 0xc))("SpectatorTarget",1);
    (**(code **)(iVar2 + 0x330))(uVar3);
    (**(code **)(*piVar1 + 0x7c))(0);
    iVar2 = (**(code **)(*piVar1 + 0x364))();
    if (iVar2 != 0) {
      iVar2 = *DAT_105831b8;
      uVar3 = (**(code **)(*param_1 + 0x50))();
      piVar1 = (int *)(**(code **)(iVar2 + 0x20))(uVar3);
      iVar2 = (**(code **)(*piVar1 + 0xc))("DefaultVerySmallFallBack",0);
      if (iVar2 != 0) {
        FUN_1031a200(1,iVar2);
      }
    }
  }
  FUN_10218460();
  return;
}



void __fastcall FUN_102186e0(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 unaff_EDI;
  undefined4 uStack_144;
  undefined1 auStack_108 [264];
  
  piVar4 = (int *)thunk_FUN_100579a0();
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar5 = (**(code **)(*piVar4 + 0x128))();
  if (*(int *)(param_1 + 0x4c) != iVar5) {
    uVar6 = (**(code **)(*piVar4 + 0x128))();
    *(undefined4 *)(param_1 + 0x4c) = uVar6;
    (**(code **)(*(int *)(param_1 + -400) + 0xf4))(1,1);
  }
  if (DAT_104ecbc0 == 0) goto LAB_102187ce;
  cVar3 = FUN_101e8c50();
  if (cVar3 == '\0') {
LAB_1021875a:
    uStack_144 = 0;
  }
  else {
    iVar5 = FUN_101e8c60();
    uStack_144 = 1;
    if (iVar5 < 0) goto LAB_1021875a;
  }
  piVar7 = (int *)(param_1 + -400);
  (**(code **)(*(int *)(param_1 + -400) + 0x338))("Seconds_1",uStack_144);
  (**(code **)(*piVar7 + 0x338))("Seconds_2",uStack_144);
  (**(code **)(*piVar7 + 0x338))("Countdown",uStack_144);
  iVar5 = *piVar7;
  uVar6 = FUN_101e8c60();
  uVar6 = FUN_1009e470(&DAT_1038254c,uVar6);
  (**(code **)(iVar5 + 800))("Countdown",uVar6);
LAB_102187ce:
  iVar5 = (**(code **)(*piVar4 + 0x3d0))();
  piVar7 = (int *)(**(code **)(*piVar4 + 0x3d4))();
  if ((piVar7 != (int *)0x0) && (cVar3 = (**(code **)(piVar7[2] + 0x20))(), cVar3 != '\0')) {
    piVar7 = (int *)0x0;
  }
  if ((iVar5 != 5) && (iVar5 != 4)) {
    piVar7 = (int *)0x0;
  }
  piVar1 = (int *)(param_1 + -400);
  (**(code **)(*(int *)(param_1 + -400) + 0x408))(iVar5,piVar7);
  FUN_10218460();
  *(undefined4 *)(param_1 + 0x1c) = unaff_EDI;
  if (piVar7 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  else {
    puVar8 = (undefined4 *)(**(code **)(*piVar7 + 8))();
    *(undefined4 *)(param_1 + 0x20) = *puVar8;
  }
  if (*(int *)(param_1 + 0x4c) != 3) {
    return;
  }
  iVar5 = piVar4[0x602];
  if (((((iVar5 == 0) && (-1 < piVar4[0x5fc])) || ((iVar5 != 1 && (-1 < piVar4[0x5fc])))) ||
      ((piVar4[0x5f9] != 0 || (iVar5 == 2)))) && (iVar5 = FUN_101bcc80(), iVar5 == 6)) {
    switch(piVar4[0x5f9]) {
    case 1:
      (**(code **)(*piVar1 + 800))("InfectedState","Spawning has been disabled...");
      return;
    case 2:
      (**(code **)(*piVar1 + 800))("InfectedState","#L4D_pz_waiting_for_survivors");
      return;
    case 4:
      (**(code **)(*piVar1 + 800))("InfectedState","#L4D_pz_finale_setup");
      return;
    case 8:
      (**(code **)(*piVar1 + 800))("InfectedState","#L4D_pz_tank_battle");
      return;
    case 0x10:
      (**(code **)(*piVar1 + 800))("InfectedState","#L4D_pz_survivors_escaped");
      return;
    case 0x40:
      (**(code **)(*piVar1 + 800))("InfectedState","#L4D_pz_finale_wave");
      return;
    }
    if (piVar4[0x602] == 2) {
      (**(code **)(*piVar1 + 800))("InfectedState","#L4D_pz_scrimmage_wait");
      return;
    }
    iVar5 = FUN_10217d20();
    if (iVar5 < 2) {
      if (iVar5 == 1) {
        (**(code **)(*piVar1 + 800))("InfectedState","#L4D_pz_spawn_countdown_single");
        return;
      }
      (**(code **)(*piVar1 + 800))("InfectedState","#L4D_pz_spawn_spawning");
      return;
    }
    iVar2 = *DAT_105831b4;
    uVar6 = FUN_1009e470(&DAT_1038254c,iVar5,auStack_108 + -0x40,0x40);
    (**(code **)(iVar2 + 0xc))(uVar6);
    iVar5 = (**(code **)(*DAT_105831b4 + 8))("L4D_pz_spawn_countdown");
    if (iVar5 != 0) {
      (**(code **)(*DAT_105831b4 + 0x20))
                (DAT_105831b4,auStack_108,0x100,iVar5,1,auStack_108 + -0x40);
      (**(code **)(*piVar1 + 0x31c))("InfectedState",auStack_108);
      return;
    }
  }
  (**(code **)(*piVar1 + 800))("InfectedState",&DAT_10372001);
  return;
}



undefined4 thunk_FUN_10181e60(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = "CHudMenu";
  FUN_100e1720("CHudMenu");
  iVar2 = FUN_100e1ff0(pcVar3);
  if (iVar2 != 0) {
    cVar1 = FUN_10109fb0();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



void __fastcall FUN_10218f40(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1ec);
  if ((int)uVar1 < 7) {
    *(uint *)(param_1 + 0x1ec) = uVar1 & ((int)uVar1 < 0) - 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x1ec) = 6;
  return;
}



bool FUN_10218f70(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[1];
  iVar2 = (**(code **)(*(int *)param_2[1] + 0x490))();
  iVar3 = (**(code **)(*piVar1 + 0x490))();
  if (iVar3 != iVar2) {
    piVar1 = (int *)param_2[1];
    iVar2 = (**(code **)(*(int *)param_1[1] + 0x490))();
    iVar3 = (**(code **)(*piVar1 + 0x490))();
    return iVar2 < iVar3;
  }
  piVar1 = (int *)param_2[1];
  iVar2 = (**(code **)(*(int *)param_1[1] + 0x580))();
  iVar3 = (**(code **)(*piVar1 + 0x580))();
  if (iVar2 == iVar3) {
    return *param_1 < *param_2;
  }
  piVar1 = (int *)param_2[1];
  iVar2 = (**(code **)(*(int *)param_1[1] + 0x580))();
  iVar3 = (**(code **)(*piVar1 + 0x580))();
  return iVar2 < iVar3;
}



void __thiscall FUN_10219030(int *param_1,undefined4 param_2)

{
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0x108))(0);
  (**(code **)(*DAT_105831a8 + 0x1f0))(param_1[0x4c],L"0123456789");
  (**(code **)(*DAT_105831a8 + 0x1f0))(param_1[0x53],L"0123456789");
  return;
}



void FUN_10219090(void)

{
  int *piVar1;
  char *pcVar2;
  
  FUN_10181dd0();
  piVar1 = (int *)FUN_101c1910();
  pcVar2 = "OpenWeaponSelectionMenu";
  (**(code **)(*piVar1 + 0x24))("OpenWeaponSelectionMenu");
  FUN_102e30a0(pcVar2);
  return;
}



void FUN_102190b0(void)

{
  int *piVar1;
  char *pcVar2;
  
  FUN_10181de0();
  piVar1 = (int *)FUN_101c1910();
  pcVar2 = "CloseWeaponSelectionMenu";
  (**(code **)(*piVar1 + 0x24))("CloseWeaponSelectionMenu");
  FUN_102e30a0(pcVar2);
  return;
}



bool __fastcall FUN_102190d0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)thunk_FUN_100579a0();
  if (piVar2 == (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x84))();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x50))();
    }
  }
  else {
    cVar1 = FUN_100e45c0();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*piVar2 + 0x39c))();
      if (cVar1 == '\0') {
        iVar3 = (**(code **)(*piVar2 + 0x128))();
        if ((iVar3 == 2) && (*(char *)((int)piVar2 + 0x8b) == '\0')) {
          return true;
        }
        return (char)param_1[0xe] != '\0';
      }
    }
  }
  return false;
}



void __fastcall FUN_10219140(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  
  piVar2 = (int *)FUN_100579a0();
  iVar3 = (**(code **)(*param_1 + 0x7c))();
  if ((((iVar3 == 0) && (piVar2 != (int *)0x0)) &&
      (iVar4 = (**(code **)(*piVar2 + 0x128))(), iVar4 == 2)) &&
     (*(char *)((int)piVar2 + 0x8b) == '\0')) {
    iVar3 = (**(code **)(*piVar2 + 900))();
  }
  iVar4 = -1;
  if (iVar3 != 0) {
    iVar6 = 0;
    puVar7 = (uint *)(piVar2 + 0x30b);
    do {
      uVar1 = *puVar7;
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      iVar4 = iVar6;
      if (iVar5 == iVar3) break;
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 1;
      iVar4 = -1;
    } while (iVar6 < 0x16);
  }
  iVar3 = 0;
  param_1 = param_1 + 0x7d;
  do {
    FUN_1009ec50((float)(iVar3 == iVar4),0x41200000,0x41200000,param_1);
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 1;
  } while (iVar3 < 0x16);
  return;
}



void __thiscall
FUN_10219230(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 in_FPUControlWord;
  char *pcVar5;
  
  uVar2 = param_4;
  fVar1 = *(float *)(param_1 + 500 + param_6 * 4);
  pcVar5 = "WeaponBackgroundActive";
  FUN_100e1ba0("WeaponBackgroundActive");
  iVar4 = FUN_100e4520(pcVar5);
  uVar3 = param_5;
  if (iVar4 != 0) {
    param_6 = CONCAT22(param_6._2_2_,in_FPUControlWord);
    param_4._0_1_ = (undefined1)(int)ROUND(fVar1 * 255.0);
    param_5 = CONCAT13((undefined1)param_4,0xffffff);
    FUN_100e18c0(param_2,param_3,uVar2,uVar3,&param_5);
  }
  pcVar5 = "WeaponBackgroundInactive";
  FUN_100e1ba0("WeaponBackgroundInactive");
  iVar4 = FUN_100e4520(pcVar5);
  if (iVar4 != 0) {
    param_6 = CONCAT22(param_6._2_2_,in_FPUControlWord);
    param_4._0_1_ = (undefined1)(int)ROUND((1.0 - fVar1) * 255.0);
    param_5 = CONCAT13((undefined1)param_4,0xffffff);
    FUN_100e18c0(param_2,param_3,uVar2,uVar3,&param_5);
  }
  return;
}



int * FUN_10219330(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  
  iVar4 = FUN_100579a0();
  if (iVar4 != 0) {
    cVar3 = FUN_10057de0();
    if (cVar3 == '\0') {
      iVar6 = 0;
      puVar5 = (uint *)(iVar4 + 0xc2c);
      do {
        uVar1 = *puVar5;
        if (((uVar1 != 0xffffffff) &&
            (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc))
           && (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4),
              piVar2 != (int *)0x0)) {
          iVar4 = (**(code **)(*piVar2 + 0x490))();
          if (iVar4 == param_1) {
            iVar4 = (**(code **)(*piVar2 + 0x494))();
            if (iVar4 == param_2) {
              return piVar2;
            }
          }
        }
        iVar6 = iVar6 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar6 < 0x30);
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}



void __fastcall FUN_102193d0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = (**(code **)(*param_1 + 0x7c))();
  if (iVar2 == 0) {
    (**(code **)(*DAT_104f319c + 0x1c))("cancelselect\n");
    return;
  }
  piVar3 = (int *)FUN_100579a0();
  if (piVar3 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar3 + 900))();
    piVar3 = (int *)(**(code **)(*param_1 + 0x7c))();
    cVar1 = (**(code **)(*piVar3 + 0x32c))();
    if (cVar1 == '\0') {
      FUN_1014d6d0("Player.DenyWeaponSelection",0,0);
      return;
    }
    iVar4 = (**(code **)(*param_1 + 0x7c))();
    if (iVar4 != iVar2) {
      FUN_1014d6d0("Player.WeaponSelected",0,0);
    }
    (**(code **)(*param_1 + 0x74))();
    param_1[0xf] = -1;
    (**(code **)(*DAT_104f319c + 0x1c))("cancelselect\n");
  }
  return;
}



void __fastcall FUN_10219490(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_100579a0();
  if (iVar2 != 0) {
    cVar1 = (**(code **)(*param_1 + 0x2c))();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x50))();
      param_1[0xf] = -1;
      return;
    }
    (**(code **)(*DAT_104f319c + 0x1c))("escape");
  }
  return;
}



void __thiscall FUN_102194d0(int *param_1,_PtFuncCompare *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  size_t _NumOfElements;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  _NumOfElements = param_1[3];
  if (1 < (int)_NumOfElements) {
    if ((void *)*param_1 != (void *)0x0) {
      _qsort((void *)*param_1,_NumOfElements,8,param_2);
      return;
    }
    while (_NumOfElements = _NumOfElements - 1, -1 < (int)_NumOfElements) {
      iVar6 = 1;
      if (0 < (int)_NumOfElements) {
        do {
          pvVar1 = (void *)(*param_1 + iVar6 * 8);
          iVar5 = (*param_2)((void *)((int)pvVar1 + -8),pvVar1);
          if (iVar5 < 0) {
            iVar5 = *param_1;
            uVar3 = *(undefined4 *)(iVar5 + -4 + iVar6 * 8);
            puVar2 = (undefined4 *)(iVar5 + iVar6 * 8);
            uVar4 = puVar2[-2];
            puVar2[-2] = *(undefined4 *)(iVar5 + iVar6 * 8);
            puVar2[-1] = puVar2[1];
            *puVar2 = uVar4;
            puVar2[1] = uVar3;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 <= (int)_NumOfElements);
      }
    }
  }
  return;
}



void FUN_10219560(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054859b == '\0') {
    DAT_1054859b = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "NumberFont";
    local_14 = "m_hNumberFont";
    local_10 = "vgui::HFont";
    local_c = "HudSelectionNumbers";
    local_4 = &LAB_10218b30;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102195c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054859c == '\0') {
    DAT_1054859c = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "TextFont";
    local_14 = "m_hTextFont";
    local_10 = "vgui::HFont";
    local_c = "HudSelectionText";
    local_4 = &LAB_10218b50;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219620(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054859d == '\0') {
    DAT_1054859d = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "LargeBoxWide";
    local_14 = "m_flLargeBoxWide";
    local_10 = "proportional_float";
    local_c = &DAT_103a82b0;
    local_4 = &LAB_10218b70;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219680(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054859e == '\0') {
    DAT_1054859e = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "LargeBoxTall";
    local_14 = "m_flLargeBoxTall";
    local_10 = "proportional_float";
    local_c = &DAT_103f974c;
    local_4 = &LAB_10218b90;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102196e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054859f == '\0') {
    DAT_1054859f = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "SmallBoxWide";
    local_14 = "m_flSmallBoxWide";
    local_10 = "proportional_float";
    local_c = &DAT_103a82b0;
    local_4 = &LAB_10218bb0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219740(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485a0 == '\0') {
    DAT_105485a0 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "SmallBoxTall";
    local_14 = "m_flSmallBoxTall";
    local_10 = "proportional_float";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10218bd0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102197a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485a1 == '\0') {
    DAT_105485a1 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "BoxDirection";
    local_14 = "m_iBoxDirection";
    local_10 = &DAT_1038a070;
    local_c = &DAT_103729cc;
    local_4 = &LAB_10218bf0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219800(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485a2 == '\0') {
    DAT_105485a2 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "BoxGap";
    local_14 = "m_flBoxGap";
    local_10 = "proportional_float";
    local_c = &DAT_103aec8c;
    local_4 = &LAB_10218c10;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219860(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485a3 == '\0') {
    DAT_105485a3 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "SelectionNumberXPos";
    local_14 = "m_flSelectionNumberXPos";
    local_10 = "proportional_float";
    local_c = &DAT_103af7f4;
    local_4 = &LAB_10218c30;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102198c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485a4 == '\0') {
    DAT_105485a4 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "SelectionNumberYPos";
    local_14 = "m_flSelectionNumberYPos";
    local_10 = "proportional_float";
    local_c = &DAT_103af7f4;
    local_4 = &LAB_10218c50;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219920(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485a5 == '\0') {
    DAT_105485a5 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "IconXPos";
    local_14 = "m_flIconXPos";
    local_10 = "proportional_float";
    local_c = &DAT_10390ca4;
    local_4 = &LAB_10218c70;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219980(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485a6 == '\0') {
    DAT_105485a6 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "IconYPos";
    local_14 = "m_flIconYPos";
    local_10 = "proportional_float";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_10218c90;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102199e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485a7 == '\0') {
    DAT_105485a7 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "Ammo1Font";
    local_14 = "m_hAmmo1Font";
    local_10 = "vgui::HFont";
    local_c = "HudAmmo";
    local_4 = &LAB_10218cb0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219a40(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485a8 == '\0') {
    DAT_105485a8 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "Ammo1Color";
    local_14 = "m_Ammo1Color";
    local_10 = "Color";
    local_c = "255 255 255 255";
    local_4 = &LAB_10218cd0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219aa0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485a9 == '\0') {
    DAT_105485a9 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "Ammo1XPos";
    local_14 = "m_flAmmo1XPos";
    local_10 = "proportional_float";
    local_c = &DAT_10390ca4;
    local_4 = &LAB_10218cf0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219b00(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485aa == '\0') {
    DAT_105485aa = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "Ammo1YPos";
    local_14 = "m_flAmmo1YPos";
    local_10 = "proportional_float";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_10218d10;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219b60(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485ab == '\0') {
    DAT_105485ab = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "Ammo2Font";
    local_14 = "m_hAmmo2Font";
    local_10 = "vgui::HFont";
    local_c = "HudSelectionText";
    local_4 = &LAB_10218d30;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219bc0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485ac == '\0') {
    DAT_105485ac = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "Ammo2Color";
    local_14 = "m_Ammo2Color";
    local_10 = "Color";
    local_c = "128 128 128 255";
    local_4 = &LAB_10218d50;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219c20(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485ad == '\0') {
    DAT_105485ad = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "Ammo2XPos";
    local_14 = "m_flAmmo2XPos";
    local_10 = "proportional_float";
    local_c = &DAT_10390ca4;
    local_4 = &LAB_10218d70;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219c80(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485ae == '\0') {
    DAT_105485ae = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "Ammo2YPos";
    local_14 = "m_flAmmo2YPos";
    local_10 = "proportional_float";
    local_c = &DAT_1039afdc;
    local_4 = &LAB_10218d90;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219ce0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485af == '\0') {
    DAT_105485af = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "TextYPos";
    local_14 = "m_flTextYPos";
    local_10 = "proportional_float";
    local_c = &DAT_103f995c;
    local_4 = &LAB_10218db0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219d40(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485b0 == '\0') {
    DAT_105485b0 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "Alpha";
    local_14 = "m_flAlphaOverride";
    local_10 = "float";
    local_c = &DAT_103a806c;
    local_4 = &LAB_10218dd0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219da0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485b1 == '\0') {
    DAT_105485b1 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "SelectionAlpha";
    local_14 = "m_flSelectionAlphaOverride";
    local_10 = "float";
    local_c = &DAT_103a806c;
    local_4 = &LAB_10218df0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219e00(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485b2 == '\0') {
    DAT_105485b2 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "TextColor";
    local_14 = "m_TextColor";
    local_10 = "Color";
    local_c = "SelectionTextFg";
    local_4 = &LAB_10218e10;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219e60(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485b3 == '\0') {
    DAT_105485b3 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "NumberColor";
    local_14 = "m_NumberColor";
    local_10 = "Color";
    local_c = "SelectionNumberFg";
    local_4 = &LAB_10218e30;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219ec0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485b4 == '\0') {
    DAT_105485b4 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "EmptyBoxColor";
    local_14 = "m_EmptyBoxColor";
    local_10 = "Color";
    local_c = "SelectionEmptyBoxBg";
    local_4 = &LAB_10218e50;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219f20(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485b5 == '\0') {
    DAT_105485b5 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "BoxColor";
    local_14 = "m_BoxColor";
    local_10 = "Color";
    local_c = "SelectionBoxBg";
    local_4 = &LAB_10218e70;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219f80(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485b6 == '\0') {
    DAT_105485b6 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "SelectedBoxClor";
    local_14 = "m_SelectedBoxColor";
    local_10 = "Color";
    local_c = "SelectionSelectedBoxBg";
    local_4 = &LAB_10218e90;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10219fe0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485b7 == '\0') {
    DAT_105485b7 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "SelectionGrowTime";
    local_14 = "m_flWeaponPickupGrowTime";
    local_10 = "float";
    local_c = &DAT_1038c080;
    local_4 = &LAB_10218eb0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1021a040(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485b8 == '\0') {
    DAT_105485b8 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "TextScan";
    local_14 = "m_flTextScan";
    local_10 = "float";
    local_c = &DAT_103826c4;
    local_4 = &LAB_10218ed0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1021a0a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485b9 == '\0') {
    DAT_105485b9 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "MaxSlots";
    local_14 = "m_iMaxSlots";
    local_10 = &DAT_1038a070;
    local_c = &DAT_103b3154;
    local_4 = &LAB_10218ef0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1021a100(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105485ba == '\0') {
    DAT_105485ba = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    local_18 = "PlaySelectSounds";
    local_14 = "m_bPlaySelectionSounds";
    local_10 = &DAT_1038a050;
    local_c = &DAT_1038158c;
    local_4 = &LAB_10218f10;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1021a160(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  FUN_10182090(param_2);
  FUN_102dd810(0,"HudWeaponSelection");
  *param_1 = CHudWeaponSelection::vftable;
  param_1[0x11] = CHudWeaponSelection::vftable;
  if (DAT_10548598 == '\0') {
    DAT_10548598 = '\x01';
    iVar1 = FUN_102dc8c0("CHudWeaponSelection");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10218b20;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548599 == '\0') {
    DAT_10548599 = '\x01';
    iVar1 = FUN_102e28e0("CHudWeaponSelection");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10218b20;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054859a == '\0') {
    DAT_1054859a = '\x01';
    iVar1 = FUN_102dc900("CHudWeaponSelection");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10218b20;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10219560();
  FUN_102195c0();
  FUN_10219620();
  FUN_10219680();
  FUN_102196e0();
  FUN_10219740();
  FUN_102197a0();
  FUN_10219800();
  FUN_10219860();
  FUN_102198c0();
  FUN_10219920();
  FUN_10219980();
  FUN_102199e0();
  FUN_10219a40();
  *(undefined4 *)((int)param_1 + 0x179) = 0;
  FUN_10219aa0();
  FUN_10219b00();
  FUN_10219b60();
  FUN_10219bc0();
  *(undefined4 *)((int)param_1 + 0x195) = 0;
  FUN_10219c20();
  FUN_10219c80();
  FUN_10219ce0();
  FUN_10219d40();
  FUN_10219da0();
  FUN_10219e00();
  *(undefined4 *)((int)param_1 + 0x1c1) = 0;
  FUN_10219e60();
  *(undefined4 *)((int)param_1 + 0x1c6) = 0;
  FUN_10219ec0();
  *(undefined4 *)((int)param_1 + 0x1cb) = 0;
  FUN_10219f20();
  param_1[0x74] = 0;
  FUN_10219f80();
  *(undefined4 *)((int)param_1 + 0x1d5) = 0;
  FUN_10219fe0();
  FUN_1021a040();
  FUN_1021a0a0();
  FUN_1021a100();
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x11);
  puVar4 = param_1 + 0x7d;
  for (iVar1 = 0x30; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  return param_1;
}



bool __fastcall FUN_1021a330(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  return cVar1 != '\0';
}



void FUN_1021a340(void)

{
  FUN_1021a3c0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021a350(void)

{
  if ((_DAT_105485c0 & 1) == 0) {
    _DAT_105485c0 = _DAT_105485c0 | 1;
    DAT_105485bc = FUN_102dc8c0("CHudWeaponSelection");
    return DAT_105485bc;
  }
  return DAT_105485bc;
}



void FUN_1021a380(void)

{
  FUN_102e28e0("CHudWeaponSelection");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021a390(void)

{
  if ((_DAT_105485c8 & 1) == 0) {
    _DAT_105485c8 = _DAT_105485c8 | 1;
    DAT_105485c4 = FUN_102dc900("CHudWeaponSelection");
    return DAT_105485c4;
  }
  return DAT_105485c4;
}



undefined4 __thiscall FUN_1021a3c0(undefined4 param_1,byte param_2)

{
  FUN_102da780();
  FUN_100e32c0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_1021a400(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x3c);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    return 0;
  }
  return *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
}



void __thiscall FUN_1021a430(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 0x3c) = *puVar1;
  return;
}



void FUN_1021a460(void)

{
  FUN_10219140();
  return;
}



void FUN_1021a470(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iStack_8;
  int *piStack_4;
  
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar4 = thunk_FUN_100579a0();
  if (iVar4 != 0) {
    puVar5 = (uint *)(iVar4 + 0xc2c);
    do {
      uVar1 = *puVar5;
      if (((uVar1 != 0xffffffff) &&
          (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
         (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0))
      {
        cVar3 = (**(code **)(*piVar2 + 0x32c))();
        if (cVar3 != '\0') {
          iStack_8 = iVar6;
          piStack_4 = piVar2;
          FUN_102e0990(*(undefined4 *)(param_1 + 0xc),&iStack_8);
        }
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar6 < 0x16);
    FUN_102194d0(FUN_10218f70);
  }
  return;
}



void FUN_1021a510(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iStack_8;
  int *piStack_4;
  
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar4 = thunk_FUN_100579a0();
  if (iVar4 != 0) {
    puVar5 = (uint *)(iVar4 + 0xc2c);
    do {
      uVar1 = *puVar5;
      if (((uVar1 != 0xffffffff) &&
          (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
         (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0))
      {
        cVar3 = (**(code **)(*piVar2 + 0x32c))();
        if (cVar3 != '\0') {
          iVar4 = (**(code **)(*piVar2 + 0x490))();
          if (iVar4 != 0) {
            iVar4 = (**(code **)(*piVar2 + 0x490))();
            if (iVar4 != 1) goto LAB_1021a5a6;
          }
          iStack_8 = iVar6;
          piStack_4 = piVar2;
          FUN_102e0990(*(undefined4 *)(param_1 + 0xc),&iStack_8);
        }
      }
LAB_1021a5a6:
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar6 < 0x16);
    FUN_102194d0(FUN_10218f70);
  }
  return;
}



void FUN_1021a5d0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iStack_8;
  int *piStack_4;
  
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar4 = thunk_FUN_100579a0();
  if (iVar4 != 0) {
    puVar5 = (uint *)(iVar4 + 0xc2c);
    do {
      uVar1 = *puVar5;
      if (((uVar1 != 0xffffffff) &&
          (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
         (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0))
      {
        cVar3 = (**(code **)(*piVar2 + 0x32c))();
        if (cVar3 != '\0') {
          iVar4 = (**(code **)(*piVar2 + 0x490))();
          if (iVar4 == param_2) {
            iStack_8 = iVar6;
            piStack_4 = piVar2;
            FUN_102e0990(*(undefined4 *)(param_1 + 0xc),&iStack_8);
          }
        }
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar6 < 0x16);
    FUN_102194d0(FUN_10218f70);
  }
  return;
}



void __fastcall FUN_1021a680(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  code *pcVar5;
  int iVar4;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_EDI;
  bool bVar10;
  undefined1 *puVar11;
  int iStack_60;
  int iStack_5c;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  int *piStack_40;
  float fStack_3c;
  undefined1 auStack_38 [3];
  undefined1 uStack_35;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  cVar1 = (**(code **)(param_1[-0x11] + 0x2c))();
  if (((cVar1 != '\0') && (piVar2 = (int *)thunk_FUN_100579a0(), piVar2 != (int *)0x0)) &&
     ((piStack_2c = piVar2, piStack_40 = (int *)(**(code **)(param_1[-0x11] + 0x7c))(),
      piStack_40 != (int *)0x0 ||
      (((iVar3 = (**(code **)(*piVar2 + 0x128))(), iVar3 == 2 &&
        (*(char *)((int)piVar2 + 0x8b) == '\0')) &&
       (piStack_40 = (int *)(**(code **)(*piVar2 + 900))(), piStack_40 != (int *)0x0)))))) {
    iStack_5c = 0;
    iStack_60 = 0;
    if (param_1[0x40] == 0) {
      iStack_60 = FUN_102d12f0();
      iStack_60 = iStack_60 + -1;
    }
    else if (param_1[0x40] == 3) {
      iStack_5c = FUN_102d12c0();
      iStack_5c = iStack_5c + -1;
    }
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    uStack_c = 0;
    iStack_8 = 0;
    uStack_4 = 0;
    FUN_1021a470(&piStack_14);
    if (0 < iStack_8) {
      piStack_44 = piStack_14;
      iStack_34 = iStack_8;
      do {
        iVar3 = *piStack_44;
        piVar2 = (int *)piStack_44[1];
        bVar10 = piVar2 != piStack_40;
        iStack_4c = FUN_10323720();
        iStack_50 = FUN_10323720();
        cVar1 = (**(code **)(*piVar2 + 0x5c8))();
        iVar4 = *piVar2;
        if (cVar1 == '\0') {
          if (bVar10) {
            pcVar5 = *(code **)(iVar4 + 0x4c4);
          }
          else {
            pcVar5 = *(code **)(iVar4 + 0x4c0);
          }
        }
        else if (bVar10) {
          pcVar5 = *(code **)(iVar4 + 0x4e4);
        }
        else {
          pcVar5 = *(code **)(iVar4 + 0x4e0);
        }
        iVar4 = (*pcVar5)();
        if (param_1[0x40] == 0) {
          iStack_60 = iStack_60 - iStack_50;
        }
        else if (param_1[0x40] == 3) {
          iStack_5c = iStack_5c - iStack_4c;
        }
        FUN_10219230(iStack_5c,iStack_60,iStack_4c,iStack_50,iVar3);
        if ((!bVar10) &&
           ((((iVar6 = (**(code **)(*piVar2 + 0x490))(), iVar6 == 0 ||
              (iVar6 = (**(code **)(*piVar2 + 0x490))(), iVar6 == 1)) ||
             (((iVar6 = (**(code **)(*piVar2 + 0x580))(), iVar6 == 9 && (0 < piVar2[0x20b])) ||
              ((iVar6 = (**(code **)(*piVar2 + 0x580))(), iVar6 == 0xd && (0 < piVar2[0x20b]))))))
            || (((iVar6 = (**(code **)(*piVar2 + 0x580))(), iVar6 == 10 && (0 < piVar2[0x20b])) ||
                ((iVar6 = (**(code **)(*piVar2 + 0x580))(), iVar6 == 0xb && (0 < piVar2[0x20b]))))))
           )) {
          iVar7 = FUN_10323720();
          FUN_100ea380(auStack_20,&DAT_103a4c68,piVar2[0x20b]);
          iStack_30 = (int)ROUND((float)(*(uint *)((int)param_1 + 0x135) >> 0x18) *
                                 (float)param_1[iVar3 + 0x6c]);
          iVar6 = param_1[0x4c];
          (**(code **)(*DAT_105831a8 + 0x44))();
          (**(code **)(*DAT_105831a8 + 0x48))(iStack_5c);
          (**(code **)(*DAT_105831a8 + 0x120))(param_1[0x4c],auStack_28,&piStack_44,&iStack_50);
          iStack_48 = iVar7 + iVar6;
          piStack_40 = (int *)(float)iStack_48;
          iVar6 = *DAT_105831a8;
          fStack_3c = (float)unaff_EDI;
          uVar8 = FUN_10323720();
          uVar8 = FUN_10323720(uVar8);
          (**(code **)(iVar6 + 0x50))(uVar8);
          (**(code **)(*DAT_105831a8 + 0x1ec))(&piStack_40,0);
          iVar6 = (**(code **)(*piVar2 + 0x490))();
          if ((iVar6 == 0) || (iVar6 = (**(code **)(*piVar2 + 0x490))(), iVar6 == 1)) {
            uVar8 = (**(code **)(*piVar2 + 0x4b8))();
            iVar6 = FUN_100112c0(uVar8);
            if (iVar6 != 999) {
              FUN_100ea380(auStack_20,&DAT_103a4c68,iVar6);
              iStack_30 = (int)ROUND((float)(*(uint *)((int)param_1 + 0x151) >> 0x18) *
                                     (float)param_1[iVar3 + 0x6c]);
              (**(code **)(*DAT_105831a8 + 0x44))(param_1[0x53]);
              (**(code **)(*DAT_105831a8 + 0x48))(iStack_5c);
              (**(code **)(*DAT_105831a8 + 0x120))(param_1[0x53],auStack_28,&piStack_44,&iStack_50);
              iVar3 = *DAT_105831a8;
              uVar8 = FUN_10323720();
              uVar8 = FUN_10323720(uVar8);
              (**(code **)(iVar3 + 0x50))(uVar8);
              (**(code **)(*DAT_105831a8 + 0x1ec))(&piStack_40,0);
            }
          }
        }
        (**(code **)(*param_1 + 0xe4))(auStack_38);
        if (iVar4 != 0) {
          iStack_24 = (int)ROUND((float)param_1[0x5e]);
          uStack_35 = (undefined1)iStack_24;
          if ((float)param_1[0x48] < 0.0) {
            iStack_24 = *(int *)(iVar4 + 0xa0) - *(int *)(iVar4 + 0x9c);
          }
          puVar11 = auStack_38;
          uVar8 = FUN_10323720(puVar11);
          uVar9 = FUN_10323720(uVar8);
          FUN_100e1d00(uVar9,uVar8,puVar11);
        }
        switch(param_1[0x40]) {
        case 0:
          iStack_60 = FUN_10323720();
          break;
        case 1:
          iStack_60 = FUN_10323720();
          break;
        case 2:
          goto LAB_1021ac3a;
        case 3:
LAB_1021ac3a:
          iStack_5c = FUN_10323720();
        }
        piStack_44 = piStack_44 + 2;
        iStack_34 = iStack_34 + -1;
      } while (iStack_34 != 0);
    }
    FUN_101499e0();
  }
  return;
}



undefined4 FUN_1021ac80(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_14 [5];
  
  iVar2 = FUN_100579a0();
  if (iVar2 == 0) {
    return 0;
  }
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  FUN_1021a470(local_14);
  if (local_14[3] == 0) {
    FUN_101499e0();
    return 0;
  }
  if (param_3 == 0) {
    uVar1 = *(undefined4 *)(local_14[0] + 4);
    FUN_101499e0();
    return uVar1;
  }
  iVar3 = 0;
  iVar2 = 1;
  if (0 < local_14[3]) {
    piVar4 = (int *)(local_14[0] + 4);
    do {
      if (*piVar4 == param_3) {
        iVar2 = iVar3;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 2;
    } while (iVar3 < local_14[3]);
  }
  iVar2 = iVar2 + -1;
  if (iVar2 < 0) {
    iVar2 = local_14[3] + -1;
  }
  uVar1 = *(undefined4 *)(local_14[0] + 4 + iVar2 * 8);
  FUN_101499e0();
  return uVar1;
}



undefined4 FUN_1021ad40(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_14 [5];
  
  iVar2 = FUN_100579a0();
  if (iVar2 == 0) {
    return 0;
  }
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  FUN_1021a470(local_14);
  if (local_14[3] == 0) {
    FUN_101499e0();
    return 0;
  }
  if (param_3 == 0) {
    uVar1 = *(undefined4 *)(local_14[0] + 4);
    FUN_101499e0();
    return uVar1;
  }
  iVar2 = -1;
  iVar3 = 0;
  if (0 < local_14[3]) {
    piVar4 = (int *)(local_14[0] + 4);
    do {
      if (*piVar4 == param_3) {
        iVar2 = iVar3;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 2;
    } while (iVar3 < local_14[3]);
  }
  iVar2 = iVar2 + 1;
  if (local_14[3] <= iVar2) {
    iVar2 = 0;
  }
  uVar1 = *(undefined4 *)(local_14[0] + 4 + iVar2 * 8);
  FUN_101499e0();
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1021ae00(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  
  piVar2 = (int *)FUN_100579a0();
  if (piVar2 == (int *)0x0) {
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if (cVar1 == '\0') {
    piVar2 = (int *)(**(code **)(*piVar2 + 900))();
    if (piVar2 != (int *)0x0) goto LAB_1021ae4b;
LAB_1021ae71:
    iVar5 = FUN_1021ac80(0xffffffff,0xffffffff,0);
    if (iVar5 == 0) {
      return;
    }
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0x7c))();
    if (piVar2 == (int *)0x0) {
      return;
    }
LAB_1021ae4b:
    piVar7 = piVar2;
    uVar3 = (**(code **)(*piVar2 + 0x494))(piVar2);
    uVar4 = (**(code **)(*piVar2 + 0x490))(uVar3);
    iVar5 = FUN_1021ac80(uVar4,uVar3,piVar7);
    if (iVar5 == 0) goto LAB_1021ae71;
  }
  (**(code **)(*param_1 + 0xa4))(iVar5);
  iVar5 = 0;
  if ((_DAT_105235a4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_105235ac) < 1) {
    cVar1 = (**(code **)(*param_1 + 0x84))();
    if (cVar1 != '\0') goto LAB_1021aeda;
    pcVar6 = *(code **)(*param_1 + 0x4c);
  }
  else {
    pcVar6 = *(code **)(*param_1 + 0x78);
  }
  (*pcVar6)();
LAB_1021aeda:
  if (*(char *)((int)param_1 + 0x1f1) != '\0') {
    FUN_1014d6d0("Player.WeaponSelectionMoveSlot",0,0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1021af00(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  
  piVar2 = (int *)FUN_100579a0();
  if (piVar2 == (int *)0x0) {
    return;
  }
  cVar1 = FUN_10057de0();
  if (cVar1 != '\0') {
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if (cVar1 == '\0') {
    piVar2 = (int *)(**(code **)(*piVar2 + 900))();
    if (piVar2 != (int *)0x0) goto LAB_1021af5a;
LAB_1021af80:
    iVar5 = FUN_1021ad40(6,0x14,0);
    if (iVar5 == 0) {
      return;
    }
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0x7c))();
    if (piVar2 == (int *)0x0) {
      return;
    }
LAB_1021af5a:
    piVar7 = piVar2;
    uVar3 = (**(code **)(*piVar2 + 0x494))(piVar2);
    uVar4 = (**(code **)(*piVar2 + 0x490))(uVar3);
    iVar5 = FUN_1021ad40(uVar4,uVar3,piVar7);
    if (iVar5 == 0) goto LAB_1021af80;
  }
  (**(code **)(*param_1 + 0xa4))(iVar5);
  iVar5 = 0;
  if ((_DAT_105235a4 & 0x200) != 0) {
    iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar5 + 3) * 0x10 + DAT_105235ac) < 1) {
    cVar1 = (**(code **)(*param_1 + 0x84))();
    if (cVar1 != '\0') goto LAB_1021afe9;
    pcVar6 = *(code **)(*param_1 + 0x4c);
  }
  else {
    pcVar6 = *(code **)(*param_1 + 0x78);
  }
  (*pcVar6)();
LAB_1021afe9:
  if (*(char *)((int)param_1 + 0x1f1) != '\0') {
    FUN_1014d6d0("Player.WeaponSelectionMoveSlot",0,0);
  }
  return;
}



void FUN_1021b010(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_14 [5];
  
  piVar3 = (int *)thunk_FUN_100579a0();
  if ((piVar3 != (int *)0x0) && (cVar2 = FUN_10057de0(), cVar2 == '\0')) {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[3] = 0;
    local_14[4] = 0;
    FUN_1021a510(local_14);
    iVar1 = local_14[3];
    if (local_14[3] != 0) {
      iVar4 = (**(code **)(*piVar3 + 900))();
      if (iVar4 == 0) {
        uVar6 = *(undefined4 *)(local_14[0] + -4 + iVar1 * 8);
      }
      else {
        iVar7 = 0;
        iVar5 = 0;
        if (0 < iVar1) {
          piVar3 = (int *)(local_14[0] + 4);
          do {
            if (*piVar3 == iVar4) {
              iVar7 = iVar5;
              break;
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar5 < iVar1);
        }
        iVar7 = iVar7 + -1;
        if (iVar7 < 0) {
          iVar7 = iVar1 + -1;
        }
        uVar6 = *(undefined4 *)(local_14[0] + 4 + iVar7 * 8);
      }
      (**(code **)(*(int *)PTR_DAT_104ba438 + 0x24))(uVar6);
    }
    FUN_101499e0();
  }
  return;
}



void FUN_1021b0d0(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_14 [5];
  
  piVar3 = (int *)thunk_FUN_100579a0();
  if ((piVar3 != (int *)0x0) && (cVar2 = FUN_10057de0(), cVar2 == '\0')) {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[3] = 0;
    local_14[4] = 0;
    FUN_1021a5d0(local_14,param_1 + -1);
    iVar1 = local_14[3];
    if (local_14[3] != 0) {
      iVar4 = (**(code **)(*piVar3 + 900))();
      if (iVar4 == 0) {
        uVar6 = *(undefined4 *)(local_14[0] + -4 + iVar1 * 8);
      }
      else {
        iVar7 = 0;
        iVar5 = 0;
        if (0 < iVar1) {
          piVar3 = (int *)(local_14[0] + 4);
          do {
            if (*piVar3 == iVar4) {
              iVar7 = iVar5;
              break;
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar5 < iVar1);
        }
        iVar7 = iVar7 + -1;
        if (iVar7 < 0) {
          iVar7 = iVar1 + -1;
        }
        uVar6 = *(undefined4 *)(local_14[0] + 4 + iVar7 * 8);
      }
      (**(code **)(*(int *)PTR_DAT_104ba438 + 0x24))(uVar6);
    }
    FUN_101499e0();
  }
  return;
}



void __thiscall FUN_1021b1e0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  switch(param_1[0x4e]) {
  case 1:
    pcVar4 = "Resource/UI/HUD/SmokerHealth.res";
    break;
  case 2:
    pcVar4 = "Resource/UI/HUD/BoomerHealth.res";
    break;
  case 3:
    pcVar4 = "Resource/UI/HUD/HunterHealth.res";
    break;
  default:
    goto switchD_1021b1f1_caseD_4;
  case 5:
    pcVar4 = "Resource/UI/HUD/TankHealth.res";
  }
  (**(code **)(*param_1 + 0x300))(pcVar4,0,0);
switchD_1021b1f1_caseD_4:
  uVar7 = 0;
  pTVar6 = &HealthPanel::RTTI_Type_Descriptor;
  pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_102d3b10("Health",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar5,pTVar6,uVar7);
  param_1[0x4d] = iVar2;
  FUN_102db850(param_2);
  return;
}



void __fastcall FUN_1021b280(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)thunk_FUN_100579a0();
  if (piVar1 != (int *)0x0) {
    iVar4 = param_1[0x4e];
    iVar2 = (**(code **)(*piVar1 + 0x370))();
    param_1[0x4e] = iVar2;
    if (iVar2 != iVar4) {
      (**(code **)(*param_1 + 0xf4))(1,1);
    }
    if (param_1[0x4d] != 0) {
      iVar2 = (**(code **)(*piVar1 + 0x1b4))();
      iVar4 = *param_1;
      uVar3 = (**(code **)(*piVar1 + 0x1b4))();
      (**(code **)(iVar4 + 0x340))("HealthNumber",uVar3);
      iVar4 = (**(code **)(*piVar1 + 0x1bc))();
      if (iVar4 < 1) {
        iVar4 = 1;
      }
      else {
        iVar4 = (**(code **)(*piVar1 + 0x1bc))();
      }
      FUN_1020a550((iVar2 * 100) / iVar4,0,100,0,0,1);
    }
  }
  return;
}



undefined4 * __thiscall FUN_1021b340(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102e69c0(0,"HudZombieHealth");
  FUN_100e26a0(param_2);
  *param_1 = CHudZombieHealth::vftable;
  param_1[0x3f] = CHudZombieHealth::vftable;
  if (DAT_105485d8 == '\0') {
    DAT_105485d8 = '\x01';
    iVar1 = FUN_102dc8c0("CHudZombieHealth");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1021b1d0;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105485d9 == '\0') {
    DAT_105485d9 = '\x01';
    iVar1 = FUN_102e28e0("CHudZombieHealth");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1021b1d0;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105485da == '\0') {
    DAT_105485da = '\x01';
    iVar1 = FUN_102dc900("CHudZombieHealth");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1021b1d0;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x10);
  FUN_102d4940(1);
  param_1[0x4e] = 6;
  param_1[0x4d] = 0;
  return param_1;
}



void FUN_1021b450(void)

{
  FUN_1021b4d0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021b460(void)

{
  if ((_DAT_105485e0 & 1) == 0) {
    _DAT_105485e0 = _DAT_105485e0 | 1;
    DAT_105485dc = FUN_102dc8c0("CHudZombieHealth");
    return DAT_105485dc;
  }
  return DAT_105485dc;
}



void FUN_1021b490(void)

{
  FUN_102e28e0("CHudZombieHealth");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021b4a0(void)

{
  if ((_DAT_105485e8 & 1) == 0) {
    _DAT_105485e8 = _DAT_105485e8 | 1;
    DAT_105485e4 = FUN_102dc900("CHudZombieHealth");
    return DAT_105485e4;
  }
  return DAT_105485e4;
}



undefined4 __thiscall FUN_1021b4d0(undefined4 param_1,byte param_2)

{
  FUN_100e32c0();
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



undefined4 FUN_1021b510(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)thunk_FUN_100579a0();
  if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x8b) == '\0')) {
    iVar3 = (**(code **)(*piVar2 + 0x128))();
    if (iVar3 == 3) {
      cVar1 = (**(code **)(*piVar2 + 0x374))();
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x39c))();
        if (cVar1 == '\0') {
          cVar1 = FUN_100e45c0();
          if (cVar1 != '\0') {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}



void FUN_1021b5e0(void)

{
  int unaff_ESI;
  undefined1 *puVar1;
  int local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102d0180(local_8,&local_18,local_10,local_c);
  puVar1 = local_4;
  (**(code **)(*DAT_105831a8 + 0x94))(local_14,puVar1);
  FUN_102d0070((unaff_ESI - local_18) / 2,puVar1);
  FUN_102f5690();
  return;
}



void __fastcall FUN_1021b650(int param_1)

{
  *(undefined2 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x3dc) = 0x100;
  *(undefined2 **)(param_1 + 0x3e0) = (undefined2 *)(param_1 + 0x1dc);
  FUN_102f84d0(&DAT_103823f8);
  return;
}



void __thiscall FUN_1021b680(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_102f7a00(param_2);
  FUN_102f8bc0(param_3);
  uVar1 = FUN_101cd5f0(*(undefined4 *)(param_1 + 0x3e0),param_1 + 0x3dc,&DAT_103f415c,param_3);
  *(undefined4 *)(param_1 + 0x3e0) = uVar1;
  return;
}



void __thiscall FUN_1021b6d0(int param_1,undefined4 param_2,undefined1 *param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_7f;
  undefined1 auStack_7e [126];
  
  FUN_102f7a00(param_2);
  FUN_102f8bc0(param_3);
  if (param_4 == '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0x3e0);
  }
  else {
    _memset(&local_7f,0,0x7f);
    iVar1 = (**(code **)(*DAT_105831b4 + 8))(param_3);
    if (iVar1 == 0) {
      return;
    }
    param_3 = auStack_7e + -6;
    (**(code **)(*DAT_105831b4 + 0x10))(iVar1,param_3,0x80);
    uVar2 = *(undefined4 *)(param_1 + 0x3e0);
  }
  uVar2 = FUN_101cd5f0(uVar2,param_1 + 0x3dc,&DAT_103f415c,param_3);
  *(undefined4 *)(param_1 + 0x3e0) = uVar2;
  return;
}



void __thiscall FUN_1021b790(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*DAT_105831a8 + 0x120))
            (*(undefined4 *)(param_1 + 0x1d8),param_1 + 0x1dc,param_2,param_3);
  return;
}



void __thiscall FUN_1021b7c0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStackY_b0 [128];
  
  FUN_102f54d0(param_2);
  iVar1 = (**(code **)(*param_2 + 0xc))("HudHintText",1);
  param_1[0x76] = iVar1;
  FUN_102f59d0(iVar1);
  iVar1 = *param_1;
  puVar2 = (undefined4 *)
           (**(code **)(*param_2 + 0x14))(auStackY_b0 + 0xac,"TransparentLightBlack",0);
  (**(code **)(iVar1 + 0xd8))(*puVar2);
  (**(code **)(*param_1 + 0xfc))(0);
  FUN_102f8640(0);
  return;
}



void __fastcall FUN_1021b850(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (DAT_104ecbc0 == 0) {
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if (cVar1 == '\0') {
    return;
  }
  piVar2 = (int *)thunk_FUN_100579a0();
  if (piVar2 == (int *)0x0) goto LAB_1021bc87;
  iVar3 = (**(code **)(*piVar2 + 0x128))();
  if (iVar3 == 3) {
    iVar3 = FUN_10057a80();
    iVar4 = FUN_101e8c40();
    if (iVar4 == iVar3) {
      FUN_1021b650();
      FUN_1021b6d0(0xff97c7d1,"#L4D_Zombie_UI_Press",1);
      iVar3 = (**(code **)(*DAT_104f319c + 0x58))("z_abort");
      if (iVar3 == 0) {
        FUN_1021b6d0(0xff0000ff,"#L4D_Zombie_UI_Not_Bound",1);
      }
      else {
        FUN_1021b680(0xff00ffff,iVar3);
      }
      FUN_1021b6d0(0xff97c7d1,"#L4D_Zombie_UI_Become",1);
      FUN_1021b6d0(0xff80ff80,"#L4D_Zombie_UI_Tank",1);
      FUN_1021b680(0xff97c7d1,&DAT_1038a48c);
    }
    else if ((*(char *)((int)piVar2 + 0x8b) == '\0') || (param_1[0xfc] == 6)) {
      FUN_1021b650();
      FUN_1021b6d0(0xff97c7d1,"#L4D_Zombie_UI_Press",1);
      if (*(char *)((int)piVar2 + 0x8b) == '\0') {
        if (((char)piVar2[0x5f8] == '\0') || (*(char *)((int)piVar2 + 0x17e1) == '\0')) {
          iVar3 = (**(code **)(*DAT_104f319c + 0x58))("z_abort");
          if (iVar3 == 0) {
            FUN_1021b6d0(0xff0000ff,"#L4D_Zombie_UI_Not_Bound",1);
          }
          else {
            FUN_1021b680(0xff00ffff,iVar3);
          }
          FUN_1021b6d0(0xff97c7d1,"#L4D_Zombie_UI_To_Be_Moved",1);
        }
        else {
          FUN_1021b650();
          FUN_1021b6d0(0xff97c7d1,"#L4D_Zombi3e_UI_Being_Moved_Closer",1);
        }
      }
      else {
        FUN_1021b650();
      }
    }
    else {
      FUN_1021b650();
      FUN_1021b6d0(0xff97c7d1,"#L4D_Zombie_UI_Press",1);
      iVar3 = (**(code **)(*DAT_104f319c + 0x58))("z_abort");
      if (iVar3 == 0) {
        FUN_1021b6d0(0xff0000ff,"#L4D_Zombie_UI_Not_Bound",1);
      }
      else {
        FUN_1021b680(0xff00ffff,iVar3);
      }
      FUN_1021b6d0(0xff97c7d1,"#L4D_Zombie_UI_Become_This",1);
      iVar3 = param_1[0xfc];
      if (iVar3 == 1) {
        pcVar6 = "#L4D_pz_spawn_btn_smoker";
        uVar5 = 0xff4eb1d1;
LAB_1021bae5:
        FUN_1021b6d0(uVar5,pcVar6,1);
      }
      else {
        if (iVar3 == 2) {
          pcVar6 = "#L4D_pz_spawn_btn_boomer";
          uVar5 = 0xff4e4ed1;
          goto LAB_1021bae5;
        }
        if (iVar3 == 3) {
          pcVar6 = "#L4D_pz_spawn_btn_hunter";
          uVar5 = 0xffd18c4e;
          goto LAB_1021bae5;
        }
        FUN_1021b680(0xffd18c4e,"#L4D_pz_spawn_btn_zombie");
      }
      FUN_1021b680(0xff97c7d1,&DAT_1038a48c);
    }
    FUN_102d0100(&iStack_8,&iStack_10);
    FUN_1021b790(&iStack_4,&iStack_c);
    (**(code **)(*param_1 + 0x308))((iStack_8 - iStack_4) / 2,(iStack_10 - iStack_c) / 2);
  }
  if ((*(char *)((int)piVar2 + 0x8b) == '\0') &&
     (iVar3 = (**(code **)(*piVar2 + 0x128))(), iVar3 == 3)) {
    *(undefined1 *)(param_1 + 0xfb) = 1;
    return;
  }
LAB_1021bc87:
  *(undefined1 *)(param_1 + 0xfb) = 0;
  return;
}



undefined4 * __thiscall FUN_1021bca0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102f8010(0,"HudZombieLabel");
  FUN_100e26a0(param_2);
  *param_1 = CHudZombieClass::vftable;
  param_1[0x68] = CHudZombieClass::vftable;
  if (DAT_105485f8 == '\0') {
    DAT_105485f8 = '\x01';
    iVar1 = FUN_102dc8c0("CHudZombieClass");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1021b5d0;
    uVar2 = FUN_102dc8c0("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105485f9 == '\0') {
    DAT_105485f9 = '\x01';
    iVar1 = FUN_102e28e0("CHudZombieClass");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1021b5d0;
    uVar2 = FUN_102e28e0("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105485fa == '\0') {
    DAT_105485fa = '\x01';
    iVar1 = FUN_102dc900("CHudZombieClass");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1021b5d0;
    uVar2 = FUN_102dc900("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_2 = 0xbf800000;
  param_1[0xf9] = IntervalTimer::vftable;
  FUN_1000e4f0(&param_2);
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1710(0x40);
  *(undefined1 *)(param_1 + 0xfb) = 0;
  param_1[0xfc] = 6;
  return param_1;
}



void FUN_1021bdd0(void)

{
  FUN_1021be50();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021bde0(void)

{
  if ((_DAT_10548600 & 1) == 0) {
    _DAT_10548600 = _DAT_10548600 | 1;
    DAT_105485fc = FUN_102dc8c0("CHudZombieClass");
    return DAT_105485fc;
  }
  return DAT_105485fc;
}



void FUN_1021be10(void)

{
  FUN_102e28e0("CHudZombieClass");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021be20(void)

{
  if ((_DAT_10548608 & 1) == 0) {
    _DAT_10548608 = _DAT_10548608 | 1;
    DAT_10548604 = FUN_102dc900("CHudZombieClass");
    return DAT_10548604;
  }
  return DAT_10548604;
}



undefined4 __thiscall FUN_1021be50(undefined4 param_1,byte param_2)

{
  FUN_100e32c0();
  FUN_102f6d70();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __fastcall FUN_1021be90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2 [2];
  
  iVar1 = *DAT_105831b0;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + -0x1a0))(0);
  (**(code **)(iVar1 + 0x48))(uVar2);
  FUN_100c8250();
  FUN_1000e4f0(auStack_2 + -10);
  return;
}



uint __fastcall FUN_1021bee0(float param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  float local_4;
  
  *(undefined4 *)((int)param_1 + 0x250) = 6;
  local_4 = param_1;
  piVar1 = (int *)thunk_FUN_100579a0();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)piVar1 + 0x8b) == '\0') {
      fVar6 = (float10)FUN_100c8250();
      local_4 = (float)fVar6;
      FUN_1000e4f0(&local_4);
    }
    uVar2 = (**(code **)(*piVar1 + 0x128))();
    if ((uVar2 == 3) && (DAT_104ecbc0 != 0)) {
      if ((char)piVar1[0x5f8] != '\0') {
        uVar2 = FUN_100e45c0();
        return uVar2;
      }
      uVar3 = FUN_101e8c40();
      uVar2 = FUN_10057a80();
      if (uVar3 == uVar2) {
        uVar2 = FUN_100e45c0();
        return uVar2;
      }
      if (*(char *)((int)piVar1 + 0x8b) != '\0') {
        iVar4 = (**(code **)(*piVar1 + 0x3d0))();
        if (iVar4 != 5) {
          uVar2 = (**(code **)(*piVar1 + 0x3d0))();
          if (uVar2 != 4) goto LAB_1021c02c;
        }
        uVar5 = (**(code **)(*piVar1 + 0x3d4))();
        piVar1 = (int *)FUN_101bbdb0(uVar5);
        uVar2 = 0;
        if (piVar1 != (int *)0x0) {
          uVar2 = (**(code **)(piVar1[2] + 0x20))();
          if ((char)uVar2 == '\0') {
            uVar2 = (**(code **)(*piVar1 + 0x128))();
            if (uVar2 == 3) {
              uVar2 = FUN_101dcca0(5);
              if (((char)uVar2 == '\0') && (*(char *)((int)piVar1 + 0x8b) == '\0')) {
                uVar2 = (**(code **)(*piVar1 + 0x3d8))();
                if ((char)uVar2 != '\0') {
                  uVar5 = (**(code **)(*piVar1 + 0x370))();
                  *(undefined4 *)((int)param_1 + 0x250) = uVar5;
                  uVar2 = FUN_100e45c0();
                  return uVar2;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1021c02c:
  return uVar2 & 0xffffff00;
}



// WARNING: Removing unreachable block (ram,0x1021c0c0)

void __thiscall FUN_1021c0b0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = 0;
    do {
      *(undefined4 *)(param_1 + 0x130 + iVar1 * 4) = *(undefined4 *)(param_2 + 0x223c + iVar1 * 4);
      *(undefined4 *)(param_1 + 0x148 + iVar1 * 4) = *(undefined4 *)(param_2 + 0x2254 + iVar1 * 4);
      *(undefined4 *)(param_1 + 0x160 + iVar1 * 4) = *(undefined4 *)(param_2 + 0x226c + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 6);
  }
  return;
}



undefined4 FUN_1021c120(undefined4 param_1)

{
  switch(param_1) {
  default:
    return 0;
  case 1:
    return 1;
  case 2:
    return 2;
  case 3:
    return 3;
  case 4:
    return 4;
  case 5:
    return 5;
  }
}



undefined4 * __thiscall FUN_1021c180(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = CZombieTypePanel::vftable;
  if (DAT_10548618 == '\0') {
    DAT_10548618 = '\x01';
    iVar1 = FUN_102dc8c0("CZombieTypePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1021c090;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548619 == '\0') {
    DAT_10548619 = '\x01';
    iVar1 = FUN_102e28e0("CZombieTypePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1021c090;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054861a == '\0') {
    DAT_1054861a = '\x01';
    iVar1 = FUN_102dc900("CZombieTypePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1021c090;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x34] = 0xffffffff;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021c250(void)

{
  if ((_DAT_10548620 & 1) == 0) {
    _DAT_10548620 = _DAT_10548620 | 1;
    DAT_1054861c = FUN_102dc8c0("CZombieTypePanel");
    return DAT_1054861c;
  }
  return DAT_1054861c;
}



void FUN_1021c280(void)

{
  FUN_102e28e0("CZombieTypePanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021c290(void)

{
  if ((_DAT_10548628 & 1) == 0) {
    _DAT_10548628 = _DAT_10548628 | 1;
    DAT_10548624 = FUN_102dc900("CZombieTypePanel");
    return DAT_10548624;
  }
  return DAT_10548624;
}



undefined4 * __thiscall FUN_1021c2c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_10 [16];
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = CKillsPanel::vftable;
  if (DAT_1054862c == '\0') {
    DAT_1054862c = '\x01';
    iVar1 = FUN_102dc8c0("CKillsPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1021c0a0;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1054862d == '\0') {
    DAT_1054862d = '\x01';
    iVar1 = FUN_102e28e0("CKillsPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1021c0a0;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054862e == '\0') {
    DAT_1054862e = '\x01';
    iVar1 = FUN_102dc900("CKillsPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1021c0a0;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = 0;
  puVar4 = param_1 + 0x46;
  do {
    FUN_102c5470(local_10,0x10,"KillType%d",iVar1);
    iVar3 = FUN_10001310(0xd4);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_1021c180(param_1,local_10);
    }
    puVar4[-6] = uVar2;
    FUN_102c5470(local_10,0x10,"KillCount%d",iVar1);
    iVar3 = FUN_10001310(0x11c);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102e54c0(param_1,local_10,&DAT_10372001);
    }
    *puVar4 = uVar2;
    puVar4[6] = 0;
    puVar4[0xc] = 0;
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 6);
  FUN_102e6720("Resource/UI/HUD/KillsPanel.res",0,0);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021c430(void)

{
  if ((_DAT_10548634 & 1) == 0) {
    _DAT_10548634 = _DAT_10548634 | 1;
    DAT_10548630 = FUN_102dc8c0("CKillsPanel");
    return DAT_10548630;
  }
  return DAT_10548630;
}



void FUN_1021c460(void)

{
  FUN_102e28e0("CKillsPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021c470(void)

{
  if ((_DAT_1054863c & 1) == 0) {
    _DAT_1054863c = _DAT_1054863c | 1;
    DAT_10548638 = FUN_102dc900("CKillsPanel");
    return DAT_10548638;
  }
  return DAT_10548638;
}



void __thiscall FUN_1021c4a0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 uStack_14;
  undefined4 uStack_13;
  undefined2 uStack_f;
  undefined1 uStack_d;
  
  if ((param_2 == 2) || (param_2 == 3)) {
    (**(code **)(*param_1 + 0x7c))(0);
    return;
  }
  (**(code **)(*param_1 + 0x7c))(1);
  iVar3 = 0;
  piVar2 = param_1 + 0x4c;
  do {
    uStack_13 = 0;
    uStack_f = 0;
    uStack_d = 0;
    uStack_14 = 0;
    if (param_2 == 0) {
      iVar1 = *piVar2;
LAB_1021c516:
      FUN_102c5470(&uStack_14,8,&DAT_1038254c,iVar1);
    }
    else if (param_2 == 1) {
      iVar1 = piVar2[6];
      goto LAB_1021c516;
    }
    iVar1 = FUN_1021c120(iVar3);
    (**(code **)(*(int *)param_1[iVar1 + 0x46] + 0x304))(&uStack_14);
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
    if (5 < iVar3) {
      return;
    }
  } while( true );
}



void __fastcall FUN_1021c570(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int local_30;
  int local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  float local_8;
  int local_4;
  
  local_4 = param_1;
  FUN_10245e20();
  FUN_102d00a0(&local_1c,&local_20);
  FUN_102d0100(&local_30,&local_24);
  FUN_102d00a0(local_c,local_10);
  FUN_102d0100(local_14,&local_18);
  iVar1 = FUN_102d12c0();
  local_28 = (float)((iVar1 + local_30 * -6) / 7);
  local_2c = 0;
  puVar6 = (undefined4 *)(param_1 + 0x118);
  do {
    iVar5 = local_2c;
    local_8 = (float)local_2c * local_28;
    local_2c = local_2c * local_30 + local_1c;
    uVar3 = local_20;
    iVar1 = local_30;
    uVar7 = local_24;
    uVar2 = FUN_10323720(local_20,local_30,local_24);
    FUN_102d0130(uVar2,uVar3,iVar1,uVar7);
    (**(code **)(*(int *)puVar6[-6] + 0x7c))(1);
    (**(code **)(*(int *)puVar6[-6] + 200))(1);
    uVar3 = local_18;
    iVar1 = local_1c;
    uVar7 = local_20;
    uVar2 = FUN_10323720(local_18,local_1c,local_20);
    FUN_102d0130(uVar2,uVar3,iVar1,uVar7);
    (**(code **)(*(int *)*puVar6 + 0x314))(5);
    iVar1 = *(int *)*puVar6;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x118) + 0x334))();
    (**(code **)(iVar1 + 0x330))(uVar3);
    (**(code **)(*(int *)*puVar6 + 0x7c))(1);
    (**(code **)(*(int *)*puVar6 + 200))(1);
    iVar1 = local_4;
    local_2c = iVar5 + 1;
    puVar6 = puVar6 + 1;
  } while (local_2c < 6);
  iVar5 = *(int *)(local_4 + 0x100);
  iVar4 = (**(code **)(*DAT_105831a8 + 0x70))("vgui/Awards/infected");
  *(int *)(iVar5 + 0xd0) = iVar4;
  if (iVar4 == -1) {
    uVar3 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    *(undefined4 *)(iVar5 + 0xd0) = uVar3;
    (**(code **)(*DAT_105831a8 + 0x78))(uVar3,"vgui/Awards/infected",1,0);
  }
  iVar5 = *(int *)(iVar1 + 0x104);
  iVar4 = (**(code **)(*DAT_105831a8 + 0x70))("vgui/Awards/smoker");
  *(int *)(iVar5 + 0xd0) = iVar4;
  if (iVar4 == -1) {
    uVar3 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    *(undefined4 *)(iVar5 + 0xd0) = uVar3;
    (**(code **)(*DAT_105831a8 + 0x78))(uVar3,"vgui/Awards/smoker",1,0);
  }
  iVar5 = *(int *)(iVar1 + 0x108);
  iVar4 = (**(code **)(*DAT_105831a8 + 0x70))("vgui/Awards/boomer");
  *(int *)(iVar5 + 0xd0) = iVar4;
  if (iVar4 == -1) {
    uVar3 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    *(undefined4 *)(iVar5 + 0xd0) = uVar3;
    (**(code **)(*DAT_105831a8 + 0x78))(uVar3,"vgui/Awards/boomer",1,0);
  }
  iVar5 = *(int *)(iVar1 + 0x10c);
  iVar4 = (**(code **)(*DAT_105831a8 + 0x70))("vgui/Awards/hunter");
  *(int *)(iVar5 + 0xd0) = iVar4;
  if (iVar4 == -1) {
    uVar3 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    *(undefined4 *)(iVar5 + 0xd0) = uVar3;
    (**(code **)(*DAT_105831a8 + 0x78))(uVar3,"vgui/Awards/hunter",1,0);
  }
  iVar5 = *(int *)(iVar1 + 0x110);
  iVar4 = (**(code **)(*DAT_105831a8 + 0x70))("vgui/Awards/witch");
  *(int *)(iVar5 + 0xd0) = iVar4;
  if (iVar4 == -1) {
    uVar3 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    *(undefined4 *)(iVar5 + 0xd0) = uVar3;
    (**(code **)(*DAT_105831a8 + 0x78))(uVar3,"vgui/Awards/witch",1,0);
  }
  iVar1 = *(int *)(iVar1 + 0x114);
  iVar5 = (**(code **)(*DAT_105831a8 + 0x70))("vgui/Awards/tank");
  *(int *)(iVar1 + 0xd0) = iVar5;
  if (iVar5 == -1) {
    uVar3 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    *(undefined4 *)(iVar1 + 0xd0) = uVar3;
    (**(code **)(*DAT_105831a8 + 0x78))(uVar3,"vgui/Awards/tank",1,0);
  }
  return;
}



void __fastcall FUN_1021c900(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/HUD/KillsPanel.res",0,0);
  FUN_102db850(uVar1);
  (**(code **)(*param_1 + 0xd8))(0x7f000000);
  return;
}



void FUN_1021c960(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (*(int **)(&DAT_10548640 + iVar1 * 4) != (int *)0x0) {
    (**(code **)(**(int **)(&DAT_10548640 + iVar1 * 4) + 0x78))(1);
    *(undefined4 *)(&DAT_10548640 + iVar1 * 4) = 0;
  }
  return;
}



void __fastcall FUN_1021c9a0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x70))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*DAT_104f319c + 0x6c))();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x7c))(0);
    }
  }
  return;
}



void __fastcall FUN_1021c9e0(int *param_1)

{
  (**(code **)(*param_1 + 0x7c))(0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021ca00(void)

{
  if ((_DAT_10548674 & 1) == 0) {
    _DAT_10548674 = _DAT_10548674 | 1;
    DAT_10548670 = FUN_102dc8c0("CPersonalStatsSummaryPanel");
    return DAT_10548670;
  }
  return DAT_10548670;
}



void FUN_1021ca30(void)

{
  FUN_102e28e0("CPersonalStatsSummaryPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021ca40(void)

{
  if ((_DAT_10548680 & 1) == 0) {
    _DAT_10548680 = _DAT_10548680 | 1;
    DAT_1054867c = FUN_102dc900("CPersonalStatsSummaryPanel");
    return DAT_1054867c;
  }
  return DAT_1054867c;
}



undefined4 * __thiscall FUN_1021ca70(undefined4 *param_1,byte param_2)

{
  *param_1 = CPersonalStatsSummaryPanel::vftable;
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1021caa0(void)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_ESI;
  undefined4 uVar3;
  char *pcVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 local_108 [4];
  undefined1 local_104 [256];
  undefined4 uStack_4;
  
  uVar7 = 0;
  pTVar6 = &vgui::ImagePanel::RTTI_Type_Descriptor;
  pTVar5 = &vgui::Panel::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_102d3b10("MainBackground",0);
  piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar5,pTVar6,uVar7);
  if (piVar2 != (int *)0x0) {
    puVar8 = local_108;
    (**(code **)(*DAT_105831a8 + 0x94))(local_104);
    local_108[0] = 0;
    if ((float)unaff_ESI / (float)(int)puVar8 < 1.59) {
      pcVar4 = "../console/%s";
    }
    else {
      pcVar4 = "../console/%s_widescreen";
    }
    FUN_101d2aa0(local_108,pcVar4,uStack_4);
    (**(code **)(*piVar2 + 0x300))(local_108);
  }
  return;
}



void FUN_1021cb60(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_1 == (char *)0x0) {
    FUN_1021caa0("background01");
  }
  iVar2 = FUN_102c4bf0(param_1,"urban");
  if (iVar2 != 0) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if ((7 < (int)pcVar3 - (int)(param_1 + 1)) && (param_1[7] == 'a')) {
      FUN_1021caa0("RooftopRun");
      return;
    }
  }
  iVar2 = FUN_102c4bf0(param_1,"urban");
  if (iVar2 != 0) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if ((7 < (int)pcVar3 - (int)(param_1 + 1)) && (param_1[7] == 'b')) {
      FUN_1021caa0("UrbanUnderground");
      return;
    }
  }
  iVar2 = FUN_102c4bf0(param_1,"rural");
  if (iVar2 != 0) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if ((7 < (int)pcVar3 - (int)(param_1 + 1)) && (param_1[7] == 'a')) {
      FUN_1021caa0("TrainTracks");
      return;
    }
  }
  iVar2 = FUN_102c4bf0(param_1,"rural");
  if (iVar2 != 0) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if ((7 < (int)pcVar3 - (int)(param_1 + 1)) && (param_1[7] == 'b')) {
      FUN_1021caa0("SmallTown");
      return;
    }
  }
  FUN_1021caa0("background01");
  return;
}



void __fastcall FUN_1021cc90(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x204))(1);
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/PersonalStatSummary.res",0,0);
  FUN_1021caa0("background01");
  FUN_102db850(uVar1);
  return;
}



void FUN_1021ccd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("CPersonalStatsSummaryPanel");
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



undefined4 __fastcall FUN_1021cd50(undefined4 param_1)

{
  if (DAT_10548687 == '\0') {
    DAT_10548687 = '\x01';
    FUN_1021ccd0("ProgressLevelName",&LAB_1021c9f0,0,0,0,1,1,"levelName",0,0);
  }
  return param_1;
}



undefined4 * __fastcall FUN_1021cda0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*DAT_105831b8 + 4))("Resource/ClientScheme.res","ClientScheme");
  FUN_102e6b20(0,"PersonalStatsSummary",uVar1);
  *param_1 = CPersonalStatsSummaryPanel::vftable;
  if (DAT_1054866c == '\0') {
    DAT_1054866c = '\x01';
    iVar2 = FUN_102dc8c0("CPersonalStatsSummaryPanel");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_1021c950;
    uVar1 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
  }
  if (DAT_10548678 == '\0') {
    DAT_10548678 = '\x01';
    iVar2 = FUN_102e28e0("CPersonalStatsSummaryPanel");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_1021c950;
    uVar1 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
  }
  if (DAT_10548679 == '\0') {
    DAT_10548679 = '\x01';
    iVar2 = FUN_102dc900("CPersonalStatsSummaryPanel");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_1021c950;
    uVar1 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
  }
  if (DAT_10548684 == '\0') {
    DAT_10548684 = '\x01';
    FUN_1021ccd0("LoadedIntoGame",&LAB_100e6790,0,0,0,0,0,0,0,0);
  }
  if (DAT_10548685 == '\0') {
    DAT_10548685 = '\x01';
    FUN_1021ccd0("DisconnectedFromGame",&LAB_1022d0e0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10548686 == '\0') {
    DAT_10548686 = '\x01';
    FUN_1021ccd0("ShownByGameUI",&LAB_1021e7c0,0,0,0,0,0,0,0,0);
  }
  FUN_1021cd50();
  return param_1;
}



undefined4 FUN_1021cf30(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (*(int *)(&DAT_10548640 + iVar1 * 4) == 0) {
    iVar2 = FUN_10001310(0x104);
    if (iVar2 != 0) {
      uVar3 = FUN_1021cda0();
      *(undefined4 *)(&DAT_10548640 + iVar1 * 4) = uVar3;
      return uVar3;
    }
    *(undefined4 *)(&DAT_10548640 + iVar1 * 4) = 0;
  }
  return *(undefined4 *)(&DAT_10548640 + iVar1 * 4);
}



void __thiscall FUN_1021cfe0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined *puStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x220) == 2) {
    if ((param_2 == 2) || (param_2 == 3)) {
      uStack_2c = 0;
      uStack_30 = 0x1021d052;
      (**(code **)(**(int **)(param_1 + 0x10c) + 0x7c))();
      uStack_30 = 0;
      piStack_34 = (int *)0x1021d061;
      (**(code **)(**(int **)(param_1 + 0x110) + 0x7c))();
      piStack_34 = (int *)0x0;
      puStack_38 = (undefined *)0x1021d070;
      (**(code **)(**(int **)(param_1 + 0x114) + 0x7c))();
      puStack_38 = (undefined *)0x0;
      (**(code **)(**(int **)(param_1 + 0x118) + 0x7c))();
      uVar1 = 0;
    }
    else {
      uStack_2c = 1;
      uStack_30 = 0x1021d012;
      (**(code **)(**(int **)(param_1 + 0x10c) + 0x7c))();
      uStack_30 = 1;
      piStack_34 = (int *)0x1021d021;
      (**(code **)(**(int **)(param_1 + 0x110) + 0x7c))();
      piStack_34 = (int *)0x1;
      puStack_38 = (undefined *)0x1021d030;
      (**(code **)(**(int **)(param_1 + 0x114) + 0x7c))();
      puStack_38 = (undefined *)0x1;
      (**(code **)(**(int **)(param_1 + 0x118) + 0x7c))();
      uVar1 = 1;
    }
    (**(code **)(**(int **)(param_1 + 0x11c) + 0x7c))(uVar1);
    if (param_2 == 0) {
      FUN_102c5470(&piStack_34,0x20,&DAT_1038254c,*(undefined4 *)(param_1 + 0x974));
    }
    else if (param_2 == 1) {
      FUN_102c5470(&piStack_34,0x20,&DAT_1038254c,*(undefined4 *)(param_1 + 0x978));
    }
    else {
      FUN_102c5470(&piStack_34,0x20,&DAT_10372001);
    }
    (**(code **)(**(int **)(param_1 + 0x114) + 0x304))(&piStack_34);
    if (param_2 == 0) {
      FUN_102c5470(&puStack_38,0x20,&DAT_1038254c,*(undefined4 *)(param_1 + 0x97c));
    }
    else if (param_2 == 1) {
      FUN_102c5470(&puStack_38,0x20,&DAT_1038254c,*(undefined4 *)(param_1 + 0x980));
    }
    else {
      FUN_102c5470(&puStack_38,0x20,&DAT_10372001);
    }
    (**(code **)(**(int **)(param_1 + 0x11c) + 0x304))(&puStack_38);
    (**(code **)(**(int **)(param_1 + 0x120) + 0x7c))(0);
    (**(code **)(**(int **)(param_1 + 0x124) + 0x7c))(0);
    return;
  }
  if (*(int *)(param_1 + 0x220) == 3) {
    if ((param_2 == 2) || (param_2 == 3)) {
      uStack_2c = 0;
      uStack_30 = 0x1021d1c4;
      (**(code **)(**(int **)(param_1 + 0x120) + 0x7c))();
      uStack_30 = 0;
    }
    else {
      uStack_2c = 1;
      uStack_30 = 0x1021d1b1;
      (**(code **)(**(int **)(param_1 + 0x120) + 0x7c))();
      uStack_30 = 1;
    }
    piStack_34 = (int *)0x1021d1d3;
    (**(code **)(**(int **)(param_1 + 0x124) + 0x7c))();
    if (param_2 == 0) {
      piStack_34 = *(int **)(param_1 + 0x984);
      puStack_38 = &DAT_1038254c;
      FUN_102c5470((int)register0x00000010 + -0x28,0x20);
    }
    else if (param_2 == 1) {
      piStack_34 = *(int **)(param_1 + 0x988);
      puStack_38 = &DAT_1038254c;
      FUN_102c5470((int)register0x00000010 + -0x28,0x20);
    }
    else {
      piStack_34 = (int *)&DAT_10372001;
      puStack_38 = (undefined *)0x20;
      FUN_102c5470((int)register0x00000010 + -0x28);
    }
    piStack_34 = (int *)((int)register0x00000010 + -0x28);
    puStack_38 = (undefined *)0x1021d23f;
    (**(code **)(**(int **)(param_1 + 0x124) + 0x304))();
    puStack_38 = (undefined *)0x0;
    (**(code **)(**(int **)(param_1 + 0x10c) + 0x7c))();
    (**(code **)(**(int **)(param_1 + 0x110) + 0x7c))(0);
    (**(code **)(**(int **)(param_1 + 0x114) + 0x7c))(0);
    (**(code **)(**(int **)(param_1 + 0x118) + 0x7c))(0);
    (**(code **)(**(int **)(param_1 + 0x11c) + 0x7c))(0);
  }
  return;
}



void __thiscall FUN_1021d2a0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  char *pcVar7;
  double dVar8;
  undefined4 uVar9;
  int *piVar10;
  int iStack_ac;
  int iStack_a8;
  int aiStack_a4 [3];
  undefined1 auStack_98 [8];
  undefined1 uStack_90;
  undefined1 auStack_8f [139];
  int iStack_4;
  
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0x488);
    if (*(int *)(param_1 + 0x488) < *(int *)(param_1 + 0x48c)) {
      iVar2 = *(int *)(param_1 + 0x48c);
    }
    iVar6 = *(int *)(param_1 + 0x490);
LAB_1021d311:
    if (iVar2 < iVar6) {
      iVar2 = iVar6;
    }
    if (8 < iVar2) {
      (**(code **)(**(int **)(param_1 + 500) + 0x7c))(1);
      (**(code **)(**(int **)(param_1 + 500) + 200))(0);
      (**(code **)(**(int **)(param_1 + 500) + 0x308))(0,iVar2);
      (**(code **)(**(int **)(param_1 + 500) + 0x310))(1);
      pcVar5 = *(code **)(**(int **)(param_1 + 500) + 0x330);
      uVar9 = 1;
      goto LAB_1021d38f;
    }
  }
  else {
    if (param_2 == 1) {
      iVar2 = *(int *)(param_1 + 0x6f8);
      if (*(int *)(param_1 + 0x6f8) < *(int *)(param_1 + 0x6fc)) {
        iVar2 = *(int *)(param_1 + 0x6fc);
      }
      iVar6 = *(int *)(param_1 + 0x700);
      goto LAB_1021d311;
    }
    if ((param_2 == 2) || (param_2 == 3)) {
      iVar2 = *(int *)(param_1 + 0x968);
      if (*(int *)(param_1 + 0x968) < *(int *)(param_1 + 0x96c)) {
        iVar2 = *(int *)(param_1 + 0x96c);
      }
      iVar6 = *(int *)(param_1 + 0x970);
      goto LAB_1021d311;
    }
  }
  (**(code **)(**(int **)(param_1 + 500) + 0x7c))(0);
  pcVar5 = *(code **)(**(int **)(param_1 + 500) + 200);
  uVar9 = 0;
LAB_1021d38f:
  (*pcVar5)(uVar9);
  iVar2 = (**(code **)(**(int **)(param_1 + 500) + 0x304))();
  aiStack_a4[0] = 0;
  aiStack_a4[1] = 0;
  aiStack_a4[2] = 0;
  piVar10 = (int *)(param_1 + 0x704);
  iStack_a8 = 0;
  iStack_ac = iVar2;
  do {
    iVar6 = iStack_a8;
    iVar3 = FUN_101d2ee0();
    if (iVar3 == *(int *)(param_1 + 0x220)) {
      if (iStack_4 == 3) {
        iVar3 = *piVar10;
        if (iVar3 != 0) {
          iVar4 = FUN_101d3630();
          if (iVar4 == 0) {
            dVar8 = (double)(((float)iVar3 / (float)*(int *)(param_1 + 0x990)) * 100.0);
            pcVar7 = "%.1f%%";
          }
          else if (iVar4 == 1) {
            dVar8 = (double)(((float)iVar3 / (float)*(int *)(param_1 + 0x98c)) * 100.0);
            pcVar7 = "%.1f%%";
          }
          else {
            if (iVar4 != 2) goto LAB_1021d5d8;
            fVar1 = (float)iVar3;
            if (60.0 < *(float *)(param_1 + 0x99c)) {
              fVar1 = fVar1 / (*(float *)(param_1 + 0x99c) * 0.016666668);
            }
            dVar8 = (double)fVar1;
            pcVar7 = "%.1f/hr";
          }
          FUN_102c5470(auStack_98,0x10,pcVar7,dVar8);
          goto LAB_1021d4fc;
        }
      }
      else {
        if (iStack_4 == 0) {
          iVar3 = piVar10[-0x138];
        }
        else if (iStack_4 == 1) {
          iVar3 = piVar10[-0x9c];
        }
        else {
          if (iStack_4 != 2) goto LAB_1021d5d8;
          iVar3 = *piVar10;
        }
        if (iVar3 != 0) {
          if (iVar3 < 2) {
            FUN_102c5470(auStack_98,0x10,&DAT_10372001);
          }
          else {
            FUN_102c5470(auStack_98,0x10,&DAT_103fb474);
          }
LAB_1021d4fc:
          iVar4 = FUN_101d3560();
          iVar3 = aiStack_a4[iVar4];
          aiStack_a4[iVar4] = iVar3 + 1;
          if ((iVar2 <= iVar3) && (iVar3 < iVar2 + 8)) {
            FUN_101d2f00();
            iVar2 = (iVar3 - iVar2) + iVar4 * 8;
            (**(code **)(**(int **)(param_1 + 0x134 + iVar2 * 4) + 0x300))();
            (**(code **)(**(int **)(param_1 + 0x134 + iVar2 * 4) + 0x7c))(1);
            FUN_102d1b20();
            uStack_90 = 0;
            _memset(auStack_8f,0,0x7f);
            iVar3 = *DAT_105831b4;
            uVar9 = FUN_101d3520(iVar6,&uStack_90,0x80);
            (**(code **)(iVar3 + 0x10))(uVar9);
            FUN_102f4380(aiStack_a4 + 2);
            (**(code **)(**(int **)(param_1 + 0x194 + iVar2 * 4) + 0x304))(&iStack_ac);
            iVar6 = iStack_a8;
            iVar2 = iStack_ac;
          }
        }
      }
    }
LAB_1021d5d8:
    iStack_a8 = iVar6 + 1;
    piVar10 = piVar10 + 1;
    if (0x98 < iStack_a8) {
      piVar10 = aiStack_a4;
      iVar2 = 0x65;
      do {
        iVar6 = *piVar10;
        if (iVar6 < 0x99) {
          iVar4 = iVar6 - iStack_ac;
          iVar3 = iStack_ac;
          do {
            if ((iVar3 <= iVar6) && (iVar6 < iVar3 + 8)) {
              (**(code **)(**(int **)(param_1 + -0x60 + (iVar4 + iVar2) * 4) + 0x7c))();
              (**(code **)(**(int **)(param_1 + (iVar4 + iVar2) * 4) + 0x304))(&DAT_10372001);
              iVar3 = iStack_ac;
            }
            iVar6 = iVar6 + 1;
            iVar4 = iVar4 + 1;
          } while (iVar6 < 0x99);
        }
        piVar10 = piVar10 + 1;
        iVar2 = iVar2 + 8;
      } while (iVar2 < 0x7d);
      return;
    }
  } while( true );
}



void __fastcall FUN_1021d680(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int local_4c;
  float fStack_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_10245e20();
  FUN_102d0100(&local_38,local_8);
  FUN_102d0180(&local_3c,local_4,&local_4c,local_24);
  if (local_38 < local_3c + local_4c) {
    uVar1 = (**(code **)(*param_1 + 0x50))(local_4c);
    iVar2 = FUN_101d1aa0(uVar1);
    fStack_48 = (float)iVar2 / (float)local_4c;
    iVar2 = FUN_102d0f30();
    iVar7 = 0;
    if (0 < iVar2) {
      do {
        iVar3 = FUN_102d0f50(iVar7);
        if (iVar3 != 0) {
          FUN_102d0180(&uStack_28,auStack_2c,auStack_30,auStack_34);
          uVar1 = FUN_10323720();
          uVar4 = FUN_10323720(uVar1);
          uVar5 = FUN_10323720(uVar4);
          uVar6 = FUN_10323720(uVar5);
          FUN_102d0130(uVar6,uVar5,uVar4,uVar1);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar2);
    }
    uVar1 = FUN_10323720();
    uVar4 = FUN_10323720(uVar1);
    FUN_102d00d0(uVar4,uVar1);
  }
  FUN_102d00a0(&local_1c,&local_20);
  FUN_102d0100(&iStack_40,&iStack_44);
  FUN_102d00a0(&iStack_c,&iStack_10);
  FUN_102d0100(&uStack_14,&uStack_18);
  uStack_28 = FUN_1009e590();
  iVar2 = FUN_10323720();
  uStack_28 = FUN_1009e570();
  fStack_48 = (float)FUN_10323720();
  iVar7 = 0;
  do {
    iVar3 = 0;
    do {
      FUN_102d0130((iStack_40 + iVar2) * iVar7 + local_1c,
                   ((int)fStack_48 + iStack_44) * iVar3 + local_20,iStack_40,iStack_44);
      FUN_10018980(1);
      FUN_102d0130((iStack_40 + iVar2) * iVar7 + iStack_c,
                   ((int)fStack_48 + iStack_44) * iVar3 + iStack_10,uStack_14,uStack_18);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 8);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 3);
  return;
}



int * __fastcall FUN_1021d8d0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int unaff_EBX;
  int iVar5;
  bool bVar6;
  int iStack_8;
  
  piVar2 = (int *)thunk_FUN_100579a0();
  iVar5 = 0;
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  iStack_8 = (**(code **)(*piVar2 + 0x128))();
  if (iStack_8 == 1) {
    iStack_8 = 2;
  }
  piVar2 = (int *)FUN_100917e0(iStack_8);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar2 + 0x284))();
  if (0 < iVar3) {
    do {
      piVar4 = (int *)FUN_10091770(iVar5);
      if ((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x214))(), cVar1 != '\0')) {
        if (unaff_EBX == 2) {
          iVar3 = piVar4[0x5f5];
          if ((iVar3 == 1) && (*(int *)(param_1 + 0x1f8) == 1)) {
            return piVar4;
          }
          if ((iVar3 == 0) && (*(int *)(param_1 + 0x1f8) == 2)) {
            return piVar4;
          }
          if ((iVar3 == 2) && (*(int *)(param_1 + 0x1f8) == 3)) {
            return piVar4;
          }
          if (iVar3 == 3) {
            bVar6 = *(int *)(param_1 + 0x1f8) == 4;
LAB_1021d9c4:
            if (bVar6) {
              return piVar4;
            }
          }
        }
        else {
          cVar1 = (**(code **)(*piVar4 + 0x3d8))();
          if (cVar1 == '\0') {
            iStack_8 = iStack_8 + 1;
            bVar6 = iStack_8 == *(int *)(param_1 + 0x1f8);
            goto LAB_1021d9c4;
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar3 = (**(code **)(*piVar2 + 0x284))();
    } while (iVar5 < iVar3);
  }
  return (int *)0x0;
}



void __thiscall FUN_1021da00(int *param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = param_2;
  if (param_1[0x268] != param_2) {
    (**(code **)(*(int *)param_1[0x7d] + 0x300))(0);
    param_1[0x268] = param_2;
  }
  if (param_1[0x88] != 2) {
    if (param_1[0x88] != 3) goto LAB_1021daaf;
    uVar2 = 0xb4;
LAB_1021da8c:
    param_2._0_2_ = CONCAT11(200,uVar2);
    goto LAB_1021da95;
  }
  switch(param_1[0x7f]) {
  case 0:
    uVar2 = 0x60;
    goto LAB_1021da8c;
  case 1:
    uVar2 = 0x60;
    param_2._0_2_ = 0x60c8;
    goto LAB_1021da95;
  case 2:
    param_2._0_3_ = 0xc86060;
    break;
  case 3:
    param_2._0_3_ = 0x60c8c8;
    break;
  default:
    uVar2 = 0xc4;
    param_2._0_2_ = 0xc4c8;
LAB_1021da95:
    param_2._0_3_ = CONCAT12(uVar2,(undefined2)param_2);
  }
  param_2 = CONCAT13(0x7f,(undefined3)param_2);
  (**(code **)(*param_1 + 0xd8))(param_2);
LAB_1021daaf:
  (**(code **)(*(int *)param_1[0x42] + 0x304))(param_1 + 0x80);
  FUN_1021cfe0(iVar1);
  if (param_1[0x88] == 2) {
    FUN_1021c4a0(iVar1);
    FUN_1021f900(iVar1);
    (**(code **)(*(int *)param_1[0x4c] + 0x7c))(0);
    FUN_1021d2a0(iVar1);
    return;
  }
  (**(code **)(*(int *)param_1[0x4a] + 0x7c))(0);
  (**(code **)(*(int *)param_1[0x4b] + 0x7c))(0);
  FUN_1021f090(iVar1);
  FUN_1021d2a0(iVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1021db50(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x6f8) = 0;
  *(undefined4 *)(param_1 + 0x968) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined4 *)(param_1 + 0x6fc) = 0;
  *(undefined4 *)(param_1 + 0x96c) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x700) = 0;
  *(undefined4 *)(param_1 + 0x970) = 0;
  piVar5 = (int *)(param_1 + 0x494);
  piVar4 = param_2 + 0x75d;
  do {
    iVar2 = FUN_101d2ee0(iVar3);
    if (iVar2 == *(int *)(param_1 + 0x220)) {
      piVar5[-0x9c] = piVar4[-0x99];
      iVar2 = 0;
      if ((_DAT_105486b4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_105486bc) != 0) {
        iVar2 = piVar5[-0x9c];
        if (iVar2 < 2) {
          iVar2 = 1;
        }
        piVar5[-0x9c] = iVar2;
      }
      if (0 < piVar5[-0x9c]) {
        iVar2 = FUN_101d3560(iVar3);
        piVar1 = (int *)(param_1 + 0x488 + iVar2 * 4);
        *piVar1 = *piVar1 + 1;
      }
      *piVar5 = *piVar4;
      iVar2 = 0;
      if ((_DAT_105486b4 & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar2 + 3) * 0x10 + DAT_105486bc) != 0) {
        iVar2 = *piVar5;
        if (*piVar5 <= iVar3 + 1) {
          iVar2 = iVar3 + 1;
        }
        *piVar5 = iVar2;
      }
      if (0 < *piVar5) {
        iVar2 = FUN_101d3560(iVar3);
        piVar1 = (int *)(param_1 + 0x6f8 + iVar2 * 4);
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = piVar4[0x99];
      piVar5[0x9c] = iVar2;
      if (0 < iVar2) {
        iVar2 = FUN_101d3560(iVar3);
        piVar1 = (int *)(param_1 + 0x968 + iVar2 * 4);
        *piVar1 = *piVar1 + 1;
      }
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar3 < 0x99);
  iVar3 = (**(code **)(*param_2 + 0x128))();
  if (iVar3 == 2) {
    *(int *)(param_1 + 0x98c) = param_2[0x8b0];
    *(int *)(param_1 + 0x990) = param_2[0x8b2];
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0x128))();
    if (iVar3 == 3) {
      *(int *)(param_1 + 0x98c) = param_2[0x8b1];
      *(int *)(param_1 + 0x990) = param_2[0x8b3];
    }
  }
  *(int *)(param_1 + 0x994) = param_2[0x8b4];
  *(int *)(param_1 + 0x998) = param_2[0x8b5];
  fVar6 = (float10)FUN_101dd610();
  *(float *)(param_1 + 0x99c) = (float)fVar6;
  return;
}



void __fastcall FUN_1021dd40(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_ESI;
  int *piVar4;
  int iVar5;
  undefined4 uStack_8;
  
  (**(code **)(*param_1 + 0x300))("Resource/UI/HUD/ReportPanel.res",0,0);
  FUN_102db850(uStack_8);
  (**(code **)(*param_1 + 0xd8))(0x7f00007f);
  iVar5 = 3;
  piVar4 = param_1 + 0x65;
  do {
    iVar3 = 8;
    do {
      (**(code **)(*(int *)*piVar4 + 0x314))(5);
      iVar1 = *(int *)*piVar4;
      uVar2 = (**(code **)(*(int *)param_1[0x65] + 0x334))();
      (**(code **)(iVar1 + 0x330))(uVar2);
      (**(code **)(*(int *)*piVar4 + 0xdc))(unaff_ESI);
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x300))("terror/medkit_icon");
                    // WARNING: Could not recover jumptable at 0x1021de42. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(unaff_ESI + 0x118) + 0x300))("terror/painkillers_icon");
  return;
}



void __fastcall FUN_1021de50(int param_1)

{
  undefined4 uStack00000004;
  
  uStack00000004 = *(undefined4 *)(param_1 + 0x9a0);
  FUN_1021da00();
  return;
}



void __fastcall FUN_1021de60(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_1021d8d0();
  if (piVar1 == (int *)0x0) {
    (**(code **)(*param_1 + 0x7c))(0);
    return;
  }
  (**(code **)(*param_1 + 0x7c))(1);
  param_1[0x7f] = piVar1[0x5f5];
  uVar2 = FUN_10057920(0x20);
  FUN_102c53f0(param_1 + 0x80,uVar2);
  iVar3 = (**(code **)(*piVar1 + 0x128))();
  param_1[0x88] = iVar3;
  FUN_1021c0b0(piVar1);
  FUN_1021f880(piVar1);
  FUN_1021f030(piVar1);
  param_1[0x25d] = piVar1[0x8b7];
  param_1[0x25e] = piVar1[0x8b9];
  param_1[0x25f] = piVar1[0x8b8];
  param_1[0x260] = piVar1[0x8ba];
  param_1[0x261] = piVar1[0x8a1];
  param_1[0x262] = piVar1[0x8a2];
  FUN_1021db50(piVar1);
  param_1[0x268] = 4;
  return;
}



void FUN_1021df40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("CReportPanel");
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



undefined4 __fastcall FUN_1021dfc0(undefined4 param_1)

{
  if (DAT_1054868b == '\0') {
    DAT_1054868b = '\x01';
    FUN_1021df40("ScrollBarSliderMoved",&LAB_100e6790,0,0,0,1,2,"position",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_1021e010(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  undefined1 local_10 [16];
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = CReportPanel::vftable;
  if (DAT_10548688 == '\0') {
    DAT_10548688 = '\x01';
    iVar1 = FUN_102dc8c0("CReportPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1021cfd0;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10548689 == '\0') {
    DAT_10548689 = '\x01';
    iVar1 = FUN_102e28e0("CReportPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1021cfd0;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054868a == '\0') {
    DAT_1054868a = '\x01';
    iVar1 = FUN_102dc900("CReportPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1021cfd0;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1021dfc0();
  iVar1 = FUN_10001310(0xcc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102dd810(param_1,"RankBackground");
  }
  param_1[0x40] = uVar2;
  iVar1 = FUN_10001310(0xcc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102dd810(param_1,"RankImage");
  }
  param_1[0x41] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,&DAT_103f7df0,&DAT_10372001);
  }
  param_1[0x42] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"UsedLabel",&DAT_10372001);
  }
  param_1[0x43] = uVar2;
  iVar1 = FUN_10001310(0xf0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e38e0(param_1,"HealthImage");
  }
  param_1[0x44] = uVar2;
  FUN_10018980(1);
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"HealthCount",&DAT_10372001);
  }
  param_1[0x45] = uVar2;
  iVar1 = FUN_10001310(0xf0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e38e0(param_1,"PillsImage");
  }
  param_1[0x46] = uVar2;
  FUN_10018980(1);
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"PillsCount",&DAT_10372001);
  }
  param_1[0x47] = uVar2;
  iVar1 = FUN_10001310(0x178);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1021c2c0(param_1,"KillsPanel");
  }
  param_1[0x4a] = uVar2;
  iVar1 = FUN_10001310(0x130);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1021fa30(param_1,"StatsPanel");
  }
  param_1[0x4b] = uVar2;
  iVar1 = FUN_10001310(0x144);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1021f3d0(param_1,"SpawnsPanel");
  }
  param_1[0x4c] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"DamageLabel",&DAT_10372001);
  }
  param_1[0x48] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"DamageCount",&DAT_10372001);
  }
  param_1[0x49] = uVar2;
  iVar1 = 0;
  puVar4 = param_1 + 0x65;
  do {
    iVar5 = 0;
    do {
      FUN_102c5470(local_10,0x10,"AwardImage%d%d",iVar1,iVar5);
      iVar3 = FUN_10001310(0xf0);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_102e38e0(param_1,local_10);
      }
      puVar4[-0x18] = uVar2;
      FUN_10018980(1);
      FUN_102c5470(local_10,0x10,"AwardCount%d%d",iVar1,iVar5);
      iVar3 = FUN_10001310(0x11c);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_102e54c0(param_1,local_10,&DAT_10372001);
      }
      *puVar4 = uVar2;
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar5 < 8);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  iVar1 = FUN_10001310(0xe8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10310210(param_1,"AwardScrollBar",1);
  }
  param_1[0x7d] = uVar2;
  FUN_102d0130(0,0,10,10);
  (**(code **)(*(int *)param_1[0x7d] + 0x7c))(0);
  (**(code **)(*(int *)param_1[0x7d] + 0xac))(param_1);
  (**(code **)(*(int *)param_1[0x7d] + 0x300))(0);
  *(undefined1 *)(param_1 + 0x80) = 0;
  puVar4 = param_1 + 0x125;
  iVar1 = 0x99;
  do {
    puVar4[-0x9c] = 0;
    *puVar4 = 0;
    puVar4[0x9c] = 0;
    puVar4 = puVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x25d] = 0;
  param_1[0x25e] = 0;
  param_1[0x25f] = 0;
  param_1[0x260] = 0;
  param_1[0x261] = 0;
  param_1[0x262] = 0;
  FUN_102e6720("Resource/UI/HUD/ReportPanel.res",0,0);
  param_1[0x7f] = 4;
  param_1[0x268] = 4;
  param_1[0x7e] = unaff_retaddr;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021e4a0(void)

{
  if ((_DAT_10548690 & 1) == 0) {
    _DAT_10548690 = _DAT_10548690 | 1;
    DAT_1054868c = FUN_102dc8c0("CReportPanel");
    return DAT_1054868c;
  }
  return DAT_1054868c;
}



void FUN_1021e4d0(void)

{
  FUN_102e28e0("CReportPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021e4e0(void)

{
  if ((_DAT_10548698 & 1) == 0) {
    _DAT_10548698 = _DAT_10548698 | 1;
    DAT_10548694 = FUN_102dc900("CReportPanel");
    return DAT_10548694;
  }
  return DAT_10548694;
}



void FUN_1021e520(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (*(int **)(&DAT_10548718 + iVar1 * 4) != (int *)0x0) {
    (**(code **)(**(int **)(&DAT_10548718 + iVar1 * 4) + 0x78))(1);
    *(undefined4 *)(&DAT_10548718 + iVar1 * 4) = 0;
  }
  return;
}



void __fastcall FUN_1021e560(undefined4 param_1)

{
  FUN_10245e20();
  FUN_101d2620(param_1);
  return;
}



void __fastcall FUN_1021e580(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x70))();
  if ((cVar1 == '\0') &&
     ((*(char *)((int)param_1 + 0x10d) != '\0' ||
      (cVar1 = (**(code **)(*DAT_104f319c + 0x6c))(), cVar1 == '\0')))) {
    (**(code **)(*param_1 + 0x7c))(0);
  }
  if (DAT_104ecbc0 != 0) {
    uVar2 = FUN_101e8c00();
    iVar3 = (**(code **)(*DAT_105831b4 + 8))(uVar2);
    if (iVar3 == 0) {
      (**(code **)(*(int *)param_1[0x45] + 0x304))(uVar2);
    }
    else {
      (**(code **)(*(int *)param_1[0x45] + 0x300))(iVar3,0);
    }
  }
  iVar3 = *(int *)param_1[0x47];
  uVar2 = FUN_101ffe10();
  uVar2 = FUN_101ffab0(uVar2);
  uVar2 = FUN_1009e470("%s Difficulty",uVar2);
  (**(code **)(iVar3 + 0x304))(uVar2);
  if ((char)param_1[0x4f] != '\0') {
    FUN_1021de60();
    FUN_1021de60();
    FUN_1021de60();
    FUN_1021de60();
    *(undefined1 *)(param_1 + 0x4f) = 0;
  }
  if (*(char *)((int)param_1 + 0x13d) != '\0') {
    FUN_1021da00(param_1[0x4e]);
    FUN_1021da00(param_1[0x4e]);
    FUN_1021da00(param_1[0x4e]);
    FUN_1021da00(param_1[0x4e]);
    *(undefined1 *)((int)param_1 + 0x13d) = 0;
  }
  switch(param_1[0x4e]) {
  case 0:
    pcVar4 = "#L4D_ReportScreen_CheckpointMode";
    break;
  case 1:
    pcVar4 = "#L4D_ReportScreen_MissionMode";
    break;
  case 2:
    pcVar4 = "#L4D_ReportScreen_LifeTimeMode";
    break;
  case 3:
    pcVar4 = "#L4D_ReportScreen_RateMode";
    break;
  default:
    pcVar4 = (char *)0x0;
  }
  iVar3 = (**(code **)(*DAT_105831b4 + 8))(pcVar4);
  if (iVar3 != 0) {
    (**(code **)(*DAT_105831b4 + 0x10))(iVar3,&DAT_10548748,0x40);
  }
  (**(code **)(*(int *)param_1[0x46] + 0x304))(&DAT_10548748);
  return;
}



undefined4 __fastcall FUN_1021e740(int param_1)

{
  if ((*(char *)(param_1 + 0x13c) == '\0') && (*(char *)(param_1 + 0x13d) == '\0')) {
    return 0;
  }
  return 1;
}



void FUN_1021e760(int *param_1)

{
  (**(code **)(*param_1 + 4))();
  return;
}



void FUN_1021e770(void)

{
  FUN_101f3d00(0);
  return;
}



void __fastcall FUN_1021e780(int *param_1)

{
  (**(code **)(*param_1 + 0x368))();
  (**(code **)(*param_1 + 0x20c))(1);
  (**(code **)(*param_1 + 0x208))(1);
  FUN_101f3d00(0);
  return;
}



void FUN_1021e7d0(void)

{
  FUN_1021e9f0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021e7e0(void)

{
  if ((_DAT_10548790 & 1) == 0) {
    _DAT_10548790 = _DAT_10548790 | 1;
    DAT_1054878c = FUN_102dc8c0("CReportScreen");
    return DAT_1054878c;
  }
  return DAT_1054878c;
}



void FUN_1021e810(void)

{
  FUN_102e28e0("CReportScreen");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021e820(void)

{
  if ((_DAT_10548798 & 1) == 0) {
    _DAT_10548798 = _DAT_10548798 | 1;
    DAT_10548794 = FUN_102dc900("CReportScreen");
    return DAT_10548794;
  }
  return DAT_10548794;
}



void __fastcall FUN_1021e850(int *param_1)

{
  undefined4 unaff_ESI;
  
  (**(code **)(*param_1 + 0x300))("Resource/UI/HUD/ReportScreen.res",0,0);
  FUN_102db850(unaff_ESI);
  (**(code **)(*param_1 + 0xd8))(0x96320000);
  (**(code **)(*(int *)param_1[0x44] + 0xd8))(0xff320000);
  (**(code **)(*(int *)param_1[0x4c] + 0xd8))(0xc8320000);
  *(undefined1 *)((int)param_1 + 0x13d) = 1;
  return;
}



void __thiscall FUN_1021e8f0(int *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"changemode");
  if (iVar1 == 0) {
    param_1[0x4e] = param_1[0x4e] + 1;
    if (param_1[0x4e] == 4) {
      param_1[0x4e] = 0;
    }
    *(undefined1 *)((int)param_1 + 0x13d) = 1;
    return;
  }
  iVar1 = __stricmp(param_2,"exit");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x7c))(0);
    (**(code **)(*param_1 + 0x98))(0);
    return;
  }
  FUN_102d1410(param_2);
  return;
}



void __fastcall FUN_1021e970(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_101f3d00(1);
  iVar1 = *param_1;
  uVar2 = FUN_101cf2b0();
  (**(code **)(iVar1 + 0x98))(uVar2);
  (**(code **)(*param_1 + 0xf4))(0,1);
  (**(code **)(*param_1 + 0x7c))(1);
  (**(code **)(*param_1 + 0xd4))();
  FUN_102d0df0(1,0);
  *(undefined1 *)((int)param_1 + 0x10d) = 0;
  (**(code **)(*(int *)param_1[0x4d] + 0x7c))(1);
  (**(code **)(*(int *)param_1[0x46] + 200))(1);
  return;
}



undefined4 * __thiscall FUN_1021e9f0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 0x3f;
  *param_1 = CReportScreen::vftable;
  *puVar1 = CReportScreen::vftable;
  *puVar1 = CGameEventListener::vftable;
  param_1[0x40] = 0xd;
  if (*(char *)(param_1 + 0x41) != '\0') {
    (**(code **)(*DAT_104f31e8 + 0x14))(puVar1);
    *(undefined1 *)(param_1 + 0x41) = 0;
  }
  *puVar1 = IGameEventListener2::vftable;
  FUN_102e66c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1021ea50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int local_4;
  
  local_4 = param_1;
  if (*(char *)(param_1 + 0x10d) != '\0') {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("UnlitGeneric");
    }
    FUN_102c7ea0("$basetexture","_rt_FullScreen");
    FUN_102c7fa0("$nocull",1);
    FUN_102c7fa0("$nofog",1);
    FUN_102c7fa0("$ignorez",1);
    FUN_10283af0(0,0,1);
    FUN_10283820("FreezeFrame_FullScreen",uVar2);
    (**(code **)(*local_1c + 0x94))();
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    piVar4 = (int *)(**(code **)(*DAT_1051dfc0 + 0x34))();
    FUN_1015f030(&uStack_14,&uStack_18);
    iStack_c = piVar4[1];
    iStack_8 = *piVar4;
    iStack_10 = iStack_8 + -1 + piVar4[2];
    (**(code **)(*piVar3 + 0x19c))
              (local_1c,0,0,piVar4[2],piVar4[3],(float)iStack_8,(float)iStack_c,(float)iStack_10,
               (float)(iStack_c + -1 + piVar4[3]),uStack_14,uStack_18,0,1,1);
    (**(code **)(*piVar3 + 0xc))();
    (**(code **)(*piVar3 + 4))();
    FUN_10283770();
  }
  thunk_FUN_102d3740();
  return;
}



void FUN_1021ebd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("CReportScreen");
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



undefined4 * __fastcall FUN_1021ec50(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*DAT_105831b8 + 4))("Resource/ClientScheme.res","ClientScheme");
  FUN_102e6b20(0,"ReportScreen",uVar1);
  param_1[0x3f] = CGameEventListener::vftable;
  *(undefined1 *)(param_1 + 0x41) = 0;
  param_1[0x40] = 0x2a;
  *param_1 = CReportScreen::vftable;
  param_1[0x3f] = CReportScreen::vftable;
  if (DAT_10548788 == '\0') {
    DAT_10548788 = '\x01';
    iVar2 = FUN_102dc8c0("CReportScreen");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_1021e510;
    uVar1 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
  }
  if (DAT_10548789 == '\0') {
    DAT_10548789 = '\x01';
    iVar2 = FUN_102e28e0("CReportScreen");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_1021e510;
    uVar1 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
  }
  if (DAT_1054878a == '\0') {
    DAT_1054878a = '\x01';
    iVar2 = FUN_102dc900("CReportScreen");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_1021e510;
    uVar1 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
  }
  if (DAT_1054879c == '\0') {
    DAT_1054879c = '\x01';
    FUN_1021ebd0("DisconnectedFromGame",&LAB_1021e7c0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1054879d == '\0') {
    DAT_1054879d = '\x01';
    FUN_1021ebd0("LoadedIntoGame",&LAB_1021c9f0,0,0,0,0,0,0,0,0);
  }
  FUN_102d4940(1);
  iVar2 = FUN_10001310(0xcc);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_102dd810(param_1,"TitleBackground");
  }
  param_1[0x44] = uVar1;
  iVar2 = FUN_10001310(0x11c);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_102e54c0(param_1,"TitleLabel",&DAT_10372001);
  }
  param_1[0x45] = uVar1;
  iVar2 = FUN_10001310(0x16c);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_102fa5c0(param_1,"ModeButton",&DAT_10372001,param_1,"changemode");
  }
  param_1[0x46] = uVar1;
  iVar2 = FUN_10001310(0x11c);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_102e54c0(param_1,"DifficultyLabel",&DAT_10372001);
  }
  param_1[0x47] = uVar1;
  iVar2 = FUN_10001310(0x9a4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1021e010(param_1,"SurvivorOne",1);
  }
  param_1[0x48] = uVar1;
  iVar2 = FUN_10001310(0x9a4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1021e010(param_1,"SurvivorTwo",2);
  }
  param_1[0x49] = uVar1;
  iVar2 = FUN_10001310(0x9a4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1021e010(param_1,"SurvivorThree",3);
  }
  param_1[0x4a] = uVar1;
  iVar2 = FUN_10001310(0x9a4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1021e010(param_1,"SurvivorFour",4);
  }
  param_1[0x4b] = uVar1;
  iVar2 = FUN_10001310(0x11c);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_102e54c0(param_1,"ChatBox",&DAT_10372001);
  }
  param_1[0x4c] = uVar1;
  iVar2 = FUN_10001310(0x16c);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_102fa5c0(param_1,"ExitButton",&DAT_10372001,param_1,&DAT_103fbd74);
  }
  param_1[0x4d] = uVar1;
  FUN_102e6720("Resource/UI/HUD/ReportScreen.res",0,0);
  FUN_102d1380(0x7f000000);
  FUN_102d0e20(2);
  *(undefined1 *)(param_1 + 0x4f) = 1;
  *(undefined1 *)((int)param_1 + 0x13d) = 1;
  return param_1;
}



undefined4 FUN_1021efc0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (*(int *)(&DAT_10548718 + iVar1 * 4) == 0) {
    iVar2 = FUN_10001310(0x140);
    if (iVar2 != 0) {
      uVar3 = FUN_1021ec50();
      *(undefined4 *)(&DAT_10548718 + iVar1 * 4) = uVar3;
      return uVar3;
    }
    *(undefined4 *)(&DAT_10548718 + iVar1 * 4) = 0;
  }
  return *(undefined4 *)(&DAT_10548718 + iVar1 * 4);
}



void __thiscall FUN_1021f030(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_2 + 0x228c);
    *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_2 + 0x2290);
    *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_2 + 0x2294);
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_2 + 0x2298);
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_2 + 0x229c);
    *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_2 + 0x22a0);
  }
  return;
}



void __thiscall FUN_1021f090(int *param_1,int param_2)

{
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  
  if ((param_2 == 2) || (param_2 == 3)) {
    uStack_10 = 0;
    piStack_14 = (int *)0x1021f198;
    (**(code **)(*param_1 + 0x7c))();
    return;
  }
  uStack_10 = 1;
  piStack_14 = (int *)0x1021f0b5;
  (**(code **)(*param_1 + 0x7c))();
  piStack_14 = (int *)param_1[0x4c];
  piStack_18 = (int *)&DAT_1038254c;
  FUN_102c5470((int)register0x00000010 + -0xc,8);
  piStack_14 = (int *)((int)register0x00000010 + -0xc);
  piStack_18 = (int *)0x1021f0f8;
  (**(code **)(*(int *)param_1[0x44] + 0x304))();
  piStack_18 = (int *)param_1[0x4d];
  FUN_102c5470(&uStack_10,8,&DAT_1038254c);
  piStack_18 = &uStack_10;
  (**(code **)(*(int *)param_1[0x46] + 0x304))();
  FUN_102c5470(&piStack_14,8,&DAT_1038254c,param_1[0x4e]);
  (**(code **)(*(int *)param_1[0x48] + 0x304))(&piStack_14);
  FUN_102c5470(&piStack_18,8,&DAT_1038254c,param_1[0x50]);
  (**(code **)(*(int *)param_1[0x4a] + 0x304))(&piStack_18);
  return;
}



void __fastcall FUN_1021f1a0(int param_1)

{
  int *piStack_54;
  int local_4c;
  int local_48;
  int local_44 [5];
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0xd0) != -1) {
    piStack_54 = local_44;
    FUN_102d0100(&local_4c);
    local_44[1] = 0;
    local_44[2] = 0;
    local_44[3] = 0;
    local_44[4] = 0;
    local_30 = (float)(local_4c + -1);
    local_48 = local_44[0] + -1;
    piStack_54 = *(int **)(param_1 + 0xd0);
    local_2c = 0;
    local_28 = 0x3f800000;
    local_24 = 0;
    local_1c = (float)local_48;
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    local_10 = 0;
    local_8 = 0;
    local_4 = 0x3f800000;
    local_20 = local_30;
    local_c = local_1c;
    (**(code **)(*DAT_105831a8 + 0x80))();
    (**(code **)(*DAT_105831a8 + 0x2c))(0xff,0xff,0xff,0xff);
    (**(code **)(*DAT_105831a8 + 0x18c))(4,&piStack_54);
  }
  return;
}



undefined4 * __thiscall FUN_1021f290(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = CSpawnGraphicPanel::vftable;
  if (DAT_1054879e == '\0') {
    DAT_1054879e = '\x01';
    iVar1 = FUN_102dc8c0("CSpawnGraphicPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1021f010;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1054879f == '\0') {
    DAT_1054879f = '\x01';
    iVar1 = FUN_102e28e0("CSpawnGraphicPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1021f010;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105487a0 == '\0') {
    DAT_105487a0 = '\x01';
    iVar1 = FUN_102dc900("CSpawnGraphicPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1021f010;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x34] = 0xffffffff;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021f360(void)

{
  if ((_DAT_105487a8 & 1) == 0) {
    _DAT_105487a8 = _DAT_105487a8 | 1;
    DAT_105487a4 = FUN_102dc8c0("CSpawnGraphicPanel");
    return DAT_105487a4;
  }
  return DAT_105487a4;
}



void FUN_1021f390(void)

{
  FUN_102e28e0("CSpawnGraphicPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021f3a0(void)

{
  if ((_DAT_105487b0 & 1) == 0) {
    _DAT_105487b0 = _DAT_105487b0 | 1;
    DAT_105487ac = FUN_102dc900("CSpawnGraphicPanel");
    return DAT_105487ac;
  }
  return DAT_105487ac;
}



undefined4 * __thiscall FUN_1021f3d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = CSpawnsPanel::vftable;
  if (DAT_105487b4 == '\0') {
    DAT_105487b4 = '\x01';
    iVar1 = FUN_102dc8c0("CSpawnsPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1021f020;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105487b5 == '\0') {
    DAT_105487b5 = '\x01';
    iVar1 = FUN_102e28e0("CSpawnsPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1021f020;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105487b6 == '\0') {
    DAT_105487b6 = '\x01';
    iVar1 = FUN_102dc900("CSpawnsPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1021f020;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"MasterLabel",&DAT_10372001);
  }
  param_1[0x40] = uVar2;
  iVar1 = FUN_10001310(0xd4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1021f290(param_1,"SmokerSpawnsImage");
  }
  param_1[0x43] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"SmokerSpawnsLabel",&DAT_10372001);
  }
  param_1[0x44] = uVar2;
  iVar1 = FUN_10001310(0xd4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1021f290(param_1,"BoomerSpawnsImage");
  }
  param_1[0x45] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"BoomerSpawnsLabel",&DAT_10372001);
  }
  param_1[0x46] = uVar2;
  iVar1 = FUN_10001310(0xd4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1021f290(param_1,"HunterSpawnsImage");
  }
  param_1[0x47] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"HunterSpawnsLabel",&DAT_10372001);
  }
  param_1[0x48] = uVar2;
  iVar1 = FUN_10001310(0xd4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1021f290(param_1,"HulkSpawnsImage");
  }
  param_1[0x49] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"HulkSpawnsLabel",&DAT_10372001);
  }
  param_1[0x4a] = uVar2;
  FUN_102e6720("Resource/UI/HUD/SpawnsPanel.res",0,0);
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021f650(void)

{
  if ((_DAT_105487bc & 1) == 0) {
    _DAT_105487bc = _DAT_105487bc | 1;
    DAT_105487b8 = FUN_102dc8c0("CSpawnsPanel");
    return DAT_105487b8;
  }
  return DAT_105487b8;
}



void FUN_1021f680(void)

{
  FUN_102e28e0("CSpawnsPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021f690(void)

{
  if ((_DAT_105487c4 & 1) == 0) {
    _DAT_105487c4 = _DAT_105487c4 | 1;
    DAT_105487c0 = FUN_102dc900("CSpawnsPanel");
    return DAT_105487c0;
  }
  return DAT_105487c0;
}



void __fastcall FUN_1021f6c0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_10245e20();
  iVar1 = *(int *)(param_1 + 0x10c);
  iVar2 = (**(code **)(*DAT_105831a8 + 0x70))("vgui/Awards/smoker");
  *(int *)(iVar1 + 0xd0) = iVar2;
  if (iVar2 == -1) {
    uVar3 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    *(undefined4 *)(iVar1 + 0xd0) = uVar3;
    (**(code **)(*DAT_105831a8 + 0x78))(uVar3,"vgui/Awards/smoker",1,0);
  }
  iVar1 = *(int *)(param_1 + 0x114);
  iVar2 = (**(code **)(*DAT_105831a8 + 0x70))("vgui/Awards/boomer");
  *(int *)(iVar1 + 0xd0) = iVar2;
  if (iVar2 == -1) {
    uVar3 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    *(undefined4 *)(iVar1 + 0xd0) = uVar3;
    (**(code **)(*DAT_105831a8 + 0x78))(uVar3,"vgui/Awards/boomer",1,0);
  }
  iVar1 = *(int *)(param_1 + 0x11c);
  iVar2 = (**(code **)(*DAT_105831a8 + 0x70))("vgui/Awards/hunter");
  *(int *)(iVar1 + 0xd0) = iVar2;
  if (iVar2 == -1) {
    uVar3 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    *(undefined4 *)(iVar1 + 0xd0) = uVar3;
    (**(code **)(*DAT_105831a8 + 0x78))(uVar3,"vgui/Awards/hunter",1,0);
  }
  iVar1 = *(int *)(param_1 + 0x124);
  iVar2 = (**(code **)(*DAT_105831a8 + 0x70))("vgui/Awards/tank");
  *(int *)(iVar1 + 0xd0) = iVar2;
  if (iVar2 == -1) {
    uVar3 = (**(code **)(*DAT_105831a8 + 0x90))(0);
    *(undefined4 *)(iVar1 + 0xd0) = uVar3;
    (**(code **)(*DAT_105831a8 + 0x78))(uVar3,"vgui/Awards/tank",1,0);
  }
  return;
}



void __fastcall FUN_1021f820(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/HUD/SpawnsPanel.res",0,0);
  FUN_102db850(uVar1);
  (**(code **)(*param_1 + 0xd8))(0x7f000000);
  return;
}



void __thiscall FUN_1021f880(int param_1,int *param_2)

{
  int iVar1;
  float10 fVar2;
  
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x128))();
    if (iVar1 == 2) {
      *(int *)(param_1 + 0x108) = param_2[0x8b2];
    }
    else {
      iVar1 = (**(code **)(*param_2 + 0x128))();
      if (iVar1 == 3) {
        *(int *)(param_1 + 0x108) = param_2[0x8b3];
      }
    }
    *(int *)(param_1 + 0x114) = param_2[0x8b4];
    *(int *)(param_1 + 0x120) = param_2[0x8b5];
    fVar2 = (float10)FUN_101dd610();
    *(float *)(param_1 + 300) = (float)fVar2;
  }
  return;
}



void __thiscall FUN_1021f900(int *param_1,int param_2)

{
  float fVar1;
  char *pcVar2;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  
  if ((param_2 == 0) || (param_2 == 1)) {
    iStack_28 = 0;
    piStack_2c = (int *)0x1021fa29;
    (**(code **)(*param_1 + 0x7c))();
    return;
  }
  iStack_28 = 1;
  piStack_2c = (int *)0x1021f924;
  (**(code **)(*param_1 + 0x7c))();
  piStack_2c = (int *)param_1[0x42];
  piStack_30 = (int *)&DAT_1038254c;
  FUN_102c5470();
  piStack_2c = (int *)((int)register0x00000010 + -0x24);
  piStack_30 = (int *)0x1021f954;
  (**(code **)(*(int *)param_1[0x41] + 0x304))();
  piStack_30 = (int *)param_1[0x45];
  FUN_102c5470(&iStack_28,0x20,&DAT_1038254c);
  piStack_30 = &iStack_28;
  (**(code **)(*(int *)param_1[0x44] + 0x304))();
  FUN_102c5470(&piStack_2c,0x20,&DAT_1038254c,param_1[0x48]);
  (**(code **)(*(int *)param_1[0x47] + 0x304))(&piStack_2c);
  if (60.0 <= (float)param_1[0x4b]) {
    fVar1 = (float)param_1[0x4b] * 0.016666668;
    pcVar2 = "%.2f hours";
  }
  else {
    fVar1 = (float)param_1[0x4b];
    pcVar2 = "%.2f minutes";
  }
  FUN_102c5470(&piStack_30,0x20,pcVar2,(double)fVar1);
  (**(code **)(*(int *)param_1[0x4a] + 0x304))();
  return;
}



undefined4 * __thiscall FUN_1021fa30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = CStatsPanel::vftable;
  if (DAT_105487c8 == '\0') {
    DAT_105487c8 = '\x01';
    iVar1 = FUN_102dc8c0("CStatsPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1021f870;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105487c9 == '\0') {
    DAT_105487c9 = '\x01';
    iVar1 = FUN_102e28e0("CStatsPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1021f870;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105487ca == '\0') {
    DAT_105487ca = '\x01';
    iVar1 = FUN_102dc900("CStatsPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1021f870;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"PlayedLabel",&DAT_10372001);
  }
  param_1[0x40] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"WonLabel",&DAT_10372001);
  }
  param_1[0x43] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"LostLabel",&DAT_10372001);
  }
  param_1[0x46] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"PlayedCount",&DAT_10372001);
  }
  param_1[0x41] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"WonCount",&DAT_10372001);
  }
  param_1[0x44] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"LostCount",&DAT_10372001);
  }
  param_1[0x47] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"TimeAliveLabel",&DAT_10372001);
  }
  param_1[0x49] = uVar2;
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e54c0(param_1,"TimeAliveAmount",&DAT_10372001);
  }
  param_1[0x4a] = uVar2;
  FUN_102e6720("Resource/UI/HUD/StatsPanel.res",0,0);
  param_1[0x42] = 0;
  param_1[0x4b] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021fc80(void)

{
  if ((_DAT_105487d0 & 1) == 0) {
    _DAT_105487d0 = _DAT_105487d0 | 1;
    DAT_105487cc = FUN_102dc8c0("CStatsPanel");
    return DAT_105487cc;
  }
  return DAT_105487cc;
}



void FUN_1021fcb0(void)

{
  FUN_102e28e0("CStatsPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021fcc0(void)

{
  if ((_DAT_105487d8 & 1) == 0) {
    _DAT_105487d8 = _DAT_105487d8 | 1;
    DAT_105487d4 = FUN_102dc900("CStatsPanel");
    return DAT_105487d4;
  }
  return DAT_105487d4;
}



void __fastcall FUN_1021fcf0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  (**(code **)(*param_1 + 0x300))("Resource/UI/HUD/StatsPanel.res",0,0);
  FUN_102db850(uVar1);
  (**(code **)(*param_1 + 0xd8))(0x7f000000);
  return;
}



undefined ** FUN_1021fd40(void)

{
  return &PTR_LAB_104bf900;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1021fd50(void)

{
  if ((_DAT_10548858 & 1) == 0) {
    _DAT_10548858 = _DAT_10548858 | 1;
    FUN_100c78d0(&DAT_105487e0,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1054881c,"baseclass",0,0,PTR_DAT_104a5be4,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_1054881c,1,"DT_NextBot");
  return 1;
}



void __fastcall thunk_FUN_1004a7e0(int *param_1)

{
  FUN_10245e20();
                    // WARNING: Could not recover jumptable at 0x1004a7f3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x30c))();
  return;
}



void __fastcall FUN_1021fdd0(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
  if (cVar1 == '\0') {
    FUN_10031a50();
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1021fdf0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  
  iVar8 = param_1[0x340];
  *(undefined1 *)(param_1 + 0x340) = 1;
  iVar9 = (**(code **)(*DAT_104f319c + 0x208))();
  if (iVar9 != -1) {
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\NextBot\\C_NextBot.cpp",0x46,
                   iVar9);
      piVar10 = (int *)FUN_100579a0();
      pfVar11 = (float *)(**(code **)(*piVar10 + 0x28))();
      pfVar12 = (float *)(**(code **)(*param_1 + 0x28))();
      fVar1 = *pfVar12;
      fVar2 = *pfVar11;
      fVar3 = pfVar12[1];
      fVar4 = pfVar11[1];
      fVar5 = pfVar12[2];
      iVar13 = 0;
      fVar6 = pfVar11[2];
      if ((_DAT_1054888c & 0x200) != 0) {
        iVar13 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar7 = *(float *)(iVar13 * 0x10 + 0x2c + DAT_10548894);
      if ((fVar5 - fVar6) * (fVar5 - fVar6) +
          (fVar1 - fVar2) * (fVar1 - fVar2) + (fVar3 - fVar4) * (fVar3 - fVar4) <= fVar7 * fVar7) {
        *(undefined1 *)(param_1 + 0x340) = 0;
      }
      FUN_100992b0();
      iVar9 = (**(code **)(*DAT_104f319c + 0x20c))(iVar9);
    } while (iVar9 != -1);
  }
  if ((char)iVar8 == (char)param_1[0x340]) {
    return;
  }
  FUN_10040c90();
  return;
}



char __fastcall FUN_1021ff10(int param_1)

{
  int iVar1;
  float10 fVar2;
  float afStack_8 [2];
  
  if (*(short *)(param_1 + 0x72) != -1) {
    iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
    if ((*(uint *)(param_1 + 0x74 + (iVar1 >> 5) * 4) & 1 << ((byte)iVar1 & 0x1f)) != 0) {
      fVar2 = (float10)FUN_100c8250();
      if ((float10)*(float *)(param_1 + 0xd08) < fVar2) {
        afStack_8[1] = 0.15;
        fVar2 = (float10)FUN_100c8250();
        afStack_8[0] = (float)(fVar2 + (float10)0.15);
        FUN_1000e5a0(afStack_8);
        FUN_1000e4f0(afStack_8 + 1);
        FUN_1021fdf0();
      }
      return (*(char *)(param_1 + 0xcfc) == '\0') * '\x02' + '\x01';
    }
  }
  return '\0';
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1021ffc0(void)

{
  if ((_DAT_10548870 & 1) == 0) {
    _DAT_10548870 = _DAT_10548870 | 1;
    _DAT_1054885c = 0;
    _DAT_10548860 = 0;
    _DAT_10548864 = 0;
    DAT_10548868 = 0;
    _DAT_1054886c = 0;
    _atexit((_func_4879 *)&LAB_1036b560);
  }
  return &DAT_1054885c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __fastcall FUN_10220010(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_1003f9d0();
  local_4 = (undefined4 *)0xbf800000;
  *param_1 = C_NextBotCombatCharacter::vftable;
  param_1[1] = C_NextBotCombatCharacter::vftable;
  param_1[2] = C_NextBotCombatCharacter::vftable;
  param_1[3] = C_NextBotCombatCharacter::vftable;
  param_1[0x132] = C_NextBotCombatCharacter::vftable;
  param_1[0x341] = CountdownTimer::vftable;
  FUN_1000e5a0(&local_4);
  local_4 = (undefined4 *)0x0;
  FUN_1000e4f0(&local_4);
  *(ushort *)((int)param_1 + 0x56) = *(ushort *)((int)param_1 + 0x56) | 2;
  uVar1 = _DAT_10548870 & 1;
  *(undefined1 *)(param_1 + 0x340) = 1;
  if (uVar1 == 0) {
    _DAT_10548870 = _DAT_10548870 | 1;
    _DAT_1054885c = 0;
    _DAT_10548860 = 0;
    _DAT_10548864 = 0;
    DAT_10548868 = 0;
    _DAT_1054886c = 0;
    _atexit((_func_4879 *)&LAB_1036b560);
  }
  local_4 = param_1;
  FUN_100608e0(DAT_10548868,&local_4);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_102200e0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *local_4;
  
  uVar1 = _DAT_10548870 & 1;
  *param_1 = C_NextBotCombatCharacter::vftable;
  param_1[1] = C_NextBotCombatCharacter::vftable;
  param_1[2] = C_NextBotCombatCharacter::vftable;
  param_1[3] = C_NextBotCombatCharacter::vftable;
  param_1[0x132] = C_NextBotCombatCharacter::vftable;
  if (uVar1 == 0) {
    _DAT_10548870 = _DAT_10548870 | 1;
    _DAT_1054885c = 0;
    _DAT_10548860 = 0;
    _DAT_10548864 = 0;
    DAT_10548868 = 0;
    _DAT_1054886c = 0;
    local_4 = param_1;
    _atexit((_func_4879 *)&LAB_1036b560);
  }
  local_4 = param_1;
  FUN_101dafa0(&local_4);
  FUN_1003f3b0();
  return;
}



undefined4 __thiscall FUN_102201b0(undefined4 param_1,byte param_2)

{
  FUN_102200e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_10220270(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_102db850(param_1);
  (**(code **)(*DAT_105831b8 + 0x18))("../sprites/death_icon",1);
  iVar2 = 0;
  do {
    uVar1 = FUN_101d2f00(iVar2);
    (**(code **)(*DAT_105831b8 + 0x18))(uVar1,1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x99);
  return;
}



void FUN_102202c0(undefined4 param_1)

{
  undefined4 unaff_retaddr;
  undefined4 in_stack_00000018;
  
  (**(code **)(*DAT_105831a8 + 0x44))(in_stack_00000018);
  (**(code **)(*DAT_105831a8 + 0x48))(in_stack_00000018);
  (**(code **)(*DAT_105831a8 + 0x50))(unaff_retaddr,param_1);
  (**(code **)(*DAT_105831a8 + 0x1ec))(param_1,0);
  return;
}



undefined4 FUN_10220320(int *param_1)

{
  undefined4 unaff_retaddr;
  undefined4 uVar1;
  int *piVar2;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*param_1 + 0xc))(local_4,local_8);
  (**(code **)(*param_1 + 4))(unaff_retaddr,param_1);
  uVar1 = unaff_retaddr;
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x10))(unaff_retaddr,param_1);
  (**(code **)(*param_1 + 0x14))(unaff_retaddr);
  (**(code **)*param_1)();
  (**(code **)(*param_1 + 0x10))(piVar2,uVar1);
  (**(code **)(*param_1 + 4))(0,0);
  (**(code **)(*param_1 + 0x14))(0xffffffff);
  return 1;
}



void __fastcall FUN_102203d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int iStack_10;
  int iStack_c;
  int *local_8;
  int iStack_4;
  
  if (*(int *)(param_1 + 0x110) != 0) {
    local_8 = (int *)(param_1 + 0x150);
    if (*(int *)(param_1 + 0x100) != 0) {
      piVar2 = (int *)FUN_100579a0();
      if (piVar2 == (int *)0x0) {
        return;
      }
      iVar3 = FUN_101f3930();
      if (iVar3 == 0) {
        return;
      }
      uVar4 = (**(code **)(*piVar2 + 0x128))();
      FUN_101f3930(uVar4);
      local_8 = (int *)FUN_101f64a0(uVar4);
    }
    piVar2 = local_8;
    FUN_102d0180(&local_1c,&local_18,&local_14,&local_20);
    iVar5 = local_20 / *(int *)(param_1 + 0x110);
    local_18 = 0;
    local_1c = 0;
    iVar3 = piVar2[3];
    iStack_10 = 0;
    if (iVar5 < iVar3) {
      iStack_10 = iVar3 - iVar5;
    }
    if (iStack_10 < iVar3) {
      iStack_c = iStack_10 * 0x14c;
      iStack_4 = 0;
      while( true ) {
        iVar3 = *piVar2 + iStack_c;
        iVar5 = *(int *)(param_1 + 0x110) * iStack_4 + local_18;
        iStack_4 = iStack_4 + 1;
        if (local_18 + local_20 < *(int *)(param_1 + 0x110) + iVar5) break;
        if (*(int *)(iVar3 + 0x140) != 0) {
          iVar1 = *(int *)(param_1 + 0x108);
          FUN_10220320(*(int *)(iVar3 + 0x140),local_1c,
                       (*(int *)(param_1 + 0x110) - iVar1) / 2 + iVar5,iVar1,iVar1,0xffffffff);
        }
        if (iVar3 != -0x100) {
          FUN_102202c0(iVar3 + 0x100,*(int *)(param_1 + 0x118) + local_1c,
                       *(int *)(param_1 + 0x120) + iVar5,local_14 - *(int *)(param_1 + 0x118),
                       local_20 - *(int *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x128),
                       *(undefined4 *)(param_1 + 0x12d));
        }
        FUN_102202c0(iVar3,*(int *)(param_1 + 0x134) + local_1c,*(int *)(param_1 + 0x13c) + iVar5,
                     local_14 - *(int *)(param_1 + 0x134),local_20 - *(int *)(param_1 + 0x13c),
                     *(undefined4 *)(param_1 + 0x144),*(undefined4 *)(param_1 + 0x149));
        iStack_10 = iStack_10 + 1;
        iStack_c = iStack_c + 0x14c;
        if (local_8[3] <= iStack_10) {
          return;
        }
        piVar2 = local_8;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102205c0(void)

{
  if ((_DAT_10548934 & 1) == 0) {
    _DAT_10548934 = _DAT_10548934 | 1;
    DAT_10548930 = FUN_102dc8c0("AwardHistoryPanel");
    return DAT_10548930;
  }
  return DAT_10548930;
}



void FUN_102205f0(void)

{
  FUN_102e28e0("AwardHistoryPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10220600(void)

{
  if ((_DAT_1054893c & 1) == 0) {
    _DAT_1054893c = _DAT_1054893c | 1;
    DAT_10548938 = FUN_102dc900("AwardHistoryPanel");
    return DAT_10548938;
  }
  return DAT_10548938;
}



void FUN_10220630(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548940 == '\0') {
    DAT_10548940 = '\x01';
    iVar1 = FUN_102e28e0("AwardHistoryPanel");
    local_18 = "award_update";
    local_14 = "m_awardUpdate";
    local_10 = &DAT_1038a070;
    local_c = &DAT_1038158c;
    local_4 = &LAB_1020b6d0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10220690(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548941 == '\0') {
    DAT_10548941 = '\x01';
    iVar1 = FUN_102e28e0("AwardHistoryPanel");
    local_18 = "award_icon_size";
    local_14 = "m_awardIconSize";
    local_10 = "proportional_int";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_102201e0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102206f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548942 == '\0') {
    DAT_10548942 = '\x01';
    iVar1 = FUN_102e28e0("AwardHistoryPanel");
    local_18 = "award_row_height";
    local_14 = "m_awardRowHeight";
    local_10 = "proportional_int";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_102201f0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10220750(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548943 == '\0') {
    DAT_10548943 = '\x01';
    iVar1 = FUN_102e28e0("AwardHistoryPanel");
    local_18 = "award_name_xpos";
    local_14 = "m_awardNameX";
    local_10 = "proportional_int";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10220200;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102207b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548944 == '\0') {
    DAT_10548944 = '\x01';
    iVar1 = FUN_102e28e0("AwardHistoryPanel");
    local_18 = "award_name_ypos";
    local_14 = "m_awardNameY";
    local_10 = "proportional_int";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10220210;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10220810(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548945 == '\0') {
    DAT_10548945 = '\x01';
    iVar1 = FUN_102e28e0("AwardHistoryPanel");
    local_18 = "award_name_font";
    local_14 = "m_awardNameFont";
    local_10 = "vgui::HFont";
    local_c = "DefaultVerySmall";
    local_4 = &LAB_10220220;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10220870(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548946 == '\0') {
    DAT_10548946 = '\x01';
    iVar1 = FUN_102e28e0("AwardHistoryPanel");
    local_18 = "award_name_color";
    local_14 = "m_awardNameColor";
    local_10 = "Color";
    local_c = &DAT_103f75c8;
    local_4 = &LAB_10220230;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102208d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548947 == '\0') {
    DAT_10548947 = '\x01';
    iVar1 = FUN_102e28e0("AwardHistoryPanel");
    local_18 = "award_desc_xpos";
    local_14 = "m_awardDescX";
    local_10 = "proportional_int";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10220240;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10220930(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548948 == '\0') {
    DAT_10548948 = '\x01';
    iVar1 = FUN_102e28e0("AwardHistoryPanel");
    local_18 = "award_desc_ypos";
    local_14 = "m_awardDescY";
    local_10 = "proportional_int";
    local_c = &DAT_103a5b44;
    local_4 = &LAB_10220250;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10220990(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10548949 == '\0') {
    DAT_10548949 = '\x01';
    iVar1 = FUN_102e28e0("AwardHistoryPanel");
    local_18 = "award_desc_font";
    local_14 = "m_awardDescFont";
    local_10 = "vgui::HFont";
    local_c = "DefaultVerySmall";
    local_4 = &LAB_10220260;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102209f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1054894a == '\0') {
    DAT_1054894a = '\x01';
    iVar1 = FUN_102e28e0("AwardHistoryPanel");
    local_18 = "award_desc_color";
    local_14 = "m_awardDescColor";
    local_10 = "Color";
    local_c = &DAT_103f75c8;
    local_4 = &LAB_10207010;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10220a50(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = AwardHistoryPanel::vftable;
  if (DAT_1054892c == '\0') {
    DAT_1054892c = '\x01';
    iVar1 = FUN_102dc8c0("AwardHistoryPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102201d0;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1054892d == '\0') {
    DAT_1054892d = '\x01';
    iVar1 = FUN_102e28e0("AwardHistoryPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102201d0;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1054892e == '\0') {
    DAT_1054892e = '\x01';
    iVar1 = FUN_102dc900("AwardHistoryPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102201d0;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
